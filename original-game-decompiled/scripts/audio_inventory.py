#!/usr/bin/env python3
"""Audio inventory: resolve every voice.cpd cue and every WAV name in the Lingo against the disc.
Usage: audio_inventory.py <root>
voice.cpd is a Lingo list literal [names, files, cuepointNames, cuepointFrames] read by the activity's frame script with
value(readTextFile(path & "voice.cpd")) (e.g. GM05 FE05_FRAME.beginSprite) and used by CP_Init (cue -> file).
Windows resolves paths case-insensitively; the resolution here does the same and records the on-disc spelling.
Writes inventory/audio_cues.csv, inventory/audio_literals.csv, inventory/audio_files.csv, inventory/audio_summary.json."""
import csv, glob, json, os, re, struct, sys
ROOT = os.path.abspath(sys.argv[1])
DISC = os.path.join(ROOT, 'original/disc/RCKSETUP')

def lingo_value(s):
    """Parse a Lingo list literal (strings, numbers, symbols, nested lists)."""
    i = 0
    def ws():
        nonlocal i
        while i < len(s) and s[i] in ' \t\r\n': i += 1
    def val():
        nonlocal i
        ws()
        c = s[i]
        if c == '[':
            i += 1; out = []
            ws()
            if s[i] == ']': i += 1; return out
            while True:
                out.append(val()); ws()
                if s[i] == ',': i += 1; continue
                if s[i] == ']': i += 1; return out
                raise ValueError('at %d %r' % (i, s[i:i + 20]))
        if c == '"':
            j = s.index('"', i + 1); v = s[i + 1:j]; i = j + 1; return v
        m = re.compile(r'#?[\w.\-]+').match(s, i)
        i = m.end(); t = m.group()
        try: return int(t)
        except ValueError:
            try: return float(t)
            except ValueError: return t
    return val()

# case-insensitive index of every file under RCKSETUP
index = {}
for d, _, fs in os.walk(DISC):
    for f in fs:
        p = os.path.relpath(os.path.join(d, f), DISC)
        index[p.replace('/', '\\').upper()] = p.replace('/', '\\')

def resolve(win_rel):
    return index.get(win_rel.replace('/', '\\').upper())

def wav_info(rel):
    p = os.path.join(DISC, rel.replace('\\', '/'))
    d = open(p, 'rb').read(64)
    if d[:4] != b'RIFF': return dict(format='not RIFF')
    # walk chunks for fmt/data
    b = open(p, 'rb').read(); q = 12; info = {}
    while q + 8 <= len(b):
        tag, ln = b[q:q + 4], struct.unpack_from('<I', b, q + 4)[0]
        if tag == b'fmt ': fmt, ch, rate, _, _, bits = struct.unpack_from('<HHIIHH', b, q + 8); info.update(codec=fmt, channels=ch, rate=rate, bits=bits)
        if tag == b'data': info['data_bytes'] = min(ln, len(b) - q - 8)
        q += 8 + ln + (ln & 1)
    if info.get('rate') and info.get('bits'): info['seconds'] = round(info['data_bytes'] / (info['rate'] * info['channels'] * info['bits'] / 8), 3)
    return info

# DREF.ini sections -> voice folders (DATA-relative), matches MAIN initAppSettings
ACT = {'MNU/OPT (FE_00)': 'DATA\\FE_00\\AUDIO\\VOICE\\', 'FE01 Gatenkaas': 'DATA\\FE_01\\AUDIO\\VOICEM\\', 'FE02 Flessenpret': 'DATA\\FE_02\\AUDIO\\VOICEM\\',
       'FE03 Kassakraken': 'DATA\\FE_03\\AUDIO\\VOICE\\', 'FE04 Snoeptroep': 'DATA\\FE_04\\AUDIO\\VOICEM\\', 'FE05 Welke letter ontbreekt': 'DATA\\FE_05\\AUDIO\\VOICE\\'}
