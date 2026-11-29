<div align="center">

# dream-mini

[![Version](https://img.shields.io/badge/Version-0.1.0-red)](https://github.com/JularDepick/dream-mini)
[![Copyright](https://img.shields.io/badge/Copyright-JularDepick-0066AA)](./COPYRIGHT)
[![License](https://img.shields.io/badge/License-Apache--2.0-yellow)](./LICENSE)

[简体中文] |
[English](./README.en-US.md)

</div>

《迷你世界》0.53.0 的社区分支版本, 已脱离官方版本独立演进, 与迷你世界官方无关。

## 内容构成

| 目录 | 内容 |
|:---:|:---|
| `client/android/src/` | 分支版本的客户端源码树, 只放资源与源码级内容; 结构与各目录说明见 [client/android/src/README.md](./client/android/src/README.md) |
| `client/android/game/` | 游戏本体二进制构建输入(清单、dex、资源表、引擎库), 由流水线重新取得, 不入库 |
| `client/android/deps/` | 外部依赖库(第三方原生库与接入的 SDK), 不入库 |
| `server/api/` | 自建服务端, 见 [server/api/README.md](./server/api/README.md) |
| `server/mgr/` | 服务端管理前端, 见 [server/mgr/README.md](./server/mgr/README.md) |
| `docs/` | 机制文档与服务器接口文档, 入口见 [docs/README.md](./docs/README.md) |
| `scripts/` | 解包、解密、改造、回包与校验脚本, 索引见 [scripts/README.md](./scripts/README.md) |
| `tools/` | 开发期对接工具, 见 [tools/README.md](./tools/README.md) |

## 社区版特性

| 特性 | 说明 |
|:---:|:---|
| 离线形态 | 自带开关即可进入单机流程, 不需要服务器; 开关与流水线见 `scripts/client_patch/` 与 `scripts/patch_client.py` |
| 独立版本号 | 版本号自成体系, 与官方版本号无关 |
| 资源可重建 | 资源树可重新打包与重新签名, 便于社区自行分发 |

## 版权信息

Copyright &copy; 2026 JularDepick

详见 [COPYRIGHT](./COPYRIGHT) 。

## 许可证

本仓库采用 [Apache-2.0 许可证](./LICENSE) 。

## 声明

- 本项目是社区维护的分支版本, 与迷你世界官方及其运营方无关
- 资源与数据均来自公开可得的 0.53.0 基线版本, 仅用于学习与交流, 不得用于商业用途
- 二次传播所造成的影响由传播者自行负责
