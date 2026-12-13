/* Xbox kernel (xboxkrnl.exe) implementation for statically recompiled Juiced.
 * Implements XBE loading, KPCR/TLS setup, guest memory management, NT file I/O
 * (bridged to local disc path or browser virtual FS), sync objects, DPCs/timers,
 * crypto helpers, and all 150 imported xboxkrnl ordinals. */
#include "recomp.h"
#include "kernel.h"
#include "nv2a.h"
#include "../gen/funcs.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <setjmp.h>
#include <time.h>
#include <sys/stat.h>
#ifdef _WIN32
#include <direct.h>
#include <io.h>
#else
#include <dirent.h>
#include <unistd.h>
#endif
#ifdef __EMSCRIPTEN__
#include <emscripten.h>

/* On-demand JSPI HTTP fetch for any /disc/* asset not preloaded into MEMFS
 * (e.g. tracks, cars, characters, extra movies). Returns 1 if fetched, 0 on 404. */
EM_ASYNC_JS(int, wasm_fetch_disc_file, (const char *cpath), {
    if (typeof window === 'undefined' || typeof fetch !== 'function') return 0;
    const path = UTF8ToString(cpath);
    if (!path.startsWith('/disc/')) return 0;
    const rel = path.slice(6);
    try {
        const res = await fetch('/disc/' + encodeURI(rel));
        if (!res.ok) return 0;
        const buf = new Uint8Array(await res.arrayBuffer());
        const parts = path.split('/').filter(Boolean);
        let cur = '';
        for (let i = 0; i < parts.length - 1; i++) {
            cur += '/' + parts[i];
            try { FS.mkdir(cur); } catch (_) {}
        }
        FS.writeFile(path, buf);
        return 1;
    } catch (_) {
        return 0;
    }
});
#endif

/* NTSTATUS codes */
#define STATUS_SUCCESS                0x00000000u
#define STATUS_TIMEOUT                0x00000102u
#define STATUS_PENDING                0x00000103u
#define STATUS_NO_MORE_FILES          0x80000006u
#define STATUS_INVALID_HANDLE         0xC0000008u
#define STATUS_INVALID_PARAMETER      0xC000000Du
#define STATUS_NO_SUCH_FILE           0xC000000Fu
#define STATUS_END_OF_FILE            0xC0000011u
#define STATUS_NO_MEMORY              0xC0000017u
#define STATUS_OBJECT_NAME_INVALID    0xC0000033u
#define STATUS_OBJECT_NAME_NOT_FOUND  0xC0000034u
#define STATUS_OBJECT_NAME_COLLISION  0xC0000035u
#define STATUS_OBJECT_PATH_NOT_FOUND  0xC000003Au

/* Calling convention helpers for lifted x86 calls:
 * At entry to k_NNN(), esp points to [return_addr, arg0, arg1, ...]. */
#define ARG(i) R32(cpu.esp + 4 + 4 * (i))
static int g_klog = 0;
#define KLOG(ord) do { if (++g_klog <= 60) printf("[KCALL] k_%d esp=0x%08X ebp=0x%08X ret=0x%08X a0=0x%X a1=0x%X\n", (ord), cpu.esp, cpu.ebp, R32(cpu.esp), ARG(0), ARG(1)); } while (0)
#define RET_STDCALL(nargs, val) do { cpu.eax = (u32)(val); cpu.esp += 4 + 4 * (nargs); return; } while (0)
#define RET_CDECL(val)          do { cpu.eax = (u32)(val); cpu.esp += 4; return; } while (0)
#define RET_FASTCALL(nstack, val) do { cpu.eax = (u32)(val); cpu.esp += 4 + 4 * (nstack); return; } while (0)

#define HPTR(a) (MEM + ((a) & EXT_RAM_MASK))
static char g_disc_root[512] = ".";
static char g_save_root[512] = "./saves";
static u32  g_xbe_entry = 0;
static u32  g_tls_zero_fill = 144;
static u32  g_tls_index_va = 0;

/* Exported kernel variable addresses in guest RAM */
static u32 g_ke_tick_count_va   = 0;
static u32 g_ke_system_time_va  = 0;
static u32 g_launch_data_va     = 0;
static u32 g_hw_info_va         = 0;
static u32 g_krnl_ver_va        = 0;
static u32 g_img_filename_va    = 0;
static u32 g_av_saved_data      = 0;

/* Timing */
static u64 g_boot_ms = 0;
static u64 now_ms(void) {
#ifdef __EMSCRIPTEN__
    return (u64)emscripten_get_now();
#else
    struct timespec ts;
    timespec_get(&ts, TIME_UTC);
    return (u64)ts.tv_sec * 1000ull + (u64)(ts.tv_nsec / 1000000ull);
#endif
}

u64 kernel_rdtsc(void) {
    /* 733 MHz Pentium III */
    u64 ms = now_ms() - g_boot_ms;
    static u64 last_hb_ms = 0;
    if (ms >= last_hb_ms + 2000) {
        last_hb_ms = ms;
        u32 er = (cpu.ebp >= 0x10000 && cpu.ebp + 8 < EXT_RAM_SIZE) ? R32(cpu.ebp + 4) : 0;
        u32 er2 = (er && R32(cpu.ebp) >= 0x10000 && R32(cpu.ebp) + 8 < EXT_RAM_SIZE) ? R32(R32(cpu.ebp) + 4) : 0;
        printf("[HB t=%.1fs] tid=%u esp=0x%08X ebp=0x%08X ebp_ret=0x%08X->0x%08X frames=%u\n",
               ms / 1000.0, cpu.thread_id, cpu.esp, cpu.ebp, er, er2, nv2a_get_frame_count());
    }
    return ms * 733333ull + (++cpu.backedge * 17ull);
}

static void update_kernel_time(void) {
    u64 ms = now_ms() - g_boot_ms;
    static u64 last_hb_ms = 0;
    if (ms >= last_hb_ms + 2000) {
        last_hb_ms = ms;
        u32 er = (cpu.ebp >= 0x10000 && cpu.ebp + 8 < EXT_RAM_SIZE) ? R32(cpu.ebp + 4) : 0;
        u32 er2 = (er && R32(cpu.ebp) >= 0x10000 && R32(cpu.ebp) + 8 < EXT_RAM_SIZE) ? R32(R32(cpu.ebp) + 4) : 0;
        printf("[HB t=%.1fs] tid=%u esp=0x%08X ebp=0x%08X ebp_ret=0x%08X->0x%08X frames=%u\n",
               ms / 1000.0, cpu.thread_id, cpu.esp, cpu.ebp, er, er2, nv2a_get_frame_count());
    }
    if (g_ke_tick_count_va) W32(g_ke_tick_count_va, (u32)ms);
    if (g_ke_system_time_va) {
        /* 100ns intervals since Jan 1, 1601 */
        u64 nt = 127563552000000000ull + ms * 10000ull;
        W32(g_ke_system_time_va + 0, (u32)nt);
        W32(g_ke_system_time_va + 4, (u32)(nt >> 32));
        W32(g_ke_system_time_va + 8, (u32)(nt >> 32));
    }
}

/* ------------------------------------------------------------------ */
/* Guest memory allocator (free-list + bump in 0x00400000..0x03DFFFFF) */
/* ------------------------------------------------------------------ */
#define MAX_ALLOCS 16384
typedef struct { u32 addr; u32 size; int used; } alloc_rec_t;
static alloc_rec_t g_allocs[MAX_ALLOCS];
static int g_alloc_cnt = 0;
static u32 g_heap_bump = GUEST_HEAP_BASE;

u32 guest_alloc(u32 size, u32 align) {
    if (size == 0) size = 4;
    if (align < 16) align = 16;
    if (size > GUEST_HEAP_END - GUEST_HEAP_BASE) {
        printf("[MEM] Rejecting oversized guest_alloc! requested=0x%08X\n", size);
        return 0;
    }
    size = (size + 15u) & ~15u;
    /* Try reusing a freed block first */
    int best = -1;
    for (int i = 0; i < g_alloc_cnt; i++) {
        if (!g_allocs[i].used && g_allocs[i].size >= size && (g_allocs[i].addr & (align - 1)) == 0) {
            if (best < 0 || g_allocs[i].size < g_allocs[best].size) best = i;
        }
    }
    if (best >= 0) {
        g_allocs[best].used = 1;
        memset(MEM + g_allocs[best].addr, 0, size);
        return g_allocs[best].addr;
    }
    u32 a = (g_heap_bump + align - 1u) & ~(align - 1u);
    if (size >= 65536) {
        printf("[ALLOC] size=%u (%.2f MB) align=%u -> 0x%08X (bump=0x%08X)\n",
               size, size / 1048576.0, align, a, a + size);
    }
    /* Reserve GUEST_PRAMIN_BASE (0x03FE0000..0x03FFFFFF) so dynamic heap skips over PRAMIN */
    if (a < 0x04000000u && (u64)a + (u64)size > GUEST_PRAMIN_BASE) {
        a = 0x04000000u;
    }
    if (a >= GUEST_HEAP_END || (u64)a + (u64)size > GUEST_HEAP_END) {
        printf("[MEM] Out of guest heap! requested=%u bump=0x%08X\n", size, g_heap_bump);
        return 0;
    }
    g_heap_bump = a + size;
    if (g_alloc_cnt < MAX_ALLOCS) {
        g_allocs[g_alloc_cnt++] = (alloc_rec_t){a, size, 1};
    }
    memset(MEM + a, 0, size);
    return a;
}

void guest_free(u32 addr) {
    addr &= EXT_RAM_MASK;
    if (!addr) return;
    for (int i = 0; i < g_alloc_cnt; i++) {
        if (g_allocs[i].addr == addr && g_allocs[i].used) {
            g_allocs[i].used = 0;
            return;
        }
    }
}

u32 guest_alloc_size(u32 addr) {
    addr &= EXT_RAM_MASK;
    for (int i = 0; i < g_alloc_cnt; i++) {
        if (g_allocs[i].addr == addr && g_allocs[i].used) return g_allocs[i].size;
    }
    return 4096;
}

/* ------------------------------------------------------------------ */
/* Cooperative guest threads & synchronization objects                 */
/* ------------------------------------------------------------------ */
#define MAX_GTHREADS 16
typedef struct {
    int active;
    int suspended;
    int finished;
    u32 start_routine; /* guest stdcall(ctx1, ctx2) or system routine */
    u32 start_ctx1;
    u32 start_ctx2;
    int started;
    u32 waiting_event;
    u32 kpcr;
    u32 kthread;
    u32 stack_base;
    u32 stack_size;
    CPU saved_cpu;
} gthread_t;

static gthread_t g_threads[MAX_GTHREADS];
static int g_cur_thread = 0;
static int g_thread_halted = 0;

void kernel_halt_current_thread(void) {
    g_threads[g_cur_thread].finished = 1;
    g_thread_halted = 1;
}

static void setup_thread_kpcr(int tid, u32 stack_top, u32 stack_limit) {
    u32 kpcr = KDATA_KPCR_BASE + (u32)tid * 0x1000u;
    u32 kthr = KDATA_KTHR_BASE + (u32)tid * 0x1000u;
    u32 tls  = KDATA_TLS_BASE  + (u32)tid * 0x1000u;
    memset(MEM + kpcr, 0, 0x1000);
    memset(MEM + kthr, 0, 0x1000);
    memset(MEM + tls,  0, 0x1000);
    /* NT_TIB @ KPCR+0x00:
     * +0x00 ExceptionList = 0xFFFFFFFF
     * +0x04 StackBase
     * +0x08 StackLimit
     * +0x18 Self (linear address of KPCR)
     * +0x28 PrcbData.CurrentThread (fs:[0x28] on Xbox KPCR!)
     * Note: Xbox KPCR has NtTib at 0x00 (size 0x1C), SelfPcr at 0x1C, Prcb at 0x20, Irql at 0x24,
     * and PrcbData.CurrentThread at 0x28! And KTHREAD+0x28 = TlsData! */
    W32(kpcr + 0x00, 0xFFFFFFFFu);
    W32(kpcr + 0x04, stack_top);
    W32(kpcr + 0x08, stack_limit);
    W32(kpcr + 0x18, kpcr);
    W32(kpcr + 0x1C, kpcr);
    W32(kpcr + 0x20, kpcr + 0x28);
    W32(kpcr + 0x28, kthr); /* fs:[0x28] -> CurrentThread */

    /* KTHREAD:
     * +0x00 DispatcherHeader (Type=6 ThreadObject, Signaled=0)
     * +0x28 TlsData pointer (Xbox XAPI accesses TLS via KTHREAD->TlsData) */
    W8(kthr + 0x00, 6);
    W8(kthr + 0x02, 4);
    W32(kthr + 0x04, 0);
    W32(kthr + 0x08, kthr + 0x08);
    W32(kthr + 0x0C, kthr + 0x08);
    W32(kthr + 0x28, tls + 8);
    W32(kthr + 0x12C, (u32)(0x100 + tid)); /* UniqueThreadId for GetCurrentThreadId() */

    g_threads[tid].kpcr = kpcr;
    g_threads[tid].kthread = kthr;
}

/* Forward declaration for handle table */
static int handle_is_signaled(u32 hv);

/* Run pending worker threads for cooperative multitasking in single-threaded WASM.
 * Note: tid=1 is the main game thread (launched from tid=0 CRT startup); tid>=2 are
 * background worker threads (e.g. Juiced's asset loader at 0x001807E0 -> 0x00180210).
 * When a worker thread (tid>=2) waits on an unsignaled event, it yields back here via
 * longjmp and is resumed when that event is signaled. */
static jmp_buf g_worker_yield_jb;
static int g_worker_yield_armed = 0;
int kernel_in_worker(void) { return g_worker_yield_armed || g_cur_thread >= 2; }

/* Isolated in a noinline helper so Emscripten does NOT wrap tid=1's dispatch()
 * in pump_worker_threads() with JS setjmp invoke_* trampolines (which break JSPI). */
static __attribute__((noinline)) void run_worker_with_yield(int tid, gthread_t *t, u32 entry, const char *tag) {
    g_worker_yield_armed = 1;
    if (setjmp(g_worker_yield_jb) == 0) {
        dispatch(entry);
        g_worker_yield_armed = 0;
        t->saved_cpu = cpu;
        if (!t->finished) {
            t->finished = 1;
            W32(t->kthread + 4, 1);
        }
        printf("[WORKER] tid=%d finished (%s)\n", tid, tag);
    } else {
        g_worker_yield_armed = 0;
        t->saved_cpu = cpu;
        printf("[WORKER] tid=%d yielded on event 0x%X (%s)\n", tid, t->waiting_event, tag);
    }
}

