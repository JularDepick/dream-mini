# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— 需复用 patch_client 的 EncA 编解码与 patch_endpoints 的正则改写, 均为 Python 实现
"""在改造树上执行地址注入并打印统计."""
import json
import os
import sys

sys.path.insert(0, os.path.abspath("scripts"))
import patch_endpoints as pe  # noqa: E402


def main():
    tree = sys.argv[1]
    dry = "--dry-run" in sys.argv
    cfg = json.load(open(pe.CONFIG_PATH, encoding="utf-8"))
    stats = pe.run(tree, cfg, dry_run=dry)
    print("lua 文件 %d, 命中 %d 处" % (stats["lua_files"], stats["lua_hits"]))
    print("文本文件 %d, 命中 %d 处" % (stats.get("text_files", 0), stats.get("text_hits", 0)))
    print("serverlist %d 个, 命中 %d 处" % (stats["serverlist_files"], stats["serverlist_hits"]))
    print("dns 命中 %d 处" % stats["dns"])
    res = stats["residual"]
    print("残留复查: %d 个文件仍有官方地址" % len(res))
    for path, hits in res[:12]:
        print("   %-58s %s" % (path[:58], hires := hits[:4]))
    return 0


if __name__ == "__main__":
    sys.exit(main())
