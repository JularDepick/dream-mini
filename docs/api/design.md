# 服务器接口与联机流程设计

本文件描述 0.53.0 客户端的网络分层、传输帧格式与联机流程。结论分三档: [已证实]有直接证据, [推断]有间接依据, [未能证实]明确留空。

## 1. 网络分层

| 层 | 载体 | 证据 |
|:---:|:---:|:---:|
| 名称解析 | 腾讯 HTTPDNS | [已证实]client/android/app/src/main/assets/dnsconfig.ini 明文配置, 含 HTTP_DNS / HTTP_DNS_COOPERATOR 与 DNS_ID/DNS_KEY |
| 传输帧层 | 自建 TCP PDU | [已证实]client/android/app/src/main/assets/proto_tconn.meta 解密后完整定义 PDUFrame/PDUHead/PDUBase/PDUExt |
| 应用消息层 | protobuf 2.x, PB_ 前缀 | [已证实]378 条消息、1308 个字段名来自 .so 符号与描述符 |
| 房间服层 | game::room 的 Req/Res 消息 | [已证实]PB_LoginRoomServerReq/Res、PB_GetRoomsInfoRes、PB_JoinRoomRes |
| 世界实时层 | RakNet 承载的房主-客户端通道 | [已证实]RakNet 命名空间 823 个符号, RoomClient 102 个, GameNetClientMsgHandler 189 个 |

关键类:

| 类 | 推断职责 |
|:---:|:---:|
| RoomClient | 房间服客户端, 负责登录、拉列表、进出房间 |
| RoomClientHandler | 房间服消息回调注册 |
| GameNetClientMsgHandler | 客户端侧分派表, 处理 game::hc 下行 |
| GameNetHostMsgHandler | 主机侧分派表, 处理 game::ch 上行 |
| ClientManager / ClientPlayer | 世界内客户端实体管理 |
| RakNet::RakPeer | 底层可靠 UDP 传输 |

[推断, 置信度高]同时存在 Client 与 Host 两套分派器, 说明同一进程既可作为客户端连入, 也可作为房主接收连接, 即主机-客户端(host-authoritative)架构, 而非纯 C/S。

## 2. 传输帧格式(已证实)

proto_tconn.meta 解密后给出的定义(原文为 metalib 描述语言):

| 结构 | 成员 | 说明 |
|:---:|:---:|:---:|
| PDUBase | Cmd: tinyuint, HeadLen: tinyuint, BodyLen: int | 固定帧头 |
| PDUExt | 按 Cmd 选择的 union 分支 | 可变长扩展头 |
| PDUHead | Base: PDUBase, Ext: PDUExt | sizeinfo = Base.HeadLen |
| PDUFrame | Head: PDUHead, Body: tinyint[BodyLen] | 完整帧, 由 refer=Head.Base.BodyLen 定长 |

命令号(PUD_CMD 宏组, 已证实):

| 值 | 名称 | 含义推断 |
|:---:|:---:|:---:|
| 0 | PDU_CMD_NONE | 空 |
| 1 | PDU_CMD_CHGSKEY | 更换会话密钥, 携带 PDUExtChgSkey{Type, Len, EncryptSkey[<=128]} |
| 2 | PDU_CMD_QUEINFO | 排队信息, 携带 PDUExtQueInfo{Pos, Max} |
| 3 | PDU_CMD_AUTH | 认证, 携带 PDUExtAuthInfo{AuthType, AuthData} |
| 4 | PDU_CMD_IDENT | 身份标识, 携带 PDUExtIdent{Len, EncryptIdent[<=64]} |
| 5 | PDU_CMD_PLAIN | 明文业务数据 |
| 6 | PDU_CMD_RELAY | 中继转发, 携带 PDUExtRelay{RelayType, OldPos, Len, EncryptIdent} |
| 7 | PDU_CMD_STOP | 断链, 携带 PDUExtStop{StopReason} |
| 8 | PDU_CMD_SYN | 握手请求, 携带 PDUExtSyn{Len, EncryptSynInfo[<=128]}, 内含 PDUSynInfo{Randstr} |
| 9 | PDU_CMD_SYNACK | 握手应答, 携带 PDUExtSynAck{Len, EncryptSynInfo[<=128]} |

