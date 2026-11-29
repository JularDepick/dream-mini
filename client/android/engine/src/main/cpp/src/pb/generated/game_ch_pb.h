// 由 src/pb/tools/gen_pb.py 生成, 勿手改.
// 来源: client/android/game/src/main/proto/*.proto + 参考实现的对象布局证据.
#ifndef DREAM_MINI_PB_GEN_GAME_CH_PB_H_
#define DREAM_MINI_PB_GEN_GAME_CH_PB_H_

#include <stddef.h>

#include <string>

#include "pb/pb.h"

#include "pb/generated/game_common_pb.h"

namespace game {
namespace ch {

class PB_AccountHorseCH;
class PB_ActorAnimCH;
class PB_ActorInteractCH;
class PB_ActorReviveCH;
class PB_ActorTeleportCH;
class PB_AltarLuckyDrawCH;
class PB_AnswerTaskCH;
class PB_BackPackEquipWeaponCH;
class PB_BackPackGridDiscardCH;
class PB_BackPackGridSwapCH;
class PB_BackPackLootCH;
class PB_BackPackMoveItemCH;
class PB_BackPackSetItemCH;
class PB_BackPackSetItemWithoutLimitCH;
class PB_BackPackSortCH;
class PB_BackPackStoreCH;
class PB_BallOperateCH;
class PB_BlockInteractCH;
class PB_BlockPunchCH;
class PB_BluePrintPreBlockCH;
class PB_BuyNpcShopItemCH;
class PB_CSChangePlayerTeamCH;
class PB_CSKickOffDataCH;
class PB_CSPlayerPermitCH;
class PB_CSRentRoomAutoMuteCH;
class PB_ChatCH;
class PB_CloseContainerCH;
class PB_CloseDialogueCH;
class PB_CloseEditActorModelCH;
class PB_CloseFullyCustomModelUICH;
class PB_CloudRoomOwnerStartGameCH;
class PB_CompleteTaskCH;
class PB_CraftItemCH;
class PB_CreatePackingCMCH;
class PB_CustomModelPrepareCH;
class PB_EnchantItemCH;
class PB_EnchantItemRandomCH;
class PB_GVChangeRoleCH;
class PB_GetAccountItemsCH;
class PB_GetNpcShopInfoCH;
class PB_GravityOperateCH;
class PB_GunDoReloadCH;
class PB_GunInfoCH;
class PB_HeartBeatCH;
class PB_HomeLandRanchUpdateAnimalStateCH;
class PB_InputContentCH;
class PB_InputKeyCH;
class PB_InteractMobBackpackItemCH;
class PB_ItemGridUserData;
class PB_ItemSkillUseCH;
class PB_ItemUseCH;
class PB_JruisdicTionCH;
class PB_MakeCustomModelCH;
class PB_MapEditHandleCH;
class PB_MapEditRevokeCH;
class PB_MoveMobBackpackItemCH;
class PB_NeedContainerPasswordCH;
class PB_NpcTradeCH;
class PB_PackGiftNotifyItemChgCH;
class PB_PlayActCH;
class PB_PlayerArchEntityCH;
class PB_PlayerBaseAttrCH;
class PB_PlayerCarryActorCH;
class PB_PlayerClickCH;
class PB_PlayerDeformationSkinCH;
class PB_PlayerGotoPosCH;
class PB_PlayerMotionStateChangeCH;
class PB_PlayerMountActorCH;
class PB_PlayerMoveInputCH;
class PB_PlayerNavFinishedCH;
class PB_PlayerResetDeformationCH;
class PB_PlayerResetVehicleCH;
class PB_PlayerRestoreTransformSkinCH;
class PB_PlayerSelectShortcutCH;
class PB_PlayerSleepCH;
class PB_PlayerVehicleMoveInputCH;
class PB_PrayTreeTimeCH;
class PB_RepairItemCH;
class PB_ReqDownLoadResUrlCH;
class PB_RequestModelName;
class PB_RocketTeleportCH;
class PB_RoleEnterWorldCH;
class PB_RoleLeaveWorldCH;
class PB_RoleMoveCH;
class PB_SUMMONPETCH;
class PB_SelectMobSpawnerCH;
class PB_SendMyViewmodeToSpectatorCH;
class PB_SensorContainerDataCH;
class PB_SetBobbingToSpectatorCH;
class PB_SetContainerTextCH;
class PB_SetHookCH;
class PB_SetInfoCH;
class PB_SetPlayerModelAniCH;
class PB_SetSpectatorModeCH;
class PB_SetSpectatorPlayerCH;
class PB_SetSpectatorTypeCH;
class PB_SpecialItemUseCH;
class PB_SpecialSkillCH;
class PB_StorageBoxSortCH;
class PB_SyncChunkDataCH;
class PB_TRIGGERPLAYERATTRICH;
class PB_TrainMoveCH;
class PB_UpdateActionerDataCH;
class PB_UsePackingFCMItemCH;
class PB_VehicleAssembleLineCH;
class PB_VehicleAssembleLineOperateCH;
class PB_VehicleAssembleLineUpdateCH;
class PB_VehicleAttribChangeCH;
class PB_VehicleItemUseCH;
class PB_VehiclePreBlockCH;
class PB_VehicleStartBlockCH;
class PB_VehicleWorkshopLineCH;
class PB_VillagerModifyName;
class PB_WorkshopItemInfoCH;
class PB_YMChangeRoleCH;
class PB_YMVoiceCH;

// ---- game.ch.PB_AccountHorseCH ----
class PB_AccountHorseCH {
 public:
  PB_AccountHorseCH();
  PB_AccountHorseCH(const PB_AccountHorseCH& from);
  ~PB_AccountHorseCH();
  static const PB_AccountHorseCH& default_instance();
  PB_AccountHorseCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_AccountHorseCH& from);
  void CopyFrom(const PB_AccountHorseCH& from);
  void Swap(PB_AccountHorseCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kHorseIDFieldNumber = 1;
  bool has_HorseID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_HorseID();
  ::int32_t HorseID() const { return HorseID_; }
  void set_HorseID(::int32_t v) { HorseID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kCmdTypeFieldNumber = 2;
  bool has_CmdType() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_CmdType();
  ::int32_t CmdType() const { return CmdType_; }
  void set_CmdType(::int32_t v) { CmdType_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kCmdDataFieldNumber = 3;
  bool has_CmdData() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_CmdData();
  ::int32_t CmdData() const { return CmdData_; }
  void set_CmdData(::int32_t v) { CmdData_ = v; _has_bits_[0] |= (1u << 2); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t HorseID_;
  ::int32_t CmdType_;
  ::int32_t CmdData_;
};

static_assert(sizeof(game::ch::PB_AccountHorseCH) == 28, "PB_AccountHorseCH sizeof");
static_assert(offsetof(game::ch::PB_AccountHorseCH, HorseID_) == 16, "PB_AccountHorseCH::HorseID offset");
static_assert(offsetof(game::ch::PB_AccountHorseCH, CmdType_) == 20, "PB_AccountHorseCH::CmdType offset");
static_assert(offsetof(game::ch::PB_AccountHorseCH, CmdData_) == 24, "PB_AccountHorseCH::CmdData offset");

// ---- game.ch.PB_ActorAnimCH ----
class PB_ActorAnimCH {
 public:
  PB_ActorAnimCH();
  PB_ActorAnimCH(const PB_ActorAnimCH& from);
  ~PB_ActorAnimCH();
  static const PB_ActorAnimCH& default_instance();
  PB_ActorAnimCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_ActorAnimCH& from);
  void CopyFrom(const PB_ActorAnimCH& from);
  void Swap(PB_ActorAnimCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kanimFieldNumber = 1;
  bool has_anim() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_anim();
  ::int32_t anim() const { return anim_; }
  void set_anim(::int32_t v) { anim_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kanim1FieldNumber = 2;
  bool has_anim1() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_anim1();
  ::int32_t anim1() const { return anim1_; }
  void set_anim1(::int32_t v) { anim1_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kactidFieldNumber = 3;
  bool has_actid() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_actid();
  ::int32_t actid() const { return actid_; }
  void set_actid(::int32_t v) { actid_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kactidTriggerFieldNumber = 4;
  bool has_actidTrigger() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_actidTrigger();
  ::int32_t actidTrigger() const { return actidTrigger_; }
  void set_actidTrigger(::int32_t v) { actidTrigger_ = v; _has_bits_[0] |= (1u << 3); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t anim_;
  ::int32_t anim1_;
  ::int32_t actid_;
  ::int32_t actidTrigger_;
};

static_assert(sizeof(game::ch::PB_ActorAnimCH) == 32, "PB_ActorAnimCH sizeof");
static_assert(offsetof(game::ch::PB_ActorAnimCH, anim_) == 16, "PB_ActorAnimCH::anim offset");
static_assert(offsetof(game::ch::PB_ActorAnimCH, anim1_) == 20, "PB_ActorAnimCH::anim1 offset");
static_assert(offsetof(game::ch::PB_ActorAnimCH, actid_) == 24, "PB_ActorAnimCH::actid offset");
static_assert(offsetof(game::ch::PB_ActorAnimCH, actidTrigger_) == 28, "PB_ActorAnimCH::actidTrigger offset");

// ---- game.ch.PB_ActorInteractCH ----
class PB_ActorInteractCH {
 public:
  PB_ActorInteractCH();
  PB_ActorInteractCH(const PB_ActorInteractCH& from);
  ~PB_ActorInteractCH();
  static const PB_ActorInteractCH& default_instance();
  PB_ActorInteractCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_ActorInteractCH& from);
  void CopyFrom(const PB_ActorInteractCH& from);
  void Swap(PB_ActorInteractCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int ktargetFieldNumber = 2;
  bool has_target() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_target();
  ::uint64_t target() const { return target_; }
  void set_target(::uint64_t v) { target_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kitypeFieldNumber = 1;
  bool has_itype() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_itype();
  ::int32_t itype() const { return itype_; }
  void set_itype(::int32_t v) { itype_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kiplotFieldNumber = 3;
  bool has_iplot() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_iplot();
  ::int32_t iplot() const { return iplot_; }
  void set_iplot(::int32_t v) { iplot_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kCurYawFieldNumber = 4;
  bool has_CurYaw() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_CurYaw();
  float CurYaw() const { return CurYaw_; }
  void set_CurYaw(float v) { CurYaw_ = v; _has_bits_[0] |= (1u << 3); }
  static const int kCurPitchFieldNumber = 5;
  bool has_CurPitch() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_CurPitch();
  float CurPitch() const { return CurPitch_; }
  void set_CurPitch(float v) { CurPitch_ = v; _has_bits_[0] |= (1u << 4); }
  static const int kCurPosFieldNumber = 6;
  bool has_CurPos() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_CurPos();
  const ::game::common::PB_Vector3& CurPos() const;
  ::game::common::PB_Vector3* mutable_CurPos();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t target_;
  ::int32_t itype_;
  ::int32_t iplot_;
  float CurYaw_;
  float CurPitch_;
  ::uint32_t CurPos_;
  ::pb::u8 pad_tail_[4];
};

static_assert(sizeof(game::ch::PB_ActorInteractCH) == 48, "PB_ActorInteractCH sizeof");
static_assert(offsetof(game::ch::PB_ActorInteractCH, target_) == 16, "PB_ActorInteractCH::target offset");
static_assert(offsetof(game::ch::PB_ActorInteractCH, itype_) == 24, "PB_ActorInteractCH::itype offset");
static_assert(offsetof(game::ch::PB_ActorInteractCH, iplot_) == 28, "PB_ActorInteractCH::iplot offset");
static_assert(offsetof(game::ch::PB_ActorInteractCH, CurYaw_) == 32, "PB_ActorInteractCH::CurYaw offset");
static_assert(offsetof(game::ch::PB_ActorInteractCH, CurPitch_) == 36, "PB_ActorInteractCH::CurPitch offset");
static_assert(offsetof(game::ch::PB_ActorInteractCH, CurPos_) == 40, "PB_ActorInteractCH::CurPos offset");

// ---- game.ch.PB_ActorReviveCH ----
class PB_ActorReviveCH {
 public:
  PB_ActorReviveCH();
  PB_ActorReviveCH(const PB_ActorReviveCH& from);
  ~PB_ActorReviveCH();
  static const PB_ActorReviveCH& default_instance();
  PB_ActorReviveCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_ActorReviveCH& from);
  void CopyFrom(const PB_ActorReviveCH& from);
  void Swap(PB_ActorReviveCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kObjIDFieldNumber = 1;
  bool has_ObjID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ObjID();
  ::uint64_t ObjID() const { return ObjID_; }
  void set_ObjID(::uint64_t v) { ObjID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kTypeFieldNumber = 2;
  bool has_Type() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Type();
  ::int32_t Type() const { return Type_; }
  void set_Type(::int32_t v) { Type_ = v; _has_bits_[0] |= (1u << 1); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ObjID_;
  ::int32_t Type_;
  ::pb::u8 pad_tail_[4];
};

static_assert(sizeof(game::ch::PB_ActorReviveCH) == 32, "PB_ActorReviveCH sizeof");
static_assert(offsetof(game::ch::PB_ActorReviveCH, ObjID_) == 16, "PB_ActorReviveCH::ObjID offset");
static_assert(offsetof(game::ch::PB_ActorReviveCH, Type_) == 24, "PB_ActorReviveCH::Type offset");

// ---- game.ch.PB_ActorTeleportCH ----
class PB_ActorTeleportCH {
 public:
  PB_ActorTeleportCH();
  PB_ActorTeleportCH(const PB_ActorTeleportCH& from);
  ~PB_ActorTeleportCH();
  static const PB_ActorTeleportCH& default_instance();
  PB_ActorTeleportCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_ActorTeleportCH& from);
  void CopyFrom(const PB_ActorTeleportCH& from);
  void Swap(PB_ActorTeleportCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kObjIDFieldNumber = 1;
  bool has_ObjID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ObjID();
  ::int64_t ObjID() const { return ObjID_; }
  void set_ObjID(::int64_t v) { ObjID_ = v; _has_bits_[0] |= (1u << 0); }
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
  ::int64_t ObjID_;
  ::uint32_t TargetPos_;
  ::int32_t TargetMap_;
};

static_assert(sizeof(game::ch::PB_ActorTeleportCH) == 32, "PB_ActorTeleportCH sizeof");
static_assert(offsetof(game::ch::PB_ActorTeleportCH, ObjID_) == 16, "PB_ActorTeleportCH::ObjID offset");
static_assert(offsetof(game::ch::PB_ActorTeleportCH, TargetPos_) == 24, "PB_ActorTeleportCH::TargetPos offset");
static_assert(offsetof(game::ch::PB_ActorTeleportCH, TargetMap_) == 28, "PB_ActorTeleportCH::TargetMap offset");

// ---- game.ch.PB_AltarLuckyDrawCH ----
class PB_AltarLuckyDrawCH {
 public:
  PB_AltarLuckyDrawCH();
  PB_AltarLuckyDrawCH(const PB_AltarLuckyDrawCH& from);
  ~PB_AltarLuckyDrawCH();
  static const PB_AltarLuckyDrawCH& default_instance();
  PB_AltarLuckyDrawCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_AltarLuckyDrawCH& from);
  void CopyFrom(const PB_AltarLuckyDrawCH& from);
  void Swap(PB_AltarLuckyDrawCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kPosFieldNumber = 1;
  bool has_Pos() const { return (_has_bits_[0] & (1u << 0)) != 0; }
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
  ::uint32_t Pos_;
};

static_assert(sizeof(game::ch::PB_AltarLuckyDrawCH) == 20, "PB_AltarLuckyDrawCH sizeof");
static_assert(offsetof(game::ch::PB_AltarLuckyDrawCH, Pos_) == 16, "PB_AltarLuckyDrawCH::Pos offset");

// ---- game.ch.PB_AnswerTaskCH ----
class PB_AnswerTaskCH {
 public:
  PB_AnswerTaskCH();
  PB_AnswerTaskCH(const PB_AnswerTaskCH& from);
  ~PB_AnswerTaskCH();
  static const PB_AnswerTaskCH& default_instance();
  PB_AnswerTaskCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_AnswerTaskCH& from);
  void CopyFrom(const PB_AnswerTaskCH& from);
  void Swap(PB_AnswerTaskCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kTaskIDFieldNumber = 1;
  bool has_TaskID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_TaskID();
  ::int32_t TaskID() const { return TaskID_; }
  void set_TaskID(::int32_t v) { TaskID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kPlotIDFieldNumber = 2;
  bool has_PlotID() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_PlotID();
  ::int32_t PlotID() const { return PlotID_; }
  void set_PlotID(::int32_t v) { PlotID_ = v; _has_bits_[0] |= (1u << 1); }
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
  ::int32_t TaskID_;
  ::int32_t PlotID_;
  ::int32_t Type_;
};

static_assert(sizeof(game::ch::PB_AnswerTaskCH) == 28, "PB_AnswerTaskCH sizeof");
static_assert(offsetof(game::ch::PB_AnswerTaskCH, TaskID_) == 16, "PB_AnswerTaskCH::TaskID offset");
static_assert(offsetof(game::ch::PB_AnswerTaskCH, PlotID_) == 20, "PB_AnswerTaskCH::PlotID offset");
static_assert(offsetof(game::ch::PB_AnswerTaskCH, Type_) == 24, "PB_AnswerTaskCH::Type offset");

// ---- game.ch.PB_BackPackEquipWeaponCH ----
class PB_BackPackEquipWeaponCH {
 public:
  PB_BackPackEquipWeaponCH();
  PB_BackPackEquipWeaponCH(const PB_BackPackEquipWeaponCH& from);
  ~PB_BackPackEquipWeaponCH();
  static const PB_BackPackEquipWeaponCH& default_instance();
  PB_BackPackEquipWeaponCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_BackPackEquipWeaponCH& from);
  void CopyFrom(const PB_BackPackEquipWeaponCH& from);
  void Swap(PB_BackPackEquipWeaponCH* other);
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

static_assert(sizeof(game::ch::PB_BackPackEquipWeaponCH) == 20, "PB_BackPackEquipWeaponCH sizeof");
static_assert(offsetof(game::ch::PB_BackPackEquipWeaponCH, GridId_) == 16, "PB_BackPackEquipWeaponCH::GridId offset");

// ---- game.ch.PB_BackPackGridDiscardCH ----
class PB_BackPackGridDiscardCH {
 public:
  PB_BackPackGridDiscardCH();
  PB_BackPackGridDiscardCH(const PB_BackPackGridDiscardCH& from);
  ~PB_BackPackGridDiscardCH();
  static const PB_BackPackGridDiscardCH& default_instance();
  PB_BackPackGridDiscardCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_BackPackGridDiscardCH& from);
  void CopyFrom(const PB_BackPackGridDiscardCH& from);
  void Swap(PB_BackPackGridDiscardCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kGridIdFieldNumber = 1;
  bool has_GridId() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_GridId();
  ::int32_t GridId() const { return GridId_; }
  void set_GridId(::int32_t v) { GridId_ = v; _has_bits_[0] |= (1u << 0); }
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
  ::int32_t GridId_;
  ::int32_t Num_;
};

static_assert(sizeof(game::ch::PB_BackPackGridDiscardCH) == 24, "PB_BackPackGridDiscardCH sizeof");
static_assert(offsetof(game::ch::PB_BackPackGridDiscardCH, GridId_) == 16, "PB_BackPackGridDiscardCH::GridId offset");
static_assert(offsetof(game::ch::PB_BackPackGridDiscardCH, Num_) == 20, "PB_BackPackGridDiscardCH::Num offset");

// ---- game.ch.PB_BackPackGridSwapCH ----
class PB_BackPackGridSwapCH {
 public:
  PB_BackPackGridSwapCH();
  PB_BackPackGridSwapCH(const PB_BackPackGridSwapCH& from);
  ~PB_BackPackGridSwapCH();
  static const PB_BackPackGridSwapCH& default_instance();
  PB_BackPackGridSwapCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_BackPackGridSwapCH& from);
  void CopyFrom(const PB_BackPackGridSwapCH& from);
  void Swap(PB_BackPackGridSwapCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kFromGridIdFieldNumber = 1;
  bool has_FromGridId() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_FromGridId();
  ::int32_t FromGridId() const { return FromGridId_; }
  void set_FromGridId(::int32_t v) { FromGridId_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kToGridIdFieldNumber = 2;
  bool has_ToGridId() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_ToGridId();
  ::int32_t ToGridId() const { return ToGridId_; }
  void set_ToGridId(::int32_t v) { ToGridId_ = v; _has_bits_[0] |= (1u << 1); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t FromGridId_;
  ::int32_t ToGridId_;
};

static_assert(sizeof(game::ch::PB_BackPackGridSwapCH) == 24, "PB_BackPackGridSwapCH sizeof");
static_assert(offsetof(game::ch::PB_BackPackGridSwapCH, FromGridId_) == 16, "PB_BackPackGridSwapCH::FromGridId offset");
static_assert(offsetof(game::ch::PB_BackPackGridSwapCH, ToGridId_) == 20, "PB_BackPackGridSwapCH::ToGridId offset");

// ---- game.ch.PB_BackPackLootCH ----
class PB_BackPackLootCH {
 public:
  PB_BackPackLootCH();
  PB_BackPackLootCH(const PB_BackPackLootCH& from);
  ~PB_BackPackLootCH();
  static const PB_BackPackLootCH& default_instance();
  PB_BackPackLootCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_BackPackLootCH& from);
  void CopyFrom(const PB_BackPackLootCH& from);
  void Swap(PB_BackPackLootCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kFromIndexFieldNumber = 1;
  bool has_FromIndex() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_FromIndex();
  ::int32_t FromIndex() const { return FromIndex_; }
  void set_FromIndex(::int32_t v) { FromIndex_ = v; _has_bits_[0] |= (1u << 0); }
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
  ::int32_t FromIndex_;
  ::int32_t Num_;
};

static_assert(sizeof(game::ch::PB_BackPackLootCH) == 24, "PB_BackPackLootCH sizeof");
static_assert(offsetof(game::ch::PB_BackPackLootCH, FromIndex_) == 16, "PB_BackPackLootCH::FromIndex offset");
static_assert(offsetof(game::ch::PB_BackPackLootCH, Num_) == 20, "PB_BackPackLootCH::Num offset");

// ---- game.ch.PB_BackPackMoveItemCH ----
class PB_BackPackMoveItemCH {
 public:
  PB_BackPackMoveItemCH();
  PB_BackPackMoveItemCH(const PB_BackPackMoveItemCH& from);
  ~PB_BackPackMoveItemCH();
  static const PB_BackPackMoveItemCH& default_instance();
  PB_BackPackMoveItemCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_BackPackMoveItemCH& from);
  void CopyFrom(const PB_BackPackMoveItemCH& from);
  void Swap(PB_BackPackMoveItemCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kFromIndexFieldNumber = 1;
  bool has_FromIndex() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_FromIndex();
  ::int32_t FromIndex() const { return FromIndex_; }
  void set_FromIndex(::int32_t v) { FromIndex_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kToIndexFieldNumber = 2;
  bool has_ToIndex() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_ToIndex();
  ::int32_t ToIndex() const { return ToIndex_; }
  void set_ToIndex(::int32_t v) { ToIndex_ = v; _has_bits_[0] |= (1u << 1); }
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
  ::int32_t FromIndex_;
  ::int32_t ToIndex_;
  ::int32_t Num_;
};

static_assert(sizeof(game::ch::PB_BackPackMoveItemCH) == 28, "PB_BackPackMoveItemCH sizeof");
static_assert(offsetof(game::ch::PB_BackPackMoveItemCH, FromIndex_) == 16, "PB_BackPackMoveItemCH::FromIndex offset");
static_assert(offsetof(game::ch::PB_BackPackMoveItemCH, ToIndex_) == 20, "PB_BackPackMoveItemCH::ToIndex offset");
static_assert(offsetof(game::ch::PB_BackPackMoveItemCH, Num_) == 24, "PB_BackPackMoveItemCH::Num offset");

// ---- game.ch.PB_BackPackSetItemCH ----
class PB_BackPackSetItemCH {
 public:
  PB_BackPackSetItemCH();
  PB_BackPackSetItemCH(const PB_BackPackSetItemCH& from);
  ~PB_BackPackSetItemCH();
  static const PB_BackPackSetItemCH& default_instance();
  PB_BackPackSetItemCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_BackPackSetItemCH& from);
  void CopyFrom(const PB_BackPackSetItemCH& from);
  void Swap(PB_BackPackSetItemCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kItemIdFieldNumber = 1;
  bool has_ItemId() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ItemId();
  ::int32_t ItemId() const { return ItemId_; }
  void set_ItemId(::int32_t v) { ItemId_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kToIndexFieldNumber = 2;
  bool has_ToIndex() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_ToIndex();
  ::int32_t ToIndex() const { return ToIndex_; }
  void set_ToIndex(::int32_t v) { ToIndex_ = v; _has_bits_[0] |= (1u << 1); }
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
  ::int32_t ItemId_;
  ::int32_t ToIndex_;
  ::int32_t Num_;
};

static_assert(sizeof(game::ch::PB_BackPackSetItemCH) == 28, "PB_BackPackSetItemCH sizeof");
static_assert(offsetof(game::ch::PB_BackPackSetItemCH, ItemId_) == 16, "PB_BackPackSetItemCH::ItemId offset");
static_assert(offsetof(game::ch::PB_BackPackSetItemCH, ToIndex_) == 20, "PB_BackPackSetItemCH::ToIndex offset");
static_assert(offsetof(game::ch::PB_BackPackSetItemCH, Num_) == 24, "PB_BackPackSetItemCH::Num offset");

// ---- game.ch.PB_BackPackSetItemWithoutLimitCH ----
class PB_BackPackSetItemWithoutLimitCH {
 public:
  PB_BackPackSetItemWithoutLimitCH();
  PB_BackPackSetItemWithoutLimitCH(const PB_BackPackSetItemWithoutLimitCH& from);
  ~PB_BackPackSetItemWithoutLimitCH();
  static const PB_BackPackSetItemWithoutLimitCH& default_instance();
  PB_BackPackSetItemWithoutLimitCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_BackPackSetItemWithoutLimitCH& from);
  void CopyFrom(const PB_BackPackSetItemWithoutLimitCH& from);
  void Swap(PB_BackPackSetItemWithoutLimitCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kItemIdFieldNumber = 1;
  bool has_ItemId() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ItemId();
  ::int32_t ItemId() const { return ItemId_; }
  void set_ItemId(::int32_t v) { ItemId_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kToIndexFieldNumber = 2;
  bool has_ToIndex() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_ToIndex();
  ::int32_t ToIndex() const { return ToIndex_; }
  void set_ToIndex(::int32_t v) { ToIndex_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kUserdata_StrFieldNumber = 4;
  bool has_Userdata_Str() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_Userdata_Str();
  const ::std::string& Userdata_Str() const;
  void set_Userdata_Str(const ::std::string& v);
  void set_Userdata_Str(const char* v);
  ::std::string* mutable_Userdata_Str();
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
  ::int32_t ItemId_;
  ::int32_t ToIndex_;
  ::uint32_t Userdata_Str_;
  ::int32_t Num_;
};

static_assert(sizeof(game::ch::PB_BackPackSetItemWithoutLimitCH) == 32, "PB_BackPackSetItemWithoutLimitCH sizeof");
static_assert(offsetof(game::ch::PB_BackPackSetItemWithoutLimitCH, ItemId_) == 16, "PB_BackPackSetItemWithoutLimitCH::ItemId offset");
static_assert(offsetof(game::ch::PB_BackPackSetItemWithoutLimitCH, ToIndex_) == 20, "PB_BackPackSetItemWithoutLimitCH::ToIndex offset");
static_assert(offsetof(game::ch::PB_BackPackSetItemWithoutLimitCH, Userdata_Str_) == 24, "PB_BackPackSetItemWithoutLimitCH::Userdata_Str offset");
static_assert(offsetof(game::ch::PB_BackPackSetItemWithoutLimitCH, Num_) == 28, "PB_BackPackSetItemWithoutLimitCH::Num offset");

// ---- game.ch.PB_BackPackSortCH ----
class PB_BackPackSortCH {
 public:
  PB_BackPackSortCH();
  PB_BackPackSortCH(const PB_BackPackSortCH& from);
  ~PB_BackPackSortCH();
  static const PB_BackPackSortCH& default_instance();
  PB_BackPackSortCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_BackPackSortCH& from);
  void CopyFrom(const PB_BackPackSortCH& from);
  void Swap(PB_BackPackSortCH* other);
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

static_assert(sizeof(game::ch::PB_BackPackSortCH) == 20, "PB_BackPackSortCH sizeof");
static_assert(offsetof(game::ch::PB_BackPackSortCH, BaseIndex_) == 16, "PB_BackPackSortCH::BaseIndex offset");

// ---- game.ch.PB_BackPackStoreCH ----
class PB_BackPackStoreCH {
 public:
  PB_BackPackStoreCH();
  PB_BackPackStoreCH(const PB_BackPackStoreCH& from);
  ~PB_BackPackStoreCH();
  static const PB_BackPackStoreCH& default_instance();
  PB_BackPackStoreCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_BackPackStoreCH& from);
  void CopyFrom(const PB_BackPackStoreCH& from);
  void Swap(PB_BackPackStoreCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kFromIndexFieldNumber = 1;
  bool has_FromIndex() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_FromIndex();
  ::int32_t FromIndex() const { return FromIndex_; }
  void set_FromIndex(::int32_t v) { FromIndex_ = v; _has_bits_[0] |= (1u << 0); }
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
  ::int32_t FromIndex_;
  ::int32_t Num_;
};

static_assert(sizeof(game::ch::PB_BackPackStoreCH) == 24, "PB_BackPackStoreCH sizeof");
static_assert(offsetof(game::ch::PB_BackPackStoreCH, FromIndex_) == 16, "PB_BackPackStoreCH::FromIndex offset");
static_assert(offsetof(game::ch::PB_BackPackStoreCH, Num_) == 20, "PB_BackPackStoreCH::Num offset");

// ---- game.ch.PB_BallOperateCH ----
class PB_BallOperateCH {
 public:
  PB_BallOperateCH();
  PB_BallOperateCH(const PB_BallOperateCH& from);
  ~PB_BallOperateCH();
  static const PB_BallOperateCH& default_instance();
  PB_BallOperateCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_BallOperateCH& from);
  void CopyFrom(const PB_BallOperateCH& from);
  void Swap(PB_BallOperateCH* other);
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
};

static_assert(sizeof(game::ch::PB_BallOperateCH) == 32, "PB_BallOperateCH sizeof");
static_assert(offsetof(game::ch::PB_BallOperateCH, ActorID_) == 16, "PB_BallOperateCH::ActorID offset");
static_assert(offsetof(game::ch::PB_BallOperateCH, Type_) == 24, "PB_BallOperateCH::Type offset");
static_assert(offsetof(game::ch::PB_BallOperateCH, ExtendData_) == 28, "PB_BallOperateCH::ExtendData offset");

// ---- game.ch.PB_BlockInteractCH ----
class PB_BlockInteractCH {
 public:
  PB_BlockInteractCH();
  PB_BlockInteractCH(const PB_BlockInteractCH& from);
  ~PB_BlockInteractCH();
  static const PB_BlockInteractCH& default_instance();
  PB_BlockInteractCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_BlockInteractCH& from);
  void CopyFrom(const PB_BlockInteractCH& from);
  void Swap(PB_BlockInteractCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kfaceFieldNumber = 1;
  bool has_face() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_face();
  ::int32_t face() const { return face_; }
  void set_face(::int32_t v) { face_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kcolptxFieldNumber = 2;
  bool has_colptx() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_colptx();
  ::int32_t colptx() const { return colptx_; }
  void set_colptx(::int32_t v) { colptx_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kcolptyFieldNumber = 3;
  bool has_colpty() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_colpty();
  ::int32_t colpty() const { return colpty_; }
  void set_colpty(::int32_t v) { colpty_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kcolptzFieldNumber = 4;
  bool has_colptz() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_colptz();
  ::int32_t colptz() const { return colptz_; }
  void set_colptz(::int32_t v) { colptz_ = v; _has_bits_[0] |= (1u << 3); }
  static const int kblockposFieldNumber = 5;
  bool has_blockpos() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_blockpos();
  const ::game::common::PB_Vector3& blockpos() const;
  ::game::common::PB_Vector3* mutable_blockpos();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t face_;
  ::int32_t colptx_;
  ::int32_t colpty_;
  ::int32_t colptz_;
  ::uint32_t blockpos_;
};

static_assert(sizeof(game::ch::PB_BlockInteractCH) == 36, "PB_BlockInteractCH sizeof");
static_assert(offsetof(game::ch::PB_BlockInteractCH, face_) == 16, "PB_BlockInteractCH::face offset");
static_assert(offsetof(game::ch::PB_BlockInteractCH, colptx_) == 20, "PB_BlockInteractCH::colptx offset");
static_assert(offsetof(game::ch::PB_BlockInteractCH, colpty_) == 24, "PB_BlockInteractCH::colpty offset");
static_assert(offsetof(game::ch::PB_BlockInteractCH, colptz_) == 28, "PB_BlockInteractCH::colptz offset");
static_assert(offsetof(game::ch::PB_BlockInteractCH, blockpos_) == 32, "PB_BlockInteractCH::blockpos offset");

// ---- game.ch.PB_BlockPunchCH ----
class PB_BlockPunchCH {
 public:
  PB_BlockPunchCH();
  PB_BlockPunchCH(const PB_BlockPunchCH& from);
  ~PB_BlockPunchCH();
  static const PB_BlockPunchCH& default_instance();
  PB_BlockPunchCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_BlockPunchCH& from);
  void CopyFrom(const PB_BlockPunchCH& from);
  void Swap(PB_BlockPunchCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kstatusFieldNumber = 1;
  bool has_status() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_status();
  ::int32_t status() const { return status_; }
  void set_status(::int32_t v) { status_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kfaceFieldNumber = 2;
  bool has_face() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_face();
  ::int32_t face() const { return face_; }
  void set_face(::int32_t v) { face_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kblockposFieldNumber = 4;
  bool has_blockpos() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_blockpos();
  const ::game::common::PB_Vector3& blockpos() const;
  ::game::common::PB_Vector3* mutable_blockpos();
  static const int kdigmethodFieldNumber = 3;
  bool has_digmethod() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_digmethod();
  ::int32_t digmethod() const { return digmethod_; }
  void set_digmethod(::int32_t v) { digmethod_ = v; _has_bits_[0] |= (1u << 2); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t status_;
  ::int32_t face_;
  ::uint32_t blockpos_;
  ::int32_t digmethod_;
};

static_assert(sizeof(game::ch::PB_BlockPunchCH) == 32, "PB_BlockPunchCH sizeof");
static_assert(offsetof(game::ch::PB_BlockPunchCH, status_) == 16, "PB_BlockPunchCH::status offset");
static_assert(offsetof(game::ch::PB_BlockPunchCH, face_) == 20, "PB_BlockPunchCH::face offset");
static_assert(offsetof(game::ch::PB_BlockPunchCH, blockpos_) == 24, "PB_BlockPunchCH::blockpos offset");
static_assert(offsetof(game::ch::PB_BlockPunchCH, digmethod_) == 28, "PB_BlockPunchCH::digmethod offset");

// ---- game.ch.PB_BluePrintPreBlockCH ----
class PB_BluePrintPreBlockCH {
 public:
  PB_BluePrintPreBlockCH();
  PB_BluePrintPreBlockCH(const PB_BluePrintPreBlockCH& from);
  ~PB_BluePrintPreBlockCH();
  static const PB_BluePrintPreBlockCH& default_instance();
  PB_BluePrintPreBlockCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_BluePrintPreBlockCH& from);
  void CopyFrom(const PB_BluePrintPreBlockCH& from);
  void Swap(PB_BluePrintPreBlockCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kblockposFieldNumber = 1;
  bool has_blockpos() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_blockpos();
  const ::game::common::PB_Vector3& blockpos() const;
  ::game::common::PB_Vector3* mutable_blockpos();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t blockpos_;
};

static_assert(sizeof(game::ch::PB_BluePrintPreBlockCH) == 20, "PB_BluePrintPreBlockCH sizeof");
static_assert(offsetof(game::ch::PB_BluePrintPreBlockCH, blockpos_) == 16, "PB_BluePrintPreBlockCH::blockpos offset");

// ---- game.ch.PB_BuyNpcShopItemCH ----
class PB_BuyNpcShopItemCH {
 public:
  PB_BuyNpcShopItemCH();
  PB_BuyNpcShopItemCH(const PB_BuyNpcShopItemCH& from);
  ~PB_BuyNpcShopItemCH();
  static const PB_BuyNpcShopItemCH& default_instance();
  PB_BuyNpcShopItemCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_BuyNpcShopItemCH& from);
  void CopyFrom(const PB_BuyNpcShopItemCH& from);
  void Swap(PB_BuyNpcShopItemCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kShopIDFieldNumber = 1;
  bool has_ShopID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ShopID();
  ::int32_t ShopID() const { return ShopID_; }
  void set_ShopID(::int32_t v) { ShopID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kSkuIDFieldNumber = 2;
  bool has_SkuID() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_SkuID();
  ::int32_t SkuID() const { return SkuID_; }
  void set_SkuID(::int32_t v) { SkuID_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kBuyCountFieldNumber = 3;
  bool has_BuyCount() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_BuyCount();
  ::int32_t BuyCount() const { return BuyCount_; }
  void set_BuyCount(::int32_t v) { BuyCount_ = v; _has_bits_[0] |= (1u << 2); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t ShopID_;
  ::int32_t SkuID_;
  ::int32_t BuyCount_;
};

static_assert(sizeof(game::ch::PB_BuyNpcShopItemCH) == 28, "PB_BuyNpcShopItemCH sizeof");
static_assert(offsetof(game::ch::PB_BuyNpcShopItemCH, ShopID_) == 16, "PB_BuyNpcShopItemCH::ShopID offset");
static_assert(offsetof(game::ch::PB_BuyNpcShopItemCH, SkuID_) == 20, "PB_BuyNpcShopItemCH::SkuID offset");
static_assert(offsetof(game::ch::PB_BuyNpcShopItemCH, BuyCount_) == 24, "PB_BuyNpcShopItemCH::BuyCount offset");

// ---- game.ch.PB_CSChangePlayerTeamCH ----
class PB_CSChangePlayerTeamCH {
 public:
  PB_CSChangePlayerTeamCH();
  PB_CSChangePlayerTeamCH(const PB_CSChangePlayerTeamCH& from);
  ~PB_CSChangePlayerTeamCH();
  static const PB_CSChangePlayerTeamCH& default_instance();
  PB_CSChangePlayerTeamCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_CSChangePlayerTeamCH& from);
  void CopyFrom(const PB_CSChangePlayerTeamCH& from);
  void Swap(PB_CSChangePlayerTeamCH* other);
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

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t Uin_;
  ::int32_t TeamId_;
};

static_assert(sizeof(game::ch::PB_CSChangePlayerTeamCH) == 24, "PB_CSChangePlayerTeamCH sizeof");
static_assert(offsetof(game::ch::PB_CSChangePlayerTeamCH, Uin_) == 16, "PB_CSChangePlayerTeamCH::Uin offset");
static_assert(offsetof(game::ch::PB_CSChangePlayerTeamCH, TeamId_) == 20, "PB_CSChangePlayerTeamCH::TeamId offset");

// ---- game.ch.PB_CSKickOffDataCH ----
class PB_CSKickOffDataCH {
 public:
  PB_CSKickOffDataCH();
  PB_CSKickOffDataCH(const PB_CSKickOffDataCH& from);
  ~PB_CSKickOffDataCH();
  static const PB_CSKickOffDataCH& default_instance();
  PB_CSKickOffDataCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_CSKickOffDataCH& from);
  void CopyFrom(const PB_CSKickOffDataCH& from);
  void Swap(PB_CSKickOffDataCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kUinFieldNumber = 1;
  bool has_Uin() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Uin();
  ::int32_t Uin() const { return Uin_; }
  void set_Uin(::int32_t v) { Uin_ = v; _has_bits_[0] |= (1u << 0); }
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
  ::int32_t Uin_;
  ::int32_t KickerType_;
};

static_assert(sizeof(game::ch::PB_CSKickOffDataCH) == 24, "PB_CSKickOffDataCH sizeof");
static_assert(offsetof(game::ch::PB_CSKickOffDataCH, Uin_) == 16, "PB_CSKickOffDataCH::Uin offset");
static_assert(offsetof(game::ch::PB_CSKickOffDataCH, KickerType_) == 20, "PB_CSKickOffDataCH::KickerType offset");

// ---- game.ch.PB_CSPlayerPermitCH ----
class PB_CSPlayerPermitCH {
 public:
  PB_CSPlayerPermitCH();
  PB_CSPlayerPermitCH(const PB_CSPlayerPermitCH& from);
  ~PB_CSPlayerPermitCH();
  static const PB_CSPlayerPermitCH& default_instance();
  PB_CSPlayerPermitCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_CSPlayerPermitCH& from);
  void CopyFrom(const PB_CSPlayerPermitCH& from);
  void Swap(PB_CSPlayerPermitCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kUinFieldNumber = 1;
  bool has_Uin() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Uin();
  ::int32_t Uin() const { return Uin_; }
  void set_Uin(::int32_t v) { Uin_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kBitFieldNumber = 2;
  bool has_Bit() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Bit();
  ::int32_t Bit() const { return Bit_; }
  void set_Bit(::int32_t v) { Bit_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kBanItemFieldNumber = 4;
  bool has_BanItem() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_BanItem();
  ::int32_t BanItem() const { return BanItem_; }
  void set_BanItem(::int32_t v) { BanItem_ = v; _has_bits_[0] |= (1u << 3); }
  static const int kBitValFieldNumber = 3;
  bool has_BitVal() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_BitVal();
  bool BitVal() const { return BitVal_; }
  void set_BitVal(bool v) { BitVal_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kIsBanFieldNumber = 5;
  bool has_IsBan() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_IsBan();
  bool IsBan() const { return IsBan_; }
  void set_IsBan(bool v) { IsBan_ = v; _has_bits_[0] |= (1u << 4); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t Uin_;
  ::int32_t Bit_;
  ::int32_t BanItem_;
  bool BitVal_;
  bool IsBan_;
  ::pb::u8 pad_tail_[2];
};

static_assert(sizeof(game::ch::PB_CSPlayerPermitCH) == 32, "PB_CSPlayerPermitCH sizeof");
static_assert(offsetof(game::ch::PB_CSPlayerPermitCH, Uin_) == 16, "PB_CSPlayerPermitCH::Uin offset");
static_assert(offsetof(game::ch::PB_CSPlayerPermitCH, Bit_) == 20, "PB_CSPlayerPermitCH::Bit offset");
static_assert(offsetof(game::ch::PB_CSPlayerPermitCH, BanItem_) == 24, "PB_CSPlayerPermitCH::BanItem offset");
static_assert(offsetof(game::ch::PB_CSPlayerPermitCH, BitVal_) == 28, "PB_CSPlayerPermitCH::BitVal offset");
static_assert(offsetof(game::ch::PB_CSPlayerPermitCH, IsBan_) == 29, "PB_CSPlayerPermitCH::IsBan offset");

// ---- game.ch.PB_CSRentRoomAutoMuteCH ----
class PB_CSRentRoomAutoMuteCH {
 public:
  PB_CSRentRoomAutoMuteCH();
  PB_CSRentRoomAutoMuteCH(const PB_CSRentRoomAutoMuteCH& from);
  ~PB_CSRentRoomAutoMuteCH();
  static const PB_CSRentRoomAutoMuteCH& default_instance();
  PB_CSRentRoomAutoMuteCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_CSRentRoomAutoMuteCH& from);
  void CopyFrom(const PB_CSRentRoomAutoMuteCH& from);
  void Swap(PB_CSRentRoomAutoMuteCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kSpamPreventionMinutesFieldNumber = 1;
  bool has_SpamPreventionMinutes() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_SpamPreventionMinutes();
  ::uint32_t SpamPreventionMinutes() const { return SpamPreventionMinutes_; }
  void set_SpamPreventionMinutes(::uint32_t v) { SpamPreventionMinutes_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t SpamPreventionMinutes_;
};

static_assert(sizeof(game::ch::PB_CSRentRoomAutoMuteCH) == 20, "PB_CSRentRoomAutoMuteCH sizeof");
static_assert(offsetof(game::ch::PB_CSRentRoomAutoMuteCH, SpamPreventionMinutes_) == 16, "PB_CSRentRoomAutoMuteCH::SpamPreventionMinutes offset");

// ---- game.ch.PB_ChatCH ----
class PB_ChatCH {
 public:
  PB_ChatCH();
  PB_ChatCH(const PB_ChatCH& from);
  ~PB_ChatCH();
  static const PB_ChatCH& default_instance();
  PB_ChatCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_ChatCH& from);
  void CopyFrom(const PB_ChatCH& from);
  void Swap(PB_ChatCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kChatTypeFieldNumber = 1;
  bool has_ChatType() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ChatType();
  ::int32_t ChatType() const { return ChatType_; }
  void set_ChatType(::int32_t v) { ChatType_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kTargetUinFieldNumber = 2;
  bool has_TargetUin() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_TargetUin();
  ::int32_t TargetUin() const { return TargetUin_; }
  void set_TargetUin(::int32_t v) { TargetUin_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kContentFieldNumber = 3;
  bool has_Content() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_Content();
  const ::std::string& Content() const;
  void set_Content(const ::std::string& v);
  void set_Content(const char* v);
  ::std::string* mutable_Content();
  static const int kLanguageFieldNumber = 4;
  bool has_Language() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_Language();
  ::int32_t Language() const { return Language_; }
  void set_Language(::int32_t v) { Language_ = v; _has_bits_[0] |= (1u << 3); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t ChatType_;
  ::int32_t TargetUin_;
  ::uint32_t Content_;
  ::int32_t Language_;
};

static_assert(sizeof(game::ch::PB_ChatCH) == 32, "PB_ChatCH sizeof");
static_assert(offsetof(game::ch::PB_ChatCH, ChatType_) == 16, "PB_ChatCH::ChatType offset");
static_assert(offsetof(game::ch::PB_ChatCH, TargetUin_) == 20, "PB_ChatCH::TargetUin offset");
static_assert(offsetof(game::ch::PB_ChatCH, Content_) == 24, "PB_ChatCH::Content offset");
static_assert(offsetof(game::ch::PB_ChatCH, Language_) == 28, "PB_ChatCH::Language offset");

// ---- game.ch.PB_CloseContainerCH ----
class PB_CloseContainerCH {
 public:
  PB_CloseContainerCH();
  PB_CloseContainerCH(const PB_CloseContainerCH& from);
  ~PB_CloseContainerCH();
  static const PB_CloseContainerCH& default_instance();
  PB_CloseContainerCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_CloseContainerCH& from);
  void CopyFrom(const PB_CloseContainerCH& from);
  void Swap(PB_CloseContainerCH* other);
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

static_assert(sizeof(game::ch::PB_CloseContainerCH) == 20, "PB_CloseContainerCH sizeof");
static_assert(offsetof(game::ch::PB_CloseContainerCH, BaseIndex_) == 16, "PB_CloseContainerCH::BaseIndex offset");

// ---- game.ch.PB_CloseDialogueCH ----
class PB_CloseDialogueCH {
 public:
  PB_CloseDialogueCH();
  PB_CloseDialogueCH(const PB_CloseDialogueCH& from);
  ~PB_CloseDialogueCH();
  static const PB_CloseDialogueCH& default_instance();
  PB_CloseDialogueCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_CloseDialogueCH& from);
  void CopyFrom(const PB_CloseDialogueCH& from);
  void Swap(PB_CloseDialogueCH* other);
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

static_assert(sizeof(game::ch::PB_CloseDialogueCH) == 16, "PB_CloseDialogueCH sizeof");

// ---- game.ch.PB_CloseEditActorModelCH ----
class PB_CloseEditActorModelCH {
 public:
  PB_CloseEditActorModelCH();
  PB_CloseEditActorModelCH(const PB_CloseEditActorModelCH& from);
  ~PB_CloseEditActorModelCH();
  static const PB_CloseEditActorModelCH& default_instance();
  PB_CloseEditActorModelCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_CloseEditActorModelCH& from);
  void CopyFrom(const PB_CloseEditActorModelCH& from);
  void Swap(PB_CloseEditActorModelCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kBoneModelsFieldNumber = 1;
  int BoneModels_size() const { return BoneModels_.cur; }
  const ::game::common::PB_ActorOneBoneModelData& BoneModels(int i) const;
  ::game::common::PB_ActorOneBoneModelData* mutable_BoneModels(int i);
  ::game::common::PB_ActorOneBoneModelData* add_BoneModels();
  void clear_BoneModels();
  static const int kOperateTypeFieldNumber = 2;
  bool has_OperateType() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_OperateType();
  ::int32_t OperateType() const { return OperateType_; }
  void set_OperateType(::int32_t v) { OperateType_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kModelTypeFieldNumber = 3;
  bool has_ModelType() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_ModelType();
  ::int32_t ModelType() const { return ModelType_; }
  void set_ModelType(::int32_t v) { ModelType_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kModelNameFieldNumber = 4;
  bool has_ModelName() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_ModelName();
  const ::std::string& ModelName() const;
  void set_ModelName(const ::std::string& v);
  void set_ModelName(const char* v);
  ::std::string* mutable_ModelName();
  static const int kSkinDisplayFieldNumber = 5;
  bool has_SkinDisplay() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_SkinDisplay();
  bool SkinDisplay() const { return SkinDisplay_; }
  void set_SkinDisplay(bool v) { SkinDisplay_ = v; _has_bits_[0] |= (1u << 3); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::pb::RepeatedPtrField BoneModels_;
  ::int32_t OperateType_;
  ::int32_t ModelType_;
  ::uint32_t ModelName_;
  bool SkinDisplay_;
  ::pb::u8 pad_tail_[3];
};

static_assert(sizeof(game::ch::PB_CloseEditActorModelCH) == 48, "PB_CloseEditActorModelCH sizeof");
static_assert(offsetof(game::ch::PB_CloseEditActorModelCH, BoneModels_) == 16, "PB_CloseEditActorModelCH::BoneModels offset");
static_assert(offsetof(game::ch::PB_CloseEditActorModelCH, OperateType_) == 32, "PB_CloseEditActorModelCH::OperateType offset");
static_assert(offsetof(game::ch::PB_CloseEditActorModelCH, ModelType_) == 36, "PB_CloseEditActorModelCH::ModelType offset");
static_assert(offsetof(game::ch::PB_CloseEditActorModelCH, ModelName_) == 40, "PB_CloseEditActorModelCH::ModelName offset");
static_assert(offsetof(game::ch::PB_CloseEditActorModelCH, SkinDisplay_) == 44, "PB_CloseEditActorModelCH::SkinDisplay offset");

// ---- game.ch.PB_CloseFullyCustomModelUICH ----
class PB_CloseFullyCustomModelUICH {
 public:
  PB_CloseFullyCustomModelUICH();
  PB_CloseFullyCustomModelUICH(const PB_CloseFullyCustomModelUICH& from);
  ~PB_CloseFullyCustomModelUICH();
  static const PB_CloseFullyCustomModelUICH& default_instance();
  PB_CloseFullyCustomModelUICH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_CloseFullyCustomModelUICH& from);
  void CopyFrom(const PB_CloseFullyCustomModelUICH& from);
  void Swap(PB_CloseFullyCustomModelUICH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kUrlFieldNumber = 2;
  bool has_Url() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Url();
  const ::std::string& Url() const;
  void set_Url(const ::std::string& v);
  void set_Url(const char* v);
  ::std::string* mutable_Url();
  static const int kOperateTypeFieldNumber = 1;
  bool has_OperateType() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_OperateType();
  ::int32_t OperateType() const { return OperateType_; }
  void set_OperateType(::int32_t v) { OperateType_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kversionFieldNumber = 4;
  bool has_version() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_version();
  ::int32_t version() const { return version_; }
  void set_version(::int32_t v) { version_ = v; _has_bits_[0] |= (1u << 3); }
  static const int kSkeyFieldNumber = 3;
  bool has_Skey() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_Skey();
  const ::std::string& Skey() const;
  void set_Skey(const ::std::string& v);
  void set_Skey(const char* v);
  ::std::string* mutable_Skey();
  static const int kNameFieldNumber = 5;
  bool has_Name() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_Name();
  const ::std::string& Name() const;
  void set_Name(const ::std::string& v);
  void set_Name(const char* v);
  ::std::string* mutable_Name();
  static const int kDescFieldNumber = 6;
  bool has_Desc() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_Desc();
  const ::std::string& Desc() const;
  void set_Desc(const ::std::string& v);
  void set_Desc(const char* v);
  ::std::string* mutable_Desc();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t Url_;
  ::int32_t OperateType_;
  ::int32_t version_;
  ::uint32_t Skey_;
  ::uint32_t Name_;
  ::uint32_t Desc_;
};

static_assert(sizeof(game::ch::PB_CloseFullyCustomModelUICH) == 40, "PB_CloseFullyCustomModelUICH sizeof");
static_assert(offsetof(game::ch::PB_CloseFullyCustomModelUICH, Url_) == 16, "PB_CloseFullyCustomModelUICH::Url offset");
static_assert(offsetof(game::ch::PB_CloseFullyCustomModelUICH, OperateType_) == 20, "PB_CloseFullyCustomModelUICH::OperateType offset");
static_assert(offsetof(game::ch::PB_CloseFullyCustomModelUICH, version_) == 24, "PB_CloseFullyCustomModelUICH::version offset");
static_assert(offsetof(game::ch::PB_CloseFullyCustomModelUICH, Skey_) == 28, "PB_CloseFullyCustomModelUICH::Skey offset");
static_assert(offsetof(game::ch::PB_CloseFullyCustomModelUICH, Name_) == 32, "PB_CloseFullyCustomModelUICH::Name offset");
static_assert(offsetof(game::ch::PB_CloseFullyCustomModelUICH, Desc_) == 36, "PB_CloseFullyCustomModelUICH::Desc offset");

// ---- game.ch.PB_CloudRoomOwnerStartGameCH ----
class PB_CloudRoomOwnerStartGameCH {
 public:
  PB_CloudRoomOwnerStartGameCH();
  PB_CloudRoomOwnerStartGameCH(const PB_CloudRoomOwnerStartGameCH& from);
  ~PB_CloudRoomOwnerStartGameCH();
  static const PB_CloudRoomOwnerStartGameCH& default_instance();
  PB_CloudRoomOwnerStartGameCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_CloudRoomOwnerStartGameCH& from);
  void CopyFrom(const PB_CloudRoomOwnerStartGameCH& from);
  void Swap(PB_CloudRoomOwnerStartGameCH* other);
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

static_assert(sizeof(game::ch::PB_CloudRoomOwnerStartGameCH) == 16, "PB_CloudRoomOwnerStartGameCH sizeof");

// ---- game.ch.PB_CompleteTaskCH ----
class PB_CompleteTaskCH {
 public:
  PB_CompleteTaskCH();
  PB_CompleteTaskCH(const PB_CompleteTaskCH& from);
  ~PB_CompleteTaskCH();
  static const PB_CompleteTaskCH& default_instance();
  PB_CompleteTaskCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_CompleteTaskCH& from);
  void CopyFrom(const PB_CompleteTaskCH& from);
  void Swap(PB_CompleteTaskCH* other);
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

static_assert(sizeof(game::ch::PB_CompleteTaskCH) == 20, "PB_CompleteTaskCH sizeof");
static_assert(offsetof(game::ch::PB_CompleteTaskCH, TaskID_) == 16, "PB_CompleteTaskCH::TaskID offset");

// ---- game.ch.PB_CraftItemCH ----
class PB_CraftItemCH {
 public:
  PB_CraftItemCH();
  PB_CraftItemCH(const PB_CraftItemCH& from);
  ~PB_CraftItemCH();
  static const PB_CraftItemCH& default_instance();
  PB_CraftItemCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_CraftItemCH& from);
  void CopyFrom(const PB_CraftItemCH& from);
  void Swap(PB_CraftItemCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kCraftIdFieldNumber = 1;
  bool has_CraftId() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_CraftId();
  ::int32_t CraftId() const { return CraftId_; }
  void set_CraftId(::int32_t v) { CraftId_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t CraftId_;
};

static_assert(sizeof(game::ch::PB_CraftItemCH) == 20, "PB_CraftItemCH sizeof");
static_assert(offsetof(game::ch::PB_CraftItemCH, CraftId_) == 16, "PB_CraftItemCH::CraftId offset");

// ---- game.ch.PB_CreatePackingCMCH ----
class PB_CreatePackingCMCH {
 public:
  PB_CreatePackingCMCH();
  PB_CreatePackingCMCH(const PB_CreatePackingCMCH& from);
  ~PB_CreatePackingCMCH();
  static const PB_CreatePackingCMCH& default_instance();
  PB_CreatePackingCMCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_CreatePackingCMCH& from);
  void CopyFrom(const PB_CreatePackingCMCH& from);
  void Swap(PB_CreatePackingCMCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kOffsetPosFieldNumber = 1;
  bool has_OffsetPos() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_OffsetPos();
  const ::game::common::PB_Vector3& OffsetPos() const;
  ::game::common::PB_Vector3* mutable_OffsetPos();
  static const int kNameFieldNumber = 3;
  bool has_Name() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_Name();
  const ::std::string& Name() const;
  void set_Name(const ::std::string& v);
  void set_Name(const char* v);
  ::std::string* mutable_Name();
  static const int kRotateTypeFieldNumber = 2;
  bool has_RotateType() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_RotateType();
  ::int32_t RotateType() const { return RotateType_; }
  void set_RotateType(::int32_t v) { RotateType_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kCreateTypeFieldNumber = 5;
  bool has_CreateType() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_CreateType();
  ::int32_t CreateType() const { return CreateType_; }
  void set_CreateType(::int32_t v) { CreateType_ = v; _has_bits_[0] |= (1u << 4); }
  static const int kDescFieldNumber = 4;
  bool has_Desc() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_Desc();
  const ::std::string& Desc() const;
  void set_Desc(const ::std::string& v);
  void set_Desc(const char* v);
  ::std::string* mutable_Desc();
  static const int kStartPosFieldNumber = 6;
  bool has_StartPos() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_StartPos();
  const ::game::common::PB_Vector3& StartPos() const;
  ::game::common::PB_Vector3* mutable_StartPos();
  static const int kEndPosFieldNumber = 7;
  bool has_EndPos() const { return (_has_bits_[0] & (1u << 6)) != 0; }
  void clear_EndPos();
  const ::game::common::PB_Vector3& EndPos() const;
  ::game::common::PB_Vector3* mutable_EndPos();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t OffsetPos_;
  ::uint32_t Name_;
  ::int32_t RotateType_;
  ::int32_t CreateType_;
  ::uint32_t Desc_;
  ::uint32_t StartPos_;
  ::uint32_t EndPos_;
};

static_assert(sizeof(game::ch::PB_CreatePackingCMCH) == 44, "PB_CreatePackingCMCH sizeof");
static_assert(offsetof(game::ch::PB_CreatePackingCMCH, OffsetPos_) == 16, "PB_CreatePackingCMCH::OffsetPos offset");
static_assert(offsetof(game::ch::PB_CreatePackingCMCH, Name_) == 20, "PB_CreatePackingCMCH::Name offset");
static_assert(offsetof(game::ch::PB_CreatePackingCMCH, RotateType_) == 24, "PB_CreatePackingCMCH::RotateType offset");
static_assert(offsetof(game::ch::PB_CreatePackingCMCH, CreateType_) == 28, "PB_CreatePackingCMCH::CreateType offset");
static_assert(offsetof(game::ch::PB_CreatePackingCMCH, Desc_) == 32, "PB_CreatePackingCMCH::Desc offset");
static_assert(offsetof(game::ch::PB_CreatePackingCMCH, StartPos_) == 36, "PB_CreatePackingCMCH::StartPos offset");
static_assert(offsetof(game::ch::PB_CreatePackingCMCH, EndPos_) == 40, "PB_CreatePackingCMCH::EndPos offset");

// ---- game.ch.PB_CustomModelPrepareCH ----
class PB_CustomModelPrepareCH {
 public:
  PB_CustomModelPrepareCH();
  PB_CustomModelPrepareCH(const PB_CustomModelPrepareCH& from);
  ~PB_CustomModelPrepareCH();
  static const PB_CustomModelPrepareCH& default_instance();
  PB_CustomModelPrepareCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_CustomModelPrepareCH& from);
  void CopyFrom(const PB_CustomModelPrepareCH& from);
  void Swap(PB_CustomModelPrepareCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kIndexFieldNumber = 2;
  bool has_Index() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Index();
  ::int32_t Index() const { return Index_; }
  void set_Index(::int32_t v) { Index_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kHaveFileFieldNumber = 3;
  bool has_HaveFile() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_HaveFile();
  ::int32_t HaveFile() const { return HaveFile_; }
  void set_HaveFile(::int32_t v) { HaveFile_ = v; _has_bits_[0] |= (1u << 1); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t Index_;
  ::int32_t HaveFile_;
};

static_assert(sizeof(game::ch::PB_CustomModelPrepareCH) == 24, "PB_CustomModelPrepareCH sizeof");
static_assert(offsetof(game::ch::PB_CustomModelPrepareCH, Index_) == 16, "PB_CustomModelPrepareCH::Index offset");
static_assert(offsetof(game::ch::PB_CustomModelPrepareCH, HaveFile_) == 20, "PB_CustomModelPrepareCH::HaveFile offset");

// ---- game.ch.PB_EnchantItemCH ----
class PB_EnchantItemCH {
 public:
  PB_EnchantItemCH();
  PB_EnchantItemCH(const PB_EnchantItemCH& from);
  ~PB_EnchantItemCH();
  static const PB_EnchantItemCH& default_instance();
  PB_EnchantItemCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_EnchantItemCH& from);
  void CopyFrom(const PB_EnchantItemCH& from);
  void Swap(PB_EnchantItemCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kGridIndexFieldNumber = 1;
  bool has_GridIndex() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_GridIndex();
  ::int32_t GridIndex() const { return GridIndex_; }
  void set_GridIndex(::int32_t v) { GridIndex_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kFrmGridIndexFieldNumber = 2;
  bool has_FrmGridIndex() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_FrmGridIndex();
  ::int32_t FrmGridIndex() const { return FrmGridIndex_; }
  void set_FrmGridIndex(::int32_t v) { FrmGridIndex_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kEnchantIdsFieldNumber = 3;
  int EnchantIds_size() const { return EnchantIds_.cur; }
  ::int32_t EnchantIds(int i) const;
  void set_EnchantIds(int i, ::int32_t v);
  void add_EnchantIds(::int32_t v);
  void clear_EnchantIds();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t GridIndex_;
  ::int32_t FrmGridIndex_;
  ::pb::RepeatedField EnchantIds_;
};

static_assert(sizeof(game::ch::PB_EnchantItemCH) == 36, "PB_EnchantItemCH sizeof");
static_assert(offsetof(game::ch::PB_EnchantItemCH, GridIndex_) == 16, "PB_EnchantItemCH::GridIndex offset");
static_assert(offsetof(game::ch::PB_EnchantItemCH, FrmGridIndex_) == 20, "PB_EnchantItemCH::FrmGridIndex offset");
static_assert(offsetof(game::ch::PB_EnchantItemCH, EnchantIds_) == 24, "PB_EnchantItemCH::EnchantIds offset");

// ---- game.ch.PB_EnchantItemRandomCH ----
class PB_EnchantItemRandomCH {
 public:
  PB_EnchantItemRandomCH();
  PB_EnchantItemRandomCH(const PB_EnchantItemRandomCH& from);
  ~PB_EnchantItemRandomCH();
  static const PB_EnchantItemRandomCH& default_instance();
  PB_EnchantItemRandomCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_EnchantItemRandomCH& from);
  void CopyFrom(const PB_EnchantItemRandomCH& from);
  void Swap(PB_EnchantItemRandomCH* other);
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

static_assert(sizeof(game::ch::PB_EnchantItemRandomCH) == 20, "PB_EnchantItemRandomCH sizeof");
static_assert(offsetof(game::ch::PB_EnchantItemRandomCH, GridIndex_) == 16, "PB_EnchantItemRandomCH::GridIndex offset");

// ---- game.ch.PB_GVChangeRoleCH ----
class PB_GVChangeRoleCH {
 public:
  PB_GVChangeRoleCH();
  PB_GVChangeRoleCH(const PB_GVChangeRoleCH& from);
  ~PB_GVChangeRoleCH();
  static const PB_GVChangeRoleCH& default_instance();
  PB_GVChangeRoleCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_GVChangeRoleCH& from);
  void CopyFrom(const PB_GVChangeRoleCH& from);
  void Swap(PB_GVChangeRoleCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kChangeResultFieldNumber = 1;
  bool has_ChangeResult() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ChangeResult();
  ::int32_t ChangeResult() const { return ChangeResult_; }
  void set_ChangeResult(::int32_t v) { ChangeResult_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t ChangeResult_;
};

static_assert(sizeof(game::ch::PB_GVChangeRoleCH) == 20, "PB_GVChangeRoleCH sizeof");
static_assert(offsetof(game::ch::PB_GVChangeRoleCH, ChangeResult_) == 16, "PB_GVChangeRoleCH::ChangeResult offset");

// ---- game.ch.PB_GetAccountItemsCH ----
class PB_GetAccountItemsCH {
 public:
  PB_GetAccountItemsCH();
  PB_GetAccountItemsCH(const PB_GetAccountItemsCH& from);
  ~PB_GetAccountItemsCH();
  static const PB_GetAccountItemsCH& default_instance();
  PB_GetAccountItemsCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_GetAccountItemsCH& from);
  void CopyFrom(const PB_GetAccountItemsCH& from);
  void Swap(PB_GetAccountItemsCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kItemIdFieldNumber = 1;
  bool has_ItemId() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ItemId();
  ::int32_t ItemId() const { return ItemId_; }
  void set_ItemId(::int32_t v) { ItemId_ = v; _has_bits_[0] |= (1u << 0); }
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
  ::int32_t ItemId_;
  ::int32_t Num_;
};

static_assert(sizeof(game::ch::PB_GetAccountItemsCH) == 24, "PB_GetAccountItemsCH sizeof");
static_assert(offsetof(game::ch::PB_GetAccountItemsCH, ItemId_) == 16, "PB_GetAccountItemsCH::ItemId offset");
static_assert(offsetof(game::ch::PB_GetAccountItemsCH, Num_) == 20, "PB_GetAccountItemsCH::Num offset");

// ---- game.ch.PB_GetNpcShopInfoCH ----
class PB_GetNpcShopInfoCH {
 public:
  PB_GetNpcShopInfoCH();
  PB_GetNpcShopInfoCH(const PB_GetNpcShopInfoCH& from);
  ~PB_GetNpcShopInfoCH();
  static const PB_GetNpcShopInfoCH& default_instance();
  PB_GetNpcShopInfoCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_GetNpcShopInfoCH& from);
  void CopyFrom(const PB_GetNpcShopInfoCH& from);
  void Swap(PB_GetNpcShopInfoCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kShopIDFieldNumber = 1;
  bool has_ShopID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ShopID();
  ::int32_t ShopID() const { return ShopID_; }
  void set_ShopID(::int32_t v) { ShopID_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t ShopID_;
};

static_assert(sizeof(game::ch::PB_GetNpcShopInfoCH) == 20, "PB_GetNpcShopInfoCH sizeof");
static_assert(offsetof(game::ch::PB_GetNpcShopInfoCH, ShopID_) == 16, "PB_GetNpcShopInfoCH::ShopID offset");

// ---- game.ch.PB_GravityOperateCH ----
class PB_GravityOperateCH {
 public:
  PB_GravityOperateCH();
  PB_GravityOperateCH(const PB_GravityOperateCH& from);
  ~PB_GravityOperateCH();
  static const PB_GravityOperateCH& default_instance();
  PB_GravityOperateCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_GravityOperateCH& from);
  void CopyFrom(const PB_GravityOperateCH& from);
  void Swap(PB_GravityOperateCH* other);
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
};

static_assert(sizeof(game::ch::PB_GravityOperateCH) == 32, "PB_GravityOperateCH sizeof");
static_assert(offsetof(game::ch::PB_GravityOperateCH, ActorID_) == 16, "PB_GravityOperateCH::ActorID offset");
static_assert(offsetof(game::ch::PB_GravityOperateCH, Type_) == 24, "PB_GravityOperateCH::Type offset");
static_assert(offsetof(game::ch::PB_GravityOperateCH, ExtendData_) == 28, "PB_GravityOperateCH::ExtendData offset");

// ---- game.ch.PB_GunDoReloadCH ----
class PB_GunDoReloadCH {
 public:
  PB_GunDoReloadCH();
  PB_GunDoReloadCH(const PB_GunDoReloadCH& from);
  ~PB_GunDoReloadCH();
  static const PB_GunDoReloadCH& default_instance();
  PB_GunDoReloadCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_GunDoReloadCH& from);
  void CopyFrom(const PB_GunDoReloadCH& from);
  void Swap(PB_GunDoReloadCH* other);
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

static_assert(sizeof(game::ch::PB_GunDoReloadCH) == 24, "PB_GunDoReloadCH sizeof");
static_assert(offsetof(game::ch::PB_GunDoReloadCH, BulletID_) == 16, "PB_GunDoReloadCH::BulletID offset");
static_assert(offsetof(game::ch::PB_GunDoReloadCH, Num_) == 20, "PB_GunDoReloadCH::Num offset");

// ---- game.ch.PB_GunInfoCH ----
class PB_GunInfoCH {
 public:
  PB_GunInfoCH();
  PB_GunInfoCH(const PB_GunInfoCH& from);
  ~PB_GunInfoCH();
  static const PB_GunInfoCH& default_instance();
  PB_GunInfoCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_GunInfoCH& from);
  void CopyFrom(const PB_GunInfoCH& from);
  void Swap(PB_GunInfoCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kCurSpreadFieldNumber = 1;
  bool has_CurSpread() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_CurSpread();
  float CurSpread() const { return CurSpread_; }
  void set_CurSpread(float v) { CurSpread_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kCurJawFieldNumber = 2;
  bool has_CurJaw() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_CurJaw();
  float CurJaw() const { return CurJaw_; }
  void set_CurJaw(float v) { CurJaw_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kCurPosFieldNumber = 4;
  bool has_CurPos() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_CurPos();
  const ::game::common::PB_Vector3& CurPos() const;
  ::game::common::PB_Vector3* mutable_CurPos();
  static const int kCurPitchFieldNumber = 3;
  bool has_CurPitch() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_CurPitch();
  float CurPitch() const { return CurPitch_; }
  void set_CurPitch(float v) { CurPitch_ = v; _has_bits_[0] |= (1u << 2); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  float CurSpread_;
  float CurJaw_;
  ::uint32_t CurPos_;
  float CurPitch_;
};

static_assert(sizeof(game::ch::PB_GunInfoCH) == 32, "PB_GunInfoCH sizeof");
static_assert(offsetof(game::ch::PB_GunInfoCH, CurSpread_) == 16, "PB_GunInfoCH::CurSpread offset");
static_assert(offsetof(game::ch::PB_GunInfoCH, CurJaw_) == 20, "PB_GunInfoCH::CurJaw offset");
static_assert(offsetof(game::ch::PB_GunInfoCH, CurPos_) == 24, "PB_GunInfoCH::CurPos offset");
static_assert(offsetof(game::ch::PB_GunInfoCH, CurPitch_) == 28, "PB_GunInfoCH::CurPitch offset");

// ---- game.ch.PB_HeartBeatCH ----
class PB_HeartBeatCH {
 public:
  PB_HeartBeatCH();
  PB_HeartBeatCH(const PB_HeartBeatCH& from);
  ~PB_HeartBeatCH();
  static const PB_HeartBeatCH& default_instance();
  PB_HeartBeatCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_HeartBeatCH& from);
  void CopyFrom(const PB_HeartBeatCH& from);
  void Swap(PB_HeartBeatCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kBeatCodeFieldNumber = 1;
  bool has_BeatCode() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_BeatCode();
  ::uint64_t BeatCode() const { return BeatCode_; }
  void set_BeatCode(::uint64_t v) { BeatCode_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t BeatCode_;
};

static_assert(sizeof(game::ch::PB_HeartBeatCH) == 24, "PB_HeartBeatCH sizeof");
static_assert(offsetof(game::ch::PB_HeartBeatCH, BeatCode_) == 16, "PB_HeartBeatCH::BeatCode offset");

// ---- game.ch.PB_HomeLandRanchUpdateAnimalStateCH ----
class PB_HomeLandRanchUpdateAnimalStateCH {
 public:
  PB_HomeLandRanchUpdateAnimalStateCH();
  PB_HomeLandRanchUpdateAnimalStateCH(const PB_HomeLandRanchUpdateAnimalStateCH& from);
  ~PB_HomeLandRanchUpdateAnimalStateCH();
  static const PB_HomeLandRanchUpdateAnimalStateCH& default_instance();
  PB_HomeLandRanchUpdateAnimalStateCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_HomeLandRanchUpdateAnimalStateCH& from);
  void CopyFrom(const PB_HomeLandRanchUpdateAnimalStateCH& from);
  void Swap(PB_HomeLandRanchUpdateAnimalStateCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kobjidFieldNumber = 1;
  bool has_objid() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_objid();
  ::uint64_t objid() const { return objid_; }
  void set_objid(::uint64_t v) { objid_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kserveridFieldNumber = 3;
  bool has_serverid() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_serverid();
  const ::std::string& serverid() const;
  void set_serverid(const ::std::string& v);
  void set_serverid(const char* v);
  ::std::string* mutable_serverid();
  static const int kenterstateFieldNumber = 2;
  bool has_enterstate() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_enterstate();
  ::int32_t enterstate() const { return enterstate_; }
  void set_enterstate(::int32_t v) { enterstate_ = v; _has_bits_[0] |= (1u << 1); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t objid_;
  ::uint32_t serverid_;
  ::int32_t enterstate_;
};

static_assert(sizeof(game::ch::PB_HomeLandRanchUpdateAnimalStateCH) == 32, "PB_HomeLandRanchUpdateAnimalStateCH sizeof");
static_assert(offsetof(game::ch::PB_HomeLandRanchUpdateAnimalStateCH, objid_) == 16, "PB_HomeLandRanchUpdateAnimalStateCH::objid offset");
static_assert(offsetof(game::ch::PB_HomeLandRanchUpdateAnimalStateCH, serverid_) == 24, "PB_HomeLandRanchUpdateAnimalStateCH::serverid offset");
static_assert(offsetof(game::ch::PB_HomeLandRanchUpdateAnimalStateCH, enterstate_) == 28, "PB_HomeLandRanchUpdateAnimalStateCH::enterstate offset");

// ---- game.ch.PB_InputContentCH ----
class PB_InputContentCH {
 public:
  PB_InputContentCH();
  PB_InputContentCH(const PB_InputContentCH& from);
  ~PB_InputContentCH();
  static const PB_InputContentCH& default_instance();
  PB_InputContentCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_InputContentCH& from);
  void CopyFrom(const PB_InputContentCH& from);
  void Swap(PB_InputContentCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kobjIdFieldNumber = 1;
  bool has_objId() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_objId();
  ::uint64_t objId() const { return objId_; }
  void set_objId(::uint64_t v) { objId_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kcontentFieldNumber = 2;
  bool has_content() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_content();
  const ::std::string& content() const;
  void set_content(const ::std::string& v);
  void set_content(const char* v);
  ::std::string* mutable_content();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t objId_;
  ::uint32_t content_;
  ::pb::u8 pad_tail_[4];
};

static_assert(sizeof(game::ch::PB_InputContentCH) == 32, "PB_InputContentCH sizeof");
static_assert(offsetof(game::ch::PB_InputContentCH, objId_) == 16, "PB_InputContentCH::objId offset");
static_assert(offsetof(game::ch::PB_InputContentCH, content_) == 24, "PB_InputContentCH::content offset");

// ---- game.ch.PB_InputKeyCH ----
class PB_InputKeyCH {
 public:
  PB_InputKeyCH();
  PB_InputKeyCH(const PB_InputKeyCH& from);
  ~PB_InputKeyCH();
  static const PB_InputKeyCH& default_instance();
  PB_InputKeyCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_InputKeyCH& from);
  void CopyFrom(const PB_InputKeyCH& from);
  void Swap(PB_InputKeyCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kobjIdFieldNumber = 1;
  bool has_objId() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_objId();
  ::uint64_t objId() const { return objId_; }
  void set_objId(::uint64_t v) { objId_ = v; _has_bits_[0] |= (1u << 0); }
  static const int keventTypeFieldNumber = 3;
  bool has_eventType() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_eventType();
  const ::std::string& eventType() const;
  void set_eventType(const ::std::string& v);
  void set_eventType(const char* v);
  ::std::string* mutable_eventType();
  static const int kkeyTypeFieldNumber = 2;
  bool has_keyType() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_keyType();
  ::int32_t keyType() const { return keyType_; }
  void set_keyType(::int32_t v) { keyType_ = v; _has_bits_[0] |= (1u << 1); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t objId_;
  ::uint32_t eventType_;
  ::int32_t keyType_;
};

static_assert(sizeof(game::ch::PB_InputKeyCH) == 32, "PB_InputKeyCH sizeof");
static_assert(offsetof(game::ch::PB_InputKeyCH, objId_) == 16, "PB_InputKeyCH::objId offset");
static_assert(offsetof(game::ch::PB_InputKeyCH, eventType_) == 24, "PB_InputKeyCH::eventType offset");
static_assert(offsetof(game::ch::PB_InputKeyCH, keyType_) == 28, "PB_InputKeyCH::keyType offset");

// ---- game.ch.PB_InteractMobBackpackItemCH ----
class PB_InteractMobBackpackItemCH {
 public:
  PB_InteractMobBackpackItemCH();
  PB_InteractMobBackpackItemCH(const PB_InteractMobBackpackItemCH& from);
  ~PB_InteractMobBackpackItemCH();
  static const PB_InteractMobBackpackItemCH& default_instance();
  PB_InteractMobBackpackItemCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_InteractMobBackpackItemCH& from);
  void CopyFrom(const PB_InteractMobBackpackItemCH& from);
  void Swap(PB_InteractMobBackpackItemCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kfromIndexFieldNumber = 1;
  void clear_fromIndex();
  ::int32_t fromIndex() const { return fromIndex_; }
  void set_fromIndex(::int32_t v) { fromIndex_ = v;  }
  static const int ktoIndexFieldNumber = 2;
  void clear_toIndex();
  ::int32_t toIndex() const { return toIndex_; }
  void set_toIndex(::int32_t v) { toIndex_ = v;  }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t fromIndex_;
  ::int32_t toIndex_;
};

static_assert(sizeof(game::ch::PB_InteractMobBackpackItemCH) == 24, "PB_InteractMobBackpackItemCH sizeof");
static_assert(offsetof(game::ch::PB_InteractMobBackpackItemCH, fromIndex_) == 16, "PB_InteractMobBackpackItemCH::fromIndex offset");
static_assert(offsetof(game::ch::PB_InteractMobBackpackItemCH, toIndex_) == 20, "PB_InteractMobBackpackItemCH::toIndex offset");

// ---- game.ch.PB_ItemGridUserData ----
class PB_ItemGridUserData {
 public:
  PB_ItemGridUserData();
  PB_ItemGridUserData(const PB_ItemGridUserData& from);
  ~PB_ItemGridUserData();
  static const PB_ItemGridUserData& default_instance();
  PB_ItemGridUserData* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_ItemGridUserData& from);
  void CopyFrom(const PB_ItemGridUserData& from);
  void Swap(PB_ItemGridUserData* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kUinFieldNumber = 1;
  bool has_Uin() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Uin();
  ::int32_t Uin() const { return Uin_; }
  void set_Uin(::int32_t v) { Uin_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kGridIndexFieldNumber = 2;
  bool has_GridIndex() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_GridIndex();
  ::int32_t GridIndex() const { return GridIndex_; }
  void set_GridIndex(::int32_t v) { GridIndex_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kUserDataStrFieldNumber = 3;
  bool has_UserDataStr() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_UserDataStr();
  const ::std::string& UserDataStr() const;
  void set_UserDataStr(const ::std::string& v);
  void set_UserDataStr(const char* v);
  ::std::string* mutable_UserDataStr();
  static const int kTypeFieldNumber = 4;
  bool has_Type() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_Type();
  ::int32_t Type() const { return Type_; }
  void set_Type(::int32_t v) { Type_ = v; _has_bits_[0] |= (1u << 3); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t Uin_;
  ::int32_t GridIndex_;
  ::uint32_t UserDataStr_;
  ::int32_t Type_;
};

static_assert(sizeof(game::ch::PB_ItemGridUserData) == 32, "PB_ItemGridUserData sizeof");
static_assert(offsetof(game::ch::PB_ItemGridUserData, Uin_) == 16, "PB_ItemGridUserData::Uin offset");
static_assert(offsetof(game::ch::PB_ItemGridUserData, GridIndex_) == 20, "PB_ItemGridUserData::GridIndex offset");
static_assert(offsetof(game::ch::PB_ItemGridUserData, UserDataStr_) == 24, "PB_ItemGridUserData::UserDataStr offset");
static_assert(offsetof(game::ch::PB_ItemGridUserData, Type_) == 28, "PB_ItemGridUserData::Type offset");

// ---- game.ch.PB_ItemSkillUseCH ----
class PB_ItemSkillUseCH {
 public:
  PB_ItemSkillUseCH();
  PB_ItemSkillUseCH(const PB_ItemSkillUseCH& from);
  ~PB_ItemSkillUseCH();
  static const PB_ItemSkillUseCH& default_instance();
  PB_ItemSkillUseCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_ItemSkillUseCH& from);
  void CopyFrom(const PB_ItemSkillUseCH& from);
  void Swap(PB_ItemSkillUseCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kitemidFieldNumber = 1;
  bool has_itemid() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_itemid();
  ::int32_t itemid() const { return itemid_; }
  void set_itemid(::int32_t v) { itemid_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kstatusFieldNumber = 2;
  bool has_status() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_status();
  ::int32_t status() const { return status_; }
  void set_status(::int32_t v) { status_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kskillidFieldNumber = 3;
  bool has_skillid() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_skillid();
  ::int32_t skillid() const { return skillid_; }
  void set_skillid(::int32_t v) { skillid_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kCurSpreadFieldNumber = 4;
  bool has_CurSpread() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_CurSpread();
  float CurSpread() const { return CurSpread_; }
  void set_CurSpread(float v) { CurSpread_ = v; _has_bits_[0] |= (1u << 3); }
  static const int kCurPosFieldNumber = 5;
  bool has_CurPos() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_CurPos();
  const ::game::common::PB_Vector3& CurPos() const;
  ::game::common::PB_Vector3* mutable_CurPos();
  static const int kCurDirXFieldNumber = 6;
  bool has_CurDirX() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_CurDirX();
  float CurDirX() const { return CurDirX_; }
  void set_CurDirX(float v) { CurDirX_ = v; _has_bits_[0] |= (1u << 5); }
  static const int kCurDirYFieldNumber = 7;
  bool has_CurDirY() const { return (_has_bits_[0] & (1u << 6)) != 0; }
  void clear_CurDirY();
  float CurDirY() const { return CurDirY_; }
  void set_CurDirY(float v) { CurDirY_ = v; _has_bits_[0] |= (1u << 6); }
  static const int kCurDirZFieldNumber = 8;
  bool has_CurDirZ() const { return (_has_bits_[0] & (1u << 7)) != 0; }
  void clear_CurDirZ();
  float CurDirZ() const { return CurDirZ_; }
  void set_CurDirZ(float v) { CurDirZ_ = v; _has_bits_[0] |= (1u << 7); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t itemid_;
  ::int32_t status_;
  ::int32_t skillid_;
  float CurSpread_;
  ::uint32_t CurPos_;
  float CurDirX_;
  float CurDirY_;
  float CurDirZ_;
};

static_assert(sizeof(game::ch::PB_ItemSkillUseCH) == 48, "PB_ItemSkillUseCH sizeof");
static_assert(offsetof(game::ch::PB_ItemSkillUseCH, itemid_) == 16, "PB_ItemSkillUseCH::itemid offset");
static_assert(offsetof(game::ch::PB_ItemSkillUseCH, status_) == 20, "PB_ItemSkillUseCH::status offset");
static_assert(offsetof(game::ch::PB_ItemSkillUseCH, skillid_) == 24, "PB_ItemSkillUseCH::skillid offset");
static_assert(offsetof(game::ch::PB_ItemSkillUseCH, CurSpread_) == 28, "PB_ItemSkillUseCH::CurSpread offset");
static_assert(offsetof(game::ch::PB_ItemSkillUseCH, CurPos_) == 32, "PB_ItemSkillUseCH::CurPos offset");
static_assert(offsetof(game::ch::PB_ItemSkillUseCH, CurDirX_) == 36, "PB_ItemSkillUseCH::CurDirX offset");
static_assert(offsetof(game::ch::PB_ItemSkillUseCH, CurDirY_) == 40, "PB_ItemSkillUseCH::CurDirY offset");
static_assert(offsetof(game::ch::PB_ItemSkillUseCH, CurDirZ_) == 44, "PB_ItemSkillUseCH::CurDirZ offset");

// ---- game.ch.PB_ItemUseCH ----
class PB_ItemUseCH {
 public:
  PB_ItemUseCH();
  PB_ItemUseCH(const PB_ItemUseCH& from);
  ~PB_ItemUseCH();
  static const PB_ItemUseCH& default_instance();
  PB_ItemUseCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_ItemUseCH& from);
  void CopyFrom(const PB_ItemUseCH& from);
  void Swap(PB_ItemUseCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kitemidFieldNumber = 1;
  bool has_itemid() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_itemid();
  ::int32_t itemid() const { return itemid_; }
  void set_itemid(::int32_t v) { itemid_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kstatusFieldNumber = 2;
  bool has_status() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_status();
  ::int32_t status() const { return status_; }
  void set_status(::int32_t v) { status_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kshiftFieldNumber = 3;
  bool has_shift() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_shift();
  ::int32_t shift() const { return shift_; }
  void set_shift(::int32_t v) { shift_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kCurSpreadFieldNumber = 4;
  bool has_CurSpread() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_CurSpread();
  float CurSpread() const { return CurSpread_; }
  void set_CurSpread(float v) { CurSpread_ = v; _has_bits_[0] |= (1u << 3); }
  static const int kCurYawFieldNumber = 5;
  bool has_CurYaw() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_CurYaw();
  float CurYaw() const { return CurYaw_; }
  void set_CurYaw(float v) { CurYaw_ = v; _has_bits_[0] |= (1u << 4); }
  static const int kCurPitchFieldNumber = 6;
  bool has_CurPitch() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_CurPitch();
  float CurPitch() const { return CurPitch_; }
  void set_CurPitch(float v) { CurPitch_ = v; _has_bits_[0] |= (1u << 5); }
  static const int kCurPosFieldNumber = 7;
  bool has_CurPos() const { return (_has_bits_[0] & (1u << 6)) != 0; }
  void clear_CurPos();
  const ::game::common::PB_Vector3& CurPos() const;
  ::game::common::PB_Vector3* mutable_CurPos();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t itemid_;
  ::int32_t status_;
  ::int32_t shift_;
  float CurSpread_;
  float CurYaw_;
  float CurPitch_;
  ::uint32_t CurPos_;
};

static_assert(sizeof(game::ch::PB_ItemUseCH) == 44, "PB_ItemUseCH sizeof");
static_assert(offsetof(game::ch::PB_ItemUseCH, itemid_) == 16, "PB_ItemUseCH::itemid offset");
static_assert(offsetof(game::ch::PB_ItemUseCH, status_) == 20, "PB_ItemUseCH::status offset");
static_assert(offsetof(game::ch::PB_ItemUseCH, shift_) == 24, "PB_ItemUseCH::shift offset");
static_assert(offsetof(game::ch::PB_ItemUseCH, CurSpread_) == 28, "PB_ItemUseCH::CurSpread offset");
static_assert(offsetof(game::ch::PB_ItemUseCH, CurYaw_) == 32, "PB_ItemUseCH::CurYaw offset");
static_assert(offsetof(game::ch::PB_ItemUseCH, CurPitch_) == 36, "PB_ItemUseCH::CurPitch offset");
static_assert(offsetof(game::ch::PB_ItemUseCH, CurPos_) == 40, "PB_ItemUseCH::CurPos offset");

// ---- game.ch.PB_JruisdicTionCH ----
class PB_JruisdicTionCH {
 public:
  PB_JruisdicTionCH();
  PB_JruisdicTionCH(const PB_JruisdicTionCH& from);
  ~PB_JruisdicTionCH();
  static const PB_JruisdicTionCH& default_instance();
  PB_JruisdicTionCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_JruisdicTionCH& from);
  void CopyFrom(const PB_JruisdicTionCH& from);
  void Swap(PB_JruisdicTionCH* other);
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

static_assert(sizeof(game::ch::PB_JruisdicTionCH) == 20, "PB_JruisdicTionCH sizeof");
static_assert(offsetof(game::ch::PB_JruisdicTionCH, Uin_) == 16, "PB_JruisdicTionCH::Uin offset");

// ---- game.ch.PB_MakeCustomModelCH ----
class PB_MakeCustomModelCH {
 public:
  PB_MakeCustomModelCH();
  PB_MakeCustomModelCH(const PB_MakeCustomModelCH& from);
  ~PB_MakeCustomModelCH();
  static const PB_MakeCustomModelCH& default_instance();
  PB_MakeCustomModelCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_MakeCustomModelCH& from);
  void CopyFrom(const PB_MakeCustomModelCH& from);
  void Swap(PB_MakeCustomModelCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kPointFieldNumber = 1;
  bool has_Point() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Point();
  const ::game::common::PB_Vector3& Point() const;
  ::game::common::PB_Vector3* mutable_Point();
  static const int kModelNameFieldNumber = 2;
  bool has_ModelName() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_ModelName();
  const ::std::string& ModelName() const;
  void set_ModelName(const ::std::string& v);
  void set_ModelName(const char* v);
  ::std::string* mutable_ModelName();
  static const int kModelDescFieldNumber = 3;
  bool has_ModelDesc() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_ModelDesc();
  const ::std::string& ModelDesc() const;
  void set_ModelDesc(const ::std::string& v);
  void set_ModelDesc(const char* v);
  ::std::string* mutable_ModelDesc();
  static const int kModelTypeFieldNumber = 4;
  bool has_ModelType() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_ModelType();
  ::int32_t ModelType() const { return ModelType_; }
  void set_ModelType(::int32_t v) { ModelType_ = v; _has_bits_[0] |= (1u << 3); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t Point_;
  ::uint32_t ModelName_;
  ::uint32_t ModelDesc_;
  ::int32_t ModelType_;
};

static_assert(sizeof(game::ch::PB_MakeCustomModelCH) == 32, "PB_MakeCustomModelCH sizeof");
static_assert(offsetof(game::ch::PB_MakeCustomModelCH, Point_) == 16, "PB_MakeCustomModelCH::Point offset");
static_assert(offsetof(game::ch::PB_MakeCustomModelCH, ModelName_) == 20, "PB_MakeCustomModelCH::ModelName offset");
static_assert(offsetof(game::ch::PB_MakeCustomModelCH, ModelDesc_) == 24, "PB_MakeCustomModelCH::ModelDesc offset");
static_assert(offsetof(game::ch::PB_MakeCustomModelCH, ModelType_) == 28, "PB_MakeCustomModelCH::ModelType offset");

// ---- game.ch.PB_MapEditHandleCH ----
class PB_MapEditHandleCH {
 public:
  PB_MapEditHandleCH();
  PB_MapEditHandleCH(const PB_MapEditHandleCH& from);
  ~PB_MapEditHandleCH();
  static const PB_MapEditHandleCH& default_instance();
  PB_MapEditHandleCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_MapEditHandleCH& from);
  void CopyFrom(const PB_MapEditHandleCH& from);
  void Swap(PB_MapEditHandleCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kEditModeFieldNumber = 1;
  bool has_EditMode() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_EditMode();
  ::int32_t EditMode() const { return EditMode_; }
  void set_EditMode(::int32_t v) { EditMode_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kShapeTypeFieldNumber = 2;
  bool has_ShapeType() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_ShapeType();
  ::int32_t ShapeType() const { return ShapeType_; }
  void set_ShapeType(::int32_t v) { ShapeType_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kHandleTypeFieldNumber = 3;
  bool has_HandleType() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_HandleType();
  ::int32_t HandleType() const { return HandleType_; }
  void set_HandleType(::int32_t v) { HandleType_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kExtraParamLengthFieldNumber = 4;
  bool has_ExtraParamLength() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_ExtraParamLength();
  ::int32_t ExtraParamLength() const { return ExtraParamLength_; }
  void set_ExtraParamLength(::int32_t v) { ExtraParamLength_ = v; _has_bits_[0] |= (1u << 3); }
  static const int kExtraParamWidthFieldNumber = 5;
  bool has_ExtraParamWidth() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_ExtraParamWidth();
  ::int32_t ExtraParamWidth() const { return ExtraParamWidth_; }
  void set_ExtraParamWidth(::int32_t v) { ExtraParamWidth_ = v; _has_bits_[0] |= (1u << 4); }
  static const int kExtraParamHeightFieldNumber = 6;
  bool has_ExtraParamHeight() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_ExtraParamHeight();
  ::int32_t ExtraParamHeight() const { return ExtraParamHeight_; }
  void set_ExtraParamHeight(::int32_t v) { ExtraParamHeight_ = v; _has_bits_[0] |= (1u << 5); }
  static const int kExtraParamRadiusFieldNumber = 7;
  bool has_ExtraParamRadius() const { return (_has_bits_[0] & (1u << 6)) != 0; }
  void clear_ExtraParamRadius();
  ::int32_t ExtraParamRadius() const { return ExtraParamRadius_; }
  void set_ExtraParamRadius(::int32_t v) { ExtraParamRadius_ = v; _has_bits_[0] |= (1u << 6); }
  static const int kExtraParamScaleFieldNumber = 9;
  bool has_ExtraParamScale() const { return (_has_bits_[0] & (1u << 8)) != 0; }
  void clear_ExtraParamScale();
  ::int32_t ExtraParamScale() const { return ExtraParamScale_; }
  void set_ExtraParamScale(::int32_t v) { ExtraParamScale_ = v; _has_bits_[0] |= (1u << 8); }
  static const int kExtraParamDirFieldNumber = 11;
  bool has_ExtraParamDir() const { return (_has_bits_[0] & (1u << 10)) != 0; }
  void clear_ExtraParamDir();
  ::int32_t ExtraParamDir() const { return ExtraParamDir_; }
  void set_ExtraParamDir(::int32_t v) { ExtraParamDir_ = v; _has_bits_[0] |= (1u << 10); }
  static const int kExtraParamFillerIdFieldNumber = 12;
  bool has_ExtraParamFillerId() const { return (_has_bits_[0] & (1u << 11)) != 0; }
  void clear_ExtraParamFillerId();
  ::int32_t ExtraParamFillerId() const { return ExtraParamFillerId_; }
  void set_ExtraParamFillerId(::int32_t v) { ExtraParamFillerId_ = v; _has_bits_[0] |= (1u << 11); }
  static const int kExtraParamIsSolidFieldNumber = 8;
  bool has_ExtraParamIsSolid() const { return (_has_bits_[0] & (1u << 7)) != 0; }
  void clear_ExtraParamIsSolid();
  bool ExtraParamIsSolid() const { return ExtraParamIsSolid_; }
  void set_ExtraParamIsSolid(bool v) { ExtraParamIsSolid_ = v; _has_bits_[0] |= (1u << 7); }
  static const int kExtraParamIsContinueFieldNumber = 10;
  bool has_ExtraParamIsContinue() const { return (_has_bits_[0] & (1u << 9)) != 0; }
  void clear_ExtraParamIsContinue();
  bool ExtraParamIsContinue() const { return ExtraParamIsContinue_; }
  void set_ExtraParamIsContinue(bool v) { ExtraParamIsContinue_ = v; _has_bits_[0] |= (1u << 9); }
  static const int kExtraParamIsOnlyFillAtmosphereFieldNumber = 20;
  bool has_ExtraParamIsOnlyFillAtmosphere() const { return (_has_bits_[0] & (1u << 19)) != 0; }
  void clear_ExtraParamIsOnlyFillAtmosphere();
  bool ExtraParamIsOnlyFillAtmosphere() const { return ExtraParamIsOnlyFillAtmosphere_; }
  void set_ExtraParamIsOnlyFillAtmosphere(bool v) { ExtraParamIsOnlyFillAtmosphere_ = v; _has_bits_[0] |= (1u << 19); }
  static const int kExtraParamReplaceIdFieldNumber = 13;
  bool has_ExtraParamReplaceId() const { return (_has_bits_[0] & (1u << 12)) != 0; }
  void clear_ExtraParamReplaceId();
  ::int32_t ExtraParamReplaceId() const { return ExtraParamReplaceId_; }
  void set_ExtraParamReplaceId(::int32_t v) { ExtraParamReplaceId_ = v; _has_bits_[0] |= (1u << 12); }
  static const int kExtraParamDistanceFieldNumber = 14;
  bool has_ExtraParamDistance() const { return (_has_bits_[0] & (1u << 13)) != 0; }
  void clear_ExtraParamDistance();
  ::int32_t ExtraParamDistance() const { return ExtraParamDistance_; }
  void set_ExtraParamDistance(::int32_t v) { ExtraParamDistance_ = v; _has_bits_[0] |= (1u << 13); }
  static const int kExtraParamOffsetXFieldNumber = 15;
  bool has_ExtraParamOffsetX() const { return (_has_bits_[0] & (1u << 14)) != 0; }
  void clear_ExtraParamOffsetX();
  ::int32_t ExtraParamOffsetX() const { return ExtraParamOffsetX_; }
  void set_ExtraParamOffsetX(::int32_t v) { ExtraParamOffsetX_ = v; _has_bits_[0] |= (1u << 14); }
  static const int kExtraParamOffsetYFieldNumber = 16;
  bool has_ExtraParamOffsetY() const { return (_has_bits_[0] & (1u << 15)) != 0; }
  void clear_ExtraParamOffsetY();
  ::int32_t ExtraParamOffsetY() const { return ExtraParamOffsetY_; }
  void set_ExtraParamOffsetY(::int32_t v) { ExtraParamOffsetY_ = v; _has_bits_[0] |= (1u << 15); }
  static const int kExtraParamOffsetZFieldNumber = 17;
  bool has_ExtraParamOffsetZ() const { return (_has_bits_[0] & (1u << 16)) != 0; }
  void clear_ExtraParamOffsetZ();
  ::int32_t ExtraParamOffsetZ() const { return ExtraParamOffsetZ_; }
  void set_ExtraParamOffsetZ(::int32_t v) { ExtraParamOffsetZ_ = v; _has_bits_[0] |= (1u << 16); }
  static const int kExtraParamRotateAngleFieldNumber = 18;
  bool has_ExtraParamRotateAngle() const { return (_has_bits_[0] & (1u << 17)) != 0; }
  void clear_ExtraParamRotateAngle();
  ::int32_t ExtraParamRotateAngle() const { return ExtraParamRotateAngle_; }
  void set_ExtraParamRotateAngle(::int32_t v) { ExtraParamRotateAngle_ = v; _has_bits_[0] |= (1u << 17); }
  static const int kExtraParamTwoPointCPDirFieldNumber = 19;
  bool has_ExtraParamTwoPointCPDir() const { return (_has_bits_[0] & (1u << 18)) != 0; }
  void clear_ExtraParamTwoPointCPDir();
  ::int32_t ExtraParamTwoPointCPDir() const { return ExtraParamTwoPointCPDir_; }
  void set_ExtraParamTwoPointCPDir(::int32_t v) { ExtraParamTwoPointCPDir_ = v; _has_bits_[0] |= (1u << 18); }
  static const int kCenterPosFieldNumber = 21;
  bool has_CenterPos() const { return (_has_bits_[0] & (1u << 20)) != 0; }
  void clear_CenterPos();
  const ::game::common::PB_Vector3& CenterPos() const;
  ::game::common::PB_Vector3* mutable_CenterPos();
  static const int kBeginPosFieldNumber = 22;
  bool has_BeginPos() const { return (_has_bits_[0] & (1u << 21)) != 0; }
  void clear_BeginPos();
  const ::game::common::PB_Vector3& BeginPos() const;
  ::game::common::PB_Vector3* mutable_BeginPos();
  static const int kEndPosFieldNumber = 23;
  bool has_EndPos() const { return (_has_bits_[0] & (1u << 22)) != 0; }
  void clear_EndPos();
  const ::game::common::PB_Vector3& EndPos() const;
  ::game::common::PB_Vector3* mutable_EndPos();
  static const int kSaveCmdFieldNumber = 24;
  bool has_SaveCmd() const { return (_has_bits_[0] & (1u << 23)) != 0; }
  void clear_SaveCmd();
  ::int32_t SaveCmd() const { return SaveCmd_; }
  void set_SaveCmd(::int32_t v) { SaveCmd_ = v; _has_bits_[0] |= (1u << 23); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t EditMode_;
  ::int32_t ShapeType_;
  ::int32_t HandleType_;
  ::int32_t ExtraParamLength_;
  ::int32_t ExtraParamWidth_;
  ::int32_t ExtraParamHeight_;
  ::int32_t ExtraParamRadius_;
  ::int32_t ExtraParamScale_;
  ::int32_t ExtraParamDir_;
  ::int32_t ExtraParamFillerId_;
  bool ExtraParamIsSolid_;
  bool ExtraParamIsContinue_;
  bool ExtraParamIsOnlyFillAtmosphere_;
  ::pb::u8 pad_3b_[1];
  ::int32_t ExtraParamReplaceId_;
  ::int32_t ExtraParamDistance_;
  ::int32_t ExtraParamOffsetX_;
  ::int32_t ExtraParamOffsetY_;
  ::int32_t ExtraParamOffsetZ_;
  ::int32_t ExtraParamRotateAngle_;
  ::int32_t ExtraParamTwoPointCPDir_;
  ::uint32_t CenterPos_;
  ::uint32_t BeginPos_;
  ::uint32_t EndPos_;
  ::int32_t SaveCmd_;
};

static_assert(sizeof(game::ch::PB_MapEditHandleCH) == 104, "PB_MapEditHandleCH sizeof");
static_assert(offsetof(game::ch::PB_MapEditHandleCH, EditMode_) == 16, "PB_MapEditHandleCH::EditMode offset");
static_assert(offsetof(game::ch::PB_MapEditHandleCH, ShapeType_) == 20, "PB_MapEditHandleCH::ShapeType offset");
static_assert(offsetof(game::ch::PB_MapEditHandleCH, HandleType_) == 24, "PB_MapEditHandleCH::HandleType offset");
static_assert(offsetof(game::ch::PB_MapEditHandleCH, ExtraParamLength_) == 28, "PB_MapEditHandleCH::ExtraParamLength offset");
static_assert(offsetof(game::ch::PB_MapEditHandleCH, ExtraParamWidth_) == 32, "PB_MapEditHandleCH::ExtraParamWidth offset");
static_assert(offsetof(game::ch::PB_MapEditHandleCH, ExtraParamHeight_) == 36, "PB_MapEditHandleCH::ExtraParamHeight offset");
static_assert(offsetof(game::ch::PB_MapEditHandleCH, ExtraParamRadius_) == 40, "PB_MapEditHandleCH::ExtraParamRadius offset");
static_assert(offsetof(game::ch::PB_MapEditHandleCH, ExtraParamScale_) == 44, "PB_MapEditHandleCH::ExtraParamScale offset");
static_assert(offsetof(game::ch::PB_MapEditHandleCH, ExtraParamDir_) == 48, "PB_MapEditHandleCH::ExtraParamDir offset");
static_assert(offsetof(game::ch::PB_MapEditHandleCH, ExtraParamFillerId_) == 52, "PB_MapEditHandleCH::ExtraParamFillerId offset");
static_assert(offsetof(game::ch::PB_MapEditHandleCH, ExtraParamIsSolid_) == 56, "PB_MapEditHandleCH::ExtraParamIsSolid offset");
static_assert(offsetof(game::ch::PB_MapEditHandleCH, ExtraParamIsContinue_) == 57, "PB_MapEditHandleCH::ExtraParamIsContinue offset");
static_assert(offsetof(game::ch::PB_MapEditHandleCH, ExtraParamIsOnlyFillAtmosphere_) == 58, "PB_MapEditHandleCH::ExtraParamIsOnlyFillAtmosphere offset");
static_assert(offsetof(game::ch::PB_MapEditHandleCH, ExtraParamReplaceId_) == 60, "PB_MapEditHandleCH::ExtraParamReplaceId offset");
static_assert(offsetof(game::ch::PB_MapEditHandleCH, ExtraParamDistance_) == 64, "PB_MapEditHandleCH::ExtraParamDistance offset");
static_assert(offsetof(game::ch::PB_MapEditHandleCH, ExtraParamOffsetX_) == 68, "PB_MapEditHandleCH::ExtraParamOffsetX offset");
static_assert(offsetof(game::ch::PB_MapEditHandleCH, ExtraParamOffsetY_) == 72, "PB_MapEditHandleCH::ExtraParamOffsetY offset");
static_assert(offsetof(game::ch::PB_MapEditHandleCH, ExtraParamOffsetZ_) == 76, "PB_MapEditHandleCH::ExtraParamOffsetZ offset");
static_assert(offsetof(game::ch::PB_MapEditHandleCH, ExtraParamRotateAngle_) == 80, "PB_MapEditHandleCH::ExtraParamRotateAngle offset");
static_assert(offsetof(game::ch::PB_MapEditHandleCH, ExtraParamTwoPointCPDir_) == 84, "PB_MapEditHandleCH::ExtraParamTwoPointCPDir offset");
static_assert(offsetof(game::ch::PB_MapEditHandleCH, CenterPos_) == 88, "PB_MapEditHandleCH::CenterPos offset");
static_assert(offsetof(game::ch::PB_MapEditHandleCH, BeginPos_) == 92, "PB_MapEditHandleCH::BeginPos offset");
static_assert(offsetof(game::ch::PB_MapEditHandleCH, EndPos_) == 96, "PB_MapEditHandleCH::EndPos offset");
static_assert(offsetof(game::ch::PB_MapEditHandleCH, SaveCmd_) == 100, "PB_MapEditHandleCH::SaveCmd offset");

// ---- game.ch.PB_MapEditRevokeCH ----
class PB_MapEditRevokeCH {
 public:
  PB_MapEditRevokeCH();
  PB_MapEditRevokeCH(const PB_MapEditRevokeCH& from);
  ~PB_MapEditRevokeCH();
  static const PB_MapEditRevokeCH& default_instance();
  PB_MapEditRevokeCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_MapEditRevokeCH& from);
  void CopyFrom(const PB_MapEditRevokeCH& from);
  void Swap(PB_MapEditRevokeCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kRevokeFieldNumber = 1;
  bool has_Revoke() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Revoke();
  bool Revoke() const { return Revoke_; }
  void set_Revoke(bool v) { Revoke_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  bool Revoke_;
  ::pb::u8 pad_tail_[3];
};

static_assert(sizeof(game::ch::PB_MapEditRevokeCH) == 20, "PB_MapEditRevokeCH sizeof");
static_assert(offsetof(game::ch::PB_MapEditRevokeCH, Revoke_) == 16, "PB_MapEditRevokeCH::Revoke offset");

// ---- game.ch.PB_MoveMobBackpackItemCH ----
class PB_MoveMobBackpackItemCH {
 public:
  PB_MoveMobBackpackItemCH();
  PB_MoveMobBackpackItemCH(const PB_MoveMobBackpackItemCH& from);
  ~PB_MoveMobBackpackItemCH();
  static const PB_MoveMobBackpackItemCH& default_instance();
  PB_MoveMobBackpackItemCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_MoveMobBackpackItemCH& from);
  void CopyFrom(const PB_MoveMobBackpackItemCH& from);
  void Swap(PB_MoveMobBackpackItemCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kgridIndexFieldNumber = 1;
  void clear_gridIndex();
  ::int32_t gridIndex() const { return gridIndex_; }
  void set_gridIndex(::int32_t v) { gridIndex_ = v;  }
  static const int kmoveTypeFieldNumber = 2;
  void clear_moveType();
  ::int32_t moveType() const { return moveType_; }
  void set_moveType(::int32_t v) { moveType_ = v;  }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t gridIndex_;
  ::int32_t moveType_;
};

static_assert(sizeof(game::ch::PB_MoveMobBackpackItemCH) == 24, "PB_MoveMobBackpackItemCH sizeof");
static_assert(offsetof(game::ch::PB_MoveMobBackpackItemCH, gridIndex_) == 16, "PB_MoveMobBackpackItemCH::gridIndex offset");
static_assert(offsetof(game::ch::PB_MoveMobBackpackItemCH, moveType_) == 20, "PB_MoveMobBackpackItemCH::moveType offset");

// ---- game.ch.PB_NeedContainerPasswordCH ----
class PB_NeedContainerPasswordCH {
 public:
  PB_NeedContainerPasswordCH();
  PB_NeedContainerPasswordCH(const PB_NeedContainerPasswordCH& from);
  ~PB_NeedContainerPasswordCH();
  static const PB_NeedContainerPasswordCH& default_instance();
  PB_NeedContainerPasswordCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_NeedContainerPasswordCH& from);
  void CopyFrom(const PB_NeedContainerPasswordCH& from);
  void Swap(PB_NeedContainerPasswordCH* other);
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
  static const int kPasswordFieldNumber = 2;
  bool has_Password() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Password();
  ::int32_t Password() const { return Password_; }
  void set_Password(::int32_t v) { Password_ = v; _has_bits_[0] |= (1u << 1); }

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
  ::int32_t Password_;
  ::pb::u8 pad_tail_[4];
};

static_assert(sizeof(game::ch::PB_NeedContainerPasswordCH) == 40, "PB_NeedContainerPasswordCH sizeof");
static_assert(offsetof(game::ch::PB_NeedContainerPasswordCH, Pos_) == 16, "PB_NeedContainerPasswordCH::Pos offset");
static_assert(offsetof(game::ch::PB_NeedContainerPasswordCH, VehicleObjID_) == 24, "PB_NeedContainerPasswordCH::VehicleObjID offset");
static_assert(offsetof(game::ch::PB_NeedContainerPasswordCH, Password_) == 32, "PB_NeedContainerPasswordCH::Password offset");

// ---- game.ch.PB_NpcTradeCH ----
class PB_NpcTradeCH {
 public:
  PB_NpcTradeCH();
  PB_NpcTradeCH(const PB_NpcTradeCH& from);
  ~PB_NpcTradeCH();
  static const PB_NpcTradeCH& default_instance();
  PB_NpcTradeCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_NpcTradeCH& from);
  void CopyFrom(const PB_NpcTradeCH& from);
  void Swap(PB_NpcTradeCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kOpTypeFieldNumber = 1;
  bool has_OpType() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_OpType();
  ::int32_t OpType() const { return OpType_; }
  void set_OpType(::int32_t v) { OpType_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kIndexFieldNumber = 2;
  bool has_Index() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Index();
  ::int32_t Index() const { return Index_; }
  void set_Index(::int32_t v) { Index_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kWatchADFieldNumber = 3;
  bool has_WatchAD() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_WatchAD();
  ::int32_t WatchAD() const { return WatchAD_; }
  void set_WatchAD(::int32_t v) { WatchAD_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kRewardNumFieldNumber = 4;
  bool has_RewardNum() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_RewardNum();
  ::int32_t RewardNum() const { return RewardNum_; }
  void set_RewardNum(::int32_t v) { RewardNum_ = v; _has_bits_[0] |= (1u << 3); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t OpType_;
  ::int32_t Index_;
  ::int32_t WatchAD_;
  ::int32_t RewardNum_;
};

static_assert(sizeof(game::ch::PB_NpcTradeCH) == 32, "PB_NpcTradeCH sizeof");
static_assert(offsetof(game::ch::PB_NpcTradeCH, OpType_) == 16, "PB_NpcTradeCH::OpType offset");
static_assert(offsetof(game::ch::PB_NpcTradeCH, Index_) == 20, "PB_NpcTradeCH::Index offset");
static_assert(offsetof(game::ch::PB_NpcTradeCH, WatchAD_) == 24, "PB_NpcTradeCH::WatchAD offset");
static_assert(offsetof(game::ch::PB_NpcTradeCH, RewardNum_) == 28, "PB_NpcTradeCH::RewardNum offset");

// ---- game.ch.PB_PackGiftNotifyItemChgCH ----
class PB_PackGiftNotifyItemChgCH {
 public:
  PB_PackGiftNotifyItemChgCH();
  PB_PackGiftNotifyItemChgCH(const PB_PackGiftNotifyItemChgCH& from);
  ~PB_PackGiftNotifyItemChgCH();
  static const PB_PackGiftNotifyItemChgCH& default_instance();
  PB_PackGiftNotifyItemChgCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PackGiftNotifyItemChgCH& from);
  void CopyFrom(const PB_PackGiftNotifyItemChgCH& from);
  void Swap(PB_PackGiftNotifyItemChgCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kShortCutIdxFieldNumber = 1;
  bool has_ShortCutIdx() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ShortCutIdx();
  ::int32_t ShortCutIdx() const { return ShortCutIdx_; }
  void set_ShortCutIdx(::int32_t v) { ShortCutIdx_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kCostItemInfoFieldNumber = 2;
  bool has_CostItemInfo() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_CostItemInfo();
  ::int32_t CostItemInfo() const { return CostItemInfo_; }
  void set_CostItemInfo(::int32_t v) { CostItemInfo_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kaddlistFieldNumber = 3;
  int addlist_size() const { return addlist_.cur; }
  ::int32_t addlist(int i) const;
  void set_addlist(int i, ::int32_t v);
  void add_addlist(::int32_t v);
  void clear_addlist();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t ShortCutIdx_;
  ::int32_t CostItemInfo_;
  ::pb::RepeatedField addlist_;
};

static_assert(sizeof(game::ch::PB_PackGiftNotifyItemChgCH) == 36, "PB_PackGiftNotifyItemChgCH sizeof");
static_assert(offsetof(game::ch::PB_PackGiftNotifyItemChgCH, ShortCutIdx_) == 16, "PB_PackGiftNotifyItemChgCH::ShortCutIdx offset");
static_assert(offsetof(game::ch::PB_PackGiftNotifyItemChgCH, CostItemInfo_) == 20, "PB_PackGiftNotifyItemChgCH::CostItemInfo offset");
static_assert(offsetof(game::ch::PB_PackGiftNotifyItemChgCH, addlist_) == 24, "PB_PackGiftNotifyItemChgCH::addlist offset");

// ---- game.ch.PB_PlayActCH ----
class PB_PlayActCH {
 public:
  PB_PlayActCH();
  PB_PlayActCH(const PB_PlayActCH& from);
  ~PB_PlayActCH();
  static const PB_PlayActCH& default_instance();
  PB_PlayActCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PlayActCH& from);
  void CopyFrom(const PB_PlayActCH& from);
  void Swap(PB_PlayActCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kActIDFieldNumber = 1;
  bool has_ActID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ActID();
  ::int32_t ActID() const { return ActID_; }
  void set_ActID(::int32_t v) { ActID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kActIDTriggerFieldNumber = 2;
  bool has_ActIDTrigger() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_ActIDTrigger();
  ::int32_t ActIDTrigger() const { return ActIDTrigger_; }
  void set_ActIDTrigger(::int32_t v) { ActIDTrigger_ = v; _has_bits_[0] |= (1u << 1); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t ActID_;
  ::int32_t ActIDTrigger_;
};

static_assert(sizeof(game::ch::PB_PlayActCH) == 24, "PB_PlayActCH sizeof");
static_assert(offsetof(game::ch::PB_PlayActCH, ActID_) == 16, "PB_PlayActCH::ActID offset");
static_assert(offsetof(game::ch::PB_PlayActCH, ActIDTrigger_) == 20, "PB_PlayActCH::ActIDTrigger offset");

// ---- game.ch.PB_PlayerArchEntityCH ----
class PB_PlayerArchEntityCH {
 public:
  PB_PlayerArchEntityCH();
  PB_PlayerArchEntityCH(const PB_PlayerArchEntityCH& from);
  ~PB_PlayerArchEntityCH();
  static const PB_PlayerArchEntityCH& default_instance();
  PB_PlayerArchEntityCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PlayerArchEntityCH& from);
  void CopyFrom(const PB_PlayerArchEntityCH& from);
  void Swap(PB_PlayerArchEntityCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kBaseAttrFieldNumber = 1;
  bool has_BaseAttr() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_BaseAttr();
  const ::game::ch::PB_PlayerBaseAttrCH& BaseAttr() const;
  ::game::ch::PB_PlayerBaseAttrCH* mutable_BaseAttr();
  static const int kRoleBuffsFieldNumber = 2;
  int RoleBuffs_size() const { return RoleBuffs_.cur; }
  const ::game::common::PB_ActorBuff& RoleBuffs(int i) const;
  ::game::common::PB_ActorBuff* mutable_RoleBuffs(int i);
  ::game::common::PB_ActorBuff* add_RoleBuffs();
  void clear_RoleBuffs();
  static const int kRoleEquipsFieldNumber = 3;
  int RoleEquips_size() const { return RoleEquips_.cur; }
  const ::game::common::PB_ItemData& RoleEquips(int i) const;
  ::game::common::PB_ItemData* mutable_RoleEquips(int i);
  ::game::common::PB_ItemData* add_RoleEquips();
  void clear_RoleEquips();
  static const int kRoleBackpackFieldNumber = 4;
  int RoleBackpack_size() const { return RoleBackpack_.cur; }
  const ::game::common::PB_ItemData& RoleBackpack(int i) const;
  ::game::common::PB_ItemData* mutable_RoleBackpack(int i);
  ::game::common::PB_ItemData* add_RoleBackpack();
  void clear_RoleBackpack();
  static const int kRoleShortcutFieldNumber = 5;
  int RoleShortcut_size() const { return RoleShortcut_.cur; }
  const ::game::common::PB_ItemData& RoleShortcut(int i) const;
  ::game::common::PB_ItemData* mutable_RoleShortcut(int i);
  ::game::common::PB_ItemData* add_RoleShortcut();
  void clear_RoleShortcut();
  static const int kCloudVarsFieldNumber = 6;
  bool has_CloudVars() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_CloudVars();
  const ::std::string& CloudVars() const;
  void set_CloudVars(const ::std::string& v);
  void set_CloudVars(const char* v);
  ::std::string* mutable_CloudVars();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t BaseAttr_;
  ::pb::RepeatedPtrField RoleBuffs_;
  ::pb::RepeatedPtrField RoleEquips_;
  ::pb::RepeatedPtrField RoleBackpack_;
  ::pb::RepeatedPtrField RoleShortcut_;
  ::uint32_t CloudVars_;
};

static_assert(sizeof(game::ch::PB_PlayerArchEntityCH) == 88, "PB_PlayerArchEntityCH sizeof");
static_assert(offsetof(game::ch::PB_PlayerArchEntityCH, BaseAttr_) == 16, "PB_PlayerArchEntityCH::BaseAttr offset");
static_assert(offsetof(game::ch::PB_PlayerArchEntityCH, RoleBuffs_) == 20, "PB_PlayerArchEntityCH::RoleBuffs offset");
static_assert(offsetof(game::ch::PB_PlayerArchEntityCH, RoleEquips_) == 36, "PB_PlayerArchEntityCH::RoleEquips offset");
static_assert(offsetof(game::ch::PB_PlayerArchEntityCH, RoleBackpack_) == 52, "PB_PlayerArchEntityCH::RoleBackpack offset");
static_assert(offsetof(game::ch::PB_PlayerArchEntityCH, RoleShortcut_) == 68, "PB_PlayerArchEntityCH::RoleShortcut offset");
static_assert(offsetof(game::ch::PB_PlayerArchEntityCH, CloudVars_) == 84, "PB_PlayerArchEntityCH::CloudVars offset");

// ---- game.ch.PB_PlayerBaseAttrCH ----
class PB_PlayerBaseAttrCH {
 public:
  PB_PlayerBaseAttrCH();
  PB_PlayerBaseAttrCH(const PB_PlayerBaseAttrCH& from);
  ~PB_PlayerBaseAttrCH();
  static const PB_PlayerBaseAttrCH& default_instance();
  PB_PlayerBaseAttrCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PlayerBaseAttrCH& from);
  void CopyFrom(const PB_PlayerBaseAttrCH& from);
  void Swap(PB_PlayerBaseAttrCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kCurHPFieldNumber = 1;
  bool has_CurHP() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_CurHP();
  float CurHP() const { return CurHP_; }
  void set_CurHP(float v) { CurHP_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kMaxHPFieldNumber = 2;
  bool has_MaxHP() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_MaxHP();
  float MaxHP() const { return MaxHP_; }
  void set_MaxHP(float v) { MaxHP_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kCurFoodLvFieldNumber = 3;
  bool has_CurFoodLv() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_CurFoodLv();
  float CurFoodLv() const { return CurFoodLv_; }
  void set_CurFoodLv(float v) { CurFoodLv_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kMaxFoodLvFieldNumber = 4;
  bool has_MaxFoodLv() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_MaxFoodLv();
  float MaxFoodLv() const { return MaxFoodLv_; }
  void set_MaxFoodLv(float v) { MaxFoodLv_ = v; _has_bits_[0] |= (1u << 3); }
  static const int kBaseSpeedFieldNumber = 5;
  bool has_BaseSpeed() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_BaseSpeed();
  float BaseSpeed() const { return BaseSpeed_; }
  void set_BaseSpeed(float v) { BaseSpeed_ = v; _has_bits_[0] |= (1u << 4); }
  static const int kAttackPunchFieldNumber = 6;
  bool has_AttackPunch() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_AttackPunch();
  float AttackPunch() const { return AttackPunch_; }
  void set_AttackPunch(float v) { AttackPunch_ = v; _has_bits_[0] |= (1u << 5); }
  static const int kAttackRangeFieldNumber = 7;
  bool has_AttackRange() const { return (_has_bits_[0] & (1u << 6)) != 0; }
  void clear_AttackRange();
  float AttackRange() const { return AttackRange_; }
  void set_AttackRange(float v) { AttackRange_ = v; _has_bits_[0] |= (1u << 6); }
  static const int kDefensePunchFieldNumber = 8;
  bool has_DefensePunch() const { return (_has_bits_[0] & (1u << 7)) != 0; }
  void clear_DefensePunch();
  float DefensePunch() const { return DefensePunch_; }
  void set_DefensePunch(float v) { DefensePunch_ = v; _has_bits_[0] |= (1u << 7); }
  static const int kDefenseRangeFieldNumber = 9;
  bool has_DefenseRange() const { return (_has_bits_[0] & (1u << 8)) != 0; }
  void clear_DefenseRange();
  float DefenseRange() const { return DefenseRange_; }
  void set_DefenseRange(float v) { DefenseRange_ = v; _has_bits_[0] |= (1u << 8); }
  static const int kCurExpFieldNumber = 10;
  bool has_CurExp() const { return (_has_bits_[0] & (1u << 9)) != 0; }
  void clear_CurExp();
  ::int32_t CurExp() const { return CurExp_; }
  void set_CurExp(::int32_t v) { CurExp_ = v; _has_bits_[0] |= (1u << 9); }
  static const int kCurSexpFieldNumber = 11;
  bool has_CurSexp() const { return (_has_bits_[0] & (1u << 10)) != 0; }
  void clear_CurSexp();
  ::int32_t CurSexp() const { return CurSexp_; }
  void set_CurSexp(::int32_t v) { CurSexp_ = v; _has_bits_[0] |= (1u << 10); }
  static const int kCurLevelFieldNumber = 12;
  bool has_CurLevel() const { return (_has_bits_[0] & (1u << 11)) != 0; }
  void clear_CurLevel();
  ::int32_t CurLevel() const { return CurLevel_; }
  void set_CurLevel(::int32_t v) { CurLevel_ = v; _has_bits_[0] |= (1u << 11); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  float CurHP_;
  float MaxHP_;
  float CurFoodLv_;
  float MaxFoodLv_;
  float BaseSpeed_;
  float AttackPunch_;
  float AttackRange_;
  float DefensePunch_;
  float DefenseRange_;
  ::int32_t CurExp_;
  ::int32_t CurSexp_;
  ::int32_t CurLevel_;
};

static_assert(sizeof(game::ch::PB_PlayerBaseAttrCH) == 64, "PB_PlayerBaseAttrCH sizeof");
static_assert(offsetof(game::ch::PB_PlayerBaseAttrCH, CurHP_) == 16, "PB_PlayerBaseAttrCH::CurHP offset");
static_assert(offsetof(game::ch::PB_PlayerBaseAttrCH, MaxHP_) == 20, "PB_PlayerBaseAttrCH::MaxHP offset");
static_assert(offsetof(game::ch::PB_PlayerBaseAttrCH, CurFoodLv_) == 24, "PB_PlayerBaseAttrCH::CurFoodLv offset");
static_assert(offsetof(game::ch::PB_PlayerBaseAttrCH, MaxFoodLv_) == 28, "PB_PlayerBaseAttrCH::MaxFoodLv offset");
static_assert(offsetof(game::ch::PB_PlayerBaseAttrCH, BaseSpeed_) == 32, "PB_PlayerBaseAttrCH::BaseSpeed offset");
static_assert(offsetof(game::ch::PB_PlayerBaseAttrCH, AttackPunch_) == 36, "PB_PlayerBaseAttrCH::AttackPunch offset");
static_assert(offsetof(game::ch::PB_PlayerBaseAttrCH, AttackRange_) == 40, "PB_PlayerBaseAttrCH::AttackRange offset");
static_assert(offsetof(game::ch::PB_PlayerBaseAttrCH, DefensePunch_) == 44, "PB_PlayerBaseAttrCH::DefensePunch offset");
static_assert(offsetof(game::ch::PB_PlayerBaseAttrCH, DefenseRange_) == 48, "PB_PlayerBaseAttrCH::DefenseRange offset");
static_assert(offsetof(game::ch::PB_PlayerBaseAttrCH, CurExp_) == 52, "PB_PlayerBaseAttrCH::CurExp offset");
static_assert(offsetof(game::ch::PB_PlayerBaseAttrCH, CurSexp_) == 56, "PB_PlayerBaseAttrCH::CurSexp offset");
static_assert(offsetof(game::ch::PB_PlayerBaseAttrCH, CurLevel_) == 60, "PB_PlayerBaseAttrCH::CurLevel offset");

// ---- game.ch.PB_PlayerCarryActorCH ----
class PB_PlayerCarryActorCH {
 public:
  PB_PlayerCarryActorCH();
  PB_PlayerCarryActorCH(const PB_PlayerCarryActorCH& from);
  ~PB_PlayerCarryActorCH();
  static const PB_PlayerCarryActorCH& default_instance();
  PB_PlayerCarryActorCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PlayerCarryActorCH& from);
  void CopyFrom(const PB_PlayerCarryActorCH& from);
  void Swap(PB_PlayerCarryActorCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kActorIDFieldNumber = 1;
  bool has_ActorID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ActorID();
  ::uint64_t ActorID() const { return ActorID_; }
  void set_ActorID(::uint64_t v) { ActorID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kPosFieldNumber = 2;
  bool has_Pos() const { return (_has_bits_[0] & (1u << 1)) != 0; }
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
  ::uint64_t ActorID_;
  ::uint32_t Pos_;
  ::pb::u8 pad_tail_[4];
};

static_assert(sizeof(game::ch::PB_PlayerCarryActorCH) == 32, "PB_PlayerCarryActorCH sizeof");
static_assert(offsetof(game::ch::PB_PlayerCarryActorCH, ActorID_) == 16, "PB_PlayerCarryActorCH::ActorID offset");
static_assert(offsetof(game::ch::PB_PlayerCarryActorCH, Pos_) == 24, "PB_PlayerCarryActorCH::Pos offset");

// ---- game.ch.PB_PlayerClickCH ----
class PB_PlayerClickCH {
 public:
  PB_PlayerClickCH();
  PB_PlayerClickCH(const PB_PlayerClickCH& from);
  ~PB_PlayerClickCH();
  static const PB_PlayerClickCH& default_instance();
  PB_PlayerClickCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PlayerClickCH& from);
  void CopyFrom(const PB_PlayerClickCH& from);
  void Swap(PB_PlayerClickCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kObjIDFieldNumber = 1;
  bool has_ObjID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ObjID();
  ::uint64_t ObjID() const { return ObjID_; }
  void set_ObjID(::uint64_t v) { ObjID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kActorIDFieldNumber = 2;
  bool has_ActorID() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_ActorID();
  ::int32_t ActorID() const { return ActorID_; }
  void set_ActorID(::int32_t v) { ActorID_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kBlockIDFieldNumber = 3;
  bool has_BlockID() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_BlockID();
  ::int32_t BlockID() const { return BlockID_; }
  void set_BlockID(::int32_t v) { BlockID_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kBlockPosFieldNumber = 4;
  bool has_BlockPos() const { return (_has_bits_[0] & (1u << 3)) != 0; }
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
  ::uint64_t ObjID_;
  ::int32_t ActorID_;
  ::int32_t BlockID_;
  ::uint32_t BlockPos_;
  ::pb::u8 pad_tail_[4];
};

static_assert(sizeof(game::ch::PB_PlayerClickCH) == 40, "PB_PlayerClickCH sizeof");
static_assert(offsetof(game::ch::PB_PlayerClickCH, ObjID_) == 16, "PB_PlayerClickCH::ObjID offset");
static_assert(offsetof(game::ch::PB_PlayerClickCH, ActorID_) == 24, "PB_PlayerClickCH::ActorID offset");
static_assert(offsetof(game::ch::PB_PlayerClickCH, BlockID_) == 28, "PB_PlayerClickCH::BlockID offset");
static_assert(offsetof(game::ch::PB_PlayerClickCH, BlockPos_) == 32, "PB_PlayerClickCH::BlockPos offset");

// ---- game.ch.PB_PlayerDeformationSkinCH ----
class PB_PlayerDeformationSkinCH {
 public:
  PB_PlayerDeformationSkinCH();
  PB_PlayerDeformationSkinCH(const PB_PlayerDeformationSkinCH& from);
  ~PB_PlayerDeformationSkinCH();
  static const PB_PlayerDeformationSkinCH& default_instance();
  PB_PlayerDeformationSkinCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PlayerDeformationSkinCH& from);
  void CopyFrom(const PB_PlayerDeformationSkinCH& from);
  void Swap(PB_PlayerDeformationSkinCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kActorIDFieldNumber = 1;
  bool has_ActorID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ActorID();
  ::uint64_t ActorID() const { return ActorID_; }
  void set_ActorID(::uint64_t v) { ActorID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kIsShapeShiftFieldNumber = 2;
  bool has_IsShapeShift() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_IsShapeShift();
  bool IsShapeShift() const { return IsShapeShift_; }
  void set_IsShapeShift(bool v) { IsShapeShift_ = v; _has_bits_[0] |= (1u << 1); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ActorID_;
  bool IsShapeShift_;
  ::pb::u8 pad_tail_[7];
};

static_assert(sizeof(game::ch::PB_PlayerDeformationSkinCH) == 32, "PB_PlayerDeformationSkinCH sizeof");
static_assert(offsetof(game::ch::PB_PlayerDeformationSkinCH, ActorID_) == 16, "PB_PlayerDeformationSkinCH::ActorID offset");
static_assert(offsetof(game::ch::PB_PlayerDeformationSkinCH, IsShapeShift_) == 24, "PB_PlayerDeformationSkinCH::IsShapeShift offset");

// ---- game.ch.PB_PlayerGotoPosCH ----
class PB_PlayerGotoPosCH {
 public:
  PB_PlayerGotoPosCH();
  PB_PlayerGotoPosCH(const PB_PlayerGotoPosCH& from);
  ~PB_PlayerGotoPosCH();
  static const PB_PlayerGotoPosCH& default_instance();
  PB_PlayerGotoPosCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PlayerGotoPosCH& from);
  void CopyFrom(const PB_PlayerGotoPosCH& from);
  void Swap(PB_PlayerGotoPosCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kObjIdFieldNumber = 1;
  bool has_ObjId() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ObjId();
  ::uint64_t ObjId() const { return ObjId_; }
  void set_ObjId(::uint64_t v) { ObjId_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kPosFieldNumber = 2;
  bool has_Pos() const { return (_has_bits_[0] & (1u << 1)) != 0; }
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
  ::uint64_t ObjId_;
  ::uint32_t Pos_;
  ::pb::u8 pad_tail_[4];
};

static_assert(sizeof(game::ch::PB_PlayerGotoPosCH) == 32, "PB_PlayerGotoPosCH sizeof");
static_assert(offsetof(game::ch::PB_PlayerGotoPosCH, ObjId_) == 16, "PB_PlayerGotoPosCH::ObjId offset");
static_assert(offsetof(game::ch::PB_PlayerGotoPosCH, Pos_) == 24, "PB_PlayerGotoPosCH::Pos offset");

// ---- game.ch.PB_PlayerMotionStateChangeCH ----
class PB_PlayerMotionStateChangeCH {
 public:
  PB_PlayerMotionStateChangeCH();
  PB_PlayerMotionStateChangeCH(const PB_PlayerMotionStateChangeCH& from);
  ~PB_PlayerMotionStateChangeCH();
  static const PB_PlayerMotionStateChangeCH& default_instance();
  PB_PlayerMotionStateChangeCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PlayerMotionStateChangeCH& from);
  void CopyFrom(const PB_PlayerMotionStateChangeCH& from);
  void Swap(PB_PlayerMotionStateChangeCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kStateTypeFieldNumber = 1;
  bool has_StateType() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_StateType();
  ::int32_t StateType() const { return StateType_; }
  void set_StateType(::int32_t v) { StateType_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kStateSwitchFieldNumber = 2;
  bool has_StateSwitch() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_StateSwitch();
  bool StateSwitch() const { return StateSwitch_; }
  void set_StateSwitch(bool v) { StateSwitch_ = v; _has_bits_[0] |= (1u << 1); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t StateType_;
  bool StateSwitch_;
  ::pb::u8 pad_tail_[3];
};

static_assert(sizeof(game::ch::PB_PlayerMotionStateChangeCH) == 24, "PB_PlayerMotionStateChangeCH sizeof");
static_assert(offsetof(game::ch::PB_PlayerMotionStateChangeCH, StateType_) == 16, "PB_PlayerMotionStateChangeCH::StateType offset");
static_assert(offsetof(game::ch::PB_PlayerMotionStateChangeCH, StateSwitch_) == 20, "PB_PlayerMotionStateChangeCH::StateSwitch offset");

// ---- game.ch.PB_PlayerMountActorCH ----
class PB_PlayerMountActorCH {
 public:
  PB_PlayerMountActorCH();
  PB_PlayerMountActorCH(const PB_PlayerMountActorCH& from);
  ~PB_PlayerMountActorCH();
  static const PB_PlayerMountActorCH& default_instance();
  PB_PlayerMountActorCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PlayerMountActorCH& from);
  void CopyFrom(const PB_PlayerMountActorCH& from);
  void Swap(PB_PlayerMountActorCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kActorIDFieldNumber = 1;
  bool has_ActorID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ActorID();
  ::uint64_t ActorID() const { return ActorID_; }
  void set_ActorID(::uint64_t v) { ActorID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kIsShapeShiftFieldNumber = 2;
  bool has_IsShapeShift() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_IsShapeShift();
  bool IsShapeShift() const { return IsShapeShift_; }
  void set_IsShapeShift(bool v) { IsShapeShift_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kInteractBlockIdFieldNumber = 3;
  bool has_InteractBlockId() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_InteractBlockId();
  ::int32_t InteractBlockId() const { return InteractBlockId_; }
  void set_InteractBlockId(::int32_t v) { InteractBlockId_ = v; _has_bits_[0] |= (1u << 2); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ActorID_;
  bool IsShapeShift_;
  ::pb::u8 pad_19_[3];
  ::int32_t InteractBlockId_;
};

static_assert(sizeof(game::ch::PB_PlayerMountActorCH) == 32, "PB_PlayerMountActorCH sizeof");
static_assert(offsetof(game::ch::PB_PlayerMountActorCH, ActorID_) == 16, "PB_PlayerMountActorCH::ActorID offset");
static_assert(offsetof(game::ch::PB_PlayerMountActorCH, IsShapeShift_) == 24, "PB_PlayerMountActorCH::IsShapeShift offset");
static_assert(offsetof(game::ch::PB_PlayerMountActorCH, InteractBlockId_) == 28, "PB_PlayerMountActorCH::InteractBlockId offset");

// ---- game.ch.PB_PlayerMoveInputCH ----
class PB_PlayerMoveInputCH {
 public:
  PB_PlayerMoveInputCH();
  PB_PlayerMoveInputCH(const PB_PlayerMoveInputCH& from);
  ~PB_PlayerMoveInputCH();
  static const PB_PlayerMoveInputCH& default_instance();
  PB_PlayerMoveInputCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PlayerMoveInputCH& from);
  void CopyFrom(const PB_PlayerMoveInputCH& from);
  void Swap(PB_PlayerMoveInputCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kMoveForwardFieldNumber = 1;
  bool has_MoveForward() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_MoveForward();
  float MoveForward() const { return MoveForward_; }
  void set_MoveForward(float v) { MoveForward_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kMoveStrafingFieldNumber = 2;
  bool has_MoveStrafing() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_MoveStrafing();
  float MoveStrafing() const { return MoveStrafing_; }
  void set_MoveStrafing(float v) { MoveStrafing_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kJumpingFieldNumber = 3;
  bool has_Jumping() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_Jumping();
  ::int32_t Jumping() const { return Jumping_; }
  void set_Jumping(::int32_t v) { Jumping_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kSneakingFieldNumber = 4;
  bool has_Sneaking() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_Sneaking();
  ::int32_t Sneaking() const { return Sneaking_; }
  void set_Sneaking(::int32_t v) { Sneaking_ = v; _has_bits_[0] |= (1u << 3); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  float MoveForward_;
  float MoveStrafing_;
  ::int32_t Jumping_;
  ::int32_t Sneaking_;
};

static_assert(sizeof(game::ch::PB_PlayerMoveInputCH) == 32, "PB_PlayerMoveInputCH sizeof");
static_assert(offsetof(game::ch::PB_PlayerMoveInputCH, MoveForward_) == 16, "PB_PlayerMoveInputCH::MoveForward offset");
static_assert(offsetof(game::ch::PB_PlayerMoveInputCH, MoveStrafing_) == 20, "PB_PlayerMoveInputCH::MoveStrafing offset");
static_assert(offsetof(game::ch::PB_PlayerMoveInputCH, Jumping_) == 24, "PB_PlayerMoveInputCH::Jumping offset");
static_assert(offsetof(game::ch::PB_PlayerMoveInputCH, Sneaking_) == 28, "PB_PlayerMoveInputCH::Sneaking offset");

// ---- game.ch.PB_PlayerNavFinishedCH ----
class PB_PlayerNavFinishedCH {
 public:
  PB_PlayerNavFinishedCH();
  PB_PlayerNavFinishedCH(const PB_PlayerNavFinishedCH& from);
  ~PB_PlayerNavFinishedCH();
  static const PB_PlayerNavFinishedCH& default_instance();
  PB_PlayerNavFinishedCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PlayerNavFinishedCH& from);
  void CopyFrom(const PB_PlayerNavFinishedCH& from);
  void Swap(PB_PlayerNavFinishedCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kobjidFieldNumber = 1;
  bool has_objid() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_objid();
  ::int32_t objid() const { return objid_; }
  void set_objid(::int32_t v) { objid_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t objid_;
};

static_assert(sizeof(game::ch::PB_PlayerNavFinishedCH) == 20, "PB_PlayerNavFinishedCH sizeof");
static_assert(offsetof(game::ch::PB_PlayerNavFinishedCH, objid_) == 16, "PB_PlayerNavFinishedCH::objid offset");

// ---- game.ch.PB_PlayerResetDeformationCH ----
class PB_PlayerResetDeformationCH {
 public:
  PB_PlayerResetDeformationCH();
  PB_PlayerResetDeformationCH(const PB_PlayerResetDeformationCH& from);
  ~PB_PlayerResetDeformationCH();
  static const PB_PlayerResetDeformationCH& default_instance();
  PB_PlayerResetDeformationCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PlayerResetDeformationCH& from);
  void CopyFrom(const PB_PlayerResetDeformationCH& from);
  void Swap(PB_PlayerResetDeformationCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kActorIDFieldNumber = 1;
  bool has_ActorID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ActorID();
  ::uint64_t ActorID() const { return ActorID_; }
  void set_ActorID(::uint64_t v) { ActorID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kIsShapeShiftFieldNumber = 2;
  bool has_IsShapeShift() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_IsShapeShift();
  bool IsShapeShift() const { return IsShapeShift_; }
  void set_IsShapeShift(bool v) { IsShapeShift_ = v; _has_bits_[0] |= (1u << 1); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ActorID_;
  bool IsShapeShift_;
  ::pb::u8 pad_tail_[7];
};

static_assert(sizeof(game::ch::PB_PlayerResetDeformationCH) == 32, "PB_PlayerResetDeformationCH sizeof");
static_assert(offsetof(game::ch::PB_PlayerResetDeformationCH, ActorID_) == 16, "PB_PlayerResetDeformationCH::ActorID offset");
static_assert(offsetof(game::ch::PB_PlayerResetDeformationCH, IsShapeShift_) == 24, "PB_PlayerResetDeformationCH::IsShapeShift offset");

// ---- game.ch.PB_PlayerResetVehicleCH ----
class PB_PlayerResetVehicleCH {
 public:
  PB_PlayerResetVehicleCH();
  PB_PlayerResetVehicleCH(const PB_PlayerResetVehicleCH& from);
  ~PB_PlayerResetVehicleCH();
  static const PB_PlayerResetVehicleCH& default_instance();
  PB_PlayerResetVehicleCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PlayerResetVehicleCH& from);
  void CopyFrom(const PB_PlayerResetVehicleCH& from);
  void Swap(PB_PlayerResetVehicleCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kActorIDFieldNumber = 1;
  bool has_ActorID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ActorID();
  ::uint64_t ActorID() const { return ActorID_; }
  void set_ActorID(::uint64_t v) { ActorID_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ActorID_;
};

static_assert(sizeof(game::ch::PB_PlayerResetVehicleCH) == 24, "PB_PlayerResetVehicleCH sizeof");
static_assert(offsetof(game::ch::PB_PlayerResetVehicleCH, ActorID_) == 16, "PB_PlayerResetVehicleCH::ActorID offset");

// ---- game.ch.PB_PlayerRestoreTransformSkinCH ----
class PB_PlayerRestoreTransformSkinCH {
 public:
  PB_PlayerRestoreTransformSkinCH();
  PB_PlayerRestoreTransformSkinCH(const PB_PlayerRestoreTransformSkinCH& from);
  ~PB_PlayerRestoreTransformSkinCH();
  static const PB_PlayerRestoreTransformSkinCH& default_instance();
  PB_PlayerRestoreTransformSkinCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PlayerRestoreTransformSkinCH& from);
  void CopyFrom(const PB_PlayerRestoreTransformSkinCH& from);
  void Swap(PB_PlayerRestoreTransformSkinCH* other);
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

static_assert(sizeof(game::ch::PB_PlayerRestoreTransformSkinCH) == 16, "PB_PlayerRestoreTransformSkinCH sizeof");

// ---- game.ch.PB_PlayerSelectShortcutCH ----
class PB_PlayerSelectShortcutCH {
 public:
  PB_PlayerSelectShortcutCH();
  PB_PlayerSelectShortcutCH(const PB_PlayerSelectShortcutCH& from);
  ~PB_PlayerSelectShortcutCH();
  static const PB_PlayerSelectShortcutCH& default_instance();
  PB_PlayerSelectShortcutCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PlayerSelectShortcutCH& from);
  void CopyFrom(const PB_PlayerSelectShortcutCH& from);
  void Swap(PB_PlayerSelectShortcutCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kobjidFieldNumber = 1;
  bool has_objid() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_objid();
  ::uint64_t objid() const { return objid_; }
  void set_objid(::uint64_t v) { objid_ = v; _has_bits_[0] |= (1u << 0); }
  static const int ktoolIDFieldNumber = 2;
  bool has_toolID() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_toolID();
  ::int32_t toolID() const { return toolID_; }
  void set_toolID(::int32_t v) { toolID_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kitemNumFieldNumber = 3;
  bool has_itemNum() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_itemNum();
  ::int32_t itemNum() const { return itemNum_; }
  void set_itemNum(::int32_t v) { itemNum_ = v; _has_bits_[0] |= (1u << 2); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t objid_;
  ::int32_t toolID_;
  ::int32_t itemNum_;
};

static_assert(sizeof(game::ch::PB_PlayerSelectShortcutCH) == 32, "PB_PlayerSelectShortcutCH sizeof");
static_assert(offsetof(game::ch::PB_PlayerSelectShortcutCH, objid_) == 16, "PB_PlayerSelectShortcutCH::objid offset");
static_assert(offsetof(game::ch::PB_PlayerSelectShortcutCH, toolID_) == 24, "PB_PlayerSelectShortcutCH::toolID offset");
static_assert(offsetof(game::ch::PB_PlayerSelectShortcutCH, itemNum_) == 28, "PB_PlayerSelectShortcutCH::itemNum offset");

// ---- game.ch.PB_PlayerSleepCH ----
class PB_PlayerSleepCH {
 public:
  PB_PlayerSleepCH();
  PB_PlayerSleepCH(const PB_PlayerSleepCH& from);
  ~PB_PlayerSleepCH();
  static const PB_PlayerSleepCH& default_instance();
  PB_PlayerSleepCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PlayerSleepCH& from);
  void CopyFrom(const PB_PlayerSleepCH& from);
  void Swap(PB_PlayerSleepCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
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
  ::int32_t Flags_;
};

static_assert(sizeof(game::ch::PB_PlayerSleepCH) == 20, "PB_PlayerSleepCH sizeof");
static_assert(offsetof(game::ch::PB_PlayerSleepCH, Flags_) == 16, "PB_PlayerSleepCH::Flags offset");

// ---- game.ch.PB_PlayerVehicleMoveInputCH ----
class PB_PlayerVehicleMoveInputCH {
 public:
  PB_PlayerVehicleMoveInputCH();
  PB_PlayerVehicleMoveInputCH(const PB_PlayerVehicleMoveInputCH& from);
  ~PB_PlayerVehicleMoveInputCH();
  static const PB_PlayerVehicleMoveInputCH& default_instance();
  PB_PlayerVehicleMoveInputCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PlayerVehicleMoveInputCH& from);
  void CopyFrom(const PB_PlayerVehicleMoveInputCH& from);
  void Swap(PB_PlayerVehicleMoveInputCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kAccelFieldNumber = 1;
  bool has_Accel() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Accel();
  float Accel() const { return Accel_; }
  void set_Accel(float v) { Accel_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kBrakeFieldNumber = 2;
  bool has_Brake() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Brake();
  float Brake() const { return Brake_; }
  void set_Brake(float v) { Brake_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kLeftFieldNumber = 3;
  bool has_Left() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_Left();
  float Left() const { return Left_; }
  void set_Left(float v) { Left_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kRightFieldNumber = 4;
  bool has_Right() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_Right();
  float Right() const { return Right_; }
  void set_Right(float v) { Right_ = v; _has_bits_[0] |= (1u << 3); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  float Accel_;
  float Brake_;
  float Left_;
  float Right_;
};

static_assert(sizeof(game::ch::PB_PlayerVehicleMoveInputCH) == 32, "PB_PlayerVehicleMoveInputCH sizeof");
static_assert(offsetof(game::ch::PB_PlayerVehicleMoveInputCH, Accel_) == 16, "PB_PlayerVehicleMoveInputCH::Accel offset");
static_assert(offsetof(game::ch::PB_PlayerVehicleMoveInputCH, Brake_) == 20, "PB_PlayerVehicleMoveInputCH::Brake offset");
static_assert(offsetof(game::ch::PB_PlayerVehicleMoveInputCH, Left_) == 24, "PB_PlayerVehicleMoveInputCH::Left offset");
static_assert(offsetof(game::ch::PB_PlayerVehicleMoveInputCH, Right_) == 28, "PB_PlayerVehicleMoveInputCH::Right offset");

// ---- game.ch.PB_PrayTreeTimeCH ----
class PB_PrayTreeTimeCH {
 public:
  PB_PrayTreeTimeCH();
  PB_PrayTreeTimeCH(const PB_PrayTreeTimeCH& from);
  ~PB_PrayTreeTimeCH();
  static const PB_PrayTreeTimeCH& default_instance();
  PB_PrayTreeTimeCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PrayTreeTimeCH& from);
  void CopyFrom(const PB_PrayTreeTimeCH& from);
  void Swap(PB_PrayTreeTimeCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kuinFieldNumber = 1;
  bool has_uin() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_uin();
  ::int32_t uin() const { return uin_; }
  void set_uin(::int32_t v) { uin_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kstageFieldNumber = 2;
  bool has_stage() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_stage();
  ::int32_t stage() const { return stage_; }
  void set_stage(::int32_t v) { stage_ = v; _has_bits_[0] |= (1u << 1); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t uin_;
  ::int32_t stage_;
};

static_assert(sizeof(game::ch::PB_PrayTreeTimeCH) == 24, "PB_PrayTreeTimeCH sizeof");
static_assert(offsetof(game::ch::PB_PrayTreeTimeCH, uin_) == 16, "PB_PrayTreeTimeCH::uin offset");
static_assert(offsetof(game::ch::PB_PrayTreeTimeCH, stage_) == 20, "PB_PrayTreeTimeCH::stage offset");

// ---- game.ch.PB_RepairItemCH ----
class PB_RepairItemCH {
 public:
  PB_RepairItemCH();
  PB_RepairItemCH(const PB_RepairItemCH& from);
  ~PB_RepairItemCH();
  static const PB_RepairItemCH& default_instance();
  PB_RepairItemCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_RepairItemCH& from);
  void CopyFrom(const PB_RepairItemCH& from);
  void Swap(PB_RepairItemCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kGridIndexFieldNumber = 1;
  bool has_GridIndex() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_GridIndex();
  ::int32_t GridIndex() const { return GridIndex_; }
  void set_GridIndex(::int32_t v) { GridIndex_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kMaterialIDFieldNumber = 2;
  bool has_MaterialID() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_MaterialID();
  ::int32_t MaterialID() const { return MaterialID_; }
  void set_MaterialID(::int32_t v) { MaterialID_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kUseNumFieldNumber = 3;
  bool has_UseNum() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_UseNum();
  ::int32_t UseNum() const { return UseNum_; }
  void set_UseNum(::int32_t v) { UseNum_ = v; _has_bits_[0] |= (1u << 2); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t GridIndex_;
  ::int32_t MaterialID_;
  ::int32_t UseNum_;
};

static_assert(sizeof(game::ch::PB_RepairItemCH) == 28, "PB_RepairItemCH sizeof");
static_assert(offsetof(game::ch::PB_RepairItemCH, GridIndex_) == 16, "PB_RepairItemCH::GridIndex offset");
static_assert(offsetof(game::ch::PB_RepairItemCH, MaterialID_) == 20, "PB_RepairItemCH::MaterialID offset");
static_assert(offsetof(game::ch::PB_RepairItemCH, UseNum_) == 24, "PB_RepairItemCH::UseNum offset");

// ---- game.ch.PB_ReqDownLoadResUrlCH ----
class PB_ReqDownLoadResUrlCH {
 public:
  PB_ReqDownLoadResUrlCH();
  PB_ReqDownLoadResUrlCH(const PB_ReqDownLoadResUrlCH& from);
  ~PB_ReqDownLoadResUrlCH();
  static const PB_ReqDownLoadResUrlCH& default_instance();
  PB_ReqDownLoadResUrlCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_ReqDownLoadResUrlCH& from);
  void CopyFrom(const PB_ReqDownLoadResUrlCH& from);
  void Swap(PB_ReqDownLoadResUrlCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kExternDataFieldNumber = 2;
  bool has_ExternData() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_ExternData();
  const ::std::string& ExternData() const;
  void set_ExternData(const ::std::string& v);
  void set_ExternData(const char* v);
  ::std::string* mutable_ExternData();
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
  ::int32_t Type_;
};

static_assert(sizeof(game::ch::PB_ReqDownLoadResUrlCH) == 24, "PB_ReqDownLoadResUrlCH sizeof");
static_assert(offsetof(game::ch::PB_ReqDownLoadResUrlCH, ExternData_) == 16, "PB_ReqDownLoadResUrlCH::ExternData offset");
static_assert(offsetof(game::ch::PB_ReqDownLoadResUrlCH, Type_) == 20, "PB_ReqDownLoadResUrlCH::Type offset");

// ---- game.ch.PB_RequestModelName ----
class PB_RequestModelName {
 public:
  PB_RequestModelName();
  PB_RequestModelName(const PB_RequestModelName& from);
  ~PB_RequestModelName();
  static const PB_RequestModelName& default_instance();
  PB_RequestModelName* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_RequestModelName& from);
  void CopyFrom(const PB_RequestModelName& from);
  void Swap(PB_RequestModelName* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kmodelIDFieldNumber = 1;
  bool has_modelID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_modelID();
  const ::std::string& modelID() const;
  void set_modelID(const ::std::string& v);
  void set_modelID(const char* v);
  ::std::string* mutable_modelID();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t modelID_;
};

static_assert(sizeof(game::ch::PB_RequestModelName) == 20, "PB_RequestModelName sizeof");
static_assert(offsetof(game::ch::PB_RequestModelName, modelID_) == 16, "PB_RequestModelName::modelID offset");

// ---- game.ch.PB_RocketTeleportCH ----
class PB_RocketTeleportCH {
 public:
  PB_RocketTeleportCH();
  PB_RocketTeleportCH(const PB_RocketTeleportCH& from);
  ~PB_RocketTeleportCH();
  static const PB_RocketTeleportCH& default_instance();
  PB_RocketTeleportCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_RocketTeleportCH& from);
  void CopyFrom(const PB_RocketTeleportCH& from);
  void Swap(PB_RocketTeleportCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kMapIdFieldNumber = 1;
  bool has_MapId() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_MapId();
  ::int32_t MapId() const { return MapId_; }
  void set_MapId(::int32_t v) { MapId_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t MapId_;
};

static_assert(sizeof(game::ch::PB_RocketTeleportCH) == 20, "PB_RocketTeleportCH sizeof");
static_assert(offsetof(game::ch::PB_RocketTeleportCH, MapId_) == 16, "PB_RocketTeleportCH::MapId offset");

// ---- game.ch.PB_RoleEnterWorldCH ----
class PB_RoleEnterWorldCH {
 public:
  PB_RoleEnterWorldCH();
  PB_RoleEnterWorldCH(const PB_RoleEnterWorldCH& from);
  ~PB_RoleEnterWorldCH();
  static const PB_RoleEnterWorldCH& default_instance();
  PB_RoleEnterWorldCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_RoleEnterWorldCH& from);
  void CopyFrom(const PB_RoleEnterWorldCH& from);
  void Swap(PB_RoleEnterWorldCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kUinFieldNumber = 1;
  bool has_Uin() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Uin();
  ::int32_t Uin() const { return Uin_; }
  void set_Uin(::int32_t v) { Uin_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kGeniusLvFieldNumber = 2;
  bool has_GeniusLv() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_GeniusLv();
  ::int32_t GeniusLv() const { return GeniusLv_; }
  void set_GeniusLv(::int32_t v) { GeniusLv_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kRoleInfoFieldNumber = 4;
  bool has_RoleInfo() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_RoleInfo();
  const ::game::common::PB_RoleInfo& RoleInfo() const;
  ::game::common::PB_RoleInfo* mutable_RoleInfo();
  static const int kUICtrlModeFieldNumber = 3;
  bool has_UICtrlMode() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_UICtrlMode();
  ::int32_t UICtrlMode() const { return UICtrlMode_; }
  void set_UICtrlMode(::int32_t v) { UICtrlMode_ = v; _has_bits_[0] |= (1u << 2); }
  static const int klangFieldNumber = 6;
  bool has_lang() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_lang();
  ::int32_t lang() const { return lang_; }
  void set_lang(::int32_t v) { lang_ = v; _has_bits_[0] |= (1u << 5); }
  static const int kVipInfoFieldNumber = 5;
  bool has_VipInfo() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_VipInfo();
  const ::game::common::PB_PlayerVipInfo& VipInfo() const;
  ::game::common::PB_PlayerVipInfo* mutable_VipInfo();
  static const int kapiidFieldNumber = 7;
  bool has_apiid() const { return (_has_bits_[0] & (1u << 6)) != 0; }
  void clear_apiid();
  ::int32_t apiid() const { return apiid_; }
  void set_apiid(::int32_t v) { apiid_ = v; _has_bits_[0] |= (1u << 6); }
  static const int kreservedFieldNumber = 8;
  bool has_reserved() const { return (_has_bits_[0] & (1u << 7)) != 0; }
  void clear_reserved();
  ::int32_t reserved() const { return reserved_; }
  void set_reserved(::int32_t v) { reserved_ = v; _has_bits_[0] |= (1u << 7); }
  static const int kAuthFieldNumber = 9;
  bool has_Auth() const { return (_has_bits_[0] & (1u << 8)) != 0; }
  void clear_Auth();
  const ::std::string& Auth() const;
  void set_Auth(const ::std::string& v);
  void set_Auth(const char* v);
  ::std::string* mutable_Auth();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t Uin_;
  ::int32_t GeniusLv_;
  ::uint32_t RoleInfo_;
  ::int32_t UICtrlMode_;
  ::int32_t lang_;
  ::uint32_t VipInfo_;
  ::int32_t apiid_;
  ::int32_t reserved_;
  ::uint32_t Auth_;
};

static_assert(sizeof(game::ch::PB_RoleEnterWorldCH) == 52, "PB_RoleEnterWorldCH sizeof");
static_assert(offsetof(game::ch::PB_RoleEnterWorldCH, Uin_) == 16, "PB_RoleEnterWorldCH::Uin offset");
static_assert(offsetof(game::ch::PB_RoleEnterWorldCH, GeniusLv_) == 20, "PB_RoleEnterWorldCH::GeniusLv offset");
static_assert(offsetof(game::ch::PB_RoleEnterWorldCH, RoleInfo_) == 24, "PB_RoleEnterWorldCH::RoleInfo offset");
static_assert(offsetof(game::ch::PB_RoleEnterWorldCH, UICtrlMode_) == 28, "PB_RoleEnterWorldCH::UICtrlMode offset");
static_assert(offsetof(game::ch::PB_RoleEnterWorldCH, lang_) == 32, "PB_RoleEnterWorldCH::lang offset");
static_assert(offsetof(game::ch::PB_RoleEnterWorldCH, VipInfo_) == 36, "PB_RoleEnterWorldCH::VipInfo offset");
static_assert(offsetof(game::ch::PB_RoleEnterWorldCH, apiid_) == 40, "PB_RoleEnterWorldCH::apiid offset");
static_assert(offsetof(game::ch::PB_RoleEnterWorldCH, reserved_) == 44, "PB_RoleEnterWorldCH::reserved offset");
static_assert(offsetof(game::ch::PB_RoleEnterWorldCH, Auth_) == 48, "PB_RoleEnterWorldCH::Auth offset");

// ---- game.ch.PB_RoleLeaveWorldCH ----
class PB_RoleLeaveWorldCH {
 public:
  PB_RoleLeaveWorldCH();
  PB_RoleLeaveWorldCH(const PB_RoleLeaveWorldCH& from);
  ~PB_RoleLeaveWorldCH();
  static const PB_RoleLeaveWorldCH& default_instance();
  PB_RoleLeaveWorldCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_RoleLeaveWorldCH& from);
  void CopyFrom(const PB_RoleLeaveWorldCH& from);
  void Swap(PB_RoleLeaveWorldCH* other);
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

static_assert(sizeof(game::ch::PB_RoleLeaveWorldCH) == 20, "PB_RoleLeaveWorldCH sizeof");
static_assert(offsetof(game::ch::PB_RoleLeaveWorldCH, Uin_) == 16, "PB_RoleLeaveWorldCH::Uin offset");

// ---- game.ch.PB_RoleMoveCH ----
class PB_RoleMoveCH {
 public:
  PB_RoleMoveCH();
  PB_RoleMoveCH(const PB_RoleMoveCH& from);
  ~PB_RoleMoveCH();
  static const PB_RoleMoveCH& default_instance();
  PB_RoleMoveCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_RoleMoveCH& from);
  void CopyFrom(const PB_RoleMoveCH& from);
  void Swap(PB_RoleMoveCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kMoveMotionFieldNumber = 1;
  bool has_MoveMotion() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_MoveMotion();
  const ::game::common::PB_MoveMotion& MoveMotion() const;
  ::game::common::PB_MoveMotion* mutable_MoveMotion();
  static const int kAddMotionFieldNumber = 2;
  bool has_AddMotion() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_AddMotion();
  const ::game::common::PB_Vector3& AddMotion() const;
  ::game::common::PB_Vector3* mutable_AddMotion();
  static const int krentTokenFieldNumber = 3;
  bool has_rentToken() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_rentToken();
  ::int32_t rentToken() const { return rentToken_; }
  void set_rentToken(::int32_t v) { rentToken_ = v; _has_bits_[0] |= (1u << 2); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t MoveMotion_;
  ::uint32_t AddMotion_;
  ::int32_t rentToken_;
};

static_assert(sizeof(game::ch::PB_RoleMoveCH) == 28, "PB_RoleMoveCH sizeof");
static_assert(offsetof(game::ch::PB_RoleMoveCH, MoveMotion_) == 16, "PB_RoleMoveCH::MoveMotion offset");
static_assert(offsetof(game::ch::PB_RoleMoveCH, AddMotion_) == 20, "PB_RoleMoveCH::AddMotion offset");
static_assert(offsetof(game::ch::PB_RoleMoveCH, rentToken_) == 24, "PB_RoleMoveCH::rentToken offset");

// ---- game.ch.PB_SUMMONPETCH ----
class PB_SUMMONPETCH {
 public:
  PB_SUMMONPETCH();
  PB_SUMMONPETCH(const PB_SUMMONPETCH& from);
  ~PB_SUMMONPETCH();
  static const PB_SUMMONPETCH& default_instance();
  PB_SUMMONPETCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_SUMMONPETCH& from);
  void CopyFrom(const PB_SUMMONPETCH& from);
  void Swap(PB_SUMMONPETCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kserveridFieldNumber = 2;
  bool has_serverid() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_serverid();
  const ::std::string& serverid() const;
  void set_serverid(const ::std::string& v);
  void set_serverid(const char* v);
  ::std::string* mutable_serverid();
  static const int kmonsteridFieldNumber = 1;
  bool has_monsterid() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_monsterid();
  ::int32_t monsterid() const { return monsterid_; }
  void set_monsterid(::int32_t v) { monsterid_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kpetidFieldNumber = 3;
  bool has_petid() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_petid();
  ::int32_t petid() const { return petid_; }
  void set_petid(::int32_t v) { petid_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kstageFieldNumber = 4;
  bool has_stage() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_stage();
  ::int32_t stage() const { return stage_; }
  void set_stage(::int32_t v) { stage_ = v; _has_bits_[0] |= (1u << 3); }
  static const int kqualityFieldNumber = 5;
  bool has_quality() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_quality();
  ::int32_t quality() const { return quality_; }
  void set_quality(::int32_t v) { quality_ = v; _has_bits_[0] |= (1u << 4); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t serverid_;
  ::int32_t monsterid_;
  ::int32_t petid_;
  ::int32_t stage_;
  ::int32_t quality_;
};

static_assert(sizeof(game::ch::PB_SUMMONPETCH) == 36, "PB_SUMMONPETCH sizeof");
static_assert(offsetof(game::ch::PB_SUMMONPETCH, serverid_) == 16, "PB_SUMMONPETCH::serverid offset");
static_assert(offsetof(game::ch::PB_SUMMONPETCH, monsterid_) == 20, "PB_SUMMONPETCH::monsterid offset");
static_assert(offsetof(game::ch::PB_SUMMONPETCH, petid_) == 24, "PB_SUMMONPETCH::petid offset");
static_assert(offsetof(game::ch::PB_SUMMONPETCH, stage_) == 28, "PB_SUMMONPETCH::stage offset");
static_assert(offsetof(game::ch::PB_SUMMONPETCH, quality_) == 32, "PB_SUMMONPETCH::quality offset");

// ---- game.ch.PB_SelectMobSpawnerCH ----
class PB_SelectMobSpawnerCH {
 public:
  PB_SelectMobSpawnerCH();
  PB_SelectMobSpawnerCH(const PB_SelectMobSpawnerCH& from);
  ~PB_SelectMobSpawnerCH();
  static const PB_SelectMobSpawnerCH& default_instance();
  PB_SelectMobSpawnerCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_SelectMobSpawnerCH& from);
  void CopyFrom(const PB_SelectMobSpawnerCH& from);
  void Swap(PB_SelectMobSpawnerCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kPointFieldNumber = 1;
  bool has_Point() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Point();
  const ::game::common::PB_Vector3& Point() const;
  ::game::common::PB_Vector3* mutable_Point();
  static const int kMobResIDFieldNumber = 2;
  bool has_MobResID() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_MobResID();
  ::int32_t MobResID() const { return MobResID_; }
  void set_MobResID(::int32_t v) { MobResID_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kSpawnCountFieldNumber = 3;
  bool has_SpawnCount() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_SpawnCount();
  ::int32_t SpawnCount() const { return SpawnCount_; }
  void set_SpawnCount(::int32_t v) { SpawnCount_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kMaxNearbyMobsFieldNumber = 4;
  bool has_MaxNearbyMobs() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_MaxNearbyMobs();
  ::int32_t MaxNearbyMobs() const { return MaxNearbyMobs_; }
  void set_MaxNearbyMobs(::int32_t v) { MaxNearbyMobs_ = v; _has_bits_[0] |= (1u << 3); }
  static const int kSpawnWideFieldNumber = 5;
  bool has_SpawnWide() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_SpawnWide();
  ::int32_t SpawnWide() const { return SpawnWide_; }
  void set_SpawnWide(::int32_t v) { SpawnWide_ = v; _has_bits_[0] |= (1u << 4); }
  static const int kSpawnHighFieldNumber = 6;
  bool has_SpawnHigh() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_SpawnHigh();
  ::int32_t SpawnHigh() const { return SpawnHigh_; }
  void set_SpawnHigh(::int32_t v) { SpawnHigh_ = v; _has_bits_[0] |= (1u << 5); }
  static const int kMinSpawnDelayFieldNumber = 7;
  bool has_MinSpawnDelay() const { return (_has_bits_[0] & (1u << 6)) != 0; }
  void clear_MinSpawnDelay();
  ::int32_t MinSpawnDelay() const { return MinSpawnDelay_; }
  void set_MinSpawnDelay(::int32_t v) { MinSpawnDelay_ = v; _has_bits_[0] |= (1u << 6); }
  static const int kIsNumberDetectionFieldNumber = 8;
  bool has_IsNumberDetection() const { return (_has_bits_[0] & (1u << 7)) != 0; }
  void clear_IsNumberDetection();
  ::int32_t IsNumberDetection() const { return IsNumberDetection_; }
  void set_IsNumberDetection(::int32_t v) { IsNumberDetection_ = v; _has_bits_[0] |= (1u << 7); }
  static const int kIsSpawnDelayFieldNumber = 9;
  bool has_IsSpawnDelay() const { return (_has_bits_[0] & (1u << 8)) != 0; }
  void clear_IsSpawnDelay();
  ::int32_t IsSpawnDelay() const { return IsSpawnDelay_; }
  void set_IsSpawnDelay(::int32_t v) { IsSpawnDelay_ = v; _has_bits_[0] |= (1u << 8); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t Point_;
  ::int32_t MobResID_;
  ::int32_t SpawnCount_;
  ::int32_t MaxNearbyMobs_;
  ::int32_t SpawnWide_;
  ::int32_t SpawnHigh_;
  ::int32_t MinSpawnDelay_;
  ::int32_t IsNumberDetection_;
  ::int32_t IsSpawnDelay_;
};

static_assert(sizeof(game::ch::PB_SelectMobSpawnerCH) == 52, "PB_SelectMobSpawnerCH sizeof");
static_assert(offsetof(game::ch::PB_SelectMobSpawnerCH, Point_) == 16, "PB_SelectMobSpawnerCH::Point offset");
static_assert(offsetof(game::ch::PB_SelectMobSpawnerCH, MobResID_) == 20, "PB_SelectMobSpawnerCH::MobResID offset");
static_assert(offsetof(game::ch::PB_SelectMobSpawnerCH, SpawnCount_) == 24, "PB_SelectMobSpawnerCH::SpawnCount offset");
static_assert(offsetof(game::ch::PB_SelectMobSpawnerCH, MaxNearbyMobs_) == 28, "PB_SelectMobSpawnerCH::MaxNearbyMobs offset");
static_assert(offsetof(game::ch::PB_SelectMobSpawnerCH, SpawnWide_) == 32, "PB_SelectMobSpawnerCH::SpawnWide offset");
static_assert(offsetof(game::ch::PB_SelectMobSpawnerCH, SpawnHigh_) == 36, "PB_SelectMobSpawnerCH::SpawnHigh offset");
static_assert(offsetof(game::ch::PB_SelectMobSpawnerCH, MinSpawnDelay_) == 40, "PB_SelectMobSpawnerCH::MinSpawnDelay offset");
static_assert(offsetof(game::ch::PB_SelectMobSpawnerCH, IsNumberDetection_) == 44, "PB_SelectMobSpawnerCH::IsNumberDetection offset");
static_assert(offsetof(game::ch::PB_SelectMobSpawnerCH, IsSpawnDelay_) == 48, "PB_SelectMobSpawnerCH::IsSpawnDelay offset");

// ---- game.ch.PB_SendMyViewmodeToSpectatorCH ----
class PB_SendMyViewmodeToSpectatorCH {
 public:
  PB_SendMyViewmodeToSpectatorCH();
  PB_SendMyViewmodeToSpectatorCH(const PB_SendMyViewmodeToSpectatorCH& from);
  ~PB_SendMyViewmodeToSpectatorCH();
  static const PB_SendMyViewmodeToSpectatorCH& default_instance();
  PB_SendMyViewmodeToSpectatorCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_SendMyViewmodeToSpectatorCH& from);
  void CopyFrom(const PB_SendMyViewmodeToSpectatorCH& from);
  void Swap(PB_SendMyViewmodeToSpectatorCH* other);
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

static_assert(sizeof(game::ch::PB_SendMyViewmodeToSpectatorCH) == 28, "PB_SendMyViewmodeToSpectatorCH sizeof");
static_assert(offsetof(game::ch::PB_SendMyViewmodeToSpectatorCH, SpectatorUin_) == 16, "PB_SendMyViewmodeToSpectatorCH::SpectatorUin offset");
static_assert(offsetof(game::ch::PB_SendMyViewmodeToSpectatorCH, ToSpectatorUin_) == 20, "PB_SendMyViewmodeToSpectatorCH::ToSpectatorUin offset");
static_assert(offsetof(game::ch::PB_SendMyViewmodeToSpectatorCH, MyViewmode_) == 24, "PB_SendMyViewmodeToSpectatorCH::MyViewmode offset");

// ---- game.ch.PB_SensorContainerDataCH ----
class PB_SensorContainerDataCH {
 public:
  PB_SensorContainerDataCH();
  PB_SensorContainerDataCH(const PB_SensorContainerDataCH& from);
  ~PB_SensorContainerDataCH();
  static const PB_SensorContainerDataCH& default_instance();
  PB_SensorContainerDataCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_SensorContainerDataCH& from);
  void CopyFrom(const PB_SensorContainerDataCH& from);
  void Swap(PB_SensorContainerDataCH* other);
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

static_assert(sizeof(game::ch::PB_SensorContainerDataCH) == 40, "PB_SensorContainerDataCH sizeof");
static_assert(offsetof(game::ch::PB_SensorContainerDataCH, BlockPos_) == 16, "PB_SensorContainerDataCH::BlockPos offset");
static_assert(offsetof(game::ch::PB_SensorContainerDataCH, SensorValue_) == 20, "PB_SensorContainerDataCH::SensorValue offset");
static_assert(offsetof(game::ch::PB_SensorContainerDataCH, IsBreverse_) == 24, "PB_SensorContainerDataCH::IsBreverse offset");
static_assert(offsetof(game::ch::PB_SensorContainerDataCH, ObjID_) == 32, "PB_SensorContainerDataCH::ObjID offset");

// ---- game.ch.PB_SetBobbingToSpectatorCH ----
class PB_SetBobbingToSpectatorCH {
 public:
  PB_SetBobbingToSpectatorCH();
  PB_SetBobbingToSpectatorCH(const PB_SetBobbingToSpectatorCH& from);
  ~PB_SetBobbingToSpectatorCH();
  static const PB_SetBobbingToSpectatorCH& default_instance();
  PB_SetBobbingToSpectatorCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_SetBobbingToSpectatorCH& from);
  void CopyFrom(const PB_SetBobbingToSpectatorCH& from);
  void Swap(PB_SetBobbingToSpectatorCH* other);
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

static_assert(sizeof(game::ch::PB_SetBobbingToSpectatorCH) == 28, "PB_SetBobbingToSpectatorCH sizeof");
static_assert(offsetof(game::ch::PB_SetBobbingToSpectatorCH, SpectatorUin_) == 16, "PB_SetBobbingToSpectatorCH::SpectatorUin offset");
static_assert(offsetof(game::ch::PB_SetBobbingToSpectatorCH, ToSpectatorUin_) == 20, "PB_SetBobbingToSpectatorCH::ToSpectatorUin offset");
static_assert(offsetof(game::ch::PB_SetBobbingToSpectatorCH, Bobbing_) == 24, "PB_SetBobbingToSpectatorCH::Bobbing offset");

// ---- game.ch.PB_SetContainerTextCH ----
class PB_SetContainerTextCH {
 public:
  PB_SetContainerTextCH();
  PB_SetContainerTextCH(const PB_SetContainerTextCH& from);
  ~PB_SetContainerTextCH();
  static const PB_SetContainerTextCH& default_instance();
  PB_SetContainerTextCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_SetContainerTextCH& from);
  void CopyFrom(const PB_SetContainerTextCH& from);
  void Swap(PB_SetContainerTextCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kTextFieldNumber = 2;
  bool has_Text() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Text();
  const ::std::string& Text() const;
  void set_Text(const ::std::string& v);
  void set_Text(const char* v);
  ::std::string* mutable_Text();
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
  ::uint32_t Text_;
  ::int32_t BaseIndex_;
};

static_assert(sizeof(game::ch::PB_SetContainerTextCH) == 24, "PB_SetContainerTextCH sizeof");
static_assert(offsetof(game::ch::PB_SetContainerTextCH, Text_) == 16, "PB_SetContainerTextCH::Text offset");
static_assert(offsetof(game::ch::PB_SetContainerTextCH, BaseIndex_) == 20, "PB_SetContainerTextCH::BaseIndex offset");

// ---- game.ch.PB_SetHookCH ----
class PB_SetHookCH {
 public:
  PB_SetHookCH();
  PB_SetHookCH(const PB_SetHookCH& from);
  ~PB_SetHookCH();
  static const PB_SetHookCH& default_instance();
  PB_SetHookCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_SetHookCH& from);
  void CopyFrom(const PB_SetHookCH& from);
  void Swap(PB_SetHookCH* other);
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

static_assert(sizeof(game::ch::PB_SetHookCH) == 32, "PB_SetHookCH sizeof");
static_assert(offsetof(game::ch::PB_SetHookCH, ObjID_) == 16, "PB_SetHookCH::ObjID offset");
static_assert(offsetof(game::ch::PB_SetHookCH, hookID_) == 24, "PB_SetHookCH::hookID offset");

// ---- game.ch.PB_SetInfoCH ----
class PB_SetInfoCH {
 public:
  PB_SetInfoCH();
  PB_SetInfoCH(const PB_SetInfoCH& from);
  ~PB_SetInfoCH();
  static const PB_SetInfoCH& default_instance();
  PB_SetInfoCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_SetInfoCH& from);
  void CopyFrom(const PB_SetInfoCH& from);
  void Swap(PB_SetInfoCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kColorFieldNumber = 1;
  bool has_Color() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Color();
  ::int32_t Color() const { return Color_; }
  void set_Color(::int32_t v) { Color_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t Color_;
};

static_assert(sizeof(game::ch::PB_SetInfoCH) == 20, "PB_SetInfoCH sizeof");
static_assert(offsetof(game::ch::PB_SetInfoCH, Color_) == 16, "PB_SetInfoCH::Color offset");

// ---- game.ch.PB_SetPlayerModelAniCH ----
class PB_SetPlayerModelAniCH {
 public:
  PB_SetPlayerModelAniCH();
  PB_SetPlayerModelAniCH(const PB_SetPlayerModelAniCH& from);
  ~PB_SetPlayerModelAniCH();
  static const PB_SetPlayerModelAniCH& default_instance();
  PB_SetPlayerModelAniCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_SetPlayerModelAniCH& from);
  void CopyFrom(const PB_SetPlayerModelAniCH& from);
  void Swap(PB_SetPlayerModelAniCH* other);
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

static_assert(sizeof(game::ch::PB_SetPlayerModelAniCH) == 32, "PB_SetPlayerModelAniCH sizeof");
static_assert(offsetof(game::ch::PB_SetPlayerModelAniCH, SpectatorUin_) == 16, "PB_SetPlayerModelAniCH::SpectatorUin offset");
static_assert(offsetof(game::ch::PB_SetPlayerModelAniCH, ToSpectatorUin_) == 20, "PB_SetPlayerModelAniCH::ToSpectatorUin offset");
static_assert(offsetof(game::ch::PB_SetPlayerModelAniCH, ModelAnimalType_) == 24, "PB_SetPlayerModelAniCH::ModelAnimalType offset");
static_assert(offsetof(game::ch::PB_SetPlayerModelAniCH, ModelAnimalExt_) == 28, "PB_SetPlayerModelAniCH::ModelAnimalExt offset");

// ---- game.ch.PB_SetSpectatorModeCH ----
class PB_SetSpectatorModeCH {
 public:
  PB_SetSpectatorModeCH();
  PB_SetSpectatorModeCH(const PB_SetSpectatorModeCH& from);
  ~PB_SetSpectatorModeCH();
  static const PB_SetSpectatorModeCH& default_instance();
  PB_SetSpectatorModeCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_SetSpectatorModeCH& from);
  void CopyFrom(const PB_SetSpectatorModeCH& from);
  void Swap(PB_SetSpectatorModeCH* other);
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

static_assert(sizeof(game::ch::PB_SetSpectatorModeCH) == 24, "PB_SetSpectatorModeCH sizeof");
static_assert(offsetof(game::ch::PB_SetSpectatorModeCH, Uin_) == 16, "PB_SetSpectatorModeCH::Uin offset");
static_assert(offsetof(game::ch::PB_SetSpectatorModeCH, SpectatorMode_) == 20, "PB_SetSpectatorModeCH::SpectatorMode offset");

// ---- game.ch.PB_SetSpectatorPlayerCH ----
class PB_SetSpectatorPlayerCH {
 public:
  PB_SetSpectatorPlayerCH();
  PB_SetSpectatorPlayerCH(const PB_SetSpectatorPlayerCH& from);
  ~PB_SetSpectatorPlayerCH();
  static const PB_SetSpectatorPlayerCH& default_instance();
  PB_SetSpectatorPlayerCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_SetSpectatorPlayerCH& from);
  void CopyFrom(const PB_SetSpectatorPlayerCH& from);
  void Swap(PB_SetSpectatorPlayerCH* other);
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

static_assert(sizeof(game::ch::PB_SetSpectatorPlayerCH) == 24, "PB_SetSpectatorPlayerCH sizeof");
static_assert(offsetof(game::ch::PB_SetSpectatorPlayerCH, SpectatorUin_) == 16, "PB_SetSpectatorPlayerCH::SpectatorUin offset");
static_assert(offsetof(game::ch::PB_SetSpectatorPlayerCH, ToSpectatorUin_) == 20, "PB_SetSpectatorPlayerCH::ToSpectatorUin offset");

// ---- game.ch.PB_SetSpectatorTypeCH ----
class PB_SetSpectatorTypeCH {
 public:
  PB_SetSpectatorTypeCH();
  PB_SetSpectatorTypeCH(const PB_SetSpectatorTypeCH& from);
  ~PB_SetSpectatorTypeCH();
  static const PB_SetSpectatorTypeCH& default_instance();
  PB_SetSpectatorTypeCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_SetSpectatorTypeCH& from);
  void CopyFrom(const PB_SetSpectatorTypeCH& from);
  void Swap(PB_SetSpectatorTypeCH* other);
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

static_assert(sizeof(game::ch::PB_SetSpectatorTypeCH) == 24, "PB_SetSpectatorTypeCH sizeof");
static_assert(offsetof(game::ch::PB_SetSpectatorTypeCH, Uin_) == 16, "PB_SetSpectatorTypeCH::Uin offset");
static_assert(offsetof(game::ch::PB_SetSpectatorTypeCH, SpectatorType_) == 20, "PB_SetSpectatorTypeCH::SpectatorType offset");

// ---- game.ch.PB_SpecialItemUseCH ----
class PB_SpecialItemUseCH {
 public:
  PB_SpecialItemUseCH();
  PB_SpecialItemUseCH(const PB_SpecialItemUseCH& from);
  ~PB_SpecialItemUseCH();
  static const PB_SpecialItemUseCH& default_instance();
  PB_SpecialItemUseCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_SpecialItemUseCH& from);
  void CopyFrom(const PB_SpecialItemUseCH& from);
  void Swap(PB_SpecialItemUseCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kGridIndexFieldNumber = 1;
  bool has_GridIndex() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_GridIndex();
  ::int32_t GridIndex() const { return GridIndex_; }
  void set_GridIndex(::int32_t v) { GridIndex_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kItemIdFieldNumber = 2;
  bool has_ItemId() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_ItemId();
  ::int32_t ItemId() const { return ItemId_; }
  void set_ItemId(::int32_t v) { ItemId_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kItemNumFieldNumber = 3;
  bool has_ItemNum() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_ItemNum();
  ::int32_t ItemNum() const { return ItemNum_; }
  void set_ItemNum(::int32_t v) { ItemNum_ = v; _has_bits_[0] |= (1u << 2); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t GridIndex_;
  ::int32_t ItemId_;
  ::int32_t ItemNum_;
};

static_assert(sizeof(game::ch::PB_SpecialItemUseCH) == 28, "PB_SpecialItemUseCH sizeof");
static_assert(offsetof(game::ch::PB_SpecialItemUseCH, GridIndex_) == 16, "PB_SpecialItemUseCH::GridIndex offset");
static_assert(offsetof(game::ch::PB_SpecialItemUseCH, ItemId_) == 20, "PB_SpecialItemUseCH::ItemId offset");
static_assert(offsetof(game::ch::PB_SpecialItemUseCH, ItemNum_) == 24, "PB_SpecialItemUseCH::ItemNum offset");

// ---- game.ch.PB_SpecialSkillCH ----
class PB_SpecialSkillCH {
 public:
  PB_SpecialSkillCH();
  PB_SpecialSkillCH(const PB_SpecialSkillCH& from);
  ~PB_SpecialSkillCH();
  static const PB_SpecialSkillCH& default_instance();
  PB_SpecialSkillCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_SpecialSkillCH& from);
  void CopyFrom(const PB_SpecialSkillCH& from);
  void Swap(PB_SpecialSkillCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kstatusFieldNumber = 1;
  bool has_status() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_status();
  ::int32_t status() const { return status_; }
  void set_status(::int32_t v) { status_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t status_;
};

static_assert(sizeof(game::ch::PB_SpecialSkillCH) == 20, "PB_SpecialSkillCH sizeof");
static_assert(offsetof(game::ch::PB_SpecialSkillCH, status_) == 16, "PB_SpecialSkillCH::status offset");

// ---- game.ch.PB_StorageBoxSortCH ----
class PB_StorageBoxSortCH {
 public:
  PB_StorageBoxSortCH();
  PB_StorageBoxSortCH(const PB_StorageBoxSortCH& from);
  ~PB_StorageBoxSortCH();
  static const PB_StorageBoxSortCH& default_instance();
  PB_StorageBoxSortCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_StorageBoxSortCH& from);
  void CopyFrom(const PB_StorageBoxSortCH& from);
  void Swap(PB_StorageBoxSortCH* other);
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

static_assert(sizeof(game::ch::PB_StorageBoxSortCH) == 20, "PB_StorageBoxSortCH sizeof");
static_assert(offsetof(game::ch::PB_StorageBoxSortCH, BaseIndex_) == 16, "PB_StorageBoxSortCH::BaseIndex offset");

// ---- game.ch.PB_SyncChunkDataCH ----
class PB_SyncChunkDataCH {
 public:
  PB_SyncChunkDataCH();
  PB_SyncChunkDataCH(const PB_SyncChunkDataCH& from);
  ~PB_SyncChunkDataCH();
  static const PB_SyncChunkDataCH& default_instance();
  PB_SyncChunkDataCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_SyncChunkDataCH& from);
  void CopyFrom(const PB_SyncChunkDataCH& from);
  void Swap(PB_SyncChunkDataCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kSectionCoordFieldNumber = 1;
  bool has_SectionCoord() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_SectionCoord();
  const ::game::common::PB_Vector3& SectionCoord() const;
  ::game::common::PB_Vector3* mutable_SectionCoord();
  static const int ktrunkmd5FieldNumber = 2;
  bool has_trunkmd5() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_trunkmd5();
  const ::std::string& trunkmd5() const;
  void set_trunkmd5(const ::std::string& v);
  void set_trunkmd5(const char* v);
  ::std::string* mutable_trunkmd5();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t SectionCoord_;
  ::uint32_t trunkmd5_;
};

static_assert(sizeof(game::ch::PB_SyncChunkDataCH) == 24, "PB_SyncChunkDataCH sizeof");
static_assert(offsetof(game::ch::PB_SyncChunkDataCH, SectionCoord_) == 16, "PB_SyncChunkDataCH::SectionCoord offset");
static_assert(offsetof(game::ch::PB_SyncChunkDataCH, trunkmd5_) == 20, "PB_SyncChunkDataCH::trunkmd5 offset");

// ---- game.ch.PB_TRIGGERPLAYERATTRICH ----
class PB_TRIGGERPLAYERATTRICH {
 public:
  PB_TRIGGERPLAYERATTRICH();
  PB_TRIGGERPLAYERATTRICH(const PB_TRIGGERPLAYERATTRICH& from);
  ~PB_TRIGGERPLAYERATTRICH();
  static const PB_TRIGGERPLAYERATTRICH& default_instance();
  PB_TRIGGERPLAYERATTRICH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_TRIGGERPLAYERATTRICH& from);
  void CopyFrom(const PB_TRIGGERPLAYERATTRICH& from);
  void Swap(PB_TRIGGERPLAYERATTRICH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kObActorAttrListFieldNumber = 1;
  int ObActorAttrList_size() const { return ObActorAttrList_.cur; }
  ::int32_t ObActorAttrList(int i) const;
  void set_ObActorAttrList(int i, ::int32_t v);
  void add_ObActorAttrList(::int32_t v);
  void clear_ObActorAttrList();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::pb::RepeatedField ObActorAttrList_;
};

static_assert(sizeof(game::ch::PB_TRIGGERPLAYERATTRICH) == 28, "PB_TRIGGERPLAYERATTRICH sizeof");
static_assert(offsetof(game::ch::PB_TRIGGERPLAYERATTRICH, ObActorAttrList_) == 16, "PB_TRIGGERPLAYERATTRICH::ObActorAttrList offset");

// ---- game.ch.PB_TrainMoveCH ----
class PB_TrainMoveCH {
 public:
  PB_TrainMoveCH();
  PB_TrainMoveCH(const PB_TrainMoveCH& from);
  ~PB_TrainMoveCH();
  static const PB_TrainMoveCH& default_instance();
  PB_TrainMoveCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_TrainMoveCH& from);
  void CopyFrom(const PB_TrainMoveCH& from);
  void Swap(PB_TrainMoveCH* other);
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
  static const int kCarReverseFieldNumber = 3;
  bool has_CarReverse() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_CarReverse();
  ::int32_t CarReverse() const { return CarReverse_; }
  void set_CarReverse(::int32_t v) { CarReverse_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kOutIndexFieldNumber = 4;
  bool has_OutIndex() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_OutIndex();
  ::int32_t OutIndex() const { return OutIndex_; }
  void set_OutIndex(::int32_t v) { OutIndex_ = v; _has_bits_[0] |= (1u << 3); }
  static const int kCurveTFieldNumber = 5;
  bool has_CurveT() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_CurveT();
  float CurveT() const { return CurveT_; }
  void set_CurveT(float v) { CurveT_ = v; _has_bits_[0] |= (1u << 4); }
  static const int kMotionXFieldNumber = 6;
  bool has_MotionX() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_MotionX();
  float MotionX() const { return MotionX_; }
  void set_MotionX(float v) { MotionX_ = v; _has_bits_[0] |= (1u << 5); }
  static const int kMotionYFieldNumber = 7;
  bool has_MotionY() const { return (_has_bits_[0] & (1u << 6)) != 0; }
  void clear_MotionY();
  float MotionY() const { return MotionY_; }
  void set_MotionY(float v) { MotionY_ = v; _has_bits_[0] |= (1u << 6); }
  static const int kRailKnotFieldNumber = 9;
  bool has_RailKnot() const { return (_has_bits_[0] & (1u << 8)) != 0; }
  void clear_RailKnot();
  const ::game::common::PB_Vector3& RailKnot() const;
  ::game::common::PB_Vector3* mutable_RailKnot();
  static const int kMotionZFieldNumber = 8;
  bool has_MotionZ() const { return (_has_bits_[0] & (1u << 7)) != 0; }
  void clear_MotionZ();
  float MotionZ() const { return MotionZ_; }
  void set_MotionZ(float v) { MotionZ_ = v; _has_bits_[0] |= (1u << 7); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ObjID_;
  ::uint32_t MapID_;
  ::int32_t CarReverse_;
  ::int32_t OutIndex_;
  float CurveT_;
  float MotionX_;
  float MotionY_;
  ::uint32_t RailKnot_;
  float MotionZ_;
};

static_assert(sizeof(game::ch::PB_TrainMoveCH) == 56, "PB_TrainMoveCH sizeof");
static_assert(offsetof(game::ch::PB_TrainMoveCH, ObjID_) == 16, "PB_TrainMoveCH::ObjID offset");
static_assert(offsetof(game::ch::PB_TrainMoveCH, MapID_) == 24, "PB_TrainMoveCH::MapID offset");
static_assert(offsetof(game::ch::PB_TrainMoveCH, CarReverse_) == 28, "PB_TrainMoveCH::CarReverse offset");
static_assert(offsetof(game::ch::PB_TrainMoveCH, OutIndex_) == 32, "PB_TrainMoveCH::OutIndex offset");
static_assert(offsetof(game::ch::PB_TrainMoveCH, CurveT_) == 36, "PB_TrainMoveCH::CurveT offset");
static_assert(offsetof(game::ch::PB_TrainMoveCH, MotionX_) == 40, "PB_TrainMoveCH::MotionX offset");
static_assert(offsetof(game::ch::PB_TrainMoveCH, MotionY_) == 44, "PB_TrainMoveCH::MotionY offset");
static_assert(offsetof(game::ch::PB_TrainMoveCH, RailKnot_) == 48, "PB_TrainMoveCH::RailKnot offset");
static_assert(offsetof(game::ch::PB_TrainMoveCH, MotionZ_) == 52, "PB_TrainMoveCH::MotionZ offset");

// ---- game.ch.PB_UpdateActionerDataCH ----
class PB_UpdateActionerDataCH {
 public:
  PB_UpdateActionerDataCH();
  PB_UpdateActionerDataCH(const PB_UpdateActionerDataCH& from);
  ~PB_UpdateActionerDataCH();
  static const PB_UpdateActionerDataCH& default_instance();
  PB_UpdateActionerDataCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_UpdateActionerDataCH& from);
  void CopyFrom(const PB_UpdateActionerDataCH& from);
  void Swap(PB_UpdateActionerDataCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kObjIDFieldNumber = 1;
  bool has_ObjID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ObjID();
  ::uint64_t ObjID() const { return ObjID_; }
  void set_ObjID(::uint64_t v) { ObjID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kBlockPosFieldNumber = 2;
  bool has_BlockPos() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_BlockPos();
  const ::game::common::PB_Vector3& BlockPos() const;
  ::game::common::PB_Vector3* mutable_BlockPos();
  static const int kdatastrFieldNumber = 3;
  bool has_datastr() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_datastr();
  const ::std::string& datastr() const;
  void set_datastr(const ::std::string& v);
  void set_datastr(const char* v);
  ::std::string* mutable_datastr();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ObjID_;
  ::uint32_t BlockPos_;
  ::uint32_t datastr_;
};

static_assert(sizeof(game::ch::PB_UpdateActionerDataCH) == 32, "PB_UpdateActionerDataCH sizeof");
static_assert(offsetof(game::ch::PB_UpdateActionerDataCH, ObjID_) == 16, "PB_UpdateActionerDataCH::ObjID offset");
static_assert(offsetof(game::ch::PB_UpdateActionerDataCH, BlockPos_) == 24, "PB_UpdateActionerDataCH::BlockPos offset");
static_assert(offsetof(game::ch::PB_UpdateActionerDataCH, datastr_) == 28, "PB_UpdateActionerDataCH::datastr offset");

// ---- game.ch.PB_UsePackingFCMItemCH ----
class PB_UsePackingFCMItemCH {
 public:
  PB_UsePackingFCMItemCH();
  PB_UsePackingFCMItemCH(const PB_UsePackingFCMItemCH& from);
  ~PB_UsePackingFCMItemCH();
  static const PB_UsePackingFCMItemCH& default_instance();
  PB_UsePackingFCMItemCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_UsePackingFCMItemCH& from);
  void CopyFrom(const PB_UsePackingFCMItemCH& from);
  void Swap(PB_UsePackingFCMItemCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kUsePosFieldNumber = 2;
  bool has_UsePos() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_UsePos();
  const ::game::common::PB_Vector3& UsePos() const;
  ::game::common::PB_Vector3* mutable_UsePos();
  static const int kItemIdFieldNumber = 1;
  bool has_ItemId() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ItemId();
  ::int32_t ItemId() const { return ItemId_; }
  void set_ItemId(::int32_t v) { ItemId_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t UsePos_;
  ::int32_t ItemId_;
};

static_assert(sizeof(game::ch::PB_UsePackingFCMItemCH) == 24, "PB_UsePackingFCMItemCH sizeof");
static_assert(offsetof(game::ch::PB_UsePackingFCMItemCH, UsePos_) == 16, "PB_UsePackingFCMItemCH::UsePos offset");
static_assert(offsetof(game::ch::PB_UsePackingFCMItemCH, ItemId_) == 20, "PB_UsePackingFCMItemCH::ItemId offset");

// ---- game.ch.PB_VehicleAssembleLineCH ----
class PB_VehicleAssembleLineCH {
 public:
  PB_VehicleAssembleLineCH();
  PB_VehicleAssembleLineCH(const PB_VehicleAssembleLineCH& from);
  ~PB_VehicleAssembleLineCH();
  static const PB_VehicleAssembleLineCH& default_instance();
  PB_VehicleAssembleLineCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_VehicleAssembleLineCH& from);
  void CopyFrom(const PB_VehicleAssembleLineCH& from);
  void Swap(PB_VehicleAssembleLineCH* other);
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

static_assert(sizeof(game::ch::PB_VehicleAssembleLineCH) == 32, "PB_VehicleAssembleLineCH sizeof");
static_assert(offsetof(game::ch::PB_VehicleAssembleLineCH, ObjID_) == 16, "PB_VehicleAssembleLineCH::ObjID offset");
static_assert(offsetof(game::ch::PB_VehicleAssembleLineCH, from_) == 24, "PB_VehicleAssembleLineCH::from offset");
static_assert(offsetof(game::ch::PB_VehicleAssembleLineCH, to_) == 28, "PB_VehicleAssembleLineCH::to offset");

// ---- game.ch.PB_VehicleAssembleLineOperateCH ----
class PB_VehicleAssembleLineOperateCH {
 public:
  PB_VehicleAssembleLineOperateCH();
  PB_VehicleAssembleLineOperateCH(const PB_VehicleAssembleLineOperateCH& from);
  ~PB_VehicleAssembleLineOperateCH();
  static const PB_VehicleAssembleLineOperateCH& default_instance();
  PB_VehicleAssembleLineOperateCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_VehicleAssembleLineOperateCH& from);
  void CopyFrom(const PB_VehicleAssembleLineOperateCH& from);
  void Swap(PB_VehicleAssembleLineOperateCH* other);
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
  static const int kBlockidFieldNumber = 2;
  bool has_Blockid() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Blockid();
  ::int32_t Blockid() const { return Blockid_; }
  void set_Blockid(::int32_t v) { Blockid_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kIsClickedFieldNumber = 4;
  bool has_IsClicked() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_IsClicked();
  bool IsClicked() const { return IsClicked_; }
  void set_IsClicked(bool v) { IsClicked_ = v; _has_bits_[0] |= (1u << 3); }
  static const int kTypeFieldNumber = 5;
  bool has_Type() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_Type();
  ::int32_t Type() const { return Type_; }
  void set_Type(::int32_t v) { Type_ = v; _has_bits_[0] |= (1u << 4); }
  static const int kKeyIdFieldNumber = 6;
  bool has_KeyId() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_KeyId();
  ::int32_t KeyId() const { return KeyId_; }
  void set_KeyId(::int32_t v) { KeyId_ = v; _has_bits_[0] |= (1u << 5); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ObjID_;
  ::uint32_t BlockPos_;
  ::int32_t Blockid_;
  bool IsClicked_;
  ::pb::u8 pad_21_[3];
  ::int32_t Type_;
  ::int32_t KeyId_;
  ::pb::u8 pad_tail_[4];
};

static_assert(sizeof(game::ch::PB_VehicleAssembleLineOperateCH) == 48, "PB_VehicleAssembleLineOperateCH sizeof");
static_assert(offsetof(game::ch::PB_VehicleAssembleLineOperateCH, ObjID_) == 16, "PB_VehicleAssembleLineOperateCH::ObjID offset");
static_assert(offsetof(game::ch::PB_VehicleAssembleLineOperateCH, BlockPos_) == 24, "PB_VehicleAssembleLineOperateCH::BlockPos offset");
static_assert(offsetof(game::ch::PB_VehicleAssembleLineOperateCH, Blockid_) == 28, "PB_VehicleAssembleLineOperateCH::Blockid offset");
static_assert(offsetof(game::ch::PB_VehicleAssembleLineOperateCH, IsClicked_) == 32, "PB_VehicleAssembleLineOperateCH::IsClicked offset");
static_assert(offsetof(game::ch::PB_VehicleAssembleLineOperateCH, Type_) == 36, "PB_VehicleAssembleLineOperateCH::Type offset");
static_assert(offsetof(game::ch::PB_VehicleAssembleLineOperateCH, KeyId_) == 40, "PB_VehicleAssembleLineOperateCH::KeyId offset");

// ---- game.ch.PB_VehicleAssembleLineUpdateCH ----
class PB_VehicleAssembleLineUpdateCH {
 public:
  PB_VehicleAssembleLineUpdateCH();
  PB_VehicleAssembleLineUpdateCH(const PB_VehicleAssembleLineUpdateCH& from);
  ~PB_VehicleAssembleLineUpdateCH();
  static const PB_VehicleAssembleLineUpdateCH& default_instance();
  PB_VehicleAssembleLineUpdateCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_VehicleAssembleLineUpdateCH& from);
  void CopyFrom(const PB_VehicleAssembleLineUpdateCH& from);
  void Swap(PB_VehicleAssembleLineUpdateCH* other);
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

static_assert(sizeof(game::ch::PB_VehicleAssembleLineUpdateCH) == 20, "PB_VehicleAssembleLineUpdateCH sizeof");
static_assert(offsetof(game::ch::PB_VehicleAssembleLineUpdateCH, BlockPos_) == 16, "PB_VehicleAssembleLineUpdateCH::BlockPos offset");

// ---- game.ch.PB_VehicleAttribChangeCH ----
class PB_VehicleAttribChangeCH {
 public:
  PB_VehicleAttribChangeCH();
  PB_VehicleAttribChangeCH(const PB_VehicleAttribChangeCH& from);
  ~PB_VehicleAttribChangeCH();
  static const PB_VehicleAttribChangeCH& default_instance();
  PB_VehicleAttribChangeCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_VehicleAttribChangeCH& from);
  void CopyFrom(const PB_VehicleAttribChangeCH& from);
  void Swap(PB_VehicleAttribChangeCH* other);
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
  static const int kEngineStateFieldNumber = 4;
  bool has_EngineState() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_EngineState();
  ::int32_t EngineState() const { return EngineState_; }
  void set_EngineState(::int32_t v) { EngineState_ = v; _has_bits_[0] |= (1u << 3); }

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
  ::int32_t EngineState_;
  ::pb::u8 pad_tail_[4];
};

static_assert(sizeof(game::ch::PB_VehicleAttribChangeCH) == 40, "PB_VehicleAttribChangeCH sizeof");
static_assert(offsetof(game::ch::PB_VehicleAttribChangeCH, ObjID_) == 16, "PB_VehicleAttribChangeCH::ObjID offset");
static_assert(offsetof(game::ch::PB_VehicleAttribChangeCH, Fuel_) == 24, "PB_VehicleAttribChangeCH::Fuel offset");
static_assert(offsetof(game::ch::PB_VehicleAttribChangeCH, PartIndex_) == 28, "PB_VehicleAttribChangeCH::PartIndex offset");
static_assert(offsetof(game::ch::PB_VehicleAttribChangeCH, EngineState_) == 32, "PB_VehicleAttribChangeCH::EngineState offset");

// ---- game.ch.PB_VehicleItemUseCH ----
class PB_VehicleItemUseCH {
 public:
  PB_VehicleItemUseCH();
  PB_VehicleItemUseCH(const PB_VehicleItemUseCH& from);
  ~PB_VehicleItemUseCH();
  static const PB_VehicleItemUseCH& default_instance();
  PB_VehicleItemUseCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_VehicleItemUseCH& from);
  void CopyFrom(const PB_VehicleItemUseCH& from);
  void Swap(PB_VehicleItemUseCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kShortCutIdxFieldNumber = 1;
  bool has_ShortCutIdx() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ShortCutIdx();
  ::int32_t ShortCutIdx() const { return ShortCutIdx_; }
  void set_ShortCutIdx(::int32_t v) { ShortCutIdx_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kdirFieldNumber = 2;
  bool has_dir() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_dir();
  ::int32_t dir() const { return dir_; }
  void set_dir(::int32_t v) { dir_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kposFieldNumber = 3;
  bool has_pos() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_pos();
  const ::game::common::PB_Vector3& pos() const;
  ::game::common::PB_Vector3* mutable_pos();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t ShortCutIdx_;
  ::int32_t dir_;
  ::uint32_t pos_;
};

static_assert(sizeof(game::ch::PB_VehicleItemUseCH) == 28, "PB_VehicleItemUseCH sizeof");
static_assert(offsetof(game::ch::PB_VehicleItemUseCH, ShortCutIdx_) == 16, "PB_VehicleItemUseCH::ShortCutIdx offset");
static_assert(offsetof(game::ch::PB_VehicleItemUseCH, dir_) == 20, "PB_VehicleItemUseCH::dir offset");
static_assert(offsetof(game::ch::PB_VehicleItemUseCH, pos_) == 24, "PB_VehicleItemUseCH::pos offset");

// ---- game.ch.PB_VehiclePreBlockCH ----
class PB_VehiclePreBlockCH {
 public:
  PB_VehiclePreBlockCH();
  PB_VehiclePreBlockCH(const PB_VehiclePreBlockCH& from);
  ~PB_VehiclePreBlockCH();
  static const PB_VehiclePreBlockCH& default_instance();
  PB_VehiclePreBlockCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_VehiclePreBlockCH& from);
  void CopyFrom(const PB_VehiclePreBlockCH& from);
  void Swap(PB_VehiclePreBlockCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kblockposFieldNumber = 1;
  bool has_blockpos() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_blockpos();
  const ::game::common::PB_Vector3& blockpos() const;
  ::game::common::PB_Vector3* mutable_blockpos();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t blockpos_;
};

static_assert(sizeof(game::ch::PB_VehiclePreBlockCH) == 20, "PB_VehiclePreBlockCH sizeof");
static_assert(offsetof(game::ch::PB_VehiclePreBlockCH, blockpos_) == 16, "PB_VehiclePreBlockCH::blockpos offset");

// ---- game.ch.PB_VehicleStartBlockCH ----
class PB_VehicleStartBlockCH {
 public:
  PB_VehicleStartBlockCH();
  PB_VehicleStartBlockCH(const PB_VehicleStartBlockCH& from);
  ~PB_VehicleStartBlockCH();
  static const PB_VehicleStartBlockCH& default_instance();
  PB_VehicleStartBlockCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_VehicleStartBlockCH& from);
  void CopyFrom(const PB_VehicleStartBlockCH& from);
  void Swap(PB_VehicleStartBlockCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kblockposFieldNumber = 1;
  bool has_blockpos() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_blockpos();
  const ::game::common::PB_Vector3& blockpos() const;
  ::game::common::PB_Vector3* mutable_blockpos();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t blockpos_;
};

static_assert(sizeof(game::ch::PB_VehicleStartBlockCH) == 20, "PB_VehicleStartBlockCH sizeof");
static_assert(offsetof(game::ch::PB_VehicleStartBlockCH, blockpos_) == 16, "PB_VehicleStartBlockCH::blockpos offset");

// ---- game.ch.PB_VehicleWorkshopLineCH ----
class PB_VehicleWorkshopLineCH {
 public:
  PB_VehicleWorkshopLineCH();
  PB_VehicleWorkshopLineCH(const PB_VehicleWorkshopLineCH& from);
  ~PB_VehicleWorkshopLineCH();
  static const PB_VehicleWorkshopLineCH& default_instance();
  PB_VehicleWorkshopLineCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_VehicleWorkshopLineCH& from);
  void CopyFrom(const PB_VehicleWorkshopLineCH& from);
  void Swap(PB_VehicleWorkshopLineCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kContainerPosFieldNumber = 1;
  bool has_ContainerPos() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ContainerPos();
  const ::game::common::PB_Vector3& ContainerPos() const;
  ::game::common::PB_Vector3* mutable_ContainerPos();
  static const int kFromPosFieldNumber = 2;
  bool has_FromPos() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_FromPos();
  const ::game::common::PB_Vector3& FromPos() const;
  ::game::common::PB_Vector3* mutable_FromPos();
  static const int kToPosFieldNumber = 3;
  bool has_ToPos() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_ToPos();
  const ::game::common::PB_Vector3& ToPos() const;
  ::game::common::PB_Vector3* mutable_ToPos();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t ContainerPos_;
  ::uint32_t FromPos_;
  ::uint32_t ToPos_;
};

static_assert(sizeof(game::ch::PB_VehicleWorkshopLineCH) == 28, "PB_VehicleWorkshopLineCH sizeof");
static_assert(offsetof(game::ch::PB_VehicleWorkshopLineCH, ContainerPos_) == 16, "PB_VehicleWorkshopLineCH::ContainerPos offset");
static_assert(offsetof(game::ch::PB_VehicleWorkshopLineCH, FromPos_) == 20, "PB_VehicleWorkshopLineCH::FromPos offset");
static_assert(offsetof(game::ch::PB_VehicleWorkshopLineCH, ToPos_) == 24, "PB_VehicleWorkshopLineCH::ToPos offset");

// ---- game.ch.PB_VillagerModifyName ----
class PB_VillagerModifyName {
 public:
  PB_VillagerModifyName();
  PB_VillagerModifyName(const PB_VillagerModifyName& from);
  ~PB_VillagerModifyName();
  static const PB_VillagerModifyName& default_instance();
  PB_VillagerModifyName* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_VillagerModifyName& from);
  void CopyFrom(const PB_VillagerModifyName& from);
  void Swap(PB_VillagerModifyName* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kObjIdFieldNumber = 1;
  bool has_ObjId() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ObjId();
  ::uint64_t ObjId() const { return ObjId_; }
  void set_ObjId(::uint64_t v) { ObjId_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kNameFieldNumber = 2;
  bool has_Name() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Name();
  const ::std::string& Name() const;
  void set_Name(const ::std::string& v);
  void set_Name(const char* v);
  ::std::string* mutable_Name();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ObjId_;
  ::uint32_t Name_;
  ::pb::u8 pad_tail_[4];
};

static_assert(sizeof(game::ch::PB_VillagerModifyName) == 32, "PB_VillagerModifyName sizeof");
static_assert(offsetof(game::ch::PB_VillagerModifyName, ObjId_) == 16, "PB_VillagerModifyName::ObjId offset");
static_assert(offsetof(game::ch::PB_VillagerModifyName, Name_) == 24, "PB_VillagerModifyName::Name offset");

// ---- game.ch.PB_WorkshopItemInfoCH ----
class PB_WorkshopItemInfoCH {
 public:
  PB_WorkshopItemInfoCH();
  PB_WorkshopItemInfoCH(const PB_WorkshopItemInfoCH& from);
  ~PB_WorkshopItemInfoCH();
  static const PB_WorkshopItemInfoCH& default_instance();
  PB_WorkshopItemInfoCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_WorkshopItemInfoCH& from);
  void CopyFrom(const PB_WorkshopItemInfoCH& from);
  void Swap(PB_WorkshopItemInfoCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kContainerPosFieldNumber = 1;
  bool has_ContainerPos() const { return (_has_bits_[0] & (1u << 0)) != 0; }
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
  ::uint32_t ContainerPos_;
};

static_assert(sizeof(game::ch::PB_WorkshopItemInfoCH) == 20, "PB_WorkshopItemInfoCH sizeof");
static_assert(offsetof(game::ch::PB_WorkshopItemInfoCH, ContainerPos_) == 16, "PB_WorkshopItemInfoCH::ContainerPos offset");

// ---- game.ch.PB_YMChangeRoleCH ----
class PB_YMChangeRoleCH {
 public:
  PB_YMChangeRoleCH();
  PB_YMChangeRoleCH(const PB_YMChangeRoleCH& from);
  ~PB_YMChangeRoleCH();
  static const PB_YMChangeRoleCH& default_instance();
  PB_YMChangeRoleCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_YMChangeRoleCH& from);
  void CopyFrom(const PB_YMChangeRoleCH& from);
  void Swap(PB_YMChangeRoleCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kChangeResultFieldNumber = 1;
  bool has_ChangeResult() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ChangeResult();
  ::int32_t ChangeResult() const { return ChangeResult_; }
  void set_ChangeResult(::int32_t v) { ChangeResult_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t ChangeResult_;
};

static_assert(sizeof(game::ch::PB_YMChangeRoleCH) == 20, "PB_YMChangeRoleCH sizeof");
static_assert(offsetof(game::ch::PB_YMChangeRoleCH, ChangeResult_) == 16, "PB_YMChangeRoleCH::ChangeResult offset");

// ---- game.ch.PB_YMVoiceCH ----
class PB_YMVoiceCH {
 public:
  PB_YMVoiceCH();
  PB_YMVoiceCH(const PB_YMVoiceCH& from);
  ~PB_YMVoiceCH();
  static const PB_YMVoiceCH& default_instance();
  PB_YMVoiceCH* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_YMVoiceCH& from);
  void CopyFrom(const PB_YMVoiceCH& from);
  void Swap(PB_YMVoiceCH* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kYMMemberIDFieldNumber = 1;
  bool has_YMMemberID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_YMMemberID();
  ::int32_t YMMemberID() const { return YMMemberID_; }
  void set_YMMemberID(::int32_t v) { YMMemberID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kYMSpeakerSwitchFieldNumber = 2;
  bool has_YMSpeakerSwitch() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_YMSpeakerSwitch();
  ::int32_t YMSpeakerSwitch() const { return YMSpeakerSwitch_; }
  void set_YMSpeakerSwitch(::int32_t v) { YMSpeakerSwitch_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kYMMicSwitchFieldNumber = 3;
  bool has_YMMicSwitch() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_YMMicSwitch();
  ::int32_t YMMicSwitch() const { return YMMicSwitch_; }
  void set_YMMicSwitch(::int32_t v) { YMMicSwitch_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kYMMemberRoleFieldNumber = 4;
  bool has_YMMemberRole() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_YMMemberRole();
  ::int32_t YMMemberRole() const { return YMMemberRole_; }
  void set_YMMemberRole(::int32_t v) { YMMemberRole_ = v; _has_bits_[0] |= (1u << 3); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t YMMemberID_;
  ::int32_t YMSpeakerSwitch_;
  ::int32_t YMMicSwitch_;
  ::int32_t YMMemberRole_;
};

static_assert(sizeof(game::ch::PB_YMVoiceCH) == 32, "PB_YMVoiceCH sizeof");
static_assert(offsetof(game::ch::PB_YMVoiceCH, YMMemberID_) == 16, "PB_YMVoiceCH::YMMemberID offset");
static_assert(offsetof(game::ch::PB_YMVoiceCH, YMSpeakerSwitch_) == 20, "PB_YMVoiceCH::YMSpeakerSwitch offset");
static_assert(offsetof(game::ch::PB_YMVoiceCH, YMMicSwitch_) == 24, "PB_YMVoiceCH::YMMicSwitch offset");
static_assert(offsetof(game::ch::PB_YMVoiceCH, YMMemberRole_) == 28, "PB_YMVoiceCH::YMMemberRole offset");

}  // namespace ch
}  // namespace game

#endif  // DREAM_MINI_PB_GEN_GAME_CH_PB_H_
