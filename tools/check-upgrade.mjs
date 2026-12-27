#!/usr/bin/env node
// Website upgrade rehearsal (AGENTS.md, "Website upgrades"; docs/functional-parity.md), on a local
// staging copy with real HTTP and disk caching in separate persistent browser profiles. Never touches
// the live site or real browser profiles.
//
//   node tools/check-upgrade.mjs --old DIR [--browser chromium] [--port 8480] [--out tools/out/upgrade]
//     --old DIR   the previous release as the live server has it, e.g.
//                 rsync -a SERVER:/var/www/games.nostalgiarealm.com/redcatsupermarkt/ DIR/
//
// Staging: <out>/staging/redcatsupermarkt/ served by tools/serve.mjs (validators as Nginx: ETag from
// mtime and size, Last-Modified, 304, If-Range; every request logged). The switch is
// deploy/deploy-site.sh with REDCAT_DEPLOY_LOCAL, the same rsync steps as the live deploy.
//   returning: old build, logo and intro skipped, menu, GM05 heard (its files partly cached), volume
//              set to 70 %; the browser is closed before the switch and the profile reopened after
//   open tab:  old build left running in the menu through the switch, then GM01 (never opened before)
//              on the old code, back to the menu, then reloaded onto the new build and GM03 opened
//   control:   a clean profile on the new build
//   validators: GM05.dxr touched (same bytes, new ETag and Last-Modified), the returning profile
//              plays GM05 again
// The game keeps no progress (as the original); what must survive is rck1.ui (display and sound).
//
//   node tools/check-upgrade.mjs --live https://games.nostalgiarealm.com/redcatsupermarkt/
//     the same paths across the real switch: the live site must still serve the previous release;
//     the switch is deploy/deploy-site.sh to the live server (SSH). Requests are recorded in the
//     browsers (page and worker); there is no validator step, and the server is not touched apart
//     from the deploy itself.
import { execFileSync, spawn } from 'node:child_process';
import fs from 'node:fs';
import path from 'node:path';
import { createRequire } from 'node:module';
import { fileURLToPath } from 'node:url';

const ROOT = path.resolve(path.dirname(fileURLToPath(import.meta.url)), '..');
const require = createRequire(path.join(process.env.PLAYWRIGHT_DIR || path.resolve(ROOT, '../A2 Racer 4/node_modules'), 'x.js'));
const playwright = require('playwright');
const opt = (n, d) => { const k = process.argv.indexOf('--' + n); return k < 0 ? d : process.argv[k + 1]; };
const LIVE = opt('live', '');
const OLD = path.resolve(opt('old', ''));
const engine = opt('browser', 'chromium');
const OUT = path.resolve(opt('out', path.join(ROOT, 'tools/out/upgrade')));
const port = Number(opt('port', 8480));
if (!LIVE && !fs.existsSync(path.join(OLD, 'index.html'))) { console.error('--old DIR: the previous release (as on the server) is required'); process.exit(2); }
const VERSION = JSON.parse(fs.readFileSync(path.join(ROOT, 'package.json'), 'utf8')).version;
fs.rmSync(OUT, { recursive: true, force: true });
const SITE = path.join(OUT, 'staging/redcatsupermarkt');
fs.mkdirSync(SITE, { recursive: true });
const LOG = path.join(OUT, 'requests.jsonl');
const URL0 = LIVE || `http://localhost:${port}/redcatsupermarkt/`;
const sleep = (ms) => new Promise((r) => setTimeout(r, ms));
const report = [];
const fails = [];
const say = (...a) => { const l = a.join(' '); console.log(l); report.push(l); };
const check = (ok, what) => { say(ok ? '  ok  ' : '  FAIL', what); if (!ok) fails.push(what); };

// the old release as the server has it: regular files with the server's time stamps
let server = { kill() {} };
if (!LIVE) execFileSync('cp', ['-a', '--reflink=auto', OLD + '/.', SITE]);
if (!LIVE) server = spawn(process.execPath, [path.join(ROOT, 'tools/serve.mjs'), '--port', String(port), '--root', path.join(OUT, 'staging'), '--log', LOG], { stdio: 'ignore' });
await sleep(800);

