# 服务端 API 复现实现

本目录是 迷你世界(MiniWorld) 0.53.0 客户端服务端的 Node 实现, 以 HTTP JSON 接口承载账号, 房间, 邮件, 地图与文本审核业务, 并在独立模块里实现会话层 PDU 帧与握手状态机. 接口事实全部来自 [docs/api](../../docs/api) 与 [client/android/game/src/main/proto](../../client/android/game/src/main/proto), 文档标为未能证实的内容一律不发明字段.

## 技术栈

| 项 | 说明 |
|:---:|:---:|
| 运行时 | Node.js 20 及以上, 原生 ES 模块 |
| HTTP 框架 | fastify |
| 数据库 | PostgreSQL 19, 驱动为 pg, 内嵌实例由 embedded-postgres 托管 |
| 环境变量 | dotenv, 只负责加载 .env |
| 测试 | node:test 与 node:assert, 不引入测试框架 |
| 存储 | PostgreSQL 仓储为部署默认; 内存仓储仅用于单元测试 |

运行时依赖为 fastify, dotenv, pg, embedded-postgres, ws 五项, 其中 ws 只服务 conn 长连接; 平台二进制包 (如 Windows 的 `@embedded-postgres/windows-x64`) 放在可选依赖, 由 npm 按平台自动筛选, 解包约 114 MB. 平台包依赖 postinstall 建立符号链接, 若安装时跳过了脚本, 可执行 `npm rebuild @embedded-postgres/windows-x64` 补齐.

## 目录结构

```text
api/
├── .env.example        # 环境变量样例
├── .gitignore          # 忽略依赖, 环境变量实例与数据目录
├── package.json        # 包描述与脚本
├── pnpm-lock.yaml      # 依赖锁定
├── pnpm-workspace.yaml # pnpm 构建脚本放行清单
├── README.md           # 本文件
└── src/                # 全部源码
    ├── index.js            # 进程入口, 读配置并启动运行时
    ├── runtime.js          # 运行时生命周期: 启动与关闭顺序
    ├── app.js              # HTTP 应用装配与统一错误响应
    ├── assembly.js         # 配置, 存储, 领域服务与路由处理器的组合
    ├── config.js           # 设计细节常量, 环境变量与数据库配置归一化
    ├── channels/           # 客户端登录通道(WebSocket 与 HTTP RPC)
    │   ├── index.js        # 通道装配: 会话表, 分派器, 两条入口
    │   ├── dispatch.js     # 服务名与方法名到 domain 服务的分派
    │   ├── wsChannel.js    # conn 长连接(WebSocket 升级)
    │   ├── httpChannel.js  # HTTP RPC(msg 与 sign, s2 鉴权)
    │   ├── codec.js        # MessagePack + XXTEA + URL 安全 base64 + md5 签名
    │   ├── msgpack.js      # MessagePack 编解码
    │   ├── xxtea.js        # XXTEA 编解码
    │   └── sessions.js     # 登录会话与 sign(s2 与 s2t)
    ├── routes/             # 路由注册, 每个业务域一个文件
    │   ├── index.js
    │   ├── helpers.js
    │   ├── health.js
    │   ├── version.js
    │   ├── account.js
    │   ├── room.js
    │   ├── mail.js
    │   ├── map.js
    │   └── checkString.js
    ├── protocol/           # 会话层协议
    │   ├── constants.js    # 命令号, 停止原因, 认证类型, 房间结果码
    │   ├── pdu.js          # PDUFrame 编解码纯函数
    │   └── handshake.js    # 握手状态机纯函数
    ├── domain/             # 领域逻辑
    │   ├── errors.js
    │   ├── validate.js
    │   ├── accounts.js
    │   ├── rooms.js
    │   ├── mail.js
    │   ├── maps.js
    │   ├── checkString.js
    │   └── version.js
    ├── db/                 # PostgreSQL 实现
    │   ├── embedded.js     # 内嵌实例生命周期
    │   ├── database.js     # 连接池, 建库, 迁移, 启动与关闭
    │   ├── migrations.js   # 幂等迁移语句
    │   ├── accounts.js
    │   ├── rooms.js
    │   ├── mail.js
    │   └── maps.js
    ├── store/              # 内存仓储与装配
    │   ├── index.js        # 按是否注入连接池选择实现
    │   ├── memory.js
    │   ├── accounts.js
    │   ├── rooms.js
    │   ├── mail.js
    │   └── maps.js
    ├── tcp/                # 会话层 TCP 监听, 默认关闭
    │   └── pduServer.js
    ├── scripts/
    │   ├── channel-demo.js # 通道实机演练
    │   └── check-syntax.js # 语法自检
    └── test/
        ├── run.js          # 单进程测试入口
        ├── helpers.js
        ├── app.test.js
        ├── config.test.js
        ├── pdu.test.js
        ├── handshake.test.js
        ├── routes.account.test.js
        ├── routes.room.test.js
        ├── routes.misc.test.js
        ├── tcp.test.js
        ├── embedded.test.js
        ├── channels/
        │   ├── client.js          # 按 lua 侧独立拼字节的测试客户端
        │   ├── codec.test.js      # 编解码互通用例
        │   └── flow.test.js       # 注册 -> 登录 -> 票据 -> 房间列表全链路
        └── db.integration.test.js # 需 DB_INTEGRATION=1 才运行
```

