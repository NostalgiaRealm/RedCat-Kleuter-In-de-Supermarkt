# LLM guide: original-game-decompiled

Read `README.md` first. This file tells an agent how to answer questions from this package without redoing the analysis.

## Ground rules

- Evidence here is static: nothing in this folder was observed running. Keep "confirmed in code/data", "inferred" and "unresolved" apart when you quote it. Run-time observations belong to the port's `docs/validation.md`.
- `decompiled/**` is Ghidra pseudocode: `FUN_`, `DAT_`, `param_`, `local_` are placeholders. The projector is stock Macromedia code with no symbols.
- `director/*/projectorrays/**/*.ls` is reconstructed Lingo (ProjectorRays). Handler, property, global and symbol names are original (from `Lnam`); local-variable names are original too (D6 stores them). Formatting, `set x to` style and parenthesisation are the decompiler's. The `.lasm` beside each `.ls` is the authoritative bytecode with offsets.
- There is no authoring source. Do not present any file here as Davilex's source.

## Architecture in one page

```
Autorun.exe (Delphi) -> setup.exe (Wise) -> %MAINDIR%\RCK1.exe      [not gameplay]

RCK1.exe = Director 6.5r1 projector, whole runtime statically linked (0x00401000-0x0051cdff, 9,326 functions)
  overlay: PJ95 table -> asifont.map, asiport.rsr, projectr.rsr (Lingo symbol table STR# 263), xobglu16/32.dll
           APPL map -> STUP_BLANK.dir (embedded startup movie: go(1, "MAIN"))
  loads   XTRAS\*.x32 (MOA: DllGetClassForm/DllGetClassObject/DllGetInterface/DllGetClassInfo/DllCanUnloadNow)
            001 DirectOS (ReadINI, GetDriveType, SetCursorPos, KeysBlock/Unblock)
            002 DirectSound (dsNewSound ... via DirectSoundCreate + IDirectSound/IDirectSoundBuffer)
            003 FileIO (openFile/readFile/closeFile)
  opens   MAIN.dxr -> INTRO.dxr -> MENU.dxr <-> GM01..GM05.dxr  (go(1, "<movie>") between movies)
  draws   DIB sections / StretchDIBits / BitBlt into its stage window, 8-bit palette RCJPAL per movie
  video   Dxs3.avi through MCI (mciSendCommandA) = OS AVI driver + Indeo 4.1 codec (not on the disc)
  timing  timeGetTime / timeSetEvent; tempo: STUP_BLANK and MAIN 15 fps, all other movies 12 fps (DRCF)
```

The game logic is Lingo bytecode inside the movies, executed by the projector's Lingo VM. All audio is external WAV through the DirectSound Xtra; the movies contain no sound members. Data paths come from `gAppSettings` (built in MAIN `initAppSettings`) and `DREF.ini`.

## Where to look

| Question | Start here |
|---|---|
| Files, hashes, duplicates | `inventory/all_files.csv`, `MANIFEST.csv` |
| What is module X, what does it import/export | `inventory/modules.csv`, `decompiled/<id>/MODULE.md`, `imports.csv`, `exports.csv` |
| Function at address A | `python3 scripts/lookup.py <id> <A>`; callers `python3 scripts/callers.py <id> <A>`; `disassembly.asm` |
| Callbacks / vtables / function tables | `decompiled/<id>/function_pointers.csv` (`kind=push/mov` with `next_call`, `kind=data` with `index_in_table`) |
| Code vs data layout | `decompiled/<id>/code_data_map.csv`, `code_gaps.csv`, `sections.csv`, `relocations.csv` |
| Lingo builtin names (index -> name) | `extracted/projector-overlay/projectr.rsr.d/STR__263.txt` |
| A Lingo handler | `director/handlers_all.csv` -> `director/<MOVIE>/projectorrays/<MOVIE>/casts/Internal/*.ls` / `.lasm` |
| Who calls it, is it reachable | `director/handler_xref.csv`, `director/calls.csv` |
| Which Xtra methods are used where | `director/xtra_usage.csv`, `director/calls.csv` (`kind=xtra:...`) |
| Score: what is on stage in frame F | `director/<MOVIE>/score_frames.csv`, `score.json`, `labels.csv` |
| A cast member / its picture | `director/<MOVIE>/members.csv`, `media/<num>_<name>.png` |
| Speech cue -> WAV, cue points | `inventory/audio_cues.csv` (cue points are frame counts at the movie's tempo) |
| Missing media | `inventory/audio_cues.csv` `exists=False` (287 GM05 RC word-list cues), `COVERAGE_REPORT.md` |
| Installed vs CD layout | `extracted/wise-scripts/setup.WiseScript.strings.txt`, `README.md` |
| What the help file says | `docs/original-documentation/LEESMIJ.HLP.txt` |
| What is not covered | `COVERAGE_REPORT.md` "Unresolved" |

## Reading the Lingo state machines

Every activity follows one pattern: the frame behaviour (`FE0x_FRAME`) keeps `pFS` (current state symbol), `pNextFS`, `pFH` (frames to wait) and runs `call(pFS, me)` in `exitFrame` when `pFH` reaches 0. Sprite behaviours register with `sendSprite(0, #addChannel, #<label>, spriteNum)` and report back with `sendSprite(0, #EventDone)`. Speech: `CP_Init(me, cueName)` looks the cue up in `voice.cpd` (`[names, files, cuepointNames, cuepointFrames]`), creates the sound with `dsNewSound`, plays it on the next `exitFrame`, and fires each cue point when the frame counter reaches its frame number; a cue-point name that evaluates to a list is sent as symbols to the talking sprite (`sendSprite(pAudioCueChannel, #sym)`), otherwise it ends the talk (`pFS = pNextFS`). `RandomIndexUnit` (parent script) hands out non-repeating random indices per key.

## Mapping Lingo to native code

- A Lingo call to an Xtra method (`dsPlay(x)`) is an `extcall` in the bytecode; the projector resolves the name through the Xtra's method table (the `msgTable` text in each Xtra, quoted in `README.md`) and calls its MOA `IMoaMmXScript::Call`. The Xtra side is in `decompiled/xtra__00N.x32`.
- Builtin Lingo functions/properties are indexed by the symbol table `STR# 263`; the projector registers native handlers for them in tables (`function_pointers.csv`, e.g. 172 pointers passed to `FUN_0047749b`). The exact index -> native-address map is established by the port's tracing, not here.
