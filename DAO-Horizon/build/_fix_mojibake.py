from pathlib import Path
a = Path(r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\build\legobatman-recomp-main\legobatman\src\gpu\deko3d_backend.cpp")
b = Path(r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\build\legobatman-opt\legobatman\src\gpu\deko3d_backend.cpp")
ra = a.read_bytes().decode("utf-8", errors="replace")
rb = b.read_bytes().decode("utf-8", errors="replace")
# the two mangled comment lines in the opt tree: copy the recomp-main wording verbatim
import re
def line_with(text, frag):
    for ln in text.splitlines():
        if frag in ln:
            return ln
    return None
good = line_with(ra, "second this records what the range boundaries")
bad1 = line_with(rb, "second this records what the range boundaries")
bad2 = line_with(rb, "last few draws inside it and the first one outside it")
print("good:", repr(good[:120]))
print("bad1:", repr(bad1[:120]) if bad1 else None)
lines = rb.splitlines(keepends=True)
out = []
n = 0
for ln in lines:
    if "second this records what the range boundaries" in ln:
        out.append(good + "\n"); n += 1
    elif "last few draws inside it and the first one outside it" in ln:
        # the em dash in the middle of this line too
        out.append(re.sub(r"[^\x00-\x7F]+", "\u2014", ln)); n += 1
    else:
        out.append(ln)
if n:
    b.write_text("".join(out), encoding="utf-8", newline="")
    print("fixed", n, "lines")
else:
    print("nothing to fix")
