# Working on RedCat Kleuter – In de Supermarkt

This project runs the Dutch 2000 PC game in desktop and mobile browsers. Its five activities are authored in Macromedia Director. A build-time recompiler translates the original 32-bit Windows projector and its three Xtras (DirectOS, DirectSound and FileIO) to WebAssembly. In the browser, that projector executes the original Lingo bytecode. The embedded startup movie opens MAIN, which leads to INTRO, MENU and the five activity movies GM01–GM05.

## Public source builds and independent hosting

For each release, verify a fresh clone of the public GitHub tag can build a playable browser export and personal Windows, Linux and macOS packages using its documented public inputs. Keep the GitLab mirror equivalent. Include the required runtime assets, dependency locks, packaging configuration and restoration steps. Check large inputs by hash. Document any missing public inputs or unverified platforms. Keep personal packaging independent of maintainer credentials, signing and upload steps.

Document how to serve the complete browser export on a separate website. Record the output directory, base path and required MIME types, HTTPS, ranges, headers and cache settings. Test the export from a separate origin with a clean profile through a real gameplay action with sound and save/reopen where supported. Verify the same files are served without depending on the maintainer’s site or original CD. Link the build commands, hosting steps and evidence from README.md and the release notes. [Shared porting rule](/home/rick/Documents/Work/Ports/preferences/source-builds-and-self-hosting.md)

## Standing rules for port changes

Fix every bug you find in the port, including defects inherited from the original game. Correct behavior takes priority over reproducing a native bug. Cover visual glitches, audio, video and synchronization problems, input, gameplay, saves, crashes, deadlocks and softlocks. Preserve intended mechanics and keep the original files unchanged.

Record every difference you find between the original and the port in the parity report, even outside planned tests. Describe both behaviors, the affected edition and platform, the player impact and the reason if known. Include intentional changes, additions, omissions, fixes to original bugs and unresolved discrepancies. Link existing evidence, flag uncertain comparisons and update the status after fixes and retests. For each bug, include reproduction steps, the intended outcome and the verified fix. Add a regression check and replay the failing path through the next milestone, including save and reload where applicable. Verify that play can continue. Keep unresolved defects open even when the original has the same problem.

### Testing scope

Follow [the shared testing rule](/home/rick/Documents/Work/Ports/preferences/functional-parity.md) (2026-12-20). Full functional parity testing (every activity, level and answer path) is not required and not offered by default; Rick asks for deeper testing when he wants it. A change or release is done when these pass and no crash, hang, softlock or progression blocker is open:

- Shared layers: the focused Node-runner and browser checks below (file reads, DirectSound, MCI film, GDI, input, `rck1.ui` settings).
- Representative activity: GM01 (Gatenkaas) played in the browser from the shelf menu to its automatic return with mistakes, a repeated mistake, the explanation (hint), pause, a repeat and the back arrow, then relaunch with display and sound settings kept (`tools/check-play.mjs`; the game saves no progress). GM05 (Welke letter ontbreekt) to `GOVER_01` in the Node runner.
- Smoke: GM02–GM05 opened from the shelf menu, one question answered each, left via the back arrow (`tools/check-smoke.mjs`).
- Configurations: Playwright Chromium, Firefox and WebKit; Android Chrome (both orientations, turned during play); the finger as pointer, controller and hidden buttons (`tools/check-touch.mjs`, `tools/check-controls.mjs`). Desktop packages (Electron: Windows installer and portable zip, Linux AppImage and tar.gz, macOS zips built and signed ad hoc on Linux, never started): `tools/kit/check-app.mjs` and `tools/kit/check-wine.sh`.
- Chromium only while building; one full round on the release build; after a fix only the affected checks. No 8× slowed processor: `tools/kit/check-speed.mjs` on a quiet computer, 4 ms per picture or less.
- Record results and every difference from the original in [docs/functional-parity.md](docs/functional-parity.md).
- Website releases: the upgrade and request-limit checks below.

### Website upgrades for returning players and open tabs

Before publication, rehearse the upgrade from the previous release on the same HTTPS origin and release URLs ([website-updates.md](/home/rick/Documents/Work/Ports/preferences/website-updates.md)) and run the local request-limit test ([web-host-request-limits.md](/home/rick/Documents/Work/Ports/preferences/web-host-request-limits.md)). Simulate an update locally for a first release. Use separate disposable persistent browser profiles with real HTTP and disk caching. Protect real saves. Test three paths on staging and again across the authorized live switch. Prepare the returning profiles and open tabs before switching. Keep local-only tasks on staging.

