# 聊天与语音

共 9 条消息。方向由命名空间决定: game::ch 为客户端上行, game::hc 为服务端下行, game::common 为公共结构, game::room 为房间服。

## game::ch(客户端 -> 主机/服务端)

| 消息 | 字段数 | 字段名 |
|:---:|:---:|:---:|
| PB_ChatCH | 4 | Language, Content, TargetUin, ChatType |
| PB_CloseDialogueCH | 0 | (空消息) |
| PB_NeedContainerPasswordCH | 3 | VehicleObjID, Password, Pos |
| PB_YMVoiceCH | 4 | YMMemberRole, YMMicSwitch, YMSpeakerSwitch, YMMemberID |

## game::hc(主机/服务端 -> 客户端)

| 消息 | 字段数 | 字段名 |
|:---:|:---:|:---:|
| PB_ChatHC | 5 | Language, Content, Speaker, Uin, ChatType |
| PB_CloseDialogueHC | 0 | (空消息) |
| PB_MsgErrorHC | 1 | ErrCode |
| PB_NeedContainerPasswordHC | 3 | VehicleObjID, State, Pos |
| PB_YMVoiceHC | 5 | YMMemberRole, MicSwitch, SpeakerSwitch, YMMemberID, Uin |

