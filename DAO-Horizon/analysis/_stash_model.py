
import io, os, shutil, sys, tempfile
sys.stdout = io.TextIOWrapper(sys.stdout.buffer, encoding="utf-8", errors="replace")
# Every path goes through this: the menu runs on the Switch, where the separator is '/', and this models it on Windows.
def slash(p): return p.replace("\\", "/")
def leaf(p): p = slash(p); return p.rsplit("/", 1)[-1]
def parent(p): p = slash(p); return p.rsplit("/", 1)[0] if "/" in p else ""
def rel_path(root, path):
    root, path = slash(root), slash(path)
    if root and len(path) > len(root) and path.startswith(root) and path[len(root)] == "/":
        return path[len(root) + 1:]
    return leaf(path)
def header_of(save_dir):
    save_dir = slash(save_dir)
    content = parent(save_dir)
    return parent(content) + "/Headers/" + leaf(content) + "/" + leaf(save_dir) + ".header"

tmp = slash(tempfile.mkdtemp(prefix="stashtest_"))
root, stash = tmp + "/dao-horizon", tmp + "/stashed"
XUID, TITLE = "B13EBABEBABEBABE", "454108C0"
saves = ["0x7c4020b5_1_a!0", "0x7c4020b5_2_u!0", "0x7c4020b5_3_u!0"]
tree = {}
for name in saves:
    d = "%s/%s/%s/00000001/%s" % (root, XUID, TITLE, name)
    os.makedirs(d + "/Saves")
    open(d + "/Saves/savegame.met", "w").write("met")
    open(d + "/Saves/savegame.das", "wb").write(b"das" * 100)
    h = header_of(d); os.makedirs(parent(h), exist_ok=True); open(h, "w").write("header")
    tree[d] = h
start = sorted(slash(os.path.relpath(os.path.join(dp, f), tmp)) for dp, _, fs in os.walk(tmp) for f in fs)

def move(a, b):
    os.makedirs(slash(parent(b)), exist_ok=True)
    shutil.move(slash(a), slash(b))
for d, h in tree.items():
    move(d, stash + "/" + rel_path(root, d))
    move(h, stash + "/" + rel_path(root, h))
after = sorted(slash(os.path.relpath(os.path.join(dp, f), tmp)) for dp, _, fs in os.walk(tmp) for f in fs)
print("stashed %d files; the game's root is empty of saves: %s" % (len(after),
      not any(p.startswith("dao-horizon/") for p in after)))

# CollectSaves' own test, exactly: a save folder is one holding Saves/savegame.met
found = {}
for dp, dirs, fs in os.walk(stash):
    for name in dirs:
        d = slash(os.path.join(dp, name))
        if os.path.exists(d + "/Saves/savegame.met"):
            found[d] = header_of(d)
print("the walk on the stash found %d save(s)" % len(found))
for d, h in found.items():
    print("   %-34s header ok=%s" % (rel_path(stash, d)[-34:], os.path.exists(h)))
for d, h in found.items():
    move(d, root + "/" + rel_path(stash, d))
    move(h, root + "/" + rel_path(stash, h))
end = sorted(slash(os.path.relpath(os.path.join(dp, f), tmp)) for dp, _, fs in os.walk(tmp) for f in fs)
print("after unstash, identical to the start: %s" % (end == start))
print("the stash is empty: %s" % (not os.path.exists(stash) or not os.listdir(stash)))
shutil.rmtree(slash(tmp))
