# 服务器列表与接入点

本文件记录从 0.53.0 客户端内提取到的服务器相关资产与接入点结论。凡未取得直接证据的内容一律标注为推断或未能证实。

## 结论速览

| 项目 | 结论 |
|:---:|:---:|
| 服务器列表文件名 | serverlist.data、serverlist_release.data、serverlist_releasetest.data、serverlist_developer.data、serverlist_en_release_10.data、serverlist_en_test_12.data |
| 文件位置 | client/android/app/src/main/assets/ 下, 6 个文件 |
| 是否明文 | 仓库内副本为解密并改写端点后的明文 XML, 端点统一指向 127.0.0.1; 0.53.0 原始资产为密文, 加密方案与密钥已由反汇编定案, 见第 2 节 |
| 加密族 | 8 字节分组密码, ECB 无填充; 由反汇编认定为自定义三 DES-EDE, 复用标准 DES 的置换表但位序为 LSB-first |
| 明文形态 | UTF-8 XML, 根元素 `Config`, 子元素为服务端点, 属性统一为 `url` 与 `port` |
| 真实域名/IP/端口 | 0.53.0 原始资产的取值已还原, 见 2.1 与 2.2 两小节; 仓库内副本的端点已统一替换为 127.0.0.1 |
| 可证实的接入点 | 游戏业务服务器(见 2.1) 与腾讯 HTTPDNS(见第 5 节) |

## 1. 文件清单与结构性证据

| 文件 | 大小(字节) | 大小 % 8 | 8 字节对齐重复块数 | 首 4 字节 |
|:---:|:---:|:---:|:---:|:---:|
| serverlist.data | 1096 | 0 | 29 | 3c436f6e |
| serverlist_release.data | 1280 | 0 | 39 | 3c436f6e |
| serverlist_releasetest.data | 1208 | 0 | 39 | 3c436f6e |
| serverlist_developer.data | 1312 | 0 | 43 | 3c436f6e |
| serverlist_en_release_10.data | 1248 | 0 | 34 | 3c436f6e |
| serverlist_en_test_12.data | 1152 | 0 | 28 | 3c436f6e |

上表为仓库内当前副本的实测值。首 4 字节 3c436f6e 即明文 `<Con` 的开头, 说明副本已解密; 0.53.0 原始密文的首 4 字节为 5a12be34, 长度也大于当前副本。

## 2. 加密方案(已证实)

加密方案由还原镜像的反汇编完整定案, 端到端可复现: 6/6 个文件解出合法 XML, 再用同一实现的逆运算回加密, 6/6 逐字节等于原密文。复现用的解密脚本与 0.53.0 原始密文均未随仓库保留。

| 项 | 结论 |
|:---:|:---:|
| 调用链 | `ClientCSMgr::loadServerList` (0xA0D1F0) 调用 `getDecryptFileBuffer` (0xF05DE8), 后者调用 `Key_Go` (0xF05CCC), 逐块调用 `des_block` (0xF05A3C) |
| 分组与模式 | 8 字节分组, ECB, 无填充, 文件长度恒为 8 的整数倍 |
| 密钥 | vaddr 0x01A6F610 的 13 字节串 `@$#^!1345^&()`, 承载在 16 字节缓冲内, 后 3 字节补零 |
| 长度分支 | 密钥长度大于 8 走三 DES: K1 为串前 8 字节, K2 为第 9 至 16 字节(后 5 字节加 3 个零), 第三遍复用 K1 |
| 置换表 | IP 0x1AEC2B0、移位表 0x1AEC320、PC1 0x1AEC330、E 0x1AEC368、P 0x1AEC050、FP 0x1AEC070、S 盒 0x1AEC0B0、PC2 0x1AEC2F0, 与标准 DES 逐字节一致 |
| 位序 | 全部 LSB-first, 即 bit k 等于 byte[k / 8] 的第 k % 8 位; 密钥位提取、输入位提取与输出写回同此规则 |
| 差异一 | 末置换作用在 (L 与 R) 上, 不做标准 DES 最后的左右交换 |
| 差异二 | `loadServerList` 传入的开关为 0, 走反汇编里的加密分支, 因此三 DES 顺序是 E(K1)-D(K2)-E(K1), 不是 D-E-D |
| 复现 | 解密脚本未随仓库保留; 仓库内 6 个文件已是解密并改写端点后的明文, 见第 1 节 |

