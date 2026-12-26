
import sys
b = open(sys.argv[1], "rb").read()
for s in [b"r175-shot1080", b"1080P", b"CPU SYNC", b"30 FPS", b"1080p", b"render scale pinned at",
          b"r174-nofx"]:
    print(repr(s.decode()), "->", b.count(s))
