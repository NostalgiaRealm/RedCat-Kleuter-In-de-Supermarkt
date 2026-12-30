# Hidden and unused content

Nothing on the disc can be offered as extra play: what is unused has no screen or no data. The port therefore has no developer section.

How this was found: `original-game-decompiled/director/handler_xref.csv` (every handler against the score and all calls), and every WAV, AVI and BMP under `RCKSETUP/` against the text of all 168 scripts, the cue tables and the INI and CPD files. Read from the files; nothing was run.

## Keys, cheats and debug switches

None. No script reads a key, and no script or INI entry has a debug or cheat switch. `DATA\DREF.ini` holds only the default level, help and volumes; levels 1 to 3 are all on the options screen.

## Leftover scripts

| Item | Where | State | In the port |
|---|---|---|---|
| `OPT_SLD_VOICE`, a slider for the speech volume | MENU, script 46 | In no score frame. Needs a slider sprite and `Test.wav`; the options screen has two sliders, music and effects | No |
| `OPT_RCUL_OOG`, RedCat's eyes on the options screen | MENU, script 51 | In no score frame | No |
| `FE01_FRAME`, a copy of Gatenkaas' frame script | MENU, script 33 | In no score frame; the activity itself is GM01 | No |
| `Button`, `FS_START`, `ZZZ` (beeps on a click) | MAIN | An older button and placeholders | No |
| 19 scripts that each play one intro sound | INTRO | INTRO's frame script plays them itself | Nothing missing |
| `showBehaviors`, `getScriptName`, `setIMGMEMNAMES`, `setregP`, `showNiveau`, `FrameRate_System1/2` | several | Authoring helpers; no call | No |

## Unused sounds

23 effect sounds (no speech) are named nowhere:

| Folder | Files |
|---|---|
| `FE_00` (menu) | `BTN_01`, `BTN_02` |
| `FE_01` (Gatenkaas) | `KAAS_01`, `LOOSE2`, `WIN2`, `MXZF_02`, `MXZF_03` |
| `FE_02` (Flessenpret) | `FX_GK_8`, `LBIN`, `LBIN_02`, `ZOEF_01`, `ZOEF_02`, `MXZF_02`, `MXZF_03` |
| `FE_03` (Kassakraken) | `BLKN_02` |
| `FE_04` (Snoeptroep) | `LLFT_01`, `LLFT_02`, `LLGD_01`, `LLGD_02`, `MXZF_02`, `MXZF_03` |
| `FE_05` (Welke letter ontbreekt) | `MXZF_02`, `MXZF_03` |

The reverse also occurs: 287 of RedCat's word recordings are listed but not on the disc ([functional-parity.md](functional-parity.md#differences-from-the-original)). Unused pictures were not searched for.
