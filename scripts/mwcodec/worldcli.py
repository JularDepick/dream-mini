# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— 命令行与 worldchunk.py 配套, 随它留在 Python 侧。
"""世界区块 .r 的命令行: 只读查询打印, 校验往返, 导出摘要 CSV, 写回修改副本。

用法:
    python scripts/mwcodec/cli.py verify [--root DIR]
    python scripts/mwcodec/cli.py show --file PATH [--select 名称]
    python scripts/mwcodec/cli.py set --file PATH --field X --value 3 --out temp/xxx.r
    python scripts/mwcodec/cli.py set --file PATH --section 0 --index 100 --value 5 --out temp/xxx.r
    python scripts/mwcodec/cli.py csv [--out PATH]

show 的 --select 取值: summary (默认), header, sections, coord, fields, actors,
containers, schedule, section:<下标>, blocks:<下标>, aux:<下标>.

约定: 除 set 的 --out 与 csv 的 --out 外不写任何文件; 不允许写回 client/android/src/assets 与 client/android/src/res 与 client/android/src/lib。
"""

import argparse
import csv
import json
import os
import sys

if hasattr(sys.stdout, "reconfigure"):
    sys.stdout.reconfigure(encoding="utf-8", errors="replace")

sys.path.insert(0, os.path.dirname(os.path.dirname(os.path.abspath(__file__))))

from mwcodec import worldchunk  # noqa: E402
from project_info import client_path  # noqa: E402

PROTECTED = (client_path("assets"), client_path("res"), client_path("lib"))


def fmt_path(path):
    return path.replace(os.sep, "/")


def cmd_verify(args):
    runtime, editor = worldchunk.iter_chunk_files(args.root)
    print("扫描根目录 %s" % fmt_path(args.root))
    print("运行时区块 %d 个, 编辑器整地图 %d 个, 合计 %d 个" % (len(runtime), len(editor), len(runtime) + len(editor)))
    rt_ok = 0
    rt_head_ok = 0
    rt_fail = []
    sec_total = 0
    sec_4096 = 0
    coord_ok = 0
    xz_ok = 0
    bc_ok = 0
    nonzero_total = 0
    slots_total = 0
    depth = {}
    for path in runtime:
        try:
            chunk = worldchunk.load(path)
        except Exception as exc:
            rt_fail.append((path, "解析失败: %s" % exc))
            continue
        if chunk.roundtrip_ok():
            rt_ok += 1
        else:
            rt_fail.append((path, "dump 与原始字节不一致"))
        if chunk.header_roundtrip_ok():
            rt_head_ok += 1
        else:
            rt_fail.append((path, "头部字段重编码与原头部不一致"))
        for sec in chunk.sections:
            sec_total += 1
            if sec.block_count == 4096:
                sec_4096 += 1
            slots_total += sec.block_count
            nonzero_total += sec.blocks_nonzero()
        name = os.path.basename(path)
        fx, fz = parse_name(name)
        if fx == chunk.X and fz == chunk.Z:
            xz_ok += 1
        rel = os.path.relpath(path, args.root).replace(os.sep, "/").split("/")
        depth[len(rel) - 1] = depth.get(len(rel) - 1, 0) + 1
        try:
            # rel 相对 client/android/src/assets/worlds: 第 0 段是世界目录, 其后依次是 A 与 B 与 C
            b_path = int(rel[2])
            c_path = int(rel[3]) if len(rel) > 4 else 0
        except (IndexError, ValueError):
            b_path = c_path = None
        if chunk.B == b_path and chunk.C == c_path:
            bc_ok += 1
        if chunk.coord3 is not None:
            coord_ok += 1
    ed_ok = 0
    ed_fail = []
    for path in editor:
        try:
            item = worldchunk.load(path)
        except Exception as exc:
            ed_fail.append((path, "解析失败: %s" % exc))
            continue
        if item.roundtrip_ok():
            ed_ok += 1
        else:
            ed_fail.append((path, "透传与原始字节不一致"))
    print("运行时区块逐字节往返一致 %d/%d" % (rt_ok, len(runtime)))
    print("运行时区块头部字段重编码一致 %d/%d" % (rt_head_ok, len(runtime)))
    print("运行时区块 X 与 Z 与文件名一致 %d/%d" % (xz_ok, len(runtime)))
    print("运行时区块 B 与 C 与路径一致 %d/%d" % (bc_ok, len(runtime)))
    print("路径目录层数分布 %s" % dict(sorted(depth.items())))
    print("编辑器整地图透传往返一致 %d/%d (内容未解码, 透传属平凡通过)" % (ed_ok, len(editor)))
    print("段表总数 %d, 其中 vec<u16> 长度 4096 的 %d 个 (占 %.2f%%)" %
          (sec_total, sec_4096, 100.0 * sec_4096 / sec_total if sec_total else 0.0))
    print("方块槽位合计 %d, 非零方块合计 %d" % (slots_total, nonzero_total))
    print("coord3 存在的文件 %d/%d" % (coord_ok, len(runtime)))
    if rt_fail or ed_fail:
        print("不可往返 %d 个:" % (len(rt_fail) + len(ed_fail)))
        for path, why in rt_fail + ed_fail:
            print("  %s  %s" % (fmt_path(path), why))
        return 1
    print("不可往返 0 个")
    return 0


