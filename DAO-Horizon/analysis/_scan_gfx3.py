
import io, re, sys, zlib
sys.stdout = io.TextIOWrapper(sys.stdout.buffer, encoding="utf-8", errors="replace")
path = r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\local-input\game\packages\core\data\guiexport.erf"
d = open(path, "rb").read()
streams = []
for m in re.finditer(rb"\x78[\x01\x9c\xda]", d):
    try:
        out = zlib.decompressobj().decompress(d[m.start():m.start() + 20_000_000], 20_000_000)
    except Exception:
        continue
    if len(out) > 20000:
        streams.append((m.start(), out))
print("big decompressed streams:", [(hex(o), len(s)) for o, s in streams])
for off, s in streams:
    t = s.decode("latin-1", "replace")
    print("=== stream at 0x%08x (%d bytes) ===" % (off, len(s)))
    for pat in ["otification", "notifications", "Notifications", "Enabled", "enabled", "Api ", "API "]:
        n = len(re.findall(re.escape(pat), t))
        if n:
            print("   %-14s %d" % (pat, n))
    # text fields and anything mentioning notifications, with a little context
    for m in re.finditer(r"(?i)notific", t):
        a = max(0, m.start() - 120); b = min(len(t), m.end() + 160)
        print("   ...%s..." % t[a:b].replace("\n", " ")[:260])
