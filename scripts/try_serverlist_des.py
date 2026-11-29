# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— 标准 DES 实现与测试向量自验属算法实现。
"""用标准 DES 尝试解密 serverlist, 并以标准测试向量自验实现正确性。

研究笔记记载已穷举 48 种位序与调度组合未命中, 本脚本的目的不是再穷举一遍,
而是用自验过的实现给出第一手结论, 便于后续换假设时有一个可信基线。

用法: python scripts/try_serverlist_des.py
"""
import glob
import os
import sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from project_info import client_path  # noqa: E402

if hasattr(sys.stdout, "reconfigure"):
    sys.stdout.reconfigure(encoding="utf-8", errors="replace")

IP = (58,50,42,34,26,18,10,2,60,52,44,36,28,20,12,4,62,54,46,38,30,22,14,6,64,56,48,40,32,24,16,8,
      57,49,41,33,25,17,9,1,59,51,43,35,27,19,11,3,61,53,45,37,29,21,13,5,63,55,47,39,31,23,15,7)
FP = (40,8,48,16,56,24,64,32,39,7,47,15,55,23,63,31,38,6,46,14,54,22,62,30,37,5,45,13,53,21,61,29,
      36,4,44,12,52,20,60,28,35,3,43,11,51,19,59,27,34,2,42,10,50,18,58,26,33,1,41,9,49,17,57,25)
E = (32,1,2,3,4,5,4,5,6,7,8,9,8,9,10,11,12,13,12,13,14,15,16,17,16,17,18,19,20,21,20,21,22,23,24,25,
     24,25,26,27,28,29,28,29,30,31,32,1)
P = (16,7,20,21,29,12,28,17,1,15,23,26,5,18,31,10,2,8,24,14,32,27,3,9,19,13,30,6,22,11,4,25)
PC1 = (57,49,41,33,25,17,9,1,58,50,42,34,26,18,10,2,59,51,43,35,27,19,11,3,60,52,44,36,
       63,55,47,39,31,23,15,7,62,54,46,38,30,22,14,6,61,53,45,37,29,21,13,5,28,20,12,4)
PC2 = (14,17,11,24,1,5,3,28,15,6,21,10,23,19,12,4,26,8,16,7,27,20,13,2,
       41,52,31,37,47,55,30,40,51,45,33,48,44,49,39,56,34,53,46,42,50,36,29,32)
SHIFTS = (1,1,2,2,2,2,2,2,1,2,2,2,2,2,2,1)

SBOX = (
 ((14,4,13,1,2,15,11,8,3,10,6,12,5,9,0,7),(0,15,7,4,14,2,13,1,10,6,12,11,9,5,3,8),
  (4,1,14,8,13,6,2,11,15,12,9,7,3,10,5,0),(15,12,8,2,4,9,1,7,5,11,3,14,10,0,6,13)),
 ((15,1,8,14,6,11,3,4,9,7,2,13,12,0,5,10),(3,13,4,7,15,2,8,14,12,0,1,10,6,9,11,5),
  (0,14,7,11,10,4,13,1,5,8,12,6,9,3,2,15),(13,8,10,1,3,15,4,2,11,6,7,12,0,5,14,9)),
 ((10,0,9,14,6,3,15,5,1,13,12,7,11,4,2,8),(13,7,0,9,3,4,6,10,2,8,5,14,12,11,15,1),
  (13,6,4,9,8,15,3,0,11,1,2,12,5,10,14,7),(1,10,13,0,6,9,8,7,4,15,14,3,11,5,2,12)),
 ((7,13,14,3,0,6,9,10,1,2,8,5,11,12,4,15),(13,8,11,5,6,15,0,3,4,7,2,12,1,10,14,9),
  (10,6,9,0,12,11,7,13,15,1,3,14,5,2,8,4),(3,15,0,6,10,1,13,8,9,4,5,11,12,7,2,14)),
 ((2,12,4,1,7,10,11,6,8,5,3,15,13,0,14,9),(14,11,2,12,4,7,13,1,5,0,15,10,3,9,8,6),
  (4,2,1,11,10,13,7,8,15,9,12,5,6,3,0,14),(11,8,12,7,1,14,2,13,6,15,0,9,10,4,5,3)),
 ((12,1,10,15,9,2,6,8,0,13,3,4,14,7,5,11),(10,15,4,2,7,12,9,5,6,1,13,14,0,11,3,8),
  (9,14,15,5,2,8,12,3,7,0,4,10,1,13,11,6),(4,3,2,12,9,5,15,10,11,14,1,7,6,0,8,13)),
 ((4,11,2,14,15,0,8,13,3,12,9,7,5,10,6,1),(13,0,11,7,4,9,1,10,14,3,5,12,2,15,8,6),
  (1,4,11,13,12,3,7,14,10,15,6,8,0,5,9,2),(6,11,13,8,1,4,10,7,9,5,0,15,14,2,3,12)),
 ((13,2,8,4,6,15,11,1,10,9,3,14,5,0,12,7),(1,15,13,8,10,3,7,4,12,5,6,11,0,14,9,2),
  (7,11,4,1,9,12,14,2,0,6,10,13,15,3,5,8),(2,1,14,7,4,10,8,13,15,12,9,0,3,5,6,11)),
)


