# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— 要复用 decrypt_assets 与 rename_package 与 apply_icons 的 Python 接口。
"""以 client/android/src/ 为输入构造客户端改造树, 只对改动文件做实体写入。

设计要点
--------
1. 未改动文件用 os.link 硬链接到改造树, 不复制体积; 链接失败时退回复制。
2. 改动文件一律实体写入, 绝不在硬链接上原地写, 否则会污染 client/android/src/ 原件。
3. 内置 EncA 再加密函数, 与 decrypt_assets.decrypt_text_family 严格互逆:
   8 字节头(魔数 4 字节 + 明文长度 4 字节大端) + zlib 压缩 + 16 字节周期异或。
   zlib 使用 level 6 默认窗口与默认策略, 与包内密文的产出参数一致。
4. 每个编辑点都要求原文精确命中且只命中一次, 否则立即报错退出。

用法
----
    python scripts/patch_client.py                      # 构造改造树并自检
    python scripts/patch_client.py --verify-only        # 只做自检, 不写树
    python scripts/patch_client.py --out temp/build/client_tree
"""

from __future__ import annotations

import argparse
import difflib
import os
import shutil
import sys
import zlib

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from project_info import CLIENT_DIR  # noqa: E402
import decrypt_assets as da  # noqa: E402
import project_info  # noqa: E402
import apply_icons  # noqa: E402
import patch_endpoints  # noqa: E402
import rename_package  # noqa: E402

if hasattr(sys.stdout, "reconfigure"):
    sys.stdout.reconfigure(encoding="utf-8")

# ---------------------------------------------------------------------------
# 全局常量
# ---------------------------------------------------------------------------

DEFAULT_SRC = CLIENT_DIR
DEFAULT_OUT = os.path.join("temp", "build", "client_tree")
DEFAULT_PLAINTEXT = os.path.join("temp", "build", "client_plaintext")
DEFAULT_MANIFEST = os.path.join("temp", "build", "patch_manifest.csv")

# EncA 族: 魔数 4 字节 + 明文长度 4 字节大端, 其后为 zlib 流与 16 字节周期密钥异或
ENC_A_MAGIC = b"\xff\xd9\xff\xd7"

# zlib 参数: 实测 level 6 + 默认窗口 15 + 默认内存级别 8 + 默认策略 才能逐字节复现包内密文
ZLIB_LEVEL = 6

# 明文长度字段的字节序
LEN_ENDIAN = "big"

# 新文件来源目录(相对项目根)
SPEC_DIR = os.path.join("scripts", "client_patch")

# ---------------------------------------------------------------------------
# EncA 编解码
# ---------------------------------------------------------------------------


def enc_a(plain: bytes) -> bytes:
    """EncA 加密: 与 decrypt_text_family 严格互逆。"""
    body = zlib.compress(plain, ZLIB_LEVEL)
    key = da.TEXT_KEY
    xored = bytes(b ^ key[i % 16] for i, b in enumerate(body))
    return ENC_A_MAGIC + len(plain).to_bytes(4, LEN_ENDIAN) + xored


def dec_a(data: bytes) -> bytes:
    """EncA 解密, 复用 decrypt_assets 的实现。"""
    plain, _declared = da.decrypt_text_family(data)
    return plain


def is_enc_a(data: bytes) -> bool:
    return data[:4] == ENC_A_MAGIC


# ---------------------------------------------------------------------------
# 编辑动作定义
# ---------------------------------------------------------------------------

