# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— 要复用 probe_proto_enum_isvalid.py 的解释器产物。
"""逐枚举比对两个独立信源: 描述符字节解出的取值集合 与 IsValid 机器码认定的取值集合。

信源 A: scripts/extract_proto_enums.py 解 FileDescriptorProto 得到的 enums.csv
信源 B: scripts/probe_proto_enum_isvalid.py 解释 <枚举>_IsValid 机器码得到的取值集合

产物: temp/proto/verify_enums.csv
"""
import csv
import os
import sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from project_info import client_path  # noqa: E402

if hasattr(sys.stdout, "reconfigure"):
    sys.stdout.reconfigure(encoding="utf-8", errors="replace")

ENUMS = client_path("decoded", "proto", "enums.csv")
SETS = os.path.join("temp", "proto", "isvalid_sets.csv")
OUT = os.path.join("temp", "proto", "verify_enums.csv")


def main():
    by_enum = {}
    for r in csv.DictReader(open(ENUMS, encoding="utf-8")):
        by_enum.setdefault(r["enum_type"], []).append(int(r["number"]))
    sets = {}
    for r in csv.DictReader(open(SETS, encoding="utf-8")):
        sets[r["enum_func"]] = [int(x) for x in r["valid_values"].split("|")] if r["valid_values"] else []

    rows = []
    hit = miss = 0
    for enum_type, nums in by_enum.items():
        pkg, _, rest = enum_type.rpartition(".")
        func = pkg.replace(".", "::") + "::" + rest + "_IsValid"
        got = sets.get(func)
        if got is None:
            print("%-28s 无 IsValid 符号, 无法交叉验证" % enum_type)
            rows.append({"enum_type": enum_type, "isvalid_func": "", "n_descriptor": len(nums),
                         "n_isvalid": "", "same_set": "", "diff": "无对应 IsValid"})
            continue
        a, b = set(nums), set(got)
        ok = a == b
        hit += ok
        miss += not ok
        diff = sorted(a - b), sorted(b - a)
        print("%-28s 描述符 %3d 条, IsValid %3d 个, 集合%s 差集 %s"
              % (enum_type, len(nums), len(got), "一致" if ok else "不一致",
                 "" if ok else diff))
        rows.append({"enum_type": enum_type, "isvalid_func": func, "n_descriptor": len(nums),
                     "n_isvalid": len(got), "same_set": "是" if ok else "否",
                     "diff": "" if ok else "%s|%s" % diff})
    print("枚举类型 %d 个: 集合一致 %d, 不一致 %d" % (len(by_enum), hit, miss))
    tot_desc = sum(len(v) for v in by_enum.values())
    tot_iv = sum(len(sets[r["isvalid_func"]]) for r in rows if r.get("isvalid_func"))
    print("枚举项累计: 描述符 %d 条, IsValid %d 个" % (tot_desc, tot_iv))
    with open(OUT, "w", encoding="utf-8", newline="") as fh:
        w = csv.DictWriter(fh, fieldnames=list(rows[0].keys()))
        w.writeheader()
        w.writerows(rows)
    print("写出 %s, %d 行" % (OUT, len(rows)))
    return 0 if miss == 0 else 1


if __name__ == "__main__":
    sys.exit(main())
