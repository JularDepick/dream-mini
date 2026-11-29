# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— 分块索引容器要按 u32 声明块数逐块推进。
"""从 OGLESCache.dat 中抽出可读的名字表。

该文件的记录体字段序尚未完全定案(见 docs/coverage.md), 但其中的短字符串形态是确定的:
一个 u8 长度字节, 后接该长度的可打印标识符。全文件共 2485 处, 其中 2450 处是 in_var_ 顶点属性名,
其余是 block_ 形式的 uniform 块名与少量着色器或回退名。

这些名字是引擎侧真实使用的属性与块标识, 对重实现有直接价值, 因此单独导出。

产出写入 client/android/src/decoded/shader/:
    oglescache_names.csv    每处一行的偏移与名字
    oglescache_unique.txt   去重后的名字清单, 按出现次数降序

用法: python scripts/parse_ogles_cache.py
"""
import argparse
import csv
import os
import re
import sys
from collections import Counter
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from project_info import client_path  # noqa: E402

if hasattr(sys.stdout, "reconfigure"):
    sys.stdout.reconfigure(encoding="utf-8", errors="replace")

# 源文件与产物目录
SRC = client_path("assets", "materials", "ogles", "OGLESCache.dat")
OUT_DIR = client_path("decoded", "shader")

# 名字的合法形态: 以字母或下划线开头, 只含字母数字下划线与空格
NAME_RE = re.compile(rb"^[A-Za-z_][A-Za-z0-9_ ]*$")
MIN_LEN = 3
MAX_LEN = 32


def scan_names(data):
    """扫描全部 (偏移, 长度, 名字) 三元组。"""
    out = []
    for off in range(len(data) - 2):
        n = data[off]
        if not (MIN_LEN <= n <= MAX_LEN):
            continue
        raw = data[off + 1:off + 1 + n]
        if len(raw) != n or not NAME_RE.match(raw):
            continue
        out.append((off, n, raw.decode("ascii")))
    return out


def main(argv=None):
    ap = argparse.ArgumentParser(description="导出 OGLESCache 的名字表")
    ap.add_argument("--src", default=SRC)
    ap.add_argument("--out", default=OUT_DIR)
    args = ap.parse_args(argv)

    if not os.path.isfile(args.src):
        print("源文件不存在: %s" % args.src)
        return 2
    data = open(args.src, "rb").read()
    names = scan_names(data)
    if not names:
        print("未扫到名字")
        return 1

    os.makedirs(args.out, exist_ok=True)
    csv_path = os.path.join(args.out, "oglescache_names.csv")
    with open(csv_path, "w", encoding="utf-8", newline="") as fh:
        w = csv.writer(fh)
        w.writerow(("offset", "length", "name"))
        for off, n, s in names:
            w.writerow((off, n, s))

    counter = Counter(s for _o, _n, s in names)
    uniq_path = os.path.join(args.out, "oglescache_unique.txt")
    with open(uniq_path, "w", encoding="utf-8", newline="\n") as fh:
        for s, c in counter.most_common():
            fh.write("%s\t%d\n" % (s, c))

    # 前缀分类, 用于说明这些名字的用途
    pref = Counter(s.split("_")[0] for s in counter.elements())
    print("文件大小 %d, 扫到名字 %d 处, 去重 %d 个" % (len(data), len(names), len(counter)))
    print("前缀分布前 8: %s" % ", ".join("%s(%d)" % (k, v) for k, v in pref.most_common(8)))
    print("产物: %s 与 %s" % (csv_path, uniq_path))
    return 0


if __name__ == "__main__":
    sys.exit(main())
