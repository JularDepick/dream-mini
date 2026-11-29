# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— 常量模块同时被 mjs 侧读取, 保持与既有脚本同语言便于比对。
"""项目级常量: 客户端版本、包名、资源树位置, 以及由它们派生的默认路径。

各脚本的默认路径统一从这里取值; 升级基线版本、改包名或调整目录结构时只改本文件,
避免常量散落。路径一律相对工作目录, 保证迁移后可运行。

目录约定 (客户端部分):
    client/android/src/   客户端资源树, 即各脚本的默认输入
    docs/                 机制文档
    release/              构建产物
    scripts/              辅助脚本
"""
import os

# 项目版本号(本分支自己的版本, 与基线版本无关)
PROJECT_VERSION = "0.1.0"

# 基线版本号, 仅用于命名溯源与原始包路径
TARGET_VERSION = "0.53.0"

# 客户端包名, 构建时写入 AndroidManifest.xml 与 resources.arsc
PROJECT_PACKAGE = "io.github.julardepick.dream.mini"

# 客户端资源树根目录, 相对工作目录, 是各脚本的默认输入与默认输出根
CLIENT_DIR = os.path.join("client", "android", "src")

# 客户端游戏资源树根目录, 与 CLIENT_DIR 同级, 存放解包出的引擎库 (lib/) 与 apkroot 散落文件
GAME_DIR = os.path.join("client", "android", "game")

# 构建产物目录与签名物料目录, 均与 client/ 同级
RELEASE_DIR = "release"
SIGN_DIR = "sign"

# 签名物料文件名, 目录取 SIGN_DIR
SIGN_KEYSTORE = os.path.join(SIGN_DIR, "dream-mini.p12")

# 原始包由使用者放入
ORIGINAL_APK = os.path.join("temp", "original", "MiniWorld_%s.apk" % TARGET_VERSION)

# 未签名产物
REBUILT_APK = os.path.join(RELEASE_DIR, "dream-mini_%s_unsigned.apk" % PROJECT_VERSION)

# 已签名产物
SIGNED_APK = os.path.join(RELEASE_DIR, "dream-mini_%s_signed.apk" % PROJECT_VERSION)

# 归档用的重建产物(与原始包逐条目比对的那一份)
ARCHIVED_REBUILT_APK = os.path.join(RELEASE_DIR, "dream-mini_%s_rebuilt.apk" % PROJECT_VERSION)


def client_path(*parts):
    """客户端资源树内的相对路径, 按本机分隔符拼接。

    用于一切真正访问文件系统的场合, 保证 Windows 与 POSIX 都取到同一条路径。
    """
    return os.path.join(CLIENT_DIR, *parts)


def client_posix(*parts):
    """客户端资源树内的相对路径, 统一用正斜杠。

    用于写进报告、CSV 与文档的路径文本, 以及需要和正斜杠字符串做前缀比较的场合。
    """
    return "/".join((CLIENT_DIR.replace(os.sep, "/"),) + tuple(parts))