长度上限宏: PDU_MAX_ENCRYPTSKEY_LEN=128、PDU_MAX_ENCRYPTIDENT_LEN=64、PDU_MAX_ENCRYPTSYN_LEN=128、PDU_MAX_ENCRYPTSYNACK_LEN=128。

## 3. 连接建立与登录握手

| 步骤 | 方向 | 内容 | 证据强度 |
|:---:|:---:|:---:|:---:|
| 1 | 客户端 | HTTPDNS 解析业务域名得到接入 IP | [已证实]配置存在,[推断]用于本步 |
| 2 | C->S | TCP 建链 | [推断]PDU 为流式帧, 需有序可靠传输 |
| 3 | C->S | PDU_CMD_SYN, 携带加密随机串(Randstr) | [已证实]结构与命令号 |
| 4 | S->C | PDU_CMD_SYNACK, 回加密随机串 | [已证实]结构与命令号 |
| 5 | C->S | PDU_CMD_AUTH, AuthType 决定 AuthData 联合体分支 | [已证实]结构 |
| 6 | S->C | PDU_CMD_CHGSKEY, 下发加密的新会话密钥 | [已证实]结构,[推断]在认证后 |
| 7 | C->S | PDU_CMD_IDENT, 上报加密身份标识 | [已证实]结构 |
| 8 | 双向 | PDU_CMD_PLAIN 承载业务数据;排队时 S->C 发 PDU_CMD_QUEINFO | [推断]命令名直接对应 |
| 9 | S->C | PDU_CMD_STOP, 携带 StopReason 结束会话 | [已证实]结构;已知原因码 0 NONE、1 CONNECTION_REFUSED、2 CONNECTION_SAMEACC_QUE(同账号排队) |

认证分支(已证实): PDUExtAuthInfo{AuthType 绑定 AUTH 宏组, AuthData 按 AuthType 选择}。目前唯一可读的分支是 union PDUExtAuthData 的 AUTH_JC 项, 对应结构 AuthJC{Uin, SigLen, Sig[AUTH_LEN]}, 即"账号 id + 签名票据"模式。另有 AuthInfo{RandK1, AccountName, AccountPasswd} 与 SigInfo{TimeStamp, Uin, UinFlag, BirthDay, GameKey, Role, AccSilenceEnd}, 说明同时存在"账号口令"与"票据签名"两种认证形态。

[未能证实]AUTH 宏组的具体取值表(该宏组定义在 proto_comm.meta, 未在本轮整理范围内逐条核对), 以及各命令的加密算法。

## 4. 房间服阶段与房间生命周期

| 阶段 | 消息 | 关键字段 | 证据强度 |
|:---:|:---:|:---:|:---:|
| 登录房间服 | PB_LoginRoomServerReq -> PB_LoginRoomServerRes | Req: Uin;Res: ResultCode、LatestVersion、MinVersion、MaxVersion、UseProxy、Isp、Province | [已证实]消息与字段 |
| 版本闸门 | 同上的 MinVersion/MaxVersion/LatestVersion | 客户端据此判断能否联机 | [推断]字段命名直接对应 |
| 拉取房间列表 | PB_GetRoomsInfoRes | ResultCode、RoomInfoList | [已证实]字段 |
| 房间条目 | PB_RoomInfo(24 字段) | RoomIP、RoomPort、ConnectMode、RegionIp、Province、Isp、LastPing、PlayerCount、MaxPlayerCount、OwnerUin、OwnerName、GameType、MapType、GameEnv、Password、Description、GameLabel、ApiID、OWID、Timestamp、GpsLatitude、GpsLongtitude、ExtraData | [已证实]字段 |
| 加入房间 | PB_JoinRoomRes | Result | [已证实]字段 |
| 被邀请 | PB_InviteJoinRoomHC | Uin、RoomState、PassWorld | [已证实]字段 |
| 离房 | PB_LeaveRoomInfoHC | KickerType、Cause | [已证实]字段 |
| 云房间状态 | PB_CloudRoomStatusTimeHC / PB_CloudServerChangeHC | Status、Time / Type | [已证实]字段 |

