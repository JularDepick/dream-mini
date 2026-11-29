# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— 需复用 rename_package 的 AXML 与 arsc 二进制改写
"""一次性完成包名改造: 清单 package + arsc + 组件类名保持完整限定, 并复核."""
import os
import sys

sys.path.insert(0, os.path.abspath("scripts"))
import parse_android_res as PAR  # noqa: E402
import rename_package as rp  # noqa: E402

SRC = "client/android/src"
OLD = "com.minitech.miniworld"
NEW = "io.github.julardepick.dream.mini"


def main():
    mf = os.path.join(os.getcwd(), SRC, "apkroot", "AndroidManifest.xml")
    data = open(mf, "rb").read()
    cur = rp.axml_package(data)[0]
    print("改前 package:", cur)
    if cur != NEW:
        new_mf, _old = rp.rewrite_axml(data, NEW)
        tmp = mf + ".tmp"
        open(tmp, "wb").write(new_mf)
        os.replace(tmp, mf)
    data = open(mf, "rb").read()
    print("改后 package:", rp.axml_package(data)[0])

    # 复核组件类名: 必须是完整限定名, 不能退化成相对名
    strings, _ = PAR.parse_string_pool(data, rp.AXML_ROOT_HEADER)
    comps = [s for s in strings if s.startswith(OLD + ".") or s == OLD]
    rels = [s for s in strings if s.startswith(".")]
    print("组件类名(完整限定): %d 个" % len(comps))
    print("相对类名(需补全):   %d 个" % len(rels))
    for r in rels[:5]:
        print("   ", r)

    arsc = os.path.join(os.getcwd(), SRC, "apkroot", "resources.arsc")
    ad = open(arsc, "rb").read()
    res = rp.rewrite_arsc(ad, OLD, NEW)
    new_ad = res[0] if isinstance(res, tuple) else res
    if new_ad != ad:
        tmp = arsc + ".tmp"
        open(tmp, "wb").write(new_ad)
        os.replace(tmp, arsc)
        print("arsc 包名已改为", NEW)
    else:
        print("arsc 无需改动")
    return 0


if __name__ == "__main__":
    sys.exit(main())
