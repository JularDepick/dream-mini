# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— 要逐字节扫描块头并排除载荷里偶然构成的假块。
"""枚举命名区块容器的全部区块, 导出块级清单。

该容器族被 .emo 粒子, .ent 实体定义, .otex 纹理, .oanim 动画, .omod 模型与模型增量共用。
文件头 12 字节, 之后是区块序列; 区块头为 u16 类型标识加 u8 名称长度加名称, 没有长度字段,
块边界由块名对应的载荷语法决定, 因此本脚本只做区块头的定位与清单化, 不计算块长度。

块名取自数据驱动的封闭词表: 全族实际只出现 21 种块名, 且名称全为 ASCII 字母。
限定词表可以排除载荷字节偶然构成的假块头。

产出写入 client/android/src/decoded/blocks/:
    blockmap.csv       每块一行: 相对路径、偏移、类型标识、块名
    blockmap_summary.csv  每个文件一行: 块数、首块偏移、类型分布

用法: python scripts/scan_containers.py
"""
import argparse
import collections
import csv
import glob
import os
import struct
import sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from project_info import client_path  # noqa: E402

if hasattr(sys.stdout, "reconfigure"):
    sys.stdout.reconfigure(encoding="utf-8", errors="replace")

# 容器魔数与合法区块类型标识
MAGIC = bytes.fromhex("89674523")
BLOCK_TYPES = (100, 101, 102, 104, 105, 106)

# 文件头长度, 首个区块固定从这里开始
HEADER_LEN = 0x0C

# 数据驱动的封闭块名词表, 全族只出现这 21 种
BLOCK_NAMES = frozenset((
    "AnimationData", "BillboardData", "BoneData", "BoneTrack", "DummyNodeData",
    "EntityData", "EntityMotionData", "Material", "MaterialParamTrack", "MeshData",
    "ModelData", "MotionAnimElementData", "MotionBindElementData", "ParamShapeData",
    "ParticleEmitterData", "RibbonEmitterData", "SkinPatch", "SkeletonData",
    "SubMeshData", "SurfaceData", "TextureData",
))

# 块名长度的合理区间
NAME_MIN = 3
NAME_MAX = 40

# 参与扫描的扩展名与人手补充的目录
GLOBS = ("**/*.emo", "**/*.ent", "**/*.otex", "**/*.oanim", "**/*.omod",
         "**/*.omod.*", "**/*.r119085", "**/*.r119179")
EXTRA_DIRS = (client_path("media", "omod"),)
SCAN_ROOTS = (client_path("assets"),)

OUT_DIR = client_path("decoded", "blocks")


def collect_files():
    """收集全部容器文件, 去重并排序。"""
    found = set()
    for root in SCAN_ROOTS + EXTRA_DIRS:
        for pattern in GLOBS:
            found.update(glob.glob(os.path.join(root, pattern), recursive=True))
    return sorted(found)


def scan_blocks(data):
    """返回该文件的区块列表 [(偏移, 类型, 块名)]。"""
    out = []
    limit = len(data) - 4
    for off in range(HEADER_LEN, limit):
        btype = struct.unpack_from("<H", data, off)[0]
        if btype not in BLOCK_TYPES:
            continue
        n = data[off + 2]
        if not (NAME_MIN <= n <= NAME_MAX):
            continue
        raw = data[off + 3:off + 3 + n]
        if len(raw) != n or not raw.isalpha():
            continue
        name = raw.decode("ascii")
        if name not in BLOCK_NAMES:
            continue
        out.append((off, btype, name))
    return out


def fill_sizes(blocks, total):
    """按相邻区块偏移之差回填块长; 末块的块长取到文件末尾。

    区块头没有长度字段, 但同一文件内的区块首尾相接, 因此下一个区块的偏移减去本区块偏移
    就是本区块的完整长度(块头加载荷), 末块则取文件长度减去偏移。
    """
    out = []
    for k, (off, btype, name) in enumerate(blocks):
        end = blocks[k + 1][0] if k + 1 < len(blocks) else total
        out.append((off, btype, name, end - off))
    return out


def main(argv=None):
    ap = argparse.ArgumentParser(description="导出命名区块容器的块级清单")
    ap.add_argument("--out", default=OUT_DIR)
    args = ap.parse_args(argv)

    files = collect_files()
    if not files:
        print("未找到容器文件")
        return 1

    rows = []
    summary = []
    name_counter = collections.Counter()
    bad_head = []
    for path in files:
        data = open(path, "rb").read()
        if data[:4] != MAGIC:
            continue
        blocks = fill_sizes(scan_blocks(data), len(data))
        rel = os.path.relpath(path).replace(os.sep, "/")
        types = collections.Counter(b[1] for b in blocks)
        first = blocks[0][0] if blocks else -1
        if first != HEADER_LEN:
            bad_head.append((rel, first))
        summary.append({
            "path": rel,
            "bytes": len(data),
            "blocks": len(blocks),
            "first_offset": first,
            "types": " ".join("%d:%d" % (t, c) for t, c in sorted(types.items())),
        })
        for off, btype, name, size in blocks:
            rows.append({"path": rel, "offset": off, "type": btype, "name": name, "size": size})
            name_counter[name] += 1

    os.makedirs(args.out, exist_ok=True)
    p1 = os.path.join(args.out, "blockmap.csv")
    with open(p1, "w", encoding="utf-8", newline="") as fh:
        w = csv.DictWriter(fh, fieldnames=("path", "offset", "type", "name", "size"))
        w.writeheader()
        w.writerows(rows)
    p2 = os.path.join(args.out, "blockmap_summary.csv")
    with open(p2, "w", encoding="utf-8", newline="") as fh:
        w = csv.DictWriter(fh, fieldnames=("path", "bytes", "blocks", "first_offset", "types"))
        w.writeheader()
        w.writerows(summary)

    print("容器文件 %d 个, 区块合计 %d 个" % (len(summary), len(rows)))
    print("首块不在 0x0C 的文件: %d 个" % len(bad_head))
    for rel, off in bad_head[:6]:
        print("   偏移 %4d  %s" % (off, rel))
    print()
    print("块名分布:")
    for name, cnt in name_counter.most_common():
        print("   %-24s %6d" % (name, cnt))
    print()
    print("产物: %s 与 %s" % (p1, p2))
    return 0


if __name__ == "__main__":
    sys.exit(main())
