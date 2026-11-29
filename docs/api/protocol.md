# 消息目录(协议)

> 本文档只描述接口语义与报文字段, 不绑定服务端实现技术栈。文中出现的编码格式名是对客户端既有实现的**观测结果**, 用于说明线上字节长什么样; 实现方可以用任意能产生等价字节的库, 也可以自行实现编解码。

本文件的消息名与字段名由客户端原生库的调试符号反推得到, 字段的二进制编号与类型则由同一库只读数据段里的序列化 FileDescriptorProto 恢复。两条信源互相独立, 逐字段比对 1308/1308 一致, 复现命令 `python scripts/extract_proto_fields.py`。

## 1. 统计

| 命名空间 | 方向 | 消息数 | 字段数 | 空消息 |
|:---:|:---:|:---:|:---:|:---:|
| game::ch | 客户端 -> 主机/服务端 | 116 | 348 | 3 |
| game::hc | 主机/服务端 -> 客户端 | 190 | 614 | 2 |
| game::common | 双向公共结构 | 66 | 309 | 0 |
| game::room | 房间服 | 6 | 37 | 0 |
| 合计 | - | 378 | 1308 | 5 |

字段按标签分为 optional 1210、repeated 80、required 18; 另还原 8 个枚举共 407 个取值, 见第 1.1 节。

### 1.1 协议枚举面

8 个枚举全部为文件级枚举, 无消息内嵌枚举, 因此不存在跨描述符同名合并的问题; 数值范围 0 到 102410, 本批 0 条别名与 0 条负值。清单位于 `client/android/src/decoded/proto/enums.csv` (407 行, 8 列, 后两列记录描述符字节的虚拟地址可逐条回溯), 复现命令 `python scripts/extract_proto_enums.py` (重跑幂等)。

| 枚举 (全限定名) | 条数 | 所属描述符 |
|:---:|:---:|:---:|
| game.common.ePBErrorCode | 21 | proto_common.proto |
| game.common.ePBMsgCode | 315 | proto_common.proto |
| game.common.ePBActorTypes | 6 | proto_common.proto |
| game.common.ePBStanceType | 7 | proto_common.proto |
| game.common.ePBEffectType | 12 | proto_common.proto |
| game.room.ePBRoomCmd | 37 | proto_room.proto |
| game.room.ePBJoinRoomResCode | 4 | proto_room.proto |
| game.room.ePBRoomResCode | 5 | proto_room.proto |

双信源交叉验证 [实测, 分子取描述符字节, 分母取机器码穷举, 不同源]: 用 `python scripts/probe_proto_enum_isvalid.py` 解释镜像里各 `<枚举名>_IsValid(int)` 的机器码并穷举入口值, 与描述符解出的集合逐枚举比对, `python scripts/verify_proto_enums.py` 输出「枚举类型 8 个: 集合一致 8, 不一致 0」与「枚举项累计: 描述符 407 条, IsValid 407 个」。另有独立佐证: 符号表里 game:: 命名空间下 `*_IsValid` 与 `*_descriptor` 各 8 条, 与 8 个类型一一对应 (google:: 的 4 条按库排除)。

发送链路全景 [代码推出, 修正一轮误判]: 早期一轮因 BL 立即数拼接公式有误只找到 8 个调用点, 得出「业务层不经 GameNetManager 发送」的误判; 修正解码公式 (imm32 = S:I1:I2:imm10:imm11) 后重扫, 得到全部 411 个直接 BL 调用点: sendToHost 158 与 sendToClient(ePBMsgCode 重载) 159 与 sendBroadCast 81 与 sendToClientMulti 6 与 sendToClient(int 版) 3 与 sendToPartner 4, 涉及约 90 个业务类, 复现命令 `python scripts/scan_net_send_calls.py`, 明细在临时目录 net_send_callsites.csv。

调用约定与实参位置 [代码推出]: `sendToHost(ePBMsgCode, Message const&, int, PacketReliability, PacketPriority)` 前 4 参走寄存器, 可靠性与优先级走调用方栈; 逐调用点回溯栈实参的立即数, 158 个 sendToHost 调用点中 156 个是 (可靠性 3, 优先级 1), 1 个 (3, 0), 1 个 (1, 1)。`sendToClient(ePBMsgCode 重载)` 的可靠性实测 1 为主 (142 个) 与 0 (12 个) 与 2 (2 个); `sendBroadCast` 的可靠性全部为 3 (81 个)。可靠性取值 3 的语义 (RELIABLE_ORDERED) 属 RakNet 头文件惯例, 镜像内无该枚举的描述符与校验函数, 不能标注为实测。

发送链收口 [代码推出]: 6 个发送函数全部收口到 `sendToPartner`, 它读 `this+0x80` 的 `RakPeerInterface` 指针并按目标是否为房主分流到两个 RakNet Send 包装 (0x863660 与 0x862DB8); 发送函数不是虚函数, 不在任何虚表里。早期一轮设想的「低地址区函数指针登记表分发」不成立, 该表实为 ELF 重定位残留; `.data` 段还原 (vaddr 0x1B53848 至 0x1BF83A7, 脚本 `scripts/extract_native_data.py`) 后此点已核实, GameNetManager 虚表槽位 12/12 与符号对号。单实例样例: `leaveRoom` 在 0x0084a412 以消息码 1003 (`game.common.ePBMsgCode.PB_ROLE_LEAVE_WORLD_CH`) 与可靠性 3 与优先级 1 调用 `sendToHost`, 同函数构造的消息类正是 `game::ch::PB_RoleLeaveWorldCH`; 另一样例 `MapEditManager::RecoverCmd` 在 0x00792ba6 以消息码 6075 与可靠性 3 与优先级 1 调用 `sendToHost`。

