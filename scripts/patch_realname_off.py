# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— 二进制行替换, 需保证除目标行外零字节改动
"""以二进制方式替换指定行, 保留原文件的换行风格与其余全部字节."""
import os
import sys

TARGET = "client/android/src/lua/luascript/accountcs.lua"
BAK = "temp/build/accountcs.bak"
OLD = b"        local def = self.AntiAddictionDef"
NEW = b"        local def = nil  -- \xe5\x88\x86\xe6\x94\xaf\xe9\x87\x8d\xe5\x88\xb6\xe7\x89\x88: \xe4\xb8\x8d\xe8\xaf\xbb\xe5\x8f\x96\xe6\x9c\x8d\xe5\x8a\xa1\xe7\xab\xaf\xe4\xb8\x8b\xe5\x8f\x91\xe7\x9a\x84\xe8\xae\xa4\xe8\xaf\x81\xe9\x85\x8d\xe7\xbd\xae, \xe6\x81\x92\xe8\xb5\xb0\xe4\xb8\x8d\xe8\xae\xa4\xe8\xaf\x81\xe5\x88\x86\xe6\x94\xaf"


def main():
    src = open(os.path.join(os.getcwd(), BAK), "rb").read()
    print("原始字节数:", len(src))
    n = src.count(OLD)
    print("匹配次数:", n)
    if n != 1:
        return 1
    out = src.replace(OLD, NEW)
    open(os.path.join(os.getcwd(), TARGET), "wb").write(out)
    print("新字节数:", len(out), "增量:", len(out) - len(src))
    back = open(os.path.join(os.getcwd(), TARGET), "rb").read()
    print("不含旧行:", OLD not in back, "| 含新行:", NEW in back)
    return 0


if __name__ == "__main__":
    sys.exit(main())
