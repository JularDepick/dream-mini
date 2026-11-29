# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— 命令行只转发到各编解码模块, 随它们留在 Python 侧。
"""mwcodec 统一命令行: 读、查、改、往返校验, 按格式分子命令。

用法 (从项目根目录运行):
    python scripts/mwcodec/cli.py roundtrip [--root client/android/src/assets|client/android/src/media]
    python scripts/mwcodec/cli.py list <文件>
    python scripts/mwcodec/cli.py show <文件> [--block 块名] [--fields 字段1,字段2]
    python scripts/mwcodec/cli.py set <文件> --block 块名 --field 字段 --value 值 --out <新文件>
    python scripts/mwcodec/cli.py world <参数...>    # 世界区块 .r, 转发给 worldcli
    python scripts/mwcodec/cli.py vmo <参数...>      # 体素 .vmo
    python scripts/mwcodec/cli.py fb <参数...>       # FlatBuffers .fcm/.bp/.fb/.cmt
    python scripts/mwcodec/cli.py idx <参数...>      # .toc/.version/.dat 等索引类

原则: 每个格式都是「读 + 写」双向, 写回必须与原始文件逐字节一致; 查询只打印到终端, 不落盘。
"""
import argparse
import os
import sys

if hasattr(sys.stdout, "reconfigure"):
    sys.stdout.reconfigure(encoding="utf-8", errors="replace")

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, os.path.dirname(HERE))
from mwcodec import blocks as B  # noqa: E402
sys.path.insert(0, os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
from project_info import client_path  # noqa: E402

CONTAINER_EXTS = (".omod", ".emo", ".ent", ".otex", ".oanim", ".r119085", ".r119179")


def iter_targets(root, exts):
    for dp, _dn, fns in os.walk(root):
        for fn in sorted(fns):
            low = fn.lower()
            if any(low.endswith(e) for e in exts):
                yield os.path.join(dp, fn)


def cmd_roundtrip(args):
    exts = tuple(e if e.startswith(".") else "." + e for e in args.ext.split(","))
    ok = bad = skipped = 0
    fails = []
    for path in iter_targets(args.root, exts):
        with open(path, "rb") as fh:
            data = fh.read()
        if data[:4] != B.MAGIC:
            skipped += 1
            continue
        try:
            out = B.parse_bytes(data).to_bytes()
        except Exception as exc:
            bad += 1
            fails.append((path, "异常 %s" % str(exc)[:60]))
            continue
        if out == data:
            ok += 1
        else:
            bad += 1
            fails.append((path, "长度 %d 对 %d" % (len(out), len(data))))
    print("往返一致 %d/%d, 跳过非容器文件 %d 个" % (ok, ok + bad, skipped))
    for path, why in fails[:10]:
        print("  %s  %s" % (path.replace(os.sep, "/"), why))
    return 0 if bad == 0 else 1


def cmd_list(args):
    bf = B.load(args.path)
    print("%s  头 %s  块 %d" % (args.path.replace(os.sep, "/"), bytes(bf.header).hex(" "), len(bf.blocks)))
    for i, b in enumerate(bf.blocks):
        print("  %3d  %-24s 类型 %3d 载荷 %6d 字节" % (i, b.name, b.type, len(b.raw)))
    return 0


def cmd_show(args):
    bf = B.load(args.path)
    want = set(args.fields.split(",")) if args.fields else None
    for i, b in enumerate(bf.blocks):
        if args.block and b.name != args.block:
            continue
        print("[%d] %s 类型 %d 载荷 %d 字节" % (i, b.name, b.type, len(b.raw)))
        for k, v in b.fields.items():
            if want and k not in want:
                continue
            text = str(v)
            print("     %-10s %s" % (k, text if len(text) <= 120 else text[:117] + "..."))
    return 0


def cmd_set(args):
    bf = B.load(args.path)
    targets = [b for b in bf.blocks if b.name == args.block]
    if not targets:
        print("没有名为 %s 的块" % args.block)
        return 2
    idx = args.index if args.index is not None else 0
    if idx >= len(targets):
        print("块序号越界: %d 个 %s" % (len(targets), args.block))
        return 2
    blk = targets[idx]
    value = args.value
    if args.field in ("父索引", "顶点数", "子节点数", "骨骼数", "宽", "高", "尾字段"):
        value = int(value)
    elif args.field == "索引":
        value = [int(x) for x in value.split(",")]
    try:
        blk.set(args.field, value)
    except KeyError as exc:
        print(exc)
        return 2
    data = bf.to_bytes()
    with open(args.out, "wb") as fh:
        fh.write(data)
    print("已写出 %s (%d 字节), 只改动了 %s.%s" % (args.out, len(data), args.block, args.field))
    return 0


def cmd_index(args):
    import csv
    rows = []
    for path in iter_targets(args.root, CONTAINER_EXTS):
        try:
            bf = B.load(path)
        except Exception:
            continue
        rel = path.replace(os.sep, "/")
        for b in bf.blocks:
            f = b.fields
            key = []
            for k in ("骨骼名", "标签", "父索引", "网格名", "子网格", "索引数", "顶点数",
                      "声明号", "材质名", "模板", "条目数", "名称", "资源路径", "骨骼数", "动画数"):
                if k in f:
                    key.append("%s=%s" % (k, f[k]))
            rows.append([rel, len(b.raw), b.type, b.name, "; ".join(key)])
    os.makedirs(os.path.dirname(args.out), exist_ok=True)
    with open(args.out, "w", encoding="utf-8", newline="") as fh:
        w = csv.writer(fh)
        w.writerow(["path", "payload", "type", "name", "key_fields"])
        w.writerows(rows)
    print("写出 %s, %d 行" % (args.out, len(rows)))
    return 0


def delegate(mod_name, argv):
    """把剩余参数转交给子模块自己的命令行。"""
    import importlib
    mod = importlib.import_module("mwcodec." + mod_name)
    return mod.main(argv)


def main(argv=None):
    ap = argparse.ArgumentParser(description="迷你世界资源格式读写脚手架")
    sub = ap.add_subparsers(dest="cmd", required=True)

    p = sub.add_parser("roundtrip", help="具名区块容器逐文件往返校验")
    p.add_argument("--root", default=client_path("assets"))
    p.add_argument("--ext", default=".omod,.emo,.ent,.otex,.oanim,.r119085,.r119179")
    p.set_defaults(func=cmd_roundtrip)

    p = sub.add_parser("list", help="列出容器文件里的块")
    p.add_argument("path")
    p.set_defaults(func=cmd_list)

    p = sub.add_parser("show", help="打印容器解析出的字段")
    p.add_argument("path")
    p.add_argument("--block")
    p.add_argument("--fields")
    p.set_defaults(func=cmd_show)

    p = sub.add_parser("set", help="改一个字段并写出副本")
    p.add_argument("path")
    p.add_argument("--block", required=True)
    p.add_argument("--field", required=True)
    p.add_argument("--value", required=True)
    p.add_argument("--index", type=int, default=None)
    p.add_argument("--out", required=True)
    p.set_defaults(func=cmd_set)

    p = sub.add_parser("index", help="写精简索引 CSV")
    p.add_argument("--root", default=client_path("assets"))
    p.add_argument("--out", default=os.path.join("temp", "block_index.csv"))
    p.set_defaults(func=cmd_index)

    # 其余格式的入口在自己模块里, 这里只做参数透传 (REMAINDER 不吃掉 --help 之类的选项)
    for name, help_text in (("world", "世界区块 .r"), ("vmo", "体素 .vmo"),
                            ("fb", "FlatBuffers"), ("idx", "索引类文件"), ("cm", "CUST 自定义模型"),
                            ("ref", "UI 纹理登记表"), ("md5", "资源哈希清单")):
        p = sub.add_parser(name, help=help_text + " 的子命令", add_help=False)
        p.add_argument("rest", nargs=argparse.REMAINDER)
        p.set_defaults(func=lambda a, n=name: delegate(
            {"world": "worldcli", "vmo": "vmo", "fb": "flatbuffer", "idx": "indexfiles",
             "cm": "custmodel", "ref": "uitexture", "md5": "md5list"}[n], a.rest))

    args = ap.parse_args(argv)
    return args.func(args)


if __name__ == "__main__":
    sys.exit(main())
