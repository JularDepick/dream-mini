# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— 要反汇编容器 save 里的调用点并回填取值。
"""由各容器类的 save 反查 ContainerUnion 取值。

依据: FBSave::CreateChunkContainer(FlatBufferBuilder&, FBSave::ContainerUnion, Offset<void>)
的第二个形参即 union 值, 由调用方在 bl 之前用立即数装入 r1。因此逐个反汇编
Container*::save, 定位到对 0x6FC121 的调用, 再向前找 r1 的立即数即可。

产物: client/android/src/decoded/blocks/container_union.csv
"""
import csv
import os
import re
import struct
import sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from project_info import client_path  # noqa: E402

if hasattr(sys.stdout, "reconfigure"):
    sys.stdout.reconfigure(encoding="utf-8", errors="replace")

IMAGE = os.path.join("temp", "build", "native_image_rx.bin")
SYMS = client_path("engine", "symbols_addr.csv")
OUT = client_path("decoded", "blocks", "container_union.csv")

# CreateChunkContainer 的地址, 及其容差 (Thumb 下可能为偶数或奇数)
TARGET = 0x6FC121
TOL = 2


def decode_bl(hi, lo, pc):
    """解码 Thumb-2 的 bl, 返回目标地址; 不是 bl 时返回 None。"""
    if (hi & 0xF800) != 0xF000:
        return None
    if (lo & 0x8000) != 0x8000:
        return None
    s = (hi >> 10) & 1
    imm10 = hi & 0x3FF
    j1 = (lo >> 13) & 1
    j2 = (lo >> 11) & 1
    imm11 = lo & 0x7FF
    i1 = 1 - (j1 ^ s)
    i2 = 1 - (j2 ^ s)
    imm = (s << 24) | (i1 << 23) | (i2 << 22) | (imm10 << 12) | (imm11 << 1)
    if s:
        imm -= (1 << 25)
    return pc + 4 + imm


def decode_blx(hi, lo, pc):
    """解码 Thumb-2 的 blx, 目标按 4 字节对齐。"""
    if (hi & 0xF800) != 0xF000:
        return None
    if (lo & 0xE800) != 0xE800:
        return None
    s = (hi >> 10) & 1
    i1 = (lo >> 13) & 1
    i2 = (lo >> 11) & 1
    imm10 = hi & 0x3FF
    imm11 = lo & 0x7FF
    imm = (s << 24) | ((1 - (i1 ^ s)) << 23) | ((1 - (i2 ^ s)) << 22) | (imm10 << 12) | (imm11 << 1)
    if s:
        imm -= (1 << 25)
    return (pc + 4 + imm) & ~3


def find_r1_imm(buf, before):
    """在 before 之前的若干条指令里找装入 r1 的立即数。"""
    # movs r1, #imm8 的编码为 0x21xx
    for i in range(before - 2, max(before - 24, -1), -2):
        if i < 0:
            break
        hw = buf[i] | (buf[i + 1] << 8)
        if (hw & 0xFF00) == 0x2100:
            return hw & 0xFF, "movs r1"
    # mov.w r1, #imm 的编码为 0xF04F 0xyymm 形式
    for i in range(before - 4, max(before - 40, -1), -2):
        if i < 0:
            break
        hw = buf[i] | (buf[i + 1] << 8)
        if hw == 0xF04F:
            hw2 = buf[i + 2] | (buf[i + 3] << 8)
            if ((hw2 >> 8) & 0xF) == 0x1:
                return (hw2 & 0xFF), "mov.w r1"
    return None, ""


def main():
    if not os.path.isfile(IMAGE):
        print("缺少镜像 %s" % IMAGE)
        return 2
    img = open(IMAGE, "rb").read()

    # 自验: 已知 0x9D3D5C 处的 bl 目标为 0x1884278
    hi = img[0x9D3D5C] | (img[0x9D3D5D] << 8)
    lo = img[0x9D3D5E] | (img[0x9D3D5F] << 8)
    got = decode_bl(hi, lo, 0x9D3D5C)
    print("BL 解码自验: 得到 0x%X, 期望 0x1884278, %s" % (got, "通过" if got == 0x1884278 else "失败"))
    if got != 0x1884278:
        return 1

    rows = []
    for r in csv.DictReader(open(SYMS, encoding="utf-8")):
        if r["type"] != "FUNC":
            continue
        dm = r["demangled"] or ""
        if "::save(" not in dm:
            continue
        addr = int(r["address"], 16) & ~1  # Thumb 符号常为奇地址, 代码起点需对齐到偶数
        size = int(r["size"])
        cls = dm.split("::")[0]
        buf = img[addr:addr + size]
        for i in range(0, len(buf) - 3, 2):
            h = buf[i] | (buf[i + 1] << 8)
            nxt = buf[i + 2] | (buf[i + 3] << 8)
            t = decode_bl(h, nxt, addr + i)
            if t is None:
                t = decode_blx(h, nxt, addr + i)
            if t is not None and abs(t - TARGET) <= TOL:
                val, how = find_r1_imm(buf, i)
                rows.append({"class": cls, "save_addr": hex(addr), "call_off": hex(i),
                             "union_value": val, "how": how})
                break

    os.makedirs(os.path.dirname(OUT), exist_ok=True)
    with open(OUT, "w", encoding="utf-8", newline="") as fh:
        w = csv.DictWriter(fh, fieldnames=("class", "save_addr", "call_off", "union_value", "how"))
        w.writeheader()
        w.writerows(rows)

    got_vals = [r for r in rows if r["union_value"] is not None]
    print("扫描到调用 CreateChunkContainer 的 save: %d 个, 其中取到 r1 立即数: %d 个" % (len(rows), len(got_vals)))
    print("取到的取值集合: %s" % sorted(set(r["union_value"] for r in got_vals)))
    for r in got_vals[:12]:
        print("   %-44s union=%s (%s)" % (r["class"], r["union_value"], r["how"]))
    print("产物: %s" % OUT)
    return 0


if __name__ == "__main__":
    sys.exit(main())