// live: the requests as the browsers saw them, in the server log's form
const liveLog = [];
const record = (ctx) => ctx.on('requestfinished', async (rq) => {
  try {
    const u = new URL(rq.url()); if (!u.href.startsWith(URL0)) return;
    const rs = await rq.response(); const sz = await rq.sizes().catch(() => ({ responseBodySize: 0 }));
    const h = await rq.allHeaders();
    liveLog.push({ t: Date.now(), path: u.pathname, range: h.range || null, status: rs ? rs.status() : 0, bytes: sz.responseBodySize, ifRange: h['if-range'] || null, contentRange: rs ? rs.headers()['content-range'] || null : null });
  } catch { /* closed */ }
});
const reqs = () => LIVE ? liveLog : (fs.existsSync(LOG) ? fs.readFileSync(LOG, 'utf8').trim().split('\n').filter(Boolean).map((l) => JSON.parse(l)) : []);
let mark = 0;
const phaseRequests = () => { const r = reqs(); const out = r.slice(mark); mark = r.length; return out; };
const rel = (p) => decodeURIComponent(p.replace(/\?.*/, '').replace(/^\/redcatsupermarkt\//, ''));
const summarize = (rs) => {
  const by = {};
  for (const r of rs) { const k = (/^disc\//.test(rel(r.path)) ? 'disc/… ' : rel(r.path) + ' ') + r.status; by[k] = by[k] || { n: 0, bytes: 0 }; by[k].n++; by[k].bytes += r.bytes; }
  return Object.entries(by).map(([k, v]) => `${k} ×${v.n} ${(v.bytes / 1048576).toFixed(2)} MB`).join('\n      ');
};
// every 206 must carry exactly the asked range; a 200 for a disc file is a whole download
// Staging: the server log's body bytes against the asked range. Live: the browser reports the
// transfer size with the response headers (and only the headers for a revalidated cached piece),
// so the answer's Content-Range is compared with the asked range instead.
const rangeErrors = (rs) => rs.filter((r) => r.status === 206).filter((r) => {
  const m = /bytes=(\d+)-(\d+)/.exec(r.range || ''); if (!m) return true;
  if (LIVE) { const c = /bytes (\d+)-(\d+)\//.exec(r.contentRange || ''); return !c || c[1] !== m[1] || Number(c[2]) > Number(m[2]); }
  return r.bytes === 0 || r.bytes > Number(m[2]) - Number(m[1]) + 1;
});

const ctxOpts = { viewport: { width: 1024, height: 768 } };
const launchArgs = engine === 'chromium' ? { args: ['--autoplay-policy=no-user-gesture-required'] } : engine === 'firefox' ? { firefoxUserPrefs: { 'media.autoplay.default': 0 } } : {};
const open = async (name) => { const ctx = await playwright[engine].launchPersistentContext(path.join(OUT, 'profile-' + name), { headless: true, ...launchArgs, ...ctxOpts }); if (LIVE) record(ctx); return ctx; };
async function page(ctx) {
  const p = ctx.pages()[0] || await ctx.newPage();
  p.on('pageerror', (e) => { say('  [pageerror]', e.message); fails.push('page error: ' + e.message); });
  return p;
}
const click = async (p, x, y) => {
  const [px, py] = await p.evaluate(([sx, sy]) => {
    const c = document.getElementById('screen').getBoundingClientRect();
    const i = window.__perf.info();
    const k = c.width / i.canvas[0];
    return [c.left + (i.scene.x + (sx + 0.5) * i.scene.w / 640) * k, c.top + (i.scene.y + (sy + 0.5) * i.scene.h / 480) * k];
  }, [x, y]);
  await p.mouse.move(px, py); await sleep(80); await p.mouse.down(); await sleep(90); await p.mouse.up();
};
const info = (p) => p.evaluate(() => ({
  release: (/v\/([^/]+)\/src\/web\/main\.js/.exec([...document.scripts].map((s) => s.src).join(' ')) || [, 'old (1.0.x)'])[1],
  state: window.__game ? window.__game.state() : null,
  ui: localStorage.getItem('rck1.ui'),
  lines: window.__game && window.__game.lines ? window.__game.lines.slice() : null,
}));
const st = (p) => p.evaluate(() => window.__game.state());
const until = async (p, fn, ms, what) => { const end = Date.now() + ms; while (Date.now() < end) { if (fn(await st(p))) return true; await sleep(200); } throw new Error('timeout: ' + what); };
// Works on both builds: Play, a click skips the logo film, another the intro if it is still on,
// then the menu's first spoken line (talk) proves the menu runs.
const startGame = async (p) => {
  await p.goto(URL0);
  await p.waitForFunction(() => crossOriginIsolated && !document.getElementById('play').disabled, null, { timeout: 60000 });
  await p.click('#play');
  await until(p, (s) => s.running, 90000, 'running');
  if ('movie' in (await st(p))) {                     // 1.1.0 reports the movie and the film
    await until(p, (s) => s.film === 1 && s.movie === 'MAIN', 60000, 'logo film');
    await sleep(1500); await click(p, 320, 240);
    await until(p, (s) => s.movie === 'INTRO', 30000, 'intro');
    await sleep(1500); await click(p, 320, 240);
    await until(p, (s) => s.movie === 'MENU', 60000, 'menu');
  } else {
    await sleep(4000); await click(p, 320, 240);
    await sleep(2500); await click(p, 320, 240);
  }
  await until(p, (s) => s.talk === 1, 120000, 'menu line');
};
const skipLines = async (p, n) => { for (let k = 0; k < n; k++) { const s = await st(p); if (s.talk === 1) await p.keyboard.press('Space'); await sleep(900); } };
// open an activity from the shelf: its explanation (talk) and sound prove it runs
const sound = (p) => p.evaluate(() => { const a = window.__game.memory().pageAudio || {}; return (a.buffers || 0) + ':' + (a.decodedKB || 0); });
// The shelf buttons are off while RedCat talks: click again until the activity speaks (1.1.0: until
// the movie changes).
const activity = async (p, x, y, what) => {
  const a0 = await sound(p);
  const m0 = (await st(p)).movie;
  let opened = false;
  for (let k = 0; k < 6 && !opened; k++) {
    await until(p, (s) => s.talk === 0, 30000, 'quiet menu').catch(() => {});
    await sleep(1500);
    await click(p, x, y);
    opened = await until(p, (s) => (m0 !== undefined ? s.movie !== m0 && s.talk === 1 : s.talk === 1), 20000, what).then(() => true, () => false);
  }
  if (!opened) throw new Error('not opened: ' + what);
  await sleep(2500);
  const s = await st(p), a1 = await sound(p);
  return { ok: s.running && a1 !== a0 && s.audio.context === 'running', frame: s.frame, audio: `buffers:KB ${a0}→${a1}`, movie: s.movie };
};
const back = async (p) => { await skipLines(p, 2); await click(p, 45, 45); await sleep(4000); await until(p, (s) => s.talk === 1, 30000, 'menu after back').catch(() => {}); };
const shot = (p, n) => p.screenshot({ path: path.join(OUT, n + '.png') });

// ---------------------------------------------------------------- before the switch
say(`== ${engine}: old build on ${LIVE ? 'the live site' : 'staging'} ${URL0}`);
const ctxA = await open('returning');
let pA = await page(ctxA);
await startGame(pA);
await skipLines(pA, 3);
let r = await activity(pA, 175, 120, 'GM05 line (old)');
check(r.ok, `returning, old build: GM05 runs with sound (frame ${r.frame}, audio ${r.audio})`);
await shot(pA, 'A1-old-gm05');
await pA.evaluate(() => { const v = document.getElementById('s-vol'); v.value = '70'; v.dispatchEvent(new Event('input', { bubbles: true })); });
const a1 = await info(pA);
say('returning, before:', JSON.stringify({ release: a1.release, ui: a1.ui }));
check(JSON.parse(a1.ui || '{}').volume === 70, 'returning: volume 70 % stored by the old build');
await ctxA.close();
say('    requests:\n      ' + summarize(phaseRequests()));

const ctxB = await open('opentab');
const pB = await page(ctxB);
await startGame(pB);
await skipLines(pB, 3);
await shot(pB, 'B1-old-menu');
say('    open tab requests before switch:\n      ' + summarize(phaseRequests()));

// ---------------------------------------------------------------- the switch
const SAMPLE = ['disc/RCKSETUP/LOCAL/GM05.dxr', 'disc/RCKSETUP/LOCAL/MAIN.dxr'];
const validators = async () => Promise.all(SAMPLE.map(async (f) => {
  if (!LIVE) { const st = fs.statSync(path.join(SITE, f)); return String(st.mtimeMs); }
  const h = (await fetch(URL0 + f, { method: 'HEAD' })).headers; return h.get('etag') + ' ' + h.get('last-modified');
}));
const v0 = await validators();
const before = (await info(pB)).release;   // the previous release: its folder under v/
say(`== switch: deploy/deploy-site.sh to ${LIVE ? 'the live server' : 'the staging folder'}`);
const dep = execFileSync('bash', [path.join(ROOT, 'deploy/deploy-site.sh')], { encoding: 'utf8', env: LIVE ? process.env : { ...process.env, REDCAT_DEPLOY_LOCAL: SITE } });
fs.writeFileSync(path.join(OUT, 'deploy.log'), dep);
const OLDFILES = ['src/web/main.js', 'src/web/worker.js', 'game/rck1.wasm', 'game/files.json'];
const there = async (f) => LIVE ? (await fetch(URL0 + f, { method: 'HEAD' })).ok : fs.existsSync(path.join(SITE, f));
const kept = []; for (const f of OLDFILES) if (await there(f)) kept.push(f);
say('    deployed', VERSION, '; kept for old tabs:', kept.join(', '));
check(kept.length === 4, 'switch: the old build\'s code and module are kept for open tabs');
check(await there(`v/${VERSION}/game/rck1.wasm`), `switch: v/${VERSION}/ is on the site`);
const v1 = await validators();
say('    disc validators before/after:', JSON.stringify(v0), JSON.stringify(v1));
check(v1.every((x, i) => x === v0[i]), 'switch: unchanged disc files keep their ETag and Last-Modified');

// ---------------------------------------------------------------- open tab continues on the old code
r = await activity(pB, 297, 119, 'GM01 line (old tab)');
await shot(pB, 'B2-old-tab-gm01');
check(r.ok, `open tab: GM01 (not opened before) runs on the old code after the switch with sound (frame ${r.frame}, audio ${r.audio})`);
await back(pB);
const b2 = await info(pB);
check(b2.state.running && b2.release === before && before !== VERSION, 'open tab: back in the menu, still the old build');
let rs = phaseRequests();
say('    open tab requests after switch:\n      ' + summarize(rs));
check(!rs.some((x) => x.status >= 400), 'open tab: no failed request after the switch');
check(!rs.some((x) => x.path.includes(`/v/${VERSION}/`)), 'open tab: the old tab loaded no file of the new release');
check(rangeErrors(rs).length === 0, 'open tab: every 206 carries exactly the asked range');
await pB.reload();
await pB.waitForFunction(() => !document.getElementById('play').disabled, null, { timeout: 60000 });
const b3 = await info(pB);
check(b3.release === VERSION, `open tab reloaded: release ${b3.release}`);
await startGame(pB);
await skipLines(pB, 3);
r = await activity(pB, 416, 256, 'GM03 line (new)');
await shot(pB, 'B3-new-gm03');
check(r.ok, `open tab on the new release: GM03 runs with sound (frame ${r.frame})`);
await ctxB.close();
rs = phaseRequests();
say('    requests:\n      ' + summarize(rs));
check(!rs.some((x) => /^(src|game)\//.test(rel(x.path)) || x.path.includes(`/v/${before}/`)), 'reloaded tab: no file of the old release loaded (no mixed versions)');

// ---------------------------------------------------------------- returning profile
const ctxA2 = await open('returning');
pA = await page(ctxA2);
await pA.goto(URL0);
await pA.waitForFunction(() => !document.getElementById('play').disabled, null, { timeout: 60000 });
const a2 = await info(pA);
check(a2.release === VERSION, `returning: the reopened page is release ${a2.release}`);
check(JSON.parse(a2.ui || '{}').volume === 70, 'returning: volume 70 % kept');
await startGame(pA);
await skipLines(pA, 3);
r = await activity(pA, 175, 120, 'GM05 line (new)');
check(r.ok, `returning: GM05 (cached by the old build) runs with sound (frame ${r.frame})`);
await back(pA);
r = await activity(pA, 234, 222, 'GM02 line (new)');
await shot(pA, 'A3-new-gm02');
check(r.ok, `returning: GM02 (never opened) runs with sound (frame ${r.frame})`);
const a3 = await info(pA);
check(a3.lines && a3.lines.some((l) => /^02RCUL/.test(l)), 'returning: GM02 explanation heard (' + (a3.lines || []).filter((l) => /^02/.test(l)).join(' ') + ')');
await ctxA2.close();
rs = phaseRequests();
say('    returning requests:\n      ' + summarize(rs));
check(!rs.some((x) => x.status === 200 && /^disc\//.test(rel(x.path))), 'returning: no whole download of a disc file');
check(rangeErrors(rs).length === 0, 'returning: every 206 carries exactly the asked range');

// ---------------------------------------------------------------- control
const ctxC = await open('control');
const pC = await page(ctxC);
await startGame(pC);
await skipLines(pC, 3);
r = await activity(pC, 175, 120, 'GM05 line (control)');
await shot(pC, 'C1-control-gm05');
const c1 = await info(pC);
check(c1.release === VERSION && r.ok, `control: clean profile on release ${c1.release} plays GM05 with sound`);
await ctxC.close();
say('    control requests:\n      ' + summarize(phaseRequests()));

if (!LIVE) {
// ---------------------------------------------------------------- changed validators, same bytes
const big = path.join(SITE, 'disc/RCKSETUP/LOCAL/GM05.dxr');
const t = new Date(Date.now() - 3600e3);
fs.utimesSync(big, t, t);
say('== validators: disc/RCKSETUP/LOCAL/GM05.dxr touched (same bytes, new ETag and Last-Modified)');
const ctxA3 = await open('returning');
pA = await page(ctxA3);
await startGame(pA);
await skipLines(pA, 3);
r = await activity(pA, 175, 120, 'GM05 line (validators)');
check(r.ok, `validators: returning profile plays GM05 with sound (frame ${r.frame})`);
await ctxA3.close();
rs = phaseRequests();
say('    requests:\n      ' + summarize(rs));
const gm05 = rs.filter((x) => /GM05\.dxr/i.test(x.path));
for (const x of gm05) say('     ', JSON.stringify(x));
check(gm05.every((x) => x.status === 304 || (x.status === 206 && x.range) || (x.status === 200 && x.bytes === fs.statSync(big).size)), 'validators: GM05.dxr answered with 304, an exact 206 or one whole 200 of the right size');
check(rangeErrors(rs).length === 0, 'validators: every 206 carries exactly the asked range');

}
server.kill();
fs.writeFileSync(path.join(OUT, 'report.txt'), report.join('\n') + '\n');
say(fails.length ? `${fails.length} check(s) FAILED` : 'all upgrade checks passed', `(${LIVE ? 'live ' + LIVE : 'local staging'}, ${engine}; evidence in ${OUT})`);
process.exit(fails.length ? 1 : 0);
