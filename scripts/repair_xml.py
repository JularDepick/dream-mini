# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— 要按字节修补 XML 并用 ElementTree 复验可解析性。
"""把包内「明文但写得不合规」的 XML 修成标准解析器可读的副本。

包内 XML 打不开有三种成因, 本脚本只处理第三种 (前两种分别由解密与 AXML 还原解决):
    1. client/android/src/assets 下的 .xml 是 ff d9 ff d7 族密文, 明文在 client/android/src/data/xml;
    2. res 与 apkroot 下的 .xml 是二进制 AXML, 可读 XML 在 client/android/src/decoded/axml;
    3. 明文但违反了 XML 规范, 标准解析器拒绝。

第三种的实测成因与修法 (均为确定性改写, 不改语义):
    a. 声明前有空白或 BOM                 剥掉
    b. 声明为 GBK 等多字节编码           转成 UTF-8 并改声明 (标准解析器不支持多字节编码)
    c. 文件尾有 NUL 填充                  去掉尾部 NUL
    d. 属性值里出现裸 < 或裸 &            转义成 &lt; 与 &amp;
    e. 属性值缺引号 (password=true)       补双引号
    f. 属性之间缺空格 (name="a"id="b")    补空格
    g. 注释里出现连续 --                  把注释内部的 -- 打断成 - -
    h. 顶层出现裸文本或并列多根            包一层合成根元素

产物: client/android/src/decoded/xml_fixed/<原相对路径> 只放被修过的文件 (不动原文件, 不复制可解析的文件)
用法: python scripts/repair_xml.py [--dry-run]
"""
import argparse
import collections
import csv
import os
import re
import sys
import xml.etree.ElementTree as ET
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from project_info import CLIENT_DIR, client_path  # noqa: E402

if hasattr(sys.stdout, "reconfigure"):
    sys.stdout.reconfigure(encoding="utf-8", errors="replace")

ENC_MAGIC = bytes.fromhex("ffd9ffd7")
AXML_MAGIC = bytes.fromhex("03000800")
OUT_ROOT = client_path("decoded", "xml_fixed")
REPORT = client_path("decoded", "index", "xml_repair.csv")

DECL_RE = re.compile(rb"^\s*<\?xml[^>]*\?>", re.S)
ENC_RE = re.compile(rb'encoding\s*=\s*"([A-Za-z0-9_.\-]+)"')
COMMENT_RE = re.compile(rb"<!--(.*?)-->", re.S)
ATTR_RE = re.compile(rb'([A-Za-z_:][A-Za-z0-9_.:\-]*)\s*=\s*"([^"]*)"')
BARE_ATTR_RE = re.compile(rb'(\s[A-Za-z_:][A-Za-z0-9_.:\-]*)\s*=\s*([^"\s/>]+)')
MISSING_SPACE_RE = re.compile(rb'"([A-Za-z_:][A-Za-z0-9_.:\-]*)="')


def classify(raw):
    if raw[:4] == ENC_MAGIC:
        return "encrypted"
    if raw[:4] == AXML_MAGIC:
        return "axml"
    try:
        ET.fromstring(raw)
        return "ok"
    except Exception:
        return "broken"


def decode_text(raw):
    """按声明编码解码, 返回 (文本, 生效编码)。"""
    m = ENC_RE.search(raw[:200])
    enc = (m.group(1).decode("ascii", "replace") if m else "utf-8").lower()
    for cand in (enc, "utf-8", "gb18030"):
        try:
            return raw.decode(cand), cand
        except (UnicodeDecodeError, LookupError):
            continue
    return raw.decode("utf-8", "replace"), "utf-8"


