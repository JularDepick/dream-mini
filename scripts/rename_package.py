# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— 要重写 AXML 字符串池与 arsc 的 128 码元包名字段, 逐字段 struct。
"""改写客户端包名, 只动 AndroidManifest.xml 与 resources.arsc 两处。

两处结构的差异决定了改法:

    AndroidManifest.xml (AXML)
        包名是 <manifest> 元素 package 属性的值, 落在文件头的字符串池里。
        字符串长度变化会改变池长度, 池后面的 resource map 与元素块只按字符串
        索引引用, 不含文件内绝对偏移, 因此整段后移即可, 只需重算池头部的
        stringsStart 与 stylesStart 与每个字符串的长度前缀与末尾对齐, 以及
        根块的 size。

    resources.arsc
        包名是 ResTable_package 结构里固定 128 个 UTF-16 码元的字段, 位于
        块内偏移 12 处, 长度固定, 因此原地覆盖并补零, 其余块长度不变。

用法
----
    python scripts/rename_package.py --src client/android/src --out temp/build/renamed
    python scripts/rename_package.py --src temp/build/client_tree --in-place
    python scripts/rename_package.py --src client/android/src --dry-run

默认只做分析不写盘; 写盘必须显式给 --out 或 --in-place。原地写回 src 需要 --force。
"""

from __future__ import annotations

import argparse
import os
import shutil
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from project_info import CLIENT_DIR  # noqa: E402
import parse_android_res as PAR  # noqa: E402
import project_info  # noqa: E402

if hasattr(sys.stdout, "reconfigure"):
    sys.stdout.reconfigure(encoding="utf-8", errors="replace")

# ---------------------------------------------------------------------------
# 常量
# ---------------------------------------------------------------------------

# 相对树根的清单与资源表路径
MANIFEST_REL = os.path.join("apkroot", "AndroidManifest.xml")
ARSC_REL = os.path.join("apkroot", "resources.arsc")

# AXML 根块头长度
AXML_ROOT_HEADER = 8

# 字符串池头部固定长度
POOL_HEADER = 28

# UTF-8 池的标志位
POOL_FLAG_UTF8 = 0x100

# ResTable_package 里包名字段的码元个数
PACKAGE_NAME_UNITS = 128

# 保护: 资源树根目录的基名不接受原地写回 (client/android/src 的基名仍是 src)
PROTECTED_ROOTS = ("src",)


class RenameError(Exception):
    """结构不符合预期时抛出, 由调用方转成退出码。"""


# ---------------------------------------------------------------------------
# 字符串编码
# ---------------------------------------------------------------------------


def encode_pool_string(text: str, utf8: bool) -> bytes:
    """按池的风格把一条字符串编成池内字节, 长度前缀按需要取 1 或 2 字节。"""
    if utf8:
        raw = text.encode("utf-8")
        n_utf8 = len(raw)
        n_utf16 = len(text.encode("utf-16-le")) // 2
        out = bytearray()
        for value in (n_utf16, n_utf8):
            if value < 0x80:
                out.append(value)
            else:
                if value > 0x7FFF:
                    raise RenameError("字符串过长, 无法用两字节长度前缀表示: %r" % text)
                out.append(0x80 | ((value >> 8) & 0x7F))
                out.append(value & 0xFF)
        out += raw
        out += b"\x00"
        return bytes(out)
    raw = text.encode("utf-16-le")
    n_units = len(raw) // 2
    if n_units >= 0x8000:
        first = 0x8000 | (n_units >> 16)
        second = n_units & 0xFFFF
        return struct.pack("<HH", first, second) + raw + b"\x00\x00"
    return struct.pack("<H", n_units) + raw + b"\x00\x00"


