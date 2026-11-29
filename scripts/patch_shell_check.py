# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— 壳校验点的改写要按反汇编定案逐字节替换。
"""
静态解析与补丁 apkroot/classes.dex 里加固壳的启动自校验.

只用 Python 标准库解析 dex: header, string_ids, type_ids, proto_ids, field_ids,
method_ids, class_defs, class_data_item, code_item 与 Dalvik 指令流. 三种模式:

    --analyze    打印壳类清单与引用签名/CRC 符号的方法
    --disasm     打印指定类或方法的反汇编
    --patch      按补丁清单改写指令, 并重算 checksum 与 signature

改写只动 code_item 的指令区, insns_size 与后续偏移保持不变; 因此
adler32 (覆盖 bytes[12:]) 与 SHA1 (覆盖 bytes[32:]) 重算后 dex 结构仍然自洽.

用法:
    python scripts/patch_shell_check.py --analyze
    python scripts/patch_shell_check.py --disasm com/wrapper/proxyapplication/Util --method checkCopiedFileCrc
    python scripts/patch_shell_check.py --patch temp/build/shell_patch_spec.json --out temp/build/classes_patched.dex
"""
from __future__ import annotations

import argparse
import hashlib
import json
import os
import struct
import sys
import zlib

if hasattr(sys.stdout, "reconfigure"):
    sys.stdout.reconfigure(encoding="utf-8", errors="replace")

DEFAULT_DEX = os.path.join("temp", "build", "client_tree", "apkroot", "classes.dex")

"""
Dalvik 指令宽度表: 按 opcode 取 format, 再按 format 取 16 位码元个数.
0x00 的 nop 与 0x0100/0x0200/0x0300 三种 payload 伪指令另行处理.
"""
FORMAT_WIDTH = {
    "10x": 1, "12x": 1, "11n": 1, "11x": 1, "10t": 1,
    "20t": 2, "22x": 2, "21s": 2, "21h": 2, "21c": 2, "23x": 2,
    "21t": 2, "22b": 2, "22t": 2, "22s": 2, "22c": 2,
    "30t": 3, "32x": 3, "31i": 3, "31t": 3, "31c": 3, "35c": 3, "3rc": 3,
    "45cc": 4, "4rcc": 4, "51l": 5,
}


def _build_opformats():
    """按 opcode 铺一张 256 项的 format 表. """
    table = ["10x"] * 256

    def span(lo, hi, name):
        for i in range(lo, hi + 1):
            table[i] = name

    span(0x01, 0x01, "12x")
    span(0x02, 0x02, "22x")
    span(0x03, 0x03, "32x")
    span(0x04, 0x04, "12x")
    span(0x05, 0x05, "22x")
    span(0x06, 0x06, "32x")
    span(0x07, 0x07, "12x")
    span(0x08, 0x08, "22x")
    span(0x09, 0x09, "32x")
    span(0x0A, 0x0D, "11x")
    span(0x0E, 0x0E, "10x")
    span(0x0F, 0x11, "11x")
    span(0x12, 0x12, "11n")
    span(0x13, 0x13, "21s")
    span(0x14, 0x14, "31i")
    span(0x15, 0x15, "21h")
    span(0x16, 0x16, "21s")
    span(0x17, 0x17, "31i")
    span(0x18, 0x18, "51l")
    span(0x19, 0x19, "21h")
    span(0x1A, 0x1A, "21c")
    span(0x1B, 0x1B, "31c")
    span(0x1C, 0x1C, "21c")
    span(0x1D, 0x1E, "11x")
    span(0x1F, 0x1F, "21c")
    span(0x20, 0x20, "22c")
    span(0x21, 0x21, "12x")
    span(0x22, 0x22, "21c")
    span(0x23, 0x23, "22c")
    span(0x24, 0x24, "35c")
    span(0x25, 0x25, "3rc")
    span(0x26, 0x26, "31t")
    span(0x27, 0x27, "11x")
    span(0x28, 0x28, "10t")
    span(0x29, 0x29, "20t")
    span(0x2A, 0x2A, "30t")
    span(0x2B, 0x2C, "31t")
    span(0x2D, 0x31, "23x")
    span(0x32, 0x37, "22t")
    span(0x38, 0x3D, "21t")
    span(0x44, 0x51, "23x")
    span(0x52, 0x5F, "22c")
    span(0x60, 0x6D, "21c")
    span(0x6E, 0x72, "35c")
    span(0x74, 0x78, "3rc")
    span(0x7B, 0x8F, "12x")
    span(0x90, 0xAF, "23x")
    span(0xB0, 0xCF, "12x")
    span(0xD0, 0xD7, "22s")
    span(0xD8, 0xE2, "22b")
    span(0xFA, 0xFA, "45cc")
    span(0xFB, 0xFB, "4rcc")
    span(0xFC, 0xFC, "35c")
    span(0xFD, 0xFD, "3rc")
    span(0xFE, 0xFF, "21c")
    return table


OPFORMAT = _build_opformats()

"""
invoke-custom (0xfc/0xfd) 引用 call_site_id 而不是 method_id, 按方法表解析会越界,
这里只把普通 invoke 与 invoke-polymorphic 当作方法引用.
"""
INVOKE_OPS = set(range(0x6E, 0x73)) | set(range(0x74, 0x79)) | {0xFA, 0xFB}
FIELD_OPS = set(range(0x52, 0x6E))
CONST_STRING_OPS = {0x1A, 0x1B}


