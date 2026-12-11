#!/usr/bin/env node
// Assembles dist/: the page, the host code, the recompiled projector and the original disc files.
//   node tools/build.mjs [--link]   (--link symlinks the disc's RCKSETUP folder instead of copying its 129 MB)
// Run the recompiler first (npm run recompile) if public/game/rck1.wasm is missing or changed.
import fs from 'node:fs';
import path from 'node:path';
import crypto from 'node:crypto';
import { fileURLToPath } from 'node:url';

const ROOT = path.resolve(path.dirname(fileURLToPath(import.meta.url)), '..');
const DISC = path.join(ROOT, 'original-game-decompiled/original/disc');
const DIST = path.join(ROOT, 'dist');
const link = process.argv.includes('--link');
const cp = (from, to) => { fs.mkdirSync(path.dirname(to), { recursive: true }); fs.copyFileSync(from, to); };
const cpDir = (from, to) => { for (const e of fs.readdirSync(from, { withFileTypes: true })) { const a = path.join(from, e.name), b = path.join(to, e.name); if (e.isDirectory()) cpDir(a, b); else cp(a, b); } };

for (const f of ['rck1.wasm', 'rck1.meta.json', 'rck1.codemap.bin']) {
  if (!fs.existsSync(path.join(ROOT, 'public/game', f))) { console.error(`public/game/${f} is missing: run "npm run recompile" first`); process.exit(1); }
}
fs.mkdirSync(DIST, { recursive: true });
cp(path.join(ROOT, 'public/index.html'), path.join(DIST, 'index.html'));
cp(path.join(ROOT, 'public/coi-sw.js'), path.join(DIST, 'coi-sw.js'));
fs.rmSync(path.join(DIST, 'game'), { recursive: true, force: true });
for (const f of ['rck1.wasm', 'rck1.meta.json', 'rck1.codemap.bin']) cp(path.join(ROOT, 'public/game', f), path.join(DIST, 'game', f));
fs.rmSync(path.join(DIST, 'src'), { recursive: true, force: true });
cpDir(path.join(ROOT, 'source/host'), path.join(DIST, 'src/host'));
cpDir(path.join(ROOT, 'source/web'), path.join(DIST, 'src/web'));

// The disc's game folder RCKSETUP, unmodified, under dist/disc/RCKSETUP (its own folder names; the
// game's paths are matched without regard to case by the VFS). Nothing else of the CD is read by
// the game in a run through all five activities (docs/validation.md): the DirectX and helpdesk
// installers, Autorun and setup.exe stay out of the site.
const discOut = path.join(DIST, 'disc');
const gameOut = path.join(discOut, 'RCKSETUP'), gameIn = path.join(DISC, 'RCKSETUP');
if (fs.existsSync(discOut) && fs.lstatSync(discOut).isSymbolicLink()) fs.rmSync(discOut);
fs.mkdirSync(discOut, { recursive: true });
for (const e of fs.readdirSync(discOut)) if (e !== 'RCKSETUP') fs.rmSync(path.join(discOut, e), { recursive: true, force: true });
const isLink = fs.existsSync(gameOut) && fs.lstatSync(gameOut).isSymbolicLink();
if (link) { if (!isLink) { fs.rmSync(gameOut, { recursive: true, force: true }); fs.symlinkSync(gameIn, gameOut); } }
else { if (isLink) fs.rmSync(gameOut); if (!fs.existsSync(gameOut)) cpDir(gameIn, gameOut); }

// The manifest: the installed folder on C: (what the Wise setup copies: RCKSETUP\LOCAL to
// C:\Program Files\Davilex\RCK1) and the CD's RCKSETUP folder on D:. The installed copies are served from
// the disc's LOCAL folder, so nothing is stored twice.
const files = [];
const walk = (dir, rel) => {
  for (const e of fs.readdirSync(dir, { withFileTypes: true }).sort((a, b) => a.name.localeCompare(b.name))) {
    const p = path.join(dir, e.name), r = rel ? rel + '/' + e.name : e.name;
    if (e.isDirectory()) walk(p, r);
    else files.push({ rel: r, size: fs.statSync(p).size });
  }
};
walk(gameIn, 'RCKSETUP');
const url = (rel) => 'disc/' + rel.split('/').map(encodeURIComponent).join('/');
const manifest = [];
for (const f of files) {
  manifest.push({ path: 'D:\\' + f.rel.replaceAll('/', '\\'), url: url(f.rel), size: f.size });
  const m = /^RCKSETUP\/LOCAL\/(.+)$/i.exec(f.rel);
  if (m) manifest.push({ path: 'C:\\Program Files\\Davilex\\RCK1\\' + m[1].replaceAll('/', '\\'), url: url(f.rel), size: f.size });
}
const sha = (p) => crypto.createHash('sha256').update(fs.readFileSync(p)).digest('hex');
fs.writeFileSync(path.join(DIST, 'game/files.json'), JSON.stringify({ files: manifest, built: new Date().toISOString(), wasmSha256: sha(path.join(ROOT, 'public/game/rck1.wasm')) }));
const about = path.join(ROOT, 'docs/about-nl.txt');
if (fs.existsSync(about)) cp(about, path.join(DIST, 'game/help.txt'));
let total = 0;
const sum = (d) => { for (const e of fs.readdirSync(d, { withFileTypes: true })) { const p = path.join(d, e.name); if (e.isDirectory()) sum(p); else total += fs.statSync(p).size; } };
sum(DIST);
console.log(`dist/ ready: ${manifest.length} files in the manifest, ${(total / 1048576).toFixed(1)} MB${link ? ' (disc linked)' : ''}`);
