
import sys
b = open(sys.argv[1], "rb").read()
for s in [b"r170-osd", b"r169-clean", b"DAO HORIZON - GRAPHICS", b"TAKE SCREENSHOT", b"RESET TO LAUNCH",
          b"SAVE SETTINGS", b"SCREENSHOT [", b"L+R+MINUS+PLUS to close", b"screenshots/dao-"]:
    print(s.decode(), "->", b.count(s))
