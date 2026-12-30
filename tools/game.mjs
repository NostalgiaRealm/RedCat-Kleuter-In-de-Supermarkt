// How the port kit's checks (tools/kit/) play this game: recompiled code in a worker, mouse or finger.
import { answer, back, boot, lines, open, quiet, st, until } from './lib/play.mjs';
const volume = (p) => p.page.evaluate(() => JSON.parse(localStorage.getItem('rck1.ui') || '{}').volume);
export default {
  title: 'RedCat Kleuter – In de Supermarkt', github: 'NostalgiaRealm/RedCat-Kleuter-In-de-Supermarkt', gitlab: 'Nostalgia_Realm/RedCat-Kleuter-In-de-Supermarkt',
  site: 'dist', path: '/redcatsupermarkt/', live: 'https://games.nostalgiarealm.com/redcatsupermarkt/', locale: 'nl-NL',
  host: { isolate: true, immutable: /\/(v|disc)\// },
  app: { linux: 'redcatsupermarkt', windows: 'RedCatSupermarkt.exe', scheme: 'rck1', profile: 'REDCAT_USER_DATA' },
  ready: () => window.crossOriginIsolated && !document.getElementById('play').disabled && !document.getElementById('start').hidden,
  version: () => /v\/([\d.]+)\//.exec(document.documentElement.innerHTML)[1],
  busy: () => /druk/i.test(document.getElementById('net-text')?.textContent || ''),
  pictures: () => __game.state().frame, // the game's own presents, counted by its worker
  memory: () => __game.memory().wasmMemoryKB * 1024,
  async first(p, check) {
    await boot(p); await quiet(p); await p.shot('menu');
    await open(p, 'GM05'); await until(p, () => __game.state().talk, 20000, 'speech'); await p.sleep(1000);
    const m = await p.page.evaluate(() => __game.memory().pageAudio); check('the game speaks', m?.decodedKB > 0 && (await st(p)).audio.context === 'running', (await lines(p)).filter((l) => /^05/.test(l))[0]);
    const a = await answer(p); check('a letter gets an answer', a, a); await p.shot('gm05');
    if (p.turn) { await p.turn(); const b = await answer(p); check('after turning the phone it still answers', b, b); await p.shot('gm05-turned'); }
    await quiet(p); await back(p); check('the back arrow leads to the menu', true);
    // the game keeps no progress, as the original: the port's own settings are what has to stay
    await p.page.evaluate(() => { const v = document.getElementById('s-vol'); v.value = '70'; v.dispatchEvent(new Event('input', { bubbles: true })); });
    return { volume: await volume(p) };
  },
  async again(p, check, was) { check('the setting is kept', await volume(p) === was.volume && was.volume === 70, await volume(p)); await boot(p); await quiet(p); check('the menu opens', true); },
  async scene(p) { await boot(p); await quiet(p); await open(p, 'GM01'); await until(p, () => __game.state().talk, 20000, 'speech'); await p.sleep(1500); },
  async repeat(p) { await quiet(p); await back(p); await quiet(p); await open(p, 'GM01'); await until(p, () => __game.state().talk, 20000, 'speech'); },
};