1. Launch the new build in a clean profile as a control.
2. Play the old build, create a guest where supported, change settings, earn progress and save. Partially cache media through gameplay. Close the browser before the switch and reopen the same profile and URL afterwards.
3. Repeat the setup in another profile. Leave the old tab and its workers running through the switch. Continue without reloading. Clearing or disabling caches, injecting saves or mocking responses alone cannot prove an upgrade.

Enter previously unvisited content, read new ranges of partially cached archives where applicable, play media, advance, save, exit and restart on the new version. Verify settings and progress. Leave the shelf menu open and start an unvisited activity. Check the Director movie, Dutch prompts, answers and return to the menu. Verify persistent display and sound settings. The original game has no progress save.

In staging, change validators on byte-identical media. Record `Range`, `If-Range`, `ETag`, `Last-Modified`, status, `Content-Range` and actual transferred bytes. Verify exact `206` ranges and lengths on range hosts. Handle legitimate full `200` responses safely without mixing versions. Fail stale or mixed code or media, worker crashes, stalls, lost state and unnecessary full downloads even when play continues.

Use versioned URLs or equivalent and retain assets needed by old tabs. Preserve validators only for verified byte-identical media on independent staging copies when needed. Never reuse validators for changed bytes. Record reproducible per-version evidence, gaps, fixes and retests in `docs/functional-parity.md`. Distinguish staged results from live verification.

## Where to make a change

| If you are working on… | Start here |
|---|---|
| An activity, difficulty rule or Dutch voice cue | Start with [the decompilation guide](original-game-decompiled/LLM_GUIDE.md). It maps movies, cast members, handlers, cue tables and native addresses. Compare the reconstructed Lingo with its bytecode and the original files in `original-game-decompiled/original/disc/RCKSETUP/` before changing the host. |
| Native execution or a bad translated instruction | [tools/recomp/build.py](tools/recomp/build.py) reads the original modules and Ghidra function lists. `lift.py`, `recompile.py` and `wasmgen.py` in that directory implement translation. [docs/recompiler.md](docs/recompiler.md) describes the memory layout, native-address map and host replacements. |
| A Windows API, file lookup, drawing or sound bug | [source/host/runtime.js](source/host/runtime.js) wires the Wasm to the Windows services. `machine.js` manages machine state, `vfs.js` resolves original game files, `gdi32.js` handles drawing, `dsound.js` handles DirectSound, and `mci.js` handles video commands. |
| Browser input, screen scaling, sound output or skipping | [source/web/touch-cursor.js](source/web/touch-cursor.js) turns a finger into the pointer. [source/web/main.js](source/web/main.js) presents the 640×480 stage and sends input to [worker.js](source/web/worker.js), which runs the projector. `dsound-sink.js` and `video.js` play the resulting sound and movies. Edit the page structure in `public/index.html` and the styling in `source/web/style.css`. |
| Build, release or hosting | [package.json](package.json) defines the commands below. [tools/build.mjs](tools/build.mjs) assembles the site. [docs/hosting.md](docs/hosting.md) explains the scripts in `deploy/` and the site's `/redcatsupermarkt/` path. |

[README.md](README.md) gives the edition hashes and prerequisites. [docs/request.txt](docs/request.txt) records the project requirements. [docs/hidden-content.md](docs/hidden-content.md) lists unused content, [docs/table-limits.md](docs/table-limits.md) the selectable values. [docs/validation.md](docs/validation.md) records observed behavior, mobile measurements and known limits. The coverage report and manifest in `original-game-decompiled/` index the recovered code and assets. The local `original/` directory holds preservation inputs, and `reference/` holds external projects used for comparison. Regenerate `public/game/`, `dist/`, `tools/out/` and release bundles from their sources.

Reusable game-specific tools (projector extraction, Director movie reader, audio inventory, cross-references) are archived with a README, manifest and tested example in `/mnt/Storage/Cloud/YouTube/Games/RedCat Kleuter - In de Supermarkt (2000, PC)/Tools/` ([archiving rule](/home/rick/Documents/Work/Ports/preferences/archiving-tools.md)). Add any new game-specific script you write or adapt there too.

## Build, run and check a change

From the project root, use Node.js 20+ and Python 3 with Capstone. Run the following for a local development build:

```sh
npm run recompile
npm run build:link
npm run serve
```

