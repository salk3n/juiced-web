/* NV2A GPU (Direct3D 8 hardware interface), MCPX APU, and USB/XPP controller emulation.
 *
 * Since D3D8LTCG is statically recompiled inside default.xbe, it talks directly to NV2A
 * MMIO registers (0xFD000000) and submits Kelvin (0x097) DMA pushbuffers in guest RAM.
 * This module:
 *   1. Emulates PMC, PBUS, PTIMER, PFB, PCRTC, PRAMDAC, PFIFO, PGRAPH MMIO registers so
 *      D3D8 Direct3D_CreateDevice / Present / VBlank synchronization never deadlocks.
 *   2. Parses PFIFO DMA pushbuffers (non-increasing, increasing, jump, call/ret) and
 *      executes Kelvin 3D / 2D surface clears, inline vertex draws, indexed/array vertex
 *      buffer draws, texture & render-target state, and framebuffer presentation.
 *   3. Renders into the guest color surface in RAM AND converts/presents a 640x480 RGBA
 *      output buffer ready for WebGL2 / Canvas upload in the browser.
 */
#include "recomp.h"
#include "kernel.h"
#include "nv2a.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#ifdef __EMSCRIPTEN__
#include <emscripten.h>
#endif

/* NV2A MMIO block bases (offsets from 0xFD000000) */
#define NV_PMC_BASE      0x000000u
#define NV_PBUS_BASE     0x001000u
#define NV_PFIFO_BASE    0x002000u
#define NV_PTIMER_BASE   0x009000u
#define NV_PFB_BASE      0x100000u
#define NV_PGRAPH_BASE   0x400000u
#define NV_PCRTC_BASE    0x600000u
#define NV_PRAMDAC_BASE  0x680000u
#define NV_USER_BASE     0x800000u /* Channel 0 PIO / DMA control: PUT=0x40, GET=0x44, REF=0x48 */

/* Key Kelvin (NV097) methods */
#define NV097_NO_OPERATION                   0x0100
#define NV097_WAIT_FOR_IDLE                  0x0110
#define NV097_FLIP_INCREMENT_WRITE           0x012C
#define NV097_FLIP_STALL                     0x0130
#define NV097_SET_SURFACE_CLIP_HORIZONTAL    0x0200
#define NV097_SET_SURFACE_CLIP_VERTICAL      0x0204
#define NV097_SET_SURFACE_FORMAT             0x0208
#define NV097_SET_SURFACE_PITCH              0x020C
#define NV097_SET_SURFACE_COLOR_OFFSET       0x0210
#define NV097_SET_SURFACE_ZETA_OFFSET        0x0214
#define NV097_SET_CLEAR_RECT_HORIZONTAL      0x01D8
#define NV097_SET_CLEAR_RECT_VERTICAL        0x01DC
#define NV097_SET_ZSTENCIL_CLEAR_VALUE       0x01CC
#define NV097_SET_COLOR_CLEAR_VALUE          0x01D0
#define NV097_CLEAR_SURFACE                  0x01D4
#define NV097_SET_VIEWPORT_OFFSET            0x0A20 /* 4 floats */
#define NV097_SET_VIEWPORT_SCALE             0x0AF0 /* 4 floats */
#define NV097_SET_TRANSFORM_EXECUTION_MODE   0x1E94
#define NV097_SET_COMPOSITE_MATRIX           0x0680 /* 16 floats */
#define NV097_SET_PROJECTION_MATRIX          0x06C0
#define NV097_SET_MODEL_VIEW_MATRIX          0x0480
#define NV097_SET_VERTEX_DATA_ARRAY_OFFSET   0x1720 /* 16 * 4 */
#define NV097_SET_VERTEX_DATA_ARRAY_FORMAT   0x1760 /* 16 * 4 */
#define NV097_SET_BEGIN_END                  0x17FC
#define NV097_ARRAY_ELEMENT16                0x1800
#define NV097_ARRAY_ELEMENT32                0x1808
#define NV097_DRAW_ARRAYS                    0x1810
#define NV097_INLINE_ARRAY                   0x1818
#define NV097_SET_VERTEX4F                   0x1500
#define NV097_SET_VERTEX3F                   0x1518
#define NV097_SET_VERTEX_DATA4UB             0x1940
#define NV097_SET_VERTEX_DATA2F_M            0x1880
#define NV097_SET_VERTEX_DATA4F_M            0x1A00
#define NV097_SET_TEXTURE_OFFSET             0x1B00 /* stride 0x40 * 4 stages */
#define NV097_SET_TEXTURE_FORMAT             0x1B04
#define NV097_SET_TEXTURE_ADDRESS            0x1B08
#define NV097_SET_TEXTURE_CONTROL0           0x1B0C
#define NV097_SET_TEXTURE_CONTROL1           0x1B10
#define NV097_SET_TEXTURE_FILTER             0x1B14
#define NV097_SET_TEXTURE_IMAGE_RECT         0x1B1C
#define NV097_SET_TEXTURE_PALETTE            0x1B20
#define NV097_SET_CONTEXT_DMA_SEMAPHORE      0x019C
#define NV097_SET_SEMAPHORE_OFFSET           0x1D6C
#define NV097_BACK_END_WRITE_SEMAPHORE_RELEASE 0x1D70
#define NV097_SET_REFERENCE                  0x0050

#define DISP_MAX_W 1280
#define DISP_MAX_H 720

typedef struct {
    u32 offset;
    u32 format;
    u32 addr;
    u32 control0;
    u32 pitch;
    u32 width, height;
    u32 palette;
} nv_tex_t;

typedef struct {
    u32 offset;
    u32 type;
    u32 count;
    u32 stride;
} nv_vattr_t;

static struct {
    u32 pmc_intr;
    u32 pmc_intr_en;
    u32 pcrtc_start;
    u32 present_fb;
    u32 pcrtc_intr;
    u32 pcrtc_intr_en;
    u32 pgraph_intr;
    u32 pgraph_intr_en;

    /* PFIFO DMA */
    u32 dma_put;
    u32 dma_get;
    u32 dma_ref;
    u32 dma_subr_ret;
    int dma_subr_active;
    u32 subchan_obj[8];

    /* Surface / Render target */
    u32 disp_w, disp_h;
    u32 clip_x, clip_y, clip_w, clip_h;
    u32 surf_fmt;      /* color format bits 0..3 */
    u32 color_pitch;
    u32 zeta_pitch;
    u32 color_offset;
    u32 zeta_offset;
    u32 clear_rect_x0, clear_rect_x1;
    u32 clear_rect_y0, clear_rect_y1;
    u32 clear_color;
    u32 clear_zstencil;
    u32 semaphore_ctx_dma;
    u32 semaphore_base;
    u32 semaphore_off;
    u32 last_sem_val;

    /* Transform / Viewport */
    f32 vp_off[4];
    f32 vp_scale[4];
    f32 comp_mat[16];
    int has_comp_mat;
    u32 exec_mode; /* NV097_SET_TRANSFORM_EXECUTION_MODE */
    u32 combiner_icw[8];
    u32 combiner_ocw[8];
    u32 shader_stage_prog;
    int has_shader_stage_prog;
    int blend_enable;
    u32 blend_src;
    u32 blend_dst;
    u32 blend_color;
    int depth_test;
    int depth_mask;
    u32 depth_func;
    int cull_enable;
    u32 vtx_base_offset;
    u32 vtx_base_index;
    u32 comb_f0;
    u32 comb_f1;
    u32 comb_alpha_icw[8];
    u32 comb_color_icw[8];
    u32 comb_ctrl;
    u32 comb_final_cw0;
    u32 comb_final_cw1;

    /* Programmable Vertex Shader (NV2A VSH) */
    u32 vsh_prog[256][4];
    f32 vsh_const[256][4];
    u32 vsh_load_idx, vsh_load_sub;
    u32 vsh_const_idx, vsh_const_sub;
    u32 vsh_start_idx;
    int vsh_has_prog;

    /* Vertex attributes & inline assembly */
    nv_vattr_t vattr[16];
    u32 prim_mode;
    int batch_has_color;
    f32 cur_attr[16][4];
    u32 inline_raw_cnt;
    u32 vtx_cnt;

    nv_tex_t tex[4];

    /* VBlank & ISR */
    u32 vblank_count;
    u32 flip_read;
    u32 flip_write;
    u32 frame_count;
    u32 draw_calls;
    u32 isr_fn;
    u32 isr_ctx;
} nv;

#define MAX_VTX_RING 65536
#define MAX_INLINE_RAW 16384
static struct { f32 x, y, z, w, r, g, b, a, u, v; } g_vtx_ring[MAX_VTX_RING];
static u32 g_inline_raw[MAX_INLINE_RAW];
static f32 g_zbuf[1280 * 1024];
static u8  g_rgba_frame[DISP_MAX_W * DISP_MAX_H * 4];
static u32 g_morton_x[512], g_morton_y[512];
static int g_morton_ready = 0;

static void init_morton_lut(void) {
    if (g_morton_ready) return;
    for (u32 i = 0; i < 512; i++) {
        u32 mx = 0, my = 0;
        for (u32 b = 0; b < 9; b++) {
            mx |= ((i >> b) & 1u) << (b * 2);
            my |= ((i >> b) & 1u) << (b * 2 + 1);
        }
        g_morton_x[i] = mx;
        g_morton_y[i] = my;
    }
    g_morton_ready = 1;
}
static u8 *g_nv_mmio = NULL;   /* 8 MB backing store for NV2A MMIO 0x000000..0x7FFFFF */
static u8 *g_apu_mmio = NULL;  /* 1 MB backing store for MCPX APU MMIO 0x000000..0x0FFFFF */

void nv2a_init(void) {
    memset(&nv, 0, sizeof(nv));
    if (!g_nv_mmio)  g_nv_mmio  = (u8 *)calloc(1, 0x800000);
    else memset(g_nv_mmio, 0, 0x800000);
    if (!g_apu_mmio) g_apu_mmio = (u8 *)calloc(1, 0x100000);
    else memset(g_apu_mmio, 0, 0x100000);
    /* Default NV2A hardware straps / PCI config in PBUS (0x1800) & PRAMDAC clocks (0x680504) */
    *(u32u *)(g_nv_mmio + 0x001800) = 0x02A010DEu;
    *(u32u *)(g_nv_mmio + 0x001808) = 0x030000A1u;
    *(u32u *)(g_nv_mmio + 0x680504) = 0x00011C01u; /* MPLL clock dividers */
    *(u32u *)(g_nv_mmio + 0x680508) = 0x00011C01u; /* VPLL */
    *(u32u *)(g_nv_mmio + 0x68050C) = 0x00011C01u; /* NVPLL */
    nv.disp_w = 640;
    nv.disp_h = 480;
    nv.clip_w = 640;
    nv.clip_h = 480;
    nv.color_pitch = 640 * 4;
    nv.zeta_pitch  = 640 * 4;
    nv.color_offset = 0;
    nv.pcrtc_start  = 0;
    nv.present_fb   = 0;
    nv.vp_scale[0] = 320.0f; nv.vp_scale[1] = -240.0f; nv.vp_scale[2] = 0.5f; nv.vp_scale[3] = 0.0f;
    nv.vp_off[0]   = 320.0f; nv.vp_off[1]   = 240.0f;  nv.vp_off[2]   = 0.5f; nv.vp_off[3]   = 0.0f;
    for (int i = 0; i < 16; i++) {
        nv.cur_attr[i][0] = nv.cur_attr[i][1] = nv.cur_attr[i][2] = 0.0f;
        nv.cur_attr[i][3] = 1.0f;
    }
    nv.cur_attr[3][0] = nv.cur_attr[3][1] = nv.cur_attr[3][2] = nv.cur_attr[3][3] = 1.0f; /* diffuse white */
    init_morton_lut();
    nv.depth_mask = 1;
    nv.depth_func = 0x0203u; /* LEQUAL */
    memset(g_rgba_frame, 0, sizeof(g_rgba_frame));
}

void nv2a_set_vblank_isr(u32 isr_fn, u32 service_ctx) {
    nv.isr_fn = isr_fn;
    nv.isr_ctx = service_ctx;
    printf("[NV2A] Registered GPU ISR=0x%08X ctx=0x%08X\n", isr_fn, service_ctx);
}

u32 nv2a_get_framebuffer_addr(void) {
    return nv.present_fb ? nv.present_fb : (nv.pcrtc_start ? nv.pcrtc_start : nv.color_offset);
}
void nv2a_get_display_size(u32 *w, u32 *h) { *w = nv.disp_w; *h = nv.disp_h; }
u32 nv2a_get_frame_count(void) { return nv.frame_count; }

/* ------------------------------------------------------------------ */
/* Software rasterizer & texture sampler into guest color_offset       */
/* Ensures 2D UI, splashes, quads, and 3D menus appear in RAM & WebGL  */
/* ------------------------------------------------------------------ */
static inline u32 morton2d(u32 x, u32 y, u32 w, u32 h) {
    if (w == h && w <= 512) return g_morton_x[x] | g_morton_y[y];
    u32 off = 0, bit = 1;
    u32 mx = w - 1, my = h - 1;
    while (mx || my) {
        if (mx) { off |= (x & 1) ? bit : 0; x >>= 1; mx >>= 1; bit <<= 1; }
        if (my) { off |= (y & 1) ? bit : 0; y >>= 1; my >>= 1; bit <<= 1; }
    }
    return off;
}

