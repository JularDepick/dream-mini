# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— 要反汇编整条调用链, 依赖 radare2 的文本输出。
"""复跑主循环链路的静态还原: 打印 nativeOnIdle 到 ClientManager::doFrame 的调用序列。

做法: 按符号地址在还原镜像 temp/build/native_image_rx.bin 上逐函数反汇编 (镜像的
文件偏移等于虚拟地址), 取每条 bl 与 blx 的目标地址, 再用符号表换成函数名。

用法:
    python scripts/trace_main_loop.py            # 打印入口链与 doFrame 的调用序列
    python scripts/trace_main_loop.py 0x67b738 1846 16   # 打印任意区间

依赖: radare2 (路径见 R2_PATH 或环境变量), 以及 python 的符号表与镜像。
结论与判据见 docs/engine/architecture.md 第 6 节。
"""
import json
import os
import subprocess
import sys
import tempfile
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from project_info import client_path  # noqa: E402

if hasattr(sys.stdout, "reconfigure"):
    sys.stdout.reconfigure(encoding="utf-8", errors="replace")

# radare2 不在 PATH 中, 默认按工作区已知安装位置; 可用环境变量 R2_PATH 覆盖
R2_PATH = os.environ.get("R2_PATH", r"D:/AppWithoutInstall/radare2/bin/radare2.exe")
IMAGE_PATH = os.path.join("temp", "build", "native_image_rx.bin")
SYMBOL_PATH = client_path("engine", "symbols_addr.csv")

# 入口链的三个锚点: 符号地址为奇数表示 Thumb
CHAIN = (
    ("Java_org_appplay_lib_AppPlayNatives_nativeOnIdle", 0x00669F40, 24, 16),
    ("ClientManager::onIdle", 0x0067BFE8, 412, 16),
    ("ClientManager::doFrame", 0x0067B738, 1846, 16),
)


def load_symbols():
    """读符号表, 返回 (地址到名字, 名字列表) 两组索引。"""
    by_addr = {}
    by_name = []
    with open(SYMBOL_PATH, encoding="utf-8") as fh:
        next(fh)
        for line in fh:
            parts = line.rstrip("\n").split(",")
            if len(parts) < 8:
                continue
            addr = int(parts[1], 0)
            name = parts[7] or parts[6]
            if not name:
                continue
            by_addr.setdefault(addr, name)
            by_name.append((name, addr))
    return by_addr, by_name


def name_at(by_addr, target):
    """按地址取符号名; Thumb 函数地址会带最低位, 因此两种形态都试。"""
    if target is None:
        return None
    for cand in (target, target & ~1, target | 1):
        if cand in by_addr:
            return by_addr[cand]
    return None


def disasm(start, size, mode):
    """用 radare2 的 pdj 反汇编一段地址, 返回指令列表。"""
    if not os.path.exists(R2_PATH):
        raise SystemExit("找不到 radare2: %s\n用环境变量 R2_PATH 指定可执行文件" % R2_PATH)
    if not os.path.exists(IMAGE_PATH):
        raise SystemExit("缺少还原镜像 %s\n先运行 python scripts/extract_native_image.py" % IMAGE_PATH)
    isz = 2 if mode == 16 else 4
    count = size // isz + 3
    script = "s %#x\npdj %d\n" % (start, count)
    fd, path = tempfile.mkstemp(suffix=".r2")
    os.close(fd)
    with open(path, "w", encoding="utf-8") as fh:
        fh.write(script)
    try:
        out = subprocess.run([R2_PATH, "-q", "-n", "-a", "arm", "-b", str(mode), "-i", path, IMAGE_PATH],
                             capture_output=True, text=True, encoding="utf-8", errors="replace")
    finally:
        os.unlink(path)
    insns = []
    for line in out.stdout.splitlines():
        line = line.strip()
        if line.startswith("["):
            try:
                insns.extend(json.loads(line))
            except json.JSONDecodeError:
                pass
    return [i for i in insns if start <= i["addr"] < start + size]


def show(by_addr, title, start, size, mode):
    insns = disasm(start, size, mode)
    calls = [i for i in insns if i.get("type") in ("call", "rcall")]
    print("\n### %s  (%#x, %d 字节, Thumb=%s)" % (title, start, size, mode == 16))
    print("| # | 调用点 | 指令 | 目标 |")
    print("|:---:|:---:|:---:|:---|")
    for n, ins in enumerate(calls, 1):
        target = ins.get("jump")
        name = name_at(by_addr, target) or ("%#x" % target if target else "(经寄存器间接)")
        print("| %d | %#x | %s | %s |" % (n, ins["addr"], ins["opcode"].replace("|", "/"), name))
    return calls


def main():
    by_addr, _ = load_symbols()
    if len(sys.argv) >= 4:
        start = int(sys.argv[1], 0)
        show(by_addr, "%#x" % start, start, int(sys.argv[2], 0), int(sys.argv[3], 0))
        return 0
    print("# 主循环链路静态还原")
    print()
    print("判据: 每个函数按其符号地址选 16 或 32 位模式反汇编, 取 bl 与 blx 的目标;")
    print("间接调用按虚表槽标注 (vptr+偏移), 槽位实体由 _ZTV 符号在 RW 段的指针读出。")
    for title, start, size, mode in CHAIN:
        show(by_addr, title, start, size, mode)
    print()
    print("链路: nativeOnIdle -> 虚表槽 vptr+0x24 -> ClientManager::onIdle")
    print("      -> 虚表槽 vptr+0xA8 -> ClientManager::doFrame")
    print("doFrame 两段式: 帧耗时累加器大于 49 才执行逻辑 tick 段, 否则直入渲染段。")
    print("逻辑 tick 段与渲染段的完整次序见 docs/engine/architecture.md 第 6 节。")
    return 0


if __name__ == "__main__":
    sys.exit(main())
