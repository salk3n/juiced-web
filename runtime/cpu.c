/* Core CPU runtime, memory access slow-paths, FPU helpers, and function dispatch. */
#include "recomp.h"
#include "kernel.h"
#include "nv2a.h"
#include <stdio.h>
#include <stdlib.h>
#ifdef __EMSCRIPTEN__
#include <emscripten.h>
#endif

u8 *MEM = NULL;
_Thread_local CPU cpu;

/* Direct lookup hash/array for guest function entries (base 0x10000 .. 0x3C0000) */
#define CODE_LUT_MAX 0x00400000u
static gfn_t *g_fn_lut = NULL;

void runtime_init_dispatch(void) {
    if (!g_fn_lut) {
        g_fn_lut = (gfn_t *)calloc(CODE_LUT_MAX, sizeof(gfn_t));
    }
    for (u32 i = 0; i < g_guest_func_count; i++) {
        u32 a = g_guest_funcs[i].addr;
        if (a < CODE_LUT_MAX) g_fn_lut[a] = g_guest_funcs[i].fn;
    }
}

gfn_t lookup_guest_fn(u32 addr) {
    if (addr < CODE_LUT_MAX && g_fn_lut) return g_fn_lut[addr];
    return NULL;
}

static u32 g_unmapped_calls = 0;

void dispatch(u32 target) {
    if (IS_KERNEL_THUNK(target)) {
        u32 ord = target & 0xFFFu;
        kernel_dispatch_ordinal(ord);
        return;
    }
    if (target < CODE_LUT_MAX && g_fn_lut) {
        gfn_t fn = g_fn_lut[target];
        if (LIKELY(fn != NULL)) {
            static int disp_log = 0;
            if (++disp_log <= 40) {
                printf("[CALL] indirect -> 0x%08X (esp=0x%08X ebp=0x%08X)\n", target, cpu.esp, cpu.ebp);
            }
            fn();
            return;
        }
    }
    if (++g_unmapped_calls <= 64) {
        u32 ret = (cpu.esp < RAM_SIZE - 3) ? R32(cpu.esp) : 0;
        printf("[DISPATCH] Unmapped call target=0x%08X ret=0x%08X esp=0x%08X (#%u)\n",
               target, ret, cpu.esp, g_unmapped_calls);
    }
    /* Pop return address so caller can keep running if it was a stdcall/cdecl 0-arg stub,
       or halt if target is 0 / bogus */
    if (target == 0 || g_unmapped_calls > 500) {
        printf("[DISPATCH] Halting thread %u on bogus target 0x%08X\n", cpu.thread_id, target);
        kernel_halt_current_thread();
        return;
    }
    cpu.esp += 4;
    cpu.eax = 0;
}

/* ------------------------------------------------------------------ */
/* Memory slow paths (MMIO: NV2A 0xFD000000, APU 0xFE800000, mirrors)  */
/* ------------------------------------------------------------------ */
u32 mem_rd_slow(u32 a, int size) {
    /* Upper 64 MB of 128 MB guest RAM + 0x80000000..0x87FFFFFF physical & 0xF0000000..0xF7FFFFFF WC mirrors */
    if (a < EXT_RAM_SIZE || (a >= 0x80000000u && a < 0x88000000u) || (a >= 0xF0000000u && a < 0xF8000000u)) {
        u32 p = a & EXT_RAM_MASK;
        if (p + (u32)size <= EXT_RAM_SIZE) {
            if (size == 1) return MEM[p];
            if (size == 2) return *(u16u *)(MEM + p);
            return *(u32u *)(MEM + p);
        }
    }
    /* NV2A GPU MMIO: 0xFD000000 .. 0xFDFFFFFF */
    if (a >= 0xFD000000u && a < 0xFE000000u) {
        return nv2a_mmio_read(a - 0xFD000000u, size);
    }
    /* MCPX APU MMIO: 0xFE800000 .. 0xFE8FFFFF */
    if (a >= 0xFE800000u && a < 0xFE900000u) {
        return apu_mmio_read(a - 0xFE800000u, size);
    }
    /* AC97 Audio Codec MMIO: 0xFEC00000 .. 0xFEC00FFF */
    if (a >= 0xFEC00000u && a < 0xFEC01000u) {
        u32 off = a - 0xFEC00000u;
        if (off == 0x12C) return 0x00000002u; /* GLOB_CNT: Cold reset inactive */
        if (off == 0x130) return 0x00000300u; /* GLOB_STA: Primary & secondary codec ready */
        if (off == 0x134) return 0x00000000u; /* CAS: Codec access semaphore free */
        return 0;
    }
    /* USB / OHCI: 0xFED00000 .. 0xFED0FFFF */
    if (a >= 0xFED00000u && a < 0xFED10000u) {
        return usb_mmio_read(a - 0xFED00000u, size);
    }
    static int warn_rd = 0;
    if (++warn_rd <= 32) {
        printf("[MEM] Unmapped read%d @ 0x%08X (esp=0x%08X ebp=0x%08X eax=0x%08X)\n",
               size * 8, a, cpu.esp, cpu.ebp, cpu.eax);
    }
    return 0;
}

