# 项目文档索引

本目录只记录 0.53.0 基线下的服务器接口与联机协议。引擎实现、资源格式与脚本层目前没有独立文档, 这部分内容直接落在源码与源码注释中, 见「相关目录」一节的指向。

## 目录结构

```text
docs/
├── README.md          # 本索引
└── api/               # 服务器接口与联机协议
    ├── README.md      # 接口总览与三层模型
    ├── design.md      # 联机流程设计
    ├── protocol.md    # 应用层全量消息目录
    ├── metalib.md     # 会话层协议定义库
    ├── servers.md     # 服务器接入点与服务器列表资产
    ├── client-rpc.md  # 客户端真实登录通道
    └── messages/      # 分模块消息明细
        ├── README.md  # 分模块消息索引
        ├── backpack.md
        ├── room.md
        ├── cloudroom.md
        ├── login.md
        ├── chat.md
        ├── guild.md
        ├── entity.md
        ├── gameplay.md
        └── other.md
```

## 文档清单

| 文档 | 内容 |
|:---:|:---:|
| [README.md](README.md) | 本索引: 目录结构、文档清单、阅读顺序建议与相关目录 |
| [api/README.md](api/README.md) | 服务器接口总览: 接口分三层、总体结论、可互操作的最小集合、证据链摘要与引用约定 |
| [api/design.md](api/design.md) | 联机流程设计: 网络分层、传输帧格式、握手链、房间生命周期、进入世界握手、世界同步、心跳与断线重连、协议描述资产的解密 |
| [api/protocol.md](api/protocol.md) | 应用层全量消息目录: 378 条消息与 1308 个字段名, 按命名空间分组, 含协议枚举面与发送链路结论 |
| [api/metalib.md](api/metalib.md) | 会话层协议定义库: 来源与解密、语法元素、规模、传输帧层与命令表、停止原因、握手链、尺寸上限、与 .proto 的交叉对照 |
| [api/servers.md](api/servers.md) | 服务器接入点: 服务器列表文件的加密方案、明文端点清单、与 .so 侧的对应、HTTPDNS 配置与已证实业务域名 |
| [api/client-rpc.md](api/client-rpc.md) | 客户端真实登录通道: conn WebSocket 与 HTTP RPC 的帧封装、请求应答配对、方法清单、返回码、票据形态与房间列表 |
| [api/messages/README.md](api/messages/README.md) | 分模块消息索引: 9 个模块的消息数、聚类口径与空消息说明 |
| [api/messages/backpack.md](api/messages/backpack.md) | 背包与物品消息, 54 条 |
| [api/messages/room.md](api/messages/room.md) | 房间与世界消息, 43 条 |
| [api/messages/cloudroom.md](api/messages/cloudroom.md) | 云房间与云存档消息, 6 条 |
| [api/messages/login.md](api/messages/login.md) | 登录与账号消息, 15 条 |
| [api/messages/chat.md](api/messages/chat.md) | 聊天与语音消息, 9 条 |
| [api/messages/guild.md](api/messages/guild.md) | 公会与队伍消息, 1 条 |
| [api/messages/entity.md](api/messages/entity.md) | 实体与战斗消息, 106 条 |
| [api/messages/gameplay.md](api/messages/gameplay.md) | 玩法与经营消息, 19 条 |
| [api/messages/other.md](api/messages/other.md) | 未命中关键词的其他消息, 125 条 |

## 阅读顺序建议

1. 先读 [api/README.md](api/README.md), 建立接口分层与总体结论的印象
2. 再读 [api/metalib.md](api/metalib.md), 掌握传输帧结构与命令号, 这是自建服务端最底层的一环
3. 接着读 [api/design.md](api/design.md), 看握手链与房间、世界两个阶段如何衔接
4. 然后读 [api/client-rpc.md](api/client-rpc.md), 看账号与房间两条真实入口的帧封装与返回码
5. 需要具体业务消息时, 从 [api/protocol.md](api/protocol.md) 或 [api/messages/README.md](api/messages/README.md) 进入对应模块
6. 最后读 [api/servers.md](api/servers.md), 了解接入点与服务器列表资产的结论

## 相关目录

| 目录 | 说明 |
|:---:|:---:|
| `docs/api/` | 服务器接口与联机协议文档, 入口见 [api/README.md](api/README.md) |
| `client/android/` | 客户端 Gradle 多模块工程, 模块划分与 engine 源码分工见 [client/android/README.md](../client/android/README.md) |
| `client/android/engine/src/main/cpp/` | native 引擎源码, 引擎架构与实现细节目前只存在于源码与源码注释中 |
| `client/android/game/src/main/proto/` | 4 份 protobuf 协议定义: ch.proto、common.proto、hc.proto、room.proto |
| `server/api/` | 自研服务端, 见 [server/api/README.md](../server/api/README.md) |
| `server/mgr/` | 管理前端, 见 [server/mgr/README.md](../server/mgr/README.md) |
| `scripts/` | 辅助脚本, 见 [scripts/README.md](../scripts/README.md); 资源格式的解析实现集中在 `scripts/mwcodec/` |
| `tools/` | 数据迁移工具, 目前只有 [tools/README.md](../tools/README.md) |

## 尚未成文的主题

| 主题 | 现状 |
|:---:|:---:|
| 引擎架构 | 没有独立文档, 以 `client/android/engine/src/main/cpp/` 的源码与源码注释为准, 模块划分见 [client/android/README.md](../client/android/README.md) |
| 资源格式与加密 | 没有独立文档, 解析实现在 `scripts/mwcodec/` 与 `scripts/` 下的解析脚本中, 仅服务器列表与 proto 描述资产的结论落在 [api/servers.md](api/servers.md) 与 [api/design.md](api/design.md) |
| 脚本层与玩法数值 | 没有独立文档, 以 `client/android/app/src/main/assets/luascript/` 下的客户端 lua 资源与 `client/android/engine/src/main/cpp/` 的绑定代码为准 |
