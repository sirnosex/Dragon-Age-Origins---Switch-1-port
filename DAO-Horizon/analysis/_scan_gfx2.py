
import io, re, sys, zlib
sys.stdout = io.TextIOWrapper(sys.stdout.buffer, encoding="utf-8", errors="replace")
import glob, os
files = [r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\local-input\game\packages\core\data\guiexport.erf",
         r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\local-input\game\packages\core\data\gui.erf"]
for path in files:
    d = open(path, "rb").read()
    print("==", os.path.basename(path), len(d))
    tried = 0
    hits = 0
    for m in re.finditer(rb"\x78[\x01\x9c\xda]", d):
        if tried > 4000 or hits > 6:
            break
        tried += 1
        try:
            o = zlib.decompressobj()
            out = o.decompress(d[m.start():m.start() + 8_000_000], 8_000_000)
        except Exception:
            continue
        if not out:
            continue
        for s in re.findall(rb"[\x20-\x7e]{6,}", out):
            t = s.decode("ascii", "replace")
            if re.search(r"(?i)notif|api notifications|enabled", t):
                if re.search(r"(?i)notif", t) or "enabled" in t.lower():
                    print("   stream@0x%08x  %s" % (m.start(), t[:120])); hits += 1
                    if hits > 6: break
    print("   streams tried: %d" % tried)
