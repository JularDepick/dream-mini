# 分模块消息详情

本目录按业务模块拆分 docs/api/protocol.md 中的全量消息表。字段名后的顺序即二进制中的声明顺序, 字段号与类型未证实。

| 模块 | 文件 | 消息数 | 说明 |
|:---:|:---:|:---:|:---:|
| 背包与物品 | backpack.md | 54 | 由消息名关键词聚类得到, 仅作导航 |
| 房间与世界 | room.md | 43 | 由消息名关键词聚类得到, 仅作导航 |
| 云房间与云存档 | cloudroom.md | 6 | 由消息名关键词聚类得到, 仅作导航 |
| 登录与账号 | login.md | 15 | 由消息名关键词聚类得到, 仅作导航 |
| 聊天与语音 | chat.md | 9 | 由消息名关键词聚类得到, 仅作导航 |
| 公会与队伍 | guild.md | 1 | 由消息名关键词聚类得到, 仅作导航 |
| 实体与战斗 | entity.md | 106 | 由消息名关键词聚类得到, 仅作导航 |
| 玩法与经营 | gameplay.md | 19 | 由消息名关键词聚类得到, 仅作导航 |
| 其他消息 | other.md | 125 | 由消息名关键词聚类得到, 仅作导航 |

说明: 模块划分由消息名关键词推断, 同一消息只归入第一个命中的模块, 因此各模块消息数之和等于总数 378, 与 `client/android/src/protos/messages.csv` 的行数一致。

口径: 378 条里 5 条为空气消息 (描述符里有消息定义但没有任何 field 项, 依次是 `PB_CloseDialogueCH` 与 `PB_CloseDialogueHC` 与 `PB_CloudRoomOwnerStartGameCH` 与 `PB_PlayerRestoreTransformSkinCH` 与 `PB_ResetRoundHC`), 另有 1 条不带 `PB_` 前缀的 `AssembleBlockInfo` (描述符里有定义但符号表里没有对应的类)。
