# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— dex string_data 区的等长替换, 需按 uleb128 逐条解析
"""等长替换 dex 字符串池里的官方标识, 不改变任何偏移, 无需重建 dex.

长度必须一致: 变长会让 string_data 区整体偏移, 牵连后续所有数据.
"""
import os
import struct
import sys

sys.path.insert(0, os.path.abspath("scripts"))
import fix_dex_header as fx  # noqa: E402

# 等长替换表: 官方值 -> 我方值(长度必须相同)
# 全部替换值都与原文等长: 变长会移动 string_data 区, 牵连后续所有偏移
# .invalid 是 RFC 2606 保留顶级域, 任何以它结尾的主机名都不解析, 语义正确
MAP = {
    b"mini1.cn": b".invalid",                    # 8 = 8
    b"miniworldgame.com": b".invalid.invalid.",  # 17 = 17
    b"miniworldbox.com": b".invalid.invalid",    # 16 = 16
    b"miniworldstudio.com": b".invalid.invalid.inv",  # 20 = 20
    b"mini.me": b".invalid",                      # 7 -> 8, 不等长, 下面单独跳过
    b"1105308248": b"0000000000",                 # 10 = 10 (Bugly AppID)
    b"ADF2FHZC834B": b"000000000000",             # 12 = 12 (灯塔 AppKey)
    b"mini_ccyxcps": b"branchlocal",              # 11 = 11 (安装渠道号)
    b"1105786081": b"0000000000",                 # 10 = 10 (QQ 开放平台)
    b"1ME88M6P8U1A2XC0": b"0000000000000000",     # 16 = 16
}


def uleb(d, o):
    r = s = 0
    while True:
        x = d[o]; o += 1
        r |= (x & 0x7F) << s
        if not (x & 0x80):
            return r, o
        s += 7


def patch(path):
    d = bytearray(open(path, "rb").read())
    sids, soff = struct.unpack_from("<II", d, 0x38)
    changed = 0
    for i in range(sids):
        off, = struct.unpack_from("<I", d, soff + i * 4)
        n, p = uleb(d, off)
        raw = bytes(d[p:p + n])
        for old, new in MAP.items():
            if len(old) != len(new):
                continue
            if old in raw:
                newraw = raw.replace(old, new)
                if len(newraw) == len(raw):
                    d[p:p + n] = newraw
                    changed += 1
    if changed:
        open(path, "wb").write(bytes(d))
        fx.fix(path)
    print("%-40s 改写 %d 条" % (os.path.basename(path), changed))
    return changed


if __name__ == "__main__":
    total = 0
    for p in sys.argv[1:]:
        total += patch(p)
    print("合计改写", total, "条")
