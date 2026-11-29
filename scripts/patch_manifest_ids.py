# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— AXML 属性级定位, 需按二进制 chunk 与属性表逐项解析
"""按属性精确改写清单里的派生标识(authorities / permission / action), 不动 Java 类名."""
import struct
import sys
import os

sys.path.insert(0, os.path.abspath("scripts"))
import parse_android_res as PAR  # noqa: E402
import rename_package as rp  # noqa: E402

RES_XML_START_ELEMENT = 0x0102
TYPE_STRING = 0x03
# 这些属性承载的是"数据标识", 可以随包名一起换
DATA_ATTRS = {"authorities"}


def collect_targets(data):
    """遍历 START_ELEMENT, 返回需要改写的字符串值集合。"""
    strings, _ = PAR.parse_string_pool(data, rp.AXML_ROOT_HEADER)
    targets = set()
    chunk_type, _h, size = PAR.chunk_at(data, 0)
    pos = 8
    while pos < size:
        ctype, chdr, csize = PAR.chunk_at(data, pos)
        if csize <= 0:
            break
        if ctype == RES_XML_START_ELEMENT:
            body = pos + chdr
            ns, name_idx = struct.unpack_from("<II", data, body)
            attr_start, attr_size, attr_count = struct.unpack_from("<HHH", data, body + 8)
            elem = strings[name_idx] if name_idx < len(strings) else ""
            base = body + attr_start
            for i in range(attr_count):
                o = base + i * attr_size
                a_ns, a_name, a_raw = struct.unpack_from("<III", data, o)
                dv_size, dv_res0, dv_type, dv_data = struct.unpack_from("<HBBI", data, o + 12)
                aname = strings[a_name] if a_name < len(strings) else ""
                if dv_type != TYPE_STRING or dv_data >= len(strings):
                    continue
                val = strings[dv_data]
                hit = False
                if aname in DATA_ATTRS:
                    hit = True
                elif aname == "name" and elem in ("permission", "uses-permission"):
                    hit = True
                if hit and val.startswith("com.minitech.miniworld."):
                    targets.add(val)
        pos += csize
    return targets


def main():
    tree = sys.argv[1]
    new_pkg = sys.argv[2]
    path = os.path.join(tree, "apkroot", "AndroidManifest.xml")
    data = open(path, "rb").read()
    targets = collect_targets(data)
    print("待改写标识 %d 个:" % len(targets))
    for t in sorted(targets):
        print("   ", t)
    if not targets:
        return 0
    strings, _ = PAR.parse_string_pool(data, rp.AXML_ROOT_HEADER)
    replacements = []
    for val in sorted(targets):
        idx = strings.index(val)
        repl = new_pkg + val[len("com.minitech.miniworld"):]
        replacements.append((idx, repl))
        print("   %s -> %s" % (val, repl))
    new_data = rp.apply_axml_replacements(data, replacements)
    open(path, "wb").write(new_data)
    print("已写入", path)
    return 0


if __name__ == "__main__":
    sys.exit(main())
