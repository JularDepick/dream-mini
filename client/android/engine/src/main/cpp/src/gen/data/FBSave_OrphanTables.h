// FBSave 孤儿表类集合 (明确记录的例外: 原库"一类一文件"惯例不适用).
// 这些表类在原库里没有独立的 Verify 符号: 编译器把 Verify 内联进
// 宿主类 Verify 或 flatbuffers::Verifier 的模板实例化体里, Ghidra
// 反编译产物也没有独立的类文件, 因此集中在本文件转写.
// 布局以 temp/trials/struct-extract 为准; 字段规格逐条来自内联校验体.
// 宿主类通过 VerifySubVectorOfTables<FBSave::X> 等辅助使用这些类型.
// 注意: TeamSetterData 依赖 FBSave_PlayerSetterData.h (宿主类), 实现在 .cpp 中包含.
// 索引 (类名 -> FBSave_OrphanTables.h 行号 -> FBSave_OrphanTables.cpp 行号):
//   BoneModelData              h:78  cpp:14
//   OnePetData                 h:85  cpp:24
//   UpServerWDesc              h:92  cpp:38
//   LivingToolData             h:99  cpp:48
//   LangDesc                   h:106  cpp:63
//   KeyFrameData               h:113  cpp:73
//   MotionData                 h:120  cpp:87
//   CustomModelForwardDir      h:127  cpp:98
//   OneBoneCustomMotion        h:134  cpp:108
//   ItemIndexGrid              h:141  cpp:118
//   Achievement                h:148  cpp:134
//   AccountHorseData           h:155  cpp:146
//   SkillCDData                h:162  cpp:159
//   ContainerPassword          h:169  cpp:169
//   TaskContent                h:176  cpp:179
//   TaskData                   h:183  cpp:191
//   NpcShopSkuData             h:190  cpp:203
//   NpcShopSkuData_w           h:197  cpp:215
//   RadioConnInfo              h:204  cpp:227
//   VehicleBlockLine           h:211  cpp:237
//   SeatKeyData                h:218  cpp:248
//   BPBlockData                h:225  cpp:259
//   BPBlockDataBit             h:232  cpp:269
//   WorldMapBoss               h:239  cpp:279
//   GameRuleMod                h:246  cpp:291
//   GameInitItem               h:253  cpp:301
//   GameRuleOption             h:260  cpp:314
//   GameTeam                   h:267  cpp:325
//   GameBaseItem               h:274  cpp:334
//   GameIntroData              h:281  cpp:345
//   VillagerFlagData           h:288  cpp:358
//   VillageHelperRelationship  h:295  cpp:368
//   VillageBedRelationship     h:302  cpp:380
//   BluePrintData              h:309  cpp:393
//   CustomItemData             h:316  cpp:404
//   VillageData                h:323  cpp:417
//   SpcLightValue              h:330  cpp:432
//   PurchaseLimit              h:337  cpp:442
//   OwnedRoleSkin              h:344  cpp:452
//   OWScore                    h:351  cpp:462
//   UnlockHorse                h:358  cpp:472
//   BuddyInfo                  h:365  cpp:482
//   FriendHomeChest            h:372  cpp:494
//   FriendChat                 h:379  cpp:505
//   FansInfo                   h:386  cpp:515
//   VipInfo                    h:393  cpp:528
//   SeatPartData               h:405  cpp:539
//   TeamSetterData             h:411  cpp:548
//   PlaySetting                h:417  cpp:561
//   AccountItem                h:423  cpp:570
//   UnlockRole                 h:430  cpp:580
//   WorldMap                   h:436  cpp:589
//   ActionerPart               h:444  cpp:615
//   OneQuarterBlockData        h:452  cpp:632
//   Condition                  h:462  cpp:641
//   PlayInfoEffectNode         h:470  cpp:656
//   SFActivityData             h:478  cpp:667
//   SFActivityInfo             h:487  cpp:678
//   SpringFestivalActivity     h:495  cpp:688
// 孤儿表共 59 类; 字段规格互为别名的对照见文件尾注释.
#ifndef CODEGEN_FBSAVE_ORPHANTABLES_H
#define CODEGEN_FBSAVE_ORPHANTABLES_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/flatbuffers_Table.h"

namespace FBSave {

// FBSave::ContainerActorModel::Verify @0x0099bb08 / FBSave::CustomActorModelData::Verify @0x0073c414 的表向量元素内联体反推 (参照 CreateBoneModelData @0x0073dfd4)
class BoneModelData : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};;

// FBSave::HomelandData::Verify @0x00b06ab0 的表向量元素内联体反推
class OnePetData : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};;

// FBSave::UpServerRecords::Verify @0x00a0c46c 的表向量元素内联体反推
class UpServerWDesc : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};;

