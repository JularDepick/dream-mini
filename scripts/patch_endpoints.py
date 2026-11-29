# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— 要按 lua 与 serverlist 的加密格式改写, 复用 decrypt_assets 的编解码。
"""构建时注入客户端服务端地址。

产物内不保留任何可在运行时修改的服务端配置文件: 地址在构造改造树时写进
加密资源(lua 与 serverlist)与明文配置(dnsconfig.ini), 之后随包固化。

替换规则:
  1. 官方域名后缀(见 endpoints.json)与官方 IP 全部替换为配置里的 host;
  2. 端口默认保持不变, 由部署侧端口映射或 adb reverse 转发到本服务;
  3. 明文配置里的 DNS 接入点同样指向自己的 host。
"""
from __future__ import annotations

import argparse
import glob
import json
import os
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))

import decrypt_serverlist as ds  # noqa: E402
import patch_client as pc  # noqa: E402

if hasattr(sys.stdout, "reconfigure"):
    sys.stdout.reconfigure(encoding="utf-8", errors="replace")

CONFIG_PATH = os.path.join(os.path.dirname(os.path.abspath(__file__)), "endpoints.json")

SERVERLIST_GLOB = os.path.join("assets", "serverlist*.data")
LUA_GLOBS = (os.path.join("assets", "**", "*.lua"),)
# 除 lua 外还要覆盖的明文文本载体: 词条表/界面描述/隐私政策/构建脚本
TEXT_GLOBS = (
    os.path.join("assets", "**", "*.csv"),
    os.path.join("assets", "**", "*.xml"),
    os.path.join("assets", "**", "*.html"),
    os.path.join("assets", "**", "*.json"),
    os.path.join("assets", "**", "*.txt"),
    os.path.join("assets", "**", "*.cfg"),
    os.path.join("assets", "luascript", "makefile"),
)
DNS_CONFIG = os.path.join("assets", "dnsconfig.ini")


def atomic_write(path, data):
    """先写临时文件再替换目录项: 改造树里未改动文件是硬链接 src 的 inode,
    直接 truncate 写会连带改坏 src, 因此一律走替换。"""
    tmp = path + ".tmp-endpoints"
    with open(tmp, "wb") as fh:
        fh.write(data)
    os.replace(tmp, path)


def atomic_write_text(path, text):
    atomic_write(path, text.encode("utf-8"))


def load_config(path=CONFIG_PATH):
    """读入地址配置, 校验必填项。"""
    with open(path, encoding="utf-8") as fh:
        cfg = json.load(fh)
    if not cfg.get("host"):
        raise SystemExit("endpoints.json 缺少 host")
    for key in ("official_host_suffixes", "official_ips"):
        if not cfg.get(key):
            raise SystemExit("endpoints.json 缺少 %s" % key)
    return cfg


def build_pattern(cfg):
    """把域名后缀与 IP 列表编成一条正则: 匹配完整主机名, 含裸后缀与下划线标签。

    旧版要求至少一级子域且标签不含下划线, 因此 report_pic.mini1.cn 与裸 mini1.cn 都漏匹配。
    这里把子域部分改成可重复零次, 标签字符集补上下划线。
    """
    hosts = "|".join(re.escape(s) for s in cfg["official_host_suffixes"])
    ips = "|".join(re.escape(s) for s in cfg["official_ips"])
    # 尾部负向前瞻不能包含点: 句末的 "GM@mini1.cn." 会被 . 挡住而漏替换
    return re.compile(
        r"(?<![\w.-])(?:[A-Za-z0-9_-]+\.)*(?:%s)(?![A-Za-z0-9_-])|(?<![\d.])(?:%s)(?![\d.])"
        % (hosts, ips))


def rewrite_text(text, cfg, pattern):
    """替换文本里的官方主机, 返回 (新文本, 命中数)。"""
    host = cfg["host"]
    count = len(pattern.findall(text))
    if count == 0:
        return text, 0
    return pattern.sub(host, text), count