def uleb128(buf, off):
    """无符号 LEB128. """
    result = 0
    shift = 0
    while True:
        byte = buf[off]
        off += 1
        result |= (byte & 0x7F) << shift
        if not byte & 0x80:
            return result, off
        shift += 7


def invoke_method_index(opcode, units):
    """从 invoke 指令取出 method_id 下标. """
    if opcode in (0xFA, 0xFB):
        return units[1]
    if opcode in (0x74, 0x75, 0x76, 0x77, 0x78):
        return units[1] & 0xFFFF
    return units[1]


def const_string_index(opcode, units):
    """从 const-string / const-string/jumbo 取出 string_id 下标. """
    if opcode == 0x1A:
        return units[1]
    return units[1] | (units[2] << 16)


class CodeItem:
    """code_item: 只有指令区会被改写, 其余字段保持原样. """

    def __init__(self, dex, off):
        self.off = off
        buf = dex.d
        self.registers_size, self.ins_size, self.outs_size, self.tries_size = struct.unpack_from("<4H", buf, off)
        self.debug_info_off = struct.unpack_from("<I", buf, off + 8)[0]
        self.insns_size = struct.unpack_from("<I", buf, off + 12)[0]
        self.insns_off = off + 16

    def units(self, dex):
        """返回指令区的码元列表 (u16). """
        return list(struct.unpack_from("<%dH" % self.insns_size, dex.d, self.insns_off))

    def decode(self, dex):
        """线性反汇编, 忽略 payload 伪指令, 返回 [(pc, opcode, 码元元组), ...]. """
        units = self.units(dex)
        total = len(units)
        out = []
        pc = 0
        while pc < total:
            unit = units[pc]
            if unit == 0x0100:
                size = units[pc + 1] if pc + 1 < total else 0
                width = 2 + size * 2
            elif unit == 0x0200:
                size = units[pc + 1] if pc + 1 < total else 0
                width = 2 + size * 4
            elif unit == 0x0300:
                element_width = units[pc + 1] if pc + 1 < total else 1
                size = (units[pc + 2] | (units[pc + 3] << 16)) if pc + 3 < total else 0
                width = 4 + (size * element_width + 1) // 2
            else:
                opcode = unit & 0xFF
                width = FORMAT_WIDTH[OPFORMAT[opcode]]
                out.append((pc, opcode, tuple(units[pc:pc + width])))
            pc += max(width, 1)
        return out


