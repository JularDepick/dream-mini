# -*- coding: utf-8 -*-
"""检查 scripts/ 下 Python 脚本是否按规范在第二行写了语言选择说明."""
import os

D = "scripts"
missing, ok = [], []
for f in sorted(os.listdir(D)):
    if not f.endswith(".py"):
        continue
    p = os.path.join(D, f)
    lines = open(p, encoding="utf-8", errors="replace").read().splitlines()[:4]
    hit = any("语言选择" in l for l in lines)
    (ok if hit else missing).append(f)

print("有语言声明: %d 个" % len(ok))
print("缺语言声明: %d 个" % len(missing))
for f in missing:
    print("   ", f)
