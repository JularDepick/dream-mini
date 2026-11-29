# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— 要按魔数与扩展名聚合整棵资源树并比对文档语料, 逻辑与 os.walk 强绑定。
"""对 client/android/src/ 做覆盖度盘点: 按扩展名与魔数分组, 标出每类的可读形态与产物位置。

用途是回答「还有没有被漏掉的格式」, 而不是再深挖单个格式。
判定只看两件事: 该组的魔数是否已被文档记录, 以及是否已有对应的还原产物目录。

产物写入 client/android/src/decoded/inventory/:
    format_groups.csv   每组一行: 扩展名、魔数、文件数、字节数、状态

用法: python scripts/audit_coverage.py
"""
import argparse
import collections
import csv
import os
import sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from project_info import CLIENT_DIR, client_path, client_posix  # noqa: E402

if hasattr(sys.stdout, "reconfigure"):
    sys.stdout.reconfigure(encoding="utf-8", errors="replace")

SRC_ROOT = CLIENT_DIR
OUT_DIR = client_path("decoded", "inventory")

# 已经确定可读形态的魔数前缀, 值为该族的说明
KNOWN_MAGIC = {
    b"\x89PNG": "PNG 图像",
    b"\xff\xd8\xff": "JPEG 图像",
    b"RIFF": "RIFF 容器",
    b"OggS": "Ogg 音频",
    b"ID3": "MP3 音频",
    b"PK\x03\x04": "ZIP 归档",
    b"\x7fELF": "ELF 动态库",
    b"dex\n": "dex 字节码",
    b"VOX ": "MagicaVoxel 体素",
    b"\x89\x67\x45\x23": "命名区块容器",
    b"\x89\x67\x45\x23": "命名区块容器",
    b"\xff\xd9\xff\xd7": "文本族密文",
    b"\xff\xd9\xff\xd8": "二进制族密文",
    b"\x03\x00\x08\x00": "二进制 Android XML",
    b"\x02\x00\x0c\x00": "resources.arsc 资源表",
    b"\x43\x55\x53\x54": "CUST 自定义模型",
    b"\x56\x4d\x4f\x46": "VMOF 体素模型",
    b"\x6b\x74\x78": "KTX 纹理",
    b"XML": "XML 文本",
    b"{\"": "JSON 文本",
}

# 已经产出还原目录的扩展名, 值为产物位置
EXPORTED = {
    ".lua": client_posix("lua"),
    ".fcm": client_posix("decoded", "flatbuffer"),
    ".bp": client_posix("decoded", "flatbuffer"),
    ".cmt": client_posix("decoded", "flatbuffer"),
    ".fb": client_posix("decoded", "flatbuffer"),
    ".csv": client_posix("data"),
    ".ktx": client_posix("media", "ktx"),
    ".ogg": client_posix("media", "ogg"),
    ".omod": client_posix("media", "omod") + " 与 " + client_posix("decoded", "blocks"),
    ".cm": client_posix("decoded", "custommodel"),
    ".glsl": client_posix("decoded", "shader"),
    ".essl": client_posix("decoded", "shader"),
    ".dex": client_posix("decoded", "dex"),
    ".so": client_posix("engine") + " 符号表",
    ".xml": client_posix("decoded", "axml") + " 与 " + client_posix("data", "xml"),
    ".arsc": client_posix("decoded", "res"),
}

# 扩展名层面的已记载族, 与魔数无关 (魔数随内容变化)
DOCUMENTED_EXT = {
    ".r": "世界区块存档, 载荷为 LZMA1 加 FlatBuffers",
    ".fcm": "FlatBuffers 自定义模型",
    ".bp": "FlatBuffers 蓝图",
    ".data": "serverlist, 已解出为 XML 并写入 client/android/src/decoded/config/serverlist",
    ".meta": "metalib 定义库, 已解密到 client/android/src/protos/decoded",
    ".dat": "索引与缓存, 已记载 (md5filesdata 与 shadercache)",
    ".key": "shadercache 索引键, 已记载",
    ".so": "ELF 动态库, 符号表已导出到 client/android/src/engine",
    ".sec": "伪装成 .sec 的 dex, 已还原到 client/android/src/decoded/dex",
    ".omod": "命名区块容器, 块级清单已导出",
    ".emo": "命名区块容器, 块级清单已导出",
    ".ent": "命名区块容器, 块级清单已导出",
    ".otex": "命名区块容器, 块级清单已导出",
    ".oanim": "命名区块容器, 块级清单已导出",
    ".vox": "MagicaVoxel 体素, 已记载",
    ".vmo": "VMOF 体素模型, 已记载",
    ".r119085": "omod 模型增量, 已记载",
    ".r119179": "omod 模型增量, 已记载",
    ".essl": "着色器源码, 已导出到 client/android/src/decoded/shader",
    ".ref": "UI 纹理登记表, 已导出到 client/android/src/decoded/index",
    ".cmt": "FlatBuffers 自定义动作",
    ".fb": "FlatBuffers 世界描述",
    ".lf": "Lua 字节码或清单",
    ".ttf": "TrueType 字体",
    ".rsa": "APK 签名块",
    ".sf": "APK 签名清单",
    ".gz": "gzip 压缩",
    ".exe": "PE 可执行文件",
    ".pro": "ProGuard 配置文本",
    ".kotlin_module": "Kotlin 模块元数据",
    ".html": "HTML 文本",
    ".out": "令牌或签名短串",
    ".cache": "缓存文件",
}

