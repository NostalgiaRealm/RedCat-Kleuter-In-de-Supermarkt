#!/usr/bin/env python3
"""Cross-reference every authored Lingo handler. Usage: xref.py <root>
Reads director/<MOVIE>/handlers.csv, score.json, members.csv and ProjectorRays' .lasm listings.
Writes:
  director/handler_xref.csv   per handler: how it can be reached (event / called by name / symbol dispatch / score), callers
  director/calls.csv          every call site: movie, script member, handler, bytecode offset, opcode, callee, kind
  director/xtra_usage.csv     per Xtra method and per non-authored global function: call count and callers
The classification is static: 'symbol' means the handler name appears as a #symbol in some script of the same movie
(the game dispatches its state machines through call(pFS, me), sendSprite and sendAllSprites with symbols)."""
import csv, glob, json, os, re, sys
ROOT = os.path.abspath(sys.argv[1]); D = os.path.join(ROOT, 'director')
EVENTS = {'prepareMovie', 'startMovie', 'stopMovie', 'beginSprite', 'endSprite', 'exitFrame', 'enterFrame', 'prepareFrame', 'idle',
          'mouseDown', 'mouseUp', 'mouseEnter', 'mouseLeave', 'mouseWithin', 'rightMouseDown', 'rightMouseUp', 'keyDown', 'keyUp',
          'timeOut', 'activateWindow', 'deactivateWindow', 'new', 'getPropertyDescriptionList', 'getBehaviorDescription', 'runPropertyDialog', 'stepFrame'}
XTRA = {}
for x, meths in {'DirectOS (001.x32)': 'SetWallpaper SetPattern GetScreenSaverActive SetScreenSaverActive GetScreenSaverTimeOut SetScreenSaverTimeOut ReadReg WriteReg SetCursorFromFile SetCursorPos ClipCursor MouseClick KeysBlock KeysUnBlock GetKeyState InstallFont UnInstallFont MessageBox ShowWindow SetWindowName ExitWindows CopyFile MoveFile DeleteFile CreateDirectory DeleteDirectory GetFileAttribute SetFileAttribute OpenFile PrintFile CreateLink FindApp ReadINI WriteINI GetDriveType GetWindowsDirectory SetCurrentDirectory GetCommandLine',
                 'DirectSound (002.x32)': 'dsOpen dsNewSound dsDelSound dsDupSound dsPlay dsStop dsGetSize dsGetFreq dsSetFreq dsGetVolume dsSetVolume dsGetPan dsSetPan dsGetPosition dsSetPosition dsGetLoop dsSetLoop dsIsPlaying dsGetCaps dsClose',
                 'FileIO (003.x32)': 'fileName status error setFilterMask openFile closeFile displayOpen displaySave createFile setPosition getPosition getLength writeChar writeString readChar readLine readFile readWord readToken getFinderInfo setFinderInfo delete version getOSDirectory'}.items():
    for m in meths.split(): XTRA[m.lower()] = x
