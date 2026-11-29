# 会话层协议定义

> 本文档只描述接口语义与报文结构, 不绑定服务端实现技术栈。文中出现的描述语言名与编码名是对客户端既有实现的**观测结果**, 实现方可用任意语言与库复现等价字节。

本文件记录会话层协议定义库的内容。这是本项目对「服务器接口设计」最完整、最确定的一手资料。

## 来源与解密

| 项 | 值 |
|:---:|:---:|
| 原始文件 | assets/proto_comm.meta, proto_cs.meta, proto_hc.meta, proto_room.meta, proto_tconn.meta |
| 加密算法 | ChunkedXor16 |
| 密钥 | d6020800f4feff3f01000000d0ca0100 (16 字节周期) |
| 明文编码 | GBK 编码 XML, 根标签 metalib |
| 可读性 | 解密后为 GBK 编码的结构化文本, 已转 UTF-8 存档 |
| 还原产物 | client/android/src/protos/decoded/*.meta.xml (已转 UTF-8) |

ChunkedXor16 的结构: 循环读取 u32 大端分块长度, 随后是该长度的密文; 密文逐字节异或 16 字节周期密钥, 每个分块起点重新对齐密钥。5 个文件的分块链累加长度与文件长度精确吻合。

## 格式说明

metalib 是腾讯系 MMORPG 框架使用的接口定义语言, 不是 protobuf。语法元素:

| 元素 | 用途 |
|:---:|:---:|
| macro | 常量定义, 形式为 name/value/desc |
| macrosgroup | 常量分组, 承载枚举语义 |
| struct | 结构体定义, 带 version/desc/primarykey/dependonstruct/sizeinfo/versionindicator |
| union | 联合体定义, 带 version; 全库共 20 处, 按名去重 16 个 |
| entry | 结构体或联合体的字段, 带 name/type/desc/version/id/size/count/refer |

`entry` 的 `id` 只在 390 处出现, 是显式字段序号; 未给 `id` 时按出现顺序定序。
`struct` 的 `primarykey` 出现 139 处, `dependonstruct` 出现 68 处, 分别表示主键字段组合与依赖的父结构。

## 规模

| 文件 | 文档块 | 结构体 | 联合体 | 宏分组 | 宏 | 字段 |
|:---:|:---:|:---:|:---:|:---:|:---:|:---:|
| proto_comm.meta | 1 | 236 | 2 | 23 | 252 | 1158 |
| proto_cs.meta | 3 | 423 | 12 | 43 | 549 | 1853 |
| proto_hc.meta | 1 | 132 | 3 | 5 | 175 | 514 |
| proto_room.meta | 1 | 40 | 1 | 4 | 58 | 140 |
| proto_tconn.meta | 1 | 16 | 2 | 2 | 17 | 50 |
| 合计 | 7 | 847 | 20 | 77 | 1051 | 3715 |

以上数字由 `scripts/parse_metalib.py` 按 XML 解析得出, 产物为 `client/android/src/decoded/proto/` 下的三张表。
早先按文本出现次数统计会得到字段 3730, 多出的 15 处是被 XML 注释掉的 `<entry>`, 例如被注释的 `UinLocalBillDataList` 与 `LogData` 与 `CDKeyGiftUin`; 统计必须走 XML 解析而不是文本计数。
同理, 后文「字段类型体系」的出现次数也不含这些注释条目。

proto_cs.meta 由 3 个 XML 文档块拼接而成, 并内嵌了 proto_comm 与 proto_tconn 的完整拷贝, 因此上表合计含重复: 跨文件去重后为 595 个结构体, 仅属于 proto_cs 的为 171 个。

## 字段类型体系

| 类型 | 出现次数 | 性质 |
|:---:|:---:|:---:|
| int | 1488 | 32 位有符号 |
| string | 360 | 变长字符串, 常见 size 上限 |
| tinyint | 280 | 8 位有符号 |
| bigint | 150 | 64 位 |
| tinyuint | 102 | 8 位无符号 |
| smalluint | 96 | 16 位无符号 |
| float | 89 | 单精度 |
| smallint | 67 | 16 位有符号 |
| DateTime | 64 | 时间 |
| uint | 29 | 32 位无符号 |
| double | 20 | 双精度 |

其余为自定义结构体类型, 例如 ItemInfo, RoleInfo, MPVec3, AccBillData, Pos, ItemGrid, RoomInfo。

字段支持 `count` 与 `refer` 属性表达变长数组, 例如 `<entry name="EncryptSkey" type="tinyint" count="PDU_MAX_ENCRYPTSKEY_LEN" refer="Len" />` 表示数组长度由同结构的 Len 字段决定。

## 传输帧层 (proto_tconn)

这是最底层、也是自建服务端最关键的一层。

### 帧结构

```
PDUFrame = PDUHead + Body
PDUHead  = PDUBase + PDUExt
PDUBase  = { Cmd: tinyuint, HeadLen: tinyuint, BodyLen: int }
PDUExt   = 按 Cmd 选择的 union
```

### 命令表

| 命令 | 值 |
|:---:|:---:|
| PDU_CMD_NONE | 0 |
| PDU_CMD_CHGSKEY | 1 |
| PDU_CMD_QUEINFO | 2 |
| PDU_CMD_AUTH | 3 |
| PDU_CMD_IDENT | 4 |
| PDU_CMD_PLAIN | 5 |
| PDU_CMD_RELAY | 6 |
| PDU_CMD_STOP | 7 |
| PDU_CMD_SYN | 8 |
| PDU_CMD_SYNACK | 9 |

### 停止原因

| 原因 | 值 | 含义 |
|:---:|:---:|:---:|
| PDU_STOP_NONE | 0 | 正常 |
| PDU_STOP_CONNECTION_REFUSED | 1 | 连接过多被拒绝 |
| PDU_STOP_CONNECTION_SAMEACC_QUE | 2 | 同账号排队 |

### 握手链

SYN -> SYNACK -> AUTH -> CHGSKEY -> IDENT -> PLAIN

### 尺寸上限

| 常量 | 值 |
|:---:|:---:|
| PDU_MAX_ENCRYPTSKEY_LEN | 128 |
| PDU_MAX_ENCRYPTIDENT_LEN | 64 |
| PDU_MAX_ENCRYPTSYN_LEN | 128 |
| PDU_MAX_ENCRYPTSYNACK_LEN | 128 |

## 应用层结构体样例

公共层(proto_comm)定义了账号, 世界, 商店, 成就等基础结构:

| 结构体 | 用途 |
|:---:|:---:|
| RoleInfo | 角色信息 |
| WorldInfo / WorldInfoList | 世界信息与列表 |
| SvrUrlInfo | 服务器地址信息 |
| Achievement / AchievementList | 成就 |
| ItemInfo | 物品信息 |
| UnlockRoleInfo / UnlockRiderInfo / UnlockItemInfo | 解锁项 |
| PurchaseLimitInfo | 限购信息 |
| RoleSkinInfo | 角色皮肤 |
| AccBillData / BillDataSvrStatics | 计费与统计 |
| OWAttention / UinCollection | 关注与集合 |
| ChestInfo | 宝箱 |

CS 层(proto_cs)共 423 个结构体声明, 其中 171 个为其独有(其余 252 个是 public 层结构的重复拷贝), 覆盖客户端到服务端的业务消息。

## 枚举语义样例

proto_comm 的 macrosgroup 直接给出业务枚举取值, 例如:

| 分组 | 取值 |
|:---:|:---:|
| QUDAO | QUDAO_WEIXIN=1, QUDAO_QQ=2, QUDAO_SINA=3 |
| UIN_FLAG | BIND=1, LOCAL_TO_SVR=2, NEW_DEVICE_ID=4, MINI_BEAN_DB=8 |
| OWTYPE | SINGLE=0, CREATE=1, EXTREMITY=2 |
| OW_PERM | SHOW=1, CHAT=2, OP=4 |
| OWORLD_FLAG | RECOMMEND=1, TOP10_RECOMMEND=2, TOP10_CREDIT=4, TOP10_DOWNLOAD=8 |
| CHEST_TYPE | GOLDEN=1, SMALL=2, BIG=3, GIANT=4 |
| SPECIAL_FLAG | PERSISTENCE=1, ONGROUND=2, SNEAK=4, FLY=8 |

这些是位标志与枚举的权威取值来源, 自建服务端必须严格对齐。

## 与应用消息层的关系

引擎内存在两套并行的序列化:

| 层 | 定义来源 | 用途 |
|:---:|:---:|:---:|
| metalib (TDR) | proto_*.meta | 传输帧与账号, 世界, 房间等既有业务接口 |
| 应用消息层 | 377 个 PB_* 消息类 | 游戏内实时业务消息 |

两者互补: 会话层更接近连接与握手, 应用消息层更接近玩法业务。

## 对接顺序建议

与客户端对接时按以下顺序推进, 与技术选型无关:

1. 先打通会话帧编解码与 SYN/SYNACK/AUTH/IDENT/PLAIN 握手链
2. 再对齐公共层的 RoleInfo, WorldInfo, SvrUrlInfo 等基础结构
3. 最后按业务层的 171 个独有结构体补齐业务接口

字段的二进制布局由 metalib 的 type 与 count 直接决定, 不需要额外推断。
## 与 .proto 的交叉对照

`client/android/src/protos` 下的 4 个 `.proto` 与本文的 metalib 定义是**两套不同的编码体系**, 不是同一份 schema 的两种写法:

| 项 | .proto | metalib |
|:---:|:---:|:---:|
| 命名 | 全部 `PB_` 前缀加渠道后缀 (`CH` `HC` `CS`) | 裸名, 无前缀 |
| 数量 | 372 个 message | 611 个定义 (跨文件去重后 595 个结构体) |
| 用途 | 网络协议的 protobuf 编码 | 面向二进制序列化的 IDL |

直接按名字比对**交集为 0**。剥掉 `PB_` 前缀与渠道后缀后, 有 28 组名字对应。对这 28 组做字段级比对, 结果:

| 结论 | 组数 |
|:---:|:---:|
| 字段集合完全相同 | 13 |
| 字段重合数不少于 3 | 15 |

典型样本: `PB_Arm` 与 `Arm` 各 7 个字段且全同; `PB_OWGlobal` 与 `OWGlobal` 各 6 个全同; `PB_RoleData` 与 `RoleData` 各有 19 个共同字段 (前者 20 个、后者 19 个)。

这一对照的意义是**给 `.proto` 的重建结果找到独立信源**: 13 个同名消息的字段集合与 metalib 逐字段一致, 说明这些 message 的重建不是凭空推测。其余消息没有 metalib 对应项, 仍只有符号表推导这一个来源。

比对时需要注意一处统计口径: `proto_cs.meta` 内嵌了 `proto_comm` 与 `proto_tconn` 的完整拷贝, 同一结构会出现两次且字段完全相同, 必须先按结构名去重, 否则字段数会翻倍并得出错误的「不匹配」结论。

产物: `client/android/src/decoded/proto/cross_proto_metalib.csv`, 由 `scripts/cross_proto_metalib.py` 生成。