static u32 sample_tex0(f32 u, f32 v) {
    nv_tex_t *t = &nv.tex[0];
    if (!(t->control0 & 0x40000000u) || t->offset == 0 || t->offset >= EXT_RAM_SIZE) return 0xFFFFFFFFu;
    u32 fmt = (t->format >> 8) & 0xFF;
    int is_linear = (fmt == 0x12 || fmt == 0x1E || fmt == 0x11 || fmt == 0x10 || fmt == 0x2E ||
                     fmt == 0x19 || fmt == 0x1B || fmt == 0x1D || fmt == 0x24 || fmt == 0x25);
    u32 w = is_linear && t->width ? t->width : (1u << ((t->format >> 20) & 0xF));
    u32 h = is_linear && t->height ? t->height : (1u << ((t->format >> 24) & 0xF));
    if (w == 0 || w > 4096) w = 256;
    if (h == 0 || h > 4096) h = 256;

    s32 ix, iy;
    if (is_linear) {
        /* NV2A linear textures use unnormalized pixel texcoords! */
        ix = (u >= 0.0f && u <= 2.0f && w > 4) ? (s32)(u * (f32)w) : (s32)u;
        iy = (v >= 0.0f && v <= 2.0f && h > 4) ? (s32)(v * (f32)h) : (s32)v;
    } else {
        u32 um = t->addr & 0xFu;
        u32 vm = (t->addr >> 8) & 0xFu;
        if (um == 3 || um == 4) { u = fminf(fmaxf(u, 0.0f), 0.99999f); }
        else if (u == 1.0f) { u = 0.99999f; }
        else { u = u - floorf(u); }
        if (vm == 3 || vm == 4) { v = fminf(fmaxf(v, 0.0f), 0.99999f); }
        else if (v == 1.0f) { v = 0.99999f; }
        else { v = v - floorf(v); }
        ix = (s32)(u * (f32)w);
        iy = (s32)(v * (f32)h);
    }
    if (ix < 0) ix = 0; else if ((u32)ix >= w) ix = (s32)w - 1;
    if (iy < 0) iy = 0; else if ((u32)iy >= h) iy = (s32)h - 1;
    u32 base = t->offset & EXT_RAM_MASK;
    u32 pitch = t->pitch ? t->pitch : w * 4;

    switch (fmt) {
    case 0x06: /* Swizzled A8R8G8B8 */
    case 0x07: /* Swizzled X8R8G8B8 */ {
        u32 idx = morton2d((u32)ix, (u32)iy, w, h);
        u32 a = base + idx * 4;
        u32 c = (a + 4 <= EXT_RAM_SIZE) ? *(u32u *)(MEM + a) : 0xFFFFFFFFu;
        return (fmt == 0x07) ? (c | 0xFF000000u) : c;
    }
    case 0x12: /* Linear A8R8G8B8 */
    case 0x1E: /* Linear X8R8G8B8 */ {
        u32 a = base + (u32)iy * pitch + (u32)ix * 4;
        u32 c = (a + 4 <= EXT_RAM_SIZE) ? *(u32u *)(MEM + a) : 0xFFFFFFFFu;
        return (fmt == 0x1E) ? (c | 0xFF000000u) : c;
    }
    case 0x05: /* Swizzled R5G6B5 */
    case 0x11: /* Linear R5G6B5 */ {
        u32 a = (fmt == 0x05) ? base + morton2d((u32)ix, (u32)iy, w, h) * 2
                              : base + (u32)iy * (t->pitch ? t->pitch : w * 2) + (u32)ix * 2;
        u16 p = (a + 2 <= EXT_RAM_SIZE) ? *(u16u *)(MEM + a) : 0xFFFF;
        u32 r = ((p >> 11) & 31) * 255 / 31;
        u32 g = ((p >> 5)  & 63) * 255 / 63;
        u32 b = (p & 31) * 255 / 31;
        return 0xFF000000u | (r << 16) | (g << 8) | b;
    }
    case 0x04: /* Swizzled A4R4G4B4 */
    case 0x1D: /* Linear A4R4G4B4 */ {
        u32 a = (fmt == 0x04) ? base + morton2d((u32)ix, (u32)iy, w, h) * 2
                              : base + (u32)iy * (t->pitch ? t->pitch : w * 2) + (u32)ix * 2;
        u16 p = (a + 2 <= EXT_RAM_SIZE) ? *(u16u *)(MEM + a) : 0xFFFF;
        u32 al = ((p >> 12) & 15) * 17;
        u32 r  = ((p >> 8)  & 15) * 17;
        u32 g  = ((p >> 4)  & 15) * 17;
        u32 b  = (p & 15) * 17;
        return (al << 24) | (r << 16) | (g << 8) | b;
    }
    case 0x0B: /* Swizzled P8 paletted */ {
        u32 a = base + morton2d((u32)ix, (u32)iy, w, h);
        u8 idx = (a < EXT_RAM_SIZE) ? MEM[a] : 0;
        u32 pal = (t->palette & ~0x3Fu) & EXT_RAM_MASK;
        return (pal + (u32)idx * 4 + 4 <= EXT_RAM_SIZE) ? *(u32u *)(MEM + pal + idx * 4) : 0xFFFFFFFFu;
    }
    case 0x0C: /* DXT1 */ {
        u32 bx = (u32)ix >> 2, by = (u32)iy >> 2;
        u32 bw = (w + 3) >> 2;
        u32 ba = base + (by * bw + bx) * 8;
        if (ba + 8 > EXT_RAM_SIZE) return 0xFFFFFFFFu;
        u16 c0 = *(u16u *)(MEM + ba), c1 = *(u16u *)(MEM + ba + 2);
        u32 bits = *(u32u *)(MEM + ba + 4);
        u32 code = (bits >> (((iy & 3) * 4 + (ix & 3)) * 2)) & 3;
        u32 r0 = ((c0 >> 11) & 31) * 255 / 31, g0 = ((c0 >> 5) & 63) * 255 / 63, b0 = (c0 & 31) * 255 / 31;
        u32 r1 = ((c1 >> 11) & 31) * 255 / 31, g1 = ((c1 >> 5) & 63) * 255 / 63, b1 = (c1 & 31) * 255 / 31;
        u32 r, g, b, al = 255;
        if (code == 0) { r = r0; g = g0; b = b0; }
        else if (code == 1) { r = r1; g = g1; b = b1; }
        else if (c0 > c1) {
            if (code == 2) { r = (2*r0 + r1)/3; g = (2*g0 + g1)/3; b = (2*b0 + b1)/3; }
            else           { r = (r0 + 2*r1)/3; g = (g0 + 2*g1)/3; b = (b0 + 2*b1)/3; }
        } else {
            if (code == 2) { r = (r0 + r1)/2; g = (g0 + g1)/2; b = (b0 + b1)/2; }
            else           { r = g = b = al = 0; }
        }
        return (al << 24) | (r << 16) | (g << 8) | b;
    }
    case 0x0E: /* DXT3 */
    case 0x0F: /* DXT5 */ {
        u32 bx = (u32)ix >> 2, by = (u32)iy >> 2;
        u32 bw = (w + 3) >> 2;
        u32 ba = base + (by * bw + bx) * 16;
        if (ba + 16 > EXT_RAM_SIZE) return 0xFFFFFFFFu;
        u32 al = 255;
        int pxi = (iy & 3) * 4 + (ix & 3);
        if (fmt == 0x0E) {
            u64 abits = *(u64u *)(MEM + ba);
            al = ((u32)((abits >> (pxi * 4)) & 0xF)) * 17;
        } else {
            u8 a0 = MEM[ba], a1 = MEM[ba + 1];
            u64 abits = *(u64u *)(MEM + ba) >> 16;
            u32 ac = (u32)((abits >> (pxi * 3)) & 7);
            if (ac == 0) al = a0;
            else if (ac == 1) al = a1;
            else if (a0 > a1) al = ((8 - ac) * a0 + (ac - 1) * a1) / 7;
            else if (ac == 6) al = 0;
            else if (ac == 7) al = 255;
            else al = ((6 - ac) * a0 + (ac - 1) * a1) / 5;
        }
        u16 c0 = *(u16u *)(MEM + ba + 8), c1 = *(u16u *)(MEM + ba + 10);
        u32 bits = *(u32u *)(MEM + ba + 12);
        u32 code = (bits >> (pxi * 2)) & 3;
        u32 r0 = ((c0 >> 11) & 31) * 255 / 31, g0 = ((c0 >> 5) & 63) * 255 / 63, b0 = (c0 & 31) * 255 / 31;
        u32 r1 = ((c1 >> 11) & 31) * 255 / 31, g1 = ((c1 >> 5) & 63) * 255 / 63, b1 = (c1 & 31) * 255 / 31;
        u32 r, g, b;
        if (code == 0)      { r = r0; g = g0; b = b0; }
        else if (code == 1) { r = r1; g = g1; b = b1; }
        else if (code == 2) { r = (2*r0 + r1)/3; g = (2*g0 + g1)/3; b = (2*b0 + b1)/3; }
        else                { r = (r0 + 2*r1)/3; g = (g0 + 2*g1)/3; b = (b0 + 2*b1)/3; }
        return (al << 24) | (r << 16) | (g << 8) | b;
    }
    case 0x24: /* Linear YUY2 (Y0 U Y1 V) - Xbox Bink Video */
    case 0x25: /* Linear UYVY (U Y0 V Y1) - Xbox Bink Video */ {
        u32 p2 = t->pitch ? t->pitch : w * 2;
        u32 a = base + (u32)iy * p2 + ((u32)ix & ~1u) * 2;
        if (a + 4 > EXT_RAM_SIZE) return 0xFF000000u;
        int yv, uv, vv;
        if (fmt == 0x24) {
            yv = MEM[a + ((ix & 1) ? 2 : 0)];
            uv = MEM[a + 1];
            vv = MEM[a + 3];
        } else {
            uv = MEM[a + 0];
            yv = MEM[a + ((ix & 1) ? 3 : 1)];
            vv = MEM[a + 2];
        }
        int c = yv - 16, d = uv - 128, e = vv - 128;
        int r = (298 * c + 409 * e + 128) >> 8;
        int g = (298 * c - 100 * d - 208 * e + 128) >> 8;
        int b = (298 * c + 516 * d + 128) >> 8;
        if (r < 0) r = 0; else if (r > 255) r = 255;
        if (g < 0) g = 0; else if (g > 255) g = 255;
        if (b < 0) b = 0; else if (b > 255) b = 255;
        return 0xFF000000u | ((u32)r << 16) | ((u32)g << 8) | (u32)b;
    }
    case 0x00: /* Swizzled Y8 */
    case 0x1B: /* Linear Y8 */ {
        u32 a = (fmt == 0x00) ? base + morton2d((u32)ix, (u32)iy, w, h)
                              : base + (u32)iy * (t->pitch ? t->pitch : w) + (u32)ix;
        u32 y8 = (a < EXT_RAM_SIZE) ? MEM[a] : 0;
        return 0xFF000000u | (y8 << 16) | (y8 << 8) | y8;
    }
    case 0x19: /* Linear A8 */ {
        u32 a = base + (u32)iy * (t->pitch ? t->pitch : w) + (u32)ix;
        u32 al = (a < EXT_RAM_SIZE) ? MEM[a] : 0;
        return (al << 24) | 0x00FFFFFFu;
    }
    default: {
        static u32 seen_fmt[32];
        static int seen_cnt = 0;
        int found = 0;
        for (int i = 0; i < seen_cnt; i++) if (seen_fmt[i] == fmt) { found = 1; break; }
        if (!found && seen_cnt < 32) {
            seen_fmt[seen_cnt++] = fmt;
            printf("[NV2A] UNHANDLED tex0 fmt=0x%02X (full=0x%08X %ux%u pitch=%u)\n", fmt, t->format, w, h, t->pitch);
        }
        return 0xFFFFFFFFu;
    }
    }
}

static inline void put_fb_pixel(s32 x, s32 y, u32 argb) {
    u32 cx0 = nv.clip_x, cy0 = nv.clip_y;
    u32 rtw = nv.clip_w ? nv.clip_w : nv.disp_w;
    u32 rth = nv.clip_h ? nv.clip_h : nv.disp_h;
    if (x < (s32)cx0 || y < (s32)cy0 || (u32)x >= cx0 + rtw || (u32)y >= cy0 + rth) return;
    u32 fb = nv.color_offset & EXT_RAM_MASK;
    u32 pitch = nv.color_pitch ? nv.color_pitch : rtw * 4;
    u32 bpp = ((nv.surf_fmt & 0xF) == 3 || (nv.surf_fmt & 0xF) == 5) ? 2 : 4;
    u32 a = fb + (u32)y * pitch + (u32)x * bpp;
    if (a + bpp > EXT_RAM_SIZE) return;

    u32 sa = (argb >> 24) & 0xFF;
    if (nv.blend_enable && nv.blend_src == 0x8003u) { /* GL_CONSTANT_ALPHA */
        sa = (sa * ((nv.blend_color >> 24) & 0xFF)) >> 8;
    }
    if (nv.blend_enable && sa == 0 && nv.blend_dst != 0) return;
    if (bpp == 4) {
        if (nv.blend_enable && !(nv.blend_src == 1 && nv.blend_dst == 0)) {
            u32 dst = *(u32u *)(MEM + a);
            u32 sr = (argb >> 16) & 0xFF, sg = (argb >> 8) & 0xFF, sb = argb & 0xFF;
            u32 dr = (dst >> 16) & 0xFF, dg = (dst >> 8) & 0xFF, db = dst & 0xFF;
            if (nv.blend_dst == 1) { /* Additive blend (GL_ONE) */
                u32 or_ = dr + ((sr * sa) >> 8); if (or_ > 255) or_ = 255;
                u32 og_ = dg + ((sg * sa) >> 8); if (og_ > 255) og_ = 255;
                u32 ob_ = db + ((sb * sa) >> 8); if (ob_ > 255) ob_ = 255;
                argb = 0xFF000000u | (or_ << 16) | (og_ << 8) | ob_;
            } else if (sa < 255) {
                u32 inv = 255 - sa;
                u32 r = (sr * sa + dr * inv) >> 8;
                u32 g = (sg * sa + dg * inv) >> 8;
                u32 b = (sb * sa + db * inv) >> 8;
                argb = 0xFF000000u | (r << 16) | (g << 8) | b;
            }
        }
        *(u32u *)(MEM + a) = argb;
    } else {
        u32 r = ((argb >> 16) & 0xFF) >> 3;
        u32 g = ((argb >> 8)  & 0xFF) >> 2;
        u32 b = (argb & 0xFF) >> 3;
        *(u16u *)(MEM + a) = (u16)((r << 11) | (g << 5) | b);
    }
}