void mem_wr_slow(u32 a, u32 v, int size) {
    if (a < EXT_RAM_SIZE || (a >= 0x80000000u && a < 0x88000000u) || (a >= 0xF0000000u && a < 0xF8000000u)) {
        u32 p = a & EXT_RAM_MASK;
        if (p + (u32)size <= EXT_RAM_SIZE) {
            if (size == 1) MEM[p] = (u8)v;
            else if (size == 2) *(u16u *)(MEM + p) = (u16)v;
            else *(u32u *)(MEM + p) = v;
            return;
        }
    }
    if (a >= 0xFD000000u && a < 0xFE000000u) {
        nv2a_mmio_write(a - 0xFD000000u, v, size);
        return;
    }
    if (a >= 0xFE800000u && a < 0xFE900000u) {
        apu_mmio_write(a - 0xFE800000u, v, size);
        return;
    }
    if (a >= 0xFEC00000u && a < 0xFEC01000u) {
        return;
    }
    if (a >= 0xFED00000u && a < 0xFED10000u) {
        usb_mmio_write(a - 0xFED00000u, v, size);
        return;
    }
    static int warn_wr = 0;
    if (++warn_wr <= 32) {
        printf("[MEM] Unmapped write%d @ 0x%08X = 0x%X (esp=0x%08X ebp=0x%08X)\n",
               size * 8, a, v, cpu.esp, cpu.ebp);
    }
}

u64 mem_rd64_slow(u32 a) {
    u64 lo = mem_rd_slow(a, 4);
    u64 hi = mem_rd_slow(a + 4, 4);
    return lo | (hi << 32);
}

void mem_wr64_slow(u32 a, u64 v) {
    mem_wr_slow(a, (u32)v, 4);
    mem_wr_slow(a + 4, (u32)(v >> 32), 4);
}

/* ------------------------------------------------------------------ */
/* Misc CPU instructions                                               */
/* ------------------------------------------------------------------ */
void recomp_yield_check(void) {
    kernel_CheckTimersAndYield();
#ifdef __EMSCRIPTEN__
    static u32 yield_div = 0;
    if (!kernel_in_worker() && (++yield_div & 0xFFFu) == 0) {
        emscripten_sleep(0);
    }
#endif
}

void unhandled_insn(u32 addr, const char *what) {
    static int cnt = 0;
    if (++cnt <= 32) printf("[CPU] Unhandled insn @ 0x%08X: %s\n", addr, what);
}

void noreturn_trap(u32 addr) {
    printf("[CPU] Noreturn trap reached @ 0x%08X\n", addr);
    kernel_halt_current_thread();
}

u32 read_cr(const char *name) {
    (void)name;
    return 0x8001003Bu; /* CR0 protected mode + paging + FPU/SSE enabled */
}

void guest_cli(void) {}
void guest_sti(void) {}

void x86_cpuid(u32 *a, u32 *b, u32 *c, u32 *d) {
    u32 leaf = *a;
    if (leaf == 0) {
        *a = 2;
        *b = 0x756E6547u; /* Genu */
        *d = 0x49656E69u; /* ineI */
        *c = 0x6C65746Eu; /* ntel */
    } else if (leaf == 1) {
        *a = 0x0000068Au; /* Pentium III Coppermine (Xbox CPU) */
        *b = 0;
        *c = 0;
        *d = 0x0383F9FFu; /* FPU, TSC, MSR, CX8, CMOV, MMX, FXSR, SSE */
    } else {
        *a = *b = *c = *d = 0;
    }
}

u64 x86_rdtsc(void) {
    return kernel_rdtsc();
}

u32 x86_in(u32 port, int size) {
    (void)port; (void)size;
    return 0;
}

void x86_out(u32 port, u32 v, int size) {
    (void)port; (void)v; (void)size;
}

void x86_int(u32 addr, int n) {
    static int cnt = 0;
    if (++cnt <= 16) printf("[CPU] INT %d @ 0x%08X\n", n, addr);
}

