# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— 需要复用 extract_native_image 的 LZ 解压与 ELF 布局解析。
"""把解压后的明文代码镜像塞回 libAppPlayJNI.so, 让库可以脱离加固壳独立加载.

做法:
  1. 复用 extract_native_image 的解压链, 得到覆盖整个 RX 段的明文镜像;
  2. 镜像放在文件偏移 0 (该段 p_vaddr 与 p_offset 都从 0 起), 段长按镜像长度更新;
  3. 其余段的内容原样搬到镜像之后, 只改各自的 p_offset, 虚拟地址保持不变;
  4. 非 LOAD 段(动态段, EXIDX 等)按虚拟地址落点换算新的文件偏移;
  5. 节头表清零, 运行期不需要.
"""
from __future__ import annotations

import argparse
import os
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))

import extract_native_image as eni  # noqa: E402

PT_LOAD = 1
PT_DYNAMIC = 2
PT_INTERP = 3
PT_GNU_EH_FRAME = 0x6474E550
PT_ARM_EXIDX = 0x70000001
PAGE = 0x1000


def align(value, page=PAGE):
    """向上对齐到页边界。"""
    return (value + page - 1) // page * page


def read_phdrs(data):
    """读出 ELF32 的程序头表。"""
    e_phoff, = struct.unpack_from("<I", data, 0x1C)
    e_phentsize, e_phnum = struct.unpack_from("<HH", data, 0x2A)
    out = []
    for i in range(e_phnum):
        off = e_phoff + i * e_phentsize
        p_type, p_offset, p_vaddr, p_paddr, p_filesz, p_memsz, p_flags, p_align = \
            struct.unpack_from("<IIIIIIII", data, off)
        out.append({"index": i, "type": p_type, "offset": p_offset, "vaddr": p_vaddr,
                    "paddr": p_paddr, "filesz": p_filesz, "memsz": p_memsz,
                    "flags": p_flags, "align": p_align, "hdr_off": off})
    return out


def vaddr_to_offset(segments, vaddr, size=1):
    """按段表把虚拟地址换算成新文件里的偏移。"""
    for seg in segments:
        if seg.get("p_file_offset") is None:
            continue
        filesz = seg.get("new_filesz", seg.get("filesz"))
        if seg["vaddr"] <= vaddr and vaddr + size <= seg["vaddr"] + filesz:
            return seg["p_file_offset"] + (vaddr - seg["vaddr"])
    return None


def build_image(data):
    """复用 extract_native_image 的解压流程, 返回 (镜像字节, 首个 LOAD 段)。"""
    layout = eni.read_elf_layout(data)
    dyn_seg = layout["dynamic"]
    if dyn_seg is None:
        raise SystemExit("找不到 PT_DYNAMIC")
    dyn = eni.read_dynamic_entries(data, dyn_seg)
    init_raw = dyn.get(12)
    if init_raw is None:
        raise SystemExit("动态段缺少 DT_INIT")
    desc_off = (init_raw & ~1) - eni.DESC_BACK_FROM_INIT
    fields = list(struct.unpack_from("<9I", data, desc_off))
    self_addr, chain_off, chain_len, dst_vaddr, dst_len = fields[:5]
    if self_addr != desc_off:
        raise SystemExit("描述块自指校验失败")
    first = [s for s in layout["loads"] if s["vaddr"] == 0][0]
    plain, _records, _stop = eni.unpack_chain(data, chain_off, chain_len)
    print("调试: 解压 %d 字节, 声明 %d 字节, 链offset %#x 长度 %#x"
          % (len(plain), dst_len, chain_off, chain_len))
    if len(plain) != dst_len:
        raise SystemExit("解压长度与声明不符")
    seg_end = first["vaddr"] + first["memsz"]
    if dst_vaddr + len(plain) != seg_end:
        raise SystemExit("解压末尾与段末尾不符")
    image = bytearray(seg_end - first["vaddr"])
    head = min(dst_vaddr, first["filesz"])
    image[0:head] = data[0:head]
    image[dst_vaddr:] = plain
    return bytes(image), first


