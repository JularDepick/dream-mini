# 客户端真实登录通道协议

Copyright (c) 2026 JularDepick

本文件记录 迷你世界(MiniWorld) 0.53.0 客户端账号与房间通道的协议事实, 作为 `server/api/src/channels/` 的实现依据.
结论分三档: **已证实**(有直接代码或符号证据), **推断**(有间接依据, 需运行时确认), **待抓包验证**(本地静态分析无法定案).
证据一律给出仓库内相对路径与行号. 客户端 lua 资源位于 `client/android/app/src/main/assets/luascript/`, 文中 lua 文件名均相对该目录; `ui/mobile/` 下的脚本未随仓库保留, 相关行号无法在仓库内核对.

## 1. 两条入口并存

客户端不使用 REST, 它同时存在两套自建 RPC:

| 入口 | 载体 | 端口 | 帧封装 | 证据 |
|:---:|:---:|:---:|:---:|:---:|
| conn 长连接 | WebSocket | 4000 | MessagePack, 可选 XXTEA | config.lua 第 84 行, container.lua 第 36 至 414 行 [已证实] |
| HTTP RPC | HTTP GET | 8080 系列 | MessagePack + 压缩 + XXTEA + URL 安全 base64, 应答为 JSON | client.lua 第 1527 至 1557 行, init.lua 第 191 至 239 行 [已证实] |

部署上两者都落在宿主 61127: 设备 4000 与 8080 系列端口经 adb reverse 映射到同一宿主端口, 因此服务端必须在同一监听端口上
同时接受 WebSocket 升级与 HTTP 请求, 且路径互不冲突.

## 2. conn 长连接

### 2.1 连接建立

| 步骤 | 事实 | 证据 | 强度 |
|:---:|:---:|:---:|:---:|
| 1 | 接入地址写在 `config.conn`, 形如 `ws://120.24.63.165:4000`, 不含路径 | config.lua 第 84 行 | 已证实 |
| 2 | 地址可用 www 缓存覆盖: 先读缓存 `conn`, 缺失时向 `<base>conn` 发 HTTP GET 取纯文本 URL, 再写回缓存 | container.lua 第 301 至 313 行 | 已证实 |
| 3 | 客户端用正则 `ws://([^:]+):(%d+)` 取 ip 与 port, 无端口时取 80 | container.lua 第 317 至 319 行 | 已证实 |
| 4 | 建链调用 `CSMgr:openLuaWebSocket(url)`, 即标准 WebSocket 客户端 | container.lua 第 342 至 348 行 | 已证实 |
| 5 | 连接断开后客户端会在下次发包时自动重连, 并用上次的 token 重新认证 | container.lua 第 182 至 209 行 | 已证实 |

由于 `config.conn` 不含路径, WebSocket 请求的目标路径为 `/`. 服务端默认 `CHANNEL_WS_PATH=/` 与此对齐;
若部署方改了客户端 conn 地址的路径, 须同步改该环境变量.

握手层面没有额外的应用层握手帧: WebSocket 升级完成后, 第一条消息就是心跳或业务请求.
注入 127.0.0.1 后客户端连的是本机, adb reverse 负责端口映射 [推断, 由部署约定给出].

### 2.2 帧封装

| 项目 | 事实 | 证据 | 强度 |
|:---:|:---:|:---:|:---:|
| 序列化 | MessagePack; 整表打包成数组或 map | container.lua 第 356 至 364 行 | 已证实 |
| 数字 | `msgpack.set_number('float')`: 整数值走整数族, 非整数走 float32 | container.lua 第 15 行, MessagePack.lua 第 462 至 470 行 | 已证实 |
| 表 | `msgpack.set_array('without_hole')`: 连续正整数键且无空洞才当数组, 否则当 map | container.lua 第 16 行, MessagePack.lua 第 206 至 228 行 | 已证实 |
| 加密开关 | `config.xxtea`, 默认 true | config.lua 第 88 行 | 已证实 |
| 加密算法 | XXTEA, 32 位小端字, DELTA 0x9e3779b9 | 原生库符号表含 `xxtea_encrypt`/`xxtea_decrypt`/`xxtea_need_size` | 算法已证实, 布局推断 |
| 密钥 | 由原生侧内置, Lua 侧只传数据与长度, 不传密钥 | container.lua 第 358 至 362 行 | 已证实(密钥位置), 密钥值待抓包验证 |

