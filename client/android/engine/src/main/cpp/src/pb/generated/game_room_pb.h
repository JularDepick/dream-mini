// 由 src/pb/tools/gen_pb.py 生成, 勿手改.
// 来源: client/android/game/src/main/proto/*.proto + 参考实现的对象布局证据.
#ifndef DREAM_MINI_PB_GEN_GAME_ROOM_PB_H_
#define DREAM_MINI_PB_GEN_GAME_ROOM_PB_H_

#include <stddef.h>

#include <string>

#include "pb/pb.h"


namespace game {
namespace room {

class PB_GetRoomsInfoRes;
class PB_JoinRoomRes;
class PB_LoginRoomServerReq;
class PB_LoginRoomServerRes;
class PB_RoomInfo;
class PB_SvrUrlInfo;

// ---- game.room.PB_GetRoomsInfoRes ----
class PB_GetRoomsInfoRes {
 public:
  PB_GetRoomsInfoRes();
  PB_GetRoomsInfoRes(const PB_GetRoomsInfoRes& from);
  ~PB_GetRoomsInfoRes();
  static const PB_GetRoomsInfoRes& default_instance();
  PB_GetRoomsInfoRes* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_GetRoomsInfoRes& from);
  void CopyFrom(const PB_GetRoomsInfoRes& from);
  void Swap(PB_GetRoomsInfoRes* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kRoomInfoListFieldNumber = 2;
  int RoomInfoList_size() const { return RoomInfoList_.cur; }
  const ::game::room::PB_RoomInfo& RoomInfoList(int i) const;
  ::game::room::PB_RoomInfo* mutable_RoomInfoList(int i);
  ::game::room::PB_RoomInfo* add_RoomInfoList();
  void clear_RoomInfoList();
  static const int kResultCodeFieldNumber = 1;
  bool has_ResultCode() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ResultCode();
  ::int32_t ResultCode() const { return ResultCode_; }
  void set_ResultCode(::int32_t v) { ResultCode_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::pb::RepeatedPtrField RoomInfoList_;
  ::int32_t ResultCode_;
};

static_assert(sizeof(game::room::PB_GetRoomsInfoRes) == 36, "PB_GetRoomsInfoRes sizeof");
static_assert(offsetof(game::room::PB_GetRoomsInfoRes, RoomInfoList_) == 16, "PB_GetRoomsInfoRes::RoomInfoList offset");
static_assert(offsetof(game::room::PB_GetRoomsInfoRes, ResultCode_) == 32, "PB_GetRoomsInfoRes::ResultCode offset");

// ---- game.room.PB_JoinRoomRes ----
class PB_JoinRoomRes {
 public:
  PB_JoinRoomRes();
  PB_JoinRoomRes(const PB_JoinRoomRes& from);
  ~PB_JoinRoomRes();
  static const PB_JoinRoomRes& default_instance();
  PB_JoinRoomRes* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_JoinRoomRes& from);
  void CopyFrom(const PB_JoinRoomRes& from);
  void Swap(PB_JoinRoomRes* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kResultFieldNumber = 1;
  bool has_Result() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Result();
  ::int32_t Result() const { return Result_; }
  void set_Result(::int32_t v) { Result_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t Result_;
};

static_assert(sizeof(game::room::PB_JoinRoomRes) == 20, "PB_JoinRoomRes sizeof");
static_assert(offsetof(game::room::PB_JoinRoomRes, Result_) == 16, "PB_JoinRoomRes::Result offset");

// ---- game.room.PB_LoginRoomServerReq ----
class PB_LoginRoomServerReq {
 public:
  PB_LoginRoomServerReq();
  PB_LoginRoomServerReq(const PB_LoginRoomServerReq& from);
  ~PB_LoginRoomServerReq();
  static const PB_LoginRoomServerReq& default_instance();
  PB_LoginRoomServerReq* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_LoginRoomServerReq& from);
  void CopyFrom(const PB_LoginRoomServerReq& from);
  void Swap(PB_LoginRoomServerReq* other);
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

static_assert(sizeof(game::room::PB_LoginRoomServerReq) == 20, "PB_LoginRoomServerReq sizeof");
static_assert(offsetof(game::room::PB_LoginRoomServerReq, Uin_) == 16, "PB_LoginRoomServerReq::Uin offset");

// ---- game.room.PB_LoginRoomServerRes ----
class PB_LoginRoomServerRes {
 public:
  PB_LoginRoomServerRes();
  PB_LoginRoomServerRes(const PB_LoginRoomServerRes& from);
  ~PB_LoginRoomServerRes();
  static const PB_LoginRoomServerRes& default_instance();
  PB_LoginRoomServerRes* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_LoginRoomServerRes& from);
  void CopyFrom(const PB_LoginRoomServerRes& from);
  void Swap(PB_LoginRoomServerRes* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kResultCodeFieldNumber = 1;
  bool has_ResultCode() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ResultCode();
  ::int32_t ResultCode() const { return ResultCode_; }
  void set_ResultCode(::int32_t v) { ResultCode_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kMaxVersionFieldNumber = 2;
  bool has_MaxVersion() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_MaxVersion();
  ::int32_t MaxVersion() const { return MaxVersion_; }
  void set_MaxVersion(::int32_t v) { MaxVersion_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kMinVersionFieldNumber = 3;
  bool has_MinVersion() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_MinVersion();
  ::int32_t MinVersion() const { return MinVersion_; }
  void set_MinVersion(::int32_t v) { MinVersion_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kLatestVersionFieldNumber = 4;
  bool has_LatestVersion() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_LatestVersion();
  ::int32_t LatestVersion() const { return LatestVersion_; }
  void set_LatestVersion(::int32_t v) { LatestVersion_ = v; _has_bits_[0] |= (1u << 3); }
  static const int kProvinceFieldNumber = 5;
  bool has_Province() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_Province();
  ::int32_t Province() const { return Province_; }
  void set_Province(::int32_t v) { Province_ = v; _has_bits_[0] |= (1u << 4); }
  static const int kIspFieldNumber = 6;
  bool has_Isp() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_Isp();
  ::int32_t Isp() const { return Isp_; }
  void set_Isp(::int32_t v) { Isp_ = v; _has_bits_[0] |= (1u << 5); }
  static const int kUseProxyFieldNumber = 7;
  bool has_UseProxy() const { return (_has_bits_[0] & (1u << 6)) != 0; }
  void clear_UseProxy();
  ::int32_t UseProxy() const { return UseProxy_; }
  void set_UseProxy(::int32_t v) { UseProxy_ = v; _has_bits_[0] |= (1u << 6); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t ResultCode_;
  ::int32_t MaxVersion_;
  ::int32_t MinVersion_;
  ::int32_t LatestVersion_;
  ::int32_t Province_;
  ::int32_t Isp_;
  ::int32_t UseProxy_;
};

static_assert(sizeof(game::room::PB_LoginRoomServerRes) == 44, "PB_LoginRoomServerRes sizeof");
static_assert(offsetof(game::room::PB_LoginRoomServerRes, ResultCode_) == 16, "PB_LoginRoomServerRes::ResultCode offset");
static_assert(offsetof(game::room::PB_LoginRoomServerRes, MaxVersion_) == 20, "PB_LoginRoomServerRes::MaxVersion offset");
static_assert(offsetof(game::room::PB_LoginRoomServerRes, MinVersion_) == 24, "PB_LoginRoomServerRes::MinVersion offset");
static_assert(offsetof(game::room::PB_LoginRoomServerRes, LatestVersion_) == 28, "PB_LoginRoomServerRes::LatestVersion offset");
static_assert(offsetof(game::room::PB_LoginRoomServerRes, Province_) == 32, "PB_LoginRoomServerRes::Province offset");
static_assert(offsetof(game::room::PB_LoginRoomServerRes, Isp_) == 36, "PB_LoginRoomServerRes::Isp offset");
static_assert(offsetof(game::room::PB_LoginRoomServerRes, UseProxy_) == 40, "PB_LoginRoomServerRes::UseProxy offset");

// ---- game.room.PB_RoomInfo ----
class PB_RoomInfo {
 public:
  PB_RoomInfo();
  PB_RoomInfo(const PB_RoomInfo& from);
  ~PB_RoomInfo();
  static const PB_RoomInfo& default_instance();
  PB_RoomInfo* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_RoomInfo& from);
  void CopyFrom(const PB_RoomInfo& from);
  void Swap(PB_RoomInfo* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kOwnerUinFieldNumber = 1;
  bool has_OwnerUin() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_OwnerUin();
  ::int32_t OwnerUin() const { return OwnerUin_; }
  void set_OwnerUin(::int32_t v) { OwnerUin_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kPlayerCountFieldNumber = 2;
  bool has_PlayerCount() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_PlayerCount();
  ::int32_t PlayerCount() const { return PlayerCount_; }
  void set_PlayerCount(::int32_t v) { PlayerCount_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kMaxPlayerCountFieldNumber = 3;
  bool has_MaxPlayerCount() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_MaxPlayerCount();
  ::int32_t MaxPlayerCount() const { return MaxPlayerCount_; }
  void set_MaxPlayerCount(::int32_t v) { MaxPlayerCount_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kGameTypeFieldNumber = 4;
  bool has_GameType() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_GameType();
  ::int32_t GameType() const { return GameType_; }
  void set_GameType(::int32_t v) { GameType_ = v; _has_bits_[0] |= (1u << 3); }
  static const int kGpsLatitudeFieldNumber = 5;
  bool has_GpsLatitude() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_GpsLatitude();
  double GpsLatitude() const { return GpsLatitude_; }
  void set_GpsLatitude(double v) { GpsLatitude_ = v; _has_bits_[0] |= (1u << 4); }
  static const int kGpsLongtitudeFieldNumber = 6;
  bool has_GpsLongtitude() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_GpsLongtitude();
  double GpsLongtitude() const { return GpsLongtitude_; }
  void set_GpsLongtitude(double v) { GpsLongtitude_ = v; _has_bits_[0] |= (1u << 5); }
  static const int kTimestampFieldNumber = 7;
  bool has_Timestamp() const { return (_has_bits_[0] & (1u << 6)) != 0; }
  void clear_Timestamp();
  ::int64_t Timestamp() const { return Timestamp_; }
  void set_Timestamp(::int64_t v) { Timestamp_ = v; _has_bits_[0] |= (1u << 6); }
  static const int kRoomTitleFieldNumber = 8;
  bool has_RoomTitle() const { return (_has_bits_[0] & (1u << 7)) != 0; }
  void clear_RoomTitle();
  const ::std::string& RoomTitle() const;
  void set_RoomTitle(const ::std::string& v);
  void set_RoomTitle(const char* v);
  ::std::string* mutable_RoomTitle();
  static const int kOwnerNameFieldNumber = 9;
  bool has_OwnerName() const { return (_has_bits_[0] & (1u << 8)) != 0; }
  void clear_OwnerName();
  const ::std::string& OwnerName() const;
  void set_OwnerName(const ::std::string& v);
  void set_OwnerName(const char* v);
  ::std::string* mutable_OwnerName();
  static const int kPasswordFieldNumber = 10;
  bool has_Password() const { return (_has_bits_[0] & (1u << 9)) != 0; }
  void clear_Password();
  const ::std::string& Password() const;
  void set_Password(const ::std::string& v);
  void set_Password(const char* v);
  ::std::string* mutable_Password();
  static const int kDescriptionFieldNumber = 11;
  bool has_Description() const { return (_has_bits_[0] & (1u << 10)) != 0; }
  void clear_Description();
  const ::std::string& Description() const;
  void set_Description(const ::std::string& v);
  void set_Description(const char* v);
  ::std::string* mutable_Description();
  static const int kExtraDataFieldNumber = 12;
  bool has_ExtraData() const { return (_has_bits_[0] & (1u << 11)) != 0; }
  void clear_ExtraData();
  const ::std::string& ExtraData() const;
  void set_ExtraData(const ::std::string& v);
  void set_ExtraData(const char* v);
  ::std::string* mutable_ExtraData();
  static const int kLastPingFieldNumber = 13;
  bool has_LastPing() const { return (_has_bits_[0] & (1u << 12)) != 0; }
  void clear_LastPing();
  ::int32_t LastPing() const { return LastPing_; }
  void set_LastPing(::int32_t v) { LastPing_ = v; _has_bits_[0] |= (1u << 12); }
  static const int kProvinceFieldNumber = 14;
  bool has_Province() const { return (_has_bits_[0] & (1u << 13)) != 0; }
  void clear_Province();
  ::int32_t Province() const { return Province_; }
  void set_Province(::int32_t v) { Province_ = v; _has_bits_[0] |= (1u << 13); }
  static const int kIspFieldNumber = 15;
  bool has_Isp() const { return (_has_bits_[0] & (1u << 14)) != 0; }
  void clear_Isp();
  ::int32_t Isp() const { return Isp_; }
  void set_Isp(::int32_t v) { Isp_ = v; _has_bits_[0] |= (1u << 14); }
  static const int kGameLabelFieldNumber = 16;
  bool has_GameLabel() const { return (_has_bits_[0] & (1u << 15)) != 0; }
  void clear_GameLabel();
  ::int32_t GameLabel() const { return GameLabel_; }
  void set_GameLabel(::int32_t v) { GameLabel_ = v; _has_bits_[0] |= (1u << 15); }
  static const int kOWIDFieldNumber = 17;
  bool has_OWID() const { return (_has_bits_[0] & (1u << 16)) != 0; }
  void clear_OWID();
  ::int64_t OWID() const { return OWID_; }
  void set_OWID(::int64_t v) { OWID_ = v; _has_bits_[0] |= (1u << 16); }
  static const int kRegionIpFieldNumber = 18;
  bool has_RegionIp() const { return (_has_bits_[0] & (1u << 17)) != 0; }
  void clear_RegionIp();
  ::int32_t RegionIp() const { return RegionIp_; }
  void set_RegionIp(::int32_t v) { RegionIp_ = v; _has_bits_[0] |= (1u << 17); }
  static const int kApiIDFieldNumber = 19;
  bool has_ApiID() const { return (_has_bits_[0] & (1u << 18)) != 0; }
  void clear_ApiID();
  ::int32_t ApiID() const { return ApiID_; }
  void set_ApiID(::int32_t v) { ApiID_ = v; _has_bits_[0] |= (1u << 18); }
  static const int kRoomIPFieldNumber = 20;
  bool has_RoomIP() const { return (_has_bits_[0] & (1u << 19)) != 0; }
  void clear_RoomIP();
  const ::std::string& RoomIP() const;
  void set_RoomIP(const ::std::string& v);
  void set_RoomIP(const char* v);
  ::std::string* mutable_RoomIP();
  static const int kRoomPortFieldNumber = 21;
  bool has_RoomPort() const { return (_has_bits_[0] & (1u << 20)) != 0; }
  void clear_RoomPort();
  ::int32_t RoomPort() const { return RoomPort_; }
  void set_RoomPort(::int32_t v) { RoomPort_ = v; _has_bits_[0] |= (1u << 20); }
  static const int kGameEnvFieldNumber = 22;
  bool has_GameEnv() const { return (_has_bits_[0] & (1u << 21)) != 0; }
  void clear_GameEnv();
  ::int32_t GameEnv() const { return GameEnv_; }
  void set_GameEnv(::int32_t v) { GameEnv_ = v; _has_bits_[0] |= (1u << 21); }
  static const int kMapTypeFieldNumber = 23;
  bool has_MapType() const { return (_has_bits_[0] & (1u << 22)) != 0; }
  void clear_MapType();
  const ::std::string& MapType() const;
  void set_MapType(const ::std::string& v);
  void set_MapType(const char* v);
  ::std::string* mutable_MapType();
  static const int kConnectModeFieldNumber = 24;
  bool has_ConnectMode() const { return (_has_bits_[0] & (1u << 23)) != 0; }
  void clear_ConnectMode();
  ::int32_t ConnectMode() const { return ConnectMode_; }
  void set_ConnectMode(::int32_t v) { ConnectMode_ = v; _has_bits_[0] |= (1u << 23); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t OwnerUin_;
  ::int32_t PlayerCount_;
  ::int32_t MaxPlayerCount_;
  ::int32_t GameType_;
  double GpsLatitude_;
  double GpsLongtitude_;
  ::int64_t Timestamp_;
  ::uint32_t RoomTitle_;
  ::uint32_t OwnerName_;
  ::uint32_t Password_;
  ::uint32_t Description_;
  ::uint32_t ExtraData_;
  ::int32_t LastPing_;
  ::int32_t Province_;
  ::int32_t Isp_;
  ::int32_t GameLabel_;
  ::pb::u8 pad_5c_[4];
  ::int64_t OWID_;
  ::int32_t RegionIp_;
  ::int32_t ApiID_;
  ::uint32_t RoomIP_;
  ::int32_t RoomPort_;
  ::int32_t GameEnv_;
  ::uint32_t MapType_;
  ::int32_t ConnectMode_;
  ::pb::u8 pad_tail_[4];
};

static_assert(sizeof(game::room::PB_RoomInfo) == 136, "PB_RoomInfo sizeof");
static_assert(offsetof(game::room::PB_RoomInfo, OwnerUin_) == 16, "PB_RoomInfo::OwnerUin offset");
static_assert(offsetof(game::room::PB_RoomInfo, PlayerCount_) == 20, "PB_RoomInfo::PlayerCount offset");
static_assert(offsetof(game::room::PB_RoomInfo, MaxPlayerCount_) == 24, "PB_RoomInfo::MaxPlayerCount offset");
static_assert(offsetof(game::room::PB_RoomInfo, GameType_) == 28, "PB_RoomInfo::GameType offset");
static_assert(offsetof(game::room::PB_RoomInfo, GpsLatitude_) == 32, "PB_RoomInfo::GpsLatitude offset");
static_assert(offsetof(game::room::PB_RoomInfo, GpsLongtitude_) == 40, "PB_RoomInfo::GpsLongtitude offset");
static_assert(offsetof(game::room::PB_RoomInfo, Timestamp_) == 48, "PB_RoomInfo::Timestamp offset");
static_assert(offsetof(game::room::PB_RoomInfo, RoomTitle_) == 56, "PB_RoomInfo::RoomTitle offset");
static_assert(offsetof(game::room::PB_RoomInfo, OwnerName_) == 60, "PB_RoomInfo::OwnerName offset");
static_assert(offsetof(game::room::PB_RoomInfo, Password_) == 64, "PB_RoomInfo::Password offset");
static_assert(offsetof(game::room::PB_RoomInfo, Description_) == 68, "PB_RoomInfo::Description offset");
static_assert(offsetof(game::room::PB_RoomInfo, ExtraData_) == 72, "PB_RoomInfo::ExtraData offset");
static_assert(offsetof(game::room::PB_RoomInfo, LastPing_) == 76, "PB_RoomInfo::LastPing offset");
static_assert(offsetof(game::room::PB_RoomInfo, Province_) == 80, "PB_RoomInfo::Province offset");
static_assert(offsetof(game::room::PB_RoomInfo, Isp_) == 84, "PB_RoomInfo::Isp offset");
static_assert(offsetof(game::room::PB_RoomInfo, GameLabel_) == 88, "PB_RoomInfo::GameLabel offset");
static_assert(offsetof(game::room::PB_RoomInfo, OWID_) == 96, "PB_RoomInfo::OWID offset");
static_assert(offsetof(game::room::PB_RoomInfo, RegionIp_) == 104, "PB_RoomInfo::RegionIp offset");
static_assert(offsetof(game::room::PB_RoomInfo, ApiID_) == 108, "PB_RoomInfo::ApiID offset");
static_assert(offsetof(game::room::PB_RoomInfo, RoomIP_) == 112, "PB_RoomInfo::RoomIP offset");
static_assert(offsetof(game::room::PB_RoomInfo, RoomPort_) == 116, "PB_RoomInfo::RoomPort offset");
static_assert(offsetof(game::room::PB_RoomInfo, GameEnv_) == 120, "PB_RoomInfo::GameEnv offset");
static_assert(offsetof(game::room::PB_RoomInfo, MapType_) == 124, "PB_RoomInfo::MapType offset");
static_assert(offsetof(game::room::PB_RoomInfo, ConnectMode_) == 128, "PB_RoomInfo::ConnectMode offset");

// ---- game.room.PB_SvrUrlInfo ----
class PB_SvrUrlInfo {
 public:
  PB_SvrUrlInfo();
  PB_SvrUrlInfo(const PB_SvrUrlInfo& from);
  ~PB_SvrUrlInfo();
  static const PB_SvrUrlInfo& default_instance();
  PB_SvrUrlInfo* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_SvrUrlInfo& from);
  void CopyFrom(const PB_SvrUrlInfo& from);
  void Swap(PB_SvrUrlInfo* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kUrlFieldNumber = 1;
  bool has_Url() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Url();
  const ::std::string& Url() const;
  void set_Url(const ::std::string& v);
  void set_Url(const char* v);
  ::std::string* mutable_Url();
  static const int kPortFieldNumber = 2;
  bool has_Port() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Port();
  ::int32_t Port() const { return Port_; }
  void set_Port(::int32_t v) { Port_ = v; _has_bits_[0] |= (1u << 1); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t Url_;
  ::int32_t Port_;
};

static_assert(sizeof(game::room::PB_SvrUrlInfo) == 24, "PB_SvrUrlInfo sizeof");
static_assert(offsetof(game::room::PB_SvrUrlInfo, Url_) == 16, "PB_SvrUrlInfo::Url offset");
static_assert(offsetof(game::room::PB_SvrUrlInfo, Port_) == 20, "PB_SvrUrlInfo::Port offset");

}  // namespace room
}  // namespace game

#endif  // DREAM_MINI_PB_GEN_GAME_ROOM_PB_H_
