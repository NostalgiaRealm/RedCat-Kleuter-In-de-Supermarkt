#!/usr/bin/env node
// A website update with a returning player, a tab that stays open and a new visitor, at one address, with real profiles and
// disk caches. New files are copied first and index.html last; old files stay. Chromium uses HTTPS with the game's real host
// name, sent to this computer by a rule of that browser only. Never touches the live site.
//   quiet-audio node tools/kit/check-upgrade.mjs --old FOLDER --new FOLDER [--browser chromium]
import { createHash } from 'node:crypto';
import { execFileSync } from 'node:child_process';
import fs from 'node:fs';
import os from 'node:os';
import path from 'node:path';
import { OUT, browser, game, opt, own, player, ready, results, sleep } from './lib.mjs';
import { serve } from './serve.mjs';

const engine = opt('browser', 'chromium'), [before, after] = ['old', 'new'].map((k) => path.resolve(opt(k) || '')), { check, log, finish } = results('upgrade ' + engine);
if (!opt('old') || !opt('new')) { console.error('--old FOLDER --new FOLDER'); process.exit(2); }
const work = fs.mkdtempSync(path.join(os.tmpdir(), 'port-kit-upgrade-')), site = path.join(work, 'site');
const files = (d) => fs.readdirSync(d, { recursive: true, withFileTypes: true }).filter((e) => e.isFile()).map((e) => path.relative(d, path.join(e.parentPath, e.name)));
const sha = (f) => createHash('sha256').update(fs.readFileSync(f)).digest('hex');
const same = new Set();
/** As rsync --checksum: a file with the same bytes keeps its time, so its validators too. */
const deploy = (from) => { for (const f of files(from).sort((a, b) => (a === 'index.html') - (b === 'index.html'))) { const to = path.join(site, f), src = path.join(from, f); if (fs.existsSync(to) && fs.statSync(to).size === fs.statSync(src).size && sha(to) === sha(src)) { same.add(f); continue; } fs.mkdirSync(path.dirname(to), { recursive: true }); fs.copyFileSync(src, to, fs.constants.COPYFILE_FICLONE); } };
deploy(before); same.clear();
let tls, args = [], url; const host = game.live && new URL(game.live).hostname;
if (engine === 'chromium' && host) {
  execFileSync('openssl', ['req', '-x509', '-newkey', 'rsa:2048', '-nodes', '-keyout', `${work}/key`, '-out', `${work}/cert`, '-days', '2', '-subj', `/CN=${host}`, '-addext', `subjectAltName=DNS:${host}`], { stdio: 'ignore' });
  tls = { key: fs.readFileSync(`${work}/key`), cert: fs.readFileSync(`${work}/cert`) };
}
const server = await serve(site, { ...game.host, path: game.path, tls });
if (tls) {
  const spki = execFileSync('bash', ['-c', 'openssl x509 -in "$1" -pubkey -noout | openssl pkey -pubin -outform der | openssl dgst -sha256 -binary | base64', '-', `${work}/cert`], { encoding: 'utf8' }).trim();
  args = [`--host-resolver-rules=MAP ${host} 127.0.0.1:${server.port}`, `--ignore-certificate-errors-spki-list=${spki}`]; url = `https://${host}${game.path}`;
} else url = server.url;
log('at', url);
let from = 0; const got = {}; // whole files each profile already has
const traffic = (who, what) => {
  const l = server.log.slice(from); from = server.log.length; const mine = (got[who] ??= new Set());
  const again = l.filter((r) => r.status === 200 && r.bytes > 20000 && mine.has(r.file) && same.has(r.file)).map((r) => r.file), bad = l.filter((r) => r.status >= 400).map((r) => `${r.status} ${r.file}`);
  for (const r of l) if (r.status === 200) mine.add(r.file);
  check(`${what}: every file is there`, !bad.length, bad.slice(0, 4).join(' ') || `${l.length} requests, ${(l.reduce((n, r) => n + r.bytes, 0) / 1e6).toFixed(1)} MB`);
  if (same.size) check(`${what}: nothing unchanged is downloaded again`, !again.length, again.slice(0, 4).join(' '));
};
const open = async (who, what) => { const b = await browser(engine, { profile: path.join(work, 'profile-' + who), args }), p = player(b.page, { out: `${OUT}/upgrade-${engine}/${what.replace(/\W+/g, '-')}` }); await b.page.goto(url); await ready(p); return { b, p, version: () => b.page.evaluate(game.version), done: async () => { const e = own(p.errors); check(`${what}: no errors`, !e.length, e.slice(0, 3).join(' | ')); await sleep(800); await b.close(true); } }; };
let was, tabWas, v1, v2;
try {
  let a = await open('returning', 'returning, before'); v1 = await a.version(); was = await game.first(a.p, check); await a.done(); traffic('returning', 'returning, before');
  const tab = await open('tab', 'open tab'); traffic('tab', 'open tab, before');
  deploy(after); log(`${same.size} of ${files(after).length} files are unchanged`);
  // the tab was loaded before the switch and starts to play only now
  tabWas = await game.first(tab.p, check); check('open tab: still the old version', await tab.version() === v1, v1); await tab.done(); traffic('tab', 'open tab, after the update');
  a = await open('returning', 'returning, after'); v2 = await a.version(); check('returning: the new version', v2 !== v1, `${v1} -> ${v2}`); await game.again(a.p, check, was); await a.done(); traffic('returning', 'returning, after');
  a = await open('tab', 'tab, opened again'); check('tab, opened again: the new version', await a.version() === v2); await game.again(a.p, check, tabWas); await a.done(); traffic('tab', 'tab, opened again');
  // a server that gives the same bytes a new time
  for (const f of same) fs.utimesSync(path.join(site, f), new Date(), new Date());
  a = await open('returning', 'returning, new times'); await game.again(a.p, check, was); await a.done(); { const l = server.log.slice(from); from = server.log.length; check('returning, new times: every file is there', !l.some((r) => r.status >= 400), `${(l.reduce((n, r) => n + r.bytes, 0) / 1e6).toFixed(1)} MB`); }
  a = await open('clean', 'clean'); check('clean: the new version', await a.version() === v2); await game.first(a.p, check); await a.done(); traffic('clean', 'clean');
} catch (e) { check('run', false, e.message); }
server.close(); fs.rmSync(work, { recursive: true, force: true }); finish({ engine, from: v1, to: v2, url }); process.exit();
