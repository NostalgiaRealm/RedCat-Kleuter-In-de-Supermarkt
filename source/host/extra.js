// Win32 calls that RCK1.exe (the Director 6.5 projector) and its three Xtras import beyond what the
// Maisy host carried. Each one is answered as a Windows 95 machine with the game installed would;
// calls the title never reaches stay unbound (they throw "Host function not implemented").

export function installExtra(m, host) {
  const { u8, u16, u32 } = m;
  const K = 'KERNEL32.DLL!';
  const handles = host.handles;
  const profile = new Map();          // WIN.INI: never present, the projector only reads defaults

  // --- kernel32 -----------------------------------------------------------------
  m.api(K + 'GlobalCompact', 1, () => 16 << 20);
  m.api(K + 'GetCurrentProcessId', 0, () => 0x0000FFF1);
  m.api(K + 'FreeResource', 1, () => 0);
  m.api(K + 'OutputDebugStringA', 1, (p) => { if (host.traceDebug) host.log('debug: ' + m.cstr(p)); });
  m.api(K + 'IsDBCSLeadByte', 1, () => 0);
  m.api(K + 'lstrlenW', 1, (p) => { if (!p) return 0; let n = 0; while (u16[(p >> 1) + n]) n++; return n; });
  m.api(K + 'GetProfileStringA', 5, (sec, key, def, buf, n) => {
    const v = profile.get((sec ? m.cstr(sec) : '') + '|' + (key ? m.cstr(key) : ''));
    return m.writeCStr(buf, v !== undefined ? v : (def ? m.cstr(def) : ''), n);
  });
  m.api(K + 'GetProfileIntA', 3, (sec, key, def) => def);
  m.api(K + 'WriteProfileStringA', 3, (sec, key, val) => {
    profile.set(m.cstr(sec) + '|' + (key ? m.cstr(key) : ''), val ? m.cstr(val) : '');
    return 1;
  });
  m.api(K + 'GetDateFormatA', 6, (lcid, flags, pst, fmt, buf, n) => {
    const t = new Date(host.wallClockMs());
    const s = String(t.getUTCDate()).padStart(2, '0') + '-' + String(t.getUTCMonth() + 1).padStart(2, '0') + '-' + String(t.getUTCFullYear() % 100).padStart(2, '0');
    if (!n) return s.length + 1;
    return m.writeCStr(buf, s, n) + 1;
  });
  m.api(K + 'OpenProcess', 3, () => 0);
  m.api(K + 'ReadProcessMemory', 5, () => 0);
  m.api(K + 'CreateSemaphoreA', 4, (sec, initial, max) => host.newHandle({ type: 'semaphore', count: initial, max }));
  m.api(K + 'ReleaseSemaphore', 3, (h, n, prev) => {
    const s = handles.get(h);
    if (!s) return 0;
    if (prev) u32[prev >> 2] = s.count;
    s.count = Math.min(s.max, s.count + n);
    return 1;
  });

  // --- ole32 ------------------------------------------------------------------------
  // CoCreateInstance is asked for CLSID_ShellLink (00021401-..., resolving .lnk paths, 0x508890 and
  // 0x4bbffe) and for class e78f7620-96cb-11cf-a00b-444553540000 (MacroMix, 0x51e64b, 0x51e9ba).
  // Neither is needed to play the title from its own folder: both are answered "class not
  // registered", after which the callers take their fallback paths.
  const O = 'OLE32.DLL!';
  m.api(O + 'CoInitialize', 1, () => 0);
  m.api(O + 'CoUninitialize', 0, () => 0);
  m.api(O + 'CoCreateInstance', 5, (clsid, outer, ctx, iid, ppv) => {
    if (ppv) u32[ppv >> 2] = 0;
    if (host.traceWin) host.log('CoCreateInstance ' + guid(clsid) + ' -> REGDB_E_CLASSNOTREG');
    return 0x80040154 | 0;
  });
  const guid = (p) => {
    const h = (v, n) => (v >>> 0).toString(16).padStart(n, '0');
    let s2 = h(u32[p >> 2], 8) + '-' + h(u16[(p + 4) >> 1], 4) + '-' + h(u16[(p + 6) >> 1], 4) + '-';
    for (let k = 8; k < 16; k++) s2 += (k === 10 ? '-' : '') + h(u8[p + k], 2);
    return s2;
  };
  host.guid = guid;

  // --- msvfw32 / version ------------------------------------------------------------------
  // ordinal 2 is VideoForWindowsVersion: Windows 95 ships Video for Windows 1.1 (0x010A0000);
  // the projector then sets its "digital video available" flag (0x40edde -> 0x52f73a).
  m.api('MSVFW32.DLL!#2', 0, () => 0x010A0000);
  m.api('MSVFW32.DLL!ICClose', 1, () => 0);
  m.api('MSVFW32.DLL!ICGetDisplayFormat', 6, () => 0);
  m.api('VERSION.DLL!GetFileVersionInfoSizeA', 2, (p, ph) => { if (ph) u32[ph >> 2] = 0; return 0; });
  m.api('VERSION.DLL!GetFileVersionInfoA', 4, () => 0);
  m.api('VERSION.DLL!VerQueryValueA', 4, () => 0);
}
