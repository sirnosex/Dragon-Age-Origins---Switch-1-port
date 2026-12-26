
import sys
b = open(sys.argv[1], "rb").read()
for s in [b"r169-clean", b"r168-audiodiag", b"Audio buffer", b"appends with the device already dry",
          b"pump ticks more than one interval late", b"audio (this report, not per second)",
          b"auto off, creature 30 m, object 12 m."]:
    print(s.decode(), "->", b.count(s))