def parse_name(name):
    """从 x-<X>z-<Z>.r 取 (X, Z)。"""
    stem = name[:-2] if name.endswith(".r") else name
    if not stem.startswith("x"):
        return None, None
    body = stem[1:]
    try:
        zpos = body.index("z")
    except ValueError:
        return None, None
    left, right = body[:zpos], body[zpos + 1:]
    try:
        return int(left), int(right)
    except ValueError:
        return None, None


def cmd_show(args):
    chunk = worldchunk.load(args.file)
    sel = args.select or "summary"
    if sel == "summary":
        print(json.dumps(chunk.summary(), ensure_ascii=False, indent=1))
        return 0
    if sel == "header":
        print(json.dumps({
            "path": fmt_path(args.file),
            "key": chunk.key,
            "A": chunk.A,
            "B": chunk.B,
            "C": chunk.C,
            "X": chunk.X,
            "Z": chunk.Z,
            "version": chunk.version,
            "keycode": chunk.keycode,
            "payload_len": chunk.payload_len,
            "declared_len": chunk.declared_len,
            "decompressed_len": chunk.decompressed_len,
            "meta": "0x%08X" % chunk.meta,
            "compress_type": chunk.compress_type,
        }, ensure_ascii=False, indent=1))
        return 0
    if sel == "sections":
        print("段数 %d" % len(chunk.sections))
        for sec in chunk.sections:
            print("  段 %d 段号 %s 方块数 %d 非零 %d 附加字节 %d u32 向量 %d/%d short %s" %
                  (sec.index, sec.section_no, sec.block_count, sec.blocks_nonzero(),
                   sec.aux_len, len(sec.u32_vec(0)), len(sec.u32_vec(1)), sec.shorts))
        return 0
    if sel == "coord":
        print("coord3_i32 %s, 按 f32 读 %s" % (chunk.coord3, chunk.coord3_f32))
        return 0
    if sel == "fields":
        print("根表槽 %d 个, 表长 %d" % (len(chunk.root_slots), chunk.table_size))
        for idx, decl in enumerate(worldchunk.CHUNKSAVE_FIELDS):
            print("  %2d %-20s %s" % (idx, decl, "出现" if chunk.root_ranges[idx] is not None else "缺"))
        return 0
    if sel == "actors":
        print("实体表 %d 个" % len(chunk.actors))
        for item in chunk.actors:
            print("  %s" % item.summary())
        return 0
    if sel == "containers":
        print("容器表 %d 个" % len(chunk.containers))
        for item in chunk.containers:
            print("  下标 %d 类型 %s 带值 %s" % (item.index, item.union_type, bool(item.value_offset)))
        return 0
    if sel == "schedule":
        print("BlockSchedule 向量: %s" % (chunk.block_schedule,))
        return 0
    for prefix, fn in (("section:", None), ("blocks:", None), ("aux:", None)):
        if sel.startswith(prefix):
            idx = int(sel[len(prefix):])
            sec = chunk.sections[idx]
            if prefix == "section:":
                print(json.dumps({
                    "index": sec.index, "section_no": sec.section_no,
                    "block_count": sec.block_count, "blocks_nonzero": sec.blocks_nonzero(),
                    "aux_len": sec.aux_len, "shorts": sec.shorts,
                    "u32_a": sec.u32_vec(0), "u32_b": sec.u32_vec(1),
                }, ensure_ascii=False, indent=1))
            elif prefix == "blocks:":
                print("\n".join(str(v) for v in sec.blocks()))
            else:
                print("\n".join(str(v) for v in sec.aux()))
            return 0
    print("未知的 --select 取值: %s" % sel)
    return 2


