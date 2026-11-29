# 背包与物品

共 54 条消息。方向由命名空间决定: game::ch 为客户端上行, game::hc 为服务端下行, game::common 为公共结构, game::room 为房间服。

## game::ch(客户端 -> 主机/服务端)

| 消息 | 字段数 | 字段名 |
|:---:|:---:|:---:|
| PB_BackPackEquipWeaponCH | 1 | GridId |
| PB_BackPackGridDiscardCH | 2 | Num, GridId |
| PB_BackPackGridSwapCH | 2 | ToGridId, FromGridId |
| PB_BackPackLootCH | 2 | Num, FromIndex |
| PB_BackPackMoveItemCH | 3 | Num, ToIndex, FromIndex |
| PB_BackPackSetItemCH | 3 | Num, ToIndex, ItemId |
| PB_BackPackSetItemWithoutLimitCH | 4 | UserdataStr, Num, ToIndex, ItemId |
| PB_BackPackSortCH | 1 | BaseIndex |
| PB_BackPackStoreCH | 2 | Num, FromIndex |
| PB_BuyNpcShopItemCH | 3 | BuyCount, SkuID, ShopID |
| PB_CraftItemCH | 1 | CraftId |
| PB_EnchantItemCH | 3 | EnchantIds, FrmGridIndex, GridIndex |
| PB_EnchantItemRandomCH | 1 | GridIndex |
| PB_GetAccountItemsCH | 2 | Num, ItemId |
| PB_InteractMobBackpackItemCH | 2 | ToIndex, FromIndex |
| PB_ItemGridUserData | 4 | Type, UserDataStr, GridIndex, Uin |
| PB_ItemSkillUseCH | 8 | CurDirZ, CurDirY, CurDirX, CurPos, CurSpread, Skillid, Status, Itemid |
| PB_ItemUseCH | 7 | CurPos, CurPitch, CurYaw, CurSpread, Shift, Status, Itemid |
| PB_MoveMobBackpackItemCH | 2 | MoveType, GridIndex |
| PB_PackGiftNotifyItemChgCH | 3 | Addlist, CostItemInfo, ShortCutIdx |
| PB_PlayerDeformationSkinCH | 2 | IsShapeShift, ActorID |
| PB_RepairItemCH | 3 | UseNum, MaterialID, GridIndex |
| PB_SUMMONPETCH | 5 | Quality, Stage, Petid, Serverid, Monsterid |
| PB_SpecialItemUseCH | 3 | ItemNum, ItemId, GridIndex |
| PB_StorageBoxSortCH | 1 | BaseIndex |
| PB_UsePackingFCMItemCH | 2 | UsePos, ItemId |
| PB_VehicleItemUseCH | 3 | Pos, Dir, ShortCutIdx |
| PB_WorkshopItemInfoCH | 1 | ContainerPos |

## game::hc(主机/服务端 -> 客户端)

| 消息 | 字段数 | 字段名 |
|:---:|:---:|:---:|
| PB_ActorEquipItemHC | 3 | ItemInfo, SlotType, ObjId |
| PB_BackPackEquipWeaponHC | 1 | GridId |
| PB_BackPackGridUpdateHC | 1 | ItemInfo |
| PB_CustomItemIDsHC | 6 | CustomModelFolderIndexs, InvolvedIds, CustomTypes, CustomModelClassNames, CustomModelFileNames, CustomItemIDs |
| PB_EnchantItemSuccessHC | 1 | GridIndex |
| PB_ItemSkillUseHC | 4 | Skillid, Status, Itemid, ObjID |
| PB_ItemUseHC | 4 | Shift, Status, Itemid, ObjID |
| PB_OpenDevGoodsBuyDialogHC | 2 | Desc, Itemid |
| PB_PlayerTransformSkinHC | 5 | MainPlayerId, Reason, Customskins, Playerindex, Uin |
| PB_RepairItemSuccessHC | 1 | GridIndex |
| PB_SpecialItemUseHC | 2 | ItemNum, ItemId |
| PB_UpdateMobBackpackHC | 2 | ItemInfo, MobID |
| PB_UseItemByHomelandHC | 2 | ItemNum, ItemID |
| PB_UsePackingFcmItemHC | 1 | Result |
| PB_VehicleItemIdHC | 1 | ItemID |
| PB_VillagerCloth | 3 | Modlename, Bshow, ActorID |
| PB_WorkshopItemInfoHC | 4 | IsStart, ItemDesc, ItemName, ItemID |

## game::common(双向公共结构)

| 消息 | 字段数 | 字段名 |
|:---:|:---:|:---:|
| PB_EffectPickItem | 3 | YOffset, ItemObj, PickerObj |
| PB_Item | 4 | UserDataStr, Pile, Idx, DefID |
| PB_ItemData | 7 | UserDataStr, Enchs, UserData, Num, Durable, ItemID, Index |
| PB_ItemGrid | 5 | ItemGridData, Type, SpecialFlag, FallDistance, Dir |
| PB_ItemGridData | 3 | ItemSpecial, Arm, Item |
| PB_ItemSpecial | 2 | Buff, SpecailTypeID |
| PB_NpcShopItemData | 10 | EndTime, LeftCount, CostItemInfo2, CostItemInfo1, StarNum, RefreshDuration, MaxCanBuyCount, OnceBuyNum, ItemID, SkuID |
| PB_RoleBackpack | 1 | PackTmp |
| PB_TaskInfoData | 4 | Contents, PlotID, State, ID |