# 每项: file 为相对 assets 的路径, edits 为 (原文, 新文) 列表
PATCHES = [
    {
        "file": "luascript/init.lua",
        "profile": "offline",
        "note": "启动早期读取离线开关, 覆盖 native 单机判定",
        "edits": [
            (
                "        gIsSingleGame = ClientMgr and ClientMgr.isSingleGame and ClientMgr:isSingleGame()\n"
                "        if gIsSingleGame and config then\n",
                "        gIsSingleGame = ClientMgr and ClientMgr.isSingleGame and ClientMgr:isSingleGame()\n"
                "        --离线开关: 用本地常量覆盖 native 的判定结果, 强制进入单机形态\n"
                "        local offline = loadwwwcache('offline_switch')\n"
                "        if offline and offline.enabled == true then\n"
                "            _G.gOfflineSwitch = offline\n"
                "            if offline.force_single_game ~= false then gIsSingleGame = true end\n"
                "            if offline.force_standalone ~= false and config then config.standalone = true end\n"
                "            print('offline switch enabled, gIsSingleGame = ', tostring(gIsSingleGame))\n"
                "        else\n"
                "            print('offline switch not loaded, keep online behaviour')\n"
                "        end\n"
                "        if gIsSingleGame and config then\n",
            )
        ],
    },
    {
        "file": "luascript/container.lua",
        "profile": "offline",
        "note": "会话层心跳在单机形态直接返回, 去掉握手等待",
        "edits": [
            (
                "    heartbeat = function (self)\n"
                "        --{{{\n"
                "        local netstate = ClientMgr and ClientMgr.getNetworkState and ClientMgr:getNetworkState() or 1\n",
                "    heartbeat = function (self)\n"
                "        --{{{\n"
                "        --离线: 单机形态没有会话, 直接返回成功, 避免等待握手超时\n"
                "        if self.container.cfg and self.container.cfg.standalone == true then return ErrorCode.OK end\n"
                "        local netstate = ClientMgr and ClientMgr.getNetworkState and ClientMgr:getNetworkState() or 1\n",
            )
        ],
    },
    {
        "file": "luascript/container.lua",
        "profile": "offline",
        "note": "推送连接在单机形态不置 valid, 让推送循环整体停摆",
        "edits": [
            (
                "    start = function (self)\n"
                "        --{{{\n"
                "        self.token = nil\n"
                "        self.authed = false\n"
                "        if self.valid then return end \n"
                "        self.valid = true\n"
                "        if self.container.cfg.standalone == true then return end \n"
                "        --}}}\n"
                "    end,\n"
                "    heartbeat = function (self, tick)\n",
                "    start = function (self)\n"
                "        --{{{\n"
                "        self.token = nil\n"
                "        self.authed = false\n"
                "        if self.valid then return end \n"
                "        --离线: 单机形态保持 valid 为假, 推送循环与推送网关请求都不再发生\n"
                "        if self.container.cfg.standalone == true then return end \n"
                "        self.valid = true\n"
                "        --}}}\n"
                "    end,\n"
                "    heartbeat = function (self, tick)\n",
            )
        ],
    },
    {
        "file": "luascript/container.lua",
        "profile": "offline",
        "note": "推送连接在单机形态不向网关申请令牌",
        "edits": [
            (
                "    connect = function (self, uin, lburl)\n"
                "        --{{{\n"
                "        local netstate = ClientMgr and ClientMgr.getNetworkState and ClientMgr:getNetworkState() or 1\n",
                "    connect = function (self, uin, lburl)\n"
                "        --{{{\n"
                "        --离线: 单机形态不向推送网关申请令牌\n"
                "        if self.container.cfg and self.container.cfg.standalone == true then return false end\n"
                "        local netstate = ClientMgr and ClientMgr.getNetworkState and ClientMgr:getNetworkState() or 1\n",
            )
        ],
    },
    {
        "file": "luascript/client.lua",
        "profile": "offline",
        "note": "登录入口在单机形态不做会话心跳",
        "edits": [
            (
                "        local conn = self.conn\n"
                "        conn:start()\n"
                "        if not conn.other then conn:heartbeat() end \n"
                "        --当前帐号\n",
                "        local conn = self.conn\n"
                "        conn:start()\n"
                "        --离线: 单机形态不做会话握手, 直接读本地账号数据\n"
                "        if not conn.other and standalone ~= true then conn:heartbeat() end\n"
                "        --当前帐号\n",
            )
        ],
    },
    {
        "file": "luascript/client.lua",
        "profile": "offline",
        "note": "进入游戏跳过各渠道 SDK 票据等待",
        "edits": [
            (
                "    requestEnterGame = function (self)\n"
                "        --{{{\n"
                "        local ApiID = LuaInterface:getApiId()\n",
                "    requestEnterGame = function (self)\n"
                "        --{{{\n"
                "        --离线开关: 跳过各渠道 SDK 票据等待, 直接进入本地登录\n"
                "        local cfg = self.container and self.container.cfg\n"
                "        local offline = _G.gOfflineSwitch\n"
                "        if cfg and cfg.standalone == true and (offline == nil or offline.skip_account_ticket ~= false) then\n"
                "            print('offline requestEnterGame -> local login')\n"
                "            return self:login()\n"
                "        end\n"
                "        local ApiID = LuaInterface:getApiId()\n",
            )
        ],
    },
    {
        "file": "luascript/client.lua",
        "profile": "offline",
        "note": "短信二次验证依赖账号服, 单机形态直接放行",
        "edits": [
            (
                "    safeverify = function(self)\n"
                "        print('self.issafeverify:',self.account.issafeverify)\n",
                "    safeverify = function(self)\n"
                "        --离线: 安全登录验证要账号服下发短信, 单机形态直接放行\n"
                "        local cfg = self.container and self.container.cfg\n"
                "        if cfg and cfg.standalone == true then return ErrorCode.OK end\n"
                "        print('self.issafeverify:',self.account.issafeverify)\n",
            )
        ],
    },
    {
        "file": "luascript/client.lua",
        "profile": "offline",
        "note": "房间服登录在单机形态直接返回失败, 界面据此跳过联机流程",
        "edits": [
            (
                "    -- 检查当前是否单机模式，\n"
                "    check_standalone = function(self)\n",
                "    --离线: 单机形态不登录房间服, 返回失败让调用方放弃联机流程\n"
                "    loginRoomServer = function(self, islan)\n"
                "        local cfg = self.container and self.container.cfg\n"
                "        local offline = _G.gOfflineSwitch\n"
                "        if cfg and cfg.standalone == true and (offline == nil or offline.skip_room_server ~= false) then\n"
                "            print('offline skip loginRoomServer', tostring(islan))\n"
                "            return false\n"
                "        end\n"
                "        return self.origin:loginRoomServer(islan)\n"
                "    end,\n"
                "\n"
                "    -- 检查当前是否单机模式，\n"
                "    check_standalone = function(self)\n",
            )
        ],
    },
    {
        "file": "ui/mobile/http.lua",
        "profile": "offline",
        "note": "单机形态不进入联机房间跳转流程",
        "edits": [
            (
                "function login2JoinRoom()\n\tstatisticsGameEvent(1820);\n",
                "function login2JoinRoom()\n"
                "\t--离线: 单机形态不进入联机房间流程\n"
                "\tif container and container.cfg and container.cfg.standalone == true then return end\n"
                "\tstatisticsGameEvent(1820);\n",
            )
        ],
    },
]

