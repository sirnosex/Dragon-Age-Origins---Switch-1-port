#!/usr/bin/env python3
"""Decode guest PPC words from the reconstructed TU4 image (2026-12-19).

The image is indexed by VA - 0x82000000 (the audit dump's own layout; verified against the
translated tree: the words at VA 0x822B3338 are exactly the mflr / stw / stdu the translator
emits for sub_822B3338). info.txt lists the sections so a VA can be attributed to one.

    python build/_guest_disasm.py 0x822B3338 0x822B33A0
"""
import re
import struct
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
TU4 = ROOT / 'dao-reference' / 'analysis' / 'tu4'
IMAGE_BASE = 0x82000000


def sections():
    out = []
    for line in (TU4 / 'info.txt').read_text(encoding='utf-8').splitlines():
        m = re.match(r'section\s+(\S+)\s+(0x[0-9A-Fa-f]+)\s+(0x[0-9A-Fa-f]+)', line.strip())
        if m:
            out.append((m.group(1), int(m.group(2), 16), int(m.group(3), 16)))
    return out


def section_of(va, secs):
    for name, sva, size in secs:
        if sva <= va < sva + size:
            return name
    return '?'


def sx(value, bits):
    sign = 1 << (bits - 1)
    return (value & (sign - 1)) - (value & sign)


def branch_target(w, pc):
    """Target of a PPC branch instruction (opcode 16/18/19)."""
    li = sx(w & 0x03FFFFFC, 26)
    aa = (w >> 1) & 1
    lk = w & 1
    if aa:
        return (li & 0xFFFFFFFF) if not lk else (li & 0xFFFFFFFF)
    return (pc + li) & 0xFFFFFFFF


def describe(w, pc):
    op = w >> 26
    rD, rA, rB = (w >> 21) & 0x1F, (w >> 16) & 0x1F, (w >> 11) & 0x1F
    if op == 18:
        bo, bi = (w >> 21) & 0x1F, (w >> 16) & 0x1F
        kind = 'bc' if (w >> 1) & 1 else 'bclr'
        t = branch_target(w, pc)
        return f'{kind} bo={bo:05b} bi={bi:02b} -> 0x{t:08X}'
    if op == 16:
        t = branch_target(w, pc)
        return f'b -> 0x{t:08X}'
    if op == 19:
        t = branch_target(w, pc)
        return f'bclr/bcctr -> 0x{t:08X}'
    if op == 10:
        return f'cmpli cr{(w >> 23) & 7}, r{rA}, {w & 0xFFFF}'
    if op == 11:
        return f'cmpi cr{(w >> 23) & 7}, r{rA}, {w & 0xFFFF}'
    if op == 14:
        return f'addi r{rD}, r{rA}, {sx(w & 0xFFFF, 16)}'
    if op == 15:
        return f'addis r{rD}, r{rA}, {w & 0xFFFF}'
    if op == 21:
        return (f'rlwinm. r{rD}, r{rA}, {w & 0x1F}, {(w >> 11) & 0x1F}, {(w >> 6) & 0x1F}, {(w >> 1) & 0x1F}')
    if op == 32:
        return f'lwz r{rD}, {sx(w & 0xFFFF, 16)}(r{rA})'
    if op == 33:
        return f'lwzu r{rD}, {sx(w & 0xFFFF, 16)}(r{rA})'
    if op == 34:
        return f'lbz r{rD}, {sx(w & 0xFFFF, 16)}(r{rA})'
    if op == 36:
        return f'stw r{rD}, {sx(w & 0xFFFF, 16)}(r{rA})'
    if op == 37:
        return f'stwu r{rD}, {sx(w & 0xFFFF, 16)}(r{rA})'
    if op == 38:
        return f'stb r{rD}, {sx(w & 0xFFFF, 16)}(r{rA})'
    if op == 24:
        return f'slw r{rD}, r{rA}, r{rB}'
    if op == 23:
        return f'lwzx r{rD}, r{rA}, r{rB}'
    if op == 20:
        return f'rlwimi r{rD}, r{rA}, {w & 0x1F}, {(w >> 11) & 0x1F}, {(w >> 6) & 0x1F}, {w & 0x3F}'
    if op in (7, 8):
        return f'mulli/addic r{rD}, r{rA}, {w & 0xFFFF}'
    if op == 13:
        return f'addic r{rD}, r{rA}, {w & 0xFFFF}'
    if op == 9:
        return f'addco r{rD}, r{rA}, r{rB}'
    if op == 31:
        xo = (w >> 1) & 0x3FF
        if xo == 444:  # or
            return f'or r{rD}, r{rA}, r{rB}'
        if xo == 491:  # mtspr / mfspr
            spr = (w >> 16) & 0x3FF
            if (w >> 21) & 1:
                return f'mtspr {spr}, r{rD}'
            return f'mfspr r{rD}, {spr}'
        if xo == 23:  # lwzx
            return f'lwzx r{rD}, r{rA}, r{rB}'
        if xo == 87:  # lbzx
            return f'lbzx r{rD}, r{rA}, r{rB}'
        if xo == 151:  # stwx
            return f'stwx r{rD}, r{rA}, r{rB}'
        if xo == 21:  # lwarx
            return f'lwarx r{rD}, r{rA}, r{rB}'
        if xo == 53:  # lswx
            return f'lswx r{rD}, r{rA}, r{rB}'
        return f'op31 xo={xo}'
    if op == 17:
        return 'sc'
    return f'op{op} {w:08X}'


def main():
    secs = sections()
    data = (TU4 / 'image.bin').read_bytes()
    start = int(sys.argv[1], 16)
    end = int(sys.argv[2], 16) if len(sys.argv) > 2 else start + 0x80
    va = start
    while va < end:
        off = va - IMAGE_BASE
        if off < 0 or off + 4 > len(data):
            print(f'{va:08X}: (unmapped)')
            va += 4
            continue
        word = struct.unpack_from('>I', data, off)[0]
        print(f'{va:08X}: {word:08X}  [{section_of(va, secs):8s}] {describe(word, va)}')
        va += 4


if __name__ == '__main__':
    main()