static void raster_tri(int i0, int i1, int i2) {
    f32 x0 = g_vtx_ring[i0].x, y0 = g_vtx_ring[i0].y, z0 = g_vtx_ring[i0].z;
    f32 x1 = g_vtx_ring[i1].x, y1 = g_vtx_ring[i1].y, z1 = g_vtx_ring[i1].z;
    f32 x2 = g_vtx_ring[i2].x, y2 = g_vtx_ring[i2].y, z2 = g_vtx_ring[i2].z;

    /* Reject triangles behind the camera in 3D VSH draws */
    if (nv.depth_test && (g_vtx_ring[i0].w <= 0.0f || g_vtx_ring[i1].w <= 0.0f || g_vtx_ring[i2].w <= 0.0f)) return;

    /* Detect normalized clip/NDC vs pre-transformed screen-space coordinates */
    u32 rtw = nv.clip_w ? nv.clip_w : nv.disp_w;
    u32 rth = nv.clip_h ? nv.clip_h : nv.disp_h;
    int pre_xf = (fabsf(x0) > 2.0f || fabsf(y0) > 2.0f || fabsf(x1) > 2.0f || fabsf(y1) > 2.0f ||
                  (x0 >= 0.0f && y0 >= 0.0f && x2 > 16.0f && y2 > 16.0f));
    if (!pre_xf && nv.has_comp_mat) {
        int idxs[3] = {i0, i1, i2};
        f32 sx[3], sy[3], sz[3];
        for (int k = 0; k < 3; k++) {
            f32 vx = g_vtx_ring[idxs[k]].x, vy = g_vtx_ring[idxs[k]].y, vz = g_vtx_ring[idxs[k]].z, vw = 1.0f;
            const f32 *m = nv.comp_mat;
            f32 cx = m[0]*vx + m[1]*vy + m[2]*vz + m[3]*vw;
            f32 cy = m[4]*vx + m[5]*vy + m[6]*vz + m[7]*vw;
            f32 cz = m[8]*vx + m[9]*vy + m[10]*vz + m[11]*vw;
            f32 cw = m[12]*vx + m[13]*vy + m[14]*vz + m[15]*vw;
            if (cw <= 0.0001f) return;
            f32 invw = 1.0f / cw;
            sx[k] = cx * invw * nv.vp_scale[0] + nv.vp_off[0];
            sy[k] = cy * invw * nv.vp_scale[1] + nv.vp_off[1];
            sz[k] = cz * invw * nv.vp_scale[2] + nv.vp_off[2];
        }
        x0 = sx[0]; y0 = sy[0]; z0 = sz[0];
        x1 = sx[1]; y1 = sy[1]; z1 = sz[1];
        x2 = sx[2]; y2 = sy[2]; z2 = sz[2];
    } else if (!((nv.exec_mode & 3) == 2 && nv.vsh_has_prog) && pre_xf && rth == nv.disp_h * 2 && y0 <= (f32)nv.disp_h + 1.0f && y1 <= (f32)nv.disp_h + 1.0f && y2 <= (f32)nv.disp_h + 1.0f) {
        y0 *= 2.0f; y1 *= 2.0f; y2 *= 2.0f;
    }

    f32 area = (x1 - x0) * (y2 - y0) - (y1 - y0) * (x2 - x0);
    if (fabsf(area) < 0.01f) return;
    if (area < 0.0f) {
        int ti = i1; i1 = i2; i2 = ti;
        f32 tx = x1, ty = y1, tz = z1; x1 = x2; y1 = y2; z1 = z2; x2 = tx; y2 = ty; z2 = tz;
        area = -area;
    }
    f32 inv_area = 1.0f / area;

    s32 minx = (s32)floorf(fminf(x0, fminf(x1, x2)));
    s32 maxx = (s32)ceilf(fmaxf(x0, fmaxf(x1, x2)));
    s32 miny = (s32)floorf(fminf(y0, fminf(y1, y2)));
    s32 maxy = (s32)ceilf(fmaxf(y0, fmaxf(y1, y2)));
    s32 cx0 = (s32)nv.clip_x, cy0 = (s32)nv.clip_y;
    s32 cx1 = cx0 + (s32)rtw, cy1 = cy0 + (s32)rth;
    if (minx < cx0) minx = cx0;
    if (miny < cy0) miny = cy0;
    if (maxx >= cx1) maxx = cx1 - 1;
    if (maxy >= cy1) maxy = cy1 - 1;
    if (minx > maxx || miny > maxy) return;

    int has_tex = (nv.tex[0].control0 & 0x40000000u) && nv.tex[0].offset != 0 &&
                  (!nv.has_shader_stage_prog || (nv.shader_stage_prog & 0x1Fu) != 0);
    int do_z = nv.depth_test && rtw <= 1280 && rth <= 1024;
    u32 fb = nv.color_offset & EXT_RAM_MASK;
    u32 pitch = nv.color_pitch ? nv.color_pitch : rtw * 4;
    u32 bpp = ((nv.surf_fmt & 0xF) == 3 || (nv.surf_fmt & 0xF) == 5) ? 2 : 4;
    int blend = nv.blend_enable && !(nv.blend_src == 1 && nv.blend_dst == 0);
    int add_blend = blend && (nv.blend_dst == 1);
    int const_alpha = nv.blend_enable && (nv.blend_src == 0x8003u);
    u32 ca_mul = (nv.blend_color >> 24) & 0xFF;

    /* Incremental edge-function deltas (zero multiplies per pixel for barycentrics) */
    f32 dw0_dx = (y1 - y2) * inv_area, dw0_dy = (x2 - x1) * inv_area;
    f32 dw1_dx = (y2 - y0) * inv_area, dw1_dy = (x0 - x2) * inv_area;
    f32 fx0 = (f32)minx + 0.5f, fy0 = (f32)miny + 0.5f;
    f32 w0_row = ((x1 - fx0) * (y2 - fy0) - (y1 - fy0) * (x2 - fx0)) * inv_area;
    f32 w1_row = ((x2 - fx0) * (y0 - fy0) - (y2 - fy0) * (x0 - fx0)) * inv_area;

    f32 r0 = g_vtx_ring[i0].r, g0 = g_vtx_ring[i0].g, b0 = g_vtx_ring[i0].b, a0 = g_vtx_ring[i0].a;
    f32 r1 = g_vtx_ring[i1].r, g1 = g_vtx_ring[i1].g, b1 = g_vtx_ring[i1].b, a1 = g_vtx_ring[i1].a;
    f32 r2 = g_vtx_ring[i2].r, g2 = g_vtx_ring[i2].g, b2 = g_vtx_ring[i2].b, a2 = g_vtx_ring[i2].a;
    f32 u0 = g_vtx_ring[i0].u, v0 = g_vtx_ring[i0].v;
    f32 u1 = g_vtx_ring[i1].u, v1 = g_vtx_ring[i1].v;
    f32 u2 = g_vtx_ring[i2].u, v2 = g_vtx_ring[i2].v;
    int flat_col = (r0 == r1 && r1 == r2 && g0 == g1 && g1 == g2 && b0 == b1 && b1 == b2 && a0 == a1 && a1 == a2);
    u32 fc_a = (u32)(fminf(fmaxf(a0, 0.0f), 1.0f) * 255.0f);
    u32 fc_r = (u32)(fminf(fmaxf(r0, 0.0f), 1.0f) * 255.0f);
    u32 fc_g = (u32)(fminf(fmaxf(g0, 0.0f), 1.0f) * 255.0f);
    u32 fc_b = (u32)(fminf(fmaxf(b0, 0.0f), 1.0f) * 255.0f);
    /* Apply NV2A Stage-0 Register Combiner constant factors (C0=comb_f0 / C1=comb_f1, e.g. D3DRS_TEXTUREFACTOR) */
    u32 ca0 = (nv.comb_alpha_icw[0] >> 24) & 0x0Fu, cb0 = (nv.comb_alpha_icw[0] >> 16) & 0x0Fu;
    u32 cc0 = (nv.comb_color_icw[0] >> 24) & 0x0Fu, cd0 = (nv.comb_color_icw[0] >> 16) & 0x0Fu;
    u32 mul_a = 255u, mul_r = 255u, mul_g = 255u, mul_b = 255u;
    if (ca0 == 1u || cb0 == 1u) mul_a = (nv.comb_f0 >> 24) & 0xFFu;
    else if (ca0 == 2u || cb0 == 2u) mul_a = (nv.comb_f1 >> 24) & 0xFFu;
    if (cc0 == 1u || cd0 == 1u) { mul_r = (nv.comb_f0 >> 16) & 0xFFu; mul_g = (nv.comb_f0 >> 8) & 0xFFu; mul_b = nv.comb_f0 & 0xFFu; }
    else if (cc0 == 2u || cd0 == 2u) { mul_r = (nv.comb_f1 >> 16) & 0xFFu; mul_g = (nv.comb_f1 >> 8) & 0xFFu; mul_b = nv.comb_f1 & 0xFFu; }
    if (mul_a < 255u) { fc_a = (fc_a * mul_a) >> 8; a0 *= (f32)mul_a * (1.0f / 255.0f); a1 *= (f32)mul_a * (1.0f / 255.0f); a2 *= (f32)mul_a * (1.0f / 255.0f); }
    if (mul_r < 255u) { fc_r = (fc_r * mul_r) >> 8; r0 *= (f32)mul_r * (1.0f / 255.0f); r1 *= (f32)mul_r * (1.0f / 255.0f); r2 *= (f32)mul_r * (1.0f / 255.0f); }
    if (mul_g < 255u) { fc_g = (fc_g * mul_g) >> 8; g0 *= (f32)mul_g * (1.0f / 255.0f); g1 *= (f32)mul_g * (1.0f / 255.0f); g2 *= (f32)mul_g * (1.0f / 255.0f); }
    if (mul_b < 255u) { fc_b = (fc_b * mul_b) >> 8; b0 *= (f32)mul_b * (1.0f / 255.0f); b1 *= (f32)mul_b * (1.0f / 255.0f); b2 *= (f32)mul_b * (1.0f / 255.0f); }

    for (s32 py = miny; py <= maxy; py++) {
        f32 w0 = w0_row, w1 = w1_row;
        u32 row_off = fb + (u32)py * pitch;
        if (row_off + (u32)(maxx + 1) * bpp <= EXT_RAM_SIZE) {
            u32 *row32 = (u32 *)(MEM + row_off);
            f32 *zrow = do_z ? (g_zbuf + (u32)py * 1280u) : NULL;
            for (s32 px = minx; px <= maxx; px++, w0 += dw0_dx, w1 += dw1_dx) {
                f32 w2 = 1.0f - w0 - w1;
                if (w0 < -0.001f || w1 < -0.001f || w2 < -0.001f) continue;

                if (do_z) {
                    f32 z = w0 * z0 + w1 * z1 + w2 * z2;
                    if (z > zrow[px]) continue;
                    if (nv.depth_mask) zrow[px] = z;
                }

                u32 a, r, g, b;
                if (has_tex) {
                    u32 tc = sample_tex0(w0 * u0 + w1 * u1 + w2 * u2, w0 * v0 + w1 * v1 + w2 * v2);
                    if (flat_col) {
                        a = (fc_a * ((tc >> 24) & 0xFF)) >> 8;
                        r = (fc_r * ((tc >> 16) & 0xFF)) >> 8;
                        g = (fc_g * ((tc >> 8)  & 0xFF)) >> 8;
                        b = (fc_b * (tc & 0xFF)) >> 8;
                    } else {
                        f32 ca = w0 * a0 + w1 * a1 + w2 * a2;
                        f32 cr = w0 * r0 + w1 * r1 + w2 * r2;
                        f32 cg = w0 * g0 + w1 * g1 + w2 * g2;
                        f32 cb = w0 * b0 + w1 * b1 + w2 * b2;
                        a = (u32)(fminf(fmaxf(ca, 0.0f), 1.0f) * ((tc >> 24) & 0xFF));
                        r = (u32)(fminf(fmaxf(cr, 0.0f), 1.0f) * ((tc >> 16) & 0xFF));
                        g = (u32)(fminf(fmaxf(cg, 0.0f), 1.0f) * ((tc >> 8)  & 0xFF));
                        b = (u32)(fminf(fmaxf(cb, 0.0f), 1.0f) * (tc & 0xFF));
                    }
                } else if (flat_col) {
                    a = fc_a; r = fc_r; g = fc_g; b = fc_b;
                } else {
                    a = (u32)(fminf(fmaxf(w0 * a0 + w1 * a1 + w2 * a2, 0.0f), 1.0f) * 255.0f);
                    r = (u32)(fminf(fmaxf(w0 * r0 + w1 * r1 + w2 * r2, 0.0f), 1.0f) * 255.0f);
                    g = (u32)(fminf(fmaxf(w0 * g0 + w1 * g1 + w2 * g2, 0.0f), 1.0f) * 255.0f);
                    b = (u32)(fminf(fmaxf(w0 * b0 + w1 * b1 + w2 * b2, 0.0f), 1.0f) * 255.0f);
                }

                if (const_alpha) a = (a * ca_mul) >> 8;
                if (blend && a == 0 && nv.blend_dst != 0) continue;
                if (bpp == 4) {
                    u32 outc;
                    if (blend) {
                        u32 dst = row32[px];
                        u32 dr = (dst >> 16) & 0xFF, dg = (dst >> 8) & 0xFF, db = dst & 0xFF;
                        if (add_blend) {
                            u32 or_ = dr + ((r * a) >> 8); if (or_ > 255) or_ = 255;
                            u32 og_ = dg + ((g * a) >> 8); if (og_ > 255) og_ = 255;
                            u32 ob_ = db + ((b * a) >> 8); if (ob_ > 255) ob_ = 255;
                            outc = 0xFF000000u | (or_ << 16) | (og_ << 8) | ob_;
                        } else if (a < 255) {
                            u32 inv = 255 - a;
                            outc = 0xFF000000u | (((r * a + dr * inv) >> 8) << 16) | (((g * a + dg * inv) >> 8) << 8) | ((b * a + db * inv) >> 8);
                        } else {
                            outc = 0xFF000000u | (r << 16) | (g << 8) | b;
                        }
                    } else {
                        outc = (a << 24) | (r << 16) | (g << 8) | b;
                    }
                    row32[px] = outc;
                } else {
                    ((u16 *)(MEM + row_off))[px] = (u16)(((r >> 3) << 11) | ((g >> 2) << 5) | (b >> 3));
                }
            }
        }
        w0_row += dw0_dy;
        w1_row += dw1_dy;
    }
}

static void flush_primitives(void) {
    u32 n = nv.vtx_cnt;
    if (n < 3) { nv.vtx_cnt = 0; return; }
    nv.draw_calls++;

    /* Fast-path 1: 2x vertical AA resolve blit (640x960 -> 640x480) directly in memory! */
    if (nv.prim_mode == 5 && n == 3 && nv.color_offset != 0x1104000u && nv.tex[0].offset == 0x1104000u &&
        nv.disp_w == 640 && nv.disp_h == 480 && nv.color_pitch == 2560) {
        u32 dst_fb = nv.color_offset & EXT_RAM_MASK;
        u32 src_fb = 0x1104000u;
        if (dst_fb + 640u * 480u * 4u <= EXT_RAM_SIZE && src_fb + 640u * 960u * 4u <= EXT_RAM_SIZE) {
            for (u32 y = 0; y < 480; y++) {
                const u32 *s0 = (const u32 *)(MEM + src_fb + (y * 2) * 2560u);
                const u32 *s1 = (const u32 *)(MEM + src_fb + (y * 2 + 1) * 2560u);
                u32 *d = (u32 *)(MEM + dst_fb + y * 2560u);
                for (u32 x = 0; x < 640; x++) {
                    /* 2x vertical box-filter AA downsample (fast SWAR average) */
                    u32 p0 = s0[x], p1 = s1[x];
                    d[x] = (((p0 ^ p1) & 0xFEFEFEFEu) >> 1) + (p0 & p1);
                }
            }
            nv.vtx_cnt = 0;
            return;
        }
    }

    /* Fast-path 2: Untextured flat-color axis-aligned 2D quad (clears, fades, UI boxes) */
    if (nv.prim_mode == 6 && n == 4 && !nv.depth_test &&
        !((nv.tex[0].control0 & 0x40000000u) && nv.tex[0].offset != 0 && (!nv.has_shader_stage_prog || (nv.shader_stage_prog & 0x1Fu) != 0)) &&
        g_vtx_ring[0].r == g_vtx_ring[3].r && g_vtx_ring[0].g == g_vtx_ring[3].g &&
        g_vtx_ring[0].b == g_vtx_ring[3].b && g_vtx_ring[0].a == g_vtx_ring[3].a &&
        fabsf(g_vtx_ring[0].y - g_vtx_ring[1].y) < 0.5f && fabsf(g_vtx_ring[0].x - g_vtx_ring[2].x) < 0.5f) {
        u32 rtw = nv.clip_w ? nv.clip_w : nv.disp_w;
        u32 rth = nv.clip_h ? nv.clip_h : nv.disp_h;
        s32 x0 = (s32)floorf(fminf(g_vtx_ring[0].x, g_vtx_ring[3].x));
        s32 x1 = (s32)ceilf(fmaxf(g_vtx_ring[0].x, g_vtx_ring[3].x)) - 1;
        s32 y0 = (s32)floorf(fminf(g_vtx_ring[0].y, g_vtx_ring[3].y));
        s32 y1 = (s32)ceilf(fmaxf(g_vtx_ring[0].y, g_vtx_ring[3].y)) - 1;
        s32 cx0 = (s32)nv.clip_x, cy0 = (s32)nv.clip_y;
        if (x0 < cx0) x0 = cx0;
        if (y0 < cy0) y0 = cy0;
        if (x1 >= cx0 + (s32)rtw) x1 = cx0 + (s32)rtw - 1;
        if (y1 >= cy0 + (s32)rth) y1 = cy0 + (s32)rth - 1;
        u32 a = (u32)(fminf(fmaxf(g_vtx_ring[0].a, 0.0f), 1.0f) * 255.0f);
        u32 ca0 = (nv.comb_alpha_icw[0] >> 24) & 0x0Fu, cb0 = (nv.comb_alpha_icw[0] >> 16) & 0x0Fu;
        if (ca0 == 1u || cb0 == 1u) a = (a * ((nv.comb_f0 >> 24) & 0xFFu)) >> 8;
        else if (ca0 == 2u || cb0 == 2u) a = (a * ((nv.comb_f1 >> 24) & 0xFFu)) >> 8;
        if (nv.blend_enable && nv.blend_src == 0x8003u) a = (a * ((nv.blend_color >> 24) & 0xFF)) >> 8;
        int blend = nv.blend_enable && !(nv.blend_src == 1 && nv.blend_dst == 0);
        if (x0 <= x1 && y0 <= y1 && !(blend && a == 0 && nv.blend_dst != 0)) {
            u32 r = (u32)(fminf(fmaxf(g_vtx_ring[0].r, 0.0f), 1.0f) * 255.0f);
            u32 g = (u32)(fminf(fmaxf(g_vtx_ring[0].g, 0.0f), 1.0f) * 255.0f);
            u32 b = (u32)(fminf(fmaxf(g_vtx_ring[0].b, 0.0f), 1.0f) * 255.0f);
            u32 c = (a << 24) | (r << 16) | (g << 8) | b;
            u32 fb = nv.color_offset & EXT_RAM_MASK;
            u32 pitch = nv.color_pitch ? nv.color_pitch : rtw * 4;
            int add_b = blend && (nv.blend_dst == 1);
            for (s32 y = y0; y <= y1; y++) {
                u32 row = fb + (u32)y * pitch;
                if (row + (u32)(x1 + 1) * 4 > EXT_RAM_SIZE) break;
                u32 *p = (u32 *)(MEM + row);
                if (!blend || (a == 255 && !add_b)) {
                    for (s32 x = x0; x <= x1; x++) p[x] = c;
                } else if (add_b) {
                    u32 sr = (r * a) >> 8, sg = (g * a) >> 8, sb = (b * a) >> 8;
                    for (s32 x = x0; x <= x1; x++) {
                        u32 d = p[x];
                        u32 or_ = ((d >> 16) & 0xFF) + sr; if (or_ > 255) or_ = 255;
                        u32 og_ = ((d >> 8)  & 0xFF) + sg; if (og_ > 255) og_ = 255;
                        u32 ob_ = (d & 0xFF) + sb; if (ob_ > 255) ob_ = 255;
                        p[x] = 0xFF000000u | (or_ << 16) | (og_ << 8) | ob_;
                    }
                } else {
                    u32 inv = 255 - a, sr = r * a, sg = g * a, sb = b * a;
                    for (s32 x = x0; x <= x1; x++) {
                        u32 d = p[x];
                        u32 or_ = (sr + ((d >> 16) & 0xFF) * inv) >> 8;
                        u32 og_ = (sg + ((d >> 8)  & 0xFF) * inv) >> 8;
                        u32 ob_ = (sb + (d & 0xFF) * inv) >> 8;
                        p[x] = 0xFF000000u | (or_ << 16) | (og_ << 8) | ob_;
                    }
                }
            }
            nv.vtx_cnt = 0;
            return;
        }
    }
    /* NV097 primitive modes: 5=TRIANGLES, 6=TRIANGLE_STRIP, 7=TRIANGLE_FAN, 8=QUADS, 9=QUAD_STRIP, 10=POLYGON */
    switch (nv.prim_mode) {
    case 5: /* TRIANGLES */
        for (u32 i = 0; i + 2 < n; i += 3) raster_tri((int)i, (int)i + 1, (int)i + 2);
        break;
    case 6: /* TRIANGLE_STRIP */
        for (u32 i = 0; i + 2 < n; i++) {
            if (i & 1) raster_tri((int)i + 1, (int)i, (int)i + 2);
            else       raster_tri((int)i, (int)i + 1, (int)i + 2);
        }
        break;
    case 7:  /* TRIANGLE_FAN */
    case 10: /* POLYGON */
        for (u32 i = 1; i + 1 < n; i++) raster_tri(0, (int)i, (int)i + 1);
        break;
    case 8: /* QUADS */
        for (u32 i = 0; i + 3 < n; i += 4) {
            raster_tri((int)i, (int)i + 1, (int)i + 2);
            raster_tri((int)i, (int)i + 2, (int)i + 3);
        }
        break;
    case 9: /* QUAD_STRIP */
        for (u32 i = 0; i + 3 < n; i += 2) {
            raster_tri((int)i, (int)i + 1, (int)i + 3);
            raster_tri((int)i, (int)i + 3, (int)i + 2);
        }
        break;
    default:
        break;
    }
    nv.vtx_cnt = 0;
}