class Dex:
    """最小可用的 dex 解析器: 只实现本任务需要的表与结构. """

    def __init__(self, data):
        self.d = data
        self.size = len(data)
        if data[:4] != b"dex\n":
            raise SystemExit("不是 dex 文件")
        (self.string_ids_size, self.string_ids_off,
         self.type_ids_size, self.type_ids_off,
         self.proto_ids_size, self.proto_ids_off,
         self.field_ids_size, self.field_ids_off,
         self.method_ids_size, self.method_ids_off,
         self.class_defs_size, self.class_defs_off) = struct.unpack_from("<12I", data, 0x38)
        self._string_cache = {}
        self._type_cache = {}
        self._proto_cache = {}
        self._sig_cache = {}

    def string(self, idx):
        """string_ids[idx] -> str. """
        cached = self._string_cache.get(idx)
        if cached is not None:
            return cached
        off = struct.unpack_from("<I", self.d, self.string_ids_off + 4 * idx)[0]
        length, pos = uleb128(self.d, off)
        text = self.d[pos:pos + length].decode("utf-8", "replace")
        self._string_cache[idx] = text
        return text

    def type_name(self, idx):
        """type_ids[idx] -> 类型描述符. """
        cached = self._type_cache.get(idx)
        if cached is not None:
            return cached
        str_idx = struct.unpack_from("<I", self.d, self.type_ids_off + 4 * idx)[0]
        name = self.string(str_idx)
        self._type_cache[idx] = name
        return name

    def proto(self, idx):
        """proto_ids[idx] -> (返回类型, (参数类型, ...)). """
        cached = self._proto_cache.get(idx)
        if cached is not None:
            return cached
        base = self.proto_ids_off + 12 * idx
        _shorty_idx, return_type_idx, params_off = struct.unpack_from("<3I", self.d, base)
        ret = self.type_name(return_type_idx)
        params = []
        if params_off:
            count = struct.unpack_from("<I", self.d, params_off)[0]
            for i in range(count):
                type_idx = struct.unpack_from("<H", self.d, params_off + 4 + 2 * i)[0]
                params.append(self.type_name(type_idx))
        value = (ret, tuple(params))
        self._proto_cache[idx] = value
        return value

    def method_ref(self, idx):
        """method_ids[idx] -> (定义类, 方法名, 返回类型, 参数类型元组). """
        base = self.method_ids_off + 8 * idx
        class_idx, proto_idx, name_idx = struct.unpack_from("<HHI", self.d, base)
        ret, params = self.proto(proto_idx)
        return (self.type_name(class_idx), self.string(name_idx), ret, params)

    def field_ref(self, idx):
        """field_ids[idx] -> (定义类, 字段名, 类型). """
        base = self.field_ids_off + 8 * idx
        class_idx, type_idx, name_idx = struct.unpack_from("<HHI", self.d, base)
        return (self.type_name(class_idx), self.string(name_idx), self.type_name(type_idx))

    def classes(self):
        """遍历 class_defs. """
        for i in range(self.class_defs_size):
            base = self.class_defs_off + 32 * i
            class_idx, access_flags, superclass_idx, _interfaces_off, source_idx, \
                _annotations_off, class_data_off, _static_values_off = struct.unpack_from("<8I", self.d, base)
            direct, virtual = ([], [])
            if class_data_off:
                direct, virtual = self.class_data(class_data_off)
            yield {
                "name": self.type_name(class_idx),
                "super": self.type_name(superclass_idx) if superclass_idx != 0xFFFFFFFF else None,
                "source": self.string(source_idx) if source_idx != 0xFFFFFFFF else None,
                "access": access_flags,
                "direct": direct,
                "virtual": virtual,
                "class_data_off": class_data_off,
            }

    def class_data(self, off):
        """class_data_item -> (direct, virtual), 每项 (method_idx, flags, code_off). """
        buf = self.d
        static_fields_size, off = uleb128(buf, off)
        instance_fields_size, off = uleb128(buf, off)
        direct_methods_size, off = uleb128(buf, off)
        virtual_methods_size, off = uleb128(buf, off)
        for _ in range(static_fields_size + instance_fields_size):
            _diff, off = uleb128(buf, off)
            _flags, off = uleb128(buf, off)
        direct = []
        idx = 0
        for _ in range(direct_methods_size):
            diff, off = uleb128(buf, off)
            flags, off = uleb128(buf, off)
            code_off, off = uleb128(buf, off)
            idx += diff
            direct.append((idx, flags, code_off))
        virtual = []
        idx = 0
        for _ in range(virtual_methods_size):
            diff, off = uleb128(buf, off)
            flags, off = uleb128(buf, off)
            code_off, off = uleb128(buf, off)
            idx += diff
            virtual.append((idx, flags, code_off))
        return direct, virtual

    def code_item(self, off):
        return CodeItem(self, off)

    def method_signature(self, idx):
        """method_idx -> 类名->方法(参数)返回 的可读签名 (带缓存). """
        cached = self._sig_cache.get(idx)
        if cached is not None:
            return cached
        class_name, name, ret, params = self.method_ref(idx)
        value = "%s->%s(%s)%s" % (class_name, name, ",".join(params), ret)
        self._sig_cache[idx] = value
        return value

    def find_method(self, class_name, method_name, proto=None):
        """按类名与方法名查 (method_idx, code_off); proto 为 (参数列表, 返回类型) 的校验串. """
        wanted = class_name if class_name.startswith("L") else "L" + class_name.replace(".", "/") + ";"
        candidates = []
        for cls in self.classes():
            if cls["name"] != wanted:
                continue
            for _kind, items in (("direct", cls["direct"]), ("virtual", cls["virtual"])):
                for midx, _flags, code_off in items:
                    _c, name, ret, params = self.method_ref(midx)
                    if name != method_name:
                        continue
                    if proto and proto != "(" + ",".join(params) + ")" + ret:
                        continue
                    candidates.append((midx, code_off))
        return candidates


"""
反汇编渲染: 按各 format 的码元布局解出寄存器与方法/字段/类型/字符串索引.
寄存器号错误会让分析结论跑偏, 所以每个 format 都单独处理.
"""
SIMPLE_OPCODES = {
    0x00: "nop", 0x01: "move", 0x02: "move/from16", 0x03: "move/16",
    0x04: "move-wide", 0x05: "move-wide/from16", 0x06: "move-wide/16",
    0x07: "move-object", 0x08: "move-object/from16", 0x09: "move-object/16",
    0x0A: "move-result", 0x0B: "move-result-wide", 0x0C: "move-result-object",
    0x0D: "move-exception", 0x0E: "return-void", 0x0F: "return",
    0x10: "return-wide", 0x11: "return-object", 0x12: "const/4",
    0x13: "const/16", 0x14: "const", 0x15: "const/high16",
    0x16: "const-wide/16", 0x17: "const-wide/32", 0x18: "const-wide",
    0x19: "const-wide/high16", 0x1A: "const-string", 0x1B: "const-string/jumbo",
    0x1C: "const-class", 0x1D: "monitor-enter", 0x1E: "monitor-exit",
    0x1F: "check-cast", 0x20: "instance-of", 0x21: "array-length",
    0x22: "new-instance", 0x23: "new-array", 0x24: "filled-new-array",
    0x25: "filled-new-array/range", 0x26: "fill-array-data", 0x27: "throw",
    0x28: "goto", 0x29: "goto/16", 0x2A: "goto/32",
    0x2B: "packed-switch", 0x2C: "sparse-switch",
    0x2D: "cmpl-float", 0x2E: "cmpg-float", 0x2F: "cmpl-double",
    0x30: "cmpg-double", 0x31: "cmp-long",
    0x32: "if-eq", 0x33: "if-ne", 0x34: "if-lt", 0x35: "if-ge",
    0x36: "if-gt", 0x37: "if-le", 0x38: "if-eqz", 0x39: "if-nez",
    0x3A: "if-ltz", 0x3B: "if-gez", 0x3C: "if-gtz", 0x3D: "if-lez",
    0x44: "aget", 0x45: "aget-wide", 0x46: "aget-object", 0x47: "aget-boolean",
    0x48: "aget-byte", 0x49: "aget-char", 0x4A: "aget-short",
    0x4B: "aput", 0x4C: "aput-wide", 0x4D: "aput-object",
    0x4E: "aput-boolean", 0x4F: "aput-byte", 0x50: "aput-char", 0x51: "aput-short",
    0x52: "iget", 0x53: "iget-wide", 0x54: "iget-object", 0x55: "iget-boolean",
    0x56: "iget-byte", 0x57: "iget-char", 0x58: "iget-short",
    0x59: "iput", 0x5A: "iput-wide", 0x5B: "iput-object", 0x5C: "iput-boolean",
    0x5D: "iput-byte", 0x5E: "iput-char", 0x5F: "iput-short",
    0x60: "sget", 0x61: "sget-wide", 0x62: "sget-object", 0x63: "sget-boolean",
    0x64: "sget-byte", 0x65: "sget-char", 0x66: "sget-short",
    0x67: "sput", 0x68: "sput-wide", 0x69: "sput-object", 0x6A: "sput-boolean",
    0x6B: "sput-byte", 0x6C: "sput-char", 0x6D: "sput-short",
    0x6E: "invoke-virtual", 0x6F: "invoke-super", 0x70: "invoke-direct",
    0x71: "invoke-static", 0x72: "invoke-interface",
    0x74: "invoke-virtual/range", 0x75: "invoke-super/range",
    0x76: "invoke-direct/range", 0x77: "invoke-static/range",
    0x78: "invoke-interface/range",
    0xFA: "invoke-polymorphic", 0xFB: "invoke-polymorphic/range",
    0xFC: "invoke-custom", 0xFD: "invoke-custom/range",
    0xFE: "const-method-handle", 0xFF: "const-method-type",
}

