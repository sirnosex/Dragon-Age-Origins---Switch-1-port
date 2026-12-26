
import sys
b = open(sys.argv[1], "rb").read()
for s in [b"r172-aniso", b"r171-osdfix", b"Aniso filtering", b"dao_deko_aniso", b"aniso/s (setting",
          b"aniso %d", b"game = only where the texture asks for it"]:
    print(repr(s.decode()), "->", b.count(s))