# 新增文件: 目标路径(相对 assets) -> 明文来源(相对项目根)
NEW_FILES = [
    ("luascript/offline_switch.lua", os.path.join(SPEC_DIR, "offline_switch.lua"), "offline"),
]

# ---------------------------------------------------------------------------
# 基础工具
# ---------------------------------------------------------------------------


def detect_newline(text: str) -> str:
    """按首次出现的换行判定该文件的行尾风格。"""
    pos = text.find("\n")
    if pos > 0 and text[pos - 1] == "\r":
        return "\r\n"
    return "\n"


def read_plain_text(path: str) -> str:
    """读入明文字本: EncA 密文先解密, 否则按原样读取。"""
    with open(path, "rb") as fh:
        data = fh.read()
    if is_enc_a(data):
        data = dec_a(data)
    return data.decode("utf-8")


def apply_edits(text: str, edits, rel: str) -> str:
    """按顺序应用编辑项, 每个原文必须精确命中且只命中一次。"""
    nl = detect_newline(text)
    for old, new in edits:
        old_s = old.replace("\n", nl)
        new_s = new.replace("\n", nl)
        hits = text.count(old_s)
        if hits != 1:
            raise SystemExit(
                "编辑点命中异常: %s 命中 %d 次(要求 1 次)\n原文片段: %r"
                % (rel, hits, old_s[:160])
            )
        text = text.replace(old_s, new_s, 1)
    return text


def line_delta(before: str, after: str):
    """统计新增与删除的行数。"""
    a = before.splitlines()
    b = after.splitlines()
    added = removed = 0
    matcher = difflib.SequenceMatcher(None, a, b, autojunk=False)
    for tag, i1, i2, j1, j2 in matcher.get_opcodes():
        if tag in ("replace", "delete"):
            removed += i2 - i1
        if tag in ("replace", "insert"):
            added += j2 - j1
    return added, removed


