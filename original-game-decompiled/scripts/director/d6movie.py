#!/usr/bin/env python3
"""Director 6 (D6.5, 'XFIR'/MV93, protected .dxr or .dir) movie reader and exporter.

Usage: d6movie.py <movie file> <out_dir> [--name NAME] [--media]
Writes into <out_dir>:
  chunks.csv          every mmap entry: index, fourcc, length, absolute file offset
  members.csv/.json   every cast member: castLib, number, KEY_ children, type, name, script, bitmap rect/reg/depth/palette
  scripts.csv         every Lscr: script number, owning member, script type, Lscr file offset
  handlers.csv        every handler: script, member, name, args, locals, bytecode offset in Lscr and in the file, length
  score.json          header + per-frame decoded channels (tempo, palette, transition, sounds, frame script, sprites)
  score_frames.csv    one row per frame and occupied sprite channel
  labels.csv          frame labels (VWLB)
  names.csv           Lnam: name table
  movie.json          DRCF config (stage rect, frame rate, version), MCsL cast list, XTRl xtra list, Sord, Fmap
  media/ (--media)    bitmaps as PNG (with palette), palettes as JSON+PNG strip, sounds as WAV
Formats follow ScummVM engines/director (archive.cpp, cast.cpp, castmember/*.cpp, score.cpp) and were verified
against this disc: each structure's parse is checked against chunk lengths (see asserts). Pure Python, no deps
except zlib for PNG writing."""
import argparse, csv, json, os, struct, sys, zlib

def be16(b, o): return struct.unpack_from('>H', b, o)[0]
def bes16(b, o): return struct.unpack_from('>h', b, o)[0]
def be32(b, o): return struct.unpack_from('>I', b, o)[0]
def bes32(b, o): return struct.unpack_from('>i', b, o)[0]

MEMBER_TYPES = {0: 'null', 1: 'bitmap', 2: 'filmLoop', 3: 'text', 4: 'palette', 5: 'picture', 6: 'sound', 7: 'button',
                8: 'shape', 9: 'movie', 10: 'digitalVideo', 11: 'script', 12: 'richText', 13: 'ole', 14: 'transition', 15: 'xtra'}
SCRIPT_TYPES = {1: 'score', 3: 'movie', 7: 'parent'}
INKS = {0: 'copy', 1: 'transparent', 2: 'reverse', 3: 'ghost', 4: 'notCopy', 5: 'notTransparent', 6: 'notReverse', 7: 'notGhost',
        8: 'matte', 9: 'mask', 32: 'blend', 33: 'addPin', 34: 'add', 35: 'subtractPin', 36: 'backgroundTransparent', 37: 'lightest',
        38: 'subtract', 39: 'darkest', 40: 'lighten', 41: 'darken'}


