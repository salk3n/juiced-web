"""Parallel build driver for the Juiced static recompilation.

Modes:
  python tools/build.py wasm    -> builds web/juiced.js + web/juiced.wasm via Emscripten
  python tools/build.py native  -> builds build/juiced_native.exe via emsdk clang (if MSVC/MinGW sysroot exists) or node WASM runner
"""
import os, sys, glob, time, subprocess, concurrent.futures

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
EMCC = os.path.join(ROOT, 'tools', 'emsdk', 'upstream', 'emscripten', 'emcc.exe')
OBJ_DIR = os.path.join(ROOT, 'build', 'wasm_obj')

COMMON_CFLAGS = [
    '-O1',
    '-I' + os.path.join(ROOT, 'runtime'),
    '-I' + os.path.join(ROOT, 'gen'),
    '-Wno-unused-label',
    '-Wno-unused-variable',
    '-Wno-unused-but-set-variable',
    '-Wno-parentheses',
    '-fno-strict-aliasing',
]


def compile_one(src):
    base = os.path.splitext(os.path.basename(src))[0]
    obj = os.path.join(OBJ_DIR, base + '.o')
    if os.path.exists(obj) and os.path.getmtime(obj) >= os.path.getmtime(src):
        return (src, 0, '')
    cmd = [EMCC, '-c', src, '-o', obj] + COMMON_CFLAGS
    r = subprocess.run(cmd, capture_output=True, text=True)
    return (src, r.returncode, r.stdout + r.stderr)


def build_wasm():
    t0 = time.time()
    os.makedirs(OBJ_DIR, exist_ok=True)
    os.makedirs(os.path.join(ROOT, 'web'), exist_ok=True)

    rt_srcs = [os.path.join(ROOT, 'runtime', f) for f in ('cpu.c', 'kernel.c', 'nv2a.c', 'main.c')]
    with open(os.path.join(ROOT, 'gen', 'sources.txt')) as f:
        listed = [line.strip() for line in f if line.strip()]
    gen_srcs = [os.path.join(ROOT, 'gen', fn) for fn in listed]
    all_srcs = rt_srcs + gen_srcs

    # Force rebuild runtime objects if headers changed
    hdr_mtime = max(os.path.getmtime(p) for p in glob.glob(os.path.join(ROOT, 'runtime', '*.h')) +
                    [os.path.join(ROOT, 'gen', 'funcs.h')])
    for s in rt_srcs:
        o = os.path.join(OBJ_DIR, os.path.splitext(os.path.basename(s))[0] + '.o')
        if os.path.exists(o) and os.path.getmtime(o) < hdr_mtime:
            os.remove(o)

    workers = min(16, os.cpu_count() or 8)
    print(f'[BUILD] Compiling {len(all_srcs)} C files to WASM objects with {workers} workers...')
    done = 0
    errors = 0
    with concurrent.futures.ThreadPoolExecutor(max_workers=workers) as ex:
        futs = [ex.submit(compile_one, s) for s in all_srcs]
        for fut in concurrent.futures.as_completed(futs):
            src, rc, out = fut.result()
            done += 1
            if rc != 0:
                errors += 1
                print(f'[ERR] {os.path.basename(src)}:\n{out[:1200]}')
            elif done % 15 == 0 or done == len(all_srcs):
                print(f'  [{done}/{len(all_srcs)}] ({time.time() - t0:.1f}s)')

    if errors:
        print(f'[BUILD] Failed with {errors} compile error(s).')
        sys.exit(1)

    objs = [os.path.join(OBJ_DIR, os.path.splitext(os.path.basename(s))[0] + '.o') for s in all_srcs]
    rsp_path = os.path.join(ROOT, 'build', 'objs.rsp')
    with open(rsp_path, 'w') as f:
        for o in objs:
            f.write('"' + o.replace('\\', '/') + '"\n')

    out_js = os.path.join(ROOT, 'web', 'juiced.js')
    link_cmd = [
        EMCC, '@' + rsp_path,
        '-O1',
        '--profiling-funcs',
        '-sALLOW_MEMORY_GROWTH=1',
        '-sINITIAL_MEMORY=268435456',   # 256 MB initial WASM heap (64 MB guest RAM + VFS + LUT)
        '-sMAXIMUM_MEMORY=2147483648',  # up to 2 GB for preloaded assets
        '-sSTACK_SIZE=8388608',         # 8 MB C call stack for deep lifted call trees
        '-sFORCE_FILESYSTEM=1',
        '-sJSPI=1',
        '-sJSPI_EXPORTS=["wasm_boot","wasm_step_frame"]',
        '-lnodefs.js',
        '-sEXPORTED_RUNTIME_METHODS=["FS","ccall","cwrap","HEAPU8","HEAPF32"]',
        '-sEXPORTED_FUNCTIONS=["_main","_wasm_init","_wasm_boot","_wasm_step_frame","_wasm_get_frame_ptr","_wasm_get_frame_width","_wasm_get_frame_height","_wasm_get_frame_count","_wasm_set_pad","_wasm_get_audio_buf","_wasm_mix_audio"]',
        '-o', out_js,
    ]
    print('[BUILD] Linking web/juiced.wasm...')
    r = subprocess.run(link_cmd, capture_output=True, text=True)
    if r.returncode != 0:
        print('[ERR] Link failed:\n' + r.stdout + r.stderr)
        sys.exit(1)
    wasm_sz = os.path.getsize(os.path.join(ROOT, 'web', 'juiced.wasm')) / (1024 * 1024)
    print(f'[BUILD] Success in {time.time() - t0:.1f}s -> web/juiced.wasm ({wasm_sz:.1f} MiB)')


if __name__ == '__main__':
    build_wasm()
