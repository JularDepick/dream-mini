# -*- coding: utf-8 -*-
"""组装构建树: 源码树(src) + 加密物料(game/assets) + 二进制输入(game, deps) 合成可打包目录.

源码树只留解密后的内容, 打包前把加密物料与二进制输入合进来, 产物写临时目录。
"""
import json
import os
import shutil
import sys

ROOT = os.getcwd()
SRC = os.path.join(ROOT, "client", "android", "src")
GAME = os.path.join(ROOT, "client", "android", "game")
DEPS = os.path.join(ROOT, "client", "android", "deps")
OUT = os.path.join(ROOT, "temp", "build_tree")


def clone(src, dst):
    """硬链接复制, 省空间且快; 失败退化为普通复制."""
    if os.path.isdir(src):
        shutil.copytree(src, dst, dirs_exist_ok=True, copy_function=_link)
    elif os.path.isfile(src):
        os.makedirs(os.path.dirname(dst), exist_ok=True)
        _link(src, dst)


def _link(a, b):
    try:
        os.link(a, b)
    except OSError:
        shutil.copy2(a, b)


def main():
    if os.path.exists(OUT):
        shutil.rmtree(OUT)
    os.makedirs(OUT)
    # 1. 源码树(解密产物与资源)
    for name in os.listdir(SRC):
        clone(os.path.join(SRC, name), os.path.join(OUT, name))
    # 2. 加密物料(覆盖同名明文位置)
    enc_assets = os.path.join(GAME, "assets")
    if os.path.isdir(enc_assets):
        clone(enc_assets, os.path.join(OUT, "assets"))
    # 3. 游戏本体二进制
    for sub in ("apkroot", "lib"):
        p = os.path.join(GAME, sub)
        if os.path.isdir(p):
            clone(p, os.path.join(OUT, sub))
    # 4. 外部依赖
    for sub in ("lib", "sdk", "okhttp3"):
        p = os.path.join(DEPS, sub)
        if os.path.isdir(p):
            clone(p, os.path.join(OUT, sub))
    n = sum(len(f) for _b, _d, f in os.walk(OUT))
    print("构建树已就绪: %s, %d 个文件" % (os.path.relpath(OUT, ROOT), n))
    return 0


if __name__ == "__main__":
    sys.exit(main())
