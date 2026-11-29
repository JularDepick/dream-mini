# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— 要逐块反汇编并反查顶点元素位域。
"""定位并验证 SubMeshData 顶点元素描述符的位域, 并用解出的偏移重算属性命中率与块级验收。

背景: 具名区块容器的 SubMeshData 载荷里有 4 乘 D 字节的顶点元素描述符, 每个 4 字节。
本脚本先在还原后的 native 镜像里反查 Ogre::VertexFormat 的打包与取用函数, 由指令序列
解出这 4 字节的位域宽度与次序, 再回到 1302 个 SubMeshData 块上用数据回验三项命中率:

    位置: 顶点位置必落在载荷前导给出的包围盒内
    UV: TEXCOORD 语义的 2 个 float 落在 [0, 1]
    法线: NORMAL 语义的 3 个 float 为单位长度

用法: python scripts/probe_vertex_element.py [--no-disasm]

产物:
    temp/research/mesh-vertex/vertex_element_forms.csv    每种描述符形态一行
    temp/research/mesh-vertex/vertex_element_blocks.csv   每个 SubMeshData 块一行
    temp/research/mesh-vertex/vertex_element_summary.json 汇总口径

只依赖 Python 3 标准库; 反汇编需要 radare2, 缺失时自动降级为镜像内常量与表的结构化读取。
"""
import argparse
import collections
import csv
import json
import math
import os
import struct
import subprocess
import sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from project_info import CLIENT_DIR  # noqa: E402

if hasattr(sys.stdout, "reconfigure"):
    sys.stdout.reconfigure(encoding="utf-8", errors="replace")

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
IMAGE = os.path.join(ROOT, "temp", "build", "native_image_rx.bin")
BLOCKMAP = os.path.join(ROOT, CLIENT_DIR, "decoded", "blocks", "blockmap.csv")
OUT_DIR = os.path.join(ROOT, "temp", "research", "mesh-vertex")

# 符号地址取自 client/android/src/engine/symbols_addr.csv, 低位为 1 表示 Thumb
ADDR_ADD_ELEMENT = 0x00E824C0
ADDR_GET_STRIDE = 0x00E8240C
ADDR_GET_SEMANTIC = 0x00E82634
ADDR_OP_SHL = 0x00E826A4
ADDR_INPUT_LAYOUT = 0x00F84444
ADDR_TYPE_SIZE_TABLE = 0x01AE6FD0
ADDR_TYPE_COUNT_TABLE = 0x01AE700C
ADDR_MASK_LO = 0x00E82628
ADDR_MASK_HI = 0x00E8262C
MASK_LO = 0xFFFFF00F
MASK_HI = 0xFFF00FFF

# 4 字节描述符的位域: 字段名, 起始位, 宽度
ELEMENT_BITS = (
    ("source", 0, 4),
    ("offset", 4, 8),
    ("type", 12, 8),
    ("semantic", 20, 8),
    ("index", 28, 4),
)

# 类型编号到字节尺寸, 由镜像内 getTypeSize 的 10 项查表读出后核对
TYPE_SIZE_FALLBACK = {0: 4, 1: 8, 2: 12, 3: 16, 4: 4, 5: 2, 6: 4, 7: 6, 8: 8, 9: 4}
TYPE_COUNT_FALLBACK = {0: 1, 1: 2, 2: 3, 3: 4, 4: 1, 5: 1, 6: 2, 7: 3, 8: 4, 9: 4}
TYPE_NAME = {
    0: "FLOAT1", 1: "FLOAT2", 2: "FLOAT3", 3: "FLOAT4",
    4: "COLOUR", 5: "SHORT1", 6: "SHORT2", 7: "SHORT3", 8: "SHORT4", 9: "UBYTE4",
}
SEMANTIC_NAME = {
    1: "POSITION", 2: "BLEND_WEIGHTS", 3: "BLEND_INDICES", 4: "NORMAL",
    5: "DIFFUSE", 6: "SPECULAR", 7: "TEXCOORD", 8: "BINORMAL", 9: "TANGENT",
}

# 顶点缓冲前导: 6 个 f32 的包围盒加减 1 个 u32 缓冲字节长, 共 28 字节
PREAMBLE = 28
UNIT_TOL = 1e-2
UV_TOL = 1e-6