# ---------------------------------------------------------------------------
# 改造树构造
# ---------------------------------------------------------------------------


def build_changed_map(src_root: str, profile: str = "offline"):
    """返回 (改动文件字典, 清单行列表)。字典键为相对 assets 的路径。

    profile 取 offline 时应用全部离线补丁; 取 online 时只保留与联网无关的改动
    (包名, 图标, 服务端地址三项在后续步骤里单独处理)。
    """
    changed = {}
    rows = []
    # 已有文件编辑
    per_file_edits = {}
    for patch in PATCHES:
        if profile == "online" and patch.get("profile") == "offline":
            continue
        per_file_edits.setdefault(patch["file"], []).append(patch)
    for rel, patches in per_file_edits.items():
        src_path = os.path.join(src_root, "assets", rel)
        if not os.path.isfile(src_path):
            raise SystemExit("找不到待改文件: %s" % src_path)
        before = read_plain_text(src_path)
        text = before
        for patch in patches:
            text = apply_edits(text, patch["edits"], rel)
        added, removed = line_delta(before, text)
        changed[rel] = text.encode("utf-8")
        rows.append((rel, "修改", added, removed, " ; ".join(p["note"] for p in patches)))
    # 新增文件
    for rel, spec_path, patch_profile in NEW_FILES:
        if profile == "online" and patch_profile == "offline":
            continue
        if not os.path.isfile(spec_path):
            raise SystemExit("找不到新增文件来源: %s" % spec_path)
        with open(spec_path, "rb") as fh:
            raw = fh.read()
        text = raw.decode("utf-8")
        added, removed = line_delta("", text)
        changed[rel] = raw
        rows.append((rel, "新增", added, removed, "离线开关常量文件"))
    return changed, rows


def write_tree(src_root: str, out_root: str, changed):
    """构造改造树: 未改动文件硬链接, 改动文件实体写入。返回 (链接数, 写入数)。"""
    if os.path.abspath(out_root) == os.path.abspath(src_root):
        raise SystemExit("拒绝覆盖输入目录: %s" % out_root)
    if os.path.isdir(out_root):
        shutil.rmtree(out_root)
    linked = written = 0
    # 改动文件先实体写出, 包括 src 里不存在的新增文件
    done = set()
    for rel, data in changed.items():
        dst_path = os.path.join(out_root, "assets", rel.replace("/", os.sep))
        os.makedirs(os.path.dirname(dst_path), exist_ok=True)
        with open(dst_path, "wb") as fh:
            fh.write(enc_a(data))
        done.add("assets/" + rel)
        written += 1
    for dirpath, _dirnames, filenames in os.walk(src_root):
        rel_dir = os.path.relpath(dirpath, src_root)
        dst_dir = out_root if rel_dir == "." else os.path.join(out_root, rel_dir)
        os.makedirs(dst_dir, exist_ok=True)
        for name in filenames:
            src_path = os.path.join(dirpath, name)
            rel = name if rel_dir == "." else os.path.join(rel_dir, name)
            rel = rel.replace(os.sep, "/")
            if rel in done:
                continue
            dst_path = os.path.join(dst_dir, name)
            try:
                os.link(src_path, dst_path)
                linked += 1
            except OSError:
                shutil.copy2(src_path, dst_path)
                written += 1
    return linked, written


def write_plaintext_dump(out_dir: str, changed):
    """把改动文件的明文另存一份, 便于人工审阅与比对。"""
    if os.path.isdir(out_dir):
        shutil.rmtree(out_dir)
    for rel, data in changed.items():
        dst = os.path.join(out_dir, rel)
        os.makedirs(os.path.dirname(dst), exist_ok=True)
        with open(dst, "wb") as fh:
            fh.write(data)


def write_manifest(path: str, rows):
    os.makedirs(os.path.dirname(os.path.abspath(path)), exist_ok=True)
    with open(path, "w", encoding="utf-8", newline="") as fh:
        fh.write("相对路径,动作,新增行,删除行,说明\n")
        for rel, action, added, removed, note in rows:
            fh.write('%s,%s,%d,%d,"%s"\n' % (rel, action, added, removed, note))


# ---------------------------------------------------------------------------
# 自检
# ---------------------------------------------------------------------------


