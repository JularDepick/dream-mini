# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— AXML 与 arsc 的字符串池与资源块解析要逐字段读取。
"""解析 Android 二进制资源表与二进制清单, 产出可读的派生数据。

输入: client/android/src/apkroot/resources.arsc 与 client/android/src/apkroot/AndroidManifest.xml
输出: temp/manifests/resources_table.csv 与 temp/manifests/android_manifest.xml

resources.arsc 自顶向下按 RES_TABLE -> 全局字符串池 -> 包 -> 类型规格/类型 -> 条目 展开;
AndroidManifest.xml 按 RES_XML 的命名空间、开始元素、结束元素与文本四类块还原成 XML 文本。
只依赖标准库, 产物只写 temp/manifests/。
"""
import argparse
import csv
import io
import os
import struct
import sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from project_info import client_path  # noqa: E402

sys.stdout.reconfigure(encoding="utf-8")

RES_STRING_POOL = 0x0001
RES_TABLE = 0x0002
RES_XML = 0x0003
RES_XML_START_NAMESPACE = 0x0100
RES_XML_END_NAMESPACE = 0x0101
RES_XML_START_ELEMENT = 0x0102
RES_XML_END_ELEMENT = 0x0103
RES_XML_CDATA = 0x0104
RES_XML_RESOURCE_MAP = 0x0180
RES_TABLE_PACKAGE = 0x0200
RES_TABLE_TYPE = 0x0201
RES_TABLE_TYPE_SPEC = 0x0202

VALUE_NAMES = {
    0x00: "null", 0x01: "ref", 0x02: "attr", 0x03: "string", 0x04: "float",
    0x05: "dimen", 0x06: "fraction", 0x07: "dynamic-ref", 0x08: "dynamic-attr",
    0x10: "int-dec", 0x11: "int-hex", 0x12: "int-bool",
    0x1C: "argb8", 0x1D: "rgb8", 0x1E: "argb4", 0x1F: "rgb4",
}


def chunk_at(data, pos):
    """读通用块头: 类型、头长、块长。"""
    chunk_type, header_size, size = struct.unpack_from("<HHI", data, pos)
    return chunk_type, header_size, size


def parse_string_pool(data, pos):
    """解析字符串池, 返回字符串列表与块长。"""
    chunk_type, header_size, size = chunk_at(data, pos)
    if chunk_type != RES_STRING_POOL:
        raise ValueError("偏移 0x%x 不是字符串池, 实际类型 0x%04x" % (pos, chunk_type))
    string_count, style_count, flags, strings_start, styles_start = struct.unpack_from("<IIIII", data, pos + 8)
    offsets = list(struct.unpack_from("<%dI" % string_count, data, pos + header_size))
    base = pos
    utf8 = bool(flags & 0x100)
    out = []
    for off in offsets:
        p = base + strings_start + off
        if utf8:
            # UTF-8 池带两个变长长度前缀: 先 UTF-16 字符数, 再 UTF-8 字节数
            b0 = data[p]
            p += 2 if b0 & 0x80 else 1
            b1 = data[p]
            p += 2 if b1 & 0x80 else 1
            end = data.find(b"\x00", p)
            out.append(data[p:end].decode("utf-8", "replace"))
        else:
            n = struct.unpack_from("<H", data, p)[0]
            p += 2
            if n & 0x8000:
                n = ((n & 0x7FFF) << 16) | struct.unpack_from("<H", data, p)[0]
                p += 2
            out.append(data[p:p + n * 2].decode("utf-16-le", "replace"))
    return out, size


def format_value(data_type, data_word, strings):
    """把 Res_value 的 dataType 与 data 转成可读文本。"""
    name = VALUE_NAMES.get(data_type, "0x%02x" % data_type)
    if data_type == 0x03:
        if 0 <= data_word < len(strings):
            return name, strings[data_word]
        return name, "string#%d" % data_word
    if data_type == 0x04:
        return name, repr(struct.unpack("<f", struct.pack("<I", data_word))[0])
    if data_type == 0x10:
        return name, str(data_word)
    if data_type == 0x11:
        return name, "0x%08x" % data_word
    if data_type == 0x12:
        return name, "true" if data_word else "false"
    if data_type == 0x1C:
        return name, "#%08x" % data_word
    if data_type == 0x1D:
        return name, "#%06x" % (data_word & 0xFFFFFF)
    if data_type in (0x1E, 0x1F):
        return name, "0x%08x" % data_word
    if data_type == 0x01:
        return name, "@0x%08x" % data_word
    if data_type == 0x02:
        return name, "?0x%08x" % data_word
    return name, str(data_word)