要点: 房间列表条目自带 RoomIP 与 RoomPort, 客户端拿到后直连房主;ConnectMode 表明存在直连与代理(中继)两种模式, [未能证实]取值含义与切换条件。UseProxy 出现在登录应答中, [推断]由服务端按省份/运营商下发代理策略。

## 5. 进入世界握手

| 方向 | 消息与关键字段 |
|:---:|:---:|
| 客户端 -> 主机 | PB_RoleEnterWorldCH: Uin、Auth、RoleInfo、Lang、Apiid、VipInfo、UICtrlMode、GeniusLv、Reserved |
| 主机 -> 客户端 | PB_RoleEnterWorldHC: Uin、HasRole、PlayerInfo、WorldDesc、GlobalInfo、UnlockItems、SkillCDData、Url |
| 主机 -> 客户端 | PB_SyncTaskEnterWorldHC{TaskInfoData}、PB_SyncChunkDataHC{ChunkData, Initialize, SectionFlags} |
| 主机 -> 客户端 | PB_WorldTimesHC{Times} |
| 主机 -> 客户端 | PB_SyncTriggerBlock{BlockPos, Uin} |

[推断]PB_RoleEnterWorldCH.Auth 是房间服签发的一次性进入票据;主机通过 PB_CSAuthorityHC{Authorities, DataType} 与 PB_CSAuthorityData{Flag, Type, Uin} 下发权限位。

## 6. 世界同步模型

| 要素 | 证据 | 说明 |
|:---:|:---:|:---:|
| 房主权威 | game::ch 与 game::hc 严格成对 | 客户端上报意图, 主机广播权威结果 |
| 区块按需同步 | PB_SyncChunkDataCH{SectionCoord, Trunkmd5} / PB_SyncChunkDataHC{ChunkData, Initialize, SectionFlags} | 客户端按坐标与 md5 请求, 主机回传压缩块 |
| 压缩载荷 | PB_ChunkBlob{BlobDetail, BlobLen, UnzipLen} | 载荷为压缩 blob, 带解压后长度 |
| 方块变更 | PB_BlockPunchCH -> PB_BlockPunchHC;PB_BlockInteractCH -> PB_BlockInteractHC;PB_BlockUpdateHC{Blocks, ContainerBuf, MapID, ChunkX, ChunkZ} | 意图上行, 批量变更下行 |
| 地图编辑 | PB_MapEditHandleCH(24 字段, 含 HandleType、ShapeType、EditMode 与多种 ExtraParam)、PB_MapEditRevokeCH{Revoke} | 编辑器操作与撤销 |
| 玩家状态 | PB_RoleData(20 字段: Pos、Dir、HP、Buff、Exp、Level、Package、RideActorID、LiveTicks、Oxygen 等) | 全量状态快照 |
| 存档落盘 | PB_ChunkSaveDB{ChunkBlob, MapID, OWID, X, Z, Version, ShareFlag} | 世界按区块存库 |
| 载具装配 | PB_VehicleAssembleBlockAllHC{BlobDetail, BlobLen, UnzipLen, ObjID}、PB_VehicleAssembleBlockUpdateHC | 载具方块表以压缩 blob 同步 |

[推断]同步模型为"意图上行 + 权威结果下行", 客户端不做本地权威, 与主机-客户端架构一致。具体同步频率、插值策略[未能证实]。

## 7. 心跳与保活

- [已证实]PB_RoomInfo 含 LastPing 字段, 房间列表侧记录最近一次延迟测量结果, 用于展示与择优。
- [已证实]PDU 层有 PDU_CMD_SYN / SYNACK 与 PDU_CMD_CHGSKEY, 但这些都是握手期命令, 不是周期心跳。
- [已证实]RakNet 命名空间存在, RakPeer 自带连接超时与保活。
- [未能证实]未找到独立的 HeartBeat / Ping 业务消息类;业务层心跳很可能完全依赖 TCP 保活与 RakNet 连接层, 但这点没有直接证据。

