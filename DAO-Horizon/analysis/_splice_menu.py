
import io, sys
sys.stdout = io.TextIOWrapper(sys.stdout.buffer, encoding="utf-8", errors="replace")
root = r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon"
path = root + r"\test_menu.cpp"
src = open(path, encoding="utf-8", newline="\n").read()
lines = src.split("\n")
start = next(i for i, l in enumerate(lines) if l.startswith("// Returns when the player leaves. Two lists"))
end = next(i for i in range(start, len(lines)) if lines[i] == "}  // namespace")
body = open(root + r"\analysis\_menu_body.txt", encoding="utf-8", newline="\n").read().rstrip("\n").split("\n")
out = lines[:start] + body + [""] + lines[end:]
text = "\n".join(out) + "\n"
open(path, "w", encoding="utf-8", newline="\n").write(text)
print("spliced: %d -> %d lines, %d bytes" % (len(lines), len(out), len(text.encode("utf-8"))))
# verification
check = open(path, encoding="utf-8", newline="\n").read()
ls = check.split("\n")
print("void SavesMenu() occurrences:", sum(1 for l in ls if l == "void SavesMenu()"))
print("SelectDaoTest occurrences:", sum(1 for l in ls if l.startswith("std::optional<DaoTestMode> SelectDaoTest")))
print("namespace close at line:", [i+1 for i, l in enumerate(ls) if l == "}  // namespace"])
print("last line:", repr(ls[-2]))
# brace balance of the whole file (a rough syntax check that survives strings/comments badly, so count only)
print("total lines:", len(ls))