def cmd_set(args):
    for guard in PROTECTED:
        if os.path.normpath(args.out).startswith(os.path.normpath(guard)):
            print("拒绝写入受保护目录: %s" % fmt_path(args.out))
            return 2
    chunk = worldchunk.load(args.file)
    if args.field:
        chunk.set_header(args.field, args.value)
        print("已改头部 %s = %d" % (args.field, args.value))
    elif args.section is not None and args.index is not None:
        chunk.sections[args.section].set_block(args.index, args.value)
        print("已改段 %d 的第 %d 个方块为 %d" % (args.section, args.index, args.value))
    else:
        print("需要 --field 或 --section 加 --index")
        return 2
    data = chunk.dump()
    os.makedirs(os.path.dirname(os.path.abspath(args.out)), exist_ok=True)
    with open(args.out, "wb") as fh:
        fh.write(data)
    print("已写出 %s, %d 字节, 与原文件一致: %s" % (fmt_path(args.out), len(data), data == chunk.raw))
    return 0


def cmd_selftest(args):
    """编辑接口自查: 头部改动只动目标字段区间, 载荷改动可回读且其余方块不变。"""
    runtime, _editor = worldchunk.iter_chunk_files()
    samples = [runtime[0], runtime[len(runtime) // 2], runtime[-1]]
    failures = 0
    for path in samples:
        chunk = worldchunk.load(path)
        base = chunk.dump()
        if base != chunk.raw:
            print("%s 基线往返不一致" % fmt_path(path))
            failures += 1
            continue
        # 头部改动: 只允许目标字段的 4 字节变化
        old_x = chunk.X
        chunk.set_header("X", old_x + 1)
        edited = chunk.dump()
        diff = [i for i in range(len(base)) if base[i] != edited[i]]
        # 期望的变化字节: 新旧 i32 编码逐字节不同的那些位置, 平移到 0x07 起
        import struct as _struct
        want = {0x07 + i for i in range(4)
                if _struct.pack("<i", old_x)[i] != _struct.pack("<i", old_x + 1)[i]}
        ok_bytes = set(diff) == want
        again = worldchunk.parse_bytes(edited, path=path)
        ok_back = again.X == old_x + 1 and again.Z == chunk.Z and len(again.sections) == len(chunk.sections)
        ok_stable = again.dump() == edited
        print("%s 头部改 X: 变化字节 %s, 回读一致 %s, 二次 dump 稳定 %s" %
              (fmt_path(path), [hex(i) for i in diff], ok_back, ok_stable))
        failures += 0 if (ok_bytes and ok_back and ok_stable) else 1
        # 载荷改动: 改第一个段的第 0 个方块, 其余方块必须不变
        chunk2 = worldchunk.load(path)
        sec = chunk2.sections[0]
        before = sec.blocks()
        if not before:
            print("%s 第一段无方块向量, 跳过载荷改写" % fmt_path(path))
            continue
        sec.set_block(0, 1234)
        data2 = chunk2.dump()
        reload2 = worldchunk.parse_bytes(data2, path=path)
        ok_block = reload2.sections[0].blocks()[0] == 1234
        ok_rest = reload2.sections[0].blocks()[1:] == before[1:]
        ok_shape = ([s.block_count for s in reload2.sections] == [s.block_count for s in chunk2.sections])
        print("%s 载荷改段 0 方块 0: 文件长 %d 到 %d, 回读 %d, 其余方块不变 %s, 段形状不变 %s" %
              (fmt_path(path), chunk2.file_size, len(data2), reload2.sections[0].blocks()[0],
               ok_rest, ok_shape))
        failures += 0 if (ok_block and ok_rest and ok_shape) else 1
    print("编辑自查失败项 %d" % failures)
    return 0 if failures == 0 else 1


def cmd_csv(args):
    runtime, _editor = worldchunk.iter_chunk_files()
    rows = []
    for path in runtime:
        chunk = worldchunk.load(path)
        name = os.path.basename(path)
        fx, fz = parse_name(name)
        rows.append({
            "路径": fmt_path(path),
            "B": chunk.B, "C": chunk.C, "X": chunk.X, "Z": chunk.Z,
            "版本": chunk.version,
            "载荷长": chunk.payload_len,
            "解压长": chunk.decompressed_len,
            "段数": len(chunk.sections),
            "方块数": sum(s.blocks_nonzero() for s in chunk.sections),
            "实体数": len(chunk.actors),
            "容器数": len(chunk.containers),
        })
    os.makedirs(os.path.dirname(os.path.abspath(args.out)), exist_ok=True)
    with open(args.out, "w", encoding="utf-8", newline="") as fh:
        writer = csv.DictWriter(fh, fieldnames=("路径", "B", "C", "X", "Z", "版本", "载荷长",
                                               "解压长", "段数", "方块数", "实体数", "容器数"))
        writer.writeheader()
        writer.writerows(rows)
    print("已写出 %s, %d 行" % (fmt_path(args.out), len(rows)))
    return 0


def main(argv=None):
    ap = argparse.ArgumentParser(description="世界区块 .r 的读写命令行")
    sub = ap.add_subparsers(dest="cmd", required=True)

    p_ver = sub.add_parser("verify", help="逐文件校验逐字节往返")
    p_ver.add_argument("--root", default=client_path("assets", "worlds"))
    p_ver.set_defaults(func=cmd_verify)

    p_show = sub.add_parser("show", help="打印摘要或指定内容")
    p_show.add_argument("--file", required=True)
    p_show.add_argument("--select", default="summary")
    p_show.set_defaults(func=cmd_show)

    p_set = sub.add_parser("set", help="改字段并写出副本")
    p_set.add_argument("--file", required=True)
    p_set.add_argument("--field")
    p_set.add_argument("--section", type=int)
    p_set.add_argument("--index", type=int)
    p_set.add_argument("--value", type=int, required=True)
    p_set.add_argument("--out", required=True)
    p_set.set_defaults(func=cmd_set)

    p_self = sub.add_parser("selftest", help="编辑接口自查")
    p_self.set_defaults(func=cmd_selftest)

    p_csv = sub.add_parser("csv", help="导出摘要 CSV")
    p_csv.add_argument("--out", default=client_path("decoded", "world", "chunks.csv"))
    p_csv.set_defaults(func=cmd_csv)

    args = ap.parse_args(argv)
    return args.func(args)


if __name__ == "__main__":
    try:
        sys.exit(main())
    except BrokenPipeError:
        sys.exit(0)