## 8. 断线与重连

| 现象 | 证据 | 说明 |
|:---:|:---:|:---:|
| 服务端主动断开 | PDU_CMD_STOP + PDUExtStop{StopReason} | 原因码已证实: 0 NONE、1 CONNECTION_REFUSED、2 CONNECTION_SAMEACC_QUE |
| 排队 | PDU_CMD_QUEINFO{Pos, Max} | 登录被排队时服务端持续下发排队位置 |
| 同账号互踢 | PDU_STOP_CONNECTION_SAMEACC_QUE | 原因码名称直述"同账号排队" |
| 换密钥 | PDU_CMD_CHGSKEY | 会话中途更换密钥, 断线重连时可重新协商 |
| 中继切换 | PDU_CMD_RELAY{RelayType, OldPos, Len, EncryptIdent} | OldPos 表示旧的位置/通道, [推断]用于中继节点迁移 |
| 离房原因 | PB_LeaveRoomInfoHC{KickerType, Cause} | 业务层离房有独立原因码 |
| 云房间切换 | PB_CloudServerChangeHC{Type} | 云房间有服务器切换通知 |

[推断]重连路径: PDU 层断链 -> 重连后重新 SYN/SYNACK/AUTH -> 回房间服重新 PB_LoginRoomServerReq -> PB_GetRoomsInfoRes 定位原房间 -> PB_JoinRoomRes -> 重发 PB_RoleEnterWorldCH 携带原角色数据。依据是 PB_RoleLeaveWorldCH/HC 与 PB_RoleEnterWorldCH 的对称设计, 以及 PB_EnterWorld 系列带完整 RoleInfo 可重建状态。
[未能证实]是否有专门的一次性重连令牌。PB_RoleMoveCH 里有 RentToken 字段, 语义不明, 不作为证据。

## 9. 协议描述资产的加密与解密

| 项 | 结论 |
|:---:|:---:|
| 容器结构 | 链式分块: 循环读取 u32 大端长度 N, 再读 N 字节密文 |
| 加密方式 | 密文与 16 字节固定密钥逐字节异或, 每个分块起点密钥重新对齐到 key[0] |
| 自检结果 | 5 个文件全部逐字节自检通过, 分块链刚好吃满文件无余数 |
| 明文格式 | GBK 编码的 metalib XML, 根标签 metalib, 内含 macro / macrosgroup / struct / union / entry |
| 产物 | 解密产物未随仓库保留; 原始密文为 client/android/app/src/main/assets/proto_*.meta |
| 分块明细 | proto_tconn 1 块 4953;proto_hc 1 块 47631;proto_room 1 块 16925;proto_comm 1 块 115464;proto_cs 3 块 |
| proto_cs 特殊之处 | 第 1 块 115464 字节即 proto_comm 全文, 第 2 块 4953 字节即 proto_tconn 全文, 第 3 块 69974 字节为 cs 专属增量, 合计 190391 字节有效数据 |
| 与 serverlist 的关系 | serverlist*.data 不适用这把密钥, 已实测排除, 见 docs/api/servers.md |

## 10. 未解决问题

| 编号 | 问题 |
|:---:|:---:|
| Q1 | PDU 各命令的加密算法与密钥协商细节(密钥源自哪里) |
| Q2 | protobuf 消息 id 与消息名的完整映射(已对上 231/315 个 ePBMsgCode 取值), 以及它如何装进 PDU_CMD_PLAIN 的 Body |
| Q3 | AUTH 宏组完整取值表, 以及 AuthJC 签名的生成算法 |
| Q4 | 房间服是否还有 protobuf 与 PDU 之外的接口(如 HTTP 接口) |
| Q5 | PB_RoomInfo.ConnectMode 的取值语义(直连/中继/代理) |