## 环境变量

全部项都有代码内默认值, .env 缺省时按默认值运行.

| 变量 | 默认值 | 作用 |
|:---:|:---:|:---:|
| PORT | 61127 | HTTP 监听端口 |
| HOST | 127.0.0.1 | HTTP 监听地址 |
| LOG_LEVEL | info | fastify 日志级别 |
| DATA_DIR | 包根目录下的数据目录 | 运行期数据根目录, 相对路径以包根目录为基准 |
| API_PREFIX | /api/v1 | HTTP 路由统一前缀 |
| SERVICE_VERSION | 0.1.0 | 健康检查与版本接口回报的服务版本 |
| BODY_LIMIT_BYTES | 262144 | 请求体上限 |
| ROOM_MIN_VERSION | 0 | PB_LoginRoomServerRes 的最低版本, 0 表示不限 |
| ROOM_MAX_VERSION | 0 | PB_LoginRoomServerRes 的最高版本, 0 表示不限 |
| ROOM_LATEST_VERSION | 0 | PB_LoginRoomServerRes 的最新版本 |
| ROOM_LIST_PAGE_SIZE | 20 | 房间列表单页条数, 上限 20 |
| ROOM_USE_PROXY | 留空 | PB_LoginRoomServerRes.UseProxy, 留空则响应中省略 |
| ROOM_PROVINCE | 留空 | PB_LoginRoomServerRes.Province, 留空则响应中省略 |
| ROOM_ISP | 留空 | PB_LoginRoomServerRes.Isp, 留空则响应中省略 |
| TICKET_TTL_SECONDS | 86400 | 账号票据有效期 |
| ACCOUNT_UIN_START | 1000 | 自增 Uin 起始值, 对应 Account.Uin 的 defaultvalue |
| CHECK_TEXT_MAX_LENGTH | 2000 | 文本审核单条长度上限 |
| CHECK_TEXT_BLOCKED_WORDS | 留空 | 文本审核敏感词, 英文逗号分隔 |
| PDU_TCP_ENABLED | false | 是否启动会话层 TCP 监听 |
| PDU_TCP_HOST | 127.0.0.1 | 会话层 TCP 监听地址 |
| PDU_TCP_PORT | 61128 | 会话层 TCP 监听端口, 与 HTTP 主端口分离 |
| DB_MODE | embedded | 存储模式: embedded 内嵌实例, external 外部实例 |
| DATABASE_URL | 留空 | 外部模式连接串, 设置后优先于主机与端口 |
| DB_HOST | 127.0.0.1 | 数据库主机 |
| DB_PORT | 55432 | 数据库端口, 与 HTTP 61127 分离 |
| DB_USER | postgres | 数据库用户 |
| DB_PASSWORD | postgres | 数据库口令 |
| DB_NAME | dream_mini | 数据库名, 只允许字母, 数字与下划线 |
| PGDATA_DIR | 数据目录下的 pgdata 子目录 | 内嵌模式数据目录, 相对路径以包根目录为基准 |
| DB_POOL_MAX | 10 | 连接池上限 |
| DB_SSL | false | 是否要求数据库 TLS |
| NODE_ENV | development | 运行环境标识 |
| CHANNEL_ENABLED | true | 客户端登录通道总开关 |
| CHANNEL_WS_ENABLED | true | conn 长连接(WebSocket)开关 |
| CHANNEL_WS_PATH | / | conn 的 WebSocket 路径, 与客户端 config.lua 的 conn 地址一致 |
| CHANNEL_HTTP_ENABLED | true | HTTP RPC 开关 |
| CHANNEL_HTTP_COMPRESS | none | msg 压缩方式, 可选 none / deflate / deflate-raw |
| CHANNEL_HTTP_SIGN_KEY | 2ddb7619717147439c83ab022e9d4d38 | sign 摘要密钥, 取客户端 http_authkey |
| CHANNEL_CLOCK_SKEW_SECONDS | 300 | s2 鉴权允许的时钟偏差 |
| CHANNEL_XXTEA_ENABLED | true | 是否对帧与 msg 做 XXTEA |
| CHANNEL_XXTEA_KEY | dreammini2026key | 16 字节 XXTEA 密钥(占位值, 待抓包核对) |
| CHANNEL_MAX_PAYLOAD_BYTES | 1048576 | 单帧上限 |

