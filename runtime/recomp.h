/* Header included by all generated C files (via gen/funcs.h). */
#pragma once
#include "cpu.h"

struct guest_fn {
    u32 addr;
    gfn_t fn;
};

extern const struct guest_fn g_guest_funcs[];
extern const u32 g_guest_func_count;
extern const u32 g_kernel_imports[][2];
extern const u32 g_kernel_import_count;

/* Sync macros between local C variables and thread-local CPU struct */
#define REGS_IN \
    u32 eax = cpu.eax, ecx = cpu.ecx, edx = cpu.edx, ebx = cpu.ebx; \
    u32 esp = cpu.esp, ebp = cpu.ebp, esi = cpu.esi, edi = cpu.edi; \
    int cc_op = CCOP(CC_EFL, 2); \
    u32 cc_a = 0, cc_b = 0, cc_r = cpu.eflags_saved, cc_c = 0

#define SYNC_OUT \
    do { \
        cpu.eax = eax; cpu.ecx = ecx; cpu.edx = edx; cpu.ebx = ebx; \
        cpu.esp = esp; cpu.ebp = ebp; cpu.esi = esi; cpu.edi = edi; \
        cpu.eflags_saved = cc_eflags(cc_op, cc_a, cc_b, cc_r, cc_c); \
    } while (0)

#define SYNC_IN \
    do { \
        eax = cpu.eax; ecx = cpu.ecx; edx = cpu.edx; ebx = cpu.ebx; \
        esp = cpu.esp; ebp = cpu.ebp; esi = cpu.esi; edi = cpu.edi; \
        cc_op = CCOP(CC_EFL, 2); cc_r = cpu.eflags_saved; \
    } while (0)

#define YIELD_CHECK \
    do { \
        if (UNLIKELY((++cpu.backedge & 0x3FFFu) == 0)) { \
            SYNC_OUT; recomp_yield_check(); SYNC_IN; \
        } \
    } while (0)

/* Additional runtime helpers referenced by lifted code */
void noreturn_trap(u32 addr);
u32 read_cr(const char *name);
void guest_cli(void);
void guest_sti(void);
void fpu_fxam(void);

FORCEINLINE void rep_movs(u32 dst, u32 src, u32 count, int sz) {
    s32 step = cpu.df ? -sz : sz;
    if (!cpu.df && dst < RAM_SIZE && src < RAM_SIZE &&
        (u64)dst + (u64)count * sz <= RAM_SIZE &&
        (u64)src + (u64)count * sz <= RAM_SIZE &&
        (dst >= src + count * sz || src >= dst + count * sz)) {
        memcpy(MEM + dst, MEM + src, (size_t)count * sz);
        return;
    }
    for (u32 k = 0; k < count; k++) {
        if (sz == 1) W8(dst, R8(src));
        else if (sz == 2) W16(dst, R16(src));
        else W32(dst, R32(src));
        dst += step;
        src += step;
    }
}

FORCEINLINE void rep_stos(u32 dst, u32 val, u32 count, int sz) {
    s32 step = cpu.df ? -sz : sz;
    if (!cpu.df && sz == 1 && dst < RAM_SIZE && (u64)dst + count <= RAM_SIZE) {
        memset(MEM + dst, (u8)val, count);
        return;
    }
    if (!cpu.df && sz == 4 && val == 0 && dst < RAM_SIZE && (u64)dst + (u64)count * 4 <= RAM_SIZE) {
        memset(MEM + dst, 0, (size_t)count * 4);
        return;
    }
    for (u32 k = 0; k < count; k++) {
        if (sz == 1) W8(dst, (u8)val);
        else if (sz == 2) W16(dst, (u16)val);
        else W32(dst, val);
        dst += step;
    }
}

/* ------------------------------------------------------------------ */
/* MMX 64-bit integer helpers                                          */
/* ------------------------------------------------------------------ */
typedef union { u64 q; u32 d[2]; s32 sd[2]; u16 w[4]; s16 sw[4]; u8 b[8]; s8 sb[8]; } mm64_t;

FORCEINLINE s16 sat_s16(s32 x) { return x > 32767 ? 32767 : x < -32768 ? -32768 : (s16)x; }
FORCEINLINE s8  sat_s8(s32 x)  { return x > 127 ? 127 : x < -128 ? -128 : (s8)x; }
FORCEINLINE u16 sat_u16(s32 x) { return x > 65535 ? 65535 : x < 0 ? 0 : (u16)x; }
FORCEINLINE u8  sat_u8(s32 x)  { return x > 255 ? 255 : x < 0 ? 0 : (u8)x; }

FORCEINLINE u64 mmx_pand(u64 a, u64 b)  { return a & b; }
FORCEINLINE u64 mmx_pandn(u64 a, u64 b) { return ~a & b; }
FORCEINLINE u64 mmx_por(u64 a, u64 b)   { return a | b; }
FORCEINLINE u64 mmx_pxor(u64 a, u64 b)  { return a ^ b; }

