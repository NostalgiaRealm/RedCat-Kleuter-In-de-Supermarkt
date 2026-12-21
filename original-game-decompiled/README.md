# RedCat Kleuter – In de Supermarkt (Davilex, 2000, Dutch PC CD-ROM): decompilation package

Complete static decompilation of the disc dump `rcsupermarkt` (`SUPRMRKT.bin`/`.cue`, one MODE1/2352 track). Both layers of the program are covered: the native x86 code (Director 6.5 projector, its embedded modules, the three Xtras, launchers and installer) and the authored Director content (9 movies, 168 Lingo scripts, 1,074 handlers, scores, casts, palettes, bitmaps, audio cues). Counts and checks are in `COVERAGE_REPORT.md`; every file with its SHA-256 is in `MANIFEST.csv`.

**Honesty note.** Everything under `decompiled/` is Ghidra-generated pseudocode and analysis tables. Everything under `director/*/projectorrays/*.ls` is Lingo *reconstructed by ProjectorRays* from the compiled bytecode; the `.lasm` files are the bytecode itself, listed with offsets. No authoring source exists on the disc: the movies are protected (`.dxr`, script text stripped; the `scriptText` field of every script member is empty) and there is no buildable original project. The only original "source-like" texts on the disc are `DREF.ini`, the six `voice.cpd` cue tables (Lingo list literals read at run time) and `LEESMIJ.HLP`. Names such as `FUN_00401000`, `param_1` are tool placeholders. Lingo names (handlers, properties, globals, symbols) are the original ones: they are stored in each movie's `Lnam` table.

## Edition and hashes

| item | SHA-256 |
|---|---|
| `RedCat Kleuter - In de Supermarkt (2000, PC) - Disc image - rcsupermarkt.7z` | `c39e24ab2bf3f860c40383b21d4b9cf695b12f9994327a57013042da189c509d` |
| `SUPRMRKT.bin` (267,335,376 bytes, 113,663 raw sectors) | `a7a0a880c2ecb273b116f7c11fc92ded35bebf69e2192d91b10492dee0223a6b` |
| `SUPRMRKT.cue` (`FILE "SUPRMRKT.bin" BINARY / TRACK 01 MODE1/2352 / INDEX 01 00:00:00`) | `4af4e7f3061f28aa91af44e2ca6e72ad2de19c4f6283c7bcbd5a36a60fb1f959` |
| `RCKSETUP/LOCAL/RCK1.exe` | `3c5025b9e0e6a54b903620eec9e3e6bb7946f57480e331b0fa3a6ef80e11118c` |