def verify_roundtrip(src_root: str):
    """全部 EncA 明文族逐字节回加密比对。返回 (命中, 总数, 跳过)。"""
    assets = os.path.join(src_root, "assets")
    hit = total = 0
    plain_skip = 0
    for dirpath, _dirnames, filenames in os.walk(assets):
        for name in sorted(filenames):
            if not name.lower().endswith(".lua"):
                continue
            path = os.path.join(dirpath, name)
            with open(path, "rb") as fh:
                data = fh.read()
            if not is_enc_a(data):
                plain_skip += 1
                continue
            total += 1
            plain = dec_a(data)
            if enc_a(plain) == data:
                hit += 1
            else:
                print("  [不一致] %s" % os.path.relpath(path, src_root))
    return hit, total, plain_skip


def verify_tree(tree_root: str, changed):
    """改造树内的改动文件解密回明文, 与预期明文比对。返回 (命中, 总数)。"""
    hit = total = 0
    for rel, expect in sorted(changed.items()):
        path = os.path.join(tree_root, "assets", rel)
        total += 1
        if not os.path.isfile(path):
            print("  [缺失] %s" % rel)
            continue
        with open(path, "rb") as fh:
            data = fh.read()
        if not is_enc_a(data):
            print("  [不是 EncA 密文] %s" % rel)
            continue
        if dec_a(data) == expect:
            hit += 1
        else:
            print("  [明文不符] %s" % rel)
    return hit, total


def verify_tree_untouched(src_root: str, tree_root: str, changed):
    """改造树内未改动 lua 与原件的一致性: 比对 inode 或字节。"""
    assets = os.path.join(src_root, "assets")
    skip = set(changed)
    same_bytes = 0
    total = 0
    for dirpath, _dirnames, filenames in os.walk(assets):
        for name in sorted(filenames):
            if not name.lower().endswith(".lua"):
                continue
            src_path = os.path.join(dirpath, name)
            if os.path.relpath(src_path, assets).replace(os.sep, "/") in skip:
                continue
            rel = os.path.relpath(src_path, src_root)
            dst_path = os.path.join(tree_root, rel)
            if not os.path.isfile(dst_path):
                continue
            total += 1
            try:
                if os.path.samefile(src_path, dst_path):
                    same_bytes += 1
                    continue
            except OSError:
                pass
            with open(src_path, "rb") as fa, open(dst_path, "rb") as fb:
                if fa.read() == fb.read():
                    same_bytes += 1
    return same_bytes, total


# ---------------------------------------------------------------------------
# 入口
# ---------------------------------------------------------------------------