#define MMX_LOOP(name, fld, n, expr) \
    FORCEINLINE u64 mmx_##name(u64 av, u64 bv) { \
        mm64_t a = {.q = av}, b = {.q = bv}, r = {.q = 0}; \
        for (int i = 0; i < (n); i++) r.fld[i] = (expr); \
        return r.q; \
    }

MMX_LOOP(paddb,   b,  8, (u8)(a.b[i] + b.b[i]))
MMX_LOOP(paddw,   w,  4, (u16)(a.w[i] + b.w[i]))
MMX_LOOP(paddd,   d,  2, a.d[i] + b.d[i])
MMX_LOOP(paddsb,  sb, 8, sat_s8((s32)a.sb[i] + b.sb[i]))
MMX_LOOP(paddsw,  sw, 4, sat_s16((s32)a.sw[i] + b.sw[i]))
MMX_LOOP(paddusb, b,  8, sat_u8((s32)a.b[i] + b.b[i]))
MMX_LOOP(paddusw, w,  4, sat_u16((s32)a.w[i] + b.w[i]))

MMX_LOOP(psubb,   b,  8, (u8)(a.b[i] - b.b[i]))
MMX_LOOP(psubw,   w,  4, (u16)(a.w[i] - b.w[i]))
MMX_LOOP(psubd,   d,  2, a.d[i] - b.d[i])
MMX_LOOP(psubsb,  sb, 8, sat_s8((s32)a.sb[i] - b.sb[i]))
MMX_LOOP(psubsw,  sw, 4, sat_s16((s32)a.sw[i] - b.sw[i]))
MMX_LOOP(psubusb, b,  8, sat_u8((s32)a.b[i] - b.b[i]))
MMX_LOOP(psubusw, w,  4, sat_u16((s32)a.w[i] - b.w[i]))

MMX_LOOP(pmullw,  w,  4, (u16)((s32)a.sw[i] * b.sw[i]))
MMX_LOOP(pmulhw,  w,  4, (u16)(((s32)a.sw[i] * b.sw[i]) >> 16))
MMX_LOOP(pmulhuw, w,  4, (u16)(((u32)a.w[i] * b.w[i]) >> 16))

MMX_LOOP(pcmpeqb, b,  8, a.b[i] == b.b[i] ? 0xFF : 0)
MMX_LOOP(pcmpeqw, w,  4, a.w[i] == b.w[i] ? 0xFFFF : 0)
MMX_LOOP(pcmpeqd, d,  2, a.d[i] == b.d[i] ? 0xFFFFFFFFu : 0)
MMX_LOOP(pcmpgtb, b,  8, a.sb[i] > b.sb[i] ? 0xFF : 0)
MMX_LOOP(pcmpgtw, w,  4, a.sw[i] > b.sw[i] ? 0xFFFF : 0)
MMX_LOOP(pcmpgtd, d,  2, a.sd[i] > b.sd[i] ? 0xFFFFFFFFu : 0)

MMX_LOOP(pavgb,   b,  8, (u8)(((u32)a.b[i] + b.b[i] + 1) >> 1))
MMX_LOOP(pavgw,   w,  4, (u16)(((u32)a.w[i] + b.w[i] + 1) >> 1))
MMX_LOOP(pminsw,  sw, 4, a.sw[i] < b.sw[i] ? a.sw[i] : b.sw[i])
MMX_LOOP(pmaxsw,  sw, 4, a.sw[i] > b.sw[i] ? a.sw[i] : b.sw[i])
MMX_LOOP(pminub,  b,  8, a.b[i] < b.b[i] ? a.b[i] : b.b[i])
MMX_LOOP(pmaxub,  b,  8, a.b[i] > b.b[i] ? a.b[i] : b.b[i])

