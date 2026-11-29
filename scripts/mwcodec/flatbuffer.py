# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— FlatBuffers 的 vtable 与槽位解析要求逐字节写回一致。
"""FlatBuffers 读写编解码器 (读 + 原位改写 + 逐字节往返)。

适用对象: 包内 28 个 FlatBuffers 文件 (.fcm 17, .bp 8, .fb 2, .cmt 1)。
字段的类型与顺序真值取自引擎 FBSave::Create* 签名, 与 scripts/decode_flatbuffers.py 同源。

设计取舍 (为什么是「原位改写」而不是「重新序列化」):
    FlatBuffers 的字段偏移由写入顺序与对齐决定, 重新序列化必然改变字节布局,
    做不到与原始文件逐字节一致。因此本模块解析时把每个可编辑量的字节区间记下来,
    dump 时以原始字节为底, 只改写这些区间; 未编辑则 dump 与原文件逐字节相同。
    长度变化的改写 (字符串变长/变短, 向量增删元素) 会移动后续偏移, 本模块直接报错拒绝,
    不做静默重建。

用法 (命令行, 均在项目根目录运行):
    python scripts/mwcodec/flatbuffer.py check                       # 28 个文件往返校验, 含编辑探针
    python scripts/mwcodec/flatbuffer.py list                        # 文件清单与根表
    python scripts/mwcodec/flatbuffer.py stats                       # 每族节点数与根表字段出现情况
    python scripts/mwcodec/flatbuffer.py dump --file X.bp --select 9 --limit 4
    python scripts/mwcodec/flatbuffer.py diff --file X.bp --set 5=1234
    python scripts/mwcodec/flatbuffer.py edit --file X.bp --set 5=1234 --out temp/edit.bp

作为模块使用:
    from mwcodec import flatbuffer
    codec = flatbuffer.load("client/android/src/assets/blueprint/bp1.bp")
    node = codec.find([10])            # 根表第 11 个字段, 路径用整数序列表示
    codec.set_value([10], 1)           # 同宽原位改写
    data = codec.to_bytes()                # 未编辑时与原始文件逐字节相同
"""
import argparse
import os
import re
import struct
import sys

if hasattr(sys.stdout, "reconfigure"):
    sys.stdout.reconfigure(encoding="utf-8", errors="replace")

_HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, _HERE)
sys.path.insert(0, os.path.dirname(_HERE))
from decode_flatbuffers import load_signatures, table_layout, decl_type  # noqa: E402
sys.path.insert(0, os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
from project_info import client_path  # noqa: E402

ASSETS = client_path("assets")

# 扩展名或文件名到根表类型的对应, 与 scripts/decode_flatbuffers.py 的 TARGETS 同口径
TARGETS = (
    (".fcm", "FullyCustomModel"),
    (".bp", "BluePrint"),
    (".cmt", "CustomMotion"),
)
BY_NAME = {"wdesc.fb": "WorldDesc", "wglobal.fb": "WorldGlobal"}

# 标量格式, 与 decode_flatbuffers.SCALAR_FMT 同口径; 这里额外给出字节宽度
SCALAR_FMT = {
    "u64": "<Q", "u32": "<I", "u16": "<H", "u8": "<B",
    "i64": "<q", "i32": "<i", "i16": "<h", "i8": "<b",
    "f32": "<f", "f64": "<d", "bool": "<B",
}
SCALAR_SIZE = {k: struct.calcsize(v) for k, v in SCALAR_FMT.items()}

# 内联结构体的尺寸与成员。尺寸来源:
#   Coord3 由 BPBlockData 对象长 20 字节反解得出, 见 docs/formats/model-world-save.md
#   Vec3 三个 f32, 见 docs/formats/model-world-save.md 的骨骼字段表
#   Quat4 四元数四分量, 按名称与同族用法推定为 4 个 f32; 28 个文件里未出现, 不参与取值
# 未登记的结构体尺寸未知, 只登记内联起点, 不参与取值 (不猜测长度)
STRUCTS = {
    "Coord3": (12, (("x", "i32"), ("y", "i32"), ("z", "i32"))),
    "Vec3": (12, (("x", "f32"), ("y", "f32"), ("z", "f32"))),
    "Quat4": (16, (("x", "f32"), ("y", "f32"), ("z", "f32"), ("w", "f32"))),
}

TYPE_RE = re.compile(r"FBSave::([A-Za-z0-9_]+)")
MAX_DEPTH = 48


def unwrap(text, prefix):
    """剥掉一层模板前缀, 不是该形态则返回 None。"""
    text = text.strip()
    if text.startswith(prefix) and text.endswith(">"):
        return text[len(prefix):-1].strip()
    return None


def scalar_fmt(decl):
    """把 C++ 标量类型名映射到取值格式, 非标量返回 None。"""
    tok = decl_type(decl)
    return tok if tok in SCALAR_FMT else None


def field_kind(decl):
    """把形参类型归到 (类别, 附加信息)。附加信息是表名或结构体名或标量格式。"""
    d = decl.strip()
    inner = unwrap(d, "flatbuffers::Offset<flatbuffers::Vector<")
    if inner is None:
        inner = unwrap(d, "flatbuffers::Vector<")
    if inner is not None:
        if inner.startswith("flatbuffers::Offset<flatbuffers::String>"):
            return "vector<string>", None
        t = unwrap(inner, "flatbuffers::Offset<")
        if t is not None:
            m = TYPE_RE.search(t)
            return ("vector<table>", m.group(1)) if m else ("vector<opaque>", None)
        m = re.match(r"^FBSave::([A-Za-z0-9_]+)\s+const\s*\*$", inner)
        if m:
            return "vector<struct>", m.group(1)
        f = scalar_fmt(inner)
        if f:
            return "vector<scalar>", f
        return "vector<unknown>", None
    t = unwrap(d, "flatbuffers::Offset<")
    if t is not None:
        if t == "flatbuffers::String":
            return "string", None
        if t == "void":
            return "union", None
        m = TYPE_RE.search(t)
        return ("table", m.group(1)) if m else ("opaque", None)
    m = re.match(r"^FBSave::([A-Za-z0-9_]+)\s+const\s*\*$", d)
    if m:
        return "struct", m.group(1)
    f = scalar_fmt(d)
    if f:
        return "scalar", f
    if re.match(r"^FBSave::[A-Za-z0-9_]+$", d):
        return "enum", d
    return "unknown", None


class Node(object):
    """一个可寻址节点: 表, 字段, 向量, 向量元素, 字符串, 结构体, 标量。

    每个节点记住自己的字节区间 (offset, size), 编辑即在区间内原位改写。
    """

    def __init__(self, kind, decl="", field=None, path=""):
        self.kind = kind
        self.decl = decl
        self.field = field
        self.path = path
        self.type_name = ""
        self.offset = None
        self.size = 0
        self.value = None
        self.present = True
        self.children = []
        self.note = ""
        self.vtable_slots = 0
        self.encoding = ""

    def span(self):
        return (self.offset, self.size)

    def label(self):
        if self.kind == "table":
            return "表 %s" % self.type_name
        if self.kind == "scalar":
            return "标量 %s" % (self.type_name or self.decl)
        if self.kind == "string":
            return "字符串"
        if self.kind.startswith("vector"):
            return "向量"
        if self.kind.startswith("struct"):
            return "结构体"
        if self.kind == "union":
            return "联合体偏移"
        return self.kind

    def text(self):
        """终端打印用的取值文本。"""
        if not self.present:
            return "缺省"
        if self.kind == "scalar":
            return repr(self.value)
        if self.kind == "string":
            body = self.value
            if len(body) > 120:
                body = body[:120] + "..."
            return "%s (%s)" % (body, self.encoding)
        if self.kind == "vector<string>":
            return "共 %d 项" % len(self.children)
        if self.kind.startswith("vector"):
            return "共 %d 项" % len(self.children)
        if self.kind == "struct":
            if self.value is None:
                return "尺寸未登记"
            return "{" + ", ".join("%s=%r" % (k, v) for k, v in self.value) + "}"
        if self.kind == "table":
            return "%s, vtable 槽 %d, 对象长 %d" % (self.type_name, self.vtable_slots, self.size)
        return repr(self.value)


class FlatBufferFile(object):
    """FlatBuffers 读写编解码器。"""

    def __init__(self, data, family, sigs=None):
        self.origin = bytes(data)
        self.buf = bytearray(data)
        self.family = family
        self.sigs = sigs if sigs is not None else load_signatures()
        self.root = None
        self.tables = 0
        self.strings = 0
        self.vectors = 0
        self.scalars = 0
        self.structs = 0
        self.unknown_tables = 0
        self.unknown_structs = 0
        self.unions = 0
        self.max_depth = 0
        self.decode()

    # ---------- 解析 ----------
    def decode(self):
        if len(self.buf) < 8:
            raise ValueError("文件过短, 不足 8 字节")
        root_pos = struct.unpack_from("<I", self.buf, 0)[0]
        self.root = self.decode_table(self.family, root_pos, [], 0, set())

    def decode_table(self, name, pos, path, depth, seen):
        node = Node("table", field=None, path=".".join(str(p) for p in path))
        node.type_name = name
        node.offset = pos
        slots, tsize = table_layout(self.buf, pos)
        node.size = tsize
        node.vtable_slots = len(slots)
        self.tables += 1
        self.max_depth = max(self.max_depth, depth)
        sig = self.sigs.get(name)
        if sig is None:
            node.note = "签名表无该表类型, 只登记 vtable 与对象长"
            self.unknown_tables += 1
            return node
        key = (name, pos)
        if depth > MAX_DEPTH:
            node.note = "递归深度上限 %d 截断" % MAX_DEPTH
            return node
        seen = seen | {key}
        for idx, decl in enumerate(sig):
            kind, extra = field_kind(decl)
            child = Node(kind, decl=decl, field=idx,
                         path=".".join(str(p) for p in path + [idx]))
            child.type_name = extra or ""
            off = slots[idx] if idx < len(slots) else 0
            if off == 0:
                child.present = False
                node.children.append(child)
                continue
            p = pos + off
            decoded = self.decode_field(child, p, path + [idx], depth + 1, seen)
            decoded.field = idx
            node.children.append(decoded)
        return node

    def decode_field(self, child, p, path, depth, seen):
        kind, extra = child.kind, child.type_name
        if kind == "scalar":
            fmt = SCALAR_FMT[extra]
            size = SCALAR_SIZE[extra]
            child.offset, child.size = p, size
            child.value = struct.unpack_from(fmt, self.buf, p)[0]
            self.scalars += 1
            return child
        if kind == "enum":
            child.offset, child.size = p, 1
            child.value = self.buf[p]
            child.note = "枚举按 1 字节取值, 宽度未由签名给出"
            self.scalars += 1
            return child
        if kind == "struct":
            size = STRUCTS.get(extra, (None,))[0]
            child.offset = p
            child.type_name = extra
            if size is None:
                child.size = 0
                child.note = "结构体尺寸未由签名给出, 只登记内联起点"
                self.unknown_structs += 1
                return child
            child.size = size
            members = []
            for mname, mtype in STRUCTS[extra][1]:
                moff = p + sum(SCALAR_SIZE[m[1]] for m in STRUCTS[extra][1][:len(members)])
                members.append((mname, struct.unpack_from(SCALAR_FMT[mtype], self.buf, moff)[0]))
            child.value = members
            self.structs += 1
            return child
        rel = struct.unpack_from("<I", self.buf, p)[0]
        child.offset, child.size = p, 4
        child.value = rel
        q = p + rel
        if rel == 0 or q >= len(self.buf):
            child.kind = "null"
            child.present = False
            child.note = "偏移为 0 或越界"
            return child
        if kind == "string":
            ln = struct.unpack_from("<I", self.buf, q)[0]
            raw = bytes(self.buf[q + 4:q + 4 + ln])
            child.offset, child.size = q, 4 + ln
            child.value, child.encoding = decode_text(raw)
            self.strings += 1
            return child
        if kind.startswith("vector"):
            cnt = struct.unpack_from("<I", self.buf, q)[0]
            child.offset, child.size = q, 4
            child.value = cnt
            self.vectors += 1
            child.children = self.decode_vector(kind, extra, q, cnt, path, depth, seen)
            return child
        if kind == "table":
            return self.decode_table(extra, q, path, depth, seen)
        if kind == "union":
            child.kind = "union"
            child.size = 4
            child.value = rel
            child.note = "联合体只登记偏移, 内层表类型未定"
            self.unions += 1
            return child
        child.note = "未识别的形参类型"
        return child

    def decode_vector(self, kind, extra, q, cnt, path, depth, seen):
        out = []
        if cnt > len(self.buf):
            raise ValueError("向量长度 %d 超过文件长度" % cnt)
        if kind == "vector<scalar>":
            fmt = SCALAR_FMT[extra]
            size = SCALAR_SIZE[extra]
            for i in range(cnt):
                e = Node("scalar", field=i, path=".".join(str(p) for p in path) + "[%d]" % i)
                e.type_name, e.offset, e.size = extra, q + 4 + i * size, size
                e.value = struct.unpack_from(fmt, self.buf, e.offset)[0]
                self.scalars += 1
                out.append(e)
            return out
        if kind == "vector<struct>":
            size = STRUCTS.get(extra, (None,))[0]
            for i in range(cnt):
                e = Node("struct", field=i, path=".".join(str(p) for p in path) + "[%d]" % i)
                e.type_name = extra
                e.offset = q + 4 + i * (size or 0)
                if size is None:
                    e.note = "结构体尺寸未由签名给出"
                    self.unknown_structs += 1
                else:
                    e.size = size
                    e.value = [(mname, struct.unpack_from(SCALAR_FMT[mtype], self.buf,
                                                          e.offset + j * SCALAR_SIZE[mtype])[0])
                               for j, (mname, mtype) in enumerate(STRUCTS[extra][1])]
                    self.structs += 1
                out.append(e)
            return out
        for i in range(cnt):
            slot = q + 4 + 4 * i
            rel = struct.unpack_from("<I", self.buf, slot)[0]
            if kind == "vector<string>":
                s = Node("string", field=i, path=".".join(str(p) for p in path) + "[%d]" % i)
                s.offset = slot + rel
                ln = struct.unpack_from("<I", self.buf, s.offset)[0]
                s.size = 4 + ln
                s.value, s.encoding = decode_text(bytes(self.buf[s.offset + 4:s.offset + 4 + ln]))
                self.strings += 1
                out.append(s)
            elif kind == "vector<table>":
                sub = self.decode_table(extra, slot + rel, path + [i], depth + 1, seen)
                sub.field = i
                out.append(sub)
            else:
                e = Node("opaque", field=i, path=".".join(str(p) for p in path) + "[%d]" % i)
                e.offset, e.size = slot, 4
                e.note = "元素类型未识别"
                out.append(e)
        return out

    # ---------- 寻址与编辑 ----------
    def walk(self):
        """深度优先遍历, 产出 (路径元组, 节点)。"""
        stack = [((), self.root)]
        while stack:
            path, node = stack.pop()
            yield path, node
            for i in range(len(node.children) - 1, -1, -1):
                child = node.children[i]
                stack.append((path + (child.field,), child))

    def find(self, path):
        node = self.root
        for step in path:
            if not isinstance(step, int) or step < 0 or step >= len(node.children):
                raise KeyError("路径 %r 越界" % (path,))
            node = node.children[step]
        return node

    def set_value(self, path, value):
        """在记录的字节区间内原位改写一个标量或同长字符串。"""
        node = self.find(path)
        if not node.present:
            raise ValueError("路径 %r 指向缺省字段, 无字节区间" % (path,))
        if node.kind == "scalar":
            fmt = SCALAR_FMT[node.type_name]
            new = struct.pack(fmt, value)
            if len(new) != node.size:
                raise ValueError("标量宽度不一致")
            self.buf[node.offset:node.offset + node.size] = new
            node.value = value
            return node
        if node.kind == "string":
            raw = value.encode("utf-8")
            if len(raw) != node.size - 4:
                raise ValueError("字符串长度变化 %d 到 %d 字节会移动后续偏移, 本模块拒绝重建" % (
                    node.size - 4, len(raw)))
            self.buf[node.offset + 4:node.offset + node.size] = raw
            node.value = value
            return node
        if node.kind == "struct":
            raise ValueError("结构体按成员改写, 请给出到成员一级的路径")
        raise ValueError("节点类别 %s 不支持原位改写" % node.kind)

    def to_bytes(self):
        """输出字节; 未编辑时与原始文件逐字节相同。"""
        return bytes(self.buf)
    def roundtrip_ok(self):
        """往返判据: to_bytes() 与原始字节逐一相同。"""
        return self.to_bytes() == self.origin

    def changed_ranges(self):
        """与原文件相比发生变化的字节区间表。"""
        out, start = [], None
        for i in range(len(self.buf)):
            if self.buf[i] != self.origin[i]:
                if start is None:
                    start = i
            elif start is not None:
                out.append((start, i - start))
                start = None
        if start is not None:
            out.append((start, len(self.buf) - start))
        return out


def decode_text(raw):
    """字符串取值: 优先 UTF-8, 失败退 GBK, 再失败给十六进制。"""
    try:
        return raw.decode("utf-8"), "utf-8"
    except UnicodeDecodeError:
        pass
    try:
        return raw.decode("gbk"), "gbk"
    except UnicodeDecodeError:
        return raw.hex(" "), "hex"


def detect_family(name):
    low = os.path.basename(name).lower()
    for ext, table in TARGETS:
        if low.endswith(ext):
            return table
    return BY_NAME.get(low)


def discover(root=ASSETS):
    """列出包内全部 FlatBuffers 文件及其根表。"""
    found = []
    for dp, _dn, fns in os.walk(root):
        for fn in sorted(fns):
            path = os.path.join(dp, fn)
            family = detect_family(fn)
            if family:
                found.append((path.replace(os.sep, "/"), family))
    return sorted(found)


def parse_bytes(data, family, sigs=None):
    """data 为字节, family 为根表名, 供内存中的数据直接解析。"""
    return FlatBufferFile(bytes(data), family, sigs)


def load(source, family=None, sigs=None):
    """source 可以是路径, 也可以是 bytes。family 省略时按文件名判定。"""
    if isinstance(source, (bytes, bytearray)):
        data = bytes(source)
        if family is None:
            raise ValueError("传入 bytes 时必须指定 family")
    else:
        data = open(source, "rb").read()
        if family is None:
            family = detect_family(source)
        if family is None:
            raise ValueError("无法判定根表类型: %s" % source)
    return FlatBufferFile(data, family, sigs)


# ---------- 命令行 ----------
def save(codec, path):
    """把编解码器当前字节写到指定路径, 供编辑后落盘。"""
    os.makedirs(os.path.dirname(path) or ".", exist_ok=True)
    with open(path, "wb") as fh:
        fh.write(codec.to_bytes())
    return path


def parse_path(text):
    """把 0.3[2].1 这类路径解析成整数序列。"""
    cleaned = text.replace("[", ".").replace("]", "").strip(".")
    if not cleaned:
        return []
    return [int(t) for t in cleaned.split(".")]


def print_tree(node, path, depth, limit, out, prefix=""):
    out.append("%s%s  %s" % (prefix, "/".join(str(p) for p in path) or "根",
                             node.label() + ": " + node.text()))
    if node.note:
        out.append("%s  注: %s" % (prefix, node.note))
    if depth <= 0:
        return
    shown = 0
    for child in node.children:
        if not child.present and child.kind != "table":
            continue
        if shown >= limit:
            out.append("%s  ... 其余 %d 个子节点省略" % (prefix, len(node.children) - shown))
            break
        print_tree(child, path + (child.field,), depth - 1, limit, out, prefix + "  ")
        shown += 1


def cmd_check(args):
    files = discover()
    sigs = load_signatures()
    ok = bad = 0
    problems = []
    for path, family in files:
        try:
            codec = load(path, family, sigs)
            data = codec.to_bytes()
            same = data == codec.origin
            probe_ok, probe = True, "-"
            if args.edit_probe:
                probe_ok, probe = edit_probe(codec)
            if same and probe_ok:
                ok += 1
            else:
                bad += 1
                problems.append((path, probe if not probe_ok else "往返字节不一致"))
            print("%-72s %-16s 表 %4d 字符串 %5d 向量 %5d 标量 %6d %s %s" % (
                path, family, codec.tables, codec.strings, codec.vectors, codec.scalars,
                "往返一致" if same else "往返不一致", probe))
        except Exception as exc:
            bad += 1
            problems.append((path, str(exc)))
            print("%-72s %-16s 失败: %s" % (path, family, exc))
    print("逐字节往返一致 %d/%d" % (ok, len(files)))
    if args.edit_probe:
        print("编辑探针通过 %d/%d" % (ok, len(files)))
    if problems:
        print("异常清单:")
        for path, why in problems:
            print("  %s  %s" % (path, why))
    return 0 if bad == 0 else 1


def edit_probe(codec):
    """编辑探针: 找一个标量叶改成另一值, 校验改动只落在该字段区间, 且能改回原值。"""
    for path, node in codec.walk():
        if node.kind != "scalar" or not node.present:
            continue
        original = codec.origin[node.offset:node.offset + node.size]
        fmt = SCALAR_FMT[node.type_name]
        value = struct.unpack(fmt, original)[0]
        if node.type_name in ("f32", "f64"):
            new = value + 1.0
        elif node.type_name == "bool":
            new = 1 - int(value)
        else:
            new = int(value) + 1
        try:
            new_bytes = struct.pack(fmt, new)
        except Exception:
            continue
        codec.set_value(path, new)
        patched = codec.to_bytes()
        changed = codec.changed_ranges()
        inside = all(node.offset <= s and s + n <= node.offset + node.size for s, n in changed)
        reverted = codec.set_value(path, value) and codec.to_bytes() == codec.origin
        if len(patched) != len(codec.origin) or not changed or not inside or not reverted:
            return False, "编辑探针不通过 路径 %s 改动 %r" % (path, changed)
        return True, "编辑探针通过 路径 %s 区间 (%d, %d)" % (
            "/".join(str(p) for p in path) or "根", node.offset, node.size)
    return True, "编辑探针通过 (无可改标量)"


def cmd_list(args):
    for path, family in discover():
        print("%-72s %s" % (path, family))
    return 0


def cmd_stats(args):
    files = discover()
    sigs = load_signatures()
    per_family = {}
    presence = {}
    total = 0
    for path, family in files:
        codec = load(path, family, sigs)
        agg = per_family.setdefault(family, {"files": 0, "tables": 0, "strings": 0,
                                             "vectors": 0, "scalars": 0, "structs": 0,
                                             "unknown_tables": 0, "unknown_structs": 0,
                                             "unions": 0, "nodes": 0, "nodes_present": 0})
        agg["files"] += 1
        for key in ("tables", "strings", "vectors", "scalars", "structs",
                    "unknown_tables", "unknown_structs", "unions"):
            agg[key] += getattr(codec, key)
        agg["nodes"] += sum(1 for _ in codec.walk())
        agg["nodes_present"] += sum(1 for _p, nd in codec.walk() if nd.present)
        total += 1
        sig = sigs[family]
        table = presence.setdefault(family, {"files": 0, "sig": len(sig), "slots": {}})
        table["files"] += 1
        root = codec.root
        for idx in range(len(sig)):
            child = root.children[idx] if idx < len(root.children) else None
            if child is not None and child.present:
                table["slots"][idx] = table["slots"].get(idx, 0) + 1
    print("文件 %d 个" % total)
    for family in sorted(per_family):
        a = per_family[family]
        print("  %-16s 文件 %2d, 节点 %6d (有值 %6d), 表 %5d, 字符串 %5d, 向量 %4d, 标量 %6d, 结构体 %4d, 未知表 %d, 未知结构体 %d, 联合体 %d" % (
            family, a["files"], a["nodes"], a["nodes_present"], a["tables"], a["strings"],
            a["vectors"], a["scalars"], a["structs"], a["unknown_tables"],
            a["unknown_structs"], a["unions"]))
    for family in sorted(presence):
        p = presence[family]
        print("  根表字段出现情况 %s (声明 %d 字段, 分母 %d 个文件):" % (family, p["sig"], p["files"]))
        absent = []
        for idx in range(p["sig"]):
            n = p["slots"].get(idx, 0)
            if n:
                print("    字段 %2d  出现 %d/%d" % (idx, n, p["files"]))
            else:
                absent.append(idx)
        if absent:
            print("    字段 %s  均 0/%d" % (
                ",".join(str(i) for i in absent), p["files"]))
    return 0


def cmd_dump(args):
    codec = load(args.file, args.family)
    out = []
    select = args.select
    if select and not re.match(r"^[0-9.\[]+\]?$", select):
        target = select
        hits = 0
        for path, node in codec.walk():
            if node.kind != "table" or node.type_name != target:
                continue
            print_tree(node, path, args.depth, args.limit, out, "")
            hits += 1
            if hits >= args.max_tables:
                break
        if not hits:
            print("未找到表类型 %s" % target)
            return 1
    elif select:
        path = parse_path(select)
        node = codec.find(path)
        print_tree(node, tuple(path), args.depth, args.limit, out, "")
    else:
        print_tree(codec.root, (), args.depth, args.limit, out, "")
    print("\n".join(out))
    return 0


def cmd_diff(args):
    codec = load(args.file, args.family)
    sets = []
    for spec in args.set or []:
        key, _, val = spec.partition("=")
        path = parse_path(key)
        node = codec.find(path)
        if node.kind == "scalar":
            value = make_value(node.type_name, val)
        elif node.kind == "string":
            value = val
        else:
            print("路径 %s 的节点类别 %s 不支持改写" % (key, node.kind))
            return 1
        codec.set_value(path, value)
        sets.append((key, node.span()))
    changed = codec.changed_ranges()
    print("文件 %s" % args.file)
    for key, span in sets:
        print("  改写路径 %-12s 区间 (%d, %d)" % (key, span[0], span[1]))
    print("  实际变化区间 %d 处: %s" % (len(changed), changed))
    outside = [(s, n) for s, n in changed
               if not any(span[0] <= s and s + n <= span[0] + span[1] for _k, span in sets)]
    print("  落在目标区间之外 %d 处 %s" % (len(outside), outside))
    return 0 if not outside else 1


def cmd_edit(args):
    codec = load(args.file, args.family)
    for spec in args.set or []:
        key, _, val = spec.partition("=")
        path = parse_path(key)
        node = codec.find(path)
        value = make_value(node.type_name, val) if node.kind == "scalar" else val
        codec.set_value(path, value)
    data = codec.to_bytes()
    out = args.out
    if not out:
        print("未给 --out, 只报告可写出的字节数 %d 与变化区间 %r; 不落盘" % (
            len(data), codec.changed_ranges()))
        return 0
    os.makedirs(os.path.dirname(out) or ".", exist_ok=True)
    with open(out, "wb") as fh:
        fh.write(data)
    print("写出 %s, %d 字节, 变化区间 %r" % (out, len(data), codec.changed_ranges()))
    return 0


def make_value(fmt, text):
    if fmt in ("f32", "f64"):
        return float(text)
    return int(text, 0)


def main(argv=None):
    ap = argparse.ArgumentParser(description="FlatBuffers 读写编解码器")
    sub = ap.add_subparsers(dest="cmd")

    p = sub.add_parser("check", help="逐字节往返校验")
    p.add_argument("--edit-probe", action="store_true", help="额外做一次同宽改写并回改")
    p.set_defaults(func=cmd_check)

    p = sub.add_parser("list", help="列出 28 个文件")
    p.set_defaults(func=cmd_list)

    p = sub.add_parser("stats", help="每族节点数与根表字段出现情况")
    p.set_defaults(func=cmd_stats)

    p = sub.add_parser("dump", help="按需打印, 不落盘")
    p.add_argument("--file", required=True)
    p.add_argument("--family", default=None)
    p.add_argument("--select", default="", help="字段路径 0.3.1 或表类型名 FullyCustomBoneData")
    p.add_argument("--depth", type=int, default=2)
    p.add_argument("--limit", type=int, default=8)
    p.add_argument("--max-tables", type=int, default=3)
    p.set_defaults(func=cmd_dump)

    for name, func, helptext in (("diff", cmd_diff, "只报告改写会动到哪些字节"),
                                 ("edit", cmd_edit, "改写并写出文件")):
        p = sub.add_parser(name, help=helptext)
        p.add_argument("--file", required=True)
        p.add_argument("--family", default=None)
        p.add_argument("--set", action="append", metavar="路径=值")
        p.add_argument("--out", default=None)
        p.set_defaults(func=func)

    args = ap.parse_args(argv)
    if not getattr(args, "func", None):
        ap.print_help()
        return 2
    return args.func(args)


if __name__ == "__main__":
    sys.exit(main())