def parse_table(data):
    """遍历资源表, 返回 (资源清单行, 统计)。"""
    chunk_type, header_size, size = chunk_at(data, 0)
    if chunk_type != RES_TABLE:
        raise ValueError("根块不是 RES_TABLE, 实际 0x%04x" % chunk_type)
    package_count = struct.unpack_from("<I", data, 8)[0]
    pos = header_size
    global_strings = []
    rows = []
    packages = []
    while pos < size:
        ctype, chdr, csize = chunk_at(data, pos)
        if csize <= 0:
            break
        if ctype == RES_STRING_POOL:
            global_strings, _ = parse_string_pool(data, pos)
        elif ctype == RES_TABLE_PACKAGE:
            packages.append(pos)
            rows.extend(parse_package(data, pos, global_strings))
        pos += csize
    return rows, global_strings, packages, package_count


def parse_package(data, pos, global_strings):
    """展开一个包的类型与条目。"""
    ctype, header_size, size = chunk_at(data, pos)
    _tag = ctype
    package_id = struct.unpack_from("<I", data, pos + 8)[0]
    name_units = struct.unpack_from("<128H", data, pos + 12)
    name = "".join(chr(u) for u in name_units if u).strip("\x00")
    type_strings_off, _last_type, key_strings_off, _last_key = struct.unpack_from("<IIII", data, pos + 268)
    type_strings, _ = parse_string_pool(data, pos + type_strings_off)
    key_strings, _ = parse_string_pool(data, pos + key_strings_off)

    rows = []
    cursor = header_size
    while cursor < size:
        ctype2, chdr2, csize2 = chunk_at(data, pos + cursor)
        if csize2 <= 0:
            break
        if ctype2 == RES_TABLE_TYPE:
            rows.extend(parse_type(data, pos + cursor, chdr2, csize2, package_id, name,
                                   type_strings, key_strings, global_strings))
        cursor += csize2
    return rows


def parse_type(data, pos, header_size, size, package_id, package_name,
               type_strings, key_strings, global_strings):
    """展开一个类型块的全部条目。"""
    type_id = data[pos + 8]
    flags = data[pos + 9]
    entry_count, entries_start = struct.unpack_from("<II", data, pos + 12)
    type_name = type_strings[type_id - 1] if 0 < type_id <= len(type_strings) else "type%02x" % type_id
    rows = []
    sparse = bool(flags & 0x01)
    offset16 = bool(flags & 0x02)
    off_pos = pos + header_size
    if sparse:
        pairs = struct.unpack_from("<%dH" % (entry_count * 2), data, off_pos)
        entries = [(pairs[i * 2], pairs[i * 2 + 1] * 4) for i in range(entry_count)]
    elif offset16:
        raw = struct.unpack_from("<%dH" % entry_count, data, off_pos)
        entries = [(i, v * 4) for i, v in enumerate(raw) if v != 0xFFFF]
    else:
        raw = struct.unpack_from("<%dI" % entry_count, data, off_pos)
        entries = [(i, v) for i, v in enumerate(raw) if v != 0xFFFFFFFF]
    for index, entry_off in entries:
        p = pos + entries_start + entry_off
        entry_size, entry_flags, key_index = struct.unpack_from("<HHI", data, p)
        if entry_flags & 0x0001:
            rows.append([package_name, "0x%02x" % package_id, type_name, key_strings[key_index] if key_index < len(key_strings) else "?",
                         index, "complex", ""])
            continue
        value_pos = p + entry_size
        _vsize, _res0, data_type, data_word = struct.unpack_from("<HBBI", data, value_pos)
        value_kind, value_text = format_value(data_type, data_word, global_strings)
        key = key_strings[key_index] if key_index < len(key_strings) else "?"
        rows.append([package_name, "0x%02x" % package_id, type_name, key, index, value_kind, value_text])
    return rows