static void pump_worker_threads(void) {
    if (g_cur_thread >= 2 || g_worker_yield_armed) return;
    CPU main_saved = cpu;
    int prev_tid = g_cur_thread;
    int start_i = (prev_tid == 0) ? 1 : 2;
    int end_i = (prev_tid == 0) ? 2 : MAX_GTHREADS;
    for (int i = start_i; i < end_i; i++) {
        gthread_t *t = &g_threads[i];
        if (!t->active || t->suspended || t->finished) continue;
        if (!t->started) {
            t->started = 1;
            t->waiting_event = 0;
            g_cur_thread = i;
            memset(&cpu, 0, sizeof(cpu));
            cpu.fcw = 0x037F;
            cpu.mxcsr = 0x1F80;
            cpu.thread_id = (u32)i;
            cpu.fs_base = t->kpcr;
            cpu.kthread = t->kthread;
            u32 sp = t->stack_base + t->stack_size - 32;
            /* Xbox PsCreateSystemThreadEx always invokes StartRoutine(StartContext1, StartContext2) */
            sp -= 12;
            W32(sp + 0, KERNEL_THUNK_BASE | 258); /* return to PsTerminateSystemThread */
            W32(sp + 4, t->start_ctx1);
            W32(sp + 8, t->start_ctx2);
            cpu.esp = sp;
            if (i >= 2) {
                printf("[WORKER] starting tid=%d routine=0x%08X ctx1=0x%08X ctx2=0x%08X\n",
                       i, t->start_routine, t->start_ctx1, t->start_ctx2);
                run_worker_with_yield(i, t, t->start_routine, "start");
            } else {
                dispatch(t->start_routine);
                t->saved_cpu = cpu;
                if (!t->finished) {
                    t->finished = 1;
                    W32(t->kthread + 4, 1);
                }
            }
        } else if (i >= 2 && t->waiting_event != 0 && handle_is_signaled(t->waiting_event)) {
            u32 wev = t->waiting_event;
            t->waiting_event = 0;
            g_cur_thread = i;
            memset(&cpu, 0, sizeof(cpu));
            cpu.fcw = 0x037F;
            cpu.mxcsr = 0x1F80;
            cpu.thread_id = (u32)i;
            cpu.fs_base = t->kpcr;
            cpu.kthread = t->kthread;
            u32 sp = t->stack_base + t->stack_size - 32;
            u32 entry = t->start_routine;
            if (t->start_ctx1 == 0x001807E0u && t->start_ctx2) {
                /* Juiced CThread::ThreadProc wrapper: invoke virtual Run() directly so refcount isn't double-incremented */
                u32 vtbl = R32(t->start_ctx2);
                entry = R32(vtbl + 4);
                cpu.ecx = t->start_ctx2;
                sp -= 4;
                W32(sp + 0, KERNEL_THUNK_BASE | 258);
            } else {
                sp -= 12;
                W32(sp + 0, KERNEL_THUNK_BASE | 258);
                W32(sp + 4, t->start_ctx1);
                W32(sp + 8, t->start_ctx2);
            }
            cpu.esp = sp;
            run_worker_with_yield(i, t, entry, "resume");
        }
    }
    g_cur_thread = prev_tid;
    cpu = main_saved;
}

/* ------------------------------------------------------------------ */
/* Handle table (Files, Directories, Events, Mutants, Semaphores, etc) */
/* ------------------------------------------------------------------ */
enum {
    H_NONE = 0, H_FILE, H_DIR, H_EVENT, H_MUTANT, H_SYM, H_THREAD
};

typedef struct {
    int type;
    FILE *fp;
    u64 pos;
    u64 size;
    char host_path[512];
    char dir_glob[128];
    int dir_index;
    int signaled;
    int manual_reset;
    u32 guest_obj; /* associated guest object address in KDATA_OBJ_BASE */
    int tid;
} khandle_t;

#define MAX_HANDLES 4096
static khandle_t g_handles[MAX_HANDLES];
static u32 g_obj_bump = KDATA_OBJ_BASE;

static u32 alloc_handle(int type) {
    for (u32 i = 4; i < MAX_HANDLES; i++) {
        if (g_handles[i].type == H_NONE) {
            memset(&g_handles[i], 0, sizeof(khandle_t));
            g_handles[i].type = type;
            u32 obj = KDATA_HANDLE_OBJS + i * 64u;
            g_handles[i].guest_obj = obj;
            memset(MEM + obj, 0, 64);
            W32(obj + 8, obj + 8);
            W32(obj + 12, obj + 8);
            return i * 4; /* NT handles are multiples of 4 */
        }
    }
    return 0;
}

static khandle_t *get_handle(u32 h) {
    u32 idx = h >> 2;
    if (idx >= 4 && idx < MAX_HANDLES && g_handles[idx].type != H_NONE) return &g_handles[idx];
    return NULL;
}

static int handle_is_signaled(u32 hv) {
    khandle_t *h = get_handle(hv);
    if (!h || h->type != H_EVENT) return 0;
    if (h->signaled) return 1;
    if (h->guest_obj && R32(h->guest_obj + 4) != 0) {
        h->signaled = 1;
        return 1;
    }
    return 0;
}

/* Symbolic links (e.g. \??\D: -> \Device\CdRom0) */
typedef struct { char link[64]; char target[128]; } symlink_t;
static symlink_t g_symlinks[16] = {
    {"\\??\\D:", "\\Device\\CdRom0"},
    {"\\??\\T:", "\\Device\\Harddisk0\\Partition1\\TDATA\\545100ef"},
    {"\\??\\U:", "\\Device\\Harddisk0\\Partition1\\UDATA\\545100ef"},
    {"\\??\\Z:", "\\Device\\Harddisk0\\Partition2"},
};
static int g_symlink_cnt = 4;

/* Read Xbox OBJECT_ATTRIBUTES -> ANSI path string */
static void read_ansi_string(u32 ansi_str_va, char *out, size_t max_len) {
    if (!ansi_str_va) { out[0] = 0; return; }
    u16 len = R16(ansi_str_va + 0);
    u32 buf = R32(ansi_str_va + 4);
    if (!buf) { out[0] = 0; return; }
    if (len >= max_len) len = (u16)(max_len - 1);
    for (u16 i = 0; i < len; i++) out[i] = (char)R8(buf + i);
    out[len] = 0;
}

/* Case-insensitive path component lookup so Linux/Emscripten VFS matches Windows/Xbox */
static void resolve_case_path(char *path) {
#ifndef _WIN32
    struct stat st;
    if (stat(path, &st) == 0) return;
    char tmp[512];
    strncpy(tmp, path, sizeof(tmp) - 1);
    tmp[sizeof(tmp) - 1] = 0;
    char built[512] = "";
    char *p = tmp;
    if (*p == '/') { strcpy(built, "/"); p++; }
    char *tok = strtok(p, "/");
    while (tok) {
        char candidate[512];
        snprintf(candidate, sizeof(candidate), "%s%s%s",
                 built, (built[0] && built[strlen(built)-1] != '/') ? "/" : "", tok);
        if (stat(candidate, &st) == 0) {
            strncpy(built, candidate, sizeof(built) - 1);
        } else {
            DIR *d = opendir(built[0] ? built : ".");
            int found = 0;
            if (d) {
                struct dirent *de;
                while ((de = readdir(d)) != NULL) {
                    if (strcasecmp(de->d_name, tok) == 0) {
                        snprintf(candidate, sizeof(candidate), "%s%s%s",
                                 built, (built[0] && built[strlen(built)-1] != '/') ? "/" : "", de->d_name);
                        strncpy(built, candidate, sizeof(built) - 1);
                        found = 1;
                        break;
                    }
                }
                closedir(d);
            }
            if (!found) strncpy(built, candidate, sizeof(built) - 1);
        }
        tok = strtok(NULL, "/");
    }
    strncpy(path, built, 511);
#else
    (void)path;
#endif
}

static void translate_xbox_path(u32 obj_attr_va, char *host_out, size_t max_len, int *is_save) {
    *is_save = 0;
    host_out[0] = 0;
    if (!obj_attr_va) return;
    u32 root_h = R32(obj_attr_va + 0);
    u32 name_va = R32(obj_attr_va + 4);
    char raw[384] = "";
    read_ansi_string(name_va, raw, sizeof(raw));

    char full[512] = "";
    if (root_h) {
        khandle_t *rh = get_handle(root_h);
        if (rh) {
            snprintf(full, sizeof(full), "%s/%s", rh->host_path, raw);
            for (char *c = full; *c; c++) if (*c == '\\') *c = '/';
            strncpy(host_out, full, max_len - 1);
            resolve_case_path(host_out);
            return;
        }
    }

    const char *sub = raw;
    const char *base = g_disc_root;
    if (strncasecmp(sub, "\\??\\", 4) == 0) sub += 4;
    if (strncasecmp(sub, "D:\\", 3) == 0 || strncasecmp(sub, "D:/", 3) == 0) {
        sub += 3; base = g_disc_root;
    } else if (strncasecmp(sub, "D:", 2) == 0) {
        sub += 2; base = g_disc_root;
    } else if (strncasecmp(sub, "\\Device\\CdRom0\\", 15) == 0) {
        sub += 15; base = g_disc_root;
    } else if (strncasecmp(sub, "\\Device\\CdRom0", 14) == 0) {
        sub += 14; base = g_disc_root;
    } else if (strncasecmp(sub, "T:", 2) == 0 || strncasecmp(sub, "U:", 2) == 0 || strncasecmp(sub, "Z:", 2) == 0) {
        char drive = (char)toupper((unsigned char)sub[0]);
        sub += 2;
        if (*sub == '\\' || *sub == '/') sub++;
        base = g_save_root;
        *is_save = 1;
        snprintf(full, sizeof(full), "%s/%c/%s", base, drive, sub);
        for (char *c = full; *c; c++) if (*c == '\\') *c = '/';
        strncpy(host_out, full, max_len - 1);
        return;
    } else if (strncasecmp(sub, "\\Device\\Harddisk0\\", 18) == 0) {
        sub += 18;
        base = g_save_root;
        *is_save = 1;
    }
    while (*sub == '\\' || *sub == '/') sub++;
    if (*sub) snprintf(full, sizeof(full), "%s/%s", base, sub);
    else snprintf(full, sizeof(full), "%s", base);
    for (char *c = full; *c; c++) if (*c == '\\') *c = '/';
    strncpy(host_out, full, max_len - 1);
    resolve_case_path(host_out);
}

static void ensure_parent_dirs(const char *filepath) {
    char tmp[512];
    strncpy(tmp, filepath, sizeof(tmp) - 1);
    tmp[sizeof(tmp) - 1] = 0;
    for (char *p = tmp + 1; *p; p++) {
        if (*p == '/') {
            *p = 0;
#ifdef _WIN32
            _mkdir(tmp);
#else
            mkdir(tmp, 0755);
#endif
            *p = '/';
        }
    }
}

/* ------------------------------------------------------------------ */
/* Timers and DPC queue                                                */
/* ------------------------------------------------------------------ */
#define MAX_TIMERS 32
typedef struct {
    int active;
    u32 timer_va;
    u64 due_ms;
    u32 period_ms;
    u32 dpc_va;
} ktimer_t;
static ktimer_t g_timers[MAX_TIMERS];

static u32 g_isr_nesting = 0;
static void run_dpc(u32 dpc_va) {
    if (!dpc_va) return;
    /* KDPC layout on Xbox: +0 Type(u16), +4 DpcListEntry(8), +12 DeferredRoutine, +16 DeferredContext, +20 SysArg1, +24 SysArg2 */
    u32 fn  = R32(dpc_va + 12);
    u32 ctx = R32(dpc_va + 16);
    u32 a1  = R32(dpc_va + 20);
    u32 a2  = R32(dpc_va + 24);
    if (!fn) return;
    gfn_t gfn = lookup_guest_fn(fn);
    if (!gfn) return;
    CPU saved = cpu;
    u32 sp = GUEST_ISR_STACK_TOP - (++g_isr_nesting) * 0x2000u;
    W32(sp + 0,  0x00000000u);
    W32(sp + 4,  dpc_va);
    W32(sp + 8,  ctx);
    W32(sp + 12, a1);
    W32(sp + 16, a2);
    cpu.esp = sp;
    gfn();
    g_isr_nesting--;
    cpu = saved;
}

static int g_in_yield = 0;
static u64 g_last_vblank_ms = 0;
static u32 g_yield_ticks = 0;

static u32 g_last_y_esp = 0, g_same_y_cnt = 0, g_y_logs = 0;
static int g_main_cs_depth = 0;
void kernel_CheckTimersAndYield(void) {
    if (g_in_yield) return;
    if (cpu.esp == g_last_y_esp) {
        if (++g_same_y_cnt == 200 && g_y_logs < 20) {
            g_y_logs++;
            u32 er = (cpu.ebp >= 0x10000 && cpu.ebp + 8 < EXT_RAM_SIZE) ? R32(cpu.ebp + 4) : 0;
            u32 er2 = (cpu.ebp >= 0x10000 && cpu.ebp + 8 < EXT_RAM_SIZE) ? R32(R32(cpu.ebp) + 4) : 0;
            printf("[YIELD] Tight loop @ esp=0x%08X ebp=0x%08X cs=%d stk=%08X %08X %08X %08X %08X %08X %08X %08X\n",
                   cpu.esp, cpu.ebp, g_main_cs_depth,
                   R32(cpu.esp), R32(cpu.esp+4), R32(cpu.esp+8), R32(cpu.esp+12),
                   R32(cpu.esp+16), R32(cpu.esp+20), R32(cpu.esp+24), R32(cpu.esp+28));
        }
    } else {
        g_last_y_esp = cpu.esp;
        g_same_y_cnt = 0;
    }
    g_in_yield = 1;
    update_kernel_time();
    nv2a_process_fifo();
    apu_tick();
    u64 ms = now_ms() - g_boot_ms;
    static u64 last_hb_ms = 0;
    if (ms >= last_hb_ms + 2000) {
        last_hb_ms = ms;
        u32 er = (cpu.ebp >= 0x10000 && cpu.ebp + 8 < EXT_RAM_SIZE) ? R32(cpu.ebp + 4) : 0;
        u32 er2 = (er && R32(cpu.ebp) >= 0x10000 && R32(cpu.ebp) + 8 < EXT_RAM_SIZE) ? R32(R32(cpu.ebp) + 4) : 0;
        printf("[HB t=%.1fs] tid=%u esp=0x%08X ebp=0x%08X ebp_ret=0x%08X->0x%08X frames=%u\n",
               ms / 1000.0, cpu.thread_id, cpu.esp, cpu.ebp, er, er2, nv2a_get_frame_count());
    }
    /* Fire VBlank every ~16ms OR every 16 yield checks so polling VBlank loops progress briskly */
    if (ms >= g_last_vblank_ms + 16 || (++g_yield_ticks & 0xFu) == 0) {
        g_last_vblank_ms = ms;
        nv2a_vblank_tick();
    }
    for (int i = 0; i < MAX_TIMERS; i++) {
        if (g_timers[i].active && ms >= g_timers[i].due_ms) {
            u32 tva = g_timers[i].timer_va;
            u32 dpc = g_timers[i].dpc_va;
            if (tva) W32(tva + 4, 1); /* SignalState = 1 */
            if (g_timers[i].period_ms > 0) {
                g_timers[i].due_ms = ms + g_timers[i].period_ms;
            } else {
                g_timers[i].active = 0;
            }
            if (dpc) run_dpc(dpc);
        }
    }
    g_in_yield = 0;
    /* Only pump worker threads from a spin-wait loop when main thread holds no critical sections */
    if (g_same_y_cnt >= 4 && g_main_cs_depth == 0) {
        pump_worker_threads();
    }
}