空洞带来的硬约束: 若应答数组里存在 nil, 客户端打包/解包会把它变成 map, 客户端随后用 `#msg` 判断长度会失真.
因此服务端应答必须显式填满每一个槽位, 本实现用空串或空表占位.

### 2.3 请求与响应配对

| 消息类别 | 元素个数 | 形状 | 证据 | 强度 |
|:---:|:---:|:---:|:---:|:---:|
| 业务请求 | 6 | `{0, 服务名, 方法名, seq, ts, 参数数组}` | container.lua 第 1076 行与第 1298 至 1339 行 | 已证实 |
| 业务应答 | 6 | `{1, 服务名, 方法名, seq, ts, {code, result}}` | container.lua 第 1103 至 1106 行 | 已证实 |
| 心跳与认证 | 3 | `{0, seq}` 或 `{0, seq, token}` | container.lua 第 99 与 102 行 | 已证实 |
| 心跳应答 | 5 | `{1, seq, code, result, other}`, result 即 sign | container.lua 第 137 至 145 行 | 已证实 |
| 服务端主动心跳 | 未知 | 客户端按 `msg[3]` 校时, 并回 `{1, msg[2]}` | container.lua 第 146 至 154 行 | 推断 |

配对键是 `seq`: 客户端用 `gen_gid()` 生成, 等待该 seq 的回包, 超时时间取 `config.timeout`(默认 5 秒, config.lua 第 87 行).
`ts` 是 `threadpool:msec() % 100000000`, 只用于客户端统计耗时, 服务端原样回填即可.
客户端的 `recv` 用"长度是否等于 6"区分业务帧与连接层帧, 服务端必须严格保持 5 与 6 两种长度.

RPC 语义有三种, 见 container.lua 第 1089 至 1124 行与第 1279 至 1398 行:
`twoway` 有应答; `oneway` 无应答(seq 为 0); `async` 以回调函数作为最后一个参数, 服务端执行后回同样形状的应答.

### 2.4 方法清单与参数形状

| 服务.方法 | RPC 类型 | 参数 | 证据 | 强度 |
|:---:|:---:|:---:|:---:|:---:|
| login.auth | twoway | `{Uin, Passwd, ApiId, CltVersion, DeviceID, Country}`, 末尾追加 `config.version` | client.lua 第 3066 至 3073 行, container.lua 第 1297 行 | 已证实 |
| login.reg | twoway | `{DeviceID, ApiId, AccountName, Longitude, Latitude, CltVersion, CltType, OpenString, Passwd, Country}`, 再追加 `RoleInfo` 与 `config.version` | client.lua 第 3538 至 3551 行与第 3590 行 | 已证实 |
| login.test | - | 仅登记方法名, 无调用点 | config.lua 第 118 至 120 行 | 已证实 |
| room.* | - | 客户端 config.lua 的 room 服务为空, 客户端不通过 conn 调房间接口 | config.lua 第 2704 至 2707 行 | 已证实 |
| account.* | twoway | 客户端本地服务, 实现在客户端, 不经网络 | config.lua 第 3320 至 3355 行 | 已证实 |

`login` 服务是唯一被特殊对待的服务: 它走 `sendnow`, 且参数末尾一定会追加客户端版本号, 见 container.lua 第 1292 至 1312 行.

本实现在 `login` 之外还登记了 `room.login` 与 `room.list` 两个对照方法, 二者不属于客户端 conn 的原生调用面, 见 4.2 节.

### 2.5 返回码

服务端返回的 `code` 取自客户端 ErrorCode 表, 客户端直接按码分支处理. 已使用的取值:

| code | 名称 | 含义 | 证据 |
|:---:|:---:|:---:|:---:|
| 0 | OK | 成功 | errorcode.lua 第 2 行 |
| 1000 | TIMEOUT | 客户端等待超时 | errorcode.lua 第 3 行 |
| 3000 | EXCEPTION | 服务端执行异常 | errorcode.lua 第 33 行 |
| 4075 | PRECHECK_ACCOUNT_IS_FREEZED | 账号被冻结 | errorcode.lua 第 121 行 |
| 4090 | PRECHECK_REG_OVERLOAD | 注册过载 | errorcode.lua 第 142 行 |
| 7012 | ACCOUNT_PASSWD_NOT_OK | 口令错误 | errorcode.lua 第 286 行 |
| 7013 | ACCOUNT_AUTHINFO_NOT_OK | 认证信息无效, 客户端据此清空 token 与 sign | errorcode.lua 第 287 行, container.lua 第 112 至 116 行 |
| 7014 | ACCOUNT_MYSQLAGENT_EXECUTE_ERROR | 存储层执行失败 | errorcode.lua 第 288 行 |
| 7023 | ACCOUNT_UIN_NOT_EXIST | 迷你号不存在 | errorcode.lua 第 297 行 |
| 17000 | NETWORK_ERROR | 网络错误 | errorcode.lua 第 374 行 |