## 启动方式

```bash
cd server/api
cp .env.example .env
pnpm install
npm start
```

启动时会先拉起数据库, 建库并执行迁移, 然后才监听 HTTP; 关闭时先关 HTTP 再断开连接池, 内嵌模式下最后停实例.

内嵌实例首次启动需要初始化数据目录: 平台二进制解包约 114 MB, 初始化实测约 3 秒, 数据目录初始约 41 MB. 生产部署建议先用 `DB_MODE=embedded` 预热一次, 或在镜像构建阶段完成初始化.

## 存储与数据库

存储层分为仓储接口与两套实现: PostgreSQL 实现是部署默认, 内存实现只用于单元测试. 领域层只依赖仓储接口, 不感知实现; `src/store/index.js` 在注入连接池时选择 PostgreSQL 实现.

### 模式

| 模式 | 触发条件 | 行为 |
|:---:|:---:|:---:|
| embedded | `DB_MODE=embedded` | 由 embedded-postgres 使用平台二进制在 `PGDATA_DIR` 初始化并启动实例, 端口取 `DB_PORT` |
| external | `DB_MODE=external` | 不启动内嵌实例; 优先使用 `DATABASE_URL`, 否则用 `DB_HOST` 与 `DB_PORT` 组合连接 |

`DATABASE_URL` 设置后会跳过建库步骤, 由外部负责数据库存在性.

### 表结构

时间为 unix 秒整数; 库侧使用下划线命名, 仓储层与 API 的 PascalCase 字段互转.

| 表 | 主键 | 关键列 | 对应领域对象 |
|:---:|:---:|:---:|:---:|
| schema_migrations | version | name, applied_at | 迁移版本记录 |
| accounts | uin | account_name 唯一, passwd_hash, salt, uin_flag, account_create_time, last_login_time, silence_end_time | 账号与口令摘要 |
| tickets | sig | uin 外键, sig_len, issued_at, expires_at | 登录票据 |
| rooms | owid | PB_RoomInfo 全字段, 其中 Timestamp 落 room_timestamp, 另有 password, registered_at, updated_at | 房间 |
| mails | mail_id | uin 索引, title, content, sender, send_time, read_flag | 站内信 |
| map_chunks | owid, map_id, x, z | version, share_flag, chunk_blob, chunk_len, updated_at | 地图区块 |

区块内容使用 bytea 而非 base64 文本: 省约三分之一体积, 且不引入字符集与填充歧义; 仓储对外仍以 base64 与领域层交互.

Uin 由 `account_uin_seq` 序列分配, 起点 1000, 取序列值与现有最大值加一的较大者, 避免导入旧数据后撞号. MailID 由 `mail_id_seq` 分配.

