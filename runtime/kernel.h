/* Xbox kernel (xboxkrnl.exe) interface and memory layout constants. */
#pragma once
#include "cpu.h"

/* Reserved region inside 64 MB guest RAM for kernel data, heaps, stacks, KPCR:
 *   0x00000000 .. 0x0000FFFF : Null guard / scratch
 *   0x00010000 .. 0x003BAFFF : Loaded XBE image
 *   0x003BC000 .. 0x003FFFFF : Kernel exported data variables, KPCRs, KTHREADs, TLS
 *   0x00400000 .. 0x03EFFFFF : Dynamic guest heap (VirtualAlloc / Contiguous / Pool)
 *   0x03F00000 .. 0x03FFFFFF : Thread stacks (up to 16 threads * 64 KB)
 */
#define KDATA_BASE       0x003BC000u
#define KDATA_EXPORTS    0x003BC000u  /* 4 KB for exported kernel globals */
#define KDATA_OBJ_BASE   0x003BD000u  /* 12 KB for kernel object headers / dummy objects */
#define KDATA_KPCR_BASE  0x003C0000u  /* 4 KB per thread * 16 = 64 KB (0x3C0000..0x3CFFFF) */
#define KDATA_KTHR_BASE  0x003D0000u  /* 4 KB per thread * 16 = 64 KB (0x3D0000..0x3DFFFF) */
#define KDATA_TLS_BASE   0x003E0000u  /* 4 KB per thread * 16 = 64 KB (0x3E0000..0x3EFFFF) */
#define EXT_RAM_SIZE         0x08000000u  /* 128 MB physical guest RAM backing */
#define EXT_RAM_MASK         0x07FFFFFFu
#define GUEST_HEAP_BASE      0x00400000u
#define GUEST_HEAP_END       0x07C00000u  /* 120 MB dynamic guest heap */
#define KDATA_HANDLE_OBJS    0x07D00000u  /* 256 KB dedicated guest_obj slots (4096 * 64B) */
#define GUEST_FB_BASE        0x03D00000u  /* Default 1.5 MB contiguous FB fallback ( only used before D3D sets real surface) */
#define GUEST_STACK_BASE     0x07E00000u  /* Main thread stack: 0x07E00000..0x07E7FFFF */
#define GUEST_ISR_STACK_TOP  0x07EAFF00u  /* Dedicated 64 KB stack for ISR / DPC / APC callbacks */
#define GUEST_PRAMIN_BASE    0x03FE0000u  /* 128 KB GPU Instance RAM (0x83FE0000 / 0xFD700000) */

void runtime_init_dispatch(void);
gfn_t lookup_guest_fn(u32 addr);

int  kernel_init(const char *xbe_path, const char *disc_root);
void kernel_boot_entry(void);
void kernel_step_frame(void);
void kernel_dispatch_ordinal(u32 ordinal);
void kernel_CheckTimersAndYield(void);
void kernel_halt_current_thread(void);
int  kernel_in_worker(void);
u64  kernel_rdtsc(void);

u32  guest_alloc(u32 size, u32 align);
void guest_free(u32 addr);
u32  guest_alloc_size(u32 addr);