// FBSave::LivingTool::Verify @0x00b12ffc 的表向量元素内联体反推 (参照 CreateLivingToolData @0x00b13e24)
class LivingToolData : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};;

// FBSave::WorldLangContent::Verify @0x009f0964 的表向量元素内联体反推 (参照 CreateLangDesc @0x009f0f60)
class LangDesc : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};;

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::KeyFrameData> @0x007500d0 内联体反推
class KeyFrameData : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};;

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::MotionData> @0x00750298 内联体反推
class MotionData : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};;

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::CustomModelForwardDir> @0x007507c8 内联体反推
class CustomModelForwardDir : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};;

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::OneBoneCustomMotion> @0x00774530 内联体反推
class OneBoneCustomMotion : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};;

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::ItemIndexGrid> @0x00946dd0 内联体反推
class ItemIndexGrid : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};;

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::Achievement> @0x00946ff8 内联体反推 (参照 CreateAchievement @0x00a12000)
class Achievement : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};;

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::AccountHorseData> @0x00947164 内联体反推
class AccountHorseData : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};;

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::SkillCDData> @0x009472ec 内联体反推
class SkillCDData : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};;

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::ContainerPassword> @0x009473e0 内联体反推
class ContainerPassword : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};;

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::TaskContent> @0x00946c64 内联体反推
class TaskContent : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};;

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::TaskData> @0x00947500 内联体反推 (参照 CreateTaskData @0x009828b4)
class TaskData : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};;

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::NpcShopSkuData> @0x00947664 内联体反推
class NpcShopSkuData : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};;

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::NpcShopSkuData_w> @0x009af338 内联体反推 (字段与 NpcShopSkuData 完全一致, 为别名表)
class NpcShopSkuData_w : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};;

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::RadioConnInfo> @0x0099cad4 内联体反推 (参照 CreateRadioConnInfo @0x00ddaf38)
class RadioConnInfo : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};;

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::VehicleBlockLine> @0x0099ce38 内联体反推
class VehicleBlockLine : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};;

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::SeatKeyData> @0x0099d508 内联体反推
class SeatKeyData : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};;

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::BPBlockData> @0x0099df28 内联体反推 (参照 CreateBPBlockData @0x00e1ffd0)
class BPBlockData : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};;

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::BPBlockDataBit> @0x00de0568 内联体反推
class BPBlockDataBit : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};;

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::WorldMapBoss> @0x009ad95c 内联体反推 (参照 CreateWorldMapBoss @0x009afaec)
class WorldMapBoss : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};;

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::GameRuleMod> @0x009adaf0 内联体反推
class GameRuleMod : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};;

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::GameInitItem> @0x009adca4 内联体反推
class GameInitItem : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};;

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::GameRuleOption> @0x009ade80 内联体反推 (参照 CreateGameRuleOption @0x0079f9ec)
class GameRuleOption : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};;

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::GameTeam> @0x009adfc4 内联体反推
class GameTeam : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};;

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::GameBaseItem> @0x009ae224 内联体反推
class GameBaseItem : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};;

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::GameIntroData> @0x009ae5c8 内联体反推
class GameIntroData : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};;

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::VillagerFlagData> @0x009aebd4 内联体反推
class VillagerFlagData : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};;

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::VillageHelperRelationship> @0x009aed04 内联体反推 (参照 CreateVillageHelperRelationship @0x009b01f0)
class VillageHelperRelationship : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};;

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::VillageBedRelationship> @0x009aee7c 内联体反推 (参照 CreateVillageBedRelationship @0x009b03a8)
class VillageBedRelationship : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};;

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::BluePrintData> @0x009af024 内联体反推
class BluePrintData : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};;

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::CustomItemData> @0x009af178 内联体反推
class CustomItemData : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};;

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::VillageData> @0x009af454 内联体反推 (参照 CreateVillageData @0x009b059c)
class VillageData : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};;

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::SpcLightValue> @0x009af7b4 内联体反推
class SpcLightValue : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};;

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::PurchaseLimit> @0x009f9d8c 内联体反推
class PurchaseLimit : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};;

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::OwnedRoleSkin> @0x009f9e80 内联体反推
class OwnedRoleSkin : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};;

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::OWScore> @0x009f9fb4 内联体反推
class OWScore : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};;

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::UnlockHorse> @0x009fa0d4 内联体反推 (字段与 PurchaseLimit 完全一致, 为别名表)
class UnlockHorse : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};;

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::BuddyInfo> @0x00a0fe20 内联体反推 (参照 CreateBuddyInfo @0x00a113d4)
class BuddyInfo : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};;

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::FriendHomeChest> @0x00a10334 内联体反推
class FriendHomeChest : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};;

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::FriendChat> @0x00a10440 内联体反推 (参照 CreateFriendChat @0x00a126cc)
class FriendChat : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};;

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::FansInfo> @0x00a10624 内联体反推 (参照 CreateFansInfo @0x00a11d3c)
class FansInfo : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};;

