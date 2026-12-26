
import io, re, sys
sys.stdout = io.TextIOWrapper(sys.stdout.buffer, encoding="utf-8", errors="replace")
d = open(r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\build\guest-deko3d-game\dao-guest-boot.nro", "rb").read()
for text in ["Api notifications", "notifications enabled", "Api", "enabled", "Notification"]:
    for enc, name in [("utf-16-le", "u16le"), ("utf-16-be", "u16be")]:
        pat = text.encode(enc)
        hits = [m.start() for m in re.finditer(re.escape(pat), d)][:4]
        if hits:
            print("%-22s %s %s" % (text, name, [hex(h) for h in hits]))
