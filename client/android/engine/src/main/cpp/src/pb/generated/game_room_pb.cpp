// 由 src/pb/tools/gen_pb.py 生成, 勿手改.

#include "pb/generated/game_room_pb.h"

#include "gen/data/google_protobuf_io_CodedInputStream.h"

#include <stdlib.h>

#include <string>

namespace game {
namespace room {

// ==== game.room.PB_GetRoomsInfoRes ====
void game::room::PB_GetRoomsInfoRes::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ::pb::RepeatedInitPtr(&RoomInfoList_);
  ResultCode_ = 0;
}

void game::room::PB_GetRoomsInfoRes::SharedDtor() {
  for (int i = 0; i < RoomInfoList_.cur; ++i) { ::pb::u32 h = ::pb::RepeatedGetPtr(&RoomInfoList_, i); if (h) { delete (::game::room::PB_RoomInfo*)::pb::HandleGet(h); ::pb::HandleFree(h); } }
  ::pb::RepeatedClearPtr(&RoomInfoList_);
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::room::PB_GetRoomsInfoRes::PB_GetRoomsInfoRes() { SharedCtor(); }
game::room::PB_GetRoomsInfoRes::PB_GetRoomsInfoRes(const PB_GetRoomsInfoRes& from) { SharedCtor(); MergeFrom(from); }
game::room::PB_GetRoomsInfoRes::~PB_GetRoomsInfoRes() { SharedDtor(); }
game::room::PB_GetRoomsInfoRes* game::room::PB_GetRoomsInfoRes::New() const { return new game::room::PB_GetRoomsInfoRes(); }
const game::room::PB_GetRoomsInfoRes& game::room::PB_GetRoomsInfoRes::default_instance() {
  static const game::room::PB_GetRoomsInfoRes* inst = new game::room::PB_GetRoomsInfoRes();
  return *inst;
}

void game::room::PB_GetRoomsInfoRes::Clear() {
  _has_bits_[0] = 0;
  clear_RoomInfoList();
  ResultCode_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::room::PB_GetRoomsInfoRes::clear_RoomInfoList() {
  for (int i = 0; i < RoomInfoList_.cur; ++i) { ::pb::u32 h = ::pb::RepeatedGetPtr(&RoomInfoList_, i); if (h) { delete (::game::room::PB_RoomInfo*)::pb::HandleGet(h); ::pb::HandleFree(h); } }
  ::pb::RepeatedClearPtr(&RoomInfoList_);
}
void game::room::PB_GetRoomsInfoRes::clear_ResultCode() { ResultCode_ = 0; _has_bits_[0] &= ~(1u << 0); }

const ::game::room::PB_RoomInfo& game::room::PB_GetRoomsInfoRes::RoomInfoList(int i) const {
  ::pb::u32 h = ::pb::RepeatedGetPtr(&RoomInfoList_, i);
  if (!h) return ::game::room::PB_RoomInfo::default_instance();
  return *(const ::game::room::PB_RoomInfo*)::pb::HandleGet(h);
}
::game::room::PB_RoomInfo* game::room::PB_GetRoomsInfoRes::mutable_RoomInfoList(int i) {
  ::pb::u32 h = ::pb::RepeatedGetPtr(&RoomInfoList_, i);
  return h ? (::game::room::PB_RoomInfo*)::pb::HandleGet(h) : (::game::room::PB_RoomInfo*)0;
}
::game::room::PB_RoomInfo* game::room::PB_GetRoomsInfoRes::add_RoomInfoList() {
  ::game::room::PB_RoomInfo* p = new ::game::room::PB_RoomInfo();
  ::pb::RepeatedAddPtr(&RoomInfoList_, ::pb::HandleNew(p));
  return p;
}

int game::room::PB_GetRoomsInfoRes::ByteSize() const {
  int total = 0;
  for (int i = 0; i < RoomInfoList_.cur; ++i) {
    ::pb::u32 h = ::pb::RepeatedGetPtr(&RoomInfoList_, i);
    const ::game::room::PB_RoomInfo* s = h ? (const ::game::room::PB_RoomInfo*)::pb::HandleGet(h) : &::game::room::PB_RoomInfo::default_instance();
    int sub = s->ByteSize();
    total += ::pb::TagSize(2) + ::pb::VarintSize32((::pb::u32)sub) + sub;
  }
  if (has_ResultCode()) { total += ::pb::TagSize(1) + ((ResultCode()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ResultCode()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::room::PB_GetRoomsInfoRes*>(this)->_cached_size_ = total;
  return total;
}

int game::room::PB_GetRoomsInfoRes::GetCachedSize() const { return _cached_size_; }
void game::room::PB_GetRoomsInfoRes::SetCachedSize(int size) const { const_cast<game::room::PB_GetRoomsInfoRes*>(this)->_cached_size_ = size; }

unsigned char* game::room::PB_GetRoomsInfoRes::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  for (int i = 0; i < RoomInfoList_.cur; ++i) {
    ::pb::u32 h = ::pb::RepeatedGetPtr(&RoomInfoList_, i);
    const ::game::room::PB_RoomInfo* s = h ? (const ::game::room::PB_RoomInfo*)::pb::HandleGet(h) : &::game::room::PB_RoomInfo::default_instance();
    p = ::pb::WriteTag(2, 2, p);
    int sub = s->GetCachedSize();
    p = ::pb::WriteVarint32((::pb::u32)sub, p);
    p = s->SerializeWithCachedSizesToArray(p);
  }
  if (has_ResultCode()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ResultCode(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::room::PB_GetRoomsInfoRes::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 2: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        ::game::room::PB_RoomInfo* sub = add_RoomInfoList();
        if (!sub->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ResultCode_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      default: {
        if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
        if (!::pb::SkipUnknownField(input, tag, _unknown_fields_)) return false;
        break;
      }
    }
  }
}

void game::room::PB_GetRoomsInfoRes::MergeFrom(const PB_GetRoomsInfoRes& pb_from) {
  for (int i = 0; i < pb_from.RoomInfoList_size(); ++i) add_RoomInfoList()->MergeFrom(pb_from.RoomInfoList(i));
  if (pb_from.has_ResultCode()) {
    set_ResultCode(pb_from.ResultCode());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::room::PB_GetRoomsInfoRes::CopyFrom(const PB_GetRoomsInfoRes& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::room::PB_GetRoomsInfoRes::Swap(PB_GetRoomsInfoRes* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::room::PB_GetRoomsInfoRes); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::room::PB_GetRoomsInfoRes::IsInitialized() const {
  return true;
}

bool game::room::PB_GetRoomsInfoRes::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::room::PB_GetRoomsInfoRes::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.room.PB_JoinRoomRes ====
void game::room::PB_JoinRoomRes::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  Result_ = 0;
}

void game::room::PB_JoinRoomRes::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::room::PB_JoinRoomRes::PB_JoinRoomRes() { SharedCtor(); }
game::room::PB_JoinRoomRes::PB_JoinRoomRes(const PB_JoinRoomRes& from) { SharedCtor(); MergeFrom(from); }
game::room::PB_JoinRoomRes::~PB_JoinRoomRes() { SharedDtor(); }
game::room::PB_JoinRoomRes* game::room::PB_JoinRoomRes::New() const { return new game::room::PB_JoinRoomRes(); }
const game::room::PB_JoinRoomRes& game::room::PB_JoinRoomRes::default_instance() {
  static const game::room::PB_JoinRoomRes* inst = new game::room::PB_JoinRoomRes();
  return *inst;
}

void game::room::PB_JoinRoomRes::Clear() {
  _has_bits_[0] = 0;
  Result_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::room::PB_JoinRoomRes::clear_Result() { Result_ = 0; _has_bits_[0] &= ~(1u << 0); }


int game::room::PB_JoinRoomRes::ByteSize() const {
  int total = 0;
  if (has_Result()) { total += ::pb::TagSize(1) + ((Result()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Result()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::room::PB_JoinRoomRes*>(this)->_cached_size_ = total;
  return total;
}

int game::room::PB_JoinRoomRes::GetCachedSize() const { return _cached_size_; }
void game::room::PB_JoinRoomRes::SetCachedSize(int size) const { const_cast<game::room::PB_JoinRoomRes*>(this)->_cached_size_ = size; }

unsigned char* game::room::PB_JoinRoomRes::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_Result()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Result(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::room::PB_JoinRoomRes::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Result_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      default: {
        if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
        if (!::pb::SkipUnknownField(input, tag, _unknown_fields_)) return false;
        break;
      }
    }
  }
}

void game::room::PB_JoinRoomRes::MergeFrom(const PB_JoinRoomRes& pb_from) {
  if (pb_from.has_Result()) {
    set_Result(pb_from.Result());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::room::PB_JoinRoomRes::CopyFrom(const PB_JoinRoomRes& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::room::PB_JoinRoomRes::Swap(PB_JoinRoomRes* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::room::PB_JoinRoomRes); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::room::PB_JoinRoomRes::IsInitialized() const {
  return true;
}

bool game::room::PB_JoinRoomRes::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::room::PB_JoinRoomRes::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.room.PB_LoginRoomServerReq ====
void game::room::PB_LoginRoomServerReq::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  Uin_ = 0;
}

void game::room::PB_LoginRoomServerReq::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::room::PB_LoginRoomServerReq::PB_LoginRoomServerReq() { SharedCtor(); }
game::room::PB_LoginRoomServerReq::PB_LoginRoomServerReq(const PB_LoginRoomServerReq& from) { SharedCtor(); MergeFrom(from); }
game::room::PB_LoginRoomServerReq::~PB_LoginRoomServerReq() { SharedDtor(); }
game::room::PB_LoginRoomServerReq* game::room::PB_LoginRoomServerReq::New() const { return new game::room::PB_LoginRoomServerReq(); }
const game::room::PB_LoginRoomServerReq& game::room::PB_LoginRoomServerReq::default_instance() {
  static const game::room::PB_LoginRoomServerReq* inst = new game::room::PB_LoginRoomServerReq();
  return *inst;
}

void game::room::PB_LoginRoomServerReq::Clear() {
  _has_bits_[0] = 0;
  Uin_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::room::PB_LoginRoomServerReq::clear_Uin() { Uin_ = 0; _has_bits_[0] &= ~(1u << 0); }


int game::room::PB_LoginRoomServerReq::ByteSize() const {
  int total = 0;
  if (has_Uin()) { total += ::pb::TagSize(1) + ((Uin()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Uin()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::room::PB_LoginRoomServerReq*>(this)->_cached_size_ = total;
  return total;
}

int game::room::PB_LoginRoomServerReq::GetCachedSize() const { return _cached_size_; }
void game::room::PB_LoginRoomServerReq::SetCachedSize(int size) const { const_cast<game::room::PB_LoginRoomServerReq*>(this)->_cached_size_ = size; }

unsigned char* game::room::PB_LoginRoomServerReq::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_Uin()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Uin(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::room::PB_LoginRoomServerReq::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Uin_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      default: {
        if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
        if (!::pb::SkipUnknownField(input, tag, _unknown_fields_)) return false;
        break;
      }
    }
  }
}

void game::room::PB_LoginRoomServerReq::MergeFrom(const PB_LoginRoomServerReq& pb_from) {
  if (pb_from.has_Uin()) {
    set_Uin(pb_from.Uin());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::room::PB_LoginRoomServerReq::CopyFrom(const PB_LoginRoomServerReq& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::room::PB_LoginRoomServerReq::Swap(PB_LoginRoomServerReq* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::room::PB_LoginRoomServerReq); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::room::PB_LoginRoomServerReq::IsInitialized() const {
  return true;
}

bool game::room::PB_LoginRoomServerReq::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::room::PB_LoginRoomServerReq::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.room.PB_LoginRoomServerRes ====
void game::room::PB_LoginRoomServerRes::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ResultCode_ = 0;
  MaxVersion_ = 0;
  MinVersion_ = 0;
  LatestVersion_ = 0;
  Province_ = 0;
  Isp_ = 0;
  UseProxy_ = 0;
}

void game::room::PB_LoginRoomServerRes::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::room::PB_LoginRoomServerRes::PB_LoginRoomServerRes() { SharedCtor(); }
game::room::PB_LoginRoomServerRes::PB_LoginRoomServerRes(const PB_LoginRoomServerRes& from) { SharedCtor(); MergeFrom(from); }
game::room::PB_LoginRoomServerRes::~PB_LoginRoomServerRes() { SharedDtor(); }
game::room::PB_LoginRoomServerRes* game::room::PB_LoginRoomServerRes::New() const { return new game::room::PB_LoginRoomServerRes(); }
const game::room::PB_LoginRoomServerRes& game::room::PB_LoginRoomServerRes::default_instance() {
  static const game::room::PB_LoginRoomServerRes* inst = new game::room::PB_LoginRoomServerRes();
  return *inst;
}

void game::room::PB_LoginRoomServerRes::Clear() {
  _has_bits_[0] = 0;
  ResultCode_ = 0;
  MaxVersion_ = 0;
  MinVersion_ = 0;
  LatestVersion_ = 0;
  Province_ = 0;
  Isp_ = 0;
  UseProxy_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::room::PB_LoginRoomServerRes::clear_ResultCode() { ResultCode_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::room::PB_LoginRoomServerRes::clear_MaxVersion() { MaxVersion_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::room::PB_LoginRoomServerRes::clear_MinVersion() { MinVersion_ = 0; _has_bits_[0] &= ~(1u << 2); }
void game::room::PB_LoginRoomServerRes::clear_LatestVersion() { LatestVersion_ = 0; _has_bits_[0] &= ~(1u << 3); }
void game::room::PB_LoginRoomServerRes::clear_Province() { Province_ = 0; _has_bits_[0] &= ~(1u << 4); }
void game::room::PB_LoginRoomServerRes::clear_Isp() { Isp_ = 0; _has_bits_[0] &= ~(1u << 5); }
void game::room::PB_LoginRoomServerRes::clear_UseProxy() { UseProxy_ = 0; _has_bits_[0] &= ~(1u << 6); }


int game::room::PB_LoginRoomServerRes::ByteSize() const {
  int total = 0;
  if (has_ResultCode()) { total += ::pb::TagSize(1) + ((ResultCode()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ResultCode()))); }
  if (has_MaxVersion()) { total += ::pb::TagSize(2) + ((MaxVersion()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(MaxVersion()))); }
  if (has_MinVersion()) { total += ::pb::TagSize(3) + ((MinVersion()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(MinVersion()))); }
  if (has_LatestVersion()) { total += ::pb::TagSize(4) + ((LatestVersion()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(LatestVersion()))); }
  if (has_Province()) { total += ::pb::TagSize(5) + ((Province()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Province()))); }
  if (has_Isp()) { total += ::pb::TagSize(6) + ((Isp()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Isp()))); }
  if (has_UseProxy()) { total += ::pb::TagSize(7) + ((UseProxy()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(UseProxy()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::room::PB_LoginRoomServerRes*>(this)->_cached_size_ = total;
  return total;
}

int game::room::PB_LoginRoomServerRes::GetCachedSize() const { return _cached_size_; }
void game::room::PB_LoginRoomServerRes::SetCachedSize(int size) const { const_cast<game::room::PB_LoginRoomServerRes*>(this)->_cached_size_ = size; }

unsigned char* game::room::PB_LoginRoomServerRes::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_ResultCode()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ResultCode(), p);
  }
  if (has_MaxVersion()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)MaxVersion(), p);
  }
  if (has_MinVersion()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)MinVersion(), p);
  }
  if (has_LatestVersion()) {
      p = ::pb::WriteTag(4, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)LatestVersion(), p);
  }
  if (has_Province()) {
      p = ::pb::WriteTag(5, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Province(), p);
  }
  if (has_Isp()) {
      p = ::pb::WriteTag(6, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Isp(), p);
  }
  if (has_UseProxy()) {
      p = ::pb::WriteTag(7, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)UseProxy(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::room::PB_LoginRoomServerRes::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ResultCode_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; MaxVersion_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; MinVersion_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
        break;
      }
      case 4: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; LatestVersion_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 3);
        break;
      }
      case 5: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Province_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 4);
        break;
      }
      case 6: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Isp_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 5);
        break;
      }
      case 7: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; UseProxy_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 6);
        break;
      }
      default: {
        if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
        if (!::pb::SkipUnknownField(input, tag, _unknown_fields_)) return false;
        break;
      }
    }
  }
}

void game::room::PB_LoginRoomServerRes::MergeFrom(const PB_LoginRoomServerRes& pb_from) {
  if (pb_from.has_ResultCode()) {
    set_ResultCode(pb_from.ResultCode());
  }
  if (pb_from.has_MaxVersion()) {
    set_MaxVersion(pb_from.MaxVersion());
  }
  if (pb_from.has_MinVersion()) {
    set_MinVersion(pb_from.MinVersion());
  }
  if (pb_from.has_LatestVersion()) {
    set_LatestVersion(pb_from.LatestVersion());
  }
  if (pb_from.has_Province()) {
    set_Province(pb_from.Province());
  }
  if (pb_from.has_Isp()) {
    set_Isp(pb_from.Isp());
  }
  if (pb_from.has_UseProxy()) {
    set_UseProxy(pb_from.UseProxy());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::room::PB_LoginRoomServerRes::CopyFrom(const PB_LoginRoomServerRes& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::room::PB_LoginRoomServerRes::Swap(PB_LoginRoomServerRes* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::room::PB_LoginRoomServerRes); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::room::PB_LoginRoomServerRes::IsInitialized() const {
  return true;
}

bool game::room::PB_LoginRoomServerRes::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::room::PB_LoginRoomServerRes::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.room.PB_RoomInfo ====
void game::room::PB_RoomInfo::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  OwnerUin_ = 0;
  PlayerCount_ = 0;
  MaxPlayerCount_ = 0;
  GameType_ = 0;
  GpsLatitude_ = 0.0;
  GpsLongtitude_ = 0.0;
  Timestamp_ = 0;
  RoomTitle_ = ::pb::EmptyStringHandle();
  OwnerName_ = ::pb::EmptyStringHandle();
  Password_ = ::pb::EmptyStringHandle();
  Description_ = ::pb::EmptyStringHandle();
  ExtraData_ = ::pb::EmptyStringHandle();
  LastPing_ = 0;
  Province_ = 0;
  Isp_ = 0;
  GameLabel_ = 0;
  OWID_ = 0;
  RegionIp_ = 0;
  ApiID_ = 0;
  RoomIP_ = ::pb::EmptyStringHandle();
  RoomPort_ = 0;
  GameEnv_ = 0;
  MapType_ = ::pb::EmptyStringHandle();
  ConnectMode_ = 0;
}

void game::room::PB_RoomInfo::SharedDtor() {
  if (RoomTitle_ && RoomTitle_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(RoomTitle_); ::pb::HandleFree(RoomTitle_); }
  if (OwnerName_ && OwnerName_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(OwnerName_); ::pb::HandleFree(OwnerName_); }
  if (Password_ && Password_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(Password_); ::pb::HandleFree(Password_); }
  if (Description_ && Description_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(Description_); ::pb::HandleFree(Description_); }
  if (ExtraData_ && ExtraData_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(ExtraData_); ::pb::HandleFree(ExtraData_); }
  if (RoomIP_ && RoomIP_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(RoomIP_); ::pb::HandleFree(RoomIP_); }
  if (MapType_ && MapType_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(MapType_); ::pb::HandleFree(MapType_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::room::PB_RoomInfo::PB_RoomInfo() { SharedCtor(); }
game::room::PB_RoomInfo::PB_RoomInfo(const PB_RoomInfo& from) { SharedCtor(); MergeFrom(from); }
game::room::PB_RoomInfo::~PB_RoomInfo() { SharedDtor(); }
game::room::PB_RoomInfo* game::room::PB_RoomInfo::New() const { return new game::room::PB_RoomInfo(); }
const game::room::PB_RoomInfo& game::room::PB_RoomInfo::default_instance() {
  static const game::room::PB_RoomInfo* inst = new game::room::PB_RoomInfo();
  return *inst;
}

void game::room::PB_RoomInfo::Clear() {
  _has_bits_[0] = 0;
  OwnerUin_ = 0;
  PlayerCount_ = 0;
  MaxPlayerCount_ = 0;
  GameType_ = 0;
  GpsLatitude_ = 0.0;
  GpsLongtitude_ = 0.0;
  Timestamp_ = 0;
  clear_RoomTitle();
  clear_OwnerName();
  clear_Password();
  clear_Description();
  clear_ExtraData();
  LastPing_ = 0;
  Province_ = 0;
  Isp_ = 0;
  GameLabel_ = 0;
  OWID_ = 0;
  RegionIp_ = 0;
  ApiID_ = 0;
  clear_RoomIP();
  RoomPort_ = 0;
  GameEnv_ = 0;
  clear_MapType();
  ConnectMode_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::room::PB_RoomInfo::clear_OwnerUin() { OwnerUin_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::room::PB_RoomInfo::clear_PlayerCount() { PlayerCount_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::room::PB_RoomInfo::clear_MaxPlayerCount() { MaxPlayerCount_ = 0; _has_bits_[0] &= ~(1u << 2); }
void game::room::PB_RoomInfo::clear_GameType() { GameType_ = 0; _has_bits_[0] &= ~(1u << 3); }
void game::room::PB_RoomInfo::clear_GpsLatitude() { GpsLatitude_ = 0.0; _has_bits_[0] &= ~(1u << 4); }
void game::room::PB_RoomInfo::clear_GpsLongtitude() { GpsLongtitude_ = 0.0; _has_bits_[0] &= ~(1u << 5); }
void game::room::PB_RoomInfo::clear_Timestamp() { Timestamp_ = 0; _has_bits_[0] &= ~(1u << 6); }
void game::room::PB_RoomInfo::clear_RoomTitle() {
  if (RoomTitle_ && RoomTitle_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(RoomTitle_); ::pb::HandleFree(RoomTitle_); }
  RoomTitle_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 7);
}
const ::std::string& game::room::PB_RoomInfo::RoomTitle() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(RoomTitle_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::room::PB_RoomInfo::mutable_RoomTitle() {
  if (!RoomTitle_ || RoomTitle_ == ::pb::EmptyStringHandle()) { RoomTitle_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 7);
  return (::std::string*)::pb::HandleGet(RoomTitle_);
}
void game::room::PB_RoomInfo::set_RoomTitle(const ::std::string& v) {
  if (!RoomTitle_ || RoomTitle_ == ::pb::EmptyStringHandle()) { RoomTitle_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(RoomTitle_) = v; }
  _has_bits_[0] |= (1u << 7);
}
void game::room::PB_RoomInfo::set_RoomTitle(const char* v) { set_RoomTitle(::std::string(v ? v : "")); }
void game::room::PB_RoomInfo::clear_OwnerName() {
  if (OwnerName_ && OwnerName_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(OwnerName_); ::pb::HandleFree(OwnerName_); }
  OwnerName_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 8);
}
const ::std::string& game::room::PB_RoomInfo::OwnerName() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(OwnerName_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::room::PB_RoomInfo::mutable_OwnerName() {
  if (!OwnerName_ || OwnerName_ == ::pb::EmptyStringHandle()) { OwnerName_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 8);
  return (::std::string*)::pb::HandleGet(OwnerName_);
}
void game::room::PB_RoomInfo::set_OwnerName(const ::std::string& v) {
  if (!OwnerName_ || OwnerName_ == ::pb::EmptyStringHandle()) { OwnerName_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(OwnerName_) = v; }
  _has_bits_[0] |= (1u << 8);
}
void game::room::PB_RoomInfo::set_OwnerName(const char* v) { set_OwnerName(::std::string(v ? v : "")); }
void game::room::PB_RoomInfo::clear_Password() {
  if (Password_ && Password_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(Password_); ::pb::HandleFree(Password_); }
  Password_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 9);
}
const ::std::string& game::room::PB_RoomInfo::Password() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(Password_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::room::PB_RoomInfo::mutable_Password() {
  if (!Password_ || Password_ == ::pb::EmptyStringHandle()) { Password_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 9);
  return (::std::string*)::pb::HandleGet(Password_);
}
void game::room::PB_RoomInfo::set_Password(const ::std::string& v) {
  if (!Password_ || Password_ == ::pb::EmptyStringHandle()) { Password_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(Password_) = v; }
  _has_bits_[0] |= (1u << 9);
}
void game::room::PB_RoomInfo::set_Password(const char* v) { set_Password(::std::string(v ? v : "")); }
void game::room::PB_RoomInfo::clear_Description() {
  if (Description_ && Description_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(Description_); ::pb::HandleFree(Description_); }
  Description_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 10);
}
const ::std::string& game::room::PB_RoomInfo::Description() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(Description_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::room::PB_RoomInfo::mutable_Description() {
  if (!Description_ || Description_ == ::pb::EmptyStringHandle()) { Description_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 10);
  return (::std::string*)::pb::HandleGet(Description_);
}
void game::room::PB_RoomInfo::set_Description(const ::std::string& v) {
  if (!Description_ || Description_ == ::pb::EmptyStringHandle()) { Description_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(Description_) = v; }
  _has_bits_[0] |= (1u << 10);
}
void game::room::PB_RoomInfo::set_Description(const char* v) { set_Description(::std::string(v ? v : "")); }
void game::room::PB_RoomInfo::clear_ExtraData() {
  if (ExtraData_ && ExtraData_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(ExtraData_); ::pb::HandleFree(ExtraData_); }
  ExtraData_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 11);
}
const ::std::string& game::room::PB_RoomInfo::ExtraData() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(ExtraData_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::room::PB_RoomInfo::mutable_ExtraData() {
  if (!ExtraData_ || ExtraData_ == ::pb::EmptyStringHandle()) { ExtraData_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 11);
  return (::std::string*)::pb::HandleGet(ExtraData_);
}
void game::room::PB_RoomInfo::set_ExtraData(const ::std::string& v) {
  if (!ExtraData_ || ExtraData_ == ::pb::EmptyStringHandle()) { ExtraData_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(ExtraData_) = v; }
  _has_bits_[0] |= (1u << 11);
}
void game::room::PB_RoomInfo::set_ExtraData(const char* v) { set_ExtraData(::std::string(v ? v : "")); }
void game::room::PB_RoomInfo::clear_LastPing() { LastPing_ = 0; _has_bits_[0] &= ~(1u << 12); }
void game::room::PB_RoomInfo::clear_Province() { Province_ = 0; _has_bits_[0] &= ~(1u << 13); }
void game::room::PB_RoomInfo::clear_Isp() { Isp_ = 0; _has_bits_[0] &= ~(1u << 14); }
void game::room::PB_RoomInfo::clear_GameLabel() { GameLabel_ = 0; _has_bits_[0] &= ~(1u << 15); }
void game::room::PB_RoomInfo::clear_OWID() { OWID_ = 0; _has_bits_[0] &= ~(1u << 16); }
void game::room::PB_RoomInfo::clear_RegionIp() { RegionIp_ = 0; _has_bits_[0] &= ~(1u << 17); }
void game::room::PB_RoomInfo::clear_ApiID() { ApiID_ = 0; _has_bits_[0] &= ~(1u << 18); }
void game::room::PB_RoomInfo::clear_RoomIP() {
  if (RoomIP_ && RoomIP_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(RoomIP_); ::pb::HandleFree(RoomIP_); }
  RoomIP_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 19);
}
const ::std::string& game::room::PB_RoomInfo::RoomIP() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(RoomIP_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::room::PB_RoomInfo::mutable_RoomIP() {
  if (!RoomIP_ || RoomIP_ == ::pb::EmptyStringHandle()) { RoomIP_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 19);
  return (::std::string*)::pb::HandleGet(RoomIP_);
}
void game::room::PB_RoomInfo::set_RoomIP(const ::std::string& v) {
  if (!RoomIP_ || RoomIP_ == ::pb::EmptyStringHandle()) { RoomIP_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(RoomIP_) = v; }
  _has_bits_[0] |= (1u << 19);
}
void game::room::PB_RoomInfo::set_RoomIP(const char* v) { set_RoomIP(::std::string(v ? v : "")); }
void game::room::PB_RoomInfo::clear_RoomPort() { RoomPort_ = 0; _has_bits_[0] &= ~(1u << 20); }
void game::room::PB_RoomInfo::clear_GameEnv() { GameEnv_ = 0; _has_bits_[0] &= ~(1u << 21); }
void game::room::PB_RoomInfo::clear_MapType() {
  if (MapType_ && MapType_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(MapType_); ::pb::HandleFree(MapType_); }
  MapType_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 22);
}
const ::std::string& game::room::PB_RoomInfo::MapType() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(MapType_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::room::PB_RoomInfo::mutable_MapType() {
  if (!MapType_ || MapType_ == ::pb::EmptyStringHandle()) { MapType_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 22);
  return (::std::string*)::pb::HandleGet(MapType_);
}
void game::room::PB_RoomInfo::set_MapType(const ::std::string& v) {
  if (!MapType_ || MapType_ == ::pb::EmptyStringHandle()) { MapType_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(MapType_) = v; }
  _has_bits_[0] |= (1u << 22);
}
void game::room::PB_RoomInfo::set_MapType(const char* v) { set_MapType(::std::string(v ? v : "")); }
void game::room::PB_RoomInfo::clear_ConnectMode() { ConnectMode_ = 0; _has_bits_[0] &= ~(1u << 23); }


int game::room::PB_RoomInfo::ByteSize() const {
  int total = 0;
  if (has_OwnerUin()) { total += ::pb::TagSize(1) + ((OwnerUin()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(OwnerUin()))); }
  if (has_PlayerCount()) { total += ::pb::TagSize(2) + ((PlayerCount()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(PlayerCount()))); }
  if (has_MaxPlayerCount()) { total += ::pb::TagSize(3) + ((MaxPlayerCount()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(MaxPlayerCount()))); }
  if (has_GameType()) { total += ::pb::TagSize(4) + ((GameType()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(GameType()))); }
  if (has_GpsLatitude()) { total += ::pb::TagSize(5) + 8; }
  if (has_GpsLongtitude()) { total += ::pb::TagSize(6) + 8; }
  if (has_Timestamp()) { total += ::pb::TagSize(7) + ::pb::VarintSize64((::pb::u64)(Timestamp())); }
  if (has_RoomTitle()) { total += ::pb::TagSize(8) + ::pb::StringByteSize(RoomTitle()); }
  if (has_OwnerName()) { total += ::pb::TagSize(9) + ::pb::StringByteSize(OwnerName()); }
  if (has_Password()) { total += ::pb::TagSize(10) + ::pb::StringByteSize(Password()); }
  if (has_Description()) { total += ::pb::TagSize(11) + ::pb::StringByteSize(Description()); }
  if (has_ExtraData()) { total += ::pb::TagSize(12) + ::pb::StringByteSize(ExtraData()); }
  if (has_LastPing()) { total += ::pb::TagSize(13) + ((LastPing()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(LastPing()))); }
  if (has_Province()) { total += ::pb::TagSize(14) + ((Province()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Province()))); }
  if (has_Isp()) { total += ::pb::TagSize(15) + ((Isp()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Isp()))); }
  if (has_GameLabel()) { total += ::pb::TagSize(16) + ((GameLabel()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(GameLabel()))); }
  if (has_OWID()) { total += ::pb::TagSize(17) + ::pb::VarintSize64((::pb::u64)(OWID())); }
  if (has_RegionIp()) { total += ::pb::TagSize(18) + ((RegionIp()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(RegionIp()))); }
  if (has_ApiID()) { total += ::pb::TagSize(19) + ((ApiID()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ApiID()))); }
  if (has_RoomIP()) { total += ::pb::TagSize(20) + ::pb::StringByteSize(RoomIP()); }
  if (has_RoomPort()) { total += ::pb::TagSize(21) + ((RoomPort()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(RoomPort()))); }
  if (has_GameEnv()) { total += ::pb::TagSize(22) + ((GameEnv()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(GameEnv()))); }
  if (has_MapType()) { total += ::pb::TagSize(23) + ::pb::StringByteSize(MapType()); }
  if (has_ConnectMode()) { total += ::pb::TagSize(24) + ((ConnectMode()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ConnectMode()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::room::PB_RoomInfo*>(this)->_cached_size_ = total;
  return total;
}

int game::room::PB_RoomInfo::GetCachedSize() const { return _cached_size_; }
void game::room::PB_RoomInfo::SetCachedSize(int size) const { const_cast<game::room::PB_RoomInfo*>(this)->_cached_size_ = size; }

unsigned char* game::room::PB_RoomInfo::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_OwnerUin()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)OwnerUin(), p);
  }
  if (has_PlayerCount()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)PlayerCount(), p);
  }
  if (has_MaxPlayerCount()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)MaxPlayerCount(), p);
  }
  if (has_GameType()) {
      p = ::pb::WriteTag(4, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)GameType(), p);
  }
  if (has_GpsLatitude()) {
      p = ::pb::WriteTag(5, 1, p);
      p = ::pb::WriteDouble(::pb::DoubleToBits(GpsLatitude()), p);
  }
  if (has_GpsLongtitude()) {
      p = ::pb::WriteTag(6, 1, p);
      p = ::pb::WriteDouble(::pb::DoubleToBits(GpsLongtitude()), p);
  }
  if (has_Timestamp()) {
      p = ::pb::WriteTag(7, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Timestamp(), p);
  }
  if (has_RoomTitle()) {
      p = ::pb::WriteTag(8, 2, p);
      { const ::std::string& sv = RoomTitle(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (has_OwnerName()) {
      p = ::pb::WriteTag(9, 2, p);
      { const ::std::string& sv = OwnerName(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (has_Password()) {
      p = ::pb::WriteTag(10, 2, p);
      { const ::std::string& sv = Password(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (has_Description()) {
      p = ::pb::WriteTag(11, 2, p);
      { const ::std::string& sv = Description(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (has_ExtraData()) {
      p = ::pb::WriteTag(12, 2, p);
      { const ::std::string& sv = ExtraData(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (has_LastPing()) {
      p = ::pb::WriteTag(13, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)LastPing(), p);
  }
  if (has_Province()) {
      p = ::pb::WriteTag(14, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Province(), p);
  }
  if (has_Isp()) {
      p = ::pb::WriteTag(15, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Isp(), p);
  }
  if (has_GameLabel()) {
      p = ::pb::WriteTag(16, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)GameLabel(), p);
  }
  if (has_OWID()) {
      p = ::pb::WriteTag(17, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)OWID(), p);
  }
  if (has_RegionIp()) {
      p = ::pb::WriteTag(18, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)RegionIp(), p);
  }
  if (has_ApiID()) {
      p = ::pb::WriteTag(19, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ApiID(), p);
  }
  if (has_RoomIP()) {
      p = ::pb::WriteTag(20, 2, p);
      { const ::std::string& sv = RoomIP(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (has_RoomPort()) {
      p = ::pb::WriteTag(21, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)RoomPort(), p);
  }
  if (has_GameEnv()) {
      p = ::pb::WriteTag(22, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)GameEnv(), p);
  }
  if (has_MapType()) {
      p = ::pb::WriteTag(23, 2, p);
      { const ::std::string& sv = MapType(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (has_ConnectMode()) {
      p = ::pb::WriteTag(24, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ConnectMode(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::room::PB_RoomInfo::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; OwnerUin_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; PlayerCount_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; MaxPlayerCount_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
        break;
      }
      case 4: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; GameType_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 3);
        break;
      }
      case 5: {
        { unsigned long long v = 0; if (!input->ReadLittleEndian64(&v)) return false; GpsLatitude_ = ::pb::BitsToDouble(v); }
        _has_bits_[0] |= (1u << 4);
        break;
      }
      case 6: {
        { unsigned long long v = 0; if (!input->ReadLittleEndian64(&v)) return false; GpsLongtitude_ = ::pb::BitsToDouble(v); }
        _has_bits_[0] |= (1u << 5);
        break;
      }
      case 7: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Timestamp_ = (::int64_t)v; }
        _has_bits_[0] |= (1u << 6);
        break;
      }
      case 8: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_RoomTitle(), (int)len_)) return false;
        break;
      }
      case 9: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_OwnerName(), (int)len_)) return false;
        break;
      }
      case 10: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_Password(), (int)len_)) return false;
        break;
      }
      case 11: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_Description(), (int)len_)) return false;
        break;
      }
      case 12: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_ExtraData(), (int)len_)) return false;
        break;
      }
      case 13: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; LastPing_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 12);
        break;
      }
      case 14: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Province_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 13);
        break;
      }
      case 15: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Isp_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 14);
        break;
      }
      case 16: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; GameLabel_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 15);
        break;
      }
      case 17: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; OWID_ = (::int64_t)v; }
        _has_bits_[0] |= (1u << 16);
        break;
      }
      case 18: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; RegionIp_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 17);
        break;
      }
      case 19: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ApiID_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 18);
        break;
      }
      case 20: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_RoomIP(), (int)len_)) return false;
        break;
      }
      case 21: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; RoomPort_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 20);
        break;
      }
      case 22: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; GameEnv_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 21);
        break;
      }
      case 23: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_MapType(), (int)len_)) return false;
        break;
      }
      case 24: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ConnectMode_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 23);
        break;
      }
      default: {
        if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
        if (!::pb::SkipUnknownField(input, tag, _unknown_fields_)) return false;
        break;
      }
    }
  }
}