def read_pool(data: bytes, base: int):
    """读字符串池头部与偏移表, 返回 (头部字典, 偏移列表)。

    偏移表不保证单调: 实测清单的池里字符串并非按索引顺序存放, 因此后续定位
    必须用偏移表逐条取值, 不能按相邻偏移切片。
    """
    ctype, header_size, size = PAR.chunk_at(data, base)
    if ctype != PAR.RES_STRING_POOL:
        raise RenameError("偏移 %d 不是字符串池, 实际类型 0x%04x" % (base, ctype))
    if header_size != POOL_HEADER:
        raise RenameError("字符串池头长度非预期的 %d" % header_size)
    count, style_count, flags, strings_start, styles_start = struct.unpack_from(
        "<IIIII", data, base + 8)
    offsets = list(struct.unpack_from("<%dI" % count, data, base + POOL_HEADER)) if count else []
    if len(offsets) != count:
        raise RenameError("字符串池偏移表长度不足")
    head = {
        "count": count,
        "style_count": style_count,
        "flags": flags,
        "strings_start": strings_start,
        "styles_start": styles_start,
        "size": size,
        "utf8": bool(flags & POOL_FLAG_UTF8),
        "offsets": offsets,
    }
    return head, offsets


def entry_length(data: bytes, p: int, utf8: bool) -> int:
    """按长度前缀算出一条池内字符串的字节数, 含长度前缀与结尾零。"""
    if utf8:
        n_utf16, p2 = read_pool_length(data, p, utf8=True)
        n_utf8, p3 = read_pool_length(data, p2, utf8=True)
        del n_utf16
        return (p3 + n_utf8 + 1) - p
    n_units, p2 = read_pool_length(data, p, utf8=False)
    return (p2 + n_units * 2 + 2) - p


def read_pool_length(data: bytes, p: int, utf8: bool):
    """读一条长度前缀, 返回 (长度, 下一字节位置)。"""
    if utf8:
        b0 = data[p]
        if b0 & 0x80:
            return ((b0 & 0x7F) << 8) | data[p + 1], p + 2
        return b0, p + 1
    n = struct.unpack_from("<H", data, p)[0]
    if n & 0x8000:
        low = struct.unpack_from("<H", data, p + 2)[0]
        return ((n & 0x7FFF) << 16) | low, p + 4
    return n, p + 2


def rewrite_pool_string(data: bytes, base: int, head, value_index: int, text: str):
    """只替换一条字符串, 其余字节原样保留, 返回重建后的池块。

    目标偏移被多个索引共用时改为在池尾追加新串并只改该索引, 避免改到别的引用。
    """
    utf8 = head["utf8"]
    offsets = head["offsets"]
    if not (0 <= value_index < len(offsets)):
        raise RenameError("字符串索引 %d 越界" % value_index)
    pool_end = base + head["size"]
    blob_start = base + head["strings_start"]
    styles_start = base + head["styles_start"] if head["styles_start"] else pool_end
    blob = data[blob_start:styles_start]

    target_off = offsets[value_index]
    shared = [i for i, off in enumerate(offsets) if off == target_off]
    new_entry = encode_pool_string(text, utf8)

    if len(shared) > 1:
        # 共用同一条物理字符串时不能原地改, 追加一条新串更安全
        new_blob = blob + b"\x00" * ((-len(blob)) % 2) + new_entry
        new_offsets = list(offsets)
        new_offsets[value_index] = len(blob) + ((-len(blob)) % 2)
    else:
        p = blob_start + target_off
        old_len = entry_length(data, p, utf8)
        new_blob = blob[:target_off] + new_entry + blob[target_off + old_len:]
        delta = len(new_entry) - old_len
        new_offsets = [off if off <= target_off else off + delta for off in offsets]

    count = head["count"]
    style_count = head["style_count"]
    body_start = POOL_HEADER + 4 * count + 4 * style_count
    if style_count:
        pad = (-(body_start + len(new_blob))) % 4
        new_styles_start = body_start + len(new_blob) + pad
        styles = data[base + head["styles_start"]:pool_end]
        size = new_styles_start + len(styles)
    else:
        pad = (-(body_start + len(new_blob))) % 4
        new_styles_start = 0
        styles = b""
        size = body_start + len(new_blob) + pad

    out = bytearray()
    out += struct.pack("<HHIIIIII", PAR.RES_STRING_POOL, POOL_HEADER, size, count, style_count,
                       head["flags"], body_start, new_styles_start)
    for off in new_offsets:
        out += struct.pack("<I", off)
    out += new_blob
    out += b"\x00" * pad
    out += styles
    if len(out) != size:
        raise RenameError("字符串池重建长度与声明不符")
    return bytes(out)