for _op, _name in (("0x7B", "neg-int"), ("0x7C", "not-int"), ("0x7D", "neg-long"),
                   ("0x7E", "not-long"), ("0x7F", "neg-float"), ("0x80", "neg-double"),
                   ("0x81", "int-to-long"), ("0x82", "int-to-float"), ("0x83", "int-to-double"),
                   ("0x84", "long-to-int"), ("0x85", "long-to-float"), ("0x86", "long-to-double"),
                   ("0x87", "float-to-int"), ("0x88", "float-to-long"), ("0x89", "float-to-double"),
                   ("0x8A", "double-to-int"), ("0x8B", "double-to-long"), ("0x8C", "double-to-float"),
                   ("0x8D", "int-to-byte"), ("0x8E", "int-to-char"), ("0x8F", "int-to-short")):
    SIMPLE_OPCODES[int(_op, 16)] = _name

BINOP_NAMES = ("add", "sub", "mul", "div", "rem", "and", "or", "xor", "shl", "shr", "ushr")
for _i, _base in enumerate((0x90, 0x9B, 0xA6, 0xAB, 0xB0, 0xBB, 0xC6)):
    for _j, _name in enumerate(BINOP_NAMES):
        SIMPLE_OPCODES[_base + _j] = "%s-int" % _name if _base in (0x90, 0xB0) else "%s" % _name


def _signed(value, bits):
    if value >= (1 << (bits - 1)):
        value -= (1 << bits)
    return value


