# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— CUST 模型是 FlatBuffers 缓冲, 解析要按槽位读偏移。
"""CUST 自定义模型 (.cm) 的读写编解码。

结构: 4 字节魔数 "CUST", 其后是 16 字节周期异或的密文, 解密后是标准 FlatBuffers
缓冲区 (明文首 4 字节 a9 13 06 ed), 根表为 FBSave::CustomModel 的 12 个字段。
异或是自反的, 因此写回只需再异或一次, 与原始文件逐字节一致。

用法 (模块):
    obj = load(path)      # 解析成 CustModel
    obj.to_bytes()        # 生成原始字节
    save(obj, path)       # 落盘
命令行:
    python scripts/mwcodec/custmodel.py check          # 48 个文件的往返校验
    python scripts/mwcodec/custmodel.py dump <文件>     # 按需打印根表槽位
"""
import argparse
import os
import struct
import sys
sys.path.insert(0, os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
from project_info import CLIENT_DIR, client_path  # noqa: E402

if hasattr(sys.stdout, "reconfigure"):
    sys.stdout.reconfigure(encoding="utf-8", errors="replace")

MAGIC = b"CUST"
KEY = bytes.fromhex("7cd7cec633f2b218ced6c7aba0f9c121")
PLAIN_MAGIC = bytes.fromhex("a91306ed")

# 根表 FBSave::CustomModel 的 12 个字段声明序 (见 docs/formats/binary.md)
FIELDS = (
    "vec<BPBlockData>", "int", "string", "int", "u64", "u64",
    "string", "string", "i8", "int", "vec<BPBlockDataBit>", "u64",
)
SCALAR = {"int": "<i", "u64": "<Q", "i8": "<b"}


def xor16(data):
    key = KEY
    n = len(key)
    stream = (key * (len(data) // n + 1))[: len(data)]
    return bytes(a ^ b for a, b in zip(data, stream))


def _u16(d, o):
    return struct.unpack_from("<H", d, o)[0]


def _u32(d, o):
    return struct.unpack_from("<I", d, o)[0]


def _i32(d, o):
    return struct.unpack_from("<i", d, o)[0]


def root_table(d):
    """返回 (根表偏移, 槽偏移表, 表长)。

    明文首 4 字节是 a9 13 06 ed, FlatBuffers 缓冲区自偏移 4 起, 因此根偏移要加 4。
    """
    tpos = 4 + _u32(d, 4)
    vpos = tpos - _i32(d, tpos)
    vt = _u16(d, vpos)
    tb = _u16(d, vpos + 2)
    slots = [_u16(d, vpos + 4 + 2 * i) for i in range((vt - 4) // 2)]
    return tpos, slots, tb


class CustModel(object):
    __slots__ = ("plain",)

    def __init__(self, plain):
        self.plain = bytearray(plain)

    @property
    def raw(self):
        return MAGIC + xor16(bytes(self.plain))

    def to_bytes(self):
        return self.raw

    def fields(self):
        """按根表槽位给出可读摘要。"""
        d = self.plain
        tpos, slots, tbsize = root_table(d)
        out = []
        for i, decl in enumerate(FIELDS):
            off = slots[i] if i < len(slots) else 0
            if off == 0:
                out.append((i, decl, "absent", ""))
                continue
            p = tpos + off
            if decl in SCALAR:
                fmt = SCALAR[decl]
                out.append((i, decl, "scalar", struct.unpack_from(fmt, d, p)[0]))
            elif decl == "string":
                q = p + _u32(d, p)
                ln = _u32(d, q)
                try:
                    out.append((i, decl, "string", d[q + 4:q + 4 + ln].decode("utf-8")))
                except UnicodeDecodeError:
                    out.append((i, decl, "string(非 UTF-8)", d[q + 4:q + 4 + ln].hex(" ")))
            elif decl.startswith("vec<"):
                q = p + _u32(d, p)
                out.append((i, decl, "len", _u32(d, q)))
            else:
                out.append((i, decl, "?", ""))
        return out


def parse_bytes(data):
    if data[:4] != MAGIC:
        raise ValueError("不是 CUST 容器")
    plain = xor16(data[4:])
    if plain[:4] != PLAIN_MAGIC:
        raise ValueError("解密后首 4 字节不是 a9 13 06 ed")
    return CustModel(plain)


def load(path):
    with open(path, "rb") as fh:
        return parse_bytes(fh.read())


def save(obj, path):
    data = obj.to_bytes()
    with open(path, "wb") as fh:
        fh.write(data)
    return len(data)


def iter_cm(root=CLIENT_DIR):
    out_abs = os.path.abspath(client_path("decoded"))
    for dp, _dn, fns in os.walk(root):
        if os.path.abspath(dp).startswith(out_abs):
            continue
        for fn in sorted(fns):
            if fn.lower().endswith(".cm"):
                yield os.path.join(dp, fn)


def cmd_check(args):
    ok = bad = 0
    fails = []
    for p in iter_cm(args.root):
        data = open(p, "rb").read()
        try:
            obj = parse_bytes(data)
            if obj.to_bytes() == data:
                ok += 1
            else:
                bad += 1
                fails.append((p, "字节不一致"))
        except Exception as exc:
            bad += 1
            fails.append((p, str(exc)[:60]))
    print("逐字节往返一致 %d/%d" % (ok, ok + bad))
    for p, why in fails[:5]:
        print("  %s  %s" % (p.replace(os.sep, "/"), why))
    return 0 if bad == 0 else 1


def cmd_dump(args):
    obj = load(args.path)
    print("%s  %d 字节, 解密后 %d 字节" % (args.path, len(obj.raw), len(obj.plain)))
    try:
        fields = obj.fields()
    except Exception as exc:
        print("  根表解析失败: %s" % exc)
        return 1
    for i, decl, kind, val in fields:
        print("  槽 %2d %-20s %-14s %s" % (i, decl, kind, val))
    return 0


def main(argv=None):
    ap = argparse.ArgumentParser(description="CUST 自定义模型编解码")
    sub = ap.add_subparsers(dest="cmd", required=True)
    p = sub.add_parser("check", help="逐文件往返校验")
    p.add_argument("--root", default=CLIENT_DIR)
    p.set_defaults(func=cmd_check)
    p = sub.add_parser("dump", help="按需打印根表")
    p.add_argument("path")
    p.set_defaults(func=cmd_dump)
    args = ap.parse_args(argv)
    return args.func(args)


if __name__ == "__main__":
    sys.exit(main())
