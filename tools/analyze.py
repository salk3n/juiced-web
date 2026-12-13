"""Recursive-descent x86 analysis of an XBE.

Definite seeds (entry point, call targets from accepted code) are trusted.
Heuristic seeds (data pointers, immediates, gap sweep) are traced speculatively and
only committed if every instruction in the candidate function looks like real code.

Output: build/analysis.pkl
Usage : python tools/analyze.py <default.xbe> [--extra-seeds seeds.txt]
"""
import sys, os, struct, pickle, collections, time
from capstone import Cs, CS_ARCH_X86, CS_MODE_32, CS_OP_IMM, CS_OP_MEM, CS_OP_REG
from capstone import x86_const as X
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from xbe import XBE

CODE_SECTIONS = {'.text', 'XONLINE', 'XNET', 'BINK', 'BINK32', 'BINK32A', 'BINK16', 'BINK4444', 'BINK5551',
                 'BINKYUY2', 'BINK16MX', 'BINK16X2', 'BINK16M', 'BINK32MX', 'BINK32X2', 'BINK32M', 'D3DX', 'DSOUND',
                 'WMADEC', 'XACTENG', 'XGRPH', 'D3D', 'XPP'}
DATA_SECTIONS = {'.rdata', '.data', 'XON_RD', 'BINKDATA', '.data1', 'D3DX', 'DSOUND', 'WMADEC', 'XACTENG', 'XGRPH',
                 'D3D', 'XPP'}

COND_JUMPS = {'jo', 'jno', 'jb', 'jae', 'je', 'jne', 'jbe', 'ja', 'js', 'jns', 'jp', 'jnp', 'jl', 'jge', 'jle', 'jg',
              'jecxz', 'jcxz', 'loop', 'loope', 'loopne'}
TERMINATORS = {'ret', 'retf', 'iret', 'iretd', 'hlt', 'ud2', 'int3'}
# Instructions that essentially never appear in compiled 32-bit game/XDK code -> reject speculative candidates.
# Only 16-bit/BCD/ring-0 system table opcodes that never occur in 32-bit Xbox game/XDK functions:
SUSPICIOUS = {'outsb', 'outsw', 'outsd', 'insb', 'insw', 'insd', 'arpl', 'aas', 'aaa', 'daa', 'das', 'aam', 'aad',
              'into', 'bound', 'les', 'lds', 'lfs', 'lgs', 'lss', 'retf', 'iret', 'iretd', 'hlt', 'int1', 'salc',
              'lcall', 'ljmp', 'sldt', 'str', 'lldt', 'ltr', 'verr', 'verw', 'lar', 'lsl', 'sgdt', 'sidt', 'lgdt',
              'lidt', 'ud0', 'ud1', 'ud2', 'getsec', 'xbegin', 'invd', 'popaw', 'pushaw', 'icebp',
              'enter', 'fbstp', 'fbld', 'clts', 'rsm'}


