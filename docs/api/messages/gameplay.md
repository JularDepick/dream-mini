# 玩法与经营

共 19 条消息。方向由命名空间决定: game::ch 为客户端上行, game::hc 为服务端下行, game::common 为公共结构, game::room 为房间服。

## game::ch(客户端 -> 主机/服务端)

| 消息 | 字段数 | 字段名 |
|:---:|:---:|:---:|
| PB_AnswerTaskCH | 3 | Type, PlotID, TaskID |
| PB_CompleteTaskCH | 1 | TaskID |
| PB_PrayTreeTimeCH | 2 | Stage, Uin |
| PB_RequestModelName | 1 | ModelID |
| PB_VehicleWorkshopLineCH | 3 | ToPos, FromPos, ContainerPos |

## game::hc(主机/服务端 -> 客户端)

| 消息 | 字段数 | 字段名 |
|:---:|:---:|:---:|
| PB_CompleteTaskHC | 1 | TaskID |
| PB_Open_HomeCloset_HC | 3 | SkinPartIDs, SkinIDs, Uin |
| PB_PrayErrorHC | 2 | ErrorType, Uin |
| PB_PrayTreeInfoHC | 3 | Hostuin, TreeId, Stage |
| PB_PrayTreeReqHC | 3 | TreeId, Stage, Uin |
| PB_PrayTreeStageHC | 1 | Stage |
| PB_PrayTreeTimeUpdateHC | 2 | TreeTime, Stage |
| PB_ResetRoundHC | 0 | (空消息) |
| PB_SFActivity_HC | 3 | Value, TaskId, Type |
| PB_SSTaskHC | 3 | ParamJson, TaskId, TargetUin |
| PB_TriggerOpenStoreHC | 1 | ObjID |
| PB_UpdateTaskHC | 3 | Num, ID, Type |
| PB_WorkshopBuildHC | 3 | ContainerPos, Mapid, Isbuild |

## game::common(双向公共结构)

| 消息 | 字段数 | 字段名 |
|:---:|:---:|:---:|
| PB_TaskContentData | 4 | CompletedNum, Num, ID, Type |