# ---------------------------------------------------------------------------
# AXML
# ---------------------------------------------------------------------------


COMPONENT_TAGS = ("application", "activity", "activity-alias", "service", "receiver", "provider")


def axml_component_names(data: bytes):
    """列出组件标签上的相对类名, 返回 [(标签, 字符串索引, 原值)]。

    组件标签的 android:name 允许写成相对类名, Android 会按 install 包名去解析;
    包名一改, 相对类名就会被解析到新包名下, 启动时 ClassNotFoundException。
    因此改名时必须把这些相对值补成旧包名下的全限定名, 类本身不动。
    """
    ctype, header_size, size = PAR.chunk_at(data, 0)
    if ctype != PAR.RES_XML:
        raise RenameError("不是 AXML, 根块类型 0x%04x" % ctype)
    strings, _ = PAR.parse_string_pool(data, header_size)
    out = []
    pos = header_size
    while pos < size:
        t, h, s = PAR.chunk_at(data, pos)
        if s <= 0:
            raise RenameError("块长度为 0, 偏移 %d" % pos)
        if t == PAR.RES_XML_START_ELEMENT:
            base = pos + h
            _ns_idx, name_idx = struct.unpack_from("<II", data, base)
            a_start, a_size, a_cnt = struct.unpack_from("<HHH", data, base + 8)
            tag = strings[name_idx] if name_idx < len(strings) else "?"
            if tag in COMPONENT_TAGS:
                for i in range(a_cnt):
                    at = base + a_start + i * a_size
                    _a_ns, a_name, raw_i = struct.unpack_from("<III", data, at)
                    _v_size, _r0, dtype, dword = struct.unpack_from("<HBBI", data, at + 12)
                    if a_name >= len(strings) or strings[a_name] != "name":
                        continue
                    if raw_i != 0xFFFFFFFF:
                        index = raw_i
                    elif dtype == 0x03:
                        index = dword
                    else:
                        continue
                    if index >= len(strings):
                        raise RenameError("组件类名引用的字符串索引 %d 越界" % index)
                    value = strings[index]
                    if value.startswith(".") or "." not in value:
                        out.append((tag, index, value))
        pos += s
    return out


def apply_axml_replacements(data: bytes, replacements):
    """按 (字符串索引, 新值) 逐条改写字符串池, 每次重建整个 AXML。"""
    result = data
    for index, text in replacements:
        base = AXML_ROOT_HEADER
        head, _offsets = read_pool(result, base)
        new_pool = rewrite_pool_string(result, base, head, index, text)
        root_type, root_hdr, _root_size = PAR.chunk_at(result, 0)
        tail = result[base + head["size"]:]
        new_size = root_hdr + len(new_pool) + len(tail)
        rebuilt = bytearray()
        rebuilt += struct.pack("<HHI", root_type, root_hdr, new_size)
        rebuilt += new_pool
        rebuilt += tail
        if len(rebuilt) != new_size:
            raise RenameError("AXML 重建长度与声明不符")
        result = bytes(rebuilt)
    return result


