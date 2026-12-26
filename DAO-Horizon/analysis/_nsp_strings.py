
import sys
b = open(sys.argv[1], "rb").read()
for needle in [b"Dragon Age", b"Homebrew", b"/switch/dao-horizon/dao.nro", b"1.0.0",
               b"NSPBND02", b"\x89PNG", b"\xff\xd8\xff", b"NRO0", b"nextNroPath", b"nextArgv"]:
    print(needle[:20], "->", b.count(needle))
print("size", len(b), "entropy-ish: distinct bytes", len(set(b)))
