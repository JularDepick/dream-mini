# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— 要复用 verify_block_lengths.py 的闭式判定与 CSV 读取, 跨脚本复用只在本侧成立。
"""核对文档里引用的产物数量与实际产物是否一致。

只做机械比对: 声明值写在下表, 实际值由读取产物得到。
读取 CSV 一律用 csv 模块而非按行数, 因为部分字段内含换行, 按行数会多计。
非 CSV 来源两项: 块长闭式命中数复用 verify_block_lengths.py 的判定,
文本族文件数按魔数 ff d9 ff d7 扫描整个 client/android/src/。
"""
import contextlib
import csv
import io
import os
import sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from project_info import CLIENT_DIR, client_path  # noqa: E402

if hasattr(sys.stdout, "reconfigure"):
    sys.stdout.reconfigure(encoding="utf-8", errors="replace")


def csv_rows(path):
    if not os.path.isfile(path):
        return None
    with open(path, encoding="utf-8", newline="") as fh:
        return sum(1 for _ in csv.reader(fh)) - 1


def file_lines(path):
    if not os.path.isfile(path):
        return None
    with open(path, encoding="utf-8", errors="replace") as fh:
        return sum(1 for _ in fh)


def closed_form_hits():
    """闭式覆盖块数: 复用 verify_block_lengths.py 的逐族判定, 只取合计数。"""
    here = os.path.dirname(os.path.abspath(__file__))
    if here not in sys.path:
        sys.path.insert(0, here)
    import verify_block_lengths as vbl
    if not os.path.isfile(vbl.BLOCKMAP):
        return None
    rows, by_file = vbl.load()
    with contextlib.redirect_stdout(io.StringIO()):
        return vbl.check_closed_forms(rows, vbl.next_names(by_file))


def text_family_files():
    """文本族文件数: 遍历 client/android/src/, 按首 4 字节魔数 ff d9 ff d7 计数。"""
    magic = bytes.fromhex("ffd9ffd7")
    total = 0
    for root, _dirs, names in os.walk(CLIENT_DIR):
        for name in names:
            try:
                with open(os.path.join(root, name), "rb") as fh:
                    if fh.read(4) == magic:
                        total += 1
            except OSError:
                continue
    return total


# (名称, 声明值, 取数函数, 出处)
CLAIMS = (
    ("块级清单块数", 50672, lambda: csv_rows(client_path("decoded", "blocks", "blockmap.csv")), "docs/coverage.md"),
    ("UI 纹理登记条目", 3930, lambda: csv_rows(client_path("decoded", "index", "uitexture.csv")), "docs/formats/binary.md"),
    ("配置表数量", 618, lambda: csv_rows(client_path("decoded", "data", "tables.csv")), "docs/gameplay/data-tables.md"),
    ("配置字段数", 3610, lambda: csv_rows(client_path("decoded", "data", "columns.csv")), "docs/gameplay/data-tables.md"),
    ("Lua 脚本数", 1345, lambda: csv_rows(client_path("decoded", "lua", "modules.csv")), "docs/gameplay/lua-layer.md"),
    ("Lua 绑定类数", 123, lambda: csv_rows(client_path("decoded", "lua", "bindings.csv")), "docs/gameplay/lua-layer.md"),
    ("Lua 类定义数", 171, lambda: csv_rows(client_path("decoded", "lua", "class_defs.csv")), "docs/gameplay/lua-layer.md"),
    ("耦合边数", 2590, lambda: csv_rows(client_path("engine", "coupling.csv")), "docs/engine/architecture.md"),
    ("容器枚举映射数", 34, lambda: csv_rows(client_path("decoded", "blocks", "container_union.csv")), "docs/formats/binary.md"),
    ("着色器程序数", 25, lambda: csv_rows(client_path("decoded", "shader", "oglescache_programs.csv")), "docs/formats/binary.md"),
    ("着色器条目数", 520, lambda: csv_rows(client_path("decoded", "shader", "oglescache_items.csv")), "docs/formats/binary.md"),
    ("着色器属性数", 6600, lambda: csv_rows(client_path("decoded", "shader", "oglescache_props.csv")), "docs/formats/binary.md"),
    ("metalib 定义数", 867, lambda: csv_rows(client_path("decoded", "proto", "metalib_defs.csv")), "docs/api/metalib.md"),
    ("metalib 字段数", 3715, lambda: csv_rows(client_path("decoded", "proto", "metalib_fields.csv")), "docs/api/metalib.md"),
    ("proto 与 metalib 对照组数", 28, lambda: csv_rows(client_path("decoded", "proto", "cross_proto_metalib.csv")), "docs/api/metalib.md"),
    ("资源表记录数", 5362, lambda: csv_rows(client_path("decoded", "res", "resources.csv")), "docs/formats/android-res.md"),
    ("块长闭式命中数", 50634, closed_form_hits, "docs/formats/binary.md"),
    ("文本族文件数", 1967, text_family_files, "docs/formats/encryption.md"),
    ("Java 类数", 17910, lambda: csv_rows(client_path("java", "classes.csv")), "docs/coverage.md"),
)

# 格式覆盖组数 (client/android/src/decoded/inventory/format_groups.csv 的行数) 故意不列入本表:
# 该数随 src 下派生目录的增删单向漂移 (已观测到 372 到 377 到 378 到 379 的变动), 属于易变量而非稳定量,
# 写进 CLAIMS 会使每次新增导出都触发审计不一致; 复核以 scripts/audit_coverage.py 的当次输出为准。


def main():
    ok = 0
    bad = []
    print("%-24s %8s %8s %s" % ("项", "声明", "实际", "出处"))
    for name, want, fn, src in CLAIMS:
        got = fn()
        same = got == want
        ok += 1 if same else 0
        if not same:
            bad.append((name, want, got, src))
        print("%-24s %8s %8s %s%s" % (name, want, got, "一致" if same else "不一致 ", ""))
    print()
    print("一致 %d 项, 不一致 %d 项" % (ok, len(CLAIMS) - ok))
    for name, want, got, src in bad:
        print("   差异: %s 声明 %s 实际 %s (%s)" % (name, want, got, src))
    return 0 if not bad else 1


if __name__ == "__main__":
    sys.exit(main())