static inline void vsh_read_src(int mux, int reg, int va, int ca, int swz, int neg,
                                const f32 r[16][4], f32 dst[4]) {
    const f32 *src;
    if (mux == 1)      src = r[reg & 15];
    else if (mux == 2) src = nv.cur_attr[va & 15];
    else if (mux == 3) src = nv.vsh_const[ca & 0xFF];
    else { dst[0] = dst[1] = dst[2] = dst[3] = 0.0f; return; }
    f32 s = neg ? -1.0f : 1.0f;
    dst[0] = src[(swz >> 6) & 3] * s;
    dst[1] = src[(swz >> 4) & 3] * s;
    dst[2] = src[(swz >> 2) & 3] * s;
    dst[3] = src[(swz >> 0) & 3] * s;
}

static inline void vsh_write_masked(f32 dst[4], const f32 val[4], int mask) {
    if (mask & 8) dst[0] = val[0];
    if (mask & 4) dst[1] = val[1];
    if (mask & 2) dst[2] = val[2];
    if (mask & 1) dst[3] = val[3];
}

static int run_vsh(f32 out[16][4]) {
    f32 r[16][4];
    memset(r, 0, sizeof(r));
    memset(out, 0, sizeof(f32) * 16 * 4);
    out[0][3] = 1.0f;
    out[3][0] = out[3][1] = out[3][2] = out[3][3] = 1.0f;
    int a0x = 0;
    int wrote_pos = 0;
    u32 pc = nv.vsh_start_idx & 0xFF;

    for (int step = 0; step < 136; step++, pc = (pc + 1) & 0xFF) {
        const u32 *w = nv.vsh_prog[pc];
        int ilu     = (int)((w[1] >> 25) & 0x07);
        int mac     = (int)((w[1] >> 21) & 0x0F);
        int ca      = (int)((w[1] >> 13) & 0xFF);
        int va      = (int)((w[1] >> 9)  & 0x0F);
        int a_neg   = (int)((w[1] >> 8)  & 1);
        int a_swz   = (int)(w[1] & 0xFF);

        int a_reg   = (int)((w[2] >> 28) & 0x0F);
        int a_mux   = (int)((w[2] >> 26) & 0x03);
        int b_neg   = (int)((w[2] >> 25) & 1);
        int b_swz   = (int)((w[2] >> 17) & 0xFF);
        int b_reg   = (int)((w[2] >> 13) & 0x0F);
        int b_mux   = (int)((w[2] >> 11) & 0x03);
        int c_neg   = (int)((w[2] >> 10) & 1);
        int c_swz   = (int)((w[2] >> 2)  & 0xFF);
        int c_reg   = (int)(((w[2] & 3) << 2) | ((w[3] >> 30) & 3));
        int c_mux   = (int)((w[3] >> 28) & 0x03);

        int mac_rwm = (int)((w[3] >> 24) & 0x0F);
        int mac_dst = (int)((w[3] >> 20) & 0x0F);
        int ilu_rwm = (int)((w[3] >> 16) & 0x0F);
        int out_rwm = (int)((w[3] >> 12) & 0x0F);
        int out_orb = (int)((w[3] >> 11) & 1); /* 1 = o[reg], 0 = c[reg] */
        int use_a0x = (int)((w[3] >> 10) & 1); /* 1 = c[ca + a0.x] */
        int out_reg = (int)((w[3] >> 3)  & 0x0F);
        int out_mux = (int)((w[3] >> 2)  & 1); /* 0 = MAC, 1 = ILU */
        int end_bit = (int)(w[3] & 1);

        int eff_ca = use_a0x ? ((ca + a0x) & 0xFF) : ca;
        f32 sa[4], sb[4], sc[4];
        vsh_read_src(a_mux, a_reg, va, eff_ca, a_swz, a_neg, r, sa);
        vsh_read_src(b_mux, b_reg, va, eff_ca, b_swz, b_neg, r, sb);
        vsh_read_src(c_mux, c_reg, va, eff_ca, c_swz, c_neg, r, sc);

        f32 mres[4] = {0, 0, 0, 0};
        switch (mac) {
        case 1: /* MOV */ for (int i = 0; i < 4; i++) mres[i] = sa[i]; break;
        case 2: /* MUL */ for (int i = 0; i < 4; i++) mres[i] = sa[i] * sb[i]; break;
        case 3: /* ADD */ for (int i = 0; i < 4; i++) mres[i] = sa[i] + sc[i]; break;
        case 4: /* MAD */ for (int i = 0; i < 4; i++) mres[i] = sa[i] * sb[i] + sc[i]; break;
        case 5: /* DP3 */ { f32 d = sa[0]*sb[0] + sa[1]*sb[1] + sa[2]*sb[2]; mres[0]=mres[1]=mres[2]=mres[3]=d; break; }
        case 6: /* DPH */ { f32 d = sa[0]*sb[0] + sa[1]*sb[1] + sa[2]*sb[2] + sb[3]; mres[0]=mres[1]=mres[2]=mres[3]=d; break; }
        case 7: /* DP4 */ { f32 d = sa[0]*sb[0] + sa[1]*sb[1] + sa[2]*sb[2] + sa[3]*sb[3]; mres[0]=mres[1]=mres[2]=mres[3]=d; break; }
        case 8: /* DST */ mres[0] = 1.0f; mres[1] = sa[1]*sb[1]; mres[2] = sa[2]; mres[3] = sb[3]; break;
        case 9: /* MIN */ for (int i = 0; i < 4; i++) mres[i] = sa[i] < sb[i] ? sa[i] : sb[i]; break;
        case 10: /* MAX */ for (int i = 0; i < 4; i++) mres[i] = sa[i] > sb[i] ? sa[i] : sb[i]; break;
        case 11: /* SLT */ for (int i = 0; i < 4; i++) mres[i] = sa[i] < sb[i] ? 1.0f : 0.0f; break;
        case 12: /* SGE */ for (int i = 0; i < 4; i++) mres[i] = sa[i] >= sb[i] ? 1.0f : 0.0f; break;
        case 13: /* ARL */ a0x = (int)floorf(sa[0]); break;
        default: break;
        }

        f32 ires[4] = {0, 0, 0, 0};
        switch (ilu) {
        case 1: /* MOV */ for (int i = 0; i < 4; i++) ires[i] = sc[i]; break;
        case 2: /* RCP */ { f32 v = (sc[0] != 0.0f) ? (1.0f / sc[0]) : 1e20f; ires[0]=ires[1]=ires[2]=ires[3]=v; break; }
        case 3: /* RCC */ { f32 v = (sc[0] != 0.0f) ? (1.0f / sc[0]) : 1e20f; ires[0]=ires[1]=ires[2]=ires[3]=v; break; }
        case 4: /* RSQ */ { f32 v = fabsf(sc[0]); v = (v > 1e-20f) ? (1.0f / sqrtf(v)) : 1e20f; ires[0]=ires[1]=ires[2]=ires[3]=v; break; }
        case 5: /* EXP */ { f32 f = floorf(sc[0]); ires[0]=powf(2.0f,f); ires[1]=sc[0]-f; ires[2]=powf(2.0f,sc[0]); ires[3]=1.0f; break; }
        case 6: /* LOG */ { f32 v = fabsf(sc[0]); f32 lg = (v > 1e-20f) ? log2f(v) : -128.0f; ires[0]=floorf(lg); ires[1]=v/powf(2.0f,ires[0]); ires[2]=lg; ires[3]=1.0f; break; }
        case 7: /* LIT */ { ires[0]=1.0f; ires[1]=sc[0]>0?sc[0]:0; ires[2]=(sc[0]>0&&sc[1]>0)?powf(sc[1],sc[3]):0; ires[3]=1.0f; break; }
        default: break;
        }

        if (mac != 0 && mac != 13 && mac_rwm && mac_dst < 12) {
            vsh_write_masked(r[mac_dst], mres, mac_rwm);
        }
        if (ilu != 0 && ilu_rwm) {
            int idst = (mac != 0) ? 1 : (mac_dst < 12 ? mac_dst : 1);
            vsh_write_masked(r[idst], ires, ilu_rwm);
        }
        if (out_rwm && out_orb) {
            const f32 *oval = out_mux ? ires : mres;
            vsh_write_masked(out[out_reg], oval, out_rwm);
            if (out_reg == 0) {
                wrote_pos = 1;
                vsh_write_masked(r[12], oval, out_rwm); /* NV2A r12 aliases oPos */
            }
        }
        if (end_bit) break;
    }
    /* Copy r[12] = oPos alias? On NV2A oPos is out[0]. */
    return wrote_pos;
}

static void push_current_vertex(void) {
    if (nv.vtx_cnt >= MAX_VTX_RING) return;
    u32 k = nv.vtx_cnt++;
    if ((nv.exec_mode & 3) == 2 && nv.vsh_has_prog && !(nv.prim_mode == 5 && nv.color_offset != 0x1104000u && nv.tex[0].offset == 0x1104000u)) {
        f32 out[16][4];
        if (run_vsh(out)) {
            g_vtx_ring[k].x = out[0][0];
            g_vtx_ring[k].y = out[0][1];
            g_vtx_ring[k].z = out[0][2];
            g_vtx_ring[k].w = out[0][3];
            g_vtx_ring[k].r = out[3][0];
            g_vtx_ring[k].g = out[3][1];
            g_vtx_ring[k].b = out[3][2];
            g_vtx_ring[k].a = out[3][3];
            g_vtx_ring[k].u = out[9][0];
            g_vtx_ring[k].v = out[9][1];
            return;
        }
    }
    int color_attr = 3;
    int texcoord_attr = 9;
    int has_color_attr = nv.batch_has_color;
    for (int a = 1; a < 16; a++) {
        if (nv.vattr[a].count && (nv.vattr[a].type == 0 || nv.vattr[a].type == 4)) {
            color_attr = a;
            break;
        }
    }
    if (!(nv.vattr[texcoord_attr].type == 2 && nv.vattr[texcoord_attr].count >= 2)) {
        for (int a = 2; a < 16; a++) {
            if (nv.vattr[a].type == 2 && nv.vattr[a].count == 2) {
                texcoord_attr = a;
                break;
            }
        }
    }
    g_vtx_ring[k].x = nv.cur_attr[0][0];
    g_vtx_ring[k].y = nv.cur_attr[0][1];
    g_vtx_ring[k].z = nv.cur_attr[0][2];
    g_vtx_ring[k].w = nv.cur_attr[0][3];
    if (!has_color_attr) {
        g_vtx_ring[k].r = 1.0f;
        g_vtx_ring[k].g = 1.0f;
        g_vtx_ring[k].b = 1.0f;
        g_vtx_ring[k].a = 1.0f;
    } else {
        g_vtx_ring[k].r = nv.cur_attr[color_attr][0];
        g_vtx_ring[k].g = nv.cur_attr[color_attr][1];
        g_vtx_ring[k].b = nv.cur_attr[color_attr][2];
        g_vtx_ring[k].a = nv.cur_attr[color_attr][3];
    }
    g_vtx_ring[k].u = nv.cur_attr[texcoord_attr][0];
    g_vtx_ring[k].v = nv.cur_attr[texcoord_attr][1];
}

static void load_vertex_from_arrays(u32 idx) {
    u32 eff_idx = idx + nv.vtx_base_index;
    for (int a = 0; a < 16; a++) {
        u32 cnt = nv.vattr[a].count;
        if (!cnt) continue;
        u32 addr = ((nv.vattr[a].offset + nv.vtx_base_offset) & EXT_RAM_MASK) + eff_idx * nv.vattr[a].stride;
        if (addr + 16 > EXT_RAM_SIZE) continue;
        u32 type = nv.vattr[a].type;
        /* NV097 array format types: 2=FLOAT, 4=UBYTE_D3D (BGRA), 0=UBYTE_GL, 1=SHORT_NORM, 5=SHORT, 6=CMP(11/11/10) */
        if (type == 2) {
            for (u32 c = 0; c < cnt && c < 4; c++) nv.cur_attr[a][c] = RF32(addr + c * 4);
        } else if (type == 4 || type == 0) {
            nv.batch_has_color = 1;
            u32 col = R32(addr);
            nv.cur_attr[a][0] = ((col >> 16) & 0xFF) / 255.0f;
            nv.cur_attr[a][1] = ((col >> 8)  & 0xFF) / 255.0f;
            nv.cur_attr[a][2] = (col & 0xFF) / 255.0f;
            nv.cur_attr[a][3] = ((col >> 24) & 0xFF) / 255.0f;
        } else if (type == 5 || type == 1) {
            f32 scale = (type == 1) ? (1.0f / 32767.0f) : 1.0f;
            for (u32 c = 0; c < cnt && c < 4; c++) nv.cur_attr[a][c] = (s16)R16(addr + c * 2) * scale;
        } else if (type == 6) { /* NORMPACKED3 (11/11/10 signed normal) */
            u32 p = R32(addr);
            s32 nx = (s32)(p << 21) >> 21;
            s32 ny = (s32)((p >> 11) << 21) >> 21;
            s32 nz = (s32)(p) >> 22;
            nv.cur_attr[a][0] = nx / 1023.0f;
            nv.cur_attr[a][1] = ny / 1023.0f;
            nv.cur_attr[a][2] = nz / 511.0f;
            nv.cur_attr[a][3] = 1.0f;
        }
    }
    push_current_vertex();
}