def repair(raw):
    """返回 (修补后的字节, 生效的修补动作列表)。"""
    actions = []
    data = raw
    # b. 多字节编码声明: 转 UTF-8
    m = ENC_RE.search(data[:200])
    if m and m.group(1).decode("ascii", "replace").lower() not in ("utf-8", "utf8", "us-ascii", "ascii"):
        # 声明写的是多字节编码, 标准解析器一律拒绝; 无论实际字节是什么编码, 都转成 UTF-8 并改声明
        text, used = decode_text(data)
        data = text.encode("utf-8")
        data = ENC_RE.sub(b'encoding="UTF-8"', data, count=1)
        actions.append("转码 %s 到 UTF-8" % used)
    # a. 声明前空白
    stripped = DECL_RE.sub(lambda mm: mm.group(0).lstrip(), data)
    if stripped != data:
        data = stripped
        actions.append("剥掉声明前空白")
    # c. 尾部 NUL
    trimmed = data.rstrip(b"\x00")
    if trimmed != data:
        data = trimmed
        actions.append("去掉尾部 NUL")
    # g. 注释内连续 --
    def fix_comment(mm):
        body = mm.group(1)
        if b"--" in body:
            return b"<!--" + re.sub(rb"-{2,}", b"- ", body) + b"-->"
        return mm.group(0)
    new = COMMENT_RE.sub(fix_comment, data)
    if new != data:
        data = new
        actions.append("打断注释内的连续减号")
    # d. 属性值内的裸 < 与 &
    def fix_attr(mm):
        name, val = mm.group(1), mm.group(2)
        orig = val
        val = re.sub(rb"&(?!(?:amp|lt|gt|quot|apos|#\d+|#x[0-9A-Fa-f]+);)", b"&amp;", val)
        val = val.replace(b"<", b"&lt;")
        if val != orig:
            return name + b'="' + val + b'"'
        return mm.group(0)
    new = ATTR_RE.sub(fix_attr, data)
    if new != data:
        data = new
        actions.append("转义属性值里的裸尖括号或与号")
    # e. 属性值缺引号
    new = BARE_ATTR_RE.sub(lambda mm: mm.group(1) + b'="' + mm.group(2) + b'"', data)
    if new != data:
        data = new
        actions.append("给裸属性值补引号")
    # f. 属性间缺空格
    new = MISSING_SPACE_RE.sub(lambda mm: b'" ' + mm.group(1) + b'="', data)
    if new != data:
        data = new
        actions.append("属性之间补空格")
    # 第一次校验
    try:
        ET.fromstring(data)
        return data, actions
    except Exception:
        pass
    # h. 顶层裸文本或并列多根: 剥掉全部声明, 转义裸文本里的 & 与 <, 再包一层合成根
    # 多文档拼接时, 第二份起的声明在行首而不是字符串开头, 因此这里要用多行模式
    body = re.sub(rb"(?m)^[ \t]*<\?xml[^>]*\?>", b"", data)
    parts = re.split(rb"(<[^>]*>)", body)
    for i, seg in enumerate(parts):
        if seg.startswith(b"<"):
            continue
        seg = re.sub(rb"&(?!(?:amp|lt|gt|quot|apos|#\d+|#x[0-9A-Fa-f]+);)", b"&amp;", seg)
        parts[i] = seg.replace(b"<", b"&lt;")
    body = b"".join(parts)
    wrapped = b"<mwfix-root>" + body + b"</mwfix-root>"
    try:
        ET.fromstring(wrapped)
        return wrapped, actions + ["包一层合成根 (原文件有多根或顶层裸文本)"]
    except Exception:
        return data, actions


def main(argv=None):
    ap = argparse.ArgumentParser(description="修补不合规的 XML 并写可读副本")
    ap.add_argument("--dry-run", action="store_true")
    ap.add_argument("--out", default=OUT_ROOT)
    ap.add_argument("--report", default=REPORT)
    args = ap.parse_args(argv)

    counts = collections.Counter()
    rows = []
    targets = []
    out_abs = os.path.abspath(OUT_ROOT)
    for dp, _dn, fns in os.walk(CLIENT_DIR):
        # 跳过本脚本自己的产物目录, 否则重跑会把已修好的副本再当输入, 统计口径漂移
        if os.path.abspath(dp).startswith(out_abs):
            continue
        for fn in fns:
            if fn.lower().endswith(".xml"):
                targets.append(os.path.join(dp, fn))
    for path in sorted(targets):
        with open(path, "rb") as fh:
            raw = fh.read()
        kind = classify(raw)
        counts[kind] += 1
        if kind not in ("broken",):
            continue
        fixed, actions = repair(raw)
        try:
            ET.fromstring(fixed)
            ok = True
        except Exception as exc:
            ok = False
            rows.append([path.replace(os.sep, "/"), "未修好", "; ".join(actions), str(exc)[:60]])
            counts["仍失败"] += 1
            continue
        if not args.dry_run:
            dest = os.path.join(args.out, os.path.relpath(path, CLIENT_DIR))
            os.makedirs(os.path.dirname(dest), exist_ok=True)
            with open(dest, "wb") as fh:
                fh.write(fixed)
        rows.append([path.replace(os.sep, "/"), "已修复", "; ".join(actions), ""])
        counts["已修复"] += 1

    if not args.dry_run:
        os.makedirs(os.path.dirname(args.report), exist_ok=True)
        with open(args.report, "w", encoding="utf-8", newline="") as fh:
            w = csv.writer(fh)
            w.writerow(["path", "state", "actions", "error"])
            w.writerows(rows)

    print("全资源树的 .xml: 密文 %d, 二进制 AXML %d, 明文可解析 %d, 明文不合规 %d" %
          (counts["encrypted"], counts["axml"], counts["ok"], counts["broken"]))
    print("不合规的 %d 个: 修复并校验通过 %d, 仍失败 %d" %
          (counts["broken"], counts["已修复"], counts["仍失败"]))
    for r in rows:
        if r[1] != "已修复":
            print("  未修好: %s  %s" % (r[0], r[3]))
    if not args.dry_run:
        print("产物: %s 与 %s" % (args.out.replace(os.sep, "/"), args.report.replace(os.sep, "/")))
    return 0 if counts["仍失败"] == 0 else 1


if __name__ == "__main__":
    sys.exit(main())
