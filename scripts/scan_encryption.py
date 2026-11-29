# -*- coding: utf-8 -*-
"""扫描客户端源码树, 统计加密与明文资源的分布."""
import collections
import os

SRC = "client/android/src"
ENCA = b"\xff\xd9\xff\xd7"
stats = collections.Counter()
samples = collections.defaultdict(list)

for base, _d, files in os.walk(SRC):
    for f in files:
        p = os.path.join(base, f)
        rel = os.path.relpath(p, SRC).replace("\\", "/")
        top = rel.split("/")[0]
        try:
            with open(p, "rb") as fh:
                head = fh.read(8)
        except OSError:
            continue
        enc = head[:4] == ENCA
        key = (top, "加密" if enc else "明文")
        stats[key] += 1
        if enc and len(samples[top]) < 3:
            samples[top].append(rel)

print("%-12s %-6s %s" % ("目录", "类型", "文件数"))
for (top, kind), n in sorted(stats.items(), key=lambda kv: (kv[0][0], kv[0][1])):
    print("%-12s %-6s %d" % (top, kind, n))

print()
print("=== 加密样本 ===")
for top, items in samples.items():
    print("  %s:" % top)
    for it in items:
        print("     ", it)
