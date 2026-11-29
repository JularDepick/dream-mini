# 其他消息

共 125 条消息。方向由命名空间决定: game::ch 为客户端上行, game::hc 为服务端下行, game::common 为公共结构, game::room 为房间服。

## game::ch(客户端 -> 主机/服务端)

| 消息 | 字段数 | 字段名 |
|:---:|:---:|:---:|
| PB_AltarLuckyDrawCH | 1 | Pos |
| PB_BallOperateCH | 3 | ExtendData, ActorID, Type |
| PB_CSKickOffDataCH | 2 | KickerType, Uin |
| PB_CloseContainerCH | 1 | BaseIndex |
| PB_CloseFullyCustomModelUICH | 6 | Desc, Name, Version, Skey, Url, OperateType |
| PB_CreatePackingCMCH | 7 | EndPos, StartPos, CreateType, Desc, Name, RotateType, OffsetPos |
| PB_CustomModelPrepareCH | 2 | HaveFile, Index |
| PB_GravityOperateCH | 3 | ExtendData, ActorID, Type |
| PB_GunDoReloadCH | 2 | Num, BulletID |
| PB_GunInfoCH | 4 | CurPos, CurPitch, CurJaw, CurSpread |
| PB_HeartBeatCH | 1 | BeatCode |
| PB_InputContentCH | 2 | Content, ObjId |
| PB_InputKeyCH | 3 | EventType, KeyType, ObjId |
| PB_JruisdicTionCH | 1 | Uin |
| PB_MakeCustomModelCH | 4 | ModelType, ModelDesc, ModelName, Point |
| PB_PlayActCH | 2 | ActIDTrigger, ActID |
| PB_RocketTeleportCH | 1 | MapId |
| PB_SendMyViewmodeToSpectatorCH | 3 | MyViewmode, ToSpectatorUin, SpectatorUin |
| PB_SensorContainerDataCH | 4 | ObjID, IsBreverse, SensorValue, BlockPos |
| PB_SetBobbingToSpectatorCH | 3 | Bobbing, ToSpectatorUin, SpectatorUin |
| PB_SetContainerTextCH | 2 | Text, BaseIndex |
| PB_SetHookCH | 2 | HookID, ObjID |
| PB_SetInfoCH | 1 | Color |
| PB_SetSpectatorModeCH | 2 | SpectatorMode, Uin |
| PB_SetSpectatorTypeCH | 2 | SpectatorType, Uin |
| PB_UpdateActionerDataCH | 3 | Datastr, BlockPos, ObjID |
| PB_VehicleAssembleLineCH | 3 | To, From, ObjID |
| PB_VehicleAssembleLineOperateCH | 6 | KeyId, Type, IsClicked, BlockPos, Blockid, ObjID |
| PB_VehicleAssembleLineUpdateCH | 1 | BlockPos |
| PB_VehicleAttribChangeCH | 4 | EngineState, PartIndex, Fuel, ObjID |

## game::hc(主机/服务端 -> 客户端)

