
import io, re, struct, sys
sys.stdout = io.TextIOWrapper(sys.stdout.buffer, encoding="utf-8", errors="replace")
# 1) is the XEX compressed?
x = open(r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\local-input\game\default.xex", "rb").read()
magic = x[:4]
hdrsize = struct.unpack_from(">I", x, 8)[0]
n = struct.unpack_from(">I", x, 20)[0]
print("XEX", magic, "header size", hdrsize, "optional header count", n)
for i in range(n):
    off = 24 + i * 8
    key, val = struct.unpack_from(">II", x, off)
    if key in (0x000003FF, 0x000002FF, 0x000003FE):     # file format / encryption / compression info
        print("  opt header key 0x%08X at 0x%x value 0x%08X -> file at 0x%x" % (key, off, val, val))
        enc, comp = struct.unpack_from(">HH", x, val)
        print("     encryption = %d, compression = %d" % (enc, comp))
# 2) scan the audit dump and the host diagnostic for the words
for path in [r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\build\dao-audit-sections.bin",
             r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\build\host\desktop-diagnostic\dao-desktop-diagnostic.exe"]:
    d = open(path, "rb").read()
    print("==", path.split("\\")[-1], len(d))
    for text in ["notifications", "Notifications", "notifications enabled", "Api notifications", "Api "]:
        for enc in ["ascii", "utf-16-le", "utf-16-be"]:
            pat = text.encode(enc)
            hits = [m.start() for m in re.finditer(re.escape(pat), d)][:4]
            if hits:
                i = hits[0]
                ctx = d[max(0, i-30):i+70].decode(enc, "replace")
                print("  %-22s %-9s %d %s" % (text, enc, len(hits), repr(ctx)[:110]))
