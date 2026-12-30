#!/usr/bin/env node
// The game on a web host that refuses requests (429, 503, with and without Retry-After) and on one whose answers end halfway.
// It must wait, say so, and then play and save as usual. Also counts the requests without a limit, for docs/hosting.md.
//   quiet-audio node tools/kit/check-limit.mjs [--browser chromium] [--limit 8] [--seconds 4] [--rounds count,429,429-after,503,cut]
import { OUT, SITE, browser, game, opt, own, player, pool, ready, results } from './lib.mjs';
import { serve } from './serve.mjs';

const engine = opt('browser', 'chromium'), limit = Number(opt('limit', game.limit || 8)), seconds = Number(opt('seconds', 4));
// the page's own scripts cannot ask again; everything the game fetches must
const cut = (f) => !/\.(html|js|mjs|css|png|jpg|webp|svg|ico|txt)$|\/$/.test(f) && !game.uncut?.test(f);
const ROUNDS = { count: {}, 429: { limit, seconds }, '429-after': { limit, seconds, retryAfter: 3 }, 503: { limit, seconds, status: 503 }, cut: { cut } };
await pool(opt('rounds', Object.keys(ROUNDS).sort().join()).split(',').map((name) => async () => {
  const { check, log, finish } = results(`limit ${engine} ${name}`), o = ROUNDS[name], server = await serve(SITE, { ...game.host, path: game.path, ...o }), b = await browser(engine);
  const p = player(b.page, { patience: o.limit ? 6 : 2, out: `${OUT}/limit-${name}` }); let told = false, start = 0;
  const watch = setInterval(async () => { told ||= !!(await b.page.evaluate(game.busy).catch(() => false)); }, 200);
  try {
    // a refused first page is the host's own error page: the browser shows that, not the game
    await b.page.goto(server.url); await ready(p); start = server.counts.all;
    await game.first(p, check);
    log(`${start} requests to the start screen, ${server.counts.all} in all, ${(server.counts.bytes / 1e6).toFixed(1)} MB`);
    if (o.limit) { check('requests were refused', server.counts.refused > 0, `${server.counts.refused} of ${server.counts.all}`); check('the player saw that the game waits', told); }
    if (o.cut) check('answers ended halfway', server.counts.cut > 0, `${server.counts.cut} answers`);
    const e = own(p.errors, o.cut || o.limit ? game.expected : undefined); check('no errors', !e.length, e.slice(0, 3).join(' | '));
  } catch (e) { await p.shot('stuck').catch(() => {}); check('run', false, `${e.message} | ${JSON.stringify(server.counts)}`); }
  clearInterval(watch); await b.close(); server.close(); finish({ engine, ...server.counts, start, limit: o.limit || 0 });
}), Number(opt('jobs', 3)));
process.exit();
