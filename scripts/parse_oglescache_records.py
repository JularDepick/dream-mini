# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— 记录流解析与着色器源码切分要按字节对齐。
"""解析 OGLESCache.dat 的全部记录。

实测文法 (由 ShaderCacheMgr::loadFromFile 与 ShaderCache::unPackFromBinary 反汇编确定):
    头部      u16 版本, u16 程序数
    每个程序  ReadShortString 程序名, u32, u64, u64,
              u16 条目数, 条目重复 (u32 键, u8 串数, 串数 个 ReadShortString),
              u16 属性数, 属性重复 (u64, u64, u32, u32)
条目在 u8 为 0 时不读串, 非 0 时按该数循环读短串, 这是此前逐字节重放失败的原因。

产物写入 client/android/src/decoded/shader/:
    oglescache_programs.csv  每个程序一行
    oglescache_items.csv     每个条目一行
    oglescache_props.csv     每个属性一行
"""
import argparse
import csv
import os
import struct
import sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from project_info import client_path  # noqa: E402

if hasattr(sys.stdout, "reconfigure"):
    sys.stdout.reconfigure(encoding="utf-8", errors="replace")

SRC = client_path("assets", "materials", "ogles", "OGLESCache.dat")
OUT_DIR = client_path("decoded", "shader")

# 头部长度: 版本号与程序数各 2 字节
HEADER_LEN = 4

# 属性记录的长度: 两个 u64 加两个 u32
PROP_LEN = 24


class Reader(object):
    def __init__(self, data):
        self.d = data
        self.pos = 0

    def u8(self):
        v = self.d[self.pos]
        self.pos += 1
        return v

    def u16(self):
        v = struct.unpack_from("<H", self.d, self.pos)[0]
        self.pos += 2
        return v

    def u32(self):
        v = struct.unpack_from("<I", self.d, self.pos)[0]
        self.pos += 4
        return v

    def u64(self):
        v = struct.unpack_from("<Q", self.d, self.pos)[0]
        self.pos += 8
        return v

    def sstr(self):
        n = self.u8()
        s = self.d[self.pos:self.pos + n]
        self.pos += n
        return s.decode("ascii", "replace")


def parse(data):
    """返回 (版本, 程序列表)。程序为 dict。"""
    r = Reader(data)
    version = r.u16()
    count = r.u16()
    progs = []
    for _ in range(count):
        name = r.sstr()
        a = r.u32()
        b = r.u64()
        c = r.u64()
        n_items = r.u16()
        items = []
        for _i in range(n_items):
            key = r.u32()
            ns = r.u8()
            items.append((key, [r.sstr() for _ in range(ns)]))
        n_props = r.u16()
        props = []
        for _p in range(n_props):
            props.append((r.u64(), r.u64(), r.u32(), r.u32()))
        progs.append({"name": name, "a": a, "b": b, "c": c,
                      "items": items, "props": props})
    return version, progs, r.pos


def main(argv=None):
    ap = argparse.ArgumentParser(description="解析 OGLESCache.dat 记录")
    ap.add_argument("--src", default=SRC)
    ap.add_argument("--out", default=OUT_DIR)
    args = ap.parse_args(argv)

    data = open(args.src, "rb").read()
    version, progs, end = parse(data)
    os.makedirs(args.out, exist_ok=True)

    p1 = os.path.join(args.out, "oglescache_programs.csv")
    with open(p1, "w", encoding="utf-8", newline="") as fh:
        w = csv.writer(fh)
        w.writerow(("program", "u32", "u64_a", "u64_b", "items", "props"))
        for p in progs:
            w.writerow((p["name"], p["a"], p["b"], p["c"], len(p["items"]), len(p["props"])))

    p2 = os.path.join(args.out, "oglescache_items.csv")
    with open(p2, "w", encoding="utf-8", newline="") as fh:
        w = csv.writer(fh)
        w.writerow(("program", "key", "strings"))
        for p in progs:
            for key, strs in p["items"]:
                w.writerow((p["name"], key, " ".join(strs)))

    p3 = os.path.join(args.out, "oglescache_props.csv")
    with open(p3, "w", encoding="utf-8", newline="") as fh:
        w = csv.writer(fh)
        w.writerow(("program", "v64_a", "v64_b", "v32_a", "v32_b"))
        for p in progs:
            for pr in p["props"]:
                w.writerow((p["name"], pr[0], pr[1], pr[2], pr[3]))

    total_items = sum(len(p["items"]) for p in progs)
    total_props = sum(len(p["props"]) for p in progs)
    all_strs = [s for p in progs for _k, ss in p["items"] for s in ss]
    uniq = sorted(set(all_strs))
    print("版本 %d, 程序 %d 个, 条目 %d 个, 属性 %d 条" % (version, len(progs), total_items, total_props))
    print("解析结束于 %d / %d 字节, 恰好铺满=%s" % (end, len(data), end == len(data)))
    print("条目里的短串共 %d 个, 去重 %d 个" % (len(all_strs), len(uniq)))
    print("去重后的短串: %s" % ", ".join(uniq[:12]))
    print("产物: %s 与 %s 与 %s" % (p1, p2, p3))
    return 0


if __name__ == "__main__":
    sys.exit(main())
