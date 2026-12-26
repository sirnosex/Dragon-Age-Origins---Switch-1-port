
import sys
b = open(sys.argv[1], "rb").read()
for s in [b"r174-nofx", b"samplers: %u descriptors", b"no anisotropy in the table",
          b"no guest frame has been presented yet", b"r173-dump"]:
    print(repr(s.decode()), "->", b.count(s))
