
import sys
b = open(sys.argv[1], "rb").read()
for s in [b"r173-dump", b"samplers: %u descriptors", b"hair mip banks", b"is past the %u the texture handle",
          b"no guest frame has been presented yet", b"r172-aniso"]:
    print(repr(s.decode()), "->", b.count(s))
