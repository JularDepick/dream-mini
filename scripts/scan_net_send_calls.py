# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— 要解码 Thumb 的 BL 指令并归属到调用者函数。
"""扫描 libAppPlayJNI 镜像里 GameNetManager 全部发送函数的直接 BL 调用点, 并归属到调用者函数。

背景: 早期一轮用错误的 Thumb BL 立即数拼接公式扫描, 只发现 8 个调用点, 得出
「业务层不经 GameNetManager 发送」的误判。正确公式 (ARM ABI Thumb BL T1):
    imm32 = S:I1:I2:imm10:imm11 (I1 = NOT(J1 EOR S), I2 = NOT(J2 EOR S))
    target = PC + 4 + SignExtend(imm32)
本脚本即按该公式全镜像矢量化扫描, 产物为调用点明细 CSV。

用法: python scripts/scan_net_send_calls.py
产物: temp/data/net_send_callsites.csv
"""
import bisect
import csv
import os
import sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from project_info import client_path  # noqa: E402

if hasattr(sys.stdout, "reconfigure"):
    sys.stdout.reconfigure(encoding="utf-8", errors="replace")

try:
    import numpy as np
except ImportError:
    np = None

IMAGE = os.path.join("temp", "build", "native_image_rx.bin")
OUT = os.path.join("temp", "data", "net_send_callsites.csv")
SYMS = client_path("engine", "symbols_addr.csv")

TARGETS = {
    0x00848EDC: "sendToPartner(int,tagPackData*,int,bool,Reliability,Priority,int)",
    0x00849434: "sendToHost(ePBMsgCode,Message,int,Reliability,Priority)",
    0x00849590: "sendToClient(int,tagPackData*,int,bool,Reliability,Priority,int)",
    0x00849634: "sendToClient(int,ePBMsgCode,Message,int,bool,Reliability,Priority,int)",
    0x008496F4: "sendToClientMulti(int*,int,ePBMsgCode,Message,int,bool,Reliability,Priority,int)",
    0x008497E8: "sendBroadCast(ePBMsgCode,Message,int,bool,Reliability)",
}


def load_funcs():
    funcs = []
    with open(SYSMS if False else SYMS, encoding="utf-8") as f:
        for row in csv.DictReader(f):
            if row["type"] == "FUNC":
                a = int(row["address"], 16) & ~1
                raw = row["size"]
                sz = int(raw, 16) if raw.startswith("0x") else int(raw)
                if a >= 0x1000 and sz > 0:
                    funcs.append((a, a + sz, row["demangled"]))
    funcs.sort()
    return funcs


def decode_callsites():
    buf = open(IMAGE, "rb").read()
    n = len(buf) // 2 * 2
    hh = np.frombuffer(buf[:n], dtype="<u2")
    h1 = hh[:-1].astype(np.uint32)
    h2 = hh[1:].astype(np.uint32)
    m = ((h1 & 0xF800) == 0xF000) & ((h2 & 0xD000) == 0xD000)
    idx = np.nonzero(m)[0]
    a = h1[idx]
    b = h2[idx]
    S = (a >> 10) & 1
    imm10 = a & 0x3FF
    J1 = (b >> 13) & 1
    J2 = (b >> 11) & 1
    I1 = (~(J1 ^ S)) & 1
    I2 = (~(J2 ^ S)) & 1
    imm32 = (S << 24) | (I1 << 23) | (I2 << 22) | (imm10 << 12) | ((b & 0x7FF) << 1)
    off = np.where(imm32 >= (1 << 24), imm32.astype(np.int64) - (1 << 25), imm32.astype(np.int64))
    pc = idx.astype(np.int64) * 2
    tgt = pc + 4 + off
    hits = []
    for i, t in enumerate(tgt):
        t = int(t)
        if t in TARGETS:
            hits.append((int(pc[i]), t))
    hits.sort()
    return hits


def main():
    if np is None:
        raise SystemExit("需要 numpy")
    funcs = load_funcs()
    starts = [x[0] for x in funcs]
    hits = decode_callsites()
    os.makedirs(os.path.dirname(OUT), exist_ok=True)
    with open(OUT, "w", encoding="utf-8", newline="") as fh:
        w = csv.writer(fh)
        w.writerow(["caller_pc", "target", "target_name", "caller_function"])
        for pc, t in hits:
            i = bisect.bisect_right(starts, pc) - 1
            owner = funcs[i][2] if i >= 0 and funcs[i][0] <= pc < funcs[i][1] else "(区间外)"
            w.writerow(["0x%06X" % pc, "0x%06X" % t, TARGETS[t], owner])
    cnt = {}
    for _, t in hits:
        cnt[TARGETS[t]] = cnt.get(TARGETS[t], 0) + 1
    print("调用点合计 %d" % len(hits))
    for k, v in sorted(cnt.items()):
        print("  %4d  %s" % (v, k))
    print("产物: %s" % OUT)
    return 0


if __name__ == "__main__":
    sys.exit(main())
