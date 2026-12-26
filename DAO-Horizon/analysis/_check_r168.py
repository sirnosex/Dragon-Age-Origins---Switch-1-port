
import sys
p = sys.argv[1]
b = open(p, "rb").read()
for s in [b"appends with the device already dry", b"pump ticks more than one interval late",
          b"audio (this report, not per second)", b"r168-audiodiag", b"r167-autooff",
          b"SwitchAudioSystem: 187.5 Hz pump"]:
    print(s.decode(), "->", b.count(s))