口径说明: 描述符里是 378 个消息, 符号表里是 377 个 `PB_*` 类。差额一个是 `game.hc.AssembleBlockInfo`, 它出现在描述符中但没有对应的类符号, 旧目录因此漏收一条, 现按描述符补齐。旧口径的「372 条消息与 1305 个字段」作废。

## 2. 已证实的事项

| 结论 | 证据 |
|:---:|:---:|
| 线上编码为带标签的变长整数格式 | 符号含 google::protobuf::Message、GetMetadata、MergePartialFromCodedStream、SerializeWithCachedSizes、ByteSize、SetCachedSize 等成员 |
| 定义为 proto2 | 4 份 FileDescriptorProto 均无 syntax 字段, 且出现 required 标签, proto3 不允许 required |
| 字段号与类型已确定 | 1308/1308 字段的名字、编号、标签与类型均取自描述符, 且与 `kXxxFieldNumber` 常量逐条一致 |
| 消息类名以 PB_ 开头 | 描述符含 378 个消息, 符号表含 377 个 PB_* 类 |
| 存在 4 个独立命名空间 | game::ch、game::hc、game::common、game::room |
| 消息名后缀编码方向 | game::ch 的 116 个消息中 113 个以 CH 结尾;game::hc 的 190 个消息中 184 个以 HC 结尾 |
| 描述文件真实存在 | 符号 `protobuf_AddDesc_proto_5fch_2eproto` 等四个与描述符内的 name 字段双向吻合, 描述符分别是 proto_ch.proto 与 proto_hc.proto 与 proto_common.proto 与 proto_room.proto |
| proto_tconn 不属 protobuf 体系 | 全镜像只有上述 4 份描述符, 没有 tconn; 符号表也没有任何 PDU 类, PDUBase 是 metalib 的定长结构, 因此不存在 protobuf 字段号 |

## 3. 推断的事项

| 推断 | 依据 | 置信度 |
|:---:|:---:|:---:|
| CH = client -> host,HC = host -> client | 后缀与命名空间一一对应, 且同一业务动作成对出现, 如 PB_BackPackSetItemCH 与 PB_BackPackSetItemHC | 高 |
| game::common 为双向复用的子结构 | 大量被 CH/HC 消息引用, 如 PB_Vector3、PB_MobDisplayData、PB_IntertactData | 高 |
| game::room 为大厅/房间服协议 | 仅 6 条消息且命名集中, 与 RakNet 的主机-客户端通道分离 | 中 |
| 字段名首字母在符号中被大写 | protobuf 的 kXxxFieldNumber 由字段名首字母大写生成, 故 kActorIDFieldNumber 的原字段名是 actorID | 高 |
| 空消息 5 个 | 描述符里有消息定义但没有 field 项, 分别是 PB_CloseDialogueCH 与 PB_CloudRoomOwnerStartGameCH 与 PB_PlayerRestoreTransformSkinCH 与 PB_ResetRoundHC 与 PB_CloseDialogueHC | 高 |

## 4. 未能证实的事项

- 消息 id 的完整映射: 枚举 ePBMsgCode 的 315 个取值里 231 个可按名字对到本包消息, ePBRoomCmd 的 37 个取值里 4 个可对; 余下取值没有对应消息, 推测为服务器侧独有或旧版本残留。枚举取值清单见第 1.1 节, 发送链路已全景定案 (411 个调用点), 各调用点的消息码逐个值已在扫描明细中, 见 `scripts/scan_net_send_calls.py` 的产物。
- 通道归属: 哪些消息走 RakNet 主通道、哪些走 HTTP 上报, 需运行时抓包确认。

## 5. 分模块索引

- backpack : 背包与物品, 54 条
- room : 房间与世界, 43 条
- cloudroom : 云房间与云存档, 5 条
- login : 登录与账号, 15 条
- chat : 聊天与语音, 7 条
- guild : 公会与队伍, 1 条
- entity : 实体与战斗, 105 条
- gameplay : 玩法与经营, 18 条
- other : 其他, 124 条

## 6. 全量消息表

### game::ch (客户端 -> 主机/服务端)

