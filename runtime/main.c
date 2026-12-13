/* Main entrypoint for both Emscripten (WebAssembly) and native diagnostic builds. */
#include "recomp.h"
#include "kernel.h"
#include "nv2a.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#ifdef __EMSCRIPTEN__
#include <emscripten.h>

EMSCRIPTEN_KEEPALIVE
int wasm_init(const char *xbe_path, const char *disc_root) {
    return kernel_init(xbe_path, disc_root);
}

EMSCRIPTEN_KEEPALIVE
void wasm_boot(void) {
    kernel_boot_entry();
}

EMSCRIPTEN_KEEPALIVE
void wasm_step_frame(void) {
    kernel_step_frame();
}

EMSCRIPTEN_KEEPALIVE
const u8 *wasm_get_frame_ptr(void) {
    u32 w, h;
    return nv2a_get_rgba_frame(&w, &h);
}

EMSCRIPTEN_KEEPALIVE
u32 wasm_get_frame_width(void) {
    u32 w, h;
    nv2a_get_display_size(&w, &h);
    return w;
}

EMSCRIPTEN_KEEPALIVE
u32 wasm_get_frame_height(void) {
    u32 w, h;
    nv2a_get_display_size(&w, &h);
    return h;
}

EMSCRIPTEN_KEEPALIVE
u32 wasm_get_frame_count(void) {
    return nv2a_get_frame_count();
}

EMSCRIPTEN_KEEPALIVE
void wasm_set_pad(int port, int buttons, int lt, int rt, int lx, int ly, int rx, int ry) {
    xbox_set_pad_state(port, (u16)buttons, (u8)lt, (u8)rt, (s16)lx, (s16)ly, (s16)rx, (s16)ry);
}

static f32 g_audio_mix_buf[4096 * 2];

EMSCRIPTEN_KEEPALIVE
f32 *wasm_get_audio_buf(void) {
    return g_audio_mix_buf;
}

EMSCRIPTEN_KEEPALIVE
void wasm_mix_audio(f32 *out_lr, int frames) {
    if (!out_lr) out_lr = g_audio_mix_buf;
    if (frames > 4096) frames = 4096;
    apu_mix_audio(out_lr, frames);
}

int main(void) {
    printf("[WASM] Juiced Static Recompilation module loaded.\n");
    return 0;
}

#else

/* Native headless / frame-dumping harness for rapid boot debugging */
static void save_ppm(const char *path, const u8 *rgba, u32 w, u32 h) {
    FILE *f = fopen(path, "wb");
    if (!f) return;
    fprintf(f, "P6\n%u %u\n255\n", w, h);
    for (u32 i = 0; i < w * h; i++) {
        fputc(rgba[i * 4 + 0], f);
        fputc(rgba[i * 4 + 1], f);
        fputc(rgba[i * 4 + 2], f);
    }
    fclose(f);
}

int main(int argc, char **argv) {
    setvbuf(stdout, NULL, _IONBF, 0);
    const char *disc = (argc > 1) ? argv[1] : "D:/Games/Juiced (USA, Europe) (En,Fr,De,Es,It)";
    char xbe[512];
    snprintf(xbe, sizeof(xbe), "%s/default.xbe", disc);
    if (kernel_init(xbe, disc) != 0) return 1;
    kernel_boot_entry();
    u32 w, h;
    const u8 *rgba = nv2a_get_rgba_frame(&w, &h);
    save_ppm("build/last_frame.ppm", rgba, w, h);
    printf("[NATIVE] Exited cleanly (frames=%u)\n", nv2a_get_frame_count());
    return 0;
}
#endif