def render_instruction(dex, pc, opcode, units):
    """把单条指令渲染成文本. """
    name = SIMPLE_OPCODES.get(opcode, "op_%02x" % opcode)
    fmt = OPFORMAT[opcode] if opcode < 256 else "10x"
    if opcode in CONST_STRING_OPS:
        return "%s v%d, %r" % (name, units[0] >> 8, dex.string(const_string_index(opcode, units)))
    if opcode in INVOKE_OPS:
        return "%s %s" % (name, dex.method_signature(invoke_method_index(opcode, units)))
    if opcode in FIELD_OPS:
        cls, fname, ftype = dex.field_ref(units[1])
        return "%s v%d, v%d, %s->%s:%s" % (name, (units[0] >> 8) & 0xF, units[0] >> 12, cls, fname, ftype)
    if fmt == "21c":
        idx = units[1]
        if opcode in (0x1C, 0x22, 0x1F) and idx < dex.type_ids_size:
            return "%s v%d, %s" % (name, units[0] >> 8, dex.type_name(idx))
        return "%s v%d, @%d" % (name, units[0] >> 8, idx)
    if fmt == "12x":
        return "%s v%d, v%d" % (name, (units[0] >> 8) & 0xF, units[0] >> 12)
    if fmt == "11n":
        return "%s v%d, %d" % (name, (units[0] >> 8) & 0xF, _signed(units[0] >> 12, 4))
    if fmt == "11x":
        return "%s v%d" % (name, units[0] >> 8)
    if fmt == "10t":
        return "%s -> %d" % (name, pc + _signed(units[0] >> 8, 8))
    if fmt == "20t":
        return "%s -> %d" % (name, pc + _signed(units[1], 16))
    if fmt == "22x":
        return "%s v%d, v%d" % (name, units[0] >> 8, units[1])
    if fmt == "21s":
        return "%s v%d, %d" % (name, units[0] >> 8, _signed(units[1], 16))
    if fmt == "21h":
        return "%s v%d, 0x%x" % (name, units[0] >> 8, units[1])
    if fmt == "21t":
        return "%s v%d, -> %d" % (name, units[0] >> 8, pc + _signed(units[1], 16))
    if fmt == "22t":
        return "%s v%d, v%d, -> %d" % (name, (units[0] >> 8) & 0xF, units[0] >> 12, pc + _signed(units[1], 16))
    if fmt == "22s":
        return "%s v%d, v%d, %d" % (name, (units[0] >> 8) & 0xF, units[0] >> 12, _signed(units[1], 16))
    if fmt == "22b":
        return "%s v%d, v%d, %d" % (name, units[0] >> 8, units[1] & 0xFF, _signed(units[1] >> 8, 8))
    if fmt == "22c":
        idx = units[1]
        if idx < dex.type_ids_size:
            return "%s v%d, v%d, %s" % (name, (units[0] >> 8) & 0xF, units[0] >> 12, dex.type_name(idx))
        return "%s v%d, v%d, @%d" % (name, (units[0] >> 8) & 0xF, units[0] >> 12, idx)
    if fmt == "23x":
        return "%s v%d, v%d, v%d" % (name, units[0] >> 8, units[1] & 0xFF, units[1] >> 8)
    if fmt == "32x":
        return "%s v%d, v%d" % (name, units[0] >> 8, units[1] | (units[2] << 16))
    if fmt == "30t":
        return "%s -> %d" % (name, pc + _signed(units[1] | (units[2] << 16), 32))
    if fmt in ("31i", "31t", "31c"):
        return "%s v%d, 0x%x" % (name, units[0] >> 8, units[1] | (units[2] << 16))
    if fmt == "35c":
        count = units[0] >> 12
        regs = [units[2] & 0xF, (units[2] >> 4) & 0xF, (units[2] >> 8) & 0xF, (units[2] >> 12) & 0xF, (units[0] >> 8) & 0xF]
        text = dex.method_signature(units[1]) if units[1] < dex.method_ids_size else "@%d" % units[1]
        return "%s {%s} %s" % (name, ", ".join("v%d" % r for r in regs[:count]), text)
    if fmt == "3rc":
        count = units[0] >> 8
        text = dex.method_signature(units[1] & 0xFFFF) if (units[1] & 0xFFFF) < dex.method_ids_size else "@%d" % units[1]
        return "%s {v%d .. v%d} %s" % (name, units[2], units[2] + count - 1, text)
    if fmt == "45cc":
        return "%s {..} %s (polymorphic)" % (name, dex.method_signature(units[1]) if units[1] < dex.method_ids_size else "@%d" % units[1])
    if fmt == "4rcc":
        return "%s {..} %s (polymorphic)" % (name, dex.method_signature(units[1] & 0xFFFF) if (units[1] & 0xFFFF) < dex.method_ids_size else "@%d" % units[1])
    if fmt == "51l":
        return "%s v%d, %d" % (name, units[0] >> 8, units[1] | (units[2] << 16) | (units[3] << 32) | (units[4] << 48))
    return "%s [%s]" % (name, " ".join("0x%04x" % u for u in units))


def disassemble(dex, class_name, method_filter=None, pc_range=None):
    """打印某个类 (或其中某个方法) 的反汇编. """
    wanted = class_name if class_name.startswith("L") else "L" + class_name.replace(".", "/") + ";"
    found = False
    for cls in dex.classes():
        if cls["name"] != wanted:
            continue
        found = True
        print("类 %s extends %s (access=0x%x)" % (cls["name"], cls["super"], cls["access"]))
        for kind, items in (("direct", cls["direct"]), ("virtual", cls["virtual"])):
            for midx, flags, code_off in items:
                sig = dex.method_signature(midx)
                if method_filter and method_filter not in sig:
                    continue
                print("")
                print("  [%s] %s flags=0x%x" % (kind, sig, flags))
                if not code_off:
                    print("    (无代码)")
                    continue
                ci = dex.code_item(code_off)
                print("    regs=%d ins=%d outs=%d tries=%d insns=%d off=0x%x"
                      % (ci.registers_size, ci.ins_size, ci.outs_size, ci.tries_size, ci.insns_size, code_off))
                for pc, opcode, units in ci.decode(dex):
                    if pc_range and not (pc_range[0] <= pc <= pc_range[1]):
                        continue
                    print("    %04x: %s" % (pc, render_instruction(dex, pc, opcode, units)))
    if not found:
        print("找不到类 %s" % wanted)


def refresh_signature(data):
    """重算 dex 头部 signature (SHA1, 覆盖 bytes[32:]) 与 checksum (adler32, 覆盖 bytes[12:]). """
    buf = bytearray(data)
    buf[12:32] = hashlib.sha1(bytes(buf[32:])).digest()
    buf[8:12] = struct.pack("<I", zlib.adler32(bytes(buf[12:])) & 0xFFFFFFFF)
    return bytes(buf)