/* ------------------------------------------------------------------ */
/* Individual Kernel Ordinal Implementations                           */
/* ------------------------------------------------------------------ */

/* 1: AvGetSavedDataAddress() -> PVOID */
void k_1(void) { RET_STDCALL(0, g_av_saved_data); }
/* 2: AvSendTVEncoderOption(RegBase, Option, Param, Result) */
void k_2(void) {
    u32 opt = ARG(1), res = ARG(3);
    if (res) {
        /* AV_QUERY_AV_CAPABILITIES = 6 -> AV_STANDARD_NTSC_M (0x0100) | AV_PACK_STANDARD (0x02) | 60Hz */
        W32(res, (opt == 6) ? 0x00600102u : 0);
    }
    RET_STDCALL(4, 0);
}
/* 3: AvSetDisplayMode(RegBase, Step, Mode, Format, Pitch, FrameBuffer) */
void k_3(void) { RET_STDCALL(6, 0); }
/* 4: AvSetSavedDataAddress(Address) */
void k_4(void) { g_av_saved_data = ARG(0); RET_STDCALL(1, 0); }

/* 8: DbgPrint(Format, ...) [cdecl!] */
void k_8(void) {
    u32 fmt_va = ARG(0);
    if (fmt_va && fmt_va < RAM_SIZE) {
        char buf[256];
        int i = 0;
        for (; i < 255 && fmt_va + i < RAM_SIZE; i++) {
            char c = (char)R8(fmt_va + i);
            if (!c) break;
            buf[i] = c;
        }
        buf[i] = 0;
        printf("[DbgPrint] %s\n", buf);
    }
    RET_CDECL(0);
}

/* 15: ExAllocatePoolWithTag(NumberOfBytes, Tag) */
void k_15(void) { RET_STDCALL(2, guest_alloc(ARG(0), 16)); }
/* 17: ExFreePool(P) */
void k_17(void) { guest_free(ARG(0)); RET_STDCALL(1, 0); }
/* 23: ExQueryPoolBlockSize(PoolBlock) */
void k_23(void) { RET_STDCALL(1, guest_alloc_size(ARG(0))); }

/* 24: ExQueryNonVolatileSetting(ValueIndex, Type, Value, ValueLength, ResultLength) */
void k_24(void) {
    KLOG(24);
    u32 idx = ARG(0), type_va = ARG(1), val_va = ARG(2), len = ARG(3), rlen_va = ARG(4);
    if (type_va) W32(type_va, 4); /* REG_DWORD */
    if (val_va && len >= 4) {
        u32 v = 0;
        switch (idx) {
        case 1: v = 0; break;            /* Timezone bias */
        case 2: v = 1; break;            /* XC_LANGUAGE: 1 = English */
        case 3:
        case 8: v = 0x00400000u; break;  /* XC_VIDEO_FLAGS: 60Hz */
        case 4:
        case 9: v = 0x00000000u; break;  /* XC_AUDIO_FLAGS: Stereo */
        case 7:
        case 0x104: v = 1; break;        /* XC_FACTORY_GAME_REGION: NA */
        case 0x103: v = 0x00400100u; break; /* XC_FACTORY_AV_REGION: NTSC-M 60Hz */
        default: v = 0; break;
        }
        W32(val_va, v);
    }
    if (rlen_va) W32(rlen_va, 4);
    RET_STDCALL(5, STATUS_SUCCESS);
}

/* 44: HalGetInterruptVector(BusInterruptLevel, Irql) */
void k_44(void) {
    u32 irql_va = ARG(1);
    if (irql_va) W8(irql_va, 4);
    RET_STDCALL(2, 0x30 + (ARG(0) & 0xFF));
}

/* 46: HalReadWritePCISpace(BusNumber, SlotNumber, RegisterNumber, Buffer, Length, WritePCISpace) */
void k_46(void) {
    u32 buf = ARG(3), len = ARG(4), wr = ARG(5);
    if (!wr && buf && len) memset(HOSTPTR(buf), 0, len);
    RET_STDCALL(6, 0);
}

/* 47: HalRegisterShutdownNotification(ShutdownRegistration, Register) */
void k_47(void) { KLOG(47); RET_STDCALL(2, 0); }
/* 49: HalReturnToFirmware(Routine) */
void k_49(void) { printf("[KRNL] HalReturnToFirmware(%u)\n", ARG(0)); kernel_halt_current_thread(); RET_STDCALL(1, 0); }

/* 62..87: Low-level Io* driver routines (used by DVD/MU/XPP; stubbed cleanly) */
void k_62(void) { RET_STDCALL(7, guest_alloc(128, 16)); } /* IoBuildSynchronousFsdRequest */
void k_65(void) { /* IoCreateDevice(Drv, DevExtSize, DevName, DevType, Exclusive, &DevObj) */
    u32 ext = ARG(1), out_va = ARG(5);
    u32 dev = guest_alloc(64 + ext, 16);
    if (dev) W32(dev + 0x10, dev + 64); /* DeviceExtension */
    if (out_va) W32(out_va, dev);
    RET_STDCALL(6, STATUS_SUCCESS);
}
void k_67(void) { /* IoCreateSymbolicLink(LinkName, TargetName) */
    char lnk[64], tgt[128];
    read_ansi_string(ARG(0), lnk, sizeof(lnk));
    read_ansi_string(ARG(1), tgt, sizeof(tgt));
    if (g_symlink_cnt < 16) {
        strncpy(g_symlinks[g_symlink_cnt].link, lnk, 63);
        strncpy(g_symlinks[g_symlink_cnt].target, tgt, 127);
        g_symlink_cnt++;
    }
    RET_STDCALL(2, STATUS_SUCCESS);
}
void k_69(void) { RET_STDCALL(1, STATUS_SUCCESS); } /* IoDeleteSymbolicLink */
void k_74(void) { RET_STDCALL(2, STATUS_INVALID_PARAMETER); } /* IoInvalidDeviceRequest */
void k_81(void) { RET_STDCALL(2, 0); } /* IoStartNextPacket */
void k_83(void) { RET_STDCALL(4, 0); } /* IoStartPacket */
void k_84(void) { RET_STDCALL(8, STATUS_SUCCESS); } /* IoSynchronousDeviceIoControlRequest */
void k_85(void) { RET_STDCALL(6, STATUS_SUCCESS); } /* IoSynchronousFsdRequest */
void k_86(void) { RET_FASTCALL(0, STATUS_SUCCESS); } /* @IofCallDriver(ecx=Dev, edx=Irp) */
void k_87(void) { RET_FASTCALL(0, 0); }              /* @IofCompleteRequest(ecx=Irp, edx=Boost) */

/* 95: KeBugCheck(BugCheckCode) */
void k_95(void) { printf("[KRNL] KeBugCheck(0x%X)\n", ARG(0)); kernel_halt_current_thread(); RET_STDCALL(1, 0); }

/* 97: KeCancelTimer(Timer) */
void k_97(void) {
    u32 tva = ARG(0);
    int was = 0;
    for (int i = 0; i < MAX_TIMERS; i++) {
        if (g_timers[i].active && g_timers[i].timer_va == tva) {
            g_timers[i].active = 0;
            was = 1;
        }
    }
    RET_STDCALL(1, was);
}

/* 98: KeConnectInterrupt(InterruptObject) */
void k_98(void) {
    u32 intr = ARG(0);
    /* KINTERRUPT on Xbox: +0x08 ServiceRoutine, +0x0C ServiceContext, +0x18 BusInterruptLevel/Vector */
    if (intr) {
        u32 isr = R32(intr + 0x08);
        u32 ctx = R32(intr + 0x0C);
        u32 vec = R32(intr + 0x18);
        /* Register NV2A VBlank ISR (D3D section) and MCPX APU ISR (vec 0x35) */
        if (isr >= 0x002A9000u && isr < 0x002BD5A0u) {
            nv2a_set_vblank_isr(isr, ctx);
        } else if (vec == 0x35) {
            apu_set_isr(isr, ctx);
        }
    }
    RET_STDCALL(1, 1);
}

/* 99: KeDelayExecutionThread(WaitMode, Alertable, Interval) */
void k_99(void) {
    static int slp_log = 0;
    if (++slp_log <= 5 || (slp_log % 50) == 0) {
        printf("[SLEEP #%d] tid=%u frames=%u esp=0x%08X stack_rets:", slp_log, cpu.thread_id, nv2a_get_frame_count(), cpu.esp);
        for (u32 o = 0; o < 0x80; o += 4) {
            u32 v = R32(cpu.esp + o);
            if (v >= 0x00012000u && v < 0x002C6000u) printf(" 0x%08X", v);
        }
        printf("\n");
    }
    kernel_CheckTimersAndYield();
    pump_worker_threads();
    RET_STDCALL(3, STATUS_SUCCESS);
}

/* 100: KeDisconnectInterrupt(InterruptObject) */
void k_100(void) {
    u32 intr = ARG(0);
    if (intr) {
        u32 isr = R32(intr + 0x08);
        if (isr >= 0x002A9000u && isr < 0x002BD5A0u) nv2a_set_vblank_isr(0, 0);
    }
    RET_STDCALL(1, 1);
}

/* 107: KeInitializeDpc(Dpc, DeferredRoutine, DeferredContext) */
void k_107(void) {
    KLOG(107);
    u32 dpc = ARG(0), fn = ARG(1), ctx = ARG(2);
    if (dpc) {
        memset(HOSTPTR(dpc), 0, 28);
        W16(dpc + 0, 0x13); /* DpcObject */
        W32(dpc + 12, fn);
        W32(dpc + 16, ctx);
    }
    RET_STDCALL(3, 0);
}

/* 109: KeInitializeInterrupt(Interrupt, ServiceRoutine, ServiceContext, Vector, Irql, InterruptMode, ShareVector) */
void k_109(void) {
    u32 intr = ARG(0), isr = ARG(1), ctx = ARG(2), vec = ARG(3);
    if (intr) {
        memset(HOSTPTR(intr), 0, 48);
        W32(intr + 0x08, isr);
        W32(intr + 0x0C, ctx);
        W32(intr + 0x18, vec);
    }
    RET_STDCALL(7, 0);
}

/* 113: KeInitializeTimerEx(Timer, Type) */
void k_113(void) {
    KLOG(113);
    u32 tva = ARG(0), type = ARG(1);
    if (tva) {
        memset(HOSTPTR(tva), 0, 40);
        W8(tva + 0, (u8)(8 + type));
        W8(tva + 2, 10);
        W32(tva + 4, 0); /* SignalState */
        W32(tva + 8, tva + 8);
        W32(tva + 12, tva + 8);
    }
    RET_STDCALL(2, 0);
}

/* 119: KeInsertQueueDpc(Dpc, SystemArgument1, SystemArgument2) */
void k_119(void) {
    u32 dpc = ARG(0), a1 = ARG(1), a2 = ARG(2);
    if (dpc) {
        W32(dpc + 20, a1);
        W32(dpc + 24, a2);
        /* Schedule immediately via 0ms timer slot so caller finishes current lock first */
        for (int i = 0; i < MAX_TIMERS; i++) {
            if (!g_timers[i].active) {
                g_timers[i] = (ktimer_t){1, 0, now_ms() - g_boot_ms, 0, dpc};
                break;
            }
        }
    }
    RET_STDCALL(3, 1);
}

/* 126: KeQueryPerformanceCounter() -> ULONGLONG in EDX:EAX */
void k_126(void) {
    /* ACPI PM timer frequency on Xbox = 3,375,000 Hz (or 733 MHz); XAPI matches KeQueryPerformanceFrequency */
    u64 us = (now_ms() - g_boot_ms) * 1000ull + (++cpu.backedge & 0x3FFu);
    u64 cnt = (us * 3375ull) / 1000ull;
    cpu.edx = (u32)(cnt >> 32);
    RET_STDCALL(0, (u32)cnt);
}
/* 127: KeQueryPerformanceFrequency() -> ULONGLONG in EDX:EAX */
void k_127(void) {
    cpu.edx = 0;
    RET_STDCALL(0, 3375000u);
}

/* 128: KeQuerySystemTime(CurrentTime) */
void k_128(void) {
    update_kernel_time();
    u32 out = ARG(0);
    if (out && g_ke_system_time_va) {
        W32(out + 0, R32(g_ke_system_time_va + 0));
        W32(out + 4, R32(g_ke_system_time_va + 4));
    }
    RET_STDCALL(1, 0);
}

/* 129: KeRaiseIrqlToDpcLevel() */
void k_129(void) { RET_STDCALL(0, 0); }
/* 137: KeRemoveQueueDpc(Dpc) */
void k_137(void) { RET_STDCALL(1, 0); }
/* 139: KeRestoreFloatingPointState(FloatSave) */
void k_139(void) { RET_STDCALL(1, STATUS_SUCCESS); }
/* 142: KeSaveFloatingPointState(FloatSave) */
void k_142(void) { RET_STDCALL(1, STATUS_SUCCESS); }
/* 143: KeSetBasePriorityThread(Thread, Increment) */
void k_143(void) { RET_STDCALL(2, 0); }

/* 145: KeSetEvent(Event, Increment, Wait) */
void k_145(void) {
    u32 ev = ARG(0);
    s32 prev = 0;
    if (ev) {
        prev = (s32)R32(ev + 4);
        W32(ev + 4, 1);
        for (int i = 0; i < MAX_HANDLES; i++) {
            if (g_handles[i].type == H_EVENT && g_handles[i].guest_obj == ev) {
                g_handles[i].signaled = 1;
            }
        }
    }
    RET_STDCALL(3, (u32)prev);
}