| 消息 | 字段数 | 字段名 |
|:---:|:---:|:---:|
| AssembleBlockInfo | 3 | Block, data, Info |
| PB_ActionAttrStateHC | 1 | Attr |
| PB_AttractAttribChangeHC | 3 | BlockID, State, ObjID |
| PB_BallOperateHC | 4 | Uin, ExtendData, ActorID, Type |
| PB_BasketBallOperateHC | 6 | Uin, ExtendData, FallResult, IsSelectedTarget, ActorID, Type |
| PB_CGameStageHC | 2 | GameTime, Stage |
| PB_CloseContainerHC | 1 | BaseIndex |
| PB_CloseFullyCustomModelUIHC | 4 | Skey, ContainerPos, MapID, Result |
| PB_CreateBlueprintHC | 3 | Authorname, Sheetname, Point |
| PB_CreatePackingCMHC | 1 | Result |
| PB_CustomBaseModelHC | 3 | ModelData, TeamId, Uin |
| PB_CustomModelClassHC | 1 | Data |
| PB_CustomModelHC | 13 | AuthUin, IsDownload, FolderIndex, Box, Type, ClassName, ModelDesc, ModelName, ItemID, FileName, BlobDetail, BlobLen, UnzipLen |
| PB_CustomModelPrepareHC | 2 | Index, FileName |
| PB_DoorDataHC | 1 | BlockPos |
| PB_EffectScaleHC | 5 | Pos, EffectName, ObjID, EffectScale, EffectType |
| PB_GameRuleHC | 3 | Value, Optionid, Ruleid |
| PB_GameTipsHC | 4 | OtherName, Num, Id, TipsType |
| PB_GodTempleCreateHC | 2 | Worldid, Onoff |
| PB_GravityOperateHC | 4 | Uin, ExtendData, ActorID, Type |
| PB_GunDoReloadHC | 2 | Num, BulletID |
| PB_HeartBeatHC | 1 | BeatCode |
| PB_ImportModelHC | 1 | Models |
| PB_JruisdicTionHC | 1 | Ret |
| PB_LastPingHC | 1 | MPLastPingOne |
| PB_LightningHC | 1 | Targetpos |
| PB_MeasureDistanceHC | 4 | Findpos, Blockpos, MapID, Uin |
| PB_MechaMotionHC | 3 | MotionParam, MotionType, ObjId |
| PB_OnePackingCMDataHC | 5 | Dir, Model, Name, Quat, PackingPos |
| PB_OnePackingFCMDataHC | 8 | AuthUin, MaxPos, MinPos, Dir, PackingCMs, SKey, Desc, Name |
| PB_OpenContainerHC | 8 | VehicleObjID, ItemInfo, Pos, NpcID, Text, AttribInfo, TotalItemGrids, BaseIndex |
| PB_OpenDialogueHC | 3 | ItemID, InteractData, ObjID |
| PB_OpenEditFullyCustomModelHC | 6 | Result, Version, Url, Edited, MapID, ContainerPos |
| PB_OpenUIHC | 3 | ID, Type, Uin |
| PB_OpenWindowHC | 1 | Id |
| PB_PackingFCMDataHC | 1 | PackingFCMs |
| PB_PlayActHC | 3 | ActIDTrigger, ActID, Uin |
| PB_PlayEffectHC | 14 | EffectVehicle, TriggerSound, EffectClass, EffectScale, CrackBlock, StringActorBody, StopMusicGrid, PlayMusicGrid, DestroyBlock, ActorBody, Sound, PickItem, Particle, EffectType |
| PB_PlayGraphicsHC | 2 | Graphicsinfo, Operateid |
| PB_PlayWeaponEffectHC | 5 | ObjId, EffectScale, EffectStatus, EffectID, EffectName |
| PB_PreOpenEditFCMUIHC | 1 | State |
| PB_RocketAttribChangeHC | 3 | Fuel, State, ObjID |
| PB_ScriptVarHC | 1 | ScriptVars |
| PB_SendMyViewmodeToSpectatorHC | 3 | MyViewmode, ToSpectatorUin, SpectatorUin |
| PB_SensorContainerDataHC | 4 | ObjID, IsBreverse, SensorValue, BlockPos |
| PB_SetBobbingToSpectatorHC | 3 | Bobbing, ToSpectatorUin, SpectatorUin |
| PB_SetHookHC | 2 | HookID, ObjID |
| PB_SetSpectatorModeHC | 2 | SpectatorMode, Uin |
| PB_SetSpectatorTypeHC | 2 | SpectatorType, Uin |
| PB_ShapeAdditionAnimHC | 2 | Status, Uin |
| PB_StatisticHC | 10 | Param7, Param6, Param5, Param4, Param3, Param2, Param1, FristName, WorldType, EventID |
| PB_TotemPointHC | 3 | MapID, Point, Op |
| PB_TransferAddDelHC | 7 | PostionV, VehicleObj, TransferID, Status, Postion, MapID, AddDel |
| PB_TransferDataHC | 10 | PostionV, VehicleObj, OneRecord, Status, Postion, MapID, ShowName, TransferTip, TransferName, ID |
| PB_TransferNameTipHC | 5 | Status, ShowName, TransferTip, TransferName, SrcID |
| PB_TransferOneRecordHC | 6 | IsExpendable, ForbidItemID, PassItemNum, PassItemID, TeamColor, DesID |
| PB_TransferRecordHC | 3 | OneRecord, IsEdit, SrcID |
| PB_TransferTargetHC | 3 | SrcID, DesID, Uin |
| PB_TriggerMusicHC | 6 | PlayState, IsLoop, Pitch, Volume, Name, Objid |
| PB_TriggerTimerDataHC | 4 | Title, Type, Time, TimerID |
| PB_UpdateContainerHC | 5 | ItemInfo, Pos, Text, AttribInfo, BaseIndex |
| PB_VehicleAssembleLineHC | 3 | To, From, ObjID |
| PB_VehicleAssembleLineOperateHC | 3 | BlockPos, State, ObjID |
| PB_VehicleAttribChangeHC | 8 | STrustersPower, EngineState, EngineRotationSpeed, ShowSpeed, ActualSpeed, PartIndex, Fuel, ObjID |
| PB_VehicleSTrustersPowerLevel | 3 | CurPower, PowerLevel, Position |
| PB_VillageTotemActiveHC | 2 | BlockPos, Uin |
| PB_VillageTotemTipHC | 2 | BlockPos, VillagerNum |
| PB_WGlobalUpdateHC | 7 | CurWeather, Darking, DayNightTime, Raining, MapID, ViewRange, WorldTime |