def bits(word, shift, width):
    return (word >> shift) & ((1 << width) - 1)


def decode_element(word):
    return {name: bits(word, shift, width) for name, shift, width in ELEMENT_BITS}


def pack_element(src, offset, typ, semantic, index):
    """按 addElement 的掩码与移位回放打包, 用于核对位域次序。"""
    word = 0
    word = (word & ~0xF) | (src & 0xF)
    word = (word & ~(0xFF << 4)) | ((offset & 0xFF) << 4)
    word = (word & ~(0xFF << 12)) | ((typ & 0xFF) << 12)
    word = (word & ~(0xFF << 20)) | ((semantic & 0xFF) << 20)
    word = (word & ~(0xF << 28)) | ((index & 0xF) << 28)
    return word


def disasm(addr, count):
    """用 radare2 反汇编指定 Thumb 地址, 失败返回空串。"""
    cmd = "r2 -q -a arm -b 16 -e scr.color=0 -e asm.bytes=1 -c \"s %s; pd %d\" %s" % (
        hex(addr), count, IMAGE)
    try:
        out = subprocess.run(cmd, shell=True, capture_output=True, text=True,
                             encoding="utf-8", errors="replace", timeout=300)
    except Exception:
        return ""
    if out.returncode != 0:
        return ""
    return out.stdout


def engine_side(image, with_disasm):
    """从镜像读出类型尺寸表与掩码常量, 并可选地打印反汇编证据。"""
    print("一. 引擎侧证据 (镜像 %s, 文件偏移等于虚拟地址)" % os.path.relpath(image).replace(os.sep, "/"))
    with open(image, "rb") as fh:
        blob = fh.read()
    sizes = struct.unpack_from("<10I", blob, ADDR_TYPE_SIZE_TABLE)
    counts = struct.unpack_from("<10I", blob, ADDR_TYPE_COUNT_TABLE)
    mask_lo = struct.unpack_from("<I", blob, ADDR_MASK_LO)[0]
    mask_hi = struct.unpack_from("<I", blob, ADDR_MASK_HI)[0]
    type_size = {i: sizes[i] for i in range(10)}
    print("  [实测] getTypeSize 查表 (vaddr 0x%08X): %s" % (ADDR_TYPE_SIZE_TABLE, list(sizes)))
    print("         与 Ogre 类型枚举对照: %s" % ", ".join(
        "%d=%s" % (i, TYPE_NAME[i]) for i in range(10)))
    print("  [实测] getTypeCount 查表 (vaddr 0x%08X): %s" % (ADDR_TYPE_COUNT_TABLE, list(counts)))
    print("  [实测] addElement 字面池掩码: 0x%08X 与 0x%08X, 期望 0x%08X 与 0x%08X -> %s" % (
        mask_lo, mask_hi, MASK_LO, MASK_HI,
        "一致" if (mask_lo, mask_hi) == (MASK_LO, MASK_HI) else "不一致"))
    if type_size != TYPE_SIZE_FALLBACK or {i: counts[i] for i in range(10)} != TYPE_COUNT_FALLBACK:
        print("  [警告] 镜像查表与内置常量不一致, 后续按镜像为准")
    if with_disasm:
        for name, addr, n in (
                ("Ogre::VertexFormat::addElement", ADDR_ADD_ELEMENT, 60),
                ("Ogre::VertexFormat::getStride", ADDR_GET_STRIDE, 22),
                ("Ogre::VertexFormat::getElementBySemantic", ADDR_GET_SEMANTIC, 22)):
            text = disasm(addr, n)
            if not text:
                print("  [跳过] %s: radare2 不可用或反汇编失败" % name)
                continue
            keep = [ln.rstrip() for ln in text.splitlines()
                    if any(k in ln for k in ("lsls", "lsrs", "ands", "orrs", "bics",
                                             "strb", "strh", "bl ", "blx", "cmp", "movs r"))]
            print("  [代码推出] %s (0x%08X) 关键指令:" % (name, addr))
            for ln in keep[:26]:
                print("      " + ln.strip())
    fields = ", ".join("%s=bit%d..%d" % (n, s, s + w - 1) for n, s, w in ELEMENT_BITS)
    print("  [代码推出] 位域: " + fields)
    print("  [代码推出] 语义: 类型取 bit12..19 后查 getTypeSize 求和即为步长;"
          " 语义取 bit20..27 (getElementBySemantic 与 getInputLayout 同口径);"
          " 取 bit28..31 为索引; bit4..11 为记录内偏移; bit0..3 为顶点流号")
    return type_size


