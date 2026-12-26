#!/usr/bin/env python3
"""Tree hash for the DAO generated trees (experiment discipline, 2026-12-19).

One line per tree: the number of files, the total size, and a SHA256 over
(sorted relative path, size, per-file SHA256) - so two trees can be compared
exactly, and a tree that was edited by hand cannot be mistaken for a fresh one.

    python build/_tree_hash.py build/generated/dao build/generated/dao-perf
"""
import hashlib
import os
import sys


def tree_hash(folder):
    count = 0
    total = 0
    digest = hashlib.sha256()
    for dirpath, dirnames, filenames in os.walk(folder):
        dirnames.sort()
        for name in sorted(filenames):
            path = os.path.join(dirpath, name)
            rel = os.path.relpath(path, folder).replace('\\', '/')
            h = hashlib.sha256()
            with open(path, 'rb') as f:
                for chunk in iter(lambda: f.read(1 << 20), b''):
                    h.update(chunk)
            size = os.path.getsize(path)
            digest.update(f'{rel}\0{size}\0{h.hexdigest()}\n'.encode())
            count += 1
            total += size
    return count, total, digest.hexdigest()


for folder in sys.argv[1:]:
    count, total, digest = tree_hash(folder)
    print(f'{folder}\n  files {count}  bytes {total}\n  tree-sha256 {digest}')