| 消息 | 字段数 | 字段名(声明顺序) |
|:---:|:---:|:---:|
| PB_AccountHorseCH | 3 | CmdData, CmdType, HorseID |
| PB_ActorAnimCH | 4 | ActidTrigger, Actid, Anim1, Anim |
| PB_ActorInteractCH | 6 | CurPos, CurPitch, CurYaw, Iplot, Target, Itype |
| PB_ActorReviveCH | 2 | Type, ObjID |
| PB_ActorTeleportCH | 3 | TargetPos, TargetMap, ObjID |
| PB_AltarLuckyDrawCH | 1 | Pos |
| PB_AnswerTaskCH | 3 | Type, PlotID, TaskID |
| PB_BackPackEquipWeaponCH | 1 | GridId |
| PB_BackPackGridDiscardCH | 2 | Num, GridId |
| PB_BackPackGridSwapCH | 2 | ToGridId, FromGridId |
| PB_BackPackLootCH | 2 | Num, FromIndex |
| PB_BackPackMoveItemCH | 3 | Num, ToIndex, FromIndex |
| PB_BackPackSetItemCH | 3 | Num, ToIndex, ItemId |
| PB_BackPackSetItemWithoutLimitCH | 4 | UserdataStr, Num, ToIndex, ItemId |
| PB_BackPackSortCH | 1 | BaseIndex |
| PB_BackPackStoreCH | 2 | Num, FromIndex |
| PB_BallOperateCH | 3 | ExtendData, ActorID, Type |
| PB_BlockInteractCH | 5 | Blockpos, Colptz, Colpty, Colptx, Face |
| PB_BlockPunchCH | 4 | Blockpos, Digmethod, Face, Status |
| PB_BluePrintPreBlockCH | 1 | Blockpos |
| PB_BuyNpcShopItemCH | 3 | BuyCount, SkuID, ShopID |
| PB_CSChangePlayerTeamCH | 2 | TeamId, Uin |
| PB_CSKickOffDataCH | 2 | KickerType, Uin |
| PB_CSPlayerPermitCH | 5 | IsBan, BanItem, BitVal, Bit, Uin |
| PB_CSRentRoomAutoMuteCH | 1 | SpamPreventionMinutes |
| PB_ChatCH | 4 | Language, Content, TargetUin, ChatType |
| PB_CloseContainerCH | 1 | BaseIndex |
| PB_CloseEditActorModelCH | 5 | SkinDisplay, ModelName, ModelType, OperateType, BoneModels |
| PB_CloseFullyCustomModelUICH | 6 | Desc, Name, Version, Skey, Url, OperateType |
| PB_CompleteTaskCH | 1 | TaskID |
| PB_CraftItemCH | 1 | CraftId |
| PB_CreatePackingCMCH | 7 | EndPos, StartPos, CreateType, Desc, Name, RotateType, OffsetPos |
| PB_CustomModelPrepareCH | 2 | HaveFile, Index |
| PB_EnchantItemCH | 3 | EnchantIds, FrmGridIndex, GridIndex |
| PB_EnchantItemRandomCH | 1 | GridIndex |
| PB_GVChangeRoleCH | 1 | ChangeResult |
| PB_GetAccountItemsCH | 2 | Num, ItemId |
| PB_GetNpcShopInfoCH | 1 | ShopID |
| PB_GravityOperateCH | 3 | ExtendData, ActorID, Type |
| PB_GunDoReloadCH | 2 | Num, BulletID |
| PB_GunInfoCH | 4 | CurPos, CurPitch, CurJaw, CurSpread |
| PB_HeartBeatCH | 1 | BeatCode |
| PB_HomeLandRanchUpdateAnimalStateCH | 3 | Serverid, Enterstate, Objid |
| PB_InputContentCH | 2 | Content, ObjId |
| PB_InputKeyCH | 3 | EventType, KeyType, ObjId |
| PB_InteractMobBackpackItemCH | 2 | ToIndex, FromIndex |
| PB_ItemGridUserData | 4 | Type, UserDataStr, GridIndex, Uin |
| PB_ItemSkillUseCH | 8 | CurDirZ, CurDirY, CurDirX, CurPos, CurSpread, Skillid, Status, Itemid |
| PB_ItemUseCH | 7 | CurPos, CurPitch, CurYaw, CurSpread, Shift, Status, Itemid |
| PB_JruisdicTionCH | 1 | Uin |
| PB_MakeCustomModelCH | 4 | ModelType, ModelDesc, ModelName, Point |
| PB_MapEditHandleCH | 24 | SaveCmd, EndPos, BeginPos, CenterPos, ExtraParamIsOnlyFillAtmosphere, ExtraParamTwoPointCPDir, ExtraParamRotateAngle, ExtraParamOffsetZ, ExtraParamOffsetY, ExtraParamOffsetX, ExtraParamDistance, ExtraParamReplaceId, ExtraParamFillerId, ExtraParamDir, ExtraParamIsContinue, ExtraParamScale, ExtraParamIsSolid, ExtraParamRadius, ExtraParamHeight, ExtraParamWidth, ExtraParamLength, HandleType, ShapeType, EditMode |
| PB_MapEditRevokeCH | 1 | Revoke |
| PB_MoveMobBackpackItemCH | 2 | MoveType, GridIndex |
| PB_NeedContainerPasswordCH | 3 | VehicleObjID, Password, Pos |
| PB_NpcTradeCH | 4 | RewardNum, WatchAD, Index, OpType |
| PB_PackGiftNotifyItemChgCH | 3 | Addlist, CostItemInfo, ShortCutIdx |
| PB_PlayActCH | 2 | ActIDTrigger, ActID |
| PB_PlayerArchEntityCH | 6 | CloudVars, RoleShortcut, RoleBackpack, RoleEquips, RoleBuffs, BaseAttr |
| PB_PlayerBaseAttrCH | 12 | CurLevel, CurSexp, CurExp, DefenseRange, DefensePunch, AttackRange, AttackPunch, BaseSpeed, MaxFoodLv, CurFoodLv, MaxHP, CurHP |
| PB_PlayerCarryActorCH | 2 | Pos, ActorID |
| PB_PlayerClickCH | 4 | BlockPos, BlockID, ActorID, ObjID |
| PB_PlayerDeformationSkinCH | 2 | IsShapeShift, ActorID |
| PB_PlayerGotoPosCH | 2 | Pos, ObjId |
| PB_PlayerMotionStateChangeCH | 2 | StateSwitch, StateType |
| PB_PlayerMountActorCH | 3 | InteractBlockId, IsShapeShift, ActorID |
| PB_PlayerMoveInputCH | 4 | Sneaking, Jumping, MoveStrafing, MoveForward |
| PB_PlayerNavFinishedCH | 1 | Objid |
| PB_PlayerResetDeformationCH | 2 | IsShapeShift, ActorID |
| PB_PlayerResetVehicleCH | 1 | ActorID |
| PB_PlayerSelectShortcutCH | 3 | ItemNum, ToolID, Objid |
| PB_PlayerSleepCH | 1 | Flags |
| PB_PlayerVehicleMoveInputCH | 4 | Right, Left, Brake, Accel |
| PB_PrayTreeTimeCH | 2 | Stage, Uin |
| PB_RepairItemCH | 3 | UseNum, MaterialID, GridIndex |
| PB_ReqDownLoadResUrlCH | 2 | ExternData, Type |
| PB_RequestModelName | 1 | ModelID |
| PB_RocketTeleportCH | 1 | MapId |
| PB_RoleEnterWorldCH | 9 | Auth, Reserved, Apiid, Lang, VipInfo, RoleInfo, UICtrlMode, GeniusLv, Uin |
| PB_RoleLeaveWorldCH | 1 | Uin |
| PB_RoleMoveCH | 3 | RentToken, AddMotion, MoveMotion |
| PB_SUMMONPETCH | 5 | Quality, Stage, Petid, Serverid, Monsterid |
| PB_SelectMobSpawnerCH | 9 | IsSpawnDelay, IsNumberDetection, MinSpawnDelay, SpawnHigh, SpawnWide, MaxNearbyMobs, SpawnCount, MobResID, Point |
| PB_SendMyViewmodeToSpectatorCH | 3 | MyViewmode, ToSpectatorUin, SpectatorUin |
| PB_SensorContainerDataCH | 4 | ObjID, IsBreverse, SensorValue, BlockPos |
| PB_SetBobbingToSpectatorCH | 3 | Bobbing, ToSpectatorUin, SpectatorUin |
| PB_SetContainerTextCH | 2 | Text, BaseIndex |
| PB_SetHookCH | 2 | HookID, ObjID |
| PB_SetInfoCH | 1 | Color |
| PB_SetPlayerModelAniCH | 4 | ModelAnimalExt, ModelAnimalType, ToSpectatorUin, SpectatorUin |
| PB_SetSpectatorModeCH | 2 | SpectatorMode, Uin |
| PB_SetSpectatorPlayerCH | 2 | ToSpectatorUin, SpectatorUin |
| PB_SetSpectatorTypeCH | 2 | SpectatorType, Uin |
| PB_SpecialItemUseCH | 3 | ItemNum, ItemId, GridIndex |
| PB_SpecialSkillCH | 1 | Status |
| PB_StorageBoxSortCH | 1 | BaseIndex |
| PB_SyncChunkDataCH | 2 | Trunkmd5, SectionCoord |
| PB_TRIGGERPLAYERATTRICH | 1 | ObActorAttrList |
| PB_TrainMoveCH | 9 | RailKnot, MotionZ, MotionY, MotionX, CurveT, OutIndex, CarReverse, MapID, ObjID |
| PB_UpdateActionerDataCH | 3 | Datastr, BlockPos, ObjID |
| PB_UsePackingFCMItemCH | 2 | UsePos, ItemId |
| PB_VehicleAssembleLineCH | 3 | To, From, ObjID |
| PB_VehicleAssembleLineOperateCH | 6 | KeyId, Type, IsClicked, BlockPos, Blockid, ObjID |
| PB_VehicleAssembleLineUpdateCH | 1 | BlockPos |
| PB_VehicleAttribChangeCH | 4 | EngineState, PartIndex, Fuel, ObjID |
| PB_VehicleItemUseCH | 3 | Pos, Dir, ShortCutIdx |
| PB_VehiclePreBlockCH | 1 | Blockpos |
| PB_VehicleStartBlockCH | 1 | Blockpos |
| PB_VehicleWorkshopLineCH | 3 | ToPos, FromPos, ContainerPos |
| PB_VillagerModifyName | 2 | Name, ObjId |
| PB_WorkshopItemInfoCH | 1 | ContainerPos |
| PB_YMChangeRoleCH | 1 | ChangeResult |
| PB_YMVoiceCH | 4 | YMMemberRole, YMMicSwitch, YMSpeakerSwitch, YMMemberID |