static void decode_inline_array(void) {
    /* Compute dwords per vertex from active vattr formats */
    u32 vtx_bytes = 0;
    for (int a = 0; a < 16; a++) {
        if (!nv.vattr[a].count) continue;
        u32 t = nv.vattr[a].type, c = nv.vattr[a].count;
        if (t == 2) vtx_bytes += c * 4;
        else if (t == 4 || t == 0) vtx_bytes += 4;
        else if (t == 1 || t == 5) vtx_bytes += ((c * 2 + 3) & ~3u);
    }
    u32 dwords_per_vtx = vtx_bytes >> 2;
    if (dwords_per_vtx == 0) return;
    u32 total = nv.inline_raw_cnt;
    for (u32 pos = 0; pos + dwords_per_vtx <= total; pos += dwords_per_vtx) {
        u32 off = pos;
        for (int a = 0; a < 16; a++) {
            u32 cnt = nv.vattr[a].count;
            if (!cnt) continue;
            u32 t = nv.vattr[a].type;
            if (t == 2) {
                for (u32 c = 0; c < cnt && c < 4; c++) nv.cur_attr[a][c] = u2f(g_inline_raw[off++]);
            } else if (t == 4 || t == 0) {
                nv.batch_has_color = 1;
                u32 col = g_inline_raw[off++];
                nv.cur_attr[a][0] = ((col >> 16) & 0xFF) / 255.0f;
                nv.cur_attr[a][1] = ((col >> 8)  & 0xFF) / 255.0f;
                nv.cur_attr[a][2] = (col & 0xFF) / 255.0f;
                nv.cur_attr[a][3] = ((col >> 24) & 0xFF) / 255.0f;
            } else if (t == 1 || t == 5) {
                u32 dws = (cnt * 2 + 3) >> 2;
                const s16 *sp = (const s16 *)&g_inline_raw[off];
                f32 scale = (t == 1) ? (1.0f / 32767.0f) : 1.0f;
                for (u32 c = 0; c < cnt && c < 4; c++) nv.cur_attr[a][c] = sp[c] * scale;
                off += dws;
            }
        }
        push_current_vertex();
    }
    nv.inline_raw_cnt = 0;
}

static void do_clear_surface(u32 mask) {
    u32 rtw = nv.clip_w ? nv.clip_w : nv.disp_w;
    u32 rth = nv.clip_h ? nv.clip_h : nv.disp_h;
    u32 x0 = nv.clear_rect_x0, x1 = nv.clear_rect_x1 ? nv.clear_rect_x1 : nv.clip_x + rtw - 1;
    u32 y0 = nv.clear_rect_y0, y1 = nv.clear_rect_y1 ? nv.clear_rect_y1 : nv.clip_y + rth - 1;
    if (x1 >= nv.clip_x + rtw) x1 = nv.clip_x + rtw - 1;
    if (y1 >= nv.clip_y + rth) y1 = nv.clip_y + rth - 1;

    /* mask bit 0 = Z clear */
    if ((mask & 0x01u) && x1 < 1280 && y1 < 1024) {
        for (u32 y = y0; y <= y1; y++) {
            f32 *zr = g_zbuf + y * 1280u;
            for (u32 x = x0; x <= x1; x++) zr[x] = 1e30f;
        }
    }
    /* mask bit 4..7 = R,G,B,A color clear */
    if (!(mask & 0xF0u)) return;
    u32 fb = nv.color_offset & EXT_RAM_MASK;
    u32 pitch = nv.color_pitch ? nv.color_pitch : rtw * 4;
    u32 bpp = ((nv.surf_fmt & 0xF) == 3 || (nv.surf_fmt & 0xF) == 5) ? 2 : 4;

    u32 c = nv.clear_color;
    u16 c16 = (u16)(((((c >> 16) & 0xFF) >> 3) << 11) | ((((c >> 8) & 0xFF) >> 2) << 5) | ((c & 0xFF) >> 3));
    for (u32 y = y0; y <= y1; y++) {
        u32 row = fb + y * pitch;
        if (row + (x1 + 1) * bpp > EXT_RAM_SIZE) break;
        if (bpp == 4) {
            u32 *p = (u32 *)(MEM + row);
            for (u32 x = x0; x <= x1; x++) p[x] = c;
        } else {
            u16 *p = (u16 *)(MEM + row);
            for (u32 x = x0; x <= x1; x++) p[x] = c16;
        }
    }
}

/* ------------------------------------------------------------------ */
/* Kelvin (NV097) Method Execution                                     */
/* ------------------------------------------------------------------ */
static u32 pramin_ctx_dma_base(u32 inst) {
    /* Xbox PRAMIN instance addresses are 16-byte units relative to 0xFD700000 (mirrored to GUEST_PRAMIN_BASE) */
    u32 off = (inst & 0xFFFFu) << 4;
    u32 w1 = 0, w2 = 0;
    if (off + 12 <= 0x20000u) {
        w1 = *(u32u *)(MEM + GUEST_PRAMIN_BASE + off + 4);
        w2 = *(u32u *)(MEM + GUEST_PRAMIN_BASE + off + 8);
    }
    if (!w2 && g_nv_mmio && 0x700000u + off + 12 <= 0x800000u) {
        w1 = *(u32u *)(g_nv_mmio + 0x700000u + off + 4);
        w2 = *(u32u *)(g_nv_mmio + 0x700000u + off + 8);
    }
    (void)w1;
    return (w2 & 0xFFFFF000u) & EXT_RAM_MASK;
}

static void dump_debug_frame(void) {
    if (nv.frame_count <= 5 || (nv.frame_count % 60) == 0) {
        printf("[NV2A] Frame #%u presented! res=%ux%u fb=0x%08X draws=%u\n",
               nv.frame_count, nv.disp_w, nv.disp_h, nv2a_get_framebuffer_addr(), nv.draw_calls);
    }
}

static void update_rgba_snapshot(void);

static void nv097_method(u32 m, u32 p) {
    switch (m) {
    case NV097_NO_OPERATION:
    case NV097_WAIT_FOR_IDLE:
        break;
    case NV097_SET_REFERENCE:
        nv.dma_ref = p;
        break;
    case NV097_FLIP_INCREMENT_WRITE:
        nv.present_fb = nv.color_offset;
        nv.flip_write++;
        nv.flip_read = nv.flip_write;
        nv.frame_count++;
        update_rgba_snapshot();
        dump_debug_frame();
#ifdef __EMSCRIPTEN__
        if (!kernel_in_worker()) emscripten_sleep(1);
#endif
        break;
    case NV097_FLIP_STALL:
        nv.flip_read = nv.flip_write;
        break;
    case NV097_SET_SURFACE_CLIP_HORIZONTAL:
        nv.clip_x = p & 0xFFFF;
        nv.clip_w = (p >> 16) & 0xFFFF;
        if (nv.clip_w >= 160 && nv.clip_w <= DISP_MAX_W) nv.disp_w = nv.clip_w;
        break;
    case NV097_SET_SURFACE_CLIP_VERTICAL:
        nv.clip_y = p & 0xFFFF;
        nv.clip_h = (p >> 16) & 0xFFFF;
        if (nv.clip_h >= 120 && nv.clip_h <= DISP_MAX_H) nv.disp_h = nv.clip_h;
        break;
    case NV097_SET_SURFACE_FORMAT:
        nv.surf_fmt = p;
        break;
    case NV097_SET_SURFACE_PITCH:
        nv.color_pitch = p & 0xFFFF;
        nv.zeta_pitch  = (p >> 16) & 0xFFFF;
        break;
    case NV097_SET_SURFACE_COLOR_OFFSET:
        nv.color_offset = p & EXT_RAM_MASK;
        break;
    case NV097_SET_SURFACE_ZETA_OFFSET:
        nv.zeta_offset = p & EXT_RAM_MASK;
        break;
    case NV097_SET_CLEAR_RECT_HORIZONTAL:
        nv.clear_rect_x0 = p & 0xFFFF;
        nv.clear_rect_x1 = (p >> 16) & 0xFFFF;
        break;
    case NV097_SET_CLEAR_RECT_VERTICAL:
        nv.clear_rect_y0 = p & 0xFFFF;
        nv.clear_rect_y1 = (p >> 16) & 0xFFFF;
        break;
    case NV097_SET_COLOR_CLEAR_VALUE:
        nv.clear_color = p;
        break;
    case NV097_SET_ZSTENCIL_CLEAR_VALUE:
        nv.clear_zstencil = p;
        break;
    case NV097_CLEAR_SURFACE:
        do_clear_surface(p);
        break;
    case NV097_SET_CONTEXT_DMA_SEMAPHORE:
        nv.semaphore_ctx_dma = p;
        nv.semaphore_base = pramin_ctx_dma_base(p);
        break;
    case NV097_SET_SEMAPHORE_OFFSET:
        nv.semaphore_off = p;
        break;
    case NV097_BACK_END_WRITE_SEMAPHORE_RELEASE: {
        nv.semaphore_base = pramin_ctx_dma_base(nv.semaphore_ctx_dma);
        u32 target = (nv.semaphore_base + nv.semaphore_off) & EXT_RAM_MASK;
        /* Fallback: if PRAMIN entry wasn't at inst<<4, also update D3D g_pDevice->m_pGpuTime ([0x2BC378]+0x30)! */
        if (target == 0) {
            u32 dev = R32(0x2BC378u);
            if (dev && dev + 0x34 < EXT_RAM_SIZE) {
                u32 gpu_time_ptr = R32(dev + 0x30) & EXT_RAM_MASK;
                if (gpu_time_ptr) target = gpu_time_ptr;
            }
        }
        if (target && target + 4 <= EXT_RAM_SIZE) W32(target, p);
        nv.last_sem_val = p;
        break;
    }
    case NV097_SET_TRANSFORM_EXECUTION_MODE:
        nv.exec_mode = p;
        if (nv.frame_count == 15) printf("[NV2A f=15] EXEC_MODE=0x%X has_comp_mat=%d\n", p, nv.has_comp_mat);
        break;
    case 0x0A60: /* NV097_SET_COMBINER_FACTOR0 */
        nv.comb_f0 = p;
        break;
    case 0x0A80: /* NV097_SET_COMBINER_FACTOR1 */
        nv.comb_f1 = p;
        break;
    case 0x1E20: /* NV097_SET_COMBINER_CONTROL */
        nv.comb_ctrl = p;
        break;
    case 0x0288: /* NV097_SET_COMBINER_SPECULAR_FOG_CW0 */
        nv.comb_final_cw0 = p;
        break;
    case 0x028C: /* NV097_SET_COMBINER_SPECULAR_FOG_CW1 */
        nv.comb_final_cw1 = p;
        break;
    case 0x0308: /* NV097_SET_CULL_FACE_ENABLE */
        nv.cull_enable = (p & 1) ? 1 : 0;
        break;
    case 0x030C: /* NV097_SET_DEPTH_TEST_ENABLE */
        nv.depth_test = (p & 1) ? 1 : 0;
        break;
    case 0x0354: /* NV097_SET_DEPTH_FUNC */
        nv.depth_func = p;
        break;
    case 0x035C: /* NV097_SET_DEPTH_MASK */
        nv.depth_mask = (p & 1) ? 1 : 0;
        break;
    case 0x1720: /* NV097_SET_VERTEX_DATA_BASE_OFFSET */
        nv.vtx_base_offset = p;
        break;
    case 0x1724: /* NV097_SET_VERTEX_DATA_BASE_INDEX */
        nv.vtx_base_index = p;
        break;
    case 0x0304: /* NV097_SET_BLEND_ENABLE */
        nv.blend_enable = (p & 1) ? 1 : 0;
        break;
    case 0x0344: /* NV097_SET_BLEND_FUNC_SFACTOR */
        nv.blend_src = p;
        break;
    case 0x0348: /* NV097_SET_BLEND_FUNC_DFACTOR */
        nv.blend_dst = p;
        break;
    case 0x034C: /* NV097_SET_BLEND_COLOR */
        nv.blend_color = p;
        break;
    case 0x1E70: /* NV097_SET_SHADER_STAGE_PROGRAM */
        nv.shader_stage_prog = p;
        nv.has_shader_stage_prog = 1;
        break;
    case NV097_SET_BEGIN_END:
        if (p != 0) {
            nv.prim_mode = p;
            nv.vtx_cnt = 0;
            nv.inline_raw_cnt = 0;
            nv.batch_has_color = 0;
        } else {
            if (nv.inline_raw_cnt > 0) decode_inline_array();
            flush_primitives();
            nv.prim_mode = 0;
        }
        break;
    case NV097_DRAW_ARRAYS: {
        u32 start = p & 0xFFFFFFu;
        u32 count = ((p >> 24) & 0xFFu) + 1;
        for (u32 i = 0; i < count; i++) load_vertex_from_arrays(start + i);
        break;
    }
    case NV097_ARRAY_ELEMENT16:
        load_vertex_from_arrays(p & 0xFFFFu);
        load_vertex_from_arrays((p >> 16) & 0xFFFFu);
        break;
    case NV097_ARRAY_ELEMENT32:
        load_vertex_from_arrays(p);
        break;
    case NV097_INLINE_ARRAY:
        if (nv.inline_raw_cnt < MAX_INLINE_RAW) g_inline_raw[nv.inline_raw_cnt++] = p;
        break;
    default:
        /* Range checks */
        if (m >= NV097_SET_VIEWPORT_OFFSET && m < NV097_SET_VIEWPORT_OFFSET + 16) {
            int idx = (int)((m - NV097_SET_VIEWPORT_OFFSET) >> 2);
            nv.vp_off[idx] = u2f(p);
            nv.vsh_const[0x3B][idx] = u2f(p);
        } else if (m >= NV097_SET_VIEWPORT_SCALE && m < NV097_SET_VIEWPORT_SCALE + 16) {
            int idx = (int)((m - NV097_SET_VIEWPORT_SCALE) >> 2);
            nv.vp_scale[idx] = u2f(p);
            nv.vsh_const[0x3A][idx] = u2f(p);
        } else if (m >= NV097_SET_COMPOSITE_MATRIX && m < NV097_SET_COMPOSITE_MATRIX + 64) {
            nv.comp_mat[(m - NV097_SET_COMPOSITE_MATRIX) >> 2] = u2f(p);
            nv.has_comp_mat = 1;
        } else if (m == 0x1E9C) { /* NV097_SET_TRANSFORM_PROGRAM_LOAD */
            nv.vsh_load_idx = p & 0xFF;
            nv.vsh_load_sub = 0;
        } else if (m == 0x1EA0) { /* NV097_SET_TRANSFORM_PROGRAM_START */
            nv.vsh_start_idx = p & 0xFF;
        } else if (m == 0x1EA4) { /* NV097_SET_TRANSFORM_CONSTANT_LOAD */
            nv.vsh_const_idx = p & 0xFF;
            nv.vsh_const_sub = 0;
        } else if (m >= 0x0B00 && m < 0x0B80) { /* NV097_SET_TRANSFORM_PROGRAM */
            nv.vsh_prog[nv.vsh_load_idx & 0xFF][nv.vsh_load_sub++] = p;
            if (nv.vsh_load_sub >= 4) {
                nv.vsh_load_sub = 0;
                nv.vsh_load_idx = (nv.vsh_load_idx + 1) & 0xFF;
                nv.vsh_has_prog = 1;
            }
        } else if (m >= 0x0B80 && m < 0x0C00) { /* NV097_SET_TRANSFORM_CONSTANT */
            nv.vsh_const[nv.vsh_const_idx & 0xFF][nv.vsh_const_sub++] = u2f(p);
            if (nv.vsh_const_sub >= 4) {
                nv.vsh_const_sub = 0;
                nv.vsh_const_idx = (nv.vsh_const_idx + 1) & 0xFF;
            }
        } else if (m >= NV097_SET_VERTEX_DATA_ARRAY_OFFSET && m < NV097_SET_VERTEX_DATA_ARRAY_OFFSET + 64) {
            nv.vattr[(m - NV097_SET_VERTEX_DATA_ARRAY_OFFSET) >> 2].offset = p & EXT_RAM_MASK;
        } else if (m >= NV097_SET_VERTEX_DATA_ARRAY_FORMAT && m < NV097_SET_VERTEX_DATA_ARRAY_FORMAT + 64) {
            int a = (int)((m - NV097_SET_VERTEX_DATA_ARRAY_FORMAT) >> 2);
            nv.vattr[a].type   = p & 0xF;
            nv.vattr[a].count  = (p >> 4) & 0xF;
            nv.vattr[a].stride = (p >> 8) & 0xFFFFFFu;
        } else if (m >= NV097_SET_VERTEX4F && m < NV097_SET_VERTEX4F + 16) {
            int c = (int)((m - NV097_SET_VERTEX4F) >> 2);
            nv.cur_attr[0][c] = u2f(p);
            if (c == 3) push_current_vertex();
        } else if (m >= NV097_SET_VERTEX3F && m < NV097_SET_VERTEX3F + 12) {
            int c = (int)((m - NV097_SET_VERTEX3F) >> 2);
            nv.cur_attr[0][c] = u2f(p);
            if (c == 2) { nv.cur_attr[0][3] = 1.0f; push_current_vertex(); }
        } else if (m >= NV097_SET_VERTEX_DATA4UB && m < NV097_SET_VERTEX_DATA4UB + 64) {
            int a = (int)((m - NV097_SET_VERTEX_DATA4UB) >> 2);
            nv.batch_has_color = 1;
            nv.cur_attr[a][0] = ((p >> 16) & 0xFF) / 255.0f;
            nv.cur_attr[a][1] = ((p >> 8)  & 0xFF) / 255.0f;
            nv.cur_attr[a][2] = (p & 0xFF) / 255.0f;
            nv.cur_attr[a][3] = ((p >> 24) & 0xFF) / 255.0f;
            if (a == 0) push_current_vertex();
        } else if (m >= NV097_SET_VERTEX_DATA2F_M && m < NV097_SET_VERTEX_DATA2F_M + 128) {
            u32 d = (m - NV097_SET_VERTEX_DATA2F_M) >> 2;
            u32 a = d >> 1, c = d & 1;
            nv.cur_attr[a][c] = u2f(p);
            if (a == 0 && c == 1) push_current_vertex();
        } else if (m >= NV097_SET_VERTEX_DATA4F_M && m < NV097_SET_VERTEX_DATA4F_M + 256) {
            u32 d = (m - NV097_SET_VERTEX_DATA4F_M) >> 2;
            u32 a = d >> 2, c = d & 3;
            nv.cur_attr[a][c] = u2f(p);
            if (a == 0 && c == 3) push_current_vertex();
        } else if (m >= 0x0260 && m < 0x0280) {
            nv.comb_alpha_icw[(m - 0x0260) >> 2] = p;
        } else if (m >= 0x0AC0 && m < 0x0AE0) {
            nv.comb_color_icw[(m - 0x0AC0) >> 2] = p;
        } else if (m >= 0x1B00 && m < 0x1C00) {
            u32 stg = (m - 0x1B00) >> 6;
            u32 reg = (m - 0x1B00) & 0x3F;
            if (stg < 4) {
                if (reg == 0x00) nv.tex[stg].offset   = p & EXT_RAM_MASK;
                else if (reg == 0x04) nv.tex[stg].format = p;
                else if (reg == 0x08) nv.tex[stg].addr   = p;
                else if (reg == 0x0C) nv.tex[stg].control0 = p;
                else if (reg == 0x10) nv.tex[stg].pitch = (p >> 16) & 0xFFFF;
                else if (reg == 0x1C) {
                    nv.tex[stg].width  = (p >> 16) & 0xFFFF;
                    nv.tex[stg].height = p & 0xFFFF;
                } else if (reg == 0x20) nv.tex[stg].palette = p;
            }
        }
        break;
    }
}