/* ------------------------------------------------------------------ */
/* x87 extended precision (80-bit) & state helpers                     */
/* ------------------------------------------------------------------ */
s64 f_round_int(f64 v) {
    if (!(v >= -9223372036854775808.0 && v < 9223372036854775808.0)) return INT64_MIN;
    switch ((cpu.fcw >> 10) & 3) {
    case 0: return (s64)nearbyint(v);
    case 1: return (s64)floor(v);
    case 2: return (s64)ceil(v);
    default: return (s64)trunc(v);
    }
}

f64 f80_load(u32 a) {
    u64 mant = R64(a);
    u16 se = R16(a + 8);
    int sign = (se >> 15) & 1;
    int exp = se & 0x7FFF;
    if (exp == 0 && mant == 0) return sign ? -0.0 : 0.0;
    if (exp == 0x7FFF) {
        if ((mant & 0x7FFFFFFFFFFFFFFFull) == 0) return sign ? -INFINITY : INFINITY;
        return NAN;
    }
    f64 v = ldexp((f64)mant, exp - 16383 - 63);
    return sign ? -v : v;
}

void f80_store(u32 a, f64 v) {
    if (isnan(v)) {
        W64(a, 0xC000000000000000ull);
        W16(a + 8, 0x7FFF);
        return;
    }
    int sign = signbit(v) ? 1 : 0;
    if (isinf(v)) {
        W64(a, 0x8000000000000000ull);
        W16(a + 8, (u16)((sign << 15) | 0x7FFF));
        return;
    }
    if (v == 0.0) {
        W64(a, 0);
        W16(a + 8, (u16)(sign << 15));
        return;
    }
    if (sign) v = -v;
    int e;
    f64 m = frexp(v, &e); /* m in [0.5, 1) */
    int exp80 = e - 1 + 16383;
    if (exp80 <= 0) {
        W64(a, 0);
        W16(a + 8, (u16)(sign << 15));
        return;
    }
    if (exp80 >= 0x7FFF) {
        W64(a, 0x8000000000000000ull);
        W16(a + 8, (u16)((sign << 15) | 0x7FFF));
        return;
    }
    u64 mant = (u64)ldexp(m, 64);
    W64(a, mant);
    W16(a + 8, (u16)((sign << 15) | exp80));
}

void fpu_fxam(void) {
    f64 v = FST(0);
    u16 c1 = signbit(v) ? 0x0200 : 0;
    u16 cc = 0;
    if (isnan(v)) cc = 0x0100;           /* C0=1 */
    else if (isinf(v)) cc = 0x0500;      /* C2=1, C0=1 */
    else if (v == 0.0) cc = 0x4000;      /* C3=1 */
    else cc = 0x0400;                    /* normal: C2=1 */
    cpu.fsw = (cpu.fsw & ~0x4700) | c1 | cc;
}

void fpu_fnstenv(u32 a) {
    W32(a + 0, cpu.fcw);
    W32(a + 4, fnstsw());
    W32(a + 8, 0xFFFFu);
    for (int i = 12; i < 28; i += 4) W32(a + i, 0);
}

void fpu_fldenv(u32 a) {
    cpu.fcw = R16(a + 0);
    u16 sw = R16(a + 4);
    cpu.fsw = sw & ~0x3800;
    cpu.top = (sw >> 11) & 7;
}

void fpu_fsave(u32 a, int full) {
    fpu_fnstenv(a);
    if (full) {
        for (int i = 0; i < 8; i++) f80_store(a + 28 + i * 10, FST(i));
    }
    cpu.fcw = 0x037F; cpu.fsw = 0; cpu.top = 0;
}

void fpu_frstor(u32 a, int full) {
    fpu_fldenv(a);
    if (full) {
        for (int i = 0; i < 8; i++) FST(i) = f80_load(a + 28 + i * 10);
    }
}

void fpu_fxsave(u32 a) {
    memset(HOSTPTR(a), 0, 512);
    W16(a + 0, cpu.fcw);
    W16(a + 2, fnstsw());
    W32(a + 24, cpu.mxcsr);
    for (int i = 0; i < 8; i++) f80_store(a + 32 + i * 16, FST(i));
    for (int i = 0; i < 8; i++) xmm_store(a + 160 + i * 16, cpu.xmm[i]);
}

void fpu_fxrstor(u32 a) {
    cpu.fcw = R16(a + 0);
    u16 sw = R16(a + 2);
    cpu.fsw = sw & ~0x3800;
    cpu.top = (sw >> 11) & 7;
    cpu.mxcsr = R32(a + 24);
    for (int i = 0; i < 8; i++) FST(i) = f80_load(a + 32 + i * 16);
    for (int i = 0; i < 8; i++) cpu.xmm[i] = xmm_load(a + 160 + i * 16);
}