static void set_timer_common(u32 tva, s64 due_100ns, u32 period_ms, u32 dpc) {
    u64 cur = now_ms() - g_boot_ms;
    u64 target_ms = cur;
    if (due_100ns < 0) {
        u64 rel_ms = (u64)(-due_100ns) / 10000ull;
        target_ms = cur + rel_ms;
    }
    if (tva) W32(tva + 4, 0);
    int slot = -1;
    for (int i = 0; i < MAX_TIMERS; i++) {
        if (g_timers[i].active && g_timers[i].timer_va == tva) { slot = i; break; }
        if (!g_timers[i].active && slot < 0) slot = i;
    }
    if (slot >= 0) {
        g_timers[slot] = (ktimer_t){1, tva, target_ms, period_ms, dpc};
    }
}

/* 149: KeSetTimer(Timer, DueTimeLow, DueTimeHigh, Dpc) */
void k_149(void) {
    KLOG(149);
    u32 tva = ARG(0);
    s64 due = (s64)((u64)ARG(1) | ((u64)ARG(2) << 32));
    u32 dpc = ARG(3);
    set_timer_common(tva, due, 0, dpc);
    RET_STDCALL(4, 0);
}
/* 150: KeSetTimerEx(Timer, DueTimeLow, DueTimeHigh, Period, Dpc) */
void k_150(void) {
    u32 tva = ARG(0);
    s64 due = (s64)((u64)ARG(1) | ((u64)ARG(2) << 32));
    u32 period = ARG(3), dpc = ARG(4);
    set_timer_common(tva, due, period, dpc);
    RET_STDCALL(5, 0);
}

/* 151: KeStallExecutionProcessor(MicroSeconds) */
void k_151(void) { RET_STDCALL(1, 0); }

/* 153: KeSynchronizeExecution(Interrupt, SynchronizeRoutine, SynchronizeContext) */
void k_153(void) {
    u32 fn = ARG(1), ctx = ARG(2);
    u32 res = 1;
    if (fn) {
        CPU saved = cpu;
        u32 sp = cpu.esp - 16;
        W32(sp + 0, 0xDEADBEEFu);
        W32(sp + 4, ctx);
        cpu.esp = sp;
        gfn_t gfn = lookup_guest_fn(fn);
        if (gfn) { gfn(); res = cpu.eax; }
        cpu = saved;
    }
    RET_STDCALL(3, res);
}

/* 158: KeWaitForMultipleObjects(Count, Object[], WaitType, WaitReason, WaitMode, Alertable, Timeout, WaitBlockArray) */
void k_158(void) {
    kernel_CheckTimersAndYield();
    pump_worker_threads();
    u32 cnt = ARG(0), objs = ARG(1);
    for (u32 i = 0; i < cnt && i < 64; i++) {
        u32 obj = R32(objs + i * 4);
        if (obj && R32(obj + 4) > 0) {
            u8 type = R8(obj);
            if (type == 1) W32(obj + 4, 0); /* SynchronizationEvent auto-reset */
            RET_STDCALL(8, i);
        }
    }
    RET_STDCALL(8, STATUS_SUCCESS);
}

/* 159: KeWaitForSingleObject(Object, WaitReason, WaitMode, Alertable, Timeout) */
void k_159(void) {
    kernel_CheckTimersAndYield();
    pump_worker_threads();
    u32 obj = ARG(0);
    if (obj && R32(obj + 4) > 0) {
        if (R8(obj) == 1) W32(obj + 4, 0);
        RET_STDCALL(5, STATUS_SUCCESS);
    }
    RET_STDCALL(5, STATUS_SUCCESS);
}

/* 160: @KfRaiseIrql(ecx=NewIrql) [fastcall 0 stack args] */
void k_160(void) { RET_FASTCALL(0, 0); }
/* 161: @KfLowerIrql(ecx=NewIrql) [fastcall 0 stack args] */
void k_161(void) { RET_FASTCALL(0, 0); }

/* 165: MmAllocateContiguousMemory(NumberOfBytes) */
void k_165(void) { RET_STDCALL(1, guest_alloc(ARG(0), 4096)); }
/* 166: MmAllocateContiguousMemoryEx(NumberOfBytes, LowestAcceptable, HighestAcceptable, Alignment, ProtectionType) */
void k_166(void) {
    u32 sz = ARG(0), align = ARG(3);
    if (align < 4096) align = 4096;
    RET_STDCALL(5, guest_alloc(sz, align));
}
/* 167: MmAllocateSystemMemory(NumberOfBytes, Protect) */
void k_167(void) { RET_STDCALL(2, guest_alloc(ARG(0), 4096)); }
/* 168: MmClaimGpuInstanceMemory(NumberOfBytes, NumberOfPaddingBytes) */
void k_168(void) {
    u32 pad_out = ARG(1);
    if (pad_out) W32(pad_out, 0);
    /* Return physical mirror of reserved 128 KB GPU instance RAM */
    RET_STDCALL(2, 0x80000000u | GUEST_PRAMIN_BASE);
}
/* 169: MmCreateKernelStack(NumberOfBytes, DebuggerThread) */
void k_169(void) {
    u32 sz = ARG(0);
    if (sz < 16384) sz = 16384;
    u32 base = guest_alloc(sz, 4096);
    RET_STDCALL(2, base ? base + sz : 0);
}
/* 170: MmDeleteKernelStack(EndAddress, BaseAddress) */
void k_170(void) { RET_STDCALL(2, 0); }
/* 171: MmFreeContiguousMemory(BaseAddress) */
void k_171(void) { guest_free(ARG(0)); RET_STDCALL(1, 0); }
/* 172: MmFreeSystemMemory(BaseAddress, NumberOfBytes) */
void k_172(void) { guest_free(ARG(0)); RET_STDCALL(2, 0); }
/* 173: MmGetPhysicalAddress(BaseAddress) */
void k_173(void) { RET_STDCALL(1, ARG(0) & EXT_RAM_MASK); }
/* 175: MmLockUnlockBufferPages(BaseAddress, NumberOfBytes, UnlockPages) */
void k_175(void) { RET_STDCALL(3, 0); }
/* 176: MmLockUnlockPhysicalPage(PhysicalAddress, UnlockPage) */
void k_176(void) { RET_STDCALL(2, 0); }
/* 178: MmPersistContiguousMemory(BaseAddress, NumberOfBytes, Persist) */
void k_178(void) { RET_STDCALL(3, 0); }
/* 179: MmQueryAddressProtect(VirtualAddress) */
void k_179(void) { RET_STDCALL(1, 0x04); /* PAGE_READWRITE */ }
/* 180: MmQueryAllocationSize(BaseAddress) */
void k_180(void) { RET_STDCALL(1, guest_alloc_size(ARG(0))); }
/* 181: MmQueryStatistics(MemoryStatistics) */
void k_181(void) {
    u32 st = ARG(0);
    if (st && R32(st) >= 36) {
        u32 used_pages = (g_heap_bump - GUEST_HEAP_BASE) / 4096;
        u32 total_pages = 16384; /* 64 MB */
        /* Reserve 3584 pages (14 MB) for DirectSound, XACT, Bink, CRT heaps & kernel stacks */
        u32 avail_pages = (total_pages > used_pages + 3584) ? (total_pages - used_pages - 3584) : 2048;
        W32(st + 4,  total_pages);
        W32(st + 8,  avail_pages);
        W32(st + 12, total_pages * 4096);
        W32(st + 16, avail_pages * 4096);
    }
    RET_STDCALL(1, STATUS_SUCCESS);
}
/* 182: MmSetAddressProtect(BaseAddress, NumberOfBytes, NewProtect) */
void k_182(void) { RET_STDCALL(3, 0); }

/* 184: NtAllocateVirtualMemory(BaseAddress*, ZeroBits, AllocationSize*, AllocationType, Protect) */
void k_184(void) {
    u32 base_ptr = ARG(0), size_ptr = ARG(2), type = ARG(3);
    u32 req_base = base_ptr ? R32(base_ptr) : 0;
    u32 req_size = size_ptr ? R32(size_ptr) : 4096;
    if (req_size == 0) req_size = 4096;
    if (req_size > GUEST_HEAP_END - GUEST_HEAP_BASE) {
        printf("[K184_FAIL] huge base=0x%08X size=0x%08X type=0x%X bump=0x%08X\n", req_base, req_size, type, g_heap_bump);
        RET_STDCALL(5, STATUS_NO_MEMORY);
    }
    req_size = (req_size + 4095u) & ~4095u;
    if (req_base != 0 && (type & 0x1000u) /* MEM_COMMIT */ && req_base >= GUEST_HEAP_BASE && req_base < GUEST_HEAP_END) {
        /* Committing inside an already-reserved region */
        if (base_ptr) W32(base_ptr, req_base);
        if (size_ptr) W32(size_ptr, req_size);
        RET_STDCALL(5, STATUS_SUCCESS);
    }
    u32 addr = guest_alloc(req_size, 4096);
    if (!addr) {
        printf("[K184_FAIL] oom base=0x%08X size=0x%08X type=0x%X bump=0x%08X\n", req_base, req_size, type, g_heap_bump);
        RET_STDCALL(5, STATUS_NO_MEMORY);
    }
    if (base_ptr) W32(base_ptr, addr);
    if (size_ptr) W32(size_ptr, req_size);
    RET_STDCALL(5, STATUS_SUCCESS);
}

/* 186: NtClearEvent(EventHandle) */
void k_186(void) {
    khandle_t *h = get_handle(ARG(0));
    if (h) { h->signaled = 0; if (h->guest_obj) W32(h->guest_obj + 4, 0); }
    RET_STDCALL(1, STATUS_SUCCESS);
}

/* 187: NtClose(Handle) */
void k_187(void) {
    u32 hv = ARG(0);
    khandle_t *h = get_handle(hv);
    if (!h) RET_STDCALL(1, STATUS_INVALID_HANDLE);
    if (h->fp) { fclose(h->fp); h->fp = NULL; }
    h->type = H_NONE;
    RET_STDCALL(1, STATUS_SUCCESS);
}

/* 189: NtCreateEvent(EventHandle*, ObjectAttributes, EventType, InitialState) */
void k_189(void) {
    u32 out = ARG(0), ev_type = ARG(2), init = ARG(3);
    u32 hv = alloc_handle(H_EVENT);
    khandle_t *h = get_handle(hv);
    if (h) {
        h->manual_reset = (ev_type == 0); /* NotificationEvent = 0, SynchronizationEvent = 1 */
        h->signaled = init ? 1 : 0;
        if (h->guest_obj) {
            W8(h->guest_obj + 0, (u8)ev_type);
            W32(h->guest_obj + 4, h->signaled);
        }
    }
    if (out) W32(out, hv);
    RET_STDCALL(4, STATUS_SUCCESS);
}

/* NT file open/create shared implementation */
static u32 nt_open_or_create_file(u32 handle_out, u32 access, u32 obj_attr, u32 iosb,
                                  u32 create_disp, u32 create_opts) {
    char host_path[512];
    int is_save = 0;
    translate_xbox_path(obj_attr, host_path, sizeof(host_path), &is_save);
    if (!host_path[0]) return STATUS_OBJECT_NAME_INVALID;

    /* The game disc is read-only: redirect any writes/creates under D: to an overlay in the
     * save directory, and prefer overlay copies on subsequent reads. */
    size_t dlen = strlen(g_disc_root);
    if (!is_save && strncmp(host_path, g_disc_root, dlen) == 0) {
        char overlay[512];
        snprintf(overlay, sizeof(overlay), "%s/D%s", g_save_root, host_path + dlen);
        struct stat ost;
        int wants_write = (create_disp != 1) || (access & 0x40000002u);
        if (stat(overlay, &ost) == 0 || (wants_write && !(create_opts & 0x01u))) {
            struct stat dst;
            int disc_exists = stat(host_path, &dst) == 0 && !(dst.st_mode & S_IFDIR);
            if (wants_write && disc_exists && stat(overlay, &ost) != 0 && create_disp != 2 &&
                create_disp != 0 && create_disp != 4 && create_disp != 5) {
                /* copy-on-write: seed overlay with disc contents */
                ensure_parent_dirs(overlay);
                FILE *src = fopen(host_path, "rb"), *dstf = fopen(overlay, "wb");
                if (src && dstf) {
                    char buf[65536]; size_t n;
                    while ((n = fread(buf, 1, sizeof(buf), src)) > 0) fwrite(buf, 1, n, dstf);
                }
                if (src) fclose(src);
                if (dstf) fclose(dstf);
            }
            strncpy(host_path, overlay, sizeof(host_path) - 1);
            is_save = 1;
        }
    }

    struct stat st;
    int exists = (stat(host_path, &st) == 0);
#ifdef __EMSCRIPTEN__
    if (!exists && !is_save && !kernel_in_worker() && !(create_opts & 0x01u) &&
        strncmp(host_path, "/disc/", 6) == 0) {
        if (wasm_fetch_disc_file(host_path)) {
            exists = (stat(host_path, &st) == 0);
        }
    }
#endif
    int is_dir = exists && (st.st_mode & S_IFDIR);

    /* FILE_DIRECTORY_FILE = 0x01 */
    if ((create_opts & 0x01u) || is_dir) {
        if (!exists) {
            if (is_save && (create_disp == 2 || create_disp == 3 || create_disp == 5)) {
                ensure_parent_dirs(host_path);
#ifdef _WIN32
                _mkdir(host_path);
#else
                mkdir(host_path, 0755);
#endif
                exists = (stat(host_path, &st) == 0);
            }
            if (!exists) return STATUS_OBJECT_PATH_NOT_FOUND;
        }
        u32 hv = alloc_handle(H_DIR);
        khandle_t *h = get_handle(hv);
        strncpy(h->host_path, host_path, sizeof(h->host_path) - 1);
        if (handle_out) W32(handle_out, hv);
        if (iosb) { W32(iosb + 0, STATUS_SUCCESS); W32(iosb + 4, 1); }
        return STATUS_SUCCESS;
    }

    /* FILE_OPEN=1, FILE_CREATE=2, FILE_OPEN_IF=3, FILE_OVERWRITE=4, FILE_OVERWRITE_IF=5, FILE_SUPERSEDE=0 */
    int want_write = is_save || (access & 0x40000002u) != 0 || create_disp != 1;
    const char *mode = "rb";
    if (create_disp == 1) { /* FILE_OPEN */
        if (!exists) return STATUS_OBJECT_NAME_NOT_FOUND;
        mode = (is_save && (access & 0x40000002u)) ? "r+b" : "rb";
    } else if (create_disp == 2) { /* FILE_CREATE */
        if (exists) return STATUS_OBJECT_NAME_COLLISION;
        ensure_parent_dirs(host_path);
        mode = "w+b";
    } else if (create_disp == 3) { /* FILE_OPEN_IF */
        if (exists) mode = want_write ? "r+b" : "rb";
        else { ensure_parent_dirs(host_path); mode = "w+b"; }
    } else { /* SUPERSEDE / OVERWRITE / OVERWRITE_IF */
        if (create_disp == 4 && !exists) return STATUS_OBJECT_NAME_NOT_FOUND;
        ensure_parent_dirs(host_path);
        mode = "w+b";
    }

    FILE *fp = fopen(host_path, mode);
    if (!fp && strcmp(mode, "r+b") == 0) fp = fopen(host_path, "rb");
    if (!fp) {
        static int miss_log = 0;
        if (++miss_log <= 64) printf("[FS] Miss: %s (disp=%u)\n", host_path, create_disp);
        return STATUS_OBJECT_NAME_NOT_FOUND;
    }
    fseek(fp, 0, SEEK_END);
    long sz = ftell(fp);
    if (sz < 0) sz = 0;
    fseek(fp, 0, SEEK_SET);

    u32 hv = alloc_handle(H_FILE);
    khandle_t *h = get_handle(hv);
    h->fp = fp;
    h->pos = 0;
    h->size = (u64)sz;
    strncpy(h->host_path, host_path, sizeof(h->host_path) - 1);
    if (handle_out) W32(handle_out, hv);
    if (iosb) { W32(iosb + 0, STATUS_SUCCESS); W32(iosb + 4, exists ? 1 : 2); }
    static int open_log = 0;
    if (++open_log <= 250) printf("[FS] Opened (%u bytes): %s -> h=0x%X\n", (u32)sz, host_path, hv);
    return STATUS_SUCCESS;
}

