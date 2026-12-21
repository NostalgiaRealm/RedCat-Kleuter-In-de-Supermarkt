// Serves the browser export from disk at rck1://game/ with the same headers as the website:
// cross-origin isolation (the game thread needs SharedArrayBuffer), byte ranges for the disc files.
import { createReadStream } from 'node:fs';
import { realpath, stat } from 'node:fs/promises';
import { Readable } from 'node:stream';
import path from 'node:path';
import { GAME_SCHEME } from './runtime.mjs';

const types = {
  '.html': 'text/html; charset=utf-8', '.js': 'text/javascript; charset=utf-8', '.css': 'text/css; charset=utf-8',
  '.json': 'application/json', '.wasm': 'application/wasm', '.txt': 'text/plain; charset=utf-8', '.png': 'image/png',
};
const within = (base, file) => file === base || file.startsWith(base + path.sep);

/** A single byte range, as the game reads the disc files. null: no Range header; false: invalid. */
export function byteRange(value, size) {
  if (value === null) return null;
  const match = value.trim().match(/^bytes=(\d*)-(\d*)$/);
  if (!match || (!match[1] && !match[2]) || size === 0) return false;
  let start, end;
  if (!match[1]) {
    const suffix = Number(match[2]);
    if (!Number.isSafeInteger(suffix) || suffix <= 0) return false;
    start = Math.max(0, size - suffix); end = size - 1;
  } else {
    start = Number(match[1]); end = match[2] ? Number(match[2]) : size - 1;
    if (!Number.isSafeInteger(start) || !Number.isSafeInteger(end) || start >= size || end < start) return false;
    end = Math.min(end, size - 1);
  }
  return { start, end };
}

export const CONTENT_SECURITY_POLICY = ["default-src 'self'", "script-src 'self' 'wasm-unsafe-eval'", "style-src 'self' 'unsafe-inline'",
  "img-src 'self' data: blob:", "media-src 'self' blob:", "font-src 'self' data:", "connect-src 'self' blob: data:",
  "object-src 'none'", "frame-src 'self' blob:", "worker-src 'self' blob:", "base-uri 'none'", "form-action 'none'"].join('; ');

export async function createGameProtocolHandler({ root }) {
  const base = await realpath(root);
  const security = {
    'Content-Security-Policy': CONTENT_SECURITY_POLICY, 'X-Content-Type-Options': 'nosniff',
    'Cross-Origin-Opener-Policy': 'same-origin', 'Cross-Origin-Embedder-Policy': 'require-corp',
    'Cross-Origin-Resource-Policy': 'same-origin', 'Cache-Control': 'no-cache',
  };
  const error = (status, text, extra = {}) => new Response(text, { status, headers: { ...security, 'Content-Type': 'text/plain; charset=utf-8', ...extra } });
  return async (request) => {
    if (!['GET', 'HEAD'].includes(request.method)) return error(405, 'Method not allowed', { Allow: 'GET, HEAD' });
    let url, decoded;
    try { url = new URL(request.url); decoded = decodeURIComponent(url.pathname); } catch { return error(400, 'Invalid URL'); }
    if (url.protocol !== GAME_SCHEME + ':' || url.hostname !== 'game' || url.port || url.username || url.password) return error(403, 'Forbidden');
    if (decoded.includes('\\') || decoded.includes('\0') || decoded.split('/').some((part) => part === '..' || part.startsWith('.'))) return error(403, 'Forbidden');
    const relative = decoded === '/' ? 'index.html' : decoded.slice(1);
    const file = path.resolve(base, relative);
    if (!within(base, file)) return error(403, 'Forbidden');
    try {
      const canonical = await realpath(file);
      const info = await stat(canonical);
      if (!info.isFile()) return error(404, 'Not found');
      const range = byteRange(request.headers.get('range'), info.size);
      if (range === false) return error(416, 'Range not satisfiable', { 'Content-Range': `bytes */${info.size}` });
      const start = range?.start ?? 0, end = range?.end ?? info.size - 1;
      const headers = { ...security, 'Content-Type': types[path.extname(relative).toLowerCase()] ?? 'application/octet-stream', 'Accept-Ranges': 'bytes', 'Content-Length': String(range ? end - start + 1 : info.size) };
      if (range) headers['Content-Range'] = `bytes ${start}-${end}/${info.size}`;
      const body = request.method === 'HEAD' || info.size === 0 || request.signal?.aborted ? null : Readable.toWeb(createReadStream(canonical, { start, end, signal: request.signal }));
      return new Response(body, { status: range ? 206 : 200, headers });
    } catch {
      return error(404, 'Not found');
    }
  };
}

export async function assertGameRuntime({ root }) {
  const missing = [];
  const { readFile } = await import('node:fs/promises');
  const need = ['index.html', 'coi-sw.js'];
  try {
    const html = await readFile(path.join(root, 'index.html'), 'utf8');
    const v = /src="(v\/[^/"]+)\/src\/web\/main\.js"/.exec(html);
    if (!v) missing.push('index.html: versioned script');
    else {
      for (const name of ['src/web/main.js', 'src/web/worker.js', 'game/rck1.wasm', 'game/files.json']) need.push(v[1] + '/' + name);
      // the data files this build reads are named in its files.json
      const m = JSON.parse(await readFile(path.join(root, v[1], 'game/files.json'), 'utf8'));
      for (const f of m.files) { if (f.url) need.push(decodeURIComponent(f.url)); }
    }
  } catch { /* reported below */ }
  for (const name of need) {
    try { if (!(await stat(path.join(root, name))).isFile()) missing.push(name); } catch { missing.push(name); }
  }
  if (missing.length) throw Error('Required game files are missing in ' + root + ':\n' + missing.join('\n') + '\nFor a checkout run: npm ci, npm run recompile, npm run build');
}
