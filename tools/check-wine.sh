#!/usr/bin/env bash
# Visible Windows startup under Wine (shared rule wine-startup.md): the installer and the portable
# zip, each in its own fresh prefix, on an isolated virtual display. Desktop screenshots are taken at
# fixed times after launch, before any input. Then Play, the logo film and intro skipped with E, GM05
# from the shelf with sound, a settings change, a normal window close and a relaunch (kept setting).
#   tools/check-wine.sh RELEASE_DIR OUT_DIR [VERSION]
# Needs: wine, Xvfb, ImageMagick import (on the host when run inside a distrobox).
set -euo pipefail
rel=$(realpath "$1"); out=$(realpath -m "$2"); ver=${3:-$(node -p "require('./package.json').version")}
mkdir -p "$out"
setup="$rel/RedCat-Kleuter-In-de-Supermarkt-$ver-win-x64.exe"
zip="$rel/RedCat-Kleuter-In-de-Supermarkt-$ver-win-x64.zip"
disp=:91
# Inside a distrobox, `wine` on PATH is a wrapper that drops the caller's environment, so a
# WINEPREFIX set here would be ignored and Rick's own ~/.wine and desktop used. Every Wine call,
# Xvfb and the screenshots therefore run on the host with an explicit, minimal environment.
# Sound drivers are off (no sound on the real desktop); sound is checked in the browser checks.
if command -v distrobox-host-exec >/dev/null && [ -e /run/.containerenv ]; then H() { distrobox-host-exec "$@"; }; else H() { "$@"; }; fi
W() { local pfx=$1; shift; H env -i PATH=/usr/local/bin:/usr/bin:/bin HOME="$HOME" DISPLAY=$disp WINEPREFIX="$pfx" WINEDEBUG=-all \
  WINEDLLOVERRIDES='winepulse.drv,winealsa.drv,wineoss.drv=d;mscoree,mshtml=' "$@"; }
H sh -c "Xvfb $disp -screen 0 1280x900x24 -nolisten tcp >/dev/null 2>&1 & echo \$! > '$out/xvfb.pid'"
trap 'H sh -c "kill \$(cat \"$out/xvfb.pid\") 2>/dev/null" || true' EXIT
sleep 2
home_reg=$(stat -c %Y "$HOME/.wine/system.reg" 2>/dev/null || echo none)
guard() { # the user's own prefix must stay untouched
  local now; now=$(stat -c %Y "$HOME/.wine/system.reg" 2>/dev/null || echo none)
  [ "$now" = "$home_reg" ] || { log "ABORT: ~/.wine/system.reg changed ($home_reg -> $now)"; exit 2; }
}
fresh() { # prefix: create it and prove it exists before anything runs in it
  W "$1" wine wineboot -i >/dev/null 2>&1 || true; W "$1" wineserver -w 2>/dev/null || true
  [ -f "$1/system.reg" ] || { log "ABORT: prefix $1 was not created"; exit 2; }
  guard
}
log() { echo "$*" | tee -a "$out/wine.log"; }
log "wine: $(W /tmp wine --version 2>/dev/null)  date: $(date -Iseconds)"
log "setup: $(sha256sum "$setup")"
log "zip:   $(sha256sum "$zip")"

shots() { # name pid-pattern
  local name=$1 t0=$2
  for s in 3 6 10 15 25 40; do
    while [ $(( $(date +%s) - t0 )) -lt $s ]; do sleep 0.5; done
    H import -display $disp -window root "$out/$name-${s}s.png" 2>/dev/null || true
  done
}
run_case() { # name prefix exe
  local name=$1 prefix=$2 exe=$3
  log "== $name: $exe"
  local t0; t0=$(date +%s)
  ( W "$prefix" wine "$exe" >"$out/$name.stdout" 2>&1 & )
  shots "$name" "$t0"
}
play_case() { # name prefix exe mode: one launch with a debugging port, driven over CDP
  local name=$1 prefix=$2 exe=$3 mode=$4
  log "== $name ($mode, --remote-debugging-port)"
  ( W "$prefix" wine "$exe" --remote-debugging-port=9250 >"$out/$name.stdout" 2>&1 & )
  timeout 400 node "$(dirname "$0")/check-wine-play.mjs" 9250 "$mode" "$out/$name.png" 2>&1 | tee -a "$out/wine.log" || log "   $name: FAILED"
}
stop_prefix() { W "$1" wineserver -k 2>/dev/null || true; sleep 3; guard; }

# --- installer, in a fresh prefix, installed silently (/S) as a per-user install
p1="$out/prefix-setup"; rm -rf "$p1"
fresh "$p1"
t=$(date +%s); W "$p1" wine "$setup" /S >"$out/setup.stdout" 2>&1 || true
W "$p1" wineserver -w 2>/dev/null || true
log "installer finished in $(( $(date +%s) - t )) s"
inst=$(find "$p1/drive_c" -iname 'RedCatSupermarkt.exe' -path '*Programs*' | head -1)
log "installed: ${inst:-NOT FOUND}"
if [ -n "$inst" ]; then
  run_case setup-cold "$p1" "$inst"; stop_prefix "$p1"
  play_case setup-play "$p1" "$inst" play; stop_prefix "$p1"
  run_case setup-restart "$p1" "$inst"; stop_prefix "$p1"
  play_case setup-verify "$p1" "$inst" verify; stop_prefix "$p1"
fi

# --- portable zip, in another fresh prefix
p2="$out/prefix-zip"; rm -rf "$p2" "$out/portable"; mkdir -p "$out/portable"
(cd "$out/portable" && unzip -q "$zip")
fresh "$p2"
run_case zip-cold "$p2" "$out/portable/RedCatSupermarkt.exe"; stop_prefix "$p2"
play_case zip-play "$p2" "$out/portable/RedCatSupermarkt.exe" play; stop_prefix "$p2"
run_case zip-restart "$p2" "$out/portable/RedCatSupermarkt.exe"; stop_prefix "$p2"
play_case zip-verify "$p2" "$out/portable/RedCatSupermarkt.exe" verify; stop_prefix "$p2"
log "profiles: $(find "$p1/drive_c/users" "$p2/drive_c/users" -maxdepth 4 -type d -name "RedCat Kleuter - In de Supermarkt" 2>/dev/null | tr '\n' ' ')"
guard
log "~/.wine untouched (system.reg mtime $home_reg)"
log "done: screenshots in $out"
