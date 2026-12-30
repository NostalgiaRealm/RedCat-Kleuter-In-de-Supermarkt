# RedCat Kleuter – In de Supermarkt (Davilex, 2000) in the browser

**Tested (1.2.0):** Gatenkaas (GM01) played through in Chromium, Firefox, WebKit and with touch; GM02–GM05 opened with one question answered each in the same four; the finger and controller controls, skipping and hidden buttons in the three browsers; hosts that refuse or cut downloads (Chromium); the update from 1.1.3 (Chromium, Firefox); Android 15 with Chrome 159 (emulator). The desktop packages: see the release text. The controller was simulated. Not every activity, level and answer path was played through. Not tested: a real phone, controller, Mac or Windows computer. Details: [testing record](docs/functional-parity.md).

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
- **Checked**: the testing record and every known difference from the original:
  [`docs/functional-parity.md`](docs/functional-parity.md); earlier measurements in
  [`docs/validation.md`](docs/validation.md).
- **Live**: <https://games.nostalgiarealm.com/redcatsupermarkt/>; hosting your own copy:
  [`docs/hosting.md`](docs/hosting.md).
- **Desktop**: Windows (installer and portable zip), Linux (AppImage, tar.gz) and macOS (zip)
  packages on the release pages; the game files are inside, nothing is downloaded.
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
- Python 3 with `capstone` for the recompiler (`pip install capstone`; `RCK1_PYTHON` picks the
  interpreter, `npm run recompile:local` uses the one on the original workstation)
- `npm ci` for the bundler (esbuild) and the desktop packages (Electron, electron-builder)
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
release folder `v/<version>/` with the bundled scripts, the module and the game files manifest;
`--link` symlinks the disc folder, `npm run build` copies its 129 MB). `serve` serves `dist/` on
<http://localhost:8093/> with the two cross-origin-isolation headers the page needs. To put
`dist/` on your own web server: [`docs/hosting.md`](docs/hosting.md#your-own-copy).

Desktop packages (from a checkout with the disc folder; output in `release/`):

```bash
npm ci
```

```bash
npm run desktop:linux
```

```bash
npm run desktop:win
```

```bash
npm run desktop:mac
```

The Windows packages build on Linux (no Wine needed). The macOS apps also build on Linux: they are
signed ad hoc, not notarized (macOS asks for permission in System Settings › Privacy & Security at
the first start). electron-builder refuses macOS output under a path with parentheses; from such a
checkout name another folder: `RCK1_MAC_OUT=/tmp/rck-mac npm run desktop:mac`. `npm run desktop`
runs the wrapper from the checkout. Checks: [`AGENTS.md`](AGENTS.md#focused-checks-and-debugging).

Without a browser, the Node runner plays the projector on virtual time and saves screenshots:

```bash
node tools/run-headless.mjs --seconds 130 --clicks "110000,175,120" --shots 125
```

(the click at 110 s opens "Welke letter ontbreekt"; `--gm05-answer` then answers each word,
first wrong and then right; `--trace files,ds,input` shows what is read, played and clicked).

## Playing

| | Mouse and keyboard | Touch | Controller |
|---|---|---|---|
| Move the pointer (RedCat's hand) | mouse | slide a finger anywhere | either stick, D-pad slowly |
| Click | left button | tap | A / Cross |
| Drag (the volume sliders in the options) | hold and move | hold still, then slide | hold A and move |
| Skip a spoken line, the logo film or the intro | E, Space, Enter, Esc, or a click where the game does nothing | **Overslaan ⏭**, or such a tap | X / Square |
| Back to the menu | red arrow | red arrow | B / Circle |
| Pause | ⏸ or P | ⏸ | Start |
| Settings | ⚙ | ⚙ | Select / View |
| Hide or show all buttons of the port | F9 | three fingers at once | hold Select / View |

One press skips one line. Clicks the game uses (shelf items, the back arrow, answers) stay the
game's. In panels the D-pad and A work the controls. With **Aanraken: je vinger beweegt de
muisaanwijzer** off, a tap lands directly under the finger. Unplugging the controller pauses the
game. The settings also hold the resolution, render scale 25–200 %, sharp or smooth pixels, volume,
pointer speed, **Toon knop Overslaan** and the frame rate. The game keeps nothing between visits, as
the original did not; only these settings are remembered.

## Known gaps

- "Welke letter ontbreekt": 287 of RedCat's word recordings (`05RC111B` onward) are not on the
  retail disc. The game is played exactly as the retail program plays it: those words are shown
  and timed as listed in the cue table, without RedCat's voice; Bulldog's and Max's words are
  complete. No recordings are taken from another activity. Details in `docs/validation.md`.
- Not tested on a physical phone or tablet or on native Windows and macOS
  ([`docs/functional-parity.md`](docs/functional-parity.md#not-tested)).

## Licences

The game, its name, characters, pictures, speech and music belong to their rights holders. The
port's own code is by NostalgiaRealm. `source/web/third_party/indeo4.js` (the Indeo 4 film
decoder) is LGPL-2.1-or-later (its text goes with every build as `LICENSE.indeo4.txt`), from David Stolk's port at revision `054c2325`
([`source/web/third_party/README.md`](source/web/third_party/README.md)); no other code of that
port is used.
