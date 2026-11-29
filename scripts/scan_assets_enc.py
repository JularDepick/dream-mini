# -*- coding: utf-8 -*-
"""按扩展名统计 assets 下的加密文件, 并指出解密产物应落在哪."""
import collections
import os

SRC = "client/android/src"
ENCA = b"\xff\xd9\xff\xd7"
ext = collections.Counter()
by_dir = collections.Counter()

for base, _d, files in os.walk(os.path.join(SRC, "assets")):
    for f in files:
        p = os.path.join(base, f)
        try:
            with open(p, "rb") as fh:
                if fh.read(4) != ENCA:
                    continue
        except OSError:
            continue
        e = os.path.splitext(f)[1] or "(无扩展名)"
        ext[e] += 1
        rel = os.path.relpath(p, os.path.join(SRC, "assets"))
        by_dir[rel.split(os.sep)[0]] += 1

print("=== 加密文件按扩展名 ===")
for e, n in ext.most_common(14):
    print("  %-14s %d" % (e, n))
print()
print("=== 加密文件按所在目录 ===")
for d, n in by_dir.most_common(12):
    print("  %-24s %d" % (d, n))
