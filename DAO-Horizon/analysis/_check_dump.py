
import io, sys
sys.stdout = io.TextIOWrapper(sys.stdout.buffer, encoding="utf-8", errors="replace")
d = open(r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\build\dao-audit-sections.bin", "rb").read()
print("audit dump", len(d), "bytes")
tests = [("ascii", b"savegame"), ("ascii", b"!0"), ("ascii", b"_%d_"), ("ascii", b"%08X"), ("ascii", b"XamShowKeyboardUI"),
         ("u16le", "Autosave".encode("utf-16-le")), ("u16le", "Saves".encode("utf-16-le")),
         ("u16le", "Запоминающая".encode("utf-16-le")), ("u16le", "DAOrigins".encode("utf-16-le")),
         ("ascii", b"DefaultPlayer"), ("ascii", b"XamContentCreate"), ("ascii", b".das")]
for enc, pat in tests:
    i = d.find(pat)
    print("  %-24s %-6s %s" % (pat[:22], enc, ("0x%08x" % i) if i >= 0 else "absent"))
# does it hold the XEX's section headers? look at the first bytes
print("first 32 bytes:", d[:32])