/* ------------------------------------------------------------------ */
/* PFIFO Pushbuffer Command Processor                                  */
/* ------------------------------------------------------------------ */
void nv2a_process_fifo(void) {
    u32 guard = 0;
    while (nv.dma_get != nv.dma_put && guard++ < 262144) {
        u32 pc = nv.dma_get & EXT_RAM_MASK;
        if (pc + 4 > EXT_RAM_SIZE) { nv.dma_get = nv.dma_put; break; }
        u32 hdr = *(u32u *)(MEM + pc);

        /* Jump: bit 29 set (0x20000000 | target) or old-style bit 0==1 & bit 1==0 */
        if ((hdr & 0xE0000003u) == 0x20000000u) {
            nv.dma_get = hdr & 0x1FFFFFFCu;
            continue;
        }
        if ((hdr & 3u) == 1u) {
            nv.dma_get = hdr & 0xFFFFFFFCu;
            continue;
        }
        /* Call subroutine: (hdr & 3) == 2 */
        if ((hdr & 3u) == 2u) {
            nv.dma_subr_ret = pc + 4;
            nv.dma_subr_active = 1;
            nv.dma_get = hdr & 0xFFFFFFFCu;
            continue;
        }
        /* Return from subroutine */
        if (hdr == 0x00020000u && nv.dma_subr_active) {
            nv.dma_subr_active = 0;
            nv.dma_get = nv.dma_subr_ret;
            continue;
        }

        u32 top = (hdr >> 29) & 7u;
        if (top == 0 || top == 2) {
            int non_inc = (top == 2);
            u32 count  = (hdr >> 18) & 0x7FFu;
            u32 subch  = (hdr >> 13) & 7u;
            u32 method = hdr & 0x1FFCu;
            pc += 4;
            for (u32 i = 0; i < count; i++) {
                if (pc + 4 > EXT_RAM_SIZE) break;
                u32 param = *(u32u *)(MEM + pc);
                pc += 4;
                u32 m = non_inc ? method : (method + i * 4);
                if (m == 0) nv.subchan_obj[subch] = param;
                else if (subch == 5 && m == 0x0310 && g_nv_mmio) {
                    /* Subchannel 5 method 0x0310 updates PGRAPH 0x400B10 fence tag */
                    *(u32u *)(g_nv_mmio + 0x400B10) = param;
                } else nv097_method(m, param);
            }
            nv.dma_get = pc;
        } else {
            /* Unknown command word, advance 4 bytes to avoid infinite loop */
            nv.dma_get = pc + 4;
        }
    }
}

/* ------------------------------------------------------------------ */
/* NV2A MMIO Read/Write                                                */
/* ------------------------------------------------------------------ */
u32 nv2a_mmio_read(u32 off, int size) {
    (void)size;
    static u32 last_off = 0xFFFFFFFFu, same_cnt = 0, poll_logs = 0;
    if (off == last_off) {
        if (++same_cnt == 5000 && poll_logs < 32) {
            poll_logs++;
            printf("[NV2A] Polling MMIO read @ +0x%06X (esp=0x%08X)\n", off, cpu.esp);
        }
    } else {
        last_off = off;
        same_cnt = 0;
    }
    /* USER channel 0 DMA control at 0x800000+ (also mirrored across channels) */
    if (off >= NV_USER_BASE) {
        u32 r = off & 0xFFu;
        if (r == 0x40) return nv.dma_put;
        if (r == 0x44) { nv2a_process_fifo(); return nv.dma_get; }
        if (r == 0x48) { nv2a_process_fifo(); return nv.dma_ref; }
        return 0;
    }
    /* PMC */
    if (off == 0x000000) return 0x02A000A3u; /* NV2A chip ID */
    if (off == 0x000100) {
        u32 intr = nv.pmc_intr;
        if (nv.pcrtc_intr)  intr |= (1u << 24);
        if (nv.pgraph_intr) intr |= (1u << 12);
        return intr;
    }
    if (off == 0x000140) return nv.pmc_intr_en;

    /* PFIFO status registers */
    if (off == 0x002400) return 0x00000010u; /* NV_PFIFO_RUNOUT_STATUS: EMPTY (bit 4) */
    if (off == 0x003214) return 0x00000010u; /* NV_PFIFO_CACHE1_STATUS: EMPTY (bit 4) */
    if (off == 0x003220) {
        nv2a_process_fifo();
        return (*(u32u *)(g_nv_mmio + 0x003220)) & ~0x10010u; /* BUSY=0 */
    }
    if (off == 0x003240) return nv.dma_put;
    if (off == 0x003244) { nv2a_process_fifo(); return nv.dma_get; }
    if (off == 0x003248) { nv2a_process_fifo(); return nv.dma_ref; }
    if (off == 0x002500 || off == 0x002504) return 0; /* PFIFO idle */

    /* PTIMER (nanosecond clock) */
    if (off == 0x009400) return (u32)(kernel_rdtsc() * 2ull) & ~0x1Fu;
    if (off == 0x009410) return (u32)((kernel_rdtsc() * 2ull) >> 32);

    /* PFB (64 MB CGRAM config & Write-Back Cache flush complete) */
    if (off == 0x100200) return 0x03070103u;
    if (off == 0x10020C) return RAM_SIZE;
    if (off == 0x100410) return 0; /* NV_PFB_WBC: bit 16 FLUSH_PENDING = 0 */

    /* PGRAPH: 0x400700 = status (0 == idle!) */
    if (off == 0x400100) return nv.pgraph_intr;
    if (off == 0x400140) return nv.pgraph_intr_en;
    if (off == 0x400700) { nv2a_process_fifo(); return 0; }
    if (off == 0x4006B4) return nv.flip_read;
    if (off == 0x400B10) {
        nv2a_process_fifo();
        u32 v = g_nv_mmio ? *(u32u *)(g_nv_mmio + 0x400B10) : 0;
        return v ? v : (nv.last_sem_val << 2);
    }
    /* PRAMIN (0x700000..0x71FFFF) mirrors GUEST_PRAMIN_BASE */
    if (off >= 0x700000u && off + (u32)size <= 0x720000u) {
        u32 p = GUEST_PRAMIN_BASE + (off - 0x700000u);
        if (size == 1) return MEM[p];
        if (size == 2) return *(u16u *)(MEM + p);
        return *(u32u *)(MEM + p);
    }

    /* PCRTC */
    if (off == 0x600100) return nv.pcrtc_intr;
    if (off == 0x600140) return nv.pcrtc_intr_en;
    if (off == 0x600800) return nv.pcrtc_start;
    if (off == 0x600808) {
        /* Raster scanline counter: cycle 0..524 so VBlank wait loops always terminate! */
        static u32 scan = 0;
        scan = (scan + 37) % 525;
        return scan;
    }
    if (off == 0x6013D4 || off == 0x6013DA) {
        /* VGA Input Status Register 1: toggle bit 3 (vertical retrace) */
        static u8 vga_retrace = 0;
        vga_retrace ^= 0x08;
        return vga_retrace;
    }

    /* Default: read from 8 MB MMIO backing store */
    if (off + (u32)size <= 0x800000u && g_nv_mmio) {
        if (size == 1) return g_nv_mmio[off];
        if (size == 2) return *(u16u *)(g_nv_mmio + off);
        return *(u32u *)(g_nv_mmio + off);
    }
    return 0;
}

void nv2a_mmio_write(u32 off, u32 val, int size) {
    if (off >= 0x700000u && off + (u32)size <= 0x720000u) {
        u32 p = GUEST_PRAMIN_BASE + (off - 0x700000u);
        if (size == 1) MEM[p] = (u8)val;
        else if (size == 2) *(u16u *)(MEM + p) = (u16)val;
        else *(u32u *)(MEM + p) = val;
    }
    if (off + (u32)size <= 0x800000u && g_nv_mmio) {
        if (size == 1) g_nv_mmio[off] = (u8)val;
        else if (size == 2) *(u16u *)(g_nv_mmio + off) = (u16)val;
        else *(u32u *)(g_nv_mmio + off) = val;
    }
    if (off >= NV_USER_BASE) {
        u32 r = off & 0xFFu;
        if (r == 0x40) {
            if (nv.dma_get == 0) nv.dma_get = val & EXT_RAM_MASK;
            nv.dma_put = val & EXT_RAM_MASK;
            nv2a_process_fifo();
        } else if (r == 0x44) {
            nv.dma_get = val & EXT_RAM_MASK;
        }
        return;
    }
    if (off == 0x000100) { nv.pmc_intr &= ~val; return; }
    if (off == 0x000140) { nv.pmc_intr_en = val; return; }
    if (off == 0x003240) {
        /* During PFIFO setup D3D sets PUT & GET to pushbuffer start; don't process from 0! */
        if (nv.dma_get == 0) nv.dma_get = val & EXT_RAM_MASK;
        nv.dma_put = val & EXT_RAM_MASK;
        nv2a_process_fifo();
        return;
    }
    if (off == 0x003244) { nv.dma_get = val & EXT_RAM_MASK; return; }
    if (off == 0x400100) { nv.pgraph_intr &= ~val; return; }
    if (off == 0x400140) { nv.pgraph_intr_en = val; return; }
    if (off == 0x600100) { nv.pcrtc_intr &= ~val; return; }
    if (off == 0x600140) { nv.pcrtc_intr_en = val; return; }
    if (off == 0x600800) {
        nv.pcrtc_start = val & EXT_RAM_MASK;
        nv.present_fb  = nv.pcrtc_start;
        nv.frame_count++;
        dump_debug_frame();
        return;
    }
}

void nv2a_vblank_tick(void) {
    nv.vblank_count++;
    nv.pcrtc_intr |= 1u;
    if (nv.isr_fn && nv.pmc_intr_en) {
        gfn_t fn = lookup_guest_fn(nv.isr_fn);
        if (fn) {
            CPU saved = cpu;
            u32 sp = GUEST_ISR_STACK_TOP - 0x1000u;
            W32(sp + 0, 0);
            W32(sp + 4, 0);          /* PKINTERRUPT */
            W32(sp + 8, nv.isr_ctx); /* ServiceContext */
            cpu.esp = sp;
            fn();
            cpu = saved;
        }
    }
}

static void update_rgba_snapshot(void) {
    u32 w = nv.disp_w ? nv.disp_w : 640;
    u32 h = nv.disp_h ? nv.disp_h : 480;
    if (w > DISP_MAX_W) w = DISP_MAX_W;
    if (h > DISP_MAX_H) h = DISP_MAX_H;
    u32 fb = nv2a_get_framebuffer_addr() & EXT_RAM_MASK;
    if (fb < 0x10000u) return;
    int is_16 = ((nv.surf_fmt & 0xF) == 3 || (nv.surf_fmt & 0xF) == 5);
    u32 pitch = nv.color_pitch ? nv.color_pitch : w * (is_16 ? 2 : 4);
    for (u32 y = 0; y < h; y++) {
        u32 row = fb + y * pitch;
        u8 *dst = g_rgba_frame + (y * w * 4);
        if (row + w * (is_16 ? 2u : 4u) > EXT_RAM_SIZE) {
            memset(dst, 0, w * 4);
            continue;
        }
        if (!is_16) {
            const u8 *src = MEM + row;
            for (u32 x = 0; x < w; x++) {
                dst[x*4 + 0] = src[x*4 + 2];
                dst[x*4 + 1] = src[x*4 + 1];
                dst[x*4 + 2] = src[x*4 + 0];
                dst[x*4 + 3] = 255;
            }
        } else {
            const u16 *src = (const u16 *)(MEM + row);
            for (u32 x = 0; x < w; x++) {
                u16 p = src[x];
                dst[x*4 + 0] = (u8)(((p >> 11) & 31) * 255 / 31);
                dst[x*4 + 1] = (u8)(((p >> 5)  & 63) * 255 / 63);
                dst[x*4 + 2] = (u8)((p & 31) * 255 / 31);
                dst[x*4 + 3] = 255;
            }
        }
    }
}

/* Return latest snapshotted RGBA8 frame for WebGL2/Canvas */
const u8 *nv2a_get_rgba_frame(u32 *out_w, u32 *out_h) {
    u32 w = nv.disp_w ? nv.disp_w : 640;
    u32 h = nv.disp_h ? nv.disp_h : 480;
    if (w > DISP_MAX_W) w = DISP_MAX_W;
    if (h > DISP_MAX_H) h = DISP_MAX_H;
    if (out_w) *out_w = w;
    if (out_h) *out_h = h;
    if (nv.frame_count == 0) {
        memset(g_rgba_frame, 0, w * h * 4);
        for (u32 i = 0; i < w * h; i++) g_rgba_frame[i * 4 + 3] = 255;
    }
    return g_rgba_frame;
}