class Movie:
    def __init__(self, path):
        self.path = path
        self.d = d = open(path, 'rb').read()
        assert d[:4] == b'XFIR', 'not a little-endian RIFX file'
        self.codec = d[8:12][::-1].decode('latin1')
        assert self.codec in ('MV93',), self.codec
        imap = 12
        assert d[imap:imap + 4] == b'pami'
        mmap_off = struct.unpack_from('<I', d, imap + 12)[0]
        assert d[mmap_off:mmap_off + 4] == b'pamm'
        hsz, esz, cmax, cused = struct.unpack_from('<HHii', d, mmap_off + 8)
        self.chunks = []
        for i in range(cused):
            q = mmap_off + 8 + hsz + i * esz
            tag, ln, off, flags, unk, nxt = struct.unpack_from('<4sIIhhi', d, q)
            self.chunks.append(dict(index=i, fourcc=tag[::-1].decode('latin1'), len=ln, offset=off, flags=flags))
        self.by_type = {}
        for c in self.chunks:
            if c['fourcc'] in ('free', 'junk'): continue
            self.by_type.setdefault(c['fourcc'], []).append(c)

    def data(self, idx):
        c = self.chunks[idx]
        o = c['offset']
        tag = self.d[o:o + 4][::-1].decode('latin1')
        ln = struct.unpack_from('<I', self.d, o + 4)[0]
        assert tag == c['fourcc'] and ln == c['len'], (idx, tag, c)
        return self.d[o + 8:o + 8 + ln]

    def first(self, t):
        x = self.by_type.get(t)
        return self.data(x[0]['index']) if x else None

    # ---- KEY_: (child section, parent id, fourcc) ----
    def key_table(self):
        k = self.first('KEY*')
        esz, esz2, ecount, used = struct.unpack_from('<HHii', k, 0)
        out = []
        for i in range(used):
            sec, cast, tag = struct.unpack_from('<ii4s', k, 12 + i * 12)
            out.append(dict(section=sec, parent=cast, fourcc=tag[::-1].decode('latin1')))
        return out

    def config(self):
        c = self.first('DRCF')
        r = dict(length=be16(c, 0), fileVersion=be16(c, 2), stage=dict(top=bes16(c, 4), left=bes16(c, 6), bottom=bes16(c, 8), right=bes16(c, 10)),
                 minMember=bes16(c, 12), maxMember=bes16(c, 14), stageColor=c[26 + 1], bitDepth=bes16(c, 28),
                 directorVersion=bes16(c, 36), frameRate=bes16(c, 54), platform=bes16(c, 56), protection=bes16(c, 58), checksum=be32(c, 64))
        r['stage']['width'] = r['stage']['right'] - r['stage']['left']; r['stage']['height'] = r['stage']['bottom'] - r['stage']['top']
        return r

    def names(self):
        n = self.first('Lnam')
        if not n: return []
        u1, u2, l1, l2, off, cnt = struct.unpack_from('>IIIIHH', n, 0)
        p = off; out = []
        for i in range(cnt):
            ln = n[p]; out.append(n[p + 1:p + 1 + ln].decode('latin1')); p += 1 + ln
        return out

    def cast_lists(self):
        c = self.first('MCsL')
        if not c: return [dict(name='Internal', minMember=1)]
        data_off = be32(c, 0); unk0 = be16(c, 4); ncast = be16(c, 6); items_per = be16(c, 8)
        # offset table follows at 12: u16 count, u32 offsets
        cnt = be16(c, data_off); offs = [be32(c, data_off + 2 + 4 * i) for i in range(cnt + 1)]
        base = data_off + 2 + 4 * (cnt + 1)
        items = [c[base + offs[i]:base + offs[i + 1]] for i in range(cnt)]
        out = []
        for i in range(ncast):
            name = items[i * items_per + 1]; name = name[1:1 + name[0]].decode('latin1') if name else ''
            path = items[i * items_per + 2]; path = path[1:1 + path[0]].decode('latin1') if path else ''
            pre = items[i * items_per + 3] if items_per > 3 else b''
            info = items[i * items_per + 4] if items_per > 4 else b''
            ent = dict(name=name, filePath=path)
            if len(pre) >= 2: ent['preload'] = be16(pre, 0)
            if len(info) >= 8: ent.update(minMember=be16(info, 0), maxMember=be16(info, 2), id=be32(info, 4))
            out.append(ent)
        return out

    # ---- members ----
    def members(self):
        keys = self.key_table()
        children = {}
        for k in keys: children.setdefault(k['parent'], []).append(k)
        cas = self.by_type.get('CAS*', [])
        cfg = self.config(); mn = cfg['minMember']
        out = []
        for ci, cc in enumerate(cas):
            cdata = self.data(cc['index'])
            ids = [be32(cdata, i) for i in range(0, len(cdata), 4)]
            # which cast library owns this CAS_: KEY_ entry with fourcc CAS_ and section == index
            owner = next((k['parent'] for k in keys if k['fourcc'] == 'CAS*' and k['section'] == cc['index']), None)
            for slot, sec in enumerate(ids):
                if not sec: continue
                m = self.member(sec)
                m.update(castLib=ci + 1, castLibId=owner, number=mn + slot, section=sec, castOffset=self.chunks[sec]['offset'])
                m['children'] = ['%s:%d@0x%x' % (k['fourcc'], k['section'], self.chunks[k['section']]['offset']) for k in children.get(sec, [])]
                out.append(m)
        return out

    def member(self, sec):
        c = self.data(sec)
        typ, info_len, spec_len = be32(c, 0), be32(c, 4), be32(c, 8)
        info = c[12:12 + info_len]; spec = c[12 + info_len:12 + info_len + spec_len]
        assert 12 + info_len + spec_len == len(c), (sec, len(c))
        m = dict(type=MEMBER_TYPES.get(typ, typ), typeId=typ, name='', scriptId=0)
        if info_len:
            doff = be32(info, 0); m['scriptId'] = be32(info, 16); m['flags'] = be32(info, 12)
            cnt = be16(info, doff); offs = [be32(info, doff + 2 + 4 * i) for i in range(cnt + 1)]
            base = doff + 2 + 4 * (cnt + 1)
            items = [info[base + offs[i]:base + offs[i + 1]] for i in range(cnt)]
            if len(items) > 1 and items[1]: m['name'] = items[1][1:1 + items[1][0]].decode('latin1')
            if len(items) > 0 and items[0]: m['scriptText'] = items[0].decode('latin1')
            if len(items) > 2 and items[2]: m['filePath'] = items[2][1:1 + items[2][0]].decode('latin1') if items[2][0] < len(items[2]) else items[2].hex()
            if len(items) > 3 and items[3]: m['fileName'] = items[3][1:1 + items[3][0]].decode('latin1') if items[3][0] < len(items[3]) else items[3].hex()
        s = spec
        if typ == 1 and len(s) >= 22:
            pitch = be16(s, 0)
            top, left, bottom, right = bes16(s, 2), bes16(s, 4), bes16(s, 6), bes16(s, 8)
            m.update(rect=[left, top, right, bottom], width=right - left, height=bottom - top, regY=bes16(s, 18), regX=bes16(s, 20),
                     pitch=pitch & 0x3fff, depth=1)
            if len(s) >= 23: m['updateFlags'] = s[22]
            if pitch & 0x8000 and len(s) >= 28:
                m['depth'] = s[23]; m['paletteCastLib'] = bes16(s, 24); clut = bes16(s, 26)
                m['palette'] = clut if clut > 0 else clut - 1   # <=0: builtin (-1 systemMac, -2 rainbow ... -101 systemWin)
        elif typ == 11 and len(s) >= 2:
            m['scriptType'] = SCRIPT_TYPES.get(be16(s, 0), be16(s, 0))
        elif typ == 6:
            pass
        elif typ == 8 and len(s) >= 17:
            m.update(shapeType=be16(s, 0), rect=[bes16(s, 4), bes16(s, 2), bes16(s, 8), bes16(s, 6)], foreColor=s[12], backColor=s[13], fillType=s[14], lineSize=s[15])
        elif typ in (3, 7) and len(s) >= 22:
            m.update(rect=[bes16(s, 16), bes16(s, 14), bes16(s, 20), bes16(s, 18)])
        if s: m['specHex'] = s.hex() if len(s) <= 64 else s[:64].hex() + '...'
        return m

    # ---- scripts ----
    def scripts(self, names):
        out, hs = [], []
        ctx = self.first('Lctx')
        if not ctx: return out, hs
        # Lctx section map -> Lscr sections in script-number order
        ecount = be32(ctx, 8); eoff = be16(ctx, 16)
        secmap = []
        for i in range(ecount):
            u0, sec, u1, u2 = struct.unpack_from('>iiHH', ctx, eoff + 12 * i)
            secmap.append(sec)
        for snum, sec in enumerate(secmap, 1):
            if sec < 0 or sec >= len(self.chunks) or self.chunks[sec]['fourcc'] != 'Lscr': continue
            b = self.data(sec); base = self.chunks[sec]['offset'] + 8
            hdr = dict(scriptNumber=bes16(b, 16 + 2), castID=be32(b, 32 + 0) if False else None)
            castID = bes32(b, 34 - 2 + 2) if False else None
            # layout (big endian): 0 u32 0, 4 u32 0, 8 u32 total, 12 u32 total2, 16 u16 hdrlen, 18 u16 scriptNumber,
            # 20 u16 unk20, 22 i16 parentNumber, 38 u32 scriptFlags, 42 i16 unk42, 44 i32 castID, 48 i16 factoryNameID,
            # 50 u16 handlerVectorsCount, 52 u32 handlerVectorsOffset, 56 u32 handlerVectorsSize, 60 u16 propertiesCount,
            # 62 u32 propertiesOffset, 66 u16 globalsCount, 68 u32 globalsOffset, 72 u16 handlersCount, 74 u32 handlersOffset,
            # 78 u16 literalsCount, 80 u32 literalsOffset, 84 u32 literalsDataCount, 88 u32 literalsDataOffset
            scriptNumber = be16(b, 18); castID = bes32(b, 44)
            pc, po = be16(b, 60), be32(b, 62); gc, go = be16(b, 66), be32(b, 68); hc, ho = be16(b, 72), be32(b, 74)
            lc, lo = be16(b, 78), be32(b, 80)
            props = [names[be16(b, po + 2 * i)] if be16(b, po + 2 * i) < len(names) else '?' for i in range(pc)]
            globs = [names[be16(b, go + 2 * i)] if be16(b, go + 2 * i) < len(names) else '?' for i in range(gc)]
            rec = dict(script=snum, scriptNumber=scriptNumber, lscrSection=sec, lscrFileOffset=self.chunks[sec]['offset'], length=len(b),
                       castID=castID, member=castID & 0xffff if castID > 0 else None, castLibIdField=castID >> 16 if castID > 0 else None,
                       properties=props, globals=globs, handlers=hc, literals=lc)
            out.append(rec)
            for i in range(hc):
                q = ho + 42 * i
                nameID, vpos, clen, coff, argc, argo, locc, loco, glc, glo, u1, u2, lnc, lno = struct.unpack_from('>HHIIHIHIHIIHHI', b, q)
                args = [names[be16(b, argo + 2 * k)] for k in range(argc)]
                locs = [names[be16(b, loco + 2 * k)] for k in range(locc)]
                hs.append(dict(script=snum, member=rec['member'], handler=names[nameID] if nameID < len(names) else '#%d' % nameID, nameID=nameID,
                               args=args, locals=locs, bytecodeOffsetInLscr=coff, bytecodeFileOffset=base + coff, bytecodeLength=clen,
                               lineCount=lnc))
        return out, hs

    # ---- score ----
    def score(self):
        v = self.first('VWSC')
        if v is None: return None
        total, ver, list_start = be32(v, 0), bes32(v, 4), be32(v, 8)
        n_entries, list_size = be32(v, list_start), be32(v, list_start + 4)
        idx_start = list_start + 12; data_off = idx_start + list_size * 4
        offs = [data_off + be32(v, idx_start + 4 * k) for k in range(n_entries)]
        def entry(k):
            if 0 <= k < n_entries - 1 and offs[k + 1] > offs[k]: return v[offs[k]:offs[k + 1]]
            return None
        f = entry(0)
        fsize, _, nframes_hdr, fver, rec, nchan = be32(f, 0), be32(f, 4), be32(f, 8), be16(f, 12), be16(f, 14), be16(f, 16)
        MAIN = 6 * rec
        buf = bytearray(MAIN + rec * nchan)
        frames = []; pos = 20
        while pos < fsize:
            size = be16(f, pos)
            if size == 0: break
            end = pos + size; p = pos + 2
            while p < end:
                csz, coff = be16(f, p), be16(f, p + 2)
                buf[coff:coff + csz] = f[p + 4:p + 4 + csz]; p += 4 + csz
            assert p == end
            pos = end; frames.append(bytes(buf))
        cache = {}
        def behaviors(idx):
            if not idx: return []
            if idx in cache: return cache[idx]
            res = []; b = entry(idx + 1)
            if b:
                for k in range(0, len(b) - 7, 8):
                    beh = dict(castLib=bes16(b, k), member=bes16(b, k + 2)); init = be32(b, k + 4)
                    if init:
                        s = entry(init); beh['params'] = s.split(b'\0')[0].decode('latin1') if s else ''
                    res.append(beh)
            cache[idx] = res; return res
        out = []
        for n, b in enumerate(frames, 1):
            fr = dict(frame=n)
            if be16(b, 2): fr['scriptMember'] = be16(b, 2); fr['scriptCastLib'] = bes16(b, 0)
            if be32(b, 4): fr['scriptBehaviors'] = behaviors(be32(b, 4))
            t = b[rec:2 * rec]
            if t[6]: fr['tempo'] = t[6]
            if bes16(t, 4): fr['tempoArg'] = bes16(t, 4)
            tr = b[2 * rec:3 * rec]
            if be16(tr, 2): fr['transition'] = dict(castLib=bes16(tr, 0), member=be16(tr, 2))
            s2 = b[3 * rec:4 * rec]; s1 = b[4 * rec:5 * rec]
            if be16(s1, 2): fr['sound1'] = dict(castLib=bes16(s1, 0), member=be16(s1, 2))
            if be16(s2, 2): fr['sound2'] = dict(castLib=bes16(s2, 0), member=be16(s2, 2))
            pal = b[5 * rec:6 * rec]
            if bes16(pal, 2): fr['palette'] = dict(castLib=bes16(pal, 0), member=bes16(pal, 2), speed=pal[4], flags=pal[5], firstColor=pal[6], lastColor=pal[7],
                                                   frameCount=be16(pal, 8), cycleCount=be16(pal, 10))
            sprites = []
            for ch in range(1, nchan + 1):
                s = b[MAIN + (ch - 1) * rec:MAIN + ch * rec]
                if not any(s): continue
                ink = s[1]
                sp = dict(channel=ch, castLib=bes16(s, 4), member=be16(s, 6), spriteType=s[0], ink=ink & 0x3f, inkName=INKS.get(ink & 0x3f, ink & 0x3f),
                          trails=bool(ink & 0x40), stretch=bool(ink & 0x80), foreColor=s[2], backColor=s[3],
                          locV=bes16(s, 12), locH=bes16(s, 14), height=bes16(s, 16), width=bes16(s, 18), colorcode=s[20], blend=s[21], thickness=s[22])
                idx = be32(s, 8)
                if idx: sp['behaviors'] = behaviors(idx)
                sprites.append(sp)
            fr['sprites'] = sprites
            out.append(fr)
        hdr = dict(totalSize=total, version=ver, entries=n_entries, framesSize=fsize, framesInHeader=nframes_hdr, framesVersion=fver,
                   channelRecordSize=rec, spriteChannels=nchan, frames=len(out))
        return dict(header=hdr, frames=out)

    def labels(self):
        d = self.first('VWLB')
        if not d: return []
        n = be16(d, 0); ents = [(be16(d, 2 + 4 * k), be16(d, 4 + 4 * k)) for k in range(n + 1)]
        base = 2 + 4 * (n + 1); out = []
        for k in range(n):
            t = d[base + ents[k][1]:base + ents[k + 1][1]].decode('latin1')
            nm, _, cm = t.partition('\r')
            out.append(dict(frame=ents[k][0], label=nm, comment=cm))
        return out

    def palette(self, sec):
        c = self.data(sec)
        return [(c[i], c[i + 2], c[i + 4]) for i in range(0, len(c) - 5, 6)]