def rewrite_lua_bytes(data, cfg, pattern):
    """解密 lua 明文字节后替换, 再加密回 EncA。"""
    plain = pc.dec_a(data) if pc.is_enc_a(data) else data
    text = plain.decode("utf-8")
    new_text, count = rewrite_text(text, cfg, pattern)
    if count == 0:
        return data, 0
    return pc.enc_a(new_text.encode("utf-8")), count


def rewrite_serverlist_bytes(data, cfg, pattern):
    """serverlist 是 8 字节分组 ECB 密文, 解密改文本后按 8 字节补齐再加密。"""
    cipher = ds.MiniDes(ds.KEY_TEXT)
    plain = cipher.run(data, decrypt=False)
    text = plain.decode("utf-8")
    new_text, count = rewrite_text(text, cfg, pattern)
    if count == 0:
        return data, 0
    raw = new_text.encode("utf-8")
    tail = ds.payload(new_text.encode("utf-8")).rstrip()
    pad = (-len(raw)) % 8
    return cipher.run(raw + b"\x00" * pad, decrypt=True), count


def iter_lua_files(tree_root):
    for pattern in LUA_GLOBS:
        for path in glob.glob(os.path.join(tree_root, pattern), recursive=True):
            yield path


def iter_text_files(tree_root):
    """除 lua 外的明文文本载体, 去重后逐一路径。"""
    seen = set()
    for pattern in TEXT_GLOBS:
        for path in glob.glob(os.path.join(tree_root, pattern), recursive=True):
            if path in seen or not os.path.isfile(path):
                continue
            seen.add(path)
            yield path


def run(tree_root, cfg, dry_run=False):
    """在改造树上执行地址注入, 返回统计与改写后的明文。"""
    pattern = build_pattern(cfg)
    stats = {"lua_files": 0, "lua_hits": 0, "serverlist_files": 0,
             "serverlist_hits": 0, "dns": 0, "residual": [], "modified": {}}

    for path in iter_lua_files(tree_root):
        with open(path, "rb") as fh:
            data = fh.read()
        try:
            new_data, count = rewrite_lua_bytes(data, cfg, pattern)
        except UnicodeDecodeError:
            continue
        if count:
            stats["lua_files"] += 1
            stats["lua_hits"] += count
            text = (pc.dec_a(new_data) if pc.is_enc_a(new_data) else new_data).decode("utf-8")
            rel_key = os.path.relpath(path, os.path.join(tree_root, "assets")).replace(os.sep, "/")
            stats["modified"][rel_key] = text.encode("utf-8")
            if not dry_run:
                atomic_write(path, new_data)

    for path in glob.glob(os.path.join(tree_root, SERVERLIST_GLOB)):
        with open(path, "rb") as fh:
            data = fh.read()
        new_data, count = rewrite_serverlist_bytes(data, cfg, pattern)
        if count:
            stats["serverlist_files"] += 1
            stats["serverlist_hits"] += count
            if not dry_run:
                atomic_write(path, new_data)

    stats["text_files"] = 0
    stats["text_hits"] = 0
    for path in iter_text_files(tree_root):
        try:
            with open(path, encoding="utf-8", errors="replace") as fh:
                text = fh.read()
        except OSError:
            continue
        new_text, count = rewrite_text(text, cfg, pattern)
        if count:
            stats["text_files"] += 1
            stats["text_hits"] += count
            if not dry_run:
                atomic_write_text(path, new_text)

    dns_path = os.path.join(tree_root, DNS_CONFIG)
    if os.path.isfile(dns_path):
        with open(dns_path, encoding="utf-8", errors="replace") as fh:
            text = fh.read()
        new_text, count = rewrite_text(text, cfg, pattern)
        if count:
            stats["dns"] = count
            if not dry_run:
                atomic_write_text(dns_path, new_text)

    stats["residual"] = scan_residual(tree_root, cfg, pattern)
    return stats