/* ------------------------------------------------------------------ */
/* MCPX APU / AC97 Voice Processor Mixer & Web Audio API Bridge        */
/* ------------------------------------------------------------------ */
#define APU_MAX_SSL 4096
static struct {
    u32 vp_voice_base;
    u32 vp_sge_base;
    u32 vp_notify_base;
    u32 fe_addr;
    u32 cur_voice;
    u32 cur_sge_idx;
    u32 cur_ssl_base;
    u32 sge_addr[2048];
    u32 ssl_off[APU_MAX_SSL];
    u32 ssl_len[APU_MAX_SSL];
    u8  voice_on[256];
    u32 voice_fmt[256];
    u32 voice_pitch[256];
    u32 voice_vola[256];
    u32 voice_volb[256];
    u32 voice_volc[256];
    u32 voice_vold[256];
    u8  voice_vol_set[256];
    u32 voice_ssl_a[256];
    u32 voice_ssl_b[256];
    u32 voice_ebo[256];
    u32 voice_lbo[256];
    u32 voice_cbo[256];
    u32 voice_ba[256];
    u8  voice_ssl_sel[256]; /* 0 = SSL_A, 1 = SSL_B */
    u32 voice_ssl_seg[256];
    f64 voice_pos[256];
    u32 adpcm_blk[256];     /* cached decoded ADPCM block index + 1 (0 = invalid) */
    s16 adpcm_pcm[256][65 * 2]; /* decoded 65 stereo (or mono) frames */
    u32 isr_fn;
    u32 isr_ctx;
    u32 ists;
    u32 iena;
    u32 notify_addr;
    u32 seg_done_flag;
} apu;

void apu_set_isr(u32 isr_fn, u32 service_ctx) {
    apu.isr_fn = isr_fn;
    apu.isr_ctx = service_ctx;
    printf("[APU] Registered ISR=0x%08X ctx=0x%08X\n", isr_fn, service_ctx);
}

static const int ima_idx_tab[16] = { -1,-1,-1,-1, 2,4,6,8, -1,-1,-1,-1, 2,4,6,8 };
static const int ima_step_tab[89] = {
    7,8,9,10,11,12,13,14,16,17,19,21,23,25,28,31,34,37,41,45,50,55,60,66,73,80,88,97,
    107,118,130,143,157,173,190,209,230,253,279,307,337,371,408,449,494,544,598,658,
    724,796,876,963,1060,1166,1282,1411,1552,1707,1878,2066,2272,2499,2749,3024,3327,
    3660,4026,4428,4871,5358,5894,6484,7132,7845,8630,9493,10442,11487,12635,13899,
    15289,16818,18500,20350,22385,24623,27086,29794,32767
};

static inline u32 apu_sge_translate(u32 sge_byte_off) {
    u32 sge_idx = (sge_byte_off >> 12) & 0x7FFu;
    u32 pg = apu.sge_addr[sge_idx];
    if (!pg && apu.vp_sge_base) {
        u32 ent = (apu.vp_sge_base + sge_idx * 8u) & EXT_RAM_MASK;
        if (ent + 4 <= EXT_RAM_SIZE) pg = R32(ent) & 0xFFFFF000u & EXT_RAM_MASK;
    }
    if (!pg) return 0;
    return pg + (sge_byte_off & 0xFFFu);
}

static inline s16 apu_read_sge_s16_off(u32 sge_byte_off) {
    u32 a = apu_sge_translate(sge_byte_off);
    if (!a || a + 2 > EXT_RAM_SIZE) return 0;
    return (s16)(*(u16u *)(MEM + a));
}

static void apu_handle_pio(u32 reg, u32 val) {
    if (reg == 0x190) {
        apu.cur_ssl_base = val & (APU_MAX_SSL - 1);
    } else if (reg >= 0x600 && reg < 0x800) {
        u32 seg = (reg - 0x600) >> 3;
        u32 idx = (apu.cur_ssl_base + seg) & (APU_MAX_SSL - 1);
        if (((reg - 0x600) & 7) == 0) {
            apu.ssl_off[idx] = val & EXT_RAM_MASK;
        } else if (((reg - 0x600) & 7) == 4) {
            apu.ssl_len[idx] = val;
        }
    } else if (reg == 0x2F8) {
        apu.cur_voice = val & 0xFF;
    } else if (reg == 0x304) {
        apu.voice_fmt[apu.cur_voice] = val;
        if (apu.vp_voice_base) W32((apu.vp_voice_base + apu.cur_voice * 0x80u + 0x04u) & EXT_RAM_MASK, val);
    } else if (reg == 0x320) {
        apu.voice_ssl_a[apu.cur_voice] = val;
        if (apu.vp_voice_base) W32((apu.vp_voice_base + apu.cur_voice * 0x80u + 0x20u) & EXT_RAM_MASK, val);
    } else if (reg == 0x35C || reg == 0x324) {
        apu.voice_ssl_b[apu.cur_voice] = val;
        if (apu.vp_voice_base) W32((apu.vp_voice_base + apu.cur_voice * 0x80u + 0x24u) & EXT_RAM_MASK, val);
    } else if (reg == 0x360) {
        apu.voice_vola[apu.cur_voice] = val;
        apu.voice_vol_set[apu.cur_voice] = 1;
    } else if (reg == 0x364) {
        apu.voice_volb[apu.cur_voice] = val;
        apu.voice_vol_set[apu.cur_voice] = 1;
    } else if (reg == 0x368) {
        apu.voice_volc[apu.cur_voice] = val;
        apu.voice_vol_set[apu.cur_voice] = 1;
    } else if (reg == 0x37C) {
        apu.voice_pitch[apu.cur_voice] = val;
    } else if (reg == 0x3A0) {
        apu.voice_ba[apu.cur_voice] = val;
    } else if (reg == 0x3A4) {
        apu.voice_lbo[apu.cur_voice] = val;
    } else if (reg == 0x3DC) {
        apu.voice_ebo[apu.cur_voice] = val;
    } else if (reg == 0x804) {
        apu.cur_sge_idx = val & 0x7FF;
    } else if (reg == 0x808) {
        apu.sge_addr[apu.cur_sge_idx] = val & EXT_RAM_MASK;
    } else if (reg == 0x124) { /* VOICE_ON */
        u32 v = val & 0xFF;
        apu.voice_on[v] = 1;
        apu.voice_pos[v] = 0.0;
        apu.voice_ssl_sel[v] = 0;
        apu.voice_ssl_seg[v] = 0;
        apu.adpcm_blk[v] = 0;
        if (apu.vp_voice_base) {
            u32 va = (apu.vp_voice_base + v * 0x80u) & EXT_RAM_MASK;
            if (va + 0x74 <= EXT_RAM_SIZE) {
                /* Bit 20 (0x100000) in +0x54 is NEW_VOICE/BUSY: must be 0 so GetCurrentPosition reads CBO (+0x58) */
                W32(va + 0x54, R32(va + 0x54) & ~0x100000u);
                W32(va + 0x58, 0);
                W32(va + 0x5C, 0);
                W32(va + 0x70, 0);
            }
        }
    } else if (reg == 0x128) { /* VOICE_OFF */
        u32 v = val & 0xFF;
        apu.voice_on[v] = 0;
        apu.seg_done_flag = 1;
        if (apu.vp_notify_base) {
            u32 base = (apu.vp_notify_base + 0x20u + v * 0x40u) & EXT_RAM_MASK;
            for (u32 n = 0; n < 4; n++) {
                u32 na = base + n * 0x10u + 0x0Fu;
                if (na < EXT_RAM_SIZE && MEM[na] == 0x80) MEM[na] = 1;
            }
            if (base + 0x3Fu < EXT_RAM_SIZE) MEM[base + 0x3Fu] = 1;
        }
        if (apu.vp_voice_base) {
            u32 va = (apu.vp_voice_base + v * 0x80u) & EXT_RAM_MASK;
            if (va + 0x58 <= EXT_RAM_SIZE) W32(va + 0x54, R32(va + 0x54) & ~0x100000u);
        }
    } else if (reg == 0x140 || reg == 0x12C) { /* VOICE_PAUSE / VOICE_RELEASE */
        u32 v = val & 0xFF;
        int off = (reg == 0x12C) || ((val & (1u << 18)) != 0);
        apu.voice_on[v] = off ? 0 : 1;
        if (off) {
            apu.seg_done_flag = 1;
            if (apu.vp_notify_base) {
                u32 base = (apu.vp_notify_base + 0x20u + v * 0x40u) & EXT_RAM_MASK;
                for (u32 n = 0; n < 4; n++) {
                    u32 na = base + n * 0x10u + 0x0Fu;
                    if (na < EXT_RAM_SIZE && MEM[na] == 0x80) MEM[na] = 1;
                }
                if (base + 0x3Fu < EXT_RAM_SIZE) MEM[base + 0x3Fu] = 1;
            }
        }
    }
}

u32 apu_mmio_read(u32 offset, int size) {
    (void)size;
    if (offset == 0x01000) return apu.ists;
    if (offset == 0x01004) return apu.iena;
    /* NV_PAPU_FEAV (0x20010): command FIFO free slots << 2 (>= 0x80 so all DSOUND FIFO waits succeed) */
    if (offset == 0x20010) return 0x00000200u;
    if (offset == 0x51300) return 0x00000300u;
    if (offset + (u32)size <= 0x100000u && g_apu_mmio) {
        if (size == 1) return g_apu_mmio[offset];
        if (size == 2) return *(u16u *)(g_apu_mmio + offset);
        return *(u32u *)(g_apu_mmio + offset);
    }
    return 0;
}

void apu_mmio_write(u32 offset, u32 val, int size) {
    if (offset + (u32)size <= 0x100000u && g_apu_mmio) {
        if (size == 1) g_apu_mmio[offset] = (u8)val;
        else if (size == 2) *(u16u *)(g_apu_mmio + offset) = (u16)val;
        else *(u32u *)(g_apu_mmio + offset) = val;
    }
    if (offset == 0x01000) apu.ists &= ~val;
    else if (offset == 0x01004) apu.iena = val;
    else if (offset == 0x0115C) apu.vp_notify_base = val & EXT_RAM_MASK;
    else if (offset == 0x01324) apu.notify_addr = val & EXT_RAM_MASK;
    else if (offset == 0x01334) {
        if (apu.notify_addr && apu.notify_addr + 4 <= EXT_RAM_SIZE) W32(apu.notify_addr, val);
    }
    else if (offset == 0x0202C) apu.vp_voice_base = val & EXT_RAM_MASK;
    else if (offset == 0x02034) apu.vp_sge_base = val & EXT_RAM_MASK;
    else if (offset == 0x20014) apu.fe_addr = val & 0xFFFF;
    else if (offset == 0x20018) apu_handle_pio(apu.fe_addr, val);
    else if (offset >= 0x20100 && offset < 0x21000) apu_handle_pio(offset - 0x20000, val);
}

static inline f32 apu_vol_gain(u32 vola, u32 volb, u32 volc, u8 vol_set) {
    if (!vol_set) return 0.0f;
    u32 best = 0xFFFu;
    u32 regs[3] = { vola, volb, volc };
    for (int i = 0; i < 3; i++) {
        /* MCPX TAR_VOL: 12-bit attenuation in 1/64 dB sits in bits [15:4] and [31:20] (0x000=0dB, 0xFFF=mute) */
        u32 lo = (regs[i] >> 4) & 0xFFFu;
        u32 hi = (regs[i] >> 20) & 0xFFFu;
        if (lo < best) best = lo;
        if (hi < best) best = hi;
    }
    if (best >= 0xF00u) return 0.0f;
    f32 db = -(f32)best * 0.015625f;
    return powf(10.0f, db * 0.05f) * 0.65f;
}

