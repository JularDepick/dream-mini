# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— 定长记录表按 76 字节记录逐条校验。
"""资源哈希清单 md5filesdata.dat 的读写编解码。

记录为定长 76 字节 (实测 1269 条恰好铺满 96444 字节):
    32 字节十六进制摘要 A
    1 字节 0x00
    32 字节十六进制摘要 B
    3 字节 0x00
    u32le 偏移或长度
    u32le 标志位 (实测取值 1 0 0 与 1 0 1 与 0 2 2 等)

写回由记录表重新序列化, 因此逐字节一致即是对记录模型的验收; 改摘要后重排字节可直接用于
「改过资源之后重算清单」的场景。

用法:
    python scripts/mwcodec/md5list.py check
    python scripts/mwcodec/md5list.py dump [--limit 5]
"""
import argparse
import os
import struct
import sys
sys.path.insert(0, os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
from project_info import client_path  # noqa: E402

if hasattr(sys.stdout, "reconfigure"):
    sys.stdout.reconfigure(encoding="utf-8", errors="replace")

SRC = client_path("assets", "md5filesdata.dat")
RECORD = 76


class Md5List(object):
    __slots__ = ("records",)

    def __init__(self, records):
        self.records = list(records)

    def to_bytes(self):
        out = bytearray()
        for a, b, u0, u1 in self.records:
            if len(a) != 32 or len(b) != 32:
                raise ValueError("摘要必须是 32 字节十六进制串")
            out += a + b"\x00" + b + b"\x00\x00\x00" + struct.pack("<2I", u0, u1)
        return bytes(out)

    def set_digest(self, index, first=None, second=None):
        a, b, u0, u1 = self.records[index]
        self.records[index] = (first or a, second or b, u0, u1)


def parse_bytes(data):
    if len(data) % RECORD:
        raise ValueError("长度 %d 不是 %d 的整数倍" % (len(data), RECORD))
    rows = []
    for i in range(0, len(data), RECORD):
        chunk = data[i:i + RECORD]
        a = chunk[0:32]
        b = chunk[33:65]
        if chunk[32] != 0 or chunk[65] != 0:
            raise ValueError("记录 %d 的分隔字节不是 0" % (i // RECORD))
        u0, u1 = struct.unpack_from("<2I", chunk, 68)
        for d in (a, b):
            try:
                bytes.fromhex(d.decode("ascii"))
            except (UnicodeDecodeError, ValueError):
                raise ValueError("记录 %d 不是十六进制摘要" % (i // RECORD))
        rows.append((a, b, u0, u1))
    return Md5List(rows)


def load(path=SRC):
    with open(path, "rb") as fh:
        return parse_bytes(fh.read())


def save(obj, path):
    data = obj.to_bytes()
    with open(path, "wb") as fh:
        fh.write(data)
    return len(data)


def cmd_check(args):
    data = open(args.file, "rb").read()
    obj = parse_bytes(data)
    again = obj.to_bytes()
    print("记录 %d 条, 重新序列化与原始逐字节一致: %s, 长度 %d"
          % (len(obj.records), again == data, len(data)))
    a, b, u0, u1 = obj.records[0]
    new = b"0" * 32
    obj.set_digest(0, first=new)
    edited = obj.to_bytes()
    diff = [i for i in range(len(edited)) if edited[i] != data[i]]
    obj.set_digest(0, first=a)
    back = obj.to_bytes()
    print("编辑探针: 改第 0 条摘要 A 后变化字节 %d 个 (%s), 改回后一致 %s"
          % (len(diff), diff[:3] + ["..."] if len(diff) > 3 else diff, back == data))
    return 0 if again == data else 1


def cmd_dump(args):
    obj = load(args.file)
    print("%s  %d 条记录" % (args.file, len(obj.records)))
    for i, (a, b, u0, u1) in enumerate(obj.records[:args.limit]):
        print("  %4d  A=%s  B=%s  字段=%d,%d" % (i, a.decode(), b.decode(), u0, u1))
    return 0


def main(argv=None):
    ap = argparse.ArgumentParser(description="资源哈希清单编解码")
    sub = ap.add_subparsers(dest="cmd", required=True)
    p = sub.add_parser("check", help="往返与编辑探针")
    p.add_argument("--file", default=SRC)
    p.set_defaults(func=cmd_check)
    p = sub.add_parser("dump", help="按需打印记录")
    p.add_argument("--file", default=SRC)
    p.add_argument("--limit", type=int, default=5)
    p.set_defaults(func=cmd_dump)
    args = ap.parse_args(argv)
    return args.func(args)


if __name__ == "__main__":
    sys.exit(main())
