# 实体与战斗

共 106 条消息。方向由命名空间决定: game::ch 为客户端上行, game::hc 为服务端下行, game::common 为公共结构, game::room 为房间服。

## game::ch(客户端 -> 主机/服务端)

| 消息 | 字段数 | 字段名 |
|:---:|:---:|:---:|
| PB_ActorAnimCH | 4 | ActidTrigger, Actid, Anim1, Anim |
| PB_ActorInteractCH | 6 | CurPos, CurPitch, CurYaw, Iplot, Target, Itype |
| PB_ActorReviveCH | 2 | Type, ObjID |
| PB_ActorTeleportCH | 3 | TargetPos, TargetMap, ObjID |
| PB_CSPlayerPermitCH | 5 | IsBan, BanItem, BitVal, Bit, Uin |
| PB_CloseEditActorModelCH | 5 | SkinDisplay, ModelName, ModelType, OperateType, BoneModels |
| PB_GetNpcShopInfoCH | 1 | ShopID |
| PB_NpcTradeCH | 4 | RewardNum, WatchAD, Index, OpType |
| PB_PlayerArchEntityCH | 6 | CloudVars, RoleShortcut, RoleBackpack, RoleEquips, RoleBuffs, BaseAttr |
| PB_PlayerBaseAttrCH | 12 | CurLevel, CurSexp, CurExp, DefenseRange, DefensePunch, AttackRange, AttackPunch, BaseSpeed, MaxFoodLv, CurFoodLv, MaxHP, CurHP |
| PB_PlayerCarryActorCH | 2 | Pos, ActorID |
| PB_PlayerClickCH | 4 | BlockPos, BlockID, ActorID, ObjID |
| PB_PlayerGotoPosCH | 2 | Pos, ObjId |
| PB_PlayerMotionStateChangeCH | 2 | StateSwitch, StateType |
| PB_PlayerMountActorCH | 3 | InteractBlockId, IsShapeShift, ActorID |
| PB_PlayerMoveInputCH | 4 | Sneaking, Jumping, MoveStrafing, MoveForward |
| PB_PlayerNavFinishedCH | 1 | Objid |
| PB_PlayerResetDeformationCH | 2 | IsShapeShift, ActorID |
| PB_PlayerResetVehicleCH | 1 | ActorID |
| PB_PlayerRestoreTransformSkinCH | 0 | (空消息) |
| PB_PlayerSelectShortcutCH | 3 | ItemNum, ToolID, Objid |
| PB_PlayerSleepCH | 1 | Flags |
| PB_PlayerVehicleMoveInputCH | 4 | Right, Left, Brake, Accel |
| PB_SelectMobSpawnerCH | 9 | IsSpawnDelay, IsNumberDetection, MinSpawnDelay, SpawnHigh, SpawnWide, MaxNearbyMobs, SpawnCount, MobResID, Point |
| PB_SetPlayerModelAniCH | 4 | ModelAnimalExt, ModelAnimalType, ToSpectatorUin, SpectatorUin |
| PB_SetSpectatorPlayerCH | 2 | ToSpectatorUin, SpectatorUin |
| PB_SpecialSkillCH | 1 | Status |
| PB_TRIGGERPLAYERATTRICH | 1 | ObActorAttrList |
| PB_TrainMoveCH | 9 | RailKnot, MotionZ, MotionY, MotionX, CurveT, OutIndex, CarReverse, MapID, ObjID |
| PB_VillagerModifyName | 2 | Name, ObjId |

## game::hc(主机/服务端 -> 客户端)