/* 190: NtCreateFile(Handle*, DesiredAccess, ObjAttr, IoStatusBlock, AllocSize, FileAttrs, ShareAccess, CreateDisp, CreateOpts) */
void k_190(void) {
    u32 st = nt_open_or_create_file(ARG(0), ARG(1), ARG(2), ARG(3), ARG(7), ARG(8));
    RET_STDCALL(9, st);
}

/* 202: NtOpenFile(Handle*, DesiredAccess, ObjAttr, IoStatusBlock, ShareAccess, OpenOpts) */
void k_202(void) {
    u32 st = nt_open_or_create_file(ARG(0), ARG(1), ARG(2), ARG(3), 1 /* FILE_OPEN */, ARG(5));
    RET_STDCALL(6, st);
}

/* 192: NtCreateMutant(MutantHandle*, ObjectAttributes, InitialOwner) */
void k_192(void) {
    u32 out = ARG(0);
    u32 hv = alloc_handle(H_MUTANT);
    khandle_t *h = get_handle(hv);
    if (h) { h->signaled = 1; if (h->guest_obj) W32(h->guest_obj + 4, 1); }
    if (out) W32(out, hv);
    RET_STDCALL(3, STATUS_SUCCESS);
}

/* 195: NtDeleteFile(ObjectAttributes) */
void k_195(void) {
    char path[512]; int is_save = 0;
    translate_xbox_path(ARG(0), path, sizeof(path), &is_save);
    size_t dlen = strlen(g_disc_root);
    if (!is_save && strncmp(path, g_disc_root, dlen) == 0) {
        char overlay[512];
        snprintf(overlay, sizeof(overlay), "%s/D%s", g_save_root, path + dlen);
        remove(overlay);
    } else if (is_save && path[0]) remove(path);
    RET_STDCALL(1, STATUS_SUCCESS);
}

/* 196: NtDeviceIoControlFile (10 args) */
void k_196(void) {
    u32 iosb = ARG(4);
    if (iosb) { W32(iosb + 0, STATUS_SUCCESS); W32(iosb + 4, 0); }
    RET_STDCALL(10, STATUS_SUCCESS);
}

/* 197: NtDuplicateObject(SourceHandle, TargetHandle*, Options) */
void k_197(void) {
    u32 src = ARG(0), out = ARG(1), opts = ARG(2);
    khandle_t *sh = get_handle(src);
    if (!sh) {
        if (out) W32(out, 0);
        RET_STDCALL(3, STATUS_INVALID_HANDLE);
    }
    u32 dst = alloc_handle(sh->type);
    khandle_t *dh = get_handle(dst);
    if (!dh) {
        if (out) W32(out, 0);
        RET_STDCALL(3, 0xC0000017u); /* STATUS_NO_MEMORY */
    }
    dh->pos = sh->pos;
    dh->size = sh->size;
    strncpy(dh->host_path, sh->host_path, sizeof(dh->host_path) - 1);
    dh->host_path[sizeof(dh->host_path) - 1] = 0;
    strncpy(dh->dir_glob, sh->dir_glob, sizeof(dh->dir_glob) - 1);
    dh->dir_glob[sizeof(dh->dir_glob) - 1] = 0;
    dh->dir_index = sh->dir_index;
    dh->signaled = sh->signaled;
    dh->manual_reset = sh->manual_reset;
    dh->guest_obj = sh->guest_obj;
    dh->tid = sh->tid;
    if (sh->type == H_FILE && sh->host_path[0]) {
        dh->fp = fopen(sh->host_path, "rb+");
        if (!dh->fp) dh->fp = fopen(sh->host_path, "rb");
        if (dh->fp && dh->pos) fseek(dh->fp, (long)dh->pos, SEEK_SET);
    }
    if (opts & 1u) { /* DUPLICATE_CLOSE_SOURCE */
        if (sh->fp) { fclose(sh->fp); sh->fp = NULL; }
        sh->type = H_NONE;
    }
    if (out) W32(out, dst);
    RET_STDCALL(3, STATUS_SUCCESS);
}

/* 198: NtFlushBuffersFile(FileHandle, IoStatusBlock) */
void k_198(void) {
    khandle_t *h = get_handle(ARG(0));
    if (h && h->fp) fflush(h->fp);
    if (ARG(1)) { W32(ARG(1), STATUS_SUCCESS); W32(ARG(1) + 4, 0); }
    RET_STDCALL(2, STATUS_SUCCESS);
}

/* 199: NtFreeVirtualMemory(BaseAddress*, FreeSize*, FreeType) */
void k_199(void) {
    u32 base_ptr = ARG(0), free_type = ARG(2);
    if (base_ptr && (free_type & 0x8000u) /* MEM_RELEASE */) {
        guest_free(R32(base_ptr));
    }
    RET_STDCALL(3, STATUS_SUCCESS);
}

/* 200: NtFsControlFile (10 args) */
void k_200(void) {
    if (ARG(4)) { W32(ARG(4), STATUS_SUCCESS); W32(ARG(4) + 4, 0); }
    RET_STDCALL(10, STATUS_SUCCESS);
}

/* 203: NtOpenSymbolicLinkObject(LinkHandle*, ObjectAttributes) */
void k_203(void) {
    u32 out = ARG(0), oa = ARG(1);
    char name[128] = "";
    if (oa) read_ansi_string(R32(oa + 4), name, sizeof(name));
    u32 hv = alloc_handle(H_SYM);
    khandle_t *h = get_handle(hv);
    strncpy(h->host_path, "\\Device\\CdRom0", sizeof(h->host_path) - 1);
    for (int i = 0; i < g_symlink_cnt; i++) {
        if (strcasecmp(g_symlinks[i].link, name) == 0) {
            strncpy(h->host_path, g_symlinks[i].target, sizeof(h->host_path) - 1);
            break;
        }
    }
    if (out) W32(out, hv);
    RET_STDCALL(2, STATUS_SUCCESS);
}

/* 215: NtQuerySymbolicLinkObject(LinkHandle, LinkTarget, ReturnedLength) */
void k_215(void) {
    khandle_t *h = get_handle(ARG(0));
    u32 str_va = ARG(1), rlen = ARG(2);
    if (!h) RET_STDCALL(3, STATUS_INVALID_HANDLE);
    u16 slen = (u16)strlen(h->host_path);
    if (str_va) {
        u16 maxl = R16(str_va + 2);
        u32 buf = R32(str_va + 4);
        u16 copy = slen < maxl ? slen : maxl;
        if (buf) memcpy(HOSTPTR(buf), h->host_path, copy);
        W16(str_va + 0, copy);
    }
    if (rlen) W32(rlen, slen);
    RET_STDCALL(3, STATUS_SUCCESS);
}

static int wildcard_match(const char *pat, const char *str) {
    if (!pat || !pat[0] || strcmp(pat, "*") == 0 || strcmp(pat, "*.*") == 0) return 1;
    while (*pat && *str) {
        if (*pat == '*') {
            pat++;
            if (!*pat) return 1;
            while (*str) {
                if (wildcard_match(pat, str)) return 1;
                str++;
            }
            return 0;
        }
        if (*pat != '?' && tolower((unsigned char)*pat) != tolower((unsigned char)*str)) return 0;
        pat++; str++;
    }
    while (*pat == '*') pat++;
    return *pat == 0 && *str == 0;
}

/* 207: NtQueryDirectoryFile(FileHandle, Event, ApcRoutine, ApcCtx, IoStatusBlock, FileInfo, Length, FileInfoClass, FileName, RestartScan) */
void k_207(void) {
    khandle_t *h = get_handle(ARG(0));
    u32 iosb = ARG(4), buf = ARG(5), len = ARG(6), fn_va = ARG(8), restart = ARG(9);
    if (!h || h->type != H_DIR) RET_STDCALL(10, STATUS_INVALID_HANDLE);
    if (fn_va) {
        char pat[128] = "";
        read_ansi_string(fn_va, pat, sizeof(pat));
        if (pat[0]) strncpy(h->dir_glob, pat, sizeof(h->dir_glob) - 1);
    }
    if (restart) h->dir_index = 0;

    char found_name[256] = "";
    u64 found_size = 0;
    int found_isdir = 0;
    int idx = 0, matched = 0;

#ifdef _WIN32
    char search[540];
    snprintf(search, sizeof(search), "%s/*", h->host_path);
    struct _finddata_t fd;
    intptr_t fh = _findfirst(search, &fd);
    if (fh != -1) {
        do {
            if (strcmp(fd.name, ".") == 0 || strcmp(fd.name, "..") == 0) continue;
            if (!wildcard_match(h->dir_glob, fd.name)) continue;
            if (idx == h->dir_index) {
                strncpy(found_name, fd.name, sizeof(found_name) - 1);
                found_size = (u64)fd.size;
                found_isdir = (fd.attrib & _A_SUBDIR) != 0;
                matched = 1;
                break;
            }
            idx++;
        } while (_findnext(fh, &fd) == 0);
        _findclose(fh);
    }
#else
    DIR *d = opendir(h->host_path);
    if (d) {
        struct dirent *de;
        while ((de = readdir(d)) != NULL) {
            if (strcmp(de->d_name, ".") == 0 || strcmp(de->d_name, "..") == 0) continue;
            if (!wildcard_match(h->dir_glob, de->d_name)) continue;
            if (idx == h->dir_index) {
                strncpy(found_name, de->d_name, sizeof(found_name) - 1);
                char fp[600];
                snprintf(fp, sizeof(fp), "%s/%s", h->host_path, de->d_name);
                struct stat st;
                if (stat(fp, &st) == 0) {
                    found_size = (u64)st.st_size;
                    found_isdir = (st.st_mode & S_IFDIR) != 0;
                }
                matched = 1;
                break;
            }
            idx++;
        }
        closedir(d);
    }
#endif

    if (!matched) RET_STDCALL(10, STATUS_NO_MORE_FILES);
    h->dir_index++;

    /* FILE_DIRECTORY_INFORMATION on Xbox (ANSI filename at +0x40!):
     * +0x00 NextEntryOffset (0)
     * +0x04 FileIndex
     * +0x08 CreationTime (8)
     * +0x10 LastAccessTime (8)
     * +0x18 LastWriteTime (8)
     * +0x20 ChangeTime (8)
     * +0x28 EndOfFile (8)
     * +0x30 AllocationSize (8)
     * +0x38 FileAttributes (0x10 = DIRECTORY, 0x80 = NORMAL)
     * +0x3C FileNameLength (bytes, ANSI!)
     * +0x40 FileName[1] */
    u32 nlen = (u32)strlen(found_name);
    if (buf && len >= 0x40 + nlen) {
        memset(HOSTPTR(buf), 0, 0x40);
        W64(buf + 0x28, found_size);
        W64(buf + 0x30, (found_size + 4095ull) & ~4095ull);
        W32(buf + 0x38, found_isdir ? 0x10u : 0x80u);
        W32(buf + 0x3C, nlen);
        memcpy(HOSTPTR(buf + 0x40), found_name, nlen);
    }
    if (iosb) { W32(iosb + 0, STATUS_SUCCESS); W32(iosb + 4, 0x40 + nlen); }
    RET_STDCALL(10, STATUS_SUCCESS);
}

/* 210: NtQueryFullAttributesFile(ObjectAttributes, FileInformation) */
void k_210(void) {
    char path[512]; int is_save = 0;
    translate_xbox_path(ARG(0), path, sizeof(path), &is_save);
    u32 info = ARG(1);
    struct stat st;
    if (!path[0] || stat(path, &st) != 0) RET_STDCALL(2, STATUS_OBJECT_NAME_NOT_FOUND);
    /* FILE_NETWORK_OPEN_INFORMATION (56 bytes):
     * +0x00..0x1F 4x timestamps, +0x20 AllocationSize(8), +0x28 EndOfFile(8), +0x30 FileAttributes(4) */
    if (info) {
        memset(HOSTPTR(info), 0, 56);
        u64 sz = (u64)st.st_size;
        W64(info + 0x20, (sz + 4095ull) & ~4095ull);
        W64(info + 0x28, sz);
        W32(info + 0x30, (st.st_mode & S_IFDIR) ? 0x10u : 0x80u);
    }
    RET_STDCALL(2, STATUS_SUCCESS);
}

