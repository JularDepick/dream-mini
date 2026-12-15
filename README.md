<div align="center">

# dream-mini

[![Version](https://img.shields.io/badge/Version-0.1.0-red)](https://github.com/JularDepick/dream-mini)
[![Copyright](https://img.shields.io/badge/Copyright-JularDepick-0066AA)](./COPYRIGHT)
[![License](https://img.shields.io/badge/License-Apache--2.0-yellow)](./LICENSE)

[简体中文] |
[English](./README.en-US.md)

</div>

《迷你世界》0.53.0 的社区分支版本,已脱离官方版本独立演进,与迷你世界官方无关。

本分支有两条主线: 客户端引擎自实现,把原版主库 libAppPlayJNI.so 逐函数还原为 C++ 源码并由本仓库自行编译; 自研服务端,复现客户端登录与房间协议。资源流水线、辅助脚本与文档为两条主线提供支撑。

## 内容构成

| 目录 | 内容 |
|:---:|:---:|
| `client/android/` | Android 客户端工程,按构建系统划分为 Gradle 多模块,总览见 [client/android/README.md](./client/android/README.md) |
| `client/android/app/` | 壳层: 清单、明文 assets 与启动入口,产物为 APK |
| `client/android/game/` | 客户端主体: 资源与业务 Java、协议定义 |
| `client/android/engine/` | 引擎 native 源码与 CMake 驱动,产物为 libAppPlayJNI.so 与 liblibMiniwAr.so |
| `client/android/third-party/` | 内联第三方源码的来源记录与许可材料 |
| `client/android/sdk-archived/` | 广告与实名 SDK 归档,不参与构建 |
| `client/android/build-config/` | 构建期锁定项,如资源 id 表 |
| `client/android/gradle/` | 版本目录与 Gradle wrapper |
| `client/android/libs/` | 第三方预编译依赖的兜底目录,依赖文件不入库 |
| `client/android/tools/` | 构建辅助脚本: 依赖同步与设备侧运行 |
| `server/api/` | 自研服务端,见 [server/api/README.md](./server/api/README.md) |
| `server/mgr/` | 服务端管理前端,见 [server/mgr/README.md](./server/mgr/README.md) |
| `docs/` | 服务器接口与联机协议文档,入口见 [docs/README.md](./docs/README.md) |
| `scripts/` | 资源解包与解析、客户端改造注入、签名与校验、设备侧端到端脚本,索引见 [scripts/README.md](./scripts/README.md) |
| `tools/` | 数据与服务对接工具,见 [tools/README.md](./tools/README.md) |

## 社区版特性

| 特性 | 说明 |
|:---:|:---:|
| 自实现引擎 | 客户端主库由 `client/android/engine` 的 C++ 源码编译产出,不依赖原版预编译库; 原生库覆盖 arm64-v8a 与 armeabi-v7a |
| 可重建安装包 | 资源与清单可重新打包、重新签名,产物为可直接安装的 APK |
| 独立版本号 | 版本号自成体系,与官方版本号无关 |
| 自研服务端与协议复现 | 服务端复现客户端登录与房间协议,同时提供 HTTP JSON 接口与客户端原生通道,可脱离官方服务器运行 |
| 社区分发 | 包名、图标与服务端地址可在重建时替换,便于社区按自己的渠道分发 |

## 版权信息

Copyright &copy; 2026 JularDepick

详见 [COPYRIGHT](./COPYRIGHT)。

## 许可证

本仓库采用 [Apache-2.0 许可证](./LICENSE)。

## 声明

- 本项目是社区维护的分支版本,与迷你世界官方及其运营方无关
- 资源与数据均来自公开可得的 0.53.0 基线版本,仅用于学习与交流,不得用于商业用途
- 二次传播所造成的影响由传播者自行负责
