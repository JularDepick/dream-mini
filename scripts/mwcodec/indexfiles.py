# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— 三类索引文件都按记录边界定位, 需要逐字段读写。
"""索引类小文件的读写编解码器: .toc 清单, .version 版本短串, 定长标签记录 .dat。

三个族的共同点是有确定的记录边界, 因此可以做到「读入成对象, 写出后与原始文件逐字节一致」:
    .toc     行式清单, 每行记住原文与行尾 (CRLF 或 LF), 写出即逐行拼接
    .version 单行版本短串, 同样保留首尾形态
    .dat     定长记录 (5 字节 ASCII 标签加 3 字节零填充加 16 字节载荷), 24 字节一条

设计取舍: 文本族按行重建是合法的, 因为行式格式没有内部偏移; 二进制记录族按记录边界定位,
所以标签与载荷各有自己的字节区间, 改写只落在该区间上。

用法 (命令, 均在项目根目录运行):
    python scripts/mwcodec/indexfiles.py check
    python scripts/mwcodec/indexfiles.py dump --file client/android/src/assets/ui/mobile/game_start.toc
    python scripts/mwcodec/indexfiles.py edit --file X.toc --append-entry ui/mobile/x.lua --out temp/x.toc
    python scripts/mwcodec/indexfiles.py diff --file X.version --set-version 27.1.2

作为模块使用:
    from mwcodec import indexfiles
    toc = indexfiles.load("client/android/src/assets/ui/mobile/game_start.toc")
    toc.entries()                      # 条目列表
    toc.append_entry("ui/mobile/new.xml")
    data = toc.to_bytes()              # 未编辑时与原始文件逐字节相同
"""
import argparse
import os
import struct
import sys
sys.path.insert(0, os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
from project_info import client_path  # noqa: E402

if hasattr(sys.stdout, "reconfigure"):
    sys.stdout.reconfigure(encoding="utf-8", errors="replace")

ASSETS = client_path("assets")
META = client_path("META-INF")

# o0oooOO0ooOo.dat 的记录布局, 由 144 字节除 6 条与字段可读性实测得出
TAG_LEN, PAD_LEN, BODY_LEN = 5, 3, 16
RECORD_LEN = TAG_LEN + PAD_LEN + BODY_LEN

BOM = b"\xef\xbb\xbf"

COMMENT_PREFIXES = ("##", "--")


def split_lines(text):
    """把文本切成 (行内容, 行尾) 序列, 行尾只取 "", "\\n", "\\r\\n"。"""
    out = []
    i = 0
    n = len(text)
    while i < n:
        j = text.find("\n", i)
        if j < 0:
            out.append([text[i:], ""])
            break
        line = text[i:j]
        if line.endswith("\r"):
            out.append([line[:-1], "\r\n"])
        else:
            out.append([line, "\n"])
        i = j + 1
    return out


class LineFile(object):
    """保留行尾与 BOM 的行式文本编解码器。"""

    def __init__(self, data):
        self.origin = bytes(data)
        self.bom = self.origin.startswith(BOM)
        body = self.origin[len(BOM):] if self.bom else self.origin
        text = body.decode("utf-8", errors="surrogateescape")
        self.lines = split_lines(text)
        self.spans = []
        pos = len(BOM) if self.bom else 0
        for content, ending in self.lines:
            size = len((content + ending).encode("utf-8", errors="surrogateescape"))
            self.spans.append((pos, pos + size))
            pos += size

    def text_of(self, index):
        return self.lines[index][0]

    def set_line(self, index, content):
        self.lines[index][0] = content

    def append_line(self, content, ending="\n"):
        self.lines.append([content, ending])

    def remove_line(self, index):
        del self.lines[index]

    def to_bytes(self):
        body = "".join(c + e for c, e in self.lines)
        return (BOM if self.bom else b"") + body.encode("utf-8", errors="surrogateescape")
    def roundtrip_ok(self):
        """往返判据: to_bytes() 与原始字节逐一相同。"""
        return self.to_bytes() == self.origin

    def changed_ranges(self):
        old, new = self.origin, self.to_bytes()
        head = 0
        limit = min(len(old), len(new))
        while head < limit and old[head] == new[head]:
            head += 1
        tail = 0
        while tail < limit - head and old[len(old) - 1 - tail] == new[len(new) - 1 - tail]:
            tail += 1
        return [(head, len(old) - head - tail, len(new) - head - tail)]


class TocFile(LineFile):
    """游戏脚本与 UI 的清单文件。条目是行首非空且不以 ## 或 -- 开头的行。"""

    def entries(self):
        out = []
        for idx, (content, _ending) in enumerate(self.lines):
            s = content.strip()
            if not s or s.startswith(COMMENT_PREFIXES):
                continue
            out.append((idx, s))
        return out

    def entry_texts(self):
        return [s for _idx, s in self.entries()]

    def add_entry(self, path):
        self.append_line(path)

    def set_entry(self, order, path):
        idx = self.entries()[order][0]
        self.set_line(idx, path)

    def remove_entry(self, order):
        self.remove_line(self.entries()[order][0])


class VersionFile(LineFile):
    """META-INF 下的版本短串, 单行形如 27.1.1。"""

    def version(self):
        for content, _ending in self.lines:
            if content.strip():
                return content.strip()
        return ""

    def set_version(self, value):
        for idx, (content, _ending) in enumerate(self.lines):
            if content.strip():
                self.set_line(idx, value)
                return
        self.append_line(value)


class TagRecordFile(object):
    """定长标签记录文件的编解码器, 记录布局为 标签 5 加 零填充 3 加 载荷 16。"""

    def __init__(self, data):
        self.origin = bytes(data)
        if len(self.origin) % RECORD_LEN:
            raise ValueError("长度 %d 不是记录长 %d 的整数倍" % (len(self.origin), RECORD_LEN))
        self.records = []
        for pos in range(0, len(self.origin), RECORD_LEN):
            rec = self.origin[pos:pos + RECORD_LEN]
            self.records.append({
                "offset": pos,
                "label": rec[:TAG_LEN],
                "pad": rec[TAG_LEN:TAG_LEN + PAD_LEN],
                "body": rec[TAG_LEN + PAD_LEN:],
            })

    def label(self, index):
        return self.records[index]["label"].decode("ascii", errors="replace")

    def body_hex(self, index):
        return self.records[index]["body"].hex()

    def set_label(self, index, text):
        raw = text.encode("ascii")
        if len(raw) != TAG_LEN:
            raise ValueError("标签必须恰好 %d 字节, 收到 %d" % (TAG_LEN, len(raw)))
        self.records[index]["label"] = raw

    def set_body(self, index, hextext):
        raw = bytes.fromhex(hextext.replace(" ", ""))
        if len(raw) != BODY_LEN:
            raise ValueError("载荷必须恰好 %d 字节, 收到 %d" % (BODY_LEN, len(raw)))
        self.records[index]["body"] = raw

    def to_bytes(self):
        return b"".join(r["label"] + r["pad"] + r["body"] for r in self.records)

    def span(self, index, part):
        rec = self.records[index]
        if part == "label":
            return rec["offset"], TAG_LEN
        if part == "body":
            return rec["offset"] + TAG_LEN + PAD_LEN, BODY_LEN
        return rec["offset"], RECORD_LEN

    def roundtrip_ok(self):
        """往返判据: to_bytes() 与原始字节逐一相同。"""
        return self.to_bytes() == self.origin

    def changed_ranges(self):
        old, new = self.origin, self.to_bytes()
        out, start = [], None
        for i in range(min(len(old), len(new))):
            if old[i] != new[i]:
                if start is None:
                    start = i
            elif start is not None:
                out.append((start, i - start))
                start = None
        if start is not None:
            out.append((start, min(len(old), len(new)) - start))
        return out


def parse_bytes(data, name=""):
    """data 为字节; name 用扩展名或文件名决定编解码器。"""
    low = (name or "").lower()
    if low.endswith(".toc"):
        return TocFile(data)
    if low.endswith(".version"):
        return VersionFile(data)
    return TagRecordFile(data)


def load(source):
    """source 为路径; 按扩展名选择编解码器。"""
    return parse_bytes(open(source, "rb").read(), source)


def save(codec, path):
    """把编解码器当前字节写到指定路径, 供编辑后落盘。"""
    os.makedirs(os.path.dirname(path) or ".", exist_ok=True)
    with open(path, "wb") as fh:
        fh.write(codec.to_bytes())
    return path


def discover():
    """收集 .toc 与 .version 与定长标签记录 .dat。"""
    out = []
    for dp, _dn, fns in os.walk(ASSETS):
        for fn in sorted(fns):
            if fn.lower().endswith(".toc"):
                out.append(os.path.join(dp, fn).replace(os.sep, "/"))
    for fn in sorted(os.listdir(META)):
        if fn.lower().endswith(".version"):
            out.append(os.path.join(META, fn).replace(os.sep, "/"))
    out.append(os.path.join(ASSETS, "o0oooOO0ooOo.dat").replace(os.sep, "/"))
    return sorted(out)


def cmd_check(args):
    ok = 0
    files = discover()
    problems = []
    for path in files:
        try:
            codec = load(path)
            same = codec.to_bytes() == codec.origin
            probe_ok, detail = edit_probe(codec)
            if same and probe_ok:
                ok += 1
            else:
                problems.append((path, detail if not probe_ok else "往返字节不一致"))
            print("%-74s %-12s %s %s" % (path, type(codec).__name__,
                                         "往返一致" if same else "往返不一致", detail))
        except Exception as exc:
            problems.append((path, str(exc)))
            print("%-74s 失败: %s" % (path, exc))
    print("逐字节往返一致 %d/%d" % (ok, len(files)))
    if problems:
        print("异常清单:")
        for path, why in problems:
            print("  %s  %s" % (path, why))
    return 0 if not problems else 1


def edit_probe(codec):
    """同长改写探针: 改动必须只落在该行的字节区间内, 并能改回原样。"""
    if isinstance(codec, TocFile):
        for idx, text in codec.entries():
            alt = flip_case(text)
            if alt == text:
                continue
            start, end = codec.spans[idx]
            codec.set_line(idx, alt)
            patched = codec.to_bytes()
            changed = codec.changed_ranges()
            inside = all(start <= s and s + n <= end for s, n, _ in changed)
            codec.set_line(idx, text)
            reverted = codec.to_bytes() == codec.origin
            if len(patched) != len(codec.origin) or not changed or not inside or not reverted:
                return False, "探针不通过 行 %d" % (idx + 1)
            return True, "探针通过 行 %d 区间 (%d, %d)" % (idx + 1, start, end - start)
        return True, "探针通过 (无可改条目)"
    if isinstance(codec, VersionFile):
        idx = next(i for i, (c, _e) in enumerate(codec.lines) if c.strip())
        start, end = codec.spans[idx]
        old = codec.version()
        alt = flip_case(old)
        if alt == old:
            return True, "探针通过 (版本短串无字母)"
        codec.set_version(alt)
        patched = codec.to_bytes()
        changed = codec.changed_ranges()
        inside = all(start <= s and s + n <= end for s, n, _ in changed)
        codec.set_version(old)
        reverted = codec.to_bytes() == codec.origin
        if len(patched) != len(codec.origin) or not changed or not inside or not reverted:
            return False, "探针不通过"
        return True, "探针通过 区间 (%d, %d)" % (start, end - start)
    rec = 0
    start, size = codec.span(rec, "body")
    old = codec.body_hex(rec)
    codec.set_body(rec, flip_hex(old))
    patched = codec.to_bytes()
    changed = codec.changed_ranges()
    inside = all(start <= s and s + n <= start + size for s, n in changed)
    codec.set_body(rec, old)
    reverted = codec.to_bytes() == codec.origin
    if len(patched) != len(codec.origin) or not changed or not inside or not reverted:
        return False, "探针不通过"
    return True, "探针通过 记录 0 载荷区间 (%d, %d)" % (start, size)


def flip_case(text):
    """同长改写: 把一个字母换大小写。"""
    for i, ch in enumerate(text):
        if ch.isalpha():
            swap = ch.lower() if ch.isupper() else ch.upper()
            if swap != ch:
                return text[:i] + swap + text[i + 1:]
    return text


def flip_hex(text):
    raw = bytearray(bytes.fromhex(text))
    raw[0] ^= 0x01
    return raw.hex()


def cmd_dump(args):
    codec = load(args.file)
    if isinstance(codec, TocFile):
        rows = codec.entries()
        print("%s: 条目 %d 条" % (args.file, len(rows)))
        for order, (idx, text) in enumerate(rows):
            if args.select and args.select not in text:
                continue
            print("  第 %3d 行  条目 %3d  %s" % (idx + 1, order, text))
    elif isinstance(codec, VersionFile):
        print("%s: 版本 %s" % (args.file, codec.version()))
    else:
        print("%s: 记录 %d 条, 记录长 %d" % (args.file, len(codec.records), RECORD_LEN))
        for i in range(len(codec.records)):
            print("  记录 %d  偏移 %3d  标签 %-5s  填充 %s  载荷 %s" % (
                i, codec.records[i]["offset"], codec.label(i),
                codec.records[i]["pad"].hex(), codec.body_hex(i)))
    return 0


def cmd_edit(args):
    codec = load(args.file)
    if isinstance(codec, TocFile):
        for spec in args.set_entry or []:
            order, _, text = spec.partition("=")
            codec.set_entry(int(order), text)
        for text in args.append_entry or []:
            codec.add_entry(text)
    elif isinstance(codec, VersionFile):
        if args.set_version:
            codec.set_version(args.set_version)
    else:
        for spec in args.set_label or []:
            order, _, text = spec.partition("=")
            codec.set_label(int(order), text)
        for spec in args.set_body or []:
            order, _, text = spec.partition("=")
            codec.set_body(int(order), text)
    data = codec.to_bytes()
    if not args.out:
        print("未给 --out, 只报告长度 %d 与变化区间 %r, 不落盘" % (len(data), codec.changed_ranges()))
        return 0
    os.makedirs(os.path.dirname(args.out) or ".", exist_ok=True)
    with open(args.out, "wb") as fh:
        fh.write(data)
    print("写出 %s, %d 字节 (原 %d), 变化区间 %r" % (
        args.out, len(data), len(codec.origin), codec.changed_ranges()))
    return 0


def main(argv=None):
    ap = argparse.ArgumentParser(description="索引类小文件的读写编解码器")
    sub = ap.add_subparsers(dest="cmd")
    p = sub.add_parser("check", help="逐字节往返校验与编辑探针")
    p.set_defaults(func=cmd_check)
    p = sub.add_parser("dump", help="打印内容, 不落盘")
    p.add_argument("--file", required=True)
    p.add_argument("--select", default="")
    p.set_defaults(func=cmd_dump)
    p = sub.add_parser("edit", help="改写并写出")
    p.add_argument("--file", required=True)
    p.add_argument("--out", default=None)
    p.add_argument("--set-entry", action="append", metavar="条目序号=文本")
    p.add_argument("--append-entry", action="append", metavar="文本")
    p.add_argument("--set-version", default=None)
    p.add_argument("--set-label", action="append", metavar="记录序号=5字节标签")
    p.add_argument("--set-body", action="append", metavar="记录序号=32位十六进制")
    p.set_defaults(func=cmd_edit)
    args = ap.parse_args(argv)
    if not getattr(args, "func", None):
        ap.print_help()
        return 2
    return args.func(args)


if __name__ == "__main__":
    sys.exit(main())