FORCEINLINE u64 mmx_pmaddwd(u64 av, u64 bv) {
    mm64_t a = {.q = av}, b = {.q = bv}, r;
    r.sd[0] = (s32)a.sw[0] * b.sw[0] + (s32)a.sw[1] * b.sw[1];
    r.sd[1] = (s32)a.sw[2] * b.sw[2] + (s32)a.sw[3] * b.sw[3];
    return r.q;
}
FORCEINLINE u64 mmx_psadbw(u64 av, u64 bv) {
    mm64_t a = {.q = av}, b = {.q = bv};
    u32 s = 0;
    for (int i = 0; i < 8; i++) s += (u32)(a.b[i] > b.b[i] ? a.b[i] - b.b[i] : b.b[i] - a.b[i]);
    return (u64)(u16)s;
}
FORCEINLINE u64 mmx_punpcklbw(u64 av, u64 bv) {
    mm64_t a = {.q = av}, b = {.q = bv}, r;
    for (int i = 0; i < 4; i++) { r.b[2*i] = a.b[i]; r.b[2*i+1] = b.b[i]; }
    return r.q;
}
FORCEINLINE u64 mmx_punpckhbw(u64 av, u64 bv) {
    mm64_t a = {.q = av}, b = {.q = bv}, r;
    for (int i = 0; i < 4; i++) { r.b[2*i] = a.b[i+4]; r.b[2*i+1] = b.b[i+4]; }
    return r.q;
}
FORCEINLINE u64 mmx_punpcklwd(u64 av, u64 bv) {
    mm64_t a = {.q = av}, b = {.q = bv}, r;
    r.w[0] = a.w[0]; r.w[1] = b.w[0]; r.w[2] = a.w[1]; r.w[3] = b.w[1];
    return r.q;
}
FORCEINLINE u64 mmx_punpckhwd(u64 av, u64 bv) {
    mm64_t a = {.q = av}, b = {.q = bv}, r;
    r.w[0] = a.w[2]; r.w[1] = b.w[2]; r.w[2] = a.w[3]; r.w[3] = b.w[3];
    return r.q;
}
FORCEINLINE u64 mmx_punpckldq(u64 av, u64 bv) {
    mm64_t a = {.q = av}, b = {.q = bv}, r;
    r.d[0] = a.d[0]; r.d[1] = b.d[0];
    return r.q;
}
FORCEINLINE u64 mmx_punpckhdq(u64 av, u64 bv) {
    mm64_t a = {.q = av}, b = {.q = bv}, r;
    r.d[0] = a.d[1]; r.d[1] = b.d[1];
    return r.q;
}
FORCEINLINE u64 mmx_packsswb(u64 av, u64 bv) {
    mm64_t a = {.q = av}, b = {.q = bv}, r;
    for (int i = 0; i < 4; i++) { r.sb[i] = sat_s8(a.sw[i]); r.sb[i+4] = sat_s8(b.sw[i]); }
    return r.q;
}
FORCEINLINE u64 mmx_packuswb(u64 av, u64 bv) {
    mm64_t a = {.q = av}, b = {.q = bv}, r;
    for (int i = 0; i < 4; i++) { r.b[i] = sat_u8(a.sw[i]); r.b[i+4] = sat_u8(b.sw[i]); }
    return r.q;
}
FORCEINLINE u64 mmx_packssdw(u64 av, u64 bv) {
    mm64_t a = {.q = av}, b = {.q = bv}, r;
    r.sw[0] = sat_s16(a.sd[0]); r.sw[1] = sat_s16(a.sd[1]);
    r.sw[2] = sat_s16(b.sd[0]); r.sw[3] = sat_s16(b.sd[1]);
    return r.q;
}
FORCEINLINE u64 mmx_psllw(u64 av, u32 n) {
    if (n > 15) return 0;
    mm64_t a = {.q = av}, r;
    for (int i = 0; i < 4; i++) r.w[i] = (u16)(a.w[i] << n);
    return r.q;
}
FORCEINLINE u64 mmx_psrlw(u64 av, u32 n) {
    if (n > 15) return 0;
    mm64_t a = {.q = av}, r;
    for (int i = 0; i < 4; i++) r.w[i] = (u16)(a.w[i] >> n);
    return r.q;
}
FORCEINLINE u64 mmx_psraw(u64 av, u32 n) {
    if (n > 15) n = 15;
    mm64_t a = {.q = av}, r;
    for (int i = 0; i < 4; i++) r.sw[i] = (s16)(a.sw[i] >> n);
    return r.q;
}
FORCEINLINE u64 mmx_pslld(u64 av, u32 n) {
    if (n > 31) return 0;
    mm64_t a = {.q = av}, r;
    r.d[0] = a.d[0] << n; r.d[1] = a.d[1] << n;
    return r.q;
}
FORCEINLINE u64 mmx_psrld(u64 av, u32 n) {
    if (n > 31) return 0;
    mm64_t a = {.q = av}, r;
    r.d[0] = a.d[0] >> n; r.d[1] = a.d[1] >> n;
    return r.q;
}
FORCEINLINE u64 mmx_psrad(u64 av, u32 n) {
    if (n > 31) n = 31;
    mm64_t a = {.q = av}, r;
    r.sd[0] = a.sd[0] >> n; r.sd[1] = a.sd[1] >> n;
    return r.q;
}
FORCEINLINE u64 mmx_psllq(u64 av, u32 n) { return n > 63 ? 0 : (av << n); }
FORCEINLINE u64 mmx_psrlq(u64 av, u32 n) { return n > 63 ? 0 : (av >> n); }
FORCEINLINE u64 mmx_pshufw(u64 sv, u32 imm) {
    mm64_t s = {.q = sv}, r;
    r.w[0] = s.w[imm & 3]; r.w[1] = s.w[(imm >> 2) & 3];
    r.w[2] = s.w[(imm >> 4) & 3]; r.w[3] = s.w[(imm >> 6) & 3];
    return r.q;
}
FORCEINLINE u32 mmx_pmovmskb(u64 sv) {
    mm64_t s = {.q = sv};
    u32 m = 0;
    for (int i = 0; i < 8; i++) m |= ((s.b[i] >> 7) & 1u) << i;
    return m;
}
