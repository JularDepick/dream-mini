# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— 同上, 多个 PLT 槽批量改写
"""patch 壳 x86 so 的退出/反调试导入槽, 使其返回 0."""
import struct
import sys

SLOTS = {"exit": 0x21b0, "abort": 0x28e0, "kill": 0x2640, "ptrace": 0x2790,
         "pthread_exit": 0x2370, "fork": 0x2340}
STUB = bytes.fromhex("31c0c3")


def main():
    src, dst = sys.argv[1], sys.argv[2]
    d = bytearray(open(src, "rb").read())
    for name, off in SLOTS.items():
        print("  %-13s @%#x %s" % (name, off, d[off:off + 6].hex()))
        d[off:off + 3] = STUB
    open(dst, "wb").write(bytes(d))
    print("已写出", dst)
    return 0


if __name__ == "__main__":
    sys.exit(main())