| 消息 | 字段数 | 字段名 |
|:---:|:---:|:---:|
| PB_ActorAnimHC | 7 | ActidTrigger, Customscale, BodyscaleInvalid, Actid, Anim1, Anim, Actorid |
| PB_ActorAttrChangeHC | 3 | BeHurtTarget, HP, ObjID |
| PB_ActorBindHC | 3 | OffetBind, ActorIDBind, ActorID |
| PB_ActorBodyTextureHC | 3 | MeshName, TexName, ObjID |
| PB_ActorBuffChangeHC | 2 | Buffs, ObjID |
| PB_ActorEnterAOIHC | 9 | ChildUUID, PlayOperate, PlayMode, HookID, SpectatorType, SpectatorMode, ActorInfo, ActorType, ObjID |
| PB_ActorHeadDisplayIconHC | 3 | Tick, ItemID, ActorID |
| PB_ActorInteractHC | 4 | Iplot, Itype, Target, ObjID |
| PB_ActorLeaveAOIHC | 1 | ObjID |
| PB_ActorMotionHC | 5 | IsChangePos, Z, Y, X, ObjID |
| PB_ActorMountActorHC | 3 | RidePosIndex, ActorID, ActorIDOwner |
| PB_ActorMoveHC | 2 | MoveMotion, ObjID |
| PB_ActorPlayAnimByIdHC | 2 | AnimID, ActorID |
| PB_ActorReverseHC | 2 | Reverse, ActorID |
| PB_ActorReviveHC | 6 | RevivePosition, RevivePitch, ReviveYaw, ReviveType, MapID, ObjID |
| PB_ActorTeleportHC | 3 | TargetPos, TargetMap, ObjID |
| PB_CSPlayerPermitHC | 5 | Permits, DataType, BanItems, Flags, TargetUin |
| PB_ChangeActorModelHC | 2 | ModelID, ObjID |
| PB_CloseEditActorModelHC | 7 | SkinDisplay, ModelName, ModelMark, ModelType, ContainerPos, MapID, BoneModels |
| PB_CustomActorModelDataHC | 1 | ModelDatas |
| PB_HomeNpcOpenHC | 2 | NpcType, Uin |
| PB_HorseFlyStateHC | 2 | MBTired, MFEnergy |
| PB_Horse_SkillCDHC | 3 | CD, Index, ActorID |
| PB_InteractMobPackHC | 3 | MobID, Param, UiName |
| PB_MobBodyChangeHC | 3 | Sheared, BodyColor, ObjId |
| PB_NotifiyActorModelHC | 2 | ModelData, ModelID |
| PB_NotifyNpcShopBuySkuHC | 7 | BuyCount, Uin, EndTime, LeftNum, SkuID, ShopID, Ret |
| PB_OneCustomActorModelDataHC | 6 | AuthUin, SkinDisplay, ModelName, Type, ModelMark, BoneModels |
| PB_OpenEditActorModelHC | 2 | MapID, ContainerPos |
| PB_PlayerAddAvartarHC | 3 | Index, Avatarmodel, Uin |
| PB_PlayerAttrChangeHC | 4 | FoodLevel, Exp, Oxygen, HP |
| PB_PlayerAvartarColorHC | 7 | Block, ModelID, PartID, B, G, R, Uin |
| PB_PlayerBodyColorHC | 3 | Uin, CurColor, DestColor |
| PB_PlayerCameraRotateHC | 2 | Yaw, Pitch |
| PB_PlayerCanControlHC | 1 | CanControl |
| PB_PlayerCanMoveHC | 1 | CanMove |
| PB_PlayerCarryActorHC | 2 | PlayerUIN, ActorID |
| PB_PlayerChangeModelHC | 4 | Reason, Customskins, Playerindex, Uin |
| PB_PlayerChangeViewModeHC | 3 | ClientMode, Lock, ViewMode |
| PB_PlayerCommonSetHC | 2 | Value, Uin |
| PB_PlayerFreezingHC | 1 | Freezingflag |
| PB_PlayerLevelModeHC | 3 | CurExp, CurLevel, SumExp |
| PB_PlayerMountActorHC | 5 | InteractBlockId, Force, ActorID, RidePosIndex, PlayerUIN |
| PB_PlayerPermitHC | 6 | PlayerSpeakingWhitelist, MutePlayerlist, BanItems, SpamPreventionMinutes, PlayerFlags, RoomFlags |
| PB_PlayerScaleHC | 3 | ObjID, Scale, Uin |
| PB_PlayerSetAttrHC | 2 | Val, AttrType |
| PB_PlayerSleepHC | 2 | Pos, Flags |
| PB_PlayerSpawnPointHC | 4 | Uin, Z, Y, X |
| PB_PlayerTameActorHC | 2 | PlayerUIN, ActorID |
| PB_PlayersUpdateInfoHC | 3 | Players, TeamFlags, TeamScores |
| PB_RespNpcShopInfoHC | 1 | NpcShopInfo |
| PB_SetPlayerModelAniHC | 4 | ModelAnimalExt, ModelAnimalType, ToSpectatorUin, SpectatorUin |
| PB_SetSpectatorPlayerHC | 2 | ToSpectatorUin, SpectatorUin |
| PB_SkillCDHC | 2 | CD, ItemID |
| PB_TrainMoveHC | 8 | RailKnot, OutIndex, TailCar, HeadCar, CarReverse, CurveT, MapID, ObjID |
| PB_VehicleBindActorHC | 3 | BlockPos, BindObjID, VehicleObjID |
| PB_VehicleMoveHC | 4 | STrustersPower, WheelPos, ChassisPos, ObjID |
| PB_VehiclePosDesc | 2 | RotateQuat, Position |
| PB_VillagerBodyChangeHC | 4 | OtherValue, ChangeValue, ChangeType, ObjId |

## game::common(双向公共结构)

| 消息 | 字段数 | 字段名 |
|:---:|:---:|:---:|
| PB_ActorBuff | 4 | BuffInstanceId, Ticks, BuffLV, BuffID |
| PB_ActorBuffList | 3 | AbsBuffAttrs, RelBuffAttrs, Buffs |
| PB_ActorGeneral | 3 | ActorDetail, InfoLen, MapId |
| PB_ActorInfo | 2 | RoleInfo, ActorGeneral |
| PB_ActorOneAvatarModelData | 7 | NewRotateMode, Roll, OffsetPos, Pitch, Yaw, Scale, ModelFilename |
| PB_ActorOneBoneModelData | 2 | AvatarModels, BoneName |
| PB_BuffAttr | 2 | Val, AttrID |
| PB_EffectActorBody | 3 | Status, BodyEffect, ObjId |
| PB_EffectStringActorBody | 3 | Status, EffectName, ObjId |
| PB_MobDisplayData | 4 | AnimId, ItemCount, ItemId, MobId |
| PB_MoveMotion | 5 | ChangeFlags, MapID, Pitch, Yaw, Position |
| PB_NpcShopData | 5 | ShopItemData, InnerKey, ShopDesc, ShopName, ShopID |
| PB_PlayerBriefInfo | 15 | AcctountSkinID, CustomModel, FrameID, SkinID, CustomJson, VipInfo, Pos, InSpectator, CGVars, TeamID, PlayerIndex, NickName, HP, MapID, Uin |
| PB_PlayerInfo | 11 | AccountSkinID, ActSeqId, SoundList, Customscale, EffectList, BodyscaleInvalid, BodyColor, RoleData, Anim1, Anim, ObjID |
| PB_PlayerVipInfo | 3 | VipExp, VipLevel, VipType |
| PB_Pos | 4 | Map, Z, Y, X |
| PB_SkillCDData | 3 | CD, ItemID, NumSkillCD |