/* 211: NtQueryInformationFile(FileHandle, IoStatusBlock, FileInformation, Length, FileInformationClass) */
void k_211(void) {
    khandle_t *h = get_handle(ARG(0));
    u32 iosb = ARG(1), info = ARG(2), len = ARG(3), cls = ARG(4);
    if (!h) RET_STDCALL(5, STATUS_INVALID_HANDLE);
    if (info && len) memset(HOSTPTR(info), 0, len);
    if (cls == 4 && len >= 40) { /* FileBasicInformation */
        W32(info + 32, h->type == H_DIR ? 0x10u : 0x80u);
    } else if (cls == 5 && len >= 24) { /* FileStandardInformation */
        W64(info + 0, (h->size + 4095ull) & ~4095ull);
        W64(info + 8, h->size);
        W32(info + 16, 1);
        W8(info + 21, h->type == H_DIR ? 1 : 0);
    } else if (cls == 14 && len >= 8) { /* FilePositionInformation */
        W64(info + 0, h->pos);
    } else if (cls == 34 && len >= 56) { /* FileNetworkOpenInformation */
        W64(info + 0x20, (h->size + 4095ull) & ~4095ull);
        W64(info + 0x28, h->size);
        W32(info + 0x30, h->type == H_DIR ? 0x10u : 0x80u);
    }
    if (iosb) { W32(iosb, STATUS_SUCCESS); W32(iosb + 4, len); }
    RET_STDCALL(5, STATUS_SUCCESS);
}

/* 217: NtQueryVirtualMemory(BaseAddress, MemoryInformation) */
void k_217(void) {
    u32 addr = ARG(0), info = ARG(1);
    if (info) {
        /* MEMORY_BASIC_INFORMATION (28 bytes) */
        W32(info + 0,  addr & ~4095u);
        W32(info + 4,  addr & ~4095u);
        W32(info + 8,  0x04); /* PAGE_READWRITE */
        W32(info + 12, guest_alloc_size(addr));
        W32(info + 16, 0x1000); /* MEM_COMMIT */
        W32(info + 20, 0x04);
        W32(info + 24, 0x20000); /* MEM_PRIVATE */
    }
    RET_STDCALL(2, STATUS_SUCCESS);
}

/* 218: NtQueryVolumeInformationFile(FileHandle, IoStatusBlock, FsInformation, Length, FsInformationClass) */
void k_218(void) {
    u32 iosb = ARG(1), info = ARG(2), len = ARG(3), cls = ARG(4);
    if (info && len) memset(HOSTPTR(info), 0, len);
    if (cls == 3 && len >= 24) { /* FileFsSizeInformation */
        W64(info + 0, 1048576ull); /* TotalAllocationUnits */
        W64(info + 8, 524288ull);  /* AvailableAllocationUnits */
        W32(info + 16, 32);        /* SectorsPerAllocationUnit */
        W32(info + 20, 512);       /* BytesPerSector */
    } else if (cls == 4 && len >= 8) { /* FileFsDeviceInformation */
        W32(info + 0, 2); /* FILE_DEVICE_CD_ROM / DISK */
        W32(info + 4, 0);
    } else if (cls == 5 && len >= 16) { /* FileFsAttributeInformation */
        W32(info + 0, 0);
        W32(info + 4, 42); /* MaxComponentNameLength (FATX = 42) */
        W32(info + 8, 4);
        memcpy(HOSTPTR(info + 12), "FATX", 4);
    }
    if (iosb) { W32(iosb, STATUS_SUCCESS); W32(iosb + 4, len); }
    RET_STDCALL(5, STATUS_SUCCESS);
}

/* 219: NtReadFile(FileHandle, Event, ApcRoutine, ApcContext, IoStatusBlock, Buffer, Length, ByteOffset) */
void k_219(void) {
    khandle_t *h = get_handle(ARG(0));
    u32 ev_h = ARG(1), apc_fn = ARG(2), apc_ctx = ARG(3);
    u32 iosb = ARG(4), buf = ARG(5), len = ARG(6), off_va = ARG(7);
    if (!h || !h->fp) RET_STDCALL(8, STATUS_INVALID_HANDLE);
    if (off_va) {
        s64 off = (s64)R64(off_va);
        if (off >= 0) h->pos = (u64)off;
    }
    fseek(h->fp, (long)h->pos, SEEK_SET);
    size_t got = 0;
    if (len > 0 && buf) {
        got = fread(HPTR(buf), 1, len, h->fp);
        h->pos += got;
    }
    u32 st = (len > 0 && got == 0) ? STATUS_END_OF_FILE : STATUS_SUCCESS;
    if (iosb) { W32(iosb + 0, st); W32(iosb + 4, (u32)got); }
    if (ev_h) {
        khandle_t *ev = get_handle(ev_h);
        if (ev) { ev->signaled = 1; if (ev->guest_obj) W32(ev->guest_obj + 4, 1); }
    }
    if (apc_fn) {
        gfn_t gfn = lookup_guest_fn(apc_fn);
        if (gfn) {
            CPU saved = cpu;
            u32 sp = GUEST_ISR_STACK_TOP - (++g_isr_nesting) * 0x2000u;
            W32(sp + 0, 0);
            W32(sp + 4, apc_ctx);
            W32(sp + 8, iosb);
            W32(sp + 12, 0);
            cpu.esp = sp;
            gfn();
            g_isr_nesting--;
            cpu = saved;
        }
    }
    RET_STDCALL(8, st);
}

/* 221: NtReleaseMutant(MutantHandle, PreviousCount) */
void k_221(void) {
    if (ARG(1)) W32(ARG(1), 0);
    RET_STDCALL(2, STATUS_SUCCESS);
}

/* 224: NtResumeThread(ThreadHandle, PreviousSuspendCount) */
void k_224(void) {
    khandle_t *h = get_handle(ARG(0));
    u32 prev_out = ARG(1);
    u32 prev = 0;
    if (h && h->type == H_THREAD && h->tid > 0 && h->tid < MAX_GTHREADS) {
        prev = (u32)g_threads[h->tid].suspended;
        if (g_threads[h->tid].suspended > 0) g_threads[h->tid].suspended--;
        printf("[KRNL] NtResumeThread tid=%d prev_susp=%u now_susp=%d\n", h->tid, prev, g_threads[h->tid].suspended);
    }
    if (prev_out) W32(prev_out, prev);
    pump_worker_threads();
    RET_STDCALL(2, STATUS_SUCCESS);
}

/* 225: NtSetEvent(EventHandle, PreviousState) */
void k_225(void) {
    u32 hv = ARG(0);
    khandle_t *h = get_handle(hv);
    u32 prev = 0;
    if (h) {
        prev = (u32)h->signaled;
        h->signaled = 1;
        if (h->guest_obj) W32(h->guest_obj + 4, 1);
    }
    if (ARG(1)) W32(ARG(1), prev);
    RET_STDCALL(2, STATUS_SUCCESS);
}

/* 226: NtSetInformationFile(FileHandle, IoStatusBlock, FileInformation, Length, FileInformationClass) */
void k_226(void) {
    khandle_t *h = get_handle(ARG(0));
    u32 iosb = ARG(1), info = ARG(2), cls = ARG(4);
    if (!h) RET_STDCALL(5, STATUS_INVALID_HANDLE);
    if (cls == 14 && info) { /* FilePositionInformation */
        h->pos = R64(info);
    } else if (cls == 20 && info) { /* FileEndOfFileInformation */
        h->size = R64(info);
    }
    if (iosb) { W32(iosb, STATUS_SUCCESS); W32(iosb + 4, 0); }
    RET_STDCALL(5, STATUS_SUCCESS);
}

/* 228: NtSetSystemTime(SystemTime, PreviousTime) */
void k_228(void) { RET_STDCALL(2, STATUS_SUCCESS); }

/* 233: NtWaitForSingleObject(Handle, Alertable, Timeout) */
void k_233(void) {
    u32 hv = ARG(0);
    khandle_t *h = get_handle(hv);
    if (g_cur_thread >= 2 && g_worker_yield_armed && h && h->type == H_EVENT && !handle_is_signaled(hv)) {
        g_threads[g_cur_thread].waiting_event = hv;
        longjmp(g_worker_yield_jb, 1);
    }
    kernel_CheckTimersAndYield();
    pump_worker_threads();
    if (h && h->type == H_EVENT && !h->manual_reset) {
        h->signaled = 0;
        if (h->guest_obj) W32(h->guest_obj + 4, 0);
    }
    RET_STDCALL(3, STATUS_SUCCESS);
}

/* 234: NtWaitForSingleObjectEx(Handle, WaitMode, Alertable, Timeout) */
void k_234(void) {
    u32 hv = ARG(0);
    khandle_t *h = get_handle(hv);
    if (g_cur_thread >= 2 && g_worker_yield_armed && h && h->type == H_EVENT && !handle_is_signaled(hv)) {
        g_threads[g_cur_thread].waiting_event = hv;
        longjmp(g_worker_yield_jb, 1);
    }
    kernel_CheckTimersAndYield();
    pump_worker_threads();
    if (h && h->type == H_EVENT && !h->manual_reset) {
        h->signaled = 0;
        if (h->guest_obj) W32(h->guest_obj + 4, 0);
    }
    RET_STDCALL(4, STATUS_SUCCESS);
}

/* 235: NtWaitForMultipleObjectsEx(Count, Handles, WaitType, WaitMode, Alertable, Timeout) */
void k_235(void) {
    kernel_CheckTimersAndYield();
    pump_worker_threads();
    RET_STDCALL(6, STATUS_SUCCESS);
}

/* 236: NtWriteFile(FileHandle, Event, ApcRoutine, ApcContext, IoStatusBlock, Buffer, Length, ByteOffset) */
void k_236(void) {
    khandle_t *h = get_handle(ARG(0));
    u32 ev_h = ARG(1), iosb = ARG(4), buf = ARG(5), len = ARG(6), off_va = ARG(7);
    if (!h || !h->fp) RET_STDCALL(8, STATUS_INVALID_HANDLE);
    if (off_va) {
        s64 off = (s64)R64(off_va);
        if (off >= 0) h->pos = (u64)off;
    }
    fseek(h->fp, (long)h->pos, SEEK_SET);
    size_t wr = 0;
    if (len > 0 && buf) {
        wr = fwrite(HPTR(buf), 1, len, h->fp);
        fflush(h->fp);
        h->pos += wr;
        if (h->pos > h->size) h->size = h->pos;
    }
    if (iosb) { W32(iosb + 0, STATUS_SUCCESS); W32(iosb + 4, (u32)wr); }
    if (ev_h) {
        khandle_t *ev = get_handle(ev_h);
        if (ev) { ev->signaled = 1; if (ev->guest_obj) W32(ev->guest_obj + 4, 1); }
    }
    RET_STDCALL(8, STATUS_SUCCESS);
}

/* 246: ObReferenceObjectByHandle(Handle, ObjectType, Object*) */
void k_246(void) {
    khandle_t *h = get_handle(ARG(0));
    u32 out = ARG(2);
    if (!h) {
        /* Handle might refer to current thread pseudo-handle (-2 / 0xFFFFFFFE) */
        if (ARG(0) == 0xFFFFFFFEu) {
            if (out) W32(out, cpu.kthread);
            RET_STDCALL(3, STATUS_SUCCESS);
        }
        if (out) W32(out, 0);
        RET_STDCALL(3, STATUS_INVALID_HANDLE);
    }
    if (out) W32(out, h->guest_obj);
    RET_STDCALL(3, STATUS_SUCCESS);
}

/* 247: ObReferenceObjectByName(ObjectName, Attributes, ObjectType, ParseContext, Object*) */
void k_247(void) {
    u32 out = ARG(4);
    u32 dummy = guest_alloc(64, 16);
    if (out) W32(out, dummy);
    RET_STDCALL(5, STATUS_SUCCESS);
}

/* 250: @ObfDereferenceObject(ecx=Object) [fastcall!] */
void k_250(void) { RET_FASTCALL(0, 0); }

/* 252: PhyGetLinkState(Verify) -> 0 (no cable connected, skips Xbox Live timeout cleanly) */
void k_252(void) { RET_STDCALL(1, 0); }
/* 253: PhyInitialize(forceReset, param) */
void k_253(void) { RET_STDCALL(2, 0); }

/* 255: PsCreateSystemThreadEx(ThreadHandle*, ThreadExtraSize, KernelStackSize, TlsDataSize, ThreadId*,
 *                             StartContext1, StartContext2, CreateSuspended, DebugStack, StartRoutine) */
void k_255(void) {
    u32 h_out = ARG(0), stack_sz = ARG(2), tid_out = ARG(4);
    u32 ctx1 = ARG(5), ctx2 = ARG(6), susp = ARG(7), routine = ARG(9);
    int tid = -1;
    for (int i = 1; i < MAX_GTHREADS; i++) {
        if (!g_threads[i].active || (i >= 2 && i != g_cur_thread && g_threads[i].finished)) { tid = i; break; }
    }
    if (tid < 0) RET_STDCALL(10, STATUS_NO_MEMORY);
    if (stack_sz < 65536) stack_sz = 65536;
    u32 sbase = (g_threads[tid].stack_base && g_threads[tid].stack_size >= stack_sz)
                    ? g_threads[tid].stack_base
                    : guest_alloc(stack_sz, 4096);
    if (g_threads[tid].stack_base && g_threads[tid].stack_size >= stack_sz) {
        stack_sz = g_threads[tid].stack_size;
    }
    setup_thread_kpcr(tid, sbase + stack_sz, sbase);
    g_threads[tid].active = 1;
    g_threads[tid].suspended = susp ? 1 : 0;
    g_threads[tid].finished = 0;
    g_threads[tid].started = 0;
    g_threads[tid].start_routine = routine;
    g_threads[tid].start_ctx1 = ctx1;
    g_threads[tid].start_ctx2 = ctx2;
    g_threads[tid].stack_base = sbase;
    g_threads[tid].stack_size = stack_sz;

    u32 hv = alloc_handle(H_THREAD);
    khandle_t *h = get_handle(hv);
    h->tid = tid;
    h->guest_obj = g_threads[tid].kthread;
    if (h_out) W32(h_out, hv);
    if (tid_out) W32(tid_out, (u32)(0x100 + tid));
    printf("[KRNL] PsCreateSystemThreadEx tid=%d routine=0x%08X ctx1=0x%08X ctx2=0x%08X susp=%u\n",
           tid, routine, ctx1, ctx2, susp);
    if (!susp) pump_worker_threads();
    RET_STDCALL(10, STATUS_SUCCESS);
}

/* 258: PsTerminateSystemThread(ExitStatus) */
void k_258(void) {
    printf("[KRNL] PsTerminateSystemThread tid=%u status=0x%X\n", cpu.thread_id, ARG(0));
    kernel_halt_current_thread();
    RET_STDCALL(1, STATUS_SUCCESS);
}

