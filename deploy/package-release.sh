#!/bin/bash
# Release files for version $(package.json) into release/<version>/, all from one clean, tagged
# revision:
#   RedCat-Kleuter-In-de-Supermarkt-<v>-web.zip            the site (dist/, disc folder copied)
#   RedCat-Kleuter-In-de-Supermarkt-<v>-win-x64.exe / .zip  Windows installer and portable zip
#   RedCat-Kleuter-In-de-Supermarkt-<v>-linux-x86_64.AppImage, -linux-x64.tar.gz
#   RedCat-Kleuter-In-de-Supermarkt-<v>-mac-x64.zip / -mac-arm64.zip   unsigned
#   RedCat-Kleuter-In-de-Supermarkt-<v>-source.tar.gz                    the repository at the tag
#   RedCat-Kleuter-In-de-Supermarkt-<v>-original-game-decompiled.tar.gz  the decompilation package
#   CHANGELOG-<v>.md, BUILD-INFO-<v>.json, SHA256SUMS.txt
# Run after committing and tagging v<version>.
set -euo pipefail
cd "$(dirname "$0")/.."
v=$(node -p "require('./package.json').version")
tag="v$v"; name="RedCat-Kleuter-In-de-Supermarkt-$v"
git rev-parse -q --verify "refs/tags/$tag" >/dev/null || { echo "tag $tag missing" >&2; exit 1; }
[ "$(git rev-parse HEAD)" = "$(git rev-parse "$tag^{commit}")" ] || { echo "HEAD is not $tag" >&2; exit 1; }
[ -z "$(git status --porcelain)" ] || { echo "working tree not clean" >&2; exit 1; }
out="release/$v"; rm -rf "$out" release/*-unpacked release/mac* release/*.AppImage release/*.exe release/*.zip release/*.tar.gz
mkdir -p "$out"
npm run -s recompile >/dev/null
node tools/build.mjs
(cd dist && zip -qrX "../$out/$name-web.zip" .)
# electron-builder looks for Wine (for signing on Linux) even with nothing to sign; a container's
# `wine` wrapper would then start Rick's default ~/.wine. Hide it: nothing here needs Wine.
nowine=$(mktemp -d); printf '#!/bin/sh\nexit 127\n' > "$nowine/wine"; chmod +x "$nowine/wine"; cp "$nowine/wine" "$nowine/wine64"
export PATH="$nowine:$PATH"
npx electron-builder --linux --x64 --publish never
npx electron-builder --win --x64 --publish never
# electron-builder refuses macOS output under a path with parentheses (this checkout's): build in a
# temporary folder, then zip with the framework's symbolic links kept (tools/zip-mac.mjs)
mac=$(mktemp -d); trap 'rm -rf "$mac" "$nowine"' EXIT
npx electron-builder --mac --publish never -c.directories.output="$mac"
node tools/zip-mac.mjs "$mac"
cp release/"$name"-win-x64.exe release/"$name"-win-x64.zip release/"$name"-linux-x86_64.AppImage release/"$name"-linux-x64.tar.gz "$out/"
cp "$mac"/"$name"-mac-*.zip "$out/"
git archive --format=tar.gz --prefix="$name/" -o "$out/$name-source.tar.gz" "$tag" -- . ':!original-game-decompiled'
git archive --format=tar.gz --prefix="$name-original-game-decompiled/" -o "$out/$name-original-game-decompiled.tar.gz" "$tag" -- original-game-decompiled
cp CHANGELOG.md "$out/CHANGELOG-$v.md"
w="dist/v/$v/game/rck1.wasm"
node -e "const fs=require('fs'),c=require('crypto');const h=(p)=>c.createHash('sha256').update(fs.readFileSync(p)).digest('hex');console.log(JSON.stringify({version:'$v',tag:'$tag',commit:'$(git rev-parse HEAD)',built:new Date().toISOString(),node:process.version,electron:require('electron/package.json').version,wasm:{file:'v/$v/game/rck1.wasm',sha256:h('$w'),bytes:fs.statSync('$w').size},rck1exe:h('original-game-decompiled/original/disc/RCKSETUP/LOCAL/RCK1.exe'),signed:false},null,1))" > "$out/BUILD-INFO-$v.json"
(cd "$out" && sha256sum -- *.zip *.exe *.AppImage *.tar.gz *.md *.json > SHA256SUMS.txt)
ls -la "$out"; cat "$out/SHA256SUMS.txt"
