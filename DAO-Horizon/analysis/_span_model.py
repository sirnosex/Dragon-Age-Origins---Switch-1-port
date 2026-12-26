
import random, sys, io
sys.stdout = io.TextIOWrapper(sys.stdout.buffer, encoding="utf-8", errors="replace")

MIN_SPAN = 4096

class MemBlock:
    """The port's MemBlock, exactly as the C++ has it (Alloc / Free / TakeBest)."""
    def __init__(self, size):
        self.size = size; self.used = 0; self.free = []; self.lost = 0
    def alloc(self, n, align):
        off = (self.used + align - 1) & ~(align - 1)
        if off + n > self.size: return None
        self.lost += off - self.used
        self.used = off + n
        return off
    def free_span(self, off, n):
        if n < MIN_SPAN:
            self.lost += n
            return
        self.free.append((off, n))
        self.free.sort()
        i = 0
        while i + 1 < len(self.free):
            a = self.free[i]; b = self.free[i+1]
            if a[0] + a[1] == b[0]:
                self.free[i] = (a[0], a[1] + b[1]); self.free.pop(i+1)
            else:
                i += 1
    def take_best(self, n, align):
        best = -1; off = None
        for i, (o, b) in enumerate(self.free):
            aligned = (o + align - 1) & ~(align - 1)
            if (aligned - o) + n <= b and (best < 0 or b < self.free[best][1]):
                best = i; off = aligned
        if best < 0: return None
        o, b = self.free.pop(best)
        if off > o: self.free_span(o, off - o)
        self.free_span(off + n, b - (off - o) - n)
        return off
    def alloc_image(self, n, align):
        off = self.take_best(n, align)
        if off is None: off = self.alloc(n, align)
        return off

def check(mb, live):
    """Every property a pool must hold: disjoint live ranges, disjoint free ranges, neither overlapping, aligned."""
    spans = sorted([(o, o+n) for o, n in live.values()])
    for a, b in zip(spans, spans[1:]):
        assert a[1] <= b[0], ("live overlap", a, b)
    fr = sorted([(o, o+n) for o, n in mb.free])
    for a, b in zip(fr, fr[1:]):
        assert a[1] <= b[0], ("free overlap", a, b)
    i = j = 0
    while i < len(spans) and j < len(fr):
        if spans[i][1] <= fr[j][0]: i += 1
        elif fr[j][1] <= spans[i][0]: j += 1
        else: raise AssertionError(("free span over a live image", spans[i], fr[j]))
    total = sum(n for _, n in live.values()) + sum(b for _, b in mb.free) + mb.lost
    assert total == mb.used, ("accounting", total, mb.used)

def run(seed, ops=20000, pool=192 << 20):
    rng = random.Random(seed)
    mb = MemBlock(pool); live = {}; next_id = 0; allocs = frees = failed = 0
    sizes = [256, 1024, 4096, 8192, 40960, 92160, 262144, 1048576, 3686400, 4194304]
    aligns = [16, 64, 256, 4096, 65536]
    for step in range(ops):
        if live and rng.random() < 0.5:
            i = rng.choice(list(live)); off, n = live.pop(i); mb.free_span(off, n); frees += 1
        else:
            n = rng.choice(sizes); align = rng.choice(aligns)
            off = mb.alloc_image(n, align)
            if off is None:
                failed += 1
            else:
                assert off % align == 0 and off + n <= pool
                live[next_id] = (off, n); next_id += 1; allocs += 1
        if step % 250 == 0:
            check(mb, live)
    check(mb, live)
    return allocs, frees, failed, mb.used >> 20, mb.lost >> 10, len(live), len(mb.free)

for seed in range(12):
    print("seed %2d: allocs %6d frees %6d failed %5d used %3d MB lost %6d KB live %4d free-spans %4d" % ((seed,) + run(seed)))
print("model test passed: no overlapping storage, exact accounting")