### 迁移

迁移语句集中在 `src/db/migrations.js`, 全部使用 `IF NOT EXISTS` / `ON CONFLICT DO NOTHING`, 可重复执行; 每条迁移在单事务内应用并写入 `schema_migrations`. 启动时只应用缺失版本, 并输出当前 schema 版本.

### 启动与关闭顺序

```text
启动: 内嵌实例 initialise -> start -> 确保数据库存在 -> 连接池 -> 迁移 -> 存储装配 -> HTTP 监听 -> 可选 PDU 监听
关闭: PDU -> HTTP -> 连接池 pool.end -> 内嵌实例 stop
```

启动与停止都不用 embedded-postgres 自带的 start 与 stop, 原因是两者在 Windows 下依赖等待子进程输出里的就绪行或进程句柄, 本项目实测会一直挂住.

| 阶段 | 做法 |
|:---:|:---:|
| 启动 | 直接拉起平台包里的 postgres 二进制, 日志写到数据目录下的 postgres.log, 再用 TCP 探测端口直到就绪, 超时 `DB_START_TIMEOUT_MS` 则报错退出 |
| 停止 | 优先 `pg_ctl -m fast -w -t 15 stop`, 失败回退强杀子进程, 最后清理可能残留的 postmaster.pid |
| 陈旧 pid | 每次启动前检查 postmaster.pid: `pg_ctl status` 判定实例确实没在跑就删除该文件, 避免断电或强杀后无法再启动 |

平台包名与 Node 的平台名不一致(`win32` 对应 `windows`), 映射表在 `src/config.js` 的 `DB_PLATFORM_PACKAGE_NAMES`.

连接池对空闲连接的 error 事件做了兜底: 只记录日志并丢弃该连接, 不让 PostgreSQL 重启或断开把进程带崩.

### 备份

| 方式 | 做法 | 说明 |
|:---:|:---:|:---:|
| 逻辑备份 | `pg_dump -h 127.0.0.1 -p 55432 -U postgres -Fc dream_mini > backup.dump` | 推荐, 与版本无关, 可跨平台恢复 |
| 逻辑恢复 | `pg_restore -h 127.0.0.1 -p 55432 -U postgres -d dream_mini backup.dump` | 恢复前先建空库 |
| 冷备 | 停服后整目录复制 `PGDATA_DIR` | 只允许在同一 PostgreSQL 大版本上恢复 |

内嵌实例的二进制位于依赖包内, 备份数据目录时不需要复制二进制.

## 接口清单

全部接口挂在 `/api/v1` 前缀下, 请求与响应均为 JSON.