def axml_package(data: bytes):
    """读 AXML 的 package 属性, 返回 (包名, 字符串池起点, 池头, 条目列表, 值索引)。"""
    ctype, header_size, size = PAR.chunk_at(data, 0)
    if ctype != PAR.RES_XML:
        raise RenameError("不是 AXML, 根块类型 0x%04x" % ctype)
    if size != len(data):
        raise RenameError("AXML 根块声明长度 %d 与文件长度 %d 不符" % (size, len(data)))
    pool_base = header_size
    head, _offsets = read_pool(data, pool_base)
    strings, _ = PAR.parse_string_pool(data, pool_base)

    # 全文件统计 package 属性, 必须只出现在根元素上
    found = []
    pos = header_size
    while pos < size:
        t, h, s = PAR.chunk_at(data, pos)
        if s <= 0:
            raise RenameError("块长度为 0, 偏移 %d" % pos)
        if t == PAR.RES_XML_START_ELEMENT:
            base = pos + h
            _ns_idx, name_idx = struct.unpack_from("<II", data, base)
            a_start, a_size, a_cnt = struct.unpack_from("<HHH", data, base + 8)
            tag = strings[name_idx] if name_idx < len(strings) else "?"
            for i in range(a_cnt):
                p = base + a_start + i * a_size
                _a_ns, a_name, raw_i = struct.unpack_from("<III", data, p)
                v_size, _r0, dtype, dword = struct.unpack_from("<HBBI", data, p + 12)
                if strings[a_name] != "package":
                    continue
                if raw_i != 0xFFFFFFFF:
                    value_index = raw_i
                elif dtype == 0x03:
                    value_index = dword
                else:
                    raise RenameError("package 属性不是字符串值, dataType 0x%02x" % dtype)
                found.append((tag, value_index))
        pos += s
    if not found:
        raise RenameError("AXML 中找不到 package 属性")
    if len(found) > 1:
        raise RenameError("AXML 中 package 属性出现 %d 次: %r" % (len(found), found))
    tag, value_index = found[0]
    if tag != "manifest":
        raise RenameError("package 属性不在 manifest 元素上, 实际在 %s 上" % tag)
    if value_index >= head["count"]:
        raise RenameError("package 属性引用的字符串索引 %d 越界" % value_index)
    old = strings[value_index]
    return old, pool_base, head, value_index


def rewrite_axml(data: bytes, new_package: str):
    """把 AXML 里 package 属性的值换成新包名并补全组件相对类名, 返回 (新字节, 旧包名)。"""
    old, _base, _head, _index = axml_package(data)
    relatives = axml_component_names(data)
    replacements = []
    for _tag, index, value in relatives:
        full = old + value if value.startswith(".") else old + "." + value
        replacements.append((index, full))
    if replacements:
        data = apply_axml_replacements(data, replacements)
    old, pool_base, head, value_index = axml_package(data)
    if old == new_package:
        left = axml_component_names(data)
        if left:
            raise RenameError("仍有相对组件类名: %r" % (left,))
        return data, old
    new_pool = rewrite_pool_string(data, pool_base, head, value_index, new_package)

    root_type, root_hdr, _root_size = PAR.chunk_at(data, 0)
    old_pool_end = pool_base + head["size"]
    tail = data[old_pool_end:]
    new_size = root_hdr + len(new_pool) + len(tail)
    out = bytearray()
    out += struct.pack("<HHI", root_type, root_hdr, new_size)
    out += new_pool
    out += tail
    if len(out) != new_size:
        raise RenameError("AXML 重建长度与声明不符")
    new_data = bytes(out)
    before, _ = PAR.parse_string_pool(data, pool_base)
    after, _ = PAR.parse_string_pool(new_data, AXML_ROOT_HEADER)
    if len(before) != len(after):
        raise RenameError("改写后字符串条数从 %d 变为 %d" % (len(before), len(after)))
    replaced = {index for index, _text in replacements}
    for i, (a, b) in enumerate(zip(before, after)):
        if i == value_index:
            if b != new_package:
                raise RenameError("索引 %d 改写后为 %r" % (i, b))
            continue
        if i in replaced:
            continue
        if a != b:
            raise RenameError("索引 %d 的字符串被意外改动: %r -> %r" % (i, a, b))
    left = axml_component_names(new_data)
    if left:
        raise RenameError("改写后仍有相对组件类名: %r" % (left,))
    return new_data, old


