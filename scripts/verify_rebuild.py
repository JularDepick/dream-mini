# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— 要读 ZIP 中央目录逐条目比对 CRC32 与 SHA256。
"""逐条目比对原始 APK 与重建 APK: 名称集合、CRC32、解压尺寸、内容 SHA256。

用法:
  python scripts/verify_rebuild.py [原始APK] [重建APK]
  python scripts/verify_rebuild.py --allow-signature-diff   对已重签名产物放行 3 个签名条目

缺省比对 temp/original/MiniWorld_0.53.0.apk 与 temp/build/MiniWorld_rebuilt.apk。
存在非预期差异时返回非 0 退出码。
"""

import argparse
import hashlib
import os
import sys
import zipfile

sys.stdout.reconfigure(encoding="utf-8")

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import project_info  # noqa: E402

DEFAULT_ORIG = project_info.ORIGINAL_APK
DEFAULT_REB = project_info.REBUILT_APK

# 重新签名后必然变化的条目, 仅在显式放行时忽略
SIGNATURE_ENTRIES = {
    "META-INF/MANIFEST.MF",
    "META-INF/MINIWORL.SF",
    "META-INF/MINIWORL.RSA",
}


def snapshot(path):
    out = {}
    with zipfile.ZipFile(path) as z:
        for i in z.infolist():
            if i.is_dir():
                continue
            h = hashlib.sha256()
            with z.open(i) as fh:
                for chunk in iter(lambda: fh.read(1 << 20), b""):
                    h.update(chunk)
            out[i.filename] = (i.CRC, i.file_size, h.hexdigest())
    return out


def main(argv=None):
    ap = argparse.ArgumentParser()
    ap.add_argument("orig", nargs="?", default=DEFAULT_ORIG)
    ap.add_argument("rebuilt", nargs="?", default=DEFAULT_REB)
    ap.add_argument("--allow-signature-diff", action="store_true",
                    help="忽略 META-INF 下签名条目的差异, 用于校验已重签名的产物")
    args = ap.parse_args(argv)

    for p in (args.orig, args.rebuilt):
        if not os.path.isfile(p):
            print("找不到文件: %s" % p)
            if p == DEFAULT_ORIG:
                print("原始包需自行放入 temp/original/, SHA-256 见 docs/pipeline.md")
            else:
                print("先执行: python scripts/build_apk.py --out %s" % p)
            return 2

    a = snapshot(args.orig)
    b = snapshot(args.rebuilt)
    print("原始条目 %d, 重建条目 %d" % (len(a), len(b)))

    if args.allow_signature_diff:
        for n in SIGNATURE_ENTRIES:
            a.pop(n, None)
            b.pop(n, None)
        print("已放行签名条目差异: %d 个" % len(SIGNATURE_ENTRIES))

    only_a = sorted(set(a) - set(b))
    only_b = sorted(set(b) - set(a))
    crc_bad = [n for n in a if n in b and a[n][0] != b[n][0]]
    size_bad = [n for n in a if n in b and a[n][1] != b[n][1]]
    hash_bad = [n for n in a if n in b and a[n][2] != b[n][2]]

    print("仅在原始: %d %s" % (len(only_a), only_a[:5]))
    print("仅在重建: %d %s" % (len(only_b), only_b[:5]))
    print("CRC32 不一致: %d" % len(crc_bad))
    print("解压尺寸不一致: %d" % len(size_bad))
    print("内容 SHA256 不一致: %d" % len(hash_bad))

    common = len(set(a) & set(b))
    ok = not only_a and not only_b and not crc_bad and not size_bad and not hash_bad
    print()
    print("结论: %s (%d 个条目)" % ("逐字节完全一致" if ok else "存在差异", common))
    return 0 if ok else 1


if __name__ == "__main__":
    sys.exit(main())