def main(argv=None):
    ap = argparse.ArgumentParser(description="构造客户端离线改造树")
    ap.add_argument("--src", default=DEFAULT_SRC, help="解包源码树根目录, 默认 client/android/src")
    ap.add_argument("--out", default=DEFAULT_OUT, help="改造树输出目录")
    ap.add_argument("--plaintext", default=DEFAULT_PLAINTEXT, help="改动文件明文导出目录")
    ap.add_argument("--manifest", default=DEFAULT_MANIFEST, help="变更清单 CSV 路径")
    ap.add_argument("--verify-only", action="store_true", help="只做自检, 不构造改造树")
    ap.add_argument("--package", default=project_info.PROJECT_PACKAGE,
                    help="写入改造树的客户端包名, 默认取 project_info.PROJECT_PACKAGE")
    ap.add_argument("--no-rename", action="store_true", help="保留原包名, 跳过改名")
    ap.add_argument("--no-icons", action="store_true", help="跳过图标替换")
    ap.add_argument("--no-endpoints", action="store_true", help="跳过服务端地址注入")
    ap.add_argument("--profile", choices=("offline", "online"), default="offline",
                    help="offline 注入离线开关; online 只做包名, 图标与地址注入, 保持联网行为")
    ap.add_argument("--icon-png", default=apply_icons.DEFAULT_PNG, help="图标原图 PNG")
    ap.add_argument("--icon-ico", default=apply_icons.DEFAULT_ICO, help="30%% 圆角图标 ICO")
    args = ap.parse_args(argv)

    if not os.path.isdir(os.path.join(args.src, "assets")):
        print("找不到 %s/assets" % args.src, file=sys.stderr)
        return 2

    changed, rows = build_changed_map(args.src, args.profile)
    print("配置档: %s, 改动文件 %d 个" % (args.profile, len(changed)))

    hit, total, plain_skip = verify_roundtrip(args.src)
    print("回加密自检: %d/%d 个 lua 逐字节一致, 另有 %d 个 lua 本身是明文" % (hit, total, plain_skip))
    if hit != total:
        print("回加密自检未全部通过, 终止", file=sys.stderr)
        return 1

    if args.verify_only:
        return 0

    linked, written = write_tree(args.src, args.out, changed)
    print("改造树: %s (硬链接 %d, 实体写入 %d)" % (args.out, linked, written))

    # 改名落在改造树内, 让回包产物天然带新包名
    if not args.no_rename:
        try:
            renamed = rename_package.rename_tree(args.out, args.package, in_place=True)
        except rename_package.RenameError as exc:
            print("改名失败: %s" % exc, file=sys.stderr)
            return 1
        for line in rename_package.describe(renamed):
            print("  " + line)
        if renamed["manifest_changed"]:
            rows.append(("apkroot/AndroidManifest.xml", "修改", 0, 0,
                         "AXML 字符串池重写, package 属性 %s 改为 %s, 尺寸 %d 到 %d 字节"
                         % (renamed["old"], renamed["new"], renamed["manifest_size"][0],
                            renamed["manifest_size"][1])))
        if renamed["arsc_changed"]:
            rows.append(("apkroot/resources.arsc", "修改", 0, 0,
                         "ResTable_package 包名字段覆盖为新包名, 命中 %d 个包块, 长度不变"
                         % renamed["arsc_hits"]))
        if renamed["skipped"]:
            print("  已是目标包名, 跳过改名")

    # 图标写入改造树的 res 各 density
    if not args.no_icons:
        try:
            icons = apply_icons.write_icons(args.out, args.icon_png, args.icon_ico)
        except SystemExit as exc:
            print("图标写入失败: %s" % exc, file=sys.stderr)
            return 1
        print("图标源: %s" % icons["source"])
        for item in icons["written"]:
            print("  写入 %s %dx%d" % (item["path"], item["size"], item["size"]))
            rows.append((os.path.relpath(item["path"], args.out).replace(os.sep, "/"),
                         "修改" if not item["created_dir"] else "新增", 0, 0,
                         "应用图标 %dx%d, 源 %s" % (item["size"], item["size"], icons["source"])))

    # 构建时注入服务端地址, 产物内不再保留官方入口
    if not args.no_endpoints:
        cfg = patch_endpoints.load_config()
        stats = patch_endpoints.run(args.out, cfg)
        print("地址注入: %s, lua %d 个文件 %d 处, serverlist %d 个文件 %d 处, dnsconfig %d 处"
              % (cfg["host"], stats["lua_files"], stats["lua_hits"],
                 stats["serverlist_files"], stats["serverlist_hits"], stats["dns"]))
        if stats["residual"]:
            print("仍有官方主机残留:", file=sys.stderr)
            for rel, hits in stats["residual"][:5]:
                print("  %s %s" % (rel, hits), file=sys.stderr)
            return 1
        for rel, text_after in stats["modified"].items():
            changed[rel] = text_after
        rows.append(("assets/luascript 与 assets/ui/mobile", "修改", 0, 0,
                     "构建时注入服务端地址 %s, lua %d 处" % (cfg["host"], stats["lua_hits"])))
        rows.append(("assets/serverlist*.data", "修改", 0, 0,
                     "服务端列表改为 %s, %d 处并重新加密" % (cfg["host"], stats["serverlist_hits"])))

    ok, cnt = verify_tree(args.out, changed)
    print("改动文件解密回验: %d/%d" % (ok, cnt))
    same, allcnt = verify_tree_untouched(args.src, args.out, changed)
    print("未改动 lua 一致性: %d/%d" % (same, allcnt))

    write_plaintext_dump(args.plaintext, changed)
    print("明文导出: %s" % args.plaintext)
    write_manifest(args.manifest, rows)
    print("变更清单: %s" % args.manifest)

    return 0 if (ok == cnt and same == allcnt) else 1


if __name__ == "__main__":
    sys.exit(main())