rows, summary, referenced = [], {}, set()
for act, folder in ACT.items():
    cpd = resolve(folder + 'voice.cpd')
    txt = open(os.path.join(DISC, cpd.replace('\\', '/')), encoding='cp1252').read()
    v = lingo_value(txt)
    names, files, cpn, cpt = v[0], v[1], v[2], v[3]
    assert len(names) == len(files) == len(cpn) == len(cpt), act
    miss = 0; dup = {}
    for k, (n, f) in enumerate(zip(names, files), 1):
        dup[n] = dup.get(n, 0) + 1
        r = resolve(folder + f)
        if r: referenced.add(r.upper())
        else: miss += 1
        rows.append(dict(activity=act, folder=folder, index=k, cue=n, file=f, resolved=r or '', exists=bool(r),
                         case_differs=bool(r) and r.split('\\')[-1] != f.split('\\')[-1], cuepoints=len(cpn[k - 1]) if isinstance(cpn[k - 1], list) else 0,
                         cuepoint_names=' '.join(map(str, cpn[k - 1])) if isinstance(cpn[k - 1], list) else str(cpn[k - 1]),
                         cuepoint_frames=' '.join(map(str, cpt[k - 1])) if isinstance(cpt[k - 1], list) else str(cpt[k - 1]),
                         seconds=wav_info(r).get('seconds', '') if r else ''))
    on_disk = [p for p in index.values() if p.upper().startswith(folder.upper()) and p.upper().endswith('.WAV')]
    unref = [p for p in on_disk if p.upper() not in referenced]
    summary[act] = dict(voice_cpd=cpd, cues=len(names), distinct_cue_names=len(dup), duplicate_cue_names=sorted(k for k, c in dup.items() if c > 1),
                        missing_files=miss, wavs_in_folder_tree=len(on_disk), wavs_not_referenced_by_cpd=len(unref))
with open(os.path.join(ROOT, 'inventory/audio_cues.csv'), 'w', newline='') as f:
    w = csv.DictWriter(f, list(rows[0])); w.writeheader(); w.writerows(rows)

# WAV literals in the Lingo: "<name>.wav" with the path variable they are joined to (from the .ls text)
lit = []
for ls in sorted(glob.glob(os.path.join(ROOT, 'director/*/projectorrays/*/casts/*/*.ls'))):
    mv = ls.split('/director/')[1].split('/')[0]
    for n, line in enumerate(open(ls, encoding='latin1'), 1):
        for m in re.finditer(r'(\w+) & "([^"]+\.wav)"', line, re.I):
            lit.append(dict(movie=mv, script=os.path.basename(ls)[:-3], line=n, path_var=m.group(1), file=m.group(2)))
        for m in re.finditer(r'"([^"&]+\.wav)"', line, re.I):
            if not re.search(r'& "' + re.escape(m.group(1)), line):
                lit.append(dict(movie=mv, script=os.path.basename(ls)[:-3], line=n, path_var='(literal/ini)', file=m.group(1)))
# resolve: try every audio folder
folders = sorted({os.path.dirname(p) for p in index.values() if p.upper().endswith('.WAV')})
for l in lit:
    hits = [index[k] for k in index if k.endswith(('\\' if l['path_var'].lower().find('path') >= 0 or l['path_var'].startswith('(') else '') + l['file'].upper())]
    l['found_in'] = ' ; '.join(sorted(hits)); l['exists'] = bool(hits)
    for h in hits: referenced.add(h.upper())
with open(os.path.join(ROOT, 'inventory/audio_literals.csv'), 'w', newline='') as f:
    w = csv.DictWriter(f, list(lit[0])); w.writeheader(); w.writerows(lit)

# every WAV on disc
allw = []
for k, p in sorted(index.items()):
    if not k.endswith('.WAV'): continue
    i = wav_info(p)
    allw.append(dict(path=p, referenced=k in referenced, **{x: i.get(x, '') for x in ('codec', 'channels', 'rate', 'bits', 'seconds')}))
with open(os.path.join(ROOT, 'inventory/audio_files.csv'), 'w', newline='') as f:
    w = csv.DictWriter(f, list(allw[0])); w.writeheader(); w.writerows(allw)
summary['_totals'] = dict(wav_files=len(allw), referenced=sum(x['referenced'] for x in allw), cue_rows=len(rows), missing_cue_files=sum(not r['exists'] for r in rows),
                          wav_literals=len(lit), missing_literals=sorted({l['file'] for l in lit if not l['exists']}),
                          codecs=sorted({(x['codec'], x['channels'], x['rate'], x['bits']) for x in allw}, key=str))
json.dump(summary, open(os.path.join(ROOT, 'inventory/audio_summary.json'), 'w'), indent=1, default=str)
print(json.dumps(summary, indent=1, default=str))