def verify_axml(data: bytes, expect_package: str):
    """解析新 AXML, 确认 package 属性已是目标包名且字符串条数未变。"""
    pkg, _base, head, _idx = axml_package(data)
    if pkg != expect_package:
        raise RenameError("改写后 package 属性为 %r, 与目标 %r 不符" % (pkg, expect_package))
    return head["count"]


# ---------------------------------------------------------------------------
# resources.arsc
# ---------------------------------------------------------------------------


def arsc_package_chunks(data: bytes):
    """枚举全部 ResTable_package 块, 返回 [(块偏移, 包名, 包号, 头长度)]。"""
    ctype, header_size, size = PAR.chunk_at(data, 0)
    if ctype != PAR.RES_TABLE:
        raise RenameError("不是资源表, 根块类型 0x%04x" % ctype)
    if size != len(data):
        raise RenameError("资源表根块声明长度 %d 与文件长度 %d 不符" % (size, len(data)))
    out = []
    pos = header_size
    while pos < size:
        t, h, s = PAR.chunk_at(data, pos)
        if s <= 0:
            raise RenameError("块长度为 0, 偏移 %d" % pos)
        if t == PAR.RES_TABLE_PACKAGE:
            if h < 268 + 8:
                raise RenameError("包块头长度 %d 不足以容纳包名字段" % h)
            pkg_id = struct.unpack_from("<I", data, pos + 8)[0]
            units = struct.unpack_from("<%dH" % PACKAGE_NAME_UNITS, data, pos + 12)
            name = "".join(chr(u) for u in units if u)
            out.append((pos, name, pkg_id, h))
        pos += s
    return out


def rewrite_arsc(data: bytes, old_package: str, new_package: str):
    """覆盖全部匹配旧包名的 ResTable_package 名字段, 返回 (新字节, 命中块列表)。"""
    units = new_package.encode("utf-16-le")
    n_units = len(units) // 2
    if n_units > PACKAGE_NAME_UNITS:
        raise RenameError("新包名 %d 个 UTF-16 码元, 超过 %d 上限" % (n_units, PACKAGE_NAME_UNITS))
    if n_units >= PACKAGE_NAME_UNITS:
        raise RenameError("新包名占满 %d 个码元, 没有位置放结尾零" % PACKAGE_NAME_UNITS)
    chunks = arsc_package_chunks(data)
    hits = [c for c in chunks if c[1] == old_package]
    if not hits:
        names = [c[1] for c in chunks]
        raise RenameError("资源表里找不到包名 %r, 实际包名 %r" % (old_package, names))
    out = bytearray(data)
    field = units + b"\x00" * (PACKAGE_NAME_UNITS * 2 - len(units))
    if len(field) != PACKAGE_NAME_UNITS * 2:
        raise RenameError("包名字段长度不为 %d 字节" % (PACKAGE_NAME_UNITS * 2))
    for pos, _name, _pid, _h in hits:
        out[pos + 12:pos + 12 + len(field)] = field
    if len(out) != len(data):
        raise RenameError("资源表长度发生变化, 不应发生")
    return bytes(out), hits


# ---------------------------------------------------------------------------
# 树级操作
# ---------------------------------------------------------------------------


def _resolve(tree_root: str, rel: str) -> str:
    return os.path.join(tree_root, rel)


def analyse_tree(tree_root: str):
    """读树里的清单与资源表, 返回分析结果字典, 不写盘。"""
    manifest_path = _resolve(tree_root, MANIFEST_REL)
    arsc_path = _resolve(tree_root, ARSC_REL)
    for path in (manifest_path, arsc_path):
        if not os.path.isfile(path):
            raise RenameError("找不到 %s" % path)
    with open(manifest_path, "rb") as fh:
        manifest = fh.read()
    with open(arsc_path, "rb") as fh:
        arsc = fh.read()
    old, _base, head, value_index = axml_package(manifest)
    chunks = arsc_package_chunks(arsc)
    return {
        "manifest": manifest,
        "arsc": arsc,
        "old": old,
        "string_index": value_index,
        "string_count": head["count"],
        "utf8_pool": head["utf8"],
        "pool_size": head["size"],
        "arsc_packages": [(name, pid, h) for _pos, name, pid, h in chunks],
    }