def repack(data, image, first):
    """生成新的 ELF 字节。"""
    phdrs = read_phdrs(data)
    loads = [p for p in phdrs if p["type"] == PT_LOAD]
    loads.sort(key=lambda p: p["vaddr"])

    # 第一个 LOAD 段直接换成镜像, 其余段依次后移
    out = bytearray(image)
    next_off = align(len(out))
    if len(out) < next_off:
        out += b"\x00" * (next_off - len(out))

    def place(current_len, vaddr):
        """算出满足 p_vaddr 与 p_offset 同余要求的新文件偏移。"""
        skew = vaddr % PAGE
        off = align(max(current_len - skew, 0)) + skew
        while off < current_len:
            off += PAGE
        return off

    for seg in loads:
        if seg["vaddr"] == first["vaddr"] and seg["offset"] == first["offset"]:
            seg["p_file_offset"] = 0
            seg["new_filesz"] = len(image)
            seg["new_memsz"] = len(image)
            continue
        body = data[seg["offset"]:seg["offset"] + seg["filesz"]]
        off = place(len(out), seg["vaddr"])
        if len(out) < off:
            out += b"\x00" * (off - len(out))
        seg["p_file_offset"] = off
        seg["new_filesz"] = len(body)
        seg["new_memsz"] = seg["memsz"]
        out += body
        next_off = align(len(out))

    # 非 LOAD 段: 按虚拟地址换算偏移
    for seg in phdrs:
        if seg["type"] == PT_LOAD:
            continue
        seg["p_file_offset"] = vaddr_to_offset(loads, seg["vaddr"], seg["filesz"])
        seg["new_filesz"] = seg["filesz"]
        seg["new_memsz"] = seg["memsz"]

    # 回写程序头: 镜像开头已包含原始头内容, 这里按新布局重写
    for seg in phdrs:
        if seg["p_file_offset"] is None:
            continue
        off = seg["hdr_off"]
        struct.pack_into("<IIIIIIII", out, off,
                         seg["type"], seg["p_file_offset"], seg["vaddr"], seg["paddr"],
                         seg["new_filesz"], seg["new_memsz"], seg["flags"], seg["align"])

    # 节头表: 旧表偏移已失效; Android 的 dlopen 会校验 e_shstrndx 指向的必须是
    # 合法的字符串表节, 因此重建一张最小的表: NULL 节加一节 .shstrtab.
    e_shentsize = 0x28
    # 名字表: NULL 之后的偏移依次是 .dynamic, .dynstr, .shstrtab
    shstr = b"\x00.dynstr\x00.dynamic\x00.shstrtab\x00"
    shstr_off = align(len(out))
    if len(out) < shstr_off:
        out += b"\x00" * (shstr_off - len(out))
    out += shstr
    table_off = align(len(out))
    if len(out) < table_off:
        out += b"\x00" * (table_off - len(out))
    null_shdr = b"\x00" * e_shentsize
    # .dynamic 段被链接器按节头查找, 所以必须给一条 SHT_DYNAMIC 节
    dyn_seg = None
    for seg in phdrs:
        if seg["type"] == PT_DYNAMIC and seg["p_file_offset"] is not None:
            dyn_seg = seg
            break
    if dyn_seg is None:
        raise SystemExit("找不到可用的 PT_DYNAMIC")
    # .dynamic 的 sh_link 必须指向 SHT_STRTAB 的 .dynstr
    layout = eni.read_elf_layout(data)
    dyn_entries = eni.read_dynamic_entries(data, layout["dynamic"])
    strtab_vaddr = dyn_entries.get(5)
    strtab_size = dyn_entries.get(10)
    if strtab_vaddr is None or strtab_size is None:
        raise SystemExit("动态段缺少 DT_STRTAB 或 DT_STRSZ")
    dynstr_off = vaddr_to_offset(phdrs, strtab_vaddr, strtab_size)
    if dynstr_off is None:
        raise SystemExit("DT_STRTAB 落在已知段之外")
    # 顺序与标志对齐原库: [0]NULL [1].dynstr(SHF_ALLOC) [2].dynamic(WRITE|ALLOC, link=1) [3].shstrtab
    dynstr_shdr = struct.pack("<IIIIIIIIII", 1, 3, 0x2, strtab_vaddr,
                              dynstr_off, strtab_size, 0, 0, 1, 0)
    dyn_shdr = struct.pack("<IIIIIIIIII", 9, 6, 0x3, dyn_seg["vaddr"],
                           dyn_seg["p_file_offset"], dyn_seg["new_filesz"], 1, 0, 4, 8)
    strtab_shdr = struct.pack("<IIIIIIIIII", 17, 3, 0, 0, shstr_off, len(shstr), 0, 0, 1, 0)
    out += null_shdr + dynstr_shdr + dyn_shdr + strtab_shdr
    struct.pack_into("<I", out, 0x20, table_off)
    struct.pack_into("<H", out, 0x2E, e_shentsize)
    struct.pack_into("<H", out, 0x30, 4)
    struct.pack_into("<H", out, 0x32, 3)
    return bytes(out), phdrs