/* 260: RtlAnsiStringToUnicodeString(DestinationString, SourceString, AllocateDestinationString) */
void k_260(void) {
    u32 dst = ARG(0), src = ARG(1), alloc = ARG(2);
    u16 slen = R16(src + 0);
    u32 sbuf = R32(src + 4);
    u16 bytes = (u16)(slen * 2);
    u32 dbuf = alloc ? guest_alloc(bytes + 2, 16) : R32(dst + 4);
    for (u16 i = 0; i < slen; i++) W16(dbuf + i * 2, (u16)R8(sbuf + i));
    if (alloc) W16(dbuf + bytes, 0);
    W16(dst + 0, bytes);
    if (alloc) { W16(dst + 2, (u16)(bytes + 2)); W32(dst + 4, dbuf); }
    RET_STDCALL(3, STATUS_SUCCESS);
}

/* 308: RtlUnicodeStringToAnsiString(DestinationString, SourceString, AllocateDestinationString) */
void k_308(void) {
    u32 dst = ARG(0), src = ARG(1), alloc = ARG(2);
    u16 slen = R16(src + 0) / 2;
    u32 sbuf = R32(src + 4);
    u32 dbuf = alloc ? guest_alloc(slen + 1, 16) : R32(dst + 4);
    for (u16 i = 0; i < slen; i++) W8(dbuf + i, (u8)(R16(sbuf + i * 2) & 0xFF));
    W8(dbuf + slen, 0);
    W16(dst + 0, slen);
    if (alloc) { W16(dst + 2, (u16)(slen + 1)); W32(dst + 4, dbuf); }
    RET_STDCALL(3, STATUS_SUCCESS);
}

/* 269: RtlCompareMemoryUlong(Source, Length, Pattern) -> bytes matched */
void k_269(void) {
    u32 src = ARG(0), len = ARG(1) & ~3u, pat = ARG(2);
    u32 matched = 0;
    for (u32 off = 0; off < len; off += 4) {
        if (R32(src + off) != pat) break;
        matched += 4;
    }
    RET_STDCALL(3, matched);
}

/* 277: RtlEnterCriticalSection(CriticalSection) */
void k_277(void) {
    u32 cs = ARG(0);
    /* RTL_CRITICAL_SECTION on Xbox: +0 Synchronization(16), +16 LockCount(s32), +20 RecursionCount(s32), +24 OwningThread */
    if (cs) {
        s32 lc = (s32)R32(cs + 16);
        W32(cs + 16, (u32)(lc + 1));
        s32 rc = (s32)R32(cs + 20);
        W32(cs + 20, (u32)(rc + 1));
        W32(cs + 24, cpu.kthread);
        if (g_cur_thread <= 1) g_main_cs_depth++;
    }
    RET_STDCALL(1, 0);
}

/* 279: RtlEqualString(String1, String2, CaseInSensitive) */
void k_279(void) {
    u32 s1 = ARG(0), s2 = ARG(1), ci = ARG(2);
    u16 l1 = R16(s1), l2 = R16(s2);
    if (l1 != l2) RET_STDCALL(3, 0);
    u32 b1 = R32(s1 + 4), b2 = R32(s2 + 4);
    for (u16 i = 0; i < l1; i++) {
        u8 c1 = R8(b1 + i), c2 = R8(b2 + i);
        if (ci) { c1 = (u8)tolower(c1); c2 = (u8)tolower(c2); }
        if (c1 != c2) RET_STDCALL(3, 0);
    }
    RET_STDCALL(3, 1);
}

/* 289: RtlInitAnsiString(DestinationString, SourceString) */
void k_289(void) {
    u32 dst = ARG(0), src = ARG(1);
    u16 len = 0;
    if (src) {
        while (src + len < RAM_SIZE && R8(src + len) != 0 && len < 0xFFFE) len++;
    }
    if (dst) {
        W16(dst + 0, len);
        W16(dst + 2, src ? (u16)(len + 1) : 0);
        W32(dst + 4, src);
    }
    RET_STDCALL(2, 0);
}

/* 291: RtlInitializeCriticalSection(CriticalSection) */
void k_291(void) {
    u32 cs = ARG(0);
    if (cs) {
        memset(HOSTPTR(cs), 0, 28);
        W32(cs + 16, 0xFFFFFFFFu); /* LockCount = -1 (unlocked) */
        W32(cs + 20, 0);
        W32(cs + 24, 0);
    }
    RET_STDCALL(1, 0);
}

/* 294: RtlLeaveCriticalSection(CriticalSection) */
void k_294(void) {
    u32 cs = ARG(0);
    if (cs) {
        s32 rc = (s32)R32(cs + 20) - 1;
        s32 lc = (s32)R32(cs + 16) - 1;
        W32(cs + 20, (u32)(rc < 0 ? 0 : rc));
        W32(cs + 16, (u32)(lc < -1 ? -1 : lc));
        if (rc <= 0) W32(cs + 24, 0);
        if (g_cur_thread <= 1 && g_main_cs_depth > 0) g_main_cs_depth--;
    }
    RET_STDCALL(1, 0);
}

/* 301: RtlNtStatusToDosError(Status) */
void k_301(void) {
    KLOG(301);
    u32 st = ARG(0);
    if (st == STATUS_SUCCESS) RET_STDCALL(1, 0);
    if (st == STATUS_OBJECT_NAME_NOT_FOUND || st == STATUS_NO_SUCH_FILE) RET_STDCALL(1, 2); /* ERROR_FILE_NOT_FOUND */
    if (st == STATUS_OBJECT_PATH_NOT_FOUND) RET_STDCALL(1, 3); /* ERROR_PATH_NOT_FOUND */
    if (st == STATUS_NO_MORE_FILES) RET_STDCALL(1, 18); /* ERROR_NO_MORE_FILES */
    if (st == STATUS_OBJECT_NAME_COLLISION) RET_STDCALL(1, 183); /* ERROR_ALREADY_EXISTS */
    if (st == STATUS_END_OF_FILE) RET_STDCALL(1, 38); /* ERROR_HANDLE_EOF */
    RET_STDCALL(1, 31); /* ERROR_GEN_FAILURE */
}

/* 302: RtlRaiseException(ExceptionRecord) */
void k_302(void) {
    u32 rec = ARG(0);
    printf("[KRNL] RtlRaiseException code=0x%08X\n", rec ? R32(rec) : 0);
    RET_STDCALL(1, 0);
}

/* 304: RtlTimeFieldsToTime(TimeFields, Time) */
void k_304(void) {
    u32 tf = ARG(0), out = ARG(1);
    if (tf && out) {
        /* Approximate 100ns since 1601 from Y/M/D H:M:S */
        u32 y = R16(tf + 0), m = R16(tf + 2), d = R16(tf + 4);
        u32 hr = R16(tf + 6), mn = R16(tf + 8), sc = R16(tf + 10);
        u64 days = (u64)(y > 1601 ? y - 1601 : 0) * 365ull + (u64)m * 30ull + d;
        u64 secs = days * 86400ull + hr * 3600ull + mn * 60ull + sc;
        W64(out, secs * 10000000ull);
    }
    RET_STDCALL(2, 1);
}

/* 305: RtlTimeToTimeFields(Time, TimeFields) */
void k_305(void) {
    u32 tf = ARG(1);
    if (tf) {
        W16(tf + 0, 2005); W16(tf + 2, 6); W16(tf + 4, 15);
        W16(tf + 6, 12);   W16(tf + 8, 0); W16(tf + 10, 0);
        W16(tf + 12, 0);   W16(tf + 14, 3);
    }
    RET_STDCALL(2, 0);
}

/* 312: RtlUnwind(TargetFrame, TargetIp, ExceptionRecord, ReturnValue) */
void k_312(void) { RET_STDCALL(4, 0); }

/* 327: XeLoadSection(Section) & 328: XeUnloadSection(Section)
 * Note: We pre-load ALL XBE sections into RAM during kernel_init, so increment/decrement RefCount and succeed! */
void k_327(void) {
    u32 sec_hdr = ARG(0);
    if (sec_hdr && sec_hdr < RAM_SIZE) {
        u16 rc = R16(sec_hdr + 0x18);
        W16(sec_hdr + 0x18, (u16)(rc + 1));
    }
    RET_STDCALL(1, STATUS_SUCCESS);
}
void k_328(void) {
    u32 sec_hdr = ARG(0);
    if (sec_hdr && sec_hdr < RAM_SIZE) {
        u16 rc = R16(sec_hdr + 0x18);
        if (rc > 0) W16(sec_hdr + 0x18, (u16)(rc - 1));
    }
    RET_STDCALL(1, STATUS_SUCCESS);
}

/* ------------------------------------------------------------------ */
/* Xc* Crypto routines (SHA-1, HMAC-SHA1, RC4 - used for savegame sigs)*/
/* ------------------------------------------------------------------ */
static u32 sha_rol(u32 v, int n) { return (v << n) | (v >> (32 - n)); }
static void sha1_transform(u32 state[5], const u8 block[64]) {
    u32 w[80];
    for (int i = 0; i < 16; i++)
        w[i] = ((u32)block[i*4] << 24) | ((u32)block[i*4+1] << 16) | ((u32)block[i*4+2] << 8) | block[i*4+3];
    for (int i = 16; i < 80; i++)
        w[i] = sha_rol(w[i-3] ^ w[i-8] ^ w[i-14] ^ w[i-16], 1);
    u32 a = state[0], b = state[1], c = state[2], d = state[3], e = state[4];
    for (int i = 0; i < 80; i++) {
        u32 f, k;
        if (i < 20)      { f = (b & c) | ((~b) & d); k = 0x5A827999u; }
        else if (i < 40) { f = b ^ c ^ d;            k = 0x6ED9EBA1u; }
        else if (i < 60) { f = (b & c) | (b & d) | (c & d); k = 0x8F1BBCDCu; }
        else             { f = b ^ c ^ d;            k = 0xCA62C1D6u; }
        u32 t = sha_rol(a, 5) + f + e + k + w[i];
        e = d; d = c; c = sha_rol(b, 30); b = a; a = t;
    }
    state[0] += a; state[1] += b; state[2] += c; state[3] += d; state[4] += e;
}

typedef struct { u32 state[5]; u32 count[2]; u8 buf[64]; } sha1_ctx_t;
static void sha1_init(sha1_ctx_t *c) {
    c->state[0] = 0x67452301u; c->state[1] = 0xEFCDAB89u; c->state[2] = 0x98BADCFEu;
    c->state[3] = 0x10325476u; c->state[4] = 0xC3D2E1F0u;
    c->count[0] = c->count[1] = 0;
}
static void sha1_update(sha1_ctx_t *c, const u8 *data, u32 len) {
    u32 j = (c->count[0] >> 3) & 63;
    if ((c->count[0] += len << 3) < (len << 3)) c->count[1]++;
    c->count[1] += (len >> 29);
    u32 i = 0;
    if (j + len > 63) {
        i = 64 - j;
        memcpy(&c->buf[j], data, i);
        sha1_transform(c->state, c->buf);
        for (; i + 63 < len; i += 64) sha1_transform(c->state, &data[i]);
        j = 0;
    }
    memcpy(&c->buf[j], &data[i], len - i);
}
static void sha1_final(sha1_ctx_t *c, u8 digest[20]) {
    u8 finalcount[8];
    for (int i = 0; i < 8; i++)
        finalcount[i] = (u8)((c->count[(i >= 4 ? 0 : 1)] >> ((3 - (i & 3)) * 8)) & 255);
    u8 pad = 0x80, zero = 0;
    sha1_update(c, &pad, 1);
    while (((c->count[0] >> 3) & 63) != 56) sha1_update(c, &zero, 1);
    sha1_update(c, finalcount, 8);
    for (int i = 0; i < 20; i++)
        digest[i] = (u8)((c->state[i >> 2] >> ((3 - (i & 3)) * 8)) & 255);
}

/* 335: XcSHAInit(pbSHAContext) */
void k_335(void) {
    sha1_ctx_t ctx; sha1_init(&ctx);
    memcpy(HOSTPTR(ARG(0)), &ctx, sizeof(ctx));
    RET_STDCALL(1, 0);
}
/* 336: XcSHAUpdate(pbSHAContext, pbInput, dwInputLength) */
void k_336(void) {
    sha1_ctx_t ctx;
    memcpy(&ctx, HOSTPTR(ARG(0)), sizeof(ctx));
    sha1_update(&ctx, HOSTPTR(ARG(1)), ARG(2));
    memcpy(HOSTPTR(ARG(0)), &ctx, sizeof(ctx));
    RET_STDCALL(3, 0);
}
/* 337: XcSHAFinal(pbSHAContext, pbDigest) */
void k_337(void) {
    sha1_ctx_t ctx;
    memcpy(&ctx, HOSTPTR(ARG(0)), sizeof(ctx));
    sha1_final(&ctx, HOSTPTR(ARG(1)));
    RET_STDCALL(2, 0);
}
/* 338: XcRC4Key(pbKeyStruct, dwKeyLength, pbKey) */
void k_338(void) {
    u8 *s = HOSTPTR(ARG(0));
    u32 klen = ARG(1);
    const u8 *key = HOSTPTR(ARG(2));
    for (int i = 0; i < 256; i++) s[i] = (u8)i;
    s[256] = s[257] = 0;
    u8 j = 0;
    for (int i = 0; i < 256; i++) {
        j = (u8)(j + s[i] + key[i % (klen ? klen : 1)]);
        u8 t = s[i]; s[i] = s[j]; s[j] = t;
    }
    RET_STDCALL(3, 0);
}
/* 339: XcRC4Crypt(pbKeyStruct, dwInputLength, pbInput) */
void k_339(void) {
    u8 *s = HOSTPTR(ARG(0));
    u32 len = ARG(1);
    u8 *buf = HOSTPTR(ARG(2));
    u8 x = s[256], y = s[257];
    for (u32 n = 0; n < len; n++) {
        x = (u8)(x + 1);
        y = (u8)(y + s[x]);
        u8 t = s[x]; s[x] = s[y]; s[y] = t;
        buf[n] ^= s[(u8)(s[x] + s[y])];
    }
    s[256] = x; s[257] = y;
    RET_STDCALL(3, 0);
}
/* 340: XcHMAC(pbKey, dwKeyLength, pbInput, dwInputLength, pbInput2, dwInputLength2, pbDigest) */
void k_340(void) {
    const u8 *key = HOSTPTR(ARG(0)); u32 klen = ARG(1);
    const u8 *in1 = HOSTPTR(ARG(2)); u32 len1 = ARG(3);
    const u8 *in2 = HOSTPTR(ARG(4)); u32 len2 = ARG(5);
    u8 *out = HOSTPTR(ARG(6));
    u8 kpad[64] = {0}, ipad[64], opad[64], inner[20];
    if (klen > 64) {
        sha1_ctx_t kc; sha1_init(&kc); sha1_update(&kc, key, klen); sha1_final(&kc, kpad);
    } else if (klen) {
        memcpy(kpad, key, klen);
    }
    for (int i = 0; i < 64; i++) { ipad[i] = kpad[i] ^ 0x36; opad[i] = kpad[i] ^ 0x5C; }
    sha1_ctx_t c1; sha1_init(&c1);
    sha1_update(&c1, ipad, 64);
    if (len1) sha1_update(&c1, in1, len1);
    if (len2) sha1_update(&c1, in2, len2);
    sha1_final(&c1, inner);
    sha1_ctx_t c2; sha1_init(&c2);
    sha1_update(&c2, opad, 64);
    sha1_update(&c2, inner, 20);
    sha1_final(&c2, out);
    RET_STDCALL(7, 0);
}
/* 344..349: XOnline RSA/DES stubs */
void k_344(void) { RET_STDCALL(4, 1); } /* XcVerifyPKCS1Signature */
void k_345(void) { RET_STDCALL(5, 1); } /* XcModExp */
void k_346(void) { RET_STDCALL(2, 0); } /* XcDESKeyParity */
void k_347(void) { RET_STDCALL(3, 0); } /* XcKeyTable(dwCipher, pbKeyTable, pbKey) */
void k_349(void) { RET_STDCALL(7, 0); } /* XcBlockCryptCBC */

