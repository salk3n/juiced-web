"""x86 (Pentium III) -> C static recompiler.

Reads build/analysis.pkl + the XBE and writes gen/*.c.
Each guest function becomes `void f_XXXXXXXX(void)`. Guest registers live in C locals
inside a function and are synced to the thread-local `cpu` struct around calls/returns.

Usage: python tools/lift.py <default.xbe> [--out gen] [--per-file 300]
"""
import sys, os, pickle, struct, collections, time
from capstone import Cs, CS_ARCH_X86, CS_MODE_32, CS_OP_IMM, CS_OP_MEM, CS_OP_REG
from capstone import x86_const as X
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from xbe import XBE
from kernel_names import KERNEL_EXPORTS, DATA_EXPORTS

GPR32 = ['eax', 'ecx', 'edx', 'ebx', 'esp', 'ebp', 'esi', 'edi']
GPR16 = {'ax': 'eax', 'cx': 'ecx', 'dx': 'edx', 'bx': 'ebx', 'sp': 'esp', 'bp': 'ebp', 'si': 'esi', 'di': 'edi'}
GPR8L = {'al': 'eax', 'cl': 'ecx', 'dl': 'edx', 'bl': 'ebx'}
GPR8H = {'ah': 'eax', 'ch': 'ecx', 'dh': 'edx', 'bh': 'ebx'}
MASK = {1: '0xFFu', 2: '0xFFFFu', 4: '0xFFFFFFFFu'}
SZI = {1: 0, 2: 1, 4: 2}
UT = {1: 'u8', 2: 'u16', 4: 'u32', 8: 'u64'}
ST = {1: 's8', 2: 's16', 4: 's32', 8: 's64'}
COND = {'o': 0, 'no': 1, 'b': 2, 'c': 2, 'nae': 2, 'ae': 3, 'nb': 3, 'nc': 3, 'e': 4, 'z': 4, 'ne': 5, 'nz': 5,
        'be': 6, 'na': 6, 'a': 7, 'nbe': 7, 's': 8, 'ns': 9, 'p': 10, 'pe': 10, 'np': 11, 'po': 11, 'l': 12,
        'nge': 12, 'ge': 13, 'nl': 13, 'le': 14, 'ng': 14, 'g': 15, 'nle': 15}
TERMINATORS = {'ret', 'retf', 'iret', 'iretd', 'hlt', 'ud2', 'int3'}
SYNC_OUT = 'SYNC_OUT;'
SYNC_IN = 'SYNC_IN;'


class LiftError(Exception):
    pass


class Ctx:
    def __init__(self, xbe, an):
        self.x = xbe
        self.img = xbe.image()
        self.base = xbe.base
        self.an = an
        self.md = Cs(CS_ARCH_X86, CS_MODE_32)
        self.md.detail = True
        self.cache = {}
        self.entries = set(an['func_entries'])
        self.kernel_slot = {s: o for s, o in xbe.kernel_imports}
        self.unhandled = collections.Counter()

    def insn(self, a):
        i = self.cache.get(a)
        if i is None:
            o = a - self.base
            i = next(self.md.disasm(bytes(self.img[o:o + 16]), a, 1))
            self.cache[a] = i
        return i

    def u32(self, a):
        return struct.unpack_from('<I', self.img, a - self.base)[0]


INTRINSICS = {
    # MSVC hand-written memcpy / memmove (uses negative/1-based jump tables internally)
    0x001B5B60: """void f_001B5B60(void) {
    u32 dst = R32(cpu.esp + 4), src = R32(cpu.esp + 8), cnt = R32(cpu.esp + 12);
    if (cnt) {
        if ((u64)dst + cnt <= RAM_SIZE && (u64)src + cnt <= RAM_SIZE) {
            memmove(MEM + dst, MEM + src, cnt);
        } else if (dst < src) {
            for (u32 k = 0; k < cnt; k++) W8(dst + k, R8(src + k));
        } else {
            for (u32 k = cnt; k > 0; k--) W8(dst + k - 1, R8(src + k - 1));
        }
    }
    cpu.eax = dst;
    cpu.esp += 4;
}""",
}

def fname(a):
    return f'f_{a:08X}'