def clone_tree(src_root: str, out_root: str, overrides):
    """把 src_root 复制成 out_root, 未覆盖文件用硬链接, 覆盖文件实体写入。

    overrides 的键是相对树根的路径。
    """
    if os.path.abspath(src_root) == os.path.abspath(out_root):
        raise RenameError("输出目录不能与输入目录相同")
    if os.path.isdir(out_root):
        shutil.rmtree(out_root)
    linked = written = 0
    for dirpath, _dirnames, filenames in os.walk(src_root):
        rel_dir = os.path.relpath(dirpath, src_root)
        dst_dir = out_root if rel_dir == "." else os.path.join(out_root, rel_dir)
        os.makedirs(dst_dir, exist_ok=True)
        for name in sorted(filenames):
            src_path = os.path.join(dirpath, name)
            rel = name if rel_dir == "." else os.path.join(rel_dir, name)
            rel = rel.replace(os.sep, "/")
            dst_path = os.path.join(dst_dir, name)
            if rel in overrides:
                with open(dst_path, "wb") as fh:
                    fh.write(overrides[rel])
                written += 1
                continue
            try:
                os.link(src_path, dst_path)
                linked += 1
            except OSError:
                shutil.copy2(src_path, dst_path)
                written += 1
    for rel, blob in overrides.items():
        dst_path = os.path.join(out_root, rel.replace("/", os.sep))
        if os.path.isfile(dst_path):
            continue
        os.makedirs(os.path.dirname(dst_path), exist_ok=True)
        with open(dst_path, "wb") as fh:
            fh.write(blob)
        written += 1
    return linked, written


def rename_tree(tree_root: str, package: str, out_root=None, in_place=False,
                backup=False, old_package=None):
    """改写指定树里的包名, 返回结果字典。

    三种落盘方式: 给 out_root 时写新树; in_place 为真时回写原树(可留备份);
    两者都没有时只做分析。
    """
    info = analyse_tree(tree_root)
    old = old_package or info["old"]
    if old_package and old_package != info["old"]:
        raise RenameError("指定的旧包名 %r 与清单里的 %r 不一致" % (old_package, info["old"]))

    result = {
        "tree": tree_root,
        "old": old,
        "new": package,
        "skipped": False,
        "manifest_changed": False,
        "arsc_changed": False,
        "arsc_hits": 0,
        "manifest_size": (len(info["manifest"]), len(info["manifest"])),
        "string_index": info["string_index"],
        "string_count": info["string_count"],
        "utf8_pool": info["utf8_pool"],
        "known_packages": info["arsc_packages"],
        "wrote": None,
    }

    manifest_new = info["manifest"]
    arsc_new = info["arsc"]
    if info["old"] != package:
        manifest_new, _ = rewrite_axml(info["manifest"], package)
        verify_axml(manifest_new, package)
        result["manifest_changed"] = True
        result["manifest_size"] = (len(info["manifest"]), len(manifest_new))
    arsc_hits = 0
    # 只处理仍与目标包名不一致的包块; 全部一致时说明已经改过, 直接跳过
    pending = [name for name, _pid, _h in info["arsc_packages"] if name != package]
    if pending:
        if any(name != old for name in pending):
            raise RenameError("资源表里存在既非旧包名也非目标包名的包: %r" % pending)
        arsc_new, hits = rewrite_arsc(info["arsc"], old, package)
        arsc_hits = len(hits)
        result["arsc_hits"] = arsc_hits
        result["arsc_changed"] = True

    if not result["manifest_changed"] and not result["arsc_changed"]:
        result["skipped"] = True
        return result

    overrides = {}
    if result["manifest_changed"]:
        overrides[os.path.join("apkroot", "AndroidManifest.xml").replace(os.sep, "/")] = manifest_new
    if result["arsc_changed"]:
        overrides[os.path.join("apkroot", "resources.arsc").replace(os.sep, "/")] = arsc_new

    if out_root:
        result["wrote"] = ("out", out_root) + clone_tree(tree_root, out_root, overrides)
    elif in_place:
        root_name = os.path.basename(os.path.abspath(tree_root))
        if root_name in PROTECTED_ROOTS and not backup:
            raise RenameError("拒绝原地改写 %s, 请加 --backup 或改用 --out" % tree_root)
        for rel, blob in overrides.items():
            path = os.path.join(tree_root, rel.replace("/", os.sep))
            if backup:
                shutil.copy2(path, path + ".bak")
            # 改造树里的文件多半是硬链接, 原地打开写入会连带改掉别的树甚至 src,
            # 因此先写临时文件再 os.replace 换名, 只断开这一条目录项的链接
            tmp = path + ".rename_tmp"
            with open(tmp, "wb") as fh:
                fh.write(blob)
            os.replace(tmp, path)
        result["wrote"] = ("in_place", tree_root, 0, len(overrides))
    return result


