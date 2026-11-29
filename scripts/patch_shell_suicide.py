# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— dex 指令流扫描与 invoke-static 替换, 需解析 code_item
"""把 dex 里 Process.killProcess 与 System.exit 的调用指令替换成 nop."""
import struct
import sys


def patch(path, dst):
    d = bytearray(open(path, "rb").read())
    sids, soff = struct.unpack_from("<II", d, 0x38)
    tids, toff = struct.unpack_from("<II", d, 0x40)
    mids, moff = struct.unpack_from("<II", d, 0x58)
    cds, coff = struct.unpack_from("<II", d, 0x60)

    def uleb(o):
        r = s = 0
        while True:
            x = d[o]; o += 1
            r |= (x & 0x7F) << s
            if not (x & 0x80):
                return r, o
            s += 7

    def s_at(i):
        o, = struct.unpack_from("<I", d, soff + i * 4)
        n, q = uleb(o)
        return d[q:q + n].decode("utf-8", "replace")

    def t_at(i):
        idx, = struct.unpack_from("<I", d, toff + i * 4)
        return s_at(idx)

    targets = set()
    for mi in range(mids):
        cls, _proto, name = struct.unpack_from("<HHI", d, moff + mi * 8)
        cn, mn = t_at(cls), s_at(name)
        if (cn == "Landroid/os/Process;" and mn == "killProcess") or \
           (cn == "Ljava/lang/System;" and mn == "exit") or \
           (cn == "Ljava/lang/Runtime;" and mn in ("exit", "halt")):
            targets.add(mi)
    print("目标方法索引 %d 个: %s" % (len(targets), sorted(targets)))

    total = 0
    for ci in range(cds):
        o = coff + ci * 32
        doff, = struct.unpack_from("<I", d, o + 24)
        if doff == 0:
            continue
        p = doff
        sf, p = uleb(p); it, p = uleb(p)
        dm, p = uleb(p); vm, p = uleb(p)
        p += sf * 8 + it * 8
        for _ in range(dm + vm):
            midx, p = uleb(p)
            _a, p = uleb(p)
            code_off, p = uleb(p)
            if code_off == 0:
                continue
            insns_size, = struct.unpack_from("<I", d, code_off + 12)
            base = code_off + 16
            end = min(base + insns_size * 2, len(d) - 6)
            off = base
            while off < end:
                op = d[off]
                if op in (0x71, 0x77, 0x74, 0x76, 0x75, 0x78):
                    idx, = struct.unpack_from("<H", d, off + 2)
                    if idx in targets:
                        d[off:off + 6] = b"\x00" * 6
                        total += 1
                    off += 6
                elif op in (0x6E, 0x6F, 0x70, 0x72, 0x73, 0x6D):
                    off += 6
                elif op == 0x1A:
                    off += 4
                elif op == 0x1B:
                    off += 6
                else:
                    off += 2
    print("已把 %d 处自杀调用改成 nop" % total)
    open(dst, "wb").write(bytes(d))
    return total


if __name__ == "__main__":
    sys.exit(0 if patch(sys.argv[1], sys.argv[2]) else 1)