| 路径 | 方法 | 语义来源 |
|:---:|:---:|:---:|
| /health | GET | 本项目自定义, 回报服务标识, 运行时长, 存储后端与各表记录数 |
| /version | GET | docs/api/design.md 第 4 节版本闸门, 字段取自 PB_LoginRoomServerRes 的 MinVersion, MaxVersion, LatestVersion |
| /account/register | POST | docs/api/design.md 第 3 节认证分支, 字段取 AuthInfo 的 AccountName 与 AccountPasswd |
| /account/login | POST | 同上, 应答按 AuthJC{Uin, SigLen, Sig} 形态签发票据 |
| /account/verify | POST | 同上, 校验 AuthJC 票据 |
| /account/logout | POST | 同上, 注销票据 |
| /account/profile | GET | docs/api/design.md 第 3 节认证分支的 AuthJC 与 SigInfo.UinFlag |
| /room/login | POST | docs/api/design.md 第 4 节, PB_LoginRoomServerReq{Uin} 与 PB_LoginRoomServerRes |
| /room/list | POST | PB_GetRoomsInfoRes{ResultCode, RoomInfoList} 与 PB_RoomInfo 24 字段; 游标取 CSGetRoomsInfoReq.LastTimestamp, 应答补 RoomNum |
| /room/join | POST | PB_JoinRoomRes{Result} 与 ePBJoinRoomResCode, 请求键取 CSJoinRoomReq{OwnerUin, Password} |
| /room/create | POST | CSRoomCmd.CREATE_ROOM_REQ 与 CSCreateRoomInfoReq{ClientVersion, RoomInfo} |
| /room/update | POST | CSRoomCmd.UPDATE_ROOM_INFO_REQ 与 CSUpdateRoomInfoReq{RoomInfo} |
| /room/delete | POST | CSRoomCmd.DELETE_ROOM_REQ 与 CSDeleteRoomInfoReq{OwnerUin} |
| /room/register | POST | PB_RoomInfo 字段子集, 供房主上线登记; HTTP 承载方式为本项目自定义 |
| /room/heartbeat | POST | 更新 PB_RoomInfo 的 PlayerCount 与 LastPing; 承载方式为本项目自定义 |
| /room/unregister | POST | 房间下线, 承载方式为本项目自定义 |
| /mail/send | POST | docs/api/servers.md 的 HttpMail 端点存在性; 字段为本项目自定义 |
| /mail/list | GET | 同上 |
| /mail/read | POST | 同上 |
| /map/chunk | POST | docs/api/servers.md 的 HttpMap 端点与 client/android/game/src/main/proto/common.proto 的 PB_ChunkSaveDB |
| /map/chunk | GET | 同上 |
| /map/summary | GET | 同上, 汇总区块数量与地图编号 |
| /check-string | POST | docs/api/servers.md 的 HttpCheckString 端点; 判定字段为本项目自定义 |

未实现的路径统一返回 `{"error": {"code": "NOT_FOUND", "message": "..."}}`; 领域失败返回对应状态码与错误码, 例如 `ACCOUNT_EXISTS` 409, `ROOM_NOT_FOUND` 404, `INVALID_ARGUMENT` 400.

## 请求示例

以下请求在实机 61127 上跑通, 可直接复制验证. 数字型枚举一律传整数, 只有 `PB_RoomInfo.MapType` 是字符串标识, `ChunkBlob` 是 base64 字符串.

```bash
B=http://127.0.0.1:61127/api/v1

# 注册与登录
curl -s -X POST $B/account/register -H 'Content-Type: application/json' \
  -d '{"AccountName":"demo","AccountPasswd":"demo1234"}'
curl -s -X POST $B/account/login -H 'Content-Type: application/json' \
  -d '{"AccountName":"demo","AccountPasswd":"demo1234"}'

# 建房与列表
curl -s -X POST $B/room/create -H 'Content-Type: application/json' -d '{"ClientVersion":530,
  "RoomInfo":{"RoomTitle":"测试房","OwnerUin":1000,"OWID":1,"RoomIP":"127.0.0.1","RoomPort":19132,
  "MaxPlayerCount":8,"GameType":1,"MapType":"1","GameEnv":0,"ConnectMode":0}}'
curl -s -X POST $B/room/list -H 'Content-Type: application/json' -d '{}'

# 站内信: Uin 是收件人
curl -s -X POST $B/mail/send -H 'Content-Type: application/json' \
  -d '{"Uin":1000,"Title":"hi","Content":"hello"}'
curl -s "$B/mail/list?Uin=1000"

# 文本审核与区块存档
curl -s -X POST $B/check-string -H 'Content-Type: application/json' -d '{"Content":"你好世界"}'
curl -s -X POST $B/map/chunk -H 'Content-Type: application/json' \
  -d '{"MapID":1,"X":0,"Z":0,"OWID":1,"Version":1,"ChunkBlob":"AAA=","ShareFlag":0}'
```

## 客户端登录通道

客户端的账号与房间通道不是 REST, 而是自带一套 RPC: 一条 conn 长连接(WebSocket)与一族 HTTP RPC.
本服务在同一个监听端口(默认 61127)上同时接受这两条入口, 二者与 REST 共用同一套 domain 服务与同一份 PostgreSQL 账号数据.
协议事实与证据行号见 [client-rpc.md](../../docs/api/client-rpc.md), 本文件只讲实现与用法.

