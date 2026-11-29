# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— 纹理登记表按条目偏移读写, 3930 条要逐字节往返。
"""UI 纹理登记表 uitexture.ref 的读写编解码。

结构 (实测, 恰好铺满 193569 字节无残余):
    u32le 版本号 (101)
    u32le 条目数 (3930)
    逐条: u8 路径长度, 路径, u32le 宽, u32le 高

写回由条目表重新序列化, 不是把原字节原样吐回, 因此逐字节一致本身就是对记录模型的验收;
编辑同理: 改宽高或路径后重排字节, 再解析回来应得到新值。

用法:
    python scripts/mwcodec/uitexture.py check
    python scripts/mwcodec/uitexture.py dump [--file 路径] [--limit 5]
"""
import argparse
import os
import struct
import sys
sys.path.insert(0, os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
from project_info import client_path  # noqa: E402

if hasattr(sys.stdout, "reconfigure"):
    sys.stdout.reconfigure(encoding="utf-8", errors="replace")

SRC = client_path("assets", "uitexture.ref")


class UIRef(object):
    """登记表: 版本号加条目列表, 条目为 (路径, 宽, 高)。"""

    __slots__ = ("version", "entries")

    def __init__(self, version, entries):
        self.version = version
        self.entries = list(entries)

    def to_bytes(self):
        out = bytearray(struct.pack("<2I", self.version, len(self.entries)))
        for name, w, h in self.entries:
            raw = name.encode("ascii")
            if len(raw) > 255:
                raise ValueError("路径过长: %s" % name)
            out.append(len(raw))
            out += raw
            out += struct.pack("<2I", w, h)
        return bytes(out)

    def set_size(self, index, width, height):
        name, _w, _h = self.entries[index]
        self.entries[index] = (name, width, height)


def parse_bytes(data):
    if len(data) < 8:
        raise ValueError("文件过短")
    version, count = struct.unpack_from("<2I", data, 0)
    pos = 8
    rows = []
    for i in range(count):
        if pos + 1 > len(data):
            raise ValueError("条目 %d 越界" % i)
        n = data[pos]
        pos += 1
        if pos + n + 8 > len(data):
            raise ValueError("条目 %d 越界" % i)
        name = data[pos:pos + n].decode("ascii", "replace")
        pos += n
        w, h = struct.unpack_from("<2I", data, pos)
        pos += 8
        rows.append((name, w, h))
    if pos != len(data):
        raise ValueError("解析结束于 %d, 文件长 %d, 存在残余" % (pos, len(data)))
    return UIRef(version, rows)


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
    print("版本 %d, 条目 %d 条, 重新序列化与原始逐字节一致: %s, 长度 %d"
          % (obj.version, len(obj.entries), again == data, len(data)))
    # 编辑探针: 改第 0 条的宽高, 校验只有该字段的字节变化, 再改回原值
    if obj.entries:
        name, w, h = obj.entries[0]
        obj.set_size(0, w + 1, h)
        edited = obj.to_bytes()
        diff = [i for i in range(len(edited)) if edited[i] != data[i]]
        obj.set_size(0, w, h)
        back = obj.to_bytes()
        print("编辑探针: 改第 0 条宽度后变化字节 %d 个 (%s), 改回后与原文件一致 %s"
              % (len(diff), diff[:8], back == data))
    ok = again == data
    return 0 if ok else 1


def cmd_dump(args):
    obj = load(args.file)
    print("%s  版本 %d  条目 %d" % (args.file, obj.version, len(obj.entries)))
    for i, (name, w, h) in enumerate(obj.entries[:args.limit]):
        print("  %4d  %-52s %5d x %-5d" % (i, name, w, h))
    if len(obj.entries) > args.limit:
        print("  ... 其余 %d 条" % (len(obj.entries) - args.limit))
    return 0


def main(argv=None):
    ap = argparse.ArgumentParser(description="UI 纹理登记表编解码")
    sub = ap.add_subparsers(dest="cmd", required=True)
    p = sub.add_parser("check", help="往返与编辑探针")
    p.add_argument("--file", default=SRC)
    p.set_defaults(func=cmd_check)
    p = sub.add_parser("dump", help="按需打印条目")
    p.add_argument("--file", default=SRC)
    p.add_argument("--limit", type=int, default=5)
    p.set_defaults(func=cmd_dump)
    args = ap.parse_args(argv)
    return args.func(args)


if __name__ == "__main__":
    sys.exit(main())
