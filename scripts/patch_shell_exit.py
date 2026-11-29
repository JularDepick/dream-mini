# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— x86 PLT 槽字节改写, 需按 r2 给出的偏移精确定位
"""把壳 so 的自毁/反调试 PLT 槽改成返回 0 的空操作."""
import sys

# PLT 槽地址(来自 r2 ii): 名称 -> 偏移
SLOTS = {
    "exit": 0x21b0,
    "abort": 0x28e0,
    "kill": 0x2640,
    "ptrace": 0x2790,
}
STUB = bytes.fromhex("31c0c3")


def main():
    src, dst = sys.argv[1], sys.argv[2]
    data = bytearray(open(src, "rb").read())
    for name, off in SLOTS.items():
        old = data[off:off + 6]
        data[off:off + 3] = STUB
        print("  %-7s @%#x  %s -> 31c0c3" % (name, off, old.hex()))
    open(dst, "wb").write(bytes(data))
    print("已写出", dst)
    return 0


if __name__ == "__main__":
    sys.exit(main())
