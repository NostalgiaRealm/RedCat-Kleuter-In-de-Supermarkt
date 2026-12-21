#!/usr/bin/env node
// Checks a served copy of dist/ over HTTP: the page and its isolation headers, every script and
// game file of the build with its size (and bytes, for the scripts and the game module), byte
// ranges on the disc files, and the size of every file the manifest names.
//   node tools/site-check.mjs [--url https://games.nostalgiarealm.com/redcatsupermarkt/] [--local dist]
import fs from 'node:fs';
import path from 'node:path';
import crypto from 'node:crypto';
import { fileURLToPath } from 'node:url';

const ROOT = path.resolve(path.dirname(fileURLToPath(import.meta.url)), '..');
const opt = (name, def) => { const k = process.argv.indexOf('--' + name); return k < 0 ? def : process.argv[k + 1]; };
const base = new URL(opt('url', 'https://games.nostalgiarealm.com/redcatsupermarkt/'));
const local = path.resolve(ROOT, opt('local', 'dist'));
let fails = 0, checks = 0;
const ok = (cond, what) => { checks++; if (!cond) { fails++; console.log('FAIL', what); } };
const sha = (b) => crypto.createHash('sha256').update(b).digest('hex');

const page = await fetch(base);
ok(page.status === 200, `page status ${page.status}`);
ok(page.headers.get('cross-origin-opener-policy') === 'same-origin', 'COOP header: ' + page.headers.get('cross-origin-opener-policy'));
ok(page.headers.get('cross-origin-embedder-policy') === 'require-corp', 'COEP header: ' + page.headers.get('cross-origin-embedder-policy'));
const html = await page.text();
ok(html.includes('id="screen"'), 'page has the game canvas');

// the build's own files: bytes must match dist/
const own = [];
const walk = (d, r) => { for (const e of fs.readdirSync(d, { withFileTypes: true })) { const p = path.join(d, e.name), q = r ? r + '/' + e.name : e.name; if (e.name === 'disc' && !r) continue; if (e.isDirectory()) walk(p, q); else own.push(q); } };
walk(local, '');
for (const rel of own) {
  if (rel === 'index.html') continue;
  const r = await fetch(new URL(rel, base));
  const b = Buffer.from(await r.arrayBuffer());
  ok(r.status === 200 && sha(b) === sha(fs.readFileSync(path.join(local, rel))), `${rel}: status ${r.status}, ${b.length} bytes`);
  if (rel.endsWith('.wasm')) ok(r.headers.get('content-type') === 'application/wasm', 'wasm content-type ' + r.headers.get('content-type'));
}

// the disc files: sizes of all, a byte range of a few
const rel = own.find((r) => /^v\/[^/]+\/game\/files\.json$/.test(r));
ok(!!rel, 'dist has v/<version>/game/files.json');
const man = JSON.parse(fs.readFileSync(path.join(local, rel), 'utf8')).files;
const urls = new Map(man.map((f) => [f.url, f.size]));
let n = 0;
const list = [...urls];
for (let k = 0; k < list.length; k += 16) {
  await Promise.all(list.slice(k, k + 16).map(async ([u, size]) => {
    const r = await fetch(new URL(u, base), { method: 'HEAD' });
    ok(r.status === 200 && Number(r.headers.get('content-length')) === size, `${u}: HEAD ${r.status} length ${r.headers.get('content-length')} (want ${size})`);
    n++;
  }));
}
for (const u of list.filter(([u]) => /\.(dxr|avi)$/i.test(u)).slice(0, 4).map(([u]) => u)) {
  const r = await fetch(new URL(u, base), { headers: { Range: 'bytes=100-199' } });
  const b = Buffer.from(await r.arrayBuffer());
  const want = fs.readFileSync(path.join(local, decodeURIComponent(u))).subarray(100, 200);
  ok(r.status === 206 && b.equals(want), `${u}: range ${r.status}, ${b.length} bytes`);
}
ok(html.includes(rel.replace('game/files.json', 'src/web/main.js')), 'the page names this release: ' + rel.split('/game/')[0]);
const miss = await fetch(new URL('v/nothing-here.js', base));
ok(miss.status === 404, 'missing file answers ' + miss.status);
console.log(`${checks} checks, ${own.length} build files, ${n} disc files: ${fails ? fails + ' FAILED' : 'all checks passed'}`);
process.exit(fails ? 1 : 0);