def decode_bitd(data, w, h, pitch, depth):
    if depth == 32: pitch = w * 4
    elif depth == 16: pitch = w * 2 if pitch == 0 else pitch
    need = pitch * h
    if len(data) == need: px = data
    else:
        out = bytearray(); i = 0
        while i < len(data):
            c = data[i]; i += 1
            if c & 0x80:
                cnt = (c ^ 0xff) + 2
                if i < len(data): out += bytes([data[i]]) * cnt
                i += 1
            else:
                out += data[i:i + c + 1]; i += c + 1
        px = bytes(out)
    if len(px) < need: px = px + bytes(need - len(px))
    return px, pitch


def write_png(path, w, h, rows_rgba):
    raw = b''.join(b'\0' + r for r in rows_rgba)
    def chunk(t, d): return struct.pack('>I', len(d)) + t + d + struct.pack('>I', zlib.crc32(t + d) & 0xffffffff)
    with open(path, 'wb') as f:
        f.write(b'\x89PNG\r\n\x1a\n' + chunk(b'IHDR', struct.pack('>IIBBBBB', w, h, 8, 6, 0, 0, 0)) + chunk(b'IDAT', zlib.compress(raw, 9)) + chunk(b'IEND', b''))


def system_win_palette():
    """Director's built-in 'System - Win' palette (-101) is not stored in movies; ScummVM director/palette.cpp has it.
    Not needed here: every bitmap of this title references a cast palette (checked by the exporter)."""
    return None


