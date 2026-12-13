"""XBE (original Xbox executable) parser.

Usage:  python tools/xbe.py <path/to/default.xbe> [--json out.json]
"""
import struct, sys, json, hashlib, datetime

RETAIL_ENTRY_KEY = 0xA8FC57AB
DEBUG_ENTRY_KEY = 0x94859D4B
RETAIL_THUNK_KEY = 0x5B6D40B6
DEBUG_THUNK_KEY = 0xEFB1F152

SEC_WRITABLE = 0x1
SEC_PRELOAD = 0x2
SEC_EXECUTABLE = 0x4
SEC_INSERTED_FILE = 0x8
SEC_HEAD_PAGE_RO = 0x10
SEC_TAIL_PAGE_RO = 0x20


class Section:
    def __init__(self, name, flags, va, vsize, raw, rsize):
        self.name, self.flags, self.va, self.vsize, self.raw, self.rsize = name, flags, va, vsize, raw, rsize

    @property
    def executable(self):
        return bool(self.flags & SEC_EXECUTABLE)

    @property
    def writable(self):
        return bool(self.flags & SEC_WRITABLE)

    def contains(self, va):
        return self.va <= va < self.va + self.vsize

    def to_dict(self):
        return dict(name=self.name, flags=self.flags, va=self.va, vsize=self.vsize, raw=self.raw, rsize=self.rsize)


