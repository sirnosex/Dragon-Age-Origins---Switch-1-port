
import io, re, struct, sys, zlib
sys.stdout = io.TextIOWrapper(sys.stdout.buffer, encoding="utf-8", errors="replace")
erf = open(r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\local-input\game\packages\core\data\guiexport.erf", "rb").read()
print("erf", len(erf), erf[:8])
entry_count = struct.unpack_from("<I", erf, 0x10)[0]
key_off = struct.unpack_from("<I", erf, 0x18)[0]
res_off = struct.unpack_from("<I", erf, 0x1C)[0]
print("entries %d, keys at 0x%x, resources at 0x%x" % (entry_count, key_off, res_off))
keys = []
for i in range(entry_count):
    raw = erf[key_off + 16*i: key_off + 16*i + 16]
    keys.append(raw.split(b"\x00")[0].decode("ascii", "replace"))
targets = [i for i, k in enumerate(keys) if "notif" in k.lower()]
print("keys with 'notif':", [keys[i] for i in targets][:10], "of", entry_count, "total keys")
for i in targets[:6]:
    off, size = struct.unpack_from("<II", erf, res_off + 8*i)
    body = erf[off:off+size]
    print("  %-24s offset 0x%x size %d sig %r" % (keys[i], off, size, body[:4]))
    if body[:3] in (b"CFX", b"CWS", b"GFX", b"FWS"):
        payload = body[8:]
        for what, data in [("raw", payload), ("zlib", None)]:
            pass
        try:
            plain = zlib.decompress(payload)
            print("      zlib ok: %d -> %d bytes, sig %r" % (len(payload), len(plain), plain[:4]))
        except Exception as e:
            plain = None
            print("      zlib failed (%s)" % e)
        if plain:
            hits = 0
            for m in re.finditer(rb"[\x20-\x7e]{6,}", plain):
                s = m.group().decode("ascii", "replace")
                if re.search(r"(?i)notif|enabled|api ", s):
                    print("        %s" % s[:130]); hits += 1
                    if hits > 15: break
