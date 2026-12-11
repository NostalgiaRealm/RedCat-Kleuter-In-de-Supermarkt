# Working on RedCat Kleuter – In de Supermarkt

This project runs the Dutch 2000 PC game in desktop and mobile browsers. Its five activities are authored in Macromedia Director. A build-time recompiler translates the original 32-bit Windows projector and its three Xtras (DirectOS, DirectSound and FileIO) to WebAssembly. In the browser, that projector executes the original Lingo bytecode. The embedded startup movie opens MAIN, which leads to INTRO, MENU and the five activity movies GM01–GM05.

## Where to make a change

| If you are working on… | Start here |
|---|---|
| An activity, difficulty rule or Dutch voice cue | Start with [the decompilation guide](original-game-decompiled/LLM_GUIDE.md). It maps movies, cast members, handlers, cue tables and native addresses. Compare the reconstructed Lingo with its bytecode and the original files in `original-game-decompiled/original/disc/RCKSETUP/` before changing the host. |
| Native execution or a bad translated instruction | [tools/recomp/build.py](tools/recomp/build.py) reads the original modules and Ghidra function lists. `lift.py`, `recompile.py` and `wasmgen.py` in that directory implement translation. [docs/recompiler.md](docs/recompiler.md) describes the memory layout, native-address map and host replacements. |
| A Windows API, file lookup, drawing or sound bug | [source/host/runtime.js](source/host/runtime.js) wires the Wasm to the Windows services. `machine.js` manages machine state, `vfs.js` resolves original game files, `gdi32.js` handles drawing, `dsound.js` handles DirectSound, and `mci.js` handles video commands. |
| Browser input, screen scaling, sound output or skipping | [source/web/main.js](source/web/main.js) presents the 640×480 stage and sends input to [worker.js](source/web/worker.js), which runs the projector. `dsound-sink.js` and `video.js` play the resulting sound and movies. Edit the page structure in `public/index.html` and the styling in `source/web/style.css`. |
| Build, release or hosting | [package.json](package.json) defines the commands below. [tools/build.mjs](tools/build.mjs) assembles the site. [docs/hosting.md](docs/hosting.md) explains the scripts in `deploy/` and the site's `/redcatsupermarkt/` path. |

[README.md](README.md) gives the edition hashes and prerequisites. [docs/request.txt](docs/request.txt) records the project requirements. [docs/validation.md](docs/validation.md) records observed behavior, mobile measurements and known limits. The coverage report and manifest in `original-game-decompiled/` index the recovered code and assets. The local `original/` directory holds preservation inputs, and `reference/` holds external projects used for comparison. Regenerate `public/game/`, `dist/`, `tools/out/` and release bundles from their sources.

## Build, run and check a change

From the project root, use Node.js 20+ and Python 3 with Capstone. Run the following for a local development build:

```sh
npm run recompile
npm run build:link
npm run serve
```

Open [localhost:8093](http://localhost:8093/). The server supplies the cross-origin isolation headers used by the game worker. `build:link` links the extracted disc files for local work. Use `npm run build` to copy those assets into a distributable `dist/`. The recompile command uses a Python path specific to the original workstation. On another machine, invoke `python3 tools/recomp/build.py --out public/game` with Capstone installed.

For a gameplay change, use the scripted GM05 interaction in [README.md](README.md) with `tools/run-headless.mjs` to trace input, file reads and audio. For browser performance or long-session memory changes, use `tools/measure.mjs` and the scenarios in [docs/validation.md](docs/validation.md). Check both peak heap headroom and whether live allocations settle after repeated activity visits. The browser checks use Playwright. Set `PLAYWRIGHT_DIR` to its `node_modules` directory if the adjacent A2 Racer 4 installation is unavailable.

Keep this guide current when entry points, commands or file roles change so the next contributor can work from the repository alone.
