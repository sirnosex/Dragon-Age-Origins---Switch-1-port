
import io, os, re, sys
sys.stdout = io.TextIOWrapper(sys.stdout.buffer, encoding="utf-8", errors="replace")
roots = [r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Carafe-Plugin\DAOLib\src",
         r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Carafe-Plugin\DAOLib\dev",
         r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Carafe-XInput-Test",
         r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\horizon-reference",
         r"B:\Software\Vibecoded\Dragon Age Origins\tools"]
pats = [("ascii", b"notifications enabled"), ("ascii", b"Api notifications"), ("ascii", b"API notifications"),
        ("u16le", "notifications enabled".encode("utf-16-le")), ("u16be", "Api notifications".encode("utf-16-be"))]
hits = 0
scanned = 0
for root in roots:
    if not os.path.isdir(root):
        continue
    for dp, dirs, fs in os.walk(root):
        dirs[:] = [d for d in dirs if d not in ("build", "build-vcpkg", ".git", "vcpkg_installed")]
        for name in fs:
            p = os.path.join(dp, name)
            try:
                if os.path.getsize(p) > 40 * 1024 * 1024:
                    continue
                d = open(p, "rb").read()
            except OSError:
                continue
            scanned += 1
            for enc, pat in pats:
                i = d.find(pat)
                if i >= 0:
                    ctx = d[max(0, i-60):i+90].decode("utf-16-le" if enc.startswith("u16le") else ("utf-16-be" if enc.startswith("u16be") else "latin-1"), "replace")
                    print("HIT %-6s %s\n      %r" % (enc, p.replace(r"B:\Software\Vibecoded\Dragon Age Origins\\", ""), ctx[:150]))
                    hits += 1
print("scanned %d files, %d hits" % (scanned, hits))
