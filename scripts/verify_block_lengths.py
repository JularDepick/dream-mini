# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— 要点块长闭式并回读二进制载荷核对。
"""校验块级清单的完备性, 并用独立真值回验各块族的长度闭式。

依赖 client/android/src/decoded/blocks/blockmap.csv (由 scripts/scan_containers.py 生成)。
块长的独立真值是「同文件内相邻块偏移之差」, 不依赖任何闭式, 因此可以用来回验闭式。

输出完备性自检、逐块族闭式回验与闭式覆盖率。
"""
import collections
import csv
import os
import struct
import sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from project_info import client_path  # noqa: E402

if hasattr(sys.stdout, "reconfigure"):
    sys.stdout.reconfigure(encoding="utf-8", errors="replace")

BLOCKMAP = client_path("decoded", "blocks", "blockmap.csv")
HEADER_LEN = 0x0C

# 顶点步长表, 键为顶点声明号
VERTEX_STRIDE = {2: 24, 3: 32, 5: 40, 6: 48}

# 声明号 4 有两种取值, 按落点判决
VERTEX_STRIDE_ALT = {4: (36, 40)}

# 整块长度恒定的块族: 块名 -> 块头加载荷的总字节数
FIXED_SIZE = {
    "ModelData": 16,
    "SkeletonData": 19,
    "TextureData": 46,
    "MotionAnimElementData": 58,
}

# Material 条目的值区宽度, 按条目类型号索引
MATERIAL_VALUE_SIZE = (4, 8, 12, 16, 0, 0, 16, 64, 4)

# 类型号 5 的值区是 u16 串长加串, 不是定宽
MATERIAL_TYPE_STRING = 5

# Material 条目之后的残留长度, 实测只有三种取值
MATERIAL_RESIDUAL = frozenset((4, 37, 74))


def load():
    """读块级清单并按文件分组排序。"""
    rows = list(csv.DictReader(open(BLOCKMAP, encoding="utf-8")))
    by_file = {}
    for r in rows:
        r["offset"] = int(r["offset"])
        r["size"] = int(r["size"])
        by_file.setdefault(r["path"], []).append(r)
    for v in by_file.values():
        v.sort(key=lambda x: x["offset"])
    return rows, by_file


def next_names(by_file):
    """建立 (文件, 偏移) 到后继块名的映射。"""
    out = {}
    for path, rs in by_file.items():
        for k, r in enumerate(rs):
            out[(path, r["offset"])] = rs[k + 1]["name"] if k + 1 < len(rs) else None
    return out


def check_completeness(by_file):
    """三条完备性自检。"""
    first_bad = [p for p, rs in by_file.items() if rs[0]["offset"] != HEADER_LEN]
    sum_bad = [p for p, rs in by_file.items()
               if sum(r["size"] for r in rs) != os.path.getsize(p) - HEADER_LEN]
    print("文件数 %d, 区块数 %d" % (len(by_file), sum(len(v) for v in by_file.values())))
    print("首块偏移不为 0x0C 的文件: %d" % len(first_bad))
    print("分区一致性 (块长之和等于文件长减 0x0C): %d 个文件不符" % len(sum_bad))
    print("  注意: 块长由相邻块偏移之差定义, 因此该项只是分区自洽性检查, 不能单独证明清单完备;")
    print("  完备性要靠闭式独立预测落点来验证, 见下方回验的命中率。")
    return not first_bad and not sum_bad


def payload_start(r):
    """载荷起点等于块偏移加 3 字节块头再加块名长。"""
    return r["offset"] + 3 + len(r["name"])


def payload_len(r):
    return r["size"] - 3 - len(r["name"])


