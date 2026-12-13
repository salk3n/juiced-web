/* Core runtime for statically recompiled Xbox (x86/PIII) code.
 * Generated code includes only this header. */
#pragma once
#include <stdint.h>
#include <string.h>
#include <math.h>

typedef uint8_t u8;   typedef int8_t s8;
typedef uint16_t u16; typedef int16_t s16;
typedef uint32_t u32; typedef int32_t s32;
typedef uint64_t u64; typedef int64_t s64;
typedef float f32;    typedef double f64;

typedef u16 u16u __attribute__((aligned(1), may_alias));
typedef u32 u32u __attribute__((aligned(1), may_alias));
typedef u64 u64u __attribute__((aligned(1), may_alias));
typedef f32 f32u __attribute__((aligned(1), may_alias));
typedef f64 f64u __attribute__((aligned(1), may_alias));

typedef float v4f __attribute__((vector_size(16)));
typedef u32 v4u __attribute__((vector_size(16)));
typedef s32 v4i __attribute__((vector_size(16)));

#define LIKELY(x) __builtin_expect(!!(x), 1)
#define UNLIKELY(x) __builtin_expect(!!(x), 0)
#define FORCEINLINE static inline __attribute__((always_inline))

/* ------------------------------------------------------------------ */
/* Guest memory.  Xbox retail = 64 MiB.  Virtual == physical for all   */
/* guest allocations; 0x80000000/0xF0000000 mirrors are masked.         */
/* ------------------------------------------------------------------ */
#define RAM_SIZE 0x04000000u
#define RAM_MASK 0x03FFFFFFu
extern u8 *MEM;

u32 mem_rd_slow(u32 a, int size);
void mem_wr_slow(u32 a, u32 v, int size);
u64 mem_rd64_slow(u32 a);
void mem_wr64_slow(u32 a, u64 v);

FORCEINLINE u8 R8(u32 a) { if (LIKELY(a < RAM_SIZE)) return MEM[a]; return (u8)mem_rd_slow(a, 1); }
FORCEINLINE u16 R16(u32 a) { if (LIKELY(a < RAM_SIZE - 1)) return *(u16u *)(MEM + a); return (u16)mem_rd_slow(a, 2); }
FORCEINLINE u32 R32(u32 a) { if (LIKELY(a < RAM_SIZE - 3)) return *(u32u *)(MEM + a); return mem_rd_slow(a, 4); }
FORCEINLINE u64 R64(u32 a) { if (LIKELY(a < RAM_SIZE - 7)) return *(u64u *)(MEM + a); return mem_rd64_slow(a); }
FORCEINLINE void W8(u32 a, u8 v) { if (LIKELY(a < RAM_SIZE)) MEM[a] = v; else mem_wr_slow(a, v, 1); }
FORCEINLINE void W16(u32 a, u16 v) { if (LIKELY(a < RAM_SIZE - 1)) *(u16u *)(MEM + a) = v; else mem_wr_slow(a, v, 2); }
FORCEINLINE void W32(u32 a, u32 v) { if (LIKELY(a < RAM_SIZE - 3)) *(u32u *)(MEM + a) = v; else mem_wr_slow(a, v, 4); }
FORCEINLINE void W64(u32 a, u64 v) { if (LIKELY(a < RAM_SIZE - 7)) *(u64u *)(MEM + a) = v; else mem_wr64_slow(a, v); }
FORCEINLINE f32 RF32(u32 a) { u32 v = R32(a); f32 f; memcpy(&f, &v, 4); return f; }
FORCEINLINE f64 RF64(u32 a) { u64 v = R64(a); f64 f; memcpy(&f, &v, 8); return f; }
FORCEINLINE void WF32(u32 a, f32 f) { u32 v; memcpy(&v, &f, 4); W32(a, v); }
FORCEINLINE void WF64(u32 a, f64 f) { u64 v; memcpy(&v, &f, 8); W64(a, v); }
FORCEINLINE u8 *HOSTPTR(u32 a) { return MEM + (a & 0x07FFFFFFu); }

/* ------------------------------------------------------------------ */
/* CPU state (one per guest thread)                                    */
/* ------------------------------------------------------------------ */
typedef union { v4f v; v4u u; f32 f[4]; u32 d[4]; u64 q[2]; u16 w[8]; u8 b[16]; } xmm_t;

typedef struct CPU {
    u32 eax, ecx, edx, ebx, esp, ebp, esi, edi;
    u32 df;           /* direction flag (0/1) */
    u32 eflags_saved; /* used by pushfd/popfd round-trips for non-arith bits */
    u32 fs_base;      /* KPCR of this thread */
    /* x87 */
    f64 st[8];
    u32 top;
    u16 fcw, fsw;     /* fsw holds C0-C3 (bits 8,9,10,14) */
    /* SSE / MMX */
    xmm_t xmm[8];
    u64 mm[8];
    u32 mxcsr;
    /* threading */
    u32 thread_id;
    u32 kthread;      /* guest KTHREAD address */
    u32 backedge;     /* preemption counter */
} CPU;