以下结构层面的独立观察取自 0.53.0 原始密文资产, 是判定分组长度与模式的旁证; 仓库副本已是明文, 其中的偏移量与熵值无法在当前副本上复跑:

| 观察 | 结论 |
|:---:|:---:|
| 原始密文与仓库副本的长度全部是 8 的整数倍(副本: 1096 = 8 x 137, 1312 = 8 x 164, 1280 = 8 x 160, 1248 = 8 x 156, 1208 = 8 x 151, 1152 = 8 x 144) | 分组长度为 8 字节 |
| 在 8 字节对齐的偏移上存在完全相同的多个块(例如 serverlist.data 偏移 0x48 与 0x80 处 24 字节序列一致;偏移 0x130、0x170、0x230 处 16 字节序列一致) | 相同明文块产生相同密文块, 即 ECB 模式 |
| 若按 16 字节对齐统计, 重复块显著减少(en_release_10 为 0 个) | 分组长度不是 16, 排除 AES 与 SM4 |
| 字节熵 7.675 至 7.800 | 强加密外观, 明文为低熵文本 |
| 首 4 字节不自带魔数, 与 assets 内 ffd9ffd7 / ffd9ffd8 两族不同 | 服务器列表使用另一套加密入口 |
| 密文块 96c44650ce84b69d 在 6 个文件中共出现 31 次, 解密后为 8 个空格 | 明文中恰好对齐到分组边界的连续空格, 这条是解密正确性的判据 |

### 2.1 0.53.0 原始资产的明文端点清单(正式服 serverlist_release.data)

| 元素 | url | port | 用途[推断] |
|:---:|:---:|:---:|:---:|
| `VersionXml` | `http://120.24.64.132/ver.xml` | `-` | 版本清单地址, 客户端据此检查更新 |
| `VerServer` | `120.24.64.132` | `6721` | 版本校验服 |
| `AccountServer` | `account.svr.mini1.cn` | `6724` | 账号服 |
| `AccountAuthedServer` | `account.svr.mini1.cn` | `6725` | 已鉴权账号服 |
| `OnlineServer/urllist` | `online.svr.mini1.cn` | `7101` | 在线状态服, 两条等价入口 |
| `OnlineServer/urllist` | `online.svr.mini1.cn` | `7102` | 在线状态服, 两条等价入口 |
| `Http` | `operate.mini1.cn` | `8080` | 运营接口 |
| `HttpMap` | `map0.mini1.cn` | `8080` | 地图服务 |
| `HttpMail` | `gnmail.mini1.cn` | `8080` | 站内信 |
| `HttpFriend` | `friend.mini1.cn` | `8280` | 好友 |
| `HttpFriendGroup` | `group.mini1.cn` | `8087` | 好友分组 |
| `HttpCheckString` | `check-text.mini1.cn` | `8088` | 文本审核 |
| `ShareSvr` | `share.svr.mini1.cn` | `6770` | 分享 |
| `Servers/RoomHost` | `room.svr.mini1.cn` | `61101` | 房间服, 房主-客户端模型的入口 |
| `Servers/RoomHostHttp` | `openroom.mini1.cn` | `8080` | 房间 HTTP 接口 |
| `Servers/NatPunch` | `punch.svr.mini1.cn` | `60021` | 打洞服 |
| `Servers/Coordinate` | `coordinate.svr.mini1.cn` | `60027` | 坐标服 |
| `MiscSvr` | `misc.svr.mini1.cn` | `6771` | 杂项服务 |
| `HomeSvr` | `home.svr.mini1.cn` | `6780` | 家园 |
| `Websocket` | `http://wskacchm.mini1.cn:4000/` | `-` | 长连接推送 |
| `FriendPay` | `https://webpay.mini1.cn/` | `-` | 支付页面 |
| `HttpReportPic` | `report_pic.mini1.cn` | `8075` | 举报截图上传 |
| `HttpCommon` | `shequ.mini1.cn` | `8080` | 社区 |