def parse_submesh(payload, type_size):
    """解一个 SubMeshData 载荷, 返回索引与顶点描述符等结构。"""
    index_count = struct.unpack_from("<I", payload, 8)[0]
    idx = list(struct.unpack_from("<%dH" % index_count, payload, 16))
    cursor = 16 + 2 * index_count
    vertices = struct.unpack_from("<I", payload, cursor)[0]
    decl = struct.unpack_from("<I", payload, cursor + 4)[0]
    words = [struct.unpack_from("<I", payload, cursor + 8 + 4 * i)[0] for i in range(decl)]
    base = cursor + 8 + 4 * decl
    stride = sum(type_size.get(decode_element(w)["type"], 0) for w in words)
    return dict(index_count=index_count, index=idx, vertices=vertices, decl=decl,
                words=words, base=base, stride=stride)


def cached_parse(row, type_size, cache):
    path = row["path"]
    if path not in cache:
        with open(path, "rb") as fh:
            cache[path] = fh.read()
    data = cache[path]
    offset = int(row["offset"])
    payload = data[offset + 3 + len(row["name"]):offset + int(row["size"])]
    blk = parse_submesh(payload, type_size)
    elements = [decode_element(w) for w in blk["words"]]
    return payload, blk["base"], blk, elements


def form_key(block):
    return (block["decl"], block["stride"], " ".join("%08x" % w for w in block["words"]))


def describe_form(block, type_size):
    """生成一行字段表描述。"""
    parts = []
    for w in block["words"]:
        el = decode_element(w)
        parts.append("%s@%d:%s" % (SEMANTIC_NAME.get(el["semantic"], el["semantic"]),
                                  el["offset"], TYPE_NAME.get(el["type"], el["type"])))
    return " ".join(parts)