def describe(result):
    """把结果整成可打印的若干行。"""
    lines = []
    if result["skipped"]:
        state = "跳过(已是目标包名)"
    elif result["wrote"]:
        state = "已改写"
    else:
        state = "仅分析, 未写盘"
    lines.append("状态: %s" % state)
    lines.append("旧包名: %r" % result["old"])
    lines.append("新包名: %r" % result["new"])
    lines.append("清单: 字符串池 %s, %d 条字符串, package 用索引 %d"
                 % ("UTF-8" if result["utf8_pool"] else "UTF-16",
                    result["string_count"], result["string_index"]))
    if result["manifest_changed"]:
        lines.append("清单尺寸: %d -> %d 字节" % result["manifest_size"])
    if result["arsc_changed"]:
        lines.append("资源表: 命中 %d 个包块" % result["arsc_hits"])
    if result["wrote"]:
        kind = result["wrote"][0]
        if kind == "out":
            _k, path, linked, written = result["wrote"]
            lines.append("输出树: %s (硬链接 %d, 实体写入 %d)" % (path, linked, written))
        else:
            _k, path, _z, n = result["wrote"]
            lines.append("原地回写: %s (%d 个文件)" % (path, n))
    else:
        lines.append("未写盘: 需要 --out 或 --in-place")
    return lines


def main(argv=None):
    ap = argparse.ArgumentParser(description="改写客户端包名")
    ap.add_argument("--src", default=CLIENT_DIR, help="输入树根目录, 默认 client/android/src")
    ap.add_argument("--out", default=None, help="输出树根目录, 提供时写新树")
    ap.add_argument("--in-place", action="store_true", help="原地回写输入树")
    ap.add_argument("--backup", action="store_true", help="原地回写前留 .bak 备份")
    ap.add_argument("--dry-run", action="store_true", help="只分析不写盘")
    ap.add_argument("--package", default=project_info.PROJECT_PACKAGE, help="目标包名")
    ap.add_argument("--old-package", default=None, help="显式指定旧包名, 默认取清单里的值")
    args = ap.parse_args(argv)

    if args.out and args.in_place:
        print("错误: --out 与 --in-place 只能选一个", file=sys.stderr)
        return 2
    try:
        result = rename_tree(
            args.src,
            args.package,
            out_root=None if args.dry_run else args.out,
            in_place=False if args.dry_run else args.in_place,
            backup=args.backup,
            old_package=args.old_package,
        )
    except RenameError as exc:
        print("错误: %s" % exc, file=sys.stderr)
        return 1
    for line in describe(result):
        print(line)
    return 0


if __name__ == "__main__":
    sys.exit(main())