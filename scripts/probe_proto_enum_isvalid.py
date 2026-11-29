# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— 内含 16 位 Thumb 子集解释器, 属解释器实现。
"""用 Thumb 子集解释器穷举 <枚举名>_IsValid(int) 的返回值, 作为枚举取值集合的第二信源。

动机: protoc 2.x 为每个枚举生成 bool X_IsValid(int), 函数体就是 case 全集; gcc 把 switch
展开成比较二叉树加稠密区间检查。这两种形态只依赖声明过的取值集合, 与镜像里的描述符
字节完全独立。穷举输入即得机器码认定的合法取值集合。

边界自适应: 先按小界限扫描, 扫描中记录所有参与比较的操作数, 取其绝对值上界扩充扫描
区间, 直到不再增长。函数体内所有比较常量都落在该上界内, 因此区间外取值的行为与端点
一致, 用 ±2**31 探针复核。

只实现该函数族实际出现的 16 位 Thumb 指令, 遇到未实现编码直接报错, 不静默猜。
产物:
    temp/proto/isvalid_sets.csv
"""
import csv
import os
import sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from project_info import client_path  # noqa: E402

if hasattr(sys.stdout, "reconfigure"):
    sys.stdout.reconfigure(encoding="utf-8", errors="replace")

IMAGE = os.path.join("temp", "build", "native_image_rx.bin")
SYMS = client_path("engine", "symbols_addr.csv")
OUT = os.path.join("temp", "proto", "isvalid_sets.csv")

MASK32 = 0xFFFFFFFF


def sx(v, bits):
    sign = 1 << (bits - 1)
    return (v & (sign - 1)) - (v & sign)


