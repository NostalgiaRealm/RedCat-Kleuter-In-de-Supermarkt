#!/usr/bin/env node
// Assembles dist/: the page, the host code, the recompiled projector and the original disc files.
//   node tools/build.mjs [--link] [--plain] [--out DIR]   (default dist/)
// --link symlinks the disc's RCKSETUP folder instead of copying its 129 MB (local work only).
// --plain copies the page and game-thread modules one by one instead of one bundle each (debugging).
// Run the recompiler first (npm run recompile) if public/game/rck1.wasm is missing or changed.
import fs from 'node:fs';
import path from 'node:path';
import crypto from 'node:crypto';
import { fileURLToPath } from 'node:url';
import esbuild from 'esbuild';

const ROOT = path.resolve(path.dirname(fileURLToPath(import.meta.url)), '..');
const DISC = path.join(ROOT, 'original-game-decompiled/original/disc');
const outArg = process.argv.indexOf('--out');
const DIST = path.resolve(outArg >= 0 ? process.argv[outArg + 1] : path.join(ROOT, 'dist'));
const link = process.argv.includes('--link');
const plain = process.argv.includes('--plain');
const cp = (from, to) => { fs.mkdirSync(path.dirname(to), { recursive: true }); fs.copyFileSync(from, to); };
// The disc files keep the time stamps of the extracted CD, so every build serves them with the same
// Last-Modified (the deploy keeps the server's own copies of unchanged files untouched as well).
const cpDir = (from, to) => { for (const e of fs.readdirSync(from, { withFileTypes: true })) { const a = path.join(from, e.name), b = path.join(to, e.name); if (e.isDirectory()) cpDir(a, b); else { cp(a, b); const st = fs.statSync(a); fs.utimesSync(b, st.atime, st.mtime); } } };

for (const f of ['rck1.wasm', 'rck1.meta.json', 'rck1.codemap.bin']) {
  if (!fs.existsSync(path.join(ROOT, 'public/game', f))) { console.error(`public/game/${f} is missing: run "npm run recompile" first`); process.exit(1); }
}
// A release's own files go to v/<version>/ (code, module, manifest, help): every release has its
// own addresses, so an open tab of an older release goes on reading its own files after an update
// (docs/hosting.md, "Updates"). Only the page (index.html, always revalidated) names the release.
// The disc files keep one address in every release: they are the CD's bytes and never change.
const VERSION = JSON.parse(fs.readFileSync(path.join(ROOT, 'package.json'), 'utf8')).version;
const REL = `v/${VERSION}/`;
const OUT = path.join(DIST, REL);
fs.mkdirSync(DIST, { recursive: true });
for (const old of ['game', 'src', 'v']) fs.rmSync(path.join(DIST, old), { recursive: true, force: true });
const page = fs.readFileSync(path.join(ROOT, 'public/index.html'), 'utf8').replaceAll('"src/web/', `"${REL}src/web/`);
if (!page.includes(`"${REL}src/web/main.js"`)) { console.error('public/index.html: no src/web/main.js to point at ' + REL); process.exit(1); }
fs.writeFileSync(path.join(DIST, 'index.html'), page);
cp(path.join(ROOT, 'public/coi-sw.js'), path.join(DIST, 'coi-sw.js'));
// The LGPL asks for its text with every published copy of the Indeo 4 decoder: site, web zip, desktop packages.
cp(path.join(ROOT, 'source/web/third_party/THIRD-PARTY-LICENSES.upstream.txt'), path.join(DIST, 'LICENSE.indeo4.txt'));
for (const f of ['rck1.wasm', 'rck1.meta.json', 'rck1.codemap.bin']) cp(path.join(ROOT, 'public/game', f), path.join(OUT, 'game', f));
// The page and the game thread are one script each: a web host with a request limit sees two
// requests for the code, not two dozen modules (which the page cannot retry: they load before its
// code runs). docs/hosting.md, "Hosts with a request limit".
if (plain) {
  cpDir(path.join(ROOT, 'source/host'), path.join(OUT, 'src/host'));
  cpDir(path.join(ROOT, 'source/web'), path.join(OUT, 'src/web'));
} else {
  const bundle = (entry) => esbuild.buildSync({ entryPoints: [path.join(ROOT, 'source/web', entry)], bundle: true, format: 'esm', target: 'es2022', write: false, legalComments: 'inline' }).outputFiles[0].contents;
  for (const f of ['main.js', 'worker.js']) { fs.mkdirSync(path.join(OUT, 'src/web'), { recursive: true }); fs.writeFileSync(path.join(OUT, 'src/web', f), bundle(f)); }
  cp(path.join(ROOT, 'source/web/style.css'), path.join(OUT, 'src/web/style.css'));
}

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
fs.writeFileSync(path.join(OUT, 'game/files.json'), JSON.stringify({ files: manifest, version: VERSION, wasmSha256: sha(path.join(ROOT, 'public/game/rck1.wasm')) }));
const about = path.join(ROOT, 'docs/about-nl.txt');
if (fs.existsSync(about)) cp(about, path.join(OUT, 'game/help.txt'));
let total = 0;
const sum = (d) => { for (const e of fs.readdirSync(d, { withFileTypes: true })) { const p = path.join(d, e.name); if (e.isDirectory()) sum(p); else total += fs.statSync(p).size; } };
sum(DIST);
console.log(`${path.relative(ROOT, DIST) || '.'}/ ready (release ${REL}): ${manifest.length} files in the manifest, ${(total / 1048576).toFixed(1)} MB${link ? ' (disc linked)' : ''}`);
