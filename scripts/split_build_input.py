# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— 只做文件分类搬移, 但需与 game/deps 清单同源
"""把 build-input 拆成 game/ (游戏本体) 与 deps/ (外部依赖库).

历史脚本: 输入目录 client/android/build-input 与输出目录 client/android/deps 在当前布局中
已不存在, 复现价值仅在于分类口径. 若重新启用, 第三方 SDK 私有库一律归 deps/, 不算游戏本体.
"""
import os
import shutil

BASE = os.path.join(os.getcwd(), "client", "android")
BI = os.path.join(BASE, "build-input")
GAME = os.path.join(BASE, "game")
DEPS = os.path.join(BASE, "deps")

# 游戏本体: 只有引擎自研库 libAppPlayJNI.so.
# libgradishwrapper / libnms / libsgcore / libutility / libtobEmbedEncrypt /
# libbuffer_pg / libfile_lock_pg 属第三方 SDK 私有库, 已随 SDK 移除, 归 deps/.
# libweibosdkcore(加载点只在 com.sina 包内)与 libpl_droidsonroids_gif(包外零引用)
# 同样在移除之列, 若重新启用本脚本也一并归 deps/, 不算游戏本体.
GAME_FILES = {
    "lib/armeabi/libAppPlayJNI.so",
}


def main():
    os.makedirs(GAME, exist_ok=True)
    os.makedirs(DEPS, exist_ok=True)
    moved = {"game": 0, "deps": 0}
    for base, _d, files in os.walk(BI):
        for f in files:
            p = os.path.join(base, f)
            rel = os.path.relpath(p, BI).replace("\\", "/")
            if rel.startswith("apkroot/") or rel in GAME_FILES:
                dst_root = GAME
                moved["game"] += 1
            else:
                dst_root = DEPS
                moved["deps"] += 1
            dst = os.path.join(dst_root, rel)
            os.makedirs(os.path.dirname(dst), exist_ok=True)
            shutil.move(p, dst)
    # 清空 build-input
    for base, dirs, files in os.walk(BI, topdown=False):
        if not dirs and not files:
            os.rmdir(base)
    if os.path.isdir(BI):
        shutil.rmtree(BI, ignore_errors=True)
    print("game/ 移入 %d 个文件" % moved["game"])
    print("deps/ 移入 %d 个文件" % moved["deps"])
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