extern _Thread_local CPU cpu;

/* function table: guest address -> host function */
typedef void (*gfn_t)(void);
void dispatch(u32 target);              /* performs an indirect call (return address already pushed) */
void recomp_yield_check(void);          /* cooperative preemption at loop back-edges */
void unhandled_insn(u32 addr, const char *what);
void x86_cpuid(u32 *a, u32 *b, u32 *c, u32 *d);
u64 x86_rdtsc(void);
u32 x86_in(u32 port, int size);
void x86_out(u32 port, u32 v, int size);
void x86_int(u32 addr, int n);

/* ------------------------------------------------------------------ */
/* Lazy flags.  Generated code keeps (cc_op, cc_a, cc_b, cc_r, cc_c)   */
/* in locals; cc_op is a compile-time constant at most sites, letting  */
/* the compiler fold everything into direct comparisons.                */
/* ------------------------------------------------------------------ */
enum {
    CC_ADD = 0, CC_SUB, CC_LOGIC, CC_INC, CC_DEC, CC_SHL, CC_SHR, CC_SAR,
    CC_ADC, CC_SBB, CC_NEG, CC_MUL, CC_EFL
};
#define CCOP(kind, sz) ((kind) * 4 + (sz)) /* sz: 0=8 1=16 2=32 */

#define F_CF 0x001u
#define F_PF 0x004u
#define F_AF 0x010u
#define F_ZF 0x040u
#define F_SF 0x080u
#define F_DF 0x400u
#define F_OF 0x800u

FORCEINLINE u32 cc_bits(int op) { return 8u << (op & 3); }
FORCEINLINE u32 cc_mask(int op) { int s = op & 3; return s == 0 ? 0xFFu : s == 1 ? 0xFFFFu : 0xFFFFFFFFu; }
FORCEINLINE u32 cc_msb(int op) { int s = op & 3; return s == 0 ? 0x80u : s == 1 ? 0x8000u : 0x80000000u; }

FORCEINLINE u32 cc_get_cf(int op, u32 a, u32 b, u32 r, u32 c) {
    u32 m = cc_mask(op);
    switch (op >> 2) {
    case CC_ADD: return (r & m) < (a & m);
    case CC_SUB: return (a & m) < (b & m);
    case CC_ADC: return c ? (r & m) <= (a & m) : (r & m) < (a & m);
    case CC_SBB: return c ? (a & m) <= (b & m) : (a & m) < (b & m);
    case CC_NEG: return (b & m) != 0;
    case CC_LOGIC: return 0;
    case CC_INC: case CC_DEC: case CC_SHL: case CC_SHR: case CC_SAR: case CC_MUL: return c & 1;
    case CC_EFL: return r & F_CF;
    }
    return 0;
}
FORCEINLINE u32 cc_get_zf(int op, u32 a, u32 b, u32 r, u32 c) {
    if ((op >> 2) == CC_EFL) return (r >> 6) & 1;
    return (r & cc_mask(op)) == 0;
}
FORCEINLINE u32 cc_get_sf(int op, u32 a, u32 b, u32 r, u32 c) {
    if ((op >> 2) == CC_EFL) return (r >> 7) & 1;
    return (r & cc_msb(op)) != 0;
}
FORCEINLINE u32 cc_get_of(int op, u32 a, u32 b, u32 r, u32 c) {
    u32 s = cc_msb(op);
    switch (op >> 2) {
    case CC_ADD: case CC_ADC: return (((a ^ r) & (b ^ r)) & s) != 0;
    case CC_SUB: case CC_SBB: return (((a ^ b) & (a ^ r)) & s) != 0;
    case CC_NEG: return (r & cc_mask(op)) == s;
    case CC_INC: return (r & cc_mask(op)) == s;
    case CC_DEC: return (r & cc_mask(op)) == s - 1;
    case CC_LOGIC: return 0;
    case CC_SHL: return (((r & s) != 0) ^ (c & 1));
    case CC_SHR: return (a & s) != 0;
    case CC_SAR: return 0;
    case CC_MUL: return c & 1;
    case CC_EFL: return (r >> 11) & 1;
    }
    return 0;
}
FORCEINLINE u32 cc_get_pf(int op, u32 a, u32 b, u32 r, u32 c) {
    if ((op >> 2) == CC_EFL) return (r >> 2) & 1;
    return !__builtin_parity(r & 0xFF);
}
FORCEINLINE u32 cc_get_af(int op, u32 a, u32 b, u32 r, u32 c) {
    if ((op >> 2) == CC_EFL) return (r >> 4) & 1;
    switch (op >> 2) {
    case CC_ADD: case CC_ADC: case CC_SUB: case CC_SBB: return ((a ^ b ^ r) >> 4) & 1;
    case CC_INC: return (r & 0xF) == 0;
    case CC_DEC: return (r & 0xF) == 0xF;
    case CC_NEG: return (b & 0xF) != 0;
    }
    return 0;
}
FORCEINLINE u32 cc_eflags(int op, u32 a, u32 b, u32 r, u32 c) {
    if ((op >> 2) == CC_EFL) return r & (F_CF | F_PF | F_AF | F_ZF | F_SF | F_OF);
    return cc_get_cf(op, a, b, r, c) | (cc_get_pf(op, a, b, r, c) << 2) | (cc_get_af(op, a, b, r, c) << 4) |
           (cc_get_zf(op, a, b, r, c) << 6) | (cc_get_sf(op, a, b, r, c) << 7) | (cc_get_of(op, a, b, r, c) << 11);
}