### game::hc (主机/服务端 -> 客户端)

| 消息 | 字段数 | 字段名(声明顺序) |
|:---:|:---:|:---:|
| PB_AccountHorseHC | 3 | SyncData, SyncType, HorseID |
| PB_ActionAttrStateHC | 1 | Attr |
| PB_ActorAnimHC | 7 | ActidTrigger, Customscale, BodyscaleInvalid, Actid, Anim1, Anim, Actorid |
| PB_ActorAttrChangeHC | 3 | BeHurtTarget, HP, ObjID |
| PB_ActorBindHC | 3 | OffetBind, ActorIDBind, ActorID |
| PB_ActorBodyTextureHC | 3 | MeshName, TexName, ObjID |
| PB_ActorBuffChangeHC | 2 | Buffs, ObjID |
| PB_ActorEnterAOIHC | 9 | ChildUUID, PlayOperate, PlayMode, HookID, SpectatorType, SpectatorMode, ActorInfo, ActorType, ObjID |
| PB_ActorEquipItemHC | 3 | ItemInfo, SlotType, ObjId |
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
| PB_AttractAttribChangeHC | 3 | BlockID, State, ObjID |
| PB_BackPackEquipWeaponHC | 1 | GridId |
| PB_BackPackGridUpdateHC | 1 | ItemInfo |
| PB_BallOperateHC | 4 | Uin, ExtendData, ActorID, Type |
| PB_BasketBallOperateHC | 6 | Uin, ExtendData, FallResult, IsSelectedTarget, ActorID, Type |
| PB_BlockInteractHC | 3 | Blockpos, Face, ObjID |
| PB_BlockPunchHC | 5 | Blockpos, Digmethod, Face, Status, ObjID |
| PB_BlockUpdateHC | 5 | ContainerBuf, Blocks, MapID, ChunkZ, ChunkX |
| PB_BluePrintPreBlockHC | 3 | PreBlocks, MapID, BlockPos |
| PB_CGameStageHC | 2 | GameTime, Stage |
| PB_CSAuthorityHC | 2 | Authorities, DataType |
| PB_CSPlayerPermitHC | 5 | Permits, DataType, BanItems, Flags, TargetUin |
| PB_ChangeActorModelHC | 2 | ModelID, ObjID |
| PB_ChatHC | 5 | Language, Content, Speaker, Uin, ChatType |
| PB_CloseContainerHC | 1 | BaseIndex |
| PB_CloseEditActorModelHC | 7 | SkinDisplay, ModelName, ModelMark, ModelType, ContainerPos, MapID, BoneModels |
| PB_CloseFullyCustomModelUIHC | 4 | Skey, ContainerPos, MapID, Result |
| PB_CloudRoomStatusTimeHC | 2 | Time, Status |
| PB_CloudServerChangeHC | 1 | Type |
| PB_CompleteTaskHC | 1 | TaskID |
| PB_CreateBlueprintHC | 3 | Authorname, Sheetname, Point |
| PB_CreatePackingCMHC | 1 | Result |
| PB_CustomActorModelDataHC | 1 | ModelDatas |
| PB_CustomBaseModelHC | 3 | ModelData, TeamId, Uin |
| PB_CustomItemIDsHC | 6 | CustomModelFolderIndexs, InvolvedIds, CustomTypes, CustomModelClassNames, CustomModelFileNames, CustomItemIDs |
| PB_CustomModelClassHC | 1 | Data |
| PB_CustomModelHC | 13 | AuthUin, IsDownload, FolderIndex, Box, Type, ClassName, ModelDesc, ModelName, ItemID, FileName, BlobDetail, BlobLen, UnzipLen |
| PB_CustomModelPrepareHC | 2 | Index, FileName |
| PB_DoorDataHC | 1 | BlockPos |
| PB_Edu_RolesInfoHC | 1 | RolesInfo |
| PB_EffectScaleHC | 5 | Pos, EffectName, ObjID, EffectScale, EffectType |
| PB_EnchantItemSuccessHC | 1 | GridIndex |
| PB_GVChangeRoleHC | 1 | GVMemberRole |
| PB_GameRuleHC | 3 | Value, Optionid, Ruleid |
| PB_GameTipsHC | 4 | OtherName, Num, Id, TipsType |
| PB_GodTempleCreateHC | 2 | Worldid, Onoff |
| PB_GravityOperateHC | 4 | Uin, ExtendData, ActorID, Type |
| PB_GunDoReloadHC | 2 | Num, BulletID |
| PB_HeartBeatHC | 1 | BeatCode |
| PB_HomeNpcOpenHC | 2 | NpcType, Uin |
| PB_HomelandRanchInfoHC | 2 | Animals, Full |
| PB_HorseFlyStateHC | 2 | MBTired, MFEnergy |
| PB_Horse_SkillCDHC | 3 | CD, Index, ActorID |
| PB_ImportModelHC | 1 | Models |
| PB_InteractMobPackHC | 3 | MobID, Param, UiName |
| PB_InviteJoinRoomHC | 3 | PassWorld, RoomState, Uin |
| PB_ItemSkillUseHC | 4 | Skillid, Status, Itemid, ObjID |
| PB_ItemUseHC | 4 | Shift, Status, Itemid, ObjID |
| PB_JruisdicTionHC | 1 | Ret |
| PB_LastPingHC | 1 | MPLastPingOne |
| PB_LeaveRoomInfoHC | 2 | KickerType, Cause |
| PB_LightningHC | 1 | Targetpos |
| PB_MeasureDistanceHC | 4 | Findpos, Blockpos, MapID, Uin |
| PB_MechaMotionHC | 3 | MotionParam, MotionType, ObjId |
| PB_MobBodyChangeHC | 3 | Sheared, BodyColor, ObjId |
| PB_MsgErrorHC | 1 | ErrCode |
| PB_NeedContainerPasswordHC | 3 | VehicleObjID, State, Pos |
| PB_NotifiyActorModelHC | 2 | ModelData, ModelID |
| PB_NotifyNpcShopBuySkuHC | 7 | BuyCount, Uin, EndTime, LeftNum, SkuID, ShopID, Ret |
| PB_OneCustomActorModelDataHC | 6 | AuthUin, SkinDisplay, ModelName, Type, ModelMark, BoneModels |
| PB_OneHomelandRanchAnimal | 7 | Serverid, HungerFlag, Stage, HungerTime, FeedTime, GrowthTime, SeedID |
| PB_OnePackingCMDataHC | 5 | Dir, Model, Name, Quat, PackingPos |
| PB_OnePackingFCMDataHC | 8 | AuthUin, MaxPos, MinPos, Dir, PackingCMs, SKey, Desc, Name |
| PB_OpenContainerHC | 8 | VehicleObjID, ItemInfo, Pos, NpcID, Text, AttribInfo, TotalItemGrids, BaseIndex |
| PB_OpenDevGoodsBuyDialogHC | 2 | Desc, Itemid |
| PB_OpenDialogueHC | 3 | ItemID, InteractData, ObjID |
| PB_OpenEditActorModelHC | 2 | MapID, ContainerPos |
| PB_OpenEditFullyCustomModelHC | 6 | Result, Version, Url, Edited, MapID, ContainerPos |
| PB_OpenUIHC | 3 | ID, Type, Uin |
| PB_OpenWindowHC | 1 | Id |
| PB_Open_HomeCloset_HC | 3 | SkinPartIDs, SkinIDs, Uin |
| PB_PackingFCMDataHC | 1 | PackingFCMs |
| PB_PlayActHC | 3 | ActIDTrigger, ActID, Uin |
| PB_PlayEffectHC | 14 | EffectVehicle, TriggerSound, EffectClass, EffectScale, CrackBlock, StringActorBody, StopMusicGrid, PlayMusicGrid, DestroyBlock, ActorBody, Sound, PickItem, Particle, EffectType |
| PB_PlayGraphicsHC | 2 | Graphicsinfo, Operateid |
| PB_PlayWeaponEffectHC | 5 | ObjId, EffectScale, EffectStatus, EffectID, EffectName |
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
| PB_PlayerNavigateHC | 4 | ShowTip, CanControl, Speed, TargetPos |
| PB_PlayerPermitHC | 6 | PlayerSpeakingWhitelist, MutePlayerlist, BanItems, SpamPreventionMinutes, PlayerFlags, RoomFlags |
| PB_PlayerSaveArchHC | 4 | Userdata, ShowTip, PlayTime, Uin |
| PB_PlayerScaleHC | 3 | ObjID, Scale, Uin |
| PB_PlayerSetAttrHC | 2 | Val, AttrType |
| PB_PlayerSleepHC | 2 | Pos, Flags |
| PB_PlayerSpawnPointHC | 4 | Uin, Z, Y, X |
| PB_PlayerTameActorHC | 2 | PlayerUIN, ActorID |
| PB_PlayerTransformSkinHC | 5 | MainPlayerId, Reason, Customskins, Playerindex, Uin |
| PB_PlayersUpdateInfoHC | 3 | Players, TeamFlags, TeamScores |
| PB_PrayErrorHC | 2 | ErrorType, Uin |
| PB_PrayTreeInfoHC | 3 | Hostuin, TreeId, Stage |
| PB_PrayTreeReqHC | 3 | TreeId, Stage, Uin |
| PB_PrayTreeStageHC | 1 | Stage |
| PB_PrayTreeTimeUpdateHC | 2 | TreeTime, Stage |
| PB_PreOpenEditFCMUIHC | 1 | State |
| PB_RepairItemSuccessHC | 1 | GridIndex |
| PB_RespDownLoadResUrlHC | 3 | DownloadUrl, ExternData, Type |
| PB_RespNpcShopInfoHC | 1 | NpcShopInfo |
| PB_RocketAttribChangeHC | 3 | Fuel, State, ObjID |
| PB_RoleEnterWorldHC | 8 | HasRole, Url, UnlockItems, SkillCDData, WorldDesc, GlobalInfo, PlayerInfo, Uin |
| PB_RoleLeaveWorldHC | 1 | Uin |
| PB_SFActivity_HC | 3 | Value, TaskId, Type |
| PB_SSTaskHC | 3 | ParamJson, TaskId, TargetUin |
| PB_SaveTombStoneHC | 2 | Title, Point |
| PB_ScriptVarHC | 1 | ScriptVars |
| PB_SendMyViewmodeToSpectatorHC | 3 | MyViewmode, ToSpectatorUin, SpectatorUin |
| PB_SensorContainerDataHC | 4 | ObjID, IsBreverse, SensorValue, BlockPos |
| PB_SetBobbingToSpectatorHC | 3 | Bobbing, ToSpectatorUin, SpectatorUin |
| PB_SetHookHC | 2 | HookID, ObjID |
| PB_SetPlayerModelAniHC | 4 | ModelAnimalExt, ModelAnimalType, ToSpectatorUin, SpectatorUin |
| PB_SetSpectatorModeHC | 2 | SpectatorMode, Uin |
| PB_SetSpectatorPlayerHC | 2 | ToSpectatorUin, SpectatorUin |
| PB_SetSpectatorTypeHC | 2 | SpectatorType, Uin |
| PB_ShapeAdditionAnimHC | 2 | Status, Uin |
| PB_SkillCDHC | 2 | CD, ItemID |
| PB_SpecialItemUseHC | 2 | ItemNum, ItemId |
| PB_StatisticHC | 10 | Param7, Param6, Param5, Param4, Param3, Param2, Param1, FristName, WorldType, EventID |
| PB_SyncChunkDataHC | 3 | ChunkData, Initialize, SectionFlags |
| PB_SyncTaskEnterWorldHC | 1 | TaskInfoData |
| PB_SyncTriggerBlock | 2 | BlockPos, Uin |
| PB_TotemPointHC | 3 | MapID, Point, Op |
| PB_TrainMoveHC | 8 | RailKnot, OutIndex, TailCar, HeadCar, CarReverse, CurveT, MapID, ObjID |
| PB_TransferAddDelHC | 7 | PostionV, VehicleObj, TransferID, Status, Postion, MapID, AddDel |
| PB_TransferDataHC | 10 | PostionV, VehicleObj, OneRecord, Status, Postion, MapID, ShowName, TransferTip, TransferName, ID |
| PB_TransferNameTipHC | 5 | Status, ShowName, TransferTip, TransferName, SrcID |
| PB_TransferOneRecordHC | 6 | IsExpendable, ForbidItemID, PassItemNum, PassItemID, TeamColor, DesID |
| PB_TransferRecordHC | 3 | OneRecord, IsEdit, SrcID |
| PB_TransferTargetHC | 3 | SrcID, DesID, Uin |
| PB_TriggerMusicHC | 6 | PlayState, IsLoop, Pitch, Volume, Name, Objid |
| PB_TriggerOpenStoreHC | 1 | ObjID |
| PB_TriggerTimerDataHC | 4 | Title, Type, Time, TimerID |
| PB_UpdateContainerHC | 5 | ItemInfo, Pos, Text, AttribInfo, BaseIndex |
| PB_UpdateMobBackpackHC | 2 | ItemInfo, MobID |
| PB_UpdateTaskHC | 3 | Num, ID, Type |
| PB_UseItemByHomelandHC | 2 | ItemNum, ItemID |
| PB_UsePackingFcmItemHC | 1 | Result |
| PB_VehicleAssembleBlockAllHC | 4 | BlobDetail, BlobLen, UnzipLen, ObjID |
| PB_VehicleAssembleBlockUpdateHC | 3 | ContainerBuf, BlockInfo, ObjID |
| PB_VehicleAssembleLineHC | 3 | To, From, ObjID |
| PB_VehicleAssembleLineOperateHC | 3 | BlockPos, State, ObjID |
| PB_VehicleAttribChangeHC | 8 | STrustersPower, EngineState, EngineRotationSpeed, ShowSpeed, ActualSpeed, PartIndex, Fuel, ObjID |
| PB_VehicleBindActorHC | 3 | BlockPos, BindObjID, VehicleObjID |
| PB_VehicleItemIdHC | 1 | ItemID |
| PB_VehicleMoveHC | 4 | STrustersPower, WheelPos, ChassisPos, ObjID |
| PB_VehiclePosDesc | 2 | RotateQuat, Position |
| PB_VehiclePreBlockHC | 4 | PreBlocks, AttrInfo, MapID, BlockPos |
| PB_VehicleSTrustersPowerLevel | 3 | CurPower, PowerLevel, Position |
| PB_VillageTotemActiveHC | 2 | BlockPos, Uin |
| PB_VillageTotemTipHC | 2 | BlockPos, VillagerNum |
| PB_VillagerBodyChangeHC | 4 | OtherValue, ChangeValue, ChangeType, ObjId |
| PB_VillagerCloth | 3 | Modlename, Bshow, ActorID |
| PB_WGlobalUpdateHC | 7 | CurWeather, Darking, DayNightTime, Raining, MapID, ViewRange, WorldTime |
| PB_WorkshopBuildHC | 3 | ContainerPos, Mapid, Isbuild |
| PB_WorkshopItemInfoHC | 4 | IsStart, ItemDesc, ItemName, ItemID |
| PB_WorldTimesHC | 1 | Times |
| PB_YMChangeRoleHC | 1 | YMMemberRole |
| PB_YMVoiceHC | 5 | YMMemberRole, MicSwitch, SpeakerSwitch, YMMemberID, Uin |