movies = [r['movie'] for r in csv.DictReader(open(os.path.join(D, 'movies.csv')))]
calls, xref = [], []
usage = {}
for mv in movies:
    hs = list(csv.DictReader(open(os.path.join(D, mv, 'handlers.csv'))))
    names = {h['handler'].lower() for h in hs}
    symbols, callers = {}, {}
    for f in sorted(glob.glob(os.path.join(D, mv, 'projectorrays', '*', 'casts', '*', '*.lasm'))):
        script = os.path.basename(f)[:-5]
        mnum = re.search(r'Script (\d+)', script); mnum = int(mnum.group(1)) if mnum else 0
        cur = None
        for ln in open(f, encoding='latin1'):
            m = re.match(r'on (\w+)', ln)
            if m: cur = m.group(1); continue
            m = re.match(r'\s*\[\s*(\d+)\] (\w+)\s*(\d+)? \.+ (.*?)\s*$', ln)
            if not m: continue
            off, op, arg, txt = int(m.group(1)), m.group(2), m.group(3), m.group(4)
            if txt.startswith('<') and txt.endswith('>'): txt = txt[1:-1]
            if op in ('extcall', 'localcall', 'objcallv4', 'objcall'):
                cm = re.match(r'(\w+)\(', txt) or re.match(r'(\w+) ', txt)
                callee = cm.group(1) if cm else txt[:40]
                if op == 'objcallv4' or op == 'objcall':
                    om = re.search(r'(\w+)\((?:[^()]*)\)$', txt); callee = om.group(1) if om else callee
                kind = 'local' if op == 'localcall' else ('authored' if callee.lower() in names else ('xtra:' + XTRA[callee.lower()] if callee.lower() in XTRA else 'builtin'))
                calls.append(dict(movie=mv, script=script, member=mnum, handler=cur, offset=off, opcode=op, callee=callee, kind=kind))
                callers.setdefault(callee.lower(), set()).add('%s.%s' % (mnum, cur))
                u = usage.setdefault((kind if kind != 'authored' and kind != 'local' else 'authored', callee), dict(count=0, movies=set()))
                u['count'] += 1; u['movies'].add(mv)
            if op == 'pushsymb':
                sm = re.match(r'#(\w+)', txt)
                if sm: symbols.setdefault(sm.group(1).lower(), set()).add('%s.%s' % (mnum, cur))
    # score attachments: which script members are attached as behaviours / frame scripts
    attached = set()
    sc = os.path.join(D, mv, 'score.json')
    if os.path.exists(sc):
        for fr in json.load(open(sc))['frames']:
            if fr.get('scriptMember'): attached.add(fr['scriptMember'])
            for b in fr.get('scriptBehaviors', []): attached.add(b['member'])
            for sp in fr['sprites']:
                for b in sp.get('behaviors', []): attached.add(b['member'])
    for h in hs:
        n = h['handler']; reach = []
        if n in EVENTS or n.lower() in {e.lower() for e in EVENTS}: reach.append('event')
        if n.lower() in callers: reach.append('called')
        if n.lower() in symbols: reach.append('symbol')
        st = h['scriptType']
        if st == 'score': reach.append('attached' if int(h['member'] or 0) in attached else 'not-attached')
        if st == 'parent' and n.lower() == 'new': reach.append('constructor')
        xref.append(dict(movie=mv, script=h['script'], member=h['member'], memberName=h['memberName'], scriptType=st, handler=n,
                         bytecodeFileOffset=h['bytecodeFileOffset'], bytecodeLength=h['bytecodeLength'], reach=' '.join(reach) or 'UNREFERENCED',
                         callers=' '.join(sorted(callers.get(n.lower(), set())))[:300], symbolRefs=' '.join(sorted(symbols.get(n.lower(), set())))[:300]))
with open(os.path.join(D, 'handler_xref.csv'), 'w', newline='') as f:
    w = csv.DictWriter(f, list(xref[0])); w.writeheader(); w.writerows(xref)
with open(os.path.join(D, 'calls.csv'), 'w', newline='') as f:
    w = csv.DictWriter(f, list(calls[0])); w.writeheader(); w.writerows(calls)
with open(os.path.join(D, 'xtra_usage.csv'), 'w', newline='') as f:
    w = csv.writer(f); w.writerow(['kind', 'function', 'call_sites', 'movies'])
    for (k, c), u in sorted(usage.items(), key=lambda x: (x[0][0], -x[1]['count'])):
        if k == 'authored': continue
        w.writerow([k, c, u['count'], ' '.join(sorted(u['movies']))])
unref = [x for x in xref if x['reach'] == 'UNREFERENCED' or 'not-attached' in x['reach']]
print('handlers', len(xref), 'calls', len(calls), 'unreferenced/not-attached', len(unref))
for x in unref: print('  ', x['movie'], x['memberName'], x['handler'], x['reach'])
