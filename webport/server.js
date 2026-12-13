/**
 * Local static & streaming asset HTTP server for the Juiced WebAssembly port.
 * Serves web/ (index.html, juiced.js, juiced.wasm) AND ships/streams the game data
 * directory under /disc/* with full HTTP Range support + /api/manifest.
 */
const http = require('http');
const fs = require('fs');
const path = require('path');

const PORT = Number(process.env.PORT || 8080);
const WEB_ROOT = __dirname;
const DISC_ROOT = process.env.JUICED_DISC || 'D:\\Games\\Juiced (USA, Europe) (En,Fr,De,Es,It)';

const MIME = {
  '.html': 'text/html; charset=utf-8',
  '.js':   'application/javascript; charset=utf-8',
  '.wasm': 'application/wasm',
  '.json': 'application/json; charset=utf-8',
  '.css':  'text/css; charset=utf-8',
  '.png':  'image/png',
};

// Preload core boot & menu files into MEMFS; stream large movies/audio/track packs on demand
const PRELOAD_NAMES = new Set([
  'default.xbe', 'scripts.dat', 'ui.dat', 'models.dat', 'carmodels.dat',
  'steering.dat', 'textures.dat', 'mesh.dat', 'cartextures.dat', 'carmesh.dat',
  'juice.xbx'
]);

function buildManifest(root) {
  const dirs = [];
  const files = [];
  function walk(rel) {
    const abs = rel ? path.join(root, rel) : root;
    const entries = fs.readdirSync(abs, { withFileTypes: true });
    for (const e of entries) {
      const r = rel ? `${rel}/${e.name}` : e.name;
      if (e.isDirectory()) {
        dirs.push(r);
        walk(r);
      } else if (e.isFile()) {
        // Skip dashboard updater XBEs (60MB unneeded system updaters)
        const low = e.name.toLowerCase();
        if (low === 'dashupdate.xbe' || low === 'update.xbe') continue;
        const st = fs.statSync(path.join(root, r));
        const preload = PRELOAD_NAMES.has(low) ||
                        (r.startsWith('attracts/') && st.size < 200000) ||
                        (low.endsWith('.cfg') || low.endsWith('.xsb') || low.endsWith('.txt'));
        files.push({ path: r, size: st.size, preload });
      }
    }
  }
  walk('');
  return { dirs, files };
}

let cachedManifest = null;

function serveFile(req, res, filePath) {
  fs.stat(filePath, (err, st) => {
    if (err || !st.isFile()) {
      res.writeHead(404, { 'Content-Type': 'text/plain' });
      res.end('Not found');
      return;
    }
    const ext = path.extname(filePath).toLowerCase();
    const mime = MIME[ext] || 'application/octet-stream';
    const headers = {
      'Content-Type': mime,
      'Accept-Ranges': 'bytes',
      'Cross-Origin-Opener-Policy': 'same-origin',
      'Cross-Origin-Embedder-Policy': 'require-corp',
    };

    if (req.method === 'HEAD') {
      headers['Content-Length'] = st.size;
      res.writeHead(200, headers);
      res.end();
      return;
    }

    const range = req.headers.range;
    if (range) {
      const m = /bytes=(\d*)-(\d*)/.exec(range);
      if (m) {
        const start = m[1] ? parseInt(m[1], 10) : 0;
        const end = m[2] ? Math.min(st.size - 1, parseInt(m[2], 10)) : st.size - 1;
        if (start <= end && start < st.size) {
          headers['Content-Range'] = `bytes ${start}-${end}/${st.size}`;
          headers['Content-Length'] = end - start + 1;
          res.writeHead(206, headers);
          fs.createReadStream(filePath, { start, end }).pipe(res);
          return;
        }
      }
    }

    headers['Content-Length'] = st.size;
    res.writeHead(200, headers);
    fs.createReadStream(filePath).pipe(res);
  });
}

const server = http.createServer((req, res) => {
  const urlPath = decodeURIComponent(req.url.split('?')[0]);

  if (urlPath === '/api/manifest') {
    if (!cachedManifest) cachedManifest = buildManifest(DISC_ROOT);
    const body = JSON.stringify(cachedManifest);
    res.writeHead(200, {
      'Content-Type': 'application/json; charset=utf-8',
      'Cross-Origin-Opener-Policy': 'same-origin',
      'Cross-Origin-Embedder-Policy': 'require-corp',
    });
    res.end(body);
    return;
  }

  if (urlPath.startsWith('/disc/')) {
    const rel = path.normalize(urlPath.slice(6)).replace(/^(\.\.(\/|\\|$))+/, '');
    serveFile(req, res, path.join(DISC_ROOT, rel));
    return;
  }

  const rel = urlPath === '/' ? 'index.html' : path.normalize(urlPath.slice(1)).replace(/^(\.\.(\/|\\|$))+/, '');
  serveFile(req, res, path.join(WEB_ROOT, rel));
});

server.listen(PORT, () => {
  console.log(`[SERVER] Juiced Static WebAssembly Port listening on http://localhost:${PORT}`);
  console.log(`[SERVER] Streaming disc data from: ${DISC_ROOT}`);
});
