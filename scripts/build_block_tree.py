# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— 要按块头偏移重建容器块树, 属结构试探而非简单读写。
"""检验「能否只靠块偏移还原容器块树」这一假设。

预期做法是判断某块头是否落在另一块的区间内。本脚本按此实现并如实报告结论。
实测全部区块都落在第 0 层, 因此该假设不成立: 块长按相邻偏移之差定义, 父块区间恰好
止于子块块头, 二者相邻而不包含。语义上的树必须由各块自己的计数字段确定。

本脚本只做检验与报告, 不产出任何块树文件。

用法: python scripts/build_block_tree.py
"""
import argparse
import collections
import csv
import os
import sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from project_info import client_path  # noqa: E402

if hasattr(sys.stdout, "reconfigure"):
    sys.stdout.reconfigure(encoding="utf-8", errors="replace")

BLOCKMAP = client_path("decoded", "blocks", "blockmap.csv")


def load():
    """读块级清单并按文件分组排序。"""
    rows = list(csv.DictReader(open(BLOCKMAP, encoding="utf-8")))
    by_file = {}
    for r in rows:
        r["offset"] = int(r["offset"])
        r["size"] = int(r["size"])
        by_file.setdefault(r["path"], []).append(r)
    for v in by_file.values():
        v.sort(key=lambda x: x["offset"])
    return by_file


def build_tree(blocks):
    """用区间包含关系确定父子, 返回 [(块, 层级, 父块偏移)]。"""
    out = []
    stack = []
    for b in blocks:
        # 弹出所有已经结束的祖先
        while stack and b["offset"] >= stack[-1]["offset"] + stack[-1]["size"]:
            stack.pop()
        depth = len(stack)
        parent = stack[-1]["offset"] if stack else -1
        out.append((b, depth, parent))
        stack.append(b)
    return out


def main(argv=None):
    if not os.path.isfile(BLOCKMAP):
        print("缺少 %s, 请先运行 scripts/scan_containers.py" % BLOCKMAP)
        return 2

    by_file = load()
    tree_rows = []
    summary = []
    depth_hist = collections.Counter()
    child_root_ok = 0
    for path in sorted(by_file):
        blocks = by_file[path]
        tree = build_tree(blocks)
        roots = [t for t in tree if t[1] == 0]
        # 根块应恰好一个且位于 0x0C
        if len(roots) == 1 and roots[0][0]["offset"] == 0x0C:
            child_root_ok += 1
        for b, depth, parent in tree:
            depth_hist[depth] += 1
            tree_rows.append({
                "path": path,
                "offset": b["offset"],
                "size": b["size"],
                "type": b["type"],
                "name": b["name"],
                "depth": depth,
                "parent_offset": parent,
            })
        summary.append({
            "path": path,
            "blocks": len(blocks),
            "roots": len(roots),
            "max_depth": max(t[1] for t in tree) if tree else -1,
            "root_name": roots[0][0]["name"] if roots else "",
        })

    print("文件 %d 个, 块 %d 个" % (len(summary), len(tree_rows)))
    print("按区间包含判定得到的单根文件 %d/%d" % (child_root_ok, len(summary)))
    if all(d == 0 for d in depth_hist):
        print("结论: 全部区块都落在第 0 层, 说明父子嵌套不能由偏移区间推出。")
        print("  原因是块长按相邻偏移之差定义, 父块的区间恰好止于子块的块头, 二者相邻而不包含。")
        print("  语义上的树必须由各块自己的计数字段确定 (例如 ModelData 载荷的顶层子块数、")
        print("  SkeletonData 载荷的骨骼数), 本脚本不产出可用树形。")
    print("层级分布: %s" % ", ".join("%d 层 %d 块" % (k, v) for k, v in sorted(depth_hist.items())))
    print("根块名分布: %s" % ", ".join("%s %d" % (k, v) for k, v in
                                    collections.Counter(s["root_name"] for s in summary).most_common(6)))
    return 0


if __name__ == "__main__":
    sys.exit(main())
