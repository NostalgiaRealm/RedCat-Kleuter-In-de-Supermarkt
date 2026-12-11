#!/bin/bash
# Release files for version $(package.json) into release/<version>/:
#   RedCat-Kleuter-In-de-Supermarkt-<v>-web.zip                      the site (dist/, disc folder copied)
#   RedCat-Kleuter-In-de-Supermarkt-<v>-source.tar.gz                the repository at the tag (git archive)
#   RedCat-Kleuter-In-de-Supermarkt-<v>-original-game-decompiled.tar.gz   the decompilation package as committed
#   CHANGELOG-<v>.md, BUILD-INFO-<v>.json, SHA256SUMS.txt
# Run after committing and tagging v<version>.
set -euo pipefail
cd "$(dirname "$0")/.."
v=$(node -p "require('./package.json').version")
tag="v$v"; name="RedCat-Kleuter-In-de-Supermarkt-$v"
git rev-parse -q --verify "refs/tags/$tag" >/dev/null || { echo "tag $tag missing" >&2; exit 1; }
[ -z "$(git status --porcelain)" ] || { echo "working tree not clean" >&2; exit 1; }
out="release/$v"; rm -rf "$out"; mkdir -p "$out"
npm run -s recompile >/dev/null
node tools/build.mjs
(cd dist && zip -qrX "../$out/$name-web.zip" .)
git archive --format=tar.gz --prefix="$name/" -o "$out/$name-source.tar.gz" "$tag" -- . ':!original-game-decompiled'
git archive --format=tar.gz --prefix="$name-original-game-decompiled/" -o "$out/$name-original-game-decompiled.tar.gz" "$tag" -- original-game-decompiled
cp CHANGELOG.md "$out/CHANGELOG-$v.md"
node -e "const fs=require('fs'),c=require('crypto');const h=(p)=>c.createHash('sha256').update(fs.readFileSync(p)).digest('hex');console.log(JSON.stringify({version:'$v',tag:'$tag',commit:'$(git rev-parse HEAD)',built:new Date().toISOString(),node:process.version,wasm:{file:'game/rck1.wasm',sha256:h('dist/game/rck1.wasm'),bytes:fs.statSync('dist/game/rck1.wasm').size},rck1exe:h('original-game-decompiled/original/disc/RCKSETUP/LOCAL/RCK1.exe')},null,1))" > "$out/BUILD-INFO-$v.json"
(cd "$out" && sha256sum -- *.zip *.tar.gz *.md *.json > SHA256SUMS.txt)
ls -la "$out"; cat "$out/SHA256SUMS.txt"