"""
补丁动作:
    return_true    方法体改成 const/4 v0,1 + return v0, 其余 nop (返回 boolean)
    return_false   方法体改成 const/4 v0,0 + return v0, 其余 nop
    return_void    方法体改成 return-void, 其余 nop
    nop            指定 pc 区间填 nop
    goto           把 pc 处的条件跳转改成同宽度的 goto (目标不变)
    invert_goto    把 pc 处的条件跳转倒置后改成 goto, 即反过来跳过目标
    const_unit     把 pc 处第 unit_index 个码元改成 value
"""
def apply_patch(dex_data, patch):
    """对一份 dex 字节应用单条补丁, 返回新的字节. """
    dex = Dex(dex_data)
    action = patch["action"]
    class_name = patch["class"]
    method_name = patch["method"]
    proto = patch.get("proto")
    candidates = dex.find_method(class_name, method_name, proto)
    if not candidates:
        raise SystemExit("找不到方法: %s->%s%s" % (class_name, method_name, proto or ""))
    if len(candidates) > 1:
        raise SystemExit("方法重载, 需要 proto: %s->%s" % (class_name, method_name))
    midx, code_off = candidates[0]
    if not code_off:
        raise SystemExit("方法无代码: %s" % dex.method_signature(midx))
    ci = dex.code_item(code_off)
    buf = bytearray(dex_data)
    base = ci.insns_off

    def write_unit(offset_units, value):
        struct.pack_into("<H", buf, base + 2 * offset_units, value & 0xFFFF)

    if action in ("return_true", "return_false", "return_void"):
        value = 1 if action == "return_true" else 0
        if action == "return_void":
            write_unit(0, 0x000E)
            start = 1
        else:
            write_unit(0, 0x12 | (0 << 8) | (value << 12))
            write_unit(1, 0x0F | (0 << 8))
            start = 2
        for i in range(start, ci.insns_size):
            write_unit(i, 0x0000)
        return bytes(buf), dex.method_signature(midx), "填 %d 个 nop" % (ci.insns_size - start)

    if action == "nop":
        lo, hi = patch["start"], patch["end"]
        pc = 0
        touched = 0
        decoding = {p: (op, u) for p, op, u in ci.decode(dex)}
        while pc < hi:
            if pc not in decoding:
                pc += 1
                continue
            op, units = decoding[pc]
            if pc >= lo:
                for i in range(pc, pc + len(units)):
                    write_unit(i, 0x0000)
                touched += len(units)
            pc += len(units)
        return bytes(buf), dex.method_signature(midx), "nop 覆盖 %d 个码元" % touched

    if action in ("goto", "invert_goto"):
        lo = patch.get("pc")
        decoding = {p: (op, u) for p, op, u in ci.decode(dex)}
        if lo not in decoding:
            raise SystemExit("pc 0x%x 不是指令边界" % lo)
        op, units = decoding[lo]
        if op in (0x28, 0x29, 0x2A):
            target = render_instruction(dex, lo, op, units)
            raise SystemExit("pc 0x%x 已经是无条件跳转: %s" % (lo, target))
        if 0x32 <= op <= 0x3D:
            if op in (0x32, 0x33, 0x34, 0x35, 0x36, 0x37):
                delta = _signed(units[1], 16)
            else:
                delta = _signed(units[1], 16)
            if action == "invert_goto":
                raise SystemExit("invert_goto 需要先手工确定跳转目标")
            write_unit(lo, 0x29)
            write_unit(lo + 1, delta & 0xFFFF)
            return bytes(buf), dex.method_signature(midx), "条件跳转 -> goto/16 (%+d)" % delta
        raise SystemExit("pc 0x%x 不是条件跳转 (opcode 0x%02x)" % (lo, op))

    if action == "const_unit":
        lo = patch["pc"]
        index = patch.get("unit_index", 1)
        write_unit(lo + index, patch["value"])
        return bytes(buf), dex.method_signature(midx), "码元 0x%x 写入 0x%x" % (lo + index, patch["value"])

    raise SystemExit("未知补丁动作 %s" % action)


def run_patches(dex_path, spec_path, out_path):
    """按补丁清单依次改写, 每步都重新解析 (偏移不变, 但保持实现简单). """
    with open(dex_path, "rb") as fh:
        data = fh.read()
    with open(spec_path, "r", encoding="utf-8") as fh:
        spec = json.load(fh)
    print("输入 dex: %s (%d 字节)" % (dex_path, len(data)))
    print("补丁条数: %d" % len(spec["patches"]))
    for i, patch in enumerate(spec["patches"], 1):
        data, sig, note = apply_patch(data, patch)
        print("  [%d] %s | %s | %s" % (i, patch["action"], sig, note))
    before = (struct.unpack_from("<I", Dex(data).d, 8)[0],)
    refreshed = refresh_signature(data)
    print("  checksum: 0x%08x -> 0x%08x" % (before[0], struct.unpack_from("<I", refreshed, 8)[0]))
    print("  signature: %s" % hashlib.sha1(refreshed[32:]).hexdigest()[:16])
    if out_path:
        os.makedirs(os.path.dirname(os.path.abspath(out_path)), exist_ok=True)
        with open(out_path, "wb") as fh:
            fh.write(refreshed)
        print("  输出: %s (%d 字节)" % (out_path, len(refreshed)))
    return refreshed


