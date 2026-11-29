# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— 加盐 MD5 与 PNG 分块链校验要逐块读 CRC。
"""复现并校验 33 字节纹理头的摘要算法。

算法定案: 摘要 = MD5(b"miniw20150320\x00" + 正文 + b"\x00")。
依据是 Ogre::CustomTextureHelper::CalculateMd5ForTexture 的反汇编: 该函数把
14 字节常量盐与正文依次喂给 Ogre::Md5Context, 写出侧再把"正文长度加 1"作为
喂入长度, 多出的那 1 字节是读出缓冲末尾的 0。

脚本扫 client/android/src/assets 下全部嵌套归档, 挑出四项判据同时成立的条目, 逐条重算摘要
并与头部字节比对, 最后打印命中数与总数; 任一不命中即返回非 0 退出码。

用法:
    python scripts/verify_texture_header_digest.py
    python scripts/verify_texture_header_digest.py --root client/android/src/assets
    python scripts/verify_texture_header_digest.py --csv client/android/src/decoded/index/texture_header_digest.csv
"""

import argparse
import csv
import hashlib
import os
import struct
import sys
import zipfile
import zlib
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from project_info import client_path  # noqa: E402

if hasattr(sys.stdout, "reconfigure"):
    sys.stdout.reconfigure(encoding="utf-8", errors="replace")

# 14 字节常量盐, 取自原生镜像 0x1A6B40C, 长度由 movs r2, 0xe 指定
SALT = b"miniw20150320\x00"

MAGIC = b"\x6d\x6e"
HEADER_LEN = 33
DIGEST_LEN = 16
ZERO_LEN = 11
PNG_SIG = b"\x89PNG\r\n\x1a\n"
DEFAULT_ROOT = client_path("assets")
DEFAULT_CSV = client_path("decoded", "index", "texture_header_digest.csv")

CSV_COLUMNS = ("sample", "archive", "entry", "declared_len", "body_len",
               "digest_in_header", "digest_recomputed", "match")


def png_chain_ok(data):
    """校验 PNG 分块链: 每块 CRC 必须匹配, 且必须刚好收到 IEND。"""
    if data[:8] != PNG_SIG:
        return False
    off = 8
    while off + 12 <= len(data):
        length = struct.unpack(">I", data[off:off + 4])[0]
        ctype = data[off + 4:off + 8]
        body = data[off + 8:off + 8 + length]
        crc_at = off + 8 + length
        if len(body) != length or crc_at + 4 > len(data):
            return False
        if zlib.crc32(ctype + body) & 0xFFFFFFFF != struct.unpack(">I", data[crc_at:crc_at + 4])[0]:
            return False
        off = crc_at + 4
        if ctype == b"IEND":
            return off == len(data)
    return False


def salted_md5(body):
    """按反汇编语义计算摘要: 盐加正文加尾部 0。"""
    return hashlib.md5(SALT + body + b"\x00").digest()


def parse_header(data):
    """四项判据全过时返回字段字典, 否则返回 None。"""
    if len(data) <= HEADER_LEN:
        return None
    if data[:2] != MAGIC:
        return None
    declared = int.from_bytes(data[2:6], "little")
    if declared != len(data) - HEADER_LEN:
        return None
    if data[6 + DIGEST_LEN:6 + DIGEST_LEN + ZERO_LEN] != bytes(ZERO_LEN):
        return None
    body = data[HEADER_LEN:]
    if not png_chain_ok(body):
        return None
    return {"declared": declared, "digest": data[6:22], "body": body}


def is_custom_text_format(data):
    """复刻 IsCostomTextFormat 的语义: 魔数比对后重算摘要并逐字节比较。"""
    fields = parse_header(data)
    if fields is None:
        return False
    return salted_md5(fields["body"]) == fields["digest"]


def fix_name(info):
    """还原条目名编码, 与 scripts/list_nested.py 同口径。"""
    name = info.filename
    if info.flag_bits & 0x800:
        return name
    try:
        raw = name.encode("cp437")
    except (UnicodeEncodeError, UnicodeDecodeError):
        return name
    for enc in ("utf-8", "gbk"):
        try:
            return raw.decode(enc)
        except UnicodeDecodeError:
            continue
    return name


def iter_archives(root):
    """找出 root 下全部嵌套归档, 按路径排序。"""
    found = []
    for dirpath, _dirs, files in os.walk(root):
        for name in files:
            if name.lower().endswith((".zip", ".jar")):
                found.append(os.path.join(dirpath, name))
    found.sort()
    return found


def collect(root):
    """收集带头条目与明文 PNG 计数, 返回 (行列表, 明文 PNG 数)。"""
    rows = []
    plain_png = 0
    for archive in iter_archives(root):
        try:
            zf = zipfile.ZipFile(archive, "r")
        except (zipfile.BadZipFile, OSError):
            continue
        with zf:
            for info in zf.infolist():
                if info.filename.endswith("/"):
                    continue
                try:
                    data = zf.read(info)
                except (RuntimeError, OSError):
                    continue
                if data[:8] == PNG_SIG:
                    plain_png += 1
                fields = parse_header(data)
                if fields is None:
                    continue
                computed = salted_md5(fields["body"])
                rows.append({
                    "archive": archive.replace(os.sep, "/"),
                    "entry": fix_name(info),
                    "declared": fields["declared"],
                    "body_len": len(fields["body"]),
                    "digest": fields["digest"].hex(),
                    "computed": computed.hex(),
                    "match": 1 if computed == fields["digest"] else 0,
                })
    return rows, plain_png


def write_csv(path, rows):
    """把逐条比对结果写成 csv, 目录不存在时创建。"""
    parent = os.path.dirname(path)
    if parent:
        os.makedirs(parent, exist_ok=True)
    with open(path, "w", encoding="utf-8", newline="") as fh:
        w = csv.writer(fh)
        w.writerow(CSV_COLUMNS)
        for i, r in enumerate(rows, 1):
            w.writerow([i, r["archive"], r["entry"], r["declared"], r["body_len"],
                        r["digest"], r["computed"], r["match"]])


def main(argv=None):
    ap = argparse.ArgumentParser(description="校验 33 字节纹理头的摘要算法")
    ap.add_argument("--root", default=DEFAULT_ROOT)
    ap.add_argument("--csv", default=DEFAULT_CSV)
    args = ap.parse_args(argv)

    if not os.path.isdir(args.root):
        print("源目录不存在: %s" % args.root)
        return 2

    rows, plain_png = collect(args.root)
    print("%-42s %8s %8s %-32s %-32s %s" % (
        "entry", "declared", "body_len", "digest_in_header", "digest_recomputed", "match"))
    for r in rows:
        print("%-42s %8d %8d %-32s %-32s %d" % (
            r["entry"].split("/")[-1], r["declared"], r["body_len"],
            r["digest"], r["computed"], r["match"]))

    hits = sum(r["match"] for r in rows)
    print("命中/总数 %d/%d" % (hits, len(rows)))
    print("同批归档内明文 PNG 数 %d" % plain_png)
    if args.csv and rows:
        write_csv(args.csv, rows)
        print("明细: %s" % args.csv)
    return 0 if rows and hits == len(rows) else 1


if __name__ == "__main__":
    sys.exit(main())
