/* NV2A GPU, MCPX APU, and USB OHCI hardware MMIO & pushbuffer engine interface. */
#pragma once
#include "cpu.h"

void nv2a_init(void);
u32  nv2a_mmio_read(u32 offset, int size);
void nv2a_mmio_write(u32 offset, u32 val, int size);
void nv2a_process_fifo(void);
void nv2a_vblank_tick(void);
u32  nv2a_get_framebuffer_addr(void);
void nv2a_get_display_size(u32 *w, u32 *h);
u32  nv2a_get_frame_count(void);
const u8 *nv2a_get_rgba_frame(u32 *out_w, u32 *out_h);

/* VBlank & APU interrupt callbacks registered via KeConnectInterrupt */
void nv2a_set_vblank_isr(u32 isr_fn, u32 service_ctx);
void apu_set_isr(u32 isr_fn, u32 service_ctx);

/* APU & USB stubs */
u32  apu_mmio_read(u32 offset, int size);
void apu_mmio_write(u32 offset, u32 val, int size);
void apu_tick(void);
void apu_mix_audio(f32 *out_lr, int frames);
u32  usb_mmio_read(u32 offset, int size);
void usb_mmio_write(u32 offset, u32 val, int size);

/* Controller input state updated by browser JS / host */
void xbox_set_pad_state(int port, u16 buttons, u8 lt, u8 rt, s16 lx, s16 ly, s16 rx, s16 ry);