class Emu:
    def __init__(self, buf, base, size):
        self.buf = buf
        self.base = base
        self.size = size
        self.log = None

    def hw(self, addr):
        if not (self.base <= addr and addr + 2 <= self.base + self.size):
            raise RuntimeError("取指越界 0x%x" % addr)
        return self.buf[addr] | (self.buf[addr + 1] << 8)

    def word(self, addr):
        return int.from_bytes(self.buf[addr:addr + 4], "little")

    def note(self, *vals):
        if self.log is not None:
            for v in vals:
                self.log.append(sx(v & MASK32, 32))

    def run(self, r0):
        reg = [0] * 16
        reg[0] = r0 & MASK32
        n = z = c = v = 0
        pc = self.base
        for _ in range(600):
            h = self.hw(pc)
            nxt = pc + 2
            if (h & 0xFF87) == 0x4700:                    # BX Rm
                rm = (h >> 3) & 0xF
                if rm == 14:
                    return reg[0]
                pc = reg[rm] & ~1
                continue
            if (h & 0xFC00) == 0x4400:                    # 格式 5 高寄存器
                op = (h >> 8) & 3
                rdn = (h & 7) | ((h >> 4) & 8)
                rm = (h >> 3) & 0xF
                if op == 0:
                    self.note(reg[rm])
                    reg[rdn] = (reg[rdn] + reg[rm]) & MASK32
                elif op == 1:
                    x, y = reg[rdn], reg[rm]
                    self.note(x, y)
                    res = (x - y) & MASK32
                    n, z = res >> 31, int(res == 0)
                    c = int(x >= y)
                    v = int(((x ^ y) & (x ^ res)) >> 31) & 1
                elif op == 2:
                    reg[rdn] = reg[rm]
                else:
                    raise RuntimeError("格式 5 op=3 @0x%x" % pc)
                pc = nxt
                continue
            if (h & 0xFC00) == 0x4000:                    # 格式 4 ALU
                aop = (h >> 6) & 0xF
                rdn = h & 7
                rs = (h >> 3) & 7
                x, y = reg[rdn], reg[rs]
                if aop == 10:                             # CMP
                    self.note(x, y)
                    res = (x - y) & MASK32
                    n, z = res >> 31, int(res == 0)
                    c = int(x >= y)
                    v = int(((x ^ y) & (x ^ res)) >> 31) & 1
                elif aop == 11:                           # CMN
                    self.note(x, y)
                    res = (x + y) & MASK32
                    n, z = res >> 31, int(res == 0)
                    c = int(x + y > MASK32)
                    v = int((~(x ^ y) & (x ^ res)) >> 31) & 1
                elif aop == 0:
                    reg[rdn] = x & y
                elif aop == 1:
                    reg[rdn] = x ^ y
                elif aop == 12:
                    reg[rdn] = x | y
                elif aop == 5:                            # ADC
                    res = (x + y + c) & MASK32
                    reg[rdn] = res
                    n, z = res >> 31, int(res == 0)
                    v = int((~(x ^ y) & (x ^ res)) >> 31) & 1
                    c = int(x + y + c > MASK32)
                elif aop == 6:                            # SBC
                    res = (x - y - (1 - c)) & MASK32
                    reg[rdn] = res
                    n, z = res >> 31, int(res == 0)
                    v = int(((x ^ y) & (x ^ res)) >> 31) & 1
                    c = int(x >= y + (1 - c))
                elif aop == 9:                            # RSB
                    res = (y - x) & MASK32
                    reg[rdn] = res
                    n, z = res >> 31, int(res == 0)
                    c = int(y >= x)
                    v = int(((y ^ x) & (y ^ res)) >> 31) & 1
                elif aop in (2, 3, 4):                    # 寄存器移位
                    sh = y & 0xFF
                    xv = sx(x, 32)
                    if aop == 2:
                        res = (x << sh) & MASK32 if sh < 32 else 0
                        cc = ((x >> (32 - sh)) & 1) if 0 < sh < 32 else (c if sh == 0 else 0)
                    elif aop == 3:
                        res = (x >> sh) if sh < 32 else 0
                        cc = ((x >> (sh - 1)) & 1) if 0 < sh <= 32 else (c if sh == 0 else 0)
                    else:
                        s2 = min(max(sh, 1), 32)
                        res = (xv >> s2) & MASK32
                        cc = (xv >> (s2 - 1)) & 1
                    reg[rdn] = res
                    n, z, c = res >> 31, int(res == 0), cc
                elif aop == 13:                           # MUL
                    res = (x * y) & MASK32
                    reg[rdn] = res
                    n, z = res >> 31, int(res == 0)
                elif aop == 14:                           # BIC
                    reg[rdn] = x & ~y & MASK32
                elif aop == 15:                           # MVN
                    res = ~y & MASK32
                    reg[rdn] = res
                    n, z = res >> 31, int(res == 0)
                elif aop == 8:                            # TST
                    self.note(x, y)
                    res = x & y
                    n, z = res >> 31, int(res == 0)
                else:
                    raise RuntimeError("格式 4 ALU op=%d @0x%x" % (aop, pc))
                pc = nxt
                continue
            if (h & 0xE000) == 0x2000:                    # 格式 3 立即数
                sub = (h >> 11) & 3
                rd = (h >> 8) & 7
                imm = h & 0xFF
                if sub == 0:
                    reg[rd] = imm
                    n, z = 0, int(imm == 0)
                else:
                    x = reg[rd]
                    self.note(x, imm)
                    res = (x - imm if sub in (1, 3) else x + imm) & MASK32
                    if sub != 1:                          # CMP 只置标志, 不写回
                        reg[rd] = res
                    n, z = res >> 31, int(res == 0)
                    c = int(x >= imm) if sub in (1, 3) else int(x + imm > MASK32)
                    v = int(((x ^ imm) & (x ^ res)) >> 31) & 1 if sub in (1, 3) else \
                        int((~(x ^ imm) & (x ^ res)) >> 31) & 1
                pc = nxt
                continue
            if (h & 0xE000) == 0 and (h & 0x1800) == 0x1800:   # 格式 2 加减
                imm_form = (h >> 10) & 1
                op = (h >> 9) & 1
                rd = h & 7
                if imm_form:
                    a = (h >> 6) & 7
                    b = reg[(h >> 3) & 7]
                else:
                    a = reg[(h >> 6) & 7]
                    b = reg[(h >> 3) & 7]
                x, y = b, a
                self.note(x, y)
                res = (x + y if op == 0 else x - y) & MASK32
                reg[rd] = res
                n, z = res >> 31, int(res == 0)
                c = int(x >= y) if op == 1 else int(x + y > MASK32)
                v = int(((x ^ y) & (x ^ res)) >> 31) & 1 if op == 1 else \
                    int((~(x ^ y) & (x ^ res)) >> 31) & 1
                pc = nxt
                continue
            if (h & 0xE000) == 0:                         # 格式 1 移位立即数
                sop = (h >> 11) & 3
                imm5 = (h >> 6) & 0x1F
                rm = (h >> 3) & 7
                rd = h & 7
                x = reg[rm]
                if sop == 0:
                    res = (x << imm5) & MASK32
                    if imm5:
                        c = (x >> (32 - imm5)) & 1
                elif sop == 1:
                    res = (x >> imm5) if imm5 else 0
                    if imm5:
                        c = (x >> (imm5 - 1)) & 1
                else:
                    s2 = imm5 if imm5 else 32
                    res = (sx(x, 32) >> s2) & MASK32
                    if imm5:
                        c = (sx(x, 32) >> (imm5 - 1)) & 1
                reg[rd] = res
                n, z = res >> 31, int(res == 0)
                pc = nxt
                continue
            if (h & 0xF800) == 0x4800:                    # 格式 6 字面量
                rt = (h >> 8) & 7
                addr = ((pc + 4) & ~3) + (h & 0xFF) * 4
                reg[rt] = self.word(addr)
                self.note(reg[rt])
                pc = nxt
                continue
            if (h & 0xF800) == 0xE000:                    # 格式 18 无条件跳转
                pc = pc + 4 + sx((h & 0x7FF) << 1, 12)
                continue
            if (h & 0xF000) == 0xD000:                    # 格式 15 条件跳转
                cond = (h >> 8) & 0xF
                if cond in (0xE, 0xF):
                    raise RuntimeError("UDF/SVC @0x%x" % pc)
                take = {
                    0: z == 1, 1: z == 0, 2: c == 1, 3: c == 0,
                    4: n == 1, 5: n == 0, 6: v == 1, 7: v == 0,
                    8: c == 1 and z == 0, 9: c == 0 or z == 1,
                    10: n == v, 11: n != v, 12: n == v and z == 0,
                    13: n != v or z == 1,
                }[cond]
                pc = pc + 4 + sx((h & 0xFF) << 1, 9) if take else nxt
                continue
            raise RuntimeError("未实现编码 0x%04x @0x%x" % (h, pc))
        raise RuntimeError("步数超限")


