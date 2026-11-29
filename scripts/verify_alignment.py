# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— 要逐字段校验 ZIP 结构与未压缩条目对齐。
"""校验 APK 的 ZIP 结构合法性与未压缩条目对齐。

作为验收闸门使用: 结构或对齐不合格时返回非 0 退出码。

用法: python scripts/verify_alignment.py [APK路径]
缺省检查 temp/build/MiniWorld_rebuilt.apk
"""

import argparse
import os
import struct
import sys
import zipfile

sys.stdout.reconfigure(encoding="utf-8")

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import project_info  # noqa: E402

EOCD_SIG = 0x06054B50
ALIGN_DEFAULT = 4
ALIGN_SO = 4096
CENTRAL_FMT = "<IHHHHHHIIIHHHHHII"
LOCAL_FMT = "<IHHHHHIIIHH"


def main(argv=None):
    ap = argparse.ArgumentParser()
    ap.add_argument("apk", nargs="?", default=project_info.REBUILT_APK)
    args = ap.parse_args(argv)

    if not os.path.isfile(args.apk):
        print("找不到 APK: %s" % args.apk)
        print("先执行: python scripts/build_apk.py --out %s" % args.apk)
        return 2

    d = open(args.apk, "rb").read()
    print("文件: %s" % args.apk)
    print("大小: %d 字节" % len(d))

    idx = d.rfind(struct.pack("<I", EOCD_SIG))
    if idx < 0:
        print("未找到 EOCD, 不是合法 ZIP")
        return 1
    (sig, disk, cddisk, n_disk, n_total, cd_size, cd_off, clen) =         struct.unpack_from("<IHHHHIIH", d, idx)
    print("条目数 %d, 中央目录偏移 %d, 大小 %d" % (n_total, cd_off, cd_size))

    problems = []
    if n_disk != n_total:
        problems.append("EOCD 条目计数不一致: %d vs %d" % (n_disk, n_total))
    if cd_off + cd_size != idx:
        problems.append("中央目录结束位置 %d 与实际 EOCD 位置 %d 不符"
                        % (cd_off + cd_size, idx))

    off = cd_off
    misaligned = []
    checked = 0
    so_big = 0
    for _ in range(n_total):
        (csig, cver, nver, flags, method, t, dt, crc, csize, usize,
         nlen, elen, clen2, dstart, iattr, eattr, lho) = struct.unpack_from(CENTRAL_FMT, d, off)
        name = d[off + 46:off + 46 + nlen].decode("utf-8", "replace")
        off += 46 + nlen + elen + clen2
        if csig != 0x02014B50:
            problems.append("中央目录签名错误: %s" % name)
            continue
        (lsig, lver, lflags, lmethod, lt, ldt, lcrc, lcsize, lusize,
         lnlen, lelen) = struct.unpack_from(LOCAL_FMT, d, lho)
        if lsig != 0x04034B50:
            problems.append("本地头签名错误: %s" % name)
            continue
        if lmethod != method:
            problems.append("压缩方式不一致: %s" % name)
        data_off = lho + 30 + lnlen + lelen
        if method == 0:
            checked += 1
            align = ALIGN_SO if name.endswith(".so") else ALIGN_DEFAULT
            if align == ALIGN_SO:
                so_big += 1
            if data_off % align:
                misaligned.append((name, data_off, align, data_off % align))

    print("未压缩条目 %d (其中 .so %d), 对齐不合格 %d" % (checked, so_big, len(misaligned)))
    for m in misaligned[:10]:
        print("   %s 偏移 %d 需 %d 字节对齐, 实际余 %d" % m)
    if misaligned:
        problems.append("对齐不合格 %d 条" % len(misaligned))

    try:
        with zipfile.ZipFile(args.apk) as z:
            bad = z.testzip()
        print("zipfile.testzip: %s" % (bad if bad else "无损坏条目"))
        if bad:
            problems.append("CRC 校验失败: %s" % bad)
    except Exception as e:
        print("zipfile 打开失败: %s" % e)
        problems.append("ZIP 无法解析")

    for target in ("AndroidManifest.xml", "resources.arsc", "classes.dex"):
        off2 = cd_off
        found = False
        for _ in range(n_total):
            (csig, cver, nver, flags, method, t, dt, crc, csize, usize,
             nlen, elen, clen2, dstart, iattr, eattr, lho) = struct.unpack_from(CENTRAL_FMT, d, off2)
            name = d[off2 + 46:off2 + 46 + nlen].decode("utf-8", "replace")
            off2 += 46 + nlen + elen + clen2
            if name == target:
                (lsig, lver, lflags, lmethod, lt, ldt, lcrc, lcsize, lusize,
                 lnlen, lelen) = struct.unpack_from(LOCAL_FMT, d, lho)
                data_off = lho + 30 + lnlen + lelen
                print("  %-22s method=%d 偏移=%d 对齐4余=%d 大小=%d"
                      % (target, method, data_off, data_off % 4, usize))
                found = True
                break
        if not found:
            problems.append("缺少关键条目: %s" % target)

    print()
    if problems:
        print("结论: 不通过")
        for p in problems:
            print("  - %s" % p)
        return 1
    print("结论: 通过")
    return 0


if __name__ == "__main__":
    sys.exit(main())
