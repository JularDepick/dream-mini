# 项目文档索引

本目录记录本分支版本的引擎机制与接口文档, 基线为 MiniWorld 0.53.0。

```
docs/
├── README.md          # 本索引
├── overview.md        # 客户端总体架构与四层分层
├── pipeline.md        # 整理与重建流水线, 含重建验证结果
├── coverage.md        # 整理覆盖总表, 含不可达项与原因
├── engine/            # native 引擎
│   ├── architecture.md
│   ├── audio.md
│   └── networking.md
├── formats/           # 资源格式与加密
│   ├── android-res.md
│   ├── binary.md
│   ├── encryption.md
│   ├── model-world-save.md
│   └── nested-archives.md
├── gameplay/          # 脚本层与玩法数值
│   ├── data-tables.md
│   ├── lua-layer.md
│   ├── inventory.md
│   └── mechanics.md
└── api/               # 服务器接口
    ├── README.md
    ├── design.md
    ├── protocol.md
    ├── metalib.md
    ├── servers.md
    └── messages/
```

## 文档清单

| 文档 | 内容 |
|:---:|:---:|
| [overview.md](overview.md) | 客户端总体架构与四层分层 |
| [pipeline.md](pipeline.md) | 整理与重建流水线, 重建验证结果与签名流程 |
| [coverage.md](coverage.md) | 整理覆盖总表: 已还原产物、分级统计、静态不可达项与原因、待推进切口 |
| [engine/architecture.md](engine/architecture.md) | native 引擎架构, 命名空间分布与业务类职责表 |
| [engine/audio.md](engine/audio.md) | 音频子系统: 原版 FMOD 封装层的接口与调用方, SoLoud + miniaudio 平替的映射表与行为差异 |
| [engine/networking.md](engine/networking.md) | 网络层机制, 双端消息处理器, 房间模型, 同步与心跳 |
| [formats/android-res.md](formats/android-res.md) | 资源表与二进制清单的结构, 权限、组件与广告 SDK 归属 |
| [formats/binary.md](formats/binary.md) | 自定义二进制格式(体素模型, 命名区块容器, FlatBuffers, 世界区块, 索引容器) |
| [formats/encryption.md](formats/encryption.md) | 资源加密与混淆机制, 含已验证与已排除的假设 |
| [formats/model-world-save.md](formats/model-world-save.md) | 体素模型 VMOF 版本 200, FlatBuffers 容器与世界区块存档 |
| [formats/nested-archives.md](formats/nested-archives.md) | 嵌套 zip 与 jar 的条目构成, 玩法包结构与包级混淆 |
| [gameplay/inventory.md](gameplay/inventory.md) | 脚本层与数据表清单, 模块划分, .toc 加载清单 |
| [gameplay/data-tables.md](gameplay/data-tables.md) | 配置表的构成、CSV 双表头约定、XML 缺陷分类与结构化清单 |
| [gameplay/lua-layer.md](gameplay/lua-layer.md) | Lua 脚本层的规模、非 require 的组织方式与引擎绑定面 |
| [gameplay/mechanics.md](gameplay/mechanics.md) | 从解密源码提取的玩法机制与数值体系 |
| [api/README.md](api/README.md) | 服务器接口总览与三层模型 |
| [api/design.md](api/design.md) | 联机流程设计: 传输帧, 握手, 登录, 房间生命周期, 同步 |
| [api/protocol.md](api/protocol.md) | 应用层全量消息目录 |
| [api/metalib.md](api/metalib.md) | 会话层协议定义库与握手链 |
| [api/servers.md](api/servers.md) | 服务器接入点与服务器列表资产结论 |
| [api/messages/](api/messages/README.md) | 分模块消息索引 |

## 阅读顺序建议

1. [overview.md](overview.md) 了解整体结构
2. [engine/architecture.md](engine/architecture.md) 了解引擎能力边界
3. [formats/binary.md](formats/binary.md) 与 [formats/encryption.md](formats/encryption.md) 了解资源组织
4. [api/README.md](api/README.md) 与 [api/protocol.md](api/protocol.md) 了解联机协议
5. [api/metalib.md](api/metalib.md) 了解传输帧层与服务器接口定义
6. [gameplay/inventory.md](gameplay/inventory.md) 与 [gameplay/mechanics.md](gameplay/mechanics.md) 了解脚本层与玩法数值
7. [pipeline.md](pipeline.md) 了解如何重建安装包

## 相关目录

| 目录 | 说明 |
|:---:|:---:|
| `client/android/src/` | 分支版本的资源树, 内部结构见 `client/android/src/README.md` |
| `scripts/` | 解包、解密、打包、签名与校验脚本, 见 `scripts/README.md` |