/* x86 condition codes: 0=o 1=no 2=b 3=ae 4=e 5=ne 6=be 7=a 8=s 9=ns 10=p 11=np 12=l 13=ge 14=le 15=g */
FORCEINLINE int cc_cond(int cond, int op, u32 a, u32 b, u32 r, u32 c) {
    int neg = cond & 1, res;
    int kind = op >> 2, s = op & 3;
    if (kind == CC_SUB) { /* fast paths for cmp/sub */
        u32 m = cc_mask(op);
        u32 ua = a & m, ub = b & m;
        s32 sa = s == 0 ? (s8)a : s == 1 ? (s16)a : (s32)a;
        s32 sb = s == 0 ? (s8)b : s == 1 ? (s16)b : (s32)b;
        switch (cond >> 1) {
        case 1: res = ua < ub; return res ^ neg;
        case 2: res = ua == ub; return res ^ neg;
        case 3: res = ua <= ub; return res ^ neg;
        case 6: res = sa < sb; return res ^ neg;
        case 7: res = sa <= sb; return res ^ neg;
        }
    } else if (kind == CC_LOGIC) {
        u32 m = cc_mask(op);
        s32 sr = s == 0 ? (s8)r : s == 1 ? (s16)r : (s32)r;
        switch (cond >> 1) {
        case 0: return neg;          /* OF=0 */
        case 1: return neg;          /* CF=0 */
        case 2: res = (r & m) == 0; return res ^ neg;
        case 3: res = (r & m) == 0; return res ^ neg;
        case 4: res = sr < 0; return res ^ neg;
        case 6: res = sr < 0; return res ^ neg;
        case 7: res = sr <= 0; return res ^ neg;
        }
    }
    switch (cond >> 1) {
    case 0: res = cc_get_of(op, a, b, r, c); break;
    case 1: res = cc_get_cf(op, a, b, r, c); break;
    case 2: res = cc_get_zf(op, a, b, r, c); break;
    case 3: res = cc_get_cf(op, a, b, r, c) | cc_get_zf(op, a, b, r, c); break;
    case 4: res = cc_get_sf(op, a, b, r, c); break;
    case 5: res = cc_get_pf(op, a, b, r, c); break;
    case 6: res = cc_get_sf(op, a, b, r, c) != cc_get_of(op, a, b, r, c); break;
    default: res = cc_get_zf(op, a, b, r, c) | (cc_get_sf(op, a, b, r, c) != cc_get_of(op, a, b, r, c)); break;
    }
    return res ^ neg;
}

