/**
 * Fast Node.js WASM boot harness using Emscripten NODEFS.
 */
const fs = require('fs');
const path = require('path');
const vm = require('vm');

const DISC_DIR = process.env.JUICED_DISC || 'D:\\Games\\Juiced (USA, Europe) (En,Fr,De,Es,It)';
const SAVE_DIR = path.join(__dirname, '..', 'build', 'saves');
fs.mkdirSync(SAVE_DIR, { recursive: true });

const webDir = path.join(__dirname, '..', 'web');

globalThis.Module = {
  noInitialRun: true,
  print: (t) => console.log(t),
  printErr: (t) => console.error('[ERR]', t),
  locateFile: (p) => path.join(webDir, p),
  onRuntimeInitialized: () => {
    const FS = Module.FS;
    const NODEFS = globalThis.NODEFS;
    FS.mkdir('/disc');
    FS.mount(NODEFS, { root: DISC_DIR }, '/disc');
    FS.mkdir('/saves');
    FS.mount(NODEFS, { root: SAVE_DIR }, '/saves');

    console.log('[NODE] Mounted NODEFS /disc ->', DISC_DIR);
    const rc = Module.ccall('wasm_init', 'number', ['string', 'string'], ['/disc/default.xbe', '/disc']);
    console.log('[NODE] wasm_init returned', rc);
    if (rc !== 0) process.exit(1);

    try {
      if (process.env.AUTO_START) {
        let on = false;
        setInterval(() => {
          on = !on;
          Module._wasm_set_pad(0, on ? 0x110 : 0, 0, 0, 0, 0, 0, 0);
        }, 500);
      }
      Module._wasm_boot();
    } catch (e) {
      console.error('[NODE] Boot exception:', e && e.stack ? e.stack : e);
    }

    const frames = Module._wasm_get_frame_count();
    const w = Module._wasm_get_frame_width();
    const h = Module._wasm_get_frame_height();
    const ptr = Module._wasm_get_frame_ptr();
    console.log(`[NODE] Post-boot frames=${frames} res=${w}x${h}`);
    if (ptr && w && h) {
      const rgba = Module.HEAPU8.subarray(ptr, ptr + w * h * 4);
      let nonBlack = 0;
      const ppm = Buffer.alloc(32 + w * h * 3);
      const hdr = `P6\n${w} ${h}\n255\n`;
      ppm.write(hdr, 0, 'ascii');
      let o = hdr.length;
      for (let i = 0; i < w * h; i++) {
        const r = rgba[i * 4], g = rgba[i * 4 + 1], b = rgba[i * 4 + 2];
        if (r || g || b) nonBlack++;
        ppm[o++] = r; ppm[o++] = g; ppm[o++] = b;
      }
      const outPath = path.join(__dirname, '..', 'build', 'wasm_frame.ppm');
      fs.writeFileSync(outPath, ppm.subarray(0, o));
      console.log(`[NODE] Wrote ${outPath} (non-black pixels: ${nonBlack}/${w * h})`);
    }
  }
};

globalThis.require = require;
globalThis.__dirname = webDir;
globalThis.__filename = path.join(webDir, 'juiced.js');
const code = fs.readFileSync(globalThis.__filename, 'utf8');
vm.runInThisContext(code, { filename: globalThis.__filename });