# 按文件名判定的已记载项, 扩展名为空或不便归类时使用
KNOWN_NAME = {
    "tencent_stub": "乐固加固入口占位",
    "0OO00l111l1l": "乐固加密 dex, 静态不可解",
    "tosversion": "版本短串, 静态不可解",
    "makefile": "构建脚本明文",
    "NOTICE": "许可证声明文本",
    "yaqsdkcookie": "SDK cookie 短串",
}

# 判定为可直接读取的文本或媒体扩展名
READABLE_EXT = frozenset((".png", ".jpg", ".jpeg", ".webp", ".gif", ".svg", ".mp3",
                          ".wav", ".txt", ".json", ".obj", ".mtl", ".ini", ".cfg",
                          ".md", ".proto", ".frag", ".vert", ".hlsl", ".atlas",
                          ".material", ".program", ".compositor", ".fontdef",
                          ".particle", ".overlay", ".toc", ".version", ".java", ".mf", ".html",
                          ".htm", ".css", ".js", ".sh", ".bat", ".py", ".cs"))


def classify(head, ext, name=""):
    """给出该组的可读性与产物位置。"""
    if name in KNOWN_NAME:
        return KNOWN_NAME[name], "格式已记录"
    for prefix, desc in KNOWN_MAGIC.items():
        if head.startswith(prefix):
            where = EXPORTED.get(ext, "")
            return desc, ("已导出到 " + where) if where else "格式已记录"
    if ext in READABLE_EXT:
        return "标准格式", "可直接读取"
    if ext in DOCUMENTED_EXT:
        return DOCUMENTED_EXT[ext], "格式已记录"
    where = EXPORTED.get(ext, "")
    if where:
        return "已还原", "已导出到 " + where
    return "未识别", "需补文档或导出"


def doc_corpus(root="docs"):
    """拼接全部文档正文, 用于核对「格式已记录」是否真有文档落点。"""
    texts = []
    for base, _dirs, names in os.walk(root):
        for name in names:
            if name.endswith(".md"):
                try:
                    with open(os.path.join(base, name), encoding="utf-8", errors="replace") as fh:
                        texts.append(fh.read())
                except OSError:
                    continue
    for extra in ("README.md", client_path("README.md")):
        if os.path.isfile(extra):
            with open(extra, encoding="utf-8", errors="replace") as fh:
                texts.append(fh.read())
    return "\n".join(texts).lower()


def main(argv=None):
    ap = argparse.ArgumentParser(description="盘点客户端资源树的格式覆盖度")
    ap.add_argument("--out", default=OUT_DIR)
    args = ap.parse_args(argv)
    corpus = doc_corpus()

    groups = collections.defaultdict(lambda: {"count": 0, "bytes": 0, "sample": ""})
    for root, dirs, files in os.walk(SRC_ROOT):
        # 盘点产物自身会随每次运行改变大小, 纳入统计会让结果永不幂等, 因此跳过
        dirs[:] = [d for d in dirs
                   if os.path.join(root, d) != os.path.normpath(OUT_DIR)]
        for name in files:
            path = os.path.join(root, name)
            try:
                size = os.path.getsize(path)
                with open(path, "rb") as fh:
                    head = fh.read(8)
            except OSError:
                continue
            ext = os.path.splitext(name)[1].lower()
            key = (ext, head[:4])
            g = groups[key]
            g["count"] += 1
            g["bytes"] += size
            if not g["sample"]:
                g["sample"] = os.path.relpath(path).replace(os.sep, "/")

    rows = []
    for (ext, magic), g in sorted(groups.items(), key=lambda kv: -kv[1]["count"]):
        desc, status = classify(magic, ext, os.path.basename(g["sample"]))
        # 白名单只说明「我们认领了这个格式」, 这里再核对文档是否真有落点,
        # 避免「格式已记录」变成自证; 文档里查不到扩展名的组标缺, 由调用者决定是否补写。
        rows.append({
            "ext": ext or "(无)",
            "magic": magic.hex(" "),
            "count": g["count"],
            "bytes": g["bytes"],
            "format": desc,
            "status": status,
            "doc": "有" if (ext and ext in corpus)
            or (not ext and os.path.basename(g["sample"]).lower() in corpus) else "缺",
            "sample": g["sample"],
        })

    os.makedirs(args.out, exist_ok=True)
    dest = os.path.join(args.out, "format_groups.csv")
    with open(dest, "w", encoding="utf-8", newline="") as fh:
        w = csv.DictWriter(fh, fieldnames=("ext", "magic", "count", "bytes",
                                           "format", "status", "doc", "sample"))
        w.writeheader()
        w.writerows(rows)

    total_files = sum(r["count"] for r in rows)
    pending = [r for r in rows if r["status"] == "需补文档或导出"]
    print("资源树文件 %d 个, 分成 %d 组" % (total_files, len(rows)))
    print("待处理组 %d 个, 涉及文件 %d 个" % (len(pending), sum(r["count"] for r in pending)))
    nodoc = [r for r in rows if r["doc"] == "缺"]
    print("文档未提扩展名的组 %d 个, 涉及文件 %d 个" % (len(nodoc), sum(r["count"] for r in nodoc)))
    print()
    if pending:
        print("%-14s %-14s %7s %10s  %s" % ("扩展名", "魔数", "文件数", "字节", "样例"))
        for r in pending[:20]:
            print("%-14s %-14s %7d %10d  %s" % (r["ext"], r["magic"] or "(空)", r["count"],
                                                 r["bytes"], r["sample"][:52]))
    print()
    print("产物: %s" % dest)
    return 0


if __name__ == "__main__":
    sys.exit(main())
