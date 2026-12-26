
import io, sys
sys.stdout = io.TextIOWrapper(sys.stdout.buffer, encoding="utf-8", errors="replace")
nro = r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\build\guest-deko3d-game\dao-guest-boot.nro"
d = open(nro, "rb").read()
print("nro bytes:", len(d))
for s in [b"Stashed characters", b"Stash this character?", b"Unstash this character?", b"A stashed character is not in the game's save list.",
          b"sdmc:/switch/dao-horizon/stashed", b"sdmc:/switch/dao-horizon/stash.log", b"stashed %d save(s) of %s",
          b"kept %u resolve image(s) %u KiB", b"A opens a character, Y stashes it"]:
    print("  %-52s at %s" % (s.decode(), d.find(s)))