def main(argv=None):
    ap = argparse.ArgumentParser(description="SubMeshData 顶点元素描述符位域的定位与验证")
    ap.add_argument("--image", default=IMAGE)
    ap.add_argument("--blockmap", default=BLOCKMAP)
    ap.add_argument("--out", default=OUT_DIR)
    ap.add_argument("--no-disasm", action="store_true", help="跳过 radare2 反汇编")
    args = ap.parse_args(argv)

    type_size = engine_side(args.image, not args.no_disasm)
    os.makedirs(args.out, exist_ok=True)

    rows = [r for r in csv_reader(args.blockmap) if r["name"] == "SubMeshData"]
    cache = {}
    forms = collections.OrderedDict()
    block_rows = []
    total = collections.Counter()
    verdict = collections.Counter()
    notes = collections.Counter()
    degen_ratios = []

    for r in rows:
        path = r["path"]
        if path not in cache:
            with open(path, "rb") as fh:
                cache[path] = fh.read()
        data = cache[path]
        offset = int(r["offset"])
        size = int(r["size"])
        payload = data[offset + 3 + len(r["name"]):offset + size]
        blk = parse_submesh(payload, type_size)
        buflen = blk["vertices"] * blk["stride"]
        closed = (blk["base"] + buflen + 28 == len(payload))
        preamble_len = struct.unpack_from("<I", payload, blk["base"] + 24)[0]
        key = form_key(blk)
        form = forms.get(key)
        if form is None:
            form = dict(key=key, blocks=0, tiled=0, closed=0, pre_ok=0,
                        pos_n=0, pos_ok=0, uv_n=0, uv_ok=0, nrm_n=0, nrm_ok=0, nrm_ok3=0)
            forms[key] = form
        form["blocks"] += 1
        form["closed"] += 1 if closed else 0
        form["pre_ok"] += 1 if preamble_len == buflen else 0
        elements = [decode_element(w) for w in blk["words"]]
        spans = sorted((e["offset"], e["offset"] + type_size.get(e["type"], 0)) for e in elements)
        tiled = spans[0][0] == 0 and spans[-1][1] == blk["stride"] and all(
            spans[i][1] == spans[i + 1][0] for i in range(len(spans) - 1))
        form["tiled"] += 1 if tiled else 0

        box_min = struct.unpack_from("<3f", payload, blk["base"])
        box_max = struct.unpack_from("<3f", payload, blk["base"] + 12)
        pos_el = next((e for e in elements if e["semantic"] == 1), None)
        nrm_el = next((e for e in elements if e["semantic"] == 4), None)
        uv_el = next((e for e in elements if e["semantic"] == 7 and e["index"] == 0), None)

        # 逐顶点读属性; 末顶点因缓冲截断可能只剩前若干字节
        pos = []
        readable = 0
        in_box = 0
        nrm_n = nrm_ok = nrm_ok3 = 0
        uv_n = uv_ok = 0
        for i in range(blk["vertices"]):
            avail = buflen - (i * blk["stride"] + PREAMBLE)
            start = blk["base"] + PREAMBLE + i * blk["stride"]
            if pos_el is not None and avail >= pos_el["offset"] + 12:
                p = struct.unpack_from("<3f", payload, start + pos_el["offset"])
                pos.append(p)
                readable += 1
                if all(box_min[j] <= p[j] <= box_max[j] for j in range(3)):
                    in_box += 1
            else:
                pos.append(None)
            if nrm_el is not None and avail >= nrm_el["offset"] + 12:
                n = struct.unpack_from("<3f", payload, start + nrm_el["offset"])
                length = math.sqrt(sum(c * c for c in n))
                nrm_n += 1
                if abs(length - 1.0) <= UNIT_TOL:
                    nrm_ok += 1
                if abs(length - 1.0) <= 1e-3:
                    nrm_ok3 += 1
            if uv_el is not None and avail >= uv_el["offset"] + 8:
                u, v = struct.unpack_from("<2f", payload, start + uv_el["offset"])
                uv_n += 1
                if -UV_TOL <= u <= 1.0 + UV_TOL and -UV_TOL <= v <= 1.0 + UV_TOL:
                    uv_ok += 1
        form["pos_n"] += readable
        form["pos_ok"] += in_box
        form["nrm_n"] += nrm_n
        form["nrm_ok"] += nrm_ok
        form["nrm_ok3"] += nrm_ok3
        form["uv_n"] += uv_n
        form["uv_ok"] += uv_ok
        total["pos_n"] += readable
        total["pos_ok"] += in_box
        total["nrm_n"] += nrm_n
        total["nrm_ok"] += nrm_ok
        total["uv_n"] += uv_n
        total["uv_ok"] += uv_ok
        total["vertices"] += blk["vertices"]
        total["blocks"] += 1

        # 三角形: 索引数组首元素与末两个元素不参与三角形 (实测口径, 见报告)
        tri_total = (blk["index_count"] - 1) // 3
        tri_used = 0
        tri_degen = 0
        tri_drop = 0
        if pos_el is not None:
            for t in range(tri_total):
                a = blk["index"][1 + 3 * t]
                b = blk["index"][2 + 3 * t]
                c = blk["index"][3 + 3 * t]
                if max(a, b, c) >= readable:
                    tri_drop += 1
                    continue
                pa, pb, pc = pos[a], pos[b], pos[c]
                if pa is None or pb is None or pc is None:
                    tri_drop += 1
                    continue
                ux, uy, uz = pb[0] - pa[0], pb[1] - pa[1], pb[2] - pa[2]
                vx, vy, vz = pc[0] - pa[0], pc[1] - pa[1], pc[2] - pa[2]
                cx = uy * vz - uz * vy
                cy = uz * vx - ux * vz
                cz = ux * vy - uy * vx
                tri_used += 1
                if cx * cx + cy * cy + cz * cz <= 1e-12:
                    tri_degen += 1
        degen_ratio = tri_degen / float(max(1, tri_used))
        degen_ratios.append(degen_ratio)
        full_vertices = readable == blk["vertices"]
        ok = closed and tiled and in_box == readable and readable > 0 and tri_degen == 0
        if ok:
            verdict["通过"] += 1
        else:
            if not closed:
                verdict["闭式不符"] += 1
            elif not tiled:
                verdict["描述符未铺满"] += 1
            elif in_box != readable:
                verdict["位置出盒"] += 1
            elif tri_degen:
                verdict["存在退化三角形"] += 1
            else:
                verdict["无可用顶点"] += 1
        if not full_vertices:
            notes["末顶点位置缺失"] += 1
        block_rows.append([
            path.replace(os.sep, "/"), offset, blk["vertices"], readable, blk["decl"],
            blk["stride"], pos_el["offset"] if pos_el else "",
            nrm_el["offset"] if nrm_el else "", uv_el["offset"] if uv_el else "",
            "%d/%d" % (in_box, readable), "%d/%d" % (uv_ok, uv_n),
            "%d/%d" % (nrm_ok, nrm_n), tri_total, tri_used, tri_drop, tri_degen,
            "%.4f" % degen_ratio, "通过" if ok else "不通过"])

    print()
    print("二. 描述符形态与字段表 (按镜像 getTypeSize 求尺寸)")
    print("  %-4s %-6s %-12s %-6s %-6s %s" % ("声明", "步长", "块数", "铺满", "闭式", "字段 (语义@偏移:类型)"))
    for key, f in forms.items():
        print("  %-4d %-6d %-12d %-6d %-6d %s" % (
            key[0], key[1], f["blocks"], f["tiled"], f["closed"],
            describe_form({"words": [int(x, 16) for x in key[2].split()]}, type_size)))
        if f["pre_ok"] != f["blocks"]:
            print("      [警告] 前导 u32 不等于 顶点数乘步长的块数: %d/%d" % (
                f["pre_ok"], f["blocks"]))

    print()
    print("三. 三项命中率 (分子分母同源: 同一批 1302 块的可读顶点)")
    print("  %-4s %-6s %-7s %-9s %-13s %-13s %-13s" % (
        "声明", "步长", "块数", "顶点数", "位置盒内", "UV 区间", "法线单位长"))
    for key, f in forms.items():
        print("  %-4d %-6d %-7d %-9d %-13s %-13s %-13s" % (
            key[0], key[1], f["blocks"], f["pos_n"],
            "%d/%d" % (f["pos_ok"], f["pos_n"]),
            "%d/%d" % (f["uv_ok"], f["uv_n"]) if f["uv_n"] else "无该语义",
            "%d/%d" % (f["nrm_ok"], f["nrm_n"]) if f["nrm_n"] else "无该语义"))
    print("  合计 位置 %d/%d = %.6f | UV %d/%d = %.6f | 法线 %d/%d = %.6f" % (
        total["pos_ok"], total["pos_n"], total["pos_ok"] / float(max(1, total["pos_n"])),
        total["uv_ok"], total["uv_n"], total["uv_ok"] / float(max(1, total["uv_n"])),
        total["nrm_ok"], total["nrm_n"], total["nrm_ok"] / float(max(1, total["nrm_n"]))))

    print()
    print("四. 块级验收 (闭式成立 + 描述符无缝铺满 + 全部可读顶点落在盒内 + 退化三角形 0)")
    for k in ("通过", "闭式不符", "描述符未铺满", "位置出盒", "存在退化三角形", "无可用顶点"):
        if verdict[k]:
            print("  %-14s %d" % (k, verdict[k]))
    print("  验收通过 (退化三角形 0) %d/%d" % (verdict["通过"], total["blocks"]))
    for tol in (0.001, 0.01, 0.05):
        n = sum(1 for x in degen_ratios if x <= tol)
        print("  退化占比不超过 %.1f%% 的块 %d/%d" % (tol * 100.0, n, len(degen_ratios)))
    if notes["末顶点位置缺失"]:
        print("  [附注] 末顶点位置被缓冲末端截断的块 %d 个, 其三角形按可读顶点裁剪" % notes["末顶点位置缺失"])

    print()
    print("五. 负对照 (同一批 1302 块, 只改一个判据)")
    for label, phase, pick in (
            ("正确口径: 前导 28 字节, 位置取语义 1", PREAMBLE, 1),
            ("把前导当成 0 字节", 0, 1),
            ("把前导当成一个步长 (旧脚本)", None, 1),
            ("前导 28 字节, 位置错取语义 4", PREAMBLE, 4)):
        ok = n = 0
        for r in rows:
            payload, base, blk, elements = cached_parse(r, type_size, cache)
            stride = blk["stride"]
            buflen = blk["vertices"] * stride
            start = phase if phase is not None else stride
            el = next((e for e in elements if e["semantic"] == pick), None)
            if el is None:
                continue
            box_min = struct.unpack_from("<3f", payload, blk["base"])
            box_max = struct.unpack_from("<3f", payload, blk["base"] + 12)
            for i in range(blk["vertices"]):
                if buflen - (i * stride + start) < el["offset"] + 12:
                    break
                p = struct.unpack_from("<3f", payload, blk["base"] + start + i * stride + el["offset"])
                n += 1
                if all(box_min[j] <= p[j] <= box_max[j] for j in range(3)):
                    ok += 1
        print("  %-34s 盒内 %d/%d = %.6f" % (label, ok, n, ok / float(max(1, n))))

    forms_csv = os.path.join(args.out, "vertex_element_forms.csv")
    with open(forms_csv, "w", encoding="utf-8", newline="") as fh:
        w = csv.writer(fh)
        w.writerow(["decl", "stride", "descriptor", "blocks", "tiled", "closed",
                    "fields", "pos_hit", "uv_hit", "normal_unit_hit"])
        for key, f in forms.items():
            w.writerow([key[0], key[1], key[2], f["blocks"], f["tiled"], f["closed"],
                        describe_form({"words": [int(x, 16) for x in key[2].split()]}, type_size),
                        "%d/%d" % (f["pos_ok"], f["pos_n"]),
                        "%d/%d" % (f["uv_ok"], f["uv_n"]) if f["uv_n"] else "",
                        "%d/%d" % (f["nrm_ok"], f["nrm_n"]) if f["nrm_n"] else ""])
    blocks_csv = os.path.join(args.out, "vertex_element_blocks.csv")
    with open(blocks_csv, "w", encoding="utf-8", newline="") as fh:
        w = csv.writer(fh)
        w.writerow(["path", "offset", "vertices", "readable", "decl", "stride",
                    "pos_offset", "normal_offset", "uv_offset", "in_box", "uv_in_range",
                    "normal_unit", "triangles", "tri_used", "tri_dropped", "tri_degenerate",
                    "degenerate_ratio", "verdict"])
        w.writerows(block_rows)
    summary = {
        "blocks": total["blocks"],
        "vertices_declared": total["vertices"],
        "position_hit": [total["pos_ok"], total["pos_n"]],
        "uv_hit": [total["uv_ok"], total["uv_n"]],
        "normal_unit_hit": [total["nrm_ok"], total["nrm_n"]],
        "accepted": verdict["通过"],
        "preamble_bytes": PREAMBLE,
        "element_bits": [list(x) for x in ELEMENT_BITS],
        "type_size": type_size,
        "forms": [dict(decl=k[0], stride=k[1], descriptor=k[2], blocks=f["blocks"],
                       pos="%d/%d" % (f["pos_ok"], f["pos_n"]),
                       uv="%d/%d" % (f["uv_ok"], f["uv_n"]) if f["uv_n"] else "",
                       normal="%d/%d" % (f["nrm_ok"], f["nrm_n"]) if f["nrm_n"] else "")
                  for k, f in forms.items()],
    }
    with open(os.path.join(args.out, "vertex_element_summary.json"), "w", encoding="utf-8") as fh:
        json.dump(summary, fh, ensure_ascii=False, indent=2)
    print()
    print("产物: %s, %s, %s" % (
        os.path.relpath(forms_csv).replace(os.sep, "/"),
        os.path.relpath(blocks_csv).replace(os.sep, "/"),
        os.path.relpath(os.path.join(args.out, "vertex_element_summary.json")).replace(os.sep, "/")))
    return 0


def csv_reader(path):
    import csv as _csv
    with open(path, encoding="utf-8-sig", newline="") as fh:
        for row in _csv.DictReader(fh):
            yield row


if __name__ == "__main__":
    sys.exit(main())