class Analyzer:
    def __init__(self, xbe):
        self.x = xbe
        self.img = xbe.image()
        self.base = xbe.base
        self.code_ranges = [(s.va, s.va + s.vsize, s.name) for s in xbe.sections
                            if s.vsize and s.name in CODE_SECTIONS]
        self.md = Cs(CS_ARCH_X86, CS_MODE_32)
        self.md.detail = True
        self.cache = {}         # decode cache (not committed)
        self.insn = {}          # committed instructions
        self.func_entries = set()
        self.block_starts = set()
        self.jumptables = {}
        self.calls = {}
        self.indirect_jumps = set()
        self.kernel_slot = {s: o for s, o in xbe.kernel_imports}
        self.noreturn_kernel = {95, 96, 49, 258, 302, 303, 26, 27}
        self.rejected = 0

    def section_of(self, a):
        for r in self.code_ranges:
            if r[0] <= a < r[1]:
                return r
        return None

    def is_code(self, a):
        return self.section_of(a) is not None

    def u32(self, a):
        o = a - self.base
        if 0 <= o <= len(self.img) - 4:
            return struct.unpack_from('<I', self.img, o)[0]
        return None

    def u8(self, a):
        o = a - self.base
        return self.img[o] if 0 <= o < len(self.img) else None

    def decode(self, a):
        i = self.cache.get(a)
        if i is not None:
            return i
        sec = self.section_of(a)
        if sec is None:
            return None
        o = a - self.base
        for i in self.md.disasm(bytes(self.img[o:min(o + 16, sec[1] - self.base)]), a, 1):
            self.cache[a] = i
            return i
        return None

    # ------------------------------------------------------------------
    def trace(self, seed, speculative):
        """Trace one function from seed. Returns a dict of findings, or None if rejected."""
        insns = {}
        blocks = {seed}
        calls = {}
        tables = {}
        ijumps = set()
        new_funcs = set()
        work = [seed]
        visited = set()
        zero_run = 0
        while work:
            a = work.pop()
            if a in visited:
                continue
            visited.add(a)
            pc = a
            prev = []
            while True:
                if pc in self.insn or pc in insns:
                    if pc != a:
                        blocks.add(pc)
                    if pc in self.insn or pc in insns:
                        break  # merges into already-traced code
                i = self.decode(pc)
                if i is None:
                    if speculative:
                        return None
                    break
                m = i.mnemonic
                if speculative:
                    if m in SUSPICIOUS or i.bytes[:2] == b'\0\0':
                        return None
                    for op in i.operands:  # far-away absolute memory refs are a garbage tell-tale
                        if op.type == CS_OP_MEM and op.mem.segment not in (0, X.X86_REG_FS, X.X86_REG_DS,
                                                                           X.X86_REG_ES, X.X86_REG_SS):
                            return None
                    # Overlapping instruction streams are allowed: each lifted function decodes
                    # its own blocks independently, so a bogus overlapping candidate is harmless
                    # while rejecting a real function is fatal at runtime.
                insns[pc] = i
                prev.append(i)
                if len(prev) > 12:
                    prev.pop(0)
                nxt = pc + i.size
                if m in TERMINATORS:
                    break
                if m == 'jmp' or m == 'bnd jmp':
                    op = i.operands[0]
                    if op.type == CS_OP_IMM:
                        t = op.imm & 0xFFFFFFFF
                        if self.is_code(t):
                            blocks.add(t)
                            work.append(t)
                        elif speculative:
                            return None
                    else:
                        tbl = self.resolve_jumptable(i, prev)
                        if tbl:
                            tables[pc] = tbl
                            for t in tbl:
                                blocks.add(t)
                                work.append(t)
                        else:
                            ijumps.add(pc)
                    break
                if m in COND_JUMPS:
                    t = i.operands[0].imm & 0xFFFFFFFF
                    if self.is_code(t):
                        blocks.add(t)
                        work.append(t)
                    elif speculative:
                        return None
                    blocks.add(nxt)
                    work.append(nxt)
                    break
                if m == 'call':
                    op = i.operands[0]
                    tgt = None
                    if op.type == CS_OP_IMM:
                        tgt = op.imm & 0xFFFFFFFF
                        if self.is_code(tgt):
                            new_funcs.add(tgt)
                        elif speculative:
                            return None
                    elif op.type == CS_OP_MEM and op.mem.base == 0 and op.mem.index == 0:
                        slot = op.mem.disp & 0xFFFFFFFF
                        if slot in self.kernel_slot:
                            tgt = ('kernel', self.kernel_slot[slot])
                    calls[pc] = tgt
                    if isinstance(tgt, tuple) and tgt[1] in self.noreturn_kernel:
                        break
                    blocks.add(nxt)
                    work.append(nxt)
                    break
                pc = nxt
        return dict(insns=insns, blocks=blocks, calls=calls, tables=tables, ijumps=ijumps, new_funcs=new_funcs)

    def commit(self, seed, r):
        self.insn.update(r['insns'])
        self.block_starts |= r['blocks']
        self.calls.update(r['calls'])
        self.jumptables.update(r['tables'])
        self.indirect_jumps |= r['ijumps']
        self.func_entries.add(seed)

    def explore(self, seeds, speculative):
        work = collections.deque((s, speculative) for s in sorted(seeds))
        while work:
            s, spec = work.popleft()
            if s in self.func_entries or not self.is_code(s):
                continue
            r = self.trace(s, spec)
            if r is None:
                self.rejected += 1
                continue
            self.commit(s, r)
            for f in r['new_funcs']:
                if f not in self.func_entries:
                    work.append((f, False))  # direct call targets of accepted functions are definite code!

    def mid_insn(self, a):
        for k in range(1, 16):
            i = self.insn.get(a - k)
            if i is not None:
                return i.size > k
        return False

    def resolve_jumptable(self, i, prev):
        op = i.operands[0]
        if op.type != CS_OP_MEM or op.mem.scale != 4 or op.mem.index == 0 or op.mem.base != 0:
            return None
        table = op.mem.disp & 0xFFFFFFFF
        idx = {op.mem.index}
        bound = None
        bytetable = None
        for p in reversed(prev[:-1]):
            if p.mnemonic == 'cmp' and len(p.operands) == 2 and p.operands[0].type == CS_OP_REG \
                    and p.operands[1].type == CS_OP_IMM and self.same_reg(p.operands[0].reg, idx):
                bound = (p.operands[1].imm & 0xFFFFFFFF) + 1
                break
            if p.mnemonic in ('movzx', 'mov') and len(p.operands) == 2 and p.operands[0].type == CS_OP_REG \
                    and self.same_reg(p.operands[0].reg, idx):
                src = p.operands[1]
                if src.type == CS_OP_MEM and p.mnemonic == 'movzx' and src.size == 1 and src.mem.index == 0 \
                        and src.mem.base:
                    bytetable = src.mem.disp & 0xFFFFFFFF
                    idx = {src.mem.base}
                elif src.type == CS_OP_REG:
                    idx = {src.reg}
                else:
                    break
        if bound is not None and bound > 4096:
            bound = None
        if bytetable is not None and bound:
            count = max(self.u8(bytetable + k) or 0 for k in range(bound)) + 1
        else:
            count = bound if bound else 256
        out = []
        for k in range(count):
            v = self.u32(table + 4 * k)
            if v is None or not self.is_code(v):
                break
            out.append(v)
        return out or None

    @staticmethod
    def same_reg(r, names):
        fam = {X.X86_REG_EAX: 0, X.X86_REG_AX: 0, X.X86_REG_AL: 0, X.X86_REG_ECX: 1, X.X86_REG_CX: 1,
               X.X86_REG_CL: 1, X.X86_REG_EDX: 2, X.X86_REG_DX: 2, X.X86_REG_DL: 2, X.X86_REG_EBX: 3,
               X.X86_REG_BX: 3, X.X86_REG_BL: 3, X.X86_REG_ESP: 4, X.X86_REG_EBP: 5, X.X86_REG_ESI: 6,
               X.X86_REG_EDI: 7}
        f = fam.get(r, r)
        return any(fam.get(n, n) == f for n in names)

    # ------------------------------------------------------------------
    def data_code_pointers(self):
        out = set()
        for s in self.x.sections:
            if s.name not in DATA_SECTIONS:
                continue
            for a in range(s.va, s.va + s.vsize - 3, 4):
                v = self.u32(a)
                if v and self.is_code(v) and v not in self.insn:
                    out.add(v)
        return out

    def imm_code_pointers(self):
        out = set()
        for a, i in self.insn.items():
            if i.mnemonic in ('push', 'mov', 'lea', 'cmp'):
                for op in i.operands:
                    v = None
                    if op.type == CS_OP_IMM:
                        v = op.imm & 0xFFFFFFFF
                    if v and self.is_code(v) and v not in self.func_entries:
                        out.add(v)
        return out

    def gap_candidates(self):
        covered = bytearray(len(self.img))
        for a, i in self.insn.items():
            o = a - self.base
            covered[o:o + i.size] = b'\1' * i.size
        out = set()
        for lo, hi, _ in self.code_ranges:
            a = lo
            while a < hi:
                o = a - self.base
                if covered[o] or self.img[o] in (0xCC, 0x90):
                    a += 1
                    continue
                prev = self.img[o - 1]
                if covered[o - 1] or prev in (0xCC, 0x90):
                    out.add(a)
                    # skip the rest of this gap run until the next padding byte
                    while a < hi and not covered[a - self.base] and self.img[a - self.base] not in (0xCC,):
                        a += 1
                    continue
                a += 1
        return out

    def build_functions(self):
        succ = {}
        block_end = {}
        for b in sorted(self.block_starts):
            if b not in self.insn:
                continue
            pc = b
            s = []
            while True:
                i = self.insn.get(pc)
                if i is None:
                    break
                m = i.mnemonic
                nxt = pc + i.size
                if m in TERMINATORS:
                    pc = nxt
                    break
                if m in ('jmp', 'bnd jmp'):
                    op = i.operands[0]
                    if op.type == CS_OP_IMM:
                        s.append(op.imm & 0xFFFFFFFF)
                    elif pc in self.jumptables:
                        s.extend(self.jumptables[pc])
                    pc = nxt
                    break
                if m in COND_JUMPS:
                    s.append(i.operands[0].imm & 0xFFFFFFFF)
                    s.append(nxt)
                    pc = nxt
                    break
                if m == 'call':
                    t = self.calls.get(pc)
                    if not (isinstance(t, tuple) and t[1] in self.noreturn_kernel):
                        s.append(nxt)
                    pc = nxt
                    break
                pc = nxt
                if pc in self.block_starts:
                    s.append(pc)
                    break
            block_end[b] = pc
            succ[b] = [t for t in s if t in self.insn]
        funcs = {}
        for f in sorted(self.func_entries):
            seen = {f}
            st = [f]
            while st:
                b = st.pop()
                for t in succ.get(b, ()):
                    if t in self.func_entries and t != f:
                        continue
                    if t not in seen and t in succ:
                        seen.add(t)
                        st.append(t)
            funcs[f] = sorted(seen)
        self.funcs, self.succ, self.block_end = funcs, succ, block_end


