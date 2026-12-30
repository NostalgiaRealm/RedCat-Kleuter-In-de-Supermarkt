#!/usr/bin/env node
// A local web server for the checks: byte ranges, validators as Nginx makes them (ETag from time and size, 304, If-Range),
// isolation headers, and on request the bad days of a real host.
//   node tools/kit/serve.mjs [--site dist] [--listen 8080]
// serve(folder, options) gives { url, log, counts, set, close }. Options: path '/game/', isolate, immutable (RegExp),
// limit + seconds (+ status, retryAfter): refuse what comes after; cut (function): that answer ends halfway the first time;
// tls { key, cert }.
import fs from 'node:fs';
import http from 'node:http';
import https from 'node:https';
import path from 'node:path';

const TYPES = { html: 'text/html; charset=utf-8', js: 'text/javascript; charset=utf-8', mjs: 'text/javascript; charset=utf-8', css: 'text/css; charset=utf-8', json: 'application/json', wasm: 'application/wasm', txt: 'text/plain; charset=utf-8', md: 'text/plain; charset=utf-8', png: 'image/png', jpg: 'image/jpeg', webp: 'image/webp', svg: 'image/svg+xml', ico: 'image/x-icon', mp4: 'video/mp4', webm: 'video/webm', wav: 'audio/wav', ogg: 'audio/ogg', opus: 'audio/ogg', mp3: 'audio/mpeg', m4a: 'audio/mp4', ttf: 'font/ttf', woff2: 'font/woff2' };
const ISOLATE = { 'Cross-Origin-Opener-Policy': 'same-origin', 'Cross-Origin-Embedder-Policy': 'require-corp', 'Cross-Origin-Resource-Policy': 'same-origin' };

export async function serve(folder, o = {}) {
  const root = path.resolve(folder), base = o.path || '/', log = [], counts = { all: 0, refused: 0, cut: 0, bytes: 0 }, times = [], seen = new Set();
  const answer = (req, res) => {
    const now = Date.now(); let name;
    try { name = decodeURIComponent(new URL(req.url, 'http://x').pathname); } catch { res.writeHead(400).end(); return; }
    const note = (status, bytes = 0, extra = {}) => { counts.bytes += bytes; log.push({ t: now, status, bytes, file: name.startsWith(base) ? name.slice(base.length) || 'index.html' : name, range: req.headers.range, ...extra }); };
    counts.all++;
    while (times.length && times[0] <= now - (o.seconds || 1) * 1000) times.shift();
    if (o.limit && times.length >= o.limit) {
      counts.refused++; note(o.status || 429);
      res.writeHead(o.status || 429, { 'Content-Type': 'text/html', ...(o.retryAfter ? { 'Retry-After': String(o.retryAfter) } : {}) }).end('<h1>Too many requests</h1>'); return;
    }
    times.push(now);
    const file = name.startsWith(base) ? path.join(root, name.slice(base.length) + (name.endsWith('/') ? 'index.html' : '')) : '';
    let st; try { st = file && (file + path.sep).startsWith(root + path.sep) && fs.statSync(file); } catch { /* 404 */ }
    if (!st || !st.isFile()) { note(404); res.writeHead(404, { 'Cache-Control': 'no-store' }).end(); return; }
    const sec = Math.floor(st.mtimeMs / 1000), etag = `"${sec.toString(16)}-${st.size.toString(16)}"`, modified = new Date(sec * 1000).toUTCString();
    const h = { 'Content-Type': TYPES[path.extname(file).slice(1).toLowerCase()] || 'application/octet-stream', 'Accept-Ranges': 'bytes', ETag: etag, 'Last-Modified': modified, 'Cache-Control': o.immutable?.test(name) ? 'public, max-age=31536000, immutable' : 'no-cache', ...(o.isolate ? ISOLATE : {}) };
    if ((req.headers['if-none-match'] || '').split(',').some((x) => x.trim().replace(/^W\//, '') === etag)) { note(304); res.writeHead(304, h).end(); return; }
    const known = !req.headers['if-range'] || [etag, modified].includes(req.headers['if-range']), m = known && /^bytes=(\d*)-(\d*)$/.exec(req.headers.range || '');
    let a = 0, b = st.size - 1, status = 200;
    if (m && (m[1] || m[2])) {
      a = m[1] ? +m[1] : Math.max(0, st.size - m[2]); if (m[1] && m[2]) b = Math.min(+m[2], b);
      if (a > b) { note(416); res.writeHead(416, { 'Content-Range': `bytes */${st.size}`, 'Cache-Control': 'no-store' }).end(); return; }
      status = 206; h['Content-Range'] = `bytes ${a}-${b}/${st.size}`;
    }
    const size = b - a + 1;
    if (req.method === 'HEAD') { note(status); res.writeHead(status, { ...h, 'Content-Length': size }).end(); return; }
    if (size > 1 && o.cut?.(name) && !seen.has(name + a)) { // ends halfway without an error, as when a cached piece is joined with a refused one
      seen.add(name + a); counts.cut++; note(status, size >> 1, { cut: true }); res.writeHead(status, h);
      fs.createReadStream(file, { start: a, end: a + (size >> 1) - 1 }).pipe(res); return;
    }
    note(status, size); res.writeHead(status, { ...h, 'Content-Length': size });
    if (!size) { res.end(); return; }
    fs.createReadStream(file, { start: a, end: b }).on('error', () => res.destroy()).pipe(res);
  };
  const server = o.tls ? https.createServer(o.tls, answer) : http.createServer(answer);
  await new Promise((ok, no) => { server.on('error', no); server.listen(o.listen || 0, '127.0.0.1', ok); });
  const { port } = server.address();
  return { url: `http${o.tls ? 's' : ''}://localhost:${port}${base}`, port, log, counts, set: (x) => Object.assign(o, x), close: () => { server.close(); server.closeAllConnections(); } };
}

if (import.meta.main) {
  const { game, opt, SITE } = await import('./lib.mjs');
  console.log(`${SITE} at ${(await serve(SITE, { ...game.host, path: game.path, listen: Number(opt('listen', 8080)) })).url}`);
}
