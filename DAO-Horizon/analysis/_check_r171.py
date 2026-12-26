
import sys
b = open(sys.argv[1], "rb").read()
for s in [b"r171-osdfix", b"r170-osd", b"aa_strength2", b"aa2 ", b"SCREENSHOT [", b"L+R+MINUS+PLUS to close"]:
    print(repr(s.decode()), "->", b.count(s))