class XBE:
    def __init__(self, path):
        self.path = path
        with open(path, 'rb') as f:
            self.data = f.read()
        d = self.data
        if d[:4] != b'XBEH':
            raise ValueError('not an XBE')
        u32 = lambda o: struct.unpack_from('<I', d, o)[0]
        self.base = u32(0x104)
        self.headers_size = u32(0x108)
        self.image_size = u32(0x10C)
        self.timedate = u32(0x114)
        self.cert_addr = u32(0x118)
        nsec = u32(0x11C)
        sec_addr = u32(0x120)
        self.init_flags = u32(0x124)
        ep = u32(0x128)
        self.tls_addr = u32(0x12C)
        self.stack_commit = u32(0x130)
        self.heap_reserve = u32(0x134)
        self.heap_commit = u32(0x138)
        thunk = u32(0x158)
        nlib = u32(0x160)
        lib_addr = u32(0x164)

        # Decide retail vs debug by which key yields an entry inside the image.
        self.retail = True
        self.entry = ep ^ RETAIL_ENTRY_KEY
        if not (self.base <= self.entry < self.base + self.image_size):
            self.entry = ep ^ DEBUG_ENTRY_KEY
            self.retail = False
        self.thunk_addr = thunk ^ (RETAIL_THUNK_KEY if self.retail else DEBUG_THUNK_KEY)

        self.sections = []
        for i in range(nsec):
            o = self.hdr_off(sec_addr) + i * 56
            flags, va, vsize, raw, rsize, name_addr = struct.unpack_from('<6I', d, o)
            self.sections.append(Section(self.cstr(name_addr), flags, va, vsize, raw, rsize))

        self.libraries = []
        for i in range(nlib):
            o = self.hdr_off(lib_addr) + i * 16
            name = d[o:o + 8].rstrip(b'\0').decode('ascii', 'replace')
            major, minor, build, flags = struct.unpack_from('<4H', d, o + 8)
            self.libraries.append(dict(name=name, version=f'{major}.{minor}.{build}', qfe=flags & 0x1FFF,
                                       approved=(flags >> 13) & 3, debug=bool(flags & 0x8000)))

        c = self.hdr_off(self.cert_addr)
        self.title_id = u32(c + 8)
        self.title_name = d[c + 12:c + 12 + 80].decode('utf-16le').split('\0')[0]
        self.region = u32(c + 0xA0)

        # TLS directory
        if self.tls_addr:
            s, e, idx, cb, zf, ch = struct.unpack_from('<6I', self.read(self.tls_addr, 24))
            self.tls = dict(data_start=s, data_end=e, index_addr=idx, callback_addr=cb, zero_fill=zf)
        else:
            self.tls = None

        # Kernel thunk table: zero-terminated array of 0x80000000|ordinal
        self.kernel_imports = []  # (slot_va, ordinal)
        va = self.thunk_addr
        while True:
            v = struct.unpack('<I', self.read(va, 4))[0]
            if v == 0:
                break
            self.kernel_imports.append((va, v & 0x7FFFFFFF))
            va += 4

    # -- address helpers ---------------------------------------------------
    def hdr_off(self, va):
        return va - self.base

    def cstr(self, va):
        o = self.hdr_off(va)
        e = self.data.index(b'\0', o)
        return self.data[o:e].decode('ascii', 'replace')

    def section_for(self, va):
        for s in self.sections:
            if s.contains(va):
                return s
        return None

    def read(self, va, n):
        """Read n bytes at virtual address (zero-fill beyond raw size)."""
        if va < self.base + self.headers_size and va >= self.base:
            o = va - self.base
            return self.data[o:o + n]
        s = self.section_for(va)
        if s is None:
            raise ValueError(f'unmapped VA {va:#x}')
        out = bytearray()
        while n > 0:
            s = self.section_for(va)
            if s is None:
                raise ValueError(f'unmapped VA {va:#x}')
            off = va - s.va
            take = min(n, s.va + s.vsize - va)
            chunk = self.data[s.raw + off: s.raw + min(off + take, s.rsize)] if off < s.rsize else b''
            chunk = chunk + b'\0' * (take - len(chunk))
            out += chunk
            va += take
            n -= take
        return bytes(out)

    def image(self):
        """Return a flat bytearray of the loaded image (base .. base+image_size)."""
        img = bytearray(self.image_size)
        img[0:self.headers_size] = self.data[0:self.headers_size]
        for s in self.sections:
            o = s.va - self.base
            raw = self.data[s.raw:s.raw + min(s.rsize, s.vsize)]
            img[o:o + len(raw)] = raw
        return img

    def summary(self):
        return dict(
            path=self.path, sha256=hashlib.sha256(self.data).hexdigest(), base=self.base,
            image_size=self.image_size, headers_size=self.headers_size, entry=self.entry, retail=self.retail,
            built=datetime.datetime.fromtimestamp(self.timedate, datetime.timezone.utc).isoformat(),
            init_flags=self.init_flags, stack_commit=self.stack_commit, heap_reserve=self.heap_reserve,
            heap_commit=self.heap_commit, title=self.title_name, title_id=self.title_id, region=self.region,
            tls=self.tls, thunk_addr=self.thunk_addr, sections=[s.to_dict() for s in self.sections],
            libraries=self.libraries, kernel_imports=[dict(slot=s, ordinal=o) for s, o in self.kernel_imports])


def main():
    import argparse
    from kernel_names import KERNEL_EXPORTS
    ap = argparse.ArgumentParser()
    ap.add_argument('xbe')
    ap.add_argument('--json')
    a = ap.parse_args()
    x = XBE(a.xbe)
    print(f"title   : {x.title_name!r} id={x.title_id:#010x}  {'retail' if x.retail else 'debug'}")
    print(f"base    : {x.base:#x} image={x.image_size:#x} entry={x.entry:#x}")
    print(f"TLS     : {x.tls}")
    print(f"thunks  : {x.thunk_addr:#x}  count={len(x.kernel_imports)}")
    for s in x.sections:
        print(f"  {s.name:9s} va={s.va:#010x} vsz={s.vsize:#09x} {'W' if s.writable else '-'}{'X' if s.executable else '-'}")
    print('kernel imports:')
    for slot, o in x.kernel_imports:
        print(f"  {slot:#010x} {o:4d} {KERNEL_EXPORTS.get(o, '?')}")
    if a.json:
        with open(a.json, 'w') as f:
            json.dump(x.summary(), f, indent=1)


if __name__ == '__main__':
    main()