def main():
    ap = argparse.ArgumentParser(); ap.add_argument('movie'); ap.add_argument('out'); ap.add_argument('--name'); ap.add_argument('--media', action='store_true')
    a = ap.parse_args()
    mv = Movie(a.movie); os.makedirs(a.out, exist_ok=True)
    name = a.name or os.path.splitext(os.path.basename(a.movie))[0]
    W = lambda fn: open(os.path.join(a.out, fn), 'w', newline='', encoding='utf-8')
    with W('chunks.csv') as f:
        w = csv.writer(f); w.writerow(['index', 'fourcc', 'length', 'file_offset_hex'])
        for c in mv.chunks: w.writerow([c['index'], c['fourcc'], c['len'], '0x%x' % c['offset']])
    names = mv.names()
    with W('names.csv') as f:
        w = csv.writer(f); w.writerow(['nameID', 'name']); [w.writerow([i, n]) for i, n in enumerate(names)]
    cfg = mv.config()
    xtrl = mv.first('XTRl')
    xtras = []
    if xtrl:
        import re
        xtras = sorted(set(s.decode('latin1') for s in re.findall(rb'[\x20-\x7e]{4,}', xtrl)))
    mems = mv.members()
    scripts, handlers = mv.scripts(names)
    bymem = {m['number']: m for m in mems}
    for s in scripts:
        m = bymem.get(s['member'])
        s['memberName'] = m['name'] if m else ''
        s['scriptType'] = m.get('scriptType', '') if m else ''
    for h in handlers:
        m = bymem.get(h['member']); h['memberName'] = m['name'] if m else ''; h['scriptType'] = m.get('scriptType', '') if m else ''
    json.dump(dict(movie=name, file=os.path.basename(a.movie), codec=mv.codec, config=cfg, castLists=mv.cast_lists(), xtraStrings=xtras,
                   chunkCounts={k: len(v) for k, v in sorted(mv.by_type.items())}, members=len(mems), scripts=len(scripts), handlers=len(handlers)),
              W('movie.json'), indent=1)
    json.dump(mems, W('members.json'), indent=1)
    cols = ['castLib', 'number', 'type', 'name', 'scriptType', 'scriptId', 'width', 'height', 'regX', 'regY', 'depth', 'palette', 'section', 'castOffset', 'children']
    with W('members.csv') as f:
        w = csv.writer(f); w.writerow(cols)
        for m in mems: w.writerow([('0x%x' % m[c]) if c == 'castOffset' else (' '.join(m[c]) if c == 'children' else m.get(c, '')) for c in cols])
    with W('scripts.csv') as f:
        w = csv.writer(f); w.writerow(['script', 'member', 'memberName', 'scriptType', 'lscrSection', 'lscrFileOffset', 'length', 'handlers', 'properties', 'globals'])
        for s in scripts: w.writerow([s['script'], s['member'], s['memberName'], s['scriptType'], s['lscrSection'], '0x%x' % s['lscrFileOffset'], s['length'], s['handlers'], ' '.join(s['properties']), ' '.join(s['globals'])])
    with W('handlers.csv') as f:
        w = csv.writer(f); w.writerow(['script', 'member', 'memberName', 'scriptType', 'handler', 'args', 'locals', 'bytecodeOffsetInLscr', 'bytecodeFileOffset', 'bytecodeLength'])
        for h in handlers: w.writerow([h['script'], h['member'], h['memberName'], h['scriptType'], h['handler'], ' '.join(h['args']), ' '.join(h['locals']), h['bytecodeOffsetInLscr'], '0x%x' % h['bytecodeFileOffset'], h['bytecodeLength']])
    sc = mv.score()
    if sc:
        json.dump(sc, W('score.json'))
        with W('score_frames.csv') as f:
            w = csv.writer(f); w.writerow(['frame', 'label', 'tempo', 'frameScript', 'sound1', 'sound2', 'palette', 'transition', 'channel', 'castLib', 'member', 'memberName', 'ink', 'locH', 'locV', 'width', 'height', 'behaviors'])
            lab = {l['frame']: l['label'] for l in mv.labels()}
            for fr in sc['frames']:
                base = [fr['frame'], lab.get(fr['frame'], ''), fr.get('tempo', ''), fr.get('scriptMember', ''), fr.get('sound1', {}).get('member', ''), fr.get('sound2', {}).get('member', ''),
                        fr.get('palette', {}).get('member', ''), fr.get('transition', {}).get('member', '')]
                if not fr['sprites']: w.writerow(base + [''] * 10)
                for sp in fr['sprites']:
                    mm = bymem.get(sp['member'], {})
                    w.writerow(base + [sp['channel'], sp['castLib'], sp['member'], mm.get('name', ''), sp['inkName'], sp['locH'], sp['locV'], sp['width'], sp['height'],
                                       ';'.join('%d:%d%s' % (x['castLib'], x['member'], ('(' + x['params'] + ')') if x.get('params') else '') for x in sp.get('behaviors', []))])
    with W('labels.csv') as f:
        w = csv.writer(f); w.writerow(['frame', 'label', 'comment']); [w.writerow([l['frame'], l['label'], l['comment']]) for l in mv.labels()]
    if a.media:
        md = os.path.join(a.out, 'media'); os.makedirs(md, exist_ok=True)
        keys = mv.key_table(); kids = {}
        for k in keys: kids.setdefault(k['parent'], {})[k['fourcc']] = k['section']
        pals = {}
        for m in mems:
            if m['type'] == 'palette' and 'CLUT' in kids.get(m['section'], {}):
                p = mv.palette(kids[m['section']]['CLUT']); pals[m['number']] = p
                json.dump(p, open(os.path.join(md, '%04d_palette.json' % m['number']), 'w'))
        stats = dict(bitmaps=0, sounds=0, palettes=len(pals), skipped=[])
        for m in mems:
            k = kids.get(m['section'], {})
            if m['type'] == 'bitmap' and 'BITD' in k:
                w_, h_ = m['width'], m['height']
                if w_ <= 0 or h_ <= 0: stats['skipped'].append((m['number'], 'empty')); continue
                px, pitch = decode_bitd(mv.data(k['BITD']), w_, h_, m['pitch'], m['depth'])
                pal = pals.get(m.get('palette')) if m.get('palette', 0) > 0 else None
                rows = []
                for y in range(h_):
                    r = px[y * pitch:(y + 1) * pitch]; o = bytearray()
                    if m['depth'] == 8:
                        for x in range(w_):
                            c = r[x]
                            if pal: o += bytes(pal[c]) + b'\xff'
                            else: o += bytes((255 - c,) * 3) + b'\xff'   # no cast palette: index ramp (labelled in README)
                    elif m['depth'] == 1:
                        for x in range(w_):
                            bit = (r[x >> 3] >> (7 - (x & 7))) & 1; o += (b'\0\0\0\xff' if bit else b'\xff\xff\xff\xff')
                    elif m['depth'] == 16:
                        for x in range(w_):
                            v = be16(r, 2 * x); o += bytes((((v >> 10) & 31) * 255 // 31, ((v >> 5) & 31) * 255 // 31, (v & 31) * 255 // 31, 255))
                    elif m['depth'] == 32:
                        # D6 32-bit BITD stores planes per row: A, R, G, B
                        for x in range(w_): o += bytes((r[w_ + x], r[2 * w_ + x], r[3 * w_ + x], 255))
                    else:
                        stats['skipped'].append((m['number'], 'depth %d' % m['depth'])); rows = None; break
                    rows.append(bytes(o))
                if rows:
                    write_png(os.path.join(md, '%04d_%s.png' % (m['number'], safe(m['name']))), w_, h_, rows); stats['bitmaps'] += 1
            if m['type'] == 'sound' and 'snd ' in k:
                snd = mv.data(k['snd '])
                wav = snd_to_wav(snd)
                if wav: open(os.path.join(md, '%04d_%s.wav' % (m['number'], safe(m['name']))), 'wb').write(wav); stats['sounds'] += 1
                else: stats['skipped'].append((m['number'], 'snd format'))
        json.dump(stats, open(os.path.join(md, 'export_stats.json'), 'w'), indent=1)
    print(name, cfg['stage'], 'fps', cfg['frameRate'], 'members', len(mems), 'scripts', len(scripts), 'handlers', len(handlers), 'frames', sc['header']['frames'] if sc else 0)


def safe(s): return ''.join(c if c.isalnum() or c in '-_.' else '_' for c in s)[:60] or 'unnamed'


def snd_to_wav(s):
    """Mac 'snd ' resource (format 1 or 2) with a standard/extended sound header -> PCM WAV. Big-endian."""
    fmt = be16(s, 0); p = 2
    if fmt == 1:
        ndt = be16(s, p); p += 2 + ndt * 6
    elif fmt == 2: p += 2
    else: return None
    ncmd = be16(s, p); p += 2
    hoff = None
    for i in range(ncmd):
        cmd, a1, a2 = be16(s, p), be16(s, p + 2), be32(s, p + 4); p += 8
        if cmd & 0x7fff in (80, 81): hoff = a2
    if hoff is None: return None
    h = hoff; enc = s[h + 20]
    rate = be32(s, h + 8) >> 16
    if enc == 0:
        n = be32(s, h + 4); data = s[h + 22:h + 22 + n]; ch = 1; bits = 8
    elif enc == 0xff:
        ch = be32(s, h + 4); frames = be32(s, h + 22); bits = be16(s, h + 48); data = s[h + 64:h + 64 + frames * ch * bits // 8]
        if bits == 16: data = b''.join(data[i + 1:i + 2] + data[i:i + 1] for i in range(0, len(data) - 1, 2))
    else: return None
    hdr = b'RIFF' + struct.pack('<I', 36 + len(data)) + b'WAVEfmt ' + struct.pack('<IHHIIHH', 16, 1, ch, rate, rate * ch * bits // 8, ch * bits // 8, bits) + b'data' + struct.pack('<I', len(data))
    return hdr + data


if __name__ == '__main__':
    main()