| 入口 | 端点 | 帧封装 | 应答 |
|:---:|:---:|:---:|:---:|
| conn | WebSocket, 默认路径 / | MessagePack, 按开关整体 XXTEA | MessagePack 数组 |
| HTTP RPC | GET 或 POST /<服务>/<方法> | MessagePack + 可选压缩 + XXTEA + URL 安全 base64, 附 sign | JSON 数组 [code, result] |

### conn 帧形态

| 类别 | 数组形态 | 说明 |
|:---:|:---:|:---:|
| 业务请求 | {0, 服务名, 方法名, seq, ts, 参数数组} | 6 元素 |
| 业务应答 | {1, 服务名, 方法名, seq, ts, {code, result}} | 6 元素 |
| 心跳与认证 | {0, seq} 或 {0, seq, token} | 3 元素 |
| 心跳应答 | {1, seq, code, result, other} | 5 元素, result 即 sign |

客户端用"数组长度是否等于 6"区分业务帧与连接层帧, 因此应答长度必须严格为 5 或 6, 且不能出现空槽位
(客户端把有洞的数组序列化成 map, 长度判定会失真).

### 已实现的方法

| 服务.方法 | 入参 | 出参 | 说明 |
|:---:|:---:|:---:|:---:|
| login.reg | {AccountName, Passwd, ...}, RoleInfo, 版本号 | authinfo | 注册并直接登录, 复用 account.register 与 login |
| login.auth | {Uin, Passwd, ...}, 版本号 | authinfo | 按迷你号登录, 复用新增的 loginByUin |
| login.test | 无 | {ok: 1} | 连通性自检 |
| room.login | {Uin} | PB_LoginRoomServerRes 形态 | 版本闸门与代理开关 |
| room.list | 筛选与分页表 | {ResultCode, RoomNum, RoomInfoList} | 字段对齐 CSGetRoomsInfoRes |

authinfo 的字段是 Uin, token, sign, isnewuser, other. 其中 sign 形如 `<s2>_<s2t>`,
客户端会拆开: s2 用于 HTTP 侧的 `auth = md5(now + s2 + uin)`, s2t 随请求上送.

### 与 REST 的关系

| 项 | REST | 客户端通道 |
|:---:|:---:|:---:|
| 前缀 | /api/v1 | conn 的 / 与 HTTP 的 /<服务>/<方法> |
| 入参 | JSON | MessagePack |
| 出参 | JSON 对象 | conn 为 MessagePack 数组, HTTP 为 JSON 数组 |
| 失败表达 | HTTP 状态码加 error 对象 | 业务返回码(0 成功) |
| 账号数据 | PostgreSQL 仓储 | 同一仓储与同一领域规则 |
| 会话 | 无状态 | 进程内会话表(微型, 只存 uin 到 s2/s2t/token) |

### 部署要点

客户端 conn 地址取 `config.lua` 的 `conn` 项, 端口沿用 4000, HTTP 沿用 8080 系列, 主机地址由打包环节写入, 本文未核实;
部署时用 `adb reverse tcp:4000 tcp:61127` 一类映射把这些设备端口折到本服务端口.
路径必须与客户端 config.lua 的 conn 地址一致, 该地址不带路径, 因此 `CHANNEL_WS_PATH=/`.

### 测试命令

```bash
cd server/api
npm test                          # 含 src/test/channels 下全部通道用例
pnpm test:channels                # 只跑通道用例
node src/scripts/channel-demo.js   # 对已启动的服务跑 注册 -> 登录 -> 票据 -> 房间列表
```

`src/test/channels/client.js` 是独立实现的 Node 客户端, 不复用服务端编解码, 用于交叉验证;
`src/scripts/channel-demo.js` 复用同一客户端, 对真实监听端口跑完整链路并打印请求与响应.

## 协议层说明

帧结构来自 [docs/api/metalib.md](../../docs/api/metalib.md) 的传输帧层 (proto_tconn):

```text
PDUFrame = PDUHead + Body
PDUBase  = Cmd(tinyuint 1) + HeadLen(tinyuint 1) + BodyLen(int 4)
PDUExt   = 按 Cmd 选择的联合体分支
HeadLen  = 6 + 扩展头长度
```

