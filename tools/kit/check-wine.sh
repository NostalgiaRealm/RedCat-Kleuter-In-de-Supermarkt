#!/usr/bin/env bash
# The Windows installer and portable zip under Wine, side by side: each in its own new prefix on its own hidden display.
# Per package: two cold starts photographed on the desktop before any input, then the play-through, closed, and played again.
#   quiet-audio tools/kit/check-wine.sh SETUP.exe PORTABLE.zip NEW_OUT_FOLDER [node options for check-app, such as --game FILE]
# Look at the pictures NAME-cold-*.png afterwards: the first screen has to be visible. "blank" marks a picture of one colour.
set -euo pipefail
kit=$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd); setup=$(realpath "$1"); zip=$(realpath "$2"); out=$3; shift 3; extra=("$@")
[ ! -e "$out" ] || { echo "choose a new folder" >&2; exit 2; }; mkdir -p "$out"; out=$(realpath "$out")
exe=$(node --input-type=module -e 'const { game } = await import(process.argv[1]); console.log(game.app.windows)' "$kit/lib.mjs" "${extra[@]}")
# Inside a distrobox `wine` can be a wrapper that drops the environment, and would then use ~/.wine and the real desktop.
if [ -e /run/.containerenv ] && command -v distrobox-host-exec >/dev/null; then H() { distrobox-host-exec "$@"; }; else H() { "$@"; }; fi
. "$kit/home-wine.sh"; home_wine_start; pids=()
trap 'for p in "$out"/*/xvfb.pid; do [ -f "$p" ] && H kill "$(cat "$p")" 2>/dev/null; done; true' EXIT
seen() { # is there anything to see in this photograph of the desktop?
  case $(H identify -format '%[fx:standard_deviation>0.02?1:0]' "$1" 2>/dev/null) in 1) echo picture ;; 0) echo blank ;; *) echo "no photograph" ;; esac
}
one() { # name package
  local name=$1 pkg=$2 d="$out/$1" n pfx t0 prog port bad=0; mkdir -p "$d"; pfx="$d/prefix"
  for n in $(seq "$3" 2 "$(($3 + 38))"); do [ -e "/tmp/.X11-unix/X$n" ] || H test -e "/tmp/.X11-unix/X$n" || break; done; port=$((9200 + n))
  H sh -c 'Xvfb ":$1" -screen 0 1280x900x24 -nolisten tcp >/dev/null 2>&1 & echo $! > "$2"' _ "$n" "$d/xvfb.pid"; sleep 1.5
  W() { H env -i PATH=/usr/local/bin:/usr/bin:/bin HOME="$HOME" DISPLAY=":$n" WAYLAND_DISPLAY=/nonexistent WINEPREFIX="$pfx" WINEDEBUG=-all WINEDLLOVERRIDES='winepulse.drv,winealsa.drv,wineoss.drv=d;mscoree,mshtml=;winemenubuilder.exe=d' "$@"; }
  say() { echo "[$name] $*" | tee -a "$out/log.txt"; }
  stop() { W wineserver -k 2>/dev/null || true; sleep 2; }
  say "$(sha256sum "$pkg" | cut -c1-64) $(basename "$pkg") $(W wine --version 2>/dev/null)"
  W wine wineboot -i >/dev/null 2>&1 || true; W wineserver -w || true; [ -f "$pfx/system.reg" ] || { say "FAIL: no prefix"; return 1; }
  if [[ "$pkg" == *.zip ]]; then mkdir "$d/portable"; (cd "$d/portable" && unzip -q "$pkg"); prog=$(find "$d/portable" -name "$exe" | head -n 1)
  else W wine "$pkg" /S >"$d/setup.txt" 2>&1 || true; W wineserver -w || true; prog=$(find "$pfx/drive_c" -name "$exe" | head -n 1); fi
  [ -n "$prog" ] || { say "FAIL: $exe not found"; return 1; }
  for start in 1 2; do
    t0=$(date +%s%N); W wine "$prog" >"$d/cold-$start.txt" 2>&1 &
    for at in 3 6 10 15; do
      while [ $((($(date +%s%N) - t0) / 1000000000)) -lt $at ]; do sleep 0.2; done
      H import -display ":$n" -window root "$d/cold-$start-${at}s.png" 2>/dev/null || true
      say "cold start $start, $at s: $(seen "$d/cold-$start-${at}s.png")"
    done
    [ "$(seen "$d/cold-$start-15s.png")" = picture ] || { say "FAIL: nothing visible after 15 s"; bad=1; }
    stop
  done
  for visit in first again; do
    W wine "$prog" --remote-debugging-port=$port >"$d/$visit.txt" 2>&1 &
    timeout 400 node "$kit/check-app.mjs" "${extra[@]}" --cdp $port --visit $visit --out "$d/play" 2>&1 | sed "s/^/[$name] /" | tee -a "$out/log.txt" || bad=1
    stop
  done
  return $bad
}
one setup "$setup" 90 & pids+=($!); one zip "$zip" 91 & pids+=($!)
failed=0; for p in "${pids[@]}"; do wait "$p" || failed=1; done
home_wine_check || failed=1
[ $failed = 0 ] && echo "wine: passed, look at the cold start pictures in $out" || echo "wine: FAILED, see $out/log.txt"; exit $failed
