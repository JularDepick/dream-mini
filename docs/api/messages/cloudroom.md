# 云房间与云存档

共 6 条消息。方向由命名空间决定: game::ch 为客户端上行, game::hc 为服务端下行, game::common 为公共结构, game::room 为房间服。

## game::ch(客户端 -> 主机/服务端)

| 消息 | 字段数 | 字段名 |
|:---:|:---:|:---:|
| PB_CloudRoomOwnerStartGameCH | 0 | (空消息) |
| PB_ReqDownLoadResUrlCH | 2 | ExternData, Type |

## game::hc(主机/服务端 -> 客户端)

| 消息 | 字段数 | 字段名 |
|:---:|:---:|:---:|
| PB_CloudServerChangeHC | 1 | Type |
| PB_PlayerSaveArchHC | 4 | Userdata, ShowTip, PlayTime, Uin |
| PB_RespDownLoadResUrlHC | 3 | DownloadUrl, ExternData, Type |
| PB_SaveTombStoneHC | 2 | Title, Point |

