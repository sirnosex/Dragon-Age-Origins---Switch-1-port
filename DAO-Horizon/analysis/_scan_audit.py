
import io, re, sys
sys.stdout = io.TextIOWrapper(sys.stdout.buffer, encoding="utf-8", errors="replace")
d = open(r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\build\dao-audit-sections.bin", "rb").read()
print("audit dump", len(d), "bytes")
print("--- ASCII runs with 'notif' (case-insensitive) ---")
n = 0
for m in re.finditer(rb"[\x20-\x7e]{5,}", d):
    if re.search(rb"(?i)notif", m.group()):
        print("  0x%08x %s" % (m.start(), m.group().decode("ascii")[:130])); n += 1
        if n > 20: break
print("--- UTF-16LE strings with 'notif' ---")
n = 0
for m in re.finditer(rb"(?:[\x20-\x7e]\x00){5,}", d):
    s = m.group().decode("utf-16-le", "replace")
    if "notif" in s.lower():
        print("  0x%08x %s" % (m.start(), s[:140])); n += 1
        if n > 20: break
print("--- ASCII runs with 'enabled' ---")
n = 0
for m in re.finditer(rb"[\x20-\x7e]{5,}", d):
    if re.search(rb"(?i)enabled", m.group()):
        print("  0x%08x %s" % (m.start(), m.group().decode("ascii")[:120])); n += 1
        if n > 12: break
print("--- the 'Notifications' neighbourhood (utf-16) ---")
i = d.find("Notifications".encode("utf-16-le"))
print(repr(d[max(0,i-160):i+240].decode("utf-16-le", "replace")))