def literal_hits(text, cfg):
    """用独立字面量表判定残留, 不复用改写正则, 避免自检假阴性。"""
    found = set()
    for needle in list(cfg["official_host_suffixes"]) + list(cfg["official_ips"]):
        if needle in text:
            found.add(needle)
    return found


def scan_residual(tree_root, cfg, pattern):
    """复查改造树里是否还有官方主机(解密后再查), 返回残留清单。

    判定不用 pattern, 而是逐个字面量做子串包含, 这样改写与自检不会同源同错。
    """
    residual = []
    for path in iter_lua_files(tree_root):
        with open(path, "rb") as fh:
            data = fh.read()
        plain = pc.dec_a(data) if pc.is_enc_a(data) else data
        try:
            text = plain.decode("utf-8")
        except UnicodeDecodeError:
            continue
        hits = literal_hits(text, cfg)
        if hits:
            residual.append((os.path.relpath(path, tree_root), sorted(hits)))
    for path in iter_text_files(tree_root):
        try:
            with open(path, encoding="utf-8", errors="replace") as fh:
                hits = literal_hits(fh.read(), cfg)
        except OSError:
            continue
        if hits:
            residual.append((os.path.relpath(path, tree_root), sorted(hits)))
    for path in glob.glob(os.path.join(tree_root, SERVERLIST_GLOB)):
        with open(path, "rb") as fh:
            plain = ds.MiniDes(ds.KEY_TEXT).run(fh.read(), decrypt=False)
        hits = literal_hits(plain.decode("utf-8", "replace"), cfg)
        if hits:
            residual.append((os.path.relpath(path, tree_root), sorted(hits)))
    dns_path = os.path.join(tree_root, DNS_CONFIG)
    if os.path.isfile(dns_path):
        with open(dns_path, encoding="utf-8", errors="replace") as fh:
            hits = literal_hits(fh.read(), cfg)
        if hits:
            residual.append((DNS_CONFIG, sorted(hits)))
    return residual


def collect_ports(tree_root, cfg):
    """统计改造树里出现的服务端口, 供部署侧做端口映射。"""
    pattern = re.compile(r"://%s:(\d+)" % re.escape(cfg["host"]))
    ports = {}
    for path in iter_lua_files(tree_root):
        with open(path, "rb") as fh:
            data = fh.read()
        plain = pc.dec_a(data) if pc.is_enc_a(data) else data
        for port in pattern.findall(plain.decode("utf-8", "replace")):
            ports[port] = ports.get(port, 0) + 1
    return ports


def main(argv=None):
    ap = argparse.ArgumentParser(description="构建时注入服务端地址")
    ap.add_argument("--tree", default=os.path.join("temp", "build", "client_tree"))
    ap.add_argument("--config", default=CONFIG_PATH)
    ap.add_argument("--dry-run", action="store_true")
    ap.add_argument("--ports", action="store_true", help="只统计端口")
    args = ap.parse_args(argv)

    cfg = load_config(args.config)
    print("注入地址: %s" % cfg["host"])
    if args.ports:
        for port, count in sorted(collect_ports(args.tree, cfg).items(), key=lambda kv: -kv[1]):
            print("  %s 出现 %d 次" % (port, count))
        return 0

    stats = run(args.tree, cfg, args.dry_run)
    print("lua: %d 个文件, %d 处" % (stats["lua_files"], stats["lua_hits"]))
    print("serverlist: %d 个文件, %d 处" % (stats["serverlist_files"], stats["serverlist_hits"]))
    print("dnsconfig: %d 处" % stats["dns"])
    if stats["residual"]:
        print("残留官方主机:", file=sys.stderr)
        for rel, hits in stats["residual"][:10]:
            print("  %s %s" % (rel, hits), file=sys.stderr)
        return 1
    print("残留复查: 0")
    return 0


if __name__ == "__main__":
    sys.exit(main())
