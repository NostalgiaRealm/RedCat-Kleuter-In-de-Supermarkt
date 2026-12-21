#!/usr/bin/env node
// Static server for dist/ with byte ranges and cross-origin isolation headers.
//   node tools/serve.mjs [--port 8080] [--root dist] [--no-coi] [--log FILE]
// --no-coi tests the service-worker fallback; --log writes one JSON line per request (time, path,
// Range, If-Range, If-None-Match, status, bytes). Validators as Nginx makes them (ETag from mtime and
// size, Last-Modified, 304, If-Range), so browser caches revalidate as on the real host.
import http from 'node:http';
import fs from 'node:fs';
import path from 'node:path';
import { fileURLToPath } from 'node:url';

const ROOT = path.resolve(path.dirname(fileURLToPath(import.meta.url)), '..');
const args = process.argv.slice(2);
const opt = (n, d) => { const k = args.indexOf('--' + n); return k >= 0 ? args[k + 1] : d; };
const port = Number(opt('port', 8080));
const root = path.resolve(ROOT, opt('root', 'dist'));
const coi = !args.includes('--no-coi');
const logFile = opt('log', '');
const note = (req, status, bytes) => { if (logFile) fs.appendFileSync(logFile, JSON.stringify({ t: Date.now(), path: req.url, range: req.headers.range || null, ifRange: req.headers['if-range'] || null, inm: req.headers['if-none-match'] || null, status, bytes }) + '\n'); };
const TYPES = { '.html': 'text/html; charset=utf-8', '.js': 'text/javascript; charset=utf-8', '.mjs': 'text/javascript; charset=utf-8', '.css': 'text/css; charset=utf-8', '.json': 'application/json', '.wasm': 'application/wasm', '.txt': 'text/plain; charset=utf-8', '.png': 'image/png', '.ico': 'image/x-icon' };

http.createServer((req, res) => {
  // development aid: POST /__shot?name=x.png stores a canvas capture in tools/out/ (checks only)
  if (req.method === 'POST' && req.url.startsWith('/__shot')) {
    const name = (new URL(req.url, 'http://x').searchParams.get('name') || 'page.png').replace(/[^\w.-]/g, '_');
    const chunks = []; req.on('data', (c) => chunks.push(c)); req.on('end', () => { fs.mkdirSync(path.join(ROOT, 'tools/out'), { recursive: true }); fs.writeFileSync(path.join(ROOT, 'tools/out', name), Buffer.concat(chunks)); res.writeHead(204); res.end(); });
    return;
  }
  let p = decodeURIComponent(new URL(req.url, 'http://x').pathname);
  if (p.endsWith('/')) p += 'index.html';
  const file = path.join(root, p);
  if (!file.startsWith(root)) { res.writeHead(403); res.end(); return; }
  fs.stat(file, (err, st) => {
    if (err || !st.isFile()) { res.writeHead(404); res.end('not found'); note(req, 404, 0); return; }
    const etag = `"${Math.floor(st.mtimeMs / 1000).toString(16)}-${st.size.toString(16)}"`;
    const lastModified = new Date(Math.floor(st.mtimeMs / 1000) * 1000).toUTCString();
    const headers = { 'Content-Type': TYPES[path.extname(file).toLowerCase()] || 'application/octet-stream', 'Accept-Ranges': 'bytes', 'Cache-Control': 'no-cache', ETag: etag, 'Last-Modified': lastModified };
    if (coi) { headers['Cross-Origin-Opener-Policy'] = 'same-origin'; headers['Cross-Origin-Embedder-Policy'] = 'require-corp'; headers['Cross-Origin-Resource-Policy'] = 'same-origin'; }
    const inm = req.headers['if-none-match'];
    if (inm && inm.split(',').map((x) => x.trim().replace(/^W\//, '')).includes(etag)) {
      const h = { ETag: etag, 'Last-Modified': lastModified, 'Cache-Control': 'no-cache' };
      if (coi) for (const k of ['Cross-Origin-Opener-Policy', 'Cross-Origin-Embedder-Policy', 'Cross-Origin-Resource-Policy']) h[k] = headers[k];
      res.writeHead(304, h); res.end(); note(req, 304, 0);
      return;
    }
    // If-Range with a validator that no longer matches: the whole file (200), as Nginx does
    const ifRange = req.headers['if-range'];
    const rangeOk = !ifRange || ifRange === etag || ifRange === lastModified;
    const m = rangeOk ? /^bytes=(\d*)-(\d*)$/.exec(req.headers.range || '') : null;
    if (m) {
      const start = m[1] ? Number(m[1]) : st.size - Number(m[2]);
      const end = m[1] && m[2] ? Math.min(Number(m[2]), st.size - 1) : st.size - 1;
      if (start > end || start >= st.size) { res.writeHead(416, { 'Content-Range': `bytes */${st.size}` }); res.end(); return; }
      res.writeHead(206, { ...headers, 'Content-Range': `bytes ${start}-${end}/${st.size}`, 'Content-Length': end - start + 1 });
      note(req, 206, end - start + 1);
      if (req.method === 'HEAD') { res.end(); return; }
      fs.createReadStream(file, { start, end }).on('error', () => res.destroy()).pipe(res);
      return;
    }
    res.writeHead(200, { ...headers, 'Content-Length': st.size });
    note(req, 200, st.size);
    if (req.method === 'HEAD') { res.end(); return; }
    fs.createReadStream(file).on('error', () => res.destroy()).pipe(res);
  });
}).listen(port, () => console.log(`serving ${root} at http://localhost:${port}/ (cross-origin isolation headers: ${coi ? 'on' : 'off'})`));