### game::common (双向公共结构)

| 消息 | 字段数 | 字段名(声明顺序) |
|:---:|:---:|:---:|
| PB_ActorBuff | 4 | BuffInstanceId, Ticks, BuffLV, BuffID |
| PB_ActorBuffList | 3 | AbsBuffAttrs, RelBuffAttrs, Buffs |
| PB_ActorGeneral | 3 | ActorDetail, InfoLen, MapId |
| PB_ActorInfo | 2 | RoleInfo, ActorGeneral |
| PB_ActorOneAvatarModelData | 7 | NewRotateMode, Roll, OffsetPos, Pitch, Yaw, Scale, ModelFilename |
| PB_ActorOneBoneModelData | 2 | AvatarModels, BoneName |
| PB_ActorRoleInfo | 2 | Player, Info |
| PB_Arm | 7 | Fumo, Name, RepairNum, Dur, Color, Idx, DefID |
| PB_ArmFumo | 1 | FumoIDs |
| PB_ArmPak | 1 | Grids |
| PB_BasketBallOperate | 10 | Pitch, SelectedActorID, Yaw, Pos, Uin, ExtendData, FallResult, IsSelectedTarget, ActorID, Type |
| PB_BodyDir | 3 | Motion, RotationPitch, RotationYaw |
| PB_BodyEffectBrief | 3 | EffectClass, EffectScale, EffectID |
| PB_BuffAttr | 2 | Val, AttrID |
| PB_CSAuthorityData | 3 | Flag, Type, Uin |
| PB_CSPermitData | 3 | Flag, Type, Uin |
| PB_ChunkBlob | 3 | BlobDetail, BlobLen, UnzipLen |
| PB_ChunkSaveDB | 7 | ChunkBlob, ShareFlag, Version, Z, X, MapID, OWID |
| PB_CustomModelClassData | 3 | Folderindex, ModelNames, ClassName |
| PB_Edu_RoleInfo | 2 | Yaw, ObjId |
| PB_EffectActorBody | 3 | Status, BodyEffect, ObjId |
| PB_EffectCrackBlock | 3 | BlockPos, ActorId, Stage |
| PB_EffectDestroyBlock | 5 | ID, Pos, Age, SubType, Face |
| PB_EffectParticle | 6 | Pos, Pitch, Yaw, Color, Age, Name |
| PB_EffectPickItem | 3 | YOffset, ItemObj, PickerObj |
| PB_EffectPlayMusicGrid | 5 | BlockPos, Segment, Flags, Pitch, Name |
| PB_EffectSound | 6 | Pos, Segment, Flags, Pitch, Volume, Name |
| PB_EffectStopMusicGrid | 1 | BlockPos |
| PB_EffectStringActorBody | 3 | Status, EffectName, ObjId |
| PB_EffectTriggerSound | 8 | Position, Pos, ObjId, PlayState, IsLoop, Pitch, Volume, Name |
| PB_EffectVehicle | 4 | Age, BlockPos, ActorId, Name |
| PB_GlobalBin | 2 | BinContent, BinLen |
| PB_GraphicsAttr | 13 | Y2, X2, BindObjID, WordPos, Fontsize, Color, MaxVal, CurVal, Apha, Title, Groupid, Type, Grapicsid |
| PB_GridPak | 1 | Grids |
| PB_ImportModelData | 7 | FileName, AuthName, AuthUin, Type, Desc, Name, Key |
| PB_IntertactData | 3 | Show, ID, Type |
| PB_Item | 4 | UserDataStr, Pile, Idx, DefID |
| PB_ItemData | 7 | UserDataStr, Enchs, UserData, Num, Durable, ItemID, Index |
| PB_ItemGrid | 5 | ItemGridData, Type, SpecialFlag, FallDistance, Dir |
| PB_ItemGridData | 3 | ItemSpecial, Arm, Item |
| PB_ItemSpecial | 2 | Buff, SpecailTypeID |
| PB_MobDisplayData | 4 | AnimId, ItemCount, ItemId, MobId |
| PB_MoveMotion | 5 | ChangeFlags, MapID, Pitch, Yaw, Position |
| PB_NpcShopData | 5 | ShopItemData, InnerKey, ShopDesc, ShopName, ShopID |
| PB_NpcShopItemData | 10 | EndTime, LeftCount, CostItemInfo2, CostItemInfo1, StarNum, RefreshDuration, MaxCanBuyCount, OnceBuyNum, ItemID, SkuID |
| PB_OWGlobal | 6 | Misc, GridChgNum, SvrStart, Uin, ID, OWID |
| PB_OWGlobalMisc | 7 | GlobalBin, RedStoneData, RevicePos, InitPos, ChunkVerBroadCast, ChunkVer, GlobalFlag |
| PB_PlayerBriefInfo | 15 | AcctountSkinID, CustomModel, FrameID, SkinID, CustomJson, VipInfo, Pos, InSpectator, CGVars, TeamID, PlayerIndex, NickName, HP, MapID, Uin |
| PB_PlayerInfo | 11 | AccountSkinID, ActSeqId, SoundList, Customscale, EffectList, BodyscaleInvalid, BodyColor, RoleData, Anim1, Anim, ObjID |
| PB_PlayerVipInfo | 3 | VipExp, VipLevel, VipType |
| PB_Pos | 4 | Map, Z, Y, X |
| PB_PreBlockData | 2 | BlockPos, ID |
| PB_Quaternion | 4 | W, Z, Y, X |
| PB_RedStoneData | 1 | RedStoneIdxList |
| PB_RedStoneIdx | 2 | Z, X |
| PB_RoleBackpack | 1 | PackTmp |
| PB_RoleData | 20 | CarringActorID, Buff, Package, Dir, Pos, RideActorID, LiveTicks, Flags, FallDist, LoginNum, LastLoginTime, Level, Exp, UsedStamina, FoodSatLevel, FoodLevel, Oxygen, HP, OWID, Uin |
| PB_RoleInfo | 5 | FrameID, CustomJson, SkinID, NickName, Model |
| PB_RolePackage | 4 | RevicePos, ArmPak, ShortcutPak, GridPak |
| PB_ShortcutPak | 2 | Grids, HandIdx |
| PB_SkillCDData | 3 | CD, ItemID, NumSkillCD |
| PB_TaskContentData | 4 | CompletedNum, Num, ID, Type |
| PB_TaskInfoData | 4 | Contents, PlotID, State, ID |
| PB_Vector3 | 3 | Z, Y, X |
| PB_WorldCreateData | 7 | TilesZ, TilesX, SeedStr, RoleModel, RandSeed2, RandSeed1, TerrType |
| PB_WorldDesc | 12 | SpecialType, Pwid, TempType, WorldName, WorldOpen, RealOwnerUin, FromOWID, DeveloperFlag, CreateData, OwnerUin, WorldType, WorldId |