class FuncLifter:
    def __init__(self, ctx, entry, blocks):
        self.c = ctx
        self.entry = entry
        self.blocks = blocks
        self.bset = set(blocks)
        self.out = []
        self.need_ret_check = False
        self.used_labels = set()

    # ---------------- operand helpers ----------------
    def rn(self, i, r):
        return i.reg_name(r)

    def ea(self, i, op, with_seg=True):
        m = op.mem
        parts = []
        if m.base:
            b = self.rn(i, m.base)
            if b not in GPR32:
                raise LiftError(f'base reg {b}')
            parts.append(b)
        if m.index:
            ix = self.rn(i, m.index)
            if ix not in GPR32:
                raise LiftError(f'index reg {ix}')
            parts.append(f'{ix}*{m.scale}' if m.scale != 1 else ix)
        if m.disp or not parts:
            parts.append(f'0x{m.disp & 0xFFFFFFFF:X}u')
        if with_seg and m.segment == X.X86_REG_FS:
            parts.insert(0, 'cpu.fs_base')
        elif with_seg and m.segment == X.X86_REG_GS:
            raise LiftError('gs segment')
        return '(u32)(' + ' + '.join(parts) + ')'

    def rd_reg(self, name):
        if name in GPR32:
            return name
        if name in GPR16:
            return f'(u32)(u16){GPR16[name]}'
        if name in GPR8L:
            return f'(u32)(u8){GPR8L[name]}'
        if name in GPR8H:
            return f'(u32)(u8)({GPR8H[name]} >> 8)'
        raise LiftError(f'reg {name}')

    def wr_reg(self, name, v):
        if name in GPR32:
            return f'{name} = (u32)({v});'
        if name in GPR16:
            r = GPR16[name]
            return f'{r} = ({r} & 0xFFFF0000u) | (u16)({v});'
        if name in GPR8L:
            r = GPR8L[name]
            return f'{r} = ({r} & 0xFFFFFF00u) | (u8)({v});'
        if name in GPR8H:
            r = GPR8H[name]
            return f'{r} = ({r} & 0xFFFF00FFu) | ((u32)(u8)({v}) << 8);'
        raise LiftError(f'wreg {name}')

    def rd_mem(self, addr, size):
        if size == 1: return f'(u32)R8({addr})'
        if size == 2: return f'(u32)R16({addr})'
        if size == 4: return f'R32({addr})'
        if size == 8: return f'R64({addr})'
        raise LiftError(f'mem size {size}')

    def wr_mem(self, addr, size, v):
        if size == 1: return f'W8({addr}, (u8)({v}));'
        if size == 2: return f'W16({addr}, (u16)({v}));'
        if size == 4: return f'W32({addr}, (u32)({v}));'
        if size == 8: return f'W64({addr}, (u64)({v}));'
        raise LiftError(f'mem size {size}')

    def rd(self, i, op, size=None, ea=None):
        size = size or op.size
        if op.type == CS_OP_REG:
            return self.rd_reg(self.rn(i, op.reg))
        if op.type == CS_OP_IMM:
            return f'0x{op.imm & ((1 << (8 * size)) - 1):X}u'
        if op.type == CS_OP_MEM:
            return self.rd_mem(ea or self.ea(i, op), size)
        raise LiftError('operand')

    def wr(self, i, op, v, size=None, ea=None):
        size = size or op.size
        if op.type == CS_OP_REG:
            return self.wr_reg(self.rn(i, op.reg), v)
        if op.type == CS_OP_MEM:
            return self.wr_mem(ea or self.ea(i, op), size, v)
        raise LiftError('write operand')

    def flags(self, kind, size, a='0', b='0', r='0', c=None):
        s = f'cc_op = CCOP({kind}, {SZI[size]}); cc_a = {a}; cc_b = {b}; cc_r = {r};'
        if c is not None:
            s += f' cc_c = {c};'
        return s

    def cond(self, cc):
        return f'cc_cond({COND[cc]}, cc_op, cc_a, cc_b, cc_r, cc_c)'

    def efl_set(self, expr):
        """set full arithmetic eflags from expression (u32)"""
        return f'cc_op = CCOP(CC_EFL, 2); cc_r = {expr};'

    CUR_EFL = 'cc_eflags(cc_op, cc_a, cc_b, cc_r, cc_c)'

    def label(self, a):
        self.used_labels.add(a)
        return f'L_{a:08X}'

    def jump_to(self, src, t):
        """goto within function or tail call."""
        if t in self.bset and not (t in self.c.entries and t != self.entry and t not in self.bset):
            pre = ''
            if t <= src:
                pre = 'YIELD_CHECK; '
            return f'{pre}goto {self.label(t)};'
        if t in self.c.entries:
            return f'{SYNC_OUT} {fname(t)}(); return;'
        return f'{SYNC_OUT} dispatch(0x{t:X}u); return;'

    # ---------------- function body ----------------
    def lift(self):
        e = self.entry
        body = []
        an = self.c.an
        order = self.blocks
        for bi, b in enumerate(order):
            end = an['block_end'][b]
            body.append(('label', b))
            pc = b
            last = None
            while pc < end:
                i = self.c.insn(pc)
                try:
                    code = self.insn(i)
                except LiftError as ex:
                    self.c.unhandled[i.mnemonic] += 1
                    code = f'{SYNC_OUT} unhandled_insn(0x{pc:X}u, "{i.mnemonic} {i.op_str}"); {SYNC_IN} /* {ex} */'
                body.append(('code', pc, i, code))
                last = i
                pc += i.size
            # fallthrough handling
            if last is not None and (last.mnemonic in TERMINATORS or last.mnemonic in ('jmp', 'bnd jmp')):
                continue
            if last is not None and last.mnemonic == 'call':
                t = self.c.an['calls'].get(last.address)
                if isinstance(t, tuple) and t[1] in (95, 96, 49, 258, 302, 303, 26, 27):
                    body.append(('raw', f'{SYNC_OUT} noreturn_trap(0x{last.address:X}u); return;'))
                    continue
            nxt = pc
            if bi + 1 < len(order) and order[bi + 1] == nxt:
                continue
            body.append(('raw', self.jump_to(pc - 1 if pc > 0 else 0, nxt) if nxt in self.bset
                         else self.jump_to(0xFFFFFFFF, nxt)))
        lines = [f'void {fname(e)}(void) {{', '    REGS_IN;']
        if self.need_ret_check:
            lines.append('    u32 entry_ret = R32(esp);')
        if order[0] != e:
            lines.append(f'    goto {self.label(e)};')
        for item in body:
            if item[0] == 'label':
                if item[1] in self.used_labels or item[1] == e:
                    lines.append(f'L_{item[1]:08X}:;')
            elif item[0] == 'code':
                _, pc, i, code = item
                lines.append(f'    /* {pc:08X}: {i.mnemonic} {i.op_str} */')
                lines.append('    { ' + code + ' }')
            else:
                lines.append('    ' + item[1])
        lines.append('}')
        return '\n'.join(lines)

    # ---------------- instruction semantics ----------------
    def insn(self, i):
        m = i.mnemonic
        ops = i.operands
        if m.startswith('bnd '):
            m = m[4:]
        if m.startswith('lock '):
            m = m[5:]
        if m.startswith('notrack '):
            m = m[8:]
        if m.startswith(('rep ', 'repe ', 'repne ')):
            return self.string_op(i, m)
        h = getattr(self, 'i_' + m, None)
        if h is not None:
            return h(i, ops)
        if m[0] == 'j' and m[1:] in COND:
            return self.i_jcc(i, ops, m[1:])
        if m.startswith('set') and m[3:] in COND:
            return self.wr(i, ops[0], self.cond(m[3:]), 1)
        if m.startswith('cmov') and m[4:] in COND:
            return f'if ({self.cond(m[4:])}) {{ {self.wr(i, ops[0], self.rd(i, ops[1]))} }}'
        if m in ('movsb', 'movsw', 'movsd', 'stosb', 'stosw', 'stosd', 'lodsb', 'lodsw', 'lodsd',
                 'cmpsb', 'cmpsw', 'cmpsd', 'scasb', 'scasw', 'scasd') and not any(
                op.type == CS_OP_REG and self.rn(i, op.reg).startswith('xmm') for op in ops):
            return self.string_op(i, m)
        if m[0] == 'f':
            return self.fpu(i, m, ops)
        r = self.sse(i, m, ops)
        if r is not None:
            return r
        r = self.mmx(i, m, ops)
        if r is not None:
            return r
        raise LiftError(f'no handler for {m}')

    # --- data movement
    def i_mov(self, i, o):
        if o[0].type == CS_OP_REG and self.rn(i, o[0].reg) in ('cs', 'ds', 'es', 'ss', 'fs', 'gs') or \
                o[1].type == CS_OP_REG and self.rn(i, o[1].reg) in ('cs', 'ds', 'es', 'ss', 'fs', 'gs'):
            if o[0].type == CS_OP_REG and self.rn(i, o[0].reg) in ('cs', 'ds', 'es', 'ss', 'fs', 'gs'):
                return '/* segment load ignored */'
            return self.wr(i, o[0], '0x10u' if self.rn(i, o[1].reg) != 'fs' else '0x38u')
        if o[0].type == CS_OP_REG and self.rn(i, o[0].reg).startswith(('cr', 'dr')):
            return '/* mov to control reg ignored */'
        if o[1].type == CS_OP_REG and self.rn(i, o[1].reg).startswith(('cr', 'dr')):
            return self.wr(i, o[0], f'read_cr("{self.rn(i, o[1].reg)}")')
        return self.wr(i, o[0], self.rd(i, o[1]))

    def i_movzx(self, i, o):
        return self.wr(i, o[0], self.rd(i, o[1]))

    def i_movsx(self, i, o):
        return self.wr(i, o[0], f'(u32)(s32)({ST[o[1].size]})({self.rd(i, o[1])})')

    def i_lea(self, i, o):
        return self.wr(i, o[0], self.ea(i, o[1], with_seg=False))

    def i_push(self, i, o):
        if o[0].type == CS_OP_REG and self.rn(i, o[0].reg) in ('cs', 'ds', 'es', 'ss', 'fs', 'gs'):
            return 'esp -= 4; W32(esp, 0x10u);'
        sz = o[0].size if o[0].type != CS_OP_IMM else (2 if i.prefix[2] == 0x66 else 4)
        if o[0].type == CS_OP_IMM:
            v = f'0x{o[0].imm & 0xFFFFFFFF:X}u'
        else:
            v = self.rd(i, o[0])
        if sz == 2:
            return f'u32 v = {v}; esp -= 2; W16(esp, (u16)v);'
        return f'u32 v = {v}; esp -= 4; W32(esp, v);'

    def i_pop(self, i, o):
        if o[0].type == CS_OP_REG and self.rn(i, o[0].reg) in ('cs', 'ds', 'es', 'ss', 'fs', 'gs'):
            return 'esp += 4;'
        if o[0].size == 2:
            return f'u32 v = R16(esp); esp += 2; {self.wr(i, o[0], "v")}'
        return f'u32 v = R32(esp); esp += 4; {self.wr(i, o[0], "v")}'

    def i_pushal(self, i, o):
        return ('u32 t = esp; esp -= 32; W32(esp+28, eax); W32(esp+24, ecx); W32(esp+20, edx); W32(esp+16, ebx); '
                'W32(esp+12, t); W32(esp+8, ebp); W32(esp+4, esi); W32(esp, edi);')

    def i_popal(self, i, o):
        return ('edi = R32(esp); esi = R32(esp+4); ebp = R32(esp+8); ebx = R32(esp+16); edx = R32(esp+20); '
                'ecx = R32(esp+24); eax = R32(esp+28); esp += 32;')

    def i_pushfd(self, i, o):
        return f'u32 f = {self.CUR_EFL} | 0x202u | (cpu.df << 10); esp -= 4; W32(esp, f);'

    def i_popfd(self, i, o):
        return f'u32 f = R32(esp); esp += 4; cpu.df = (f >> 10) & 1; {self.efl_set("f")}'

    def i_lahf(self, i, o):
        return f'SET_HI8(eax, ({self.CUR_EFL} & 0xD5u) | 2u);'

    def i_sahf(self, i, o):
        return f'u32 f = ({self.CUR_EFL} & ~0xD5u) | (HI8(eax) & 0xD5u); {self.efl_set("f")}'

    def i_xchg(self, i, o):
        if o[0].type == CS_OP_MEM or o[1].type == CS_OP_MEM:
            mo, ro = (o[0], o[1]) if o[0].type == CS_OP_MEM else (o[1], o[0])
            ea = self.ea(i, mo)
            return (f'u32 ea = {ea}; u32 t = {self.rd(i, mo, ea="ea")}; '
                    f'{self.wr(i, mo, self.rd(i, ro), ea="ea")} {self.wr(i, ro, "t")}')
        return f'u32 t = {self.rd(i, o[0])}; {self.wr(i, o[0], self.rd(i, o[1]))} {self.wr(i, o[1], "t")}'

    def i_bswap(self, i, o):
        return self.wr(i, o[0], f'bswap32({self.rd(i, o[0])})')

    def i_cdq(self, i, o):
        return 'edx = (u32)((s32)eax >> 31);'

    def i_cwde(self, i, o):
        return 'eax = (u32)(s32)(s16)eax;'

    def i_cbw(self, i, o):
        return 'SET_LO16(eax, (u16)(s16)(s8)eax);'

    def i_cwd(self, i, o):
        return 'SET_LO16(edx, ((s16)eax < 0) ? 0xFFFF : 0);'

    def i_leave(self, i, o):
        return 'esp = ebp; ebp = R32(esp); esp += 4;'

    def i_nop(self, i, o):
        return ''

    i_prefetchnta = i_prefetcht0 = i_prefetcht1 = i_prefetcht2 = i_prefetchw = i_sfence = i_nop
    i_wait = i_fwait = i_wbinvd = i_invd = i_lfence = i_mfence = i_nop

    def i_cli(self, i, o):
        return 'guest_cli();'

    def i_sti(self, i, o):
        return 'guest_sti();'

    def i_cld(self, i, o):
        return 'cpu.df = 0;'

    def i_std(self, i, o):
        return 'cpu.df = 1;'

    def i_clc(self, i, o):
        return self.efl_set(f'{self.CUR_EFL} & ~F_CF')

    def i_stc(self, i, o):
        return self.efl_set(f'{self.CUR_EFL} | F_CF')

    def i_cmc(self, i, o):
        return self.efl_set(f'{self.CUR_EFL} ^ F_CF')

    def i_cpuid(self, i, o):
        return 'x86_cpuid(&eax, &ebx, &ecx, &edx);'

    def i_rdtsc(self, i, o):
        return 'u64 t = x86_rdtsc(); eax = (u32)t; edx = (u32)(t >> 32);'

    def i_rdmsr(self, i, o):
        return 'eax = 0; edx = 0;'

    def i_wrmsr(self, i, o):
        return ''

    def i_int3(self, i, o):
        return f'{SYNC_OUT} x86_int(0x{i.address:X}u, 3); {SYNC_IN}'

    def i_int(self, i, o):
        return f'{SYNC_OUT} x86_int(0x{i.address:X}u, {o[0].imm & 0xFF}); {SYNC_IN}'

    def i_hlt(self, i, o):
        return f'{SYNC_OUT} x86_int(0x{i.address:X}u, -1); return;'

    i_ud2 = i_hlt

    def i_in(self, i, o):
        port = self.rd(i, o[1], 2)
        return self.wr(i, o[0], f'x86_in({port}, {o[0].size})')

    def i_out(self, i, o):
        port = self.rd(i, o[0], 2)
        return f'x86_out({port}, {self.rd(i, o[1])}, {o[1].size});'

    # --- arithmetic
    def binop(self, i, o, opc, kind, store=True, carry=False):
        size = o[0].size
        mem = o[0].type == CS_OP_MEM
        pre = ''
        ea = None
        if mem:
            pre = f'u32 ea = {self.ea(i, o[0])}; '
            ea = 'ea'
        a = self.rd(i, o[0], size, ea)
        if o[1].type == CS_OP_IMM:
            b = f'0x{o[1].imm & ((1 << (8 * size)) - 1):X}u'
        else:
            b = self.rd(i, o[1], size)
        msk = MASK[size]
        if carry:
            code = (f'{pre}u32 a = {a}, b = {b}, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); '
                    f'u32 r = (a {opc} b {opc} c) & {msk}; ')
        else:
            code = f'{pre}u32 a = {a}, b = {b}; u32 r = (a {opc} b) & {msk}; '
        if store:
            code += self.wr(i, o[0], 'r', size, ea) + ' '
        code += self.flags(kind, size, 'a', 'b', 'r', 'c' if carry else None)
        return code

    def i_add(self, i, o): return self.binop(i, o, '+', 'CC_ADD')
    def i_sub(self, i, o): return self.binop(i, o, '-', 'CC_SUB')
    def i_cmp(self, i, o): return self.binop(i, o, '-', 'CC_SUB', store=False)
    def i_and(self, i, o): return self.binop(i, o, '&', 'CC_LOGIC')
    def i_or(self, i, o): return self.binop(i, o, '|', 'CC_LOGIC')
    def i_test(self, i, o): return self.binop(i, o, '&', 'CC_LOGIC', store=False)
    def i_adc(self, i, o): return self.binop(i, o, '+', 'CC_ADC', carry=True)
    def i_sbb(self, i, o): return self.binop(i, o, '-', 'CC_SBB', carry=True)

    def i_xor(self, i, o):
        if o[0].type == CS_OP_REG and o[1].type == CS_OP_REG and o[0].reg == o[1].reg:
            return self.wr(i, o[0], '0') + ' ' + self.flags('CC_LOGIC', o[0].size, '0', '0', '0')
        return self.binop(i, o, '^', 'CC_LOGIC')

    def unop_prep(self, i, o):
        if o[0].type == CS_OP_MEM:
            return f'u32 ea = {self.ea(i, o[0])}; ', 'ea'
        return '', None

    def i_inc(self, i, o):
        pre, ea = self.unop_prep(i, o)
        s = o[0].size
        return (f'{pre}u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = {self.rd(i, o[0], s, ea)}; '
                f'u32 r = (a + 1) & {MASK[s]}; {self.wr(i, o[0], "r", s, ea)} '
                f'{self.flags("CC_INC", s, "a", "1", "r", "c")}')

    def i_dec(self, i, o):
        pre, ea = self.unop_prep(i, o)
        s = o[0].size
        return (f'{pre}u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = {self.rd(i, o[0], s, ea)}; '
                f'u32 r = (a - 1) & {MASK[s]}; {self.wr(i, o[0], "r", s, ea)} '
                f'{self.flags("CC_DEC", s, "a", "1", "r", "c")}')

    def i_neg(self, i, o):
        pre, ea = self.unop_prep(i, o)
        s = o[0].size
        return (f'{pre}u32 b = {self.rd(i, o[0], s, ea)}; u32 r = (0u - b) & {MASK[s]}; '
                f'{self.wr(i, o[0], "r", s, ea)} {self.flags("CC_NEG", s, "0", "b", "r")}')

    def i_not(self, i, o):
        pre, ea = self.unop_prep(i, o)
        s = o[0].size
        return f'{pre}{self.wr(i, o[0], "~" + self.rd(i, o[0], s, ea), s, ea)}'

    def i_imul(self, i, o):
        if len(o) == 1:
            s = o[0].size
            v = self.rd(i, o[0])
            if s == 4:
                return (f's64 p = (s64)(s32)eax * (s64)(s32){v}; eax = (u32)p; edx = (u32)((u64)p >> 32); '
                        f'{self.flags("CC_MUL", 4, "0", "0", "eax", "(u32)(p != (s64)(s32)p)")}')
            if s == 2:
                return (f's32 p = (s32)(s16)eax * (s32)(s16){v}; SET_LO16(eax, p); SET_LO16(edx, (u32)p >> 16); '
                        f'{self.flags("CC_MUL", 2, "0", "0", "(u32)p", "(u32)(p != (s32)(s16)p)")}')
            return (f's32 p = (s32)(s8)eax * (s32)(s8){v}; SET_LO16(eax, p); '
                    f'{self.flags("CC_MUL", 1, "0", "0", "(u32)p", "(u32)(p != (s32)(s8)p)")}')
        s = o[0].size
        if len(o) == 2:
            a, b = self.rd(i, o[0]), self.rd(i, o[1])
        else:
            a, b = self.rd(i, o[1]), self.rd(i, o[2], s) if o[2].type != CS_OP_IMM else f'0x{o[2].imm & 0xFFFFFFFF:X}u'
        t = ST[s]
        return (f's64 p = (s64)({t}){a} * (s64)({t}){b}; {self.wr(i, o[0], "(u32)p")} '
                f'{self.flags("CC_MUL", s, "0", "0", "(u32)p", f"(u32)(p != (s64)({t})p)")}')

    def i_mul(self, i, o):
        s = o[0].size
        v = self.rd(i, o[0])
        if s == 4:
            return (f'u64 p = (u64)eax * (u64){v}; eax = (u32)p; edx = (u32)(p >> 32); '
                    f'{self.flags("CC_MUL", 4, "0", "0", "eax", "(u32)(edx != 0)")}')
        if s == 2:
            return (f'u32 p = (u32)(u16)eax * (u32)(u16){v}; SET_LO16(eax, p); SET_LO16(edx, p >> 16); '
                    f'{self.flags("CC_MUL", 2, "0", "0", "p", "(u32)((p >> 16) != 0)")}')
        return (f'u32 p = (u32)(u8)eax * (u32)(u8){v}; SET_LO16(eax, p); '
                f'{self.flags("CC_MUL", 1, "0", "0", "p", "(u32)((p >> 8) != 0)")}')

    def i_div(self, i, o):
        s = o[0].size
        v = self.rd(i, o[0])
        trap = f'if (!d) {{ {SYNC_OUT} x86_int(0x{i.address:X}u, 0); {SYNC_IN} }} else'
        if s == 4:
            return (f'u32 d = {v}; {trap} {{ u64 n = ((u64)edx << 32) | eax; '
                    f'u64 q = n / d; eax = (u32)q; edx = (u32)(n % d); }}')
        if s == 2:
            return (f'u32 d = {v} & 0xFFFF; {trap} {{ u32 n = ((edx & 0xFFFF) << 16) | (eax & 0xFFFF); '
                    f'SET_LO16(eax, n / d); SET_LO16(edx, n % d); }}')
        return (f'u32 d = {v} & 0xFF; {trap} {{ u32 n = eax & 0xFFFF; '
                f'SET_LO8(eax, n / d); SET_HI8(eax, n % d); }}')

    def i_idiv(self, i, o):
        s = o[0].size
        v = self.rd(i, o[0])
        trap = f'if (!d) {{ {SYNC_OUT} x86_int(0x{i.address:X}u, 0); {SYNC_IN} }} else'
        if s == 4:
            return (f's32 d = (s32){v}; {trap} {{ s64 n = (s64)(((u64)edx << 32) | eax); '
                    f'if (d == -1) {{ eax = (u32)(0u - (u32)n); edx = 0; }} else {{ '
                    f'eax = (u32)(s32)(n / d); edx = (u32)(s32)(n % d); }} }}')
        if s == 2:
            return (f's32 d = (s16){v}; {trap} {{ s32 n = (s32)(((edx & 0xFFFF) << 16) | (eax & 0xFFFF)); '
                    f'SET_LO16(eax, n / d); SET_LO16(edx, n % d); }}')
        return (f's32 d = (s8){v}; {trap} {{ s32 n = (s16)eax; '
                f'SET_LO8(eax, n / d); SET_HI8(eax, n % d); }}')

    # --- shifts / rotates
    def count_expr(self, i, o):
        if len(o) < 2:
            return '1', True
        if o[1].type == CS_OP_IMM:
            return f'{o[1].imm & 31}u', True
        return '(ecx & 31u)', False

    def shift(self, i, o, kind):
        s = o[0].size
        pre, ea = self.unop_prep(i, o)
        cnt, const = self.count_expr(i, o)
        if const and cnt == '0u':
            return ''
        bits = 8 * s
        a = self.rd(i, o[0], s, ea)
        if kind == 'shl':
            calc = f'u32 r = (u32)((u64)a << n) & {MASK[s]}; u32 c = (u32)(((u64)a << n) >> {bits}) & 1;'
            k = 'CC_SHL'
        elif kind == 'shr':
            calc = f'u32 r = (u32)((u64)a >> n); u32 c = (u32)((u64)a >> (n - 1)) & 1;'
            k = 'CC_SHR'
        else:
            calc = (f's32 sa = ({ST[s]})a; u32 r = (u32)(sa >> (n > {bits - 1} ? {bits - 1} : n)) & {MASK[s]}; '
                    f'u32 c = (u32)(sa >> (n - 1 > {bits - 1} ? {bits - 1} : n - 1)) & 1;')
            k = 'CC_SAR'
        body = (f'u32 a = {a}; {calc} {self.wr(i, o[0], "r", s, ea)} '
                f'{self.flags(k, s, "a", "n", "r", "c")}')
        if const:
            return f'{pre}u32 n = {cnt}; {body}'
        return f'{pre}u32 n = {cnt}; if (n) {{ {body} }}'

    def i_shl(self, i, o): return self.shift(i, o, 'shl')
    i_sal = i_shl
    def i_shr(self, i, o): return self.shift(i, o, 'shr')
    def i_sar(self, i, o): return self.shift(i, o, 'sar')

    def rotate(self, i, o, left):
        s = o[0].size
        pre, ea = self.unop_prep(i, o)
        cnt, const = self.count_expr(i, o)
        if const and cnt == '0u':
            return ''
        fn = ('rol' if left else 'ror') + str(8 * s)
        a = self.rd(i, o[0], s, ea)
        msb = f'(({UT[s]})r >> {8 * s - 1})'
        if left:
            cf = 'r & 1'
            of = f'({msb} ^ (r & 1))'
        else:
            cf = msb
            of = f'({msb} ^ ((({UT[s]})r >> {8 * s - 2}) & 1))'
        body = (f'u32 r = {fn}(({UT[s]}){a}, n); {self.wr(i, o[0], "r", s, ea)} '
                f'u32 f = ({self.CUR_EFL} & ~(F_CF | F_OF)) | ({cf}) | (({of}) << 11); {self.efl_set("f")}')
        return f'{pre}u32 n = {cnt}; if (n) {{ {body} }}'

    def i_rol(self, i, o): return self.rotate(i, o, True)
    def i_ror(self, i, o): return self.rotate(i, o, False)

    def rcx(self, i, o, left):
        s = o[0].size
        pre, ea = self.unop_prep(i, o)
        cnt, _ = self.count_expr(i, o)
        bits = 8 * s
        a = self.rd(i, o[0], s, ea)
        if left:
            step = f'u32 nc = (v >> {bits - 1}) & 1; v = ((v << 1) | c) & {MASK[s]}; c = nc;'
        else:
            step = f'u32 nc = v & 1; v = (v >> 1) | (c << {bits - 1}); c = nc;'
        return (f'{pre}u32 n = {cnt} % {bits + 1}; if (n) {{ u32 v = {a}; u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); '
                f'for (u32 k = 0; k < n; k++) {{ {step} }} {self.wr(i, o[0], "v", s, ea)} '
                f'u32 f = ({self.CUR_EFL} & ~F_CF) | c; {self.efl_set("f")} }}')

    def i_rcl(self, i, o): return self.rcx(i, o, True)
    def i_rcr(self, i, o): return self.rcx(i, o, False)

    def i_shld(self, i, o):
        s = o[0].size
        pre, ea = self.unop_prep(i, o)
        cnt = f'{o[2].imm & 31}u' if o[2].type == CS_OP_IMM else '(ecx & 31u)'
        a = self.rd(i, o[0], s, ea)
        b = self.rd(i, o[1])
        if s != 4:
            raise LiftError('shld16')
        return (f'{pre}u32 n = {cnt}; if (n) {{ u32 a = {a}, b = {b}; u32 r = (a << n) | (b >> (32 - n)); '
                f'u32 c = (a >> (32 - n)) & 1; {self.wr(i, o[0], "r", s, ea)} {self.flags("CC_SHL", 4, "a", "n", "r", "c")} }}')

    def i_shrd(self, i, o):
        s = o[0].size
        pre, ea = self.unop_prep(i, o)
        cnt = f'{o[2].imm & 31}u' if o[2].type == CS_OP_IMM else '(ecx & 31u)'
        a = self.rd(i, o[0], s, ea)
        b = self.rd(i, o[1])
        if s != 4:
            raise LiftError('shrd16')
        return (f'{pre}u32 n = {cnt}; if (n) {{ u32 a = {a}, b = {b}; u32 r = (a >> n) | (b << (32 - n)); '
                f'u32 c = (a >> (n - 1)) & 1; {self.wr(i, o[0], "r", s, ea)} {self.flags("CC_SHR", 4, "a", "n", "r", "c")} }}')

    # --- bit ops
    def bt_common(self, i, o, act):
        s = o[0].size
        if o[0].type == CS_OP_MEM and o[1].type == CS_OP_REG:
            # bit offset can address beyond the operand
            base = self.ea(i, o[0])
            code = (f'u32 bo = {self.rd(i, o[1])}; u32 ea = {base} + (u32)(((s32)bo >> 3) & ~3); u32 n = bo & 31; '
                    f'u32 v = R32(ea); u32 c = (v >> n) & 1; ')
            if act:
                code += f'W32(ea, {act}); '
        else:
            pre, ea = self.unop_prep(i, o)
            n = f'({self.rd(i, o[1])} & {8 * s - 1})' if o[1].type != CS_OP_IMM else f'{o[1].imm & (8 * s - 1)}u'
            code = f'{pre}u32 n = {n}; u32 v = {self.rd(i, o[0], s, ea)}; u32 c = (v >> n) & 1; '
            if act:
                code += self.wr(i, o[0], act, s, ea) + ' '
        code += self.efl_set(f'({self.CUR_EFL} & ~F_CF) | c')
        return code

    def i_bt(self, i, o): return self.bt_common(i, o, None)
    def i_bts(self, i, o): return self.bt_common(i, o, 'v | (1u << n)')
    def i_btr(self, i, o): return self.bt_common(i, o, 'v & ~(1u << n)')
    def i_btc(self, i, o): return self.bt_common(i, o, 'v ^ (1u << n)')

    def i_bsf(self, i, o):
        return (f'u32 v = {self.rd(i, o[1])}; if (v) {{ {self.wr(i, o[0], "__builtin_ctz(v)")} '
                f'{self.efl_set("0")} }} else {{ {self.efl_set("F_ZF")} }}')

    def i_bsr(self, i, o):
        return (f'u32 v = {self.rd(i, o[1])}; if (v) {{ {self.wr(i, o[0], "31 - __builtin_clz(v)")} '
                f'{self.efl_set("0")} }} else {{ {self.efl_set("F_ZF")} }}')

    def i_cmpxchg(self, i, o):
        s = o[0].size
        pre, ea = self.unop_prep(i, o)
        acc = {1: 'al', 2: 'ax', 4: 'eax'}[s]
        return (f'{pre}u32 d = {self.rd(i, o[0], s, ea)}; u32 a = {self.rd_reg(acc)}; u32 r = (a - d) & {MASK[s]}; '
                f'{self.flags("CC_SUB", s, "a", "d", "r")} if (a == d) {{ {self.wr(i, o[0], self.rd(i, o[1]), s, ea)} }} '
                f'else {{ {self.wr_reg(acc, "d")} }}')

    def i_xadd(self, i, o):
        s = o[0].size
        pre, ea = self.unop_prep(i, o)
        return (f'{pre}u32 a = {self.rd(i, o[0], s, ea)}, b = {self.rd(i, o[1])}; u32 r = (a + b) & {MASK[s]}; '
                f'{self.wr(i, o[1], "a")} {self.wr(i, o[0], "r", s, ea)} {self.flags("CC_ADD", s, "a", "b", "r")}')

    # --- control flow
    def i_jcc(self, i, o, cc):
        t = o[0].imm & 0xFFFFFFFF
        return f'if ({self.cond(cc)}) {{ {self.jump_to(i.address, t)} }}'

    def i_jecxz(self, i, o):
        return f'if (ecx == 0) {{ {self.jump_to(i.address, o[0].imm & 0xFFFFFFFF)} }}'

    def i_loop(self, i, o):
        return f'ecx--; if (ecx != 0) {{ {self.jump_to(i.address, o[0].imm & 0xFFFFFFFF)} }}'

    def i_loope(self, i, o):
        return f'ecx--; if (ecx != 0 && {self.cond("e")}) {{ {self.jump_to(i.address, o[0].imm & 0xFFFFFFFF)} }}'

    def i_loopne(self, i, o):
        return f'ecx--; if (ecx != 0 && {self.cond("ne")}) {{ {self.jump_to(i.address, o[0].imm & 0xFFFFFFFF)} }}'

    def i_jmp(self, i, o):
        op = o[0]
        if op.type == CS_OP_IMM:
            return self.jump_to(i.address, op.imm & 0xFFFFFFFF)
        # kernel thunk tail call
        if op.type == CS_OP_MEM and op.mem.base == 0 and op.mem.index == 0 and \
                (op.mem.disp & 0xFFFFFFFF) in self.c.kernel_slot:
            ordn = self.c.kernel_slot[op.mem.disp & 0xFFFFFFFF]
            return f'{SYNC_OUT} k_{ordn}(); return;'
        tgt = self.rd(i, op, 4)
        tbl = self.c.an['jumptables'].get(i.address)
        cases = []
        targets = sorted(set(tbl)) if tbl else [b for b in self.blocks]
        for t in targets:
            if t in self.bset:
                cases.append(f'case 0x{t:X}u: {self.jump_to(i.address, t)}')
        self.need_ret_check = True
        sw = f'u32 t = {tgt}; switch (t) {{ ' + ' '.join(cases) + \
             f' default: if (t == entry_ret) {{ {SYNC_OUT} return; }} {SYNC_OUT} dispatch(t); return; }}'
        return sw

    def i_call(self, i, o):
        op = o[0]
        ret = i.address + i.size
        push_ret = f'esp -= 4; W32(esp, 0x{ret:X}u);'
        if op.type == CS_OP_IMM:
            t = op.imm & 0xFFFFFFFF
            if t == ret:
                return push_ret  # call $+5 ; get-EIP idiom
            if t in self.c.entries:
                return f'{push_ret} {SYNC_OUT} {fname(t)}(); {SYNC_IN}'
            return f'{push_ret} {SYNC_OUT} dispatch(0x{t:X}u); {SYNC_IN}'
        if op.type == CS_OP_MEM and op.mem.base == 0 and op.mem.index == 0 and \
                (op.mem.disp & 0xFFFFFFFF) in self.c.kernel_slot:
            ordn = self.c.kernel_slot[op.mem.disp & 0xFFFFFFFF]
            return f'{push_ret} {SYNC_OUT} k_{ordn}(); {SYNC_IN}'
        tgt = self.rd(i, op, 4)
        return f'u32 t = {tgt}; {push_ret} {SYNC_OUT} dispatch(t); {SYNC_IN}'

    def i_ret(self, i, o):
        n = 4 + (o[0].imm & 0xFFFF if o else 0)
        return f'esp += {n}; {SYNC_OUT} return;'

    def i_retf(self, i, o):
        raise LiftError('retf')

    # --- string ops
    def string_op(self, i, m):
        rep = None
        if ' ' in m:
            rep, m = m.split(' ', 1)
        base, sz = m[:-1], {'b': 1, 'w': 2, 'd': 4}[m[-1]]
        step = f'(cpu.df ? -{sz} : {sz})'
        if base == 'movs':
            if rep:
                return (f'u32 n = ecx; if (n) {{ rep_movs(edi, esi, n, {sz}); u32 adv = n * {sz}; '
                        f'if (cpu.df) {{ esi -= adv; edi -= adv; }} else {{ esi += adv; edi += adv; }} ecx = 0; }}')
            return f'{self.wr_mem("edi", sz, self.rd_mem("esi", sz))} esi += {step}; edi += {step};'
        if base == 'stos':
            acc = {1: '(u8)eax', 2: '(u16)eax', 4: 'eax'}[sz]
            if rep:
                return (f'u32 n = ecx; if (n) {{ rep_stos(edi, {acc}, n, {sz}); u32 adv = n * {sz}; '
                        f'if (cpu.df) edi -= adv; else edi += adv; ecx = 0; }}')
            return f'{self.wr_mem("edi", sz, acc)} edi += {step};'
        if base == 'lods':
            acc = {1: 'al', 2: 'ax', 4: 'eax'}[sz]
            if rep:
                return (f'while (ecx) {{ {self.wr_reg(acc, self.rd_mem("esi", sz))} esi += {step}; ecx--; }}')
            return f'{self.wr_reg(acc, self.rd_mem("esi", sz))} esi += {step};'
        if base in ('cmps', 'scas'):
            if base == 'cmps':
                load = f'u32 a = {self.rd_mem("esi", sz)}, b = {self.rd_mem("edi", sz)}; esi += {step}; edi += {step};'
            else:
                acc = {1: 'al', 2: 'ax', 4: 'eax'}[sz]
                load = f'u32 a = {self.rd_reg(acc)}, b = {self.rd_mem("edi", sz)}; edi += {step};'
            fl = self.flags('CC_SUB', sz, 'a', 'b', f'(a - b) & {MASK[sz]}')
            if not rep:
                return f'{load} {fl}'
            stop = 'a != b' if rep == 'repe' else 'a == b'
            if rep == 'rep':
                stop = 'a != b'
            return f'while (ecx) {{ {load} ecx--; {fl} if ({stop}) break; }}'
        raise LiftError(f'string {m}')

    # ---------------- x87 ----------------
    def st(self, i, op):
        n = self.rn(i, op.reg)
        if not n.startswith('st'):
            raise LiftError(f'fpu reg {n}')
        return int(n[3]) if '(' in n else int(n[2:] or 0)

    def fmem(self, i, op, intg=False):
        a = self.ea(i, op)
        s = op.size
        if intg:
            if s == 2: return f'(f64)(s16)R16({a})'
            if s == 4: return f'(f64)(s32)R32({a})'
            if s == 8: return f'(f64)(s64)R64({a})'
        else:
            if s == 4: return f'(f64)RF32({a})'
            if s == 8: return f'RF64({a})'
            if s == 10: return f'f80_load({a})'
        raise LiftError(f'fmem size {s}')

    def fpu(self, i, m, o):
        arith = {'fadd': '{d} + {s}', 'fmul': '{d} * {s}', 'fsub': '{d} - {s}', 'fsubr': '{s} - {d}',
                 'fdiv': '{d} / {s}', 'fdivr': '{s} / {d}'}
        base = m
        intg = False
        if m.startswith('fi') and m[1:] in arith or m[:-1] in ('fiadd', 'fimul', 'fisub', 'fisubr', 'fidiv',
                                                                  'fidivr') and False:
            pass
        if m in ('fiadd', 'fimul', 'fisub', 'fisubr', 'fidiv', 'fidivr'):
            base = 'f' + m[2:]
            intg = True
        pop = False
        if base.endswith('p') and base[:-1] in arith:
            base = base[:-1]
            pop = True
        if base in arith:
            expr = arith[base]
            if len(o) == 0:
                d, s = 1, 0
                return f'FST(1) = {expr.format(d="FST(1)", s="FST(0)")}; fpop();'
            if len(o) == 1 and o[0].type == CS_OP_MEM:
                return f'FST(0) = {expr.format(d="FST(0)", s=self.fmem(i, o[0], intg))};'
            if len(o) == 1:
                k = self.st(i, o[0])
                if pop:
                    return f'FST({k}) = {expr.format(d=f"FST({k})", s="FST(0)")}; fpop();'
                return f'FST(0) = {expr.format(d="FST(0)", s=f"FST({k})")};'
            d, s = self.st(i, o[0]), self.st(i, o[1])
            code = f'FST({d}) = {expr.format(d=f"FST({d})", s=f"FST({s})")};'
            if pop:
                code += ' fpop();'
            return code
        if m == 'fld':
            if o[0].type == CS_OP_MEM:
                return f'fpush({self.fmem(i, o[0])});'
            return f'f64 t = FST({self.st(i, o[0])}); fpush(t);'
        if m == 'fild':
            return f'fpush({self.fmem(i, o[0], True)});'
        consts = {'fldz': '0.0', 'fld1': '1.0', 'fldpi': 'M_PI', 'fldl2e': 'M_LOG2E', 'fldl2t': '3.321928094887362',
                  'fldlg2': '0.30102999566398120', 'fldln2': 'M_LN2'}
        if m in consts:
            return f'fpush({consts[m]});'
        if m in ('fst', 'fstp'):
            p = ' fpop();' if m == 'fstp' else ''
            if o[0].type == CS_OP_MEM:
                a = self.ea(i, o[0])
                s = o[0].size
                if s == 4: return f'WF32({a}, (f32)FST(0));{p}'
                if s == 8: return f'WF64({a}, FST(0));{p}'
                if s == 10: return f'f80_store({a}, FST(0));{p}'
                raise LiftError('fst size')
            return f'FST({self.st(i, o[0])}) = FST(0);{p}'
        if m in ('fist', 'fistp', 'fisttp'):
            p = ' fpop();' if m != 'fist' else ''
            a = self.ea(i, o[0])
            s = o[0].size
            conv = 'f_round_int(FST(0))' if m != 'fisttp' else '(s64)trunc(FST(0))'
            if s == 2: return f'W16({a}, (u16)f_to_s16(FST(0)));{p}'
            if s == 4: return f'W32({a}, (u32)f_to_s32(FST(0)));{p}' if m != 'fisttp' else \
                f'W32({a}, (u32)(s32){conv});{p}'
            if s == 8: return f'W64({a}, (u64){conv});{p}'
            raise LiftError('fist size')
        if m == 'fxch':
            k = self.st(i, o[0]) if o else 1
            if len(o) == 2:
                k = self.st(i, o[1]) if self.st(i, o[0]) == 0 else self.st(i, o[0])
            return f'f64 t = FST(0); FST(0) = FST({k}); FST({k}) = t;'
        if m in ('fcom', 'fcomp', 'fcompp', 'fucom', 'fucomp', 'fucompp', 'ficom', 'ficomp'):
            if m in ('fcompp', 'fucompp'):
                return 'fcom_set(FST(0), FST(1)); fpop(); fpop();'
            if not o:
                src = 'FST(1)'
            elif o[0].type == CS_OP_MEM:
                src = self.fmem(i, o[0], m.startswith('fi'))
            else:
                src = f'FST({self.st(i, o[-1])})'
            p = ' fpop();' if m.endswith('p') else ''
            return f'fcom_set(FST(0), {src});{p}'
        if m in ('fcomi', 'fucomi', 'fcompi', 'fucompi', 'fcomip', 'fucomip'):
            k = self.st(i, o[-1]) if o else 1
            p = ' fpop();' if m.endswith(('pi', 'ip')) else ''
            return f'{self.efl_set(f"fcomi_flags(FST(0), FST({k}))")}{p}'
        if m == 'ftst':
            return 'fcom_set(FST(0), 0.0);'
        if m == 'fxam':
            return 'fpu_fxam();'
        if m == 'fnstsw' or m == 'fstsw':
            if o[0].type == CS_OP_REG:
                return 'SET_LO16(eax, fnstsw());'
            return f'W16({self.ea(i, o[0])}, fnstsw());'
        if m in ('fnstcw', 'fstcw'):
            return f'W16({self.ea(i, o[0])}, cpu.fcw);'
        if m == 'fldcw':
            return f'cpu.fcw = R16({self.ea(i, o[0])});'
        if m in ('fnclex', 'fclex'):
            return 'cpu.fsw &= 0x7F00;'
        if m in ('fninit', 'finit'):
            return 'cpu.fcw = 0x037F; cpu.fsw = 0; cpu.top = 0;'
        if m in ('ffree', 'ffreep'):
            return 'fpop();' if m == 'ffreep' else ''
        if m in ('fnsave', 'fsave'):
            return f'fpu_fsave({self.ea(i, o[0])}, 1);'
        if m == 'frstor':
            return f'fpu_frstor({self.ea(i, o[0])}, 1);'
        if m in ('fnstenv', 'fstenv'):
            return f'fpu_fnstenv({self.ea(i, o[0])});'
        if m == 'fldenv':
            return f'fpu_fldenv({self.ea(i, o[0])});'
        if m == 'fxsave':
            return f'fpu_fxsave({self.ea(i, o[0])});'
        if m == 'fxrstor':
            return f'fpu_fxrstor({self.ea(i, o[0])});'
        un = {'fchs': '-FST(0)', 'fabs': 'fabs(FST(0))', 'fsqrt': 'sqrt(FST(0))', 'fsin': 'sin(FST(0))',
              'fcos': 'cos(FST(0))', 'frndint': 'f_rndint(FST(0))', 'f2xm1': '(exp2(FST(0)) - 1.0)'}
        if m in un:
            return f'FST(0) = {un[m]};'
        if m == 'fpatan':
            return 'FST(1) = atan2(FST(1), FST(0)); fpop();'
        if m == 'fyl2x':
            return 'FST(1) = FST(1) * log2(FST(0)); fpop();'
        if m == 'fyl2xp1':
            return 'FST(1) = FST(1) * log2(FST(0) + 1.0); fpop();'
        if m == 'fptan':
            return 'FST(0) = tan(FST(0)); fpush(1.0); cpu.fsw &= ~0x400;'
        if m == 'fsincos':
            return 'f64 t = FST(0); FST(0) = sin(t); fpush(cos(t)); cpu.fsw &= ~0x400;'
        if m == 'fscale':
            return 'FST(0) = ldexp(FST(0), (int)trunc(FST(1)));'
        if m == 'fxtract':
            return 'int e; f64 t = FST(0); f64 mnt = frexp(t, &e); FST(0) = (f64)(e - 1); fpush(mnt * 2.0);'
        if m in ('fprem', 'fprem1'):
            fn = 'fmod' if m == 'fprem' else 'remainder'
            return f'FST(0) = {fn}(FST(0), FST(1)); cpu.fsw &= ~0x400;'
        if m.startswith('fcmov'):
            cc = {'fcmovb': 'b', 'fcmove': 'e', 'fcmovbe': 'be', 'fcmovu': 'p', 'fcmovnb': 'ae', 'fcmovne': 'ne',
                  'fcmovnbe': 'a', 'fcmovnu': 'np'}[m]
            k = self.st(i, o[-1])
            return f'if ({self.cond(cc)}) FST(0) = FST({k});'
        if m == 'fdecstp':
            return 'cpu.top = (cpu.top - 1) & 7;'
        if m == 'fincstp':
            return 'cpu.top = (cpu.top + 1) & 7;'
        raise LiftError(f'fpu {m}')

    # ---------------- SSE ----------------
    def xr(self, i, op):
        n = self.rn(i, op.reg)
        if not n.startswith('xmm'):
            raise LiftError(f'xmm reg {n}')
        return f'cpu.xmm[{n[3:]}]'

    def mr(self, i, op):
        n = self.rn(i, op.reg)
        if not n.startswith('mm'):
            raise LiftError(f'mm reg {n}')
        return f'cpu.mm[{n[2:]}]'

    def is_xmm(self, i, op):
        return op.type == CS_OP_REG and self.rn(i, op.reg).startswith('xmm')

    def is_mm(self, i, op):
        return op.type == CS_OP_REG and self.rn(i, op.reg).startswith('mm')

    def x128(self, i, op):
        if op.type == CS_OP_MEM:
            return f'xmm_load({self.ea(i, op)})'
        return self.xr(i, op)

    def xs(self, i, op):
        """scalar float source"""
        if op.type == CS_OP_MEM:
            return f'RF32({self.ea(i, op)})'
        return f'{self.xr(i, op)}.f[0]'

    def sse(self, i, m, o):
        ps = {'addps': '+', 'subps': '-', 'mulps': '*', 'divps': '/'}
        ss = {'addss': '+', 'subss': '-', 'mulss': '*', 'divss': '/'}
        if m in ps:
            return f'xmm_t s = {self.x128(i, o[1])}; {self.xr(i, o[0])}.v = {self.xr(i, o[0])}.v {ps[m]} s.v;'
        if m in ss:
            return f'{self.xr(i, o[0])}.f[0] = {self.xr(i, o[0])}.f[0] {ss[m]} {self.xs(i, o[1])};'
        bl = {'andps': '&', 'orps': '|', 'xorps': '^'}
        if m in bl:
            if o[1].type == CS_OP_REG and o[0].reg == o[1].reg and m == 'xorps':
                return f'{self.xr(i, o[0])}.u = (v4u){{0,0,0,0}};'
            return f'xmm_t s = {self.x128(i, o[1])}; {self.xr(i, o[0])}.u = {self.xr(i, o[0])}.u {bl[m]} s.u;'
        if m == 'andnps':
            return f'xmm_t s = {self.x128(i, o[1])}; {self.xr(i, o[0])}.u = ~{self.xr(i, o[0])}.u & s.u;'
        if m in ('minps', 'maxps'):
            fn = 'sse_min' if m == 'minps' else 'sse_max'
            d = self.xr(i, o[0])
            return f'xmm_t s = {self.x128(i, o[1])}; for (int k = 0; k < 4; k++) {d}.f[k] = {fn}({d}.f[k], s.f[k]);'
        if m in ('minss', 'maxss'):
            fn = 'sse_min' if m == 'minss' else 'sse_max'
            d = self.xr(i, o[0])
            return f'{d}.f[0] = {fn}({d}.f[0], {self.xs(i, o[1])});'
        if m in ('sqrtps', 'rcpps', 'rsqrtps'):
            f = {'sqrtps': 'sqrtf(s.f[k])', 'rcpps': '1.0f / s.f[k]', 'rsqrtps': '1.0f / sqrtf(s.f[k])'}[m]
            d = self.xr(i, o[0])
            return f'xmm_t s = {self.x128(i, o[1])}; for (int k = 0; k < 4; k++) {d}.f[k] = {f};'
        if m in ('sqrtss', 'rcpss', 'rsqrtss'):
            f = {'sqrtss': 'sqrtf(v)', 'rcpss': '1.0f / v', 'rsqrtss': '1.0f / sqrtf(v)'}[m]
            return f'f32 v = {self.xs(i, o[1])}; {self.xr(i, o[0])}.f[0] = {f};'
        if m in ('movaps', 'movups', 'movntps', 'movapd', 'movupd'):
            if o[0].type == CS_OP_MEM:
                return f'xmm_store({self.ea(i, o[0])}, {self.xr(i, o[1])});'
            return f'{self.xr(i, o[0])} = {self.x128(i, o[1])};'
        if m == 'movss':
            if o[0].type == CS_OP_MEM:
                return f'WF32({self.ea(i, o[0])}, {self.xr(i, o[1])}.f[0]);'
            if o[1].type == CS_OP_MEM:
                d = self.xr(i, o[0])
                return f'u32 v = R32({self.ea(i, o[1])}); {d}.u = (v4u){{v, 0, 0, 0}};'
            return f'{self.xr(i, o[0])}.d[0] = {self.xr(i, o[1])}.d[0];'
        if m in ('movlps', 'movhps'):
            k = 0 if m == 'movlps' else 1
            if o[0].type == CS_OP_MEM:
                return f'W64({self.ea(i, o[0])}, {self.xr(i, o[1])}.q[{k}]);'
            return f'{self.xr(i, o[0])}.q[{k}] = R64({self.ea(i, o[1])});'
        if m == 'movhlps':
            return f'{self.xr(i, o[0])}.q[0] = {self.xr(i, o[1])}.q[1];'
        if m == 'movlhps':
            return f'{self.xr(i, o[0])}.q[1] = {self.xr(i, o[1])}.q[0];'
        if m == 'shufps':
            imm = o[2].imm & 0xFF
            d = self.xr(i, o[0])
            return (f'xmm_t s = {self.x128(i, o[1])}; xmm_t a = {d}; '
                    f'{d}.d[0] = a.d[{imm & 3}]; {d}.d[1] = a.d[{(imm >> 2) & 3}]; '
                    f'{d}.d[2] = s.d[{(imm >> 4) & 3}]; {d}.d[3] = s.d[{(imm >> 6) & 3}];')
        if m == 'unpcklps':
            d = self.xr(i, o[0])
            return (f'xmm_t s = {self.x128(i, o[1])}; xmm_t a = {d}; '
                    f'{d}.d[0] = a.d[0]; {d}.d[1] = s.d[0]; {d}.d[2] = a.d[1]; {d}.d[3] = s.d[1];')
        if m == 'unpckhps':
            d = self.xr(i, o[0])
            return (f'xmm_t s = {self.x128(i, o[1])}; xmm_t a = {d}; '
                    f'{d}.d[0] = a.d[2]; {d}.d[1] = s.d[2]; {d}.d[2] = a.d[3]; {d}.d[3] = s.d[3];')
        if m in ('comiss', 'ucomiss'):
            return self.efl_set(f'fcomi_flags({self.xr(i, o[0])}.f[0], {self.xs(i, o[1])})')
        if m == 'cvtsi2ss':
            return f'{self.xr(i, o[0])}.f[0] = (f32)(s32){self.rd(i, o[1], 4)};'
        if m in ('cvttss2si', 'cvtss2si'):
            fn = 'sse_cvtt' if m == 'cvttss2si' else 'sse_cvt'
            return self.wr(i, o[0], f'(u32){fn}({self.xs(i, o[1])})')
        if m in ('cvtps2pi', 'cvttps2pi'):
            fn = 'sse_cvtt' if m == 'cvttps2pi' else 'sse_cvt'
            src = self.xr(i, o[1]) if o[1].type == CS_OP_REG else f'xmm_load({self.ea(i, o[1])})'
            return (f'xmm_t s = {src}; {self.mr(i, o[0])} = (u64)(u32){fn}(s.f[0]) | '
                    f'((u64)(u32){fn}(s.f[1]) << 32);')
        if m == 'cvtpi2ps':
            src = self.mr(i, o[1]) if o[1].type == CS_OP_REG else f'R64({self.ea(i, o[1])})'
            d = self.xr(i, o[0])
            return f'u64 s = {src}; {d}.f[0] = (f32)(s32)(u32)s; {d}.f[1] = (f32)(s32)(u32)(s >> 32);'
        if m == 'movmskps':
            s = self.xr(i, o[1])
            return self.wr(i, o[0], f'(({s}.d[0] >> 31) | (({s}.d[1] >> 31) << 1) | (({s}.d[2] >> 31) << 2) | '
                                    f'(({s}.d[3] >> 31) << 3))')
        if m == 'ldmxcsr':
            return f'cpu.mxcsr = R32({self.ea(i, o[0])});'
        if m == 'stmxcsr':
            return f'W32({self.ea(i, o[0])}, cpu.mxcsr);'
        if m.startswith('cmp') and (m.endswith('ps') or m.endswith('ss')):
            preds = {'eq': 0, 'lt': 1, 'le': 2, 'unord': 3, 'neq': 4, 'nlt': 5, 'nle': 6, 'ord': 7}
            core = m[3:-2]
            if core in preds:
                p = preds[core]
            elif len(o) == 3:
                p = o[2].imm & 7
            else:
                raise LiftError(m)
            d = self.xr(i, o[0])
            if m.endswith('ps'):
                return (f'xmm_t s = {self.x128(i, o[1])}; for (int k = 0; k < 4; k++) '
                        f'{d}.d[k] = sse_cmp({p}, {d}.f[k], s.f[k]);')
            return f'{d}.d[0] = sse_cmp({p}, {d}.f[0], {self.xs(i, o[1])});'
        return None

    # ---------------- MMX ----------------
    def m64(self, i, op):
        if op.type == CS_OP_MEM:
            return f'R64({self.ea(i, op)})'
        return self.mr(i, op)

    def mmx(self, i, m, o):
        if m == 'emms':
            return ''
        if m == 'movq':
            if any(self.is_xmm(i, x) for x in o):
                raise LiftError('sse2 movq')
            if o[0].type == CS_OP_MEM:
                return f'W64({self.ea(i, o[0])}, {self.mr(i, o[1])});'
            return f'{self.mr(i, o[0])} = {self.m64(i, o[1])};'
        if m == 'movntq':
            return f'W64({self.ea(i, o[0])}, {self.mr(i, o[1])});'
        if m == 'movd':
            if any(self.is_xmm(i, x) for x in o):
                raise LiftError('sse2 movd')
            if self.is_mm(i, o[0]):
                return f'{self.mr(i, o[0])} = (u64){self.rd(i, o[1], 4)};'
            return self.wr(i, o[0], f'(u32){self.mr(i, o[1])}', 4)
        binops = ('paddb paddw paddd paddsb paddsw paddusb paddusw psubb psubw psubd psubsb psubsw psubusb psubusw '
                  'pmullw pmulhw pmulhuw pmaddwd pand pandn por pxor pcmpeqb pcmpeqw pcmpeqd pcmpgtb pcmpgtw pcmpgtd '
                  'punpcklbw punpcklwd punpckldq punpckhbw punpckhwd punpckhdq packsswb packssdw packuswb pavgb '
                  'pavgw pminsw pmaxsw pminub pmaxub psadbw').split()
        if m in binops:
            if any(self.is_xmm(i, x) for x in o):
                raise LiftError('sse2 int')
            return f'{self.mr(i, o[0])} = mmx_{m}({self.mr(i, o[0])}, {self.m64(i, o[1])});'
        shifts = 'psllw pslld psllq psrlw psrld psrlq psraw psrad'.split()
        if m in shifts:
            cnt = f'{o[1].imm & 0xFF}u' if o[1].type == CS_OP_IMM else f'(u32){self.m64(i, o[1])}'
            return f'{self.mr(i, o[0])} = mmx_{m}({self.mr(i, o[0])}, {cnt});'
        if m == 'pshufw':
            return f'{self.mr(i, o[0])} = mmx_pshufw({self.m64(i, o[1])}, {o[2].imm & 0xFF});'
        if m == 'pinsrw':
            return (f'u32 k = {o[2].imm & 3}; {self.mr(i, o[0])} = ({self.mr(i, o[0])} & ~(0xFFFFull << (16*k))) | '
                    f'((u64)(u16){self.rd(i, o[1], 4 if o[1].type == CS_OP_REG else 2)} << (16*k));')
        if m == 'pextrw':
            return self.wr(i, o[0], f'(u16)({self.mr(i, o[1])} >> (16*{o[2].imm & 3}))')
        if m == 'pmovmskb':
            return self.wr(i, o[0], f'mmx_pmovmskb({self.mr(i, o[1])})')
        return None


