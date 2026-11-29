# 房间与世界

共 43 条消息。方向由命名空间决定: game::ch 为客户端上行, game::hc 为服务端下行, game::common 为公共结构, game::room 为房间服。

## game::ch(客户端 -> 主机/服务端)

| 消息 | 字段数 | 字段名 |
|:---:|:---:|:---:|
| PB_BlockInteractCH | 5 | Blockpos, Colptz, Colpty, Colptx, Face |
| PB_BlockPunchCH | 4 | Blockpos, Digmethod, Face, Status |
| PB_BluePrintPreBlockCH | 1 | Blockpos |
| PB_CSRentRoomAutoMuteCH | 1 | SpamPreventionMinutes |
| PB_HomeLandRanchUpdateAnimalStateCH | 3 | Serverid, Enterstate, Objid |
| PB_MapEditHandleCH | 24 | SaveCmd, EndPos, BeginPos, CenterPos, ExtraParamIsOnlyFillAtmosphere, ExtraParamTwoPointCPDir, ExtraParamRotateAngle, ExtraParamOffsetZ, ExtraParamOffsetY, ExtraParamOffsetX, ExtraParamDistance, ExtraParamReplaceId, ExtraParamFillerId, ExtraParamDir, ExtraParamIsContinue, ExtraParamScale, ExtraParamIsSolid, ExtraParamRadius, ExtraParamHeight, ExtraParamWidth, ExtraParamLength, HandleType, ShapeType, EditMode |
| PB_MapEditRevokeCH | 1 | Revoke |
| PB_RoleEnterWorldCH | 9 | Auth, Reserved, Apiid, Lang, VipInfo, RoleInfo, UICtrlMode, GeniusLv, Uin |
| PB_RoleLeaveWorldCH | 1 | Uin |
| PB_SyncChunkDataCH | 2 | Trunkmd5, SectionCoord |
| PB_VehiclePreBlockCH | 1 | Blockpos |
| PB_VehicleStartBlockCH | 1 | Blockpos |

## game::hc(主机/服务端 -> 客户端)

| 消息 | 字段数 | 字段名 |
|:---:|:---:|:---:|
| PB_BlockInteractHC | 3 | Blockpos, Face, ObjID |
| PB_BlockPunchHC | 5 | Blockpos, Digmethod, Face, Status, ObjID |
| PB_BlockUpdateHC | 5 | ContainerBuf, Blocks, MapID, ChunkZ, ChunkX |
| PB_BluePrintPreBlockHC | 3 | PreBlocks, MapID, BlockPos |
| PB_CloudRoomStatusTimeHC | 2 | Time, Status |
| PB_HomelandRanchInfoHC | 2 | Animals, Full |
| PB_InviteJoinRoomHC | 3 | PassWorld, RoomState, Uin |
| PB_LeaveRoomInfoHC | 2 | KickerType, Cause |
| PB_OneHomelandRanchAnimal | 7 | Serverid, HungerFlag, Stage, HungerTime, FeedTime, GrowthTime, SeedID |
| PB_PlayerNavigateHC | 4 | ShowTip, CanControl, Speed, TargetPos |
| PB_RoleEnterWorldHC | 8 | HasRole, Url, UnlockItems, SkillCDData, WorldDesc, GlobalInfo, PlayerInfo, Uin |
| PB_RoleLeaveWorldHC | 1 | Uin |
| PB_SyncChunkDataHC | 3 | ChunkData, Initialize, SectionFlags |
| PB_SyncTaskEnterWorldHC | 1 | TaskInfoData |
| PB_SyncTriggerBlock | 2 | BlockPos, Uin |
| PB_VehicleAssembleBlockAllHC | 4 | BlobDetail, BlobLen, UnzipLen, ObjID |
| PB_VehicleAssembleBlockUpdateHC | 3 | ContainerBuf, BlockInfo, ObjID |
| PB_VehiclePreBlockHC | 4 | PreBlocks, AttrInfo, MapID, BlockPos |
| PB_WorldTimesHC | 1 | Times |

## game::common(双向公共结构)

| 消息 | 字段数 | 字段名 |
|:---:|:---:|:---:|
| PB_ChunkBlob | 3 | BlobDetail, BlobLen, UnzipLen |
| PB_ChunkSaveDB | 7 | ChunkBlob, ShareFlag, Version, Z, X, MapID, OWID |
| PB_EffectCrackBlock | 3 | BlockPos, ActorId, Stage |
| PB_EffectDestroyBlock | 5 | ID, Pos, Age, SubType, Face |
| PB_PreBlockData | 2 | BlockPos, ID |
| PB_WorldCreateData | 7 | TilesZ, TilesX, SeedStr, RoleModel, RandSeed2, RandSeed1, TerrType |
| PB_WorldDesc | 12 | SpecialType, Pwid, TempType, WorldName, WorldOpen, RealOwnerUin, FromOWID, DeveloperFlag, CreateData, OwnerUin, WorldType, WorldId |

## game::room(房间服)

| 消息 | 字段数 | 字段名 |
|:---:|:---:|:---:|
| PB_GetRoomsInfoRes | 2 | RoomInfoList, ResultCode |
| PB_JoinRoomRes | 1 | Result |
| PB_LoginRoomServerReq | 1 | Uin |
| PB_LoginRoomServerRes | 7 | UseProxy, Isp, Province, LatestVersion, MinVersion, MaxVersion, ResultCode |
| PB_RoomInfo | 24 | ConnectMode, MapType, GameEnv, RoomPort, RoomIP, ApiID, RegionIp, OWID, GameLabel, Isp, Province, LastPing, ExtraData, Description, Password, OwnerName, RoomTitle, Timestamp, GpsLongtitude, GpsLatitude, GameType, MaxPlayerCount, PlayerCount, OwnerUin |

