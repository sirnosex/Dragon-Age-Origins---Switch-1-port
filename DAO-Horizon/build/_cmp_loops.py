#!/usr/bin/env python3
"""Compare one guest function's compiled code across builds (2026-12-19).

The -O2 candidate (r353) showed two NEW self-branches in recompiled functions that the -O1
pass build does not have. This dumps the same function from up to three ELFs side by side so
the difference in the loop body is visible - in particular whether the loop still issues the
guest load (ldr/rev) or whether the load was hoisted out of it.

    python build/_cmp_loops.py sub_822B3338 [more names...]
"""
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
BIN = ROOT / 'build' / 'toolchain' / 'opt' / 'devkitpro' / 'devkitA64' / 'bin'
NM = BIN / 'aarch64-none-elf-nm.exe'
OBJDUMP = BIN / 'aarch64-none-elf-objdump.exe'

BUILDS = [
    ('baseline -O1 volatile', ROOT / 'build' / 'guest-deko3d-opt' / 'dao-guest-boot'),
    ('r352 -O1 + passes', ROOT / 'build' / 'guest-deko3d-perf2' / 'dao-guest-boot'),
    ('r353 -O2 + passes', ROOT / 'build' / 'guest-deko3d-perf3' / 'dao-guest-boot'),
]


def symbols(elf):
    out = subprocess.run([str(NM), '-S', '--defined-only', str(elf)], capture_output=True, text=True).stdout
    table = {}
    for line in out.splitlines():
        parts = line.split()
        if len(parts) == 4 and parts[3].startswith('sub_'):
            table[parts[3]] = (int(parts[0], 16), int(parts[1], 16))
    return table


def disasm(elf, addr, size):
    out = subprocess.run([str(OBJDUMP), '-d', '--start-address', hex(addr), '--stop-address', hex(addr + size),
                          str(elf)], capture_output=True, text=True).stdout
    lines = []
    for line in out.splitlines():
        s = line.strip()
        if ':' in s and s.split(':')[0].strip().replace(' ', ''):
            head = s.split(':', 1)[0].strip()
            if head and all(c in '0123456789abcdef' for c in head):
                lines.append(s)
    return lines


for name in sys.argv[1:]:
    print('=' * 100)
    print(f'### {name}')
    for label, elf in BUILDS:
        if not elf.exists():
            print(f'  {label}: MISSING {elf}')
            continue
        table = symbols(elf)
        if name not in table:
            print(f'  {label}: symbol not found')
            continue
        addr, size = table[name]
        print(f'  --- {label}: 0x{addr:X} +0x{size:X} ---')
        for line in disasm(elf, addr, size):
            print('    ' + line)