| 命令 | 值 | 扩展头字段 |
|:---:|:---:|:---:|
| PDU_CMD_NONE | 0 | 无 |
| PDU_CMD_CHGSKEY | 1 | Type, Len, EncryptSkey |
| PDU_CMD_QUEINFO | 2 | Pos, Max |
| PDU_CMD_AUTH | 3 | AuthType, AuthData(AuthJC{Uin, SigLen, Sig}) |
| PDU_CMD_IDENT | 4 | Len, EncryptIdent |
| PDU_CMD_PLAIN | 5 | 无, 载荷在 Body |
| PDU_CMD_RELAY | 6 | RelayType, OldPos, Len, EncryptIdent |
| PDU_CMD_STOP | 7 | StopReason |
| PDU_CMD_SYN | 8 | Len, EncryptSynInfo |
| PDU_CMD_SYNACK | 9 | Len, EncryptSynInfo |

握手状态机按 SYN -> SYNACK -> AUTH -> CHGSKEY -> IDENT -> PLAIN 推进, 状态取值 IDLE, SYN_RECEIVED, AUTHENTICATED, IDENTIFIED, ESTABLISHED, STOPPED. `stepHandshake(state, frame, options)` 返回新状态与待发送帧, 原状态不被修改; 依赖以 `verifyTicket`, `isAccountOnline`, `randomBytes` 注入, 便于测试.

停止原因使用已证实的 PDU_STOP_REASON: 0 正常, 1 连接过多被拒绝, 2 同账号排队. 同账号在线时先下发 QUEINFO 再以原因码 2 断开.

## 已知边界

| 项 | 状态 |
|:---:|:---:|
| 应用消息层 | 377 条 PB_* 消息未实现, PLAIN 载荷只记录字节数 |
| 世界实时层 | RakNet 主机-客户端通道未实现 |
| 加密算法 | AUTH 签名生成, CHGSKEY 会话密钥加密, SYN 随机串加密均未能证实, 当前按不透明字节处理 |
| AUTH 宏组 | 只实现唯一可读分支 AUTH_JC, 其他 AuthType 直接拒绝 |
| PDU 整数字节序 | 文档未给出, 当前按小端实现, 位于 src/config.js 的 PDU_INT_ENDIAN |
| PDUExtChgSkey.Type | 取值表未能证实, 固定为 0 占位 |
| PB_RoomInfo.ConnectMode | 取值语义未能证实, 仅原样透传 |
| PB_RoomInfo.Password | 列表接口不回传, 避免泄露房间口令; 加入接口用于校验 |
| UseProxy, Province, Isp | 由环境变量给出, 未配置时响应中省略, 不臆造默认值 |
| 房间通道信封 | CS* 结构字段与 CSRoomCmd 取值已证实; PDU PLAIN 内的房间通道信封 (CSRoomHead) 与 protobuf 消息码映射未闭环 |
| 房间加入的通知类消息 | CSJoinRoomNotification, CSLeaveRoomNotification 只有结构, 无下发通道, 未实现 |
| HttpMail, HttpMap, HttpCheckString | 端点存在性已证实, 请求与响应字段未能证实, 当前实现为本项目自定义的最小集合 |
| 并发与多实例 | 表结构支持多个服务实例共享同一数据库; 但内嵌模式只允许单实例, 多实例必须用 external 模式; Uin 与 MailID 由序列分配因此并发安全, 票据与房间没有跨实例锁, 同一 Uin 并发改房以最后写入为准 |
| 事务边界 | 单条仓储操作为单语句, 天然原子; 跨表业务(注册写账号)不包事务, 失败会留下半成品行, 需要清理时按 Uin 删除 |
| 连接上限 | 默认连接池 10, 需按实例数乘以池上限评估数据库 max_connections |
| 数据迁移 | 迁移只做加法, 不提供回滚脚本; 结构变更需要新版本号并自行准备回退方案 |
| 受限运行环境 | 内嵌模式需要创建子进程; 禁止派生子进程的容器或沙箱里只能使用 external 模式 |
| 与官方客户端互通 | REST 不做互通. 客户端登录通道按客户端 Lua 代码实现, 但 XXTEA 密钥与 encrypt_zip 压缩算法只有原生侧常量, 需抓包核对后才能与真实客户端互解, 见 docs/api/client-rpc.md 第 5 节 |
| 通道会话表 | 会话保存在进程内, 多实例部署时同一 uin 的 s2 不会跨实例共享, 需要粘性路由或改为共享存储 |
| 账号数据来源 | 官方账号数据需由主干 tools/ 下的数据迁移工具导出后导入本服务, 该工具仍在规划中; 本服务不直连官方接口 |

