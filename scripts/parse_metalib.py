# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— metalib 是 GBK 转码后的 XML, 依赖 ElementTree 与编码表。
"""把 metalib 接口定义库解析成机器可读的规格表。

来源是 client/android/src/protos/decoded/*.meta.xml (ChunkedXor16 解密并转 UTF-8 后的产物)。
两处必须处理的格式事实:
  1. 文件头的 XML 声明仍写着原编码, 标准解析器会拒绝多字节声明, 需先剥掉声明;
  2. 一个 .meta 文件可能是多份 metalib 文档首尾拼接(各有自己的 version), 需按成对标签切出;
  3. 被注释掉的 <entry> 不计入字段数, 因此统计一律走 XML 解析而不是文本计数。

产出三张表, 写入 client/android/src/decoded/proto/:
    metalib_defs.csv     每个 struct 或 union 一行
    metalib_fields.csv   每个 entry 一行
    metalib_macros.csv   每个 macro 一行, 含所属 macrosgroup

用法: python scripts/parse_metalib.py
"""
import argparse
import csv
import glob
import os
import re
import sys
import xml.etree.ElementTree as ET
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from project_info import client_path  # noqa: E402

if hasattr(sys.stdout, "reconfigure"):
    sys.stdout.reconfigure(encoding="utf-8", errors="replace")

# 源目录与产物目录, 相对工作目录
SRC_DIR = client_path("protos", "decoded")
OUT_DIR = client_path("decoded", "proto")

# XML 声明, 声明里的编码与实际内容不一致, 直接剥掉
XML_DECL = re.compile(r"<\?xml[^>]*\?>")

# 带字段的结构类元素标签
DEF_TAGS = ("struct", "union")


def load_docs(path):
    """把文件切成若干份 metalib 文档并逐个解析。"""
    text = open(path, "rb").read().decode("utf-8")
    text = XML_DECL.sub("", text)
    docs = []
    pos = 0
    while True:
        begin = text.find("<metalib", pos)
        if begin < 0:
            break
        end = text.find("</metalib>", begin)
        if end < 0:
            break
        end += len("</metalib>")
        docs.append(ET.fromstring(text[begin:end]))
        pos = end
    return docs


def parse_file(path):
    """解析单个文件, 返回 (定义行, 字段行, 宏行, 统计)。"""
    name = os.path.basename(path)
    defs, fields, macros = [], [], []
    stat = {"docs": 0, "structs": 0, "unions": 0, "fields": 0, "macros": 0, "groups": 0}
    docs = load_docs(path)
    stat["docs"] = len(docs)
    for doc_no, root in enumerate(docs):
        doc_ver = root.get("version", "")
        for tag in DEF_TAGS:
            for el in root.iter(tag):
                dname = el.get("name", "")
                entries = el.findall("entry")
                defs.append({
                    "source": name,
                    "doc": doc_no,
                    "doc_version": doc_ver,
                    "kind": tag,
                    "name": dname,
                    "version": el.get("version", ""),
                    "fields": len(entries),
                    "primarykey": el.get("primarykey", ""),
                    "dependonstruct": el.get("dependonstruct", ""),
                    "desc": el.get("desc", ""),
                })
                stat["structs" if tag == "struct" else "unions"] += 1
                for idx, en in enumerate(entries):
                    fields.append({
                        "source": name,
                        "doc": doc_no,
                        "kind": tag,
                        "owner": dname,
                        "index": idx,
                        "name": en.get("name", ""),
                        "type": en.get("type", ""),
                        "id": en.get("id", ""),
                        "size": en.get("size", ""),
                        "count": en.get("count", ""),
                        "refer": en.get("refer", ""),
                        "version": en.get("version", ""),
                        "desc": en.get("desc", ""),
                    })
                    stat["fields"] += 1
        for grp in root.iter("macrosgroup"):
            gname = grp.get("name", "")
            stat["groups"] += 1
            for mc in grp.findall("macro"):
                macros.append({
                    "source": name,
                    "doc": doc_no,
                    "group": gname,
                    "name": mc.get("name", ""),
                    "value": mc.get("value", ""),
                    "desc": mc.get("desc", ""),
                })
                stat["macros"] += 1
        for mc in root.findall("macro"):
            macros.append({
                "source": name,
                "doc": doc_no,
                "group": "",
                "name": mc.get("name", ""),
                "value": mc.get("value", ""),
                "desc": mc.get("desc", ""),
            })
            stat["macros"] += 1
    return defs, fields, macros, stat


def write_csv(path, rows, cols):
    with open(path, "w", encoding="utf-8", newline="") as fh:
        w = csv.DictWriter(fh, fieldnames=cols)
        w.writeheader()
        w.writerows(rows)


def main(argv=None):
    ap = argparse.ArgumentParser(description="把 metalib 定义库导出为 CSV 规格表")
    ap.add_argument("--src", default=SRC_DIR)
    ap.add_argument("--out", default=OUT_DIR)
    args = ap.parse_args(argv)

    paths = sorted(glob.glob(os.path.join(args.src, "*.meta.xml")))
    if not paths:
        print("未找到 metalib 文件: %s" % args.src)
        return 1

    all_defs, all_fields, all_macros = [], [], []
    total = {"docs": 0, "structs": 0, "unions": 0, "fields": 0, "macros": 0, "groups": 0}
    print("%-26s %5s %7s %7s %8s %7s %6s" % ("文件", "文档", "struct", "union", "字段", "宏", "宏组"))
    for p in paths:
        defs, fields, macros, stat = parse_file(p)
        all_defs.extend(defs)
        all_fields.extend(fields)
        all_macros.extend(macros)
        for k in total:
            total[k] += stat[k]
        print("%-26s %5d %7d %7d %8d %7d %6d" % (
            os.path.basename(p), stat["docs"], stat["structs"], stat["unions"],
            stat["fields"], stat["macros"], stat["groups"]))
    print("%-26s %5d %7d %7d %8d %7d %6d" % (
        "合计", total["docs"], total["structs"], total["unions"],
        total["fields"], total["macros"], total["groups"]))

    os.makedirs(args.out, exist_ok=True)
    write_csv(os.path.join(args.out, "metalib_defs.csv"), all_defs,
              ("source", "doc", "doc_version", "kind", "name", "version",
               "fields", "primarykey", "dependonstruct", "desc"))
    write_csv(os.path.join(args.out, "metalib_fields.csv"), all_fields,
              ("source", "doc", "kind", "owner", "index", "name", "type",
               "id", "size", "count", "refer", "version", "desc"))
    write_csv(os.path.join(args.out, "metalib_macros.csv"), all_macros,
              ("source", "doc", "group", "name", "value", "desc"))

    # 自检: 字段名与类型不得为空
    bad_name = sum(1 for f in all_fields if not f["name"])
    bad_type = sum(1 for f in all_fields if not f["type"])
    types = sorted(set(f["type"] for f in all_fields if f["type"]))
    print()
    print("字段名为空 %d, 类型为空 %d, 出现的类型 %d 种" % (bad_name, bad_type, len(types)))
    print("产物目录: %s" % args.out)
    return 0


if __name__ == "__main__":
    sys.exit(main())
