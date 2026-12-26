"""Parse a captured frame's complete draw list out of the DAO deko3d log.

The log rotates mid-frame, so frame N's draws are usually split across dao_001.1.log (the older file)
and dao_001.log (the current one). Pass the session directory; every rotation is read and the draws of
--frame are merged in submission order.

    python _frame_draws.py B:/Downloads/log/sessions --frame 1704

Writes _draws_<frame>.csv into --out and prints a per-pass summary. DAO submits two passes per frame:
the shadow/decal pass (mostly mask 0, no colour write) and the main scene pass. That split is what makes
a draw-range bisection readable.
"""
import argparse
import collections
import csv
import glob
import os
import re

SUBMITTED = re.compile(
    r'geometry frame (\d+): submitted VS (\w+) PS (\w+) prim (\d+) count (\d+) vertex (\w+) tile (\S+) '
    r'EDRAM color (\d+) fmt (\d+) mask (\w+) depth (\d+) test/write (\d)/(\d) compare (\d) stencil (\d) '
    r'blend (\d)/(\d) alpha test (\d) func (\d+) ref (\S+) alpha-to-mask (\d) msaa mode (\d) colorcontrol (\w+)')
INDEXED = re.compile(r'geometry index frame (\d+) draw (\d+) VS (\w+) PS (\w+) guest (\w+) format (\S+) '
                     r'endian (\d) count (\d+)/(\d+) range (\d+)\.\.(\d+) vertex limit (\d+)')

COLUMNS = ['order', 'vs', 'ps', 'prim', 'count', 'vertex', 'tile', 'edram', 'fmt', 'mask', 'depth',
           'test', 'write', 'compare', 'stencil', 'blend_src', 'blend_dst', 'alpha_test', 'func',
           'ref', 'alpha_to_mask', 'msaa', 'colorcontrol']


def parse(session_dir, frame):
    rows, meta, order = [], {}, 0
    needle = 'frame %s' % frame
    for path in sorted(glob.glob(os.path.join(session_dir, 'dao_0*.log'))):
        with open(path, encoding='utf-8', errors='replace') as handle:
            for line in handle:
                if needle not in line:
                    continue
                found = INDEXED.search(line)
                if found:
                    meta.setdefault(found.group(2), found.groups())
                    continue
                found = SUBMITTED.search(line)
                if found:
                    order += 1
                    rows.append([order, found.group(2), found.group(3)] + list(found.groups()[3:]))
    return rows, meta


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('session_dir')
    ap.add_argument('--frame', default='1704')
    ap.add_argument('--out', default=os.path.join('DAO-Horizon', 'analysis'))
    args = ap.parse_args()

    rows, meta = parse(args.session_dir, args.frame)
    print('frame %s: %d submitted draws' % (args.frame, len(rows)))
    print('  primitive types', collections.Counter(r[3] for r in rows).most_common())
    colour = sum(1 for r in rows if r[9].strip('0'))
    print('  colour-writing %d, depth/stencil only %d' % (colour, len(rows) - colour))
    print('  busiest shader pairs:')
    for (vs, ps), n in collections.Counter((r[1], r[2]) for r in rows).most_common(10):
        print('     %s + %s  %d' % (vs, ps, n))

    os.makedirs(args.out, exist_ok=True)
    path = os.path.join(args.out, '_draws_%s.csv' % args.frame)
    with open(path, 'w', newline='') as handle:
        writer = csv.writer(handle)
        writer.writerow(COLUMNS)
        writer.writerows(rows)
    print('wrote', path)


if __name__ == '__main__':
    main()