属性统一为 `url` 与 `port`, 个别节点另有 `desc`。`OnlineServer` 内含若干 `urllist`, `Servers` 内含 `RoomHost` 与 `RoomHostHttp` 与 `NatPunch` 与 `Coordinate` 四个子节点。

### 2.2 六个文件的差异

| 文件 | 端点条数 | 主要端点 | 说明 |
|:---:|:---:|:---:|:---:|
| `serverlist.data` | 19 | 120.24.64.132 为主, 另有 wskacchm.mini1.cn 与 shequ.mini1.cn | 内网测试 IP 全套 |
| `serverlist_developer.data` | 23 | 120.24.64.132 为主, Websocket 用 120.24.63.165 | 同源开发版, 多出 HttpFriendGroup 与 HttpCheckString 与 FriendPay 与 HttpReportPic |
| `serverlist_releasetest.data` | 22 | releasetest.mini1.cn 与 211.159.183.137 | 发布预演, 账号族用前者, Http 族用后者 |
| `serverlist_en_release_10.data` | 21 | hwreleasetest2.mini1.cn 与 hw 开头的系列域名 | 海外发布, 主机族带 desc 标注 old |
| `serverlist_en_test_12.data` | 21 | hw-releasetest2.miniworldgame.com | 海外测试, 全部端点同一主机 |
| `serverlist_release.data` | 23 | 以 .svr.mini1.cn 与 .mini1.cn 为主 | 正式服 |

上表的端点分布取自 0.53.0 原始资产; 仓库内副本的端点条数不变(依次为 19、23、22、23、21、21), 主机名全部替换为 127.0.0.1。

## 3. 仍未能证实的内容

- 各元素的传输协议归属: 端口 60021、60027、61101 与 6721 至 6780 的用途由元素名推断, 未取得协议层证据。
- `Servers` 节点在 0.53.0 的 6 个文件里除注释掉的入口外均为空, 其它版本的填法[未能证实]。
- 明文生成工具与发布流程: 回加密可逐字节复现密文, 但生成这些文件的上游工具未在包内定位。
- 房间服固定入口地址的分发方式: 见第 8 节的推断。

## 4. 与 .so 侧的对应关系

| 符号 | 用途推断 |
|:---:|:---:|
| `DesDecryptFile` | 文件级 DES 加解密入口; 服务器列表实际走 `getDecryptFileBuffer` 内的 `Key_Go`, 不是该符号 |
| `getDecryptFileBuffer` | 读取并解密资源到内存, 对应 assets 内 ffd9ffd7 / ffd9ffd8 两族 |
| `Mini::HttpReportMgr::xxtea_decrypt` | 上报数据用的 XXTEA, 与服务器列表无直接关系 |
| `ClientCSOWorld::unzipFile2StdioDirAndDecrypt` | 世界存档解压后解密 |

## 5. 已证实的明文配置: dnsconfig.ini

`client/android/app/src/main/assets/dnsconfig.ini` 是明文 INI, 内容与腾讯 HTTPDNS SDK 的配置模板一致, 属于接入点信息。下表的值取自 0.53.0 原始配置; 仓库副本已把 HTTP_DNS、HTTP_DNS_COOPERATOR、HTTP_DNS_COOPERATOR_TEST 三项统一改为 127.0.0.1, 其余键值不变:

| 键 | 值 |
|:---:|:---:|
| HTTP_DNS | 182.254.116.117 |
| HTTP_DNS_COOPERATOR | 119.29.29.29 |
| HTTP_DNS_COOPERATOR_TEST | 182.254.16.100 |
| IS_COOPERATOR | true |
| IS_COOPERATOR_TEST | false |
| COOPERATOR_APPID | (部署时由构建注入, 仓库内留空) |
| VERSION | 2.0.10a |
| TIME_OUT | 1000 |
| DNS_ID | 185 |
| DNS_KEY | (部署时由构建注入, 仓库内留空) |

说明:以上三个地址是腾讯 DNSPod 公共 HTTPDNS 服务的解析入口, 不是游戏业务服务器, 但它们说明客户端通过 HTTPDNS 把业务域名解析为 IP。DNS_ID 与 DNS_KEY 是 HTTPDNS 的鉴权参数, 取值不入库, 部署时由构建注入。

## 6. 已证实的业务域名

