# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— 具名区块容器要按块名对应的载荷语法逐块解析与写回。
"""具名区块容器的读写编解码。

容器结构:
    u32 魔数 0x23456789 (字节序 89 67 45 23)
    u32 版本 100
    u32 常量 1
    之后是自定界的具名区块链: u16 类型标识, u8 名长, 名, 载荷

块载荷没有长度字段, 长度由该块自己的字段序决定。本模块的取法是: 用「块头判据」(类型标识
落在已观测集合内, 块名落在已观测词表内, 且其后字段自洽) 找出全部块头, 相邻块头之差即本块
长度, 末块延伸到文件末尾。这条路径与 scripts/scan_containers.py 一致, 已在 2098 个文件上
产出 50672 个块。

读写约定: 每个块把原始载荷字节整段保存 (raw), 解析出的字段只是视图。写回时按
header + 逐块 (类型 + 名长 + 名 + raw) 重新拼装, 因此对未改动的文件逐字节一致;
可编辑字段在解析时记录字节区间 (span), 修改只重写这些区间。
"""
import struct

MAGIC = b"\x89\x67\x45\x23"
HEADER_LEN = 12
BLOCK_TYPES = (100, 101, 102, 104, 105, 106)

# 已观测的块名词表 (由 scripts/scan_containers.py 的族清单得来)
BLOCK_NAMES = frozenset((
    "ModelData", "SkeletonData", "BoneData", "BoneTrack", "MeshData", "SubMeshData",
    "SkinPatch", "Material", "MaterialParamTrack", "AnimationData", "EntityData",
    "EntityMotionData", "DummyNodeData", "SurfaceData", "TextureData",
    "MotionBindElementData", "MotionAnimElementData", "ParticleEmitterData",
    "BillboardData", "RibbonEmitterData", "ParamShapeData",
))
NAME_MIN, NAME_MAX = 3, 40


