# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— 要解 zip 并按条目分类落盘, 保持解包口径稳定。
"""
APK 解包入口脚本。
从 temp/original/ 下的原始 APK 解包到 client/android/src/ 目录树, 并生成资源清单。
用法: python scripts/unpack_apk.py [--apk 路径] [--out src]
"""
import argparse
import csv
import hashlib
import os
import sys
import zipfile

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from project_info import CLIENT_DIR  # noqa: E402
import project_info  # noqa: E402

sys.stdout.reconfigure(encoding="utf-8")

# 记录加密族魔数与其语义, 供解包与后续解密流程共用
MAGIC_TABLE = {
    "ffd9ffd7": "enc-text",
    "ffd9ffd8": "enc-binary",
    "89674523": "named-blocks",
    "564d4f46": "vmo",
    "43555354": "cust-model",
    "0c1c0706": "world-chunk",
}

# 顶层条目到目标子目录的映射
TOP_DIRS = ("assets", "res", "lib", "META-INF", "com", "okhttp3")


def sha256_of(path):
    h = hashlib.sha256()
    with open(path, "rb") as f:
        for chunk in iter(lambda: f.read(1 << 20), b""):
            h.update(chunk)
    return h.hexdigest()


def classify(data):
    magic = data[:4].hex()
    return magic, MAGIC_TABLE.get(magic, "plain")


def unpack(apk_path, out_root, manifest_path=None):
    if not os.path.exists(apk_path):
        raise SystemExit("APK 不存在: " + apk_path)
    os.makedirs(out_root, exist_ok=True)
    manifest_rows = []
    with zipfile.ZipFile(apk_path) as z:
        for info in z.infolist():
            if info.is_dir():
                continue
            name = info.filename
            top = name.split("/")[0]
            # 资源类条目按原结构落到 assets/ 与 res/, 其余落到 client/android/src/ 根
            dest = os.path.join(out_root, name) if top in TOP_DIRS else os.path.join(out_root, "apkroot", name)
            os.makedirs(os.path.dirname(dest), exist_ok=True)
            with z.open(info) as src, open(dest, "wb") as dst:
                while True:
                    buf = src.read(1 << 20)
                    if not buf:
                        break
                    dst.write(buf)
            with open(dest, "rb") as f:
                head = f.read(16)
            magic, kind = classify(head)
            manifest_rows.append((name, info.file_size, magic, kind))
    manifest_rows.sort()
    if manifest_path:
        os.makedirs(os.path.dirname(manifest_path), exist_ok=True)
        with open(manifest_path, "w", encoding="utf-8-sig", newline="") as f:
            w = csv.writer(f)
            w.writerow(["path", "size", "magic", "kind"])
            w.writerows(manifest_rows)
    return manifest_rows


def main(argv):
    ap = argparse.ArgumentParser()
    ap.add_argument("--apk", default=project_info.ORIGINAL_APK)
    ap.add_argument("--out", default=CLIENT_DIR)
    ap.add_argument("--manifest", default=os.path.join("temp", "manifests", "assets_manifest.csv"),
                    help="资源清单输出路径, 传空字符串则不生成")
    args = ap.parse_args(argv)
    rows = unpack(args.apk, args.out, args.manifest or None)
    print("解包条目: %d" % len(rows))
    if args.manifest:
        print("资源清单: %s" % args.manifest)
    print("APK sha256: %s" % sha256_of(args.apk))


if __name__ == "__main__":
    main(sys.argv[1:])