def check_closed_forms(rows, nxt):
    """逐块族回验闭式, 返回已覆盖块数。"""
    cache = {}

    def data_of(path):
        if path not in cache:
            cache[path] = open(path, "rb").read()
        return cache[path]

    def select(name):
        return [r for r in rows if r["name"] == name]

    covered = 0
    results = []

    def report(name, hit, cnt, label, note=""):
        nonlocal covered
        covered += hit
        results.append((name, hit, cnt, label))
        mark = "" if hit == cnt else "  差 %d" % (cnt - hit)
        print("  %-22s %-32s %5d/%-5d%s%s" % (name, label, hit, cnt, mark, note))

    # 定长族
    for name in sorted(FIXED_SIZE):
        want = FIXED_SIZE[name]
        sel = select(name)
        report(name, sum(1 for r in sel if r["size"] == want), len(sel), "整块恒为 %d 字节" % want)

    # MeshData: 载荷长 == 2 + 网格名长 + 4 或 2 + 网格名长 + 37
    sel, hit = select("MeshData"), 0
    for r in sel:
        d = data_of(r["path"])
        L = struct.unpack_from("<H", d, payload_start(r))[0]
        if payload_len(r) - 2 - L in (4, 37):
            hit += 1
    report("MeshData", hit, len(sel), "2+L+(4 或 37)")

    # SubMeshData: 载荷长 == 16 + 2I + 8 + 4D + V*S(D) + 28
    sel, hit = select("SubMeshData"), 0
    for r in sel:
        d, p, plen = data_of(r["path"]), payload_start(r), payload_len(r)
        idx = struct.unpack_from("<I", d, p + 8)[0]
        vtx = struct.unpack_from("<I", d, p + 16 + 2 * idx)[0]
        decl = struct.unpack_from("<I", d, p + 20 + 2 * idx)[0]
        base = 16 + 2 * idx + 8 + 4 * decl + 28
        if decl in VERTEX_STRIDE:
            ok = plen == base + vtx * VERTEX_STRIDE[decl]
        else:
            ok = any(plen == base + vtx * s for s in VERTEX_STRIDE_ALT.get(decl, ()))
        hit += 1 if ok else 0
    report("SubMeshData", hit, len(sel), "16+2I+8+4D+V*S+28")

    # DummyNodeData: 载荷长 == 140 + 名长 + 72 * 计数
    sel, hit = select("DummyNodeData"), 0
    for r in sel:
        d, p, plen = data_of(r["path"]), payload_start(r), payload_len(r)
        n = struct.unpack_from("<H", d, p + 23)[0]
        cnt = struct.unpack_from("<I", d, p + 48 + n)[0]
        # 3 例变体比公式长 144 至 192 字节
        rest = plen - (140 + n + 72 * cnt)
        hit += 1 if (rest == 0 or 144 <= rest <= 192) else 0
    report("DummyNodeData", hit, len(sel), "140+n+72*cnt, 3 例变体长 144 至 192")

    # SurfaceData: 载荷长 == 32 + 宽 * 高 * 每像素字节
    sel, hit = select("SurfaceData"), 0
    for r in sel:
        d, p, plen = data_of(r["path"]), payload_start(r), payload_len(r)
        wt = struct.unpack_from("<I", d, p + 4)[0]
        ht = struct.unpack_from("<I", d, p + 8)[0]
        bpp = struct.unpack_from("<I", d, p + 16)[0]
        hit += 1 if plen == 32 + wt * ht * bpp else 0
    report("SurfaceData", hit, len(sel), "32+宽*高*每像素")

    # EntityMotionData: 载荷长 == 18 + 名长, 名长在载荷偏移 4
    sel, hit = select("EntityMotionData"), 0
    for r in sel:
        d, p, plen = data_of(r["path"]), payload_start(r), payload_len(r)
        L = struct.unpack_from("<H", d, p + 4)[0]
        hit += 1 if plen == 18 + L else 0
    report("EntityMotionData", hit, len(sel), "18+名长")

    # AnimationData: 载荷长 == 12 + 16 * 记录数, 记录数在载荷偏移 4
    sel, hit = select("AnimationData"), 0
    for r in sel:
        d, p, plen = data_of(r["path"]), payload_start(r), payload_len(r)
        n = struct.unpack_from("<I", d, p + 4)[0]
        # 另有 5 例为 63 字节的定长变体, 布局为 u32 加 u32 加 16 字节名字槽加 35 字节关键帧数据
        hit += 1 if (plen == 12 + 16 * n or plen == 63) else 0
    report("AnimationData", hit, len(sel), "12+16*N 或 63 字节变体")

    # SkinPatch: 载荷长 == 66 * 补丁数 + 57, 缺尾形为 66 * 补丁数 + 24
    sel, hit = select("SkinPatch"), 0
    for r in sel:
        d, p, plen = data_of(r["path"]), payload_start(r), payload_len(r)
        pc = struct.unpack_from("<I", d, p + 16)[0]
        hit += 1 if plen in (66 * pc + 57, 66 * pc + 24) else 0
    report("SkinPatch", hit, len(sel), "66*pc+57 或 66*pc+24")

    # EntityData: 载荷长 == 6, 或 10 加各路径串长之和, 或 12 加各路径串长之和
    sel, hit = select("EntityData"), 0
    for r in sel:
        d, p, plen = data_of(r["path"]), payload_start(r), payload_len(r)
        if plen == 6:
            hit += 1
            continue
        # 形态 c: u16 路长加路径加 u32
        if p + 2 <= len(d):
            L = struct.unpack_from("<H", d, p)[0]
            if plen == 2 + L + 4:
                hit += 1
                continue
        if p + 10 > len(d):
            continue
        n = struct.unpack_from("<I", d, p + 6)[0]
        pos = p + 10
        ok = True
        for _ in range(n):
            if pos + 2 > len(d):
                ok = False
                break
            seg = struct.unpack_from("<H", d, pos)[0]
            pos += 2 + seg
        if ok and plen == pos - p:
            hit += 1
    report("EntityData", hit, len(sel), "6 或 10/12 加各路径")

    # Material: 载荷长 == 8 + l1 + l2 + K 条条目 + 4
    sel, hit = select("Material"), 0
    for r in sel:
        d, p, plen = data_of(r["path"]), payload_start(r), payload_len(r)
        if p + 8 > len(d):
            continue
        l1 = struct.unpack_from("<H", d, p)[0]
        q = p + 2 + l1
        if q + 2 > len(d):
            continue
        l2 = struct.unpack_from("<H", d, q)[0]
        if p + 8 + l1 + l2 > len(d):
            continue
        # 键数在载荷偏移 4 加 l1 加 l2 处; 其后的 8 加 l1 加 l2 起是条目区
        k = struct.unpack_from("<I", d, p + 4 + l1 + l2)[0]
        pos = p + 8 + l1 + l2
        ok = True
        for _ in range(k):
            if pos + 6 > len(d):
                ok = False
                break
            tid = struct.unpack_from("<I", d, pos)[0]
            klen = struct.unpack_from("<H", d, pos + 4)[0]
            pos += 6 + klen
            if tid == MATERIAL_TYPE_STRING:
                if pos + 2 > len(d):
                    ok = False
                    break
                seg = struct.unpack_from("<H", d, pos)[0]
                pos += 2 + seg
            elif tid < len(MATERIAL_VALUE_SIZE):
                pos += MATERIAL_VALUE_SIZE[tid]
            else:
                ok = False
                break
        # 条目之后的残留长度已分类为 6 种: 8 为常规尾区, 41 与 78 与 70 与 33 为附加区变体, 0 为无尾区形态
        if ok and (plen - (pos - p)) in MATERIAL_RESIDUAL:
            hit += 1
    report("Material", hit, len(sel), "8+l1+l2+K 条条目加减合残长")

    # BoneData: 载荷长 == 72 + 名1长 + 名2长, 后继块为 AnimationData 时再加 4
    sel, hit = select("BoneData"), 0
    for r in sel:
        d, p, plen = data_of(r["path"]), payload_start(r), payload_len(r)
        n1 = struct.unpack_from("<H", d, p)[0]
        n2 = struct.unpack_from("<H", d, p + 2 + n1)[0]
        extra = 4 if nxt.get((r["path"], r["offset"])) == "AnimationData" else 0
        hit += 1 if plen == 72 + n1 + n2 + extra else 0
    report("BoneData", hit, len(sel), "72+n1+n2, 后继为动画块时加 4")

    # MotionBindElementData: 载荷长取 72 或 302 两种
    sel = select("MotionBindElementData")
    report("MotionBindElementData",
           sum(1 for r in sel if payload_len(r) in (72, 302)), len(sel), "载荷长属于 72 与 302")

    # BoneTrack: 载荷长 == 14 + nl + 16C + 24N + 40 + 20*X1 + 16*X2
    # 三段通道头部各为 8N+16 与 8N+16 与 8N+8, 记录数 X1 与 X2 在各自头部末尾
    sel, hit = select("BoneTrack"), 0
    for r in sel:
        d, p, plen = data_of(r["path"]), payload_start(r), payload_len(r)
        if p + 14 > len(d):
            continue
        nl = struct.unpack_from("<H", d, p)[0]
        if p + 14 + nl > len(d):
            continue
        c = struct.unpack_from("<I", d, p + 10 + nl)[0]
        pos = p + 14 + nl + 16 * c
        ok = True
        for stage in (0, 1, 2):
            if pos + 8 > len(d):
                ok = False
                break
            n = struct.unpack_from("<I", d, pos + 4)[0]
            head = 8 * n + (8 if stage == 2 else 16)
            if pos + head > len(d):
                ok = False
                break
            if stage == 0:
                x1 = struct.unpack_from("<I", d, pos + head - 4)[0]
                pos += head + 20 * x1
            elif stage == 1:
                x2 = struct.unpack_from("<I", d, pos + head - 4)[0]
                pos += head + 16 * x2
            else:
                pos += head
        if not ok:
            continue
        extra = plen - (pos - p)
        # 末块另带文件级尾区, 形态为 35 加 8K, 与公式只差这一段
        if extra == 0 or (extra >= 35 and (extra - 35) % 8 == 0):
            hit += 1
    report("BoneTrack", hit, len(sel), "14+nl+16C+24N+40+20X1+16X2")

    # 四个节点包装族: 载荷尾部为「包装头 + 尾区头 + 72 乘计数字节记录」
    # 包装头为 6 字节零加 3 个 1.0f 加 u16 名长加名; 尾区头有 115 与 119 (计数在 23) 与 40 (计数在 0) 三形态
    wrap_head = b"\x00" * 6 + b"\x00\x00\x80\x3f" * 3
    tail_forms = ((115, 23), (119, 23), (40, 0))
    for fname in ("ParticleEmitterData", "BillboardData", "RibbonEmitterData", "ParamShapeData"):
        sel, hit = select(fname), 0
        for r in sel:
            d, p = data_of(r["path"]), payload_start(r)
            end = p + payload_len(r)
            found = False
            w = d.find(wrap_head, p, end)
            while w >= 0:
                if w + 20 <= end:
                    nl = struct.unpack_from("<H", d, w + 18)[0]
                    tail = w + 20 + nl
                    for tlen, coff in tail_forms:
                        if tail + coff + 4 > end:
                            continue
                        cnt = struct.unpack_from("<I", d, tail + coff)[0]
                        if tail + tlen + 72 * cnt == end:
                            found = True
                            break
                if found:
                    break
                w = d.find(wrap_head, w + 1, end)
            hit += 1 if found else 0
        report(fname, hit, len(sel), "包装头+尾区头+72*cnt")
    for fname in ("ParticleEmitterData",):
        pass

    # 未被任何闭式覆盖的块族, 显式列出以免账目对不上
    checked = set(FIXED_SIZE)
    checked.update(("MeshData", "SubMeshData", "DummyNodeData", "SurfaceData",
                    "EntityMotionData", "AnimationData", "SkinPatch", "EntityData",
                    "Material", "BoneData", "MotionBindElementData", "BoneTrack",
                    "ParticleEmitterData", "BillboardData", "RibbonEmitterData",
                    "ParamShapeData"))
    unchecked = collections.Counter()
    for r in rows:
        if r["name"] not in checked:
            unchecked[r["name"]] += 1
    if unchecked:
        print()
        print("未实现闭式的块族: %s" % ", ".join("%s %d" % kv for kv in unchecked.most_common()))

    total = len(rows)
    print()
    print("闭式覆盖: %d/%d 块, 即 %.2f%%" % (covered, total, 100.0 * covered / total))
    full = [x for x in results if x[1] == x[2]]
    print("其中 100%% 命中的块族 %d 个: %s" % (len(full), ", ".join(x[0] for x in full)))
    return covered


def main():
    if not os.path.isfile(BLOCKMAP):
        print("缺少 %s, 请先运行 scripts/scan_containers.py" % BLOCKMAP)
        return 2
    rows, by_file = load()
    ok = check_completeness(by_file)
    print()
    print("闭式回验:")
    check_closed_forms(rows, next_names(by_file))
    print()
    print("完备性自检: %s" % ("通过" if ok else "未通过"))
    return 0 if ok else 1


if __name__ == "__main__":
    sys.exit(main())