The archive and the image are kept unchanged and read-only in `../original/archive/` (with the dumper's photos `1.jpg`, `2.jpg`, `b.jpg`). A second dump lies beside it in the source folder: `… - Disc image - Redcat Kleuter in de Supermarkt.7z` (SHA-256 `2c5f8c55fa2a54669d8954e03cc51f92cf279906c768ce64db82d468d6e02976`) holds `Redcat Kleuter supermarkt.iso` (232,144,896 bytes, SHA-256 `982dadabe6ff2ae819798b0913527944ec78d131b9f1e477554c0972834cbbb0`). It is not a different edition: compared on 2026-12-21, its 4,034 files match this disc's 4,034 files in path, name casing, size and SHA-256 without exception. Only the image differs: volume label `Redcat Kleuter` instead of `SUPRMRKT`, created 2012-01-21 by `MagicISO v5.2` (a rebuilt ISO), where this dump's volume is dated 2000-12-19. The port uses `rcsupermarkt`; nothing in it depends on which of the two is read. The hashes of every disc file are in `inventory/all_files.csv`.

## Folder map

| folder | content |
|---|---|
| `original/disc/` | The ISO 9660 file tree of `SUPRMRKT.bin`, extracted byte for byte with the original names and casing (4,034 files). The port reads its game data from here. |
| `extracted/projector-overlay/` | `RCK1.exe`'s overlay split into its parts (`LAYOUT` in `overlay.json`): `pj95_header.bin`, `asifont.map`, `asiport.rsr`, `projectr.rsr`, `xobglu16.dll`, `xobglu32.dll`, `appl_map.XFIR`, `STUP_BLANK.dir.raw` (stored bytes) and `STUP_BLANK.dir` (DERIVED: offsets rebased so standalone tools can read it), `RCK1_pe_image.exe` (PE image without overlay). `*.rsr.d/` hold every Mac resource of the two resource files (`index.csv`, `.bin`, decoded `STR#` text). |
| `extracted/setup.exe__wise/`, `extracted/wise-scripts/` | Payload streams of the Wise installer `setup.exe` and the strings of its install script (the installed layout, see below). |
| `inventory/` | `all_files.csv` (every file, size, SHA-256), `modules.csv/json` (every unique MZ module: id, group, role, analysis scope, version info, all locations), audio tables (`audio_cues.csv`, `audio_literals.csv`, `audio_files.csv`, `audio_summary.json`). |
| `decompiled/<module-id>/` | Per decompiled native module: `disassembly.asm` (address-labelled listing of the whole image), `decompiled.c` and `functions/*.c` (pseudocode), `functions.csv`, `calls.csv`, `data_refs.csv`, `strings.csv`, `symbols.csv`, `imports.csv`, `exports.csv`, `sections.csv`, `relocations.csv`, `code_data_map.csv`, `code_gaps.csv`, `function_pointers.csv` (callbacks, vtables, dispatch tables), `resources/`, `summary.json`, `MODULE.md`. |
| `analysis-projects/<module-id>/` | Reusable Ghidra 12.1.4 projects. |
| `director/<MOVIE>/` | Per Director movie: `projectorrays/` (ProjectorRays output: `<MOVIE>/casts/Internal/*.ls` reconstructed Lingo, `*.lasm` bytecode listings with offsets, `chunks/*.bin` raw chunks and `*.json` parsed chunks, an unprotected `.dir` copy), and the tables of `scripts/director/d6movie.py`: `movie.json`, `chunks.csv`, `members.csv/json`, `scripts.csv`, `handlers.csv`, `names.csv`, `score.json`, `score_frames.csv`, `labels.csv`, `media/` (PNG per bitmap with its cast palette, palette JSON). |
| `director/` (top) | `movies.csv`, `handlers_all.csv` (all 1,074 handlers), `handler_xref.csv` (reachability and callers of each), `calls.csv` (all 3,868 call sites), `xtra_usage.csv`, `crosscheck.json` (ProjectorRays vs. `d6movie.py`). |
| `docs/original-documentation/` | `LEESMIJ.HLP.txt`, the text of the disc's Dutch help file (20 topics). |
| `scripts/` | Everything needed to repeat the analysis (below). |
| `logs/` | Ghidra console logs and job records, tool output. |

## What every executable and extension on the disc does

| file | what it is | role in the game |
|---|---|---|
| `Autorun.inf` | `open=autorun.exe`; `[Application Info] Appname=RCK1 … Execute=setup.exe AppWindowName=RCK1` | disc insert → `Autorun.exe` |
| `Autorun.exe` | Davilex CD-ROM AutoRun program (Delphi). Reads `Autorun.inf [Application Info]` (`GetPrivateProfileStringA`), looks for a window `AppWindowName` (`FindWindowA`), reads `Software\Davilex` keys and starts `Execute` (`setup.exe`) with `ShellExecuteA` (imports and strings; the branch logic was not traced further) | launcher only |
| `setup.exe` | Wise Installation System STUB32 installer "Redcat Junior 1" (Dutch UI). Installs to `Program Files\Davilex\RCK1` (`%MAINDIR%`): `RCK1.exe`, `Dxs3.avi`, `*.dxr`, `Data2\*.wav`, `XTRAS\00?.x32`; the optional component copies `DATA\` as well. Writes `Software\Davilex\RCK1\…`, `Software\Davilex\Shared`, Start-menu shortcuts, `UNINST32.EXE`+`.INI` to `Davilex\Shared`, `InetWH32.dll` to the system folder | installer only |
| `RCKSETUP/LOCAL/RCK1.exe` | Macromedia Director 6.5r1 32-bit projector (`Projectr.skl`). The complete Director runtime (score engine, Lingo VM, cast/media loaders, MacroMix sound mixer, MCI video, Xtra/MOA host) is linked statically; no relocation table; image base 0x00400000. Its overlay (`PJ95`) carries: `asifont.map` (Mac→Windows font map), `asiport.rsr` (Mac toolbox port resources: international tables, cursors, palettes), `projectr.rsr` (projector resources: the 755-entry Lingo symbol table `STR# 263`, alerts, dialogs, cursors, palettes), `xobglu16.dll` + `xobglu32.dll` (XObject 16/32-bit thunk glue, used only if a movie opens a 16-bit XObject; this game does not), and the startup movie `STUP_BLANK.dir` (authored as `D:\RCKSETUP_23_10\STUP_BLANK.dir`; its only script does `go(1, "MAIN")`) | **runs the whole game** |
| `RCKSETUP/LOCAL/XTRAS/001.x32` | DirectOS Xtra 1.2.2 (DirectXtras LLC): OS services. Used: `ReadINI`, `GetDriveType`, `SetCursorPos`, `KeysBlock`, `KeysUnBlock` | CD/INI check, cursor clamping, key blocking |
| `RCKSETUP/LOCAL/XTRAS/002.x32` | DirectSound Xtra 1.3 (Tomer Berda / Hed Arzi): WAV playback through DirectSound (`DirectSoundCreate`). Used: `dsOpen/Close`, `dsNewSound`, `dsDelSound`, `dsPlay`, `dsStop`, `dsSetVolume`, `dsSetLoop`, `dsIsPlaying`, `dsSetPosition` | **all speech, music and sound effects** |
| `RCKSETUP/LOCAL/XTRAS/003.x32` | Macromedia FileIO Xtra (18 Apr 1997). Used: `openFile`, `readFile`, `closeFile` | reads each `voice.cpd` |
| `RCKSETUP/LOCAL/*.dxr` | Protected Director 6 movies: `MAIN` (CD check, logo video, stop dialog), `INTRO`, `MENU` (menu, options, stop), `GM01`-`GM05` (the five activities) | content |
| `RCKSETUP/LOCAL/Dxs3.avi` | Davilex logo video, Indeo Video 4.1 (`IV41`), played by MAIN's digital-video member `Video` through MCI | content |
| `RCKSETUP/LOCAL/Data2/*.wav` | music (`MUSIC_IN`, `MUSIC_MN`, `MUSIC_G1`-`G5`) and intro speech/effects | content |
| `RCKSETUP/DATA/DREF.ini` | `[DREF] REF=DAVI199901` (the disc marker MAIN looks for) and default settings per section; the comments name the activities | content/config |
| `RCKSETUP/DATA/FE_0x/…` | speech (`VOICE`/`VOICEM` + `voice.cpd`) and effects (`SNDFX`) per activity; `Fe_00` is menu/options | content |
| `LEESMIJ.HLP`, `.GID`, `leesmij.cnt` | Dutch WinHelp troubleshooting/readme file | documentation |
| `dxsetup/` | Microsoft DirectX 6.1 redistributable (`DXSETUP.EXE`, DLLs, VxDs, INFs, 16-bit drivers; 951 modules) | vendor redistributable, not used by the port |
| `Helpdesk/Drivers (DirectX)/` | DirectX 6.0/6.1 installers (core, Dutch, English, end-user) | vendor redistributable |
| `Helpdesk/Drivers (MultiMedia)/` | `Indeo.exe` (Intel Indeo codec installer, PackageForTheWeb), Windows Media Player 6.x installers | vendor redistributable |
| `Helpdesk/Drivers (Sound)/…` | sound-card driver self-extractors (Avance Logic, Aztech, Creative, ESS, Logitech, OPTi, Philips, SRS, Sound Vision, Trust, Yamaha) | vendor redistributable |

Every module, its version resource and its role are listed in `inventory/modules.csv`.

## Program flow (from the code and data)

1. `RCK1.exe` starts, maps its overlay, loads `XTRAS\*.x32`, opens the embedded `STUP_BLANK.dir` (15 fps). Its behaviour (`BehaviorScript 1`) jumps to `go(1, "MAIN")`.
2. `MAIN.dxr` (15 fps), frame 1 `CheckScript`: after 24 frames reads `NOCD.ini [KOOP] DIE`; normally it scans drives `A:`-`Z:` with `GetDriveType = 5` (CD-ROM) for `\rcksetup\DATA\DREF.ini` whose `[DREF] REF` equals `DAVI199901`; sets `#PATH_DATA` to the first match, else to the installed `DATA\` if present ("max install"); without either it shows label `NOCD` (Stop/Opnieuw). `initAppSettings` fills the global property list `gAppSettings` (volumes, paths per section, help on, level 1). Label `START`: frame script `Video Frame` plays member `Video` (`Dxs3.avi`) in channel 120 if `the videoForWindowsPresent`; a mouse-down (`on idle`) or the end of the movie (`movieTime = duration`) goes to `INTRO`.
3. `INTRO.dxr` (12 fps, 1,001 score frames): the animated introduction with `Data2` speech and music.
4. `MENU.dxr` (12 fps): label `MENU` (frame 2, `MNU_FRAME`): RedCat on a store map; buttons in sprite channels 4-8 start the activities in the order `GM01`…`GM05` (`MNU_FRAME.fadeOut`: `go(1, getAt(["GM01","GM02","GM03","GM04","GM05"], pSelected_GameID))`), channel 9 options, channel 10 stop. Label `OPTIONS` (frame 4, `OPT_FRAME`): player level (difficulty) 1-3, help on/off, music and effects sliders. Label `END` (frame 6, `FRAME_END`): stop confirmation.
5. `GM01`-`GM05` (12 fps, 5 frames each except GM03 with 75): each activity is a state machine in its frame behaviour (`FE0x_FRAME`) driven by `exitFrame` (`call(pFS, me)`), sprites with their own behaviours, speech cues from `voice.cpd` with cue points counted in frames, `RandomIndexUnit` for non-repeating random choices. `BTN_BACK` returns to `MENU`.

The five activities, in menu order (names from the `DREF.ini` section comments, sections `FE01`-`FE05`): **Gatenkaas**, **Flessenpret**, **Kassakraken**, **Snoeptroep**, **Welke letter ontbreekt**. The menu shows no title text; each title is spoken (`Fe_00\Audio\VOICE\MNU_SP01`-`05.wav`, not transcribed here).

Persistence: no script writes a file, an INI entry or the registry (`xtra_usage.csv`: only `ReadINI`, `openFile/readFile/closeFile`). Level, help, volumes and the GM02/GM05 word-list positions (`#GM5_WL_IDX_L1`… in `gAppSettings`) live only for the running session; every start begins from the defaults in `initAppSettings`.

## Known media gap (GM05)

`FE_05\AUDIO\VOICE\voice.cpd` lists 1,187 cues. 287 of them name files that are not on this disc: every RedCat ("RC") word-list recording from `WL\05RC111B.wav` up, i.e. `05RC111B`, `05RC112A/B` … `05RC153A/B`, `05RC201A/B` … `05RC253A/B`, `05RC301A/B` … `05RC353A/B` (list: `inventory/audio_cues.csv`, `exists=False`). The Brutus ("BR") and Max ("MX") sets are complete. `CP_Init` (FE05_FRAME) creates the sound with `dsNewSound(path & file, 0)` without checking the result; its cue points are counted in frames by `exitFrame`, not by the sound, so the game's timing does not depend on the file. What the DirectSound Xtra does with a missing file is native behaviour (`decompiled/xtra__002.x32`) and is checked at run time by the port.

## Handlers outside the normal route

`director/handler_xref.csv` classifies every handler: event handler, called by name, dispatched by `#symbol` (the game's state machines run `call(pFS, me)` and `sendSprite(ch, #name)`), attached in the score, constructor. 17 handlers have no static reference and 94 belong to score scripts that are not placed in any score frame. They are kept in the decompilation and are the following:

- MAIN: `Button` (8 handlers, an older button behaviour; the score uses `BTN`), script 7 (`FS_START` → `go(1,"START")`), `ZZZ` (beeps on click; placeholder frame), `Class_Cursor.setState_Select`.
- INTRO: the 19 one-handler scripts named after intro WAVs (`Bintr_001` … `RCZF_03`, `on play`); INTRO's frame logic plays the WAVs itself.
- MENU: `FE01_FRAME` (a 40-handler copy of GM01's frame script left in the menu cast), `OPT_SLD_VOICE` (a speech-volume slider never placed on the options screen: speech volume cannot be changed in this release), `OPT_RCUL_OOG` (RedCat's eyes on the options screen, not placed), `M_Movie.showNiveau`.
- GM01: `Handlers.getScriptName/showBehaviors/makeRandomList_1/ShuffleList`, `List_Handlers.ShuffleList` (debug/unused helpers). GM02: `devcode.setIMGMEMNAMES` (authoring helper), `FrameRate_System1/2`. GM03: `setregP` (authoring helper). GM04: `FE04_BC_CONT`. GM05: `Handlers.getLetterList/getLetterListNotInWord`. Every activity: `Class_Cursor.setState_Select`, `RandomIndexUnit.add` is referenced through `add(pRIU, …)` (method call on an instance; the static classifier lists it as unreferenced because the call is the generic `add`).

## Installed (CD versus hard disk) layout

Running from the CD: the projector and movies are in `X:\RCKSETUP\LOCAL\`, data in `X:\RCKSETUP\DATA\` (`#PATH_DATA`). After `setup.exe`: `%MAINDIR%` = `C:\Program Files\Davilex\RCK1\` holds `RCK1.exe`, `Dxs3.avi`, `*.dxr`, `Data2\`, `XTRAS\` (and `DATA\` with the optional component); `the pathName` of the movies is then `%MAINDIR%`, `DATA2\` is resolved against it (`initAppSettings`), and `DATA\` comes from the CD unless it was installed. Paths are written in mixed case in the Lingo (`"DATA2\"`, `"FE_01\AUDIO\VOICEM\"`) while the disc has `Data2`, `Fe_00`, `VoiceM`: Windows resolves them case-insensitively, and so must the port.

## How to find things

- A native function at address A: `python3 scripts/lookup.py game__RCK1.exe 0x0047749b` (prints name, range and pseudocode file); callers: `python3 scripts/callers.py game__RCK1.exe 0x0047749b`. The whole listing is `decompiled/<id>/disassembly.asm` (search for the address).
- A Lingo handler: `grep -i ',FS_CHECK,' director/handlers_all.csv` gives movie, script number, cast member, its bytecode offset in the `Lscr` chunk and in the movie file; the text is in `director/<MOVIE>/projectorrays/<MOVIE>/casts/Internal/<ScriptType> <member> - <name>.ls`, the bytecode with offsets in the `.lasm` of the same name.
- A cue: `grep ',05BRATA1,' inventory/audio_cues.csv` gives the file, whether it exists, its cue points and frames.
- A cast member: `director/<MOVIE>/members.csv` (number, type, name, size, registration point, palette, chunk section and file offset); the picture is `director/<MOVIE>/media/<number>_<name>.png`.
- Where a handler runs: `director/<MOVIE>/score_frames.csv` lists, per frame and channel, the member and the behaviours (`castLib:member`); frame labels are in `labels.csv`.
- What calls a handler or an Xtra method: `director/calls.csv` (movie, script, handler, bytecode offset, callee).

## Repeat the analysis

Needs: `python3`, `7z`, Ghidra 12.1.4 (`~/.local/bin/ghidra-headless`) with JDK 21+, the analysis Python with `pefile` and `capstone` (`~/.local/share/reverse-engineering/python-analysis/bin/python`, written `$PY` below), ProjectorRays (built from <https://github.com/ProjectorRays/ProjectorRays> commit `dbd7f75`, in `../reference/ProjectorRays/build/`). From this folder:

```bash
python3 -I scripts/bin_to_iso.py ../original/archive/SUPRMRKT.bin /tmp/SUPRMRKT.iso && 7z x -y -ooriginal/disc /tmp/SUPRMRKT.iso
python3 -I scripts/extract_projector.py original/disc/RCKSETUP/LOCAL/RCK1.exe extracted/projector-overlay
python3 -I scripts/rsrc_dump.py extracted/projector-overlay/projectr.rsr extracted/projector-overlay/projectr.rsr.d
python3 -I scripts/rsrc_dump.py extracted/projector-overlay/asiport.rsr extracted/projector-overlay/asiport.rsr.d
python3 -I scripts/wise_extract.py original/disc/setup.exe extracted/setup.exe__wise
python3 -I scripts/wise_script_strings.py extracted/setup.exe__wise/WiseScript.bin extracted/wise-scripts/setup.WiseScript.strings.txt
$PY -I scripts/build_modules.py . && python3 -I scripts/assign_module_ids.py .
python3 -I scripts/run_ghidra_batch.py . --jobs 4
$PY -I scripts/extract_module_metadata.py . && $PY -I scripts/native_extras.py .
python3 -I scripts/director/run_all.py . ../reference/ProjectorRays/build/projectorrays
python3 -I scripts/director/xref.py .
python3 -I scripts/audio_inventory.py .
python3 -I scripts/winhelp_to_text.py original/disc/LEESMIJ.HLP docs/original-documentation/LEESMIJ.HLP.txt docs/original-documentation/hlp-pictures
python3 -I scripts/build_coverage.py .
```

`scripts/ghidra/*.java`, `run_ghidra_batch.py`, `extract_module_metadata.py`, `build_modules.py`, `wise_*.py`, `winhelp_to_text.py`, `lookup.py`, `callers.py` come from the Maisy's Playhouse decompilation (same author, same toolchain) and were adapted; the rest was written for this title.

## Upstream comparison

The browser port by David Stolk (<https://github.com/DavidStolk/redcat-kleuter-in-de-supermarkt-port>, revision `054c2325e41cba41c0b05b4397b3bad39dba0445`) was read for comparison only. `d6movie.py` was written from the file formats (ScummVM's documented layouts) and checked against this disc; its member, score and label decoding agrees with upstream's `web/src/import/director.js` structure (6 main channels × 24 bytes, 24-byte sprite records, delta-compressed frames, behaviour lists in the score's detail entries). No upstream code is part of this package.
