# RedCat Kleuter – In de Supermarkt (Davilex, 2000) in the browser

Tested: GM05 (Welke letter ontbreekt) played to its end with wrong and right answers in the Node runner; GM01–GM04 opened from the menu and left again; headless Chromium with a phone profile, locally and on the live site. Not tested: GM01–GM04 played to the end, Firefox, Safari/WebKit and real phones or tablets. See [what was checked](docs/validation.md).

The Dutch PC CD-ROM for children of 3 to 6: RedCat, Bulldog and Max in the supermarket with five
activities (Gatenkaas, Flessenpret, Kassakraken, Snoeptroep, Welke letter ontbreekt). The original
Windows program is recompiled from x86 machine code to WebAssembly and runs the original disc
files unmodified, in desktop and mobile browsers.

- **Approach**: static x86 → Wasm recompilation of the Macromedia Director 6.5 projector
  `RCK1.exe` and its three Xtras (DirectOS, DirectSound, FileIO). The projector's own Lingo
  interpreter runs the authored bytecode of the nine protected movies. No activity, rule, sound
  cue or timing is rewritten. How: [`docs/recompiler.md`](docs/recompiler.md).
- **Decompilation**: [`original-game-decompiled/`](original-game-decompiled/) — the native code of
  every program on the disc (Ghidra), all 168 Lingo scripts / 1,074 handlers (ProjectorRays),
  scores, casts and cue tables, with hashes and a coverage report.
- **Checked**: what was and was not checked, with numbers: [`docs/validation.md`](docs/validation.md).
- **Live**: <https://games.nostalgiarealm.com/redcatsupermarkt/> ([`docs/hosting.md`](docs/hosting.md)).
- **Source**: <https://github.com/NostalgiaRealm/RedCat-Kleuter-In-de-Supermarkt> and
  <https://gitlab.com/Nostalgia_Realm/RedCat-Kleuter-In-de-Supermarkt>.

## The edition

The Dutch retail CD, dump `rcsupermarkt`:

| item | SHA-256 |
|---|---|
| `RedCat Kleuter - In de Supermarkt (2000, PC) - Disc image - rcsupermarkt.7z` | `c39e24ab2bf3f860c40383b21d4b9cf695b12f9994327a57013042da189c509d` |
| `SUPRMRKT.bin` | `a7a0a880c2ecb273b116f7c11fc92ded35bebf69e2192d91b10492dee0223a6b` |
| `RCKSETUP/LOCAL/RCK1.exe` | `3c5025b9e0e6a54b903620eec9e3e6bb7946f57480e331b0fa3a6ef80e11118c` |

The image itself, the Ghidra databases and the disc's vendor redistributables (DirectX, Indeo and
Media Player installers, sound drivers) are not in the repository (`.gitignore`). The extracted
game folder `original-game-decompiled/original/disc/RCKSETUP/` is, and is all the port reads.

## Requirements

- Node.js 20+ (24 used)
- Python 3 with `capstone` for the recompiler (here: `~/.local/share/reverse-engineering/python-analysis/bin/python`)
- For the decompilation only: Ghidra 12.1.4, ProjectorRays, `7z`/`bchunk` (see the package's README)
- For the browser measurements only: Playwright (`PLAYWRIGHT_DIR`, default `../A2 Racer 4/node_modules`)

## Build and run

```bash
npm run recompile
```

```bash
npm run build:link
```

```bash
npm run serve
```

`recompile` writes `public/game/rck1.wasm`, `rck1.meta.json` and the native-address map
`rck1.codemap.bin` (ten seconds; reproducible). `build:link` assembles `dist/` (the page, the
host, the module, the game files manifest; `--link` symlinks the disc folder, `npm run build`
copies its 129 MB). `serve` serves `dist/` on <http://localhost:8093/> with the two
cross-origin-isolation headers the page needs.

Without a browser, the Node runner plays the projector on virtual time and saves screenshots:

```bash
node tools/run-headless.mjs --seconds 130 --clicks "110000,175,120" --shots 125
```

(the click at 110 s opens "Welke letter ontbreekt"; `--gm05-answer` then answers each word,
first wrong and then right; `--trace files,ds,input` shows what is read, played and clicked).

## Playing

Click or tap to play. Clicks on the logo film and the intro skip them, as on the original. While
somebody explains something, **Overslaan ⏭** (or Space/Enter/Escape) skips that sentence. The
buttons on the right: hover-by-touch, sound, fullscreen, settings (resolution, render scale
25–200 %, sharp/smooth pixels, volume). The game keeps nothing between visits, as the original
did not; only the display and sound settings are remembered.

## Known gaps

- "Welke letter ontbreekt": 287 of RedCat's word recordings (`05RC111B` onward) are not on the
  retail disc. The game is played exactly as the retail program plays it: those words are shown
  and timed as listed in the cue table, without RedCat's voice; Bulldog's and Max's words are
  complete. No recordings are taken from another activity. Details in `docs/validation.md`.
- Not tested on a real phone or tablet, in Firefox or in Safari (`docs/validation.md`).

## Licences

The game, its name, characters, pictures, speech and music belong to their rights holders. The
port's own code is by NostalgiaRealm. `source/web/third_party/indeo4.js` (the Indeo 4 film
decoder) is LGPL-2.1-or-later, from David Stolk's port at revision `054c2325`
([`source/web/third_party/README.md`](source/web/third_party/README.md)); no other code of that
port is used.