/* 358..360: Shutdown / IRP helpers */
void k_358(void) { RET_STDCALL(0, 0); } /* HalIsResetOrShutdownPending */
void k_359(void) { RET_STDCALL(1, 0); } /* IoMarkIrpMustComplete */
void k_360(void) { RET_STDCALL(0, 0); } /* HalInitiateShutdown */

/* Dynamic ordinal dispatcher (when indirect call hits KERNEL_THUNK_BASE | ordinal) */
void kernel_dispatch_ordinal(u32 ordinal) {
    switch (ordinal) {
    case 1: k_1(); break; case 2: k_2(); break; case 3: k_3(); break; case 4: k_4(); break;
    case 8: k_8(); break; case 15: k_15(); break; case 17: k_17(); break; case 23: k_23(); break;
    case 24: k_24(); break; case 44: k_44(); break; case 46: k_46(); break; case 47: k_47(); break;
    case 49: k_49(); break; case 62: k_62(); break; case 65: k_65(); break; case 67: k_67(); break;
    case 69: k_69(); break; case 74: k_74(); break; case 81: k_81(); break; case 83: k_83(); break;
    case 84: k_84(); break; case 85: k_85(); break; case 86: k_86(); break; case 87: k_87(); break;
    case 95: k_95(); break; case 97: k_97(); break; case 98: k_98(); break; case 99: k_99(); break;
    case 100: k_100(); break; case 107: k_107(); break; case 109: k_109(); break; case 113: k_113(); break;
    case 119: k_119(); break; case 126: k_126(); break; case 127: k_127(); break; case 128: k_128(); break;
    case 129: k_129(); break; case 137: k_137(); break; case 139: k_139(); break; case 142: k_142(); break;
    case 143: k_143(); break; case 145: k_145(); break; case 149: k_149(); break; case 150: k_150(); break;
    case 151: k_151(); break; case 153: k_153(); break; case 158: k_158(); break; case 159: k_159(); break;
    case 160: k_160(); break; case 161: k_161(); break; case 165: k_165(); break; case 166: k_166(); break;
    case 167: k_167(); break; case 168: k_168(); break; case 169: k_169(); break; case 170: k_170(); break;
    case 171: k_171(); break; case 172: k_172(); break; case 173: k_173(); break; case 175: k_175(); break;
    case 176: k_176(); break; case 178: k_178(); break; case 179: k_179(); break; case 180: k_180(); break;
    case 181: k_181(); break; case 182: k_182(); break; case 184: k_184(); break; case 186: k_186(); break;
    case 187: k_187(); break; case 189: k_189(); break; case 190: k_190(); break; case 192: k_192(); break;
    case 195: k_195(); break; case 196: k_196(); break; case 197: k_197(); break; case 198: k_198(); break;
    case 199: k_199(); break; case 200: k_200(); break; case 202: k_202(); break; case 203: k_203(); break;
    case 207: k_207(); break; case 210: k_210(); break; case 211: k_211(); break; case 215: k_215(); break;
    case 217: k_217(); break; case 218: k_218(); break; case 219: k_219(); break; case 221: k_221(); break;
    case 224: k_224(); break; case 225: k_225(); break; case 226: k_226(); break; case 228: k_228(); break;
    case 233: k_233(); break; case 234: k_234(); break; case 235: k_235(); break; case 236: k_236(); break;
    case 246: k_246(); break; case 247: k_247(); break; case 250: k_250(); break; case 252: k_252(); break;
    case 253: k_253(); break; case 255: k_255(); break; case 258: k_258(); break; case 260: k_260(); break;
    case 269: k_269(); break; case 277: k_277(); break; case 279: k_279(); break; case 289: k_289(); break;
    case 291: k_291(); break; case 294: k_294(); break; case 301: k_301(); break; case 302: k_302(); break;
    case 304: k_304(); break; case 305: k_305(); break; case 308: k_308(); break; case 312: k_312(); break;
    case 327: k_327(); break; case 328: k_328(); break; case 335: k_335(); break; case 336: k_336(); break;
    case 337: k_337(); break; case 338: k_338(); break; case 339: k_339(); break; case 340: k_340(); break;
    case 344: k_344(); break; case 345: k_345(); break; case 346: k_346(); break; case 347: k_347(); break; case 349: k_349(); break;
    case 358: k_358(); break; case 359: k_359(); break; case 360: k_360(); break;
    default:
        printf("[KRNL] Unimplemented kernel ordinal %u!\n", ordinal);
        cpu.esp += 4;
        cpu.eax = 0;
        break;
    }
}

/* ------------------------------------------------------------------ */
/* XBE Image Loader & Kernel Data Export Initialization                */
/* ------------------------------------------------------------------ */
static void setup_kernel_exports(void) {
    u32 p = KDATA_EXPORTS;
    memset(MEM + p, 0, 4096);

    /* Allocate specific data export blocks */
    g_ke_tick_count_va  = p; p += 16;
    g_ke_system_time_va = p; p += 16;
    g_launch_data_va    = p; p += 16; /* LaunchDataPage pointer variable (NULL = cold boot) */
    g_hw_info_va        = p; p += 16;
    g_krnl_ver_va       = p; p += 16;
    g_img_filename_va   = p; p += 64;

    /* XboxHardwareInfo: Flags=0x20 (internal HDD), GpuRev=0xD2, McpRev=0xD4 */
    W32(g_hw_info_va + 0, 0x00000020u);
    W8(g_hw_info_va + 4, 0xD2);
    W8(g_hw_info_va + 5, 0xD4);

    /* XboxKrnlVersion: 1.0.5849.1 */
    W16(g_krnl_ver_va + 0, 1);
    W16(g_krnl_ver_va + 2, 0);
    W16(g_krnl_ver_va + 4, 5849);
    W16(g_krnl_ver_va + 6, 1);

    /* XeImageFileName ANSI_STRING -> "\Device\CdRom0\default.xbe" */
    const char *img_str = "\\Device\\CdRom0\\default.xbe";
    u16 slen = (u16)strlen(img_str);
    memcpy(MEM + g_img_filename_va + 16, img_str, slen + 1);
    W16(g_img_filename_va + 0, slen);
    W16(g_img_filename_va + 2, (u16)(slen + 1));
    W32(g_img_filename_va + 4, g_img_filename_va + 16);

    u32 misc_vars = p; /* remaining data exports get dedicated non-zero blocks */
    for (u32 i = 0; i < g_kernel_import_count; i++) {
        u32 slot = g_kernel_imports[i][0];
        u32 ord  = g_kernel_imports[i][1];
        u32 val  = 0;
        switch (ord) {
        case 156: val = g_ke_tick_count_va; break;  /* KeTickCount */
        case 154: val = g_ke_system_time_va; break; /* KeSystemTime */
        case 164: val = g_launch_data_va; break;    /* LaunchDataPage */
        case 322: val = g_hw_info_va; break;        /* XboxHardwareInfo */
        case 324: val = g_krnl_ver_va; break;       /* XboxKrnlVersion */
        case 326: val = g_img_filename_va; break;   /* XeImageFileName */
        case 16:  case 22:  case 30:  case 31:  case 64:  case 70:  case 71:
        case 240: case 245: case 249: case 259:
        case 40:  case 41:  case 42:
        case 321: case 323: case 325: case 353: case 354: case 355: case 356: case 357:
            val = misc_vars;
            if (ord == 40) W32(val, 3);   /* HalDiskCachePartitionCount = 3 (X, Y, Z) */
            if (ord == 356) W32(val, 1);  /* HalBootSMCVideoMode = 1 (Standard AV pack) */
            if (ord == 357) {             /* IdexChannelObject: empty LIST_ENTRY at +0x28 */
                W32(val + 0x28, val + 0x28);
                W32(val + 0x2C, val + 0x28);
            }
            misc_vars += 64;
            break;
        default:
            /* Function export: point thunk slot to synthetic KERNEL_THUNK_BASE | ordinal */
            val = KERNEL_THUNK_BASE | ord;
            break;
        }
        W32(slot, val);
    }
    update_kernel_time();
}

int kernel_init(const char *xbe_path, const char *disc_root) {
    if (disc_root && disc_root[0]) {
        strncpy(g_disc_root, disc_root, sizeof(g_disc_root) - 1);
    }
    g_boot_ms = now_ms();

    if (!MEM) {
        MEM = (u8 *)calloc(1, EXT_RAM_SIZE);
        if (!MEM) { printf("[KRNL] Failed to allocate 128 MB guest RAM\n"); return -1; }
    } else {
        memset(MEM, 0, EXT_RAM_SIZE);
    }

    runtime_init_dispatch();
    nv2a_init();

    /* Load XBE headers and all sections directly into guest RAM */
    FILE *fp = fopen(xbe_path, "rb");
    if (!fp) {
        printf("[KRNL] Failed to open XBE: %s\n", xbe_path);
        return -1;
    }
    fseek(fp, 0, SEEK_END);
    size_t xbe_len = (size_t)ftell(fp);
    fseek(fp, 0, SEEK_SET);
    u8 *xbe = (u8 *)malloc(xbe_len);
    if (!xbe || fread(xbe, 1, xbe_len, fp) != xbe_len) {
        fclose(fp); free(xbe);
        return -1;
    }
    fclose(fp);

    if (memcmp(xbe, "XBEH", 4) != 0) {
        printf("[KRNL] Invalid XBE magic\n");
        free(xbe);
        return -1;
    }

    u32 base    = *(u32u *)(xbe + 0x104);
    u32 hdr_sz  = *(u32u *)(xbe + 0x108);
    u32 img_sz  = *(u32u *)(xbe + 0x10C);
    u32 nsec    = *(u32u *)(xbe + 0x11C);
    u32 sec_va  = *(u32u *)(xbe + 0x120);
    u32 ep_xor  = *(u32u *)(xbe + 0x128);
    u32 tls_va  = *(u32u *)(xbe + 0x12C);

    g_xbe_entry = ep_xor ^ 0xA8FC57ABu;
    if (g_xbe_entry < base || g_xbe_entry >= base + img_sz) {
        g_xbe_entry = ep_xor ^ 0x94859D4Bu;
    }

    memcpy(MEM + base, xbe, hdr_sz < xbe_len ? hdr_sz : xbe_len);
    u32 sec_off = sec_va - base;
    for (u32 i = 0; i < nsec; i++) {
        u32 o = sec_off + i * 56;
        u32 va    = *(u32u *)(xbe + o + 4);
        u32 vsz   = *(u32u *)(xbe + o + 8);
        u32 raw   = *(u32u *)(xbe + o + 12);
        u32 rsz   = *(u32u *)(xbe + o + 16);
        u32 copy  = rsz < vsz ? rsz : vsz;
        if (raw + copy > xbe_len) copy = (raw < xbe_len) ? (u32)(xbe_len - raw) : 0;
        if (va + vsz <= RAM_SIZE && copy > 0) {
            memcpy(MEM + va, xbe + raw, copy);
        }
        /* Mark section preload/loaded refcount > 0 in the in-RAM section header */
        W16(sec_va + i * 56 + 0x18, 1);
    }
    free(xbe);

    if (tls_va >= base && tls_va + 24 <= base + img_sz) {
        g_tls_index_va  = R32(tls_va + 8);
        g_tls_zero_fill = R32(tls_va + 16);
        if (g_tls_index_va) W32(g_tls_index_va, 0);
    }

    setup_kernel_exports();

    /* Initialize main thread (tid = 0) */
    memset(&g_threads, 0, sizeof(g_threads));
    g_threads[0].active = 1;
    g_threads[0].started = 1;
    g_threads[0].stack_base = GUEST_STACK_BASE;
    g_threads[0].stack_size = 0x7F000u;
    setup_thread_kpcr(0, GUEST_STACK_BASE + 0x7F000u, GUEST_STACK_BASE);

    memset(&cpu, 0, sizeof(cpu));
    cpu.fcw = 0x037F;
    cpu.mxcsr = 0x1F80;
    cpu.thread_id = 0;
    cpu.fs_base = g_threads[0].kpcr;
    cpu.kthread = g_threads[0].kthread;
    cpu.esp = GUEST_STACK_BASE + 0x7EFF0u;
    W32(cpu.esp, KERNEL_THUNK_BASE | 258); /* return trap */

    printf("[KRNL] Loaded XBE '%s': base=0x%X size=0x%X entry=0x%08X\n",
           xbe_path, base, img_sz, g_xbe_entry);
    return 0;
}

void kernel_boot_entry(void) {
    printf("[KRNL] Entering statically recompiled XBE entry f_%08X...\n", g_xbe_entry);
    gfn_t entry_fn = lookup_guest_fn(g_xbe_entry);
    if (!entry_fn) {
        printf("[KRNL] ERROR: entry point 0x%08X not in lifted function table!\n", g_xbe_entry);
        return;
    }
    entry_fn();
}

void kernel_step_frame(void) {
    update_kernel_time();
    nv2a_process_fifo();
    apu_tick();
    nv2a_vblank_tick();
    kernel_CheckTimersAndYield();
    pump_worker_threads();
}
