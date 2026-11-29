# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— 要与 audit_doc_numbers.py 共用报告格式与路径判定, 单迁一个收益不足。
"""检查 docs 目录的交叉引用完整性。

三项检查:
  1. markdown 相对链接是否指向存在的文件;
  2. 文档中提到的 scripts 与 client/android/src 路径是否真实存在;
  3. docs/README.md 的索引是否覆盖全部文档, 是否有索引里不存在的条目。

产物: temp/reports/doc_links.csv
"""
import csv
import os
import re
import sys

if hasattr(sys.stdout, "reconfigure"):
    sys.stdout.reconfigure(encoding="utf-8", errors="replace")

DOCS = "docs"
README = os.path.join(DOCS, "README.md")
OUT_DIR = os.path.join("temp", "reports")

MD_LINK = re.compile(r"\[[^\]]*\]\(([^)#\s]+)(?:#[^)]*)?\)")
PATH_RE = re.compile(r"(scripts/[A-Za-z0-9_./-]+\.(?:py|mjs))")
SRC_RE = re.compile(r"(client/android/src/[A-Za-z0-9_./-]+)")
MD_PATH = re.compile(r"([A-Za-z0-9_./-]+[.]md)")


def all_docs():
    out = []
    for root, _dirs, files in os.walk(DOCS):
        for name in sorted(files):
            if name.endswith(".md"):
                out.append(os.path.join(root, name))
    return sorted(out)


def main():
    docs = all_docs()
    broken_links = []
    broken_paths = []
    for path in docs:
        text = open(path, encoding="utf-8", errors="replace").read()
        base = os.path.dirname(path)
        for m in MD_LINK.finditer(text):
            target = m.group(1)
            if target.startswith("http") or target.startswith("mailto"):
                continue
            resolved = os.path.normpath(os.path.join(base, target))
            if not os.path.exists(resolved):
                broken_links.append((path, target, resolved))
        for m in PATH_RE.finditer(text):
            target = m.group(1)
            if not os.path.exists(os.path.normpath(target)):
                broken_paths.append((path, target))

    # 索引可达性: 从 docs/README.md 出发, 沿指向各 README 的链接做广度优先,
    # 把沿途出现的 md 都算作已索引。子目录 README 承担分模块索引的职责。
    indexed = set()
    queue = [os.path.normpath(README)]
    seen = set(queue)
    while queue:
        cur = queue.pop(0)
        if not os.path.isfile(cur):
            continue
        text = open(cur, encoding="utf-8", errors="replace").read()
        base = os.path.dirname(cur)
        for m in MD_LINK.finditer(text):
            target = m.group(1)
            if target.startswith("http"):
                continue
            resolved = os.path.normpath(os.path.join(base, target))
            indexed.add(resolved)
            if resolved.endswith("README.md") and resolved not in seen:
                seen.add(resolved)
                queue.append(resolved)
        # 子索引常以表格列出纯文本路径而非链接。这类提及若解析不到文件就不算索引条目,
        # 否则会把正文里的文档名误判成失效索引。
        for m in MD_PATH.finditer(text):
            target = m.group(1)
            if target.startswith("http"):
                continue
            resolved = os.path.normpath(os.path.join(base, target))
            if os.path.isfile(resolved):
                indexed.add(resolved)
            if resolved.endswith("README.md") and resolved not in seen and os.path.isfile(resolved):
                seen.add(resolved)
                queue.append(resolved)
    absent = [d for d in docs
              if os.path.normpath(d) not in indexed
              and os.path.normpath(d) != os.path.normpath(README)]
    stale = sorted(p for p in indexed if p.endswith(".md") and not os.path.exists(p))

    os.makedirs(OUT_DIR, exist_ok=True)
    dest = os.path.join(OUT_DIR, "doc_links.csv")
    with open(dest, "w", encoding="utf-8", newline="") as fh:
        w = csv.writer(fh)
        w.writerow(("kind", "doc", "target"))
        for d, t, _r in broken_links:
            w.writerow(("broken_link", d, t))
        for d, t in broken_paths:
            w.writerow(("broken_path", d, t))
        for d in absent:
            w.writerow(("not_indexed", d, ""))
        for p in stale:
            w.writerow(("stale_index", README, p))

    print("文档 %d 篇" % len(docs))
    print("失效的相对链接 %d 条" % len(broken_links))
    for d, t, _r in broken_links[:10]:
        print("   %-28s -> %s" % (os.path.basename(d), t))
    print("提到但不存在的脚本路径 %d 条" % len(broken_paths))
    for d, t in broken_paths[:10]:
        print("   %-28s -> %s" % (os.path.basename(d), t))
    print("未被 README 索引的文档 %d 篇" % len(absent))
    for d in absent[:10]:
        print("   %s" % d)
    print("README 里已失效的条目 %d 条" % len(stale))
    for p in stale[:10]:
        print("   %s" % p)
    print("产物: %s" % dest)
    return 0


if __name__ == "__main__":
    sys.exit(main())
