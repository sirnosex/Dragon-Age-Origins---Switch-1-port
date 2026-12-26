
import io, os, re, sys
sys.stdout = io.TextIOWrapper(sys.stdout.buffer, encoding="utf-8", errors="replace")
root = r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\local-input"
pats = [("ascii", b"notifications"), ("ascii", b"Notifications"), ("u16le", "notifications".encode("utf-16-le")),
        ("u16le", "Notifications".encode("utf-16-le")), ("ascii", b"Api notifications"), ("u16le", "Api notifications".encode("utf-16-le"))]
seen = 0
for dp, dirs, fs in os.walk(root):
    if any(s in dp.lower() for s in ["\\audio", "\\vo\\", "\\movies", "\\music"]):
        continue
    for name in fs:
        p = os.path.join(dp, name)
        try:
            size = os.path.getsize(p)
        except OSError:
            continue
        if size > 80 * 1024 * 1024:
            continue
        seen += 1
        try:
            d = open(p, "rb").read()
        except OSError:
            continue
        for enc, pat in pats:
            if pat in d:
                rel = os.path.relpath(p, root)
                i = d.find(pat)
                ctx = d[max(0, i - 40):i + 80].decode("utf-16-le" if enc == "u16le" else "ascii", "replace")
                print("HIT %-10s %-70s %s" % (enc, rel[-70:], repr(ctx)[:120]))
print("scanned", seen, "files")