/* ------------------------------------------------------------------ */
/* x87                                                                  */
/* ------------------------------------------------------------------ */
#define FST(i) cpu.st[(cpu.top + (i)) & 7]
FORCEINLINE void fpush(f64 v) { cpu.top = (cpu.top - 1) & 7; cpu.st[cpu.top] = v; }
FORCEINLINE void fpop(void) { cpu.top = (cpu.top + 1) & 7; }
FORCEINLINE void fcom_set(f64 a, f64 b) {
    u16 s = cpu.fsw & ~(0x4500);
    if (a != a || b != b) s |= 0x4500;
    else if (a < b) s |= 0x0100;
    else if (a == b) s |= 0x4000;
    cpu.fsw = s;
}
/* fcomi/fucomi/comiss -> eflags value (ZF,PF,CF) */
FORCEINLINE u32 fcomi_flags(f64 a, f64 b) {
    if (a != a || b != b) return F_ZF | F_PF | F_CF;
    if (a < b) return F_CF;
    if (a == b) return F_ZF;
    return 0;
}
FORCEINLINE u16 fnstsw(void) { return (u16)((cpu.fsw & ~0x3800) | ((cpu.top & 7) << 11)); }
f64 f80_load(u32 a);
void f80_store(u32 a, f64 v);
s64 f_round_int(f64 v); /* honours fcw rounding control */
FORCEINLINE s32 f_to_s32(f64 v) { s64 r = f_round_int(v); return (r < INT32_MIN || r > INT32_MAX) ? INT32_MIN : (s32)r; }
FORCEINLINE s16 f_to_s16(f64 v) { s64 r = f_round_int(v); return (r < INT16_MIN || r > INT16_MAX) ? INT16_MIN : (s16)r; }
FORCEINLINE f64 f_rndint(f64 v) { return (f64)f_round_int(v); }
void fpu_fsave(u32 a, int full);
void fpu_frstor(u32 a, int full);
void fpu_fldenv(u32 a);
void fpu_fnstenv(u32 a);
void fpu_fxsave(u32 a);
void fpu_fxrstor(u32 a);

/* SSE helpers */
FORCEINLINE xmm_t xmm_load(u32 a) { xmm_t x; if (LIKELY(a < RAM_SIZE - 15)) memcpy(&x, MEM + a, 16); else { x.q[0] = R64(a); x.q[1] = R64(a + 8); } return x; }
FORCEINLINE void xmm_store(u32 a, xmm_t x) { if (LIKELY(a < RAM_SIZE - 15)) memcpy(MEM + a, &x, 16); else { W64(a, x.q[0]); W64(a + 8, x.q[1]); } }
FORCEINLINE f32 u2f(u32 v) { f32 f; memcpy(&f, &v, 4); return f; }
FORCEINLINE u32 f2u(f32 f) { u32 v; memcpy(&v, &f, 4); return v; }
FORCEINLINE s32 sse_cvt(f32 f) { f32 r = nearbyintf(f); if (!(r >= -2147483648.0f && r < 2147483648.0f)) return INT32_MIN; return (s32)r; }
FORCEINLINE s32 sse_cvtt(f32 f) { if (!(f >= -2147483648.0f && f < 2147483648.0f)) return INT32_MIN; return (s32)f; }
FORCEINLINE f32 sse_min(f32 a, f32 b) { return a < b ? a : b; }
FORCEINLINE f32 sse_max(f32 a, f32 b) { return a > b ? a : b; }
FORCEINLINE u32 sse_cmp(int pred, f32 a, f32 b) {
    int r;
    switch (pred & 7) {
    case 0: r = a == b; break; case 1: r = a < b; break; case 2: r = a <= b; break;
    case 3: r = a != a || b != b; break; case 4: r = !(a == b); break; case 5: r = !(a < b); break;
    case 6: r = !(a <= b); break; default: r = a == a && b == b; break;
    }
    return r ? 0xFFFFFFFFu : 0;
}

/* misc integer helpers */
FORCEINLINE u32 rol32(u32 v, u32 n) { n &= 31; return n ? (v << n) | (v >> (32 - n)) : v; }
FORCEINLINE u32 ror32(u32 v, u32 n) { n &= 31; return n ? (v >> n) | (v << (32 - n)) : v; }
FORCEINLINE u16 rol16(u16 v, u32 n) { n &= 15; return n ? (u16)((v << n) | (v >> (16 - n))) : v; }
FORCEINLINE u16 ror16(u16 v, u32 n) { n &= 15; return n ? (u16)((v >> n) | (v << (16 - n))) : v; }
FORCEINLINE u8 rol8(u8 v, u32 n) { n &= 7; return n ? (u8)((v << n) | (v >> (8 - n))) : v; }
FORCEINLINE u8 ror8(u8 v, u32 n) { n &= 7; return n ? (u8)((v >> n) | (v << (8 - n))) : v; }
FORCEINLINE u32 bswap32(u32 v) { return __builtin_bswap32(v); }

/* sub-register helpers */
#define LO8(r) ((u8)(r))
#define HI8(r) ((u8)((r) >> 8))
#define LO16(r) ((u16)(r))
#define SET_LO8(r, v) ((r) = ((r) & 0xFFFFFF00u) | (u8)(v))
#define SET_HI8(r, v) ((r) = ((r) & 0xFFFF00FFu) | ((u32)(u8)(v) << 8))
#define SET_LO16(r, v) ((r) = ((r) & 0xFFFF0000u) | (u16)(v))

/* kernel thunk / HLE function address range */
#define KERNEL_THUNK_BASE 0xFFF00000u
#define IS_KERNEL_THUNK(a) (((a) & 0xFFFFF000u) == KERNEL_THUNK_BASE)