// FBSave::FansInfo::Verify 的 VerifyVectorOfTables<FBSave::FansInfo> @0x00a10624 内联嵌套子表体反推 (参照 CreateFansInfo 末参 VipInfo)
class VipInfo : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};;

// 别名对照: 以下各组孤儿表字段规格完全一致, 行为互相等价:
//   NpcShopSkuData / NpcShopSkuData_w / TaskContent: {u32 x4}
//   PurchaseLimit / UnlockHorse: {u32 x2}
//   FriendHomeChest / VipInfo: {u32 x3}
//   SkillCDData 同 PurchaseLimit/UnlockHorse 组 ({u32 x2})
//  FBSave::ContainerDriverSeat::Verify @0x0099d614 的表向量元素内联体反推 (元素类名由 CreateContainerDriverSeat @0x006fbf0c 第 2 参确认为 SeatPartData)
class SeatPartData : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};;
// FBSave::BaseSetterData::Verify @0x009ae760 的表向量元素内联体反推 (元素类名由 CreateBaseSetterData @0x007a0a0c 第 1 参确认为 TeamSetterData)
class TeamSetterData : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};;
// FBSave::PlayHistory::Verify @0x00a10834 的内联子表体反推 (类名由 CreatePlayHistory @0x00a10edc 第 3 参确认为 PlaySetting)
class PlaySetting : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};;
// FBSave::AccountPackData::Verify @0x009fa1c8 的表向量元素内联体反推 (类名由 CreateAccountPackData @0x009fa9c8 第 1 参确认为 AccountItem)
class AccountItem : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};

// FBSave::AccountPackData::Verify @0x009fa1c8 的表向量元素内联体反推 (类名由 CreateAccountPackData @0x009fa9c8 第 2 参确认为 UnlockRole)
class UnlockRole : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};
// FBSave::WorldGlobal::Verify @0x009b2af8 的表向量元素内联体反推 (类名由 CreateWorldGlobal @0x009b0940 第 1 参确认为 WorldMap; 字段与 CreateWorldMap @0x009b18ec 签名逐参核对)
class WorldMap : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};;

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::ActionerPart> @0x0099d130 的内联
// 元素循环体 (0x0099d158-0x0099d2b4) 反推; 字段与 CreateActionerPart @0x00d892f4 签名逐参一致.
class ActionerPart : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};

// FBSave::ContainerOneQuarterBlock::Verify @0x0099a70c 的向量循环内联体
// (元素体 0x0099a7f6 起) 反推; 元素类名由 CreateContainerOneQuarterBlock @0x00706aa4 第 4 参确认.
class OneQuarterBlockData : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::Condition> @0x00a72fb8 的内联元素循环体
// (0x00a7301c-0x00a72f... 区间, 单个元素体自 0x00a7305e 起) 反推; 元素类名由
// CreateTransferRecord @0x00a73294 第 9 参 Offset<Vector<Offset<FBSave::Condition> > > 确认.
// 该表在原库里没有 Create/Verify 独立符号, 只被 TransferRecord 的表向量读取.
class Condition : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};

// CreatePlayInfoEffectNode @0x00786ce8 逐参反推: EndTable 字段数 3, voffset 8/6/4 各压 1 个
// 可缺省的 4 字节偏移 (两个参为 0 且未 forceDefaults 时不入槽), 故校验只做宽度判定.
class PlayInfoEffectNode : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};

// saveSpringFestivalActivityFBS @0x00fa52fc 内联 EndTable(...,2): voffset 4 = 头字段 int,
// voffset 6 = 恒压 0 的第二个 int. 本表无独立 Create/Verify 符号.
class SFActivityData : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};

// CreateSFActivityInfo @0x00fa4f1c 逐参反推: voffset 4 = 第 2 参 (PushElement<int>),
// voffset 6 = 第 3 参 Offset<Vector<Offset<SFActivityData>>> (saveSpringFestivalActivityFBS
// @0x00fa52fc 的 offset 向量). 元素循环体落在 VerifyVectorOfTables<SFActivityInfo> @0x16403184.
class SFActivityInfo : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};

// CreateSpringFestivalActivity @0x00fa4d2c: 唯一字段 voffset 4 =
// Offset<Vector<Offset<SFActivityInfo>>>. 无 Verify 实例, 按生成器口径只留偏移槽宽度判定.
class SpringFestivalActivity : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const;
};
}

#endif
