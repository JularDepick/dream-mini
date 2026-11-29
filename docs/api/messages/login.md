# 登录与账号

共 15 条消息。方向由命名空间决定: game::ch 为客户端上行, game::hc 为服务端下行, game::common 为公共结构, game::room 为房间服。

## game::ch(客户端 -> 主机/服务端)

| 消息 | 字段数 | 字段名 |
|:---:|:---:|:---:|
| PB_AccountHorseCH | 3 | CmdData, CmdType, HorseID |
| PB_GVChangeRoleCH | 1 | ChangeResult |
| PB_RoleMoveCH | 3 | RentToken, AddMotion, MoveMotion |
| PB_YMChangeRoleCH | 1 | ChangeResult |

## game::hc(主机/服务端 -> 客户端)

| 消息 | 字段数 | 字段名 |
|:---:|:---:|:---:|
| PB_AccountHorseHC | 3 | SyncData, SyncType, HorseID |
| PB_CSAuthorityHC | 2 | Authorities, DataType |
| PB_Edu_RolesInfoHC | 1 | RolesInfo |
| PB_GVChangeRoleHC | 1 | GVMemberRole |
| PB_YMChangeRoleHC | 1 | YMMemberRole |

## game::common(双向公共结构)

| 消息 | 字段数 | 字段名 |
|:---:|:---:|:---:|
| PB_ActorRoleInfo | 2 | Player, Info |
| PB_CSAuthorityData | 3 | Flag, Type, Uin |
| PB_Edu_RoleInfo | 2 | Yaw, ObjId |
| PB_RoleData | 20 | CarringActorID, Buff, Package, Dir, Pos, RideActorID, LiveTicks, Flags, FallDist, LoginNum, LastLoginTime, Level, Exp, UsedStamina, FoodSatLevel, FoodLevel, Oxygen, HP, OWID, Uin |
| PB_RoleInfo | 5 | FrameID, CustomJson, SkinID, NickName, Model |
| PB_RolePackage | 4 | RevicePos, ArmPak, ShortcutPak, GridPak |

