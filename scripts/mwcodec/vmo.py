# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— 体素容器与 .vox 导出要按 u16 数组与位域处理。
"""体素模型 VMOF (.vmo) 的读写编解码。

布局 (小端):
    0x00  u8[4]      魔数 "VMOF"
    0x04  u32        版本, 实测 100 或 200
    0x08  u32        尺寸 X
    0x0C  u32        尺寸 Y
    0x10  u32        尺寸 Z
    0x14  u16[X*Y*Z] 体素值, 线性下标 = (y*Z + z)*X + x
    版本 200 追加: u32 尾块长度 LT, 随后 LT 字节 FlatBuffers 尾块

读写约定: 解析时按字段切出字节区间并登记到 spans; 体素数组解析成 u16 视图, 写回时由视图
重新打包; 尾块与未解释的尾随字节原样保存。to_bytes() 由字段重新生成整份字节, 未改动的对象
与原文件逐字节一致; 改动任一字段只影响该字段所在的区间。

体素值的取法: 低 12 位是方块 ID, 高 4 位是变体号 (朝向或形态)。依据是 26 个文件的 115 个
不同方块 ID 全部能在 client/android/src/data/csv/csvdef/blockdef.csv 的 ID 列命中, 且 blockdef 的 ID 上界
为 4095, 与 12 位宽度吻合。
"""
import argparse
import array
import os
import struct
import sys
sys.path.insert(0, os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
from project_info import client_path, client_posix  # noqa: E402

MAGIC = b"VMOF"
HEADER_LEN = 20
KNOWN_VERSIONS = (100, 200)
BLOCKDEF_PATH = client_path("data", "csv", "csvdef", "blockdef.csv")
VOXEL_ROOT = client_path("assets", "voxel")
# 受保护的只读资源目录, 取值用正斜杠, 与下方 save 里归一化后的路径比较
PROTECTED = (client_posix("assets"), client_posix("res"), client_posix("lib"))

VOX_MAGIC = b"VOX "
VOX_VERSION = 150
VOX_MAX_SLOTS = 255


class VmoError(Exception):
    """格式不合法或编辑操作不合法时抛出。"""


def _u16_array(values):
    buf = array.array("H", values)
    if sys.byteorder != "little":
        buf.byteswap()
    return buf


class VmoFile(object):
    """一个 .vmo 文件: raw 是原文, 其余是可编辑字段的视图。"""

    def __init__(self):
        self.path = None
        self.raw = b""
        self.magic = MAGIC
        self.version = 0
        self.size = (0, 0, 0)
        self.voxels = array.array("H")
        self.tail_len = None
        self.tail = b""
        self.trailing = b""
        self.warnings = []

    # 读取
    @classmethod
    def load(cls, path):
        with open(path, "rb") as fh:
            data = fh.read()
        obj = cls.parse_bytes(data)
        obj.path = path
        return obj

    @classmethod
    def parse_bytes(cls, data):
        obj = cls()
        obj.raw = bytes(data)
        obj._parse()
        return obj

    def _parse(self):
        raw = self.raw
        if len(raw) < HEADER_LEN:
            raise VmoError("文件长度 %d 小于头部 20 字节" % len(raw))
        if raw[0:4] != MAGIC:
            raise VmoError("魔数不是 VMOF, 实为 %s" % raw[0:4].hex())
        self.magic = raw[0:4]
        self.version, size_x, size_y, size_z = struct.unpack_from("<IIII", raw, 4)
        self.size = (size_x, size_y, size_z)
        if min(self.size) <= 0:
            raise VmoError("尺寸含 0: %r" % (self.size,))
        if max(self.size) > 256:
            # 尺寸本身没有 256 上限, 但大于该值多半是头部读错, 这里只告警不拒绝
            self.warnings.append("尺寸超过 256: %r" % (self.size,))
        count = size_x * size_y * size_z
        need = HEADER_LEN + 2 * count
        if len(raw) < need:
            raise VmoError("体素数组被截断: 需要 %d 字节, 实得 %d 字节" % (need, len(raw)))
        buf = array.array("H")
        buf.frombytes(raw[HEADER_LEN:need])
        if sys.byteorder != "little":
            buf.byteswap()
        self.voxels = buf
        rest = raw[need:]
        if self.version == 100:
            if rest:
                self.trailing = rest
                self.warnings.append("版本 100 在体素数组之后多出 %d 字节, 已原样保留" % len(rest))
        elif self.version == 200:
            if len(rest) < 4:
                raise VmoError("版本 200 缺少尾块长度字段, 剩余 %d 字节" % len(rest))
            self.tail_len = struct.unpack_from("<I", rest, 0)[0]
            self.tail = rest[4:]
            if self.tail_len != len(self.tail):
                # 声明值与实得字节都保留, 只告警, 保证往返仍逐字节一致
                self.warnings.append("尾块长度字段 LT=%d 与实得尾块 %d 字节不等"
                                     % (self.tail_len, len(self.tail)))
        else:
            raise VmoError("未知版本 %d, 只支持 %r" % (self.version, KNOWN_VERSIONS))

    # 基本量
    @property
    def count(self):
        return self.size[0] * self.size[1] * self.size[2]

    @property
    def has_tail(self):
        return self.version == 200

    def nonzero_count(self):
        return sum(1 for v in self.voxels if v)

    def used_values(self):
        return sorted({v for v in self.voxels if v})

    def index_of(self, x, y, z):
        size_x, size_y, size_z = self.size
        if not (0 <= x < size_x and 0 <= y < size_y and 0 <= z < size_z):
            raise VmoError("坐标越界: (%d, %d, %d) 不在 %r 内" % (x, y, z, self.size))
        return (y * size_z + z) * size_x + x

    def voxel(self, x, y, z):
        return self.voxels[self.index_of(x, y, z)]

    def offset_of_voxel(self, x, y, z):
        return HEADER_LEN + 2 * self.index_of(x, y, z)

    # 字节区间
    @property
    def spans(self):
        """{字段名: (起点, 长度)}, 各区间首尾相接铺满整个文件。"""
        rows = {
            "magic": (0, 4),
            "version": (4, 4),
            "size_x": (8, 4),
            "size_y": (12, 4),
            "size_z": (16, 4),
            "voxels": (HEADER_LEN, 2 * self.count),
        }
        cursor = HEADER_LEN + 2 * self.count
        if self.has_tail:
            rows["tail_len"] = (cursor, 4)
            rows["tail"] = (cursor + 4, len(self.tail))
            cursor += 4 + len(self.tail)
        if self.trailing:
            rows["trailing"] = (cursor, len(self.trailing))
        return rows

    def describe_spans(self):
        notes = {
            "magic": "u8[4] 魔数",
            "version": "u32 版本",
            "size_x": "u32 尺寸 X",
            "size_y": "u32 尺寸 Y",
            "size_z": "u32 尺寸 Z",
            "voxels": "u16[%d] 体素值" % self.count,
            "tail_len": "u32 尾块长度 LT",
            "tail": "FlatBuffers 尾块",
            "trailing": "未解释的尾随字节",
        }
        order = ("magic", "version", "size_x", "size_y", "size_z", "voxels",
                 "tail_len", "tail", "trailing")
        table = self.spans
        return [(name, table[name][0], table[name][1], notes.get(name, ""))
                for name in order if name in table]

    # 编辑
    def set(self, field, value):
        if field == "version":
            if value not in KNOWN_VERSIONS:
                raise VmoError("版本只接受 %r" % (KNOWN_VERSIONS,))
            if value != self.version:
                raise VmoError("改版本会改变载荷布局, 不支持原地改写, 请按目标版本重新组包")
            return
        if field in ("size_x", "size_y", "size_z"):
            raise VmoError("改尺寸会改变体素数组长度, 不支持原地改写, 请按目标尺寸重新组包")
        if field == "tail_len":
            if not self.has_tail:
                raise VmoError("版本 100 没有尾块")
            self.tail_len = int(value)
            if self.tail_len != len(self.tail):
                self.warnings.append("手动把 LT 改成 %d, 与实际尾块 %d 字节不等"
                                     % (self.tail_len, len(self.tail)))
            return
        raise VmoError("未知字段 %r" % (field,))

    def set_voxel(self, x, y, z, value):
        if not (0 <= value <= 0xFFFF):
            raise VmoError("体素值必须在 0 至 65535 之间: %r" % (value,))
        self.voxels[self.index_of(x, y, z)] = value

    def set_tail(self, data):
        if not self.has_tail:
            raise VmoError("版本 100 没有尾块")
        self.tail = bytes(data)
        self.tail_len = len(self.tail)

    # 写回
    def to_bytes(self):
        out = bytearray()
        out += self.magic
        out += struct.pack("<I", self.version)
        out += struct.pack("<III", *self.size)
        out += _u16_array(self.voxels).tobytes()
        if self.has_tail:
            out += struct.pack("<I", self.tail_len)
            out += self.tail
        out += self.trailing
        return bytes(out)

    # 兼容旧称
    def dump(self):
        return self.to_bytes()

    def roundtrip_ok(self):
        return self.to_bytes() == self.raw

    def diff_ranges(self, other):
        """与另一份字节比较, 返回不同的区间 [(起点, 终点), ...]。"""
        ref = self.raw
        ranges = []
        start = None
        for i in range(max(len(ref), len(other))):
            same = (i < len(ref) and i < len(other) and ref[i] == other[i])
            if not same and start is None:
                start = i
            elif same and start is not None:
                ranges.append((start, i))
                start = None
        if start is not None:
            ranges.append((start, max(len(ref), len(other))))
        return ranges

    def summary(self):
        return {
            "path": self.path,
            "bytes": len(self.raw),
            "version": self.version,
            "size": self.size,
            "count": self.count,
            "nonzero": self.nonzero_count(),
            "distinct": len(self.used_values()),
            "tail_len": self.tail_len,
            "trailing": len(self.trailing),
            "warnings": list(self.warnings),
        }


def parse_bytes(data):
    return VmoFile.parse_bytes(data)


def load(path):
    return VmoFile.load(path)


def save(obj, path):
    """把对象写成新文件; 拒绝写入只读资源目录。"""
    normalized = path.replace("\\", "/")
    for guarded in PROTECTED:
        if normalized.startswith(guarded + "/"):
            raise VmoError("不允许写入只读资源目录: %s" % path)
    with open(path, "wb") as fh:
        fh.write(obj.to_bytes())


def iter_vmo_paths(root=VOXEL_ROOT):
    names = [n for n in sorted(os.listdir(root)) if n.endswith(".vmo")]
    return [os.path.join(root, n) for n in names]


# 体素值与方块表的对照
def split_value(value):
    """把 u16 体素值拆成 (变体号, 方块 ID)。"""
    return (value >> 12) & 0xF, value & 0xFFF


def load_blockdef(path=BLOCKDEF_PATH):
    """读 blockdef.csv, 返回 {ID: {列名: 值}}。该表前两行分别是中文表头与英文表头。"""
    import csv
    import io

    with open(path, "rb") as fh:
        text = fh.read().decode("utf-8-sig")
    rows = list(csv.reader(io.StringIO(text)))
    if len(rows) < 3:
        raise VmoError("blockdef.csv 行数不足, 无法确定表头")
    header = rows[1]
    table = {}
    for row in rows[2:]:
        if len(row) < len(header):
            row = row + [""] * (len(header) - len(row))
        record = dict(zip(header, row))
        try:
            ident = int(record["ID"])
        except (KeyError, ValueError):
            continue
        table[ident] = record
    return table


def parse_hex_color(text, default):
    text = (text or "").strip()
    if len(text) == 6:
        try:
            return tuple(int(text[i:i + 2], 16) for i in (0, 2, 4))
        except ValueError:
            return default
    return default


def load_voxpal(index, root=client_path("data", "csv", "csvdef")):
    """读一张 voxpal_N.csv 的全部数字单元格。"""
    import csv

    path = os.path.join(root, "voxpal_%d.csv" % index)
    numbers = []
    with open(path, "r", encoding="utf-8") as fh:
        for row in csv.reader(fh):
            for cell in row:
                cell = cell.strip()
                if cell.isdigit():
                    numbers.append(int(cell))
    return numbers


def palette_report(root=VOXEL_ROOT, check_textures=True):
    values = set()
    files = iter_vmo_paths(root)
    for path in files:
        values |= set(VmoFile.load(path).used_values())
    block_ids = sorted({split_value(v)[1] for v in values})
    auxes = sorted({split_value(v)[0] for v in values})
    table = load_blockdef()
    missing = [i for i in block_ids if i not in table]
    colored = [i for i in block_ids if i in table and (table[i].get("MiniColor") or "").strip()]
    uncolored = [i for i in block_ids if i in table and not (table[i].get("MiniColor") or "").strip()]
    colors = {(table[i].get("MiniColor") or "").strip() for i in colored}
    pal_stats = []
    pal_union = set()
    for index in range(5):
        cells = load_voxpal(index)
        pal_union |= set(cells)
        pal_stats.append({"index": index, "cells": len(cells), "distinct": len(set(cells)),
                          "min": min(cells) if cells else 0, "max": max(cells) if cells else 0})
    texture_hit = 0
    texture_missing = []
    if check_textures:
        folder = client_path("assets", "blocks")
        names = {os.path.splitext(n)[0] for n in os.listdir(folder) if n.endswith(".png")}
        for ident in block_ids:
            texture = (table.get(ident, {}).get("Texture1") or "").strip()
            if any(texture + suffix in names for suffix in ("", "_top", "_side", "_bottom")):
                texture_hit += 1
            else:
                texture_missing.append((ident, (table.get(ident, {}).get("Name") or ""), texture))
    multi_aux = 0
    for ident in block_ids:
        seen = {split_value(v)[0] for v in values if split_value(v)[1] == ident}
        if len(seen) > 1:
            multi_aux += 1
    return {
        "files": len(files),
        "values": len(values),
        "block_ids": block_ids,
        "auxes": auxes,
        "multi_aux": multi_aux,
        "blockdef_total": len(table),
        "blockdef_missing": missing,
        "colored": len(colored),
        "uncolored": uncolored,
        "color_distinct": len(colors),
        "voxpal": pal_stats,
        "voxpal_union": len(pal_union),
        "voxpal_hit": len([v for v in pal_union if v in table]),
        "voxpal_overlap": len(pal_union & set(block_ids)),
        "texture_hit": texture_hit,
        "texture_missing": texture_missing,
    }


# MagicaVoxel .vox 读写: 供显式导出与内存读回校验, 默认不落盘
def build_vox(obj, palette_mode="blockdef", swap_up=False, blockdef=None,
              default_rgb=(128, 128, 128)):
    """把 VmoFile 组装成 .vox 字节串, 返回 (字节串, 统计字典)。"""
    values = obj.used_values()
    if len(values) > VOX_MAX_SLOTS:
        raise VmoError("不同体素值 %d 个, 超出 .vox 的 255 个颜色槽" % len(values))
    if blockdef is None and palette_mode == "blockdef":
        blockdef = load_blockdef()
    colors = [None]
    for value in values:
        if palette_mode == "gray":
            colors.append(tuple(default_rgb))
            continue
        _, block_id = split_value(value)
        record = (blockdef or {}).get(block_id)
        colors.append(parse_hex_color(record.get("MiniColor") if record else "", default_rgb))
    slot = {value: i + 1 for i, value in enumerate(values)}

    size_x, size_y, size_z = obj.size
    vox_size = (size_x, size_z, size_y) if swap_up else (size_x, size_y, size_z)
    body = bytearray()
    written = 0
    for y in range(size_y):
        for z in range(size_z):
            for x in range(size_x):
                value = obj.voxels[(y * size_z + z) * size_x + x]
                if not value:
                    continue
                if swap_up:
                    body += bytes((x, z, y, slot[value]))
                else:
                    body += bytes((x, y, z, slot[value]))
                written += 1

    def chunk(cid, payload):
        return cid + struct.pack("<II", len(payload), 0) + payload

    size_chunk = chunk(b"SIZE", struct.pack("<III", *vox_size))
    xyzi_chunk = chunk(b"XYZI", struct.pack("<I", written) + bytes(body))
    rgba = bytearray()
    for i in range(1, 256):
        r, g, b = colors[i] if i < len(colors) else (0, 0, 0)
        rgba += bytes((r, g, b, 255))
    rgba_chunk = chunk(b"RGBA", bytes(rgba))
    children = size_chunk + xyzi_chunk + rgba_chunk
    data = VOX_MAGIC + struct.pack("<I", VOX_VERSION) + b"MAIN" + struct.pack("<II", 0, len(children)) + children
    stats = {"voxels": written, "size": vox_size, "slots": len(values), "bytes": len(data),
             "overhead": len(data) - 4 * written}
    return data, stats


def parse_vox(data):
    """最小 .vox 读回: 返回 (尺寸三元组, 体素数, 非零体素数)。"""
    if data[0:4] != VOX_MAGIC:
        raise VmoError(".vox 魔数不是 VOX")
    if struct.unpack_from("<I", data, 4)[0] != VOX_VERSION:
        raise VmoError(".vox 版本不是 150")
    offset = 8
    size = None
    voxels = None
    while offset + 12 <= len(data):
        cid = data[offset:offset + 4]
        length = struct.unpack_from("<I", data, offset + 4)[0]
        body = data[offset + 12:offset + 12 + length]
        if cid == b"SIZE":
            size = struct.unpack_from("<III", body, 0)
        elif cid == b"XYZI":
            n = struct.unpack_from("<I", body, 0)[0]
            voxels = []
            for i in range(n):
                px, py, pz, ci = struct.unpack_from("<4B", body, 4 + 4 * i)
                if px >= size[0] or py >= size[1] or pz >= size[2]:
                    raise VmoError(".vox 体素坐标越界: (%d, %d, %d)" % (px, py, pz))
                voxels.append((px, py, pz, ci))
        offset += 12 + length
    if size is None or voxels is None:
        raise VmoError(".vox 缺少 SIZE 或 XYZI 块")
    if offset != len(data):
        raise VmoError(".vox 块链未铺满文件: 停在 %d, 长度 %d" % (offset, len(data)))
    return size, len(voxels), sum(1 for v in voxels if v[3])


def verify(root=VOXEL_ROOT, vox_check=True):
    """逐文件校验: 往返一致, 区间铺满, 非零独立计数, 单点编辑定位, .vox 内存读回。"""
    rows = []
    for path in iter_vmo_paths(root):
        obj = VmoFile.load(path)
        row = obj.summary()
        row["identical"] = obj.roundtrip_ok()
        cursor = 0
        cover_ok = True
        for name, offset, length, note in obj.describe_spans():
            if offset != cursor:
                cover_ok = False
            cursor = offset + length
        row["span_cover"] = cover_ok and cursor == len(obj.raw)
        raw_nonzero = 0
        for i in range(obj.count):
            if obj.raw[HEADER_LEN + 2 * i] or obj.raw[HEADER_LEN + 2 * i + 1]:
                raw_nonzero += 1
        row["raw_nonzero"] = raw_nonzero
        row["raw_nonzero_ok"] = raw_nonzero == obj.nonzero_count()
        # 单点编辑: 改一个空气体素, 只允许该体素那 2 字节变化
        target = None
        for y in range(obj.size[1]):
            for z in range(obj.size[2]):
                for x in range(obj.size[0]):
                    if obj.voxels[(y * obj.size[2] + z) * obj.size[0] + x] == 0:
                        target = (x, y, z)
                        break
                if target:
                    break
            if target:
                break
        row["edit_ok"] = False
        if target:
            obj.set_voxel(target[0], target[1], target[2], 0x1234)
            start = obj.offset_of_voxel(*target)
            row["edit_ok"] = obj.diff_ranges(obj.to_bytes()) == [(start, start + 2)]
        if vox_check:
            fresh = VmoFile.load(path)
            data, stats = build_vox(fresh, palette_mode="blockdef")
            vox_size, vox_count, vox_nonzero = parse_vox(data)
            row["vox_ok"] = (vox_count == fresh.nonzero_count()
                             and vox_nonzero == fresh.nonzero_count()
                             and vox_size == stats["size"])
            row["vox_bytes"] = stats["bytes"]
            row["vox_overhead"] = stats["overhead"]
            row["vox_slots"] = stats["slots"]
        rows.append(row)
    return rows


def cmd_verify(args):
    rows = verify(args.root, vox_check=not args.no_vox)
    print("%-34s %4s %4s %4s %4s %8s %7s %8s %6s" %
          ("文件", "版本", "X", "Y", "Z", "体素数", "非零", "字节", "往返"))
    for r in rows:
        size_x, size_y, size_z = r["size"]
        print("%-34s %4d %4d %4d %4d %8d %7d %8d %6s" %
              (os.path.basename(r["path"]), r["version"], size_x, size_y, size_z,
               r["count"], r["nonzero"], r["bytes"], "一致" if r["identical"] else "不一致"))
    total = len(rows)
    print()
    print("逐字节往返一致 %d/%d" % (sum(1 for r in rows if r["identical"]), total))
    print("字段区间铺满全文件 %d/%d" % (sum(1 for r in rows if r["span_cover"]), total))
    print("非零体素独立计数一致 %d/%d" % (sum(1 for r in rows if r["raw_nonzero_ok"]), total))
    print("改 1 个体素只动 2 字节 %d/%d" % (sum(1 for r in rows if r["edit_ok"]), total))
    if not args.no_vox:
        print(".vox 内存读回通过 %d/%d" % (sum(1 for r in rows if r.get("vox_ok")), total))
        total_raw = sum(r["bytes"] for r in rows)
        total_vox = sum(r.get("vox_bytes", 0) for r in rows)
        print("体积: .vmo 合计 %d 字节, 等量 .vox 合计 %d 字节, 比值 %.3f" %
              (total_raw, total_vox, total_vox / float(total_raw)))
    return 0 if all(r["identical"] for r in rows) else 1


def cmd_dump(args):
    obj = VmoFile.load(args.file)
    sel = args.select
    if sel == "summary":
        info = obj.summary()
        print("文件 %s" % os.path.basename(args.file))
        print("字节 %d  版本 %d  尺寸 %s  体素数 %d  非零 %d  不同取值 %d" %
              (info["bytes"], info["version"], info["size"], info["count"],
               info["nonzero"], info["distinct"]))
        print("尾块长度 %s  尾随字节 %d" % (info["tail_len"], info["trailing"]))
        for note in info["warnings"]:
            print("注意: %s" % note)
    elif sel == "header":
        print("魔数 %s" % obj.magic.hex())
        print("版本 %d" % obj.version)
        print("尺寸 X %d  Y %d  Z %d" % obj.size)
        print("体素数 %d, 体素数组 %d 字节" % (obj.count, 2 * obj.count))
        print("线性下标 = (y*Z + z)*X + x")
    elif sel == "spans":
        print("%-10s %10s %10s  %s" % ("字段", "起点", "长度", "说明"))
        for name, offset, length, note in obj.describe_spans():
            print("%-10s %10d %10d  %s" % (name, offset, length, note))
        print("合计 %d 字节, 文件 %d 字节" % (sum(l for _, _, l, _ in obj.describe_spans()), len(obj.raw)))
    elif sel == "histogram":
        counts = {}
        for v in obj.voxels:
            counts[v] = counts.get(v, 0) + 1
        for value, times in sorted(counts.items(), key=lambda kv: -kv[1])[:args.limit]:
            aux, block_id = split_value(value)
            print("取值 %5d (0x%04X) 变体 %2d 方块 %4d 出现 %d 次" %
                  (value, value, aux, block_id, times))
    elif sel == "blocks":
        table = load_blockdef()
        counts = {}
        for v in obj.voxels:
            if v:
                counts[v] = counts.get(v, 0) + 1
        print("%-6s %-4s %-6s %-8s %-9s %s" % ("取值", "变体", "方块", "次数", "小地图色", "方块名"))
        for value, times in sorted(counts.items(), key=lambda kv: -kv[1])[:args.limit]:
            aux, block_id = split_value(value)
            record = table.get(block_id) or {}
            print("%-6d %-4d %-6d %-8d %-9s %s" %
                  (value, aux, block_id, times, record.get("MiniColor", ""),
                   record.get("Name", "未命中")))
    elif sel == "tail":
        if not obj.has_tail:
            print("版本 100 没有尾块")
        else:
            print("尾块长度 %d" % obj.tail_len)
            print("首 32 字节 %s" % obj.tail[:32].hex())
            print("末尾 16 字节 %s" % obj.tail[-16:].hex())
    elif sel == "layers":
        size_x, size_y, size_z = obj.size
        for y in range(size_y):
            print("y=%d" % y)
            for z in range(size_z):
                print("   " + "".join("#" if obj.voxels[(y * size_z + z) * size_x + x] else "."
                                      for x in range(size_x)))
    elif sel.startswith("voxel:"):
        x, y, z = (int(c) for c in sel.split(":", 1)[1].split(","))
        value = obj.voxel(x, y, z)
        aux, block_id = split_value(value)
        print("坐标 (%d, %d, %d) 取值 %d 变体 %d 方块 %d 字节起点 %d" %
              (x, y, z, value, aux, block_id, obj.offset_of_voxel(x, y, z)))
    else:
        print("未知选择项 %r" % sel)
        return 2
    return 0


def cmd_palette(args):
    rep = palette_report(args.root, check_textures=not args.no_textures)
    print("扫描文件 %d 个, 不同非零取值 %d 个, 不同方块 ID %d 个, 变体号 %s" %
          (rep["files"], rep["values"], len(rep["block_ids"]), rep["auxes"]))
    print("方块 ID 在 blockdef 命中 %d/%d, 未命中 %s" %
          (len(rep["block_ids"]) - len(rep["blockdef_missing"]), len(rep["block_ids"]),
           rep["blockdef_missing"]))
    print("小地图色非空 %d/%d, 空值 ID %s, 去重颜色 %d 个, 多变体方块 %d 个" %
          (rep["colored"], len(rep["block_ids"]), rep["uncolored"], rep["color_distinct"],
           rep["multi_aux"]))
    for st in rep["voxpal"]:
        print("voxpal_%d 数字单元格 %d 个, 去重 %d 个, 取值 %d 至 %d" %
              (st["index"], st["cells"], st["distinct"], st["min"], st["max"]))
    print("voxpal 并集 %d 个值, 在 blockdef 命中 %d/%d, 与本批方块 ID 交集 %d" %
          (rep["voxpal_union"], rep["voxpal_hit"], rep["voxpal_union"], rep["voxpal_overlap"]))
    if not args.no_textures:
        print("贴图 PNG 命中 %d/%d, 未命中 %d 个 %s" %
              (rep["texture_hit"], len(rep["block_ids"]), len(rep["texture_missing"]),
               rep["texture_missing"]))
    return 0


def cmd_vox(args):
    targets = [args.file] if args.file else iter_vmo_paths(args.root)
    total_raw = 0
    total_vox = 0
    for path in targets:
        obj = VmoFile.load(path)
        data, stats = build_vox(obj, palette_mode=args.palette, swap_up=args.z_up)
        size, count, nonzero = parse_vox(data)
        total_raw += len(obj.raw)
        total_vox += len(data)
        print("%-34s .vmo %7d  .vox %7d  比值 %.3f  尺寸 %s  体素 %d  颜色槽 %d" %
              (os.path.basename(path), len(obj.raw), len(data),
               len(data) / float(len(obj.raw)), size, count, stats["slots"]))
        if args.out:
            target = args.out
            if len(targets) > 1 or os.path.isdir(target):
                os.makedirs(target, exist_ok=True)
                target = os.path.join(target, os.path.basename(path)[:-4] + ".vox")
            with open(target, "wb") as fh:
                fh.write(data)
    print("合计 .vmo %d 字节, .vox %d 字节, 比值 %.3f" %
          (total_raw, total_vox, total_vox / float(total_raw)))
    return 0


def main(argv=None):
    if hasattr(sys.stdout, "reconfigure"):
        sys.stdout.reconfigure(encoding="utf-8", errors="replace")
    parser = argparse.ArgumentParser(description="体素模型 VMOF (.vmo) 编解码与查询")
    sub = parser.add_subparsers(dest="cmd")

    p_verify = sub.add_parser("verify", help="逐文件校验往返一致与编辑定位")
    p_verify.add_argument("--root", default=VOXEL_ROOT)
    p_verify.add_argument("--no-vox", action="store_true", help="跳过 .vox 内存读回校验")

    p_dump = sub.add_parser("dump", help="按需打印某个文件的部分内容, 不落盘")
    p_dump.add_argument("--file", required=True)
    p_dump.add_argument("--select", default="summary",
                        help="summary, header, spans, histogram, blocks, tail, layers, voxel:x,y,z")
    p_dump.add_argument("--limit", type=int, default=20)

    p_pal = sub.add_parser("palette", help="汇总体素值到方块与颜色的解析覆盖率")
    p_pal.add_argument("--root", default=VOXEL_ROOT)
    p_pal.add_argument("--no-textures", action="store_true")

    p_vox = sub.add_parser("vox", help="显式导出 MagicaVoxel .vox 并报体积比")
    p_vox.add_argument("--file")
    p_vox.add_argument("--root", default=VOXEL_ROOT)
    p_vox.add_argument("--out")
    p_vox.add_argument("--palette", default="blockdef", choices=("blockdef", "gray"))
    p_vox.add_argument("--z-up", action="store_true", help="把引擎的 Y 轴换成 .vox 的 Z 轴")

    args = parser.parse_args(argv)
    if args.cmd == "verify":
        return cmd_verify(args)
    if args.cmd == "dump":
        return cmd_dump(args)
    if args.cmd == "palette":
        return cmd_palette(args)
    if args.cmd == "vox":
        return cmd_vox(args)
    parser.print_help()
    return 2


if __name__ == "__main__":
    sys.exit(main())