def analyze(dex_path, json_out=None):
    """打印壳类清单与引用签名/CRC 符号的方法. """
    with open(dex_path, "rb") as fh:
        data = fh.read()
    dex = Dex(data)
    print("dex: %s" % dex_path)
    print("  文件大小: %d 字节, 头部校验和: 0x%08x" % (len(data), struct.unpack_from("<I", data, 8)[0]))
    print("  表规模: strings=%d types=%d protos=%d fields=%d methods=%d classes=%d"
          % (dex.string_ids_size, dex.type_ids_size, dex.proto_ids_size,
             dex.field_ids_size, dex.method_ids_size, dex.class_defs_size))

    shell_classes = [c for c in dex.classes()
                     if c["name"].startswith("Lcom/wrapper/proxyapplication/")
                     or c["name"].startswith("Lcom/tencent/StubShell/")
                     or c["name"].endswith("MyWrapperProxyApplication;")]
    print("")
    print("== 壳的 Java 胶水类 (%d 个) ==" % len(shell_classes))
    for cls in shell_classes:
        print("  %s extends %s" % (cls["name"], cls["super"]))
        for kind, items in (("direct", cls["direct"]), ("virtual", cls["virtual"])):
            for midx, _flags, code_off in items:
                _c, name, ret, params = dex.method_ref(midx)
                if code_off:
                    ci = dex.code_item(code_off)
                    print("    [%s] %s(%s)%s insns=%d" % (kind, name, ",".join(params), ret, ci.insns_size))
                else:
                    print("    [%s] %s(%s)%s (无代码)" % (kind, name, ",".join(params), ret))

    print("")
    print("== 引用签名/CRC/文件校验符号的方法 ==")
    findings = []
    for cls in dex.classes():
        for _kind, items in (("direct", cls["direct"]), ("virtual", cls["virtual"])):
            for midx, _flags, code_off in items:
                if not code_off:
                    continue
                ci = dex.code_item(code_off)
                notes = []
                for pc, opcode, units in ci.decode(dex):
                    if opcode in CONST_STRING_OPS:
                        text = dex.string(const_string_index(opcode, units))
                        if text in ("test-keys", "signatures", "getPackageInfo", "digest",
                                    "checkCopiedFileCrc", "checkExtraJni", "libshellx-super.2019.so",
                                    "shell-super.2019", "securename15", "packages"):
                            notes.append((pc, "字符串 %r" % text))
                    elif opcode in INVOKE_OPS:
                        mi = invoke_method_index(opcode, units)
                        c2, n2, _r2, _p2 = dex.method_ref(mi)
                        if "Signature" in c2 or n2 in ("getPackageInfo", "digest", "getChecksum",
                                                       "killProcess", "exit", "verify"):
                            notes.append((pc, "调用 %s->%s" % (c2, n2)))
                    elif opcode in FIELD_OPS:
                        c2, f2, t2 = dex.field_ref(units[1])
                        if "Signature" in t2:
                            notes.append((pc, "字段 %s->%s:%s" % (c2, f2, t2)))
                if notes:
                    findings.append({
                        "method": dex.method_signature(midx),
                        "insns_size": ci.insns_size,
                        "notes": notes,
                    })
    for item in findings:
        print("  %s (insns=%d)" % (item["method"], item["insns_size"]))
        for pc, text in item["notes"]:
            print("     %04x %s" % (pc, text))

    if json_out:
        with open(json_out, "w", encoding="utf-8") as fh:
            json.dump(findings, fh, ensure_ascii=False, indent=2)
        print("")
        print("分析结果写入 %s" % json_out)
    return findings




"""
原生壳库的 PLT 补丁: 把 kill / exit / abort 等终止类导入函数改成"立即返回 0"的空实现.
32 位 x86 的 PLT 桩共 16 字节, 前 6 字节为 jmp *disp(%ebx) 或 jmp *abs32;
把前 6 字节改写为 xor eax,eax; ret; nop; nop 后, 调用点拿到返回值为 0 并继续执行,
壳的"自校验失败就自杀"分支因此变成空操作.
"""
SO_DEFAULT_SYMBOLS = ("kill", "exit", "abort")


def _elf32_sections(data):
    """解析 ELF32 小节头, 返回 (节字典, 名称->节). """
    if data[:4] != b"\x7fELF":
        raise SystemExit("不是 ELF 文件")
    if data[4] != 1:
        raise SystemExit("只支持 32 位 ELF")
    e_shoff, = struct.unpack_from("<I", data, 32)
    e_shentsize, e_shnum, e_shstrndx = struct.unpack_from("<HHH", data, 46)
    secs = []
    for i in range(e_shnum):
        base = e_shoff + i * e_shentsize
        name, typ, flags, addr, off, size, link, info, addralign, entsize = struct.unpack_from(
            "<IIIIIIIIII", data, base)
        secs.append({"name": name, "type": typ, "addr": addr, "off": off, "size": size,
                     "link": link, "entsize": entsize})
    shstr = secs[e_shstrndx]
    for sec in secs:
        end = data.index(b"\x00", shstr["off"] + sec["name"])
        sec["sname"] = data[shstr["off"] + sec["name"]:end].decode("latin1")
    return secs, {sec["sname"]: sec for sec in secs}


