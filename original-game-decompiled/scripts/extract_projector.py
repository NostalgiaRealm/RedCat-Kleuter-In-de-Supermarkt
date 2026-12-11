#!/usr/bin/env python3
"""Split the Director 6.5 Win32 projector overlay of RCK1.exe into its parts.

Usage: extract_projector.py <RCK1.exe> <out_dir>

Layout (established from the bytes of this file, see extracted/projector-overlay/LAYOUT.md):
  overlay start = end of the last PE section (0x133400)
  'PJ95' header: u32 magic, u32 offset of the XFIR 'APPL' map, u32 ?, u32 ?, u32 0,
                 u16 stage width, u16 stage height, u32 file count, u32 ?,
                 then <count> records of (u32 offset, u32 length, char name[256], char ext[256])
                 (the first record's offset/length precede its name; see code)
  'XFIR' APPL map: RIFX container whose 'File' chunks are the embedded movies.
Nothing is decompressed or changed; every part is a byte-exact slice."""
import hashlib, json, os, struct, sys

exe, out = sys.argv[1], sys.argv[2]
os.makedirs(out, exist_ok=True)
d = open(exe, 'rb').read()

# overlay = end of PE image on disk
e_lfanew = struct.unpack_from('<I', d, 0x3c)[0]
nsec = struct.unpack_from('<H', d, e_lfanew + 6)[0]
optsz = struct.unpack_from('<H', d, e_lfanew + 20)[0]
sec0 = e_lfanew + 24 + optsz
ov = max(struct.unpack_from('<II', d, sec0 + i * 40 + 16)[1] + struct.unpack_from('<II', d, sec0 + i * 40 + 16)[0] for i in range(nsec))
assert d[ov:ov + 4] == b'59JP', d[ov:ov + 4]
appl_off, f2, f3, f4 = struct.unpack_from('<IIII', d, ov + 4)
w, h = struct.unpack_from('<HH', d, ov + 20)
count, f7 = struct.unpack_from('<II', d, ov + 24)
recs = []
p = ov + 32
for i in range(count):
    off, ln = struct.unpack_from('<II', d, p)
    name = d[p + 8:p + 8 + 256].split(b'\0')[0].decode('latin1')
    ext = d[p + 8 + 256:p + 8 + 512].split(b'\0')[0].decode('latin1')
    recs.append(dict(index=i, header_offset=hex(p), offset=off, length=ln, name=name, ext=ext, filename='%s.%s' % (name, ext)))
    p += 8 + 512

def save(name, blob, **kw):
    with open(os.path.join(out, name), 'wb') as f: f.write(blob)
    return dict(file=name, size=len(blob), sha256=hashlib.sha256(blob).hexdigest(), **kw)

parts = [save('pj95_header.bin', d[ov:p], file_offset=ov, note='PJ95 header and embedded-file table')]
for r in recs:
    parts.append(save(r['filename'], d[r['offset']:r['offset'] + r['length']], file_offset=r['offset'], table=r))

# APPL map (RIFX little-endian 'XFIR'), then the movies it lists
assert d[appl_off:appl_off + 4] == b'XFIR'
appl_len = struct.unpack_from('<I', d, appl_off + 4)[0] + 8
parts.append(save('appl_map.XFIR', d[appl_off:appl_off + appl_len], file_offset=appl_off, note='whole APPL RIFX container (imap, mmap, List, Dict, File) as stored'))
# memory map entries: scan 'mmap' chunk
mm = d.find(b'pamm', appl_off, appl_off + 0x200)
entries = []
if mm > 0:
    mlen = struct.unpack_from('<I', d, mm + 4)[0]
    hdr = mm + 8
    hsz, esz, cmax, cused = struct.unpack_from('<HHii', d, hdr)
    for i in range(cused):
        q = hdr + hsz + i * esz
        tag, ln, off = struct.unpack_from('<4sII', d, q)
        entries.append(dict(index=i, fourcc=tag[::-1].decode('latin1'), len=ln, offset=off))
movies = []
def rebase(blob, base):
    b = bytearray(blob)
    assert b[:4] == b'XFIR'
    i = b.find(b'pami'); mo = struct.unpack_from('<I', b, i + 12)[0]; struct.pack_into('<I', b, i + 12, mo - base)
    j = mo - base; assert b[j:j + 4] == b'pamm'
    hsz, esz, cmax, cused = struct.unpack_from('<HHii', b, j + 8)
    for k in range(cused):
        q = j + 8 + hsz + k * esz
        tag, ln, off = struct.unpack_from('<4sII', b, q)
        if tag in (b'eerf', b'knuj') or off == 0 and k > 2: continue
        struct.pack_into('<I', b, q + 8, off - base)
    return bytes(b)
for e in entries:
    if e['fourcc'] == 'File':
        blob = d[e['offset']:e['offset'] + e['len']]  # a File entry points straight at the movie's own XFIR
        # the embedded movie keeps its authoring path inside its own Dict/Sord; name it after the APPL list
        nm = 'STUP_BLANK.dir'  # name from appl_Dict (D:\\RCKSETUP_23_10\\STUP_BLANK.dir)
        parts.append(save(nm + '.raw', blob, file_offset=e['offset'], note='embedded movie exactly as stored; its imap/mmap offsets are absolute offsets into RCK1.exe'))
        parts.append(save(nm, rebase(blob, e['offset']), file_offset=e['offset'], note='DERIVED: same bytes with the imap/mmap offsets rebased to 0 so standalone tools can read it'))
        movies.append(nm)
    elif e['fourcc'] == 'Dict':
        blob = d[e['offset'] + 8:e['offset'] + 8 + e['len']]
        parts.append(save('appl_Dict.bin', blob, file_offset=e['offset'] + 8, note='APPL Dict: names of embedded files'))
        strs = [s.decode('latin1') for s in blob.split(b'\0') if len(s) > 3 and all(32 <= c < 127 for c in s)]
        parts[-1]['strings'] = strs
stub = d[:ov]
parts.append(save('RCK1_pe_image.exe', stub, file_offset=0, note='PE image without overlay (what the loader maps)'))
info = dict(source=os.path.basename(exe), source_sha256=hashlib.sha256(d).hexdigest(), source_size=len(d), overlay_offset=ov,
            appl_offset=appl_off, appl_len=appl_len, header_fields=dict(f2=f2, f3=f3, f4=f4, stage=[w, h], count=count, f7=f7),
            table=recs, appl_mmap=entries, parts=parts, tail_after_appl=len(d) - (appl_off + appl_len))
json.dump(info, open(os.path.join(out, 'overlay.json'), 'w'), indent=1)
for x in parts: print('%-28s %8d %s' % (x['file'], x['size'], x.get('file_offset')))
print('mmap', entries)
