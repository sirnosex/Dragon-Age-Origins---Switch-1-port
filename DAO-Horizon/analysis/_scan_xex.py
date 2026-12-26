
import io, re, sys
sys.stdout = io.TextIOWrapper(sys.stdout.buffer, encoding="utf-8", errors="replace")
for path in [r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\local-input\game\default.xex"]:
    d = open(path, "rb").read()
    print("==", path.split("\\")[-1], len(d), "bytes, header", d[:4])
    for text in ["notifications", "Notification", "notifications enabled", "Api notifications", "Api ", "API "]:
        for enc, name in [("ascii", "ascii"), ("utf-16-be", "u16be"), ("utf-16-le", "u16le")]:
            try:
                pat = text.encode(enc)
            except Exception:
                continue
            hits = [m.start() for m in re.finditer(re.escape(pat), d)][:5]
            if hits:
                print("  %-22s %-6s %d: %s" % (text, name, len(hits), [hex(h) for h in hits]))
    print("--- every printable run containing 'otification' ---")
    n = 0
    for m in re.finditer(rb"[\x20-\x7e]{8,}", d):
        if b"otification" in m.group():
            print("  0x%08x %s" % (m.start(), m.group().decode("ascii")[:110])); n += 1
            if n > 12: break
