# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— 只做文件搬移与 json 记账, 但需与 predelete 清单同源
"""清理源码树: 原厂签名移入 predelete, 反编译中间产物移出源码目录."""
import os
import shutil

SRC = os.path.join(os.getcwd(), "client", "android", "src")
PRE = os.path.join(os.getcwd(), "temp", ".predelete")
MOVED = os.path.join(os.getcwd(), "temp", ".predelete", "MOVED.json")

import json

def main():
    log = json.load(open(MOVED, encoding="utf-8")) if os.path.exists(MOVED) else []

    # 1. 原厂签名: 必须离开源码树
    for f in ("MINIWORL.RSA", "MINIWORL.SF", "MANIFEST.MF"):
        p = os.path.join(SRC, "META-INF", f)
        if not os.path.exists(p):
            continue
        dst = os.path.join(PRE, "META-INF", f)
        os.makedirs(os.path.dirname(dst), exist_ok=True)
        size = os.path.getsize(p)
        shutil.move(p, dst)
        log.append({"path": "META-INF/" + f, "size": size})
        print("  移出原厂签名: %-16s %d 字节" % (f, size))

    # 2. 反编译中间产物: 移到 temp, 源码树只留成品
    dec = os.path.join(SRC, "decoded")
    if os.path.isdir(dec):
        dst = os.path.join(os.getcwd(), "temp", "decoded_work")
        if os.path.exists(dst):
            shutil.rmtree(dst)
        shutil.move(dec, dst)
        print("  中间产物 decoded/ 移到 temp/decoded_work")
        log.append({"path": "decoded/", "size": -1, "note": "移到 temp/decoded_work"})

    json.dump(log, open(MOVED, "w", encoding="utf-8"), indent=1, ensure_ascii=False)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