def bits(data):
    out = []
    for byte in data:
        for k in range(7, -1, -1):
            out.append((byte >> k) & 1)
    return out


def tobytes(b):
    out = bytearray()
    for i in range(0, len(b), 8):
        v = 0
        for bit in b[i:i + 8]:
            v = (v << 1) | bit
        out.append(v)
    return bytes(out)


def permute(b, table):
    return [b[i - 1] for i in table]


def key_schedule(key8):
    kb = bits(key8)
    kp = permute(kb, PC1)
    c, d = kp[:28], kp[28:]
    subs = []
    for shift in SHIFTS:
        c = c[shift:] + c[:shift]
        d = d[shift:] + d[:shift]
        subs.append(permute(c + d, PC2))
    return subs


def feistel(r, sub):
    x = permute(r, E)
    x = [a ^ b for a, b in zip(x, sub)]
    out = []
    for i in range(8):
        six = x[i * 6:(i + 1) * 6]
        row = (six[0] << 1) | six[5]
        col = (six[1] << 3) | (six[2] << 2) | (six[3] << 1) | six[4]
        val = SBOX[i][row][col]
        out.extend([(val >> 3) & 1, (val >> 2) & 1, (val >> 1) & 1, val & 1])
    return permute(out, P)


def des_block(block8, subs, decrypt):
    b = permute(bits(block8), IP)
    left, right = b[:32], b[32:]
    order = reversed(subs) if decrypt else subs
    for sub in order:
        left, right = right, [x ^ y for x, y in zip(left, feistel(right, sub))]
    return tobytes(permute(right + left, FP))


def self_test():
    key = bytes.fromhex("133457799BBCDFF1")
    pt = bytes.fromhex("0123456789ABCDEF")
    want = "85E813540F0AB405"
    got = des_block(pt, key_schedule(key), False).hex().upper()
    return got == want, got


def printable_ratio(data):
    if not data:
        return 0.0
    ok = sum(1 for c in data if 32 <= c < 127 or c in (9, 10, 13))
    return ok / float(len(data))


def main():
    ok, got = self_test()
    print("DES 自验: 测试向量 %s, 期望 85E813540F0AB405, 实际 %s" % ("通过" if ok else "失败", got))
    if not ok:
        return 1
    key = b"@$#^!134"
    subs = key_schedule(key)
    for path in sorted(glob.glob(client_path("assets", "serverlist*.data"))):
        raw = open(path, "rb").read()
        out = b"".join(des_block(raw[i:i + 8], subs, True) for i in range(0, len(raw) - 7, 8))
        print("%-42s 解密后可打印比例 %.3f  首 16 字节 %s"
              % (os.path.basename(path), printable_ratio(out), out[:16].hex(" ")))
    return 0


if __name__ == "__main__":
    sys.exit(main())