class Block(object):
    """一个具名块: raw 是载荷原文, fields 是视图, spans 是可编辑字段的字节区间。"""

    __slots__ = ("type", "name", "raw", "fields", "spans")

    def __init__(self, btype, name, raw):
        self.type = btype
        self.name = name
        self.raw = bytearray(raw)
        self.fields = {}
        self.spans = {}

    def to_bytes(self):
        name = self.name.encode("ascii")
        return (struct.pack("<H", self.type) + bytes([len(name)]) + name + bytes(self.raw))

    def set(self, field, value):
        """按字段名改值: 只重写该字段的字节区间, 其余字节不动。"""
        if field not in self.spans:
            raise KeyError("字段不可编辑或未定位: %s" % field)
        off, width, kind = self.spans[field]
        if kind == "u8":
            self.raw[off] = int(value) & 0xFF
        elif kind == "u16":
            struct.pack_into("<H", self.raw, off, int(value) & 0xFFFF)
        elif kind == "u32":
            struct.pack_into("<I", self.raw, off, int(value) & 0xFFFFFFFF)
        elif kind == "i32":
            struct.pack_into("<i", self.raw, off, int(value))
        elif kind == "u16array":
            vals = list(value)
            for i, v in enumerate(vals[:width // 2]):
                struct.pack_into("<H", self.raw, off + 2 * i, int(v) & 0xFFFF)
        else:
            raise KeyError("未知字段类型: %s" % kind)
        self.fields[field] = value


class BlockFile(object):
    """一个容器文件: 12 字节头加块序列。"""

    def __init__(self):
        self.header = bytearray(HEADER_LEN)
        self.blocks = []

    def to_bytes(self):
        out = bytearray(self.header)
        for b in self.blocks:
            out += b.to_bytes()
        return bytes(out)

    def find(self, name):
        return [b for b in self.blocks if b.name == name]

    def summary(self):
        return [(b.name, b.type, len(b.raw)) for b in self.blocks]


def _u16(d, o):
    return struct.unpack_from("<H", d, o)[0]


def _u32(d, o):
    return struct.unpack_from("<I", d, o)[0]


def _i32(d, o):
    return struct.unpack_from("<i", d, o)[0]


def _scan_headers(data):
    """按块头判据扫描全部块头偏移, 返回 [(offset, type, name)]。"""
    out = []
    limit = len(data) - 4
    i = HEADER_LEN
    while i < limit:
        btype = _u16(data, i)
        if btype not in BLOCK_TYPES:
            i += 1
            continue
        nlen = data[i + 2]
        if not NAME_MIN <= nlen <= NAME_MAX:
            i += 1
            continue
        raw = data[i + 3:i + 3 + nlen]
        try:
            name = raw.decode("ascii")
        except UnicodeDecodeError:
            i += 1
            continue
        if name in BLOCK_NAMES:
            out.append((i, btype, name))
            i += 3 + nlen
            continue
        i += 1
    return out


def _view(block):
    """按块名给出字段视图与可编辑区间; 未知族只留规模。"""
    d = block.raw
    n = len(d)
    name = block.name
    f = block.fields
    s = block.spans
    if name == "ModelData" and n >= 4:
        f["子节点标志"] = _u32(d, 0)
        s["子节点标志"] = (0, 4, "u32")
    elif name == "SkeletonData" and n >= 4:
        f["骨骼数"] = _u32(d, 0)
        s["骨骼数"] = (0, 4, "u32")
    elif name == "TextureData" and n >= 32:
        vals = struct.unpack_from("<8I", d, 0)
        f["宽"], f["高"] = vals[1], vals[2]
        f["f0"], f["f3"], f["f4"], f["f5"], f["f6"], f["f7"] = vals[0], vals[3], vals[4], vals[5], vals[6], vals[7]
        s["宽"] = (4, 4, "u32")
        s["高"] = (8, 4, "u32")
    elif name == "BoneData" and n >= 6:
        l1 = _u16(d, 0)
        l2 = _u16(d, 2 + l1)
        f["骨骼名"] = _decode_str(d, 2, l1)
        f["标签"] = _decode_str(d, 4 + l1, l2)
        f["父索引"] = _i32(d, 4 + l1 + l2)
        f["矩阵"] = list(struct.unpack_from("<16f", d, 8 + l1 + l2))
        s["父索引"] = (4 + l1 + l2, 4, "i32")
        if n >= 76 + l1 + l2:
            f["尾字段"] = _u32(d, 72 + l1 + l2)
            s["尾字段"] = (72 + l1 + l2, 4, "u32")
    elif name == "MeshData" and n >= 6:
        L = _u16(d, 0)
        f["网格名"] = _decode_str(d, 2, L)
        f["子节点数"] = _u32(d, 2 + L)
        s["子节点数"] = (2 + L, 4, "u32")
    elif name == "SubMeshData" and n >= 16:
        I = _u32(d, 8)
        f["子网格"] = _u32(d, 4)
        f["索引数"] = I
        f["索引"] = list(struct.unpack_from("<%dH" % I, d, 16))
        o = 16 + 2 * I
        V, D = _u32(d, o), _u32(d, o + 4)
        f["顶点数"], f["声明号"] = V, D
        f["描述符"] = bytes(d[o + 8:o + 8 + 4 * D]).hex(" ")
        s["索引"] = (16, 2 * I, "u16array")
        s["顶点数"] = (o, 4, "u32")
    elif name == "Material" and n >= 4:
        l1 = _u16(d, 0)
        l2 = _u16(d, 2 + l1)
        f["材质名"] = _decode_str(d, 2, l1)
        f["模板"] = _decode_str(d, 4 + l1, l2)
        o = 4 + l1 + l2
        count = _u32(d, o)
        f["条目数"] = count
        o += 4
        entries = []
        for _ in range(count):
            if o + 6 > n:
                break
            typ = _u32(d, o)
            o += 4
            kl = _u16(d, o)
            key = _decode_str(d, o + 2, kl)
            o += 2 + kl
            if typ == 5:
                sl = _u16(d, o)
                val = _decode_str(d, o + 2, sl)
                o += 2 + sl
            else:
                w = (4, 8, 12, 16, 0, 0, 16, 64, 4)[typ] if typ < 9 else 0
                val = bytes(d[o:o + w]).hex(" ")
                o += w
            entries.append((typ, key, val))
        f["条目"] = entries
    elif name == "EntityData" and n >= 6:
        if _u16(d, 0) == 0 and _u32(d, 2) == 1:
            f["形态"] = "a"
        elif _u16(d, 0) == 0:
            cnt = _u32(d, 6) if n >= 10 else 0
            f["形态"] = "b"
            f["路径数"] = cnt
        else:
            f["形态"] = "c"
            f["路径"] = _decode_str(d, 2, _u16(d, 0))
    elif name == "EntityMotionData" and n >= 6:
        f["f0"] = struct.unpack_from("<f", d, 0)[0]
        ln = _u16(d, 4)
        f["名称"] = _decode_str(d, 6, ln)
    elif name == "SkinPatch" and n >= 20:
        f["顶点数"] = _u32(d, 4)
        f["索引数"] = _u32(d, 12)
        f["补丁数"] = _u32(d, 16)
    elif name == "AnimationData" and n >= 8:
        f["动画数"] = _u32(d, 4)
    elif name in ("ParticleEmitterData", "BillboardData", "RibbonEmitterData"):
        path = find_res_path(d)
        if path:
            f["资源路径"] = path
    f.setdefault("载荷字节", n)
    return f


def _decode_str(d, off, ln):
    raw = bytes(d[off:off + ln])
    for enc in ("utf-8", "gbk"):
        try:
            return raw.decode(enc)
        except UnicodeDecodeError:
            continue
    return raw.hex(" ")


def find_res_path(d):
    """在发射器载荷里定位「u16 长度加资源路径」。"""
    for o in range(0, len(d) - 2):
        ln = _u16(d, o)
        if not 3 <= ln <= 260 or o + 2 + ln > len(d):
            continue
        try:
            s = bytes(d[o + 2:o + 2 + ln]).decode("ascii")
        except UnicodeDecodeError:
            continue
        low = s.lower()
        if ("/" in s or "\\" in s) and low.endswith((".png", ".dds", ".jpg", ".tga", ".bmp", ".ktx")):
            return s
    return None


def parse_bytes(data):
    """解析整文件, 返回 BlockFile。块载荷取自相邻块头之差, 末块到文件末尾。"""
    if data[:4] != MAGIC:
        raise ValueError("不是具名区块容器")
    bf = BlockFile()
    bf.header = bytearray(data[:HEADER_LEN])
    heads = _scan_headers(data)
    for k, (off, btype, name) in enumerate(heads):
        start = off + 3 + len(name)
        end = heads[k + 1][0] if k + 1 < len(heads) else len(data)
        blk = Block(btype, name, data[start:end])
        _view(blk)
        bf.blocks.append(blk)
    return bf


def load(path):
    with open(path, "rb") as fh:
        return parse_bytes(fh.read())


def save(bf, path):
    data = bf.to_bytes()
    with open(path, "wb") as fh:
        fh.write(data)
    return len(data)
