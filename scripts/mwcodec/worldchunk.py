# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— 世界区块要 LZMA1 解压与 FlatBuffers 解析。
"""世界区块存档 .r 的读写脚手架 (迷你世界 0.53.0)。

设计目标: load 把字节解成带字节区间的对象, 改字段只改对应区间, dump 重新生成字节;
未编辑时 dump 必须与原始文件逐字节一致。

范围:
    A 类 运行时区块 client/android/src/assets/worlds/homegarden_customize_map/<A>/<B>/x-<X>z-<Z>.r
         292 个, 恒 8207 字节, 头部 15 字节掩码加 5 字节 LZMA 属性加 LZMA1 裸流加零填充,
         解压后是 FlatBuffers 根表 FBSave::ChunkSave。
    B 类 编辑器整地图 client/android/src/assets/worlds/w9999900 与 w9999999 下的 8 个 .r
         结构未定案, 本模块只做结构登记与字节透传, dump 一致但不解释内容。

头部口径 (本模块实测口径):
    0x00 u16 逐字节异或 6 得 0x1A0A (g_nHomeGardenKeyCode)
    0x02 u16 逐字节异或 6 得 1 (g_nHomeGardenSaveVersion)
    0x04 u16 逐字节异或 K 得路径第 2 级目录名 B
    0x06 u8  逐字节异或 K 得路径第 3 级目录名 C, 只有两级时为 0
    0x07 i32 逐字节异或 K 得区块 X
    0x0B i32 逐字节异或 K 得区块 Z
    0x0F u32 载荷长度 LT, 不掩码
    0x13 u32 高 4 位压缩类型加低 28 位解压长度, 不掩码
    K 等于 A 加 32 乘 B, A 与 B 取路径第 1 与第 2 级目录名的整数值。
    注意: 逐个字段「整值异或 K」的口径不成立, 实测是逐字节异或, 见 mask_ok 校验。
"""

