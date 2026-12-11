# Third-party code

## indeo4.js: Intel Indeo Video 4 decoder

| | |
|---|---|
| File | `indeo4.js` |
| From | David Stolk's port, <https://github.com/DavidStolk/redcat-kleuter-in-de-supermarkt-port>, file `web/src/import/indeo4.js` |
| Revision | `054c2325e41cba41c0b05b4397b3bad39dba0445` |
| Licence | GNU Lesser General Public License 2.1 or later (the file's own header; the full terms and the attribution chain are in `THIRD-PARTY-LICENSES.upstream.txt`, copied unchanged from the same revision's `web/THIRD-PARTY-LICENSES.txt`) |
| Changes | None. The file is a byte-for-byte copy. |
| Used by | `../video.js`, which decodes the Davilex logo film `Dxs3.avi` (Indeo Video 4.1, `IV41`) when the recompiled projector opens it through MCI (`../../host/mci.js`) |

Why: the original projector plays the film through Windows' MCI `avivideo` device and the Indeo 4
codec, neither of which exists in a browser. The decoder is the only upstream code in this
project; nothing else of the upstream port is used (its other files carry no licence).

The LGPL lets this file be replaced by another build of it: `video.js` imports it by name, so a
changed `indeo4.js` dropped in its place is used as is.
