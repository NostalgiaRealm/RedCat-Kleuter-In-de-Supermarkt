# Guards the user's own Wine prefix (~/.wine): nothing in this project may write to it.
#   . tools/lib/home-wine.sh; home_wine_start; ...; home_wine_check || exit 1
# When a Wine program of the user is already running in ~/.wine, a change says nothing about this project: then it only warns.
_hw_host() { if command -v distrobox-host-exec >/dev/null && [ -e /run/.containerenv ]; then distrobox-host-exec "$@"; else "$@"; fi; }
home_wine_time() { stat -c %Y "$HOME/.wine/system.reg" 2>/dev/null || echo none; }
home_wine_busy() { # a wineserver without WINEPREFIX, or with ~/.wine
  _hw_host sh -c 'for p in $(pgrep -x wineserver); do w=$(tr "\0" "\n" < /proc/$p/environ 2>/dev/null | sed -n "s/^WINEPREFIX=//p"); [ -z "$w" ] || [ "$w" = "$1/.wine" ] && echo "$p"; done; true' _ "$HOME"
}
home_wine_start() { _hw_was=$(home_wine_time); _hw_busy=$(home_wine_busy); }
home_wine_check() {
  local now; now=$(home_wine_time); [ "$now" != "$_hw_was" ] || return 0
  if [ -n "$_hw_busy" ]; then echo "note: ~/.wine changed, in use by the user before this started (wineserver $_hw_busy)"; _hw_was=$now; return 0; fi
  echo "~/.wine changed ($_hw_was -> $now)" >&2; return 1
}
