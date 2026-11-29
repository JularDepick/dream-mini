# -*- coding: utf-8 -*-
"""把 assets 下的加密物料从源码树移到 game/ 作为构建输入."""
import os
import shutil

SRC = os.path.join(os.getcwd(), "client", "android", "src")
GAME = os.path.join(os.getcwd(), "client", "android", "game")
ENCA = b"\xff\xd9\xff\xd7"

moved = 0
for base, _d, files in os.walk(os.path.join(SRC, "assets")):
    for f in files:
        p = os.path.join(base, f)
        try:
            with open(p, "rb") as fh:
                if fh.read(4) != ENCA:
                    continue
        except OSError:
            continue
        rel = os.path.relpath(p, SRC)
        dst = os.path.join(GAME, rel)
        os.makedirs(os.path.dirname(dst), exist_ok=True)
        shutil.move(p, dst)
        moved += 1

print("已移出加密文件 %d 个到 game/assets/" % moved)