错误语义要点:
`login.auth` 返回非 0 时客户端把 `conn.authed` 置假并清空 token/sign, 同时用 `t_ErrorCodeToString` 弹提示, 见 client.lua 第 3130 至 3213 行.
因此服务端不要把可重试错误混进非 0 码, 也不要返回 0 却给空 authinfo.

### 2.6 登录后如何取票据

| 步骤 | 事实 | 证据 | 强度 |
|:---:|:---:|:---:|:---:|
| 1 | `login.auth`/`login.reg` 的 result 是 authinfo, 含 `Uin`, `token`, `sign`, `other`, 注册时另有 `isnewuser` | client.lua 第 3076 至 3084 行与第 3597 至 3605 行 | 已证实 |
| 2 | 客户端把 `authinfo.token` 存为 `conn.token`, `authinfo.sign` 存为 `conn.sign` | client.lua 第 3080 至 3081 行 | 已证实 |
| 3 | 之后心跳帧携带 token: `{0, seq, token}`; 应答 code 为 0 时把 result 当作 sign | container.lua 第 96 至 117 行 | 已证实 |
| 4 | sign 形态为 `<s2>_<s2t>`, 客户端按第一个下划线切开, 两段长度都需大于 5 | ui/mobile/http.lua 第 236 至 251 行 | 已证实 |
| 5 | s2 用于 HTTP 侧鉴权: `auth = md5(now .. s2 .. uin)`; s2t 以 `&s2t=` 附在请求上 | ui/mobile/http.lua 第 269 至 275 行 | 已证实 |
| 6 | token 失效时服务端应回 7013, 客户端清 token 后改用口令重新认证 | container.lua 第 112 至 116 行 | 已证实 |

结论: **票据由两部分组成**, `token`(断线重连凭据, 本实现签发为账号票据)与 `sign`(会话签名, 拆成 s2 与 s2t 供 HTTP 侧使用).
服务端必须按 uin 记住本次的 s2 与 s2t, 否则 HTTP 侧的 md5 无法校验.

## 3. HTTP RPC

### 3.1 请求形状

| 项目 | 事实 | 证据 | 强度 |
|:---:|:---:|:---:|:---:|
| 地址 | `<base> + `/` + path + `/` + method`, base 来自 `LuaInterface:geturl()` | client.lua 第 1546 至 1553 行 | 已证实 |
| msg | `msgpack.pack(info)` 后 `xxtea.encrypt_zip(..., 'b64')`, 再把 `+` `/` `=` 换成 `-` `_` `:` | client.lua 第 1528 至 1533 行 | 已证实 |
| sign | `md5("msg=<msg>&key=" .. http_authkey)`, key 为常量 `2ddb7619717147439c83ab022e9d4d38` | client.lua 第 21 行与第 1543 至 1545 行 | 已证实 |
| 登录态参数 | `time` 与 `auth = md5(now .. s2 .. uin)`, 另附 `s2t`; 通用参数还有 `uin` `ver` `apiid` `lang` `country` | ui/mobile/http.lua 第 43 至 80 行与第 269 至 275 行 | 已证实 |
| 压缩 | `encrypt_zip` 为"先压缩再加密", 具体压缩算法未在 Lua 侧出现 | client.lua 第 1530 行 | 待抓包验证 |

### 3.2 应答形状

客户端拿到 HTTP 响应体后按 JSON 解析, 再 `unpack` 成 `(code, result)`, 见 init.lua 第 191 至 239 行:

| 调用 | 应答处理 | 证据 | 强度 |
|:---:|:---:|:---:|:---:|
| `http_get_with_rpc` | `JSON.decode` 后 `unpack(ret[2])` → `(code, result)` | init.lua 第 203 至 238 行 | 已证实 |
| `http_login` | `JSON.decode` 后整表返回, 调用方按字段取值, 如 `ret.authinfo` | client.lua 第 1588 至 1594 行与第 9201 行 | 已证实(代码), 字段表待抓包验证 |