Open [localhost:8093](http://localhost:8093/). The server supplies the cross-origin isolation headers used by the game worker. `build:link` links the extracted disc files for local work. Use `npm run build` to copy those assets into a distributable `dist/`. `npm run recompile` uses `python3` (or `RCK1_PYTHON`) with Capstone installed; `npm run recompile:local` uses the original workstation's analysis Python. `npm ci` installs esbuild (the build bundles `main.js` and `worker.js`; `--plain` skips that), Electron and electron-builder.

For a gameplay change, use the scripted GM05 interaction in [README.md](README.md) with `tools/run-headless.mjs` to trace input, file reads and audio. For browser performance or long-session memory changes, use `tools/kit/check-speed.mjs`. The browser checks use Playwright. Set `PLAYWRIGHT_DIR` to its `node_modules` directory if the adjacent A2 Racer 4 installation is unavailable.

## How an original file reaches the browser

1. **Disc → extracted tree**: `SUPRMRKT.bin` (kept local in `original/`, not in git) is extracted
   to `original-game-decompiled/original/disc/`. The game folder is `RCKSETUP/` (`LOCAL/` = what
   setup installs to `C:\Program Files\Davilex\RCK1`, `DATA/` = speech/effects read from the CD).
2. **Native code → Wasm**: `tools/recomp/build.py` reads `RCKSETUP/LOCAL/RCK1.exe` and
   `XTRAS/001-003.x32` plus Ghidra's function lists in
   `original-game-decompiled/decompiled/<module>/functions.csv` and writes `public/game/rck1.wasm`,
   `rck1.meta.json` (layout, imported-API thunks), `rck1.codemap.bin` (x86 address → Wasm function).
3. **Site**: `tools/build.mjs` copies the page (`public/`, whose script tag it points at the
   release), bundles the page and worker scripts (`source/` → `dist/v/<version>/src/web/`), copies
   the module and help text (`dist/v/<version>/game/`) and the disc's `RCKSETUP/`
   (`dist/disc/RCKSETUP/`, stable URLs), and writes `dist/v/<version>/game/files.json`: every file as `D:\RCKSETUP\…` and the `LOCAL` files also as
   `C:\Program Files\Davilex\RCK1\…`, both pointing to the same URL.
4. **Run**: `index.html` → `source/web/main.js` starts `source/web/worker.js` (game thread,
   needs cross-origin isolation). The worker instantiates `rck1.wasm` with `source/host/runtime.js`.
   When the projector calls `CreateFileA`/`mmioOpenA`, `source/host/vfs.js` resolves the path
   case-insensitively in the manifest and the worker fetches the file in 256 KB byte ranges
   (synchronous XHR, cached up to 24 MB). The projector opens `MAIN.DXR`, its Lingo plays
   WAVs through the DSOUNDX Xtra → `source/host/dsound.js` → page `source/web/dsound-sink.js`
   (Web Audio); pictures go through GDI (`source/host/gdi32.js`) into a shared 8-bit frame the
   page converts and scales; the logo film goes through MCI (`source/host/mci.js`) →
   `source/web/video.js` + `third_party/indeo4.js`.

## Focused checks and debugging

Run only what a change touches.

```bash
node tools/run-headless.mjs --seconds 130 --clicks "110000,175,120" --shots 125
```
Boot → logo film → intro → menu → GM05 (menu at ~97 s, click at 110 s); screenshots in `tools/out/`.

```bash
node tools/run-headless.mjs --seconds 320 --clicks "110000,175,120" --gm05-answer --quiet --trace files,ds
```
GM05 wrong-then-right answers to the end; prints `gm05:` lines, files opened and sounds played.

```bash
node tools/run-headless.mjs --seconds 420 --clicks "112000,175,120;152000,45,45;172000,297,119;212000,45,45" --stats 5 --quiet --trace files
```
Menu ↔ activity cycles with memory stats (`--stats`). Shelf positions: GM05 175,120; GM01 297,119; GM04 440,119; GM02 234,222; GM03 416,256; back arrow 45,45.

```bash
node tools/check-skip.mjs [--browser chromium|firefox|webkit]
```
Skip inputs in the browser: E / pad button 2 on the logo film and intro, E, held E, pad 2 and a click on an empty spot during a line, a click on a shelf item during its rollover line staying the game's.

```bash
node tools/check-play.mjs [--browser chromium|firefox|webkit] [--touch]
node tools/check-smoke.mjs [--browser …] [--touch] [--only GM03,GM05]
```
GM01 played through with real clicks (the game's own result lines 01RCGD/01RCFT decide each pair), pause, settings, relaunch; GM02–GM05 opened with one question answered each. Spoken lines are listed in `__game.lines`.

```bash
node tools/check-getdibits.mjs
```
`GetDIBits` by itself, without the game: picture size, bands of lines and nothing written behind the buffer.

```bash
node tools/check-rate-limit.mjs [--limit 12] [--retry-after 3] [--status 503] [--short 5] [--refuse-once]
```
A limiting proxy in front of `tools/serve.mjs`: the game must wait, say so, go on, and keep only correct bytes (SHA-256 against the release files). Request counts are in [docs/hosting.md](docs/hosting.md#hosts-that-limit-requests).

```bash
node tools/check-touch.mjs [--browser …] [--portrait]
node tools/check-controls.mjs pad|overlay [--browser …]
```
The finger as pointer, and a simulated controller with every way to skip and hide buttons. They serve `dist/` themselves.

**Silence:** start every check, app or emulator through `/home/rick/Documents/Work/Ports/references/quiet-audio/quiet-audio` (`Q` below). Player builds keep their sound.

**Port kit** (`tools/kit/`, a copy: improvements go back with `port-kit diff`; how this game is played is in `tools/game.mjs`, its steps in `tools/lib/play.mjs`). Set `PLAYWRIGHT_DIR` as above. Results go to `work/kit/`.

```bash
Q node tools/kit/check-browsers.mjs [--engines chromium] [--phone]
Q node tools/kit/check-limit.mjs --jobs 5
Q node tools/kit/check-speed.mjs
Q xvfb-run -a node tools/kit/check-app.mjs --exe release/linux-unpacked/redcatsupermarkt
Q tools/kit/check-wine.sh SETUP.exe PORTABLE.zip NEW_FOLDER
Q node tools/kit/check-android.mjs --serial emulator-5590
```
Android: Rick's shared emulator `RedCat_Phone` lives in `/home/rick/Documents/PortingStuff/AndroidEmulators/`. Start it read-only on port 5590 (command in the kit's README) and stop it afterwards; leave other emulators alone.

What the next port can use is in [docs/reuse.md](docs/reuse.md); keep it current.

Debugging the Lingo VM needs a traced build: `python tools/recomp/build.py --out <dir> --trace "<addresses>"`,
then `run-headless.mjs --game <dir>` with `--lingo-errors`, `--lingo-calls a,b`, `--watch-fn addr`
or `--profile a,b`. VM addresses: interpreter `0x004813f8`, PC `0x535d6a`, context `0x535d6e`,
handler index `0x535d72` (0-based in the script's `.ls` handler list), state `0x535d86`
(8 = stopped), error `0x535d8a`.

## Things that bite

- `VirtualQuery` on a stack address must report `AllocationBase = STACK_LOW`, or Director's Lingo
  stack check (`0x004ad7a8`) silently stops every nested handler.
- The C runtime heap relies on real reserve/commit semantics in `VirtualAlloc`.
- 287 RedCat word WAVs of GM05 are missing on the disc; the game plays them silently with cue
  timing from `voice.cpd`. Do not substitute other recordings.
- The retail game stores nothing; only display/sound preferences live in `localStorage`
  (`rck1.ui`).
- Speech lives in `AUDIO\VOICE\` (menu, GM03, GM05) and `AUDIO\VOICEM\` (GM01, GM02, GM04); the
  skip inputs recognise both. The intro's voices (`DATA2\`) belong to its film.
- The logo film and the intro end on `the mouseDown` (a held button). Movies load from the browser
  cache in milliseconds, so the worker lets go of a held press when the movie changes away from
  MAIN or INTRO; otherwise one click skips both.
- Inside the distrobox, `wine` drops the caller's environment: run Wine through
  `distrobox-host-exec env -i … WINEPREFIX=…` as `tools/kit/check-wine.sh` does, never with a bare
  `WINEPREFIX=… wine`.
- electron-builder `--win` on Linux runs the NSIS installer once under `wine` to make the
  uninstaller, with no WINEPREFIX, and in the distrobox the `wine` wrapper then uses Rick's
  `~/.wine`. Put `deploy/build-bin` first in PATH (its `wine` uses
  `~/.cache/redcat-supermarkt/build-wineprefix`); `deploy/package-release.sh` does, and stops if
  `~/.wine` changes. Don't hide Wine instead: the installer would lose its uninstaller.
- AppImages need FUSE, which the distrobox lacks: check the content (`--appimage-extract`) with
  `tools/kit/check-app.mjs`, and start the file itself on the host (`distrobox-host-exec`).
- GitLab pushes over HTTPS sometimes stall without output: run with `--progress`, retry.


Keep this guide current when entry points, commands or file roles change so the next contributor can work from the repository alone.