def main(argv=None):
    ap = argparse.ArgumentParser(description="把明文代码镜像塞回主库")
    ap.add_argument("--src", default=eni.TARGET_LIB)
    ap.add_argument("--out", default=os.path.join("temp", "build", "libAppPlayJNI_noshell.so"))
    ap.add_argument("--truncate", default=None,
                    help="把首个段截断到指定字节数(十六进制), 用于定位装载上限")
    ap.add_argument("--clamp-filesz", action="store_true",
                    help="把首个段的 filesz 恢复成原库的值, 只映射文件内那部分")
    ap.add_argument("--noop-chain", action="store_true",
                    help="把描述块的解压链长度置 0, 让库自带的解压桩变成空操作")
    ap.add_argument("--no-aes", action="store_true",
                    help="把镜像里的 ARMv8 加密指令改成 nop, 绕开 houdini 的 AES 缺失")
    ap.add_argument("--no-init", action="store_true",
                    help="清掉 DT_INIT 与 DT_INIT_ARRAY, 用于判断崩溃是否发生在库的构造函数")
    ap.add_argument("--clear-dt-init", action="store_true",
                    help="只清 DT_INIT(乐固解压桩), 保留 DT_INIT_ARRAY(静态构造函数)")
    args = ap.parse_args(argv)

    with open(args.src, "rb") as fh:
        data = fh.read()
    image, first = build_image(data)
    print("镜像 %d 字节, 首段 vaddr %#x memsz %#x filesz %#x"
          % (len(image), first["vaddr"], first["memsz"], first["filesz"]))
    if args.no_aes:
        # houdini 报 "Expected CPU feature AES is not supported", 说明它扫到了 ARMv8 加密指令;
        # 这些指令通常只在宿主支持 AES 的分支里执行, 在模拟器上换成 nop 即可绕开扫描.
        aes_words = {0x4E284800: "AESE", 0x4E285800: "AESD", 0x4E286800: "AESMC", 0x4E287800: "AESIMC"}
        buf = bytearray(image)
        patched = 0
        for i in range(0, len(buf) - 4, 4):
            word = struct.unpack_from("<I", buf, i)[0]
            if (word & 0xFFFFFC00) in aes_words:
                struct.pack_into("<I", buf, i, 0xE320F000)
                patched += 1
        image = bytes(buf)
        print("已把 %d 条 ARMv8 加密指令改成 nop" % patched)
    if args.noop_chain:
        # 描述块位于明文段之前, 文件偏移等于虚拟地址; 第 3 个字是压缩链长度
        layout2 = eni.read_elf_layout(data)
        dyn2 = eni.read_dynamic_entries(data, layout2["dynamic"])
        desc_off = (dyn2[12] & ~1) - eni.DESC_BACK_FROM_INIT
        buf = bytearray(image)
        struct.pack_into("<I", buf, desc_off + 8, 0)
        image = bytes(buf)
        print("已把解压链长度置 0(偏移 %#x)" % (desc_off + 8))
    if args.truncate:
        limit = int(args.truncate, 16)
        if limit < len(image):
            image = image[:limit]
            print("镜像截断到 %#x" % limit)
    packed, phdrs = repack(data, image, first)
    if args.clamp_filesz:
        # 只改首个 LOAD 的 filesz, memsz 保持不变(其余按 bss 处理)
        buf = bytearray(packed)
        e_phoff, = struct.unpack_from("<I", buf, 0x1C)
        e_phentsize, e_phnum = struct.unpack_from("<HH", buf, 0x2A)
        for i in range(e_phnum):
            off = e_phoff + i * e_phentsize
            p_type, = struct.unpack_from("<I", buf, off)
            if p_type != 1:
                continue
            vaddr, = struct.unpack_from("<I", buf, off + 8)
            if vaddr != 0:
                continue
            struct.pack_into("<I", buf, off + 16, first["filesz"])
            print("段 1 filesz 收回到 %#x" % first["filesz"])
            break
        packed = bytes(buf)
    if args.clear_dt_init:
        # 只清 DT_INIT: 桩会去解压已经是明文的数据, 必须停用;
        # 但 DT_INIT_ARRAY 里的静态构造函数仍需执行, 否则引擎全局表为空.
        buf = bytearray(packed)
        dyn = [s for s in phdrs if s["type"] == PT_DYNAMIC and s.get("p_file_offset") is not None][0]
        pos, end = dyn["p_file_offset"], dyn["p_file_offset"] + dyn["new_filesz"]
        cleared = 0
        while pos + 8 <= end:
            tag, = struct.unpack_from("<i", buf, pos)
            if tag == 0:
                break
            if tag == 12:
                struct.pack_into("<I", buf, pos + 4, 0)
                cleared += 1
            pos += 8
        packed = bytes(buf)
        print("只清 DT_INIT: %d 条, DT_INIT_ARRAY 保留" % cleared)
    if args.no_init:
        # 把动态段里的构造函数入口清零: DT_INIT(12) / DT_INIT_ARRAY(25) / DT_INIT_ARRAYSZ(27)
        buf = bytearray(packed)
        dyn = [s for s in phdrs if s["type"] == PT_DYNAMIC and s.get("p_file_offset") is not None][0]
        pos = dyn["p_file_offset"]
        end = pos + dyn["new_filesz"]
        cleared = 0
        while pos + 8 <= end:
            tag, = struct.unpack_from("<i", buf, pos)
            if tag == 0:
                break
            if tag == 12 or (args.no_init and tag in (25, 27)):
                struct.pack_into("<I", buf, pos + 4, 0)
                cleared += 1
            pos += 8
        packed = bytes(buf)
        print("已清空构造函数入口 %d 条" % cleared)
    os.makedirs(os.path.dirname(args.out), exist_ok=True)
    with open(args.out, "wb") as fh:
        fh.write(packed)
    print("输出 %s, %d 字节" % (args.out, len(packed)))
    for seg in phdrs:
        if seg["p_file_offset"] is None:
            continue
        print("  type %#x vaddr %#010x off %#010x filesz %#x -> %#x"
              % (seg["type"], seg["vaddr"], seg["p_file_offset"],
                 seg["filesz"], seg["new_filesz"]))
    return 0


if __name__ == "__main__":
    sys.exit(main())