| 域名 | 来源文件 | 性质 |
|:---:|:---:|:---:|
| api.miniworldbox.com | 0.53.0 原始 privacy_policy.html | 隐私政策中出现的迷你世界业务接口域名(会员条款接口), 非游戏实时服 |
| mini1.cn | 0.53.0 原始 privacy_policy.html | 迷你世界官方网站域名 |
| bugly.qq.com | classes.dex | 腾讯 Bugly 崩溃上报 |

上表前两行的域名在 0.53.0 原始 `client/android/app/src/main/assets/privacy_policy.html` 中出现; 仓库副本的该文件已不含这两个域名, 其中出现的域名是手机厂商与第三方服务的地址。

## 7. proto 系列资产(已破解, 与本文件无关但常被混淆)

| 文件 | 大小 | 破解后的性质 |
|:---:|:---:|:---:|
| proto_cs.meta | 190403 | 3 个分块, 第 1 块等于 proto_comm 全文, 第 2 块等于 proto_tconn 全文, 第 3 块为 cs 专属增量 |
| proto_comm.meta | 115468 | 公共协议描述 |
| proto_hc.meta | 47635 | 主机-客户端协议描述 |
| proto_room.meta | 16929 | 房间协议描述 |
| proto_tconn.meta | 4957 | 连接层 PDU 帧与命令号描述 |

这 5 个文件的加密方式与 serverlist 完全不同: 容器是「u32 大端长度 + 该长度密文块」的链式分块, 每块与 16 字节固定密钥逐字节异或, 且每块起点密钥重新对齐;已逐字节自检通过, 分块链无余数。明文是 GBK 编码的 metalib XML, 不是 protobuf。原始密文为 client/android/app/src/main/assets/proto_*.meta, 解密产物未随仓库保留, 细节见 docs/api/design.md 第 9 节。

[已证实]这把 16 字节密钥在 assets 全库 15977 个文件上扫描, 只有这 5 个 .meta 命中, 对 serverlist*.data 实测不适配; 6 个服务器列表文件由第 2 节的方案解出, 与本节的密钥无关。

## 8. 服务器接入点发现链路(由协议消息反推)

serverlist 相关资产的用途可以从房间服协议消息的字段得到侧面印证。[已证实]存在以下消息类与字段名:

| 消息 | 命名空间 | 字段 |
|:---:|:---:|:---:|
| PB_LoginRoomServerReq | game::room | Uin |
| PB_LoginRoomServerRes | game::room | ResultCode、MinVersion、MaxVersion、LatestVersion、UseProxy、Isp、Province |
| PB_GetRoomsInfoRes | game::room | ResultCode、RoomInfoList |
| PB_JoinRoomRes | game::room | Result |
| PB_RoomInfo | game::room | OwnerUin、PlayerCount、MaxPlayerCount、GameType、GpsLatitude、GpsLongtitude、Timestamp、RoomTitle、OwnerName、Password、Description、ExtraData、LastPing、Province、Isp、OWID、GameLabel、ApiID、RegionIp、RoomIP、RoomPort、ConnectMode、MapType、GameEnv |

由此可以得到[推断, 置信度中]的房间接入链路:客户端先登录房间服获取服务器版本区间与代理开关, 再拉取房间列表, 每个房间条目自带 RoomIP 与 RoomPort, 客户端据此直连房主主机(主机-客户端模型, 见 docs/api/design.md)。ConnectMode 字段说明存在多种连接模式(直连/中继/代理), 但取值含义未证实。

[已证实]serverlist.data 系列解密后就是这类入口清单: `Servers/RoomHost` 给出房间服地址与端口, `Servers/NatPunch` 与 `Servers/Coordinate` 给出打洞服与坐标服, 与 `PB_LoginRoomServerReq` 的目标地址来源吻合。

## 9. 未解项

| 项 | 状态 |
|:---:|:---:|
| serverlist*.data 的明文 | 已还原, 见 2.1 与 2.2 |
| 分组密码的算法与密钥 | 已定案, 见第 2 节 |
| 各元素的传输协议归属 | 未能证实, 需运行时观测 |
| 明文生成工具与发布流程 | 未能证实 |

本文档只描述接口事实, 不提供实现方案。服务端实现方若需要固定入口, 可由自己的部署地址替代, 无需还原该文件。