# ----------------------------------------------------------------------
def main():
    import argparse
    ap = argparse.ArgumentParser()
    ap.add_argument('xbe')
    ap.add_argument('--out', default='gen')
    ap.add_argument('--per-file', type=int, default=250)
    ap.add_argument('--only', help='comma separated hex entries (debug)')
    a = ap.parse_args()
    t0 = time.time()
    x = XBE(a.xbe)
    an = pickle.load(open('build/analysis.pkl', 'rb'))
    ctx = Ctx(x, an)
    os.makedirs(a.out, exist_ok=True)
    entries = sorted(an['funcs'])
    if a.only:
        entries = [int(v, 16) for v in a.only.split(',')]
    chunks = [entries[k:k + a.per_file] for k in range(0, len(entries), a.per_file)]
    hdr = ['#pragma once', '#include "../runtime/recomp.h"']
    hdr += [f'void {fname(e)}(void);' for e in entries]
    used_kernel = set(ctx.kernel_slot.values())
    hdr += [f'void k_{o}(void); /* {KERNEL_EXPORTS.get(o, "?")} */' for o in sorted(used_kernel)
            if o not in DATA_EXPORTS]
    with open(os.path.join(a.out, 'funcs.h'), 'w') as f:
        f.write('\n'.join(hdr) + '\n')
    written = []
    for ci, ch in enumerate(chunks):
        lines = ['#include "funcs.h"', '']
        for e in ch:
            if e in INTRINSICS:
                lines.append(INTRINSICS[e])
            else:
                fl = FuncLifter(ctx, e, an['funcs'][e])
                lines.append(fl.lift())
            lines.append('')
        p = os.path.join(a.out, f'gen_{ci:03d}.c')
        new = '\n'.join(lines)
        if not os.path.exists(p) or open(p).read() != new:
            with open(p, 'w') as f:
                f.write(new)
        written.append(p)
        if ci % 10 == 0:
            print(f'  chunk {ci}/{len(chunks)} ({time.time() - t0:.0f}s)')
    # function table
    tab = ['#include "funcs.h"', 'const struct guest_fn g_guest_funcs[] = {']
    tab += [f'  {{0x{e:X}u, {fname(e)}}},' for e in entries]
    tab += ['};', f'const u32 g_guest_func_count = {len(entries)};']
    tab += ['const u32 g_kernel_imports[][2] = {']
    tab += [f'  {{0x{s:X}u, {o}}},' for s, o in x.kernel_imports]
    tab += ['};', f'const u32 g_kernel_import_count = {len(x.kernel_imports)};']
    with open(os.path.join(a.out, 'functab.c'), 'w') as f:
        f.write('\n'.join(tab) + '\n')
    with open(os.path.join(a.out, 'sources.txt'), 'w') as f:
        f.write('\n'.join(os.path.basename(p) for p in written + [os.path.join(a.out, 'functab.c')]))
    print(f'{len(entries)} functions -> {len(chunks)} files in {time.time() - t0:.0f}s')
    if ctx.unhandled:
        print('unhandled:', ctx.unhandled.most_common())


if __name__ == '__main__':
    main()