### game::room (房间服)

| 消息 | 字段数 | 字段名(声明顺序) |
|:---:|:---:|:---:|
| PB_GetRoomsInfoRes | 2 | RoomInfoList, ResultCode |
| PB_JoinRoomRes | 1 | Result |
| PB_LoginRoomServerReq | 1 | Uin |
| PB_LoginRoomServerRes | 7 | UseProxy, Isp, Province, LatestVersion, MinVersion, MaxVersion, ResultCode |
| PB_RoomInfo | 24 | ConnectMode, MapType, GameEnv, RoomPort, RoomIP, ApiID, RegionIp, OWID, GameLabel, Isp, Province, LastPing, ExtraData, Description, Password, OwnerName, RoomTitle, Timestamp, GpsLongtitude, GpsLatitude, GameType, MaxPlayerCount, PlayerCount, OwnerUin |
| PB_SvrUrlInfo | 2 | Port, Url |

## 7. 与 proto_*.meta 的关系(重要)

proto_cs / proto_comm / proto_hc / proto_room / proto_tconn 这 5 个 .meta 文件名字里的 proto 指 protocol, 不是 protobuf。

| 资产 | 层次 | 内容 |
|:---:|:---:|:---:|
| proto_tconn.meta | 传输帧层 | metalib XML, 定义 PDUFrame/PDUHead/PDUBase/PDUExt 与 PDU_CMD 命令号 |
| proto_comm.meta | 应用层公共定义 | metalib XML, 定义宏与结构体(如 UPDATAPACK) |
| proto_cs.meta | 客户端-服务器 | 前两块分别是 comm 与 tconn 的全文拷贝, 第 3 块为 cs 增量 |
| proto_hc.meta | 主机-客户端 | metalib XML |
| proto_room.meta | 房间服 | metalib XML |

本文件第 1 至 6 节的消息目录来自 libAppPlayJNI.so 的 C++ 符号与描述符, 与上述 metalib 描述属于同一系统的不同层, 二者不冲突也不能互相替代: metalib 给出 PDU 帧结构与命令号, 以及结构体的字段名与类型族; protobuf 描述符给出消息的字段号与精确类型。两者仅在名称层面对照, 字段集合完全相同的只有 15 组, 见 `client/android/src/decoded/proto/cross_proto_metalib.csv`。