/* Mix active MCPX APU voices (SSL streaming + Buffer) into stereo float32 PCM (48000 Hz) */
void apu_mix_audio(f32 *out_lr, int frames) {
    memset(out_lr, 0, (size_t)frames * 2 * sizeof(f32));

    for (int v = 0; v < 256; v++) {
        if (!apu.voice_on[v]) continue;
        u32 fmt = apu.voice_fmt[v];
        int has_ssl = ((apu.voice_ssl_a[v] & 0xFFu) != 0) || ((apu.voice_ssl_b[v] & 0xFFu) != 0);
        int is_ssl = has_ssl;
        int stereo = (((fmt >> 24) & 1) || ((fmt >> 27) & 1));
        int loop   = (fmt >> 25) & 1; /* MCPX NV_PAVS_VOICE_CFG_FMT_LOOP = bit 25 */

        s16 pitch_s16 = (s16)(apu.voice_pitch[v] >> 16);
        f64 step = pow(2.0, (f64)pitch_s16 / 4096.0);
        if (step < 0.05) step = 0.05;
        if (step > 4.0)  step = 4.0;

        f32 gain = apu_vol_gain(apu.voice_vola[v], apu.voice_volb[v], apu.voice_volc[v], apu.voice_vol_set[v]);
        /* Detect Xbox IMA ADPCM (bit 31 set, e.g. 0xA200E0E6) vs internal GPDSP mixbins (v=64..67, fmt=0x5200xxxx) */
        int is_adpcm = (fmt >> 31) & 1;
        u32 container = (fmt >> 16) & 3u;
        if (!is_ssl && !is_adpcm && container == 0) continue;

        if (is_ssl) {
            u32 ssl_reg = apu.voice_ssl_sel[v] ? apu.voice_ssl_b[v] : apu.voice_ssl_a[v];
            u32 ssl_cnt = ssl_reg & 0xFFu;
            u32 ssl_base = (ssl_reg >> 8) & (APU_MAX_SSL - 1);
            if (ssl_cnt == 0) {
                apu.voice_ssl_sel[v] ^= 1;
                ssl_reg = apu.voice_ssl_sel[v] ? apu.voice_ssl_b[v] : apu.voice_ssl_a[v];
                ssl_cnt = ssl_reg & 0xFFu;
                ssl_base = (ssl_reg >> 8) & (APU_MAX_SSL - 1);
                if (ssl_cnt == 0) continue;
            }
            u32 seg = apu.voice_ssl_seg[v];
            if (seg >= ssl_cnt) seg = 0;
            u32 idx = (ssl_base + seg) & (APU_MAX_SSL - 1);
            u32 base_addr = apu.ssl_off[idx];
            u32 seg_len_bytes = apu.ssl_len[idx] & 0xFFFFu;
            /* Check if base_addr is a direct physical RAM address or SGE offset */
            u32 phys = apu_sge_translate(base_addr);
            if (!phys && base_addr >= 0x10000u && base_addr + seg_len_bytes <= EXT_RAM_SIZE) phys = base_addr;
            if (!phys || seg_len_bytes < 4 || phys + seg_len_bytes > EXT_RAM_SIZE) continue;

            u32 bytes_per_frame = stereo ? 4u : 2u;
            u32 total_frames = seg_len_bytes / bytes_per_frame;
            if (total_frames == 0) continue;

            f64 pos = apu.voice_pos[v];
            for (int i = 0; i < frames; i++) {
                u32 fidx = (u32)pos;
                if (fidx >= total_frames) {
                    seg++;
                    pos -= (f64)total_frames;
                    apu.seg_done_flag = 1;
                    if (seg >= ssl_cnt) {
                        seg = 0;
                        /* Set MCPX Voice Notifier status byte = 0x01 (DONE) for completed SSL (0=SSL_A, 1=SSL_B) */
                        u32 sel = apu.voice_ssl_sel[v];
                        if (apu.vp_notify_base) {
                            u32 vbase = apu.vp_notify_base + 0x20u + (u32)v * 0x40u;
                            u32 na = (vbase + sel * 0x10u + 0x0Fu) & EXT_RAM_MASK;
                            if (na < EXT_RAM_SIZE) MEM[na] = 1;
                        }
                        if (sel == 0) {
                            apu.voice_ssl_a[v] = 0;
                            if (apu.vp_voice_base) W32((apu.vp_voice_base + (u32)v * 0x80u + 0x20u) & EXT_RAM_MASK, 0);
                        } else {
                            apu.voice_ssl_b[v] = 0;
                            if (apu.vp_voice_base) W32((apu.vp_voice_base + (u32)v * 0x80u + 0x24u) & EXT_RAM_MASK, 0);
                        }
                        u32 other = sel ? apu.voice_ssl_a[v] : apu.voice_ssl_b[v];
                        if (other & 0xFFu) {
                            apu.voice_ssl_sel[v] ^= 1;
                            ssl_reg = other;
                            ssl_cnt = ssl_reg & 0xFFu;
                            ssl_base = (ssl_reg >> 8) & (APU_MAX_SSL - 1);
                        } else {
                            break;
                        }
                    }
                    idx = (ssl_base + seg) & (APU_MAX_SSL - 1);
                    base_addr = apu.ssl_off[idx];
                    seg_len_bytes = apu.ssl_len[idx] & 0xFFFFu;
                    phys = apu_sge_translate(base_addr);
                    if (!phys && base_addr >= 0x10000u && base_addr + seg_len_bytes <= EXT_RAM_SIZE) phys = base_addr;
                    total_frames = (phys && phys + seg_len_bytes <= EXT_RAM_SIZE && seg_len_bytes >= bytes_per_frame)
                                   ? (seg_len_bytes / bytes_per_frame) : 0;
                    if (total_frames == 0) break;
                    fidx = (u32)pos;
                    if (fidx >= total_frames) fidx = 0;
                }
                if (gain > 0.0f) {
                    u32 a = phys + fidx * bytes_per_frame;
                    s16 sL = (s16)(*(u16u *)(MEM + a));
                    s16 sR = stereo ? (s16)(*(u16u *)(MEM + a + 2)) : sL;
                    out_lr[i * 2 + 0] += ((f32)sL * (1.0f / 32768.0f)) * gain;
                    out_lr[i * 2 + 1] += ((f32)sR * (1.0f / 32768.0f)) * gain;
                }
                pos += step;
            }
            apu.voice_pos[v] = pos;
            apu.voice_ssl_seg[v] = seg;
            if (apu.vp_voice_base) {
                u32 va = (apu.vp_voice_base + (u32)v * 0x80u) & EXT_RAM_MASK;
                if (va + 0x74 <= EXT_RAM_SIZE) W32(va + 0x5C, (u32)pos);
            }
        } else if (is_adpcm) {
            /* Xbox IMA ADPCM buffer voice (36 bytes/block mono, 72 bytes/block stereo = 65 samples/block) */
            u32 ba  = apu.voice_ba[v];
            u32 ebo = apu.voice_ebo[v];
            u32 lbo = apu.voice_lbo[v];
            if (ebo == 0 || ebo > 0x04000000u) continue;
            int ad_stereo = ((fmt >> 24) & 1);
            u32 blk_bytes = ad_stereo ? 72u : 36u;
            f64 pos = apu.voice_pos[v];
            for (int i = 0; i < frames; i++) {
                u32 fidx = (u32)pos;
                if (fidx >= ebo) {
                    if (loop && lbo < ebo) { pos = (f64)lbo; fidx = lbo; }
                    else {
                        apu.voice_on[v] = 0;
                        apu.seg_done_flag = 1;
                        if (apu.vp_notify_base) {
                            u32 na = (apu.vp_notify_base + 0x20u + (u32)v * 0x40u + 0x3Fu) & EXT_RAM_MASK;
                            if (na < EXT_RAM_SIZE) MEM[na] = 1;
                        }
                        if (apu.vp_voice_base) {
                            u32 va = (apu.vp_voice_base + (u32)v * 0x80u) & EXT_RAM_MASK;
                            if (va + 0x58 <= EXT_RAM_SIZE) W32(va + 0x54, R32(va + 0x54) & ~0x100000u);
                        }
                        break;
                    }
                }
                if (gain > 0.0f) {
                    u32 blk = fidx / 65u;
                    u32 sub = fidx % 65u;
                    if (apu.adpcm_blk[v] != blk + 1u) {
                        u32 boff = ba + blk * blk_bytes;
                        u8 raw[72];
                        int ok = 1;
                        for (u32 b = 0; b < blk_bytes; b++) {
                            u32 a = apu_sge_translate(boff + b);
                            if (!a && boff + b >= 0x10000u && boff + b < EXT_RAM_SIZE) a = boff + b;
                            if (!a || a >= EXT_RAM_SIZE) { ok = 0; break; }
                            raw[b] = MEM[a];
                        }
                        if (ok) {
                            int chs = ad_stereo ? 2 : 1;
                            int pred[2], idx[2];
                            for (int c = 0; c < chs; c++) {
                                pred[c] = (s16)(raw[c * 4] | (raw[c * 4 + 1] << 8));
                                idx[c] = raw[c * 4 + 2];
                                if (idx[c] > 88) idx[c] = 88;
                                apu.adpcm_pcm[v][0 * 2 + c] = (s16)pred[c];
                            }
                            if (!ad_stereo) apu.adpcm_pcm[v][1] = (s16)pred[0];
                            int s = 1;
                            for (int g = 0; g < 8; g++) {
                                for (int c = 0; c < chs; c++) {
                                    u32 off = (u32)chs * 4u + (u32)(g * chs + c) * 4u;
                                    for (int b = 0; b < 4; b++) {
                                        u8 byte = raw[off + (u32)b];
                                        for (int n = 0; n < 2; n++) {
                                            int nib = (n == 0) ? (byte & 0xF) : (byte >> 4);
                                            int step_v = ima_step_tab[idx[c]];
                                            int diff = step_v >> 3;
                                            if (nib & 1) diff += step_v >> 2;
                                            if (nib & 2) diff += step_v >> 1;
                                            if (nib & 4) diff += step_v;
                                            if (nib & 8) pred[c] -= diff; else pred[c] += diff;
                                            if (pred[c] > 32767) pred[c] = 32767;
                                            if (pred[c] < -32768) pred[c] = -32768;
                                            idx[c] += ima_idx_tab[nib];
                                            if (idx[c] < 0) idx[c] = 0;
                                            if (idx[c] > 88) idx[c] = 88;
                                            int out_s = s + b * 2 + n;
                                            apu.adpcm_pcm[v][out_s * 2 + c] = (s16)pred[c];
                                            if (!ad_stereo) apu.adpcm_pcm[v][out_s * 2 + 1] = (s16)pred[c];
                                        }
                                    }
                                }
                                s += 8;
                            }
                            apu.adpcm_blk[v] = blk + 1u;
                        } else {
                            memset(apu.adpcm_pcm[v], 0, sizeof(apu.adpcm_pcm[v]));
                            apu.adpcm_blk[v] = blk + 1u;
                        }
                    }
                    out_lr[i * 2 + 0] += ((f32)apu.adpcm_pcm[v][sub * 2 + 0] * (1.0f / 32768.0f)) * gain;
                    out_lr[i * 2 + 1] += ((f32)apu.adpcm_pcm[v][sub * 2 + 1] * (1.0f / 32768.0f)) * gain;
                }
                pos += step;
            }
            apu.voice_pos[v] = pos;
            if (apu.vp_voice_base) {
                u32 va = (apu.vp_voice_base + (u32)v * 0x80u) & EXT_RAM_MASK;
                if (va + 0x74 <= EXT_RAM_SIZE) {
                    W32(va + 0x58, (u32)pos & 0xFFFFFFu);
                    W32(va + 0x5C, (u32)pos);
                    W32(va + 0x70, (u32)pos);
                }
            }
        } else {
            u32 ba  = apu.voice_ba[v];
            u32 ebo = apu.voice_ebo[v];
            u32 lbo = apu.voice_lbo[v];
            if (ebo == 0 || ebo > 0x04000000u) continue;
            f64 pos = apu.voice_pos[v];
            u32 bytes_per_frame = stereo ? 4u : 2u;
            for (int i = 0; i < frames; i++) {
                u32 fidx = (u32)pos;
                if (fidx >= ebo) {
                    if (loop && lbo < ebo) { pos = (f64)lbo; fidx = lbo; }
                    else {
                        apu.voice_on[v] = 0;
                        apu.seg_done_flag = 1;
                        if (apu.vp_notify_base) {
                            u32 na = (apu.vp_notify_base + 0x20u + (u32)v * 0x40u + 0x3Fu) & EXT_RAM_MASK;
                            if (na < EXT_RAM_SIZE) MEM[na] = 1;
                        }
                        if (apu.vp_voice_base) {
                            u32 va = (apu.vp_voice_base + (u32)v * 0x80u) & EXT_RAM_MASK;
                            if (va + 0x58 <= EXT_RAM_SIZE) W32(va + 0x54, R32(va + 0x54) & ~0x100000u);
                        }
                        break;
                    }
                }
                if (gain > 0.0f) {
                    u32 boff = ba + fidx * bytes_per_frame;
                    u32 a = apu_sge_translate(boff);
                    if (!a && boff >= 0x10000u && boff + bytes_per_frame <= EXT_RAM_SIZE) a = boff;
                    if (a && a + bytes_per_frame <= EXT_RAM_SIZE) {
                        s16 sL = (s16)(*(u16u *)(MEM + a));
                        s16 sR = stereo ? (s16)(*(u16u *)(MEM + a + 2)) : sL;
                        out_lr[i * 2 + 0] += ((f32)sL * (1.0f / 32768.0f)) * gain;
                        out_lr[i * 2 + 1] += ((f32)sR * (1.0f / 32768.0f)) * gain;
                    }
                }
                pos += step;
            }
            apu.voice_pos[v] = pos;
            if (apu.vp_voice_base) {
                u32 va = (apu.vp_voice_base + (u32)v * 0x80u) & EXT_RAM_MASK;
                if (va + 0x74 <= EXT_RAM_SIZE) {
                    W32(va + 0x58, (u32)pos & 0xFFFFFFu);
                    W32(va + 0x5C, (u32)pos);
                    W32(va + 0x70, (u32)pos);
                }
            }
        }
    }
    /* Soft clamp output */
    for (int i = 0; i < frames * 2; i++) {
        if (out_lr[i] > 1.0f) out_lr[i] = 1.0f;
        else if (out_lr[i] < -1.0f) out_lr[i] = -1.0f;
    }
}

void apu_tick(void) {
    /* Scan MCPX GPDSP scratch PRD table (0x2832E0) and clear GPDSP command mailbox (+0x810) */
    u32 prd = R32(0x2832E0u) & EXT_RAM_MASK;
    if (prd && prd + 512 <= EXT_RAM_SIZE) {
        for (u32 i = 0; i < 64; i++) {
            u32 page = R32(prd + i * 8) & EXT_RAM_MASK;
            if (page && page + 0x814 <= EXT_RAM_SIZE && R32(page + 0x810) <= 16 && R32(page + 0x810) != 0) {
                W32(page + 0x810, 0);
            }
        }
    }
    if ((cpu.ebx & 0xFFFu) == 0x810u && cpu.ebx + 4 <= EXT_RAM_SIZE && R32(cpu.ebx) == 3) {
        W32(cpu.ebx, 0);
    }
    /* Fire MCPX APU DELTA_WARN ISR when an SSL segment / VOICE_OFF completed, or periodically (matches real MCPX hardware) */
    static u32 apu_tick_div = 0;
    int fire_isr = apu.seg_done_flag || ((++apu_tick_div & 0x3Fu) == 0);
    if (fire_isr && apu.isr_fn) {
        apu.seg_done_flag = 0;
        gfn_t fn = lookup_guest_fn(apu.isr_fn);
        if (fn) {
            apu.ists |= 0x41u; /* GENERAL_INTR | DELTA_WARN */
            CPU saved = cpu;
            u32 sp = GUEST_ISR_STACK_TOP - 0x2000u;
            W32(sp + 0, 0);
            W32(sp + 4, 0);
            W32(sp + 8, apu.isr_ctx);
            cpu.esp = sp;
            fn();
            cpu = saved;
        }
    }
}

static struct {
    u16 buttons;
    u8 lt, rt;
    s16 lx, ly, rx, ry;
} g_pads[4];

void xbox_set_pad_state(int port, u16 buttons, u8 lt, u8 rt, s16 lx, s16 ly, s16 rx, s16 ry) {
    if (port < 0 || port >= 4) return;
    g_pads[port].buttons = buttons;
    g_pads[port].lt = lt;
    g_pads[port].rt = rt;
    g_pads[port].lx = lx;
    g_pads[port].ly = ly;
    g_pads[port].rx = rx;
    g_pads[port].ry = ry;
}

static u32 g_pad_pkt[4];
static int g_pad_announced = 0;

/* 0x002BE747: XGetDevices(PXPP_DEVICE_TYPE) -> stdcall 1 arg */
void xpp_get_devices(void) {
    u32 dev_type = R32(cpu.esp + 4);
    cpu.eax = (dev_type == 0x002BD69Cu) ? 1u : 0u;
    cpu.esp += 8;
}

/* 0x002BE769: XGetDeviceChanges(devType, pIns, pRem) -> stdcall 3 args */
void xpp_get_device_changes(void) {
    u32 dev_type = R32(cpu.esp + 4);
    u32 p_ins    = R32(cpu.esp + 8);
    u32 p_rem    = R32(cpu.esp + 12);
    if (dev_type == 0x002BD69Cu && !g_pad_announced) {
        g_pad_announced = 1;
        if (p_ins) W32(p_ins, 1u);
        if (p_rem) W32(p_rem, 0u);
        cpu.eax = 1u;
    } else {
        if (p_ins) W32(p_ins, 0u);
        if (p_rem) W32(p_rem, 0u);
        cpu.eax = 0u;
    }
    cpu.esp += 16;
}

/* 0x002C42C3: XInputOpen(devType, dwPort, dwSlot, pPoll) -> stdcall 4 args */
void xpp_input_open(void) {
    u32 dev_type = R32(cpu.esp + 4);
    u32 port     = R32(cpu.esp + 8);
    u32 slot     = R32(cpu.esp + 12);
    if (dev_type == 0x002BD69Cu && port == 0 && slot == 0) {
        cpu.eax = 0x50A00010u; /* 16-byte aligned handle (Juiced masks low bit!) */
    } else {
        cpu.eax = 0u;
    }
    cpu.esp += 20;
}

/* 0x002C4319: XInputClose(hDevice) -> stdcall 1 arg */
void xpp_input_close(void) {
    cpu.eax = 0u;
    cpu.esp += 8;
}

/* 0x002C4325: XInputGetCapabilities(hDevice, pCaps) -> stdcall 2 args */
void xpp_input_get_caps(void) {
    u32 hdev  = R32(cpu.esp + 4);
    u32 pcaps = R32(cpu.esp + 8);
    if ((hdev & 0xFFFF0000u) == 0x50A00000u && pcaps) {
        memset(MEM + (pcaps & EXT_RAM_MASK), 0, 28);
        W8(pcaps + 0, 1); /* XINPUT_DEVSUBTYPE_GC_GAMEPAD */
        W16(pcaps + 4, 0xFFFFu);
        for (int i = 0; i < 8; i++) W8(pcaps + 6 + i, 0xFF);
        W16(pcaps + 14, 0xFFFFu); W16(pcaps + 16, 0xFFFFu);
        W16(pcaps + 18, 0xFFFFu); W16(pcaps + 20, 0xFFFFu);
        cpu.eax = 0u;
    } else {
        cpu.eax = 0x48Fu;
    }
    cpu.esp += 12;
}

/* 0x002C44FD: XInputGetState(hDevice, pState) -> stdcall 2 args */
void xpp_input_get_state(void) {
    u32 hdev   = R32(cpu.esp + 4);
    u32 pstate = R32(cpu.esp + 8);
    if ((hdev & 0xFFFF0000u) == 0x50A00000u && pstate) {
        u16 b = g_pads[0].buttons;
        W32(pstate + 0, ++g_pad_pkt[0]);
        W16(pstate + 4, b & 0x00FFu);
        W8(pstate + 6,  (b & 0x0100u) ? 255 : 0); /* A */
        W8(pstate + 7,  (b & 0x0200u) ? 255 : 0); /* B */
        W8(pstate + 8,  (b & 0x0400u) ? 255 : 0); /* X */
        W8(pstate + 9,  (b & 0x0800u) ? 255 : 0); /* Y */
        W8(pstate + 10, 0);
        W8(pstate + 11, 0);
        W8(pstate + 12, g_pads[0].lt);
        W8(pstate + 13, g_pads[0].rt);
        W16(pstate + 14, (u16)g_pads[0].lx);
        W16(pstate + 16, (u16)g_pads[0].ly);
        W16(pstate + 18, (u16)g_pads[0].rx);
        W16(pstate + 20, (u16)g_pads[0].ry);
        cpu.eax = 0u;
    } else {
        cpu.eax = 0x48Fu;
    }
    cpu.esp += 12;
}

u32 usb_mmio_read(u32 offset, int size) {
    (void)size;
    if (offset == 0x00) return 0x00000110u; /* OHCI revision 1.0 */
    if (offset == 0x48) return 0x00000004u; /* HcRhDescriptorA: 4 ports */
    return 0;
}
void usb_mmio_write(u32 offset, u32 val, int size) {
    (void)offset; (void)val; (void)size;
}