class Axml:
    """二进制清单的极简解析器, 只产出可读 XML 与若干统计。"""

    def __init__(self, data):
        self.data = data
        self.strings = []
        self.resource_ids = []
        self.lines = []
        self.depth = 0
        self.elements = 0
        self.attributes = 0
        self.permissions = []
        self.namespaces = []
        self.ns_map = {}
        self.stack = []

    def name(self, idx):
        if idx == 0xFFFFFFFF or idx >= len(self.strings):
            return ""
        return self.strings[idx]

    def parse(self):
        chunk_type, _header_size, size = chunk_at(self.data, 0)
        if chunk_type != RES_XML:
            raise ValueError("根块不是 RES_XML, 实际 0x%04x" % chunk_type)
        pos = 8
        while pos < size:
            ctype, chdr, csize = chunk_at(self.data, pos)
            if csize <= 0:
                break
            if ctype == RES_STRING_POOL:
                self.strings, _ = parse_string_pool(self.data, pos)
            elif ctype == RES_XML_RESOURCE_MAP:
                n = (csize - chdr) // 4
                self.resource_ids = list(struct.unpack_from("<%dI" % n, self.data, pos + chdr))
            elif ctype == RES_XML_START_NAMESPACE:
                prefix = self.name(struct.unpack_from("<I", self.data, pos + chdr)[0])
                uri = self.name(struct.unpack_from("<I", self.data, pos + chdr + 4)[0])
                if uri and prefix:
                    self.namespaces.append('xmlns:%s="%s"' % (prefix, uri))
                    self.ns_map[uri] = prefix
            elif ctype == RES_XML_END_NAMESPACE:
                pass
            elif ctype == RES_XML_START_ELEMENT:
                self.start_element(pos, chdr, csize)
            elif ctype == RES_XML_END_ELEMENT:
                self.end_element(pos, chdr)
            elif ctype == RES_XML_CDATA:
                text = self.name(struct.unpack_from("<I", self.data, pos + chdr)[0])
                self.lines.append("  " * self.depth + self.escape(text))
            pos += csize
        return "\n".join(self.lines)

    def escape(self, text):
        return (text.replace("&", "&amp;").replace("<", "&lt;")
                    .replace(">", "&gt;").replace('"', "&quot;"))

    def start_element(self, pos, header_size, size):
        base = pos + header_size
        name_idx = struct.unpack_from("<I", self.data, base + 4)[0]
        attr_start, attr_size, attr_count = struct.unpack_from("<HHH", self.data, base + 8)
        tag = self.name(name_idx)
        self.elements += 1
        self.attributes += attr_count
        attrs = []
        for i in range(attr_count):
            p = base + attr_start + i * attr_size
            _ns, attr_name, raw_value = struct.unpack_from("<III", self.data, p)
            v_size, _res0, data_type, data_word = struct.unpack_from("<HBBI", self.data, p + 12)
            key = self.name(attr_name)
            attr_ns = self.name(_ns)
            if attr_ns and attr_ns in self.ns_map:
                key = "%s:%s" % (self.ns_map[attr_ns], key)
            if raw_value != 0xFFFFFFFF:
                text = self.name(raw_value)
            else:
                _kind, text = format_value(data_type, data_word, self.strings)
            attrs.append('%s="%s"' % (key, self.escape(str(text))))
            if tag == "uses-permission" and key == "name":
                self.permissions.append(str(text))
        if self.depth == 0 and self.namespaces:
            attrs = self.namespaces + attrs
            self.namespaces = []
        head = "  " * self.depth + "<" + tag
        if attrs:
            head += "\n" + "".join("  " * (self.depth + 1) + a + "\n" for a in attrs).rstrip("\n")
        self.lines.append(head + ">")
        self.depth += 1
        self.stack.append(tag)

    def end_element(self, pos, header_size):
        self.depth = max(0, self.depth - 1)
        tag = self.stack.pop() if self.stack else ""
        self.lines.append("  " * self.depth + "</%s>" % tag)


def main(argv=None):
    ap = argparse.ArgumentParser(description="解析 resources.arsc 与二进制 AndroidManifest")
    ap.add_argument("--arsc", default=client_path("apkroot", "resources.arsc"))
    ap.add_argument("--manifest", default=client_path("apkroot", "AndroidManifest.xml"))
    ap.add_argument("--out-dir", default=os.path.join("temp", "manifests"))
    args = ap.parse_args(argv)

    os.makedirs(args.out_dir, exist_ok=True)

    with open(args.arsc, "rb") as f:
        arsc = f.read()
    rows, global_strings, packages, package_count = parse_table(arsc)
    out_csv = os.path.join(args.out_dir, "resources_table.csv")
    with io.open(out_csv, "w", encoding="utf-8", newline="") as f:
        w = csv.writer(f, lineterminator="\n")
        w.writerow(["package", "package_id", "type", "key", "entry_index", "value_kind", "value"])
        w.writerows(rows)
    types = sorted({r[2] for r in rows})
    print("资源表: %d 字节, 声明包数 %d, 实际包块 %d" % (len(arsc), package_count, len(packages)))
    print("全局字符串池 %d 条, 资源条目 %d 条, 资源类型 %d 种" % (len(global_strings), len(rows), len(types)))
    print("资源类型: %s" % ", ".join(types[:40]))

    with open(args.manifest, "rb") as f:
        manifest = f.read()
    doc = Axml(manifest)
    xml_text = doc.parse()
    out_xml = os.path.join(args.out_dir, "android_manifest.xml")
    with io.open(out_xml, "w", encoding="utf-8", newline="\n") as f:
        f.write("<?xml version=\"1.0\" encoding=\"utf-8\"?>\n")
        f.write(xml_text + "\n")
    print("清单: %d 字节, 字符串 %d 条, 元素 %d 个, 属性 %d 个, 权限声明 %d 条"
          % (len(manifest), len(doc.strings), doc.elements, doc.attributes, len(doc.permissions)))
    print("产物: %s" % out_csv)
    print("产物: %s" % out_xml)


if __name__ == "__main__":
    main(sys.argv[1:])