## 测试与自检

```bash
cd server/api
npm test                       # 内存仓储, 默认跳过数据库集成用例
node src/test/run.js           # 受限沙箱里无法派生子进程时使用
pnpm check                  # node src/scripts/check-syntax.js, 逐个文件做语法检查

# 数据库集成用例: 需显式开启, 且只对专用库执行 (会清空四张业务表)
DB_INTEGRATION=1 DB_MODE=external DATABASE_URL=postgres://postgres:postgres@127.0.0.1:55432/dream_mini npm test
```

客户端通道用例覆盖: MessagePack 与 XXTEA 双向互通(服务端实现与独立客户端实现互测), URL 安全 base64, sign 摘要,
conn 未认证心跳, 注册到登录到票据到房间列表全链路, 口令错误与重复注册与未登记方法, HTTP 的 sign 校验与 s2 鉴权与时钟窗,
通道升级路径不匹配被拒. 其余覆盖: PDU 各命令编解码往返与异常帧, 握手全链路与异常分支, 配置默认值与覆盖 (含数据库参数), 全部 23 条路由的装配与请求响应, 账号票据生命周期, 房间创建与更新与删除与游标分页与准入判定, 邮件, 地图区块与文本审核, 会话层 TCP 回环握手; 数据库集成用例覆盖迁移幂等与四个仓储的读写.

`npm test` 使用 `--experimental-test-isolation=none`, 因为部分运行环境禁止测试运行器派生子进程; 不满足该限制时可改用 `node src/test/run.js`.

`pnpm check` 依赖 node 的 module.stripTypeScriptTypes, 需要 Node 22.13 及以上; 更低版本可改用 `node --check 文件路径` 逐个检查.

## 缺口处置路线

| 缺口 | 处置方式 | 前置 | 完成判据 |
|:---:|:---:|:---:|:---:|
| 内嵌模式实机联调 | 在允许创建子进程的环境执行 npm start, 观察 initialise 与 start 日志 | 运行环境允许派生子进程 | 默认 embedded 模式可启动并返回 200 |
| 应用消息层 377 条 PB_* 消息 | 以 client/android/game/src/main/proto/*.proto 为源生成无依赖的线格式编解码表, 按业务上线顺序补齐 | 需要 PLAIN 信封格式的证据 | 选定消息的往返与字段号一致 |
| PLAIN 信封与消息码映射 | 先记录真实握手与业务帧, 再按帧结构反推 | 客户端真实流量 | 能解出一条真实业务帧 |
| 房间通道与 protobuf 通道并存 | 以 CS* 结构实现房间侧, protobuf 侧暂只做透传 | 通道归属证据 | 两个通道不互相污染 |
| RakNet 世界实时层 | 不在本服务端范围, 如需探活只做未连接 ping 应答 | 明确需求 | 房间存活探测可用 |
| AUTH 签名与握手加密算法 | 若要求与官方客户端互通, 必须抓包取证; 若仅自建, 可自定义并写入契约 | 用户决策互通策略 | 客户端能完成握手 |
| PDU 整数字节序 | 结构为 native 直写, ARM 小端, 现按小端实现并可配置 | 无 | 与抓包一致 |
| HttpMail, HttpMap, HttpCheckString 字段 | 自建客户端与服务端成对时按本项目契约; 否则需抓包 | 用户决策互通策略 | 客户端调用点对齐 |
| 64 位主线资产 | 需 arm64 引擎库与 64 位加固壳, 方案见客户端 64 位兼容调研 | 资产来源决策 | arm64 包可启动并登录 |