def _plt_symbols(data, secs, by):
    """返回 {符号名: PLT 条目序号}. """
    dynsym = by[".dynsym"]
    dynstr = secs[dynsym["link"]]
    entsize = dynsym["entsize"] or 16
    relplt = by[".rel.plt"]
    result = {}
    for i in range(relplt["size"] // 8):
        _r_offset, r_info = struct.unpack_from("<II", data, relplt["off"] + i * 8)
        sym_idx = r_info >> 8
        st_name = struct.unpack_from("<I", data, dynsym["off"] + sym_idx * entsize)[0]
        end = data.index(b"\x00", dynstr["off"] + st_name)
        name = data[dynstr["off"] + st_name:end].decode("latin1")
        result.setdefault(name, i)
    return result


def _vaddr_to_offset(data, vaddr):
    """按程序头把虚拟地址换算成文件偏移. """
    e_phoff, = struct.unpack_from("<I", data, 28)
    e_phentsize, e_phnum = struct.unpack_from("<HH", data, 42)
    for i in range(e_phnum):
        base = e_phoff + i * e_phentsize
        p_type, p_offset, p_vaddr, _p_paddr, p_filesz, _memsz, _flags, _align = struct.unpack_from("<8I", data, base)
        if p_type == 1 and p_vaddr <= vaddr < p_vaddr + p_filesz:
            return p_offset + (vaddr - p_vaddr)
    raise SystemExit("虚拟地址 0x%x 不在任何可加载段内" % vaddr)


def patch_so_bytes(data, edits):
    """按 0x虚拟地址=十六进制字节 的形式做定点字节改写, 返回记录列表. """
    buf = bytearray(data)
    records = []
    for edit in edits:
        addr_text, hex_text = edit.split("=")
        vaddr = int(addr_text, 0)
        payload = bytes.fromhex(hex_text)
        off = _vaddr_to_offset(buf, vaddr)
        before = bytes(buf[off:off + len(payload)])
        buf[off:off + len(payload)] = payload
        records.append({"vaddr": vaddr, "file_off": off, "before": before.hex(), "after": payload.hex()})
        print("  字节补丁 0x%05x (偏移 0x%05x): %s -> %s" % (vaddr, off, before.hex(), payload.hex()))
    return bytes(buf), records


def patch_so(so_path, symbols=SO_DEFAULT_SYMBOLS, out_path=None, byte_edits=None):
    """把指定的导入函数 PLT 桩改成返回 0, 返回补丁记录列表. """
    with open(so_path, "rb") as fh:
        data = bytearray(fh.read())
    secs, by = _elf32_sections(bytes(data))
    plt = by[".plt"]
    stub_size = 16
    symbols_map = _plt_symbols(bytes(data), secs, by)
    records = []
    for name in symbols:
        index = symbols_map.get(name)
        if index is None:
            print("  跳过 %s: 该库没有导入此符号" % name)
            continue
        off = plt["off"] + stub_size * (index + 1)
        original = bytes(data[off:off + 6])
        if original[:2] not in (b"\xff\xa3", b"\xff\x25"):
            print("  跳过 %s: PLT 桩形态不认识 (%s)" % (name, original.hex()))
            continue
        data[off:off + 6] = b"\x31\xc0\xc3\x90\x90\x90"
        records.append({"symbol": name, "plt_index": index, "vaddr": plt["addr"] + stub_size * (index + 1),
                        "file_off": off, "before": original.hex()})
        print("  补丁 %-6s PLT#%d 虚拟地址 0x%05x 原字节 %s -> 31c0c3909090"
              % (name, index, plt["addr"] + stub_size * (index + 1), original.hex()))
    if byte_edits:
        data, extra = patch_so_bytes(bytes(data), byte_edits)
        records.extend(extra)
    if out_path:
        os.makedirs(os.path.dirname(os.path.abspath(out_path)), exist_ok=True)
        with open(out_path, "wb") as fh:
            fh.write(bytes(data))
        print("  输出: %s (%d 字节)" % (out_path, len(data)))
    return records


def main(argv=None):
    ap = argparse.ArgumentParser(description="dex 静态分析与自校验补丁")
    ap.add_argument("--dex", default=DEFAULT_DEX)
    ap.add_argument("--analyze", action="store_true")
    ap.add_argument("--json-out", default=os.path.join("temp", "build", "shell_analysis.json"))
    ap.add_argument("--disasm", default=None, help="要反汇编的类名")
    ap.add_argument("--method", default=None, help="反汇编时的方法名过滤子串")
    ap.add_argument("--pc-range", default=None, help="反汇编码元范围, 形如 0x10-0x40")
    ap.add_argument("--patch", default=None, help="补丁清单 JSON 路径")
    ap.add_argument("--out", default=None, help="补丁后 dex 或 so 输出路径")
    ap.add_argument("--patch-so", default=None, help="要补丁的原生壳库路径")
    ap.add_argument("--so-symbols", default="kill,exit,abort", help="要改成空实现的导入符号")
    ap.add_argument("--so-bytes", default="", help="额外定点改写字形如 0x3b6e0=31c0c3, 多个用逗号分隔")
    args = ap.parse_args(argv)

    if args.disasm:
        with open(args.dex, "rb") as fh:
            data = fh.read()
        pc_range = None
        if args.pc_range:
            lo, hi = args.pc_range.split("-")
            pc_range = (int(lo, 0), int(hi, 0))
        disassemble(Dex(data), args.disasm, args.method, pc_range)
        return 0
    if args.patch_so:
        symbols = tuple(s.strip() for s in args.so_symbols.split(",") if s.strip())
        edits = [s.strip() for s in args.so_bytes.split(",") if s.strip()]
        print("补丁原生库: %s" % args.patch_so)
        patch_so(args.patch_so, symbols, args.out, edits)
        return 0
    if args.patch:
        run_patches(args.dex, args.patch, args.out or os.path.join("temp", "build", "classes_patched.dex"))
        return 0
    analyze(args.dex, json_out=args.json_out)
    return 0


if __name__ == "__main__":
    sys.exit(main())