因此本实现的 HTTP 通道统一返回 JSON 数组 `[code, result]`, 与 `http_rpc` 用法一致;
`http_login` 的整表形态(对象)暂不实现, 属待抓包验证项.

## 4. 房间列表

### 4.1 真实通道

房间列表不在 conn 的 RPC 表里. 客户端由原生 `ClientAccountMgr` 发起, tolua 导出表提供下列绑定:
`loginRoomServer`, `logoutRoomServer`, `requestRoomList`, `requestRoomListByUin`, `getRoomServerUrl`, `requestHotRoomList`.

| 层 | 结构 | 字段 | 证据 | 强度 |
|:---:|:---:|:---:|:---:|:---:|
| 会话层 | PDUFrame, 命令 PDU_CMD_PLAIN 承载房间消息 | Cmd / HeadLen / BodyLen | client/android/app/src/main/assets/proto_tconn.meta | 已证实 |
| 房间请求 | `CSLoginRoomServerReq{Uin}` | Uin | client/android/app/src/main/assets/proto_room.meta 解密后第 102 至 104 行 | 已证实 |
| 房间应答 | `CSLoginRoomServerRes{ResultCode, MaxVersion, MinVersion, LatestVersion, ...}` | 同上 | client/android/app/src/main/assets/proto_room.meta 解密后第 106 至 110 行 | 已证实 |
| 列表请求 | `CSGetRoomsInfoReq{LastTimestamp}` | LastTimestamp 为游标 | client/android/app/src/main/assets/proto_room.meta 解密后第 148 至 150 行 | 已证实 |
| 列表应答 | `CSGetRoomsInfoRes{ResultCode, RoomNum, RoomInfoList}` | RoomInfoList 长度上限 MAX_ROOM_LIST_PAGE_NUM, 由 RoomNum 决定有效条数 | client/android/app/src/main/assets/proto_room.meta 解密后第 152 至 156 行 | 已证实 |
| protobuf 版 | `PB_LoginRoomServerReq{Uin}`, `PB_LoginRoomServerRes{ResultCode, MaxVersion, MinVersion, LatestVersion, Province, Isp, UseProxy}` | 同上 | client/android/game/src/main/proto/room.proto 第 93 至 110 行 | 已证实 |
| 列表 protobuf 版 | `PB_GetRoomsInfoRes{ResultCode, RoomInfoList}` | 无 Req 消息 | client/android/game/src/main/proto/room.proto 第 112 至 115 行 | 已证实 |
| 房间条目 | `PB_RoomInfo` 24 字段 | OwnerUin, PlayerCount, MaxPlayerCount, GameType, GpsLatitude, GpsLongtitude, Timestamp, RoomTitle, OwnerName, Password, Description, ExtraData, LastPing, Province, Isp, OWID, GameLabel, ApiID, RegionIp, RoomIP, RoomPort, ConnectMode, MapType, GameEnv | client/android/game/src/main/proto/room.proto 第 66 行起 | 已证实 |

房间服地址有两个来源: 账号服务下发(`AccountManager:getRoomServerUrl()`, 见 ui/mobile/friendchat.lua 第 918 行)
与服务器列表的 `Servers/RoomHost`(正式服 `room.svr.mini1.cn:61101`, 见 docs/api/servers.md 的 2.1 节);
房间服 HTTP 入口 `Servers/RoomHostHttp` 为 `openroom.mini1.cn:8080`(同节) [已证实].

### 4.2 本项目的对照入口

由于真实客户端的房间列表走 PDU 与 protobuf 组合, 而本项目当前只在 61127 上实现 msgpack 通道, 房间列表按如下方式提供:

| 入口 | 调用 | 请求 | 应答 |
|:---:|:---:|:---:|:---:|
| conn | `{0, 'room', 'login', seq, ts, [{Uin}]}` | PB_LoginRoomServerReq 子集 | PB_LoginRoomServerRes 形态 |
| conn | `{0, 'room', 'list', seq, ts, [筛选表]}` | LastTimestamp, PageNum, GameType, GameLabel, OwnerUin, Isp, Province, HasPassword, Keyword | `{ResultCode, RoomNum, RoomInfoList}`, 与 CSGetRoomsInfoRes 同名同义 |
| HTTP | `GET /room/list?msg=..&sign=..` | 同上 | JSON `[code, {ResultCode, RoomNum, RoomInfoList}]` |