void game::room::PB_RoomInfo::MergeFrom(const PB_RoomInfo& pb_from) {
  if (pb_from.has_OwnerUin()) {
    set_OwnerUin(pb_from.OwnerUin());
  }
  if (pb_from.has_PlayerCount()) {
    set_PlayerCount(pb_from.PlayerCount());
  }
  if (pb_from.has_MaxPlayerCount()) {
    set_MaxPlayerCount(pb_from.MaxPlayerCount());
  }
  if (pb_from.has_GameType()) {
    set_GameType(pb_from.GameType());
  }
  if (pb_from.has_GpsLatitude()) {
    set_GpsLatitude(pb_from.GpsLatitude());
  }
  if (pb_from.has_GpsLongtitude()) {
    set_GpsLongtitude(pb_from.GpsLongtitude());
  }
  if (pb_from.has_Timestamp()) {
    set_Timestamp(pb_from.Timestamp());
  }
  if (pb_from.has_RoomTitle()) {
    set_RoomTitle(pb_from.RoomTitle());
  }
  if (pb_from.has_OwnerName()) {
    set_OwnerName(pb_from.OwnerName());
  }
  if (pb_from.has_Password()) {
    set_Password(pb_from.Password());
  }
  if (pb_from.has_Description()) {
    set_Description(pb_from.Description());
  }
  if (pb_from.has_ExtraData()) {
    set_ExtraData(pb_from.ExtraData());
  }
  if (pb_from.has_LastPing()) {
    set_LastPing(pb_from.LastPing());
  }
  if (pb_from.has_Province()) {
    set_Province(pb_from.Province());
  }
  if (pb_from.has_Isp()) {
    set_Isp(pb_from.Isp());
  }
  if (pb_from.has_GameLabel()) {
    set_GameLabel(pb_from.GameLabel());
  }
  if (pb_from.has_OWID()) {
    set_OWID(pb_from.OWID());
  }
  if (pb_from.has_RegionIp()) {
    set_RegionIp(pb_from.RegionIp());
  }
  if (pb_from.has_ApiID()) {
    set_ApiID(pb_from.ApiID());
  }
  if (pb_from.has_RoomIP()) {
    set_RoomIP(pb_from.RoomIP());
  }
  if (pb_from.has_RoomPort()) {
    set_RoomPort(pb_from.RoomPort());
  }
  if (pb_from.has_GameEnv()) {
    set_GameEnv(pb_from.GameEnv());
  }
  if (pb_from.has_MapType()) {
    set_MapType(pb_from.MapType());
  }
  if (pb_from.has_ConnectMode()) {
    set_ConnectMode(pb_from.ConnectMode());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::room::PB_RoomInfo::CopyFrom(const PB_RoomInfo& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::room::PB_RoomInfo::Swap(PB_RoomInfo* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::room::PB_RoomInfo); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::room::PB_RoomInfo::IsInitialized() const {
  return true;
}

bool game::room::PB_RoomInfo::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::room::PB_RoomInfo::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.room.PB_SvrUrlInfo ====
void game::room::PB_SvrUrlInfo::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  Url_ = ::pb::EmptyStringHandle();
  Port_ = 0;
}

void game::room::PB_SvrUrlInfo::SharedDtor() {
  if (Url_ && Url_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(Url_); ::pb::HandleFree(Url_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::room::PB_SvrUrlInfo::PB_SvrUrlInfo() { SharedCtor(); }
game::room::PB_SvrUrlInfo::PB_SvrUrlInfo(const PB_SvrUrlInfo& from) { SharedCtor(); MergeFrom(from); }
game::room::PB_SvrUrlInfo::~PB_SvrUrlInfo() { SharedDtor(); }
game::room::PB_SvrUrlInfo* game::room::PB_SvrUrlInfo::New() const { return new game::room::PB_SvrUrlInfo(); }
const game::room::PB_SvrUrlInfo& game::room::PB_SvrUrlInfo::default_instance() {
  static const game::room::PB_SvrUrlInfo* inst = new game::room::PB_SvrUrlInfo();
  return *inst;
}

void game::room::PB_SvrUrlInfo::Clear() {
  _has_bits_[0] = 0;
  clear_Url();
  Port_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::room::PB_SvrUrlInfo::clear_Url() {
  if (Url_ && Url_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(Url_); ::pb::HandleFree(Url_); }
  Url_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 0);
}
const ::std::string& game::room::PB_SvrUrlInfo::Url() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(Url_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::room::PB_SvrUrlInfo::mutable_Url() {
  if (!Url_ || Url_ == ::pb::EmptyStringHandle()) { Url_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 0);
  return (::std::string*)::pb::HandleGet(Url_);
}
void game::room::PB_SvrUrlInfo::set_Url(const ::std::string& v) {
  if (!Url_ || Url_ == ::pb::EmptyStringHandle()) { Url_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(Url_) = v; }
  _has_bits_[0] |= (1u << 0);
}
void game::room::PB_SvrUrlInfo::set_Url(const char* v) { set_Url(::std::string(v ? v : "")); }
void game::room::PB_SvrUrlInfo::clear_Port() { Port_ = 0; _has_bits_[0] &= ~(1u << 1); }


int game::room::PB_SvrUrlInfo::ByteSize() const {
  int total = 0;
  if (has_Url()) { total += ::pb::TagSize(1) + ::pb::StringByteSize(Url()); }
  if (has_Port()) { total += ::pb::TagSize(2) + ((Port()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Port()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::room::PB_SvrUrlInfo*>(this)->_cached_size_ = total;
  return total;
}

int game::room::PB_SvrUrlInfo::GetCachedSize() const { return _cached_size_; }
void game::room::PB_SvrUrlInfo::SetCachedSize(int size) const { const_cast<game::room::PB_SvrUrlInfo*>(this)->_cached_size_ = size; }

unsigned char* game::room::PB_SvrUrlInfo::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_Url()) {
      p = ::pb::WriteTag(1, 2, p);
      { const ::std::string& sv = Url(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (has_Port()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Port(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::room::PB_SvrUrlInfo::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_Url(), (int)len_)) return false;
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Port_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      default: {
        if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
        if (!::pb::SkipUnknownField(input, tag, _unknown_fields_)) return false;
        break;
      }
    }
  }
}

void game::room::PB_SvrUrlInfo::MergeFrom(const PB_SvrUrlInfo& pb_from) {
  if (pb_from.has_Url()) {
    set_Url(pb_from.Url());
  }
  if (pb_from.has_Port()) {
    set_Port(pb_from.Port());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::room::PB_SvrUrlInfo::CopyFrom(const PB_SvrUrlInfo& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::room::PB_SvrUrlInfo::Swap(PB_SvrUrlInfo* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::room::PB_SvrUrlInfo); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::room::PB_SvrUrlInfo::IsInitialized() const {
  return true;
}

bool game::room::PB_SvrUrlInfo::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::room::PB_SvrUrlInfo::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

}  // namespace room
}  // namespace game
