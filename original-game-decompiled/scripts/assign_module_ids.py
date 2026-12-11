#!/usr/bin/env python3
"""modules_raw.json -> modules.json / modules.csv with stable ids, groups, roles and analysis scope.
Usage: assign_module_ids.py <root>
analysis_scope: decompile = full Ghidra export; identify = version info, hashes and role only (vendor redistributables)."""
import json, os, sys, csv
ROOT = sys.argv[1]
mods = json.load(open(os.path.join(ROOT, 'inventory/modules_raw.json')))
BY_PATH = {
 'original/disc/RCKSETUP/LOCAL/RCK1.exe': ('game', 'RCK1.exe', 'Macromedia Director 6.5r1 32-bit Windows projector (Projectr.skl) with the whole Director runtime and Lingo VM linked in; its overlay carries asifont.map, asiport.rsr, projectr.rsr, xobglu16/32.dll and the startup movie STUP_BLANK.dir. All gameplay runs through it.', 'decompile'),
 'extracted/projector-overlay/RCK1_pe_image.exe': ('derived', 'RCK1_pe_image.exe', 'RCK1.exe without its overlay (byte-identical PE image); analysed through RCK1.exe', 'identify'),
 'original/disc/RCKSETUP/LOCAL/XTRAS/001.x32': ('xtra', '001.x32', 'DirectOS Xtra (Davilex/third-party Lingo Xtra: OS services such as drive/registry/system queries), loaded from XTRAS\\', 'decompile'),
 'original/disc/RCKSETUP/LOCAL/XTRAS/002.x32': ('xtra', '002.x32', 'DirectSound Xtra: Lingo dsNewSound/dsPlay/dsSetVolume ... over DirectSound; plays every external WAV of the game', 'decompile'),
 'original/disc/RCKSETUP/LOCAL/XTRAS/003.x32': ('xtra', '003.x32', 'Macromedia FileIO Xtra: Lingo file read/write (used for DREF.ini, voice.cpd and settings)', 'decompile'),
 'extracted/projector-overlay/xobglu32.dll': ('projector-embedded', 'xobglu32.dll', 'Director XObject glue, 32-bit side of the 16->32 thunk that lets the projector load 16-bit XObjects; embedded in the projector overlay, written to disk only when an XObject is opened', 'decompile'),
 'extracted/projector-overlay/xobglu16.dll': ('projector-embedded', 'xobglu16.dll', 'Director XObject glue, 16-bit NE side of the thunk (Win9x only); embedded in the projector overlay', 'decompile'),
 'original/disc/Autorun.exe': ('launcher', 'Autorun.exe', 'Davilex CD-ROM AutoRun program (Delphi): reads Autorun.inf [Application Info], starts setup.exe or the installed RCK1', 'decompile'),
 'original/disc/setup.exe': ('launcher', 'setup.exe', 'Wise Installation System STUB32 installer "Redcat Junior 1": copies RCKSETUP\\LOCAL (and optionally DATA) to Program Files\\Davilex\\RCK1, writes Software\\Davilex keys and shortcuts', 'decompile'),
 'extracted/setup.exe__wise/SHARED_DIR/UNINST32.EXE': ('launcher-payload', 'UNINST32.EXE', 'Davilex/Wise uninstaller installed by setup.exe into Davilex\\Shared', 'decompile'),
 'extracted/setup.exe__wise/SYSTEMROOTDIR/System/InetWH32.dll': ('launcher-payload', 'InetWH32.dll', 'Davilex internet/web helper DLL installed into the Windows system folder by setup.exe (product web links)', 'decompile'),
}
def classify(m):
    p = m['primary_location']
    if p in BY_PATH: return BY_PATH[p]
    v = m.get('version', {})
    desc = v.get('FileDescription', '') or v.get('InternalName', '') or m.get('export_dll_name', '')
    base = os.path.basename(p)
    if p.startswith('extracted/setup.exe__wise/'):
        return ('launcher-payload', base, 'Wise installer helper stream inside setup.exe (%s)' % (desc or m['format']), 'decompile')
    if p.startswith('original/disc/dxsetup/'):
        return ('redist-directx', base, 'Microsoft DirectX 6.x redistributable file (%s %s); installed by DXSETUP, not used by the port' % (desc, v.get('FileVersion', '')), 'identify')
    if p.startswith('original/disc/Helpdesk/'):
        return ('redist-helpdesk', base, 'Helpdesk driver/codec installer (%s); vendor redistributable offered for troubleshooting, not used by the game' % (desc or m['format']), 'identify')
    return ('other', base, 'unidentified', 'identify')
seen = {}
for m in mods:
    g, n, role, scope = classify(m)
    mid = '%s__%s' % (g, n)
    c = seen.get(mid, 0); seen[mid] = c + 1
    if c: mid += '__%d' % (c + 1)
    m.update(id=mid, group=g, name=n, role=role, analysis_scope=scope, toolchain='ghidra' if scope == 'decompile' else 'pefile')
json.dump(mods, open(os.path.join(ROOT, 'inventory/modules.json'), 'w'), indent=1)
with open(os.path.join(ROOT, 'inventory/modules.csv'), 'w', newline='') as f:
    w = csv.writer(f); w.writerow(['id', 'group', 'scope', 'size', 'sha256', 'format', 'image_base', 'entry', 'exports', 'imports', 'version', 'role', 'locations'])
    for m in mods: w.writerow([m['id'], m['group'], m['analysis_scope'], m['size'], m['sha256'], m['format'], m['image_base'], m['entry'], len(m['exports']), m['n_imports'],
                               m.get('version', {}).get('FileVersion', ''), m['role'], ' ; '.join(m['locations'])])
for m in mods:
    if m['analysis_scope'] == 'decompile': print(m['id'], m['size'])
print(sum(m['analysis_scope'] == 'decompile' for m in mods), 'to decompile;', len(mods), 'unique MZ modules')