字段名与取值域完全对齐 `CSGetRoomsInfoRes` 与 `PB_RoomInfo`, 业务规则复用 `server/api/src/domain/rooms.js`.
**该承载方式是本项目的自定义入口, 真实客户端是否用 msgpack 调 `room.list` 待抓包验证**;
真实客户端要真正拉到列表, 还需要房间服的 PDU 与 protobuf 承载, 属后续独立工作.

## 5. 抓包对照点

以下条目只能靠真实客户端抓包定案, 实现里一律做成可配置, 不写入既定契约:

| 项 | 现状 | 需要抓到的证据 |
|:---:|:---:|:---:|
| XXTEA 密钥 | 配置项 `CHANNEL_XXTEA_KEY`, 默认占位值 | 客户端 `xxtea_encrypt` 调用处加载的 16 字节常量 |
| XXTEA 布局 | 按 xxtea-c 实现: 末尾追加原始长度字, 32 位小端 | 一次完整 conn 帧的密文与明文对照 |
| `encrypt_zip` 压缩算法 | 配置项 `CHANNEL_HTTP_COMPRESS` 支持 none/deflate/deflate-raw, 默认 none | 一条 HTTP 请求的原始 msg 串 |
| conn 服务端主动心跳 | 只实现被动应答 | 服务端下发的连接层帧元素个数与时间字段语义 |
| `ts` 的时间基准 | 客户端用 `g_timestart = 1483200000000` 换算(container.lua 第 10 行) | 服务端心跳帧第 3 个元素的取值 |
| 房间列表真实入口 | 本项目用 msgpack 的 `room.list` 对照入口 | `requestRoomList` 实际发出的 URL 或 PDU 帧 |
| 房间服 PDU 的 protobuf 封装 | 未实现 | `PDU_CMD_PLAIN` 消息体里的命令号与消息 id 排列 |
| `http_login` 应答形态 | 只实现数组形态 | `login/openid_login` 一类响应的字段表 |
| `account.*` 服务 | 未实现, 客户端为本地服务 | 是否存在远端 account 服务调用 |
| `gen_gid` 取值范围 | 服务端按任意整数回填 seq | seq 是否为 32 位有符号范围内的随机值 |
| MessagePack 的 bin/ext 使用 | 服务端只用整数, 字符串, 数组, 表 | 客户端是否发送 bin8 与 ext 类型 |

## 6. 实现对照

| 协议要素 | 实现位置 |
|:---:|:---:|
| conn WebSocket 升级与帧循环 | server/api/src/channels/wsChannel.js |
| HTTP msg 与 sign 与 s2 鉴权 | server/api/src/channels/httpChannel.js |
| MessagePack 编解码 | server/api/src/channels/msgpack.js |
| XXTEA 编解码 | server/api/src/channels/xxtea.js |
| base64 变体与 md5 签名 | server/api/src/channels/codec.js |
| 服务名与方法名分派 | server/api/src/channels/dispatch.js |
| sign(s2 与 s2t)会话表 | server/api/src/channels/sessions.js |
| 独立实现的测试客户端 | server/api/src/test/channels/client.js |
| 全链路用例 | server/api/src/test/channels/flow.test.js |
| 实机演练脚本 | server/api/src/scripts/channel-demo.js |

## 7. 与 REST 的关系

| 项 | REST | 客户端通道 |
|:---:|:---:|:---:|
| 端点 | `/api/v1/...` | WebSocket `/` 与 HTTP `/<服务>/<方法>` |
| 入参 | JSON 体 | MessagePack(必要时 XXTEA 与压缩) |
| 出参 | JSON 对象 | conn 为 MessagePack 数组; HTTP 为 JSON 数组 `[code, result]` |
| 错误 | HTTP 状态码 + `{error:{code,message}}` | 业务返回码(0 成功), 传输层错误才用 HTTP 状态码 |
| 账号数据 | PostgreSQL 仓储 | 同一个仓储, 同一套领域规则 |
| 会话 | 无状态 | 进程内会话表保存 uin 到 s2/s2t/token 的映射 |

两条入口共用 `server/api/src/domain/accounts.js` 与 `server/api/src/domain/rooms.js`, 不存在第二套账号数据;
会话表只保存"本次登录签发的签名", 进程重启后客户端重新登录即可恢复.
