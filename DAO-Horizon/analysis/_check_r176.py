
import sys
b = open(sys.argv[1], "rb").read()
for s in [b"r176-scalelimits", b"SCALE FLOOR", b"SCALE CEILING", b"scale_floor", b"scale_ceil",
          b"automatic render scale: floor", b"osd screenshot: no readback", b"shot FAILED",
          b"A SET  B CLOSE  X RESET", b"dao_deko_scale_min"]:
    print(repr(s.decode()), "->", b.count(s))