import lzma
import os
import struct
import sys
sys.path.insert(0, os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
from project_info import client_path  # noqa: E402

HEAD_MASK = 0x06
KEYCODE = 0x1A0A
SAVE_VERSION = 1
OFF_PAYLOAD_LEN = 0x0F
OFF_META = 0x13
OFF_BODY = 0x17
RUNTIME_MAGIC = bytes((
    (KEYCODE & 0xFF) ^ HEAD_MASK,
    ((KEYCODE >> 8) & 0xFF) ^ HEAD_MASK,
    (SAVE_VERSION & 0xFF) ^ HEAD_MASK,
    ((SAVE_VERSION >> 8) & 0xFF) ^ HEAD_MASK,
))

# 头部字段表: 名称, 偏移, 字节数, struct 格式, 是否用 K 掩码
HEADER_FIELDS = (
    ("keycode", 0x00, 2, "<H", False),
    ("version", 0x02, 2, "<H", False),
    ("B", 0x04, 2, "<H", True),
    ("C", 0x06, 1, "<B", True),
    ("X", 0x07, 4, "<i", True),
    ("Z", 0x0B, 4, "<i", True),
    ("payload_len", OFF_PAYLOAD_LEN, 4, "<I", False),
    ("meta", OFF_META, 4, "<I", False),
)

CHUNKSAVE_FIELDS = (
    "vec<u8>", "vec<SectionSave>", "vec<SectionActor>", "vec<ChunkContainer>",
    "vec<BlockSchedule>", "Coord3", "u8", "u8", "vec<u32>", "u8", "vec<u16>",
    "int", "vec<u8>",
)
SECTION_FIELDS = ("u8", "vec<u16>", "vec<u8>", "vec<u32>", "vec<u32>", "short", "short")


class CodecError(Exception):
    """结构不成立或请求越界。"""


def u16(buf, off):
    return struct.unpack_from("<H", buf, off)[0]


def i16(buf, off):
    return struct.unpack_from("<h", buf, off)[0]


def u32(buf, off):
    return struct.unpack_from("<I", buf, off)[0]


def i32(buf, off):
    return struct.unpack_from("<i", buf, off)[0]


def key_from_path(path):
    """从路径的末两级整数目录名推 K 与 (A, B)。返回 (K, A, B) 或 None。"""
    parts = os.path.normpath(path).replace(os.sep, "/").split("/")
    numeric = []
    for part in parts[:-1]:
        if part.lstrip("-").isdigit():
            numeric.append(int(part))
        else:
            numeric = []
    if len(numeric) < 2:
        return None
    # A 与 B 取路径第 1 与第 2 级整数目录名; 三级路径的第 3 级是 C, 不参与定钥
    a, b = numeric[0], numeric[1]
    return (a + 32 * b) & 0xFFFFFFFF, a, b


def mask_field(size, key):
    """按字段字节数展开掩码串, 逐字节异或同一个 key 的低 8 位。"""
    return bytes((key & 0xFF) for _ in range(size))


def xor_bytes(raw, off, size, key):
    k = key & 0xFF
    return bytes(raw[off + i] ^ k for i in range(size))


class Section(object):
    """一张 SectionSave 表, 记录各字段在解压缓冲区里的绝对区间。"""

    def __init__(self, chunk, index, table_pos):
        self.chunk = chunk
        self.index = index
        self.table_pos = table_pos
        buf = chunk.buf
        slots, tb_size, vpos = fb_layout(buf, table_pos)
        self.vtable_slots = len(slots)
        self.table_size = tb_size
        self.slot_offsets = tuple(slots)
        self.ranges = {}
        self.section_no = None
        self.block_count = 0
        self.aux_len = 0
        self.shorts = [None, None]
        self.u32_vecs = [None, None]
        p = fb_field(buf, table_pos, slots, 0)
        if p is not None:
            self.ranges["section_no"] = (p, 1)
            self.section_no = buf[p]
        p = fb_field(buf, table_pos, slots, 1)
        if p is not None:
            n, first, _vpos = fb_vector(buf, p)
            self.block_count = n
            self.ranges["blocks"] = (first, 2 * n)
        p = fb_field(buf, table_pos, slots, 2)
        if p is not None:
            n, first, _vpos = fb_vector(buf, p)
            self.aux_len = n
            self.ranges["aux"] = (first, n)
        for idx, key in ((3, "u32_a"), (4, "u32_b")):
            p = fb_field(buf, table_pos, slots, idx)
            if p is not None:
                n, first, _vpos = fb_vector(buf, p)
                self.ranges[key] = (first, 4 * n)
                self.u32_vecs[idx - 3] = (n, first)
        for idx, key in ((5, "short_a"), (6, "short_b")):
            p = fb_field(buf, table_pos, slots, idx)
            if p is not None:
                self.ranges[key] = (p, 2)
                self.shorts[idx - 5] = i16(buf, p)

    # 读接口
    def blocks(self):
        rng = self.ranges.get("blocks")
        if rng is None or rng[1] == 0:
            return []
        return list(struct.unpack_from("<%dH" % (rng[1] // 2), self.chunk.buf, rng[0]))

    def blocks_nonzero(self):
        rng = self.ranges.get("blocks")
        if rng is None or rng[1] == 0:
            return 0
        n = rng[1] // 2
        arr = struct.unpack_from("<%dH" % n, self.chunk.buf, rng[0])
        return sum(1 for v in arr if v)

    def aux(self):
        rng = self.ranges.get("aux")
        if rng is None or rng[1] == 0:
            return []
        return list(self.chunk.buf[rng[0]:rng[0] + rng[1]])

    def u32_vec(self, which):
        n_first = self.u32_vecs[which]
        if n_first is None:
            return []
        n, first = n_first
        return list(struct.unpack_from("<%dI" % n, self.chunk.buf, first))

    # 写接口
    def set_block(self, block_index, value):
        rng = self.ranges.get("blocks")
        if rng is None:
            raise CodecError("段 %d 没有方块向量" % self.index)
        n = rng[1] // 2
        if not 0 <= block_index < n:
            raise CodecError("方块下标 %d 越界 (0..%d)" % (block_index, n - 1))
        if not 0 <= value <= 0xFFFF:
            raise CodecError("方块号 %d 超出 u16" % value)
        struct.pack_into("<H", self.chunk.buf, rng[0] + 2 * block_index, value)
        self.chunk.mark_payload_dirty()

    def set_blocks(self, values):
        rng = self.ranges.get("blocks")
        if rng is None:
            raise CodecError("段 %d 没有方块向量" % self.index)
        n = rng[1] // 2
        values = list(values)
        if len(values) != n:
            raise CodecError("段 %d 方块数 %d 与 %d 不等, 本模块不支持改长度" % (self.index, len(values), n))
        struct.pack_into("<%dH" % n, self.chunk.buf, rng[0], *values)
        self.chunk.mark_payload_dirty()

    def set_aux(self, values):
        rng = self.ranges.get("aux")
        if rng is None:
            raise CodecError("段 %d 没有附加字节向量" % self.index)
        values = list(values)
        if len(values) != rng[1]:
            raise CodecError("段 %d 附加字节数 %d 与 %d 不等" % (self.index, len(values), rng[1]))
        self.chunk.buf[rng[0]:rng[0] + rng[1]] = bytes(values)
        self.chunk.mark_payload_dirty()

    def set_short(self, which, value):
        rng = self.ranges.get(("short_a", "short_b")[which])
        if rng is None:
            raise CodecError("段 %d 没有 short 字段 %d" % (self.index, which))
        struct.pack_into("<h", self.chunk.buf, rng[0], value)
        self.shorts[which] = value
        self.chunk.mark_payload_dirty()

    def set_section_no(self, value):
        rng = self.ranges.get("section_no")
        if rng is None:
            raise CodecError("段 %d 没有段号字节" % self.index)
        if not 0 <= value <= 0xFF:
            raise CodecError("段号 %d 超出 u8" % value)
        self.chunk.buf[rng[0]] = value
        self.section_no = value
        self.chunk.mark_payload_dirty()


class UnionTable(object):
    """SectionActor 与 ChunkContainer 都是 (类型 u8, 值 uoffset) 两字段 union 表。"""

    def __init__(self, buf, index, table_pos):
        self.index = index
        self.table_pos = table_pos
        slots, tb_size, _vpos = fb_layout(buf, table_pos)
        self.vtable_slots = len(slots)
        self.table_size = tb_size
        p = fb_field(buf, table_pos, slots, 0)
        self.union_type = buf[p] if p is not None else None
        p = fb_field(buf, table_pos, slots, 1)
        self.value_offset = u32(buf, p) if p is not None else 0

    def summary(self):
        return {"index": self.index, "union_type": self.union_type,
                "has_value": bool(self.value_offset)}


def fb_layout(buf, table_pos):
    """返回 (槽偏移表, 表长, vtable 位置)。"""
    if table_pos < 0 or table_pos + 4 > len(buf):
        raise CodecError("表偏移越界: %d" % table_pos)
    vpos = table_pos - i32(buf, table_pos)
    if vpos < 0 or vpos + 4 > len(buf):
        raise CodecError("vtable 偏移越界: %d" % vpos)
    vt_size = u16(buf, vpos)
    tb_size = u16(buf, vpos + 2)
    if vt_size < 4 or vt_size % 2:
        raise CodecError("vtable 长度异常: %d" % vt_size)
    if vpos + vt_size > len(buf):
        raise CodecError("vtable 越界: %d" % vpos)
    slots = [u16(buf, vpos + 4 + 2 * i) for i in range((vt_size - 4) // 2)]
    return slots, tb_size, vpos


def fb_field(buf, table_pos, slots, idx):
    if idx >= len(slots) or slots[idx] == 0:
        return None
    pos = table_pos + slots[idx]
    if pos >= len(buf):
        raise CodecError("槽 %d 越界" % idx)
    return pos


def fb_vector(buf, pos):
    """返回 (元素数, 首元素绝对位置, 向量对象位置)。"""
    vpos = pos + u32(buf, pos)
    if vpos + 4 > len(buf):
        raise CodecError("向量偏移越界")
    return u32(buf, vpos), vpos + 4, vpos


def lzma_filter(props, dict_size):
    return [{
        "id": lzma.FILTER_LZMA1,
        "dict_size": dict_size,
        "lc": props % 9,
        "lp": (props // 9) % 5,
        "pb": props // 45,
    }]


class WorldChunk(object):
    """运行时区块: 头部 15 字节加 LZMA 载荷加 FlatBuffers 根表 FBSave::ChunkSave。"""

    kind = "runtime"

    def __init__(self, raw, path=None, key=None):
        self.raw = bytes(raw)
        self.path = path
        self.file_size = len(self.raw)
        if len(self.raw) < OFF_BODY + 6:
            raise CodecError("文件过短: %d" % len(self.raw))
        if key is None:
            if path is None:
                raise CodecError("未给路径时必须显式给 key")
            got = key_from_path(path)
            if got is None:
                raise CodecError("路径不含两级整数目录名, 无法推 K: %s" % path)
            key, a, b = got
            self.A, self.B_path = a, b
        else:
            self.A = None
            self.B_path = None
            if path is not None:
                got = key_from_path(path)
                if got is not None:
                    self.A, self.B_path = got[1], got[2]
        self.key = key & 0xFFFFFFFF
        self.head_raw = self.raw[:OFF_BODY]
        self._parse_header()
        self._payload_dirty = False
        self._parse_payload()
        self._parse_root()

    # 头部
    def _parse_header(self):
        raw = self.raw
        self.keycode = u16(xor_bytes(raw, 0x00, 2, HEAD_MASK), 0)
        self.version = u16(xor_bytes(raw, 0x02, 2, HEAD_MASK), 0)
        self.B = u16(xor_bytes(raw, 0x04, 2, self.key), 0)
        self.C = xor_bytes(raw, 0x06, 1, self.key)[0]
        self.X = i32(xor_bytes(raw, 0x07, 4, self.key), 0)
        self.Z = i32(xor_bytes(raw, 0x0B, 4, self.key), 0)
        self.payload_len = u32(raw, OFF_PAYLOAD_LEN)
        self.meta = u32(raw, OFF_META)
        self.compress_type = self.meta >> 28
        self.declared_len = self.meta & 0x0FFFFFFF

    def _encode_header(self):
        """由当前字段值重建 15 字节头; 未编辑时结果必须等于原始头部。"""
        head = bytearray(self.head_raw)
        k = self.key & 0xFF
        struct.pack_into("<2s", head, 0x00, bytes((
            (self.keycode & 0xFF) ^ HEAD_MASK, ((self.keycode >> 8) & 0xFF) ^ HEAD_MASK)))
        struct.pack_into("<2s", head, 0x02, bytes((
            (self.version & 0xFF) ^ HEAD_MASK, ((self.version >> 8) & 0xFF) ^ HEAD_MASK)))
        struct.pack_into("<2s", head, 0x04, bytes((
            (self.B & 0xFF) ^ k, ((self.B >> 8) & 0xFF) ^ k)))
        head[0x06] = (self.C & 0xFF) ^ (self.key & 0xFF)
        xb = struct.pack("<i", self.X)
        head[0x07:0x0B] = bytes(b ^ (self.key & 0xFF) for b in xb)
        zb = struct.pack("<i", self.Z)
        head[0x0B:0x0F] = bytes(b ^ (self.key & 0xFF) for b in zb)
        struct.pack_into("<I", head, OFF_PAYLOAD_LEN, self.payload_len)
        struct.pack_into("<I", head, OFF_META, self.meta)
        return bytes(head)

    def header_roundtrip_ok(self):
        return self._encode_header() == self.head_raw

    def set_header(self, name, value):
        """改头部字段; 只支持定长字段, payload_len 与 meta 由 dump 按载荷重算。"""
        if name not in ("version", "B", "C", "X", "Z", "keycode"):
            raise CodecError("不支持的头部字段: %s" % name)
        if name == "C":
            if not 0 <= value <= 0xFF:
                raise CodecError("C 超出 u8")
        elif name == "B":
            if not 0 <= value <= 0xFFFF:
                raise CodecError("B 超出 u16")
        elif name in ("X", "Z"):
            if not -2 ** 31 <= value < 2 ** 31:
                raise CodecError("%s 超出 i32" % name)
        setattr(self, name, value)

    # 载荷
    def _parse_payload(self):
        lt = self.payload_len
        if OFF_BODY + lt > len(self.raw):
            raise CodecError("载荷长度 %d 超出文件" % lt)
        self.payload = self.raw[OFF_BODY:OFF_BODY + lt]
        if len(self.payload) < 6:
            raise CodecError("载荷过短")
        self.payload_props = self.payload[0]
        self.payload_dict = u32(self.payload, 1)
        self.payload_props5 = self.payload[:5]
        dec = lzma.LZMADecompressor(format=lzma.FORMAT_RAW,
                                    filters=lzma_filter(self.payload_props, self.payload_dict))
        self.buf = bytearray(dec.decompress(self.payload[5:]))
        self.stream_end_marker = dec.eof
        self.tail = self.raw[OFF_BODY + lt:]
        self.decompressed_len = len(self.buf)

    def mark_payload_dirty(self):
        self._payload_dirty = True

    @property
    def payload_dirty(self):
        return self._payload_dirty

    def recompress(self):
        comp = lzma.LZMACompressor(format=lzma.FORMAT_RAW,
                                   filters=lzma_filter(self.payload_props, self.payload_dict))
        stream = comp.compress(bytes(self.buf)) + comp.flush()
        return self.payload_props5 + stream

    # 根表
    def _parse_root(self):
        buf = self.buf
        self.root = u32(buf, 0)
        slots, tb_size, vpos = fb_layout(buf, self.root)
        self.root_slots = tuple(slots)
        self.vtable_pos = vpos
        self.table_size = tb_size
        self.root_ranges = {}
        for idx, decl in enumerate(CHUNKSAVE_FIELDS):
            p = fb_field(buf, self.root, slots, idx)
            self.root_ranges[idx] = p
        self.sections = []
        p = self.root_ranges[1]
        if p is not None:
            n, first, _vpos = fb_vector(buf, p)
            for k in range(n):
                e = first + 4 * k
                self.sections.append(Section(self, k, e + u32(buf, e)))
        self.actors = []
        p = self.root_ranges[2]
        if p is not None:
            n, first, _vpos = fb_vector(buf, p)
            for k in range(n):
                e = first + 4 * k
                self.actors.append(UnionTable(buf, k, e + u32(buf, e)))
        self.containers = []
        p = self.root_ranges[3]
        if p is not None:
            n, first, _vpos = fb_vector(buf, p)
            for k in range(n):
                e = first + 4 * k
                self.containers.append(UnionTable(buf, k, e + u32(buf, e)))
        self.block_schedule = None
        p = self.root_ranges[4]
        if p is not None:
            n, first, _vpos = fb_vector(buf, p)
            self.block_schedule = {"len": n,
                                   "raw_u32": [u32(buf, first + 4 * k) for k in range(n)]}
        p = self.root_ranges[5]
        self.coord3 = list(struct.unpack_from("<3i", buf, p)) if p is not None else None
        self.coord3_f32 = []
        if p is not None:
            self.coord3_f32 = list(struct.unpack_from("<3f", buf, p))
        p = self.root_ranges[11]
        self.int_field = i32(buf, p) if p is not None else None
        self.scalar_u8 = {}
        for idx in (6, 7, 9):
            p = self.root_ranges[idx]
            self.scalar_u8[idx] = buf[p] if p is not None else None
        self.byte_vec = None
        p = self.root_ranges[0]
        if p is not None:
            n, first, _vpos = fb_vector(buf, p)
            self.byte_vec = {"len": n, "distinct": sorted(set(buf[first:first + n]))[:8]}
        self.u32_vec = None
        p = self.root_ranges[8]
        if p is not None:
            n, first, _vpos = fb_vector(buf, p)
            self.u32_vec = {"len": n, "head": list(struct.unpack_from("<%dI" % min(n, 16), buf, first))}
        self.u16_vec = None
        p = self.root_ranges[10]
        if p is not None:
            n, first, _vpos = fb_vector(buf, p)
            self.u16_vec = {"len": n, "head": list(struct.unpack_from("<%dH" % min(n, 16), buf, first))}
        self.byte_vec_tail = None
        p = self.root_ranges[12]
        if p is not None:
            n, first, _vpos = fb_vector(buf, p)
            self.byte_vec_tail = {"len": n, "head": list(buf[first:first + min(n, 16)])}

    # 汇总
    def summary(self):
        return {
            "kind": "runtime_chunk",
            "path": self.path,
            "file_size": self.file_size,
            "key": self.key,
            "A": self.A,
            "B": self.B,
            "C": self.C,
            "X": self.X,
            "Z": self.Z,
            "version": self.version,
            "keycode": self.keycode,
            "payload_len": self.payload_len,
            "declared_len": self.declared_len,
            "decompressed_len": self.decompressed_len,
            "compress_type": self.compress_type,
            "lzma_props": "%02x" % self.payload_props,
            "lzma_dict": self.payload_dict,
            "tail_bytes": len(self.tail),
            "tail_all_zero": set(self.tail) <= {0},
            "section_count": len(self.sections),
            "block_slots": sum(s.block_count for s in self.sections),
            "blocks_nonzero": sum(s.blocks_nonzero() for s in self.sections),
            "actor_count": len(self.actors),
            "container_count": len(self.containers),
            "vtable_slots": len(self.root_slots),
            "table_size": self.table_size,
            "coord3_i32": self.coord3,
            "int_field": self.int_field,
            "scalar_u8": {str(k): v for k, v in self.scalar_u8.items()},
            "byte_vec": self.byte_vec,
            "u32_vec": self.u32_vec,
            "u16_vec": self.u16_vec,
            "block_schedule": self.block_schedule,
            "sections": [{
                "index": s.index,
                "section_no": s.section_no,
                "block_count": s.block_count,
                "blocks_nonzero": s.blocks_nonzero(),
                "aux_len": s.aux_len,
                "u32_a_len": len(s.u32_vec(0)),
                "u32_b_len": len(s.u32_vec(1)),
                "shorts": s.shorts,
            } for s in self.sections],
        }

    # 输出
    def dump(self):
        head = self._encode_header()
        if not self._payload_dirty:
            return head + self.raw[OFF_BODY:]
        payload = self.recompress()
        head = bytearray(head)
        struct.pack_into("<I", head, OFF_PAYLOAD_LEN, len(payload))
        struct.pack_into("<I", head, OFF_META,
                         ((self.compress_type & 0xF) << 28) | (len(self.buf) & 0x0FFFFFFF))
        out = bytes(head) + payload
        if len(out) < self.file_size:
            out += b"\x00" * (self.file_size - len(out))
        return out

    def to_bytes(self):
        """与 dump 等价, 与 mwcodec.blocks 的命名保持一致。"""
        return self.dump()

    def set(self, field, value):
        """与 set_header 等价。"""
        self.set_header(field, value)

    def roundtrip_ok(self):
        return self.dump() == self.raw


class EditorMapChunk(object):
    """编辑器整地图: 只做结构登记, 内容未定案; dump 为字节透传。"""

    kind = "editor_map"

    def __init__(self, raw, path=None):
        self.raw = bytes(raw)
        self.path = path
        self.file_size = len(self.raw)
        self.block_count_0x100 = len(self.raw) // 0x100
        heads = [self.raw[k * 0x100:k * 0x100 + 4].hex(" ")
                 for k in range(min(self.block_count_0x100, 4096))]
        self.distinct_block_heads = len(set(heads))
        self.head32 = self.raw[:32].hex(" ")
        self.trailing_zero = len(self.raw) - len(self.raw.rstrip(b"\x00"))

    def summary(self):
        return {
            "kind": "editor_map",
            "path": self.path,
            "file_size": self.file_size,
            "blocks_0x100": self.block_count_0x100,
            "distinct_block_heads": self.distinct_block_heads,
            "head32": self.head32,
            "trailing_zero_bytes": self.trailing_zero,
            "decoded": False,
        }

    def dump(self):
        return self.raw

    def to_bytes(self):
        return self.raw

    def roundtrip_ok(self):
        return self.dump() == self.raw


def load(source, path=None, key=None):
    """source 可以是路径或 bytes; 返回 WorldChunk 或 EditorMapChunk。"""
    if isinstance(source, (bytes, bytearray, memoryview)):
        raw = bytes(source)
    else:
        path = str(source)
        with open(path, "rb") as fh:
            raw = fh.read()
    if raw[:4] == RUNTIME_MAGIC:
        return WorldChunk(raw, path=path, key=key)
    return EditorMapChunk(raw, path=path)


def parse_bytes(data, key=None, path=None):
    """从字节解析; 头部掩码需要 key, 编辑器整地图不需要。"""
    return load(data, path=path, key=key)


def save(chunk, path):
    """把对象写成文件, 返回写入字节数。"""
    data = chunk.dump()
    with open(path, "wb") as fh:
        fh.write(data)
    return len(data)


def iter_chunk_files(root=client_path("assets", "worlds")):
    """枚举 root 下全部 .r, 返回 (runtime 列表, editor 列表)。"""
    runtime, editor = [], []
    for dirpath, _dirnames, filenames in os.walk(root):
        for name in sorted(filenames):
            if not name.endswith(".r"):
                continue
            fp = os.path.join(dirpath, name)
            with open(fp, "rb") as fh:
                magic = fh.read(4)
            (runtime if magic == RUNTIME_MAGIC else editor).append(fp)
    return sorted(runtime), sorted(editor)
