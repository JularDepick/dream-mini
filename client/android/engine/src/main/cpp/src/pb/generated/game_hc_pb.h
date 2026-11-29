// 由 src/pb/tools/gen_pb.py 生成, 勿手改.
// 来源: client/android/game/src/main/proto/*.proto + 参考实现的对象布局证据.
#ifndef DREAM_MINI_PB_GEN_GAME_HC_PB_H_
#define DREAM_MINI_PB_GEN_GAME_HC_PB_H_

#include <stddef.h>

#include <string>

#include "pb/pb.h"

#include "pb/generated/game_common_pb.h"

namespace game {
namespace hc {

class AssembleBlockInfo;
class PB_AccountHorseHC;
class PB_ActionAttrStateHC;
class PB_ActorAnimHC;
class PB_ActorAttrChangeHC;
class PB_ActorBindHC;
class PB_ActorBodyTextureHC;
class PB_ActorBuffChangeHC;
class PB_ActorEnterAOIHC;
class PB_ActorEquipItemHC;
class PB_ActorHeadDisplayIconHC;
class PB_ActorInteractHC;
class PB_ActorLeaveAOIHC;
class PB_ActorMotionHC;
class PB_ActorMountActorHC;
class PB_ActorMoveHC;
class PB_ActorPlayAnimByIdHC;
class PB_ActorReverseHC;
class PB_ActorReviveHC;
class PB_ActorTeleportHC;
class PB_AttractAttribChangeHC;
class PB_BackPackEquipWeaponHC;
class PB_BackPackGridUpdateHC;
class PB_BallOperateHC;
class PB_BasketBallOperateHC;
class PB_BlockInteractHC;
class PB_BlockPunchHC;
class PB_BlockUpdateHC;
class PB_BluePrintPreBlockHC;
class PB_CGameStageHC;
class PB_CSAuthorityHC;
class PB_CSPlayerPermitHC;
class PB_ChangeActorModelHC;
class PB_ChatHC;
class PB_CloseContainerHC;
class PB_CloseDialogueHC;
class PB_CloseEditActorModelHC;
class PB_CloseFullyCustomModelUIHC;
class PB_CloudRoomStatusTimeHC;
class PB_CloudServerChangeHC;
class PB_CompleteTaskHC;
class PB_CreateBlueprintHC;
class PB_CreatePackingCMHC;
class PB_CustomActorModelDataHC;
class PB_CustomBaseModelHC;
class PB_CustomItemIDsHC;
class PB_CustomModelClassHC;
class PB_CustomModelHC;
class PB_CustomModelPrepareHC;
class PB_DoorDataHC;
class PB_Edu_RolesInfoHC;
class PB_EffectScaleHC;
class PB_EnchantItemSuccessHC;
class PB_GVChangeRoleHC;
class PB_GameRuleHC;
class PB_GameTipsHC;
class PB_GodTempleCreateHC;
class PB_GravityOperateHC;
class PB_GunDoReloadHC;
class PB_HeartBeatHC;
class PB_HomeNpcOpenHC;
class PB_HomelandRanchInfoHC;
class PB_HorseFlyStateHC;
class PB_Horse_SkillCDHC;
class PB_ImportModelHC;
class PB_InteractMobPackHC;
class PB_InviteJoinRoomHC;
class PB_ItemSkillUseHC;
class PB_ItemUseHC;
class PB_JruisdicTionHC;
class PB_LastPingHC;
class PB_LeaveRoomInfoHC;
class PB_LightningHC;
class PB_MeasureDistanceHC;
class PB_MechaMotionHC;
class PB_MobBodyChangeHC;
class PB_MsgErrorHC;
class PB_NeedContainerPasswordHC;
class PB_NotifiyActorModelHC;
class PB_NotifyNpcShopBuySkuHC;
class PB_OneCustomActorModelDataHC;
class PB_OneHomelandRanchAnimal;
class PB_OnePackingCMDataHC;
class PB_OnePackingFCMDataHC;
class PB_OpenContainerHC;
class PB_OpenDevGoodsBuyDialogHC;
class PB_OpenDialogueHC;
class PB_OpenEditActorModelHC;
class PB_OpenEditFullyCustomModelHC;
class PB_OpenUIHC;
class PB_OpenWindowHC;
class PB_Open_HomeCloset_HC;
class PB_PackingFCMDataHC;
class PB_PlayActHC;
class PB_PlayEffectHC;
class PB_PlayGraphicsHC;
class PB_PlayWeaponEffectHC;
class PB_PlayerAddAvartarHC;
class PB_PlayerAttrChangeHC;
class PB_PlayerAvartarColorHC;
class PB_PlayerBodyColorHC;
class PB_PlayerCameraRotateHC;
class PB_PlayerCanControlHC;
class PB_PlayerCanMoveHC;
class PB_PlayerCarryActorHC;
class PB_PlayerChangeModelHC;
class PB_PlayerChangeViewModeHC;
class PB_PlayerCommonSetHC;
class PB_PlayerFreezingHC;
class PB_PlayerLevelModeHC;
class PB_PlayerMountActorHC;
class PB_PlayerNavigateHC;
class PB_PlayerPermitHC;
class PB_PlayerSaveArchHC;
class PB_PlayerScaleHC;
class PB_PlayerSetAttrHC;
class PB_PlayerSleepHC;
class PB_PlayerSpawnPointHC;
class PB_PlayerTameActorHC;
class PB_PlayerTransformSkinHC;
class PB_PlayersUpdateInfoHC;
class PB_PrayErrorHC;
class PB_PrayTreeInfoHC;
class PB_PrayTreeReqHC;
class PB_PrayTreeStageHC;
class PB_PrayTreeTimeUpdateHC;
class PB_PreOpenEditFCMUIHC;
class PB_RepairItemSuccessHC;
class PB_ResetRoundHC;
class PB_RespDownLoadResUrlHC;
class PB_RespNpcShopInfoHC;
class PB_RocketAttribChangeHC;
class PB_RoleEnterWorldHC;
class PB_RoleLeaveWorldHC;
class PB_SFActivity_HC;
class PB_SSTaskHC;
class PB_SaveTombStoneHC;
class PB_ScriptVarHC;
class PB_SendMyViewmodeToSpectatorHC;
class PB_SensorContainerDataHC;
class PB_SetBobbingToSpectatorHC;
class PB_SetHookHC;
class PB_SetPlayerModelAniHC;
class PB_SetSpectatorModeHC;
class PB_SetSpectatorPlayerHC;
class PB_SetSpectatorTypeHC;
class PB_ShapeAdditionAnimHC;
class PB_SkillCDHC;
class PB_SpecialItemUseHC;
class PB_StatisticHC;
class PB_SyncChunkDataHC;
class PB_SyncTaskEnterWorldHC;
class PB_SyncTriggerBlock;
class PB_TotemPointHC;
class PB_TrainMoveHC;
class PB_TransferAddDelHC;
class PB_TransferDataHC;
class PB_TransferNameTipHC;
class PB_TransferOneRecordHC;
class PB_TransferRecordHC;
class PB_TransferTargetHC;
class PB_TriggerMusicHC;
class PB_TriggerOpenStoreHC;
class PB_TriggerTimerDataHC;
class PB_UpdateContainerHC;
class PB_UpdateMobBackpackHC;
class PB_UpdateTaskHC;
class PB_UseItemByHomelandHC;
class PB_UsePackingFcmItemHC;
class PB_VehicleAssembleBlockAllHC;
class PB_VehicleAssembleBlockUpdateHC;
class PB_VehicleAssembleLineHC;
class PB_VehicleAssembleLineOperateHC;
class PB_VehicleAttribChangeHC;
class PB_VehicleBindActorHC;
class PB_VehicleItemIdHC;
class PB_VehicleMoveHC;
class PB_VehiclePosDesc;
class PB_VehiclePreBlockHC;
class PB_VehicleSTrustersPowerLevel;
class PB_VillageTotemActiveHC;
class PB_VillageTotemTipHC;
class PB_VillagerBodyChangeHC;
class PB_VillagerCloth;
class PB_WGlobalUpdateHC;
class PB_WorkshopBuildHC;
class PB_WorkshopItemInfoHC;
class PB_WorldTimesHC;
class PB_YMChangeRoleHC;
class PB_YMVoiceHC;

// ---- game.hc.AssembleBlockInfo ----
class AssembleBlockInfo {
 public:
  AssembleBlockInfo();
  AssembleBlockInfo(const AssembleBlockInfo& from);
  ~AssembleBlockInfo();
  static const AssembleBlockInfo& default_instance();
  AssembleBlockInfo* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const AssembleBlockInfo& from);
  void CopyFrom(const AssembleBlockInfo& from);
  void Swap(AssembleBlockInfo* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kBlockFieldNumber = 1;
  bool has_Block() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Block();
  ::uint32_t Block() const { return Block_; }
  void set_Block(::uint32_t v) { Block_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kdataFieldNumber = 2;
  bool has_data() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_data();
  ::uint32_t data() const { return data_; }
  void set_data(::uint32_t v) { data_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kInfoFieldNumber = 3;
  bool has_Info() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_Info();
  ::uint32_t Info() const { return Info_; }
  void set_Info(::uint32_t v) { Info_ = v; _has_bits_[0] |= (1u << 2); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t Block_;
  ::uint32_t data_;
  ::uint32_t Info_;
};

static_assert(sizeof(game::hc::AssembleBlockInfo) == 28, "AssembleBlockInfo sizeof");
static_assert(offsetof(game::hc::AssembleBlockInfo, Block_) == 16, "AssembleBlockInfo::Block offset");
static_assert(offsetof(game::hc::AssembleBlockInfo, data_) == 20, "AssembleBlockInfo::data offset");
static_assert(offsetof(game::hc::AssembleBlockInfo, Info_) == 24, "AssembleBlockInfo::Info offset");

// ---- game.hc.PB_AccountHorseHC ----
class PB_AccountHorseHC {
 public:
  PB_AccountHorseHC();
  PB_AccountHorseHC(const PB_AccountHorseHC& from);
  ~PB_AccountHorseHC();
  static const PB_AccountHorseHC& default_instance();
  PB_AccountHorseHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_AccountHorseHC& from);
  void CopyFrom(const PB_AccountHorseHC& from);
  void Swap(PB_AccountHorseHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kHorseIDFieldNumber = 1;
  bool has_HorseID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_HorseID();
  ::int32_t HorseID() const { return HorseID_; }
  void set_HorseID(::int32_t v) { HorseID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kSyncTypeFieldNumber = 2;
  bool has_SyncType() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_SyncType();
  ::int32_t SyncType() const { return SyncType_; }
  void set_SyncType(::int32_t v) { SyncType_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kSyncDataFieldNumber = 3;
  bool has_SyncData() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_SyncData();
  ::int32_t SyncData() const { return SyncData_; }
  void set_SyncData(::int32_t v) { SyncData_ = v; _has_bits_[0] |= (1u << 2); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t HorseID_;
  ::int32_t SyncType_;
  ::int32_t SyncData_;
};

static_assert(sizeof(game::hc::PB_AccountHorseHC) == 28, "PB_AccountHorseHC sizeof");
static_assert(offsetof(game::hc::PB_AccountHorseHC, HorseID_) == 16, "PB_AccountHorseHC::HorseID offset");
static_assert(offsetof(game::hc::PB_AccountHorseHC, SyncType_) == 20, "PB_AccountHorseHC::SyncType offset");
static_assert(offsetof(game::hc::PB_AccountHorseHC, SyncData_) == 24, "PB_AccountHorseHC::SyncData offset");

// ---- game.hc.PB_ActionAttrStateHC ----
class PB_ActionAttrStateHC {
 public:
  PB_ActionAttrStateHC();
  PB_ActionAttrStateHC(const PB_ActionAttrStateHC& from);
  ~PB_ActionAttrStateHC();
  static const PB_ActionAttrStateHC& default_instance();
  PB_ActionAttrStateHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_ActionAttrStateHC& from);
  void CopyFrom(const PB_ActionAttrStateHC& from);
  void Swap(PB_ActionAttrStateHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kAttrFieldNumber = 1;
  bool has_Attr() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Attr();
  ::uint32_t Attr() const { return Attr_; }
  void set_Attr(::uint32_t v) { Attr_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t Attr_;
};

static_assert(sizeof(game::hc::PB_ActionAttrStateHC) == 20, "PB_ActionAttrStateHC sizeof");
static_assert(offsetof(game::hc::PB_ActionAttrStateHC, Attr_) == 16, "PB_ActionAttrStateHC::Attr offset");

// ---- game.hc.PB_ActorAnimHC ----
class PB_ActorAnimHC {
 public:
  PB_ActorAnimHC();
  PB_ActorAnimHC(const PB_ActorAnimHC& from);
  ~PB_ActorAnimHC();
  static const PB_ActorAnimHC& default_instance();
  PB_ActorAnimHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_ActorAnimHC& from);
  void CopyFrom(const PB_ActorAnimHC& from);
  void Swap(PB_ActorAnimHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kactoridFieldNumber = 1;
  bool has_actorid() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_actorid();
  ::uint64_t actorid() const { return actorid_; }
  void set_actorid(::uint64_t v) { actorid_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kanimFieldNumber = 2;
  bool has_anim() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_anim();
  ::int32_t anim() const { return anim_; }
  void set_anim(::int32_t v) { anim_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kanim1FieldNumber = 3;
  bool has_anim1() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_anim1();
  ::int32_t anim1() const { return anim1_; }
  void set_anim1(::int32_t v) { anim1_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kactidFieldNumber = 4;
  bool has_actid() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_actid();
  ::int32_t actid() const { return actid_; }
  void set_actid(::int32_t v) { actid_ = v; _has_bits_[0] |= (1u << 3); }
  static const int kbodyscale_invalidFieldNumber = 5;
  bool has_bodyscale_invalid() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_bodyscale_invalid();
  float bodyscale_invalid() const { return bodyscale_invalid_; }
  void set_bodyscale_invalid(float v) { bodyscale_invalid_ = v; _has_bits_[0] |= (1u << 4); }
  static const int kcustomscaleFieldNumber = 6;
  bool has_customscale() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_customscale();
  float customscale() const { return customscale_; }
  void set_customscale(float v) { customscale_ = v; _has_bits_[0] |= (1u << 5); }
  static const int kactidTriggerFieldNumber = 7;
  bool has_actidTrigger() const { return (_has_bits_[0] & (1u << 6)) != 0; }
  void clear_actidTrigger();
  ::int32_t actidTrigger() const { return actidTrigger_; }
  void set_actidTrigger(::int32_t v) { actidTrigger_ = v; _has_bits_[0] |= (1u << 6); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t actorid_;
  ::int32_t anim_;
  ::int32_t anim1_;
  ::int32_t actid_;
  float bodyscale_invalid_;
  float customscale_;
  ::int32_t actidTrigger_;
};

static_assert(sizeof(game::hc::PB_ActorAnimHC) == 48, "PB_ActorAnimHC sizeof");
static_assert(offsetof(game::hc::PB_ActorAnimHC, actorid_) == 16, "PB_ActorAnimHC::actorid offset");
static_assert(offsetof(game::hc::PB_ActorAnimHC, anim_) == 24, "PB_ActorAnimHC::anim offset");
static_assert(offsetof(game::hc::PB_ActorAnimHC, anim1_) == 28, "PB_ActorAnimHC::anim1 offset");
static_assert(offsetof(game::hc::PB_ActorAnimHC, actid_) == 32, "PB_ActorAnimHC::actid offset");
static_assert(offsetof(game::hc::PB_ActorAnimHC, bodyscale_invalid_) == 36, "PB_ActorAnimHC::bodyscale_invalid offset");
static_assert(offsetof(game::hc::PB_ActorAnimHC, customscale_) == 40, "PB_ActorAnimHC::customscale offset");
static_assert(offsetof(game::hc::PB_ActorAnimHC, actidTrigger_) == 44, "PB_ActorAnimHC::actidTrigger offset");

// ---- game.hc.PB_ActorAttrChangeHC ----
class PB_ActorAttrChangeHC {
 public:
  PB_ActorAttrChangeHC();
  PB_ActorAttrChangeHC(const PB_ActorAttrChangeHC& from);
  ~PB_ActorAttrChangeHC();
  static const PB_ActorAttrChangeHC& default_instance();
  PB_ActorAttrChangeHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_ActorAttrChangeHC& from);
  void CopyFrom(const PB_ActorAttrChangeHC& from);
  void Swap(PB_ActorAttrChangeHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kObjIDFieldNumber = 1;
  bool has_ObjID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ObjID();
  ::uint64_t ObjID() const { return ObjID_; }
  void set_ObjID(::uint64_t v) { ObjID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kBeHurtTargetFieldNumber = 3;
  bool has_BeHurtTarget() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_BeHurtTarget();
  ::uint64_t BeHurtTarget() const { return BeHurtTarget_; }
  void set_BeHurtTarget(::uint64_t v) { BeHurtTarget_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kHPFieldNumber = 2;
  bool has_HP() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_HP();
  float HP() const { return HP_; }
  void set_HP(float v) { HP_ = v; _has_bits_[0] |= (1u << 1); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ObjID_;
  ::uint64_t BeHurtTarget_;
  float HP_;
  ::pb::u8 pad_tail_[4];
};

static_assert(sizeof(game::hc::PB_ActorAttrChangeHC) == 40, "PB_ActorAttrChangeHC sizeof");
static_assert(offsetof(game::hc::PB_ActorAttrChangeHC, ObjID_) == 16, "PB_ActorAttrChangeHC::ObjID offset");
static_assert(offsetof(game::hc::PB_ActorAttrChangeHC, BeHurtTarget_) == 24, "PB_ActorAttrChangeHC::BeHurtTarget offset");
static_assert(offsetof(game::hc::PB_ActorAttrChangeHC, HP_) == 32, "PB_ActorAttrChangeHC::HP offset");

// ---- game.hc.PB_ActorBindHC ----
class PB_ActorBindHC {
 public:
  PB_ActorBindHC();
  PB_ActorBindHC(const PB_ActorBindHC& from);
  ~PB_ActorBindHC();
  static const PB_ActorBindHC& default_instance();
  PB_ActorBindHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_ActorBindHC& from);
  void CopyFrom(const PB_ActorBindHC& from);
  void Swap(PB_ActorBindHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kActorIDFieldNumber = 1;
  bool has_ActorID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ActorID();
  ::uint64_t ActorID() const { return ActorID_; }
  void set_ActorID(::uint64_t v) { ActorID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kActorIDBindFieldNumber = 2;
  bool has_ActorIDBind() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_ActorIDBind();
  ::uint64_t ActorIDBind() const { return ActorIDBind_; }
  void set_ActorIDBind(::uint64_t v) { ActorIDBind_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kOffetBindFieldNumber = 3;
  bool has_OffetBind() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_OffetBind();
  const ::game::common::PB_Vector3& OffetBind() const;
  ::game::common::PB_Vector3* mutable_OffetBind();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ActorID_;
  ::uint64_t ActorIDBind_;
  ::uint32_t OffetBind_;
  ::pb::u8 pad_tail_[4];
};

static_assert(sizeof(game::hc::PB_ActorBindHC) == 40, "PB_ActorBindHC sizeof");
static_assert(offsetof(game::hc::PB_ActorBindHC, ActorID_) == 16, "PB_ActorBindHC::ActorID offset");
static_assert(offsetof(game::hc::PB_ActorBindHC, ActorIDBind_) == 24, "PB_ActorBindHC::ActorIDBind offset");
static_assert(offsetof(game::hc::PB_ActorBindHC, OffetBind_) == 32, "PB_ActorBindHC::OffetBind offset");

// ---- game.hc.PB_ActorBodyTextureHC ----
class PB_ActorBodyTextureHC {
 public:
  PB_ActorBodyTextureHC();
  PB_ActorBodyTextureHC(const PB_ActorBodyTextureHC& from);
  ~PB_ActorBodyTextureHC();
  static const PB_ActorBodyTextureHC& default_instance();
  PB_ActorBodyTextureHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_ActorBodyTextureHC& from);
  void CopyFrom(const PB_ActorBodyTextureHC& from);
  void Swap(PB_ActorBodyTextureHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kObjIDFieldNumber = 1;
  bool has_ObjID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ObjID();
  ::uint64_t ObjID() const { return ObjID_; }
  void set_ObjID(::uint64_t v) { ObjID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kTexNameFieldNumber = 2;
  bool has_TexName() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_TexName();
  const ::std::string& TexName() const;
  void set_TexName(const ::std::string& v);
  void set_TexName(const char* v);
  ::std::string* mutable_TexName();
  static const int kMeshNameFieldNumber = 3;
  bool has_MeshName() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_MeshName();
  const ::std::string& MeshName() const;
  void set_MeshName(const ::std::string& v);
  void set_MeshName(const char* v);
  ::std::string* mutable_MeshName();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ObjID_;
  ::uint32_t TexName_;
  ::uint32_t MeshName_;
};

static_assert(sizeof(game::hc::PB_ActorBodyTextureHC) == 32, "PB_ActorBodyTextureHC sizeof");
static_assert(offsetof(game::hc::PB_ActorBodyTextureHC, ObjID_) == 16, "PB_ActorBodyTextureHC::ObjID offset");
static_assert(offsetof(game::hc::PB_ActorBodyTextureHC, TexName_) == 24, "PB_ActorBodyTextureHC::TexName offset");
static_assert(offsetof(game::hc::PB_ActorBodyTextureHC, MeshName_) == 28, "PB_ActorBodyTextureHC::MeshName offset");

// ---- game.hc.PB_ActorBuffChangeHC ----
class PB_ActorBuffChangeHC {
 public:
  PB_ActorBuffChangeHC();
  PB_ActorBuffChangeHC(const PB_ActorBuffChangeHC& from);
  ~PB_ActorBuffChangeHC();
  static const PB_ActorBuffChangeHC& default_instance();
  PB_ActorBuffChangeHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_ActorBuffChangeHC& from);
  void CopyFrom(const PB_ActorBuffChangeHC& from);
  void Swap(PB_ActorBuffChangeHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kObjIDFieldNumber = 1;
  bool has_ObjID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ObjID();
  ::uint64_t ObjID() const { return ObjID_; }
  void set_ObjID(::uint64_t v) { ObjID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kBuffsFieldNumber = 2;
  int Buffs_size() const { return Buffs_.cur; }
  const ::game::common::PB_ActorBuff& Buffs(int i) const;
  ::game::common::PB_ActorBuff* mutable_Buffs(int i);
  ::game::common::PB_ActorBuff* add_Buffs();
  void clear_Buffs();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ObjID_;
  ::pb::RepeatedPtrField Buffs_;
};

static_assert(sizeof(game::hc::PB_ActorBuffChangeHC) == 40, "PB_ActorBuffChangeHC sizeof");
static_assert(offsetof(game::hc::PB_ActorBuffChangeHC, ObjID_) == 16, "PB_ActorBuffChangeHC::ObjID offset");
static_assert(offsetof(game::hc::PB_ActorBuffChangeHC, Buffs_) == 24, "PB_ActorBuffChangeHC::Buffs offset");

// ---- game.hc.PB_ActorEnterAOIHC ----
class PB_ActorEnterAOIHC {
 public:
  PB_ActorEnterAOIHC();
  PB_ActorEnterAOIHC(const PB_ActorEnterAOIHC& from);
  ~PB_ActorEnterAOIHC();
  static const PB_ActorEnterAOIHC& default_instance();
  PB_ActorEnterAOIHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_ActorEnterAOIHC& from);
  void CopyFrom(const PB_ActorEnterAOIHC& from);
  void Swap(PB_ActorEnterAOIHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kObjIDFieldNumber = 1;
  bool has_ObjID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ObjID();
  ::uint64_t ObjID() const { return ObjID_; }
  void set_ObjID(::uint64_t v) { ObjID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kActorInfoFieldNumber = 3;
  bool has_ActorInfo() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_ActorInfo();
  const ::game::common::PB_ActorInfo& ActorInfo() const;
  ::game::common::PB_ActorInfo* mutable_ActorInfo();
  static const int kActorTypeFieldNumber = 2;
  bool has_ActorType() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_ActorType();
  ::int32_t ActorType() const { return ActorType_; }
  void set_ActorType(::int32_t v) { ActorType_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kSpectator_ModeFieldNumber = 4;
  bool has_Spectator_Mode() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_Spectator_Mode();
  ::int32_t Spectator_Mode() const { return Spectator_Mode_; }
  void set_Spectator_Mode(::int32_t v) { Spectator_Mode_ = v; _has_bits_[0] |= (1u << 3); }
  static const int kHookIDFieldNumber = 6;
  bool has_HookID() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_HookID();
  ::uint64_t HookID() const { return HookID_; }
  void set_HookID(::uint64_t v) { HookID_ = v; _has_bits_[0] |= (1u << 5); }
  static const int kSpectator_TypeFieldNumber = 5;
  bool has_Spectator_Type() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_Spectator_Type();
  ::int32_t Spectator_Type() const { return Spectator_Type_; }
  void set_Spectator_Type(::int32_t v) { Spectator_Type_ = v; _has_bits_[0] |= (1u << 4); }
  static const int kPlayModeFieldNumber = 7;
  bool has_PlayMode() const { return (_has_bits_[0] & (1u << 6)) != 0; }
  void clear_PlayMode();
  ::uint32_t PlayMode() const { return PlayMode_; }
  void set_PlayMode(::uint32_t v) { PlayMode_ = v; _has_bits_[0] |= (1u << 6); }
  static const int kchildUUIDFieldNumber = 9;
  bool has_childUUID() const { return (_has_bits_[0] & (1u << 8)) != 0; }
  void clear_childUUID();
  ::uint64_t childUUID() const { return childUUID_; }
  void set_childUUID(::uint64_t v) { childUUID_ = v; _has_bits_[0] |= (1u << 8); }
  static const int kPlayOperateFieldNumber = 8;
  bool has_PlayOperate() const { return (_has_bits_[0] & (1u << 7)) != 0; }
  void clear_PlayOperate();
  ::uint32_t PlayOperate() const { return PlayOperate_; }
  void set_PlayOperate(::uint32_t v) { PlayOperate_ = v; _has_bits_[0] |= (1u << 7); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ObjID_;
  ::uint32_t ActorInfo_;
  ::int32_t ActorType_;
  ::int32_t Spectator_Mode_;
  ::pb::u8 pad_24_[4];
  ::uint64_t HookID_;
  ::int32_t Spectator_Type_;
  ::uint32_t PlayMode_;
  ::uint64_t childUUID_;
  ::uint32_t PlayOperate_;
  ::pb::u8 pad_tail_[4];
};

static_assert(sizeof(game::hc::PB_ActorEnterAOIHC) == 72, "PB_ActorEnterAOIHC sizeof");
static_assert(offsetof(game::hc::PB_ActorEnterAOIHC, ObjID_) == 16, "PB_ActorEnterAOIHC::ObjID offset");
static_assert(offsetof(game::hc::PB_ActorEnterAOIHC, ActorInfo_) == 24, "PB_ActorEnterAOIHC::ActorInfo offset");
static_assert(offsetof(game::hc::PB_ActorEnterAOIHC, ActorType_) == 28, "PB_ActorEnterAOIHC::ActorType offset");
static_assert(offsetof(game::hc::PB_ActorEnterAOIHC, Spectator_Mode_) == 32, "PB_ActorEnterAOIHC::Spectator_Mode offset");
static_assert(offsetof(game::hc::PB_ActorEnterAOIHC, HookID_) == 40, "PB_ActorEnterAOIHC::HookID offset");
static_assert(offsetof(game::hc::PB_ActorEnterAOIHC, Spectator_Type_) == 48, "PB_ActorEnterAOIHC::Spectator_Type offset");
static_assert(offsetof(game::hc::PB_ActorEnterAOIHC, PlayMode_) == 52, "PB_ActorEnterAOIHC::PlayMode offset");
static_assert(offsetof(game::hc::PB_ActorEnterAOIHC, childUUID_) == 56, "PB_ActorEnterAOIHC::childUUID offset");
static_assert(offsetof(game::hc::PB_ActorEnterAOIHC, PlayOperate_) == 64, "PB_ActorEnterAOIHC::PlayOperate offset");

// ---- game.hc.PB_ActorEquipItemHC ----
class PB_ActorEquipItemHC {
 public:
  PB_ActorEquipItemHC();
  PB_ActorEquipItemHC(const PB_ActorEquipItemHC& from);
  ~PB_ActorEquipItemHC();
  static const PB_ActorEquipItemHC& default_instance();
  PB_ActorEquipItemHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_ActorEquipItemHC& from);
  void CopyFrom(const PB_ActorEquipItemHC& from);
  void Swap(PB_ActorEquipItemHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kObjIdFieldNumber = 1;
  bool has_ObjId() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ObjId();
  ::uint64_t ObjId() const { return ObjId_; }
  void set_ObjId(::uint64_t v) { ObjId_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kItemInfoFieldNumber = 3;
  bool has_ItemInfo() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_ItemInfo();
  const ::game::common::PB_ItemData& ItemInfo() const;
  ::game::common::PB_ItemData* mutable_ItemInfo();
  static const int kSlotTypeFieldNumber = 2;
  bool has_SlotType() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_SlotType();
  ::int32_t SlotType() const { return SlotType_; }
  void set_SlotType(::int32_t v) { SlotType_ = v; _has_bits_[0] |= (1u << 1); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ObjId_;
  ::uint32_t ItemInfo_;
  ::int32_t SlotType_;
};

static_assert(sizeof(game::hc::PB_ActorEquipItemHC) == 32, "PB_ActorEquipItemHC sizeof");
static_assert(offsetof(game::hc::PB_ActorEquipItemHC, ObjId_) == 16, "PB_ActorEquipItemHC::ObjId offset");
static_assert(offsetof(game::hc::PB_ActorEquipItemHC, ItemInfo_) == 24, "PB_ActorEquipItemHC::ItemInfo offset");
static_assert(offsetof(game::hc::PB_ActorEquipItemHC, SlotType_) == 28, "PB_ActorEquipItemHC::SlotType offset");

// ---- game.hc.PB_ActorHeadDisplayIconHC ----
class PB_ActorHeadDisplayIconHC {
 public:
  PB_ActorHeadDisplayIconHC();
  PB_ActorHeadDisplayIconHC(const PB_ActorHeadDisplayIconHC& from);
  ~PB_ActorHeadDisplayIconHC();
  static const PB_ActorHeadDisplayIconHC& default_instance();
  PB_ActorHeadDisplayIconHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_ActorHeadDisplayIconHC& from);
  void CopyFrom(const PB_ActorHeadDisplayIconHC& from);
  void Swap(PB_ActorHeadDisplayIconHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kActorIDFieldNumber = 1;
  bool has_ActorID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ActorID();
  ::uint64_t ActorID() const { return ActorID_; }
  void set_ActorID(::uint64_t v) { ActorID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kItemIDFieldNumber = 2;
  bool has_ItemID() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_ItemID();
  ::int32_t ItemID() const { return ItemID_; }
  void set_ItemID(::int32_t v) { ItemID_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kTickFieldNumber = 3;
  bool has_Tick() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_Tick();
  ::int32_t Tick() const { return Tick_; }
  void set_Tick(::int32_t v) { Tick_ = v; _has_bits_[0] |= (1u << 2); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ActorID_;
  ::int32_t ItemID_;
  ::int32_t Tick_;
};

static_assert(sizeof(game::hc::PB_ActorHeadDisplayIconHC) == 32, "PB_ActorHeadDisplayIconHC sizeof");
static_assert(offsetof(game::hc::PB_ActorHeadDisplayIconHC, ActorID_) == 16, "PB_ActorHeadDisplayIconHC::ActorID offset");
static_assert(offsetof(game::hc::PB_ActorHeadDisplayIconHC, ItemID_) == 24, "PB_ActorHeadDisplayIconHC::ItemID offset");
static_assert(offsetof(game::hc::PB_ActorHeadDisplayIconHC, Tick_) == 28, "PB_ActorHeadDisplayIconHC::Tick offset");

// ---- game.hc.PB_ActorInteractHC ----
class PB_ActorInteractHC {
 public:
  PB_ActorInteractHC();
  PB_ActorInteractHC(const PB_ActorInteractHC& from);
  ~PB_ActorInteractHC();
  static const PB_ActorInteractHC& default_instance();
  PB_ActorInteractHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_ActorInteractHC& from);
  void CopyFrom(const PB_ActorInteractHC& from);
  void Swap(PB_ActorInteractHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kObjIDFieldNumber = 1;
  bool has_ObjID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ObjID();
  ::uint64_t ObjID() const { return ObjID_; }
  void set_ObjID(::uint64_t v) { ObjID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int ktargetFieldNumber = 2;
  bool has_target() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_target();
  ::uint64_t target() const { return target_; }
  void set_target(::uint64_t v) { target_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kitypeFieldNumber = 3;
  bool has_itype() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_itype();
  ::int32_t itype() const { return itype_; }
  void set_itype(::int32_t v) { itype_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kiplotFieldNumber = 4;
  bool has_iplot() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_iplot();
  ::int32_t iplot() const { return iplot_; }
  void set_iplot(::int32_t v) { iplot_ = v; _has_bits_[0] |= (1u << 3); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ObjID_;
  ::uint64_t target_;
  ::int32_t itype_;
  ::int32_t iplot_;
};

static_assert(sizeof(game::hc::PB_ActorInteractHC) == 40, "PB_ActorInteractHC sizeof");
static_assert(offsetof(game::hc::PB_ActorInteractHC, ObjID_) == 16, "PB_ActorInteractHC::ObjID offset");
static_assert(offsetof(game::hc::PB_ActorInteractHC, target_) == 24, "PB_ActorInteractHC::target offset");
static_assert(offsetof(game::hc::PB_ActorInteractHC, itype_) == 32, "PB_ActorInteractHC::itype offset");
static_assert(offsetof(game::hc::PB_ActorInteractHC, iplot_) == 36, "PB_ActorInteractHC::iplot offset");

// ---- game.hc.PB_ActorLeaveAOIHC ----
class PB_ActorLeaveAOIHC {
 public:
  PB_ActorLeaveAOIHC();
  PB_ActorLeaveAOIHC(const PB_ActorLeaveAOIHC& from);
  ~PB_ActorLeaveAOIHC();
  static const PB_ActorLeaveAOIHC& default_instance();
  PB_ActorLeaveAOIHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_ActorLeaveAOIHC& from);
  void CopyFrom(const PB_ActorLeaveAOIHC& from);
  void Swap(PB_ActorLeaveAOIHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kObjIDFieldNumber = 1;
  bool has_ObjID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ObjID();
  ::uint64_t ObjID() const { return ObjID_; }
  void set_ObjID(::uint64_t v) { ObjID_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ObjID_;
};

static_assert(sizeof(game::hc::PB_ActorLeaveAOIHC) == 24, "PB_ActorLeaveAOIHC sizeof");
static_assert(offsetof(game::hc::PB_ActorLeaveAOIHC, ObjID_) == 16, "PB_ActorLeaveAOIHC::ObjID offset");

// ---- game.hc.PB_ActorMotionHC ----
class PB_ActorMotionHC {
 public:
  PB_ActorMotionHC();
  PB_ActorMotionHC(const PB_ActorMotionHC& from);
  ~PB_ActorMotionHC();
  static const PB_ActorMotionHC& default_instance();
  PB_ActorMotionHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_ActorMotionHC& from);
  void CopyFrom(const PB_ActorMotionHC& from);
  void Swap(PB_ActorMotionHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kObjIDFieldNumber = 1;
  bool has_ObjID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ObjID();
  ::uint64_t ObjID() const { return ObjID_; }
  void set_ObjID(::uint64_t v) { ObjID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kxFieldNumber = 2;
  bool has_x() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_x();
  float x() const { return x_; }
  void set_x(float v) { x_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kyFieldNumber = 3;
  bool has_y() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_y();
  float y() const { return y_; }
  void set_y(float v) { y_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kzFieldNumber = 4;
  bool has_z() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_z();
  float z() const { return z_; }
  void set_z(float v) { z_ = v; _has_bits_[0] |= (1u << 3); }
  static const int kisChangePosFieldNumber = 5;
  bool has_isChangePos() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_isChangePos();
  bool isChangePos() const { return isChangePos_; }
  void set_isChangePos(bool v) { isChangePos_ = v; _has_bits_[0] |= (1u << 4); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ObjID_;
  float x_;
  float y_;
  float z_;
  bool isChangePos_;
  ::pb::u8 pad_tail_[3];
};

static_assert(sizeof(game::hc::PB_ActorMotionHC) == 40, "PB_ActorMotionHC sizeof");
static_assert(offsetof(game::hc::PB_ActorMotionHC, ObjID_) == 16, "PB_ActorMotionHC::ObjID offset");
static_assert(offsetof(game::hc::PB_ActorMotionHC, x_) == 24, "PB_ActorMotionHC::x offset");
static_assert(offsetof(game::hc::PB_ActorMotionHC, y_) == 28, "PB_ActorMotionHC::y offset");
static_assert(offsetof(game::hc::PB_ActorMotionHC, z_) == 32, "PB_ActorMotionHC::z offset");
static_assert(offsetof(game::hc::PB_ActorMotionHC, isChangePos_) == 36, "PB_ActorMotionHC::isChangePos offset");

// ---- game.hc.PB_ActorMountActorHC ----
class PB_ActorMountActorHC {
 public:
  PB_ActorMountActorHC();
  PB_ActorMountActorHC(const PB_ActorMountActorHC& from);
  ~PB_ActorMountActorHC();
  static const PB_ActorMountActorHC& default_instance();
  PB_ActorMountActorHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_ActorMountActorHC& from);
  void CopyFrom(const PB_ActorMountActorHC& from);
  void Swap(PB_ActorMountActorHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kActorIDOwnerFieldNumber = 1;
  bool has_ActorIDOwner() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ActorIDOwner();
  ::uint64_t ActorIDOwner() const { return ActorIDOwner_; }
  void set_ActorIDOwner(::uint64_t v) { ActorIDOwner_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kActorIDFieldNumber = 2;
  bool has_ActorID() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_ActorID();
  ::uint64_t ActorID() const { return ActorID_; }
  void set_ActorID(::uint64_t v) { ActorID_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kRidePosIndexFieldNumber = 3;
  bool has_RidePosIndex() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_RidePosIndex();
  ::int32_t RidePosIndex() const { return RidePosIndex_; }
  void set_RidePosIndex(::int32_t v) { RidePosIndex_ = v; _has_bits_[0] |= (1u << 2); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ActorIDOwner_;
  ::uint64_t ActorID_;
  ::int32_t RidePosIndex_;
  ::pb::u8 pad_tail_[4];
};

static_assert(sizeof(game::hc::PB_ActorMountActorHC) == 40, "PB_ActorMountActorHC sizeof");
static_assert(offsetof(game::hc::PB_ActorMountActorHC, ActorIDOwner_) == 16, "PB_ActorMountActorHC::ActorIDOwner offset");
static_assert(offsetof(game::hc::PB_ActorMountActorHC, ActorID_) == 24, "PB_ActorMountActorHC::ActorID offset");
static_assert(offsetof(game::hc::PB_ActorMountActorHC, RidePosIndex_) == 32, "PB_ActorMountActorHC::RidePosIndex offset");

// ---- game.hc.PB_ActorMoveHC ----
class PB_ActorMoveHC {
 public:
  PB_ActorMoveHC();
  PB_ActorMoveHC(const PB_ActorMoveHC& from);
  ~PB_ActorMoveHC();
  static const PB_ActorMoveHC& default_instance();
  PB_ActorMoveHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_ActorMoveHC& from);
  void CopyFrom(const PB_ActorMoveHC& from);
  void Swap(PB_ActorMoveHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kObjIDFieldNumber = 1;
  bool has_ObjID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ObjID();
  ::uint64_t ObjID() const { return ObjID_; }
  void set_ObjID(::uint64_t v) { ObjID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kMoveMotionFieldNumber = 2;
  bool has_MoveMotion() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_MoveMotion();
  const ::game::common::PB_MoveMotion& MoveMotion() const;
  ::game::common::PB_MoveMotion* mutable_MoveMotion();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ObjID_;
  ::uint32_t MoveMotion_;
  ::pb::u8 pad_tail_[4];
};

static_assert(sizeof(game::hc::PB_ActorMoveHC) == 32, "PB_ActorMoveHC sizeof");
static_assert(offsetof(game::hc::PB_ActorMoveHC, ObjID_) == 16, "PB_ActorMoveHC::ObjID offset");
static_assert(offsetof(game::hc::PB_ActorMoveHC, MoveMotion_) == 24, "PB_ActorMoveHC::MoveMotion offset");

// ---- game.hc.PB_ActorPlayAnimByIdHC ----
class PB_ActorPlayAnimByIdHC {
 public:
  PB_ActorPlayAnimByIdHC();
  PB_ActorPlayAnimByIdHC(const PB_ActorPlayAnimByIdHC& from);
  ~PB_ActorPlayAnimByIdHC();
  static const PB_ActorPlayAnimByIdHC& default_instance();
  PB_ActorPlayAnimByIdHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_ActorPlayAnimByIdHC& from);
  void CopyFrom(const PB_ActorPlayAnimByIdHC& from);
  void Swap(PB_ActorPlayAnimByIdHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kActorIDFieldNumber = 1;
  bool has_ActorID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ActorID();
  ::uint64_t ActorID() const { return ActorID_; }
  void set_ActorID(::uint64_t v) { ActorID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kAnimIDFieldNumber = 2;
  bool has_AnimID() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_AnimID();
  ::int32_t AnimID() const { return AnimID_; }
  void set_AnimID(::int32_t v) { AnimID_ = v; _has_bits_[0] |= (1u << 1); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ActorID_;
  ::int32_t AnimID_;
  ::pb::u8 pad_tail_[4];
};

static_assert(sizeof(game::hc::PB_ActorPlayAnimByIdHC) == 32, "PB_ActorPlayAnimByIdHC sizeof");
static_assert(offsetof(game::hc::PB_ActorPlayAnimByIdHC, ActorID_) == 16, "PB_ActorPlayAnimByIdHC::ActorID offset");
static_assert(offsetof(game::hc::PB_ActorPlayAnimByIdHC, AnimID_) == 24, "PB_ActorPlayAnimByIdHC::AnimID offset");

// ---- game.hc.PB_ActorReverseHC ----
class PB_ActorReverseHC {
 public:
  PB_ActorReverseHC();
  PB_ActorReverseHC(const PB_ActorReverseHC& from);
  ~PB_ActorReverseHC();
  static const PB_ActorReverseHC& default_instance();
  PB_ActorReverseHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_ActorReverseHC& from);
  void CopyFrom(const PB_ActorReverseHC& from);
  void Swap(PB_ActorReverseHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kActorIDFieldNumber = 1;
  bool has_ActorID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ActorID();
  ::uint64_t ActorID() const { return ActorID_; }
  void set_ActorID(::uint64_t v) { ActorID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kReverseFieldNumber = 2;
  bool has_Reverse() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Reverse();
  ::int32_t Reverse() const { return Reverse_; }
  void set_Reverse(::int32_t v) { Reverse_ = v; _has_bits_[0] |= (1u << 1); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ActorID_;
  ::int32_t Reverse_;
  ::pb::u8 pad_tail_[4];
};

static_assert(sizeof(game::hc::PB_ActorReverseHC) == 32, "PB_ActorReverseHC sizeof");
static_assert(offsetof(game::hc::PB_ActorReverseHC, ActorID_) == 16, "PB_ActorReverseHC::ActorID offset");
static_assert(offsetof(game::hc::PB_ActorReverseHC, Reverse_) == 24, "PB_ActorReverseHC::Reverse offset");

// ---- game.hc.PB_ActorReviveHC ----
class PB_ActorReviveHC {
 public:
  PB_ActorReviveHC();
  PB_ActorReviveHC(const PB_ActorReviveHC& from);
  ~PB_ActorReviveHC();
  static const PB_ActorReviveHC& default_instance();
  PB_ActorReviveHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_ActorReviveHC& from);
  void CopyFrom(const PB_ActorReviveHC& from);
  void Swap(PB_ActorReviveHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kObjIDFieldNumber = 1;
  bool has_ObjID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ObjID();
  ::uint64_t ObjID() const { return ObjID_; }
  void set_ObjID(::uint64_t v) { ObjID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kMapIDFieldNumber = 2;
  bool has_MapID() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_MapID();
  ::int32_t MapID() const { return MapID_; }
  void set_MapID(::int32_t v) { MapID_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kReviveTypeFieldNumber = 3;
  bool has_ReviveType() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_ReviveType();
  ::int32_t ReviveType() const { return ReviveType_; }
  void set_ReviveType(::int32_t v) { ReviveType_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kReviveYawFieldNumber = 4;
  bool has_ReviveYaw() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_ReviveYaw();
  float ReviveYaw() const { return ReviveYaw_; }
  void set_ReviveYaw(float v) { ReviveYaw_ = v; _has_bits_[0] |= (1u << 3); }
  static const int kRevivePitchFieldNumber = 5;
  bool has_RevivePitch() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_RevivePitch();
  float RevivePitch() const { return RevivePitch_; }
  void set_RevivePitch(float v) { RevivePitch_ = v; _has_bits_[0] |= (1u << 4); }
  static const int kRevivePositionFieldNumber = 6;
  bool has_RevivePosition() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_RevivePosition();
  const ::game::common::PB_Vector3& RevivePosition() const;
  ::game::common::PB_Vector3* mutable_RevivePosition();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ObjID_;
  ::int32_t MapID_;
  ::int32_t ReviveType_;
  float ReviveYaw_;
  float RevivePitch_;
  ::uint32_t RevivePosition_;
  ::pb::u8 pad_tail_[4];
};

static_assert(sizeof(game::hc::PB_ActorReviveHC) == 48, "PB_ActorReviveHC sizeof");
static_assert(offsetof(game::hc::PB_ActorReviveHC, ObjID_) == 16, "PB_ActorReviveHC::ObjID offset");
static_assert(offsetof(game::hc::PB_ActorReviveHC, MapID_) == 24, "PB_ActorReviveHC::MapID offset");
static_assert(offsetof(game::hc::PB_ActorReviveHC, ReviveType_) == 28, "PB_ActorReviveHC::ReviveType offset");
static_assert(offsetof(game::hc::PB_ActorReviveHC, ReviveYaw_) == 32, "PB_ActorReviveHC::ReviveYaw offset");
static_assert(offsetof(game::hc::PB_ActorReviveHC, RevivePitch_) == 36, "PB_ActorReviveHC::RevivePitch offset");
static_assert(offsetof(game::hc::PB_ActorReviveHC, RevivePosition_) == 40, "PB_ActorReviveHC::RevivePosition offset");

// ---- game.hc.PB_ActorTeleportHC ----
class PB_ActorTeleportHC {
 public:
  PB_ActorTeleportHC();
  PB_ActorTeleportHC(const PB_ActorTeleportHC& from);
  ~PB_ActorTeleportHC();
  static const PB_ActorTeleportHC& default_instance();
  PB_ActorTeleportHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_ActorTeleportHC& from);
  void CopyFrom(const PB_ActorTeleportHC& from);
  void Swap(PB_ActorTeleportHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kObjIDFieldNumber = 1;
  bool has_ObjID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ObjID();
  ::uint64_t ObjID() const { return ObjID_; }
  void set_ObjID(::uint64_t v) { ObjID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kTargetPosFieldNumber = 3;
  bool has_TargetPos() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_TargetPos();
  const ::game::common::PB_Vector3& TargetPos() const;
  ::game::common::PB_Vector3* mutable_TargetPos();
  static const int kTargetMapFieldNumber = 2;
  bool has_TargetMap() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_TargetMap();
  ::int32_t TargetMap() const { return TargetMap_; }
  void set_TargetMap(::int32_t v) { TargetMap_ = v; _has_bits_[0] |= (1u << 1); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ObjID_;
  ::uint32_t TargetPos_;
  ::int32_t TargetMap_;
};

static_assert(sizeof(game::hc::PB_ActorTeleportHC) == 32, "PB_ActorTeleportHC sizeof");
static_assert(offsetof(game::hc::PB_ActorTeleportHC, ObjID_) == 16, "PB_ActorTeleportHC::ObjID offset");
static_assert(offsetof(game::hc::PB_ActorTeleportHC, TargetPos_) == 24, "PB_ActorTeleportHC::TargetPos offset");
static_assert(offsetof(game::hc::PB_ActorTeleportHC, TargetMap_) == 28, "PB_ActorTeleportHC::TargetMap offset");

// ---- game.hc.PB_AttractAttribChangeHC ----
class PB_AttractAttribChangeHC {
 public:
  PB_AttractAttribChangeHC();
  PB_AttractAttribChangeHC(const PB_AttractAttribChangeHC& from);
  ~PB_AttractAttribChangeHC();
  static const PB_AttractAttribChangeHC& default_instance();
  PB_AttractAttribChangeHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_AttractAttribChangeHC& from);
  void CopyFrom(const PB_AttractAttribChangeHC& from);
  void Swap(PB_AttractAttribChangeHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kObjIDFieldNumber = 1;
  bool has_ObjID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ObjID();
  ::uint64_t ObjID() const { return ObjID_; }
  void set_ObjID(::uint64_t v) { ObjID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kStateFieldNumber = 2;
  bool has_State() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_State();
  ::int32_t State() const { return State_; }
  void set_State(::int32_t v) { State_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kblockIDFieldNumber = 3;
  bool has_blockID() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_blockID();
  ::int32_t blockID() const { return blockID_; }
  void set_blockID(::int32_t v) { blockID_ = v; _has_bits_[0] |= (1u << 2); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ObjID_;
  ::int32_t State_;
  ::int32_t blockID_;
};

static_assert(sizeof(game::hc::PB_AttractAttribChangeHC) == 32, "PB_AttractAttribChangeHC sizeof");
static_assert(offsetof(game::hc::PB_AttractAttribChangeHC, ObjID_) == 16, "PB_AttractAttribChangeHC::ObjID offset");
static_assert(offsetof(game::hc::PB_AttractAttribChangeHC, State_) == 24, "PB_AttractAttribChangeHC::State offset");
static_assert(offsetof(game::hc::PB_AttractAttribChangeHC, blockID_) == 28, "PB_AttractAttribChangeHC::blockID offset");

// ---- game.hc.PB_BackPackEquipWeaponHC ----
class PB_BackPackEquipWeaponHC {
 public:
  PB_BackPackEquipWeaponHC();
  PB_BackPackEquipWeaponHC(const PB_BackPackEquipWeaponHC& from);
  ~PB_BackPackEquipWeaponHC();
  static const PB_BackPackEquipWeaponHC& default_instance();
  PB_BackPackEquipWeaponHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_BackPackEquipWeaponHC& from);
  void CopyFrom(const PB_BackPackEquipWeaponHC& from);
  void Swap(PB_BackPackEquipWeaponHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kGridIdFieldNumber = 1;
  bool has_GridId() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_GridId();
  ::int32_t GridId() const { return GridId_; }
  void set_GridId(::int32_t v) { GridId_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t GridId_;
};

static_assert(sizeof(game::hc::PB_BackPackEquipWeaponHC) == 20, "PB_BackPackEquipWeaponHC sizeof");
static_assert(offsetof(game::hc::PB_BackPackEquipWeaponHC, GridId_) == 16, "PB_BackPackEquipWeaponHC::GridId offset");

// ---- game.hc.PB_BackPackGridUpdateHC ----
class PB_BackPackGridUpdateHC {
 public:
  PB_BackPackGridUpdateHC();
  PB_BackPackGridUpdateHC(const PB_BackPackGridUpdateHC& from);
  ~PB_BackPackGridUpdateHC();
  static const PB_BackPackGridUpdateHC& default_instance();
  PB_BackPackGridUpdateHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_BackPackGridUpdateHC& from);
  void CopyFrom(const PB_BackPackGridUpdateHC& from);
  void Swap(PB_BackPackGridUpdateHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kItemInfoFieldNumber = 1;
  int ItemInfo_size() const { return ItemInfo_.cur; }
  const ::game::common::PB_ItemData& ItemInfo(int i) const;
  ::game::common::PB_ItemData* mutable_ItemInfo(int i);
  ::game::common::PB_ItemData* add_ItemInfo();
  void clear_ItemInfo();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::pb::RepeatedPtrField ItemInfo_;
};

static_assert(sizeof(game::hc::PB_BackPackGridUpdateHC) == 32, "PB_BackPackGridUpdateHC sizeof");
static_assert(offsetof(game::hc::PB_BackPackGridUpdateHC, ItemInfo_) == 16, "PB_BackPackGridUpdateHC::ItemInfo offset");

// ---- game.hc.PB_BallOperateHC ----
class PB_BallOperateHC {
 public:
  PB_BallOperateHC();
  PB_BallOperateHC(const PB_BallOperateHC& from);
  ~PB_BallOperateHC();
  static const PB_BallOperateHC& default_instance();
  PB_BallOperateHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_BallOperateHC& from);
  void CopyFrom(const PB_BallOperateHC& from);
  void Swap(PB_BallOperateHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kActorIDFieldNumber = 2;
  bool has_ActorID() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_ActorID();
  ::uint64_t ActorID() const { return ActorID_; }
  void set_ActorID(::uint64_t v) { ActorID_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kTypeFieldNumber = 1;
  bool has_Type() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Type();
  ::int32_t Type() const { return Type_; }
  void set_Type(::int32_t v) { Type_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kExtendDataFieldNumber = 3;
  bool has_ExtendData() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_ExtendData();
  ::int32_t ExtendData() const { return ExtendData_; }
  void set_ExtendData(::int32_t v) { ExtendData_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kUinFieldNumber = 4;
  bool has_Uin() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_Uin();
  ::int32_t Uin() const { return Uin_; }
  void set_Uin(::int32_t v) { Uin_ = v; _has_bits_[0] |= (1u << 3); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ActorID_;
  ::int32_t Type_;
  ::int32_t ExtendData_;
  ::int32_t Uin_;
  ::pb::u8 pad_tail_[4];
};

static_assert(sizeof(game::hc::PB_BallOperateHC) == 40, "PB_BallOperateHC sizeof");
static_assert(offsetof(game::hc::PB_BallOperateHC, ActorID_) == 16, "PB_BallOperateHC::ActorID offset");
static_assert(offsetof(game::hc::PB_BallOperateHC, Type_) == 24, "PB_BallOperateHC::Type offset");
static_assert(offsetof(game::hc::PB_BallOperateHC, ExtendData_) == 28, "PB_BallOperateHC::ExtendData offset");
static_assert(offsetof(game::hc::PB_BallOperateHC, Uin_) == 32, "PB_BallOperateHC::Uin offset");

// ---- game.hc.PB_BasketBallOperateHC ----
class PB_BasketBallOperateHC {
 public:
  PB_BasketBallOperateHC();
  PB_BasketBallOperateHC(const PB_BasketBallOperateHC& from);
  ~PB_BasketBallOperateHC();
  static const PB_BasketBallOperateHC& default_instance();
  PB_BasketBallOperateHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_BasketBallOperateHC& from);
  void CopyFrom(const PB_BasketBallOperateHC& from);
  void Swap(PB_BasketBallOperateHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kActorIDFieldNumber = 2;
  bool has_ActorID() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_ActorID();
  ::uint64_t ActorID() const { return ActorID_; }
  void set_ActorID(::uint64_t v) { ActorID_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kTypeFieldNumber = 1;
  bool has_Type() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Type();
  ::int32_t Type() const { return Type_; }
  void set_Type(::int32_t v) { Type_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kIsSelectedTargetFieldNumber = 3;
  bool has_IsSelectedTarget() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_IsSelectedTarget();
  bool IsSelectedTarget() const { return IsSelectedTarget_; }
  void set_IsSelectedTarget(bool v) { IsSelectedTarget_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kFallResultFieldNumber = 4;
  bool has_FallResult() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_FallResult();
  ::int32_t FallResult() const { return FallResult_; }
  void set_FallResult(::int32_t v) { FallResult_ = v; _has_bits_[0] |= (1u << 3); }
  static const int kExtendDataFieldNumber = 5;
  bool has_ExtendData() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_ExtendData();
  ::int32_t ExtendData() const { return ExtendData_; }
  void set_ExtendData(::int32_t v) { ExtendData_ = v; _has_bits_[0] |= (1u << 4); }
  static const int kUinFieldNumber = 6;
  bool has_Uin() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_Uin();
  ::int32_t Uin() const { return Uin_; }
  void set_Uin(::int32_t v) { Uin_ = v; _has_bits_[0] |= (1u << 5); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ActorID_;
  ::int32_t Type_;
  bool IsSelectedTarget_;
  ::pb::u8 pad_1d_[3];
  ::int32_t FallResult_;
  ::int32_t ExtendData_;
  ::int32_t Uin_;
  ::pb::u8 pad_tail_[4];
};

static_assert(sizeof(game::hc::PB_BasketBallOperateHC) == 48, "PB_BasketBallOperateHC sizeof");
static_assert(offsetof(game::hc::PB_BasketBallOperateHC, ActorID_) == 16, "PB_BasketBallOperateHC::ActorID offset");
static_assert(offsetof(game::hc::PB_BasketBallOperateHC, Type_) == 24, "PB_BasketBallOperateHC::Type offset");
static_assert(offsetof(game::hc::PB_BasketBallOperateHC, IsSelectedTarget_) == 28, "PB_BasketBallOperateHC::IsSelectedTarget offset");
static_assert(offsetof(game::hc::PB_BasketBallOperateHC, FallResult_) == 32, "PB_BasketBallOperateHC::FallResult offset");
static_assert(offsetof(game::hc::PB_BasketBallOperateHC, ExtendData_) == 36, "PB_BasketBallOperateHC::ExtendData offset");
static_assert(offsetof(game::hc::PB_BasketBallOperateHC, Uin_) == 40, "PB_BasketBallOperateHC::Uin offset");

// ---- game.hc.PB_BlockInteractHC ----
class PB_BlockInteractHC {
 public:
  PB_BlockInteractHC();
  PB_BlockInteractHC(const PB_BlockInteractHC& from);
  ~PB_BlockInteractHC();
  static const PB_BlockInteractHC& default_instance();
  PB_BlockInteractHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_BlockInteractHC& from);
  void CopyFrom(const PB_BlockInteractHC& from);
  void Swap(PB_BlockInteractHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kObjIDFieldNumber = 1;
  bool has_ObjID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ObjID();
  ::uint64_t ObjID() const { return ObjID_; }
  void set_ObjID(::uint64_t v) { ObjID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kblockposFieldNumber = 3;
  bool has_blockpos() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_blockpos();
  const ::game::common::PB_Vector3& blockpos() const;
  ::game::common::PB_Vector3* mutable_blockpos();
  static const int kfaceFieldNumber = 2;
  bool has_face() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_face();
  ::int32_t face() const { return face_; }
  void set_face(::int32_t v) { face_ = v; _has_bits_[0] |= (1u << 1); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ObjID_;
  ::uint32_t blockpos_;
  ::int32_t face_;
};

static_assert(sizeof(game::hc::PB_BlockInteractHC) == 32, "PB_BlockInteractHC sizeof");
static_assert(offsetof(game::hc::PB_BlockInteractHC, ObjID_) == 16, "PB_BlockInteractHC::ObjID offset");
static_assert(offsetof(game::hc::PB_BlockInteractHC, blockpos_) == 24, "PB_BlockInteractHC::blockpos offset");
static_assert(offsetof(game::hc::PB_BlockInteractHC, face_) == 28, "PB_BlockInteractHC::face offset");

// ---- game.hc.PB_BlockPunchHC ----
class PB_BlockPunchHC {
 public:
  PB_BlockPunchHC();
  PB_BlockPunchHC(const PB_BlockPunchHC& from);
  ~PB_BlockPunchHC();
  static const PB_BlockPunchHC& default_instance();
  PB_BlockPunchHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_BlockPunchHC& from);
  void CopyFrom(const PB_BlockPunchHC& from);
  void Swap(PB_BlockPunchHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kObjIDFieldNumber = 1;
  bool has_ObjID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ObjID();
  ::uint64_t ObjID() const { return ObjID_; }
  void set_ObjID(::uint64_t v) { ObjID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kstatusFieldNumber = 2;
  bool has_status() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_status();
  ::int32_t status() const { return status_; }
  void set_status(::int32_t v) { status_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kfaceFieldNumber = 3;
  bool has_face() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_face();
  ::int32_t face() const { return face_; }
  void set_face(::int32_t v) { face_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kblockposFieldNumber = 5;
  bool has_blockpos() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_blockpos();
  const ::game::common::PB_Vector3& blockpos() const;
  ::game::common::PB_Vector3* mutable_blockpos();
  static const int kdigmethodFieldNumber = 4;
  bool has_digmethod() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_digmethod();
  ::int32_t digmethod() const { return digmethod_; }
  void set_digmethod(::int32_t v) { digmethod_ = v; _has_bits_[0] |= (1u << 3); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ObjID_;
  ::int32_t status_;
  ::int32_t face_;
  ::uint32_t blockpos_;
  ::int32_t digmethod_;
};

static_assert(sizeof(game::hc::PB_BlockPunchHC) == 40, "PB_BlockPunchHC sizeof");
static_assert(offsetof(game::hc::PB_BlockPunchHC, ObjID_) == 16, "PB_BlockPunchHC::ObjID offset");
static_assert(offsetof(game::hc::PB_BlockPunchHC, status_) == 24, "PB_BlockPunchHC::status offset");
static_assert(offsetof(game::hc::PB_BlockPunchHC, face_) == 28, "PB_BlockPunchHC::face offset");
static_assert(offsetof(game::hc::PB_BlockPunchHC, blockpos_) == 32, "PB_BlockPunchHC::blockpos offset");
static_assert(offsetof(game::hc::PB_BlockPunchHC, digmethod_) == 36, "PB_BlockPunchHC::digmethod offset");

// ---- game.hc.PB_BlockUpdateHC ----
class PB_BlockUpdateHC {
 public:
  PB_BlockUpdateHC();
  PB_BlockUpdateHC(const PB_BlockUpdateHC& from);
  ~PB_BlockUpdateHC();
  static const PB_BlockUpdateHC& default_instance();
  PB_BlockUpdateHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_BlockUpdateHC& from);
  void CopyFrom(const PB_BlockUpdateHC& from);
  void Swap(PB_BlockUpdateHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kChunkXFieldNumber = 1;
  bool has_ChunkX() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ChunkX();
  ::int32_t ChunkX() const { return ChunkX_; }
  void set_ChunkX(::int32_t v) { ChunkX_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kChunkZFieldNumber = 2;
  bool has_ChunkZ() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_ChunkZ();
  ::int32_t ChunkZ() const { return ChunkZ_; }
  void set_ChunkZ(::int32_t v) { ChunkZ_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kBlocksFieldNumber = 4;
  int Blocks_size() const { return Blocks_.cur; }
  ::uint32_t Blocks(int i) const;
  void set_Blocks(int i, ::uint32_t v);
  void add_Blocks(::uint32_t v);
  void clear_Blocks();
  static const int kContainerBufFieldNumber = 5;
  bool has_ContainerBuf() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_ContainerBuf();
  const ::std::string& ContainerBuf() const;
  void set_ContainerBuf(const ::std::string& v);
  void set_ContainerBuf(const char* v);
  ::std::string* mutable_ContainerBuf();
  static const int kMapIDFieldNumber = 3;
  bool has_MapID() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_MapID();
  ::int32_t MapID() const { return MapID_; }
  void set_MapID(::int32_t v) { MapID_ = v; _has_bits_[0] |= (1u << 2); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t ChunkX_;
  ::int32_t ChunkZ_;
  ::pb::RepeatedField Blocks_;
  ::uint32_t ContainerBuf_;
  ::int32_t MapID_;
};

static_assert(sizeof(game::hc::PB_BlockUpdateHC) == 44, "PB_BlockUpdateHC sizeof");
static_assert(offsetof(game::hc::PB_BlockUpdateHC, ChunkX_) == 16, "PB_BlockUpdateHC::ChunkX offset");
static_assert(offsetof(game::hc::PB_BlockUpdateHC, ChunkZ_) == 20, "PB_BlockUpdateHC::ChunkZ offset");
static_assert(offsetof(game::hc::PB_BlockUpdateHC, Blocks_) == 24, "PB_BlockUpdateHC::Blocks offset");
static_assert(offsetof(game::hc::PB_BlockUpdateHC, ContainerBuf_) == 36, "PB_BlockUpdateHC::ContainerBuf offset");
static_assert(offsetof(game::hc::PB_BlockUpdateHC, MapID_) == 40, "PB_BlockUpdateHC::MapID offset");

// ---- game.hc.PB_BluePrintPreBlockHC ----
class PB_BluePrintPreBlockHC {
 public:
  PB_BluePrintPreBlockHC();
  PB_BluePrintPreBlockHC(const PB_BluePrintPreBlockHC& from);
  ~PB_BluePrintPreBlockHC();
  static const PB_BluePrintPreBlockHC& default_instance();
  PB_BluePrintPreBlockHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_BluePrintPreBlockHC& from);
  void CopyFrom(const PB_BluePrintPreBlockHC& from);
  void Swap(PB_BluePrintPreBlockHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kBlockPosFieldNumber = 1;
  bool has_BlockPos() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_BlockPos();
  const ::game::common::PB_Vector3& BlockPos() const;
  ::game::common::PB_Vector3* mutable_BlockPos();
  static const int kPreBlocksFieldNumber = 3;
  int PreBlocks_size() const { return PreBlocks_.cur; }
  const ::game::common::PB_PreBlockData& PreBlocks(int i) const;
  ::game::common::PB_PreBlockData* mutable_PreBlocks(int i);
  ::game::common::PB_PreBlockData* add_PreBlocks();
  void clear_PreBlocks();
  static const int kMapIDFieldNumber = 2;
  bool has_MapID() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_MapID();
  ::int32_t MapID() const { return MapID_; }
  void set_MapID(::int32_t v) { MapID_ = v; _has_bits_[0] |= (1u << 1); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t BlockPos_;
  ::pb::RepeatedPtrField PreBlocks_;
  ::int32_t MapID_;
};

static_assert(sizeof(game::hc::PB_BluePrintPreBlockHC) == 40, "PB_BluePrintPreBlockHC sizeof");
static_assert(offsetof(game::hc::PB_BluePrintPreBlockHC, BlockPos_) == 16, "PB_BluePrintPreBlockHC::BlockPos offset");
static_assert(offsetof(game::hc::PB_BluePrintPreBlockHC, PreBlocks_) == 20, "PB_BluePrintPreBlockHC::PreBlocks offset");
static_assert(offsetof(game::hc::PB_BluePrintPreBlockHC, MapID_) == 36, "PB_BluePrintPreBlockHC::MapID offset");

// ---- game.hc.PB_CGameStageHC ----
class PB_CGameStageHC {
 public:
  PB_CGameStageHC();
  PB_CGameStageHC(const PB_CGameStageHC& from);
  ~PB_CGameStageHC();
  static const PB_CGameStageHC& default_instance();
  PB_CGameStageHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_CGameStageHC& from);
  void CopyFrom(const PB_CGameStageHC& from);
  void Swap(PB_CGameStageHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kStageFieldNumber = 1;
  bool has_Stage() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Stage();
  ::int32_t Stage() const { return Stage_; }
  void set_Stage(::int32_t v) { Stage_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kGameTimeFieldNumber = 2;
  bool has_GameTime() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_GameTime();
  ::int32_t GameTime() const { return GameTime_; }
  void set_GameTime(::int32_t v) { GameTime_ = v; _has_bits_[0] |= (1u << 1); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t Stage_;
  ::int32_t GameTime_;
};

static_assert(sizeof(game::hc::PB_CGameStageHC) == 24, "PB_CGameStageHC sizeof");
static_assert(offsetof(game::hc::PB_CGameStageHC, Stage_) == 16, "PB_CGameStageHC::Stage offset");
static_assert(offsetof(game::hc::PB_CGameStageHC, GameTime_) == 20, "PB_CGameStageHC::GameTime offset");

// ---- game.hc.PB_CSAuthorityHC ----
class PB_CSAuthorityHC {
 public:
  PB_CSAuthorityHC();
  PB_CSAuthorityHC(const PB_CSAuthorityHC& from);
  ~PB_CSAuthorityHC();
  static const PB_CSAuthorityHC& default_instance();
  PB_CSAuthorityHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_CSAuthorityHC& from);
  void CopyFrom(const PB_CSAuthorityHC& from);
  void Swap(PB_CSAuthorityHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kAuthoritiesFieldNumber = 2;
  int Authorities_size() const { return Authorities_.cur; }
  const ::game::common::PB_CSAuthorityData& Authorities(int i) const;
  ::game::common::PB_CSAuthorityData* mutable_Authorities(int i);
  ::game::common::PB_CSAuthorityData* add_Authorities();
  void clear_Authorities();
  static const int kDataTypeFieldNumber = 1;
  bool has_DataType() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_DataType();
  ::int32_t DataType() const { return DataType_; }
  void set_DataType(::int32_t v) { DataType_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::pb::RepeatedPtrField Authorities_;
  ::int32_t DataType_;
};

static_assert(sizeof(game::hc::PB_CSAuthorityHC) == 36, "PB_CSAuthorityHC sizeof");
static_assert(offsetof(game::hc::PB_CSAuthorityHC, Authorities_) == 16, "PB_CSAuthorityHC::Authorities offset");
static_assert(offsetof(game::hc::PB_CSAuthorityHC, DataType_) == 32, "PB_CSAuthorityHC::DataType offset");

// ---- game.hc.PB_CSPlayerPermitHC ----
class PB_CSPlayerPermitHC {
 public:
  PB_CSPlayerPermitHC();
  PB_CSPlayerPermitHC(const PB_CSPlayerPermitHC& from);
  ~PB_CSPlayerPermitHC();
  static const PB_CSPlayerPermitHC& default_instance();
  PB_CSPlayerPermitHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_CSPlayerPermitHC& from);
  void CopyFrom(const PB_CSPlayerPermitHC& from);
  void Swap(PB_CSPlayerPermitHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kTargetUinFieldNumber = 1;
  bool has_TargetUin() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_TargetUin();
  ::int32_t TargetUin() const { return TargetUin_; }
  void set_TargetUin(::int32_t v) { TargetUin_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kFlagsFieldNumber = 2;
  bool has_Flags() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Flags();
  ::uint32_t Flags() const { return Flags_; }
  void set_Flags(::uint32_t v) { Flags_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kBanItemsFieldNumber = 3;
  int BanItems_size() const { return BanItems_.cur; }
  ::int32_t BanItems(int i) const;
  void set_BanItems(int i, ::int32_t v);
  void add_BanItems(::int32_t v);
  void clear_BanItems();
  static const int kPermitsFieldNumber = 5;
  int Permits_size() const { return Permits_.cur; }
  const ::game::common::PB_CSPermitData& Permits(int i) const;
  ::game::common::PB_CSPermitData* mutable_Permits(int i);
  ::game::common::PB_CSPermitData* add_Permits();
  void clear_Permits();
  static const int kDataTypeFieldNumber = 4;
  bool has_DataType() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_DataType();
  ::int32_t DataType() const { return DataType_; }
  void set_DataType(::int32_t v) { DataType_ = v; _has_bits_[0] |= (1u << 2); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t TargetUin_;
  ::uint32_t Flags_;
  ::pb::RepeatedField BanItems_;
  ::pb::RepeatedPtrField Permits_;
  ::int32_t DataType_;
};

static_assert(sizeof(game::hc::PB_CSPlayerPermitHC) == 56, "PB_CSPlayerPermitHC sizeof");
static_assert(offsetof(game::hc::PB_CSPlayerPermitHC, TargetUin_) == 16, "PB_CSPlayerPermitHC::TargetUin offset");
static_assert(offsetof(game::hc::PB_CSPlayerPermitHC, Flags_) == 20, "PB_CSPlayerPermitHC::Flags offset");
static_assert(offsetof(game::hc::PB_CSPlayerPermitHC, BanItems_) == 24, "PB_CSPlayerPermitHC::BanItems offset");
static_assert(offsetof(game::hc::PB_CSPlayerPermitHC, Permits_) == 36, "PB_CSPlayerPermitHC::Permits offset");
static_assert(offsetof(game::hc::PB_CSPlayerPermitHC, DataType_) == 52, "PB_CSPlayerPermitHC::DataType offset");

// ---- game.hc.PB_ChangeActorModelHC ----
class PB_ChangeActorModelHC {
 public:
  PB_ChangeActorModelHC();
  PB_ChangeActorModelHC(const PB_ChangeActorModelHC& from);
  ~PB_ChangeActorModelHC();
  static const PB_ChangeActorModelHC& default_instance();
  PB_ChangeActorModelHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_ChangeActorModelHC& from);
  void CopyFrom(const PB_ChangeActorModelHC& from);
  void Swap(PB_ChangeActorModelHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kObjIDFieldNumber = 1;
  int ObjID_size() const { return ObjID_.cur; }
  ::uint64_t ObjID(int i) const;
  void set_ObjID(int i, ::uint64_t v);
  void add_ObjID(::uint64_t v);
  void clear_ObjID();
  static const int kmodelIDFieldNumber = 2;
  int modelID_size() const { return modelID_.cur; }
  const ::std::string& modelID(int i) const;
  ::std::string* mutable_modelID(int i);
  ::std::string* add_modelID();
  void add_modelID(const ::std::string& v);
  void clear_modelID();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::pb::RepeatedField ObjID_;
  ::pb::RepeatedPtrField modelID_;
};

static_assert(sizeof(game::hc::PB_ChangeActorModelHC) == 44, "PB_ChangeActorModelHC sizeof");
static_assert(offsetof(game::hc::PB_ChangeActorModelHC, ObjID_) == 16, "PB_ChangeActorModelHC::ObjID offset");
static_assert(offsetof(game::hc::PB_ChangeActorModelHC, modelID_) == 28, "PB_ChangeActorModelHC::modelID offset");

// ---- game.hc.PB_ChatHC ----
class PB_ChatHC {
 public:
  PB_ChatHC();
  PB_ChatHC(const PB_ChatHC& from);
  ~PB_ChatHC();
  static const PB_ChatHC& default_instance();
  PB_ChatHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_ChatHC& from);
  void CopyFrom(const PB_ChatHC& from);
  void Swap(PB_ChatHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kChatTypeFieldNumber = 1;
  bool has_ChatType() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ChatType();
  ::int32_t ChatType() const { return ChatType_; }
  void set_ChatType(::int32_t v) { ChatType_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kUinFieldNumber = 2;
  bool has_Uin() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Uin();
  ::int32_t Uin() const { return Uin_; }
  void set_Uin(::int32_t v) { Uin_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kSpeakerFieldNumber = 3;
  bool has_Speaker() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_Speaker();
  const ::std::string& Speaker() const;
  void set_Speaker(const ::std::string& v);
  void set_Speaker(const char* v);
  ::std::string* mutable_Speaker();
  static const int kContentFieldNumber = 4;
  bool has_Content() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_Content();
  const ::std::string& Content() const;
  void set_Content(const ::std::string& v);
  void set_Content(const char* v);
  ::std::string* mutable_Content();
  static const int kLanguageFieldNumber = 5;
  bool has_Language() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_Language();
  ::int32_t Language() const { return Language_; }
  void set_Language(::int32_t v) { Language_ = v; _has_bits_[0] |= (1u << 4); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t ChatType_;
  ::int32_t Uin_;
  ::uint32_t Speaker_;
  ::uint32_t Content_;
  ::int32_t Language_;
};

static_assert(sizeof(game::hc::PB_ChatHC) == 36, "PB_ChatHC sizeof");
static_assert(offsetof(game::hc::PB_ChatHC, ChatType_) == 16, "PB_ChatHC::ChatType offset");
static_assert(offsetof(game::hc::PB_ChatHC, Uin_) == 20, "PB_ChatHC::Uin offset");
static_assert(offsetof(game::hc::PB_ChatHC, Speaker_) == 24, "PB_ChatHC::Speaker offset");
static_assert(offsetof(game::hc::PB_ChatHC, Content_) == 28, "PB_ChatHC::Content offset");
static_assert(offsetof(game::hc::PB_ChatHC, Language_) == 32, "PB_ChatHC::Language offset");

// ---- game.hc.PB_CloseContainerHC ----
class PB_CloseContainerHC {
 public:
  PB_CloseContainerHC();
  PB_CloseContainerHC(const PB_CloseContainerHC& from);
  ~PB_CloseContainerHC();
  static const PB_CloseContainerHC& default_instance();
  PB_CloseContainerHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_CloseContainerHC& from);
  void CopyFrom(const PB_CloseContainerHC& from);
  void Swap(PB_CloseContainerHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kBaseIndexFieldNumber = 1;
  bool has_BaseIndex() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_BaseIndex();
  ::int32_t BaseIndex() const { return BaseIndex_; }
  void set_BaseIndex(::int32_t v) { BaseIndex_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t BaseIndex_;
};

static_assert(sizeof(game::hc::PB_CloseContainerHC) == 20, "PB_CloseContainerHC sizeof");
static_assert(offsetof(game::hc::PB_CloseContainerHC, BaseIndex_) == 16, "PB_CloseContainerHC::BaseIndex offset");

// ---- game.hc.PB_CloseDialogueHC ----
class PB_CloseDialogueHC {
 public:
  PB_CloseDialogueHC();
  PB_CloseDialogueHC(const PB_CloseDialogueHC& from);
  ~PB_CloseDialogueHC();
  static const PB_CloseDialogueHC& default_instance();
  PB_CloseDialogueHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_CloseDialogueHC& from);
  void CopyFrom(const PB_CloseDialogueHC& from);
  void Swap(PB_CloseDialogueHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
};

static_assert(sizeof(game::hc::PB_CloseDialogueHC) == 16, "PB_CloseDialogueHC sizeof");

// ---- game.hc.PB_CloseEditActorModelHC ----
class PB_CloseEditActorModelHC {
 public:
  PB_CloseEditActorModelHC();
  PB_CloseEditActorModelHC(const PB_CloseEditActorModelHC& from);
  ~PB_CloseEditActorModelHC();
  static const PB_CloseEditActorModelHC& default_instance();
  PB_CloseEditActorModelHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_CloseEditActorModelHC& from);
  void CopyFrom(const PB_CloseEditActorModelHC& from);
  void Swap(PB_CloseEditActorModelHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kBoneModelsFieldNumber = 1;
  int BoneModels_size() const { return BoneModels_.cur; }
  const ::game::common::PB_ActorOneBoneModelData& BoneModels(int i) const;
  ::game::common::PB_ActorOneBoneModelData* mutable_BoneModels(int i);
  ::game::common::PB_ActorOneBoneModelData* add_BoneModels();
  void clear_BoneModels();
  static const int kContainerPosFieldNumber = 3;
  bool has_ContainerPos() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_ContainerPos();
  const ::game::common::PB_Vector3& ContainerPos() const;
  ::game::common::PB_Vector3* mutable_ContainerPos();
  static const int kMapIDFieldNumber = 2;
  bool has_MapID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_MapID();
  ::int32_t MapID() const { return MapID_; }
  void set_MapID(::int32_t v) { MapID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kModelTypeFieldNumber = 4;
  bool has_ModelType() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_ModelType();
  ::int32_t ModelType() const { return ModelType_; }
  void set_ModelType(::int32_t v) { ModelType_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kModelMarkFieldNumber = 5;
  bool has_ModelMark() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_ModelMark();
  const ::std::string& ModelMark() const;
  void set_ModelMark(const ::std::string& v);
  void set_ModelMark(const char* v);
  ::std::string* mutable_ModelMark();
  static const int kModelNameFieldNumber = 6;
  bool has_ModelName() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_ModelName();
  const ::std::string& ModelName() const;
  void set_ModelName(const ::std::string& v);
  void set_ModelName(const char* v);
  ::std::string* mutable_ModelName();
  static const int kSkinDisplayFieldNumber = 7;
  bool has_SkinDisplay() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_SkinDisplay();
  bool SkinDisplay() const { return SkinDisplay_; }
  void set_SkinDisplay(bool v) { SkinDisplay_ = v; _has_bits_[0] |= (1u << 5); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::pb::RepeatedPtrField BoneModels_;
  ::uint32_t ContainerPos_;
  ::int32_t MapID_;
  ::int32_t ModelType_;
  ::uint32_t ModelMark_;
  ::uint32_t ModelName_;
  bool SkinDisplay_;
  ::pb::u8 pad_tail_[3];
};

static_assert(sizeof(game::hc::PB_CloseEditActorModelHC) == 56, "PB_CloseEditActorModelHC sizeof");
static_assert(offsetof(game::hc::PB_CloseEditActorModelHC, BoneModels_) == 16, "PB_CloseEditActorModelHC::BoneModels offset");
static_assert(offsetof(game::hc::PB_CloseEditActorModelHC, ContainerPos_) == 32, "PB_CloseEditActorModelHC::ContainerPos offset");
static_assert(offsetof(game::hc::PB_CloseEditActorModelHC, MapID_) == 36, "PB_CloseEditActorModelHC::MapID offset");
static_assert(offsetof(game::hc::PB_CloseEditActorModelHC, ModelType_) == 40, "PB_CloseEditActorModelHC::ModelType offset");
static_assert(offsetof(game::hc::PB_CloseEditActorModelHC, ModelMark_) == 44, "PB_CloseEditActorModelHC::ModelMark offset");
static_assert(offsetof(game::hc::PB_CloseEditActorModelHC, ModelName_) == 48, "PB_CloseEditActorModelHC::ModelName offset");
static_assert(offsetof(game::hc::PB_CloseEditActorModelHC, SkinDisplay_) == 52, "PB_CloseEditActorModelHC::SkinDisplay offset");

// ---- game.hc.PB_CloseFullyCustomModelUIHC ----
class PB_CloseFullyCustomModelUIHC {
 public:
  PB_CloseFullyCustomModelUIHC();
  PB_CloseFullyCustomModelUIHC(const PB_CloseFullyCustomModelUIHC& from);
  ~PB_CloseFullyCustomModelUIHC();
  static const PB_CloseFullyCustomModelUIHC& default_instance();
  PB_CloseFullyCustomModelUIHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_CloseFullyCustomModelUIHC& from);
  void CopyFrom(const PB_CloseFullyCustomModelUIHC& from);
  void Swap(PB_CloseFullyCustomModelUIHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kResultFieldNumber = 1;
  bool has_Result() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Result();
  ::int32_t Result() const { return Result_; }
  void set_Result(::int32_t v) { Result_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kMapIDFieldNumber = 2;
  bool has_MapID() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_MapID();
  ::int32_t MapID() const { return MapID_; }
  void set_MapID(::int32_t v) { MapID_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kContainerPosFieldNumber = 3;
  bool has_ContainerPos() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_ContainerPos();
  const ::game::common::PB_Vector3& ContainerPos() const;
  ::game::common::PB_Vector3* mutable_ContainerPos();
  static const int kSkeyFieldNumber = 4;
  bool has_Skey() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_Skey();
  const ::std::string& Skey() const;
  void set_Skey(const ::std::string& v);
  void set_Skey(const char* v);
  ::std::string* mutable_Skey();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t Result_;
  ::int32_t MapID_;
  ::uint32_t ContainerPos_;
  ::uint32_t Skey_;
};

static_assert(sizeof(game::hc::PB_CloseFullyCustomModelUIHC) == 32, "PB_CloseFullyCustomModelUIHC sizeof");
static_assert(offsetof(game::hc::PB_CloseFullyCustomModelUIHC, Result_) == 16, "PB_CloseFullyCustomModelUIHC::Result offset");
static_assert(offsetof(game::hc::PB_CloseFullyCustomModelUIHC, MapID_) == 20, "PB_CloseFullyCustomModelUIHC::MapID offset");
static_assert(offsetof(game::hc::PB_CloseFullyCustomModelUIHC, ContainerPos_) == 24, "PB_CloseFullyCustomModelUIHC::ContainerPos offset");
static_assert(offsetof(game::hc::PB_CloseFullyCustomModelUIHC, Skey_) == 28, "PB_CloseFullyCustomModelUIHC::Skey offset");

// ---- game.hc.PB_CloudRoomStatusTimeHC ----
class PB_CloudRoomStatusTimeHC {
 public:
  PB_CloudRoomStatusTimeHC();
  PB_CloudRoomStatusTimeHC(const PB_CloudRoomStatusTimeHC& from);
  ~PB_CloudRoomStatusTimeHC();
  static const PB_CloudRoomStatusTimeHC& default_instance();
  PB_CloudRoomStatusTimeHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_CloudRoomStatusTimeHC& from);
  void CopyFrom(const PB_CloudRoomStatusTimeHC& from);
  void Swap(PB_CloudRoomStatusTimeHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kStatusFieldNumber = 1;
  bool has_Status() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Status();
  ::int32_t Status() const { return Status_; }
  void set_Status(::int32_t v) { Status_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kTimeFieldNumber = 2;
  bool has_Time() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Time();
  ::int32_t Time() const { return Time_; }
  void set_Time(::int32_t v) { Time_ = v; _has_bits_[0] |= (1u << 1); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t Status_;
  ::int32_t Time_;
};

static_assert(sizeof(game::hc::PB_CloudRoomStatusTimeHC) == 24, "PB_CloudRoomStatusTimeHC sizeof");
static_assert(offsetof(game::hc::PB_CloudRoomStatusTimeHC, Status_) == 16, "PB_CloudRoomStatusTimeHC::Status offset");
static_assert(offsetof(game::hc::PB_CloudRoomStatusTimeHC, Time_) == 20, "PB_CloudRoomStatusTimeHC::Time offset");

// ---- game.hc.PB_CloudServerChangeHC ----
class PB_CloudServerChangeHC {
 public:
  PB_CloudServerChangeHC();
  PB_CloudServerChangeHC(const PB_CloudServerChangeHC& from);
  ~PB_CloudServerChangeHC();
  static const PB_CloudServerChangeHC& default_instance();
  PB_CloudServerChangeHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_CloudServerChangeHC& from);
  void CopyFrom(const PB_CloudServerChangeHC& from);
  void Swap(PB_CloudServerChangeHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int ktypeFieldNumber = 1;
  bool has_type() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_type();
  ::int32_t type() const { return type_; }
  void set_type(::int32_t v) { type_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t type_;
};

static_assert(sizeof(game::hc::PB_CloudServerChangeHC) == 20, "PB_CloudServerChangeHC sizeof");
static_assert(offsetof(game::hc::PB_CloudServerChangeHC, type_) == 16, "PB_CloudServerChangeHC::type offset");

// ---- game.hc.PB_CompleteTaskHC ----
class PB_CompleteTaskHC {
 public:
  PB_CompleteTaskHC();
  PB_CompleteTaskHC(const PB_CompleteTaskHC& from);
  ~PB_CompleteTaskHC();
  static const PB_CompleteTaskHC& default_instance();
  PB_CompleteTaskHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_CompleteTaskHC& from);
  void CopyFrom(const PB_CompleteTaskHC& from);
  void Swap(PB_CompleteTaskHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kTaskIDFieldNumber = 1;
  bool has_TaskID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_TaskID();
  ::int32_t TaskID() const { return TaskID_; }
  void set_TaskID(::int32_t v) { TaskID_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t TaskID_;
};

static_assert(sizeof(game::hc::PB_CompleteTaskHC) == 20, "PB_CompleteTaskHC sizeof");
static_assert(offsetof(game::hc::PB_CompleteTaskHC, TaskID_) == 16, "PB_CompleteTaskHC::TaskID offset");

// ---- game.hc.PB_CreateBlueprintHC ----
class PB_CreateBlueprintHC {
 public:
  PB_CreateBlueprintHC();
  PB_CreateBlueprintHC(const PB_CreateBlueprintHC& from);
  ~PB_CreateBlueprintHC();
  static const PB_CreateBlueprintHC& default_instance();
  PB_CreateBlueprintHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_CreateBlueprintHC& from);
  void CopyFrom(const PB_CreateBlueprintHC& from);
  void Swap(PB_CreateBlueprintHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kPointFieldNumber = 1;
  bool has_Point() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Point();
  const ::game::common::PB_Vector3& Point() const;
  ::game::common::PB_Vector3* mutable_Point();
  static const int ksheetnameFieldNumber = 2;
  bool has_sheetname() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_sheetname();
  const ::std::string& sheetname() const;
  void set_sheetname(const ::std::string& v);
  void set_sheetname(const char* v);
  ::std::string* mutable_sheetname();
  static const int kauthornameFieldNumber = 3;
  bool has_authorname() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_authorname();
  const ::std::string& authorname() const;
  void set_authorname(const ::std::string& v);
  void set_authorname(const char* v);
  ::std::string* mutable_authorname();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t Point_;
  ::uint32_t sheetname_;
  ::uint32_t authorname_;
};

static_assert(sizeof(game::hc::PB_CreateBlueprintHC) == 28, "PB_CreateBlueprintHC sizeof");
static_assert(offsetof(game::hc::PB_CreateBlueprintHC, Point_) == 16, "PB_CreateBlueprintHC::Point offset");
static_assert(offsetof(game::hc::PB_CreateBlueprintHC, sheetname_) == 20, "PB_CreateBlueprintHC::sheetname offset");
static_assert(offsetof(game::hc::PB_CreateBlueprintHC, authorname_) == 24, "PB_CreateBlueprintHC::authorname offset");

// ---- game.hc.PB_CreatePackingCMHC ----
class PB_CreatePackingCMHC {
 public:
  PB_CreatePackingCMHC();
  PB_CreatePackingCMHC(const PB_CreatePackingCMHC& from);
  ~PB_CreatePackingCMHC();
  static const PB_CreatePackingCMHC& default_instance();
  PB_CreatePackingCMHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_CreatePackingCMHC& from);
  void CopyFrom(const PB_CreatePackingCMHC& from);
  void Swap(PB_CreatePackingCMHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kresultFieldNumber = 1;
  bool has_result() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_result();
  ::int32_t result() const { return result_; }
  void set_result(::int32_t v) { result_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t result_;
};

static_assert(sizeof(game::hc::PB_CreatePackingCMHC) == 20, "PB_CreatePackingCMHC sizeof");
static_assert(offsetof(game::hc::PB_CreatePackingCMHC, result_) == 16, "PB_CreatePackingCMHC::result offset");

// ---- game.hc.PB_CustomActorModelDataHC ----
class PB_CustomActorModelDataHC {
 public:
  PB_CustomActorModelDataHC();
  PB_CustomActorModelDataHC(const PB_CustomActorModelDataHC& from);
  ~PB_CustomActorModelDataHC();
  static const PB_CustomActorModelDataHC& default_instance();
  PB_CustomActorModelDataHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_CustomActorModelDataHC& from);
  void CopyFrom(const PB_CustomActorModelDataHC& from);
  void Swap(PB_CustomActorModelDataHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kModelDatasFieldNumber = 1;
  int ModelDatas_size() const { return ModelDatas_.cur; }
  const ::game::hc::PB_OneCustomActorModelDataHC& ModelDatas(int i) const;
  ::game::hc::PB_OneCustomActorModelDataHC* mutable_ModelDatas(int i);
  ::game::hc::PB_OneCustomActorModelDataHC* add_ModelDatas();
  void clear_ModelDatas();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::pb::RepeatedPtrField ModelDatas_;
};

static_assert(sizeof(game::hc::PB_CustomActorModelDataHC) == 32, "PB_CustomActorModelDataHC sizeof");
static_assert(offsetof(game::hc::PB_CustomActorModelDataHC, ModelDatas_) == 16, "PB_CustomActorModelDataHC::ModelDatas offset");

// ---- game.hc.PB_CustomBaseModelHC ----
class PB_CustomBaseModelHC {
 public:
  PB_CustomBaseModelHC();
  PB_CustomBaseModelHC(const PB_CustomBaseModelHC& from);
  ~PB_CustomBaseModelHC();
  static const PB_CustomBaseModelHC& default_instance();
  PB_CustomBaseModelHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_CustomBaseModelHC& from);
  void CopyFrom(const PB_CustomBaseModelHC& from);
  void Swap(PB_CustomBaseModelHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kUinFieldNumber = 1;
  bool has_Uin() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Uin();
  ::int32_t Uin() const { return Uin_; }
  void set_Uin(::int32_t v) { Uin_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kTeamIdFieldNumber = 2;
  bool has_TeamId() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_TeamId();
  ::int32_t TeamId() const { return TeamId_; }
  void set_TeamId(::int32_t v) { TeamId_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kModelDataFieldNumber = 3;
  bool has_ModelData() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_ModelData();
  const ::std::string& ModelData() const;
  void set_ModelData(const ::std::string& v);
  void set_ModelData(const char* v);
  ::std::string* mutable_ModelData();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t Uin_;
  ::int32_t TeamId_;
  ::uint32_t ModelData_;
};

static_assert(sizeof(game::hc::PB_CustomBaseModelHC) == 28, "PB_CustomBaseModelHC sizeof");
static_assert(offsetof(game::hc::PB_CustomBaseModelHC, Uin_) == 16, "PB_CustomBaseModelHC::Uin offset");
static_assert(offsetof(game::hc::PB_CustomBaseModelHC, TeamId_) == 20, "PB_CustomBaseModelHC::TeamId offset");
static_assert(offsetof(game::hc::PB_CustomBaseModelHC, ModelData_) == 24, "PB_CustomBaseModelHC::ModelData offset");

// ---- game.hc.PB_CustomItemIDsHC ----
class PB_CustomItemIDsHC {
 public:
  PB_CustomItemIDsHC();
  PB_CustomItemIDsHC(const PB_CustomItemIDsHC& from);
  ~PB_CustomItemIDsHC();
  static const PB_CustomItemIDsHC& default_instance();
  PB_CustomItemIDsHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_CustomItemIDsHC& from);
  void CopyFrom(const PB_CustomItemIDsHC& from);
  void Swap(PB_CustomItemIDsHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kCustomItemIDsFieldNumber = 1;
  int CustomItemIDs_size() const { return CustomItemIDs_.cur; }
  ::int32_t CustomItemIDs(int i) const;
  void set_CustomItemIDs(int i, ::int32_t v);
  void add_CustomItemIDs(::int32_t v);
  void clear_CustomItemIDs();
  static const int kCustomModelFileNamesFieldNumber = 2;
  int CustomModelFileNames_size() const { return CustomModelFileNames_.cur; }
  const ::std::string& CustomModelFileNames(int i) const;
  ::std::string* mutable_CustomModelFileNames(int i);
  ::std::string* add_CustomModelFileNames();
  void add_CustomModelFileNames(const ::std::string& v);
  void clear_CustomModelFileNames();
  static const int kCustomModelClassNamesFieldNumber = 3;
  int CustomModelClassNames_size() const { return CustomModelClassNames_.cur; }
  const ::std::string& CustomModelClassNames(int i) const;
  ::std::string* mutable_CustomModelClassNames(int i);
  ::std::string* add_CustomModelClassNames();
  void add_CustomModelClassNames(const ::std::string& v);
  void clear_CustomModelClassNames();
  static const int kCustomTypesFieldNumber = 4;
  int CustomTypes_size() const { return CustomTypes_.cur; }
  ::int32_t CustomTypes(int i) const;
  void set_CustomTypes(int i, ::int32_t v);
  void add_CustomTypes(::int32_t v);
  void clear_CustomTypes();
  static const int kInvolvedIdsFieldNumber = 5;
  int InvolvedIds_size() const { return InvolvedIds_.cur; }
  ::int32_t InvolvedIds(int i) const;
  void set_InvolvedIds(int i, ::int32_t v);
  void add_InvolvedIds(::int32_t v);
  void clear_InvolvedIds();
  static const int kCustomModelFolderIndexsFieldNumber = 6;
  int CustomModelFolderIndexs_size() const { return CustomModelFolderIndexs_.cur; }
  ::int32_t CustomModelFolderIndexs(int i) const;
  void set_CustomModelFolderIndexs(int i, ::int32_t v);
  void add_CustomModelFolderIndexs(::int32_t v);
  void clear_CustomModelFolderIndexs();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::pb::RepeatedField CustomItemIDs_;
  ::pb::RepeatedPtrField CustomModelFileNames_;
  ::pb::RepeatedPtrField CustomModelClassNames_;
  ::pb::RepeatedField CustomTypes_;
  ::pb::RepeatedField InvolvedIds_;
  ::pb::RepeatedField CustomModelFolderIndexs_;
};

static_assert(sizeof(game::hc::PB_CustomItemIDsHC) == 96, "PB_CustomItemIDsHC sizeof");
static_assert(offsetof(game::hc::PB_CustomItemIDsHC, CustomItemIDs_) == 16, "PB_CustomItemIDsHC::CustomItemIDs offset");
static_assert(offsetof(game::hc::PB_CustomItemIDsHC, CustomModelFileNames_) == 28, "PB_CustomItemIDsHC::CustomModelFileNames offset");
static_assert(offsetof(game::hc::PB_CustomItemIDsHC, CustomModelClassNames_) == 44, "PB_CustomItemIDsHC::CustomModelClassNames offset");
static_assert(offsetof(game::hc::PB_CustomItemIDsHC, CustomTypes_) == 60, "PB_CustomItemIDsHC::CustomTypes offset");
static_assert(offsetof(game::hc::PB_CustomItemIDsHC, InvolvedIds_) == 72, "PB_CustomItemIDsHC::InvolvedIds offset");
static_assert(offsetof(game::hc::PB_CustomItemIDsHC, CustomModelFolderIndexs_) == 84, "PB_CustomItemIDsHC::CustomModelFolderIndexs offset");

// ---- game.hc.PB_CustomModelClassHC ----
class PB_CustomModelClassHC {
 public:
  PB_CustomModelClassHC();
  PB_CustomModelClassHC(const PB_CustomModelClassHC& from);
  ~PB_CustomModelClassHC();
  static const PB_CustomModelClassHC& default_instance();
  PB_CustomModelClassHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_CustomModelClassHC& from);
  void CopyFrom(const PB_CustomModelClassHC& from);
  void Swap(PB_CustomModelClassHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kDataFieldNumber = 1;
  int Data_size() const { return Data_.cur; }
  const ::game::common::PB_CustomModelClassData& Data(int i) const;
  ::game::common::PB_CustomModelClassData* mutable_Data(int i);
  ::game::common::PB_CustomModelClassData* add_Data();
  void clear_Data();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::pb::RepeatedPtrField Data_;
};

static_assert(sizeof(game::hc::PB_CustomModelClassHC) == 32, "PB_CustomModelClassHC sizeof");
static_assert(offsetof(game::hc::PB_CustomModelClassHC, Data_) == 16, "PB_CustomModelClassHC::Data offset");

// ---- game.hc.PB_CustomModelHC ----
class PB_CustomModelHC {
 public:
  PB_CustomModelHC();
  PB_CustomModelHC(const PB_CustomModelHC& from);
  ~PB_CustomModelHC();
  static const PB_CustomModelHC& default_instance();
  PB_CustomModelHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_CustomModelHC& from);
  void CopyFrom(const PB_CustomModelHC& from);
  void Swap(PB_CustomModelHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kUnzipLenFieldNumber = 1;
  bool has_UnzipLen() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_UnzipLen();
  ::int32_t UnzipLen() const { return UnzipLen_; }
  void set_UnzipLen(::int32_t v) { UnzipLen_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kBlobLenFieldNumber = 2;
  bool has_BlobLen() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_BlobLen();
  ::int32_t BlobLen() const { return BlobLen_; }
  void set_BlobLen(::int32_t v) { BlobLen_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kBlobDetailFieldNumber = 3;
  bool has_BlobDetail() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_BlobDetail();
  const ::std::string& BlobDetail() const;
  void set_BlobDetail(const ::std::string& v);
  void set_BlobDetail(const char* v);
  ::std::string* mutable_BlobDetail();
  static const int kFileNameFieldNumber = 4;
  bool has_FileName() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_FileName();
  const ::std::string& FileName() const;
  void set_FileName(const ::std::string& v);
  void set_FileName(const char* v);
  ::std::string* mutable_FileName();
  static const int kModelNameFieldNumber = 6;
  bool has_ModelName() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_ModelName();
  const ::std::string& ModelName() const;
  void set_ModelName(const ::std::string& v);
  void set_ModelName(const char* v);
  ::std::string* mutable_ModelName();
  static const int kModelDescFieldNumber = 7;
  bool has_ModelDesc() const { return (_has_bits_[0] & (1u << 6)) != 0; }
  void clear_ModelDesc();
  const ::std::string& ModelDesc() const;
  void set_ModelDesc(const ::std::string& v);
  void set_ModelDesc(const char* v);
  ::std::string* mutable_ModelDesc();
  static const int kItemIDFieldNumber = 5;
  bool has_ItemID() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_ItemID();
  ::int32_t ItemID() const { return ItemID_; }
  void set_ItemID(::int32_t v) { ItemID_ = v; _has_bits_[0] |= (1u << 4); }
  static const int kTypeFieldNumber = 9;
  bool has_Type() const { return (_has_bits_[0] & (1u << 8)) != 0; }
  void clear_Type();
  ::int32_t Type() const { return Type_; }
  void set_Type(::int32_t v) { Type_ = v; _has_bits_[0] |= (1u << 8); }
  static const int kClassNameFieldNumber = 8;
  bool has_ClassName() const { return (_has_bits_[0] & (1u << 7)) != 0; }
  void clear_ClassName();
  const ::std::string& ClassName() const;
  void set_ClassName(const ::std::string& v);
  void set_ClassName(const char* v);
  ::std::string* mutable_ClassName();
  static const int kBoxFieldNumber = 10;
  bool has_Box() const { return (_has_bits_[0] & (1u << 9)) != 0; }
  void clear_Box();
  const ::game::common::PB_Vector3& Box() const;
  ::game::common::PB_Vector3* mutable_Box();
  static const int kfolderIndexFieldNumber = 11;
  bool has_folderIndex() const { return (_has_bits_[0] & (1u << 10)) != 0; }
  void clear_folderIndex();
  ::int32_t folderIndex() const { return folderIndex_; }
  void set_folderIndex(::int32_t v) { folderIndex_ = v; _has_bits_[0] |= (1u << 10); }
  static const int kIsDownloadFieldNumber = 12;
  bool has_IsDownload() const { return (_has_bits_[0] & (1u << 11)) != 0; }
  void clear_IsDownload();
  bool IsDownload() const { return IsDownload_; }
  void set_IsDownload(bool v) { IsDownload_ = v; _has_bits_[0] |= (1u << 11); }
  static const int kAuthUinFieldNumber = 13;
  bool has_AuthUin() const { return (_has_bits_[0] & (1u << 12)) != 0; }
  void clear_AuthUin();
  ::int32_t AuthUin() const { return AuthUin_; }
  void set_AuthUin(::int32_t v) { AuthUin_ = v; _has_bits_[0] |= (1u << 12); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t UnzipLen_;
  ::int32_t BlobLen_;
  ::uint32_t BlobDetail_;
  ::uint32_t FileName_;
  ::uint32_t ModelName_;
  ::uint32_t ModelDesc_;
  ::int32_t ItemID_;
  ::int32_t Type_;
  ::uint32_t ClassName_;
  ::uint32_t Box_;
  ::int32_t folderIndex_;
  bool IsDownload_;
  ::pb::u8 pad_3d_[3];
  ::int32_t AuthUin_;
};

static_assert(sizeof(game::hc::PB_CustomModelHC) == 68, "PB_CustomModelHC sizeof");
static_assert(offsetof(game::hc::PB_CustomModelHC, UnzipLen_) == 16, "PB_CustomModelHC::UnzipLen offset");
static_assert(offsetof(game::hc::PB_CustomModelHC, BlobLen_) == 20, "PB_CustomModelHC::BlobLen offset");
static_assert(offsetof(game::hc::PB_CustomModelHC, BlobDetail_) == 24, "PB_CustomModelHC::BlobDetail offset");
static_assert(offsetof(game::hc::PB_CustomModelHC, FileName_) == 28, "PB_CustomModelHC::FileName offset");
static_assert(offsetof(game::hc::PB_CustomModelHC, ModelName_) == 32, "PB_CustomModelHC::ModelName offset");
static_assert(offsetof(game::hc::PB_CustomModelHC, ModelDesc_) == 36, "PB_CustomModelHC::ModelDesc offset");
static_assert(offsetof(game::hc::PB_CustomModelHC, ItemID_) == 40, "PB_CustomModelHC::ItemID offset");
static_assert(offsetof(game::hc::PB_CustomModelHC, Type_) == 44, "PB_CustomModelHC::Type offset");
static_assert(offsetof(game::hc::PB_CustomModelHC, ClassName_) == 48, "PB_CustomModelHC::ClassName offset");
static_assert(offsetof(game::hc::PB_CustomModelHC, Box_) == 52, "PB_CustomModelHC::Box offset");
static_assert(offsetof(game::hc::PB_CustomModelHC, folderIndex_) == 56, "PB_CustomModelHC::folderIndex offset");
static_assert(offsetof(game::hc::PB_CustomModelHC, IsDownload_) == 60, "PB_CustomModelHC::IsDownload offset");
static_assert(offsetof(game::hc::PB_CustomModelHC, AuthUin_) == 64, "PB_CustomModelHC::AuthUin offset");

// ---- game.hc.PB_CustomModelPrepareHC ----
class PB_CustomModelPrepareHC {
 public:
  PB_CustomModelPrepareHC();
  PB_CustomModelPrepareHC(const PB_CustomModelPrepareHC& from);
  ~PB_CustomModelPrepareHC();
  static const PB_CustomModelPrepareHC& default_instance();
  PB_CustomModelPrepareHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_CustomModelPrepareHC& from);
  void CopyFrom(const PB_CustomModelPrepareHC& from);
  void Swap(PB_CustomModelPrepareHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kFileNameFieldNumber = 1;
  bool has_FileName() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_FileName();
  const ::std::string& FileName() const;
  void set_FileName(const ::std::string& v);
  void set_FileName(const char* v);
  ::std::string* mutable_FileName();
  static const int kIndexFieldNumber = 2;
  bool has_Index() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Index();
  ::int32_t Index() const { return Index_; }
  void set_Index(::int32_t v) { Index_ = v; _has_bits_[0] |= (1u << 1); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t FileName_;
  ::int32_t Index_;
};

static_assert(sizeof(game::hc::PB_CustomModelPrepareHC) == 24, "PB_CustomModelPrepareHC sizeof");
static_assert(offsetof(game::hc::PB_CustomModelPrepareHC, FileName_) == 16, "PB_CustomModelPrepareHC::FileName offset");
static_assert(offsetof(game::hc::PB_CustomModelPrepareHC, Index_) == 20, "PB_CustomModelPrepareHC::Index offset");

// ---- game.hc.PB_DoorDataHC ----
class PB_DoorDataHC {
 public:
  PB_DoorDataHC();
  PB_DoorDataHC(const PB_DoorDataHC& from);
  ~PB_DoorDataHC();
  static const PB_DoorDataHC& default_instance();
  PB_DoorDataHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_DoorDataHC& from);
  void CopyFrom(const PB_DoorDataHC& from);
  void Swap(PB_DoorDataHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kBlockPosFieldNumber = 1;
  bool has_BlockPos() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_BlockPos();
  const ::game::common::PB_Vector3& BlockPos() const;
  ::game::common::PB_Vector3* mutable_BlockPos();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t BlockPos_;
};

static_assert(sizeof(game::hc::PB_DoorDataHC) == 20, "PB_DoorDataHC sizeof");
static_assert(offsetof(game::hc::PB_DoorDataHC, BlockPos_) == 16, "PB_DoorDataHC::BlockPos offset");

// ---- game.hc.PB_Edu_RolesInfoHC ----
class PB_Edu_RolesInfoHC {
 public:
  PB_Edu_RolesInfoHC();
  PB_Edu_RolesInfoHC(const PB_Edu_RolesInfoHC& from);
  ~PB_Edu_RolesInfoHC();
  static const PB_Edu_RolesInfoHC& default_instance();
  PB_Edu_RolesInfoHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_Edu_RolesInfoHC& from);
  void CopyFrom(const PB_Edu_RolesInfoHC& from);
  void Swap(PB_Edu_RolesInfoHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int krolesInfoFieldNumber = 1;
  int rolesInfo_size() const { return rolesInfo_.cur; }
  const ::game::common::PB_Edu_RoleInfo& rolesInfo(int i) const;
  ::game::common::PB_Edu_RoleInfo* mutable_rolesInfo(int i);
  ::game::common::PB_Edu_RoleInfo* add_rolesInfo();
  void clear_rolesInfo();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::pb::RepeatedPtrField rolesInfo_;
};

static_assert(sizeof(game::hc::PB_Edu_RolesInfoHC) == 32, "PB_Edu_RolesInfoHC sizeof");
static_assert(offsetof(game::hc::PB_Edu_RolesInfoHC, rolesInfo_) == 16, "PB_Edu_RolesInfoHC::rolesInfo offset");

// ---- game.hc.PB_EffectScaleHC ----
class PB_EffectScaleHC {
 public:
  PB_EffectScaleHC();
  PB_EffectScaleHC(const PB_EffectScaleHC& from);
  ~PB_EffectScaleHC();
  static const PB_EffectScaleHC& default_instance();
  PB_EffectScaleHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_EffectScaleHC& from);
  void CopyFrom(const PB_EffectScaleHC& from);
  void Swap(PB_EffectScaleHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kEffectTypeFieldNumber = 1;
  bool has_EffectType() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_EffectType();
  ::int32_t EffectType() const { return EffectType_; }
  void set_EffectType(::int32_t v) { EffectType_ = v; _has_bits_[0] |= (1u << 0); }
  static const int keffectScaleFieldNumber = 2;
  bool has_effectScale() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_effectScale();
  float effectScale() const { return effectScale_; }
  void set_effectScale(float v) { effectScale_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kobjIDFieldNumber = 3;
  bool has_objID() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_objID();
  ::uint64_t objID() const { return objID_; }
  void set_objID(::uint64_t v) { objID_ = v; _has_bits_[0] |= (1u << 2); }
  static const int keffectNameFieldNumber = 4;
  bool has_effectName() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_effectName();
  const ::std::string& effectName() const;
  void set_effectName(const ::std::string& v);
  void set_effectName(const char* v);
  ::std::string* mutable_effectName();
  static const int kPosFieldNumber = 5;
  bool has_Pos() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_Pos();
  const ::game::common::PB_Vector3& Pos() const;
  ::game::common::PB_Vector3* mutable_Pos();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t EffectType_;
  float effectScale_;
  ::uint64_t objID_;
  ::uint32_t effectName_;
  ::uint32_t Pos_;
};

static_assert(sizeof(game::hc::PB_EffectScaleHC) == 40, "PB_EffectScaleHC sizeof");
static_assert(offsetof(game::hc::PB_EffectScaleHC, EffectType_) == 16, "PB_EffectScaleHC::EffectType offset");
static_assert(offsetof(game::hc::PB_EffectScaleHC, effectScale_) == 20, "PB_EffectScaleHC::effectScale offset");
static_assert(offsetof(game::hc::PB_EffectScaleHC, objID_) == 24, "PB_EffectScaleHC::objID offset");
static_assert(offsetof(game::hc::PB_EffectScaleHC, effectName_) == 32, "PB_EffectScaleHC::effectName offset");
static_assert(offsetof(game::hc::PB_EffectScaleHC, Pos_) == 36, "PB_EffectScaleHC::Pos offset");

// ---- game.hc.PB_EnchantItemSuccessHC ----
class PB_EnchantItemSuccessHC {
 public:
  PB_EnchantItemSuccessHC();
  PB_EnchantItemSuccessHC(const PB_EnchantItemSuccessHC& from);
  ~PB_EnchantItemSuccessHC();
  static const PB_EnchantItemSuccessHC& default_instance();
  PB_EnchantItemSuccessHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_EnchantItemSuccessHC& from);
  void CopyFrom(const PB_EnchantItemSuccessHC& from);
  void Swap(PB_EnchantItemSuccessHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kGridIndexFieldNumber = 1;
  bool has_GridIndex() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_GridIndex();
  ::int32_t GridIndex() const { return GridIndex_; }
  void set_GridIndex(::int32_t v) { GridIndex_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t GridIndex_;
};

static_assert(sizeof(game::hc::PB_EnchantItemSuccessHC) == 20, "PB_EnchantItemSuccessHC sizeof");
static_assert(offsetof(game::hc::PB_EnchantItemSuccessHC, GridIndex_) == 16, "PB_EnchantItemSuccessHC::GridIndex offset");

// ---- game.hc.PB_GVChangeRoleHC ----
class PB_GVChangeRoleHC {
 public:
  PB_GVChangeRoleHC();
  PB_GVChangeRoleHC(const PB_GVChangeRoleHC& from);
  ~PB_GVChangeRoleHC();
  static const PB_GVChangeRoleHC& default_instance();
  PB_GVChangeRoleHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_GVChangeRoleHC& from);
  void CopyFrom(const PB_GVChangeRoleHC& from);
  void Swap(PB_GVChangeRoleHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kGVMemberRoleFieldNumber = 1;
  bool has_GVMemberRole() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_GVMemberRole();
  ::int32_t GVMemberRole() const { return GVMemberRole_; }
  void set_GVMemberRole(::int32_t v) { GVMemberRole_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t GVMemberRole_;
};

static_assert(sizeof(game::hc::PB_GVChangeRoleHC) == 20, "PB_GVChangeRoleHC sizeof");
static_assert(offsetof(game::hc::PB_GVChangeRoleHC, GVMemberRole_) == 16, "PB_GVChangeRoleHC::GVMemberRole offset");

// ---- game.hc.PB_GameRuleHC ----
class PB_GameRuleHC {
 public:
  PB_GameRuleHC();
  PB_GameRuleHC(const PB_GameRuleHC& from);
  ~PB_GameRuleHC();
  static const PB_GameRuleHC& default_instance();
  PB_GameRuleHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_GameRuleHC& from);
  void CopyFrom(const PB_GameRuleHC& from);
  void Swap(PB_GameRuleHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kruleidFieldNumber = 1;
  bool has_ruleid() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ruleid();
  ::int32_t ruleid() const { return ruleid_; }
  void set_ruleid(::int32_t v) { ruleid_ = v; _has_bits_[0] |= (1u << 0); }
  static const int koptionidFieldNumber = 2;
  bool has_optionid() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_optionid();
  ::int32_t optionid() const { return optionid_; }
  void set_optionid(::int32_t v) { optionid_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kvalueFieldNumber = 3;
  bool has_value() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_value();
  float value() const { return value_; }
  void set_value(float v) { value_ = v; _has_bits_[0] |= (1u << 2); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t ruleid_;
  ::int32_t optionid_;
  float value_;
};

static_assert(sizeof(game::hc::PB_GameRuleHC) == 28, "PB_GameRuleHC sizeof");
static_assert(offsetof(game::hc::PB_GameRuleHC, ruleid_) == 16, "PB_GameRuleHC::ruleid offset");
static_assert(offsetof(game::hc::PB_GameRuleHC, optionid_) == 20, "PB_GameRuleHC::optionid offset");
static_assert(offsetof(game::hc::PB_GameRuleHC, value_) == 24, "PB_GameRuleHC::value offset");

// ---- game.hc.PB_GameTipsHC ----
class PB_GameTipsHC {
 public:
  PB_GameTipsHC();
  PB_GameTipsHC(const PB_GameTipsHC& from);
  ~PB_GameTipsHC();
  static const PB_GameTipsHC& default_instance();
  PB_GameTipsHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_GameTipsHC& from);
  void CopyFrom(const PB_GameTipsHC& from);
  void Swap(PB_GameTipsHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kTipsTypeFieldNumber = 1;
  bool has_TipsType() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_TipsType();
  ::int32_t TipsType() const { return TipsType_; }
  void set_TipsType(::int32_t v) { TipsType_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kIdFieldNumber = 2;
  bool has_Id() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Id();
  ::int32_t Id() const { return Id_; }
  void set_Id(::int32_t v) { Id_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kOtherNameFieldNumber = 4;
  bool has_OtherName() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_OtherName();
  const ::std::string& OtherName() const;
  void set_OtherName(const ::std::string& v);
  void set_OtherName(const char* v);
  ::std::string* mutable_OtherName();
  static const int kNumFieldNumber = 3;
  bool has_Num() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_Num();
  ::int32_t Num() const { return Num_; }
  void set_Num(::int32_t v) { Num_ = v; _has_bits_[0] |= (1u << 2); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t TipsType_;
  ::int32_t Id_;
  ::uint32_t OtherName_;
  ::int32_t Num_;
};

static_assert(sizeof(game::hc::PB_GameTipsHC) == 32, "PB_GameTipsHC sizeof");
static_assert(offsetof(game::hc::PB_GameTipsHC, TipsType_) == 16, "PB_GameTipsHC::TipsType offset");
static_assert(offsetof(game::hc::PB_GameTipsHC, Id_) == 20, "PB_GameTipsHC::Id offset");
static_assert(offsetof(game::hc::PB_GameTipsHC, OtherName_) == 24, "PB_GameTipsHC::OtherName offset");
static_assert(offsetof(game::hc::PB_GameTipsHC, Num_) == 28, "PB_GameTipsHC::Num offset");

// ---- game.hc.PB_GodTempleCreateHC ----
class PB_GodTempleCreateHC {
 public:
  PB_GodTempleCreateHC();
  PB_GodTempleCreateHC(const PB_GodTempleCreateHC& from);
  ~PB_GodTempleCreateHC();
  static const PB_GodTempleCreateHC& default_instance();
  PB_GodTempleCreateHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_GodTempleCreateHC& from);
  void CopyFrom(const PB_GodTempleCreateHC& from);
  void Swap(PB_GodTempleCreateHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int konoffFieldNumber = 1;
  bool has_onoff() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_onoff();
  bool onoff() const { return onoff_; }
  void set_onoff(bool v) { onoff_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kworldidFieldNumber = 2;
  bool has_worldid() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_worldid();
  ::int32_t worldid() const { return worldid_; }
  void set_worldid(::int32_t v) { worldid_ = v; _has_bits_[0] |= (1u << 1); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  bool onoff_;
  ::pb::u8 pad_11_[3];
  ::int32_t worldid_;
};

static_assert(sizeof(game::hc::PB_GodTempleCreateHC) == 24, "PB_GodTempleCreateHC sizeof");
static_assert(offsetof(game::hc::PB_GodTempleCreateHC, onoff_) == 16, "PB_GodTempleCreateHC::onoff offset");
static_assert(offsetof(game::hc::PB_GodTempleCreateHC, worldid_) == 20, "PB_GodTempleCreateHC::worldid offset");

// ---- game.hc.PB_GravityOperateHC ----
class PB_GravityOperateHC {
 public:
  PB_GravityOperateHC();
  PB_GravityOperateHC(const PB_GravityOperateHC& from);
  ~PB_GravityOperateHC();
  static const PB_GravityOperateHC& default_instance();
  PB_GravityOperateHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_GravityOperateHC& from);
  void CopyFrom(const PB_GravityOperateHC& from);
  void Swap(PB_GravityOperateHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kActorIDFieldNumber = 2;
  bool has_ActorID() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_ActorID();
  ::uint64_t ActorID() const { return ActorID_; }
  void set_ActorID(::uint64_t v) { ActorID_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kTypeFieldNumber = 1;
  bool has_Type() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Type();
  ::int32_t Type() const { return Type_; }
  void set_Type(::int32_t v) { Type_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kExtendDataFieldNumber = 3;
  bool has_ExtendData() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_ExtendData();
  ::int32_t ExtendData() const { return ExtendData_; }
  void set_ExtendData(::int32_t v) { ExtendData_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kUinFieldNumber = 4;
  bool has_Uin() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_Uin();
  ::int32_t Uin() const { return Uin_; }
  void set_Uin(::int32_t v) { Uin_ = v; _has_bits_[0] |= (1u << 3); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ActorID_;
  ::int32_t Type_;
  ::int32_t ExtendData_;
  ::int32_t Uin_;
  ::pb::u8 pad_tail_[4];
};

static_assert(sizeof(game::hc::PB_GravityOperateHC) == 40, "PB_GravityOperateHC sizeof");
static_assert(offsetof(game::hc::PB_GravityOperateHC, ActorID_) == 16, "PB_GravityOperateHC::ActorID offset");
static_assert(offsetof(game::hc::PB_GravityOperateHC, Type_) == 24, "PB_GravityOperateHC::Type offset");
static_assert(offsetof(game::hc::PB_GravityOperateHC, ExtendData_) == 28, "PB_GravityOperateHC::ExtendData offset");
static_assert(offsetof(game::hc::PB_GravityOperateHC, Uin_) == 32, "PB_GravityOperateHC::Uin offset");

// ---- game.hc.PB_GunDoReloadHC ----
class PB_GunDoReloadHC {
 public:
  PB_GunDoReloadHC();
  PB_GunDoReloadHC(const PB_GunDoReloadHC& from);
  ~PB_GunDoReloadHC();
  static const PB_GunDoReloadHC& default_instance();
  PB_GunDoReloadHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_GunDoReloadHC& from);
  void CopyFrom(const PB_GunDoReloadHC& from);
  void Swap(PB_GunDoReloadHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kBulletIDFieldNumber = 1;
  bool has_BulletID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_BulletID();
  ::int32_t BulletID() const { return BulletID_; }
  void set_BulletID(::int32_t v) { BulletID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kNumFieldNumber = 2;
  bool has_Num() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Num();
  ::int32_t Num() const { return Num_; }
  void set_Num(::int32_t v) { Num_ = v; _has_bits_[0] |= (1u << 1); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t BulletID_;
  ::int32_t Num_;
};

static_assert(sizeof(game::hc::PB_GunDoReloadHC) == 24, "PB_GunDoReloadHC sizeof");
static_assert(offsetof(game::hc::PB_GunDoReloadHC, BulletID_) == 16, "PB_GunDoReloadHC::BulletID offset");
static_assert(offsetof(game::hc::PB_GunDoReloadHC, Num_) == 20, "PB_GunDoReloadHC::Num offset");

// ---- game.hc.PB_HeartBeatHC ----
class PB_HeartBeatHC {
 public:
  PB_HeartBeatHC();
  PB_HeartBeatHC(const PB_HeartBeatHC& from);
  ~PB_HeartBeatHC();
  static const PB_HeartBeatHC& default_instance();
  PB_HeartBeatHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_HeartBeatHC& from);
  void CopyFrom(const PB_HeartBeatHC& from);
  void Swap(PB_HeartBeatHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kBeatCodeFieldNumber = 1;
  bool has_BeatCode() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_BeatCode();
  ::int32_t BeatCode() const { return BeatCode_; }
  void set_BeatCode(::int32_t v) { BeatCode_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t BeatCode_;
};

static_assert(sizeof(game::hc::PB_HeartBeatHC) == 20, "PB_HeartBeatHC sizeof");
static_assert(offsetof(game::hc::PB_HeartBeatHC, BeatCode_) == 16, "PB_HeartBeatHC::BeatCode offset");

// ---- game.hc.PB_HomeNpcOpenHC ----
class PB_HomeNpcOpenHC {
 public:
  PB_HomeNpcOpenHC();
  PB_HomeNpcOpenHC(const PB_HomeNpcOpenHC& from);
  ~PB_HomeNpcOpenHC();
  static const PB_HomeNpcOpenHC& default_instance();
  PB_HomeNpcOpenHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_HomeNpcOpenHC& from);
  void CopyFrom(const PB_HomeNpcOpenHC& from);
  void Swap(PB_HomeNpcOpenHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kUinFieldNumber = 1;
  bool has_Uin() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Uin();
  ::int32_t Uin() const { return Uin_; }
  void set_Uin(::int32_t v) { Uin_ = v; _has_bits_[0] |= (1u << 0); }
  static const int knpcTypeFieldNumber = 2;
  bool has_npcType() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_npcType();
  ::int32_t npcType() const { return npcType_; }
  void set_npcType(::int32_t v) { npcType_ = v; _has_bits_[0] |= (1u << 1); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t Uin_;
  ::int32_t npcType_;
};

static_assert(sizeof(game::hc::PB_HomeNpcOpenHC) == 24, "PB_HomeNpcOpenHC sizeof");
static_assert(offsetof(game::hc::PB_HomeNpcOpenHC, Uin_) == 16, "PB_HomeNpcOpenHC::Uin offset");
static_assert(offsetof(game::hc::PB_HomeNpcOpenHC, npcType_) == 20, "PB_HomeNpcOpenHC::npcType offset");

// ---- game.hc.PB_HomelandRanchInfoHC ----
class PB_HomelandRanchInfoHC {
 public:
  PB_HomelandRanchInfoHC();
  PB_HomelandRanchInfoHC(const PB_HomelandRanchInfoHC& from);
  ~PB_HomelandRanchInfoHC();
  static const PB_HomelandRanchInfoHC& default_instance();
  PB_HomelandRanchInfoHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_HomelandRanchInfoHC& from);
  void CopyFrom(const PB_HomelandRanchInfoHC& from);
  void Swap(PB_HomelandRanchInfoHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kAnimalsFieldNumber = 2;
  int Animals_size() const { return Animals_.cur; }
  const ::game::hc::PB_OneHomelandRanchAnimal& Animals(int i) const;
  ::game::hc::PB_OneHomelandRanchAnimal* mutable_Animals(int i);
  ::game::hc::PB_OneHomelandRanchAnimal* add_Animals();
  void clear_Animals();
  static const int kfullFieldNumber = 1;
  void clear_full();
  bool full() const { return full_; }
  void set_full(bool v) { full_ = v;  }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::pb::RepeatedPtrField Animals_;
  bool full_;
  ::pb::u8 pad_tail_[3];
};

static_assert(sizeof(game::hc::PB_HomelandRanchInfoHC) == 36, "PB_HomelandRanchInfoHC sizeof");
static_assert(offsetof(game::hc::PB_HomelandRanchInfoHC, Animals_) == 16, "PB_HomelandRanchInfoHC::Animals offset");
static_assert(offsetof(game::hc::PB_HomelandRanchInfoHC, full_) == 32, "PB_HomelandRanchInfoHC::full offset");

// ---- game.hc.PB_HorseFlyStateHC ----
class PB_HorseFlyStateHC {
 public:
  PB_HorseFlyStateHC();
  PB_HorseFlyStateHC(const PB_HorseFlyStateHC& from);
  ~PB_HorseFlyStateHC();
  static const PB_HorseFlyStateHC& default_instance();
  PB_HorseFlyStateHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_HorseFlyStateHC& from);
  void CopyFrom(const PB_HorseFlyStateHC& from);
  void Swap(PB_HorseFlyStateHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int km_fEnergyFieldNumber = 1;
  bool has_m_fEnergy() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_m_fEnergy();
  float m_fEnergy() const { return m_fEnergy_; }
  void set_m_fEnergy(float v) { m_fEnergy_ = v; _has_bits_[0] |= (1u << 0); }
  static const int km_bTiredFieldNumber = 2;
  bool has_m_bTired() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_m_bTired();
  ::int32_t m_bTired() const { return m_bTired_; }
  void set_m_bTired(::int32_t v) { m_bTired_ = v; _has_bits_[0] |= (1u << 1); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  float m_fEnergy_;
  ::int32_t m_bTired_;
};

static_assert(sizeof(game::hc::PB_HorseFlyStateHC) == 24, "PB_HorseFlyStateHC sizeof");
static_assert(offsetof(game::hc::PB_HorseFlyStateHC, m_fEnergy_) == 16, "PB_HorseFlyStateHC::m_fEnergy offset");
static_assert(offsetof(game::hc::PB_HorseFlyStateHC, m_bTired_) == 20, "PB_HorseFlyStateHC::m_bTired offset");

// ---- game.hc.PB_Horse_SkillCDHC ----
class PB_Horse_SkillCDHC {
 public:
  PB_Horse_SkillCDHC();
  PB_Horse_SkillCDHC(const PB_Horse_SkillCDHC& from);
  ~PB_Horse_SkillCDHC();
  static const PB_Horse_SkillCDHC& default_instance();
  PB_Horse_SkillCDHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_Horse_SkillCDHC& from);
  void CopyFrom(const PB_Horse_SkillCDHC& from);
  void Swap(PB_Horse_SkillCDHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kActorIDFieldNumber = 1;
  bool has_ActorID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ActorID();
  ::uint64_t ActorID() const { return ActorID_; }
  void set_ActorID(::uint64_t v) { ActorID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kIndexFieldNumber = 2;
  bool has_Index() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Index();
  ::int32_t Index() const { return Index_; }
  void set_Index(::int32_t v) { Index_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kCDFieldNumber = 3;
  bool has_CD() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_CD();
  float CD() const { return CD_; }
  void set_CD(float v) { CD_ = v; _has_bits_[0] |= (1u << 2); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ActorID_;
  ::int32_t Index_;
  float CD_;
};

static_assert(sizeof(game::hc::PB_Horse_SkillCDHC) == 32, "PB_Horse_SkillCDHC sizeof");
static_assert(offsetof(game::hc::PB_Horse_SkillCDHC, ActorID_) == 16, "PB_Horse_SkillCDHC::ActorID offset");
static_assert(offsetof(game::hc::PB_Horse_SkillCDHC, Index_) == 24, "PB_Horse_SkillCDHC::Index offset");
static_assert(offsetof(game::hc::PB_Horse_SkillCDHC, CD_) == 28, "PB_Horse_SkillCDHC::CD offset");

// ---- game.hc.PB_ImportModelHC ----
class PB_ImportModelHC {
 public:
  PB_ImportModelHC();
  PB_ImportModelHC(const PB_ImportModelHC& from);
  ~PB_ImportModelHC();
  static const PB_ImportModelHC& default_instance();
  PB_ImportModelHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_ImportModelHC& from);
  void CopyFrom(const PB_ImportModelHC& from);
  void Swap(PB_ImportModelHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kmodelsFieldNumber = 1;
  int models_size() const { return models_.cur; }
  const ::game::common::PB_ImportModelData& models(int i) const;
  ::game::common::PB_ImportModelData* mutable_models(int i);
  ::game::common::PB_ImportModelData* add_models();
  void clear_models();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::pb::RepeatedPtrField models_;
};

static_assert(sizeof(game::hc::PB_ImportModelHC) == 32, "PB_ImportModelHC sizeof");
static_assert(offsetof(game::hc::PB_ImportModelHC, models_) == 16, "PB_ImportModelHC::models offset");

// ---- game.hc.PB_InteractMobPackHC ----
class PB_InteractMobPackHC {
 public:
  PB_InteractMobPackHC();
  PB_InteractMobPackHC(const PB_InteractMobPackHC& from);
  ~PB_InteractMobPackHC();
  static const PB_InteractMobPackHC& default_instance();
  PB_InteractMobPackHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_InteractMobPackHC& from);
  void CopyFrom(const PB_InteractMobPackHC& from);
  void Swap(PB_InteractMobPackHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kuiNameFieldNumber = 1;
  void clear_uiName();
  const ::std::string& uiName() const;
  void set_uiName(const ::std::string& v);
  void set_uiName(const char* v);
  ::std::string* mutable_uiName();
  static const int kparamFieldNumber = 2;
  void clear_param();
  const ::std::string& param() const;
  void set_param(const ::std::string& v);
  void set_param(const char* v);
  ::std::string* mutable_param();
  static const int kmobIDFieldNumber = 3;
  void clear_mobID();
  ::int64_t mobID() const { return mobID_; }
  void set_mobID(::int64_t v) { mobID_ = v;  }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t uiName_;
  ::uint32_t param_;
  ::int64_t mobID_;
};

static_assert(sizeof(game::hc::PB_InteractMobPackHC) == 32, "PB_InteractMobPackHC sizeof");
static_assert(offsetof(game::hc::PB_InteractMobPackHC, uiName_) == 16, "PB_InteractMobPackHC::uiName offset");
static_assert(offsetof(game::hc::PB_InteractMobPackHC, param_) == 20, "PB_InteractMobPackHC::param offset");
static_assert(offsetof(game::hc::PB_InteractMobPackHC, mobID_) == 24, "PB_InteractMobPackHC::mobID offset");

// ---- game.hc.PB_InviteJoinRoomHC ----
class PB_InviteJoinRoomHC {
 public:
  PB_InviteJoinRoomHC();
  PB_InviteJoinRoomHC(const PB_InviteJoinRoomHC& from);
  ~PB_InviteJoinRoomHC();
  static const PB_InviteJoinRoomHC& default_instance();
  PB_InviteJoinRoomHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_InviteJoinRoomHC& from);
  void CopyFrom(const PB_InviteJoinRoomHC& from);
  void Swap(PB_InviteJoinRoomHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kRoomStateFieldNumber = 2;
  bool has_RoomState() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_RoomState();
  const ::std::string& RoomState() const;
  void set_RoomState(const ::std::string& v);
  void set_RoomState(const char* v);
  ::std::string* mutable_RoomState();
  static const int kPassWorldFieldNumber = 3;
  bool has_PassWorld() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_PassWorld();
  const ::std::string& PassWorld() const;
  void set_PassWorld(const ::std::string& v);
  void set_PassWorld(const char* v);
  ::std::string* mutable_PassWorld();
  static const int kUinFieldNumber = 1;
  bool has_Uin() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Uin();
  ::int32_t Uin() const { return Uin_; }
  void set_Uin(::int32_t v) { Uin_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t RoomState_;
  ::uint32_t PassWorld_;
  ::int32_t Uin_;
};

static_assert(sizeof(game::hc::PB_InviteJoinRoomHC) == 28, "PB_InviteJoinRoomHC sizeof");
static_assert(offsetof(game::hc::PB_InviteJoinRoomHC, RoomState_) == 16, "PB_InviteJoinRoomHC::RoomState offset");
static_assert(offsetof(game::hc::PB_InviteJoinRoomHC, PassWorld_) == 20, "PB_InviteJoinRoomHC::PassWorld offset");
static_assert(offsetof(game::hc::PB_InviteJoinRoomHC, Uin_) == 24, "PB_InviteJoinRoomHC::Uin offset");

// ---- game.hc.PB_ItemSkillUseHC ----
class PB_ItemSkillUseHC {
 public:
  PB_ItemSkillUseHC();
  PB_ItemSkillUseHC(const PB_ItemSkillUseHC& from);
  ~PB_ItemSkillUseHC();
  static const PB_ItemSkillUseHC& default_instance();
  PB_ItemSkillUseHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_ItemSkillUseHC& from);
  void CopyFrom(const PB_ItemSkillUseHC& from);
  void Swap(PB_ItemSkillUseHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kObjIDFieldNumber = 1;
  bool has_ObjID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ObjID();
  ::uint64_t ObjID() const { return ObjID_; }
  void set_ObjID(::uint64_t v) { ObjID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kitemidFieldNumber = 2;
  bool has_itemid() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_itemid();
  ::int32_t itemid() const { return itemid_; }
  void set_itemid(::int32_t v) { itemid_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kstatusFieldNumber = 3;
  bool has_status() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_status();
  ::int32_t status() const { return status_; }
  void set_status(::int32_t v) { status_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kskillidFieldNumber = 4;
  bool has_skillid() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_skillid();
  ::int32_t skillid() const { return skillid_; }
  void set_skillid(::int32_t v) { skillid_ = v; _has_bits_[0] |= (1u << 3); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ObjID_;
  ::int32_t itemid_;
  ::int32_t status_;
  ::int32_t skillid_;
  ::pb::u8 pad_tail_[4];
};

static_assert(sizeof(game::hc::PB_ItemSkillUseHC) == 40, "PB_ItemSkillUseHC sizeof");
static_assert(offsetof(game::hc::PB_ItemSkillUseHC, ObjID_) == 16, "PB_ItemSkillUseHC::ObjID offset");
static_assert(offsetof(game::hc::PB_ItemSkillUseHC, itemid_) == 24, "PB_ItemSkillUseHC::itemid offset");
static_assert(offsetof(game::hc::PB_ItemSkillUseHC, status_) == 28, "PB_ItemSkillUseHC::status offset");
static_assert(offsetof(game::hc::PB_ItemSkillUseHC, skillid_) == 32, "PB_ItemSkillUseHC::skillid offset");

// ---- game.hc.PB_ItemUseHC ----
class PB_ItemUseHC {
 public:
  PB_ItemUseHC();
  PB_ItemUseHC(const PB_ItemUseHC& from);
  ~PB_ItemUseHC();
  static const PB_ItemUseHC& default_instance();
  PB_ItemUseHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_ItemUseHC& from);
  void CopyFrom(const PB_ItemUseHC& from);
  void Swap(PB_ItemUseHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kObjIDFieldNumber = 1;
  bool has_ObjID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ObjID();
  ::uint64_t ObjID() const { return ObjID_; }
  void set_ObjID(::uint64_t v) { ObjID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kitemidFieldNumber = 2;
  bool has_itemid() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_itemid();
  ::int32_t itemid() const { return itemid_; }
  void set_itemid(::int32_t v) { itemid_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kstatusFieldNumber = 3;
  bool has_status() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_status();
  ::int32_t status() const { return status_; }
  void set_status(::int32_t v) { status_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kshiftFieldNumber = 4;
  bool has_shift() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_shift();
  ::int32_t shift() const { return shift_; }
  void set_shift(::int32_t v) { shift_ = v; _has_bits_[0] |= (1u << 3); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ObjID_;
  ::int32_t itemid_;
  ::int32_t status_;
  ::int32_t shift_;
  ::pb::u8 pad_tail_[4];
};

static_assert(sizeof(game::hc::PB_ItemUseHC) == 40, "PB_ItemUseHC sizeof");
static_assert(offsetof(game::hc::PB_ItemUseHC, ObjID_) == 16, "PB_ItemUseHC::ObjID offset");
static_assert(offsetof(game::hc::PB_ItemUseHC, itemid_) == 24, "PB_ItemUseHC::itemid offset");
static_assert(offsetof(game::hc::PB_ItemUseHC, status_) == 28, "PB_ItemUseHC::status offset");
static_assert(offsetof(game::hc::PB_ItemUseHC, shift_) == 32, "PB_ItemUseHC::shift offset");

// ---- game.hc.PB_JruisdicTionHC ----
class PB_JruisdicTionHC {
 public:
  PB_JruisdicTionHC();
  PB_JruisdicTionHC(const PB_JruisdicTionHC& from);
  ~PB_JruisdicTionHC();
  static const PB_JruisdicTionHC& default_instance();
  PB_JruisdicTionHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_JruisdicTionHC& from);
  void CopyFrom(const PB_JruisdicTionHC& from);
  void Swap(PB_JruisdicTionHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kRetFieldNumber = 1;
  bool has_Ret() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Ret();
  ::int32_t Ret() const { return Ret_; }
  void set_Ret(::int32_t v) { Ret_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t Ret_;
};

static_assert(sizeof(game::hc::PB_JruisdicTionHC) == 20, "PB_JruisdicTionHC sizeof");
static_assert(offsetof(game::hc::PB_JruisdicTionHC, Ret_) == 16, "PB_JruisdicTionHC::Ret offset");

// ---- game.hc.PB_LastPingHC ----
class PB_LastPingHC {
 public:
  PB_LastPingHC();
  PB_LastPingHC(const PB_LastPingHC& from);
  ~PB_LastPingHC();
  static const PB_LastPingHC& default_instance();
  PB_LastPingHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_LastPingHC& from);
  void CopyFrom(const PB_LastPingHC& from);
  void Swap(PB_LastPingHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kMPLastPingOneFieldNumber = 1;
  int MPLastPingOne_size() const { return MPLastPingOne_.cur; }
  ::int32_t MPLastPingOne(int i) const;
  void set_MPLastPingOne(int i, ::int32_t v);
  void add_MPLastPingOne(::int32_t v);
  void clear_MPLastPingOne();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::pb::RepeatedField MPLastPingOne_;
};

static_assert(sizeof(game::hc::PB_LastPingHC) == 28, "PB_LastPingHC sizeof");
static_assert(offsetof(game::hc::PB_LastPingHC, MPLastPingOne_) == 16, "PB_LastPingHC::MPLastPingOne offset");

// ---- game.hc.PB_LeaveRoomInfoHC ----
class PB_LeaveRoomInfoHC {
 public:
  PB_LeaveRoomInfoHC();
  PB_LeaveRoomInfoHC(const PB_LeaveRoomInfoHC& from);
  ~PB_LeaveRoomInfoHC();
  static const PB_LeaveRoomInfoHC& default_instance();
  PB_LeaveRoomInfoHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_LeaveRoomInfoHC& from);
  void CopyFrom(const PB_LeaveRoomInfoHC& from);
  void Swap(PB_LeaveRoomInfoHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kCauseFieldNumber = 1;
  bool has_Cause() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Cause();
  ::int32_t Cause() const { return Cause_; }
  void set_Cause(::int32_t v) { Cause_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kKickerTypeFieldNumber = 2;
  bool has_KickerType() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_KickerType();
  ::int32_t KickerType() const { return KickerType_; }
  void set_KickerType(::int32_t v) { KickerType_ = v; _has_bits_[0] |= (1u << 1); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t Cause_;
  ::int32_t KickerType_;
};

static_assert(sizeof(game::hc::PB_LeaveRoomInfoHC) == 24, "PB_LeaveRoomInfoHC sizeof");
static_assert(offsetof(game::hc::PB_LeaveRoomInfoHC, Cause_) == 16, "PB_LeaveRoomInfoHC::Cause offset");
static_assert(offsetof(game::hc::PB_LeaveRoomInfoHC, KickerType_) == 20, "PB_LeaveRoomInfoHC::KickerType offset");

// ---- game.hc.PB_LightningHC ----
class PB_LightningHC {
 public:
  PB_LightningHC();
  PB_LightningHC(const PB_LightningHC& from);
  ~PB_LightningHC();
  static const PB_LightningHC& default_instance();
  PB_LightningHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_LightningHC& from);
  void CopyFrom(const PB_LightningHC& from);
  void Swap(PB_LightningHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int ktargetposFieldNumber = 1;
  void clear_targetpos();
  const ::game::common::PB_Vector3& targetpos() const;
  ::game::common::PB_Vector3* mutable_targetpos();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t targetpos_;
};

static_assert(sizeof(game::hc::PB_LightningHC) == 20, "PB_LightningHC sizeof");
static_assert(offsetof(game::hc::PB_LightningHC, targetpos_) == 16, "PB_LightningHC::targetpos offset");

// ---- game.hc.PB_MeasureDistanceHC ----
class PB_MeasureDistanceHC {
 public:
  PB_MeasureDistanceHC();
  PB_MeasureDistanceHC(const PB_MeasureDistanceHC& from);
  ~PB_MeasureDistanceHC();
  static const PB_MeasureDistanceHC& default_instance();
  PB_MeasureDistanceHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_MeasureDistanceHC& from);
  void CopyFrom(const PB_MeasureDistanceHC& from);
  void Swap(PB_MeasureDistanceHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kUinFieldNumber = 1;
  bool has_Uin() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Uin();
  ::int32_t Uin() const { return Uin_; }
  void set_Uin(::int32_t v) { Uin_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kMapIDFieldNumber = 2;
  bool has_MapID() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_MapID();
  ::int32_t MapID() const { return MapID_; }
  void set_MapID(::int32_t v) { MapID_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kblockposFieldNumber = 3;
  bool has_blockpos() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_blockpos();
  const ::game::common::PB_Vector3& blockpos() const;
  ::game::common::PB_Vector3* mutable_blockpos();
  static const int kfindposFieldNumber = 4;
  int findpos_size() const { return findpos_.cur; }
  const ::game::common::PB_Vector3& findpos(int i) const;
  ::game::common::PB_Vector3* mutable_findpos(int i);
  ::game::common::PB_Vector3* add_findpos();
  void clear_findpos();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t Uin_;
  ::int32_t MapID_;
  ::uint32_t blockpos_;
  ::pb::RepeatedPtrField findpos_;
};

static_assert(sizeof(game::hc::PB_MeasureDistanceHC) == 44, "PB_MeasureDistanceHC sizeof");
static_assert(offsetof(game::hc::PB_MeasureDistanceHC, Uin_) == 16, "PB_MeasureDistanceHC::Uin offset");
static_assert(offsetof(game::hc::PB_MeasureDistanceHC, MapID_) == 20, "PB_MeasureDistanceHC::MapID offset");
static_assert(offsetof(game::hc::PB_MeasureDistanceHC, blockpos_) == 24, "PB_MeasureDistanceHC::blockpos offset");
static_assert(offsetof(game::hc::PB_MeasureDistanceHC, findpos_) == 28, "PB_MeasureDistanceHC::findpos offset");

// ---- game.hc.PB_MechaMotionHC ----
class PB_MechaMotionHC {
 public:
  PB_MechaMotionHC();
  PB_MechaMotionHC(const PB_MechaMotionHC& from);
  ~PB_MechaMotionHC();
  static const PB_MechaMotionHC& default_instance();
  PB_MechaMotionHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_MechaMotionHC& from);
  void CopyFrom(const PB_MechaMotionHC& from);
  void Swap(PB_MechaMotionHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kObjIdFieldNumber = 1;
  bool has_ObjId() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ObjId();
  ::uint64_t ObjId() const { return ObjId_; }
  void set_ObjId(::uint64_t v) { ObjId_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kMotionTypeFieldNumber = 2;
  bool has_MotionType() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_MotionType();
  ::int32_t MotionType() const { return MotionType_; }
  void set_MotionType(::int32_t v) { MotionType_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kMotionParamFieldNumber = 3;
  bool has_MotionParam() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_MotionParam();
  float MotionParam() const { return MotionParam_; }
  void set_MotionParam(float v) { MotionParam_ = v; _has_bits_[0] |= (1u << 2); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ObjId_;
  ::int32_t MotionType_;
  float MotionParam_;
};

static_assert(sizeof(game::hc::PB_MechaMotionHC) == 32, "PB_MechaMotionHC sizeof");
static_assert(offsetof(game::hc::PB_MechaMotionHC, ObjId_) == 16, "PB_MechaMotionHC::ObjId offset");
static_assert(offsetof(game::hc::PB_MechaMotionHC, MotionType_) == 24, "PB_MechaMotionHC::MotionType offset");
static_assert(offsetof(game::hc::PB_MechaMotionHC, MotionParam_) == 28, "PB_MechaMotionHC::MotionParam offset");

// ---- game.hc.PB_MobBodyChangeHC ----
class PB_MobBodyChangeHC {
 public:
  PB_MobBodyChangeHC();
  PB_MobBodyChangeHC(const PB_MobBodyChangeHC& from);
  ~PB_MobBodyChangeHC();
  static const PB_MobBodyChangeHC& default_instance();
  PB_MobBodyChangeHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_MobBodyChangeHC& from);
  void CopyFrom(const PB_MobBodyChangeHC& from);
  void Swap(PB_MobBodyChangeHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kObjIdFieldNumber = 1;
  bool has_ObjId() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ObjId();
  ::uint64_t ObjId() const { return ObjId_; }
  void set_ObjId(::uint64_t v) { ObjId_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kBodyColorFieldNumber = 2;
  bool has_BodyColor() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_BodyColor();
  ::int32_t BodyColor() const { return BodyColor_; }
  void set_BodyColor(::int32_t v) { BodyColor_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kShearedFieldNumber = 3;
  bool has_Sheared() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_Sheared();
  ::int32_t Sheared() const { return Sheared_; }
  void set_Sheared(::int32_t v) { Sheared_ = v; _has_bits_[0] |= (1u << 2); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ObjId_;
  ::int32_t BodyColor_;
  ::int32_t Sheared_;
};

static_assert(sizeof(game::hc::PB_MobBodyChangeHC) == 32, "PB_MobBodyChangeHC sizeof");
static_assert(offsetof(game::hc::PB_MobBodyChangeHC, ObjId_) == 16, "PB_MobBodyChangeHC::ObjId offset");
static_assert(offsetof(game::hc::PB_MobBodyChangeHC, BodyColor_) == 24, "PB_MobBodyChangeHC::BodyColor offset");
static_assert(offsetof(game::hc::PB_MobBodyChangeHC, Sheared_) == 28, "PB_MobBodyChangeHC::Sheared offset");

// ---- game.hc.PB_MsgErrorHC ----
class PB_MsgErrorHC {
 public:
  PB_MsgErrorHC();
  PB_MsgErrorHC(const PB_MsgErrorHC& from);
  ~PB_MsgErrorHC();
  static const PB_MsgErrorHC& default_instance();
  PB_MsgErrorHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_MsgErrorHC& from);
  void CopyFrom(const PB_MsgErrorHC& from);
  void Swap(PB_MsgErrorHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kErrCodeFieldNumber = 1;
  bool has_ErrCode() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ErrCode();
  ::int32_t ErrCode() const { return ErrCode_; }
  void set_ErrCode(::int32_t v) { ErrCode_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t ErrCode_;
};

static_assert(sizeof(game::hc::PB_MsgErrorHC) == 20, "PB_MsgErrorHC sizeof");
static_assert(offsetof(game::hc::PB_MsgErrorHC, ErrCode_) == 16, "PB_MsgErrorHC::ErrCode offset");

// ---- game.hc.PB_NeedContainerPasswordHC ----
class PB_NeedContainerPasswordHC {
 public:
  PB_NeedContainerPasswordHC();
  PB_NeedContainerPasswordHC(const PB_NeedContainerPasswordHC& from);
  ~PB_NeedContainerPasswordHC();
  static const PB_NeedContainerPasswordHC& default_instance();
  PB_NeedContainerPasswordHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_NeedContainerPasswordHC& from);
  void CopyFrom(const PB_NeedContainerPasswordHC& from);
  void Swap(PB_NeedContainerPasswordHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kPosFieldNumber = 1;
  bool has_Pos() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Pos();
  const ::game::common::PB_Vector3& Pos() const;
  ::game::common::PB_Vector3* mutable_Pos();
  static const int kVehicleObjIDFieldNumber = 3;
  bool has_VehicleObjID() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_VehicleObjID();
  ::uint64_t VehicleObjID() const { return VehicleObjID_; }
  void set_VehicleObjID(::uint64_t v) { VehicleObjID_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kstateFieldNumber = 2;
  bool has_state() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_state();
  ::int32_t state() const { return state_; }
  void set_state(::int32_t v) { state_ = v; _has_bits_[0] |= (1u << 1); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t Pos_;
  ::pb::u8 pad_14_[4];
  ::uint64_t VehicleObjID_;
  ::int32_t state_;
  ::pb::u8 pad_tail_[4];
};

static_assert(sizeof(game::hc::PB_NeedContainerPasswordHC) == 40, "PB_NeedContainerPasswordHC sizeof");
static_assert(offsetof(game::hc::PB_NeedContainerPasswordHC, Pos_) == 16, "PB_NeedContainerPasswordHC::Pos offset");
static_assert(offsetof(game::hc::PB_NeedContainerPasswordHC, VehicleObjID_) == 24, "PB_NeedContainerPasswordHC::VehicleObjID offset");
static_assert(offsetof(game::hc::PB_NeedContainerPasswordHC, state_) == 32, "PB_NeedContainerPasswordHC::state offset");

// ---- game.hc.PB_NotifiyActorModelHC ----
class PB_NotifiyActorModelHC {
 public:
  PB_NotifiyActorModelHC();
  PB_NotifiyActorModelHC(const PB_NotifiyActorModelHC& from);
  ~PB_NotifiyActorModelHC();
  static const PB_NotifiyActorModelHC& default_instance();
  PB_NotifiyActorModelHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_NotifiyActorModelHC& from);
  void CopyFrom(const PB_NotifiyActorModelHC& from);
  void Swap(PB_NotifiyActorModelHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kmodelIDFieldNumber = 1;
  int modelID_size() const { return modelID_.cur; }
  const ::std::string& modelID(int i) const;
  ::std::string* mutable_modelID(int i);
  ::std::string* add_modelID();
  void add_modelID(const ::std::string& v);
  void clear_modelID();
  static const int kmodelDataFieldNumber = 2;
  int modelData_size() const { return modelData_.cur; }
  const ::std::string& modelData(int i) const;
  ::std::string* mutable_modelData(int i);
  ::std::string* add_modelData();
  void add_modelData(const ::std::string& v);
  void clear_modelData();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::pb::RepeatedPtrField modelID_;
  ::pb::RepeatedPtrField modelData_;
};

static_assert(sizeof(game::hc::PB_NotifiyActorModelHC) == 48, "PB_NotifiyActorModelHC sizeof");
static_assert(offsetof(game::hc::PB_NotifiyActorModelHC, modelID_) == 16, "PB_NotifiyActorModelHC::modelID offset");
static_assert(offsetof(game::hc::PB_NotifiyActorModelHC, modelData_) == 32, "PB_NotifiyActorModelHC::modelData offset");

// ---- game.hc.PB_NotifyNpcShopBuySkuHC ----
class PB_NotifyNpcShopBuySkuHC {
 public:
  PB_NotifyNpcShopBuySkuHC();
  PB_NotifyNpcShopBuySkuHC(const PB_NotifyNpcShopBuySkuHC& from);
  ~PB_NotifyNpcShopBuySkuHC();
  static const PB_NotifyNpcShopBuySkuHC& default_instance();
  PB_NotifyNpcShopBuySkuHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_NotifyNpcShopBuySkuHC& from);
  void CopyFrom(const PB_NotifyNpcShopBuySkuHC& from);
  void Swap(PB_NotifyNpcShopBuySkuHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kRetFieldNumber = 1;
  bool has_Ret() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Ret();
  ::int32_t Ret() const { return Ret_; }
  void set_Ret(::int32_t v) { Ret_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kShopIDFieldNumber = 2;
  bool has_ShopID() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_ShopID();
  ::int32_t ShopID() const { return ShopID_; }
  void set_ShopID(::int32_t v) { ShopID_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kSkuIDFieldNumber = 3;
  bool has_SkuID() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_SkuID();
  ::int32_t SkuID() const { return SkuID_; }
  void set_SkuID(::int32_t v) { SkuID_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kLeftNumFieldNumber = 4;
  bool has_LeftNum() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_LeftNum();
  ::int32_t LeftNum() const { return LeftNum_; }
  void set_LeftNum(::int32_t v) { LeftNum_ = v; _has_bits_[0] |= (1u << 3); }
  static const int kEndTimeFieldNumber = 5;
  bool has_EndTime() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_EndTime();
  ::int32_t EndTime() const { return EndTime_; }
  void set_EndTime(::int32_t v) { EndTime_ = v; _has_bits_[0] |= (1u << 4); }
  static const int kUinFieldNumber = 6;
  bool has_Uin() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_Uin();
  ::int32_t Uin() const { return Uin_; }
  void set_Uin(::int32_t v) { Uin_ = v; _has_bits_[0] |= (1u << 5); }
  static const int kBuyCountFieldNumber = 7;
  bool has_BuyCount() const { return (_has_bits_[0] & (1u << 6)) != 0; }
  void clear_BuyCount();
  ::int32_t BuyCount() const { return BuyCount_; }
  void set_BuyCount(::int32_t v) { BuyCount_ = v; _has_bits_[0] |= (1u << 6); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t Ret_;
  ::int32_t ShopID_;
  ::int32_t SkuID_;
  ::int32_t LeftNum_;
  ::int32_t EndTime_;
  ::int32_t Uin_;
  ::int32_t BuyCount_;
};

static_assert(sizeof(game::hc::PB_NotifyNpcShopBuySkuHC) == 44, "PB_NotifyNpcShopBuySkuHC sizeof");
static_assert(offsetof(game::hc::PB_NotifyNpcShopBuySkuHC, Ret_) == 16, "PB_NotifyNpcShopBuySkuHC::Ret offset");
static_assert(offsetof(game::hc::PB_NotifyNpcShopBuySkuHC, ShopID_) == 20, "PB_NotifyNpcShopBuySkuHC::ShopID offset");
static_assert(offsetof(game::hc::PB_NotifyNpcShopBuySkuHC, SkuID_) == 24, "PB_NotifyNpcShopBuySkuHC::SkuID offset");
static_assert(offsetof(game::hc::PB_NotifyNpcShopBuySkuHC, LeftNum_) == 28, "PB_NotifyNpcShopBuySkuHC::LeftNum offset");
static_assert(offsetof(game::hc::PB_NotifyNpcShopBuySkuHC, EndTime_) == 32, "PB_NotifyNpcShopBuySkuHC::EndTime offset");
static_assert(offsetof(game::hc::PB_NotifyNpcShopBuySkuHC, Uin_) == 36, "PB_NotifyNpcShopBuySkuHC::Uin offset");
static_assert(offsetof(game::hc::PB_NotifyNpcShopBuySkuHC, BuyCount_) == 40, "PB_NotifyNpcShopBuySkuHC::BuyCount offset");

// ---- game.hc.PB_OneCustomActorModelDataHC ----
class PB_OneCustomActorModelDataHC {
 public:
  PB_OneCustomActorModelDataHC();
  PB_OneCustomActorModelDataHC(const PB_OneCustomActorModelDataHC& from);
  ~PB_OneCustomActorModelDataHC();
  static const PB_OneCustomActorModelDataHC& default_instance();
  PB_OneCustomActorModelDataHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_OneCustomActorModelDataHC& from);
  void CopyFrom(const PB_OneCustomActorModelDataHC& from);
  void Swap(PB_OneCustomActorModelDataHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kBoneModelsFieldNumber = 1;
  int BoneModels_size() const { return BoneModels_.cur; }
  const ::game::common::PB_ActorOneBoneModelData& BoneModels(int i) const;
  ::game::common::PB_ActorOneBoneModelData* mutable_BoneModels(int i);
  ::game::common::PB_ActorOneBoneModelData* add_BoneModels();
  void clear_BoneModels();
  static const int kModelMarkFieldNumber = 2;
  bool has_ModelMark() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ModelMark();
  const ::std::string& ModelMark() const;
  void set_ModelMark(const ::std::string& v);
  void set_ModelMark(const char* v);
  ::std::string* mutable_ModelMark();
  static const int kModelNameFieldNumber = 4;
  bool has_ModelName() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_ModelName();
  const ::std::string& ModelName() const;
  void set_ModelName(const ::std::string& v);
  void set_ModelName(const char* v);
  ::std::string* mutable_ModelName();
  static const int kTypeFieldNumber = 3;
  bool has_Type() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Type();
  ::int32_t Type() const { return Type_; }
  void set_Type(::int32_t v) { Type_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kSkinDisplayFieldNumber = 5;
  bool has_SkinDisplay() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_SkinDisplay();
  bool SkinDisplay() const { return SkinDisplay_; }
  void set_SkinDisplay(bool v) { SkinDisplay_ = v; _has_bits_[0] |= (1u << 3); }
  static const int kAuthUinFieldNumber = 6;
  bool has_AuthUin() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_AuthUin();
  ::int32_t AuthUin() const { return AuthUin_; }
  void set_AuthUin(::int32_t v) { AuthUin_ = v; _has_bits_[0] |= (1u << 4); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::pb::RepeatedPtrField BoneModels_;
  ::uint32_t ModelMark_;
  ::uint32_t ModelName_;
  ::int32_t Type_;
  bool SkinDisplay_;
  ::pb::u8 pad_2d_[3];
  ::int32_t AuthUin_;
};

static_assert(sizeof(game::hc::PB_OneCustomActorModelDataHC) == 52, "PB_OneCustomActorModelDataHC sizeof");
static_assert(offsetof(game::hc::PB_OneCustomActorModelDataHC, BoneModels_) == 16, "PB_OneCustomActorModelDataHC::BoneModels offset");
static_assert(offsetof(game::hc::PB_OneCustomActorModelDataHC, ModelMark_) == 32, "PB_OneCustomActorModelDataHC::ModelMark offset");
static_assert(offsetof(game::hc::PB_OneCustomActorModelDataHC, ModelName_) == 36, "PB_OneCustomActorModelDataHC::ModelName offset");
static_assert(offsetof(game::hc::PB_OneCustomActorModelDataHC, Type_) == 40, "PB_OneCustomActorModelDataHC::Type offset");
static_assert(offsetof(game::hc::PB_OneCustomActorModelDataHC, SkinDisplay_) == 44, "PB_OneCustomActorModelDataHC::SkinDisplay offset");
static_assert(offsetof(game::hc::PB_OneCustomActorModelDataHC, AuthUin_) == 48, "PB_OneCustomActorModelDataHC::AuthUin offset");

// ---- game.hc.PB_OneHomelandRanchAnimal ----
class PB_OneHomelandRanchAnimal {
 public:
  PB_OneHomelandRanchAnimal();
  PB_OneHomelandRanchAnimal(const PB_OneHomelandRanchAnimal& from);
  ~PB_OneHomelandRanchAnimal();
  static const PB_OneHomelandRanchAnimal& default_instance();
  PB_OneHomelandRanchAnimal* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_OneHomelandRanchAnimal& from);
  void CopyFrom(const PB_OneHomelandRanchAnimal& from);
  void Swap(PB_OneHomelandRanchAnimal* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kSeedIDFieldNumber = 1;
  bool has_SeedID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_SeedID();
  ::int32_t SeedID() const { return SeedID_; }
  void set_SeedID(::int32_t v) { SeedID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kGrowthTimeFieldNumber = 2;
  bool has_GrowthTime() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_GrowthTime();
  ::int32_t GrowthTime() const { return GrowthTime_; }
  void set_GrowthTime(::int32_t v) { GrowthTime_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kFeedTimeFieldNumber = 3;
  bool has_FeedTime() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_FeedTime();
  ::int32_t FeedTime() const { return FeedTime_; }
  void set_FeedTime(::int32_t v) { FeedTime_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kHungerTimeFieldNumber = 4;
  bool has_HungerTime() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_HungerTime();
  ::int32_t HungerTime() const { return HungerTime_; }
  void set_HungerTime(::int32_t v) { HungerTime_ = v; _has_bits_[0] |= (1u << 3); }
  static const int kStageFieldNumber = 5;
  bool has_Stage() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_Stage();
  ::int32_t Stage() const { return Stage_; }
  void set_Stage(::int32_t v) { Stage_ = v; _has_bits_[0] |= (1u << 4); }
  static const int kHungerFlagFieldNumber = 6;
  bool has_HungerFlag() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_HungerFlag();
  bool HungerFlag() const { return HungerFlag_; }
  void set_HungerFlag(bool v) { HungerFlag_ = v; _has_bits_[0] |= (1u << 5); }
  static const int kServeridFieldNumber = 7;
  bool has_Serverid() const { return (_has_bits_[0] & (1u << 6)) != 0; }
  void clear_Serverid();
  const ::std::string& Serverid() const;
  void set_Serverid(const ::std::string& v);
  void set_Serverid(const char* v);
  ::std::string* mutable_Serverid();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t SeedID_;
  ::int32_t GrowthTime_;
  ::int32_t FeedTime_;
  ::int32_t HungerTime_;
  ::int32_t Stage_;
  bool HungerFlag_;
  ::pb::u8 pad_25_[3];
  ::uint32_t Serverid_;
};

static_assert(sizeof(game::hc::PB_OneHomelandRanchAnimal) == 44, "PB_OneHomelandRanchAnimal sizeof");
static_assert(offsetof(game::hc::PB_OneHomelandRanchAnimal, SeedID_) == 16, "PB_OneHomelandRanchAnimal::SeedID offset");
static_assert(offsetof(game::hc::PB_OneHomelandRanchAnimal, GrowthTime_) == 20, "PB_OneHomelandRanchAnimal::GrowthTime offset");
static_assert(offsetof(game::hc::PB_OneHomelandRanchAnimal, FeedTime_) == 24, "PB_OneHomelandRanchAnimal::FeedTime offset");
static_assert(offsetof(game::hc::PB_OneHomelandRanchAnimal, HungerTime_) == 28, "PB_OneHomelandRanchAnimal::HungerTime offset");
static_assert(offsetof(game::hc::PB_OneHomelandRanchAnimal, Stage_) == 32, "PB_OneHomelandRanchAnimal::Stage offset");
static_assert(offsetof(game::hc::PB_OneHomelandRanchAnimal, HungerFlag_) == 36, "PB_OneHomelandRanchAnimal::HungerFlag offset");
static_assert(offsetof(game::hc::PB_OneHomelandRanchAnimal, Serverid_) == 40, "PB_OneHomelandRanchAnimal::Serverid offset");

// ---- game.hc.PB_OnePackingCMDataHC ----
class PB_OnePackingCMDataHC {
 public:
  PB_OnePackingCMDataHC();
  PB_OnePackingCMDataHC(const PB_OnePackingCMDataHC& from);
  ~PB_OnePackingCMDataHC();
  static const PB_OnePackingCMDataHC& default_instance();
  PB_OnePackingCMDataHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_OnePackingCMDataHC& from);
  void CopyFrom(const PB_OnePackingCMDataHC& from);
  void Swap(PB_OnePackingCMDataHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kPackingPosFieldNumber = 1;
  bool has_PackingPos() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_PackingPos();
  const ::game::common::PB_Vector3& PackingPos() const;
  ::game::common::PB_Vector3* mutable_PackingPos();
  static const int kQuatFieldNumber = 2;
  bool has_Quat() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Quat();
  const ::game::common::PB_Quaternion& Quat() const;
  ::game::common::PB_Quaternion* mutable_Quat();
  static const int kNameFieldNumber = 3;
  bool has_Name() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_Name();
  const ::std::string& Name() const;
  void set_Name(const ::std::string& v);
  void set_Name(const char* v);
  ::std::string* mutable_Name();
  static const int kModelFieldNumber = 4;
  bool has_Model() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_Model();
  const ::std::string& Model() const;
  void set_Model(const ::std::string& v);
  void set_Model(const char* v);
  ::std::string* mutable_Model();
  static const int kDirFieldNumber = 5;
  bool has_Dir() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_Dir();
  ::int32_t Dir() const { return Dir_; }
  void set_Dir(::int32_t v) { Dir_ = v; _has_bits_[0] |= (1u << 4); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t PackingPos_;
  ::uint32_t Quat_;
  ::uint32_t Name_;
  ::uint32_t Model_;
  ::int32_t Dir_;
};

static_assert(sizeof(game::hc::PB_OnePackingCMDataHC) == 36, "PB_OnePackingCMDataHC sizeof");
static_assert(offsetof(game::hc::PB_OnePackingCMDataHC, PackingPos_) == 16, "PB_OnePackingCMDataHC::PackingPos offset");
static_assert(offsetof(game::hc::PB_OnePackingCMDataHC, Quat_) == 20, "PB_OnePackingCMDataHC::Quat offset");
static_assert(offsetof(game::hc::PB_OnePackingCMDataHC, Name_) == 24, "PB_OnePackingCMDataHC::Name offset");
static_assert(offsetof(game::hc::PB_OnePackingCMDataHC, Model_) == 28, "PB_OnePackingCMDataHC::Model offset");
static_assert(offsetof(game::hc::PB_OnePackingCMDataHC, Dir_) == 32, "PB_OnePackingCMDataHC::Dir offset");

// ---- game.hc.PB_OnePackingFCMDataHC ----
class PB_OnePackingFCMDataHC {
 public:
  PB_OnePackingFCMDataHC();
  PB_OnePackingFCMDataHC(const PB_OnePackingFCMDataHC& from);
  ~PB_OnePackingFCMDataHC();
  static const PB_OnePackingFCMDataHC& default_instance();
  PB_OnePackingFCMDataHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_OnePackingFCMDataHC& from);
  void CopyFrom(const PB_OnePackingFCMDataHC& from);
  void Swap(PB_OnePackingFCMDataHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kNameFieldNumber = 1;
  bool has_Name() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Name();
  const ::std::string& Name() const;
  void set_Name(const ::std::string& v);
  void set_Name(const char* v);
  ::std::string* mutable_Name();
  static const int kDescFieldNumber = 2;
  bool has_Desc() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Desc();
  const ::std::string& Desc() const;
  void set_Desc(const ::std::string& v);
  void set_Desc(const char* v);
  ::std::string* mutable_Desc();
  static const int kSKeyFieldNumber = 3;
  bool has_SKey() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_SKey();
  const ::std::string& SKey() const;
  void set_SKey(const ::std::string& v);
  void set_SKey(const char* v);
  ::std::string* mutable_SKey();
  static const int kPackingCMsFieldNumber = 4;
  int PackingCMs_size() const { return PackingCMs_.cur; }
  const ::game::hc::PB_OnePackingCMDataHC& PackingCMs(int i) const;
  ::game::hc::PB_OnePackingCMDataHC* mutable_PackingCMs(int i);
  ::game::hc::PB_OnePackingCMDataHC* add_PackingCMs();
  void clear_PackingCMs();
  static const int kMinPosFieldNumber = 6;
  bool has_MinPos() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_MinPos();
  const ::game::common::PB_Vector3& MinPos() const;
  ::game::common::PB_Vector3* mutable_MinPos();
  static const int kDirFieldNumber = 5;
  bool has_Dir() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_Dir();
  ::int32_t Dir() const { return Dir_; }
  void set_Dir(::int32_t v) { Dir_ = v; _has_bits_[0] |= (1u << 3); }
  static const int kAuthUinFieldNumber = 8;
  bool has_AuthUin() const { return (_has_bits_[0] & (1u << 6)) != 0; }
  void clear_AuthUin();
  ::int32_t AuthUin() const { return AuthUin_; }
  void set_AuthUin(::int32_t v) { AuthUin_ = v; _has_bits_[0] |= (1u << 6); }
  static const int kMaxPosFieldNumber = 7;
  bool has_MaxPos() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_MaxPos();
  const ::game::common::PB_Vector3& MaxPos() const;
  ::game::common::PB_Vector3* mutable_MaxPos();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t Name_;
  ::uint32_t Desc_;
  ::uint32_t SKey_;
  ::pb::RepeatedPtrField PackingCMs_;
  ::uint32_t MinPos_;
  ::int32_t Dir_;
  ::int32_t AuthUin_;
  ::uint32_t MaxPos_;
};

static_assert(sizeof(game::hc::PB_OnePackingFCMDataHC) == 60, "PB_OnePackingFCMDataHC sizeof");
static_assert(offsetof(game::hc::PB_OnePackingFCMDataHC, Name_) == 16, "PB_OnePackingFCMDataHC::Name offset");
static_assert(offsetof(game::hc::PB_OnePackingFCMDataHC, Desc_) == 20, "PB_OnePackingFCMDataHC::Desc offset");
static_assert(offsetof(game::hc::PB_OnePackingFCMDataHC, SKey_) == 24, "PB_OnePackingFCMDataHC::SKey offset");
static_assert(offsetof(game::hc::PB_OnePackingFCMDataHC, PackingCMs_) == 28, "PB_OnePackingFCMDataHC::PackingCMs offset");
static_assert(offsetof(game::hc::PB_OnePackingFCMDataHC, MinPos_) == 44, "PB_OnePackingFCMDataHC::MinPos offset");
static_assert(offsetof(game::hc::PB_OnePackingFCMDataHC, Dir_) == 48, "PB_OnePackingFCMDataHC::Dir offset");
static_assert(offsetof(game::hc::PB_OnePackingFCMDataHC, AuthUin_) == 52, "PB_OnePackingFCMDataHC::AuthUin offset");
static_assert(offsetof(game::hc::PB_OnePackingFCMDataHC, MaxPos_) == 56, "PB_OnePackingFCMDataHC::MaxPos offset");

// ---- game.hc.PB_OpenContainerHC ----
class PB_OpenContainerHC {
 public:
  PB_OpenContainerHC();
  PB_OpenContainerHC(const PB_OpenContainerHC& from);
  ~PB_OpenContainerHC();
  static const PB_OpenContainerHC& default_instance();
  PB_OpenContainerHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_OpenContainerHC& from);
  void CopyFrom(const PB_OpenContainerHC& from);
  void Swap(PB_OpenContainerHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kBaseIndexFieldNumber = 1;
  bool has_BaseIndex() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_BaseIndex();
  ::int32_t BaseIndex() const { return BaseIndex_; }
  void set_BaseIndex(::int32_t v) { BaseIndex_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kTotalItemGridsFieldNumber = 2;
  bool has_TotalItemGrids() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_TotalItemGrids();
  ::int32_t TotalItemGrids() const { return TotalItemGrids_; }
  void set_TotalItemGrids(::int32_t v) { TotalItemGrids_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kAttribInfoFieldNumber = 3;
  int AttribInfo_size() const { return AttribInfo_.cur; }
  float AttribInfo(int i) const;
  void set_AttribInfo(int i, float v);
  void add_AttribInfo(float v);
  void clear_AttribInfo();
  static const int kTextFieldNumber = 4;
  bool has_Text() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_Text();
  const ::std::string& Text() const;
  void set_Text(const ::std::string& v);
  void set_Text(const char* v);
  ::std::string* mutable_Text();
  static const int kNpcIDFieldNumber = 5;
  bool has_NpcID() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_NpcID();
  ::uint64_t NpcID() const { return NpcID_; }
  void set_NpcID(::uint64_t v) { NpcID_ = v; _has_bits_[0] |= (1u << 3); }
  static const int kPosFieldNumber = 6;
  bool has_Pos() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_Pos();
  const ::game::common::PB_Vector3& Pos() const;
  ::game::common::PB_Vector3* mutable_Pos();
  static const int kItemInfoFieldNumber = 7;
  int ItemInfo_size() const { return ItemInfo_.cur; }
  const ::game::common::PB_ItemData& ItemInfo(int i) const;
  ::game::common::PB_ItemData* mutable_ItemInfo(int i);
  ::game::common::PB_ItemData* add_ItemInfo();
  void clear_ItemInfo();
  static const int kVehicleObjIDFieldNumber = 8;
  bool has_VehicleObjID() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_VehicleObjID();
  ::uint64_t VehicleObjID() const { return VehicleObjID_; }
  void set_VehicleObjID(::uint64_t v) { VehicleObjID_ = v; _has_bits_[0] |= (1u << 5); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t BaseIndex_;
  ::int32_t TotalItemGrids_;
  ::pb::RepeatedField AttribInfo_;
  ::uint32_t Text_;
  ::uint64_t NpcID_;
  ::uint32_t Pos_;
  ::pb::RepeatedPtrField ItemInfo_;
  ::pb::u8 pad_44_[4];
  ::uint64_t VehicleObjID_;
};

static_assert(sizeof(game::hc::PB_OpenContainerHC) == 80, "PB_OpenContainerHC sizeof");
static_assert(offsetof(game::hc::PB_OpenContainerHC, BaseIndex_) == 16, "PB_OpenContainerHC::BaseIndex offset");
static_assert(offsetof(game::hc::PB_OpenContainerHC, TotalItemGrids_) == 20, "PB_OpenContainerHC::TotalItemGrids offset");
static_assert(offsetof(game::hc::PB_OpenContainerHC, AttribInfo_) == 24, "PB_OpenContainerHC::AttribInfo offset");
static_assert(offsetof(game::hc::PB_OpenContainerHC, Text_) == 36, "PB_OpenContainerHC::Text offset");
static_assert(offsetof(game::hc::PB_OpenContainerHC, NpcID_) == 40, "PB_OpenContainerHC::NpcID offset");
static_assert(offsetof(game::hc::PB_OpenContainerHC, Pos_) == 48, "PB_OpenContainerHC::Pos offset");
static_assert(offsetof(game::hc::PB_OpenContainerHC, ItemInfo_) == 52, "PB_OpenContainerHC::ItemInfo offset");
static_assert(offsetof(game::hc::PB_OpenContainerHC, VehicleObjID_) == 72, "PB_OpenContainerHC::VehicleObjID offset");

// ---- game.hc.PB_OpenDevGoodsBuyDialogHC ----
class PB_OpenDevGoodsBuyDialogHC {
 public:
  PB_OpenDevGoodsBuyDialogHC();
  PB_OpenDevGoodsBuyDialogHC(const PB_OpenDevGoodsBuyDialogHC& from);
  ~PB_OpenDevGoodsBuyDialogHC();
  static const PB_OpenDevGoodsBuyDialogHC& default_instance();
  PB_OpenDevGoodsBuyDialogHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_OpenDevGoodsBuyDialogHC& from);
  void CopyFrom(const PB_OpenDevGoodsBuyDialogHC& from);
  void Swap(PB_OpenDevGoodsBuyDialogHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kdescFieldNumber = 2;
  bool has_desc() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_desc();
  const ::std::string& desc() const;
  void set_desc(const ::std::string& v);
  void set_desc(const char* v);
  ::std::string* mutable_desc();
  static const int kitemidFieldNumber = 1;
  bool has_itemid() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_itemid();
  ::int32_t itemid() const { return itemid_; }
  void set_itemid(::int32_t v) { itemid_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t desc_;
  ::int32_t itemid_;
};

static_assert(sizeof(game::hc::PB_OpenDevGoodsBuyDialogHC) == 24, "PB_OpenDevGoodsBuyDialogHC sizeof");
static_assert(offsetof(game::hc::PB_OpenDevGoodsBuyDialogHC, desc_) == 16, "PB_OpenDevGoodsBuyDialogHC::desc offset");
static_assert(offsetof(game::hc::PB_OpenDevGoodsBuyDialogHC, itemid_) == 20, "PB_OpenDevGoodsBuyDialogHC::itemid offset");

// ---- game.hc.PB_OpenDialogueHC ----
class PB_OpenDialogueHC {
 public:
  PB_OpenDialogueHC();
  PB_OpenDialogueHC(const PB_OpenDialogueHC& from);
  ~PB_OpenDialogueHC();
  static const PB_OpenDialogueHC& default_instance();
  PB_OpenDialogueHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_OpenDialogueHC& from);
  void CopyFrom(const PB_OpenDialogueHC& from);
  void Swap(PB_OpenDialogueHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kObjIDFieldNumber = 1;
  bool has_ObjID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ObjID();
  ::uint64_t ObjID() const { return ObjID_; }
  void set_ObjID(::uint64_t v) { ObjID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kInteractDataFieldNumber = 2;
  int InteractData_size() const { return InteractData_.cur; }
  const ::game::common::PB_IntertactData& InteractData(int i) const;
  ::game::common::PB_IntertactData* mutable_InteractData(int i);
  ::game::common::PB_IntertactData* add_InteractData();
  void clear_InteractData();
  static const int kItemIDFieldNumber = 3;
  bool has_ItemID() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_ItemID();
  ::int32_t ItemID() const { return ItemID_; }
  void set_ItemID(::int32_t v) { ItemID_ = v; _has_bits_[0] |= (1u << 1); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ObjID_;
  ::pb::RepeatedPtrField InteractData_;
  ::int32_t ItemID_;
  ::pb::u8 pad_tail_[4];
};

static_assert(sizeof(game::hc::PB_OpenDialogueHC) == 48, "PB_OpenDialogueHC sizeof");
static_assert(offsetof(game::hc::PB_OpenDialogueHC, ObjID_) == 16, "PB_OpenDialogueHC::ObjID offset");
static_assert(offsetof(game::hc::PB_OpenDialogueHC, InteractData_) == 24, "PB_OpenDialogueHC::InteractData offset");
static_assert(offsetof(game::hc::PB_OpenDialogueHC, ItemID_) == 40, "PB_OpenDialogueHC::ItemID offset");

// ---- game.hc.PB_OpenEditActorModelHC ----
class PB_OpenEditActorModelHC {
 public:
  PB_OpenEditActorModelHC();
  PB_OpenEditActorModelHC(const PB_OpenEditActorModelHC& from);
  ~PB_OpenEditActorModelHC();
  static const PB_OpenEditActorModelHC& default_instance();
  PB_OpenEditActorModelHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_OpenEditActorModelHC& from);
  void CopyFrom(const PB_OpenEditActorModelHC& from);
  void Swap(PB_OpenEditActorModelHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kContainerPosFieldNumber = 1;
  bool has_ContainerPos() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ContainerPos();
  const ::game::common::PB_Vector3& ContainerPos() const;
  ::game::common::PB_Vector3* mutable_ContainerPos();
  static const int kMapIDFieldNumber = 2;
  bool has_MapID() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_MapID();
  ::int32_t MapID() const { return MapID_; }
  void set_MapID(::int32_t v) { MapID_ = v; _has_bits_[0] |= (1u << 1); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t ContainerPos_;
  ::int32_t MapID_;
};

static_assert(sizeof(game::hc::PB_OpenEditActorModelHC) == 24, "PB_OpenEditActorModelHC sizeof");
static_assert(offsetof(game::hc::PB_OpenEditActorModelHC, ContainerPos_) == 16, "PB_OpenEditActorModelHC::ContainerPos offset");
static_assert(offsetof(game::hc::PB_OpenEditActorModelHC, MapID_) == 20, "PB_OpenEditActorModelHC::MapID offset");

// ---- game.hc.PB_OpenEditFullyCustomModelHC ----
class PB_OpenEditFullyCustomModelHC {
 public:
  PB_OpenEditFullyCustomModelHC();
  PB_OpenEditFullyCustomModelHC(const PB_OpenEditFullyCustomModelHC& from);
  ~PB_OpenEditFullyCustomModelHC();
  static const PB_OpenEditFullyCustomModelHC& default_instance();
  PB_OpenEditFullyCustomModelHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_OpenEditFullyCustomModelHC& from);
  void CopyFrom(const PB_OpenEditFullyCustomModelHC& from);
  void Swap(PB_OpenEditFullyCustomModelHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kContainerPosFieldNumber = 1;
  bool has_ContainerPos() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ContainerPos();
  const ::game::common::PB_Vector3& ContainerPos() const;
  ::game::common::PB_Vector3* mutable_ContainerPos();
  static const int kMapIDFieldNumber = 2;
  bool has_MapID() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_MapID();
  ::int32_t MapID() const { return MapID_; }
  void set_MapID(::int32_t v) { MapID_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kEditedFieldNumber = 3;
  bool has_Edited() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_Edited();
  bool Edited() const { return Edited_; }
  void set_Edited(bool v) { Edited_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kurlFieldNumber = 4;
  bool has_url() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_url();
  const ::std::string& url() const;
  void set_url(const ::std::string& v);
  void set_url(const char* v);
  ::std::string* mutable_url();
  static const int kversionFieldNumber = 5;
  bool has_version() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_version();
  ::int32_t version() const { return version_; }
  void set_version(::int32_t v) { version_ = v; _has_bits_[0] |= (1u << 4); }
  static const int kresultFieldNumber = 6;
  bool has_result() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_result();
  ::int32_t result() const { return result_; }
  void set_result(::int32_t v) { result_ = v; _has_bits_[0] |= (1u << 5); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t ContainerPos_;
  ::int32_t MapID_;
  bool Edited_;
  ::pb::u8 pad_19_[3];
  ::uint32_t url_;
  ::int32_t version_;
  ::int32_t result_;
};

static_assert(sizeof(game::hc::PB_OpenEditFullyCustomModelHC) == 40, "PB_OpenEditFullyCustomModelHC sizeof");
static_assert(offsetof(game::hc::PB_OpenEditFullyCustomModelHC, ContainerPos_) == 16, "PB_OpenEditFullyCustomModelHC::ContainerPos offset");
static_assert(offsetof(game::hc::PB_OpenEditFullyCustomModelHC, MapID_) == 20, "PB_OpenEditFullyCustomModelHC::MapID offset");
static_assert(offsetof(game::hc::PB_OpenEditFullyCustomModelHC, Edited_) == 24, "PB_OpenEditFullyCustomModelHC::Edited offset");
static_assert(offsetof(game::hc::PB_OpenEditFullyCustomModelHC, url_) == 28, "PB_OpenEditFullyCustomModelHC::url offset");
static_assert(offsetof(game::hc::PB_OpenEditFullyCustomModelHC, version_) == 32, "PB_OpenEditFullyCustomModelHC::version offset");
static_assert(offsetof(game::hc::PB_OpenEditFullyCustomModelHC, result_) == 36, "PB_OpenEditFullyCustomModelHC::result offset");

// ---- game.hc.PB_OpenUIHC ----
class PB_OpenUIHC {
 public:
  PB_OpenUIHC();
  PB_OpenUIHC(const PB_OpenUIHC& from);
  ~PB_OpenUIHC();
  static const PB_OpenUIHC& default_instance();
  PB_OpenUIHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_OpenUIHC& from);
  void CopyFrom(const PB_OpenUIHC& from);
  void Swap(PB_OpenUIHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kUinFieldNumber = 1;
  bool has_Uin() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Uin();
  ::int32_t Uin() const { return Uin_; }
  void set_Uin(::int32_t v) { Uin_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kTypeFieldNumber = 2;
  bool has_Type() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Type();
  ::int32_t Type() const { return Type_; }
  void set_Type(::int32_t v) { Type_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kIDFieldNumber = 3;
  bool has_ID() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_ID();
  ::int32_t ID() const { return ID_; }
  void set_ID(::int32_t v) { ID_ = v; _has_bits_[0] |= (1u << 2); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t Uin_;
  ::int32_t Type_;
  ::int32_t ID_;
};

static_assert(sizeof(game::hc::PB_OpenUIHC) == 28, "PB_OpenUIHC sizeof");
static_assert(offsetof(game::hc::PB_OpenUIHC, Uin_) == 16, "PB_OpenUIHC::Uin offset");
static_assert(offsetof(game::hc::PB_OpenUIHC, Type_) == 20, "PB_OpenUIHC::Type offset");
static_assert(offsetof(game::hc::PB_OpenUIHC, ID_) == 24, "PB_OpenUIHC::ID offset");

// ---- game.hc.PB_OpenWindowHC ----
class PB_OpenWindowHC {
 public:
  PB_OpenWindowHC();
  PB_OpenWindowHC(const PB_OpenWindowHC& from);
  ~PB_OpenWindowHC();
  static const PB_OpenWindowHC& default_instance();
  PB_OpenWindowHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_OpenWindowHC& from);
  void CopyFrom(const PB_OpenWindowHC& from);
  void Swap(PB_OpenWindowHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kidFieldNumber = 1;
  bool has_id() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_id();
  ::int32_t id() const { return id_; }
  void set_id(::int32_t v) { id_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t id_;
};

static_assert(sizeof(game::hc::PB_OpenWindowHC) == 20, "PB_OpenWindowHC sizeof");
static_assert(offsetof(game::hc::PB_OpenWindowHC, id_) == 16, "PB_OpenWindowHC::id offset");

// ---- game.hc.PB_Open_HomeCloset_HC ----
class PB_Open_HomeCloset_HC {
 public:
  PB_Open_HomeCloset_HC();
  PB_Open_HomeCloset_HC(const PB_Open_HomeCloset_HC& from);
  ~PB_Open_HomeCloset_HC();
  static const PB_Open_HomeCloset_HC& default_instance();
  PB_Open_HomeCloset_HC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_Open_HomeCloset_HC& from);
  void CopyFrom(const PB_Open_HomeCloset_HC& from);
  void Swap(PB_Open_HomeCloset_HC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kskinIDsFieldNumber = 2;
  bool has_skinIDs() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_skinIDs();
  const ::std::string& skinIDs() const;
  void set_skinIDs(const ::std::string& v);
  void set_skinIDs(const char* v);
  ::std::string* mutable_skinIDs();
  static const int kskinPartIDsFieldNumber = 3;
  bool has_skinPartIDs() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_skinPartIDs();
  const ::std::string& skinPartIDs() const;
  void set_skinPartIDs(const ::std::string& v);
  void set_skinPartIDs(const char* v);
  ::std::string* mutable_skinPartIDs();
  static const int kUinFieldNumber = 1;
  bool has_Uin() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Uin();
  ::int32_t Uin() const { return Uin_; }
  void set_Uin(::int32_t v) { Uin_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t skinIDs_;
  ::uint32_t skinPartIDs_;
  ::int32_t Uin_;
};

static_assert(sizeof(game::hc::PB_Open_HomeCloset_HC) == 28, "PB_Open_HomeCloset_HC sizeof");
static_assert(offsetof(game::hc::PB_Open_HomeCloset_HC, skinIDs_) == 16, "PB_Open_HomeCloset_HC::skinIDs offset");
static_assert(offsetof(game::hc::PB_Open_HomeCloset_HC, skinPartIDs_) == 20, "PB_Open_HomeCloset_HC::skinPartIDs offset");
static_assert(offsetof(game::hc::PB_Open_HomeCloset_HC, Uin_) == 24, "PB_Open_HomeCloset_HC::Uin offset");

// ---- game.hc.PB_PackingFCMDataHC ----
class PB_PackingFCMDataHC {
 public:
  PB_PackingFCMDataHC();
  PB_PackingFCMDataHC(const PB_PackingFCMDataHC& from);
  ~PB_PackingFCMDataHC();
  static const PB_PackingFCMDataHC& default_instance();
  PB_PackingFCMDataHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PackingFCMDataHC& from);
  void CopyFrom(const PB_PackingFCMDataHC& from);
  void Swap(PB_PackingFCMDataHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kPackingFCMsFieldNumber = 1;
  int PackingFCMs_size() const { return PackingFCMs_.cur; }
  const ::game::hc::PB_OnePackingFCMDataHC& PackingFCMs(int i) const;
  ::game::hc::PB_OnePackingFCMDataHC* mutable_PackingFCMs(int i);
  ::game::hc::PB_OnePackingFCMDataHC* add_PackingFCMs();
  void clear_PackingFCMs();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::pb::RepeatedPtrField PackingFCMs_;
};

static_assert(sizeof(game::hc::PB_PackingFCMDataHC) == 32, "PB_PackingFCMDataHC sizeof");
static_assert(offsetof(game::hc::PB_PackingFCMDataHC, PackingFCMs_) == 16, "PB_PackingFCMDataHC::PackingFCMs offset");

// ---- game.hc.PB_PlayActHC ----
class PB_PlayActHC {
 public:
  PB_PlayActHC();
  PB_PlayActHC(const PB_PlayActHC& from);
  ~PB_PlayActHC();
  static const PB_PlayActHC& default_instance();
  PB_PlayActHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PlayActHC& from);
  void CopyFrom(const PB_PlayActHC& from);
  void Swap(PB_PlayActHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kUinFieldNumber = 1;
  bool has_Uin() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Uin();
  ::int32_t Uin() const { return Uin_; }
  void set_Uin(::int32_t v) { Uin_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kActIDFieldNumber = 2;
  bool has_ActID() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_ActID();
  ::int32_t ActID() const { return ActID_; }
  void set_ActID(::int32_t v) { ActID_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kActIDTriggerFieldNumber = 3;
  bool has_ActIDTrigger() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_ActIDTrigger();
  ::int32_t ActIDTrigger() const { return ActIDTrigger_; }
  void set_ActIDTrigger(::int32_t v) { ActIDTrigger_ = v; _has_bits_[0] |= (1u << 2); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t Uin_;
  ::int32_t ActID_;
  ::int32_t ActIDTrigger_;
};

static_assert(sizeof(game::hc::PB_PlayActHC) == 28, "PB_PlayActHC sizeof");
static_assert(offsetof(game::hc::PB_PlayActHC, Uin_) == 16, "PB_PlayActHC::Uin offset");
static_assert(offsetof(game::hc::PB_PlayActHC, ActID_) == 20, "PB_PlayActHC::ActID offset");
static_assert(offsetof(game::hc::PB_PlayActHC, ActIDTrigger_) == 24, "PB_PlayActHC::ActIDTrigger offset");

// ---- game.hc.PB_PlayEffectHC ----
class PB_PlayEffectHC {
 public:
  PB_PlayEffectHC();
  PB_PlayEffectHC(const PB_PlayEffectHC& from);
  ~PB_PlayEffectHC();
  static const PB_PlayEffectHC& default_instance();
  PB_PlayEffectHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PlayEffectHC& from);
  void CopyFrom(const PB_PlayEffectHC& from);
  void Swap(PB_PlayEffectHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kParticleFieldNumber = 2;
  bool has_Particle() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Particle();
  const ::game::common::PB_EffectParticle& Particle() const;
  ::game::common::PB_EffectParticle* mutable_Particle();
  static const int kPickItemFieldNumber = 3;
  bool has_PickItem() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_PickItem();
  const ::game::common::PB_EffectPickItem& PickItem() const;
  ::game::common::PB_EffectPickItem* mutable_PickItem();
  static const int kSoundFieldNumber = 4;
  bool has_Sound() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_Sound();
  const ::game::common::PB_EffectSound& Sound() const;
  ::game::common::PB_EffectSound* mutable_Sound();
  static const int kActorBodyFieldNumber = 5;
  bool has_ActorBody() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_ActorBody();
  const ::game::common::PB_EffectActorBody& ActorBody() const;
  ::game::common::PB_EffectActorBody* mutable_ActorBody();
  static const int kDestroyBlockFieldNumber = 6;
  bool has_DestroyBlock() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_DestroyBlock();
  const ::game::common::PB_EffectDestroyBlock& DestroyBlock() const;
  ::game::common::PB_EffectDestroyBlock* mutable_DestroyBlock();
  static const int kEffectTypeFieldNumber = 1;
  bool has_EffectType() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_EffectType();
  ::int32_t EffectType() const { return EffectType_; }
  void set_EffectType(::int32_t v) { EffectType_ = v; _has_bits_[0] |= (1u << 0); }
  static const int keffectScaleFieldNumber = 11;
  bool has_effectScale() const { return (_has_bits_[0] & (1u << 10)) != 0; }
  void clear_effectScale();
  float effectScale() const { return effectScale_; }
  void set_effectScale(float v) { effectScale_ = v; _has_bits_[0] |= (1u << 10); }
  static const int kPlayMusicGridFieldNumber = 7;
  bool has_PlayMusicGrid() const { return (_has_bits_[0] & (1u << 6)) != 0; }
  void clear_PlayMusicGrid();
  const ::game::common::PB_EffectPlayMusicGrid& PlayMusicGrid() const;
  ::game::common::PB_EffectPlayMusicGrid* mutable_PlayMusicGrid();
  static const int kStopMusicGridFieldNumber = 8;
  bool has_StopMusicGrid() const { return (_has_bits_[0] & (1u << 7)) != 0; }
  void clear_StopMusicGrid();
  const ::game::common::PB_EffectStopMusicGrid& StopMusicGrid() const;
  ::game::common::PB_EffectStopMusicGrid* mutable_StopMusicGrid();
  static const int kStringActorBodyFieldNumber = 9;
  bool has_StringActorBody() const { return (_has_bits_[0] & (1u << 8)) != 0; }
  void clear_StringActorBody();
  const ::game::common::PB_EffectStringActorBody& StringActorBody() const;
  ::game::common::PB_EffectStringActorBody* mutable_StringActorBody();
  static const int kCrackBlockFieldNumber = 10;
  bool has_CrackBlock() const { return (_has_bits_[0] & (1u << 9)) != 0; }
  void clear_CrackBlock();
  const ::game::common::PB_EffectCrackBlock& CrackBlock() const;
  ::game::common::PB_EffectCrackBlock* mutable_CrackBlock();
  static const int kTriggerSoundFieldNumber = 13;
  bool has_TriggerSound() const { return (_has_bits_[0] & (1u << 12)) != 0; }
  void clear_TriggerSound();
  const ::game::common::PB_EffectTriggerSound& TriggerSound() const;
  ::game::common::PB_EffectTriggerSound* mutable_TriggerSound();
  static const int kEffectVehicleFieldNumber = 14;
  bool has_EffectVehicle() const { return (_has_bits_[0] & (1u << 13)) != 0; }
  void clear_EffectVehicle();
  const ::game::common::PB_EffectVehicle& EffectVehicle() const;
  ::game::common::PB_EffectVehicle* mutable_EffectVehicle();
  static const int keffectClassFieldNumber = 12;
  bool has_effectClass() const { return (_has_bits_[0] & (1u << 11)) != 0; }
  void clear_effectClass();
  ::int32_t effectClass() const { return effectClass_; }
  void set_effectClass(::int32_t v) { effectClass_ = v; _has_bits_[0] |= (1u << 11); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t Particle_;
  ::uint32_t PickItem_;
  ::uint32_t Sound_;
  ::uint32_t ActorBody_;
  ::uint32_t DestroyBlock_;
  ::int32_t EffectType_;
  float effectScale_;
  ::uint32_t PlayMusicGrid_;
  ::uint32_t StopMusicGrid_;
  ::uint32_t StringActorBody_;
  ::uint32_t CrackBlock_;
  ::uint32_t TriggerSound_;
  ::uint32_t EffectVehicle_;
  ::int32_t effectClass_;
};

static_assert(sizeof(game::hc::PB_PlayEffectHC) == 72, "PB_PlayEffectHC sizeof");
static_assert(offsetof(game::hc::PB_PlayEffectHC, Particle_) == 16, "PB_PlayEffectHC::Particle offset");
static_assert(offsetof(game::hc::PB_PlayEffectHC, PickItem_) == 20, "PB_PlayEffectHC::PickItem offset");
static_assert(offsetof(game::hc::PB_PlayEffectHC, Sound_) == 24, "PB_PlayEffectHC::Sound offset");
static_assert(offsetof(game::hc::PB_PlayEffectHC, ActorBody_) == 28, "PB_PlayEffectHC::ActorBody offset");
static_assert(offsetof(game::hc::PB_PlayEffectHC, DestroyBlock_) == 32, "PB_PlayEffectHC::DestroyBlock offset");
static_assert(offsetof(game::hc::PB_PlayEffectHC, EffectType_) == 36, "PB_PlayEffectHC::EffectType offset");
static_assert(offsetof(game::hc::PB_PlayEffectHC, effectScale_) == 40, "PB_PlayEffectHC::effectScale offset");
static_assert(offsetof(game::hc::PB_PlayEffectHC, PlayMusicGrid_) == 44, "PB_PlayEffectHC::PlayMusicGrid offset");
static_assert(offsetof(game::hc::PB_PlayEffectHC, StopMusicGrid_) == 48, "PB_PlayEffectHC::StopMusicGrid offset");
static_assert(offsetof(game::hc::PB_PlayEffectHC, StringActorBody_) == 52, "PB_PlayEffectHC::StringActorBody offset");
static_assert(offsetof(game::hc::PB_PlayEffectHC, CrackBlock_) == 56, "PB_PlayEffectHC::CrackBlock offset");
static_assert(offsetof(game::hc::PB_PlayEffectHC, TriggerSound_) == 60, "PB_PlayEffectHC::TriggerSound offset");
static_assert(offsetof(game::hc::PB_PlayEffectHC, EffectVehicle_) == 64, "PB_PlayEffectHC::EffectVehicle offset");
static_assert(offsetof(game::hc::PB_PlayEffectHC, effectClass_) == 68, "PB_PlayEffectHC::effectClass offset");

// ---- game.hc.PB_PlayGraphicsHC ----
class PB_PlayGraphicsHC {
 public:
  PB_PlayGraphicsHC();
  PB_PlayGraphicsHC(const PB_PlayGraphicsHC& from);
  ~PB_PlayGraphicsHC();
  static const PB_PlayGraphicsHC& default_instance();
  PB_PlayGraphicsHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PlayGraphicsHC& from);
  void CopyFrom(const PB_PlayGraphicsHC& from);
  void Swap(PB_PlayGraphicsHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kgraphicsinfoFieldNumber = 2;
  int graphicsinfo_size() const { return graphicsinfo_.cur; }
  const ::game::common::PB_GraphicsAttr& graphicsinfo(int i) const;
  ::game::common::PB_GraphicsAttr* mutable_graphicsinfo(int i);
  ::game::common::PB_GraphicsAttr* add_graphicsinfo();
  void clear_graphicsinfo();
  static const int kOperateidFieldNumber = 1;
  bool has_Operateid() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Operateid();
  ::int32_t Operateid() const { return Operateid_; }
  void set_Operateid(::int32_t v) { Operateid_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::pb::RepeatedPtrField graphicsinfo_;
  ::int32_t Operateid_;
};

static_assert(sizeof(game::hc::PB_PlayGraphicsHC) == 36, "PB_PlayGraphicsHC sizeof");
static_assert(offsetof(game::hc::PB_PlayGraphicsHC, graphicsinfo_) == 16, "PB_PlayGraphicsHC::graphicsinfo offset");
static_assert(offsetof(game::hc::PB_PlayGraphicsHC, Operateid_) == 32, "PB_PlayGraphicsHC::Operateid offset");

// ---- game.hc.PB_PlayWeaponEffectHC ----
class PB_PlayWeaponEffectHC {
 public:
  PB_PlayWeaponEffectHC();
  PB_PlayWeaponEffectHC(const PB_PlayWeaponEffectHC& from);
  ~PB_PlayWeaponEffectHC();
  static const PB_PlayWeaponEffectHC& default_instance();
  PB_PlayWeaponEffectHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PlayWeaponEffectHC& from);
  void CopyFrom(const PB_PlayWeaponEffectHC& from);
  void Swap(PB_PlayWeaponEffectHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kEffectNameFieldNumber = 1;
  bool has_EffectName() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_EffectName();
  const ::std::string& EffectName() const;
  void set_EffectName(const ::std::string& v);
  void set_EffectName(const char* v);
  ::std::string* mutable_EffectName();
  static const int kEffectIDFieldNumber = 2;
  bool has_EffectID() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_EffectID();
  ::int32_t EffectID() const { return EffectID_; }
  void set_EffectID(::int32_t v) { EffectID_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kEffectStatusFieldNumber = 3;
  bool has_EffectStatus() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_EffectStatus();
  ::int32_t EffectStatus() const { return EffectStatus_; }
  void set_EffectStatus(::int32_t v) { EffectStatus_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kObjIdFieldNumber = 5;
  bool has_ObjId() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_ObjId();
  ::uint64_t ObjId() const { return ObjId_; }
  void set_ObjId(::uint64_t v) { ObjId_ = v; _has_bits_[0] |= (1u << 4); }
  static const int kEffectScaleFieldNumber = 4;
  bool has_EffectScale() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_EffectScale();
  ::int32_t EffectScale() const { return EffectScale_; }
  void set_EffectScale(::int32_t v) { EffectScale_ = v; _has_bits_[0] |= (1u << 3); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t EffectName_;
  ::int32_t EffectID_;
  ::int32_t EffectStatus_;
  ::pb::u8 pad_1c_[4];
  ::uint64_t ObjId_;
  ::int32_t EffectScale_;
  ::pb::u8 pad_tail_[4];
};

static_assert(sizeof(game::hc::PB_PlayWeaponEffectHC) == 48, "PB_PlayWeaponEffectHC sizeof");
static_assert(offsetof(game::hc::PB_PlayWeaponEffectHC, EffectName_) == 16, "PB_PlayWeaponEffectHC::EffectName offset");
static_assert(offsetof(game::hc::PB_PlayWeaponEffectHC, EffectID_) == 20, "PB_PlayWeaponEffectHC::EffectID offset");
static_assert(offsetof(game::hc::PB_PlayWeaponEffectHC, EffectStatus_) == 24, "PB_PlayWeaponEffectHC::EffectStatus offset");
static_assert(offsetof(game::hc::PB_PlayWeaponEffectHC, ObjId_) == 32, "PB_PlayWeaponEffectHC::ObjId offset");
static_assert(offsetof(game::hc::PB_PlayWeaponEffectHC, EffectScale_) == 40, "PB_PlayWeaponEffectHC::EffectScale offset");

// ---- game.hc.PB_PlayerAddAvartarHC ----
class PB_PlayerAddAvartarHC {
 public:
  PB_PlayerAddAvartarHC();
  PB_PlayerAddAvartarHC(const PB_PlayerAddAvartarHC& from);
  ~PB_PlayerAddAvartarHC();
  static const PB_PlayerAddAvartarHC& default_instance();
  PB_PlayerAddAvartarHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PlayerAddAvartarHC& from);
  void CopyFrom(const PB_PlayerAddAvartarHC& from);
  void Swap(PB_PlayerAddAvartarHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kUinFieldNumber = 1;
  bool has_Uin() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Uin();
  ::int32_t Uin() const { return Uin_; }
  void set_Uin(::int32_t v) { Uin_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kavatarmodelFieldNumber = 2;
  bool has_avatarmodel() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_avatarmodel();
  ::int32_t avatarmodel() const { return avatarmodel_; }
  void set_avatarmodel(::int32_t v) { avatarmodel_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kindexFieldNumber = 3;
  bool has_index() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_index();
  ::int32_t index() const { return index_; }
  void set_index(::int32_t v) { index_ = v; _has_bits_[0] |= (1u << 2); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t Uin_;
  ::int32_t avatarmodel_;
  ::int32_t index_;
};

static_assert(sizeof(game::hc::PB_PlayerAddAvartarHC) == 28, "PB_PlayerAddAvartarHC sizeof");
static_assert(offsetof(game::hc::PB_PlayerAddAvartarHC, Uin_) == 16, "PB_PlayerAddAvartarHC::Uin offset");
static_assert(offsetof(game::hc::PB_PlayerAddAvartarHC, avatarmodel_) == 20, "PB_PlayerAddAvartarHC::avatarmodel offset");
static_assert(offsetof(game::hc::PB_PlayerAddAvartarHC, index_) == 24, "PB_PlayerAddAvartarHC::index offset");

// ---- game.hc.PB_PlayerAttrChangeHC ----
class PB_PlayerAttrChangeHC {
 public:
  PB_PlayerAttrChangeHC();
  PB_PlayerAttrChangeHC(const PB_PlayerAttrChangeHC& from);
  ~PB_PlayerAttrChangeHC();
  static const PB_PlayerAttrChangeHC& default_instance();
  PB_PlayerAttrChangeHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PlayerAttrChangeHC& from);
  void CopyFrom(const PB_PlayerAttrChangeHC& from);
  void Swap(PB_PlayerAttrChangeHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kHPFieldNumber = 1;
  bool has_HP() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_HP();
  float HP() const { return HP_; }
  void set_HP(float v) { HP_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kOxygenFieldNumber = 2;
  bool has_Oxygen() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Oxygen();
  float Oxygen() const { return Oxygen_; }
  void set_Oxygen(float v) { Oxygen_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kExpFieldNumber = 3;
  bool has_Exp() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_Exp();
  ::int32_t Exp() const { return Exp_; }
  void set_Exp(::int32_t v) { Exp_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kFoodLevelFieldNumber = 4;
  bool has_FoodLevel() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_FoodLevel();
  ::int32_t FoodLevel() const { return FoodLevel_; }
  void set_FoodLevel(::int32_t v) { FoodLevel_ = v; _has_bits_[0] |= (1u << 3); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  float HP_;
  float Oxygen_;
  ::int32_t Exp_;
  ::int32_t FoodLevel_;
};

static_assert(sizeof(game::hc::PB_PlayerAttrChangeHC) == 32, "PB_PlayerAttrChangeHC sizeof");
static_assert(offsetof(game::hc::PB_PlayerAttrChangeHC, HP_) == 16, "PB_PlayerAttrChangeHC::HP offset");
static_assert(offsetof(game::hc::PB_PlayerAttrChangeHC, Oxygen_) == 20, "PB_PlayerAttrChangeHC::Oxygen offset");
static_assert(offsetof(game::hc::PB_PlayerAttrChangeHC, Exp_) == 24, "PB_PlayerAttrChangeHC::Exp offset");
static_assert(offsetof(game::hc::PB_PlayerAttrChangeHC, FoodLevel_) == 28, "PB_PlayerAttrChangeHC::FoodLevel offset");

// ---- game.hc.PB_PlayerAvartarColorHC ----
class PB_PlayerAvartarColorHC {
 public:
  PB_PlayerAvartarColorHC();
  PB_PlayerAvartarColorHC(const PB_PlayerAvartarColorHC& from);
  ~PB_PlayerAvartarColorHC();
  static const PB_PlayerAvartarColorHC& default_instance();
  PB_PlayerAvartarColorHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PlayerAvartarColorHC& from);
  void CopyFrom(const PB_PlayerAvartarColorHC& from);
  void Swap(PB_PlayerAvartarColorHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kUinFieldNumber = 1;
  bool has_Uin() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Uin();
  ::int32_t Uin() const { return Uin_; }
  void set_Uin(::int32_t v) { Uin_ = v; _has_bits_[0] |= (1u << 0); }
  static const int krFieldNumber = 2;
  bool has_r() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_r();
  float r() const { return r_; }
  void set_r(float v) { r_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kgFieldNumber = 3;
  bool has_g() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_g();
  float g() const { return g_; }
  void set_g(float v) { g_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kbFieldNumber = 4;
  bool has_b() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_b();
  float b() const { return b_; }
  void set_b(float v) { b_ = v; _has_bits_[0] |= (1u << 3); }
  static const int kpartIDFieldNumber = 5;
  bool has_partID() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_partID();
  float partID() const { return partID_; }
  void set_partID(float v) { partID_ = v; _has_bits_[0] |= (1u << 4); }
  static const int kmodelIDFieldNumber = 6;
  bool has_modelID() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_modelID();
  float modelID() const { return modelID_; }
  void set_modelID(float v) { modelID_ = v; _has_bits_[0] |= (1u << 5); }
  static const int kblockFieldNumber = 7;
  bool has_block() const { return (_has_bits_[0] & (1u << 6)) != 0; }
  void clear_block();
  float block() const { return block_; }
  void set_block(float v) { block_ = v; _has_bits_[0] |= (1u << 6); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t Uin_;
  float r_;
  float g_;
  float b_;
  float partID_;
  float modelID_;
  float block_;
};

static_assert(sizeof(game::hc::PB_PlayerAvartarColorHC) == 44, "PB_PlayerAvartarColorHC sizeof");
static_assert(offsetof(game::hc::PB_PlayerAvartarColorHC, Uin_) == 16, "PB_PlayerAvartarColorHC::Uin offset");
static_assert(offsetof(game::hc::PB_PlayerAvartarColorHC, r_) == 20, "PB_PlayerAvartarColorHC::r offset");
static_assert(offsetof(game::hc::PB_PlayerAvartarColorHC, g_) == 24, "PB_PlayerAvartarColorHC::g offset");
static_assert(offsetof(game::hc::PB_PlayerAvartarColorHC, b_) == 28, "PB_PlayerAvartarColorHC::b offset");
static_assert(offsetof(game::hc::PB_PlayerAvartarColorHC, partID_) == 32, "PB_PlayerAvartarColorHC::partID offset");
static_assert(offsetof(game::hc::PB_PlayerAvartarColorHC, modelID_) == 36, "PB_PlayerAvartarColorHC::modelID offset");
static_assert(offsetof(game::hc::PB_PlayerAvartarColorHC, block_) == 40, "PB_PlayerAvartarColorHC::block offset");

// ---- game.hc.PB_PlayerBodyColorHC ----
class PB_PlayerBodyColorHC {
 public:
  PB_PlayerBodyColorHC();
  PB_PlayerBodyColorHC(const PB_PlayerBodyColorHC& from);
  ~PB_PlayerBodyColorHC();
  static const PB_PlayerBodyColorHC& default_instance();
  PB_PlayerBodyColorHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PlayerBodyColorHC& from);
  void CopyFrom(const PB_PlayerBodyColorHC& from);
  void Swap(PB_PlayerBodyColorHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kDestColorFieldNumber = 1;
  bool has_DestColor() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_DestColor();
  ::uint32_t DestColor() const { return DestColor_; }
  void set_DestColor(::uint32_t v) { DestColor_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kCurColorFieldNumber = 2;
  bool has_CurColor() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_CurColor();
  ::uint32_t CurColor() const { return CurColor_; }
  void set_CurColor(::uint32_t v) { CurColor_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kUinFieldNumber = 3;
  bool has_Uin() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_Uin();
  ::int32_t Uin() const { return Uin_; }
  void set_Uin(::int32_t v) { Uin_ = v; _has_bits_[0] |= (1u << 2); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t DestColor_;
  ::uint32_t CurColor_;
  ::int32_t Uin_;
};

static_assert(sizeof(game::hc::PB_PlayerBodyColorHC) == 28, "PB_PlayerBodyColorHC sizeof");
static_assert(offsetof(game::hc::PB_PlayerBodyColorHC, DestColor_) == 16, "PB_PlayerBodyColorHC::DestColor offset");
static_assert(offsetof(game::hc::PB_PlayerBodyColorHC, CurColor_) == 20, "PB_PlayerBodyColorHC::CurColor offset");
static_assert(offsetof(game::hc::PB_PlayerBodyColorHC, Uin_) == 24, "PB_PlayerBodyColorHC::Uin offset");

// ---- game.hc.PB_PlayerCameraRotateHC ----
class PB_PlayerCameraRotateHC {
 public:
  PB_PlayerCameraRotateHC();
  PB_PlayerCameraRotateHC(const PB_PlayerCameraRotateHC& from);
  ~PB_PlayerCameraRotateHC();
  static const PB_PlayerCameraRotateHC& default_instance();
  PB_PlayerCameraRotateHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PlayerCameraRotateHC& from);
  void CopyFrom(const PB_PlayerCameraRotateHC& from);
  void Swap(PB_PlayerCameraRotateHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kPitchFieldNumber = 1;
  bool has_Pitch() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Pitch();
  float Pitch() const { return Pitch_; }
  void set_Pitch(float v) { Pitch_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kYawFieldNumber = 2;
  bool has_Yaw() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Yaw();
  float Yaw() const { return Yaw_; }
  void set_Yaw(float v) { Yaw_ = v; _has_bits_[0] |= (1u << 1); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  float Pitch_;
  float Yaw_;
};

static_assert(sizeof(game::hc::PB_PlayerCameraRotateHC) == 24, "PB_PlayerCameraRotateHC sizeof");
static_assert(offsetof(game::hc::PB_PlayerCameraRotateHC, Pitch_) == 16, "PB_PlayerCameraRotateHC::Pitch offset");
static_assert(offsetof(game::hc::PB_PlayerCameraRotateHC, Yaw_) == 20, "PB_PlayerCameraRotateHC::Yaw offset");

// ---- game.hc.PB_PlayerCanControlHC ----
class PB_PlayerCanControlHC {
 public:
  PB_PlayerCanControlHC();
  PB_PlayerCanControlHC(const PB_PlayerCanControlHC& from);
  ~PB_PlayerCanControlHC();
  static const PB_PlayerCanControlHC& default_instance();
  PB_PlayerCanControlHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PlayerCanControlHC& from);
  void CopyFrom(const PB_PlayerCanControlHC& from);
  void Swap(PB_PlayerCanControlHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kCanControlFieldNumber = 1;
  bool has_CanControl() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_CanControl();
  bool CanControl() const { return CanControl_; }
  void set_CanControl(bool v) { CanControl_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  bool CanControl_;
  ::pb::u8 pad_tail_[3];
};

static_assert(sizeof(game::hc::PB_PlayerCanControlHC) == 20, "PB_PlayerCanControlHC sizeof");
static_assert(offsetof(game::hc::PB_PlayerCanControlHC, CanControl_) == 16, "PB_PlayerCanControlHC::CanControl offset");

// ---- game.hc.PB_PlayerCanMoveHC ----
class PB_PlayerCanMoveHC {
 public:
  PB_PlayerCanMoveHC();
  PB_PlayerCanMoveHC(const PB_PlayerCanMoveHC& from);
  ~PB_PlayerCanMoveHC();
  static const PB_PlayerCanMoveHC& default_instance();
  PB_PlayerCanMoveHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PlayerCanMoveHC& from);
  void CopyFrom(const PB_PlayerCanMoveHC& from);
  void Swap(PB_PlayerCanMoveHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kCanMoveFieldNumber = 1;
  bool has_CanMove() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_CanMove();
  bool CanMove() const { return CanMove_; }
  void set_CanMove(bool v) { CanMove_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  bool CanMove_;
  ::pb::u8 pad_tail_[3];
};

static_assert(sizeof(game::hc::PB_PlayerCanMoveHC) == 20, "PB_PlayerCanMoveHC sizeof");
static_assert(offsetof(game::hc::PB_PlayerCanMoveHC, CanMove_) == 16, "PB_PlayerCanMoveHC::CanMove offset");

// ---- game.hc.PB_PlayerCarryActorHC ----
class PB_PlayerCarryActorHC {
 public:
  PB_PlayerCarryActorHC();
  PB_PlayerCarryActorHC(const PB_PlayerCarryActorHC& from);
  ~PB_PlayerCarryActorHC();
  static const PB_PlayerCarryActorHC& default_instance();
  PB_PlayerCarryActorHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PlayerCarryActorHC& from);
  void CopyFrom(const PB_PlayerCarryActorHC& from);
  void Swap(PB_PlayerCarryActorHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kActorIDFieldNumber = 1;
  bool has_ActorID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ActorID();
  ::uint64_t ActorID() const { return ActorID_; }
  void set_ActorID(::uint64_t v) { ActorID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kPlayerUINFieldNumber = 2;
  bool has_PlayerUIN() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_PlayerUIN();
  ::int32_t PlayerUIN() const { return PlayerUIN_; }
  void set_PlayerUIN(::int32_t v) { PlayerUIN_ = v; _has_bits_[0] |= (1u << 1); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ActorID_;
  ::int32_t PlayerUIN_;
  ::pb::u8 pad_tail_[4];
};

static_assert(sizeof(game::hc::PB_PlayerCarryActorHC) == 32, "PB_PlayerCarryActorHC sizeof");
static_assert(offsetof(game::hc::PB_PlayerCarryActorHC, ActorID_) == 16, "PB_PlayerCarryActorHC::ActorID offset");
static_assert(offsetof(game::hc::PB_PlayerCarryActorHC, PlayerUIN_) == 24, "PB_PlayerCarryActorHC::PlayerUIN offset");

// ---- game.hc.PB_PlayerChangeModelHC ----
class PB_PlayerChangeModelHC {
 public:
  PB_PlayerChangeModelHC();
  PB_PlayerChangeModelHC(const PB_PlayerChangeModelHC& from);
  ~PB_PlayerChangeModelHC();
  static const PB_PlayerChangeModelHC& default_instance();
  PB_PlayerChangeModelHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PlayerChangeModelHC& from);
  void CopyFrom(const PB_PlayerChangeModelHC& from);
  void Swap(PB_PlayerChangeModelHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kUinFieldNumber = 1;
  bool has_Uin() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Uin();
  ::int32_t Uin() const { return Uin_; }
  void set_Uin(::int32_t v) { Uin_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kplayerindexFieldNumber = 2;
  bool has_playerindex() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_playerindex();
  ::int32_t playerindex() const { return playerindex_; }
  void set_playerindex(::int32_t v) { playerindex_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kcustomskinsFieldNumber = 3;
  bool has_customskins() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_customskins();
  const ::std::string& customskins() const;
  void set_customskins(const ::std::string& v);
  void set_customskins(const char* v);
  ::std::string* mutable_customskins();
  static const int kReasonFieldNumber = 4;
  bool has_Reason() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_Reason();
  ::int32_t Reason() const { return Reason_; }
  void set_Reason(::int32_t v) { Reason_ = v; _has_bits_[0] |= (1u << 3); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t Uin_;
  ::int32_t playerindex_;
  ::uint32_t customskins_;
  ::int32_t Reason_;
};

static_assert(sizeof(game::hc::PB_PlayerChangeModelHC) == 32, "PB_PlayerChangeModelHC sizeof");
static_assert(offsetof(game::hc::PB_PlayerChangeModelHC, Uin_) == 16, "PB_PlayerChangeModelHC::Uin offset");
static_assert(offsetof(game::hc::PB_PlayerChangeModelHC, playerindex_) == 20, "PB_PlayerChangeModelHC::playerindex offset");
static_assert(offsetof(game::hc::PB_PlayerChangeModelHC, customskins_) == 24, "PB_PlayerChangeModelHC::customskins offset");
static_assert(offsetof(game::hc::PB_PlayerChangeModelHC, Reason_) == 28, "PB_PlayerChangeModelHC::Reason offset");

// ---- game.hc.PB_PlayerChangeViewModeHC ----
class PB_PlayerChangeViewModeHC {
 public:
  PB_PlayerChangeViewModeHC();
  PB_PlayerChangeViewModeHC(const PB_PlayerChangeViewModeHC& from);
  ~PB_PlayerChangeViewModeHC();
  static const PB_PlayerChangeViewModeHC& default_instance();
  PB_PlayerChangeViewModeHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PlayerChangeViewModeHC& from);
  void CopyFrom(const PB_PlayerChangeViewModeHC& from);
  void Swap(PB_PlayerChangeViewModeHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kViewModeFieldNumber = 1;
  bool has_ViewMode() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ViewMode();
  ::int32_t ViewMode() const { return ViewMode_; }
  void set_ViewMode(::int32_t v) { ViewMode_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kLockFieldNumber = 2;
  bool has_Lock() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Lock();
  bool Lock() const { return Lock_; }
  void set_Lock(bool v) { Lock_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kClientModeFieldNumber = 3;
  bool has_ClientMode() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_ClientMode();
  bool ClientMode() const { return ClientMode_; }
  void set_ClientMode(bool v) { ClientMode_ = v; _has_bits_[0] |= (1u << 2); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t ViewMode_;
  bool Lock_;
  bool ClientMode_;
  ::pb::u8 pad_tail_[2];
};

static_assert(sizeof(game::hc::PB_PlayerChangeViewModeHC) == 24, "PB_PlayerChangeViewModeHC sizeof");
static_assert(offsetof(game::hc::PB_PlayerChangeViewModeHC, ViewMode_) == 16, "PB_PlayerChangeViewModeHC::ViewMode offset");
static_assert(offsetof(game::hc::PB_PlayerChangeViewModeHC, Lock_) == 20, "PB_PlayerChangeViewModeHC::Lock offset");
static_assert(offsetof(game::hc::PB_PlayerChangeViewModeHC, ClientMode_) == 21, "PB_PlayerChangeViewModeHC::ClientMode offset");

// ---- game.hc.PB_PlayerCommonSetHC ----
class PB_PlayerCommonSetHC {
 public:
  PB_PlayerCommonSetHC();
  PB_PlayerCommonSetHC(const PB_PlayerCommonSetHC& from);
  ~PB_PlayerCommonSetHC();
  static const PB_PlayerCommonSetHC& default_instance();
  PB_PlayerCommonSetHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PlayerCommonSetHC& from);
  void CopyFrom(const PB_PlayerCommonSetHC& from);
  void Swap(PB_PlayerCommonSetHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kUinFieldNumber = 1;
  bool has_Uin() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Uin();
  ::int32_t Uin() const { return Uin_; }
  void set_Uin(::int32_t v) { Uin_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kValueFieldNumber = 2;
  bool has_Value() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Value();
  float Value() const { return Value_; }
  void set_Value(float v) { Value_ = v; _has_bits_[0] |= (1u << 1); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t Uin_;
  float Value_;
};

static_assert(sizeof(game::hc::PB_PlayerCommonSetHC) == 24, "PB_PlayerCommonSetHC sizeof");
static_assert(offsetof(game::hc::PB_PlayerCommonSetHC, Uin_) == 16, "PB_PlayerCommonSetHC::Uin offset");
static_assert(offsetof(game::hc::PB_PlayerCommonSetHC, Value_) == 20, "PB_PlayerCommonSetHC::Value offset");

// ---- game.hc.PB_PlayerFreezingHC ----
class PB_PlayerFreezingHC {
 public:
  PB_PlayerFreezingHC();
  PB_PlayerFreezingHC(const PB_PlayerFreezingHC& from);
  ~PB_PlayerFreezingHC();
  static const PB_PlayerFreezingHC& default_instance();
  PB_PlayerFreezingHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PlayerFreezingHC& from);
  void CopyFrom(const PB_PlayerFreezingHC& from);
  void Swap(PB_PlayerFreezingHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kfreezingflagFieldNumber = 1;
  bool has_freezingflag() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_freezingflag();
  ::int32_t freezingflag() const { return freezingflag_; }
  void set_freezingflag(::int32_t v) { freezingflag_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t freezingflag_;
};

static_assert(sizeof(game::hc::PB_PlayerFreezingHC) == 20, "PB_PlayerFreezingHC sizeof");
static_assert(offsetof(game::hc::PB_PlayerFreezingHC, freezingflag_) == 16, "PB_PlayerFreezingHC::freezingflag offset");

// ---- game.hc.PB_PlayerLevelModeHC ----
class PB_PlayerLevelModeHC {
 public:
  PB_PlayerLevelModeHC();
  PB_PlayerLevelModeHC(const PB_PlayerLevelModeHC& from);
  ~PB_PlayerLevelModeHC();
  static const PB_PlayerLevelModeHC& default_instance();
  PB_PlayerLevelModeHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PlayerLevelModeHC& from);
  void CopyFrom(const PB_PlayerLevelModeHC& from);
  void Swap(PB_PlayerLevelModeHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kSumExpFieldNumber = 1;
  bool has_SumExp() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_SumExp();
  ::int32_t SumExp() const { return SumExp_; }
  void set_SumExp(::int32_t v) { SumExp_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kCurLevelFieldNumber = 2;
  bool has_CurLevel() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_CurLevel();
  ::int32_t CurLevel() const { return CurLevel_; }
  void set_CurLevel(::int32_t v) { CurLevel_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kCurExpFieldNumber = 3;
  bool has_CurExp() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_CurExp();
  ::int32_t CurExp() const { return CurExp_; }
  void set_CurExp(::int32_t v) { CurExp_ = v; _has_bits_[0] |= (1u << 2); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t SumExp_;
  ::int32_t CurLevel_;
  ::int32_t CurExp_;
};

static_assert(sizeof(game::hc::PB_PlayerLevelModeHC) == 28, "PB_PlayerLevelModeHC sizeof");
static_assert(offsetof(game::hc::PB_PlayerLevelModeHC, SumExp_) == 16, "PB_PlayerLevelModeHC::SumExp offset");
static_assert(offsetof(game::hc::PB_PlayerLevelModeHC, CurLevel_) == 20, "PB_PlayerLevelModeHC::CurLevel offset");
static_assert(offsetof(game::hc::PB_PlayerLevelModeHC, CurExp_) == 24, "PB_PlayerLevelModeHC::CurExp offset");

// ---- game.hc.PB_PlayerMountActorHC ----
class PB_PlayerMountActorHC {
 public:
  PB_PlayerMountActorHC();
  PB_PlayerMountActorHC(const PB_PlayerMountActorHC& from);
  ~PB_PlayerMountActorHC();
  static const PB_PlayerMountActorHC& default_instance();
  PB_PlayerMountActorHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PlayerMountActorHC& from);
  void CopyFrom(const PB_PlayerMountActorHC& from);
  void Swap(PB_PlayerMountActorHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kPlayerUINFieldNumber = 1;
  bool has_PlayerUIN() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_PlayerUIN();
  ::int32_t PlayerUIN() const { return PlayerUIN_; }
  void set_PlayerUIN(::int32_t v) { PlayerUIN_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kRidePosIndexFieldNumber = 2;
  bool has_RidePosIndex() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_RidePosIndex();
  ::int32_t RidePosIndex() const { return RidePosIndex_; }
  void set_RidePosIndex(::int32_t v) { RidePosIndex_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kActorIDFieldNumber = 3;
  bool has_ActorID() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_ActorID();
  ::uint64_t ActorID() const { return ActorID_; }
  void set_ActorID(::uint64_t v) { ActorID_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kforceFieldNumber = 4;
  bool has_force() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_force();
  ::int32_t force() const { return force_; }
  void set_force(::int32_t v) { force_ = v; _has_bits_[0] |= (1u << 3); }
  static const int kInteractBlockIdFieldNumber = 5;
  bool has_InteractBlockId() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_InteractBlockId();
  ::int32_t InteractBlockId() const { return InteractBlockId_; }
  void set_InteractBlockId(::int32_t v) { InteractBlockId_ = v; _has_bits_[0] |= (1u << 4); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t PlayerUIN_;
  ::int32_t RidePosIndex_;
  ::uint64_t ActorID_;
  ::int32_t force_;
  ::int32_t InteractBlockId_;
};

static_assert(sizeof(game::hc::PB_PlayerMountActorHC) == 40, "PB_PlayerMountActorHC sizeof");
static_assert(offsetof(game::hc::PB_PlayerMountActorHC, PlayerUIN_) == 16, "PB_PlayerMountActorHC::PlayerUIN offset");
static_assert(offsetof(game::hc::PB_PlayerMountActorHC, RidePosIndex_) == 20, "PB_PlayerMountActorHC::RidePosIndex offset");
static_assert(offsetof(game::hc::PB_PlayerMountActorHC, ActorID_) == 24, "PB_PlayerMountActorHC::ActorID offset");
static_assert(offsetof(game::hc::PB_PlayerMountActorHC, force_) == 32, "PB_PlayerMountActorHC::force offset");
static_assert(offsetof(game::hc::PB_PlayerMountActorHC, InteractBlockId_) == 36, "PB_PlayerMountActorHC::InteractBlockId offset");

// ---- game.hc.PB_PlayerNavigateHC ----
class PB_PlayerNavigateHC {
 public:
  PB_PlayerNavigateHC();
  PB_PlayerNavigateHC(const PB_PlayerNavigateHC& from);
  ~PB_PlayerNavigateHC();
  static const PB_PlayerNavigateHC& default_instance();
  PB_PlayerNavigateHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PlayerNavigateHC& from);
  void CopyFrom(const PB_PlayerNavigateHC& from);
  void Swap(PB_PlayerNavigateHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kTargetPosFieldNumber = 1;
  bool has_TargetPos() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_TargetPos();
  const ::game::common::PB_Vector3& TargetPos() const;
  ::game::common::PB_Vector3* mutable_TargetPos();
  static const int kSpeedFieldNumber = 2;
  bool has_Speed() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Speed();
  float Speed() const { return Speed_; }
  void set_Speed(float v) { Speed_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kCanControlFieldNumber = 3;
  bool has_CanControl() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_CanControl();
  bool CanControl() const { return CanControl_; }
  void set_CanControl(bool v) { CanControl_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kshowTipFieldNumber = 4;
  bool has_showTip() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_showTip();
  bool showTip() const { return showTip_; }
  void set_showTip(bool v) { showTip_ = v; _has_bits_[0] |= (1u << 3); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t TargetPos_;
  float Speed_;
  bool CanControl_;
  bool showTip_;
  ::pb::u8 pad_tail_[2];
};

static_assert(sizeof(game::hc::PB_PlayerNavigateHC) == 28, "PB_PlayerNavigateHC sizeof");
static_assert(offsetof(game::hc::PB_PlayerNavigateHC, TargetPos_) == 16, "PB_PlayerNavigateHC::TargetPos offset");
static_assert(offsetof(game::hc::PB_PlayerNavigateHC, Speed_) == 20, "PB_PlayerNavigateHC::Speed offset");
static_assert(offsetof(game::hc::PB_PlayerNavigateHC, CanControl_) == 24, "PB_PlayerNavigateHC::CanControl offset");
static_assert(offsetof(game::hc::PB_PlayerNavigateHC, showTip_) == 25, "PB_PlayerNavigateHC::showTip offset");

// ---- game.hc.PB_PlayerPermitHC ----
class PB_PlayerPermitHC {
 public:
  PB_PlayerPermitHC();
  PB_PlayerPermitHC(const PB_PlayerPermitHC& from);
  ~PB_PlayerPermitHC();
  static const PB_PlayerPermitHC& default_instance();
  PB_PlayerPermitHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PlayerPermitHC& from);
  void CopyFrom(const PB_PlayerPermitHC& from);
  void Swap(PB_PlayerPermitHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kRoomFlagsFieldNumber = 1;
  bool has_RoomFlags() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_RoomFlags();
  ::uint32_t RoomFlags() const { return RoomFlags_; }
  void set_RoomFlags(::uint32_t v) { RoomFlags_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kPlayerFlagsFieldNumber = 2;
  bool has_PlayerFlags() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_PlayerFlags();
  ::uint32_t PlayerFlags() const { return PlayerFlags_; }
  void set_PlayerFlags(::uint32_t v) { PlayerFlags_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kBanItemsFieldNumber = 4;
  int BanItems_size() const { return BanItems_.cur; }
  ::int32_t BanItems(int i) const;
  void set_BanItems(int i, ::int32_t v);
  void add_BanItems(::int32_t v);
  void clear_BanItems();
  static const int kMutePlayerlistFieldNumber = 5;
  int MutePlayerlist_size() const { return MutePlayerlist_.cur; }
  ::uint32_t MutePlayerlist(int i) const;
  void set_MutePlayerlist(int i, ::uint32_t v);
  void add_MutePlayerlist(::uint32_t v);
  void clear_MutePlayerlist();
  static const int kPlayerSpeakingWhitelistFieldNumber = 6;
  int PlayerSpeakingWhitelist_size() const { return PlayerSpeakingWhitelist_.cur; }
  ::uint32_t PlayerSpeakingWhitelist(int i) const;
  void set_PlayerSpeakingWhitelist(int i, ::uint32_t v);
  void add_PlayerSpeakingWhitelist(::uint32_t v);
  void clear_PlayerSpeakingWhitelist();
  static const int kSpamPreventionMinutesFieldNumber = 3;
  bool has_SpamPreventionMinutes() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_SpamPreventionMinutes();
  ::uint32_t SpamPreventionMinutes() const { return SpamPreventionMinutes_; }
  void set_SpamPreventionMinutes(::uint32_t v) { SpamPreventionMinutes_ = v; _has_bits_[0] |= (1u << 2); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t RoomFlags_;
  ::uint32_t PlayerFlags_;
  ::pb::RepeatedField BanItems_;
  ::pb::RepeatedField MutePlayerlist_;
  ::pb::RepeatedField PlayerSpeakingWhitelist_;
  ::uint32_t SpamPreventionMinutes_;
};

static_assert(sizeof(game::hc::PB_PlayerPermitHC) == 64, "PB_PlayerPermitHC sizeof");
static_assert(offsetof(game::hc::PB_PlayerPermitHC, RoomFlags_) == 16, "PB_PlayerPermitHC::RoomFlags offset");
static_assert(offsetof(game::hc::PB_PlayerPermitHC, PlayerFlags_) == 20, "PB_PlayerPermitHC::PlayerFlags offset");
static_assert(offsetof(game::hc::PB_PlayerPermitHC, BanItems_) == 24, "PB_PlayerPermitHC::BanItems offset");
static_assert(offsetof(game::hc::PB_PlayerPermitHC, MutePlayerlist_) == 36, "PB_PlayerPermitHC::MutePlayerlist offset");
static_assert(offsetof(game::hc::PB_PlayerPermitHC, PlayerSpeakingWhitelist_) == 48, "PB_PlayerPermitHC::PlayerSpeakingWhitelist offset");
static_assert(offsetof(game::hc::PB_PlayerPermitHC, SpamPreventionMinutes_) == 60, "PB_PlayerPermitHC::SpamPreventionMinutes offset");

// ---- game.hc.PB_PlayerSaveArchHC ----
class PB_PlayerSaveArchHC {
 public:
  PB_PlayerSaveArchHC();
  PB_PlayerSaveArchHC(const PB_PlayerSaveArchHC& from);
  ~PB_PlayerSaveArchHC();
  static const PB_PlayerSaveArchHC& default_instance();
  PB_PlayerSaveArchHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PlayerSaveArchHC& from);
  void CopyFrom(const PB_PlayerSaveArchHC& from);
  void Swap(PB_PlayerSaveArchHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kUinFieldNumber = 1;
  bool has_Uin() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Uin();
  ::int32_t Uin() const { return Uin_; }
  void set_Uin(::int32_t v) { Uin_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kplayTimeFieldNumber = 2;
  bool has_playTime() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_playTime();
  ::int32_t playTime() const { return playTime_; }
  void set_playTime(::int32_t v) { playTime_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kuserdataFieldNumber = 4;
  bool has_userdata() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_userdata();
  const ::std::string& userdata() const;
  void set_userdata(const ::std::string& v);
  void set_userdata(const char* v);
  ::std::string* mutable_userdata();
  static const int kshowTipFieldNumber = 3;
  bool has_showTip() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_showTip();
  bool showTip() const { return showTip_; }
  void set_showTip(bool v) { showTip_ = v; _has_bits_[0] |= (1u << 2); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t Uin_;
  ::int32_t playTime_;
  ::uint32_t userdata_;
  bool showTip_;
  ::pb::u8 pad_tail_[3];
};

static_assert(sizeof(game::hc::PB_PlayerSaveArchHC) == 32, "PB_PlayerSaveArchHC sizeof");
static_assert(offsetof(game::hc::PB_PlayerSaveArchHC, Uin_) == 16, "PB_PlayerSaveArchHC::Uin offset");
static_assert(offsetof(game::hc::PB_PlayerSaveArchHC, playTime_) == 20, "PB_PlayerSaveArchHC::playTime offset");
static_assert(offsetof(game::hc::PB_PlayerSaveArchHC, userdata_) == 24, "PB_PlayerSaveArchHC::userdata offset");
static_assert(offsetof(game::hc::PB_PlayerSaveArchHC, showTip_) == 28, "PB_PlayerSaveArchHC::showTip offset");

// ---- game.hc.PB_PlayerScaleHC ----
class PB_PlayerScaleHC {
 public:
  PB_PlayerScaleHC();
  PB_PlayerScaleHC(const PB_PlayerScaleHC& from);
  ~PB_PlayerScaleHC();
  static const PB_PlayerScaleHC& default_instance();
  PB_PlayerScaleHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PlayerScaleHC& from);
  void CopyFrom(const PB_PlayerScaleHC& from);
  void Swap(PB_PlayerScaleHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kUinFieldNumber = 1;
  bool has_Uin() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Uin();
  ::int32_t Uin() const { return Uin_; }
  void set_Uin(::int32_t v) { Uin_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kScaleFieldNumber = 2;
  bool has_Scale() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Scale();
  float Scale() const { return Scale_; }
  void set_Scale(float v) { Scale_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kObjIDFieldNumber = 3;
  bool has_ObjID() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_ObjID();
  ::uint64_t ObjID() const { return ObjID_; }
  void set_ObjID(::uint64_t v) { ObjID_ = v; _has_bits_[0] |= (1u << 2); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t Uin_;
  float Scale_;
  ::uint64_t ObjID_;
};

static_assert(sizeof(game::hc::PB_PlayerScaleHC) == 32, "PB_PlayerScaleHC sizeof");
static_assert(offsetof(game::hc::PB_PlayerScaleHC, Uin_) == 16, "PB_PlayerScaleHC::Uin offset");
static_assert(offsetof(game::hc::PB_PlayerScaleHC, Scale_) == 20, "PB_PlayerScaleHC::Scale offset");
static_assert(offsetof(game::hc::PB_PlayerScaleHC, ObjID_) == 24, "PB_PlayerScaleHC::ObjID offset");

// ---- game.hc.PB_PlayerSetAttrHC ----
class PB_PlayerSetAttrHC {
 public:
  PB_PlayerSetAttrHC();
  PB_PlayerSetAttrHC(const PB_PlayerSetAttrHC& from);
  ~PB_PlayerSetAttrHC();
  static const PB_PlayerSetAttrHC& default_instance();
  PB_PlayerSetAttrHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PlayerSetAttrHC& from);
  void CopyFrom(const PB_PlayerSetAttrHC& from);
  void Swap(PB_PlayerSetAttrHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kAttrTypeFieldNumber = 1;
  bool has_AttrType() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_AttrType();
  ::int32_t AttrType() const { return AttrType_; }
  void set_AttrType(::int32_t v) { AttrType_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kValFieldNumber = 2;
  bool has_Val() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Val();
  float Val() const { return Val_; }
  void set_Val(float v) { Val_ = v; _has_bits_[0] |= (1u << 1); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t AttrType_;
  float Val_;
};

static_assert(sizeof(game::hc::PB_PlayerSetAttrHC) == 24, "PB_PlayerSetAttrHC sizeof");
static_assert(offsetof(game::hc::PB_PlayerSetAttrHC, AttrType_) == 16, "PB_PlayerSetAttrHC::AttrType offset");
static_assert(offsetof(game::hc::PB_PlayerSetAttrHC, Val_) == 20, "PB_PlayerSetAttrHC::Val offset");

// ---- game.hc.PB_PlayerSleepHC ----
class PB_PlayerSleepHC {
 public:
  PB_PlayerSleepHC();
  PB_PlayerSleepHC(const PB_PlayerSleepHC& from);
  ~PB_PlayerSleepHC();
  static const PB_PlayerSleepHC& default_instance();
  PB_PlayerSleepHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PlayerSleepHC& from);
  void CopyFrom(const PB_PlayerSleepHC& from);
  void Swap(PB_PlayerSleepHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kPosFieldNumber = 2;
  bool has_Pos() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Pos();
  const ::game::common::PB_Vector3& Pos() const;
  ::game::common::PB_Vector3* mutable_Pos();
  static const int kFlagsFieldNumber = 1;
  bool has_Flags() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Flags();
  ::int32_t Flags() const { return Flags_; }
  void set_Flags(::int32_t v) { Flags_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t Pos_;
  ::int32_t Flags_;
};

static_assert(sizeof(game::hc::PB_PlayerSleepHC) == 24, "PB_PlayerSleepHC sizeof");
static_assert(offsetof(game::hc::PB_PlayerSleepHC, Pos_) == 16, "PB_PlayerSleepHC::Pos offset");
static_assert(offsetof(game::hc::PB_PlayerSleepHC, Flags_) == 20, "PB_PlayerSleepHC::Flags offset");

// ---- game.hc.PB_PlayerSpawnPointHC ----
class PB_PlayerSpawnPointHC {
 public:
  PB_PlayerSpawnPointHC();
  PB_PlayerSpawnPointHC(const PB_PlayerSpawnPointHC& from);
  ~PB_PlayerSpawnPointHC();
  static const PB_PlayerSpawnPointHC& default_instance();
  PB_PlayerSpawnPointHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PlayerSpawnPointHC& from);
  void CopyFrom(const PB_PlayerSpawnPointHC& from);
  void Swap(PB_PlayerSpawnPointHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kxFieldNumber = 1;
  bool has_x() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_x();
  ::int32_t x() const { return x_; }
  void set_x(::int32_t v) { x_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kyFieldNumber = 2;
  bool has_y() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_y();
  ::int32_t y() const { return y_; }
  void set_y(::int32_t v) { y_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kzFieldNumber = 3;
  bool has_z() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_z();
  ::int32_t z() const { return z_; }
  void set_z(::int32_t v) { z_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kUinFieldNumber = 4;
  bool has_Uin() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_Uin();
  ::int32_t Uin() const { return Uin_; }
  void set_Uin(::int32_t v) { Uin_ = v; _has_bits_[0] |= (1u << 3); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t x_;
  ::int32_t y_;
  ::int32_t z_;
  ::int32_t Uin_;
};

static_assert(sizeof(game::hc::PB_PlayerSpawnPointHC) == 32, "PB_PlayerSpawnPointHC sizeof");
static_assert(offsetof(game::hc::PB_PlayerSpawnPointHC, x_) == 16, "PB_PlayerSpawnPointHC::x offset");
static_assert(offsetof(game::hc::PB_PlayerSpawnPointHC, y_) == 20, "PB_PlayerSpawnPointHC::y offset");
static_assert(offsetof(game::hc::PB_PlayerSpawnPointHC, z_) == 24, "PB_PlayerSpawnPointHC::z offset");
static_assert(offsetof(game::hc::PB_PlayerSpawnPointHC, Uin_) == 28, "PB_PlayerSpawnPointHC::Uin offset");

// ---- game.hc.PB_PlayerTameActorHC ----
class PB_PlayerTameActorHC {
 public:
  PB_PlayerTameActorHC();
  PB_PlayerTameActorHC(const PB_PlayerTameActorHC& from);
  ~PB_PlayerTameActorHC();
  static const PB_PlayerTameActorHC& default_instance();
  PB_PlayerTameActorHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PlayerTameActorHC& from);
  void CopyFrom(const PB_PlayerTameActorHC& from);
  void Swap(PB_PlayerTameActorHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kActorIDFieldNumber = 1;
  bool has_ActorID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ActorID();
  ::uint64_t ActorID() const { return ActorID_; }
  void set_ActorID(::uint64_t v) { ActorID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kPlayerUINFieldNumber = 2;
  bool has_PlayerUIN() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_PlayerUIN();
  ::int32_t PlayerUIN() const { return PlayerUIN_; }
  void set_PlayerUIN(::int32_t v) { PlayerUIN_ = v; _has_bits_[0] |= (1u << 1); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ActorID_;
  ::int32_t PlayerUIN_;
  ::pb::u8 pad_tail_[4];
};

static_assert(sizeof(game::hc::PB_PlayerTameActorHC) == 32, "PB_PlayerTameActorHC sizeof");
static_assert(offsetof(game::hc::PB_PlayerTameActorHC, ActorID_) == 16, "PB_PlayerTameActorHC::ActorID offset");
static_assert(offsetof(game::hc::PB_PlayerTameActorHC, PlayerUIN_) == 24, "PB_PlayerTameActorHC::PlayerUIN offset");

// ---- game.hc.PB_PlayerTransformSkinHC ----
class PB_PlayerTransformSkinHC {
 public:
  PB_PlayerTransformSkinHC();
  PB_PlayerTransformSkinHC(const PB_PlayerTransformSkinHC& from);
  ~PB_PlayerTransformSkinHC();
  static const PB_PlayerTransformSkinHC& default_instance();
  PB_PlayerTransformSkinHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PlayerTransformSkinHC& from);
  void CopyFrom(const PB_PlayerTransformSkinHC& from);
  void Swap(PB_PlayerTransformSkinHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kUinFieldNumber = 1;
  bool has_Uin() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Uin();
  ::int32_t Uin() const { return Uin_; }
  void set_Uin(::int32_t v) { Uin_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kplayerindexFieldNumber = 2;
  bool has_playerindex() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_playerindex();
  ::int32_t playerindex() const { return playerindex_; }
  void set_playerindex(::int32_t v) { playerindex_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kcustomskinsFieldNumber = 3;
  bool has_customskins() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_customskins();
  const ::std::string& customskins() const;
  void set_customskins(const ::std::string& v);
  void set_customskins(const char* v);
  ::std::string* mutable_customskins();
  static const int kMainPlayerIdFieldNumber = 5;
  bool has_MainPlayerId() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_MainPlayerId();
  ::uint64_t MainPlayerId() const { return MainPlayerId_; }
  void set_MainPlayerId(::uint64_t v) { MainPlayerId_ = v; _has_bits_[0] |= (1u << 4); }
  static const int kReasonFieldNumber = 4;
  bool has_Reason() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_Reason();
  ::int32_t Reason() const { return Reason_; }
  void set_Reason(::int32_t v) { Reason_ = v; _has_bits_[0] |= (1u << 3); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t Uin_;
  ::int32_t playerindex_;
  ::uint32_t customskins_;
  ::pb::u8 pad_1c_[4];
  ::uint64_t MainPlayerId_;
  ::int32_t Reason_;
  ::pb::u8 pad_tail_[4];
};

static_assert(sizeof(game::hc::PB_PlayerTransformSkinHC) == 48, "PB_PlayerTransformSkinHC sizeof");
static_assert(offsetof(game::hc::PB_PlayerTransformSkinHC, Uin_) == 16, "PB_PlayerTransformSkinHC::Uin offset");
static_assert(offsetof(game::hc::PB_PlayerTransformSkinHC, playerindex_) == 20, "PB_PlayerTransformSkinHC::playerindex offset");
static_assert(offsetof(game::hc::PB_PlayerTransformSkinHC, customskins_) == 24, "PB_PlayerTransformSkinHC::customskins offset");
static_assert(offsetof(game::hc::PB_PlayerTransformSkinHC, MainPlayerId_) == 32, "PB_PlayerTransformSkinHC::MainPlayerId offset");
static_assert(offsetof(game::hc::PB_PlayerTransformSkinHC, Reason_) == 40, "PB_PlayerTransformSkinHC::Reason offset");

// ---- game.hc.PB_PlayersUpdateInfoHC ----
class PB_PlayersUpdateInfoHC {
 public:
  PB_PlayersUpdateInfoHC();
  PB_PlayersUpdateInfoHC(const PB_PlayersUpdateInfoHC& from);
  ~PB_PlayersUpdateInfoHC();
  static const PB_PlayersUpdateInfoHC& default_instance();
  PB_PlayersUpdateInfoHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PlayersUpdateInfoHC& from);
  void CopyFrom(const PB_PlayersUpdateInfoHC& from);
  void Swap(PB_PlayersUpdateInfoHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kTeamScoresFieldNumber = 1;
  int TeamScores_size() const { return TeamScores_.cur; }
  ::int32_t TeamScores(int i) const;
  void set_TeamScores(int i, ::int32_t v);
  void add_TeamScores(::int32_t v);
  void clear_TeamScores();
  static const int kTeamFlagsFieldNumber = 2;
  int TeamFlags_size() const { return TeamFlags_.cur; }
  ::int32_t TeamFlags(int i) const;
  void set_TeamFlags(int i, ::int32_t v);
  void add_TeamFlags(::int32_t v);
  void clear_TeamFlags();
  static const int kPlayersFieldNumber = 3;
  int Players_size() const { return Players_.cur; }
  const ::game::common::PB_PlayerBriefInfo& Players(int i) const;
  ::game::common::PB_PlayerBriefInfo* mutable_Players(int i);
  ::game::common::PB_PlayerBriefInfo* add_Players();
  void clear_Players();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::pb::RepeatedField TeamScores_;
  ::pb::RepeatedField TeamFlags_;
  ::pb::RepeatedPtrField Players_;
};

static_assert(sizeof(game::hc::PB_PlayersUpdateInfoHC) == 56, "PB_PlayersUpdateInfoHC sizeof");
static_assert(offsetof(game::hc::PB_PlayersUpdateInfoHC, TeamScores_) == 16, "PB_PlayersUpdateInfoHC::TeamScores offset");
static_assert(offsetof(game::hc::PB_PlayersUpdateInfoHC, TeamFlags_) == 28, "PB_PlayersUpdateInfoHC::TeamFlags offset");
static_assert(offsetof(game::hc::PB_PlayersUpdateInfoHC, Players_) == 40, "PB_PlayersUpdateInfoHC::Players offset");

// ---- game.hc.PB_PrayErrorHC ----
class PB_PrayErrorHC {
 public:
  PB_PrayErrorHC();
  PB_PrayErrorHC(const PB_PrayErrorHC& from);
  ~PB_PrayErrorHC();
  static const PB_PrayErrorHC& default_instance();
  PB_PrayErrorHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PrayErrorHC& from);
  void CopyFrom(const PB_PrayErrorHC& from);
  void Swap(PB_PrayErrorHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kUinFieldNumber = 1;
  bool has_Uin() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Uin();
  ::int32_t Uin() const { return Uin_; }
  void set_Uin(::int32_t v) { Uin_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kerrorTypeFieldNumber = 2;
  bool has_errorType() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_errorType();
  ::int32_t errorType() const { return errorType_; }
  void set_errorType(::int32_t v) { errorType_ = v; _has_bits_[0] |= (1u << 1); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t Uin_;
  ::int32_t errorType_;
};

static_assert(sizeof(game::hc::PB_PrayErrorHC) == 24, "PB_PrayErrorHC sizeof");
static_assert(offsetof(game::hc::PB_PrayErrorHC, Uin_) == 16, "PB_PrayErrorHC::Uin offset");
static_assert(offsetof(game::hc::PB_PrayErrorHC, errorType_) == 20, "PB_PrayErrorHC::errorType offset");

// ---- game.hc.PB_PrayTreeInfoHC ----
class PB_PrayTreeInfoHC {
 public:
  PB_PrayTreeInfoHC();
  PB_PrayTreeInfoHC(const PB_PrayTreeInfoHC& from);
  ~PB_PrayTreeInfoHC();
  static const PB_PrayTreeInfoHC& default_instance();
  PB_PrayTreeInfoHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PrayTreeInfoHC& from);
  void CopyFrom(const PB_PrayTreeInfoHC& from);
  void Swap(PB_PrayTreeInfoHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int ktreeIdFieldNumber = 2;
  bool has_treeId() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_treeId();
  const ::std::string& treeId() const;
  void set_treeId(const ::std::string& v);
  void set_treeId(const char* v);
  ::std::string* mutable_treeId();
  static const int kstageFieldNumber = 1;
  bool has_stage() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_stage();
  ::int32_t stage() const { return stage_; }
  void set_stage(::int32_t v) { stage_ = v; _has_bits_[0] |= (1u << 0); }
  static const int khostuinFieldNumber = 3;
  bool has_hostuin() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_hostuin();
  ::int32_t hostuin() const { return hostuin_; }
  void set_hostuin(::int32_t v) { hostuin_ = v; _has_bits_[0] |= (1u << 2); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t treeId_;
  ::int32_t stage_;
  ::int32_t hostuin_;
};

static_assert(sizeof(game::hc::PB_PrayTreeInfoHC) == 28, "PB_PrayTreeInfoHC sizeof");
static_assert(offsetof(game::hc::PB_PrayTreeInfoHC, treeId_) == 16, "PB_PrayTreeInfoHC::treeId offset");
static_assert(offsetof(game::hc::PB_PrayTreeInfoHC, stage_) == 20, "PB_PrayTreeInfoHC::stage offset");
static_assert(offsetof(game::hc::PB_PrayTreeInfoHC, hostuin_) == 24, "PB_PrayTreeInfoHC::hostuin offset");

// ---- game.hc.PB_PrayTreeReqHC ----
class PB_PrayTreeReqHC {
 public:
  PB_PrayTreeReqHC();
  PB_PrayTreeReqHC(const PB_PrayTreeReqHC& from);
  ~PB_PrayTreeReqHC();
  static const PB_PrayTreeReqHC& default_instance();
  PB_PrayTreeReqHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PrayTreeReqHC& from);
  void CopyFrom(const PB_PrayTreeReqHC& from);
  void Swap(PB_PrayTreeReqHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kUinFieldNumber = 1;
  bool has_Uin() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Uin();
  ::int32_t Uin() const { return Uin_; }
  void set_Uin(::int32_t v) { Uin_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kstageFieldNumber = 2;
  bool has_stage() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_stage();
  ::int32_t stage() const { return stage_; }
  void set_stage(::int32_t v) { stage_ = v; _has_bits_[0] |= (1u << 1); }
  static const int ktreeIdFieldNumber = 3;
  bool has_treeId() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_treeId();
  const ::std::string& treeId() const;
  void set_treeId(const ::std::string& v);
  void set_treeId(const char* v);
  ::std::string* mutable_treeId();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t Uin_;
  ::int32_t stage_;
  ::uint32_t treeId_;
};

static_assert(sizeof(game::hc::PB_PrayTreeReqHC) == 28, "PB_PrayTreeReqHC sizeof");
static_assert(offsetof(game::hc::PB_PrayTreeReqHC, Uin_) == 16, "PB_PrayTreeReqHC::Uin offset");
static_assert(offsetof(game::hc::PB_PrayTreeReqHC, stage_) == 20, "PB_PrayTreeReqHC::stage offset");
static_assert(offsetof(game::hc::PB_PrayTreeReqHC, treeId_) == 24, "PB_PrayTreeReqHC::treeId offset");

// ---- game.hc.PB_PrayTreeStageHC ----
class PB_PrayTreeStageHC {
 public:
  PB_PrayTreeStageHC();
  PB_PrayTreeStageHC(const PB_PrayTreeStageHC& from);
  ~PB_PrayTreeStageHC();
  static const PB_PrayTreeStageHC& default_instance();
  PB_PrayTreeStageHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PrayTreeStageHC& from);
  void CopyFrom(const PB_PrayTreeStageHC& from);
  void Swap(PB_PrayTreeStageHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kstageFieldNumber = 1;
  bool has_stage() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_stage();
  ::int32_t stage() const { return stage_; }
  void set_stage(::int32_t v) { stage_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t stage_;
};

static_assert(sizeof(game::hc::PB_PrayTreeStageHC) == 20, "PB_PrayTreeStageHC sizeof");
static_assert(offsetof(game::hc::PB_PrayTreeStageHC, stage_) == 16, "PB_PrayTreeStageHC::stage offset");

// ---- game.hc.PB_PrayTreeTimeUpdateHC ----
class PB_PrayTreeTimeUpdateHC {
 public:
  PB_PrayTreeTimeUpdateHC();
  PB_PrayTreeTimeUpdateHC(const PB_PrayTreeTimeUpdateHC& from);
  ~PB_PrayTreeTimeUpdateHC();
  static const PB_PrayTreeTimeUpdateHC& default_instance();
  PB_PrayTreeTimeUpdateHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PrayTreeTimeUpdateHC& from);
  void CopyFrom(const PB_PrayTreeTimeUpdateHC& from);
  void Swap(PB_PrayTreeTimeUpdateHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int ktreeTimeFieldNumber = 2;
  bool has_treeTime() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_treeTime();
  const ::std::string& treeTime() const;
  void set_treeTime(const ::std::string& v);
  void set_treeTime(const char* v);
  ::std::string* mutable_treeTime();
  static const int kstageFieldNumber = 1;
  bool has_stage() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_stage();
  ::int32_t stage() const { return stage_; }
  void set_stage(::int32_t v) { stage_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t treeTime_;
  ::int32_t stage_;
};

static_assert(sizeof(game::hc::PB_PrayTreeTimeUpdateHC) == 24, "PB_PrayTreeTimeUpdateHC sizeof");
static_assert(offsetof(game::hc::PB_PrayTreeTimeUpdateHC, treeTime_) == 16, "PB_PrayTreeTimeUpdateHC::treeTime offset");
static_assert(offsetof(game::hc::PB_PrayTreeTimeUpdateHC, stage_) == 20, "PB_PrayTreeTimeUpdateHC::stage offset");

// ---- game.hc.PB_PreOpenEditFCMUIHC ----
class PB_PreOpenEditFCMUIHC {
 public:
  PB_PreOpenEditFCMUIHC();
  PB_PreOpenEditFCMUIHC(const PB_PreOpenEditFCMUIHC& from);
  ~PB_PreOpenEditFCMUIHC();
  static const PB_PreOpenEditFCMUIHC& default_instance();
  PB_PreOpenEditFCMUIHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PreOpenEditFCMUIHC& from);
  void CopyFrom(const PB_PreOpenEditFCMUIHC& from);
  void Swap(PB_PreOpenEditFCMUIHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kStateFieldNumber = 1;
  bool has_State() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_State();
  ::int32_t State() const { return State_; }
  void set_State(::int32_t v) { State_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t State_;
};

static_assert(sizeof(game::hc::PB_PreOpenEditFCMUIHC) == 20, "PB_PreOpenEditFCMUIHC sizeof");
static_assert(offsetof(game::hc::PB_PreOpenEditFCMUIHC, State_) == 16, "PB_PreOpenEditFCMUIHC::State offset");

// ---- game.hc.PB_RepairItemSuccessHC ----
class PB_RepairItemSuccessHC {
 public:
  PB_RepairItemSuccessHC();
  PB_RepairItemSuccessHC(const PB_RepairItemSuccessHC& from);
  ~PB_RepairItemSuccessHC();
  static const PB_RepairItemSuccessHC& default_instance();
  PB_RepairItemSuccessHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_RepairItemSuccessHC& from);
  void CopyFrom(const PB_RepairItemSuccessHC& from);
  void Swap(PB_RepairItemSuccessHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kGridIndexFieldNumber = 1;
  bool has_GridIndex() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_GridIndex();
  ::int32_t GridIndex() const { return GridIndex_; }
  void set_GridIndex(::int32_t v) { GridIndex_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t GridIndex_;
};

static_assert(sizeof(game::hc::PB_RepairItemSuccessHC) == 20, "PB_RepairItemSuccessHC sizeof");
static_assert(offsetof(game::hc::PB_RepairItemSuccessHC, GridIndex_) == 16, "PB_RepairItemSuccessHC::GridIndex offset");

// ---- game.hc.PB_ResetRoundHC ----
class PB_ResetRoundHC {
 public:
  PB_ResetRoundHC();
  PB_ResetRoundHC(const PB_ResetRoundHC& from);
  ~PB_ResetRoundHC();
  static const PB_ResetRoundHC& default_instance();
  PB_ResetRoundHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_ResetRoundHC& from);
  void CopyFrom(const PB_ResetRoundHC& from);
  void Swap(PB_ResetRoundHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
};

static_assert(sizeof(game::hc::PB_ResetRoundHC) == 16, "PB_ResetRoundHC sizeof");

// ---- game.hc.PB_RespDownLoadResUrlHC ----
class PB_RespDownLoadResUrlHC {
 public:
  PB_RespDownLoadResUrlHC();
  PB_RespDownLoadResUrlHC(const PB_RespDownLoadResUrlHC& from);
  ~PB_RespDownLoadResUrlHC();
  static const PB_RespDownLoadResUrlHC& default_instance();
  PB_RespDownLoadResUrlHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_RespDownLoadResUrlHC& from);
  void CopyFrom(const PB_RespDownLoadResUrlHC& from);
  void Swap(PB_RespDownLoadResUrlHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kExternDataFieldNumber = 2;
  bool has_ExternData() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_ExternData();
  const ::std::string& ExternData() const;
  void set_ExternData(const ::std::string& v);
  void set_ExternData(const char* v);
  ::std::string* mutable_ExternData();
  static const int kDownloadUrlFieldNumber = 3;
  bool has_DownloadUrl() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_DownloadUrl();
  const ::std::string& DownloadUrl() const;
  void set_DownloadUrl(const ::std::string& v);
  void set_DownloadUrl(const char* v);
  ::std::string* mutable_DownloadUrl();
  static const int kTypeFieldNumber = 1;
  bool has_Type() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Type();
  ::int32_t Type() const { return Type_; }
  void set_Type(::int32_t v) { Type_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t ExternData_;
  ::uint32_t DownloadUrl_;
  ::int32_t Type_;
};

static_assert(sizeof(game::hc::PB_RespDownLoadResUrlHC) == 28, "PB_RespDownLoadResUrlHC sizeof");
static_assert(offsetof(game::hc::PB_RespDownLoadResUrlHC, ExternData_) == 16, "PB_RespDownLoadResUrlHC::ExternData offset");
static_assert(offsetof(game::hc::PB_RespDownLoadResUrlHC, DownloadUrl_) == 20, "PB_RespDownLoadResUrlHC::DownloadUrl offset");
static_assert(offsetof(game::hc::PB_RespDownLoadResUrlHC, Type_) == 24, "PB_RespDownLoadResUrlHC::Type offset");

// ---- game.hc.PB_RespNpcShopInfoHC ----
class PB_RespNpcShopInfoHC {
 public:
  PB_RespNpcShopInfoHC();
  PB_RespNpcShopInfoHC(const PB_RespNpcShopInfoHC& from);
  ~PB_RespNpcShopInfoHC();
  static const PB_RespNpcShopInfoHC& default_instance();
  PB_RespNpcShopInfoHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_RespNpcShopInfoHC& from);
  void CopyFrom(const PB_RespNpcShopInfoHC& from);
  void Swap(PB_RespNpcShopInfoHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kNpcShopInfoFieldNumber = 1;
  bool has_NpcShopInfo() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_NpcShopInfo();
  const ::game::common::PB_NpcShopData& NpcShopInfo() const;
  ::game::common::PB_NpcShopData* mutable_NpcShopInfo();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t NpcShopInfo_;
};

static_assert(sizeof(game::hc::PB_RespNpcShopInfoHC) == 20, "PB_RespNpcShopInfoHC sizeof");
static_assert(offsetof(game::hc::PB_RespNpcShopInfoHC, NpcShopInfo_) == 16, "PB_RespNpcShopInfoHC::NpcShopInfo offset");

// ---- game.hc.PB_RocketAttribChangeHC ----
class PB_RocketAttribChangeHC {
 public:
  PB_RocketAttribChangeHC();
  PB_RocketAttribChangeHC(const PB_RocketAttribChangeHC& from);
  ~PB_RocketAttribChangeHC();
  static const PB_RocketAttribChangeHC& default_instance();
  PB_RocketAttribChangeHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_RocketAttribChangeHC& from);
  void CopyFrom(const PB_RocketAttribChangeHC& from);
  void Swap(PB_RocketAttribChangeHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kObjIDFieldNumber = 1;
  bool has_ObjID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ObjID();
  ::uint64_t ObjID() const { return ObjID_; }
  void set_ObjID(::uint64_t v) { ObjID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kStateFieldNumber = 2;
  bool has_State() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_State();
  ::int32_t State() const { return State_; }
  void set_State(::int32_t v) { State_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kFuelFieldNumber = 3;
  bool has_Fuel() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_Fuel();
  ::int32_t Fuel() const { return Fuel_; }
  void set_Fuel(::int32_t v) { Fuel_ = v; _has_bits_[0] |= (1u << 2); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ObjID_;
  ::int32_t State_;
  ::int32_t Fuel_;
};

static_assert(sizeof(game::hc::PB_RocketAttribChangeHC) == 32, "PB_RocketAttribChangeHC sizeof");
static_assert(offsetof(game::hc::PB_RocketAttribChangeHC, ObjID_) == 16, "PB_RocketAttribChangeHC::ObjID offset");
static_assert(offsetof(game::hc::PB_RocketAttribChangeHC, State_) == 24, "PB_RocketAttribChangeHC::State offset");
static_assert(offsetof(game::hc::PB_RocketAttribChangeHC, Fuel_) == 28, "PB_RocketAttribChangeHC::Fuel offset");

// ---- game.hc.PB_RoleEnterWorldHC ----
class PB_RoleEnterWorldHC {
 public:
  PB_RoleEnterWorldHC();
  PB_RoleEnterWorldHC(const PB_RoleEnterWorldHC& from);
  ~PB_RoleEnterWorldHC();
  static const PB_RoleEnterWorldHC& default_instance();
  PB_RoleEnterWorldHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_RoleEnterWorldHC& from);
  void CopyFrom(const PB_RoleEnterWorldHC& from);
  void Swap(PB_RoleEnterWorldHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kPlayerInfoFieldNumber = 2;
  bool has_PlayerInfo() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_PlayerInfo();
  const ::game::common::PB_PlayerInfo& PlayerInfo() const;
  ::game::common::PB_PlayerInfo* mutable_PlayerInfo();
  static const int kGlobalInfoFieldNumber = 3;
  bool has_GlobalInfo() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_GlobalInfo();
  const ::game::common::PB_OWGlobal& GlobalInfo() const;
  ::game::common::PB_OWGlobal* mutable_GlobalInfo();
  static const int kWorldDescFieldNumber = 4;
  bool has_WorldDesc() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_WorldDesc();
  const ::game::common::PB_WorldDesc& WorldDesc() const;
  ::game::common::PB_WorldDesc* mutable_WorldDesc();
  static const int kUinFieldNumber = 1;
  bool has_Uin() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Uin();
  ::int32_t Uin() const { return Uin_; }
  void set_Uin(::int32_t v) { Uin_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kHasRoleFieldNumber = 8;
  bool has_HasRole() const { return (_has_bits_[0] & (1u << 6)) != 0; }
  void clear_HasRole();
  bool HasRole() const { return HasRole_; }
  void set_HasRole(bool v) { HasRole_ = v; _has_bits_[0] |= (1u << 6); }
  static const int kSkillCDDataFieldNumber = 5;
  bool has_SkillCDData() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_SkillCDData();
  const ::game::common::PB_SkillCDData& SkillCDData() const;
  ::game::common::PB_SkillCDData* mutable_SkillCDData();
  static const int kUnlockItemsFieldNumber = 6;
  int UnlockItems_size() const { return UnlockItems_.cur; }
  ::int32_t UnlockItems(int i) const;
  void set_UnlockItems(int i, ::int32_t v);
  void add_UnlockItems(::int32_t v);
  void clear_UnlockItems();
  static const int kUrlFieldNumber = 7;
  bool has_Url() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_Url();
  const ::std::string& Url() const;
  void set_Url(const ::std::string& v);
  void set_Url(const char* v);
  ::std::string* mutable_Url();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t PlayerInfo_;
  ::uint32_t GlobalInfo_;
  ::uint32_t WorldDesc_;
  ::int32_t Uin_;
  bool HasRole_;
  ::pb::u8 pad_21_[3];
  ::uint32_t SkillCDData_;
  ::pb::RepeatedField UnlockItems_;
  ::uint32_t Url_;
};

static_assert(sizeof(game::hc::PB_RoleEnterWorldHC) == 56, "PB_RoleEnterWorldHC sizeof");
static_assert(offsetof(game::hc::PB_RoleEnterWorldHC, PlayerInfo_) == 16, "PB_RoleEnterWorldHC::PlayerInfo offset");
static_assert(offsetof(game::hc::PB_RoleEnterWorldHC, GlobalInfo_) == 20, "PB_RoleEnterWorldHC::GlobalInfo offset");
static_assert(offsetof(game::hc::PB_RoleEnterWorldHC, WorldDesc_) == 24, "PB_RoleEnterWorldHC::WorldDesc offset");
static_assert(offsetof(game::hc::PB_RoleEnterWorldHC, Uin_) == 28, "PB_RoleEnterWorldHC::Uin offset");
static_assert(offsetof(game::hc::PB_RoleEnterWorldHC, HasRole_) == 32, "PB_RoleEnterWorldHC::HasRole offset");
static_assert(offsetof(game::hc::PB_RoleEnterWorldHC, SkillCDData_) == 36, "PB_RoleEnterWorldHC::SkillCDData offset");
static_assert(offsetof(game::hc::PB_RoleEnterWorldHC, UnlockItems_) == 40, "PB_RoleEnterWorldHC::UnlockItems offset");
static_assert(offsetof(game::hc::PB_RoleEnterWorldHC, Url_) == 52, "PB_RoleEnterWorldHC::Url offset");

// ---- game.hc.PB_RoleLeaveWorldHC ----
class PB_RoleLeaveWorldHC {
 public:
  PB_RoleLeaveWorldHC();
  PB_RoleLeaveWorldHC(const PB_RoleLeaveWorldHC& from);
  ~PB_RoleLeaveWorldHC();
  static const PB_RoleLeaveWorldHC& default_instance();
  PB_RoleLeaveWorldHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_RoleLeaveWorldHC& from);
  void CopyFrom(const PB_RoleLeaveWorldHC& from);
  void Swap(PB_RoleLeaveWorldHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kUinFieldNumber = 1;
  bool has_Uin() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Uin();
  ::int32_t Uin() const { return Uin_; }
  void set_Uin(::int32_t v) { Uin_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t Uin_;
};

static_assert(sizeof(game::hc::PB_RoleLeaveWorldHC) == 20, "PB_RoleLeaveWorldHC sizeof");
static_assert(offsetof(game::hc::PB_RoleLeaveWorldHC, Uin_) == 16, "PB_RoleLeaveWorldHC::Uin offset");

// ---- game.hc.PB_SFActivity_HC ----
class PB_SFActivity_HC {
 public:
  PB_SFActivity_HC();
  PB_SFActivity_HC(const PB_SFActivity_HC& from);
  ~PB_SFActivity_HC();
  static const PB_SFActivity_HC& default_instance();
  PB_SFActivity_HC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_SFActivity_HC& from);
  void CopyFrom(const PB_SFActivity_HC& from);
  void Swap(PB_SFActivity_HC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int ktypeFieldNumber = 1;
  bool has_type() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_type();
  ::int32_t type() const { return type_; }
  void set_type(::int32_t v) { type_ = v; _has_bits_[0] |= (1u << 0); }
  static const int ktaskIdFieldNumber = 2;
  bool has_taskId() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_taskId();
  ::int32_t taskId() const { return taskId_; }
  void set_taskId(::int32_t v) { taskId_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kvalueFieldNumber = 3;
  bool has_value() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_value();
  ::int32_t value() const { return value_; }
  void set_value(::int32_t v) { value_ = v; _has_bits_[0] |= (1u << 2); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t type_;
  ::int32_t taskId_;
  ::int32_t value_;
};

static_assert(sizeof(game::hc::PB_SFActivity_HC) == 28, "PB_SFActivity_HC sizeof");
static_assert(offsetof(game::hc::PB_SFActivity_HC, type_) == 16, "PB_SFActivity_HC::type offset");
static_assert(offsetof(game::hc::PB_SFActivity_HC, taskId_) == 20, "PB_SFActivity_HC::taskId offset");
static_assert(offsetof(game::hc::PB_SFActivity_HC, value_) == 24, "PB_SFActivity_HC::value offset");

// ---- game.hc.PB_SSTaskHC ----
class PB_SSTaskHC {
 public:
  PB_SSTaskHC();
  PB_SSTaskHC(const PB_SSTaskHC& from);
  ~PB_SSTaskHC();
  static const PB_SSTaskHC& default_instance();
  PB_SSTaskHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_SSTaskHC& from);
  void CopyFrom(const PB_SSTaskHC& from);
  void Swap(PB_SSTaskHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kTargetUinFieldNumber = 1;
  bool has_TargetUin() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_TargetUin();
  ::int32_t TargetUin() const { return TargetUin_; }
  void set_TargetUin(::int32_t v) { TargetUin_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kTaskIdFieldNumber = 2;
  bool has_TaskId() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_TaskId();
  ::int32_t TaskId() const { return TaskId_; }
  void set_TaskId(::int32_t v) { TaskId_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kParamJsonFieldNumber = 3;
  bool has_ParamJson() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_ParamJson();
  const ::std::string& ParamJson() const;
  void set_ParamJson(const ::std::string& v);
  void set_ParamJson(const char* v);
  ::std::string* mutable_ParamJson();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t TargetUin_;
  ::int32_t TaskId_;
  ::uint32_t ParamJson_;
};

static_assert(sizeof(game::hc::PB_SSTaskHC) == 28, "PB_SSTaskHC sizeof");
static_assert(offsetof(game::hc::PB_SSTaskHC, TargetUin_) == 16, "PB_SSTaskHC::TargetUin offset");
static_assert(offsetof(game::hc::PB_SSTaskHC, TaskId_) == 20, "PB_SSTaskHC::TaskId offset");
static_assert(offsetof(game::hc::PB_SSTaskHC, ParamJson_) == 24, "PB_SSTaskHC::ParamJson offset");

// ---- game.hc.PB_SaveTombStoneHC ----
class PB_SaveTombStoneHC {
 public:
  PB_SaveTombStoneHC();
  PB_SaveTombStoneHC(const PB_SaveTombStoneHC& from);
  ~PB_SaveTombStoneHC();
  static const PB_SaveTombStoneHC& default_instance();
  PB_SaveTombStoneHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_SaveTombStoneHC& from);
  void CopyFrom(const PB_SaveTombStoneHC& from);
  void Swap(PB_SaveTombStoneHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kPointFieldNumber = 1;
  bool has_Point() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Point();
  const ::game::common::PB_Vector3& Point() const;
  ::game::common::PB_Vector3* mutable_Point();
  static const int ktitleFieldNumber = 2;
  bool has_title() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_title();
  const ::std::string& title() const;
  void set_title(const ::std::string& v);
  void set_title(const char* v);
  ::std::string* mutable_title();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t Point_;
  ::uint32_t title_;
};

static_assert(sizeof(game::hc::PB_SaveTombStoneHC) == 24, "PB_SaveTombStoneHC sizeof");
static_assert(offsetof(game::hc::PB_SaveTombStoneHC, Point_) == 16, "PB_SaveTombStoneHC::Point offset");
static_assert(offsetof(game::hc::PB_SaveTombStoneHC, title_) == 20, "PB_SaveTombStoneHC::title offset");

// ---- game.hc.PB_ScriptVarHC ----
class PB_ScriptVarHC {
 public:
  PB_ScriptVarHC();
  PB_ScriptVarHC(const PB_ScriptVarHC& from);
  ~PB_ScriptVarHC();
  static const PB_ScriptVarHC& default_instance();
  PB_ScriptVarHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_ScriptVarHC& from);
  void CopyFrom(const PB_ScriptVarHC& from);
  void Swap(PB_ScriptVarHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kScriptVarsFieldNumber = 1;
  int ScriptVars_size() const { return ScriptVars_.cur; }
  float ScriptVars(int i) const;
  void set_ScriptVars(int i, float v);
  void add_ScriptVars(float v);
  void clear_ScriptVars();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::pb::RepeatedField ScriptVars_;
};

static_assert(sizeof(game::hc::PB_ScriptVarHC) == 28, "PB_ScriptVarHC sizeof");
static_assert(offsetof(game::hc::PB_ScriptVarHC, ScriptVars_) == 16, "PB_ScriptVarHC::ScriptVars offset");

// ---- game.hc.PB_SendMyViewmodeToSpectatorHC ----
class PB_SendMyViewmodeToSpectatorHC {
 public:
  PB_SendMyViewmodeToSpectatorHC();
  PB_SendMyViewmodeToSpectatorHC(const PB_SendMyViewmodeToSpectatorHC& from);
  ~PB_SendMyViewmodeToSpectatorHC();
  static const PB_SendMyViewmodeToSpectatorHC& default_instance();
  PB_SendMyViewmodeToSpectatorHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_SendMyViewmodeToSpectatorHC& from);
  void CopyFrom(const PB_SendMyViewmodeToSpectatorHC& from);
  void Swap(PB_SendMyViewmodeToSpectatorHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kSpectatorUinFieldNumber = 1;
  bool has_SpectatorUin() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_SpectatorUin();
  ::int32_t SpectatorUin() const { return SpectatorUin_; }
  void set_SpectatorUin(::int32_t v) { SpectatorUin_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kToSpectatorUinFieldNumber = 2;
  bool has_ToSpectatorUin() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_ToSpectatorUin();
  ::int32_t ToSpectatorUin() const { return ToSpectatorUin_; }
  void set_ToSpectatorUin(::int32_t v) { ToSpectatorUin_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kMyViewmodeFieldNumber = 3;
  bool has_MyViewmode() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_MyViewmode();
  ::int32_t MyViewmode() const { return MyViewmode_; }
  void set_MyViewmode(::int32_t v) { MyViewmode_ = v; _has_bits_[0] |= (1u << 2); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t SpectatorUin_;
  ::int32_t ToSpectatorUin_;
  ::int32_t MyViewmode_;
};

static_assert(sizeof(game::hc::PB_SendMyViewmodeToSpectatorHC) == 28, "PB_SendMyViewmodeToSpectatorHC sizeof");
static_assert(offsetof(game::hc::PB_SendMyViewmodeToSpectatorHC, SpectatorUin_) == 16, "PB_SendMyViewmodeToSpectatorHC::SpectatorUin offset");
static_assert(offsetof(game::hc::PB_SendMyViewmodeToSpectatorHC, ToSpectatorUin_) == 20, "PB_SendMyViewmodeToSpectatorHC::ToSpectatorUin offset");
static_assert(offsetof(game::hc::PB_SendMyViewmodeToSpectatorHC, MyViewmode_) == 24, "PB_SendMyViewmodeToSpectatorHC::MyViewmode offset");

// ---- game.hc.PB_SensorContainerDataHC ----
class PB_SensorContainerDataHC {
 public:
  PB_SensorContainerDataHC();
  PB_SensorContainerDataHC(const PB_SensorContainerDataHC& from);
  ~PB_SensorContainerDataHC();
  static const PB_SensorContainerDataHC& default_instance();
  PB_SensorContainerDataHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_SensorContainerDataHC& from);
  void CopyFrom(const PB_SensorContainerDataHC& from);
  void Swap(PB_SensorContainerDataHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kBlockPosFieldNumber = 1;
  bool has_BlockPos() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_BlockPos();
  const ::game::common::PB_Vector3& BlockPos() const;
  ::game::common::PB_Vector3* mutable_BlockPos();
  static const int kSensorValueFieldNumber = 2;
  bool has_SensorValue() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_SensorValue();
  ::int32_t SensorValue() const { return SensorValue_; }
  void set_SensorValue(::int32_t v) { SensorValue_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kIsBreverseFieldNumber = 3;
  bool has_IsBreverse() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_IsBreverse();
  bool IsBreverse() const { return IsBreverse_; }
  void set_IsBreverse(bool v) { IsBreverse_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kObjIDFieldNumber = 4;
  bool has_ObjID() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_ObjID();
  ::uint64_t ObjID() const { return ObjID_; }
  void set_ObjID(::uint64_t v) { ObjID_ = v; _has_bits_[0] |= (1u << 3); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t BlockPos_;
  ::int32_t SensorValue_;
  bool IsBreverse_;
  ::pb::u8 pad_19_[7];
  ::uint64_t ObjID_;
};

static_assert(sizeof(game::hc::PB_SensorContainerDataHC) == 40, "PB_SensorContainerDataHC sizeof");
static_assert(offsetof(game::hc::PB_SensorContainerDataHC, BlockPos_) == 16, "PB_SensorContainerDataHC::BlockPos offset");
static_assert(offsetof(game::hc::PB_SensorContainerDataHC, SensorValue_) == 20, "PB_SensorContainerDataHC::SensorValue offset");
static_assert(offsetof(game::hc::PB_SensorContainerDataHC, IsBreverse_) == 24, "PB_SensorContainerDataHC::IsBreverse offset");
static_assert(offsetof(game::hc::PB_SensorContainerDataHC, ObjID_) == 32, "PB_SensorContainerDataHC::ObjID offset");

// ---- game.hc.PB_SetBobbingToSpectatorHC ----
class PB_SetBobbingToSpectatorHC {
 public:
  PB_SetBobbingToSpectatorHC();
  PB_SetBobbingToSpectatorHC(const PB_SetBobbingToSpectatorHC& from);
  ~PB_SetBobbingToSpectatorHC();
  static const PB_SetBobbingToSpectatorHC& default_instance();
  PB_SetBobbingToSpectatorHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_SetBobbingToSpectatorHC& from);
  void CopyFrom(const PB_SetBobbingToSpectatorHC& from);
  void Swap(PB_SetBobbingToSpectatorHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kSpectatorUinFieldNumber = 1;
  bool has_SpectatorUin() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_SpectatorUin();
  ::int32_t SpectatorUin() const { return SpectatorUin_; }
  void set_SpectatorUin(::int32_t v) { SpectatorUin_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kToSpectatorUinFieldNumber = 2;
  bool has_ToSpectatorUin() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_ToSpectatorUin();
  ::int32_t ToSpectatorUin() const { return ToSpectatorUin_; }
  void set_ToSpectatorUin(::int32_t v) { ToSpectatorUin_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kBobbingFieldNumber = 3;
  bool has_Bobbing() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_Bobbing();
  ::int32_t Bobbing() const { return Bobbing_; }
  void set_Bobbing(::int32_t v) { Bobbing_ = v; _has_bits_[0] |= (1u << 2); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t SpectatorUin_;
  ::int32_t ToSpectatorUin_;
  ::int32_t Bobbing_;
};

static_assert(sizeof(game::hc::PB_SetBobbingToSpectatorHC) == 28, "PB_SetBobbingToSpectatorHC sizeof");
static_assert(offsetof(game::hc::PB_SetBobbingToSpectatorHC, SpectatorUin_) == 16, "PB_SetBobbingToSpectatorHC::SpectatorUin offset");
static_assert(offsetof(game::hc::PB_SetBobbingToSpectatorHC, ToSpectatorUin_) == 20, "PB_SetBobbingToSpectatorHC::ToSpectatorUin offset");
static_assert(offsetof(game::hc::PB_SetBobbingToSpectatorHC, Bobbing_) == 24, "PB_SetBobbingToSpectatorHC::Bobbing offset");

// ---- game.hc.PB_SetHookHC ----
class PB_SetHookHC {
 public:
  PB_SetHookHC();
  PB_SetHookHC(const PB_SetHookHC& from);
  ~PB_SetHookHC();
  static const PB_SetHookHC& default_instance();
  PB_SetHookHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_SetHookHC& from);
  void CopyFrom(const PB_SetHookHC& from);
  void Swap(PB_SetHookHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kObjIDFieldNumber = 1;
  bool has_ObjID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ObjID();
  ::uint64_t ObjID() const { return ObjID_; }
  void set_ObjID(::uint64_t v) { ObjID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int khookIDFieldNumber = 2;
  bool has_hookID() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_hookID();
  ::uint64_t hookID() const { return hookID_; }
  void set_hookID(::uint64_t v) { hookID_ = v; _has_bits_[0] |= (1u << 1); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ObjID_;
  ::uint64_t hookID_;
};

static_assert(sizeof(game::hc::PB_SetHookHC) == 32, "PB_SetHookHC sizeof");
static_assert(offsetof(game::hc::PB_SetHookHC, ObjID_) == 16, "PB_SetHookHC::ObjID offset");
static_assert(offsetof(game::hc::PB_SetHookHC, hookID_) == 24, "PB_SetHookHC::hookID offset");

// ---- game.hc.PB_SetPlayerModelAniHC ----
class PB_SetPlayerModelAniHC {
 public:
  PB_SetPlayerModelAniHC();
  PB_SetPlayerModelAniHC(const PB_SetPlayerModelAniHC& from);
  ~PB_SetPlayerModelAniHC();
  static const PB_SetPlayerModelAniHC& default_instance();
  PB_SetPlayerModelAniHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_SetPlayerModelAniHC& from);
  void CopyFrom(const PB_SetPlayerModelAniHC& from);
  void Swap(PB_SetPlayerModelAniHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kSpectatorUinFieldNumber = 1;
  bool has_SpectatorUin() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_SpectatorUin();
  ::int32_t SpectatorUin() const { return SpectatorUin_; }
  void set_SpectatorUin(::int32_t v) { SpectatorUin_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kToSpectatorUinFieldNumber = 2;
  bool has_ToSpectatorUin() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_ToSpectatorUin();
  ::int32_t ToSpectatorUin() const { return ToSpectatorUin_; }
  void set_ToSpectatorUin(::int32_t v) { ToSpectatorUin_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kModelAnimalTypeFieldNumber = 3;
  bool has_ModelAnimalType() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_ModelAnimalType();
  ::int32_t ModelAnimalType() const { return ModelAnimalType_; }
  void set_ModelAnimalType(::int32_t v) { ModelAnimalType_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kModelAnimalExtFieldNumber = 4;
  bool has_ModelAnimalExt() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_ModelAnimalExt();
  ::int32_t ModelAnimalExt() const { return ModelAnimalExt_; }
  void set_ModelAnimalExt(::int32_t v) { ModelAnimalExt_ = v; _has_bits_[0] |= (1u << 3); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t SpectatorUin_;
  ::int32_t ToSpectatorUin_;
  ::int32_t ModelAnimalType_;
  ::int32_t ModelAnimalExt_;
};

static_assert(sizeof(game::hc::PB_SetPlayerModelAniHC) == 32, "PB_SetPlayerModelAniHC sizeof");
static_assert(offsetof(game::hc::PB_SetPlayerModelAniHC, SpectatorUin_) == 16, "PB_SetPlayerModelAniHC::SpectatorUin offset");
static_assert(offsetof(game::hc::PB_SetPlayerModelAniHC, ToSpectatorUin_) == 20, "PB_SetPlayerModelAniHC::ToSpectatorUin offset");
static_assert(offsetof(game::hc::PB_SetPlayerModelAniHC, ModelAnimalType_) == 24, "PB_SetPlayerModelAniHC::ModelAnimalType offset");
static_assert(offsetof(game::hc::PB_SetPlayerModelAniHC, ModelAnimalExt_) == 28, "PB_SetPlayerModelAniHC::ModelAnimalExt offset");

// ---- game.hc.PB_SetSpectatorModeHC ----
class PB_SetSpectatorModeHC {
 public:
  PB_SetSpectatorModeHC();
  PB_SetSpectatorModeHC(const PB_SetSpectatorModeHC& from);
  ~PB_SetSpectatorModeHC();
  static const PB_SetSpectatorModeHC& default_instance();
  PB_SetSpectatorModeHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_SetSpectatorModeHC& from);
  void CopyFrom(const PB_SetSpectatorModeHC& from);
  void Swap(PB_SetSpectatorModeHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kUinFieldNumber = 1;
  bool has_Uin() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Uin();
  ::int32_t Uin() const { return Uin_; }
  void set_Uin(::int32_t v) { Uin_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kSpectatorModeFieldNumber = 2;
  bool has_SpectatorMode() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_SpectatorMode();
  ::int32_t SpectatorMode() const { return SpectatorMode_; }
  void set_SpectatorMode(::int32_t v) { SpectatorMode_ = v; _has_bits_[0] |= (1u << 1); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t Uin_;
  ::int32_t SpectatorMode_;
};

static_assert(sizeof(game::hc::PB_SetSpectatorModeHC) == 24, "PB_SetSpectatorModeHC sizeof");
static_assert(offsetof(game::hc::PB_SetSpectatorModeHC, Uin_) == 16, "PB_SetSpectatorModeHC::Uin offset");
static_assert(offsetof(game::hc::PB_SetSpectatorModeHC, SpectatorMode_) == 20, "PB_SetSpectatorModeHC::SpectatorMode offset");

// ---- game.hc.PB_SetSpectatorPlayerHC ----
class PB_SetSpectatorPlayerHC {
 public:
  PB_SetSpectatorPlayerHC();
  PB_SetSpectatorPlayerHC(const PB_SetSpectatorPlayerHC& from);
  ~PB_SetSpectatorPlayerHC();
  static const PB_SetSpectatorPlayerHC& default_instance();
  PB_SetSpectatorPlayerHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_SetSpectatorPlayerHC& from);
  void CopyFrom(const PB_SetSpectatorPlayerHC& from);
  void Swap(PB_SetSpectatorPlayerHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kSpectatorUinFieldNumber = 1;
  bool has_SpectatorUin() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_SpectatorUin();
  ::int32_t SpectatorUin() const { return SpectatorUin_; }
  void set_SpectatorUin(::int32_t v) { SpectatorUin_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kToSpectatorUinFieldNumber = 2;
  bool has_ToSpectatorUin() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_ToSpectatorUin();
  ::int32_t ToSpectatorUin() const { return ToSpectatorUin_; }
  void set_ToSpectatorUin(::int32_t v) { ToSpectatorUin_ = v; _has_bits_[0] |= (1u << 1); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t SpectatorUin_;
  ::int32_t ToSpectatorUin_;
};

static_assert(sizeof(game::hc::PB_SetSpectatorPlayerHC) == 24, "PB_SetSpectatorPlayerHC sizeof");
static_assert(offsetof(game::hc::PB_SetSpectatorPlayerHC, SpectatorUin_) == 16, "PB_SetSpectatorPlayerHC::SpectatorUin offset");
static_assert(offsetof(game::hc::PB_SetSpectatorPlayerHC, ToSpectatorUin_) == 20, "PB_SetSpectatorPlayerHC::ToSpectatorUin offset");

// ---- game.hc.PB_SetSpectatorTypeHC ----
class PB_SetSpectatorTypeHC {
 public:
  PB_SetSpectatorTypeHC();
  PB_SetSpectatorTypeHC(const PB_SetSpectatorTypeHC& from);
  ~PB_SetSpectatorTypeHC();
  static const PB_SetSpectatorTypeHC& default_instance();
  PB_SetSpectatorTypeHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_SetSpectatorTypeHC& from);
  void CopyFrom(const PB_SetSpectatorTypeHC& from);
  void Swap(PB_SetSpectatorTypeHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kUinFieldNumber = 1;
  bool has_Uin() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Uin();
  ::int32_t Uin() const { return Uin_; }
  void set_Uin(::int32_t v) { Uin_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kSpectatorTypeFieldNumber = 2;
  bool has_SpectatorType() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_SpectatorType();
  ::int32_t SpectatorType() const { return SpectatorType_; }
  void set_SpectatorType(::int32_t v) { SpectatorType_ = v; _has_bits_[0] |= (1u << 1); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t Uin_;
  ::int32_t SpectatorType_;
};

static_assert(sizeof(game::hc::PB_SetSpectatorTypeHC) == 24, "PB_SetSpectatorTypeHC sizeof");
static_assert(offsetof(game::hc::PB_SetSpectatorTypeHC, Uin_) == 16, "PB_SetSpectatorTypeHC::Uin offset");
static_assert(offsetof(game::hc::PB_SetSpectatorTypeHC, SpectatorType_) == 20, "PB_SetSpectatorTypeHC::SpectatorType offset");

// ---- game.hc.PB_ShapeAdditionAnimHC ----
class PB_ShapeAdditionAnimHC {
 public:
  PB_ShapeAdditionAnimHC();
  PB_ShapeAdditionAnimHC(const PB_ShapeAdditionAnimHC& from);
  ~PB_ShapeAdditionAnimHC();
  static const PB_ShapeAdditionAnimHC& default_instance();
  PB_ShapeAdditionAnimHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_ShapeAdditionAnimHC& from);
  void CopyFrom(const PB_ShapeAdditionAnimHC& from);
  void Swap(PB_ShapeAdditionAnimHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kUinFieldNumber = 1;
  void clear_Uin();
  ::int32_t Uin() const { return Uin_; }
  void set_Uin(::int32_t v) { Uin_ = v;  }
  static const int kstatusFieldNumber = 2;
  void clear_status();
  bool status() const { return status_; }
  void set_status(bool v) { status_ = v;  }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t Uin_;
  bool status_;
  ::pb::u8 pad_tail_[3];
};

static_assert(sizeof(game::hc::PB_ShapeAdditionAnimHC) == 24, "PB_ShapeAdditionAnimHC sizeof");
static_assert(offsetof(game::hc::PB_ShapeAdditionAnimHC, Uin_) == 16, "PB_ShapeAdditionAnimHC::Uin offset");
static_assert(offsetof(game::hc::PB_ShapeAdditionAnimHC, status_) == 20, "PB_ShapeAdditionAnimHC::status offset");

// ---- game.hc.PB_SkillCDHC ----
class PB_SkillCDHC {
 public:
  PB_SkillCDHC();
  PB_SkillCDHC(const PB_SkillCDHC& from);
  ~PB_SkillCDHC();
  static const PB_SkillCDHC& default_instance();
  PB_SkillCDHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_SkillCDHC& from);
  void CopyFrom(const PB_SkillCDHC& from);
  void Swap(PB_SkillCDHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kItemIDFieldNumber = 1;
  bool has_ItemID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ItemID();
  ::int32_t ItemID() const { return ItemID_; }
  void set_ItemID(::int32_t v) { ItemID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kCDFieldNumber = 2;
  bool has_CD() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_CD();
  float CD() const { return CD_; }
  void set_CD(float v) { CD_ = v; _has_bits_[0] |= (1u << 1); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t ItemID_;
  float CD_;
};

static_assert(sizeof(game::hc::PB_SkillCDHC) == 24, "PB_SkillCDHC sizeof");
static_assert(offsetof(game::hc::PB_SkillCDHC, ItemID_) == 16, "PB_SkillCDHC::ItemID offset");
static_assert(offsetof(game::hc::PB_SkillCDHC, CD_) == 20, "PB_SkillCDHC::CD offset");

// ---- game.hc.PB_SpecialItemUseHC ----
class PB_SpecialItemUseHC {
 public:
  PB_SpecialItemUseHC();
  PB_SpecialItemUseHC(const PB_SpecialItemUseHC& from);
  ~PB_SpecialItemUseHC();
  static const PB_SpecialItemUseHC& default_instance();
  PB_SpecialItemUseHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_SpecialItemUseHC& from);
  void CopyFrom(const PB_SpecialItemUseHC& from);
  void Swap(PB_SpecialItemUseHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kItemIdFieldNumber = 1;
  bool has_ItemId() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ItemId();
  ::int32_t ItemId() const { return ItemId_; }
  void set_ItemId(::int32_t v) { ItemId_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kItemNumFieldNumber = 2;
  bool has_ItemNum() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_ItemNum();
  ::int32_t ItemNum() const { return ItemNum_; }
  void set_ItemNum(::int32_t v) { ItemNum_ = v; _has_bits_[0] |= (1u << 1); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t ItemId_;
  ::int32_t ItemNum_;
};

static_assert(sizeof(game::hc::PB_SpecialItemUseHC) == 24, "PB_SpecialItemUseHC sizeof");
static_assert(offsetof(game::hc::PB_SpecialItemUseHC, ItemId_) == 16, "PB_SpecialItemUseHC::ItemId offset");
static_assert(offsetof(game::hc::PB_SpecialItemUseHC, ItemNum_) == 20, "PB_SpecialItemUseHC::ItemNum offset");

// ---- game.hc.PB_StatisticHC ----
class PB_StatisticHC {
 public:
  PB_StatisticHC();
  PB_StatisticHC(const PB_StatisticHC& from);
  ~PB_StatisticHC();
  static const PB_StatisticHC& default_instance();
  PB_StatisticHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_StatisticHC& from);
  void CopyFrom(const PB_StatisticHC& from);
  void Swap(PB_StatisticHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kEventIDFieldNumber = 1;
  bool has_EventID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_EventID();
  ::int32_t EventID() const { return EventID_; }
  void set_EventID(::int32_t v) { EventID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kWorldTypeFieldNumber = 2;
  bool has_WorldType() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_WorldType();
  ::int32_t WorldType() const { return WorldType_; }
  void set_WorldType(::int32_t v) { WorldType_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kFristNameFieldNumber = 3;
  bool has_FristName() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_FristName();
  const ::std::string& FristName() const;
  void set_FristName(const ::std::string& v);
  void set_FristName(const char* v);
  ::std::string* mutable_FristName();
  static const int kParam1FieldNumber = 4;
  bool has_Param1() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_Param1();
  const ::std::string& Param1() const;
  void set_Param1(const ::std::string& v);
  void set_Param1(const char* v);
  ::std::string* mutable_Param1();
  static const int kParam2FieldNumber = 5;
  bool has_Param2() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_Param2();
  const ::std::string& Param2() const;
  void set_Param2(const ::std::string& v);
  void set_Param2(const char* v);
  ::std::string* mutable_Param2();
  static const int kParam3FieldNumber = 6;
  bool has_Param3() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_Param3();
  const ::std::string& Param3() const;
  void set_Param3(const ::std::string& v);
  void set_Param3(const char* v);
  ::std::string* mutable_Param3();
  static const int kParam4FieldNumber = 7;
  bool has_Param4() const { return (_has_bits_[0] & (1u << 6)) != 0; }
  void clear_Param4();
  const ::std::string& Param4() const;
  void set_Param4(const ::std::string& v);
  void set_Param4(const char* v);
  ::std::string* mutable_Param4();
  static const int kParam5FieldNumber = 8;
  bool has_Param5() const { return (_has_bits_[0] & (1u << 7)) != 0; }
  void clear_Param5();
  const ::std::string& Param5() const;
  void set_Param5(const ::std::string& v);
  void set_Param5(const char* v);
  ::std::string* mutable_Param5();
  static const int kParam6FieldNumber = 9;
  bool has_Param6() const { return (_has_bits_[0] & (1u << 8)) != 0; }
  void clear_Param6();
  const ::std::string& Param6() const;
  void set_Param6(const ::std::string& v);
  void set_Param6(const char* v);
  ::std::string* mutable_Param6();
  static const int kParam7FieldNumber = 10;
  bool has_Param7() const { return (_has_bits_[0] & (1u << 9)) != 0; }
  void clear_Param7();
  const ::std::string& Param7() const;
  void set_Param7(const ::std::string& v);
  void set_Param7(const char* v);
  ::std::string* mutable_Param7();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t EventID_;
  ::int32_t WorldType_;
  ::uint32_t FristName_;
  ::uint32_t Param1_;
  ::uint32_t Param2_;
  ::uint32_t Param3_;
  ::uint32_t Param4_;
  ::uint32_t Param5_;
  ::uint32_t Param6_;
  ::uint32_t Param7_;
};

static_assert(sizeof(game::hc::PB_StatisticHC) == 56, "PB_StatisticHC sizeof");
static_assert(offsetof(game::hc::PB_StatisticHC, EventID_) == 16, "PB_StatisticHC::EventID offset");
static_assert(offsetof(game::hc::PB_StatisticHC, WorldType_) == 20, "PB_StatisticHC::WorldType offset");
static_assert(offsetof(game::hc::PB_StatisticHC, FristName_) == 24, "PB_StatisticHC::FristName offset");
static_assert(offsetof(game::hc::PB_StatisticHC, Param1_) == 28, "PB_StatisticHC::Param1 offset");
static_assert(offsetof(game::hc::PB_StatisticHC, Param2_) == 32, "PB_StatisticHC::Param2 offset");
static_assert(offsetof(game::hc::PB_StatisticHC, Param3_) == 36, "PB_StatisticHC::Param3 offset");
static_assert(offsetof(game::hc::PB_StatisticHC, Param4_) == 40, "PB_StatisticHC::Param4 offset");
static_assert(offsetof(game::hc::PB_StatisticHC, Param5_) == 44, "PB_StatisticHC::Param5 offset");
static_assert(offsetof(game::hc::PB_StatisticHC, Param6_) == 48, "PB_StatisticHC::Param6 offset");
static_assert(offsetof(game::hc::PB_StatisticHC, Param7_) == 52, "PB_StatisticHC::Param7 offset");

// ---- game.hc.PB_SyncChunkDataHC ----
class PB_SyncChunkDataHC {
 public:
  PB_SyncChunkDataHC();
  PB_SyncChunkDataHC(const PB_SyncChunkDataHC& from);
  ~PB_SyncChunkDataHC();
  static const PB_SyncChunkDataHC& default_instance();
  PB_SyncChunkDataHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_SyncChunkDataHC& from);
  void CopyFrom(const PB_SyncChunkDataHC& from);
  void Swap(PB_SyncChunkDataHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kSectionFlagsFieldNumber = 1;
  bool has_SectionFlags() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_SectionFlags();
  ::int32_t SectionFlags() const { return SectionFlags_; }
  void set_SectionFlags(::int32_t v) { SectionFlags_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kInitializeFieldNumber = 2;
  bool has_Initialize() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Initialize();
  ::int32_t Initialize() const { return Initialize_; }
  void set_Initialize(::int32_t v) { Initialize_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kChunkDataFieldNumber = 3;
  bool has_ChunkData() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_ChunkData();
  const ::game::common::PB_ChunkSaveDB& ChunkData() const;
  ::game::common::PB_ChunkSaveDB* mutable_ChunkData();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t SectionFlags_;
  ::int32_t Initialize_;
  ::uint32_t ChunkData_;
};

static_assert(sizeof(game::hc::PB_SyncChunkDataHC) == 28, "PB_SyncChunkDataHC sizeof");
static_assert(offsetof(game::hc::PB_SyncChunkDataHC, SectionFlags_) == 16, "PB_SyncChunkDataHC::SectionFlags offset");
static_assert(offsetof(game::hc::PB_SyncChunkDataHC, Initialize_) == 20, "PB_SyncChunkDataHC::Initialize offset");
static_assert(offsetof(game::hc::PB_SyncChunkDataHC, ChunkData_) == 24, "PB_SyncChunkDataHC::ChunkData offset");

// ---- game.hc.PB_SyncTaskEnterWorldHC ----
class PB_SyncTaskEnterWorldHC {
 public:
  PB_SyncTaskEnterWorldHC();
  PB_SyncTaskEnterWorldHC(const PB_SyncTaskEnterWorldHC& from);
  ~PB_SyncTaskEnterWorldHC();
  static const PB_SyncTaskEnterWorldHC& default_instance();
  PB_SyncTaskEnterWorldHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_SyncTaskEnterWorldHC& from);
  void CopyFrom(const PB_SyncTaskEnterWorldHC& from);
  void Swap(PB_SyncTaskEnterWorldHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kTaskInfoDataFieldNumber = 1;
  int TaskInfoData_size() const { return TaskInfoData_.cur; }
  const ::game::common::PB_TaskInfoData& TaskInfoData(int i) const;
  ::game::common::PB_TaskInfoData* mutable_TaskInfoData(int i);
  ::game::common::PB_TaskInfoData* add_TaskInfoData();
  void clear_TaskInfoData();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::pb::RepeatedPtrField TaskInfoData_;
};

static_assert(sizeof(game::hc::PB_SyncTaskEnterWorldHC) == 32, "PB_SyncTaskEnterWorldHC sizeof");
static_assert(offsetof(game::hc::PB_SyncTaskEnterWorldHC, TaskInfoData_) == 16, "PB_SyncTaskEnterWorldHC::TaskInfoData offset");

// ---- game.hc.PB_SyncTriggerBlock ----
class PB_SyncTriggerBlock {
 public:
  PB_SyncTriggerBlock();
  PB_SyncTriggerBlock(const PB_SyncTriggerBlock& from);
  ~PB_SyncTriggerBlock();
  static const PB_SyncTriggerBlock& default_instance();
  PB_SyncTriggerBlock* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_SyncTriggerBlock& from);
  void CopyFrom(const PB_SyncTriggerBlock& from);
  void Swap(PB_SyncTriggerBlock* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kBlockPosFieldNumber = 2;
  bool has_BlockPos() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_BlockPos();
  const ::game::common::PB_Vector3& BlockPos() const;
  ::game::common::PB_Vector3* mutable_BlockPos();
  static const int kUinFieldNumber = 1;
  bool has_Uin() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Uin();
  ::int32_t Uin() const { return Uin_; }
  void set_Uin(::int32_t v) { Uin_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t BlockPos_;
  ::int32_t Uin_;
};

static_assert(sizeof(game::hc::PB_SyncTriggerBlock) == 24, "PB_SyncTriggerBlock sizeof");
static_assert(offsetof(game::hc::PB_SyncTriggerBlock, BlockPos_) == 16, "PB_SyncTriggerBlock::BlockPos offset");
static_assert(offsetof(game::hc::PB_SyncTriggerBlock, Uin_) == 20, "PB_SyncTriggerBlock::Uin offset");

// ---- game.hc.PB_TotemPointHC ----
class PB_TotemPointHC {
 public:
  PB_TotemPointHC();
  PB_TotemPointHC(const PB_TotemPointHC& from);
  ~PB_TotemPointHC();
  static const PB_TotemPointHC& default_instance();
  PB_TotemPointHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_TotemPointHC& from);
  void CopyFrom(const PB_TotemPointHC& from);
  void Swap(PB_TotemPointHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kPointFieldNumber = 2;
  bool has_Point() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Point();
  const ::game::common::PB_Vector3& Point() const;
  ::game::common::PB_Vector3* mutable_Point();
  static const int kOpFieldNumber = 1;
  void clear_Op();
  ::int32_t Op() const { return Op_; }
  void set_Op(::int32_t v) { Op_ = v;  }
  static const int kMapIDFieldNumber = 3;
  bool has_MapID() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_MapID();
  ::int32_t MapID() const { return MapID_; }
  void set_MapID(::int32_t v) { MapID_ = v; _has_bits_[0] |= (1u << 2); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t Point_;
  ::int32_t Op_;
  ::int32_t MapID_;
};

static_assert(sizeof(game::hc::PB_TotemPointHC) == 28, "PB_TotemPointHC sizeof");
static_assert(offsetof(game::hc::PB_TotemPointHC, Point_) == 16, "PB_TotemPointHC::Point offset");
static_assert(offsetof(game::hc::PB_TotemPointHC, Op_) == 20, "PB_TotemPointHC::Op offset");
static_assert(offsetof(game::hc::PB_TotemPointHC, MapID_) == 24, "PB_TotemPointHC::MapID offset");

// ---- game.hc.PB_TrainMoveHC ----
class PB_TrainMoveHC {
 public:
  PB_TrainMoveHC();
  PB_TrainMoveHC(const PB_TrainMoveHC& from);
  ~PB_TrainMoveHC();
  static const PB_TrainMoveHC& default_instance();
  PB_TrainMoveHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_TrainMoveHC& from);
  void CopyFrom(const PB_TrainMoveHC& from);
  void Swap(PB_TrainMoveHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kObjIDFieldNumber = 1;
  bool has_ObjID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ObjID();
  ::uint64_t ObjID() const { return ObjID_; }
  void set_ObjID(::uint64_t v) { ObjID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kMapIDFieldNumber = 2;
  bool has_MapID() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_MapID();
  ::uint32_t MapID() const { return MapID_; }
  void set_MapID(::uint32_t v) { MapID_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kCurveTFieldNumber = 3;
  bool has_CurveT() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_CurveT();
  float CurveT() const { return CurveT_; }
  void set_CurveT(float v) { CurveT_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kHeadCarFieldNumber = 5;
  bool has_HeadCar() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_HeadCar();
  ::uint64_t HeadCar() const { return HeadCar_; }
  void set_HeadCar(::uint64_t v) { HeadCar_ = v; _has_bits_[0] |= (1u << 4); }
  static const int kCarReverseFieldNumber = 4;
  bool has_CarReverse() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_CarReverse();
  ::int32_t CarReverse() const { return CarReverse_; }
  void set_CarReverse(::int32_t v) { CarReverse_ = v; _has_bits_[0] |= (1u << 3); }
  static const int kOutIndexFieldNumber = 7;
  bool has_OutIndex() const { return (_has_bits_[0] & (1u << 6)) != 0; }
  void clear_OutIndex();
  ::uint32_t OutIndex() const { return OutIndex_; }
  void set_OutIndex(::uint32_t v) { OutIndex_ = v; _has_bits_[0] |= (1u << 6); }
  static const int kTailCarFieldNumber = 6;
  bool has_TailCar() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_TailCar();
  ::uint64_t TailCar() const { return TailCar_; }
  void set_TailCar(::uint64_t v) { TailCar_ = v; _has_bits_[0] |= (1u << 5); }
  static const int kRailKnotFieldNumber = 8;
  bool has_RailKnot() const { return (_has_bits_[0] & (1u << 7)) != 0; }
  void clear_RailKnot();
  const ::game::common::PB_Vector3& RailKnot() const;
  ::game::common::PB_Vector3* mutable_RailKnot();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ObjID_;
  ::uint32_t MapID_;
  float CurveT_;
  ::uint64_t HeadCar_;
  ::int32_t CarReverse_;
  ::uint32_t OutIndex_;
  ::uint64_t TailCar_;
  ::uint32_t RailKnot_;
  ::pb::u8 pad_tail_[4];
};

static_assert(sizeof(game::hc::PB_TrainMoveHC) == 64, "PB_TrainMoveHC sizeof");
static_assert(offsetof(game::hc::PB_TrainMoveHC, ObjID_) == 16, "PB_TrainMoveHC::ObjID offset");
static_assert(offsetof(game::hc::PB_TrainMoveHC, MapID_) == 24, "PB_TrainMoveHC::MapID offset");
static_assert(offsetof(game::hc::PB_TrainMoveHC, CurveT_) == 28, "PB_TrainMoveHC::CurveT offset");
static_assert(offsetof(game::hc::PB_TrainMoveHC, HeadCar_) == 32, "PB_TrainMoveHC::HeadCar offset");
static_assert(offsetof(game::hc::PB_TrainMoveHC, CarReverse_) == 40, "PB_TrainMoveHC::CarReverse offset");
static_assert(offsetof(game::hc::PB_TrainMoveHC, OutIndex_) == 44, "PB_TrainMoveHC::OutIndex offset");
static_assert(offsetof(game::hc::PB_TrainMoveHC, TailCar_) == 48, "PB_TrainMoveHC::TailCar offset");
static_assert(offsetof(game::hc::PB_TrainMoveHC, RailKnot_) == 56, "PB_TrainMoveHC::RailKnot offset");

// ---- game.hc.PB_TransferAddDelHC ----
class PB_TransferAddDelHC {
 public:
  PB_TransferAddDelHC();
  PB_TransferAddDelHC(const PB_TransferAddDelHC& from);
  ~PB_TransferAddDelHC();
  static const PB_TransferAddDelHC& default_instance();
  PB_TransferAddDelHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_TransferAddDelHC& from);
  void CopyFrom(const PB_TransferAddDelHC& from);
  void Swap(PB_TransferAddDelHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kAddDelFieldNumber = 1;
  bool has_AddDel() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_AddDel();
  bool AddDel() const { return AddDel_; }
  void set_AddDel(bool v) { AddDel_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kMapIDFieldNumber = 2;
  bool has_MapID() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_MapID();
  ::int32_t MapID() const { return MapID_; }
  void set_MapID(::int32_t v) { MapID_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kpostionFieldNumber = 3;
  bool has_postion() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_postion();
  const ::game::common::PB_Vector3& postion() const;
  ::game::common::PB_Vector3* mutable_postion();
  static const int kStatusFieldNumber = 4;
  bool has_Status() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_Status();
  ::int32_t Status() const { return Status_; }
  void set_Status(::int32_t v) { Status_ = v; _has_bits_[0] |= (1u << 3); }
  static const int kTransferIDFieldNumber = 5;
  bool has_TransferID() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_TransferID();
  ::int32_t TransferID() const { return TransferID_; }
  void set_TransferID(::int32_t v) { TransferID_ = v; _has_bits_[0] |= (1u << 4); }
  static const int kvehicleObjFieldNumber = 6;
  bool has_vehicleObj() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_vehicleObj();
  ::uint64_t vehicleObj() const { return vehicleObj_; }
  void set_vehicleObj(::uint64_t v) { vehicleObj_ = v; _has_bits_[0] |= (1u << 5); }
  static const int kpostion_vFieldNumber = 7;
  bool has_postion_v() const { return (_has_bits_[0] & (1u << 6)) != 0; }
  void clear_postion_v();
  const ::game::common::PB_Vector3& postion_v() const;
  ::game::common::PB_Vector3* mutable_postion_v();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  bool AddDel_;
  ::pb::u8 pad_11_[3];
  ::int32_t MapID_;
  ::uint32_t postion_;
  ::int32_t Status_;
  ::int32_t TransferID_;
  ::pb::u8 pad_24_[4];
  ::uint64_t vehicleObj_;
  ::uint32_t postion_v_;
  ::pb::u8 pad_tail_[4];
};

static_assert(sizeof(game::hc::PB_TransferAddDelHC) == 56, "PB_TransferAddDelHC sizeof");
static_assert(offsetof(game::hc::PB_TransferAddDelHC, AddDel_) == 16, "PB_TransferAddDelHC::AddDel offset");
static_assert(offsetof(game::hc::PB_TransferAddDelHC, MapID_) == 20, "PB_TransferAddDelHC::MapID offset");
static_assert(offsetof(game::hc::PB_TransferAddDelHC, postion_) == 24, "PB_TransferAddDelHC::postion offset");
static_assert(offsetof(game::hc::PB_TransferAddDelHC, Status_) == 28, "PB_TransferAddDelHC::Status offset");
static_assert(offsetof(game::hc::PB_TransferAddDelHC, TransferID_) == 32, "PB_TransferAddDelHC::TransferID offset");
static_assert(offsetof(game::hc::PB_TransferAddDelHC, vehicleObj_) == 40, "PB_TransferAddDelHC::vehicleObj offset");
static_assert(offsetof(game::hc::PB_TransferAddDelHC, postion_v_) == 48, "PB_TransferAddDelHC::postion_v offset");

// ---- game.hc.PB_TransferDataHC ----
class PB_TransferDataHC {
 public:
  PB_TransferDataHC();
  PB_TransferDataHC(const PB_TransferDataHC& from);
  ~PB_TransferDataHC();
  static const PB_TransferDataHC& default_instance();
  PB_TransferDataHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_TransferDataHC& from);
  void CopyFrom(const PB_TransferDataHC& from);
  void Swap(PB_TransferDataHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kTransferNameFieldNumber = 2;
  bool has_TransferName() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_TransferName();
  const ::std::string& TransferName() const;
  void set_TransferName(const ::std::string& v);
  void set_TransferName(const char* v);
  ::std::string* mutable_TransferName();
  static const int kIDFieldNumber = 1;
  bool has_ID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ID();
  ::int32_t ID() const { return ID_; }
  void set_ID(::int32_t v) { ID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kShowNameFieldNumber = 4;
  bool has_ShowName() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_ShowName();
  bool ShowName() const { return ShowName_; }
  void set_ShowName(bool v) { ShowName_ = v; _has_bits_[0] |= (1u << 3); }
  static const int kTransferTipFieldNumber = 3;
  bool has_TransferTip() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_TransferTip();
  const ::std::string& TransferTip() const;
  void set_TransferTip(const ::std::string& v);
  void set_TransferTip(const char* v);
  ::std::string* mutable_TransferTip();
  static const int kpostionFieldNumber = 6;
  bool has_postion() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_postion();
  const ::game::common::PB_Vector3& postion() const;
  ::game::common::PB_Vector3* mutable_postion();
  static const int kMapIDFieldNumber = 5;
  bool has_MapID() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_MapID();
  ::int32_t MapID() const { return MapID_; }
  void set_MapID(::int32_t v) { MapID_ = v; _has_bits_[0] |= (1u << 4); }
  static const int kStatusFieldNumber = 7;
  bool has_Status() const { return (_has_bits_[0] & (1u << 6)) != 0; }
  void clear_Status();
  ::int32_t Status() const { return Status_; }
  void set_Status(::int32_t v) { Status_ = v; _has_bits_[0] |= (1u << 6); }
  static const int kOneRecordFieldNumber = 8;
  int OneRecord_size() const { return OneRecord_.cur; }
  const ::game::hc::PB_TransferOneRecordHC& OneRecord(int i) const;
  ::game::hc::PB_TransferOneRecordHC* mutable_OneRecord(int i);
  ::game::hc::PB_TransferOneRecordHC* add_OneRecord();
  void clear_OneRecord();
  static const int kvehicleObjFieldNumber = 9;
  bool has_vehicleObj() const { return (_has_bits_[0] & (1u << 7)) != 0; }
  void clear_vehicleObj();
  ::uint64_t vehicleObj() const { return vehicleObj_; }
  void set_vehicleObj(::uint64_t v) { vehicleObj_ = v; _has_bits_[0] |= (1u << 7); }
  static const int kpostion_vFieldNumber = 10;
  bool has_postion_v() const { return (_has_bits_[0] & (1u << 8)) != 0; }
  void clear_postion_v();
  const ::game::common::PB_Vector3& postion_v() const;
  ::game::common::PB_Vector3* mutable_postion_v();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t TransferName_;
  ::int32_t ID_;
  bool ShowName_;
  ::pb::u8 pad_19_[3];
  ::uint32_t TransferTip_;
  ::uint32_t postion_;
  ::int32_t MapID_;
  ::int32_t Status_;
  ::pb::RepeatedPtrField OneRecord_;
  ::pb::u8 pad_3c_[4];
  ::uint64_t vehicleObj_;
  ::uint32_t postion_v_;
  ::pb::u8 pad_tail_[4];
};

static_assert(sizeof(game::hc::PB_TransferDataHC) == 80, "PB_TransferDataHC sizeof");
static_assert(offsetof(game::hc::PB_TransferDataHC, TransferName_) == 16, "PB_TransferDataHC::TransferName offset");
static_assert(offsetof(game::hc::PB_TransferDataHC, ID_) == 20, "PB_TransferDataHC::ID offset");
static_assert(offsetof(game::hc::PB_TransferDataHC, ShowName_) == 24, "PB_TransferDataHC::ShowName offset");
static_assert(offsetof(game::hc::PB_TransferDataHC, TransferTip_) == 28, "PB_TransferDataHC::TransferTip offset");
static_assert(offsetof(game::hc::PB_TransferDataHC, postion_) == 32, "PB_TransferDataHC::postion offset");
static_assert(offsetof(game::hc::PB_TransferDataHC, MapID_) == 36, "PB_TransferDataHC::MapID offset");
static_assert(offsetof(game::hc::PB_TransferDataHC, Status_) == 40, "PB_TransferDataHC::Status offset");
static_assert(offsetof(game::hc::PB_TransferDataHC, OneRecord_) == 44, "PB_TransferDataHC::OneRecord offset");
static_assert(offsetof(game::hc::PB_TransferDataHC, vehicleObj_) == 64, "PB_TransferDataHC::vehicleObj offset");
static_assert(offsetof(game::hc::PB_TransferDataHC, postion_v_) == 72, "PB_TransferDataHC::postion_v offset");

// ---- game.hc.PB_TransferNameTipHC ----
class PB_TransferNameTipHC {
 public:
  PB_TransferNameTipHC();
  PB_TransferNameTipHC(const PB_TransferNameTipHC& from);
  ~PB_TransferNameTipHC();
  static const PB_TransferNameTipHC& default_instance();
  PB_TransferNameTipHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_TransferNameTipHC& from);
  void CopyFrom(const PB_TransferNameTipHC& from);
  void Swap(PB_TransferNameTipHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kTransferNameFieldNumber = 2;
  bool has_TransferName() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_TransferName();
  const ::std::string& TransferName() const;
  void set_TransferName(const ::std::string& v);
  void set_TransferName(const char* v);
  ::std::string* mutable_TransferName();
  static const int kSrcIDFieldNumber = 1;
  bool has_SrcID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_SrcID();
  ::int32_t SrcID() const { return SrcID_; }
  void set_SrcID(::int32_t v) { SrcID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kShowNameFieldNumber = 4;
  bool has_ShowName() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_ShowName();
  bool ShowName() const { return ShowName_; }
  void set_ShowName(bool v) { ShowName_ = v; _has_bits_[0] |= (1u << 3); }
  static const int kTransferTipFieldNumber = 3;
  bool has_TransferTip() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_TransferTip();
  const ::std::string& TransferTip() const;
  void set_TransferTip(const ::std::string& v);
  void set_TransferTip(const char* v);
  ::std::string* mutable_TransferTip();
  static const int kStatusFieldNumber = 5;
  bool has_Status() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_Status();
  ::int32_t Status() const { return Status_; }
  void set_Status(::int32_t v) { Status_ = v; _has_bits_[0] |= (1u << 4); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t TransferName_;
  ::int32_t SrcID_;
  bool ShowName_;
  ::pb::u8 pad_19_[3];
  ::uint32_t TransferTip_;
  ::int32_t Status_;
};

static_assert(sizeof(game::hc::PB_TransferNameTipHC) == 36, "PB_TransferNameTipHC sizeof");
static_assert(offsetof(game::hc::PB_TransferNameTipHC, TransferName_) == 16, "PB_TransferNameTipHC::TransferName offset");
static_assert(offsetof(game::hc::PB_TransferNameTipHC, SrcID_) == 20, "PB_TransferNameTipHC::SrcID offset");
static_assert(offsetof(game::hc::PB_TransferNameTipHC, ShowName_) == 24, "PB_TransferNameTipHC::ShowName offset");
static_assert(offsetof(game::hc::PB_TransferNameTipHC, TransferTip_) == 28, "PB_TransferNameTipHC::TransferTip offset");
static_assert(offsetof(game::hc::PB_TransferNameTipHC, Status_) == 32, "PB_TransferNameTipHC::Status offset");

// ---- game.hc.PB_TransferOneRecordHC ----
class PB_TransferOneRecordHC {
 public:
  PB_TransferOneRecordHC();
  PB_TransferOneRecordHC(const PB_TransferOneRecordHC& from);
  ~PB_TransferOneRecordHC();
  static const PB_TransferOneRecordHC& default_instance();
  PB_TransferOneRecordHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_TransferOneRecordHC& from);
  void CopyFrom(const PB_TransferOneRecordHC& from);
  void Swap(PB_TransferOneRecordHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kDesIDFieldNumber = 1;
  bool has_DesID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_DesID();
  ::int32_t DesID() const { return DesID_; }
  void set_DesID(::int32_t v) { DesID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kTeamColorFieldNumber = 2;
  bool has_TeamColor() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_TeamColor();
  ::int32_t TeamColor() const { return TeamColor_; }
  void set_TeamColor(::int32_t v) { TeamColor_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kPassItemIDFieldNumber = 3;
  bool has_PassItemID() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_PassItemID();
  ::int32_t PassItemID() const { return PassItemID_; }
  void set_PassItemID(::int32_t v) { PassItemID_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kPassItemNumFieldNumber = 4;
  bool has_PassItemNum() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_PassItemNum();
  ::int32_t PassItemNum() const { return PassItemNum_; }
  void set_PassItemNum(::int32_t v) { PassItemNum_ = v; _has_bits_[0] |= (1u << 3); }
  static const int kForbidItemIDFieldNumber = 5;
  bool has_ForbidItemID() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_ForbidItemID();
  ::int32_t ForbidItemID() const { return ForbidItemID_; }
  void set_ForbidItemID(::int32_t v) { ForbidItemID_ = v; _has_bits_[0] |= (1u << 4); }
  static const int kIsExpendableFieldNumber = 6;
  bool has_IsExpendable() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_IsExpendable();
  bool IsExpendable() const { return IsExpendable_; }
  void set_IsExpendable(bool v) { IsExpendable_ = v; _has_bits_[0] |= (1u << 5); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t DesID_;
  ::int32_t TeamColor_;
  ::int32_t PassItemID_;
  ::int32_t PassItemNum_;
  ::int32_t ForbidItemID_;
  bool IsExpendable_;
  ::pb::u8 pad_tail_[3];
};

static_assert(sizeof(game::hc::PB_TransferOneRecordHC) == 40, "PB_TransferOneRecordHC sizeof");
static_assert(offsetof(game::hc::PB_TransferOneRecordHC, DesID_) == 16, "PB_TransferOneRecordHC::DesID offset");
static_assert(offsetof(game::hc::PB_TransferOneRecordHC, TeamColor_) == 20, "PB_TransferOneRecordHC::TeamColor offset");
static_assert(offsetof(game::hc::PB_TransferOneRecordHC, PassItemID_) == 24, "PB_TransferOneRecordHC::PassItemID offset");
static_assert(offsetof(game::hc::PB_TransferOneRecordHC, PassItemNum_) == 28, "PB_TransferOneRecordHC::PassItemNum offset");
static_assert(offsetof(game::hc::PB_TransferOneRecordHC, ForbidItemID_) == 32, "PB_TransferOneRecordHC::ForbidItemID offset");
static_assert(offsetof(game::hc::PB_TransferOneRecordHC, IsExpendable_) == 36, "PB_TransferOneRecordHC::IsExpendable offset");

// ---- game.hc.PB_TransferRecordHC ----
class PB_TransferRecordHC {
 public:
  PB_TransferRecordHC();
  PB_TransferRecordHC(const PB_TransferRecordHC& from);
  ~PB_TransferRecordHC();
  static const PB_TransferRecordHC& default_instance();
  PB_TransferRecordHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_TransferRecordHC& from);
  void CopyFrom(const PB_TransferRecordHC& from);
  void Swap(PB_TransferRecordHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kSrcIDFieldNumber = 1;
  bool has_SrcID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_SrcID();
  ::int32_t SrcID() const { return SrcID_; }
  void set_SrcID(::int32_t v) { SrcID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kIsEditFieldNumber = 2;
  bool has_IsEdit() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_IsEdit();
  bool IsEdit() const { return IsEdit_; }
  void set_IsEdit(bool v) { IsEdit_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kOneRecordFieldNumber = 3;
  bool has_OneRecord() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_OneRecord();
  const ::game::hc::PB_TransferOneRecordHC& OneRecord() const;
  ::game::hc::PB_TransferOneRecordHC* mutable_OneRecord();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t SrcID_;
  bool IsEdit_;
  ::pb::u8 pad_15_[3];
  ::uint32_t OneRecord_;
};

static_assert(sizeof(game::hc::PB_TransferRecordHC) == 28, "PB_TransferRecordHC sizeof");
static_assert(offsetof(game::hc::PB_TransferRecordHC, SrcID_) == 16, "PB_TransferRecordHC::SrcID offset");
static_assert(offsetof(game::hc::PB_TransferRecordHC, IsEdit_) == 20, "PB_TransferRecordHC::IsEdit offset");
static_assert(offsetof(game::hc::PB_TransferRecordHC, OneRecord_) == 24, "PB_TransferRecordHC::OneRecord offset");

// ---- game.hc.PB_TransferTargetHC ----
class PB_TransferTargetHC {
 public:
  PB_TransferTargetHC();
  PB_TransferTargetHC(const PB_TransferTargetHC& from);
  ~PB_TransferTargetHC();
  static const PB_TransferTargetHC& default_instance();
  PB_TransferTargetHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_TransferTargetHC& from);
  void CopyFrom(const PB_TransferTargetHC& from);
  void Swap(PB_TransferTargetHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kUinFieldNumber = 1;
  bool has_Uin() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Uin();
  ::int32_t Uin() const { return Uin_; }
  void set_Uin(::int32_t v) { Uin_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kDesIDFieldNumber = 2;
  bool has_DesID() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_DesID();
  ::int32_t DesID() const { return DesID_; }
  void set_DesID(::int32_t v) { DesID_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kSrcIDFieldNumber = 3;
  bool has_SrcID() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_SrcID();
  ::int32_t SrcID() const { return SrcID_; }
  void set_SrcID(::int32_t v) { SrcID_ = v; _has_bits_[0] |= (1u << 2); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t Uin_;
  ::int32_t DesID_;
  ::int32_t SrcID_;
};

static_assert(sizeof(game::hc::PB_TransferTargetHC) == 28, "PB_TransferTargetHC sizeof");
static_assert(offsetof(game::hc::PB_TransferTargetHC, Uin_) == 16, "PB_TransferTargetHC::Uin offset");
static_assert(offsetof(game::hc::PB_TransferTargetHC, DesID_) == 20, "PB_TransferTargetHC::DesID offset");
static_assert(offsetof(game::hc::PB_TransferTargetHC, SrcID_) == 24, "PB_TransferTargetHC::SrcID offset");

// ---- game.hc.PB_TriggerMusicHC ----
class PB_TriggerMusicHC {
 public:
  PB_TriggerMusicHC();
  PB_TriggerMusicHC(const PB_TriggerMusicHC& from);
  ~PB_TriggerMusicHC();
  static const PB_TriggerMusicHC& default_instance();
  PB_TriggerMusicHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_TriggerMusicHC& from);
  void CopyFrom(const PB_TriggerMusicHC& from);
  void Swap(PB_TriggerMusicHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kNameFieldNumber = 2;
  bool has_Name() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Name();
  const ::std::string& Name() const;
  void set_Name(const ::std::string& v);
  void set_Name(const char* v);
  ::std::string* mutable_Name();
  static const int kobjidFieldNumber = 1;
  bool has_objid() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_objid();
  ::int32_t objid() const { return objid_; }
  void set_objid(::int32_t v) { objid_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kVolumeFieldNumber = 3;
  bool has_Volume() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_Volume();
  float Volume() const { return Volume_; }
  void set_Volume(float v) { Volume_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kPitchFieldNumber = 4;
  bool has_Pitch() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_Pitch();
  float Pitch() const { return Pitch_; }
  void set_Pitch(float v) { Pitch_ = v; _has_bits_[0] |= (1u << 3); }
  static const int kIsLoopFieldNumber = 5;
  bool has_IsLoop() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_IsLoop();
  bool IsLoop() const { return IsLoop_; }
  void set_IsLoop(bool v) { IsLoop_ = v; _has_bits_[0] |= (1u << 4); }
  static const int kPlayStateFieldNumber = 6;
  bool has_PlayState() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_PlayState();
  ::int32_t PlayState() const { return PlayState_; }
  void set_PlayState(::int32_t v) { PlayState_ = v; _has_bits_[0] |= (1u << 5); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t Name_;
  ::int32_t objid_;
  float Volume_;
  float Pitch_;
  bool IsLoop_;
  ::pb::u8 pad_21_[3];
  ::int32_t PlayState_;
};

static_assert(sizeof(game::hc::PB_TriggerMusicHC) == 40, "PB_TriggerMusicHC sizeof");
static_assert(offsetof(game::hc::PB_TriggerMusicHC, Name_) == 16, "PB_TriggerMusicHC::Name offset");
static_assert(offsetof(game::hc::PB_TriggerMusicHC, objid_) == 20, "PB_TriggerMusicHC::objid offset");
static_assert(offsetof(game::hc::PB_TriggerMusicHC, Volume_) == 24, "PB_TriggerMusicHC::Volume offset");
static_assert(offsetof(game::hc::PB_TriggerMusicHC, Pitch_) == 28, "PB_TriggerMusicHC::Pitch offset");
static_assert(offsetof(game::hc::PB_TriggerMusicHC, IsLoop_) == 32, "PB_TriggerMusicHC::IsLoop offset");
static_assert(offsetof(game::hc::PB_TriggerMusicHC, PlayState_) == 36, "PB_TriggerMusicHC::PlayState offset");

// ---- game.hc.PB_TriggerOpenStoreHC ----
class PB_TriggerOpenStoreHC {
 public:
  PB_TriggerOpenStoreHC();
  PB_TriggerOpenStoreHC(const PB_TriggerOpenStoreHC& from);
  ~PB_TriggerOpenStoreHC();
  static const PB_TriggerOpenStoreHC& default_instance();
  PB_TriggerOpenStoreHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_TriggerOpenStoreHC& from);
  void CopyFrom(const PB_TriggerOpenStoreHC& from);
  void Swap(PB_TriggerOpenStoreHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kObjIDFieldNumber = 1;
  bool has_ObjID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ObjID();
  ::uint64_t ObjID() const { return ObjID_; }
  void set_ObjID(::uint64_t v) { ObjID_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ObjID_;
};

static_assert(sizeof(game::hc::PB_TriggerOpenStoreHC) == 24, "PB_TriggerOpenStoreHC sizeof");
static_assert(offsetof(game::hc::PB_TriggerOpenStoreHC, ObjID_) == 16, "PB_TriggerOpenStoreHC::ObjID offset");

// ---- game.hc.PB_TriggerTimerDataHC ----
class PB_TriggerTimerDataHC {
 public:
  PB_TriggerTimerDataHC();
  PB_TriggerTimerDataHC(const PB_TriggerTimerDataHC& from);
  ~PB_TriggerTimerDataHC();
  static const PB_TriggerTimerDataHC& default_instance();
  PB_TriggerTimerDataHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_TriggerTimerDataHC& from);
  void CopyFrom(const PB_TriggerTimerDataHC& from);
  void Swap(PB_TriggerTimerDataHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kTimerIDFieldNumber = 1;
  bool has_TimerID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_TimerID();
  ::int32_t TimerID() const { return TimerID_; }
  void set_TimerID(::int32_t v) { TimerID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kTimeFieldNumber = 2;
  bool has_Time() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Time();
  ::int32_t Time() const { return Time_; }
  void set_Time(::int32_t v) { Time_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kTitleFieldNumber = 4;
  bool has_Title() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_Title();
  const ::std::string& Title() const;
  void set_Title(const ::std::string& v);
  void set_Title(const char* v);
  ::std::string* mutable_Title();
  static const int kTypeFieldNumber = 3;
  bool has_Type() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_Type();
  ::int32_t Type() const { return Type_; }
  void set_Type(::int32_t v) { Type_ = v; _has_bits_[0] |= (1u << 2); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t TimerID_;
  ::int32_t Time_;
  ::uint32_t Title_;
  ::int32_t Type_;
};

static_assert(sizeof(game::hc::PB_TriggerTimerDataHC) == 32, "PB_TriggerTimerDataHC sizeof");
static_assert(offsetof(game::hc::PB_TriggerTimerDataHC, TimerID_) == 16, "PB_TriggerTimerDataHC::TimerID offset");
static_assert(offsetof(game::hc::PB_TriggerTimerDataHC, Time_) == 20, "PB_TriggerTimerDataHC::Time offset");
static_assert(offsetof(game::hc::PB_TriggerTimerDataHC, Title_) == 24, "PB_TriggerTimerDataHC::Title offset");
static_assert(offsetof(game::hc::PB_TriggerTimerDataHC, Type_) == 28, "PB_TriggerTimerDataHC::Type offset");

// ---- game.hc.PB_UpdateContainerHC ----
class PB_UpdateContainerHC {
 public:
  PB_UpdateContainerHC();
  PB_UpdateContainerHC(const PB_UpdateContainerHC& from);
  ~PB_UpdateContainerHC();
  static const PB_UpdateContainerHC& default_instance();
  PB_UpdateContainerHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_UpdateContainerHC& from);
  void CopyFrom(const PB_UpdateContainerHC& from);
  void Swap(PB_UpdateContainerHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kAttribInfoFieldNumber = 2;
  int AttribInfo_size() const { return AttribInfo_.cur; }
  float AttribInfo(int i) const;
  void set_AttribInfo(int i, float v);
  void add_AttribInfo(float v);
  void clear_AttribInfo();
  static const int kTextFieldNumber = 3;
  bool has_Text() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Text();
  const ::std::string& Text() const;
  void set_Text(const ::std::string& v);
  void set_Text(const char* v);
  ::std::string* mutable_Text();
  static const int kPosFieldNumber = 4;
  bool has_Pos() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_Pos();
  const ::game::common::PB_Vector3& Pos() const;
  ::game::common::PB_Vector3* mutable_Pos();
  static const int kItemInfoFieldNumber = 5;
  int ItemInfo_size() const { return ItemInfo_.cur; }
  const ::game::common::PB_ItemData& ItemInfo(int i) const;
  ::game::common::PB_ItemData* mutable_ItemInfo(int i);
  ::game::common::PB_ItemData* add_ItemInfo();
  void clear_ItemInfo();
  static const int kBaseIndexFieldNumber = 1;
  bool has_BaseIndex() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_BaseIndex();
  ::int32_t BaseIndex() const { return BaseIndex_; }
  void set_BaseIndex(::int32_t v) { BaseIndex_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::pb::RepeatedField AttribInfo_;
  ::uint32_t Text_;
  ::uint32_t Pos_;
  ::pb::RepeatedPtrField ItemInfo_;
  ::int32_t BaseIndex_;
};

static_assert(sizeof(game::hc::PB_UpdateContainerHC) == 56, "PB_UpdateContainerHC sizeof");
static_assert(offsetof(game::hc::PB_UpdateContainerHC, AttribInfo_) == 16, "PB_UpdateContainerHC::AttribInfo offset");
static_assert(offsetof(game::hc::PB_UpdateContainerHC, Text_) == 28, "PB_UpdateContainerHC::Text offset");
static_assert(offsetof(game::hc::PB_UpdateContainerHC, Pos_) == 32, "PB_UpdateContainerHC::Pos offset");
static_assert(offsetof(game::hc::PB_UpdateContainerHC, ItemInfo_) == 36, "PB_UpdateContainerHC::ItemInfo offset");
static_assert(offsetof(game::hc::PB_UpdateContainerHC, BaseIndex_) == 52, "PB_UpdateContainerHC::BaseIndex offset");

// ---- game.hc.PB_UpdateMobBackpackHC ----
class PB_UpdateMobBackpackHC {
 public:
  PB_UpdateMobBackpackHC();
  PB_UpdateMobBackpackHC(const PB_UpdateMobBackpackHC& from);
  ~PB_UpdateMobBackpackHC();
  static const PB_UpdateMobBackpackHC& default_instance();
  PB_UpdateMobBackpackHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_UpdateMobBackpackHC& from);
  void CopyFrom(const PB_UpdateMobBackpackHC& from);
  void Swap(PB_UpdateMobBackpackHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kmobIDFieldNumber = 1;
  void clear_mobID();
  ::int64_t mobID() const { return mobID_; }
  void set_mobID(::int64_t v) { mobID_ = v;  }
  static const int kItemInfoFieldNumber = 2;
  int ItemInfo_size() const { return ItemInfo_.cur; }
  const ::game::common::PB_ItemData& ItemInfo(int i) const;
  ::game::common::PB_ItemData* mutable_ItemInfo(int i);
  ::game::common::PB_ItemData* add_ItemInfo();
  void clear_ItemInfo();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int64_t mobID_;
  ::pb::RepeatedPtrField ItemInfo_;
};

static_assert(sizeof(game::hc::PB_UpdateMobBackpackHC) == 40, "PB_UpdateMobBackpackHC sizeof");
static_assert(offsetof(game::hc::PB_UpdateMobBackpackHC, mobID_) == 16, "PB_UpdateMobBackpackHC::mobID offset");
static_assert(offsetof(game::hc::PB_UpdateMobBackpackHC, ItemInfo_) == 24, "PB_UpdateMobBackpackHC::ItemInfo offset");

// ---- game.hc.PB_UpdateTaskHC ----
class PB_UpdateTaskHC {
 public:
  PB_UpdateTaskHC();
  PB_UpdateTaskHC(const PB_UpdateTaskHC& from);
  ~PB_UpdateTaskHC();
  static const PB_UpdateTaskHC& default_instance();
  PB_UpdateTaskHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_UpdateTaskHC& from);
  void CopyFrom(const PB_UpdateTaskHC& from);
  void Swap(PB_UpdateTaskHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kTypeFieldNumber = 1;
  bool has_Type() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Type();
  ::int32_t Type() const { return Type_; }
  void set_Type(::int32_t v) { Type_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kIDFieldNumber = 2;
  bool has_ID() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_ID();
  ::int32_t ID() const { return ID_; }
  void set_ID(::int32_t v) { ID_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kNumFieldNumber = 3;
  bool has_Num() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_Num();
  ::int32_t Num() const { return Num_; }
  void set_Num(::int32_t v) { Num_ = v; _has_bits_[0] |= (1u << 2); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t Type_;
  ::int32_t ID_;
  ::int32_t Num_;
};

static_assert(sizeof(game::hc::PB_UpdateTaskHC) == 28, "PB_UpdateTaskHC sizeof");
static_assert(offsetof(game::hc::PB_UpdateTaskHC, Type_) == 16, "PB_UpdateTaskHC::Type offset");
static_assert(offsetof(game::hc::PB_UpdateTaskHC, ID_) == 20, "PB_UpdateTaskHC::ID offset");
static_assert(offsetof(game::hc::PB_UpdateTaskHC, Num_) == 24, "PB_UpdateTaskHC::Num offset");

// ---- game.hc.PB_UseItemByHomelandHC ----
class PB_UseItemByHomelandHC {
 public:
  PB_UseItemByHomelandHC();
  PB_UseItemByHomelandHC(const PB_UseItemByHomelandHC& from);
  ~PB_UseItemByHomelandHC();
  static const PB_UseItemByHomelandHC& default_instance();
  PB_UseItemByHomelandHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_UseItemByHomelandHC& from);
  void CopyFrom(const PB_UseItemByHomelandHC& from);
  void Swap(PB_UseItemByHomelandHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kItemIDFieldNumber = 1;
  void clear_ItemID();
  ::int32_t ItemID() const { return ItemID_; }
  void set_ItemID(::int32_t v) { ItemID_ = v;  }
  static const int kItemNumFieldNumber = 2;
  void clear_ItemNum();
  ::int32_t ItemNum() const { return ItemNum_; }
  void set_ItemNum(::int32_t v) { ItemNum_ = v;  }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t ItemID_;
  ::int32_t ItemNum_;
};

static_assert(sizeof(game::hc::PB_UseItemByHomelandHC) == 24, "PB_UseItemByHomelandHC sizeof");
static_assert(offsetof(game::hc::PB_UseItemByHomelandHC, ItemID_) == 16, "PB_UseItemByHomelandHC::ItemID offset");
static_assert(offsetof(game::hc::PB_UseItemByHomelandHC, ItemNum_) == 20, "PB_UseItemByHomelandHC::ItemNum offset");

// ---- game.hc.PB_UsePackingFcmItemHC ----
class PB_UsePackingFcmItemHC {
 public:
  PB_UsePackingFcmItemHC();
  PB_UsePackingFcmItemHC(const PB_UsePackingFcmItemHC& from);
  ~PB_UsePackingFcmItemHC();
  static const PB_UsePackingFcmItemHC& default_instance();
  PB_UsePackingFcmItemHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_UsePackingFcmItemHC& from);
  void CopyFrom(const PB_UsePackingFcmItemHC& from);
  void Swap(PB_UsePackingFcmItemHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kresultFieldNumber = 1;
  bool has_result() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_result();
  ::int32_t result() const { return result_; }
  void set_result(::int32_t v) { result_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t result_;
};

static_assert(sizeof(game::hc::PB_UsePackingFcmItemHC) == 20, "PB_UsePackingFcmItemHC sizeof");
static_assert(offsetof(game::hc::PB_UsePackingFcmItemHC, result_) == 16, "PB_UsePackingFcmItemHC::result offset");

// ---- game.hc.PB_VehicleAssembleBlockAllHC ----
class PB_VehicleAssembleBlockAllHC {
 public:
  PB_VehicleAssembleBlockAllHC();
  PB_VehicleAssembleBlockAllHC(const PB_VehicleAssembleBlockAllHC& from);
  ~PB_VehicleAssembleBlockAllHC();
  static const PB_VehicleAssembleBlockAllHC& default_instance();
  PB_VehicleAssembleBlockAllHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_VehicleAssembleBlockAllHC& from);
  void CopyFrom(const PB_VehicleAssembleBlockAllHC& from);
  void Swap(PB_VehicleAssembleBlockAllHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kObjIDFieldNumber = 1;
  bool has_ObjID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ObjID();
  ::uint64_t ObjID() const { return ObjID_; }
  void set_ObjID(::uint64_t v) { ObjID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kUnzipLenFieldNumber = 2;
  bool has_UnzipLen() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_UnzipLen();
  ::int32_t UnzipLen() const { return UnzipLen_; }
  void set_UnzipLen(::int32_t v) { UnzipLen_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kBlobLenFieldNumber = 3;
  bool has_BlobLen() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_BlobLen();
  ::int32_t BlobLen() const { return BlobLen_; }
  void set_BlobLen(::int32_t v) { BlobLen_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kBlobDetailFieldNumber = 4;
  bool has_BlobDetail() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_BlobDetail();
  const ::std::string& BlobDetail() const;
  void set_BlobDetail(const ::std::string& v);
  void set_BlobDetail(const char* v);
  ::std::string* mutable_BlobDetail();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ObjID_;
  ::int32_t UnzipLen_;
  ::int32_t BlobLen_;
  ::uint32_t BlobDetail_;
  ::pb::u8 pad_tail_[4];
};

static_assert(sizeof(game::hc::PB_VehicleAssembleBlockAllHC) == 40, "PB_VehicleAssembleBlockAllHC sizeof");
static_assert(offsetof(game::hc::PB_VehicleAssembleBlockAllHC, ObjID_) == 16, "PB_VehicleAssembleBlockAllHC::ObjID offset");
static_assert(offsetof(game::hc::PB_VehicleAssembleBlockAllHC, UnzipLen_) == 24, "PB_VehicleAssembleBlockAllHC::UnzipLen offset");
static_assert(offsetof(game::hc::PB_VehicleAssembleBlockAllHC, BlobLen_) == 28, "PB_VehicleAssembleBlockAllHC::BlobLen offset");
static_assert(offsetof(game::hc::PB_VehicleAssembleBlockAllHC, BlobDetail_) == 32, "PB_VehicleAssembleBlockAllHC::BlobDetail offset");

// ---- game.hc.PB_VehicleAssembleBlockUpdateHC ----
class PB_VehicleAssembleBlockUpdateHC {
 public:
  PB_VehicleAssembleBlockUpdateHC();
  PB_VehicleAssembleBlockUpdateHC(const PB_VehicleAssembleBlockUpdateHC& from);
  ~PB_VehicleAssembleBlockUpdateHC();
  static const PB_VehicleAssembleBlockUpdateHC& default_instance();
  PB_VehicleAssembleBlockUpdateHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_VehicleAssembleBlockUpdateHC& from);
  void CopyFrom(const PB_VehicleAssembleBlockUpdateHC& from);
  void Swap(PB_VehicleAssembleBlockUpdateHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kObjIDFieldNumber = 1;
  bool has_ObjID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ObjID();
  ::uint64_t ObjID() const { return ObjID_; }
  void set_ObjID(::uint64_t v) { ObjID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kBlockInfoFieldNumber = 2;
  int BlockInfo_size() const { return BlockInfo_.cur; }
  const ::game::hc::AssembleBlockInfo& BlockInfo(int i) const;
  ::game::hc::AssembleBlockInfo* mutable_BlockInfo(int i);
  ::game::hc::AssembleBlockInfo* add_BlockInfo();
  void clear_BlockInfo();
  static const int kContainerBufFieldNumber = 3;
  bool has_ContainerBuf() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_ContainerBuf();
  const ::std::string& ContainerBuf() const;
  void set_ContainerBuf(const ::std::string& v);
  void set_ContainerBuf(const char* v);
  ::std::string* mutable_ContainerBuf();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ObjID_;
  ::pb::RepeatedPtrField BlockInfo_;
  ::uint32_t ContainerBuf_;
  ::pb::u8 pad_tail_[4];
};

static_assert(sizeof(game::hc::PB_VehicleAssembleBlockUpdateHC) == 48, "PB_VehicleAssembleBlockUpdateHC sizeof");
static_assert(offsetof(game::hc::PB_VehicleAssembleBlockUpdateHC, ObjID_) == 16, "PB_VehicleAssembleBlockUpdateHC::ObjID offset");
static_assert(offsetof(game::hc::PB_VehicleAssembleBlockUpdateHC, BlockInfo_) == 24, "PB_VehicleAssembleBlockUpdateHC::BlockInfo offset");
static_assert(offsetof(game::hc::PB_VehicleAssembleBlockUpdateHC, ContainerBuf_) == 40, "PB_VehicleAssembleBlockUpdateHC::ContainerBuf offset");

// ---- game.hc.PB_VehicleAssembleLineHC ----
class PB_VehicleAssembleLineHC {
 public:
  PB_VehicleAssembleLineHC();
  PB_VehicleAssembleLineHC(const PB_VehicleAssembleLineHC& from);
  ~PB_VehicleAssembleLineHC();
  static const PB_VehicleAssembleLineHC& default_instance();
  PB_VehicleAssembleLineHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_VehicleAssembleLineHC& from);
  void CopyFrom(const PB_VehicleAssembleLineHC& from);
  void Swap(PB_VehicleAssembleLineHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kObjIDFieldNumber = 1;
  bool has_ObjID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ObjID();
  ::uint64_t ObjID() const { return ObjID_; }
  void set_ObjID(::uint64_t v) { ObjID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kfromFieldNumber = 2;
  bool has_from() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_from();
  ::int32_t from() const { return from_; }
  void set_from(::int32_t v) { from_ = v; _has_bits_[0] |= (1u << 1); }
  static const int ktoFieldNumber = 3;
  bool has_to() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_to();
  ::int32_t to() const { return to_; }
  void set_to(::int32_t v) { to_ = v; _has_bits_[0] |= (1u << 2); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ObjID_;
  ::int32_t from_;
  ::int32_t to_;
};

static_assert(sizeof(game::hc::PB_VehicleAssembleLineHC) == 32, "PB_VehicleAssembleLineHC sizeof");
static_assert(offsetof(game::hc::PB_VehicleAssembleLineHC, ObjID_) == 16, "PB_VehicleAssembleLineHC::ObjID offset");
static_assert(offsetof(game::hc::PB_VehicleAssembleLineHC, from_) == 24, "PB_VehicleAssembleLineHC::from offset");
static_assert(offsetof(game::hc::PB_VehicleAssembleLineHC, to_) == 28, "PB_VehicleAssembleLineHC::to offset");

// ---- game.hc.PB_VehicleAssembleLineOperateHC ----
class PB_VehicleAssembleLineOperateHC {
 public:
  PB_VehicleAssembleLineOperateHC();
  PB_VehicleAssembleLineOperateHC(const PB_VehicleAssembleLineOperateHC& from);
  ~PB_VehicleAssembleLineOperateHC();
  static const PB_VehicleAssembleLineOperateHC& default_instance();
  PB_VehicleAssembleLineOperateHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_VehicleAssembleLineOperateHC& from);
  void CopyFrom(const PB_VehicleAssembleLineOperateHC& from);
  void Swap(PB_VehicleAssembleLineOperateHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kObjIDFieldNumber = 1;
  bool has_ObjID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ObjID();
  ::uint64_t ObjID() const { return ObjID_; }
  void set_ObjID(::uint64_t v) { ObjID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kBlockPosFieldNumber = 3;
  bool has_BlockPos() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_BlockPos();
  const ::game::common::PB_Vector3& BlockPos() const;
  ::game::common::PB_Vector3* mutable_BlockPos();
  static const int kStateFieldNumber = 2;
  bool has_State() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_State();
  bool State() const { return State_; }
  void set_State(bool v) { State_ = v; _has_bits_[0] |= (1u << 1); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ObjID_;
  ::uint32_t BlockPos_;
  bool State_;
  ::pb::u8 pad_tail_[3];
};

static_assert(sizeof(game::hc::PB_VehicleAssembleLineOperateHC) == 32, "PB_VehicleAssembleLineOperateHC sizeof");
static_assert(offsetof(game::hc::PB_VehicleAssembleLineOperateHC, ObjID_) == 16, "PB_VehicleAssembleLineOperateHC::ObjID offset");
static_assert(offsetof(game::hc::PB_VehicleAssembleLineOperateHC, BlockPos_) == 24, "PB_VehicleAssembleLineOperateHC::BlockPos offset");
static_assert(offsetof(game::hc::PB_VehicleAssembleLineOperateHC, State_) == 28, "PB_VehicleAssembleLineOperateHC::State offset");

// ---- game.hc.PB_VehicleAttribChangeHC ----
class PB_VehicleAttribChangeHC {
 public:
  PB_VehicleAttribChangeHC();
  PB_VehicleAttribChangeHC(const PB_VehicleAttribChangeHC& from);
  ~PB_VehicleAttribChangeHC();
  static const PB_VehicleAttribChangeHC& default_instance();
  PB_VehicleAttribChangeHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_VehicleAttribChangeHC& from);
  void CopyFrom(const PB_VehicleAttribChangeHC& from);
  void Swap(PB_VehicleAttribChangeHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kObjIDFieldNumber = 1;
  bool has_ObjID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ObjID();
  ::uint64_t ObjID() const { return ObjID_; }
  void set_ObjID(::uint64_t v) { ObjID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kFuelFieldNumber = 2;
  bool has_Fuel() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Fuel();
  ::int32_t Fuel() const { return Fuel_; }
  void set_Fuel(::int32_t v) { Fuel_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kPartIndexFieldNumber = 3;
  bool has_PartIndex() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_PartIndex();
  ::int32_t PartIndex() const { return PartIndex_; }
  void set_PartIndex(::int32_t v) { PartIndex_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kActualSpeedFieldNumber = 4;
  bool has_ActualSpeed() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_ActualSpeed();
  ::int32_t ActualSpeed() const { return ActualSpeed_; }
  void set_ActualSpeed(::int32_t v) { ActualSpeed_ = v; _has_bits_[0] |= (1u << 3); }
  static const int kShowSpeedFieldNumber = 5;
  bool has_ShowSpeed() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_ShowSpeed();
  ::int32_t ShowSpeed() const { return ShowSpeed_; }
  void set_ShowSpeed(::int32_t v) { ShowSpeed_ = v; _has_bits_[0] |= (1u << 4); }
  static const int kEngineRotationSpeedFieldNumber = 6;
  bool has_EngineRotationSpeed() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_EngineRotationSpeed();
  float EngineRotationSpeed() const { return EngineRotationSpeed_; }
  void set_EngineRotationSpeed(float v) { EngineRotationSpeed_ = v; _has_bits_[0] |= (1u << 5); }
  static const int kEngineStateFieldNumber = 7;
  bool has_EngineState() const { return (_has_bits_[0] & (1u << 6)) != 0; }
  void clear_EngineState();
  ::int32_t EngineState() const { return EngineState_; }
  void set_EngineState(::int32_t v) { EngineState_ = v; _has_bits_[0] |= (1u << 6); }
  static const int kSTrustersPowerFieldNumber = 8;
  int STrustersPower_size() const { return STrustersPower_.cur; }
  const ::game::hc::PB_VehicleSTrustersPowerLevel& STrustersPower(int i) const;
  ::game::hc::PB_VehicleSTrustersPowerLevel* mutable_STrustersPower(int i);
  ::game::hc::PB_VehicleSTrustersPowerLevel* add_STrustersPower();
  void clear_STrustersPower();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ObjID_;
  ::int32_t Fuel_;
  ::int32_t PartIndex_;
  ::int32_t ActualSpeed_;
  ::int32_t ShowSpeed_;
  float EngineRotationSpeed_;
  ::int32_t EngineState_;
  ::pb::RepeatedPtrField STrustersPower_;
};

static_assert(sizeof(game::hc::PB_VehicleAttribChangeHC) == 64, "PB_VehicleAttribChangeHC sizeof");
static_assert(offsetof(game::hc::PB_VehicleAttribChangeHC, ObjID_) == 16, "PB_VehicleAttribChangeHC::ObjID offset");
static_assert(offsetof(game::hc::PB_VehicleAttribChangeHC, Fuel_) == 24, "PB_VehicleAttribChangeHC::Fuel offset");
static_assert(offsetof(game::hc::PB_VehicleAttribChangeHC, PartIndex_) == 28, "PB_VehicleAttribChangeHC::PartIndex offset");
static_assert(offsetof(game::hc::PB_VehicleAttribChangeHC, ActualSpeed_) == 32, "PB_VehicleAttribChangeHC::ActualSpeed offset");
static_assert(offsetof(game::hc::PB_VehicleAttribChangeHC, ShowSpeed_) == 36, "PB_VehicleAttribChangeHC::ShowSpeed offset");
static_assert(offsetof(game::hc::PB_VehicleAttribChangeHC, EngineRotationSpeed_) == 40, "PB_VehicleAttribChangeHC::EngineRotationSpeed offset");
static_assert(offsetof(game::hc::PB_VehicleAttribChangeHC, EngineState_) == 44, "PB_VehicleAttribChangeHC::EngineState offset");
static_assert(offsetof(game::hc::PB_VehicleAttribChangeHC, STrustersPower_) == 48, "PB_VehicleAttribChangeHC::STrustersPower offset");

// ---- game.hc.PB_VehicleBindActorHC ----
class PB_VehicleBindActorHC {
 public:
  PB_VehicleBindActorHC();
  PB_VehicleBindActorHC(const PB_VehicleBindActorHC& from);
  ~PB_VehicleBindActorHC();
  static const PB_VehicleBindActorHC& default_instance();
  PB_VehicleBindActorHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_VehicleBindActorHC& from);
  void CopyFrom(const PB_VehicleBindActorHC& from);
  void Swap(PB_VehicleBindActorHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kvehicleObjIDFieldNumber = 1;
  bool has_vehicleObjID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_vehicleObjID();
  ::uint64_t vehicleObjID() const { return vehicleObjID_; }
  void set_vehicleObjID(::uint64_t v) { vehicleObjID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kbindObjIDFieldNumber = 2;
  bool has_bindObjID() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_bindObjID();
  ::uint64_t bindObjID() const { return bindObjID_; }
  void set_bindObjID(::uint64_t v) { bindObjID_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kBlockPosFieldNumber = 3;
  bool has_BlockPos() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_BlockPos();
  const ::game::common::PB_Vector3& BlockPos() const;
  ::game::common::PB_Vector3* mutable_BlockPos();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t vehicleObjID_;
  ::uint64_t bindObjID_;
  ::uint32_t BlockPos_;
  ::pb::u8 pad_tail_[4];
};

static_assert(sizeof(game::hc::PB_VehicleBindActorHC) == 40, "PB_VehicleBindActorHC sizeof");
static_assert(offsetof(game::hc::PB_VehicleBindActorHC, vehicleObjID_) == 16, "PB_VehicleBindActorHC::vehicleObjID offset");
static_assert(offsetof(game::hc::PB_VehicleBindActorHC, bindObjID_) == 24, "PB_VehicleBindActorHC::bindObjID offset");
static_assert(offsetof(game::hc::PB_VehicleBindActorHC, BlockPos_) == 32, "PB_VehicleBindActorHC::BlockPos offset");

// ---- game.hc.PB_VehicleItemIdHC ----
class PB_VehicleItemIdHC {
 public:
  PB_VehicleItemIdHC();
  PB_VehicleItemIdHC(const PB_VehicleItemIdHC& from);
  ~PB_VehicleItemIdHC();
  static const PB_VehicleItemIdHC& default_instance();
  PB_VehicleItemIdHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_VehicleItemIdHC& from);
  void CopyFrom(const PB_VehicleItemIdHC& from);
  void Swap(PB_VehicleItemIdHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kItemIDFieldNumber = 1;
  int ItemID_size() const { return ItemID_.cur; }
  ::int32_t ItemID(int i) const;
  void set_ItemID(int i, ::int32_t v);
  void add_ItemID(::int32_t v);
  void clear_ItemID();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::pb::RepeatedField ItemID_;
};

static_assert(sizeof(game::hc::PB_VehicleItemIdHC) == 28, "PB_VehicleItemIdHC sizeof");
static_assert(offsetof(game::hc::PB_VehicleItemIdHC, ItemID_) == 16, "PB_VehicleItemIdHC::ItemID offset");

// ---- game.hc.PB_VehicleMoveHC ----
class PB_VehicleMoveHC {
 public:
  PB_VehicleMoveHC();
  PB_VehicleMoveHC(const PB_VehicleMoveHC& from);
  ~PB_VehicleMoveHC();
  static const PB_VehicleMoveHC& default_instance();
  PB_VehicleMoveHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_VehicleMoveHC& from);
  void CopyFrom(const PB_VehicleMoveHC& from);
  void Swap(PB_VehicleMoveHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kObjIDFieldNumber = 1;
  bool has_ObjID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ObjID();
  ::uint64_t ObjID() const { return ObjID_; }
  void set_ObjID(::uint64_t v) { ObjID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kChassisPosFieldNumber = 2;
  int ChassisPos_size() const { return ChassisPos_.cur; }
  const ::game::hc::PB_VehiclePosDesc& ChassisPos(int i) const;
  ::game::hc::PB_VehiclePosDesc* mutable_ChassisPos(int i);
  ::game::hc::PB_VehiclePosDesc* add_ChassisPos();
  void clear_ChassisPos();
  static const int kWheelPosFieldNumber = 3;
  int WheelPos_size() const { return WheelPos_.cur; }
  const ::game::hc::PB_VehiclePosDesc& WheelPos(int i) const;
  ::game::hc::PB_VehiclePosDesc* mutable_WheelPos(int i);
  ::game::hc::PB_VehiclePosDesc* add_WheelPos();
  void clear_WheelPos();
  static const int kSTrustersPowerFieldNumber = 4;
  int STrustersPower_size() const { return STrustersPower_.cur; }
  const ::game::hc::PB_VehicleSTrustersPowerLevel& STrustersPower(int i) const;
  ::game::hc::PB_VehicleSTrustersPowerLevel* mutable_STrustersPower(int i);
  ::game::hc::PB_VehicleSTrustersPowerLevel* add_STrustersPower();
  void clear_STrustersPower();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ObjID_;
  ::pb::RepeatedPtrField ChassisPos_;
  ::pb::RepeatedPtrField WheelPos_;
  ::pb::RepeatedPtrField STrustersPower_;
};

static_assert(sizeof(game::hc::PB_VehicleMoveHC) == 72, "PB_VehicleMoveHC sizeof");
static_assert(offsetof(game::hc::PB_VehicleMoveHC, ObjID_) == 16, "PB_VehicleMoveHC::ObjID offset");
static_assert(offsetof(game::hc::PB_VehicleMoveHC, ChassisPos_) == 24, "PB_VehicleMoveHC::ChassisPos offset");
static_assert(offsetof(game::hc::PB_VehicleMoveHC, WheelPos_) == 40, "PB_VehicleMoveHC::WheelPos offset");
static_assert(offsetof(game::hc::PB_VehicleMoveHC, STrustersPower_) == 56, "PB_VehicleMoveHC::STrustersPower offset");

// ---- game.hc.PB_VehiclePosDesc ----
class PB_VehiclePosDesc {
 public:
  PB_VehiclePosDesc();
  PB_VehiclePosDesc(const PB_VehiclePosDesc& from);
  ~PB_VehiclePosDesc();
  static const PB_VehiclePosDesc& default_instance();
  PB_VehiclePosDesc* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_VehiclePosDesc& from);
  void CopyFrom(const PB_VehiclePosDesc& from);
  void Swap(PB_VehiclePosDesc* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kPositionFieldNumber = 1;
  bool has_Position() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Position();
  const ::game::common::PB_Vector3& Position() const;
  ::game::common::PB_Vector3* mutable_Position();
  static const int kRotateQuatFieldNumber = 2;
  bool has_RotateQuat() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_RotateQuat();
  const ::game::common::PB_Quaternion& RotateQuat() const;
  ::game::common::PB_Quaternion* mutable_RotateQuat();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t Position_;
  ::uint32_t RotateQuat_;
};

static_assert(sizeof(game::hc::PB_VehiclePosDesc) == 24, "PB_VehiclePosDesc sizeof");
static_assert(offsetof(game::hc::PB_VehiclePosDesc, Position_) == 16, "PB_VehiclePosDesc::Position offset");
static_assert(offsetof(game::hc::PB_VehiclePosDesc, RotateQuat_) == 20, "PB_VehiclePosDesc::RotateQuat offset");

// ---- game.hc.PB_VehiclePreBlockHC ----
class PB_VehiclePreBlockHC {
 public:
  PB_VehiclePreBlockHC();
  PB_VehiclePreBlockHC(const PB_VehiclePreBlockHC& from);
  ~PB_VehiclePreBlockHC();
  static const PB_VehiclePreBlockHC& default_instance();
  PB_VehiclePreBlockHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_VehiclePreBlockHC& from);
  void CopyFrom(const PB_VehiclePreBlockHC& from);
  void Swap(PB_VehiclePreBlockHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kBlockPosFieldNumber = 1;
  bool has_BlockPos() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_BlockPos();
  const ::game::common::PB_Vector3& BlockPos() const;
  ::game::common::PB_Vector3* mutable_BlockPos();
  static const int kAttrInfoFieldNumber = 3;
  bool has_AttrInfo() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_AttrInfo();
  const ::std::string& AttrInfo() const;
  void set_AttrInfo(const ::std::string& v);
  void set_AttrInfo(const char* v);
  ::std::string* mutable_AttrInfo();
  static const int kPreBlocksFieldNumber = 4;
  int PreBlocks_size() const { return PreBlocks_.cur; }
  const ::game::common::PB_PreBlockData& PreBlocks(int i) const;
  ::game::common::PB_PreBlockData* mutable_PreBlocks(int i);
  ::game::common::PB_PreBlockData* add_PreBlocks();
  void clear_PreBlocks();
  static const int kMapIDFieldNumber = 2;
  bool has_MapID() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_MapID();
  ::int32_t MapID() const { return MapID_; }
  void set_MapID(::int32_t v) { MapID_ = v; _has_bits_[0] |= (1u << 1); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t BlockPos_;
  ::uint32_t AttrInfo_;
  ::pb::RepeatedPtrField PreBlocks_;
  ::int32_t MapID_;
};

static_assert(sizeof(game::hc::PB_VehiclePreBlockHC) == 44, "PB_VehiclePreBlockHC sizeof");
static_assert(offsetof(game::hc::PB_VehiclePreBlockHC, BlockPos_) == 16, "PB_VehiclePreBlockHC::BlockPos offset");
static_assert(offsetof(game::hc::PB_VehiclePreBlockHC, AttrInfo_) == 20, "PB_VehiclePreBlockHC::AttrInfo offset");
static_assert(offsetof(game::hc::PB_VehiclePreBlockHC, PreBlocks_) == 24, "PB_VehiclePreBlockHC::PreBlocks offset");
static_assert(offsetof(game::hc::PB_VehiclePreBlockHC, MapID_) == 40, "PB_VehiclePreBlockHC::MapID offset");

// ---- game.hc.PB_VehicleSTrustersPowerLevel ----
class PB_VehicleSTrustersPowerLevel {
 public:
  PB_VehicleSTrustersPowerLevel();
  PB_VehicleSTrustersPowerLevel(const PB_VehicleSTrustersPowerLevel& from);
  ~PB_VehicleSTrustersPowerLevel();
  static const PB_VehicleSTrustersPowerLevel& default_instance();
  PB_VehicleSTrustersPowerLevel* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_VehicleSTrustersPowerLevel& from);
  void CopyFrom(const PB_VehicleSTrustersPowerLevel& from);
  void Swap(PB_VehicleSTrustersPowerLevel* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kPositionFieldNumber = 1;
  void clear_Position();
  const ::game::common::PB_Vector3& Position() const;
  ::game::common::PB_Vector3* mutable_Position();
  static const int kCurPowerFieldNumber = 3;
  bool has_CurPower() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_CurPower();
  ::int64_t CurPower() const { return CurPower_; }
  void set_CurPower(::int64_t v) { CurPower_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kPowerLevelFieldNumber = 2;
  void clear_PowerLevel();
  ::uint32_t PowerLevel() const { return PowerLevel_; }
  void set_PowerLevel(::uint32_t v) { PowerLevel_ = v;  }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t Position_;
  ::pb::u8 pad_14_[4];
  ::int64_t CurPower_;
  ::uint32_t PowerLevel_;
  ::pb::u8 pad_tail_[4];
};

static_assert(sizeof(game::hc::PB_VehicleSTrustersPowerLevel) == 40, "PB_VehicleSTrustersPowerLevel sizeof");
static_assert(offsetof(game::hc::PB_VehicleSTrustersPowerLevel, Position_) == 16, "PB_VehicleSTrustersPowerLevel::Position offset");
static_assert(offsetof(game::hc::PB_VehicleSTrustersPowerLevel, CurPower_) == 24, "PB_VehicleSTrustersPowerLevel::CurPower offset");
static_assert(offsetof(game::hc::PB_VehicleSTrustersPowerLevel, PowerLevel_) == 32, "PB_VehicleSTrustersPowerLevel::PowerLevel offset");

// ---- game.hc.PB_VillageTotemActiveHC ----
class PB_VillageTotemActiveHC {
 public:
  PB_VillageTotemActiveHC();
  PB_VillageTotemActiveHC(const PB_VillageTotemActiveHC& from);
  ~PB_VillageTotemActiveHC();
  static const PB_VillageTotemActiveHC& default_instance();
  PB_VillageTotemActiveHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_VillageTotemActiveHC& from);
  void CopyFrom(const PB_VillageTotemActiveHC& from);
  void Swap(PB_VillageTotemActiveHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kblockPosFieldNumber = 2;
  bool has_blockPos() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_blockPos();
  const ::game::common::PB_Vector3& blockPos() const;
  ::game::common::PB_Vector3* mutable_blockPos();
  static const int kuinFieldNumber = 1;
  bool has_uin() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_uin();
  ::int32_t uin() const { return uin_; }
  void set_uin(::int32_t v) { uin_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t blockPos_;
  ::int32_t uin_;
};

static_assert(sizeof(game::hc::PB_VillageTotemActiveHC) == 24, "PB_VillageTotemActiveHC sizeof");
static_assert(offsetof(game::hc::PB_VillageTotemActiveHC, blockPos_) == 16, "PB_VillageTotemActiveHC::blockPos offset");
static_assert(offsetof(game::hc::PB_VillageTotemActiveHC, uin_) == 20, "PB_VillageTotemActiveHC::uin offset");

// ---- game.hc.PB_VillageTotemTipHC ----
class PB_VillageTotemTipHC {
 public:
  PB_VillageTotemTipHC();
  PB_VillageTotemTipHC(const PB_VillageTotemTipHC& from);
  ~PB_VillageTotemTipHC();
  static const PB_VillageTotemTipHC& default_instance();
  PB_VillageTotemTipHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_VillageTotemTipHC& from);
  void CopyFrom(const PB_VillageTotemTipHC& from);
  void Swap(PB_VillageTotemTipHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kblockPosFieldNumber = 2;
  bool has_blockPos() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_blockPos();
  const ::game::common::PB_Vector3& blockPos() const;
  ::game::common::PB_Vector3* mutable_blockPos();
  static const int kvillagerNumFieldNumber = 1;
  bool has_villagerNum() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_villagerNum();
  ::int32_t villagerNum() const { return villagerNum_; }
  void set_villagerNum(::int32_t v) { villagerNum_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t blockPos_;
  ::int32_t villagerNum_;
};

static_assert(sizeof(game::hc::PB_VillageTotemTipHC) == 24, "PB_VillageTotemTipHC sizeof");
static_assert(offsetof(game::hc::PB_VillageTotemTipHC, blockPos_) == 16, "PB_VillageTotemTipHC::blockPos offset");
static_assert(offsetof(game::hc::PB_VillageTotemTipHC, villagerNum_) == 20, "PB_VillageTotemTipHC::villagerNum offset");

// ---- game.hc.PB_VillagerBodyChangeHC ----
class PB_VillagerBodyChangeHC {
 public:
  PB_VillagerBodyChangeHC();
  PB_VillagerBodyChangeHC(const PB_VillagerBodyChangeHC& from);
  ~PB_VillagerBodyChangeHC();
  static const PB_VillagerBodyChangeHC& default_instance();
  PB_VillagerBodyChangeHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_VillagerBodyChangeHC& from);
  void CopyFrom(const PB_VillagerBodyChangeHC& from);
  void Swap(PB_VillagerBodyChangeHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kObjIdFieldNumber = 1;
  bool has_ObjId() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ObjId();
  ::uint64_t ObjId() const { return ObjId_; }
  void set_ObjId(::uint64_t v) { ObjId_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kChangeValueFieldNumber = 3;
  bool has_ChangeValue() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_ChangeValue();
  ::int64_t ChangeValue() const { return ChangeValue_; }
  void set_ChangeValue(::int64_t v) { ChangeValue_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kOtherValueFieldNumber = 4;
  bool has_OtherValue() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_OtherValue();
  const ::std::string& OtherValue() const;
  void set_OtherValue(const ::std::string& v);
  void set_OtherValue(const char* v);
  ::std::string* mutable_OtherValue();
  static const int kChangeTypeFieldNumber = 2;
  bool has_ChangeType() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_ChangeType();
  ::int32_t ChangeType() const { return ChangeType_; }
  void set_ChangeType(::int32_t v) { ChangeType_ = v; _has_bits_[0] |= (1u << 1); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ObjId_;
  ::int64_t ChangeValue_;
  ::uint32_t OtherValue_;
  ::int32_t ChangeType_;
};

static_assert(sizeof(game::hc::PB_VillagerBodyChangeHC) == 40, "PB_VillagerBodyChangeHC sizeof");
static_assert(offsetof(game::hc::PB_VillagerBodyChangeHC, ObjId_) == 16, "PB_VillagerBodyChangeHC::ObjId offset");
static_assert(offsetof(game::hc::PB_VillagerBodyChangeHC, ChangeValue_) == 24, "PB_VillagerBodyChangeHC::ChangeValue offset");
static_assert(offsetof(game::hc::PB_VillagerBodyChangeHC, OtherValue_) == 32, "PB_VillagerBodyChangeHC::OtherValue offset");
static_assert(offsetof(game::hc::PB_VillagerBodyChangeHC, ChangeType_) == 36, "PB_VillagerBodyChangeHC::ChangeType offset");

// ---- game.hc.PB_VillagerCloth ----
class PB_VillagerCloth {
 public:
  PB_VillagerCloth();
  PB_VillagerCloth(const PB_VillagerCloth& from);
  ~PB_VillagerCloth();
  static const PB_VillagerCloth& default_instance();
  PB_VillagerCloth* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_VillagerCloth& from);
  void CopyFrom(const PB_VillagerCloth& from);
  void Swap(PB_VillagerCloth* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kActorIDFieldNumber = 1;
  bool has_ActorID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ActorID();
  ::uint64_t ActorID() const { return ActorID_; }
  void set_ActorID(::uint64_t v) { ActorID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kmodlenameFieldNumber = 3;
  bool has_modlename() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_modlename();
  const ::std::string& modlename() const;
  void set_modlename(const ::std::string& v);
  void set_modlename(const char* v);
  ::std::string* mutable_modlename();
  static const int kbshowFieldNumber = 2;
  bool has_bshow() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_bshow();
  bool bshow() const { return bshow_; }
  void set_bshow(bool v) { bshow_ = v; _has_bits_[0] |= (1u << 1); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ActorID_;
  ::uint32_t modlename_;
  bool bshow_;
  ::pb::u8 pad_tail_[3];
};

static_assert(sizeof(game::hc::PB_VillagerCloth) == 32, "PB_VillagerCloth sizeof");
static_assert(offsetof(game::hc::PB_VillagerCloth, ActorID_) == 16, "PB_VillagerCloth::ActorID offset");
static_assert(offsetof(game::hc::PB_VillagerCloth, modlename_) == 24, "PB_VillagerCloth::modlename offset");
static_assert(offsetof(game::hc::PB_VillagerCloth, bshow_) == 28, "PB_VillagerCloth::bshow offset");

// ---- game.hc.PB_WGlobalUpdateHC ----
class PB_WGlobalUpdateHC {
 public:
  PB_WGlobalUpdateHC();
  PB_WGlobalUpdateHC(const PB_WGlobalUpdateHC& from);
  ~PB_WGlobalUpdateHC();
  static const PB_WGlobalUpdateHC& default_instance();
  PB_WGlobalUpdateHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_WGlobalUpdateHC& from);
  void CopyFrom(const PB_WGlobalUpdateHC& from);
  void Swap(PB_WGlobalUpdateHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kWorldTimeFieldNumber = 1;
  bool has_WorldTime() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_WorldTime();
  ::int32_t WorldTime() const { return WorldTime_; }
  void set_WorldTime(::int32_t v) { WorldTime_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kViewRangeFieldNumber = 2;
  bool has_ViewRange() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_ViewRange();
  ::int32_t ViewRange() const { return ViewRange_; }
  void set_ViewRange(::int32_t v) { ViewRange_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kMapIDFieldNumber = 3;
  bool has_MapID() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_MapID();
  ::int32_t MapID() const { return MapID_; }
  void set_MapID(::int32_t v) { MapID_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kRainingFieldNumber = 4;
  bool has_Raining() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_Raining();
  ::int32_t Raining() const { return Raining_; }
  void set_Raining(::int32_t v) { Raining_ = v; _has_bits_[0] |= (1u << 3); }
  static const int kDayNightTimeFieldNumber = 5;
  bool has_DayNightTime() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_DayNightTime();
  ::int32_t DayNightTime() const { return DayNightTime_; }
  void set_DayNightTime(::int32_t v) { DayNightTime_ = v; _has_bits_[0] |= (1u << 4); }
  static const int kDarkingFieldNumber = 6;
  bool has_Darking() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_Darking();
  ::int32_t Darking() const { return Darking_; }
  void set_Darking(::int32_t v) { Darking_ = v; _has_bits_[0] |= (1u << 5); }
  static const int kCurWeatherFieldNumber = 7;
  void clear_CurWeather();
  ::int32_t CurWeather() const { return CurWeather_; }
  void set_CurWeather(::int32_t v) { CurWeather_ = v;  }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t WorldTime_;
  ::int32_t ViewRange_;
  ::int32_t MapID_;
  ::int32_t Raining_;
  ::int32_t DayNightTime_;
  ::int32_t Darking_;
  ::int32_t CurWeather_;
};

static_assert(sizeof(game::hc::PB_WGlobalUpdateHC) == 44, "PB_WGlobalUpdateHC sizeof");
static_assert(offsetof(game::hc::PB_WGlobalUpdateHC, WorldTime_) == 16, "PB_WGlobalUpdateHC::WorldTime offset");
static_assert(offsetof(game::hc::PB_WGlobalUpdateHC, ViewRange_) == 20, "PB_WGlobalUpdateHC::ViewRange offset");
static_assert(offsetof(game::hc::PB_WGlobalUpdateHC, MapID_) == 24, "PB_WGlobalUpdateHC::MapID offset");
static_assert(offsetof(game::hc::PB_WGlobalUpdateHC, Raining_) == 28, "PB_WGlobalUpdateHC::Raining offset");
static_assert(offsetof(game::hc::PB_WGlobalUpdateHC, DayNightTime_) == 32, "PB_WGlobalUpdateHC::DayNightTime offset");
static_assert(offsetof(game::hc::PB_WGlobalUpdateHC, Darking_) == 36, "PB_WGlobalUpdateHC::Darking offset");
static_assert(offsetof(game::hc::PB_WGlobalUpdateHC, CurWeather_) == 40, "PB_WGlobalUpdateHC::CurWeather offset");

// ---- game.hc.PB_WorkshopBuildHC ----
class PB_WorkshopBuildHC {
 public:
  PB_WorkshopBuildHC();
  PB_WorkshopBuildHC(const PB_WorkshopBuildHC& from);
  ~PB_WorkshopBuildHC();
  static const PB_WorkshopBuildHC& default_instance();
  PB_WorkshopBuildHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_WorkshopBuildHC& from);
  void CopyFrom(const PB_WorkshopBuildHC& from);
  void Swap(PB_WorkshopBuildHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kIsbuildFieldNumber = 1;
  bool has_Isbuild() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Isbuild();
  bool Isbuild() const { return Isbuild_; }
  void set_Isbuild(bool v) { Isbuild_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kMapidFieldNumber = 2;
  bool has_Mapid() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Mapid();
  ::int32_t Mapid() const { return Mapid_; }
  void set_Mapid(::int32_t v) { Mapid_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kContainerPosFieldNumber = 3;
  bool has_ContainerPos() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_ContainerPos();
  const ::game::common::PB_Vector3& ContainerPos() const;
  ::game::common::PB_Vector3* mutable_ContainerPos();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  bool Isbuild_;
  ::pb::u8 pad_11_[3];
  ::int32_t Mapid_;
  ::uint32_t ContainerPos_;
};

static_assert(sizeof(game::hc::PB_WorkshopBuildHC) == 28, "PB_WorkshopBuildHC sizeof");
static_assert(offsetof(game::hc::PB_WorkshopBuildHC, Isbuild_) == 16, "PB_WorkshopBuildHC::Isbuild offset");
static_assert(offsetof(game::hc::PB_WorkshopBuildHC, Mapid_) == 20, "PB_WorkshopBuildHC::Mapid offset");
static_assert(offsetof(game::hc::PB_WorkshopBuildHC, ContainerPos_) == 24, "PB_WorkshopBuildHC::ContainerPos offset");

// ---- game.hc.PB_WorkshopItemInfoHC ----
class PB_WorkshopItemInfoHC {
 public:
  PB_WorkshopItemInfoHC();
  PB_WorkshopItemInfoHC(const PB_WorkshopItemInfoHC& from);
  ~PB_WorkshopItemInfoHC();
  static const PB_WorkshopItemInfoHC& default_instance();
  PB_WorkshopItemInfoHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_WorkshopItemInfoHC& from);
  void CopyFrom(const PB_WorkshopItemInfoHC& from);
  void Swap(PB_WorkshopItemInfoHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kItemNameFieldNumber = 2;
  bool has_ItemName() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_ItemName();
  const ::std::string& ItemName() const;
  void set_ItemName(const ::std::string& v);
  void set_ItemName(const char* v);
  ::std::string* mutable_ItemName();
  static const int kItemIDFieldNumber = 1;
  bool has_ItemID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ItemID();
  ::int32_t ItemID() const { return ItemID_; }
  void set_ItemID(::int32_t v) { ItemID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kIsStartFieldNumber = 4;
  bool has_IsStart() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_IsStart();
  bool IsStart() const { return IsStart_; }
  void set_IsStart(bool v) { IsStart_ = v; _has_bits_[0] |= (1u << 3); }
  static const int kItemDescFieldNumber = 3;
  bool has_ItemDesc() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_ItemDesc();
  const ::std::string& ItemDesc() const;
  void set_ItemDesc(const ::std::string& v);
  void set_ItemDesc(const char* v);
  ::std::string* mutable_ItemDesc();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t ItemName_;
  ::int32_t ItemID_;
  bool IsStart_;
  ::pb::u8 pad_19_[3];
  ::uint32_t ItemDesc_;
};

static_assert(sizeof(game::hc::PB_WorkshopItemInfoHC) == 32, "PB_WorkshopItemInfoHC sizeof");
static_assert(offsetof(game::hc::PB_WorkshopItemInfoHC, ItemName_) == 16, "PB_WorkshopItemInfoHC::ItemName offset");
static_assert(offsetof(game::hc::PB_WorkshopItemInfoHC, ItemID_) == 20, "PB_WorkshopItemInfoHC::ItemID offset");
static_assert(offsetof(game::hc::PB_WorkshopItemInfoHC, IsStart_) == 24, "PB_WorkshopItemInfoHC::IsStart offset");
static_assert(offsetof(game::hc::PB_WorkshopItemInfoHC, ItemDesc_) == 28, "PB_WorkshopItemInfoHC::ItemDesc offset");

// ---- game.hc.PB_WorldTimesHC ----
class PB_WorldTimesHC {
 public:
  PB_WorldTimesHC();
  PB_WorldTimesHC(const PB_WorldTimesHC& from);
  ~PB_WorldTimesHC();
  static const PB_WorldTimesHC& default_instance();
  PB_WorldTimesHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_WorldTimesHC& from);
  void CopyFrom(const PB_WorldTimesHC& from);
  void Swap(PB_WorldTimesHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kTimesFieldNumber = 1;
  int Times_size() const { return Times_.cur; }
  ::int32_t Times(int i) const;
  void set_Times(int i, ::int32_t v);
  void add_Times(::int32_t v);
  void clear_Times();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::pb::RepeatedField Times_;
};

static_assert(sizeof(game::hc::PB_WorldTimesHC) == 28, "PB_WorldTimesHC sizeof");
static_assert(offsetof(game::hc::PB_WorldTimesHC, Times_) == 16, "PB_WorldTimesHC::Times offset");

// ---- game.hc.PB_YMChangeRoleHC ----
class PB_YMChangeRoleHC {
 public:
  PB_YMChangeRoleHC();
  PB_YMChangeRoleHC(const PB_YMChangeRoleHC& from);
  ~PB_YMChangeRoleHC();
  static const PB_YMChangeRoleHC& default_instance();
  PB_YMChangeRoleHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_YMChangeRoleHC& from);
  void CopyFrom(const PB_YMChangeRoleHC& from);
  void Swap(PB_YMChangeRoleHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kYMMemberRoleFieldNumber = 1;
  bool has_YMMemberRole() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_YMMemberRole();
  ::int32_t YMMemberRole() const { return YMMemberRole_; }
  void set_YMMemberRole(::int32_t v) { YMMemberRole_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t YMMemberRole_;
};

static_assert(sizeof(game::hc::PB_YMChangeRoleHC) == 20, "PB_YMChangeRoleHC sizeof");
static_assert(offsetof(game::hc::PB_YMChangeRoleHC, YMMemberRole_) == 16, "PB_YMChangeRoleHC::YMMemberRole offset");

// ---- game.hc.PB_YMVoiceHC ----
class PB_YMVoiceHC {
 public:
  PB_YMVoiceHC();
  PB_YMVoiceHC(const PB_YMVoiceHC& from);
  ~PB_YMVoiceHC();
  static const PB_YMVoiceHC& default_instance();
  PB_YMVoiceHC* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_YMVoiceHC& from);
  void CopyFrom(const PB_YMVoiceHC& from);
  void Swap(PB_YMVoiceHC* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kUinFieldNumber = 1;
  bool has_Uin() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Uin();
  ::int32_t Uin() const { return Uin_; }
  void set_Uin(::int32_t v) { Uin_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kYMMemberIDFieldNumber = 2;
  bool has_YMMemberID() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_YMMemberID();
  ::int32_t YMMemberID() const { return YMMemberID_; }
  void set_YMMemberID(::int32_t v) { YMMemberID_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kSpeakerSwitchFieldNumber = 3;
  bool has_SpeakerSwitch() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_SpeakerSwitch();
  ::int32_t SpeakerSwitch() const { return SpeakerSwitch_; }
  void set_SpeakerSwitch(::int32_t v) { SpeakerSwitch_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kMicSwitchFieldNumber = 4;
  bool has_MicSwitch() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_MicSwitch();
  ::int32_t MicSwitch() const { return MicSwitch_; }
  void set_MicSwitch(::int32_t v) { MicSwitch_ = v; _has_bits_[0] |= (1u << 3); }
  static const int kYMMemberRoleFieldNumber = 5;
  bool has_YMMemberRole() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_YMMemberRole();
  ::int32_t YMMemberRole() const { return YMMemberRole_; }
  void set_YMMemberRole(::int32_t v) { YMMemberRole_ = v; _has_bits_[0] |= (1u << 4); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t Uin_;
  ::int32_t YMMemberID_;
  ::int32_t SpeakerSwitch_;
  ::int32_t MicSwitch_;
  ::int32_t YMMemberRole_;
};

static_assert(sizeof(game::hc::PB_YMVoiceHC) == 36, "PB_YMVoiceHC sizeof");
static_assert(offsetof(game::hc::PB_YMVoiceHC, Uin_) == 16, "PB_YMVoiceHC::Uin offset");
static_assert(offsetof(game::hc::PB_YMVoiceHC, YMMemberID_) == 20, "PB_YMVoiceHC::YMMemberID offset");
static_assert(offsetof(game::hc::PB_YMVoiceHC, SpeakerSwitch_) == 24, "PB_YMVoiceHC::SpeakerSwitch offset");
static_assert(offsetof(game::hc::PB_YMVoiceHC, MicSwitch_) == 28, "PB_YMVoiceHC::MicSwitch offset");
static_assert(offsetof(game::hc::PB_YMVoiceHC, YMMemberRole_) == 32, "PB_YMVoiceHC::YMMemberRole offset");

}  // namespace hc
}  // namespace game

#endif  // DREAM_MINI_PB_GEN_GAME_HC_PB_H_