## game::common(双向公共结构)

| 消息 | 字段数 | 字段名 |
|:---:|:---:|:---:|
| PB_Arm | 7 | Fumo, Name, RepairNum, Dur, Color, Idx, DefID |
| PB_ArmFumo | 1 | FumoIDs |
| PB_ArmPak | 1 | Grids |
| PB_BasketBallOperate | 10 | Pitch, SelectedActorID, Yaw, Pos, Uin, ExtendData, FallResult, IsSelectedTarget, ActorID, Type |
| PB_BodyDir | 3 | Motion, RotationPitch, RotationYaw |
| PB_BodyEffectBrief | 3 | EffectClass, EffectScale, EffectID |
| PB_CSPermitData | 3 | Flag, Type, Uin |
| PB_CustomModelClassData | 3 | Folderindex, ModelNames, ClassName |
| PB_EffectParticle | 6 | Pos, Pitch, Yaw, Color, Age, Name |
| PB_EffectPlayMusicGrid | 5 | BlockPos, Segment, Flags, Pitch, Name |
| PB_EffectSound | 6 | Pos, Segment, Flags, Pitch, Volume, Name |
| PB_EffectStopMusicGrid | 1 | BlockPos |
| PB_EffectTriggerSound | 8 | Position, Pos, ObjId, PlayState, IsLoop, Pitch, Volume, Name |
| PB_EffectVehicle | 4 | Age, BlockPos, ActorId, Name |
| PB_GlobalBin | 2 | BinContent, BinLen |
| PB_GraphicsAttr | 13 | Y2, X2, BindObjID, WordPos, Fontsize, Color, MaxVal, CurVal, Apha, Title, Groupid, Type, Grapicsid |
| PB_GridPak | 1 | Grids |
| PB_ImportModelData | 7 | FileName, AuthName, AuthUin, Type, Desc, Name, Key |
| PB_IntertactData | 3 | Show, ID, Type |
| PB_OWGlobal | 6 | Misc, GridChgNum, SvrStart, Uin, ID, OWID |
| PB_OWGlobalMisc | 7 | GlobalBin, RedStoneData, RevicePos, InitPos, ChunkVerBroadCast, ChunkVer, GlobalFlag |
| PB_Quaternion | 4 | W, Z, Y, X |
| PB_RedStoneData | 1 | RedStoneIdxList |
| PB_RedStoneIdx | 2 | Z, X |
| PB_ShortcutPak | 2 | Grids, HandIdx |
| PB_Vector3 | 3 | Z, Y, X |

## game::room(房间服)

| 消息 | 字段数 | 字段名 |
|:---:|:---:|:---:|
| PB_SvrUrlInfo | 2 | Port, Url |