def intervals(vals):
    """把递增整数列表压成 [起, 止] 区间表。"""
    out = []
    for v in vals:
        if out and v == out[-1][1] + 1:
            out[-1][1] = v
        else:
            out.append([v, v])
    return out


def exact_valid(emu):
    """自适应界限穷举: 用扫描中观测到的比较操作数上界扩大区间, 直到不再增长。"""
    m = 4096
    valid = []
    for _ in range(8):
        emu.log = []
        valid = [x for x in range(-(m + 2), m + 3) if emu.run(x) != 0]
        # 扫描区间内的值都可能是入参本身, 只有超出区间上界的值必定是代码常量
        seen = max((abs(v) for v in emu.log if abs(v) > m), default=0)
        if seen == 0:
            break
        m = seen + 2
    emu.log = None
    far = {p: emu.run(p) for p in (-2 ** 31, 2 ** 31 - 1, -(m + 3), m + 3)}
    if far[-2 ** 31] or far[2 ** 31 - 1] or far[-(m + 3)] or far[m + 3]:
        raise RuntimeError("界限 %d 外仍返回真, 扫描不完整: %s" % (m, far))
    return valid, m


def main():
    with open(IMAGE, "rb") as fh:
        buf = fh.read()
    targets = []
    with open(SYMS, encoding="utf-8") as fh:
        for row in csv.DictReader(fh):
            if row["function"].endswith("_IsValid"):
                targets.append((row["class"] + "::" + row["function"],
                                int(row["address"], 0) & ~1, int(row["size"])))
    targets.sort(key=lambda t: t[0])
    print("IsValid 函数 %d 个" % len(targets))

    rows = []
    for name, addr, size in targets:
        emu = Emu(buf, addr, size)
        valid, bound = exact_valid(emu)
        ivs = intervals(valid)
        rows.append({"enum_func": name, "vaddr": "0x%06x" % addr, "size": size,
                     "bound": bound, "n_valid": len(valid),
                     "valid_values": "|".join(str(x) for x in valid),
                     "valid_intervals": "|".join("%d-%d" % (a, b) for a, b in ivs)})
        print("%-50s 0x%06x %4d 字节 界限 %6d 合法值 %3d 区间 %2d %s"
              % (name, addr, size, bound, len(valid), len(ivs),
                 ("[%d..%d]" % (valid[0], valid[-1])) if valid else "空"))
        print("    区间: " + " ".join("%d-%d" % (a, b) for a, b in ivs))
    with open(OUT, "w", encoding="utf-8", newline="") as fh:
        w = csv.DictWriter(fh, fieldnames=list(rows[0].keys()))
        w.writeheader()
        w.writerows(rows)
    print("写出 %s, %d 行" % (OUT, len(rows)))
    return 0


if __name__ == "__main__":
    sys.exit(main())