def main():
    t0 = time.time()
    x = XBE(sys.argv[1])
    an = Analyzer(x)
    extra = set()
    if '--extra-seeds' in sys.argv:
        p = sys.argv[sys.argv.index('--extra-seeds') + 1]
        if os.path.exists(p):
            for l in open(p):
                l = l.split('#')[0].strip()
                if l:
                    extra.add(int(l, 16))
    # Include XAPI main thread routine (0x1AF0D6), game main() (0x186A70), and D3D/XPP ISRs & DPCs
    definite_seeds = {x.entry, 0x1AF0D6, 0x186A70, 0x2B5BD0, 0x2B5CF0, 0x2C2D2C, 0x2C3400, 0x190CB0} | extra
    an.explore(definite_seeds, speculative=False)
    print(f'definite: {len(an.insn)} insns, {len(an.func_entries)} funcs ({time.time() - t0:.1f}s)')
    for it in range(8):
        before = len(an.func_entries)
        an.explore(an.data_code_pointers(), speculative=True)
        an.explore(an.imm_code_pointers(), speculative=True)
        an.explore(an.gap_candidates(), speculative=True)
        print(f'iter {it}: {len(an.insn)} insns, {len(an.func_entries)} funcs, rejected {an.rejected}')
        if len(an.func_entries) == before:
            break
    an.build_functions()

    covered = collections.Counter()
    for a, i in an.insn.items():
        covered[an.section_of(a)[0]] += i.size
    print('coverage by section:')
    for lo, hi, n in an.code_ranges:
        print(f'  {n:9s} {covered[lo]:8d} / {hi - lo:8d}  {100 * covered[lo] / (hi - lo):5.1f}%')
    overlaps = sum(1 for a, i in an.insn.items() if any(a + k in an.insn for k in range(1, i.size)))
    print(f'jump tables: {len(an.jumptables)}  unresolved indirect jmps: {len(an.indirect_jumps)}  '
          f'overlapping insns: {overlaps}')
    mn = collections.Counter(i.mnemonic for i in an.insn.values())
    print(f'{len(mn)} distinct mnemonics')
    out = dict(funcs=an.funcs, block_end=an.block_end, succ=an.succ, jumptables=an.jumptables, calls=an.calls,
               indirect_jumps=sorted(an.indirect_jumps), func_entries=sorted(an.func_entries),
               insn_addrs=sorted(an.insn), mnemonics=dict(mn))
    os.makedirs('build', exist_ok=True)
    with open('build/analysis.pkl', 'wb') as f:
        pickle.dump(out, f)
    print(f'done in {time.time() - t0:.1f}s')


if __name__ == '__main__':
    main()
