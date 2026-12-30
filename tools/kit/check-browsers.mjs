#!/usr/bin/env node
// The representative play-through in Chromium, Firefox and WebKit side by side: start screen, play, a changed setting, the
// browser closed and opened again, progress and settings still there.
//   quiet-audio node tools/kit/check-browsers.mjs [--engines chromium,firefox,webkit] [--phone] [--url LIVE] [--site dist]
import { OUT, SITE, browser, flag, game, opt, own, player, pool, ready, results } from './lib.mjs';
import { serve } from './serve.mjs';

const phone = flag('phone'), engines = opt('engines', 'chromium,firefox,webkit').split(',');
const server = opt('url') ? null : await serve(SITE, { ...game.host, path: game.path }), url = opt('url') || server.url;
await pool(engines.map((engine) => async () => {
  const { check, finish, log } = results(`browser ${engine}${phone ? ' phone' : ''}`), profile = await browser(engine, { phone });
  let b = profile, p, was;
  try {
    for (const visit of ['first', 'again']) {
      if (visit === 'again') { await b.close(true); b = await browser(engine, { phone, profile: profile.dir }); }
      p = player(b.page, { engine, touch: phone, out: `${OUT}/${engine}${phone ? '-phone' : ''}` });
      await b.page.goto(url); await ready(p); await p.shot(visit + '-start');
      if (visit === 'first') was = await game.first(p, check); else await game.again(p, check, was);
      await p.shot(visit + '-end'); const e = own(p.errors); check(`${visit} visit: no errors`, !e.length, e.slice(0, 3).join(' | '));
    }
  } catch (e) { await p?.shot('stuck').catch(() => {}); log(own(p?.errors || []).slice(0, 3).join(' | ')); check('run', false, e.message); }
  await b.close(true); const { rmSync } = await import('node:fs'); rmSync(profile.dir, { recursive: true, force: true }); finish({ engine, phone, url });
}), Number(opt('jobs', 3)));
server?.close(); process.exit();
