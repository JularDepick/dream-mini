// 由 src/pb/tools/gen_pb.py 生成, 勿手改.

#include "pb/generated/game_ch_pb.h"

#include "gen/data/google_protobuf_io_CodedInputStream.h"

#include <stdlib.h>

#include <string>

namespace game {
namespace ch {

// ==== game.ch.PB_AccountHorseCH ====
void game::ch::PB_AccountHorseCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  HorseID_ = 0;
  CmdType_ = 0;
  CmdData_ = 0;
}

void game::ch::PB_AccountHorseCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_AccountHorseCH::PB_AccountHorseCH() { SharedCtor(); }
game::ch::PB_AccountHorseCH::PB_AccountHorseCH(const PB_AccountHorseCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_AccountHorseCH::~PB_AccountHorseCH() { SharedDtor(); }
game::ch::PB_AccountHorseCH* game::ch::PB_AccountHorseCH::New() const { return new game::ch::PB_AccountHorseCH(); }
const game::ch::PB_AccountHorseCH& game::ch::PB_AccountHorseCH::default_instance() {
  static const game::ch::PB_AccountHorseCH* inst = new game::ch::PB_AccountHorseCH();
  return *inst;
}

void game::ch::PB_AccountHorseCH::Clear() {
  _has_bits_[0] = 0;
  HorseID_ = 0;
  CmdType_ = 0;
  CmdData_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_AccountHorseCH::clear_HorseID() { HorseID_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_AccountHorseCH::clear_CmdType() { CmdType_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::ch::PB_AccountHorseCH::clear_CmdData() { CmdData_ = 0; _has_bits_[0] &= ~(1u << 2); }


int game::ch::PB_AccountHorseCH::ByteSize() const {
  int total = 0;
  if (has_HorseID()) { total += ::pb::TagSize(1) + ((HorseID()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(HorseID()))); }
  if (has_CmdType()) { total += ::pb::TagSize(2) + ((CmdType()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(CmdType()))); }
  if (has_CmdData()) { total += ::pb::TagSize(3) + ((CmdData()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(CmdData()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_AccountHorseCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_AccountHorseCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_AccountHorseCH::SetCachedSize(int size) const { const_cast<game::ch::PB_AccountHorseCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_AccountHorseCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_HorseID()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)HorseID(), p);
  }
  if (has_CmdType()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)CmdType(), p);
  }
  if (has_CmdData()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)CmdData(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_AccountHorseCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; HorseID_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; CmdType_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; CmdData_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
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

void game::ch::PB_AccountHorseCH::MergeFrom(const PB_AccountHorseCH& pb_from) {
  if (pb_from.has_HorseID()) {
    set_HorseID(pb_from.HorseID());
  }
  if (pb_from.has_CmdType()) {
    set_CmdType(pb_from.CmdType());
  }
  if (pb_from.has_CmdData()) {
    set_CmdData(pb_from.CmdData());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_AccountHorseCH::CopyFrom(const PB_AccountHorseCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_AccountHorseCH::Swap(PB_AccountHorseCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_AccountHorseCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_AccountHorseCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_AccountHorseCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_AccountHorseCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_ActorAnimCH ====
void game::ch::PB_ActorAnimCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  anim_ = 0;
  anim1_ = 0;
  actid_ = 0;
  actidTrigger_ = 0;
}

void game::ch::PB_ActorAnimCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_ActorAnimCH::PB_ActorAnimCH() { SharedCtor(); }
game::ch::PB_ActorAnimCH::PB_ActorAnimCH(const PB_ActorAnimCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_ActorAnimCH::~PB_ActorAnimCH() { SharedDtor(); }
game::ch::PB_ActorAnimCH* game::ch::PB_ActorAnimCH::New() const { return new game::ch::PB_ActorAnimCH(); }
const game::ch::PB_ActorAnimCH& game::ch::PB_ActorAnimCH::default_instance() {
  static const game::ch::PB_ActorAnimCH* inst = new game::ch::PB_ActorAnimCH();
  return *inst;
}

void game::ch::PB_ActorAnimCH::Clear() {
  _has_bits_[0] = 0;
  anim_ = 0;
  anim1_ = 0;
  actid_ = 0;
  actidTrigger_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_ActorAnimCH::clear_anim() { anim_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_ActorAnimCH::clear_anim1() { anim1_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::ch::PB_ActorAnimCH::clear_actid() { actid_ = 0; _has_bits_[0] &= ~(1u << 2); }
void game::ch::PB_ActorAnimCH::clear_actidTrigger() { actidTrigger_ = 0; _has_bits_[0] &= ~(1u << 3); }


int game::ch::PB_ActorAnimCH::ByteSize() const {
  int total = 0;
  if (has_anim()) { total += ::pb::TagSize(1) + ((anim()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(anim()))); }
  if (has_anim1()) { total += ::pb::TagSize(2) + ((anim1()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(anim1()))); }
  if (has_actid()) { total += ::pb::TagSize(3) + ((actid()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(actid()))); }
  if (has_actidTrigger()) { total += ::pb::TagSize(4) + ((actidTrigger()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(actidTrigger()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_ActorAnimCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_ActorAnimCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_ActorAnimCH::SetCachedSize(int size) const { const_cast<game::ch::PB_ActorAnimCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_ActorAnimCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_anim()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)anim(), p);
  }
  if (has_anim1()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)anim1(), p);
  }
  if (has_actid()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)actid(), p);
  }
  if (has_actidTrigger()) {
      p = ::pb::WriteTag(4, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)actidTrigger(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_ActorAnimCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; anim_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; anim1_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; actid_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
        break;
      }
      case 4: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; actidTrigger_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 3);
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

void game::ch::PB_ActorAnimCH::MergeFrom(const PB_ActorAnimCH& pb_from) {
  if (pb_from.has_anim()) {
    set_anim(pb_from.anim());
  }
  if (pb_from.has_anim1()) {
    set_anim1(pb_from.anim1());
  }
  if (pb_from.has_actid()) {
    set_actid(pb_from.actid());
  }
  if (pb_from.has_actidTrigger()) {
    set_actidTrigger(pb_from.actidTrigger());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_ActorAnimCH::CopyFrom(const PB_ActorAnimCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_ActorAnimCH::Swap(PB_ActorAnimCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_ActorAnimCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_ActorAnimCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_ActorAnimCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_ActorAnimCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_ActorInteractCH ====
void game::ch::PB_ActorInteractCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  target_ = 0;
  itype_ = 0;
  iplot_ = 0;
  CurYaw_ = 0.0f;
  CurPitch_ = 0.0f;
  CurPos_ = 0;
}

void game::ch::PB_ActorInteractCH::SharedDtor() {
  if (CurPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(CurPos_); ::pb::HandleFree(CurPos_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_ActorInteractCH::PB_ActorInteractCH() { SharedCtor(); }
game::ch::PB_ActorInteractCH::PB_ActorInteractCH(const PB_ActorInteractCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_ActorInteractCH::~PB_ActorInteractCH() { SharedDtor(); }
game::ch::PB_ActorInteractCH* game::ch::PB_ActorInteractCH::New() const { return new game::ch::PB_ActorInteractCH(); }
const game::ch::PB_ActorInteractCH& game::ch::PB_ActorInteractCH::default_instance() {
  static const game::ch::PB_ActorInteractCH* inst = new game::ch::PB_ActorInteractCH();
  return *inst;
}

void game::ch::PB_ActorInteractCH::Clear() {
  _has_bits_[0] = 0;
  target_ = 0;
  itype_ = 0;
  iplot_ = 0;
  CurYaw_ = 0.0f;
  CurPitch_ = 0.0f;
  clear_CurPos();
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_ActorInteractCH::clear_target() { target_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::ch::PB_ActorInteractCH::clear_itype() { itype_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_ActorInteractCH::clear_iplot() { iplot_ = 0; _has_bits_[0] &= ~(1u << 2); }
void game::ch::PB_ActorInteractCH::clear_CurYaw() { CurYaw_ = 0.0f; _has_bits_[0] &= ~(1u << 3); }
void game::ch::PB_ActorInteractCH::clear_CurPitch() { CurPitch_ = 0.0f; _has_bits_[0] &= ~(1u << 4); }
void game::ch::PB_ActorInteractCH::clear_CurPos() {
  if (CurPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(CurPos_); ::pb::HandleFree(CurPos_); CurPos_ = 0; }
  _has_bits_[0] &= ~(1u << 5);
}
const ::game::common::PB_Vector3& game::ch::PB_ActorInteractCH::CurPos() const {
  if (!CurPos_) return ::game::common::PB_Vector3::default_instance();
  return *(const ::game::common::PB_Vector3*)::pb::HandleGet(CurPos_);
}
::game::common::PB_Vector3* game::ch::PB_ActorInteractCH::mutable_CurPos() {
  if (!CurPos_) { CurPos_ = ::pb::HandleNew(new ::game::common::PB_Vector3()); }
  _has_bits_[0] |= (1u << 5);
  return (::game::common::PB_Vector3*)::pb::HandleGet(CurPos_);
}


int game::ch::PB_ActorInteractCH::ByteSize() const {
  int total = 0;
  if (has_target()) { total += ::pb::TagSize(2) + ::pb::VarintSize64(target()); }
  if (has_itype()) { total += ::pb::TagSize(1) + ((itype()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(itype()))); }
  if (has_iplot()) { total += ::pb::TagSize(3) + ((iplot()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(iplot()))); }
  if (has_CurYaw()) { total += ::pb::TagSize(4) + 4; }
  if (has_CurPitch()) { total += ::pb::TagSize(5) + 4; }
  if (has_CurPos()) { { int sub = CurPos().ByteSize(); total += ::pb::TagSize(6) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_ActorInteractCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_ActorInteractCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_ActorInteractCH::SetCachedSize(int size) const { const_cast<game::ch::PB_ActorInteractCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_ActorInteractCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_target()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64(target(), p);
  }
  if (has_itype()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)itype(), p);
  }
  if (has_iplot()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)iplot(), p);
  }
  if (has_CurYaw()) {
      p = ::pb::WriteTag(4, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(CurYaw()), p);
  }
  if (has_CurPitch()) {
      p = ::pb::WriteTag(5, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(CurPitch()), p);
  }
  if (has_CurPos()) {
      p = ::pb::WriteTag(6, 2, p);
      { const ::game::common::PB_Vector3& sv = CurPos(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_ActorInteractCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; target_ = v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; itype_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; iplot_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
        break;
      }
      case 4: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; CurYaw_ = ::pb::BitsToFloat(v); }
        _has_bits_[0] |= (1u << 3);
        break;
      }
      case 5: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; CurPitch_ = ::pb::BitsToFloat(v); }
        _has_bits_[0] |= (1u << 4);
        break;
      }
      case 6: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_CurPos()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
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

void game::ch::PB_ActorInteractCH::MergeFrom(const PB_ActorInteractCH& pb_from) {
  if (pb_from.has_target()) {
    set_target(pb_from.target());
  }
  if (pb_from.has_itype()) {
    set_itype(pb_from.itype());
  }
  if (pb_from.has_iplot()) {
    set_iplot(pb_from.iplot());
  }
  if (pb_from.has_CurYaw()) {
    set_CurYaw(pb_from.CurYaw());
  }
  if (pb_from.has_CurPitch()) {
    set_CurPitch(pb_from.CurPitch());
  }
  if (pb_from.has_CurPos()) {
    mutable_CurPos()->MergeFrom(pb_from.CurPos());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_ActorInteractCH::CopyFrom(const PB_ActorInteractCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_ActorInteractCH::Swap(PB_ActorInteractCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_ActorInteractCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_ActorInteractCH::IsInitialized() const {
  if (has_CurPos() && !CurPos().IsInitialized()) return false;
  return true;
}

bool game::ch::PB_ActorInteractCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_ActorInteractCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_ActorReviveCH ====
void game::ch::PB_ActorReviveCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ObjID_ = 0;
  Type_ = 0;
}

void game::ch::PB_ActorReviveCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_ActorReviveCH::PB_ActorReviveCH() { SharedCtor(); }
game::ch::PB_ActorReviveCH::PB_ActorReviveCH(const PB_ActorReviveCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_ActorReviveCH::~PB_ActorReviveCH() { SharedDtor(); }
game::ch::PB_ActorReviveCH* game::ch::PB_ActorReviveCH::New() const { return new game::ch::PB_ActorReviveCH(); }
const game::ch::PB_ActorReviveCH& game::ch::PB_ActorReviveCH::default_instance() {
  static const game::ch::PB_ActorReviveCH* inst = new game::ch::PB_ActorReviveCH();
  return *inst;
}

void game::ch::PB_ActorReviveCH::Clear() {
  _has_bits_[0] = 0;
  ObjID_ = 0;
  Type_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_ActorReviveCH::clear_ObjID() { ObjID_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_ActorReviveCH::clear_Type() { Type_ = 0; _has_bits_[0] &= ~(1u << 1); }


int game::ch::PB_ActorReviveCH::ByteSize() const {
  int total = 0;
  if (has_ObjID()) { total += ::pb::TagSize(1) + ::pb::VarintSize64(ObjID()); }
  if (has_Type()) { total += ::pb::TagSize(2) + ((Type()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Type()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_ActorReviveCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_ActorReviveCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_ActorReviveCH::SetCachedSize(int size) const { const_cast<game::ch::PB_ActorReviveCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_ActorReviveCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_ObjID()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64(ObjID(), p);
  }
  if (has_Type()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Type(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_ActorReviveCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ObjID_ = v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Type_ = (::int32_t)(::pb::u32)v; }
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

void game::ch::PB_ActorReviveCH::MergeFrom(const PB_ActorReviveCH& pb_from) {
  if (pb_from.has_ObjID()) {
    set_ObjID(pb_from.ObjID());
  }
  if (pb_from.has_Type()) {
    set_Type(pb_from.Type());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_ActorReviveCH::CopyFrom(const PB_ActorReviveCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_ActorReviveCH::Swap(PB_ActorReviveCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_ActorReviveCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_ActorReviveCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_ActorReviveCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_ActorReviveCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_ActorTeleportCH ====
void game::ch::PB_ActorTeleportCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ObjID_ = 0;
  TargetPos_ = 0;
  TargetMap_ = 0;
}

void game::ch::PB_ActorTeleportCH::SharedDtor() {
  if (TargetPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(TargetPos_); ::pb::HandleFree(TargetPos_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_ActorTeleportCH::PB_ActorTeleportCH() { SharedCtor(); }
game::ch::PB_ActorTeleportCH::PB_ActorTeleportCH(const PB_ActorTeleportCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_ActorTeleportCH::~PB_ActorTeleportCH() { SharedDtor(); }
game::ch::PB_ActorTeleportCH* game::ch::PB_ActorTeleportCH::New() const { return new game::ch::PB_ActorTeleportCH(); }
const game::ch::PB_ActorTeleportCH& game::ch::PB_ActorTeleportCH::default_instance() {
  static const game::ch::PB_ActorTeleportCH* inst = new game::ch::PB_ActorTeleportCH();
  return *inst;
}

void game::ch::PB_ActorTeleportCH::Clear() {
  _has_bits_[0] = 0;
  ObjID_ = 0;
  clear_TargetPos();
  TargetMap_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_ActorTeleportCH::clear_ObjID() { ObjID_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_ActorTeleportCH::clear_TargetPos() {
  if (TargetPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(TargetPos_); ::pb::HandleFree(TargetPos_); TargetPos_ = 0; }
  _has_bits_[0] &= ~(1u << 2);
}
const ::game::common::PB_Vector3& game::ch::PB_ActorTeleportCH::TargetPos() const {
  if (!TargetPos_) return ::game::common::PB_Vector3::default_instance();
  return *(const ::game::common::PB_Vector3*)::pb::HandleGet(TargetPos_);
}
::game::common::PB_Vector3* game::ch::PB_ActorTeleportCH::mutable_TargetPos() {
  if (!TargetPos_) { TargetPos_ = ::pb::HandleNew(new ::game::common::PB_Vector3()); }
  _has_bits_[0] |= (1u << 2);
  return (::game::common::PB_Vector3*)::pb::HandleGet(TargetPos_);
}
void game::ch::PB_ActorTeleportCH::clear_TargetMap() { TargetMap_ = 0; _has_bits_[0] &= ~(1u << 1); }


int game::ch::PB_ActorTeleportCH::ByteSize() const {
  int total = 0;
  if (has_ObjID()) { total += ::pb::TagSize(1) + ::pb::VarintSize64((::pb::u64)(ObjID())); }
  if (has_TargetPos()) { { int sub = TargetPos().ByteSize(); total += ::pb::TagSize(3) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_TargetMap()) { total += ::pb::TagSize(2) + ((TargetMap()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(TargetMap()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_ActorTeleportCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_ActorTeleportCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_ActorTeleportCH::SetCachedSize(int size) const { const_cast<game::ch::PB_ActorTeleportCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_ActorTeleportCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_ObjID()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ObjID(), p);
  }
  if (has_TargetPos()) {
      p = ::pb::WriteTag(3, 2, p);
      { const ::game::common::PB_Vector3& sv = TargetPos(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_TargetMap()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)TargetMap(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_ActorTeleportCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ObjID_ = (::int64_t)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 3: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_TargetPos()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; TargetMap_ = (::int32_t)(::pb::u32)v; }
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

void game::ch::PB_ActorTeleportCH::MergeFrom(const PB_ActorTeleportCH& pb_from) {
  if (pb_from.has_ObjID()) {
    set_ObjID(pb_from.ObjID());
  }
  if (pb_from.has_TargetPos()) {
    mutable_TargetPos()->MergeFrom(pb_from.TargetPos());
  }
  if (pb_from.has_TargetMap()) {
    set_TargetMap(pb_from.TargetMap());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_ActorTeleportCH::CopyFrom(const PB_ActorTeleportCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_ActorTeleportCH::Swap(PB_ActorTeleportCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_ActorTeleportCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_ActorTeleportCH::IsInitialized() const {
  if (has_TargetPos() && !TargetPos().IsInitialized()) return false;
  return true;
}

bool game::ch::PB_ActorTeleportCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_ActorTeleportCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_AltarLuckyDrawCH ====
void game::ch::PB_AltarLuckyDrawCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  Pos_ = 0;
}

void game::ch::PB_AltarLuckyDrawCH::SharedDtor() {
  if (Pos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(Pos_); ::pb::HandleFree(Pos_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_AltarLuckyDrawCH::PB_AltarLuckyDrawCH() { SharedCtor(); }
game::ch::PB_AltarLuckyDrawCH::PB_AltarLuckyDrawCH(const PB_AltarLuckyDrawCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_AltarLuckyDrawCH::~PB_AltarLuckyDrawCH() { SharedDtor(); }
game::ch::PB_AltarLuckyDrawCH* game::ch::PB_AltarLuckyDrawCH::New() const { return new game::ch::PB_AltarLuckyDrawCH(); }
const game::ch::PB_AltarLuckyDrawCH& game::ch::PB_AltarLuckyDrawCH::default_instance() {
  static const game::ch::PB_AltarLuckyDrawCH* inst = new game::ch::PB_AltarLuckyDrawCH();
  return *inst;
}

void game::ch::PB_AltarLuckyDrawCH::Clear() {
  _has_bits_[0] = 0;
  clear_Pos();
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_AltarLuckyDrawCH::clear_Pos() {
  if (Pos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(Pos_); ::pb::HandleFree(Pos_); Pos_ = 0; }
  _has_bits_[0] &= ~(1u << 0);
}
const ::game::common::PB_Vector3& game::ch::PB_AltarLuckyDrawCH::Pos() const {
  if (!Pos_) return ::game::common::PB_Vector3::default_instance();
  return *(const ::game::common::PB_Vector3*)::pb::HandleGet(Pos_);
}
::game::common::PB_Vector3* game::ch::PB_AltarLuckyDrawCH::mutable_Pos() {
  if (!Pos_) { Pos_ = ::pb::HandleNew(new ::game::common::PB_Vector3()); }
  _has_bits_[0] |= (1u << 0);
  return (::game::common::PB_Vector3*)::pb::HandleGet(Pos_);
}


int game::ch::PB_AltarLuckyDrawCH::ByteSize() const {
  int total = 0;
  if (has_Pos()) { { int sub = Pos().ByteSize(); total += ::pb::TagSize(1) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_AltarLuckyDrawCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_AltarLuckyDrawCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_AltarLuckyDrawCH::SetCachedSize(int size) const { const_cast<game::ch::PB_AltarLuckyDrawCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_AltarLuckyDrawCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_Pos()) {
      p = ::pb::WriteTag(1, 2, p);
      { const ::game::common::PB_Vector3& sv = Pos(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_AltarLuckyDrawCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_Pos()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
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

void game::ch::PB_AltarLuckyDrawCH::MergeFrom(const PB_AltarLuckyDrawCH& pb_from) {
  if (pb_from.has_Pos()) {
    mutable_Pos()->MergeFrom(pb_from.Pos());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_AltarLuckyDrawCH::CopyFrom(const PB_AltarLuckyDrawCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_AltarLuckyDrawCH::Swap(PB_AltarLuckyDrawCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_AltarLuckyDrawCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_AltarLuckyDrawCH::IsInitialized() const {
  if (has_Pos() && !Pos().IsInitialized()) return false;
  return true;
}

bool game::ch::PB_AltarLuckyDrawCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_AltarLuckyDrawCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_AnswerTaskCH ====
void game::ch::PB_AnswerTaskCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  TaskID_ = 0;
  PlotID_ = 0;
  Type_ = 0;
}

void game::ch::PB_AnswerTaskCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_AnswerTaskCH::PB_AnswerTaskCH() { SharedCtor(); }
game::ch::PB_AnswerTaskCH::PB_AnswerTaskCH(const PB_AnswerTaskCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_AnswerTaskCH::~PB_AnswerTaskCH() { SharedDtor(); }
game::ch::PB_AnswerTaskCH* game::ch::PB_AnswerTaskCH::New() const { return new game::ch::PB_AnswerTaskCH(); }
const game::ch::PB_AnswerTaskCH& game::ch::PB_AnswerTaskCH::default_instance() {
  static const game::ch::PB_AnswerTaskCH* inst = new game::ch::PB_AnswerTaskCH();
  return *inst;
}

void game::ch::PB_AnswerTaskCH::Clear() {
  _has_bits_[0] = 0;
  TaskID_ = 0;
  PlotID_ = 0;
  Type_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_AnswerTaskCH::clear_TaskID() { TaskID_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_AnswerTaskCH::clear_PlotID() { PlotID_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::ch::PB_AnswerTaskCH::clear_Type() { Type_ = 0; _has_bits_[0] &= ~(1u << 2); }


int game::ch::PB_AnswerTaskCH::ByteSize() const {
  int total = 0;
  if (has_TaskID()) { total += ::pb::TagSize(1) + ((TaskID()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(TaskID()))); }
  if (has_PlotID()) { total += ::pb::TagSize(2) + ((PlotID()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(PlotID()))); }
  if (has_Type()) { total += ::pb::TagSize(3) + ((Type()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Type()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_AnswerTaskCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_AnswerTaskCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_AnswerTaskCH::SetCachedSize(int size) const { const_cast<game::ch::PB_AnswerTaskCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_AnswerTaskCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_TaskID()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)TaskID(), p);
  }
  if (has_PlotID()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)PlotID(), p);
  }
  if (has_Type()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Type(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_AnswerTaskCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; TaskID_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; PlotID_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Type_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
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

void game::ch::PB_AnswerTaskCH::MergeFrom(const PB_AnswerTaskCH& pb_from) {
  if (pb_from.has_TaskID()) {
    set_TaskID(pb_from.TaskID());
  }
  if (pb_from.has_PlotID()) {
    set_PlotID(pb_from.PlotID());
  }
  if (pb_from.has_Type()) {
    set_Type(pb_from.Type());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_AnswerTaskCH::CopyFrom(const PB_AnswerTaskCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_AnswerTaskCH::Swap(PB_AnswerTaskCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_AnswerTaskCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_AnswerTaskCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_AnswerTaskCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_AnswerTaskCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_BackPackEquipWeaponCH ====
void game::ch::PB_BackPackEquipWeaponCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  GridId_ = 0;
}

void game::ch::PB_BackPackEquipWeaponCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_BackPackEquipWeaponCH::PB_BackPackEquipWeaponCH() { SharedCtor(); }
game::ch::PB_BackPackEquipWeaponCH::PB_BackPackEquipWeaponCH(const PB_BackPackEquipWeaponCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_BackPackEquipWeaponCH::~PB_BackPackEquipWeaponCH() { SharedDtor(); }
game::ch::PB_BackPackEquipWeaponCH* game::ch::PB_BackPackEquipWeaponCH::New() const { return new game::ch::PB_BackPackEquipWeaponCH(); }
const game::ch::PB_BackPackEquipWeaponCH& game::ch::PB_BackPackEquipWeaponCH::default_instance() {
  static const game::ch::PB_BackPackEquipWeaponCH* inst = new game::ch::PB_BackPackEquipWeaponCH();
  return *inst;
}

void game::ch::PB_BackPackEquipWeaponCH::Clear() {
  _has_bits_[0] = 0;
  GridId_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_BackPackEquipWeaponCH::clear_GridId() { GridId_ = 0; _has_bits_[0] &= ~(1u << 0); }


int game::ch::PB_BackPackEquipWeaponCH::ByteSize() const {
  int total = 0;
  if (has_GridId()) { total += ::pb::TagSize(1) + ((GridId()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(GridId()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_BackPackEquipWeaponCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_BackPackEquipWeaponCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_BackPackEquipWeaponCH::SetCachedSize(int size) const { const_cast<game::ch::PB_BackPackEquipWeaponCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_BackPackEquipWeaponCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_GridId()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)GridId(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_BackPackEquipWeaponCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; GridId_ = (::int32_t)(::pb::u32)v; }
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

void game::ch::PB_BackPackEquipWeaponCH::MergeFrom(const PB_BackPackEquipWeaponCH& pb_from) {
  if (pb_from.has_GridId()) {
    set_GridId(pb_from.GridId());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_BackPackEquipWeaponCH::CopyFrom(const PB_BackPackEquipWeaponCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_BackPackEquipWeaponCH::Swap(PB_BackPackEquipWeaponCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_BackPackEquipWeaponCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_BackPackEquipWeaponCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_BackPackEquipWeaponCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_BackPackEquipWeaponCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_BackPackGridDiscardCH ====
void game::ch::PB_BackPackGridDiscardCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  GridId_ = 0;
  Num_ = 0;
}

void game::ch::PB_BackPackGridDiscardCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_BackPackGridDiscardCH::PB_BackPackGridDiscardCH() { SharedCtor(); }
game::ch::PB_BackPackGridDiscardCH::PB_BackPackGridDiscardCH(const PB_BackPackGridDiscardCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_BackPackGridDiscardCH::~PB_BackPackGridDiscardCH() { SharedDtor(); }
game::ch::PB_BackPackGridDiscardCH* game::ch::PB_BackPackGridDiscardCH::New() const { return new game::ch::PB_BackPackGridDiscardCH(); }
const game::ch::PB_BackPackGridDiscardCH& game::ch::PB_BackPackGridDiscardCH::default_instance() {
  static const game::ch::PB_BackPackGridDiscardCH* inst = new game::ch::PB_BackPackGridDiscardCH();
  return *inst;
}

void game::ch::PB_BackPackGridDiscardCH::Clear() {
  _has_bits_[0] = 0;
  GridId_ = 0;
  Num_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_BackPackGridDiscardCH::clear_GridId() { GridId_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_BackPackGridDiscardCH::clear_Num() { Num_ = 0; _has_bits_[0] &= ~(1u << 1); }


int game::ch::PB_BackPackGridDiscardCH::ByteSize() const {
  int total = 0;
  if (has_GridId()) { total += ::pb::TagSize(1) + ((GridId()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(GridId()))); }
  if (has_Num()) { total += ::pb::TagSize(2) + ((Num()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Num()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_BackPackGridDiscardCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_BackPackGridDiscardCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_BackPackGridDiscardCH::SetCachedSize(int size) const { const_cast<game::ch::PB_BackPackGridDiscardCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_BackPackGridDiscardCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_GridId()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)GridId(), p);
  }
  if (has_Num()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Num(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_BackPackGridDiscardCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; GridId_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Num_ = (::int32_t)(::pb::u32)v; }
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

void game::ch::PB_BackPackGridDiscardCH::MergeFrom(const PB_BackPackGridDiscardCH& pb_from) {
  if (pb_from.has_GridId()) {
    set_GridId(pb_from.GridId());
  }
  if (pb_from.has_Num()) {
    set_Num(pb_from.Num());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_BackPackGridDiscardCH::CopyFrom(const PB_BackPackGridDiscardCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_BackPackGridDiscardCH::Swap(PB_BackPackGridDiscardCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_BackPackGridDiscardCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_BackPackGridDiscardCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_BackPackGridDiscardCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_BackPackGridDiscardCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_BackPackGridSwapCH ====
void game::ch::PB_BackPackGridSwapCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  FromGridId_ = 0;
  ToGridId_ = 0;
}

void game::ch::PB_BackPackGridSwapCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_BackPackGridSwapCH::PB_BackPackGridSwapCH() { SharedCtor(); }
game::ch::PB_BackPackGridSwapCH::PB_BackPackGridSwapCH(const PB_BackPackGridSwapCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_BackPackGridSwapCH::~PB_BackPackGridSwapCH() { SharedDtor(); }
game::ch::PB_BackPackGridSwapCH* game::ch::PB_BackPackGridSwapCH::New() const { return new game::ch::PB_BackPackGridSwapCH(); }
const game::ch::PB_BackPackGridSwapCH& game::ch::PB_BackPackGridSwapCH::default_instance() {
  static const game::ch::PB_BackPackGridSwapCH* inst = new game::ch::PB_BackPackGridSwapCH();
  return *inst;
}

void game::ch::PB_BackPackGridSwapCH::Clear() {
  _has_bits_[0] = 0;
  FromGridId_ = 0;
  ToGridId_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_BackPackGridSwapCH::clear_FromGridId() { FromGridId_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_BackPackGridSwapCH::clear_ToGridId() { ToGridId_ = 0; _has_bits_[0] &= ~(1u << 1); }


int game::ch::PB_BackPackGridSwapCH::ByteSize() const {
  int total = 0;
  if (has_FromGridId()) { total += ::pb::TagSize(1) + ((FromGridId()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(FromGridId()))); }
  if (has_ToGridId()) { total += ::pb::TagSize(2) + ((ToGridId()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ToGridId()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_BackPackGridSwapCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_BackPackGridSwapCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_BackPackGridSwapCH::SetCachedSize(int size) const { const_cast<game::ch::PB_BackPackGridSwapCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_BackPackGridSwapCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_FromGridId()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)FromGridId(), p);
  }
  if (has_ToGridId()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ToGridId(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_BackPackGridSwapCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; FromGridId_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ToGridId_ = (::int32_t)(::pb::u32)v; }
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

void game::ch::PB_BackPackGridSwapCH::MergeFrom(const PB_BackPackGridSwapCH& pb_from) {
  if (pb_from.has_FromGridId()) {
    set_FromGridId(pb_from.FromGridId());
  }
  if (pb_from.has_ToGridId()) {
    set_ToGridId(pb_from.ToGridId());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_BackPackGridSwapCH::CopyFrom(const PB_BackPackGridSwapCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_BackPackGridSwapCH::Swap(PB_BackPackGridSwapCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_BackPackGridSwapCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_BackPackGridSwapCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_BackPackGridSwapCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_BackPackGridSwapCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_BackPackLootCH ====
void game::ch::PB_BackPackLootCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  FromIndex_ = 0;
  Num_ = 0;
}

void game::ch::PB_BackPackLootCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_BackPackLootCH::PB_BackPackLootCH() { SharedCtor(); }
game::ch::PB_BackPackLootCH::PB_BackPackLootCH(const PB_BackPackLootCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_BackPackLootCH::~PB_BackPackLootCH() { SharedDtor(); }
game::ch::PB_BackPackLootCH* game::ch::PB_BackPackLootCH::New() const { return new game::ch::PB_BackPackLootCH(); }
const game::ch::PB_BackPackLootCH& game::ch::PB_BackPackLootCH::default_instance() {
  static const game::ch::PB_BackPackLootCH* inst = new game::ch::PB_BackPackLootCH();
  return *inst;
}

void game::ch::PB_BackPackLootCH::Clear() {
  _has_bits_[0] = 0;
  FromIndex_ = 0;
  Num_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_BackPackLootCH::clear_FromIndex() { FromIndex_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_BackPackLootCH::clear_Num() { Num_ = 0; _has_bits_[0] &= ~(1u << 1); }


int game::ch::PB_BackPackLootCH::ByteSize() const {
  int total = 0;
  if (has_FromIndex()) { total += ::pb::TagSize(1) + ((FromIndex()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(FromIndex()))); }
  if (has_Num()) { total += ::pb::TagSize(2) + ((Num()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Num()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_BackPackLootCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_BackPackLootCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_BackPackLootCH::SetCachedSize(int size) const { const_cast<game::ch::PB_BackPackLootCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_BackPackLootCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_FromIndex()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)FromIndex(), p);
  }
  if (has_Num()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Num(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_BackPackLootCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; FromIndex_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Num_ = (::int32_t)(::pb::u32)v; }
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

void game::ch::PB_BackPackLootCH::MergeFrom(const PB_BackPackLootCH& pb_from) {
  if (pb_from.has_FromIndex()) {
    set_FromIndex(pb_from.FromIndex());
  }
  if (pb_from.has_Num()) {
    set_Num(pb_from.Num());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_BackPackLootCH::CopyFrom(const PB_BackPackLootCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_BackPackLootCH::Swap(PB_BackPackLootCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_BackPackLootCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_BackPackLootCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_BackPackLootCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_BackPackLootCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_BackPackMoveItemCH ====
void game::ch::PB_BackPackMoveItemCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  FromIndex_ = 0;
  ToIndex_ = 0;
  Num_ = 0;
}

void game::ch::PB_BackPackMoveItemCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_BackPackMoveItemCH::PB_BackPackMoveItemCH() { SharedCtor(); }
game::ch::PB_BackPackMoveItemCH::PB_BackPackMoveItemCH(const PB_BackPackMoveItemCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_BackPackMoveItemCH::~PB_BackPackMoveItemCH() { SharedDtor(); }
game::ch::PB_BackPackMoveItemCH* game::ch::PB_BackPackMoveItemCH::New() const { return new game::ch::PB_BackPackMoveItemCH(); }
const game::ch::PB_BackPackMoveItemCH& game::ch::PB_BackPackMoveItemCH::default_instance() {
  static const game::ch::PB_BackPackMoveItemCH* inst = new game::ch::PB_BackPackMoveItemCH();
  return *inst;
}

void game::ch::PB_BackPackMoveItemCH::Clear() {
  _has_bits_[0] = 0;
  FromIndex_ = 0;
  ToIndex_ = 0;
  Num_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_BackPackMoveItemCH::clear_FromIndex() { FromIndex_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_BackPackMoveItemCH::clear_ToIndex() { ToIndex_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::ch::PB_BackPackMoveItemCH::clear_Num() { Num_ = 0; _has_bits_[0] &= ~(1u << 2); }


int game::ch::PB_BackPackMoveItemCH::ByteSize() const {
  int total = 0;
  if (has_FromIndex()) { total += ::pb::TagSize(1) + ((FromIndex()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(FromIndex()))); }
  if (has_ToIndex()) { total += ::pb::TagSize(2) + ((ToIndex()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ToIndex()))); }
  if (has_Num()) { total += ::pb::TagSize(3) + ((Num()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Num()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_BackPackMoveItemCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_BackPackMoveItemCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_BackPackMoveItemCH::SetCachedSize(int size) const { const_cast<game::ch::PB_BackPackMoveItemCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_BackPackMoveItemCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_FromIndex()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)FromIndex(), p);
  }
  if (has_ToIndex()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ToIndex(), p);
  }
  if (has_Num()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Num(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_BackPackMoveItemCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; FromIndex_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ToIndex_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Num_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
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

void game::ch::PB_BackPackMoveItemCH::MergeFrom(const PB_BackPackMoveItemCH& pb_from) {
  if (pb_from.has_FromIndex()) {
    set_FromIndex(pb_from.FromIndex());
  }
  if (pb_from.has_ToIndex()) {
    set_ToIndex(pb_from.ToIndex());
  }
  if (pb_from.has_Num()) {
    set_Num(pb_from.Num());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_BackPackMoveItemCH::CopyFrom(const PB_BackPackMoveItemCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_BackPackMoveItemCH::Swap(PB_BackPackMoveItemCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_BackPackMoveItemCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_BackPackMoveItemCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_BackPackMoveItemCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_BackPackMoveItemCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_BackPackSetItemCH ====
void game::ch::PB_BackPackSetItemCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ItemId_ = 0;
  ToIndex_ = 0;
  Num_ = 0;
}

void game::ch::PB_BackPackSetItemCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_BackPackSetItemCH::PB_BackPackSetItemCH() { SharedCtor(); }
game::ch::PB_BackPackSetItemCH::PB_BackPackSetItemCH(const PB_BackPackSetItemCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_BackPackSetItemCH::~PB_BackPackSetItemCH() { SharedDtor(); }
game::ch::PB_BackPackSetItemCH* game::ch::PB_BackPackSetItemCH::New() const { return new game::ch::PB_BackPackSetItemCH(); }
const game::ch::PB_BackPackSetItemCH& game::ch::PB_BackPackSetItemCH::default_instance() {
  static const game::ch::PB_BackPackSetItemCH* inst = new game::ch::PB_BackPackSetItemCH();
  return *inst;
}

void game::ch::PB_BackPackSetItemCH::Clear() {
  _has_bits_[0] = 0;
  ItemId_ = 0;
  ToIndex_ = 0;
  Num_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_BackPackSetItemCH::clear_ItemId() { ItemId_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_BackPackSetItemCH::clear_ToIndex() { ToIndex_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::ch::PB_BackPackSetItemCH::clear_Num() { Num_ = 0; _has_bits_[0] &= ~(1u << 2); }


int game::ch::PB_BackPackSetItemCH::ByteSize() const {
  int total = 0;
  if (has_ItemId()) { total += ::pb::TagSize(1) + ((ItemId()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ItemId()))); }
  if (has_ToIndex()) { total += ::pb::TagSize(2) + ((ToIndex()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ToIndex()))); }
  if (has_Num()) { total += ::pb::TagSize(3) + ((Num()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Num()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_BackPackSetItemCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_BackPackSetItemCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_BackPackSetItemCH::SetCachedSize(int size) const { const_cast<game::ch::PB_BackPackSetItemCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_BackPackSetItemCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_ItemId()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ItemId(), p);
  }
  if (has_ToIndex()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ToIndex(), p);
  }
  if (has_Num()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Num(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_BackPackSetItemCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ItemId_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ToIndex_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Num_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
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

void game::ch::PB_BackPackSetItemCH::MergeFrom(const PB_BackPackSetItemCH& pb_from) {
  if (pb_from.has_ItemId()) {
    set_ItemId(pb_from.ItemId());
  }
  if (pb_from.has_ToIndex()) {
    set_ToIndex(pb_from.ToIndex());
  }
  if (pb_from.has_Num()) {
    set_Num(pb_from.Num());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_BackPackSetItemCH::CopyFrom(const PB_BackPackSetItemCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_BackPackSetItemCH::Swap(PB_BackPackSetItemCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_BackPackSetItemCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_BackPackSetItemCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_BackPackSetItemCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_BackPackSetItemCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_BackPackSetItemWithoutLimitCH ====
void game::ch::PB_BackPackSetItemWithoutLimitCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ItemId_ = 0;
  ToIndex_ = 0;
  Userdata_Str_ = ::pb::EmptyStringHandle();
  Num_ = 0;
}

void game::ch::PB_BackPackSetItemWithoutLimitCH::SharedDtor() {
  if (Userdata_Str_ && Userdata_Str_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(Userdata_Str_); ::pb::HandleFree(Userdata_Str_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_BackPackSetItemWithoutLimitCH::PB_BackPackSetItemWithoutLimitCH() { SharedCtor(); }
game::ch::PB_BackPackSetItemWithoutLimitCH::PB_BackPackSetItemWithoutLimitCH(const PB_BackPackSetItemWithoutLimitCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_BackPackSetItemWithoutLimitCH::~PB_BackPackSetItemWithoutLimitCH() { SharedDtor(); }
game::ch::PB_BackPackSetItemWithoutLimitCH* game::ch::PB_BackPackSetItemWithoutLimitCH::New() const { return new game::ch::PB_BackPackSetItemWithoutLimitCH(); }
const game::ch::PB_BackPackSetItemWithoutLimitCH& game::ch::PB_BackPackSetItemWithoutLimitCH::default_instance() {
  static const game::ch::PB_BackPackSetItemWithoutLimitCH* inst = new game::ch::PB_BackPackSetItemWithoutLimitCH();
  return *inst;
}

void game::ch::PB_BackPackSetItemWithoutLimitCH::Clear() {
  _has_bits_[0] = 0;
  ItemId_ = 0;
  ToIndex_ = 0;
  clear_Userdata_Str();
  Num_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_BackPackSetItemWithoutLimitCH::clear_ItemId() { ItemId_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_BackPackSetItemWithoutLimitCH::clear_ToIndex() { ToIndex_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::ch::PB_BackPackSetItemWithoutLimitCH::clear_Userdata_Str() {
  if (Userdata_Str_ && Userdata_Str_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(Userdata_Str_); ::pb::HandleFree(Userdata_Str_); }
  Userdata_Str_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 3);
}
const ::std::string& game::ch::PB_BackPackSetItemWithoutLimitCH::Userdata_Str() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(Userdata_Str_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::ch::PB_BackPackSetItemWithoutLimitCH::mutable_Userdata_Str() {
  if (!Userdata_Str_ || Userdata_Str_ == ::pb::EmptyStringHandle()) { Userdata_Str_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 3);
  return (::std::string*)::pb::HandleGet(Userdata_Str_);
}
void game::ch::PB_BackPackSetItemWithoutLimitCH::set_Userdata_Str(const ::std::string& v) {
  if (!Userdata_Str_ || Userdata_Str_ == ::pb::EmptyStringHandle()) { Userdata_Str_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(Userdata_Str_) = v; }
  _has_bits_[0] |= (1u << 3);
}
void game::ch::PB_BackPackSetItemWithoutLimitCH::set_Userdata_Str(const char* v) { set_Userdata_Str(::std::string(v ? v : "")); }
void game::ch::PB_BackPackSetItemWithoutLimitCH::clear_Num() { Num_ = 0; _has_bits_[0] &= ~(1u << 2); }


int game::ch::PB_BackPackSetItemWithoutLimitCH::ByteSize() const {
  int total = 0;
  if (has_ItemId()) { total += ::pb::TagSize(1) + ((ItemId()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ItemId()))); }
  if (has_ToIndex()) { total += ::pb::TagSize(2) + ((ToIndex()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ToIndex()))); }
  if (has_Userdata_Str()) { total += ::pb::TagSize(4) + ::pb::StringByteSize(Userdata_Str()); }
  if (has_Num()) { total += ::pb::TagSize(3) + ((Num()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Num()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_BackPackSetItemWithoutLimitCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_BackPackSetItemWithoutLimitCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_BackPackSetItemWithoutLimitCH::SetCachedSize(int size) const { const_cast<game::ch::PB_BackPackSetItemWithoutLimitCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_BackPackSetItemWithoutLimitCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_ItemId()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ItemId(), p);
  }
  if (has_ToIndex()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ToIndex(), p);
  }
  if (has_Userdata_Str()) {
      p = ::pb::WriteTag(4, 2, p);
      { const ::std::string& sv = Userdata_Str(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (has_Num()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Num(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_BackPackSetItemWithoutLimitCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ItemId_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ToIndex_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 4: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_Userdata_Str(), (int)len_)) return false;
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Num_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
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

void game::ch::PB_BackPackSetItemWithoutLimitCH::MergeFrom(const PB_BackPackSetItemWithoutLimitCH& pb_from) {
  if (pb_from.has_ItemId()) {
    set_ItemId(pb_from.ItemId());
  }
  if (pb_from.has_ToIndex()) {
    set_ToIndex(pb_from.ToIndex());
  }
  if (pb_from.has_Userdata_Str()) {
    set_Userdata_Str(pb_from.Userdata_Str());
  }
  if (pb_from.has_Num()) {
    set_Num(pb_from.Num());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_BackPackSetItemWithoutLimitCH::CopyFrom(const PB_BackPackSetItemWithoutLimitCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_BackPackSetItemWithoutLimitCH::Swap(PB_BackPackSetItemWithoutLimitCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_BackPackSetItemWithoutLimitCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_BackPackSetItemWithoutLimitCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_BackPackSetItemWithoutLimitCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_BackPackSetItemWithoutLimitCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_BackPackSortCH ====
void game::ch::PB_BackPackSortCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  BaseIndex_ = 0;
}

void game::ch::PB_BackPackSortCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_BackPackSortCH::PB_BackPackSortCH() { SharedCtor(); }
game::ch::PB_BackPackSortCH::PB_BackPackSortCH(const PB_BackPackSortCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_BackPackSortCH::~PB_BackPackSortCH() { SharedDtor(); }
game::ch::PB_BackPackSortCH* game::ch::PB_BackPackSortCH::New() const { return new game::ch::PB_BackPackSortCH(); }
const game::ch::PB_BackPackSortCH& game::ch::PB_BackPackSortCH::default_instance() {
  static const game::ch::PB_BackPackSortCH* inst = new game::ch::PB_BackPackSortCH();
  return *inst;
}

void game::ch::PB_BackPackSortCH::Clear() {
  _has_bits_[0] = 0;
  BaseIndex_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_BackPackSortCH::clear_BaseIndex() { BaseIndex_ = 0; _has_bits_[0] &= ~(1u << 0); }


int game::ch::PB_BackPackSortCH::ByteSize() const {
  int total = 0;
  if (has_BaseIndex()) { total += ::pb::TagSize(1) + ((BaseIndex()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(BaseIndex()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_BackPackSortCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_BackPackSortCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_BackPackSortCH::SetCachedSize(int size) const { const_cast<game::ch::PB_BackPackSortCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_BackPackSortCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_BaseIndex()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)BaseIndex(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_BackPackSortCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; BaseIndex_ = (::int32_t)(::pb::u32)v; }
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

void game::ch::PB_BackPackSortCH::MergeFrom(const PB_BackPackSortCH& pb_from) {
  if (pb_from.has_BaseIndex()) {
    set_BaseIndex(pb_from.BaseIndex());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_BackPackSortCH::CopyFrom(const PB_BackPackSortCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_BackPackSortCH::Swap(PB_BackPackSortCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_BackPackSortCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_BackPackSortCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_BackPackSortCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_BackPackSortCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_BackPackStoreCH ====
void game::ch::PB_BackPackStoreCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  FromIndex_ = 0;
  Num_ = 0;
}

void game::ch::PB_BackPackStoreCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_BackPackStoreCH::PB_BackPackStoreCH() { SharedCtor(); }
game::ch::PB_BackPackStoreCH::PB_BackPackStoreCH(const PB_BackPackStoreCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_BackPackStoreCH::~PB_BackPackStoreCH() { SharedDtor(); }
game::ch::PB_BackPackStoreCH* game::ch::PB_BackPackStoreCH::New() const { return new game::ch::PB_BackPackStoreCH(); }
const game::ch::PB_BackPackStoreCH& game::ch::PB_BackPackStoreCH::default_instance() {
  static const game::ch::PB_BackPackStoreCH* inst = new game::ch::PB_BackPackStoreCH();
  return *inst;
}

void game::ch::PB_BackPackStoreCH::Clear() {
  _has_bits_[0] = 0;
  FromIndex_ = 0;
  Num_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_BackPackStoreCH::clear_FromIndex() { FromIndex_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_BackPackStoreCH::clear_Num() { Num_ = 0; _has_bits_[0] &= ~(1u << 1); }


int game::ch::PB_BackPackStoreCH::ByteSize() const {
  int total = 0;
  if (has_FromIndex()) { total += ::pb::TagSize(1) + ((FromIndex()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(FromIndex()))); }
  if (has_Num()) { total += ::pb::TagSize(2) + ((Num()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Num()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_BackPackStoreCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_BackPackStoreCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_BackPackStoreCH::SetCachedSize(int size) const { const_cast<game::ch::PB_BackPackStoreCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_BackPackStoreCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_FromIndex()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)FromIndex(), p);
  }
  if (has_Num()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Num(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_BackPackStoreCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; FromIndex_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Num_ = (::int32_t)(::pb::u32)v; }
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

void game::ch::PB_BackPackStoreCH::MergeFrom(const PB_BackPackStoreCH& pb_from) {
  if (pb_from.has_FromIndex()) {
    set_FromIndex(pb_from.FromIndex());
  }
  if (pb_from.has_Num()) {
    set_Num(pb_from.Num());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_BackPackStoreCH::CopyFrom(const PB_BackPackStoreCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_BackPackStoreCH::Swap(PB_BackPackStoreCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_BackPackStoreCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_BackPackStoreCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_BackPackStoreCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_BackPackStoreCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_BallOperateCH ====
void game::ch::PB_BallOperateCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ActorID_ = 0;
  Type_ = 0;
  ExtendData_ = 0;
}

void game::ch::PB_BallOperateCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_BallOperateCH::PB_BallOperateCH() { SharedCtor(); }
game::ch::PB_BallOperateCH::PB_BallOperateCH(const PB_BallOperateCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_BallOperateCH::~PB_BallOperateCH() { SharedDtor(); }
game::ch::PB_BallOperateCH* game::ch::PB_BallOperateCH::New() const { return new game::ch::PB_BallOperateCH(); }
const game::ch::PB_BallOperateCH& game::ch::PB_BallOperateCH::default_instance() {
  static const game::ch::PB_BallOperateCH* inst = new game::ch::PB_BallOperateCH();
  return *inst;
}

void game::ch::PB_BallOperateCH::Clear() {
  _has_bits_[0] = 0;
  ActorID_ = 0;
  Type_ = 0;
  ExtendData_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_BallOperateCH::clear_ActorID() { ActorID_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::ch::PB_BallOperateCH::clear_Type() { Type_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_BallOperateCH::clear_ExtendData() { ExtendData_ = 0; _has_bits_[0] &= ~(1u << 2); }


int game::ch::PB_BallOperateCH::ByteSize() const {
  int total = 0;
  if (has_ActorID()) { total += ::pb::TagSize(2) + ::pb::VarintSize64(ActorID()); }
  if (has_Type()) { total += ::pb::TagSize(1) + ((Type()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Type()))); }
  if (has_ExtendData()) { total += ::pb::TagSize(3) + ((ExtendData()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ExtendData()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_BallOperateCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_BallOperateCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_BallOperateCH::SetCachedSize(int size) const { const_cast<game::ch::PB_BallOperateCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_BallOperateCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_ActorID()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64(ActorID(), p);
  }
  if (has_Type()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Type(), p);
  }
  if (has_ExtendData()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ExtendData(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_BallOperateCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ActorID_ = v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Type_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ExtendData_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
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

void game::ch::PB_BallOperateCH::MergeFrom(const PB_BallOperateCH& pb_from) {
  if (pb_from.has_ActorID()) {
    set_ActorID(pb_from.ActorID());
  }
  if (pb_from.has_Type()) {
    set_Type(pb_from.Type());
  }
  if (pb_from.has_ExtendData()) {
    set_ExtendData(pb_from.ExtendData());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_BallOperateCH::CopyFrom(const PB_BallOperateCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_BallOperateCH::Swap(PB_BallOperateCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_BallOperateCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_BallOperateCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_BallOperateCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_BallOperateCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_BlockInteractCH ====
void game::ch::PB_BlockInteractCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  face_ = 0;
  colptx_ = 0;
  colpty_ = 0;
  colptz_ = 0;
  blockpos_ = 0;
}

void game::ch::PB_BlockInteractCH::SharedDtor() {
  if (blockpos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(blockpos_); ::pb::HandleFree(blockpos_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_BlockInteractCH::PB_BlockInteractCH() { SharedCtor(); }
game::ch::PB_BlockInteractCH::PB_BlockInteractCH(const PB_BlockInteractCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_BlockInteractCH::~PB_BlockInteractCH() { SharedDtor(); }
game::ch::PB_BlockInteractCH* game::ch::PB_BlockInteractCH::New() const { return new game::ch::PB_BlockInteractCH(); }
const game::ch::PB_BlockInteractCH& game::ch::PB_BlockInteractCH::default_instance() {
  static const game::ch::PB_BlockInteractCH* inst = new game::ch::PB_BlockInteractCH();
  return *inst;
}

void game::ch::PB_BlockInteractCH::Clear() {
  _has_bits_[0] = 0;
  face_ = 0;
  colptx_ = 0;
  colpty_ = 0;
  colptz_ = 0;
  clear_blockpos();
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_BlockInteractCH::clear_face() { face_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_BlockInteractCH::clear_colptx() { colptx_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::ch::PB_BlockInteractCH::clear_colpty() { colpty_ = 0; _has_bits_[0] &= ~(1u << 2); }
void game::ch::PB_BlockInteractCH::clear_colptz() { colptz_ = 0; _has_bits_[0] &= ~(1u << 3); }
void game::ch::PB_BlockInteractCH::clear_blockpos() {
  if (blockpos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(blockpos_); ::pb::HandleFree(blockpos_); blockpos_ = 0; }
  _has_bits_[0] &= ~(1u << 4);
}
const ::game::common::PB_Vector3& game::ch::PB_BlockInteractCH::blockpos() const {
  if (!blockpos_) return ::game::common::PB_Vector3::default_instance();
  return *(const ::game::common::PB_Vector3*)::pb::HandleGet(blockpos_);
}
::game::common::PB_Vector3* game::ch::PB_BlockInteractCH::mutable_blockpos() {
  if (!blockpos_) { blockpos_ = ::pb::HandleNew(new ::game::common::PB_Vector3()); }
  _has_bits_[0] |= (1u << 4);
  return (::game::common::PB_Vector3*)::pb::HandleGet(blockpos_);
}


int game::ch::PB_BlockInteractCH::ByteSize() const {
  int total = 0;
  if (has_face()) { total += ::pb::TagSize(1) + ((face()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(face()))); }
  if (has_colptx()) { total += ::pb::TagSize(2) + ((colptx()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(colptx()))); }
  if (has_colpty()) { total += ::pb::TagSize(3) + ((colpty()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(colpty()))); }
  if (has_colptz()) { total += ::pb::TagSize(4) + ((colptz()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(colptz()))); }
  if (has_blockpos()) { { int sub = blockpos().ByteSize(); total += ::pb::TagSize(5) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_BlockInteractCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_BlockInteractCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_BlockInteractCH::SetCachedSize(int size) const { const_cast<game::ch::PB_BlockInteractCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_BlockInteractCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_face()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)face(), p);
  }
  if (has_colptx()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)colptx(), p);
  }
  if (has_colpty()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)colpty(), p);
  }
  if (has_colptz()) {
      p = ::pb::WriteTag(4, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)colptz(), p);
  }
  if (has_blockpos()) {
      p = ::pb::WriteTag(5, 2, p);
      { const ::game::common::PB_Vector3& sv = blockpos(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_BlockInteractCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; face_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; colptx_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; colpty_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
        break;
      }
      case 4: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; colptz_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 3);
        break;
      }
      case 5: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_blockpos()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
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

void game::ch::PB_BlockInteractCH::MergeFrom(const PB_BlockInteractCH& pb_from) {
  if (pb_from.has_face()) {
    set_face(pb_from.face());
  }
  if (pb_from.has_colptx()) {
    set_colptx(pb_from.colptx());
  }
  if (pb_from.has_colpty()) {
    set_colpty(pb_from.colpty());
  }
  if (pb_from.has_colptz()) {
    set_colptz(pb_from.colptz());
  }
  if (pb_from.has_blockpos()) {
    mutable_blockpos()->MergeFrom(pb_from.blockpos());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_BlockInteractCH::CopyFrom(const PB_BlockInteractCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_BlockInteractCH::Swap(PB_BlockInteractCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_BlockInteractCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_BlockInteractCH::IsInitialized() const {
  if (has_blockpos() && !blockpos().IsInitialized()) return false;
  return true;
}

bool game::ch::PB_BlockInteractCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_BlockInteractCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_BlockPunchCH ====
void game::ch::PB_BlockPunchCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  status_ = 0;
  face_ = 0;
  blockpos_ = 0;
  digmethod_ = 0;
}

void game::ch::PB_BlockPunchCH::SharedDtor() {
  if (blockpos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(blockpos_); ::pb::HandleFree(blockpos_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_BlockPunchCH::PB_BlockPunchCH() { SharedCtor(); }
game::ch::PB_BlockPunchCH::PB_BlockPunchCH(const PB_BlockPunchCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_BlockPunchCH::~PB_BlockPunchCH() { SharedDtor(); }
game::ch::PB_BlockPunchCH* game::ch::PB_BlockPunchCH::New() const { return new game::ch::PB_BlockPunchCH(); }
const game::ch::PB_BlockPunchCH& game::ch::PB_BlockPunchCH::default_instance() {
  static const game::ch::PB_BlockPunchCH* inst = new game::ch::PB_BlockPunchCH();
  return *inst;
}

void game::ch::PB_BlockPunchCH::Clear() {
  _has_bits_[0] = 0;
  status_ = 0;
  face_ = 0;
  clear_blockpos();
  digmethod_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_BlockPunchCH::clear_status() { status_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_BlockPunchCH::clear_face() { face_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::ch::PB_BlockPunchCH::clear_blockpos() {
  if (blockpos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(blockpos_); ::pb::HandleFree(blockpos_); blockpos_ = 0; }
  _has_bits_[0] &= ~(1u << 3);
}
const ::game::common::PB_Vector3& game::ch::PB_BlockPunchCH::blockpos() const {
  if (!blockpos_) return ::game::common::PB_Vector3::default_instance();
  return *(const ::game::common::PB_Vector3*)::pb::HandleGet(blockpos_);
}
::game::common::PB_Vector3* game::ch::PB_BlockPunchCH::mutable_blockpos() {
  if (!blockpos_) { blockpos_ = ::pb::HandleNew(new ::game::common::PB_Vector3()); }
  _has_bits_[0] |= (1u << 3);
  return (::game::common::PB_Vector3*)::pb::HandleGet(blockpos_);
}
void game::ch::PB_BlockPunchCH::clear_digmethod() { digmethod_ = 0; _has_bits_[0] &= ~(1u << 2); }


int game::ch::PB_BlockPunchCH::ByteSize() const {
  int total = 0;
  if (has_status()) { total += ::pb::TagSize(1) + ((status()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(status()))); }
  if (has_face()) { total += ::pb::TagSize(2) + ((face()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(face()))); }
  if (has_blockpos()) { { int sub = blockpos().ByteSize(); total += ::pb::TagSize(4) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_digmethod()) { total += ::pb::TagSize(3) + ((digmethod()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(digmethod()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_BlockPunchCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_BlockPunchCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_BlockPunchCH::SetCachedSize(int size) const { const_cast<game::ch::PB_BlockPunchCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_BlockPunchCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_status()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)status(), p);
  }
  if (has_face()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)face(), p);
  }
  if (has_blockpos()) {
      p = ::pb::WriteTag(4, 2, p);
      { const ::game::common::PB_Vector3& sv = blockpos(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_digmethod()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)digmethod(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_BlockPunchCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; status_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; face_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 4: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_blockpos()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; digmethod_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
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

void game::ch::PB_BlockPunchCH::MergeFrom(const PB_BlockPunchCH& pb_from) {
  if (pb_from.has_status()) {
    set_status(pb_from.status());
  }
  if (pb_from.has_face()) {
    set_face(pb_from.face());
  }
  if (pb_from.has_blockpos()) {
    mutable_blockpos()->MergeFrom(pb_from.blockpos());
  }
  if (pb_from.has_digmethod()) {
    set_digmethod(pb_from.digmethod());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_BlockPunchCH::CopyFrom(const PB_BlockPunchCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_BlockPunchCH::Swap(PB_BlockPunchCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_BlockPunchCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_BlockPunchCH::IsInitialized() const {
  if (has_blockpos() && !blockpos().IsInitialized()) return false;
  return true;
}

bool game::ch::PB_BlockPunchCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_BlockPunchCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_BluePrintPreBlockCH ====
void game::ch::PB_BluePrintPreBlockCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  blockpos_ = 0;
}

void game::ch::PB_BluePrintPreBlockCH::SharedDtor() {
  if (blockpos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(blockpos_); ::pb::HandleFree(blockpos_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_BluePrintPreBlockCH::PB_BluePrintPreBlockCH() { SharedCtor(); }
game::ch::PB_BluePrintPreBlockCH::PB_BluePrintPreBlockCH(const PB_BluePrintPreBlockCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_BluePrintPreBlockCH::~PB_BluePrintPreBlockCH() { SharedDtor(); }
game::ch::PB_BluePrintPreBlockCH* game::ch::PB_BluePrintPreBlockCH::New() const { return new game::ch::PB_BluePrintPreBlockCH(); }
const game::ch::PB_BluePrintPreBlockCH& game::ch::PB_BluePrintPreBlockCH::default_instance() {
  static const game::ch::PB_BluePrintPreBlockCH* inst = new game::ch::PB_BluePrintPreBlockCH();
  return *inst;
}

void game::ch::PB_BluePrintPreBlockCH::Clear() {
  _has_bits_[0] = 0;
  clear_blockpos();
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_BluePrintPreBlockCH::clear_blockpos() {
  if (blockpos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(blockpos_); ::pb::HandleFree(blockpos_); blockpos_ = 0; }
  _has_bits_[0] &= ~(1u << 0);
}
const ::game::common::PB_Vector3& game::ch::PB_BluePrintPreBlockCH::blockpos() const {
  if (!blockpos_) return ::game::common::PB_Vector3::default_instance();
  return *(const ::game::common::PB_Vector3*)::pb::HandleGet(blockpos_);
}
::game::common::PB_Vector3* game::ch::PB_BluePrintPreBlockCH::mutable_blockpos() {
  if (!blockpos_) { blockpos_ = ::pb::HandleNew(new ::game::common::PB_Vector3()); }
  _has_bits_[0] |= (1u << 0);
  return (::game::common::PB_Vector3*)::pb::HandleGet(blockpos_);
}


int game::ch::PB_BluePrintPreBlockCH::ByteSize() const {
  int total = 0;
  if (has_blockpos()) { { int sub = blockpos().ByteSize(); total += ::pb::TagSize(1) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_BluePrintPreBlockCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_BluePrintPreBlockCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_BluePrintPreBlockCH::SetCachedSize(int size) const { const_cast<game::ch::PB_BluePrintPreBlockCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_BluePrintPreBlockCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_blockpos()) {
      p = ::pb::WriteTag(1, 2, p);
      { const ::game::common::PB_Vector3& sv = blockpos(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_BluePrintPreBlockCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_blockpos()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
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

void game::ch::PB_BluePrintPreBlockCH::MergeFrom(const PB_BluePrintPreBlockCH& pb_from) {
  if (pb_from.has_blockpos()) {
    mutable_blockpos()->MergeFrom(pb_from.blockpos());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_BluePrintPreBlockCH::CopyFrom(const PB_BluePrintPreBlockCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_BluePrintPreBlockCH::Swap(PB_BluePrintPreBlockCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_BluePrintPreBlockCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_BluePrintPreBlockCH::IsInitialized() const {
  if (has_blockpos() && !blockpos().IsInitialized()) return false;
  return true;
}

bool game::ch::PB_BluePrintPreBlockCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_BluePrintPreBlockCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_BuyNpcShopItemCH ====
void game::ch::PB_BuyNpcShopItemCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ShopID_ = 0;
  SkuID_ = 0;
  BuyCount_ = 0;
}

void game::ch::PB_BuyNpcShopItemCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_BuyNpcShopItemCH::PB_BuyNpcShopItemCH() { SharedCtor(); }
game::ch::PB_BuyNpcShopItemCH::PB_BuyNpcShopItemCH(const PB_BuyNpcShopItemCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_BuyNpcShopItemCH::~PB_BuyNpcShopItemCH() { SharedDtor(); }
game::ch::PB_BuyNpcShopItemCH* game::ch::PB_BuyNpcShopItemCH::New() const { return new game::ch::PB_BuyNpcShopItemCH(); }
const game::ch::PB_BuyNpcShopItemCH& game::ch::PB_BuyNpcShopItemCH::default_instance() {
  static const game::ch::PB_BuyNpcShopItemCH* inst = new game::ch::PB_BuyNpcShopItemCH();
  return *inst;
}

void game::ch::PB_BuyNpcShopItemCH::Clear() {
  _has_bits_[0] = 0;
  ShopID_ = 0;
  SkuID_ = 0;
  BuyCount_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_BuyNpcShopItemCH::clear_ShopID() { ShopID_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_BuyNpcShopItemCH::clear_SkuID() { SkuID_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::ch::PB_BuyNpcShopItemCH::clear_BuyCount() { BuyCount_ = 0; _has_bits_[0] &= ~(1u << 2); }


int game::ch::PB_BuyNpcShopItemCH::ByteSize() const {
  int total = 0;
  if (has_ShopID()) { total += ::pb::TagSize(1) + ((ShopID()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ShopID()))); }
  if (has_SkuID()) { total += ::pb::TagSize(2) + ((SkuID()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(SkuID()))); }
  if (has_BuyCount()) { total += ::pb::TagSize(3) + ((BuyCount()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(BuyCount()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_BuyNpcShopItemCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_BuyNpcShopItemCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_BuyNpcShopItemCH::SetCachedSize(int size) const { const_cast<game::ch::PB_BuyNpcShopItemCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_BuyNpcShopItemCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_ShopID()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ShopID(), p);
  }
  if (has_SkuID()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)SkuID(), p);
  }
  if (has_BuyCount()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)BuyCount(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_BuyNpcShopItemCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ShopID_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; SkuID_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; BuyCount_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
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

void game::ch::PB_BuyNpcShopItemCH::MergeFrom(const PB_BuyNpcShopItemCH& pb_from) {
  if (pb_from.has_ShopID()) {
    set_ShopID(pb_from.ShopID());
  }
  if (pb_from.has_SkuID()) {
    set_SkuID(pb_from.SkuID());
  }
  if (pb_from.has_BuyCount()) {
    set_BuyCount(pb_from.BuyCount());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_BuyNpcShopItemCH::CopyFrom(const PB_BuyNpcShopItemCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_BuyNpcShopItemCH::Swap(PB_BuyNpcShopItemCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_BuyNpcShopItemCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_BuyNpcShopItemCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_BuyNpcShopItemCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_BuyNpcShopItemCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_CSChangePlayerTeamCH ====
void game::ch::PB_CSChangePlayerTeamCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  Uin_ = 0;
  TeamId_ = 0;
}

void game::ch::PB_CSChangePlayerTeamCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_CSChangePlayerTeamCH::PB_CSChangePlayerTeamCH() { SharedCtor(); }
game::ch::PB_CSChangePlayerTeamCH::PB_CSChangePlayerTeamCH(const PB_CSChangePlayerTeamCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_CSChangePlayerTeamCH::~PB_CSChangePlayerTeamCH() { SharedDtor(); }
game::ch::PB_CSChangePlayerTeamCH* game::ch::PB_CSChangePlayerTeamCH::New() const { return new game::ch::PB_CSChangePlayerTeamCH(); }
const game::ch::PB_CSChangePlayerTeamCH& game::ch::PB_CSChangePlayerTeamCH::default_instance() {
  static const game::ch::PB_CSChangePlayerTeamCH* inst = new game::ch::PB_CSChangePlayerTeamCH();
  return *inst;
}

void game::ch::PB_CSChangePlayerTeamCH::Clear() {
  _has_bits_[0] = 0;
  Uin_ = 0;
  TeamId_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_CSChangePlayerTeamCH::clear_Uin() { Uin_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_CSChangePlayerTeamCH::clear_TeamId() { TeamId_ = 0; _has_bits_[0] &= ~(1u << 1); }


int game::ch::PB_CSChangePlayerTeamCH::ByteSize() const {
  int total = 0;
  if (has_Uin()) { total += ::pb::TagSize(1) + ((Uin()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Uin()))); }
  if (has_TeamId()) { total += ::pb::TagSize(2) + ((TeamId()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(TeamId()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_CSChangePlayerTeamCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_CSChangePlayerTeamCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_CSChangePlayerTeamCH::SetCachedSize(int size) const { const_cast<game::ch::PB_CSChangePlayerTeamCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_CSChangePlayerTeamCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_Uin()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Uin(), p);
  }
  if (has_TeamId()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)TeamId(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_CSChangePlayerTeamCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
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
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; TeamId_ = (::int32_t)(::pb::u32)v; }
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

void game::ch::PB_CSChangePlayerTeamCH::MergeFrom(const PB_CSChangePlayerTeamCH& pb_from) {
  if (pb_from.has_Uin()) {
    set_Uin(pb_from.Uin());
  }
  if (pb_from.has_TeamId()) {
    set_TeamId(pb_from.TeamId());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_CSChangePlayerTeamCH::CopyFrom(const PB_CSChangePlayerTeamCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_CSChangePlayerTeamCH::Swap(PB_CSChangePlayerTeamCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_CSChangePlayerTeamCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_CSChangePlayerTeamCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_CSChangePlayerTeamCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_CSChangePlayerTeamCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_CSKickOffDataCH ====
void game::ch::PB_CSKickOffDataCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  Uin_ = 0;
  KickerType_ = 0;
}

void game::ch::PB_CSKickOffDataCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_CSKickOffDataCH::PB_CSKickOffDataCH() { SharedCtor(); }
game::ch::PB_CSKickOffDataCH::PB_CSKickOffDataCH(const PB_CSKickOffDataCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_CSKickOffDataCH::~PB_CSKickOffDataCH() { SharedDtor(); }
game::ch::PB_CSKickOffDataCH* game::ch::PB_CSKickOffDataCH::New() const { return new game::ch::PB_CSKickOffDataCH(); }
const game::ch::PB_CSKickOffDataCH& game::ch::PB_CSKickOffDataCH::default_instance() {
  static const game::ch::PB_CSKickOffDataCH* inst = new game::ch::PB_CSKickOffDataCH();
  return *inst;
}

void game::ch::PB_CSKickOffDataCH::Clear() {
  _has_bits_[0] = 0;
  Uin_ = 0;
  KickerType_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_CSKickOffDataCH::clear_Uin() { Uin_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_CSKickOffDataCH::clear_KickerType() { KickerType_ = 0; _has_bits_[0] &= ~(1u << 1); }


int game::ch::PB_CSKickOffDataCH::ByteSize() const {
  int total = 0;
  if (has_Uin()) { total += ::pb::TagSize(1) + ((Uin()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Uin()))); }
  if (has_KickerType()) { total += ::pb::TagSize(2) + ((KickerType()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(KickerType()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_CSKickOffDataCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_CSKickOffDataCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_CSKickOffDataCH::SetCachedSize(int size) const { const_cast<game::ch::PB_CSKickOffDataCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_CSKickOffDataCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_Uin()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Uin(), p);
  }
  if (has_KickerType()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)KickerType(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_CSKickOffDataCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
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
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; KickerType_ = (::int32_t)(::pb::u32)v; }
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

void game::ch::PB_CSKickOffDataCH::MergeFrom(const PB_CSKickOffDataCH& pb_from) {
  if (pb_from.has_Uin()) {
    set_Uin(pb_from.Uin());
  }
  if (pb_from.has_KickerType()) {
    set_KickerType(pb_from.KickerType());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_CSKickOffDataCH::CopyFrom(const PB_CSKickOffDataCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_CSKickOffDataCH::Swap(PB_CSKickOffDataCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_CSKickOffDataCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_CSKickOffDataCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_CSKickOffDataCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_CSKickOffDataCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_CSPlayerPermitCH ====
void game::ch::PB_CSPlayerPermitCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  Uin_ = 0;
  Bit_ = 0;
  BanItem_ = 0;
  BitVal_ = 0;
  IsBan_ = 0;
}

void game::ch::PB_CSPlayerPermitCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_CSPlayerPermitCH::PB_CSPlayerPermitCH() { SharedCtor(); }
game::ch::PB_CSPlayerPermitCH::PB_CSPlayerPermitCH(const PB_CSPlayerPermitCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_CSPlayerPermitCH::~PB_CSPlayerPermitCH() { SharedDtor(); }
game::ch::PB_CSPlayerPermitCH* game::ch::PB_CSPlayerPermitCH::New() const { return new game::ch::PB_CSPlayerPermitCH(); }
const game::ch::PB_CSPlayerPermitCH& game::ch::PB_CSPlayerPermitCH::default_instance() {
  static const game::ch::PB_CSPlayerPermitCH* inst = new game::ch::PB_CSPlayerPermitCH();
  return *inst;
}

void game::ch::PB_CSPlayerPermitCH::Clear() {
  _has_bits_[0] = 0;
  Uin_ = 0;
  Bit_ = 0;
  BanItem_ = 0;
  BitVal_ = 0;
  IsBan_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_CSPlayerPermitCH::clear_Uin() { Uin_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_CSPlayerPermitCH::clear_Bit() { Bit_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::ch::PB_CSPlayerPermitCH::clear_BanItem() { BanItem_ = 0; _has_bits_[0] &= ~(1u << 3); }
void game::ch::PB_CSPlayerPermitCH::clear_BitVal() { BitVal_ = 0; _has_bits_[0] &= ~(1u << 2); }
void game::ch::PB_CSPlayerPermitCH::clear_IsBan() { IsBan_ = 0; _has_bits_[0] &= ~(1u << 4); }


int game::ch::PB_CSPlayerPermitCH::ByteSize() const {
  int total = 0;
  if (has_Uin()) { total += ::pb::TagSize(1) + ((Uin()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Uin()))); }
  if (has_Bit()) { total += ::pb::TagSize(2) + ((Bit()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Bit()))); }
  if (has_BanItem()) { total += ::pb::TagSize(4) + ((BanItem()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(BanItem()))); }
  if (has_BitVal()) { total += ::pb::TagSize(3) + 1; }
  if (has_IsBan()) { total += ::pb::TagSize(5) + 1; }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_CSPlayerPermitCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_CSPlayerPermitCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_CSPlayerPermitCH::SetCachedSize(int size) const { const_cast<game::ch::PB_CSPlayerPermitCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_CSPlayerPermitCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_Uin()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Uin(), p);
  }
  if (has_Bit()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Bit(), p);
  }
  if (has_BanItem()) {
      p = ::pb::WriteTag(4, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)BanItem(), p);
  }
  if (has_BitVal()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((BitVal() ? 1u : 0u), p);
  }
  if (has_IsBan()) {
      p = ::pb::WriteTag(5, 0, p);
      p = ::pb::WriteVarint64((IsBan() ? 1u : 0u), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_CSPlayerPermitCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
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
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Bit_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 4: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; BanItem_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 3);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; BitVal_ = (v != 0); }
        _has_bits_[0] |= (1u << 2);
        break;
      }
      case 5: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; IsBan_ = (v != 0); }
        _has_bits_[0] |= (1u << 4);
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

void game::ch::PB_CSPlayerPermitCH::MergeFrom(const PB_CSPlayerPermitCH& pb_from) {
  if (pb_from.has_Uin()) {
    set_Uin(pb_from.Uin());
  }
  if (pb_from.has_Bit()) {
    set_Bit(pb_from.Bit());
  }
  if (pb_from.has_BanItem()) {
    set_BanItem(pb_from.BanItem());
  }
  if (pb_from.has_BitVal()) {
    set_BitVal(pb_from.BitVal());
  }
  if (pb_from.has_IsBan()) {
    set_IsBan(pb_from.IsBan());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_CSPlayerPermitCH::CopyFrom(const PB_CSPlayerPermitCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_CSPlayerPermitCH::Swap(PB_CSPlayerPermitCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_CSPlayerPermitCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_CSPlayerPermitCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_CSPlayerPermitCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_CSPlayerPermitCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_CSRentRoomAutoMuteCH ====
void game::ch::PB_CSRentRoomAutoMuteCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  SpamPreventionMinutes_ = 0;
}

void game::ch::PB_CSRentRoomAutoMuteCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_CSRentRoomAutoMuteCH::PB_CSRentRoomAutoMuteCH() { SharedCtor(); }
game::ch::PB_CSRentRoomAutoMuteCH::PB_CSRentRoomAutoMuteCH(const PB_CSRentRoomAutoMuteCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_CSRentRoomAutoMuteCH::~PB_CSRentRoomAutoMuteCH() { SharedDtor(); }
game::ch::PB_CSRentRoomAutoMuteCH* game::ch::PB_CSRentRoomAutoMuteCH::New() const { return new game::ch::PB_CSRentRoomAutoMuteCH(); }
const game::ch::PB_CSRentRoomAutoMuteCH& game::ch::PB_CSRentRoomAutoMuteCH::default_instance() {
  static const game::ch::PB_CSRentRoomAutoMuteCH* inst = new game::ch::PB_CSRentRoomAutoMuteCH();
  return *inst;
}

void game::ch::PB_CSRentRoomAutoMuteCH::Clear() {
  _has_bits_[0] = 0;
  SpamPreventionMinutes_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_CSRentRoomAutoMuteCH::clear_SpamPreventionMinutes() { SpamPreventionMinutes_ = 0; _has_bits_[0] &= ~(1u << 0); }


int game::ch::PB_CSRentRoomAutoMuteCH::ByteSize() const {
  int total = 0;
  if (has_SpamPreventionMinutes()) { total += ::pb::TagSize(1) + ::pb::VarintSize32(SpamPreventionMinutes()); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_CSRentRoomAutoMuteCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_CSRentRoomAutoMuteCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_CSRentRoomAutoMuteCH::SetCachedSize(int size) const { const_cast<game::ch::PB_CSRentRoomAutoMuteCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_CSRentRoomAutoMuteCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_SpamPreventionMinutes()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)SpamPreventionMinutes(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_CSRentRoomAutoMuteCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned int v = 0; if (!input->ReadVarint32(&v)) return false; SpamPreventionMinutes_ = v; }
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

void game::ch::PB_CSRentRoomAutoMuteCH::MergeFrom(const PB_CSRentRoomAutoMuteCH& pb_from) {
  if (pb_from.has_SpamPreventionMinutes()) {
    set_SpamPreventionMinutes(pb_from.SpamPreventionMinutes());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_CSRentRoomAutoMuteCH::CopyFrom(const PB_CSRentRoomAutoMuteCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_CSRentRoomAutoMuteCH::Swap(PB_CSRentRoomAutoMuteCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_CSRentRoomAutoMuteCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_CSRentRoomAutoMuteCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_CSRentRoomAutoMuteCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_CSRentRoomAutoMuteCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_ChatCH ====
void game::ch::PB_ChatCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ChatType_ = 0;
  TargetUin_ = 0;
  Content_ = ::pb::EmptyStringHandle();
  Language_ = 0;
}

void game::ch::PB_ChatCH::SharedDtor() {
  if (Content_ && Content_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(Content_); ::pb::HandleFree(Content_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_ChatCH::PB_ChatCH() { SharedCtor(); }
game::ch::PB_ChatCH::PB_ChatCH(const PB_ChatCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_ChatCH::~PB_ChatCH() { SharedDtor(); }
game::ch::PB_ChatCH* game::ch::PB_ChatCH::New() const { return new game::ch::PB_ChatCH(); }
const game::ch::PB_ChatCH& game::ch::PB_ChatCH::default_instance() {
  static const game::ch::PB_ChatCH* inst = new game::ch::PB_ChatCH();
  return *inst;
}

void game::ch::PB_ChatCH::Clear() {
  _has_bits_[0] = 0;
  ChatType_ = 0;
  TargetUin_ = 0;
  clear_Content();
  Language_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_ChatCH::clear_ChatType() { ChatType_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_ChatCH::clear_TargetUin() { TargetUin_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::ch::PB_ChatCH::clear_Content() {
  if (Content_ && Content_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(Content_); ::pb::HandleFree(Content_); }
  Content_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 2);
}
const ::std::string& game::ch::PB_ChatCH::Content() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(Content_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::ch::PB_ChatCH::mutable_Content() {
  if (!Content_ || Content_ == ::pb::EmptyStringHandle()) { Content_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 2);
  return (::std::string*)::pb::HandleGet(Content_);
}
void game::ch::PB_ChatCH::set_Content(const ::std::string& v) {
  if (!Content_ || Content_ == ::pb::EmptyStringHandle()) { Content_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(Content_) = v; }
  _has_bits_[0] |= (1u << 2);
}
void game::ch::PB_ChatCH::set_Content(const char* v) { set_Content(::std::string(v ? v : "")); }
void game::ch::PB_ChatCH::clear_Language() { Language_ = 0; _has_bits_[0] &= ~(1u << 3); }


int game::ch::PB_ChatCH::ByteSize() const {
  int total = 0;
  if (has_ChatType()) { total += ::pb::TagSize(1) + ((ChatType()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ChatType()))); }
  if (has_TargetUin()) { total += ::pb::TagSize(2) + ((TargetUin()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(TargetUin()))); }
  if (has_Content()) { total += ::pb::TagSize(3) + ::pb::StringByteSize(Content()); }
  if (has_Language()) { total += ::pb::TagSize(4) + ((Language()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Language()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_ChatCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_ChatCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_ChatCH::SetCachedSize(int size) const { const_cast<game::ch::PB_ChatCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_ChatCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_ChatType()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ChatType(), p);
  }
  if (has_TargetUin()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)TargetUin(), p);
  }
  if (has_Content()) {
      p = ::pb::WriteTag(3, 2, p);
      { const ::std::string& sv = Content(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (has_Language()) {
      p = ::pb::WriteTag(4, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Language(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_ChatCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ChatType_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; TargetUin_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_Content(), (int)len_)) return false;
        break;
      }
      case 4: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Language_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 3);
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

void game::ch::PB_ChatCH::MergeFrom(const PB_ChatCH& pb_from) {
  if (pb_from.has_ChatType()) {
    set_ChatType(pb_from.ChatType());
  }
  if (pb_from.has_TargetUin()) {
    set_TargetUin(pb_from.TargetUin());
  }
  if (pb_from.has_Content()) {
    set_Content(pb_from.Content());
  }
  if (pb_from.has_Language()) {
    set_Language(pb_from.Language());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_ChatCH::CopyFrom(const PB_ChatCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_ChatCH::Swap(PB_ChatCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_ChatCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_ChatCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_ChatCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_ChatCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_CloseContainerCH ====
void game::ch::PB_CloseContainerCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  BaseIndex_ = 0;
}

void game::ch::PB_CloseContainerCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_CloseContainerCH::PB_CloseContainerCH() { SharedCtor(); }
game::ch::PB_CloseContainerCH::PB_CloseContainerCH(const PB_CloseContainerCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_CloseContainerCH::~PB_CloseContainerCH() { SharedDtor(); }
game::ch::PB_CloseContainerCH* game::ch::PB_CloseContainerCH::New() const { return new game::ch::PB_CloseContainerCH(); }
const game::ch::PB_CloseContainerCH& game::ch::PB_CloseContainerCH::default_instance() {
  static const game::ch::PB_CloseContainerCH* inst = new game::ch::PB_CloseContainerCH();
  return *inst;
}

void game::ch::PB_CloseContainerCH::Clear() {
  _has_bits_[0] = 0;
  BaseIndex_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_CloseContainerCH::clear_BaseIndex() { BaseIndex_ = 0; _has_bits_[0] &= ~(1u << 0); }


int game::ch::PB_CloseContainerCH::ByteSize() const {
  int total = 0;
  if (has_BaseIndex()) { total += ::pb::TagSize(1) + ((BaseIndex()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(BaseIndex()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_CloseContainerCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_CloseContainerCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_CloseContainerCH::SetCachedSize(int size) const { const_cast<game::ch::PB_CloseContainerCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_CloseContainerCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_BaseIndex()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)BaseIndex(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_CloseContainerCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; BaseIndex_ = (::int32_t)(::pb::u32)v; }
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

void game::ch::PB_CloseContainerCH::MergeFrom(const PB_CloseContainerCH& pb_from) {
  if (pb_from.has_BaseIndex()) {
    set_BaseIndex(pb_from.BaseIndex());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_CloseContainerCH::CopyFrom(const PB_CloseContainerCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_CloseContainerCH::Swap(PB_CloseContainerCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_CloseContainerCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_CloseContainerCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_CloseContainerCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_CloseContainerCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_CloseDialogueCH ====
void game::ch::PB_CloseDialogueCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
}

void game::ch::PB_CloseDialogueCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_CloseDialogueCH::PB_CloseDialogueCH() { SharedCtor(); }
game::ch::PB_CloseDialogueCH::PB_CloseDialogueCH(const PB_CloseDialogueCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_CloseDialogueCH::~PB_CloseDialogueCH() { SharedDtor(); }
game::ch::PB_CloseDialogueCH* game::ch::PB_CloseDialogueCH::New() const { return new game::ch::PB_CloseDialogueCH(); }
const game::ch::PB_CloseDialogueCH& game::ch::PB_CloseDialogueCH::default_instance() {
  static const game::ch::PB_CloseDialogueCH* inst = new game::ch::PB_CloseDialogueCH();
  return *inst;
}

void game::ch::PB_CloseDialogueCH::Clear() {
  _has_bits_[0] = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}



int game::ch::PB_CloseDialogueCH::ByteSize() const {
  int total = 0;
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_CloseDialogueCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_CloseDialogueCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_CloseDialogueCH::SetCachedSize(int size) const { const_cast<game::ch::PB_CloseDialogueCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_CloseDialogueCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_CloseDialogueCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      default: {
        if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
        if (!::pb::SkipUnknownField(input, tag, _unknown_fields_)) return false;
        break;
      }
    }
  }
}

void game::ch::PB_CloseDialogueCH::MergeFrom(const PB_CloseDialogueCH& pb_from) {
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_CloseDialogueCH::CopyFrom(const PB_CloseDialogueCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_CloseDialogueCH::Swap(PB_CloseDialogueCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_CloseDialogueCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_CloseDialogueCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_CloseDialogueCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_CloseDialogueCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_CloseEditActorModelCH ====
void game::ch::PB_CloseEditActorModelCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ::pb::RepeatedInitPtr(&BoneModels_);
  OperateType_ = 0;
  ModelType_ = 0;
  ModelName_ = ::pb::EmptyStringHandle();
  SkinDisplay_ = 0;
}

void game::ch::PB_CloseEditActorModelCH::SharedDtor() {
  for (int i = 0; i < BoneModels_.cur; ++i) { ::pb::u32 h = ::pb::RepeatedGetPtr(&BoneModels_, i); if (h) { delete (::game::common::PB_ActorOneBoneModelData*)::pb::HandleGet(h); ::pb::HandleFree(h); } }
  ::pb::RepeatedClearPtr(&BoneModels_);
  if (ModelName_ && ModelName_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(ModelName_); ::pb::HandleFree(ModelName_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_CloseEditActorModelCH::PB_CloseEditActorModelCH() { SharedCtor(); }
game::ch::PB_CloseEditActorModelCH::PB_CloseEditActorModelCH(const PB_CloseEditActorModelCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_CloseEditActorModelCH::~PB_CloseEditActorModelCH() { SharedDtor(); }
game::ch::PB_CloseEditActorModelCH* game::ch::PB_CloseEditActorModelCH::New() const { return new game::ch::PB_CloseEditActorModelCH(); }
const game::ch::PB_CloseEditActorModelCH& game::ch::PB_CloseEditActorModelCH::default_instance() {
  static const game::ch::PB_CloseEditActorModelCH* inst = new game::ch::PB_CloseEditActorModelCH();
  return *inst;
}

void game::ch::PB_CloseEditActorModelCH::Clear() {
  _has_bits_[0] = 0;
  clear_BoneModels();
  OperateType_ = 0;
  ModelType_ = 0;
  clear_ModelName();
  SkinDisplay_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_CloseEditActorModelCH::clear_BoneModels() {
  for (int i = 0; i < BoneModels_.cur; ++i) { ::pb::u32 h = ::pb::RepeatedGetPtr(&BoneModels_, i); if (h) { delete (::game::common::PB_ActorOneBoneModelData*)::pb::HandleGet(h); ::pb::HandleFree(h); } }
  ::pb::RepeatedClearPtr(&BoneModels_);
}
void game::ch::PB_CloseEditActorModelCH::clear_OperateType() { OperateType_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_CloseEditActorModelCH::clear_ModelType() { ModelType_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::ch::PB_CloseEditActorModelCH::clear_ModelName() {
  if (ModelName_ && ModelName_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(ModelName_); ::pb::HandleFree(ModelName_); }
  ModelName_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 2);
}
const ::std::string& game::ch::PB_CloseEditActorModelCH::ModelName() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(ModelName_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::ch::PB_CloseEditActorModelCH::mutable_ModelName() {
  if (!ModelName_ || ModelName_ == ::pb::EmptyStringHandle()) { ModelName_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 2);
  return (::std::string*)::pb::HandleGet(ModelName_);
}
void game::ch::PB_CloseEditActorModelCH::set_ModelName(const ::std::string& v) {
  if (!ModelName_ || ModelName_ == ::pb::EmptyStringHandle()) { ModelName_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(ModelName_) = v; }
  _has_bits_[0] |= (1u << 2);
}
void game::ch::PB_CloseEditActorModelCH::set_ModelName(const char* v) { set_ModelName(::std::string(v ? v : "")); }
void game::ch::PB_CloseEditActorModelCH::clear_SkinDisplay() { SkinDisplay_ = 0; _has_bits_[0] &= ~(1u << 3); }

const ::game::common::PB_ActorOneBoneModelData& game::ch::PB_CloseEditActorModelCH::BoneModels(int i) const {
  ::pb::u32 h = ::pb::RepeatedGetPtr(&BoneModels_, i);
  if (!h) return ::game::common::PB_ActorOneBoneModelData::default_instance();
  return *(const ::game::common::PB_ActorOneBoneModelData*)::pb::HandleGet(h);
}
::game::common::PB_ActorOneBoneModelData* game::ch::PB_CloseEditActorModelCH::mutable_BoneModels(int i) {
  ::pb::u32 h = ::pb::RepeatedGetPtr(&BoneModels_, i);
  return h ? (::game::common::PB_ActorOneBoneModelData*)::pb::HandleGet(h) : (::game::common::PB_ActorOneBoneModelData*)0;
}
::game::common::PB_ActorOneBoneModelData* game::ch::PB_CloseEditActorModelCH::add_BoneModels() {
  ::game::common::PB_ActorOneBoneModelData* p = new ::game::common::PB_ActorOneBoneModelData();
  ::pb::RepeatedAddPtr(&BoneModels_, ::pb::HandleNew(p));
  return p;
}

int game::ch::PB_CloseEditActorModelCH::ByteSize() const {
  int total = 0;
  for (int i = 0; i < BoneModels_.cur; ++i) {
    ::pb::u32 h = ::pb::RepeatedGetPtr(&BoneModels_, i);
    const ::game::common::PB_ActorOneBoneModelData* s = h ? (const ::game::common::PB_ActorOneBoneModelData*)::pb::HandleGet(h) : &::game::common::PB_ActorOneBoneModelData::default_instance();
    int sub = s->ByteSize();
    total += ::pb::TagSize(1) + ::pb::VarintSize32((::pb::u32)sub) + sub;
  }
  if (has_OperateType()) { total += ::pb::TagSize(2) + ((OperateType()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(OperateType()))); }
  if (has_ModelType()) { total += ::pb::TagSize(3) + ((ModelType()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ModelType()))); }
  if (has_ModelName()) { total += ::pb::TagSize(4) + ::pb::StringByteSize(ModelName()); }
  if (has_SkinDisplay()) { total += ::pb::TagSize(5) + 1; }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_CloseEditActorModelCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_CloseEditActorModelCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_CloseEditActorModelCH::SetCachedSize(int size) const { const_cast<game::ch::PB_CloseEditActorModelCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_CloseEditActorModelCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  for (int i = 0; i < BoneModels_.cur; ++i) {
    ::pb::u32 h = ::pb::RepeatedGetPtr(&BoneModels_, i);
    const ::game::common::PB_ActorOneBoneModelData* s = h ? (const ::game::common::PB_ActorOneBoneModelData*)::pb::HandleGet(h) : &::game::common::PB_ActorOneBoneModelData::default_instance();
    p = ::pb::WriteTag(1, 2, p);
    int sub = s->GetCachedSize();
    p = ::pb::WriteVarint32((::pb::u32)sub, p);
    p = s->SerializeWithCachedSizesToArray(p);
  }
  if (has_OperateType()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)OperateType(), p);
  }
  if (has_ModelType()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ModelType(), p);
  }
  if (has_ModelName()) {
      p = ::pb::WriteTag(4, 2, p);
      { const ::std::string& sv = ModelName(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (has_SkinDisplay()) {
      p = ::pb::WriteTag(5, 0, p);
      p = ::pb::WriteVarint64((SkinDisplay() ? 1u : 0u), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_CloseEditActorModelCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        ::game::common::PB_ActorOneBoneModelData* sub = add_BoneModels();
        if (!sub->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; OperateType_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ModelType_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 4: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_ModelName(), (int)len_)) return false;
        break;
      }
      case 5: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; SkinDisplay_ = (v != 0); }
        _has_bits_[0] |= (1u << 3);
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

void game::ch::PB_CloseEditActorModelCH::MergeFrom(const PB_CloseEditActorModelCH& pb_from) {
  for (int i = 0; i < pb_from.BoneModels_size(); ++i) add_BoneModels()->MergeFrom(pb_from.BoneModels(i));
  if (pb_from.has_OperateType()) {
    set_OperateType(pb_from.OperateType());
  }
  if (pb_from.has_ModelType()) {
    set_ModelType(pb_from.ModelType());
  }
  if (pb_from.has_ModelName()) {
    set_ModelName(pb_from.ModelName());
  }
  if (pb_from.has_SkinDisplay()) {
    set_SkinDisplay(pb_from.SkinDisplay());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_CloseEditActorModelCH::CopyFrom(const PB_CloseEditActorModelCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_CloseEditActorModelCH::Swap(PB_CloseEditActorModelCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_CloseEditActorModelCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_CloseEditActorModelCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_CloseEditActorModelCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_CloseEditActorModelCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_CloseFullyCustomModelUICH ====
void game::ch::PB_CloseFullyCustomModelUICH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  Url_ = ::pb::EmptyStringHandle();
  OperateType_ = 0;
  version_ = 0;
  Skey_ = ::pb::EmptyStringHandle();
  Name_ = ::pb::EmptyStringHandle();
  Desc_ = ::pb::EmptyStringHandle();
}

void game::ch::PB_CloseFullyCustomModelUICH::SharedDtor() {
  if (Url_ && Url_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(Url_); ::pb::HandleFree(Url_); }
  if (Skey_ && Skey_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(Skey_); ::pb::HandleFree(Skey_); }
  if (Name_ && Name_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(Name_); ::pb::HandleFree(Name_); }
  if (Desc_ && Desc_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(Desc_); ::pb::HandleFree(Desc_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_CloseFullyCustomModelUICH::PB_CloseFullyCustomModelUICH() { SharedCtor(); }
game::ch::PB_CloseFullyCustomModelUICH::PB_CloseFullyCustomModelUICH(const PB_CloseFullyCustomModelUICH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_CloseFullyCustomModelUICH::~PB_CloseFullyCustomModelUICH() { SharedDtor(); }
game::ch::PB_CloseFullyCustomModelUICH* game::ch::PB_CloseFullyCustomModelUICH::New() const { return new game::ch::PB_CloseFullyCustomModelUICH(); }
const game::ch::PB_CloseFullyCustomModelUICH& game::ch::PB_CloseFullyCustomModelUICH::default_instance() {
  static const game::ch::PB_CloseFullyCustomModelUICH* inst = new game::ch::PB_CloseFullyCustomModelUICH();
  return *inst;
}

void game::ch::PB_CloseFullyCustomModelUICH::Clear() {
  _has_bits_[0] = 0;
  clear_Url();
  OperateType_ = 0;
  version_ = 0;
  clear_Skey();
  clear_Name();
  clear_Desc();
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_CloseFullyCustomModelUICH::clear_Url() {
  if (Url_ && Url_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(Url_); ::pb::HandleFree(Url_); }
  Url_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 1);
}
const ::std::string& game::ch::PB_CloseFullyCustomModelUICH::Url() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(Url_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::ch::PB_CloseFullyCustomModelUICH::mutable_Url() {
  if (!Url_ || Url_ == ::pb::EmptyStringHandle()) { Url_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 1);
  return (::std::string*)::pb::HandleGet(Url_);
}
void game::ch::PB_CloseFullyCustomModelUICH::set_Url(const ::std::string& v) {
  if (!Url_ || Url_ == ::pb::EmptyStringHandle()) { Url_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(Url_) = v; }
  _has_bits_[0] |= (1u << 1);
}
void game::ch::PB_CloseFullyCustomModelUICH::set_Url(const char* v) { set_Url(::std::string(v ? v : "")); }
void game::ch::PB_CloseFullyCustomModelUICH::clear_OperateType() { OperateType_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_CloseFullyCustomModelUICH::clear_version() { version_ = 0; _has_bits_[0] &= ~(1u << 3); }
void game::ch::PB_CloseFullyCustomModelUICH::clear_Skey() {
  if (Skey_ && Skey_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(Skey_); ::pb::HandleFree(Skey_); }
  Skey_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 2);
}
const ::std::string& game::ch::PB_CloseFullyCustomModelUICH::Skey() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(Skey_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::ch::PB_CloseFullyCustomModelUICH::mutable_Skey() {
  if (!Skey_ || Skey_ == ::pb::EmptyStringHandle()) { Skey_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 2);
  return (::std::string*)::pb::HandleGet(Skey_);
}
void game::ch::PB_CloseFullyCustomModelUICH::set_Skey(const ::std::string& v) {
  if (!Skey_ || Skey_ == ::pb::EmptyStringHandle()) { Skey_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(Skey_) = v; }
  _has_bits_[0] |= (1u << 2);
}
void game::ch::PB_CloseFullyCustomModelUICH::set_Skey(const char* v) { set_Skey(::std::string(v ? v : "")); }
void game::ch::PB_CloseFullyCustomModelUICH::clear_Name() {
  if (Name_ && Name_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(Name_); ::pb::HandleFree(Name_); }
  Name_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 4);
}
const ::std::string& game::ch::PB_CloseFullyCustomModelUICH::Name() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(Name_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::ch::PB_CloseFullyCustomModelUICH::mutable_Name() {
  if (!Name_ || Name_ == ::pb::EmptyStringHandle()) { Name_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 4);
  return (::std::string*)::pb::HandleGet(Name_);
}
void game::ch::PB_CloseFullyCustomModelUICH::set_Name(const ::std::string& v) {
  if (!Name_ || Name_ == ::pb::EmptyStringHandle()) { Name_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(Name_) = v; }
  _has_bits_[0] |= (1u << 4);
}
void game::ch::PB_CloseFullyCustomModelUICH::set_Name(const char* v) { set_Name(::std::string(v ? v : "")); }
void game::ch::PB_CloseFullyCustomModelUICH::clear_Desc() {
  if (Desc_ && Desc_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(Desc_); ::pb::HandleFree(Desc_); }
  Desc_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 5);
}
const ::std::string& game::ch::PB_CloseFullyCustomModelUICH::Desc() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(Desc_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::ch::PB_CloseFullyCustomModelUICH::mutable_Desc() {
  if (!Desc_ || Desc_ == ::pb::EmptyStringHandle()) { Desc_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 5);
  return (::std::string*)::pb::HandleGet(Desc_);
}
void game::ch::PB_CloseFullyCustomModelUICH::set_Desc(const ::std::string& v) {
  if (!Desc_ || Desc_ == ::pb::EmptyStringHandle()) { Desc_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(Desc_) = v; }
  _has_bits_[0] |= (1u << 5);
}
void game::ch::PB_CloseFullyCustomModelUICH::set_Desc(const char* v) { set_Desc(::std::string(v ? v : "")); }


int game::ch::PB_CloseFullyCustomModelUICH::ByteSize() const {
  int total = 0;
  if (has_Url()) { total += ::pb::TagSize(2) + ::pb::StringByteSize(Url()); }
  if (has_OperateType()) { total += ::pb::TagSize(1) + ((OperateType()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(OperateType()))); }
  if (has_version()) { total += ::pb::TagSize(4) + ((version()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(version()))); }
  if (has_Skey()) { total += ::pb::TagSize(3) + ::pb::StringByteSize(Skey()); }
  if (has_Name()) { total += ::pb::TagSize(5) + ::pb::StringByteSize(Name()); }
  if (has_Desc()) { total += ::pb::TagSize(6) + ::pb::StringByteSize(Desc()); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_CloseFullyCustomModelUICH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_CloseFullyCustomModelUICH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_CloseFullyCustomModelUICH::SetCachedSize(int size) const { const_cast<game::ch::PB_CloseFullyCustomModelUICH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_CloseFullyCustomModelUICH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_Url()) {
      p = ::pb::WriteTag(2, 2, p);
      { const ::std::string& sv = Url(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (has_OperateType()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)OperateType(), p);
  }
  if (has_version()) {
      p = ::pb::WriteTag(4, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)version(), p);
  }
  if (has_Skey()) {
      p = ::pb::WriteTag(3, 2, p);
      { const ::std::string& sv = Skey(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (has_Name()) {
      p = ::pb::WriteTag(5, 2, p);
      { const ::std::string& sv = Name(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (has_Desc()) {
      p = ::pb::WriteTag(6, 2, p);
      { const ::std::string& sv = Desc(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_CloseFullyCustomModelUICH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 2: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_Url(), (int)len_)) return false;
        break;
      }
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; OperateType_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 4: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; version_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 3);
        break;
      }
      case 3: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_Skey(), (int)len_)) return false;
        break;
      }
      case 5: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_Name(), (int)len_)) return false;
        break;
      }
      case 6: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_Desc(), (int)len_)) return false;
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

void game::ch::PB_CloseFullyCustomModelUICH::MergeFrom(const PB_CloseFullyCustomModelUICH& pb_from) {
  if (pb_from.has_Url()) {
    set_Url(pb_from.Url());
  }
  if (pb_from.has_OperateType()) {
    set_OperateType(pb_from.OperateType());
  }
  if (pb_from.has_version()) {
    set_version(pb_from.version());
  }
  if (pb_from.has_Skey()) {
    set_Skey(pb_from.Skey());
  }
  if (pb_from.has_Name()) {
    set_Name(pb_from.Name());
  }
  if (pb_from.has_Desc()) {
    set_Desc(pb_from.Desc());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_CloseFullyCustomModelUICH::CopyFrom(const PB_CloseFullyCustomModelUICH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_CloseFullyCustomModelUICH::Swap(PB_CloseFullyCustomModelUICH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_CloseFullyCustomModelUICH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_CloseFullyCustomModelUICH::IsInitialized() const {
  return true;
}

bool game::ch::PB_CloseFullyCustomModelUICH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_CloseFullyCustomModelUICH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_CloudRoomOwnerStartGameCH ====
void game::ch::PB_CloudRoomOwnerStartGameCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
}

void game::ch::PB_CloudRoomOwnerStartGameCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_CloudRoomOwnerStartGameCH::PB_CloudRoomOwnerStartGameCH() { SharedCtor(); }
game::ch::PB_CloudRoomOwnerStartGameCH::PB_CloudRoomOwnerStartGameCH(const PB_CloudRoomOwnerStartGameCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_CloudRoomOwnerStartGameCH::~PB_CloudRoomOwnerStartGameCH() { SharedDtor(); }
game::ch::PB_CloudRoomOwnerStartGameCH* game::ch::PB_CloudRoomOwnerStartGameCH::New() const { return new game::ch::PB_CloudRoomOwnerStartGameCH(); }
const game::ch::PB_CloudRoomOwnerStartGameCH& game::ch::PB_CloudRoomOwnerStartGameCH::default_instance() {
  static const game::ch::PB_CloudRoomOwnerStartGameCH* inst = new game::ch::PB_CloudRoomOwnerStartGameCH();
  return *inst;
}

void game::ch::PB_CloudRoomOwnerStartGameCH::Clear() {
  _has_bits_[0] = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}



int game::ch::PB_CloudRoomOwnerStartGameCH::ByteSize() const {
  int total = 0;
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_CloudRoomOwnerStartGameCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_CloudRoomOwnerStartGameCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_CloudRoomOwnerStartGameCH::SetCachedSize(int size) const { const_cast<game::ch::PB_CloudRoomOwnerStartGameCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_CloudRoomOwnerStartGameCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_CloudRoomOwnerStartGameCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      default: {
        if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
        if (!::pb::SkipUnknownField(input, tag, _unknown_fields_)) return false;
        break;
      }
    }
  }
}

void game::ch::PB_CloudRoomOwnerStartGameCH::MergeFrom(const PB_CloudRoomOwnerStartGameCH& pb_from) {
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_CloudRoomOwnerStartGameCH::CopyFrom(const PB_CloudRoomOwnerStartGameCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_CloudRoomOwnerStartGameCH::Swap(PB_CloudRoomOwnerStartGameCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_CloudRoomOwnerStartGameCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_CloudRoomOwnerStartGameCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_CloudRoomOwnerStartGameCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_CloudRoomOwnerStartGameCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_CompleteTaskCH ====
void game::ch::PB_CompleteTaskCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  TaskID_ = 0;
}

void game::ch::PB_CompleteTaskCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_CompleteTaskCH::PB_CompleteTaskCH() { SharedCtor(); }
game::ch::PB_CompleteTaskCH::PB_CompleteTaskCH(const PB_CompleteTaskCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_CompleteTaskCH::~PB_CompleteTaskCH() { SharedDtor(); }
game::ch::PB_CompleteTaskCH* game::ch::PB_CompleteTaskCH::New() const { return new game::ch::PB_CompleteTaskCH(); }
const game::ch::PB_CompleteTaskCH& game::ch::PB_CompleteTaskCH::default_instance() {
  static const game::ch::PB_CompleteTaskCH* inst = new game::ch::PB_CompleteTaskCH();
  return *inst;
}

void game::ch::PB_CompleteTaskCH::Clear() {
  _has_bits_[0] = 0;
  TaskID_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_CompleteTaskCH::clear_TaskID() { TaskID_ = 0; _has_bits_[0] &= ~(1u << 0); }


int game::ch::PB_CompleteTaskCH::ByteSize() const {
  int total = 0;
  if (has_TaskID()) { total += ::pb::TagSize(1) + ((TaskID()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(TaskID()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_CompleteTaskCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_CompleteTaskCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_CompleteTaskCH::SetCachedSize(int size) const { const_cast<game::ch::PB_CompleteTaskCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_CompleteTaskCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_TaskID()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)TaskID(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_CompleteTaskCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; TaskID_ = (::int32_t)(::pb::u32)v; }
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

void game::ch::PB_CompleteTaskCH::MergeFrom(const PB_CompleteTaskCH& pb_from) {
  if (pb_from.has_TaskID()) {
    set_TaskID(pb_from.TaskID());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_CompleteTaskCH::CopyFrom(const PB_CompleteTaskCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_CompleteTaskCH::Swap(PB_CompleteTaskCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_CompleteTaskCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_CompleteTaskCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_CompleteTaskCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_CompleteTaskCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_CraftItemCH ====
void game::ch::PB_CraftItemCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  CraftId_ = 0;
}

void game::ch::PB_CraftItemCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_CraftItemCH::PB_CraftItemCH() { SharedCtor(); }
game::ch::PB_CraftItemCH::PB_CraftItemCH(const PB_CraftItemCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_CraftItemCH::~PB_CraftItemCH() { SharedDtor(); }
game::ch::PB_CraftItemCH* game::ch::PB_CraftItemCH::New() const { return new game::ch::PB_CraftItemCH(); }
const game::ch::PB_CraftItemCH& game::ch::PB_CraftItemCH::default_instance() {
  static const game::ch::PB_CraftItemCH* inst = new game::ch::PB_CraftItemCH();
  return *inst;
}

void game::ch::PB_CraftItemCH::Clear() {
  _has_bits_[0] = 0;
  CraftId_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_CraftItemCH::clear_CraftId() { CraftId_ = 0; _has_bits_[0] &= ~(1u << 0); }


int game::ch::PB_CraftItemCH::ByteSize() const {
  int total = 0;
  if (has_CraftId()) { total += ::pb::TagSize(1) + ((CraftId()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(CraftId()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_CraftItemCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_CraftItemCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_CraftItemCH::SetCachedSize(int size) const { const_cast<game::ch::PB_CraftItemCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_CraftItemCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_CraftId()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)CraftId(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_CraftItemCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; CraftId_ = (::int32_t)(::pb::u32)v; }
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

void game::ch::PB_CraftItemCH::MergeFrom(const PB_CraftItemCH& pb_from) {
  if (pb_from.has_CraftId()) {
    set_CraftId(pb_from.CraftId());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_CraftItemCH::CopyFrom(const PB_CraftItemCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_CraftItemCH::Swap(PB_CraftItemCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_CraftItemCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_CraftItemCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_CraftItemCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_CraftItemCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_CreatePackingCMCH ====
void game::ch::PB_CreatePackingCMCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  OffsetPos_ = 0;
  Name_ = ::pb::EmptyStringHandle();
  RotateType_ = 0;
  CreateType_ = 0;
  Desc_ = ::pb::EmptyStringHandle();
  StartPos_ = 0;
  EndPos_ = 0;
}

void game::ch::PB_CreatePackingCMCH::SharedDtor() {
  if (OffsetPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(OffsetPos_); ::pb::HandleFree(OffsetPos_); }
  if (Name_ && Name_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(Name_); ::pb::HandleFree(Name_); }
  if (Desc_ && Desc_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(Desc_); ::pb::HandleFree(Desc_); }
  if (StartPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(StartPos_); ::pb::HandleFree(StartPos_); }
  if (EndPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(EndPos_); ::pb::HandleFree(EndPos_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_CreatePackingCMCH::PB_CreatePackingCMCH() { SharedCtor(); }
game::ch::PB_CreatePackingCMCH::PB_CreatePackingCMCH(const PB_CreatePackingCMCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_CreatePackingCMCH::~PB_CreatePackingCMCH() { SharedDtor(); }
game::ch::PB_CreatePackingCMCH* game::ch::PB_CreatePackingCMCH::New() const { return new game::ch::PB_CreatePackingCMCH(); }
const game::ch::PB_CreatePackingCMCH& game::ch::PB_CreatePackingCMCH::default_instance() {
  static const game::ch::PB_CreatePackingCMCH* inst = new game::ch::PB_CreatePackingCMCH();
  return *inst;
}

void game::ch::PB_CreatePackingCMCH::Clear() {
  _has_bits_[0] = 0;
  clear_OffsetPos();
  clear_Name();
  RotateType_ = 0;
  CreateType_ = 0;
  clear_Desc();
  clear_StartPos();
  clear_EndPos();
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_CreatePackingCMCH::clear_OffsetPos() {
  if (OffsetPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(OffsetPos_); ::pb::HandleFree(OffsetPos_); OffsetPos_ = 0; }
  _has_bits_[0] &= ~(1u << 0);
}
const ::game::common::PB_Vector3& game::ch::PB_CreatePackingCMCH::OffsetPos() const {
  if (!OffsetPos_) return ::game::common::PB_Vector3::default_instance();
  return *(const ::game::common::PB_Vector3*)::pb::HandleGet(OffsetPos_);
}
::game::common::PB_Vector3* game::ch::PB_CreatePackingCMCH::mutable_OffsetPos() {
  if (!OffsetPos_) { OffsetPos_ = ::pb::HandleNew(new ::game::common::PB_Vector3()); }
  _has_bits_[0] |= (1u << 0);
  return (::game::common::PB_Vector3*)::pb::HandleGet(OffsetPos_);
}
void game::ch::PB_CreatePackingCMCH::clear_Name() {
  if (Name_ && Name_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(Name_); ::pb::HandleFree(Name_); }
  Name_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 2);
}
const ::std::string& game::ch::PB_CreatePackingCMCH::Name() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(Name_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::ch::PB_CreatePackingCMCH::mutable_Name() {
  if (!Name_ || Name_ == ::pb::EmptyStringHandle()) { Name_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 2);
  return (::std::string*)::pb::HandleGet(Name_);
}
void game::ch::PB_CreatePackingCMCH::set_Name(const ::std::string& v) {
  if (!Name_ || Name_ == ::pb::EmptyStringHandle()) { Name_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(Name_) = v; }
  _has_bits_[0] |= (1u << 2);
}
void game::ch::PB_CreatePackingCMCH::set_Name(const char* v) { set_Name(::std::string(v ? v : "")); }
void game::ch::PB_CreatePackingCMCH::clear_RotateType() { RotateType_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::ch::PB_CreatePackingCMCH::clear_CreateType() { CreateType_ = 0; _has_bits_[0] &= ~(1u << 4); }
void game::ch::PB_CreatePackingCMCH::clear_Desc() {
  if (Desc_ && Desc_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(Desc_); ::pb::HandleFree(Desc_); }
  Desc_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 3);
}
const ::std::string& game::ch::PB_CreatePackingCMCH::Desc() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(Desc_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::ch::PB_CreatePackingCMCH::mutable_Desc() {
  if (!Desc_ || Desc_ == ::pb::EmptyStringHandle()) { Desc_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 3);
  return (::std::string*)::pb::HandleGet(Desc_);
}
void game::ch::PB_CreatePackingCMCH::set_Desc(const ::std::string& v) {
  if (!Desc_ || Desc_ == ::pb::EmptyStringHandle()) { Desc_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(Desc_) = v; }
  _has_bits_[0] |= (1u << 3);
}
void game::ch::PB_CreatePackingCMCH::set_Desc(const char* v) { set_Desc(::std::string(v ? v : "")); }
void game::ch::PB_CreatePackingCMCH::clear_StartPos() {
  if (StartPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(StartPos_); ::pb::HandleFree(StartPos_); StartPos_ = 0; }
  _has_bits_[0] &= ~(1u << 5);
}
const ::game::common::PB_Vector3& game::ch::PB_CreatePackingCMCH::StartPos() const {
  if (!StartPos_) return ::game::common::PB_Vector3::default_instance();
  return *(const ::game::common::PB_Vector3*)::pb::HandleGet(StartPos_);
}
::game::common::PB_Vector3* game::ch::PB_CreatePackingCMCH::mutable_StartPos() {
  if (!StartPos_) { StartPos_ = ::pb::HandleNew(new ::game::common::PB_Vector3()); }
  _has_bits_[0] |= (1u << 5);
  return (::game::common::PB_Vector3*)::pb::HandleGet(StartPos_);
}
void game::ch::PB_CreatePackingCMCH::clear_EndPos() {
  if (EndPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(EndPos_); ::pb::HandleFree(EndPos_); EndPos_ = 0; }
  _has_bits_[0] &= ~(1u << 6);
}
const ::game::common::PB_Vector3& game::ch::PB_CreatePackingCMCH::EndPos() const {
  if (!EndPos_) return ::game::common::PB_Vector3::default_instance();
  return *(const ::game::common::PB_Vector3*)::pb::HandleGet(EndPos_);
}
::game::common::PB_Vector3* game::ch::PB_CreatePackingCMCH::mutable_EndPos() {
  if (!EndPos_) { EndPos_ = ::pb::HandleNew(new ::game::common::PB_Vector3()); }
  _has_bits_[0] |= (1u << 6);
  return (::game::common::PB_Vector3*)::pb::HandleGet(EndPos_);
}


int game::ch::PB_CreatePackingCMCH::ByteSize() const {
  int total = 0;
  if (has_OffsetPos()) { { int sub = OffsetPos().ByteSize(); total += ::pb::TagSize(1) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_Name()) { total += ::pb::TagSize(3) + ::pb::StringByteSize(Name()); }
  if (has_RotateType()) { total += ::pb::TagSize(2) + ((RotateType()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(RotateType()))); }
  if (has_CreateType()) { total += ::pb::TagSize(5) + ((CreateType()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(CreateType()))); }
  if (has_Desc()) { total += ::pb::TagSize(4) + ::pb::StringByteSize(Desc()); }
  if (has_StartPos()) { { int sub = StartPos().ByteSize(); total += ::pb::TagSize(6) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_EndPos()) { { int sub = EndPos().ByteSize(); total += ::pb::TagSize(7) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_CreatePackingCMCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_CreatePackingCMCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_CreatePackingCMCH::SetCachedSize(int size) const { const_cast<game::ch::PB_CreatePackingCMCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_CreatePackingCMCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_OffsetPos()) {
      p = ::pb::WriteTag(1, 2, p);
      { const ::game::common::PB_Vector3& sv = OffsetPos(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_Name()) {
      p = ::pb::WriteTag(3, 2, p);
      { const ::std::string& sv = Name(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (has_RotateType()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)RotateType(), p);
  }
  if (has_CreateType()) {
      p = ::pb::WriteTag(5, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)CreateType(), p);
  }
  if (has_Desc()) {
      p = ::pb::WriteTag(4, 2, p);
      { const ::std::string& sv = Desc(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (has_StartPos()) {
      p = ::pb::WriteTag(6, 2, p);
      { const ::game::common::PB_Vector3& sv = StartPos(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_EndPos()) {
      p = ::pb::WriteTag(7, 2, p);
      { const ::game::common::PB_Vector3& sv = EndPos(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_CreatePackingCMCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_OffsetPos()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 3: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_Name(), (int)len_)) return false;
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; RotateType_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 5: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; CreateType_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 4);
        break;
      }
      case 4: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_Desc(), (int)len_)) return false;
        break;
      }
      case 6: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_StartPos()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 7: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_EndPos()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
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

void game::ch::PB_CreatePackingCMCH::MergeFrom(const PB_CreatePackingCMCH& pb_from) {
  if (pb_from.has_OffsetPos()) {
    mutable_OffsetPos()->MergeFrom(pb_from.OffsetPos());
  }
  if (pb_from.has_Name()) {
    set_Name(pb_from.Name());
  }
  if (pb_from.has_RotateType()) {
    set_RotateType(pb_from.RotateType());
  }
  if (pb_from.has_CreateType()) {
    set_CreateType(pb_from.CreateType());
  }
  if (pb_from.has_Desc()) {
    set_Desc(pb_from.Desc());
  }
  if (pb_from.has_StartPos()) {
    mutable_StartPos()->MergeFrom(pb_from.StartPos());
  }
  if (pb_from.has_EndPos()) {
    mutable_EndPos()->MergeFrom(pb_from.EndPos());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_CreatePackingCMCH::CopyFrom(const PB_CreatePackingCMCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_CreatePackingCMCH::Swap(PB_CreatePackingCMCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_CreatePackingCMCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_CreatePackingCMCH::IsInitialized() const {
  if (has_OffsetPos() && !OffsetPos().IsInitialized()) return false;
  if (has_StartPos() && !StartPos().IsInitialized()) return false;
  if (has_EndPos() && !EndPos().IsInitialized()) return false;
  return true;
}

bool game::ch::PB_CreatePackingCMCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_CreatePackingCMCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_CustomModelPrepareCH ====
void game::ch::PB_CustomModelPrepareCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  Index_ = 0;
  HaveFile_ = 0;
}

void game::ch::PB_CustomModelPrepareCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_CustomModelPrepareCH::PB_CustomModelPrepareCH() { SharedCtor(); }
game::ch::PB_CustomModelPrepareCH::PB_CustomModelPrepareCH(const PB_CustomModelPrepareCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_CustomModelPrepareCH::~PB_CustomModelPrepareCH() { SharedDtor(); }
game::ch::PB_CustomModelPrepareCH* game::ch::PB_CustomModelPrepareCH::New() const { return new game::ch::PB_CustomModelPrepareCH(); }
const game::ch::PB_CustomModelPrepareCH& game::ch::PB_CustomModelPrepareCH::default_instance() {
  static const game::ch::PB_CustomModelPrepareCH* inst = new game::ch::PB_CustomModelPrepareCH();
  return *inst;
}

void game::ch::PB_CustomModelPrepareCH::Clear() {
  _has_bits_[0] = 0;
  Index_ = 0;
  HaveFile_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_CustomModelPrepareCH::clear_Index() { Index_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_CustomModelPrepareCH::clear_HaveFile() { HaveFile_ = 0; _has_bits_[0] &= ~(1u << 1); }


int game::ch::PB_CustomModelPrepareCH::ByteSize() const {
  int total = 0;
  if (has_Index()) { total += ::pb::TagSize(2) + ((Index()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Index()))); }
  if (has_HaveFile()) { total += ::pb::TagSize(3) + ((HaveFile()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(HaveFile()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_CustomModelPrepareCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_CustomModelPrepareCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_CustomModelPrepareCH::SetCachedSize(int size) const { const_cast<game::ch::PB_CustomModelPrepareCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_CustomModelPrepareCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_Index()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Index(), p);
  }
  if (has_HaveFile()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)HaveFile(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_CustomModelPrepareCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Index_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; HaveFile_ = (::int32_t)(::pb::u32)v; }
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

void game::ch::PB_CustomModelPrepareCH::MergeFrom(const PB_CustomModelPrepareCH& pb_from) {
  if (pb_from.has_Index()) {
    set_Index(pb_from.Index());
  }
  if (pb_from.has_HaveFile()) {
    set_HaveFile(pb_from.HaveFile());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_CustomModelPrepareCH::CopyFrom(const PB_CustomModelPrepareCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_CustomModelPrepareCH::Swap(PB_CustomModelPrepareCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_CustomModelPrepareCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_CustomModelPrepareCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_CustomModelPrepareCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_CustomModelPrepareCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_EnchantItemCH ====
void game::ch::PB_EnchantItemCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  GridIndex_ = 0;
  FrmGridIndex_ = 0;
  ::pb::RepeatedInit(&EnchantIds_, 12u);
}

void game::ch::PB_EnchantItemCH::SharedDtor() {
  ::pb::RepeatedClear(&EnchantIds_);
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_EnchantItemCH::PB_EnchantItemCH() { SharedCtor(); }
game::ch::PB_EnchantItemCH::PB_EnchantItemCH(const PB_EnchantItemCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_EnchantItemCH::~PB_EnchantItemCH() { SharedDtor(); }
game::ch::PB_EnchantItemCH* game::ch::PB_EnchantItemCH::New() const { return new game::ch::PB_EnchantItemCH(); }
const game::ch::PB_EnchantItemCH& game::ch::PB_EnchantItemCH::default_instance() {
  static const game::ch::PB_EnchantItemCH* inst = new game::ch::PB_EnchantItemCH();
  return *inst;
}

void game::ch::PB_EnchantItemCH::Clear() {
  _has_bits_[0] = 0;
  GridIndex_ = 0;
  FrmGridIndex_ = 0;
  clear_EnchantIds();
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_EnchantItemCH::clear_GridIndex() { GridIndex_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_EnchantItemCH::clear_FrmGridIndex() { FrmGridIndex_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::ch::PB_EnchantItemCH::clear_EnchantIds() {
  ::pb::RepeatedClear(&EnchantIds_);
}

int32_t game::ch::PB_EnchantItemCH::EnchantIds(int i) const {
  const ::pb::u8* s = ::pb::RepeatedSlot((::pb::RepeatedField*)&EnchantIds_, i);
  return (::int32_t)::pb::ReadU32LE(s);
}
void game::ch::PB_EnchantItemCH::set_EnchantIds(int i, ::int32_t v) {
  ::pb::u8* s = ::pb::RepeatedSlot(&EnchantIds_, i);
  ::pb::WriteU32LE((::pb::u32)v, s);
}
void game::ch::PB_EnchantItemCH::add_EnchantIds(::int32_t v) {
  int n = EnchantIds_.cur;
  ::pb::RepeatedSetSize(&EnchantIds_, n + 1);
  set_EnchantIds(n, v);
}

int game::ch::PB_EnchantItemCH::ByteSize() const {
  int total = 0;
  if (has_GridIndex()) { total += ::pb::TagSize(1) + ((GridIndex()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(GridIndex()))); }
  if (has_FrmGridIndex()) { total += ::pb::TagSize(2) + ((FrmGridIndex()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(FrmGridIndex()))); }
  for (int i = 0; i < EnchantIds_.cur; ++i) {
    total += ::pb::TagSize(3) + ((EnchantIds(i)) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(EnchantIds(i))));
  }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_EnchantItemCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_EnchantItemCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_EnchantItemCH::SetCachedSize(int size) const { const_cast<game::ch::PB_EnchantItemCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_EnchantItemCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_GridIndex()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)GridIndex(), p);
  }
  if (has_FrmGridIndex()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)FrmGridIndex(), p);
  }
  for (int i = 0; i < EnchantIds_.cur; ++i) {
    ::pb::u8* s = ::pb::RepeatedSlot((::pb::RepeatedField*)&EnchantIds_, i);
    p = ::pb::WriteTag(3, 0, p);
    p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)(::int32_t)::pb::ReadU32LE(s), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_EnchantItemCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; GridIndex_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; FrmGridIndex_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        while (input->BytesUntilLimit() > 0) {
          ::int32_t tmp_ = 0;
          { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; tmp_ = (::int32_t)(::pb::u32)v; }
          int idx = EnchantIds_.cur;
          ::pb::RepeatedSetSize(&EnchantIds_, idx + 1);
          set_EnchantIds(idx, tmp_);
        }
        input->PopLimit(limit_);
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

void game::ch::PB_EnchantItemCH::MergeFrom(const PB_EnchantItemCH& pb_from) {
  if (pb_from.has_GridIndex()) {
    set_GridIndex(pb_from.GridIndex());
  }
  if (pb_from.has_FrmGridIndex()) {
    set_FrmGridIndex(pb_from.FrmGridIndex());
  }
  for (int i = 0; i < pb_from.EnchantIds_size(); ++i) add_EnchantIds(pb_from.EnchantIds(i));
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_EnchantItemCH::CopyFrom(const PB_EnchantItemCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_EnchantItemCH::Swap(PB_EnchantItemCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_EnchantItemCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_EnchantItemCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_EnchantItemCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_EnchantItemCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_EnchantItemRandomCH ====
void game::ch::PB_EnchantItemRandomCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  GridIndex_ = 0;
}

void game::ch::PB_EnchantItemRandomCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_EnchantItemRandomCH::PB_EnchantItemRandomCH() { SharedCtor(); }
game::ch::PB_EnchantItemRandomCH::PB_EnchantItemRandomCH(const PB_EnchantItemRandomCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_EnchantItemRandomCH::~PB_EnchantItemRandomCH() { SharedDtor(); }
game::ch::PB_EnchantItemRandomCH* game::ch::PB_EnchantItemRandomCH::New() const { return new game::ch::PB_EnchantItemRandomCH(); }
const game::ch::PB_EnchantItemRandomCH& game::ch::PB_EnchantItemRandomCH::default_instance() {
  static const game::ch::PB_EnchantItemRandomCH* inst = new game::ch::PB_EnchantItemRandomCH();
  return *inst;
}

void game::ch::PB_EnchantItemRandomCH::Clear() {
  _has_bits_[0] = 0;
  GridIndex_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_EnchantItemRandomCH::clear_GridIndex() { GridIndex_ = 0; _has_bits_[0] &= ~(1u << 0); }


int game::ch::PB_EnchantItemRandomCH::ByteSize() const {
  int total = 0;
  if (has_GridIndex()) { total += ::pb::TagSize(1) + ((GridIndex()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(GridIndex()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_EnchantItemRandomCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_EnchantItemRandomCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_EnchantItemRandomCH::SetCachedSize(int size) const { const_cast<game::ch::PB_EnchantItemRandomCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_EnchantItemRandomCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_GridIndex()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)GridIndex(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_EnchantItemRandomCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; GridIndex_ = (::int32_t)(::pb::u32)v; }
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

void game::ch::PB_EnchantItemRandomCH::MergeFrom(const PB_EnchantItemRandomCH& pb_from) {
  if (pb_from.has_GridIndex()) {
    set_GridIndex(pb_from.GridIndex());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_EnchantItemRandomCH::CopyFrom(const PB_EnchantItemRandomCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_EnchantItemRandomCH::Swap(PB_EnchantItemRandomCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_EnchantItemRandomCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_EnchantItemRandomCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_EnchantItemRandomCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_EnchantItemRandomCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_GVChangeRoleCH ====
void game::ch::PB_GVChangeRoleCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ChangeResult_ = 0;
}

void game::ch::PB_GVChangeRoleCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_GVChangeRoleCH::PB_GVChangeRoleCH() { SharedCtor(); }
game::ch::PB_GVChangeRoleCH::PB_GVChangeRoleCH(const PB_GVChangeRoleCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_GVChangeRoleCH::~PB_GVChangeRoleCH() { SharedDtor(); }
game::ch::PB_GVChangeRoleCH* game::ch::PB_GVChangeRoleCH::New() const { return new game::ch::PB_GVChangeRoleCH(); }
const game::ch::PB_GVChangeRoleCH& game::ch::PB_GVChangeRoleCH::default_instance() {
  static const game::ch::PB_GVChangeRoleCH* inst = new game::ch::PB_GVChangeRoleCH();
  return *inst;
}

void game::ch::PB_GVChangeRoleCH::Clear() {
  _has_bits_[0] = 0;
  ChangeResult_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_GVChangeRoleCH::clear_ChangeResult() { ChangeResult_ = 0; _has_bits_[0] &= ~(1u << 0); }


int game::ch::PB_GVChangeRoleCH::ByteSize() const {
  int total = 0;
  if (has_ChangeResult()) { total += ::pb::TagSize(1) + ((ChangeResult()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ChangeResult()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_GVChangeRoleCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_GVChangeRoleCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_GVChangeRoleCH::SetCachedSize(int size) const { const_cast<game::ch::PB_GVChangeRoleCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_GVChangeRoleCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_ChangeResult()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ChangeResult(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_GVChangeRoleCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ChangeResult_ = (::int32_t)(::pb::u32)v; }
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

void game::ch::PB_GVChangeRoleCH::MergeFrom(const PB_GVChangeRoleCH& pb_from) {
  if (pb_from.has_ChangeResult()) {
    set_ChangeResult(pb_from.ChangeResult());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_GVChangeRoleCH::CopyFrom(const PB_GVChangeRoleCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_GVChangeRoleCH::Swap(PB_GVChangeRoleCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_GVChangeRoleCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_GVChangeRoleCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_GVChangeRoleCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_GVChangeRoleCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_GetAccountItemsCH ====
void game::ch::PB_GetAccountItemsCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ItemId_ = 0;
  Num_ = 0;
}

void game::ch::PB_GetAccountItemsCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_GetAccountItemsCH::PB_GetAccountItemsCH() { SharedCtor(); }
game::ch::PB_GetAccountItemsCH::PB_GetAccountItemsCH(const PB_GetAccountItemsCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_GetAccountItemsCH::~PB_GetAccountItemsCH() { SharedDtor(); }
game::ch::PB_GetAccountItemsCH* game::ch::PB_GetAccountItemsCH::New() const { return new game::ch::PB_GetAccountItemsCH(); }
const game::ch::PB_GetAccountItemsCH& game::ch::PB_GetAccountItemsCH::default_instance() {
  static const game::ch::PB_GetAccountItemsCH* inst = new game::ch::PB_GetAccountItemsCH();
  return *inst;
}

void game::ch::PB_GetAccountItemsCH::Clear() {
  _has_bits_[0] = 0;
  ItemId_ = 0;
  Num_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_GetAccountItemsCH::clear_ItemId() { ItemId_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_GetAccountItemsCH::clear_Num() { Num_ = 0; _has_bits_[0] &= ~(1u << 1); }


int game::ch::PB_GetAccountItemsCH::ByteSize() const {
  int total = 0;
  if (has_ItemId()) { total += ::pb::TagSize(1) + ((ItemId()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ItemId()))); }
  if (has_Num()) { total += ::pb::TagSize(2) + ((Num()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Num()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_GetAccountItemsCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_GetAccountItemsCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_GetAccountItemsCH::SetCachedSize(int size) const { const_cast<game::ch::PB_GetAccountItemsCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_GetAccountItemsCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_ItemId()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ItemId(), p);
  }
  if (has_Num()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Num(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_GetAccountItemsCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ItemId_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Num_ = (::int32_t)(::pb::u32)v; }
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

void game::ch::PB_GetAccountItemsCH::MergeFrom(const PB_GetAccountItemsCH& pb_from) {
  if (pb_from.has_ItemId()) {
    set_ItemId(pb_from.ItemId());
  }
  if (pb_from.has_Num()) {
    set_Num(pb_from.Num());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_GetAccountItemsCH::CopyFrom(const PB_GetAccountItemsCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_GetAccountItemsCH::Swap(PB_GetAccountItemsCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_GetAccountItemsCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_GetAccountItemsCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_GetAccountItemsCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_GetAccountItemsCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_GetNpcShopInfoCH ====
void game::ch::PB_GetNpcShopInfoCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ShopID_ = 0;
}

void game::ch::PB_GetNpcShopInfoCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_GetNpcShopInfoCH::PB_GetNpcShopInfoCH() { SharedCtor(); }
game::ch::PB_GetNpcShopInfoCH::PB_GetNpcShopInfoCH(const PB_GetNpcShopInfoCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_GetNpcShopInfoCH::~PB_GetNpcShopInfoCH() { SharedDtor(); }
game::ch::PB_GetNpcShopInfoCH* game::ch::PB_GetNpcShopInfoCH::New() const { return new game::ch::PB_GetNpcShopInfoCH(); }
const game::ch::PB_GetNpcShopInfoCH& game::ch::PB_GetNpcShopInfoCH::default_instance() {
  static const game::ch::PB_GetNpcShopInfoCH* inst = new game::ch::PB_GetNpcShopInfoCH();
  return *inst;
}

void game::ch::PB_GetNpcShopInfoCH::Clear() {
  _has_bits_[0] = 0;
  ShopID_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_GetNpcShopInfoCH::clear_ShopID() { ShopID_ = 0; _has_bits_[0] &= ~(1u << 0); }


int game::ch::PB_GetNpcShopInfoCH::ByteSize() const {
  int total = 0;
  if (has_ShopID()) { total += ::pb::TagSize(1) + ((ShopID()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ShopID()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_GetNpcShopInfoCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_GetNpcShopInfoCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_GetNpcShopInfoCH::SetCachedSize(int size) const { const_cast<game::ch::PB_GetNpcShopInfoCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_GetNpcShopInfoCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_ShopID()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ShopID(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_GetNpcShopInfoCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ShopID_ = (::int32_t)(::pb::u32)v; }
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

void game::ch::PB_GetNpcShopInfoCH::MergeFrom(const PB_GetNpcShopInfoCH& pb_from) {
  if (pb_from.has_ShopID()) {
    set_ShopID(pb_from.ShopID());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_GetNpcShopInfoCH::CopyFrom(const PB_GetNpcShopInfoCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_GetNpcShopInfoCH::Swap(PB_GetNpcShopInfoCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_GetNpcShopInfoCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_GetNpcShopInfoCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_GetNpcShopInfoCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_GetNpcShopInfoCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_GravityOperateCH ====
void game::ch::PB_GravityOperateCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ActorID_ = 0;
  Type_ = 0;
  ExtendData_ = 0;
}

void game::ch::PB_GravityOperateCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_GravityOperateCH::PB_GravityOperateCH() { SharedCtor(); }
game::ch::PB_GravityOperateCH::PB_GravityOperateCH(const PB_GravityOperateCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_GravityOperateCH::~PB_GravityOperateCH() { SharedDtor(); }
game::ch::PB_GravityOperateCH* game::ch::PB_GravityOperateCH::New() const { return new game::ch::PB_GravityOperateCH(); }
const game::ch::PB_GravityOperateCH& game::ch::PB_GravityOperateCH::default_instance() {
  static const game::ch::PB_GravityOperateCH* inst = new game::ch::PB_GravityOperateCH();
  return *inst;
}

void game::ch::PB_GravityOperateCH::Clear() {
  _has_bits_[0] = 0;
  ActorID_ = 0;
  Type_ = 0;
  ExtendData_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_GravityOperateCH::clear_ActorID() { ActorID_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::ch::PB_GravityOperateCH::clear_Type() { Type_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_GravityOperateCH::clear_ExtendData() { ExtendData_ = 0; _has_bits_[0] &= ~(1u << 2); }


int game::ch::PB_GravityOperateCH::ByteSize() const {
  int total = 0;
  if (has_ActorID()) { total += ::pb::TagSize(2) + ::pb::VarintSize64(ActorID()); }
  if (has_Type()) { total += ::pb::TagSize(1) + ((Type()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Type()))); }
  if (has_ExtendData()) { total += ::pb::TagSize(3) + ((ExtendData()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ExtendData()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_GravityOperateCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_GravityOperateCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_GravityOperateCH::SetCachedSize(int size) const { const_cast<game::ch::PB_GravityOperateCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_GravityOperateCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_ActorID()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64(ActorID(), p);
  }
  if (has_Type()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Type(), p);
  }
  if (has_ExtendData()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ExtendData(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_GravityOperateCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ActorID_ = v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Type_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ExtendData_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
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

void game::ch::PB_GravityOperateCH::MergeFrom(const PB_GravityOperateCH& pb_from) {
  if (pb_from.has_ActorID()) {
    set_ActorID(pb_from.ActorID());
  }
  if (pb_from.has_Type()) {
    set_Type(pb_from.Type());
  }
  if (pb_from.has_ExtendData()) {
    set_ExtendData(pb_from.ExtendData());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_GravityOperateCH::CopyFrom(const PB_GravityOperateCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_GravityOperateCH::Swap(PB_GravityOperateCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_GravityOperateCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_GravityOperateCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_GravityOperateCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_GravityOperateCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_GunDoReloadCH ====
void game::ch::PB_GunDoReloadCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  BulletID_ = 0;
  Num_ = 0;
}

void game::ch::PB_GunDoReloadCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_GunDoReloadCH::PB_GunDoReloadCH() { SharedCtor(); }
game::ch::PB_GunDoReloadCH::PB_GunDoReloadCH(const PB_GunDoReloadCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_GunDoReloadCH::~PB_GunDoReloadCH() { SharedDtor(); }
game::ch::PB_GunDoReloadCH* game::ch::PB_GunDoReloadCH::New() const { return new game::ch::PB_GunDoReloadCH(); }
const game::ch::PB_GunDoReloadCH& game::ch::PB_GunDoReloadCH::default_instance() {
  static const game::ch::PB_GunDoReloadCH* inst = new game::ch::PB_GunDoReloadCH();
  return *inst;
}

void game::ch::PB_GunDoReloadCH::Clear() {
  _has_bits_[0] = 0;
  BulletID_ = 0;
  Num_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_GunDoReloadCH::clear_BulletID() { BulletID_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_GunDoReloadCH::clear_Num() { Num_ = 0; _has_bits_[0] &= ~(1u << 1); }


int game::ch::PB_GunDoReloadCH::ByteSize() const {
  int total = 0;
  if (has_BulletID()) { total += ::pb::TagSize(1) + ((BulletID()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(BulletID()))); }
  if (has_Num()) { total += ::pb::TagSize(2) + ((Num()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Num()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_GunDoReloadCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_GunDoReloadCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_GunDoReloadCH::SetCachedSize(int size) const { const_cast<game::ch::PB_GunDoReloadCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_GunDoReloadCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_BulletID()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)BulletID(), p);
  }
  if (has_Num()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Num(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_GunDoReloadCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; BulletID_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Num_ = (::int32_t)(::pb::u32)v; }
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

void game::ch::PB_GunDoReloadCH::MergeFrom(const PB_GunDoReloadCH& pb_from) {
  if (pb_from.has_BulletID()) {
    set_BulletID(pb_from.BulletID());
  }
  if (pb_from.has_Num()) {
    set_Num(pb_from.Num());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_GunDoReloadCH::CopyFrom(const PB_GunDoReloadCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_GunDoReloadCH::Swap(PB_GunDoReloadCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_GunDoReloadCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_GunDoReloadCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_GunDoReloadCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_GunDoReloadCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_GunInfoCH ====
void game::ch::PB_GunInfoCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  CurSpread_ = 0.0f;
  CurJaw_ = 0.0f;
  CurPos_ = 0;
  CurPitch_ = 0.0f;
}

void game::ch::PB_GunInfoCH::SharedDtor() {
  if (CurPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(CurPos_); ::pb::HandleFree(CurPos_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_GunInfoCH::PB_GunInfoCH() { SharedCtor(); }
game::ch::PB_GunInfoCH::PB_GunInfoCH(const PB_GunInfoCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_GunInfoCH::~PB_GunInfoCH() { SharedDtor(); }
game::ch::PB_GunInfoCH* game::ch::PB_GunInfoCH::New() const { return new game::ch::PB_GunInfoCH(); }
const game::ch::PB_GunInfoCH& game::ch::PB_GunInfoCH::default_instance() {
  static const game::ch::PB_GunInfoCH* inst = new game::ch::PB_GunInfoCH();
  return *inst;
}

void game::ch::PB_GunInfoCH::Clear() {
  _has_bits_[0] = 0;
  CurSpread_ = 0.0f;
  CurJaw_ = 0.0f;
  clear_CurPos();
  CurPitch_ = 0.0f;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_GunInfoCH::clear_CurSpread() { CurSpread_ = 0.0f; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_GunInfoCH::clear_CurJaw() { CurJaw_ = 0.0f; _has_bits_[0] &= ~(1u << 1); }
void game::ch::PB_GunInfoCH::clear_CurPos() {
  if (CurPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(CurPos_); ::pb::HandleFree(CurPos_); CurPos_ = 0; }
  _has_bits_[0] &= ~(1u << 3);
}
const ::game::common::PB_Vector3& game::ch::PB_GunInfoCH::CurPos() const {
  if (!CurPos_) return ::game::common::PB_Vector3::default_instance();
  return *(const ::game::common::PB_Vector3*)::pb::HandleGet(CurPos_);
}
::game::common::PB_Vector3* game::ch::PB_GunInfoCH::mutable_CurPos() {
  if (!CurPos_) { CurPos_ = ::pb::HandleNew(new ::game::common::PB_Vector3()); }
  _has_bits_[0] |= (1u << 3);
  return (::game::common::PB_Vector3*)::pb::HandleGet(CurPos_);
}
void game::ch::PB_GunInfoCH::clear_CurPitch() { CurPitch_ = 0.0f; _has_bits_[0] &= ~(1u << 2); }


int game::ch::PB_GunInfoCH::ByteSize() const {
  int total = 0;
  if (has_CurSpread()) { total += ::pb::TagSize(1) + 4; }
  if (has_CurJaw()) { total += ::pb::TagSize(2) + 4; }
  if (has_CurPos()) { { int sub = CurPos().ByteSize(); total += ::pb::TagSize(4) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_CurPitch()) { total += ::pb::TagSize(3) + 4; }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_GunInfoCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_GunInfoCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_GunInfoCH::SetCachedSize(int size) const { const_cast<game::ch::PB_GunInfoCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_GunInfoCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_CurSpread()) {
      p = ::pb::WriteTag(1, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(CurSpread()), p);
  }
  if (has_CurJaw()) {
      p = ::pb::WriteTag(2, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(CurJaw()), p);
  }
  if (has_CurPos()) {
      p = ::pb::WriteTag(4, 2, p);
      { const ::game::common::PB_Vector3& sv = CurPos(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_CurPitch()) {
      p = ::pb::WriteTag(3, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(CurPitch()), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_GunInfoCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; CurSpread_ = ::pb::BitsToFloat(v); }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; CurJaw_ = ::pb::BitsToFloat(v); }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 4: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_CurPos()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 3: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; CurPitch_ = ::pb::BitsToFloat(v); }
        _has_bits_[0] |= (1u << 2);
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

void game::ch::PB_GunInfoCH::MergeFrom(const PB_GunInfoCH& pb_from) {
  if (pb_from.has_CurSpread()) {
    set_CurSpread(pb_from.CurSpread());
  }
  if (pb_from.has_CurJaw()) {
    set_CurJaw(pb_from.CurJaw());
  }
  if (pb_from.has_CurPos()) {
    mutable_CurPos()->MergeFrom(pb_from.CurPos());
  }
  if (pb_from.has_CurPitch()) {
    set_CurPitch(pb_from.CurPitch());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_GunInfoCH::CopyFrom(const PB_GunInfoCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_GunInfoCH::Swap(PB_GunInfoCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_GunInfoCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_GunInfoCH::IsInitialized() const {
  if (has_CurPos() && !CurPos().IsInitialized()) return false;
  return true;
}

bool game::ch::PB_GunInfoCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_GunInfoCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_HeartBeatCH ====
void game::ch::PB_HeartBeatCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  BeatCode_ = 0;
}

void game::ch::PB_HeartBeatCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_HeartBeatCH::PB_HeartBeatCH() { SharedCtor(); }
game::ch::PB_HeartBeatCH::PB_HeartBeatCH(const PB_HeartBeatCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_HeartBeatCH::~PB_HeartBeatCH() { SharedDtor(); }
game::ch::PB_HeartBeatCH* game::ch::PB_HeartBeatCH::New() const { return new game::ch::PB_HeartBeatCH(); }
const game::ch::PB_HeartBeatCH& game::ch::PB_HeartBeatCH::default_instance() {
  static const game::ch::PB_HeartBeatCH* inst = new game::ch::PB_HeartBeatCH();
  return *inst;
}

void game::ch::PB_HeartBeatCH::Clear() {
  _has_bits_[0] = 0;
  BeatCode_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_HeartBeatCH::clear_BeatCode() { BeatCode_ = 0; _has_bits_[0] &= ~(1u << 0); }


int game::ch::PB_HeartBeatCH::ByteSize() const {
  int total = 0;
  if (has_BeatCode()) { total += ::pb::TagSize(1) + ::pb::VarintSize64(BeatCode()); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_HeartBeatCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_HeartBeatCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_HeartBeatCH::SetCachedSize(int size) const { const_cast<game::ch::PB_HeartBeatCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_HeartBeatCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_BeatCode()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64(BeatCode(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_HeartBeatCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; BeatCode_ = v; }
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

void game::ch::PB_HeartBeatCH::MergeFrom(const PB_HeartBeatCH& pb_from) {
  if (pb_from.has_BeatCode()) {
    set_BeatCode(pb_from.BeatCode());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_HeartBeatCH::CopyFrom(const PB_HeartBeatCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_HeartBeatCH::Swap(PB_HeartBeatCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_HeartBeatCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_HeartBeatCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_HeartBeatCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_HeartBeatCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_HomeLandRanchUpdateAnimalStateCH ====
void game::ch::PB_HomeLandRanchUpdateAnimalStateCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  objid_ = 0;
  serverid_ = ::pb::EmptyStringHandle();
  enterstate_ = 0;
}

void game::ch::PB_HomeLandRanchUpdateAnimalStateCH::SharedDtor() {
  if (serverid_ && serverid_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(serverid_); ::pb::HandleFree(serverid_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_HomeLandRanchUpdateAnimalStateCH::PB_HomeLandRanchUpdateAnimalStateCH() { SharedCtor(); }
game::ch::PB_HomeLandRanchUpdateAnimalStateCH::PB_HomeLandRanchUpdateAnimalStateCH(const PB_HomeLandRanchUpdateAnimalStateCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_HomeLandRanchUpdateAnimalStateCH::~PB_HomeLandRanchUpdateAnimalStateCH() { SharedDtor(); }
game::ch::PB_HomeLandRanchUpdateAnimalStateCH* game::ch::PB_HomeLandRanchUpdateAnimalStateCH::New() const { return new game::ch::PB_HomeLandRanchUpdateAnimalStateCH(); }
const game::ch::PB_HomeLandRanchUpdateAnimalStateCH& game::ch::PB_HomeLandRanchUpdateAnimalStateCH::default_instance() {
  static const game::ch::PB_HomeLandRanchUpdateAnimalStateCH* inst = new game::ch::PB_HomeLandRanchUpdateAnimalStateCH();
  return *inst;
}

void game::ch::PB_HomeLandRanchUpdateAnimalStateCH::Clear() {
  _has_bits_[0] = 0;
  objid_ = 0;
  clear_serverid();
  enterstate_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_HomeLandRanchUpdateAnimalStateCH::clear_objid() { objid_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_HomeLandRanchUpdateAnimalStateCH::clear_serverid() {
  if (serverid_ && serverid_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(serverid_); ::pb::HandleFree(serverid_); }
  serverid_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 2);
}
const ::std::string& game::ch::PB_HomeLandRanchUpdateAnimalStateCH::serverid() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(serverid_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::ch::PB_HomeLandRanchUpdateAnimalStateCH::mutable_serverid() {
  if (!serverid_ || serverid_ == ::pb::EmptyStringHandle()) { serverid_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 2);
  return (::std::string*)::pb::HandleGet(serverid_);
}
void game::ch::PB_HomeLandRanchUpdateAnimalStateCH::set_serverid(const ::std::string& v) {
  if (!serverid_ || serverid_ == ::pb::EmptyStringHandle()) { serverid_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(serverid_) = v; }
  _has_bits_[0] |= (1u << 2);
}
void game::ch::PB_HomeLandRanchUpdateAnimalStateCH::set_serverid(const char* v) { set_serverid(::std::string(v ? v : "")); }
void game::ch::PB_HomeLandRanchUpdateAnimalStateCH::clear_enterstate() { enterstate_ = 0; _has_bits_[0] &= ~(1u << 1); }


int game::ch::PB_HomeLandRanchUpdateAnimalStateCH::ByteSize() const {
  int total = 0;
  if (has_objid()) { total += ::pb::TagSize(1) + ::pb::VarintSize64(objid()); }
  if (has_serverid()) { total += ::pb::TagSize(3) + ::pb::StringByteSize(serverid()); }
  if (has_enterstate()) { total += ::pb::TagSize(2) + ((enterstate()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(enterstate()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_HomeLandRanchUpdateAnimalStateCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_HomeLandRanchUpdateAnimalStateCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_HomeLandRanchUpdateAnimalStateCH::SetCachedSize(int size) const { const_cast<game::ch::PB_HomeLandRanchUpdateAnimalStateCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_HomeLandRanchUpdateAnimalStateCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_objid()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64(objid(), p);
  }
  if (has_serverid()) {
      p = ::pb::WriteTag(3, 2, p);
      { const ::std::string& sv = serverid(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (has_enterstate()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)enterstate(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_HomeLandRanchUpdateAnimalStateCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; objid_ = v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 3: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_serverid(), (int)len_)) return false;
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; enterstate_ = (::int32_t)(::pb::u32)v; }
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

void game::ch::PB_HomeLandRanchUpdateAnimalStateCH::MergeFrom(const PB_HomeLandRanchUpdateAnimalStateCH& pb_from) {
  if (pb_from.has_objid()) {
    set_objid(pb_from.objid());
  }
  if (pb_from.has_serverid()) {
    set_serverid(pb_from.serverid());
  }
  if (pb_from.has_enterstate()) {
    set_enterstate(pb_from.enterstate());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_HomeLandRanchUpdateAnimalStateCH::CopyFrom(const PB_HomeLandRanchUpdateAnimalStateCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_HomeLandRanchUpdateAnimalStateCH::Swap(PB_HomeLandRanchUpdateAnimalStateCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_HomeLandRanchUpdateAnimalStateCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_HomeLandRanchUpdateAnimalStateCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_HomeLandRanchUpdateAnimalStateCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_HomeLandRanchUpdateAnimalStateCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_InputContentCH ====
void game::ch::PB_InputContentCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  objId_ = 0;
  content_ = ::pb::EmptyStringHandle();
}

void game::ch::PB_InputContentCH::SharedDtor() {
  if (content_ && content_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(content_); ::pb::HandleFree(content_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_InputContentCH::PB_InputContentCH() { SharedCtor(); }
game::ch::PB_InputContentCH::PB_InputContentCH(const PB_InputContentCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_InputContentCH::~PB_InputContentCH() { SharedDtor(); }
game::ch::PB_InputContentCH* game::ch::PB_InputContentCH::New() const { return new game::ch::PB_InputContentCH(); }
const game::ch::PB_InputContentCH& game::ch::PB_InputContentCH::default_instance() {
  static const game::ch::PB_InputContentCH* inst = new game::ch::PB_InputContentCH();
  return *inst;
}

void game::ch::PB_InputContentCH::Clear() {
  _has_bits_[0] = 0;
  objId_ = 0;
  clear_content();
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_InputContentCH::clear_objId() { objId_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_InputContentCH::clear_content() {
  if (content_ && content_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(content_); ::pb::HandleFree(content_); }
  content_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 1);
}
const ::std::string& game::ch::PB_InputContentCH::content() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(content_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::ch::PB_InputContentCH::mutable_content() {
  if (!content_ || content_ == ::pb::EmptyStringHandle()) { content_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 1);
  return (::std::string*)::pb::HandleGet(content_);
}
void game::ch::PB_InputContentCH::set_content(const ::std::string& v) {
  if (!content_ || content_ == ::pb::EmptyStringHandle()) { content_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(content_) = v; }
  _has_bits_[0] |= (1u << 1);
}
void game::ch::PB_InputContentCH::set_content(const char* v) { set_content(::std::string(v ? v : "")); }


int game::ch::PB_InputContentCH::ByteSize() const {
  int total = 0;
  if (has_objId()) { total += ::pb::TagSize(1) + ::pb::VarintSize64(objId()); }
  if (has_content()) { total += ::pb::TagSize(2) + ::pb::StringByteSize(content()); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_InputContentCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_InputContentCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_InputContentCH::SetCachedSize(int size) const { const_cast<game::ch::PB_InputContentCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_InputContentCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_objId()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64(objId(), p);
  }
  if (has_content()) {
      p = ::pb::WriteTag(2, 2, p);
      { const ::std::string& sv = content(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_InputContentCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; objId_ = v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_content(), (int)len_)) return false;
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

void game::ch::PB_InputContentCH::MergeFrom(const PB_InputContentCH& pb_from) {
  if (pb_from.has_objId()) {
    set_objId(pb_from.objId());
  }
  if (pb_from.has_content()) {
    set_content(pb_from.content());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_InputContentCH::CopyFrom(const PB_InputContentCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_InputContentCH::Swap(PB_InputContentCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_InputContentCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_InputContentCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_InputContentCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_InputContentCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_InputKeyCH ====
void game::ch::PB_InputKeyCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  objId_ = 0;
  eventType_ = ::pb::EmptyStringHandle();
  keyType_ = 0;
}

void game::ch::PB_InputKeyCH::SharedDtor() {
  if (eventType_ && eventType_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(eventType_); ::pb::HandleFree(eventType_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_InputKeyCH::PB_InputKeyCH() { SharedCtor(); }
game::ch::PB_InputKeyCH::PB_InputKeyCH(const PB_InputKeyCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_InputKeyCH::~PB_InputKeyCH() { SharedDtor(); }
game::ch::PB_InputKeyCH* game::ch::PB_InputKeyCH::New() const { return new game::ch::PB_InputKeyCH(); }
const game::ch::PB_InputKeyCH& game::ch::PB_InputKeyCH::default_instance() {
  static const game::ch::PB_InputKeyCH* inst = new game::ch::PB_InputKeyCH();
  return *inst;
}

void game::ch::PB_InputKeyCH::Clear() {
  _has_bits_[0] = 0;
  objId_ = 0;
  clear_eventType();
  keyType_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_InputKeyCH::clear_objId() { objId_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_InputKeyCH::clear_eventType() {
  if (eventType_ && eventType_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(eventType_); ::pb::HandleFree(eventType_); }
  eventType_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 2);
}
const ::std::string& game::ch::PB_InputKeyCH::eventType() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(eventType_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::ch::PB_InputKeyCH::mutable_eventType() {
  if (!eventType_ || eventType_ == ::pb::EmptyStringHandle()) { eventType_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 2);
  return (::std::string*)::pb::HandleGet(eventType_);
}
void game::ch::PB_InputKeyCH::set_eventType(const ::std::string& v) {
  if (!eventType_ || eventType_ == ::pb::EmptyStringHandle()) { eventType_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(eventType_) = v; }
  _has_bits_[0] |= (1u << 2);
}
void game::ch::PB_InputKeyCH::set_eventType(const char* v) { set_eventType(::std::string(v ? v : "")); }
void game::ch::PB_InputKeyCH::clear_keyType() { keyType_ = 0; _has_bits_[0] &= ~(1u << 1); }


int game::ch::PB_InputKeyCH::ByteSize() const {
  int total = 0;
  if (has_objId()) { total += ::pb::TagSize(1) + ::pb::VarintSize64(objId()); }
  if (has_eventType()) { total += ::pb::TagSize(3) + ::pb::StringByteSize(eventType()); }
  if (has_keyType()) { total += ::pb::TagSize(2) + ((keyType()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(keyType()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_InputKeyCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_InputKeyCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_InputKeyCH::SetCachedSize(int size) const { const_cast<game::ch::PB_InputKeyCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_InputKeyCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_objId()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64(objId(), p);
  }
  if (has_eventType()) {
      p = ::pb::WriteTag(3, 2, p);
      { const ::std::string& sv = eventType(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (has_keyType()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)keyType(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_InputKeyCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; objId_ = v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 3: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_eventType(), (int)len_)) return false;
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; keyType_ = (::int32_t)(::pb::u32)v; }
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

void game::ch::PB_InputKeyCH::MergeFrom(const PB_InputKeyCH& pb_from) {
  if (pb_from.has_objId()) {
    set_objId(pb_from.objId());
  }
  if (pb_from.has_eventType()) {
    set_eventType(pb_from.eventType());
  }
  if (pb_from.has_keyType()) {
    set_keyType(pb_from.keyType());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_InputKeyCH::CopyFrom(const PB_InputKeyCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_InputKeyCH::Swap(PB_InputKeyCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_InputKeyCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_InputKeyCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_InputKeyCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_InputKeyCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_InteractMobBackpackItemCH ====
void game::ch::PB_InteractMobBackpackItemCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  fromIndex_ = 0;
  toIndex_ = 0;
}

void game::ch::PB_InteractMobBackpackItemCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_InteractMobBackpackItemCH::PB_InteractMobBackpackItemCH() { SharedCtor(); }
game::ch::PB_InteractMobBackpackItemCH::PB_InteractMobBackpackItemCH(const PB_InteractMobBackpackItemCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_InteractMobBackpackItemCH::~PB_InteractMobBackpackItemCH() { SharedDtor(); }
game::ch::PB_InteractMobBackpackItemCH* game::ch::PB_InteractMobBackpackItemCH::New() const { return new game::ch::PB_InteractMobBackpackItemCH(); }
const game::ch::PB_InteractMobBackpackItemCH& game::ch::PB_InteractMobBackpackItemCH::default_instance() {
  static const game::ch::PB_InteractMobBackpackItemCH* inst = new game::ch::PB_InteractMobBackpackItemCH();
  return *inst;
}

void game::ch::PB_InteractMobBackpackItemCH::Clear() {
  _has_bits_[0] = 0;
  fromIndex_ = 0;
  toIndex_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}



int game::ch::PB_InteractMobBackpackItemCH::ByteSize() const {
  int total = 0;
  { total += ::pb::TagSize(1) + ((fromIndex()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(fromIndex()))); }
  { total += ::pb::TagSize(2) + ((toIndex()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(toIndex()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_InteractMobBackpackItemCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_InteractMobBackpackItemCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_InteractMobBackpackItemCH::SetCachedSize(int size) const { const_cast<game::ch::PB_InteractMobBackpackItemCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_InteractMobBackpackItemCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)fromIndex(), p);
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)toIndex(), p);
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_InteractMobBackpackItemCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; fromIndex_ = (::int32_t)(::pb::u32)v; }
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; toIndex_ = (::int32_t)(::pb::u32)v; }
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

void game::ch::PB_InteractMobBackpackItemCH::MergeFrom(const PB_InteractMobBackpackItemCH& pb_from) {
  {
    set_fromIndex(pb_from.fromIndex());
  }
  {
    set_toIndex(pb_from.toIndex());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_InteractMobBackpackItemCH::CopyFrom(const PB_InteractMobBackpackItemCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_InteractMobBackpackItemCH::Swap(PB_InteractMobBackpackItemCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_InteractMobBackpackItemCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_InteractMobBackpackItemCH::IsInitialized() const {
  if ((_has_bits_[0] & (1u << 0)) == 0) return false;
  if ((_has_bits_[0] & (1u << 1)) == 0) return false;
  return true;
}

bool game::ch::PB_InteractMobBackpackItemCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_InteractMobBackpackItemCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_ItemGridUserData ====
void game::ch::PB_ItemGridUserData::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  Uin_ = 0;
  GridIndex_ = 0;
  UserDataStr_ = ::pb::EmptyStringHandle();
  Type_ = 0;
}

void game::ch::PB_ItemGridUserData::SharedDtor() {
  if (UserDataStr_ && UserDataStr_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(UserDataStr_); ::pb::HandleFree(UserDataStr_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_ItemGridUserData::PB_ItemGridUserData() { SharedCtor(); }
game::ch::PB_ItemGridUserData::PB_ItemGridUserData(const PB_ItemGridUserData& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_ItemGridUserData::~PB_ItemGridUserData() { SharedDtor(); }
game::ch::PB_ItemGridUserData* game::ch::PB_ItemGridUserData::New() const { return new game::ch::PB_ItemGridUserData(); }
const game::ch::PB_ItemGridUserData& game::ch::PB_ItemGridUserData::default_instance() {
  static const game::ch::PB_ItemGridUserData* inst = new game::ch::PB_ItemGridUserData();
  return *inst;
}

void game::ch::PB_ItemGridUserData::Clear() {
  _has_bits_[0] = 0;
  Uin_ = 0;
  GridIndex_ = 0;
  clear_UserDataStr();
  Type_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_ItemGridUserData::clear_Uin() { Uin_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_ItemGridUserData::clear_GridIndex() { GridIndex_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::ch::PB_ItemGridUserData::clear_UserDataStr() {
  if (UserDataStr_ && UserDataStr_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(UserDataStr_); ::pb::HandleFree(UserDataStr_); }
  UserDataStr_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 2);
}
const ::std::string& game::ch::PB_ItemGridUserData::UserDataStr() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(UserDataStr_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::ch::PB_ItemGridUserData::mutable_UserDataStr() {
  if (!UserDataStr_ || UserDataStr_ == ::pb::EmptyStringHandle()) { UserDataStr_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 2);
  return (::std::string*)::pb::HandleGet(UserDataStr_);
}
void game::ch::PB_ItemGridUserData::set_UserDataStr(const ::std::string& v) {
  if (!UserDataStr_ || UserDataStr_ == ::pb::EmptyStringHandle()) { UserDataStr_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(UserDataStr_) = v; }
  _has_bits_[0] |= (1u << 2);
}
void game::ch::PB_ItemGridUserData::set_UserDataStr(const char* v) { set_UserDataStr(::std::string(v ? v : "")); }
void game::ch::PB_ItemGridUserData::clear_Type() { Type_ = 0; _has_bits_[0] &= ~(1u << 3); }


int game::ch::PB_ItemGridUserData::ByteSize() const {
  int total = 0;
  if (has_Uin()) { total += ::pb::TagSize(1) + ((Uin()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Uin()))); }
  if (has_GridIndex()) { total += ::pb::TagSize(2) + ((GridIndex()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(GridIndex()))); }
  if (has_UserDataStr()) { total += ::pb::TagSize(3) + ::pb::StringByteSize(UserDataStr()); }
  if (has_Type()) { total += ::pb::TagSize(4) + ((Type()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Type()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_ItemGridUserData*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_ItemGridUserData::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_ItemGridUserData::SetCachedSize(int size) const { const_cast<game::ch::PB_ItemGridUserData*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_ItemGridUserData::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_Uin()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Uin(), p);
  }
  if (has_GridIndex()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)GridIndex(), p);
  }
  if (has_UserDataStr()) {
      p = ::pb::WriteTag(3, 2, p);
      { const ::std::string& sv = UserDataStr(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (has_Type()) {
      p = ::pb::WriteTag(4, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Type(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_ItemGridUserData::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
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
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; GridIndex_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_UserDataStr(), (int)len_)) return false;
        break;
      }
      case 4: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Type_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 3);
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

void game::ch::PB_ItemGridUserData::MergeFrom(const PB_ItemGridUserData& pb_from) {
  if (pb_from.has_Uin()) {
    set_Uin(pb_from.Uin());
  }
  if (pb_from.has_GridIndex()) {
    set_GridIndex(pb_from.GridIndex());
  }
  if (pb_from.has_UserDataStr()) {
    set_UserDataStr(pb_from.UserDataStr());
  }
  if (pb_from.has_Type()) {
    set_Type(pb_from.Type());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_ItemGridUserData::CopyFrom(const PB_ItemGridUserData& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_ItemGridUserData::Swap(PB_ItemGridUserData* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_ItemGridUserData); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_ItemGridUserData::IsInitialized() const {
  return true;
}

bool game::ch::PB_ItemGridUserData::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_ItemGridUserData::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_ItemSkillUseCH ====
void game::ch::PB_ItemSkillUseCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  itemid_ = 0;
  status_ = 0;
  skillid_ = 0;
  CurSpread_ = 0.0f;
  CurPos_ = 0;
  CurDirX_ = 0.0f;
  CurDirY_ = 0.0f;
  CurDirZ_ = 0.0f;
}

void game::ch::PB_ItemSkillUseCH::SharedDtor() {
  if (CurPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(CurPos_); ::pb::HandleFree(CurPos_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_ItemSkillUseCH::PB_ItemSkillUseCH() { SharedCtor(); }
game::ch::PB_ItemSkillUseCH::PB_ItemSkillUseCH(const PB_ItemSkillUseCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_ItemSkillUseCH::~PB_ItemSkillUseCH() { SharedDtor(); }
game::ch::PB_ItemSkillUseCH* game::ch::PB_ItemSkillUseCH::New() const { return new game::ch::PB_ItemSkillUseCH(); }
const game::ch::PB_ItemSkillUseCH& game::ch::PB_ItemSkillUseCH::default_instance() {
  static const game::ch::PB_ItemSkillUseCH* inst = new game::ch::PB_ItemSkillUseCH();
  return *inst;
}

void game::ch::PB_ItemSkillUseCH::Clear() {
  _has_bits_[0] = 0;
  itemid_ = 0;
  status_ = 0;
  skillid_ = 0;
  CurSpread_ = 0.0f;
  clear_CurPos();
  CurDirX_ = 0.0f;
  CurDirY_ = 0.0f;
  CurDirZ_ = 0.0f;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_ItemSkillUseCH::clear_itemid() { itemid_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_ItemSkillUseCH::clear_status() { status_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::ch::PB_ItemSkillUseCH::clear_skillid() { skillid_ = 0; _has_bits_[0] &= ~(1u << 2); }
void game::ch::PB_ItemSkillUseCH::clear_CurSpread() { CurSpread_ = 0.0f; _has_bits_[0] &= ~(1u << 3); }
void game::ch::PB_ItemSkillUseCH::clear_CurPos() {
  if (CurPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(CurPos_); ::pb::HandleFree(CurPos_); CurPos_ = 0; }
  _has_bits_[0] &= ~(1u << 4);
}
const ::game::common::PB_Vector3& game::ch::PB_ItemSkillUseCH::CurPos() const {
  if (!CurPos_) return ::game::common::PB_Vector3::default_instance();
  return *(const ::game::common::PB_Vector3*)::pb::HandleGet(CurPos_);
}
::game::common::PB_Vector3* game::ch::PB_ItemSkillUseCH::mutable_CurPos() {
  if (!CurPos_) { CurPos_ = ::pb::HandleNew(new ::game::common::PB_Vector3()); }
  _has_bits_[0] |= (1u << 4);
  return (::game::common::PB_Vector3*)::pb::HandleGet(CurPos_);
}
void game::ch::PB_ItemSkillUseCH::clear_CurDirX() { CurDirX_ = 0.0f; _has_bits_[0] &= ~(1u << 5); }
void game::ch::PB_ItemSkillUseCH::clear_CurDirY() { CurDirY_ = 0.0f; _has_bits_[0] &= ~(1u << 6); }
void game::ch::PB_ItemSkillUseCH::clear_CurDirZ() { CurDirZ_ = 0.0f; _has_bits_[0] &= ~(1u << 7); }


int game::ch::PB_ItemSkillUseCH::ByteSize() const {
  int total = 0;
  if (has_itemid()) { total += ::pb::TagSize(1) + ((itemid()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(itemid()))); }
  if (has_status()) { total += ::pb::TagSize(2) + ((status()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(status()))); }
  if (has_skillid()) { total += ::pb::TagSize(3) + ((skillid()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(skillid()))); }
  if (has_CurSpread()) { total += ::pb::TagSize(4) + 4; }
  if (has_CurPos()) { { int sub = CurPos().ByteSize(); total += ::pb::TagSize(5) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_CurDirX()) { total += ::pb::TagSize(6) + 4; }
  if (has_CurDirY()) { total += ::pb::TagSize(7) + 4; }
  if (has_CurDirZ()) { total += ::pb::TagSize(8) + 4; }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_ItemSkillUseCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_ItemSkillUseCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_ItemSkillUseCH::SetCachedSize(int size) const { const_cast<game::ch::PB_ItemSkillUseCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_ItemSkillUseCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_itemid()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)itemid(), p);
  }
  if (has_status()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)status(), p);
  }
  if (has_skillid()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)skillid(), p);
  }
  if (has_CurSpread()) {
      p = ::pb::WriteTag(4, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(CurSpread()), p);
  }
  if (has_CurPos()) {
      p = ::pb::WriteTag(5, 2, p);
      { const ::game::common::PB_Vector3& sv = CurPos(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_CurDirX()) {
      p = ::pb::WriteTag(6, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(CurDirX()), p);
  }
  if (has_CurDirY()) {
      p = ::pb::WriteTag(7, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(CurDirY()), p);
  }
  if (has_CurDirZ()) {
      p = ::pb::WriteTag(8, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(CurDirZ()), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_ItemSkillUseCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; itemid_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; status_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; skillid_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
        break;
      }
      case 4: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; CurSpread_ = ::pb::BitsToFloat(v); }
        _has_bits_[0] |= (1u << 3);
        break;
      }
      case 5: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_CurPos()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 6: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; CurDirX_ = ::pb::BitsToFloat(v); }
        _has_bits_[0] |= (1u << 5);
        break;
      }
      case 7: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; CurDirY_ = ::pb::BitsToFloat(v); }
        _has_bits_[0] |= (1u << 6);
        break;
      }
      case 8: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; CurDirZ_ = ::pb::BitsToFloat(v); }
        _has_bits_[0] |= (1u << 7);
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

void game::ch::PB_ItemSkillUseCH::MergeFrom(const PB_ItemSkillUseCH& pb_from) {
  if (pb_from.has_itemid()) {
    set_itemid(pb_from.itemid());
  }
  if (pb_from.has_status()) {
    set_status(pb_from.status());
  }
  if (pb_from.has_skillid()) {
    set_skillid(pb_from.skillid());
  }
  if (pb_from.has_CurSpread()) {
    set_CurSpread(pb_from.CurSpread());
  }
  if (pb_from.has_CurPos()) {
    mutable_CurPos()->MergeFrom(pb_from.CurPos());
  }
  if (pb_from.has_CurDirX()) {
    set_CurDirX(pb_from.CurDirX());
  }
  if (pb_from.has_CurDirY()) {
    set_CurDirY(pb_from.CurDirY());
  }
  if (pb_from.has_CurDirZ()) {
    set_CurDirZ(pb_from.CurDirZ());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_ItemSkillUseCH::CopyFrom(const PB_ItemSkillUseCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_ItemSkillUseCH::Swap(PB_ItemSkillUseCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_ItemSkillUseCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_ItemSkillUseCH::IsInitialized() const {
  if (has_CurPos() && !CurPos().IsInitialized()) return false;
  return true;
}

bool game::ch::PB_ItemSkillUseCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_ItemSkillUseCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_ItemUseCH ====
void game::ch::PB_ItemUseCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  itemid_ = 0;
  status_ = 0;
  shift_ = 0;
  CurSpread_ = 0.0f;
  CurYaw_ = 0.0f;
  CurPitch_ = 0.0f;
  CurPos_ = 0;
}

void game::ch::PB_ItemUseCH::SharedDtor() {
  if (CurPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(CurPos_); ::pb::HandleFree(CurPos_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_ItemUseCH::PB_ItemUseCH() { SharedCtor(); }
game::ch::PB_ItemUseCH::PB_ItemUseCH(const PB_ItemUseCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_ItemUseCH::~PB_ItemUseCH() { SharedDtor(); }
game::ch::PB_ItemUseCH* game::ch::PB_ItemUseCH::New() const { return new game::ch::PB_ItemUseCH(); }
const game::ch::PB_ItemUseCH& game::ch::PB_ItemUseCH::default_instance() {
  static const game::ch::PB_ItemUseCH* inst = new game::ch::PB_ItemUseCH();
  return *inst;
}

void game::ch::PB_ItemUseCH::Clear() {
  _has_bits_[0] = 0;
  itemid_ = 0;
  status_ = 0;
  shift_ = 0;
  CurSpread_ = 0.0f;
  CurYaw_ = 0.0f;
  CurPitch_ = 0.0f;
  clear_CurPos();
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_ItemUseCH::clear_itemid() { itemid_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_ItemUseCH::clear_status() { status_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::ch::PB_ItemUseCH::clear_shift() { shift_ = 0; _has_bits_[0] &= ~(1u << 2); }
void game::ch::PB_ItemUseCH::clear_CurSpread() { CurSpread_ = 0.0f; _has_bits_[0] &= ~(1u << 3); }
void game::ch::PB_ItemUseCH::clear_CurYaw() { CurYaw_ = 0.0f; _has_bits_[0] &= ~(1u << 4); }
void game::ch::PB_ItemUseCH::clear_CurPitch() { CurPitch_ = 0.0f; _has_bits_[0] &= ~(1u << 5); }
void game::ch::PB_ItemUseCH::clear_CurPos() {
  if (CurPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(CurPos_); ::pb::HandleFree(CurPos_); CurPos_ = 0; }
  _has_bits_[0] &= ~(1u << 6);
}
const ::game::common::PB_Vector3& game::ch::PB_ItemUseCH::CurPos() const {
  if (!CurPos_) return ::game::common::PB_Vector3::default_instance();
  return *(const ::game::common::PB_Vector3*)::pb::HandleGet(CurPos_);
}
::game::common::PB_Vector3* game::ch::PB_ItemUseCH::mutable_CurPos() {
  if (!CurPos_) { CurPos_ = ::pb::HandleNew(new ::game::common::PB_Vector3()); }
  _has_bits_[0] |= (1u << 6);
  return (::game::common::PB_Vector3*)::pb::HandleGet(CurPos_);
}


int game::ch::PB_ItemUseCH::ByteSize() const {
  int total = 0;
  if (has_itemid()) { total += ::pb::TagSize(1) + ((itemid()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(itemid()))); }
  if (has_status()) { total += ::pb::TagSize(2) + ((status()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(status()))); }
  if (has_shift()) { total += ::pb::TagSize(3) + ((shift()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(shift()))); }
  if (has_CurSpread()) { total += ::pb::TagSize(4) + 4; }
  if (has_CurYaw()) { total += ::pb::TagSize(5) + 4; }
  if (has_CurPitch()) { total += ::pb::TagSize(6) + 4; }
  if (has_CurPos()) { { int sub = CurPos().ByteSize(); total += ::pb::TagSize(7) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_ItemUseCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_ItemUseCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_ItemUseCH::SetCachedSize(int size) const { const_cast<game::ch::PB_ItemUseCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_ItemUseCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_itemid()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)itemid(), p);
  }
  if (has_status()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)status(), p);
  }
  if (has_shift()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)shift(), p);
  }
  if (has_CurSpread()) {
      p = ::pb::WriteTag(4, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(CurSpread()), p);
  }
  if (has_CurYaw()) {
      p = ::pb::WriteTag(5, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(CurYaw()), p);
  }
  if (has_CurPitch()) {
      p = ::pb::WriteTag(6, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(CurPitch()), p);
  }
  if (has_CurPos()) {
      p = ::pb::WriteTag(7, 2, p);
      { const ::game::common::PB_Vector3& sv = CurPos(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_ItemUseCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; itemid_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; status_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; shift_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
        break;
      }
      case 4: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; CurSpread_ = ::pb::BitsToFloat(v); }
        _has_bits_[0] |= (1u << 3);
        break;
      }
      case 5: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; CurYaw_ = ::pb::BitsToFloat(v); }
        _has_bits_[0] |= (1u << 4);
        break;
      }
      case 6: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; CurPitch_ = ::pb::BitsToFloat(v); }
        _has_bits_[0] |= (1u << 5);
        break;
      }
      case 7: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_CurPos()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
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

void game::ch::PB_ItemUseCH::MergeFrom(const PB_ItemUseCH& pb_from) {
  if (pb_from.has_itemid()) {
    set_itemid(pb_from.itemid());
  }
  if (pb_from.has_status()) {
    set_status(pb_from.status());
  }
  if (pb_from.has_shift()) {
    set_shift(pb_from.shift());
  }
  if (pb_from.has_CurSpread()) {
    set_CurSpread(pb_from.CurSpread());
  }
  if (pb_from.has_CurYaw()) {
    set_CurYaw(pb_from.CurYaw());
  }
  if (pb_from.has_CurPitch()) {
    set_CurPitch(pb_from.CurPitch());
  }
  if (pb_from.has_CurPos()) {
    mutable_CurPos()->MergeFrom(pb_from.CurPos());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_ItemUseCH::CopyFrom(const PB_ItemUseCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_ItemUseCH::Swap(PB_ItemUseCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_ItemUseCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_ItemUseCH::IsInitialized() const {
  if (has_CurPos() && !CurPos().IsInitialized()) return false;
  return true;
}

bool game::ch::PB_ItemUseCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_ItemUseCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_JruisdicTionCH ====
void game::ch::PB_JruisdicTionCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  Uin_ = 0;
}

void game::ch::PB_JruisdicTionCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_JruisdicTionCH::PB_JruisdicTionCH() { SharedCtor(); }
game::ch::PB_JruisdicTionCH::PB_JruisdicTionCH(const PB_JruisdicTionCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_JruisdicTionCH::~PB_JruisdicTionCH() { SharedDtor(); }
game::ch::PB_JruisdicTionCH* game::ch::PB_JruisdicTionCH::New() const { return new game::ch::PB_JruisdicTionCH(); }
const game::ch::PB_JruisdicTionCH& game::ch::PB_JruisdicTionCH::default_instance() {
  static const game::ch::PB_JruisdicTionCH* inst = new game::ch::PB_JruisdicTionCH();
  return *inst;
}

void game::ch::PB_JruisdicTionCH::Clear() {
  _has_bits_[0] = 0;
  Uin_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_JruisdicTionCH::clear_Uin() { Uin_ = 0; _has_bits_[0] &= ~(1u << 0); }


int game::ch::PB_JruisdicTionCH::ByteSize() const {
  int total = 0;
  if (has_Uin()) { total += ::pb::TagSize(1) + ((Uin()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Uin()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_JruisdicTionCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_JruisdicTionCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_JruisdicTionCH::SetCachedSize(int size) const { const_cast<game::ch::PB_JruisdicTionCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_JruisdicTionCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_Uin()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Uin(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_JruisdicTionCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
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

void game::ch::PB_JruisdicTionCH::MergeFrom(const PB_JruisdicTionCH& pb_from) {
  if (pb_from.has_Uin()) {
    set_Uin(pb_from.Uin());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_JruisdicTionCH::CopyFrom(const PB_JruisdicTionCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_JruisdicTionCH::Swap(PB_JruisdicTionCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_JruisdicTionCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_JruisdicTionCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_JruisdicTionCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_JruisdicTionCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_MakeCustomModelCH ====
void game::ch::PB_MakeCustomModelCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  Point_ = 0;
  ModelName_ = ::pb::EmptyStringHandle();
  ModelDesc_ = ::pb::EmptyStringHandle();
  ModelType_ = 0;
}

void game::ch::PB_MakeCustomModelCH::SharedDtor() {
  if (Point_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(Point_); ::pb::HandleFree(Point_); }
  if (ModelName_ && ModelName_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(ModelName_); ::pb::HandleFree(ModelName_); }
  if (ModelDesc_ && ModelDesc_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(ModelDesc_); ::pb::HandleFree(ModelDesc_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_MakeCustomModelCH::PB_MakeCustomModelCH() { SharedCtor(); }
game::ch::PB_MakeCustomModelCH::PB_MakeCustomModelCH(const PB_MakeCustomModelCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_MakeCustomModelCH::~PB_MakeCustomModelCH() { SharedDtor(); }
game::ch::PB_MakeCustomModelCH* game::ch::PB_MakeCustomModelCH::New() const { return new game::ch::PB_MakeCustomModelCH(); }
const game::ch::PB_MakeCustomModelCH& game::ch::PB_MakeCustomModelCH::default_instance() {
  static const game::ch::PB_MakeCustomModelCH* inst = new game::ch::PB_MakeCustomModelCH();
  return *inst;
}

void game::ch::PB_MakeCustomModelCH::Clear() {
  _has_bits_[0] = 0;
  clear_Point();
  clear_ModelName();
  clear_ModelDesc();
  ModelType_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_MakeCustomModelCH::clear_Point() {
  if (Point_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(Point_); ::pb::HandleFree(Point_); Point_ = 0; }
  _has_bits_[0] &= ~(1u << 0);
}
const ::game::common::PB_Vector3& game::ch::PB_MakeCustomModelCH::Point() const {
  if (!Point_) return ::game::common::PB_Vector3::default_instance();
  return *(const ::game::common::PB_Vector3*)::pb::HandleGet(Point_);
}
::game::common::PB_Vector3* game::ch::PB_MakeCustomModelCH::mutable_Point() {
  if (!Point_) { Point_ = ::pb::HandleNew(new ::game::common::PB_Vector3()); }
  _has_bits_[0] |= (1u << 0);
  return (::game::common::PB_Vector3*)::pb::HandleGet(Point_);
}
void game::ch::PB_MakeCustomModelCH::clear_ModelName() {
  if (ModelName_ && ModelName_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(ModelName_); ::pb::HandleFree(ModelName_); }
  ModelName_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 1);
}
const ::std::string& game::ch::PB_MakeCustomModelCH::ModelName() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(ModelName_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::ch::PB_MakeCustomModelCH::mutable_ModelName() {
  if (!ModelName_ || ModelName_ == ::pb::EmptyStringHandle()) { ModelName_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 1);
  return (::std::string*)::pb::HandleGet(ModelName_);
}
void game::ch::PB_MakeCustomModelCH::set_ModelName(const ::std::string& v) {
  if (!ModelName_ || ModelName_ == ::pb::EmptyStringHandle()) { ModelName_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(ModelName_) = v; }
  _has_bits_[0] |= (1u << 1);
}
void game::ch::PB_MakeCustomModelCH::set_ModelName(const char* v) { set_ModelName(::std::string(v ? v : "")); }
void game::ch::PB_MakeCustomModelCH::clear_ModelDesc() {
  if (ModelDesc_ && ModelDesc_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(ModelDesc_); ::pb::HandleFree(ModelDesc_); }
  ModelDesc_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 2);
}
const ::std::string& game::ch::PB_MakeCustomModelCH::ModelDesc() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(ModelDesc_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::ch::PB_MakeCustomModelCH::mutable_ModelDesc() {
  if (!ModelDesc_ || ModelDesc_ == ::pb::EmptyStringHandle()) { ModelDesc_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 2);
  return (::std::string*)::pb::HandleGet(ModelDesc_);
}
void game::ch::PB_MakeCustomModelCH::set_ModelDesc(const ::std::string& v) {
  if (!ModelDesc_ || ModelDesc_ == ::pb::EmptyStringHandle()) { ModelDesc_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(ModelDesc_) = v; }
  _has_bits_[0] |= (1u << 2);
}
void game::ch::PB_MakeCustomModelCH::set_ModelDesc(const char* v) { set_ModelDesc(::std::string(v ? v : "")); }
void game::ch::PB_MakeCustomModelCH::clear_ModelType() { ModelType_ = 0; _has_bits_[0] &= ~(1u << 3); }


int game::ch::PB_MakeCustomModelCH::ByteSize() const {
  int total = 0;
  if (has_Point()) { { int sub = Point().ByteSize(); total += ::pb::TagSize(1) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_ModelName()) { total += ::pb::TagSize(2) + ::pb::StringByteSize(ModelName()); }
  if (has_ModelDesc()) { total += ::pb::TagSize(3) + ::pb::StringByteSize(ModelDesc()); }
  if (has_ModelType()) { total += ::pb::TagSize(4) + ((ModelType()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ModelType()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_MakeCustomModelCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_MakeCustomModelCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_MakeCustomModelCH::SetCachedSize(int size) const { const_cast<game::ch::PB_MakeCustomModelCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_MakeCustomModelCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_Point()) {
      p = ::pb::WriteTag(1, 2, p);
      { const ::game::common::PB_Vector3& sv = Point(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_ModelName()) {
      p = ::pb::WriteTag(2, 2, p);
      { const ::std::string& sv = ModelName(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (has_ModelDesc()) {
      p = ::pb::WriteTag(3, 2, p);
      { const ::std::string& sv = ModelDesc(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (has_ModelType()) {
      p = ::pb::WriteTag(4, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ModelType(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_MakeCustomModelCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_Point()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 2: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_ModelName(), (int)len_)) return false;
        break;
      }
      case 3: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_ModelDesc(), (int)len_)) return false;
        break;
      }
      case 4: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ModelType_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 3);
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

void game::ch::PB_MakeCustomModelCH::MergeFrom(const PB_MakeCustomModelCH& pb_from) {
  if (pb_from.has_Point()) {
    mutable_Point()->MergeFrom(pb_from.Point());
  }
  if (pb_from.has_ModelName()) {
    set_ModelName(pb_from.ModelName());
  }
  if (pb_from.has_ModelDesc()) {
    set_ModelDesc(pb_from.ModelDesc());
  }
  if (pb_from.has_ModelType()) {
    set_ModelType(pb_from.ModelType());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_MakeCustomModelCH::CopyFrom(const PB_MakeCustomModelCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_MakeCustomModelCH::Swap(PB_MakeCustomModelCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_MakeCustomModelCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_MakeCustomModelCH::IsInitialized() const {
  if (has_Point() && !Point().IsInitialized()) return false;
  return true;
}

bool game::ch::PB_MakeCustomModelCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_MakeCustomModelCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_MapEditHandleCH ====
void game::ch::PB_MapEditHandleCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  EditMode_ = 0;
  ShapeType_ = 0;
  HandleType_ = 0;
  ExtraParamLength_ = 0;
  ExtraParamWidth_ = 0;
  ExtraParamHeight_ = 0;
  ExtraParamRadius_ = 0;
  ExtraParamScale_ = 0;
  ExtraParamDir_ = 0;
  ExtraParamFillerId_ = 0;
  ExtraParamIsSolid_ = 0;
  ExtraParamIsContinue_ = 0;
  ExtraParamIsOnlyFillAtmosphere_ = 0;
  ExtraParamReplaceId_ = 0;
  ExtraParamDistance_ = 0;
  ExtraParamOffsetX_ = 0;
  ExtraParamOffsetY_ = 0;
  ExtraParamOffsetZ_ = 0;
  ExtraParamRotateAngle_ = 0;
  ExtraParamTwoPointCPDir_ = 0;
  CenterPos_ = 0;
  BeginPos_ = 0;
  EndPos_ = 0;
  SaveCmd_ = 0;
}

void game::ch::PB_MapEditHandleCH::SharedDtor() {
  if (CenterPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(CenterPos_); ::pb::HandleFree(CenterPos_); }
  if (BeginPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(BeginPos_); ::pb::HandleFree(BeginPos_); }
  if (EndPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(EndPos_); ::pb::HandleFree(EndPos_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_MapEditHandleCH::PB_MapEditHandleCH() { SharedCtor(); }
game::ch::PB_MapEditHandleCH::PB_MapEditHandleCH(const PB_MapEditHandleCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_MapEditHandleCH::~PB_MapEditHandleCH() { SharedDtor(); }
game::ch::PB_MapEditHandleCH* game::ch::PB_MapEditHandleCH::New() const { return new game::ch::PB_MapEditHandleCH(); }
const game::ch::PB_MapEditHandleCH& game::ch::PB_MapEditHandleCH::default_instance() {
  static const game::ch::PB_MapEditHandleCH* inst = new game::ch::PB_MapEditHandleCH();
  return *inst;
}

void game::ch::PB_MapEditHandleCH::Clear() {
  _has_bits_[0] = 0;
  EditMode_ = 0;
  ShapeType_ = 0;
  HandleType_ = 0;
  ExtraParamLength_ = 0;
  ExtraParamWidth_ = 0;
  ExtraParamHeight_ = 0;
  ExtraParamRadius_ = 0;
  ExtraParamScale_ = 0;
  ExtraParamDir_ = 0;
  ExtraParamFillerId_ = 0;
  ExtraParamIsSolid_ = 0;
  ExtraParamIsContinue_ = 0;
  ExtraParamIsOnlyFillAtmosphere_ = 0;
  ExtraParamReplaceId_ = 0;
  ExtraParamDistance_ = 0;
  ExtraParamOffsetX_ = 0;
  ExtraParamOffsetY_ = 0;
  ExtraParamOffsetZ_ = 0;
  ExtraParamRotateAngle_ = 0;
  ExtraParamTwoPointCPDir_ = 0;
  clear_CenterPos();
  clear_BeginPos();
  clear_EndPos();
  SaveCmd_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_MapEditHandleCH::clear_EditMode() { EditMode_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_MapEditHandleCH::clear_ShapeType() { ShapeType_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::ch::PB_MapEditHandleCH::clear_HandleType() { HandleType_ = 0; _has_bits_[0] &= ~(1u << 2); }
void game::ch::PB_MapEditHandleCH::clear_ExtraParamLength() { ExtraParamLength_ = 0; _has_bits_[0] &= ~(1u << 3); }
void game::ch::PB_MapEditHandleCH::clear_ExtraParamWidth() { ExtraParamWidth_ = 0; _has_bits_[0] &= ~(1u << 4); }
void game::ch::PB_MapEditHandleCH::clear_ExtraParamHeight() { ExtraParamHeight_ = 0; _has_bits_[0] &= ~(1u << 5); }
void game::ch::PB_MapEditHandleCH::clear_ExtraParamRadius() { ExtraParamRadius_ = 0; _has_bits_[0] &= ~(1u << 6); }
void game::ch::PB_MapEditHandleCH::clear_ExtraParamScale() { ExtraParamScale_ = 0; _has_bits_[0] &= ~(1u << 8); }
void game::ch::PB_MapEditHandleCH::clear_ExtraParamDir() { ExtraParamDir_ = 0; _has_bits_[0] &= ~(1u << 10); }
void game::ch::PB_MapEditHandleCH::clear_ExtraParamFillerId() { ExtraParamFillerId_ = 0; _has_bits_[0] &= ~(1u << 11); }
void game::ch::PB_MapEditHandleCH::clear_ExtraParamIsSolid() { ExtraParamIsSolid_ = 0; _has_bits_[0] &= ~(1u << 7); }
void game::ch::PB_MapEditHandleCH::clear_ExtraParamIsContinue() { ExtraParamIsContinue_ = 0; _has_bits_[0] &= ~(1u << 9); }
void game::ch::PB_MapEditHandleCH::clear_ExtraParamIsOnlyFillAtmosphere() { ExtraParamIsOnlyFillAtmosphere_ = 0; _has_bits_[0] &= ~(1u << 19); }
void game::ch::PB_MapEditHandleCH::clear_ExtraParamReplaceId() { ExtraParamReplaceId_ = 0; _has_bits_[0] &= ~(1u << 12); }
void game::ch::PB_MapEditHandleCH::clear_ExtraParamDistance() { ExtraParamDistance_ = 0; _has_bits_[0] &= ~(1u << 13); }
void game::ch::PB_MapEditHandleCH::clear_ExtraParamOffsetX() { ExtraParamOffsetX_ = 0; _has_bits_[0] &= ~(1u << 14); }
void game::ch::PB_MapEditHandleCH::clear_ExtraParamOffsetY() { ExtraParamOffsetY_ = 0; _has_bits_[0] &= ~(1u << 15); }
void game::ch::PB_MapEditHandleCH::clear_ExtraParamOffsetZ() { ExtraParamOffsetZ_ = 0; _has_bits_[0] &= ~(1u << 16); }
void game::ch::PB_MapEditHandleCH::clear_ExtraParamRotateAngle() { ExtraParamRotateAngle_ = 0; _has_bits_[0] &= ~(1u << 17); }
void game::ch::PB_MapEditHandleCH::clear_ExtraParamTwoPointCPDir() { ExtraParamTwoPointCPDir_ = 0; _has_bits_[0] &= ~(1u << 18); }
void game::ch::PB_MapEditHandleCH::clear_CenterPos() {
  if (CenterPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(CenterPos_); ::pb::HandleFree(CenterPos_); CenterPos_ = 0; }
  _has_bits_[0] &= ~(1u << 20);
}
const ::game::common::PB_Vector3& game::ch::PB_MapEditHandleCH::CenterPos() const {
  if (!CenterPos_) return ::game::common::PB_Vector3::default_instance();
  return *(const ::game::common::PB_Vector3*)::pb::HandleGet(CenterPos_);
}
::game::common::PB_Vector3* game::ch::PB_MapEditHandleCH::mutable_CenterPos() {
  if (!CenterPos_) { CenterPos_ = ::pb::HandleNew(new ::game::common::PB_Vector3()); }
  _has_bits_[0] |= (1u << 20);
  return (::game::common::PB_Vector3*)::pb::HandleGet(CenterPos_);
}
void game::ch::PB_MapEditHandleCH::clear_BeginPos() {
  if (BeginPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(BeginPos_); ::pb::HandleFree(BeginPos_); BeginPos_ = 0; }
  _has_bits_[0] &= ~(1u << 21);
}
const ::game::common::PB_Vector3& game::ch::PB_MapEditHandleCH::BeginPos() const {
  if (!BeginPos_) return ::game::common::PB_Vector3::default_instance();
  return *(const ::game::common::PB_Vector3*)::pb::HandleGet(BeginPos_);
}
::game::common::PB_Vector3* game::ch::PB_MapEditHandleCH::mutable_BeginPos() {
  if (!BeginPos_) { BeginPos_ = ::pb::HandleNew(new ::game::common::PB_Vector3()); }
  _has_bits_[0] |= (1u << 21);
  return (::game::common::PB_Vector3*)::pb::HandleGet(BeginPos_);
}
void game::ch::PB_MapEditHandleCH::clear_EndPos() {
  if (EndPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(EndPos_); ::pb::HandleFree(EndPos_); EndPos_ = 0; }
  _has_bits_[0] &= ~(1u << 22);
}
const ::game::common::PB_Vector3& game::ch::PB_MapEditHandleCH::EndPos() const {
  if (!EndPos_) return ::game::common::PB_Vector3::default_instance();
  return *(const ::game::common::PB_Vector3*)::pb::HandleGet(EndPos_);
}
::game::common::PB_Vector3* game::ch::PB_MapEditHandleCH::mutable_EndPos() {
  if (!EndPos_) { EndPos_ = ::pb::HandleNew(new ::game::common::PB_Vector3()); }
  _has_bits_[0] |= (1u << 22);
  return (::game::common::PB_Vector3*)::pb::HandleGet(EndPos_);
}
void game::ch::PB_MapEditHandleCH::clear_SaveCmd() { SaveCmd_ = 0; _has_bits_[0] &= ~(1u << 23); }


int game::ch::PB_MapEditHandleCH::ByteSize() const {
  int total = 0;
  if (has_EditMode()) { total += ::pb::TagSize(1) + ((EditMode()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(EditMode()))); }
  if (has_ShapeType()) { total += ::pb::TagSize(2) + ((ShapeType()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ShapeType()))); }
  if (has_HandleType()) { total += ::pb::TagSize(3) + ((HandleType()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(HandleType()))); }
  if (has_ExtraParamLength()) { total += ::pb::TagSize(4) + ((ExtraParamLength()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ExtraParamLength()))); }
  if (has_ExtraParamWidth()) { total += ::pb::TagSize(5) + ((ExtraParamWidth()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ExtraParamWidth()))); }
  if (has_ExtraParamHeight()) { total += ::pb::TagSize(6) + ((ExtraParamHeight()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ExtraParamHeight()))); }
  if (has_ExtraParamRadius()) { total += ::pb::TagSize(7) + ((ExtraParamRadius()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ExtraParamRadius()))); }
  if (has_ExtraParamScale()) { total += ::pb::TagSize(9) + ((ExtraParamScale()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ExtraParamScale()))); }
  if (has_ExtraParamDir()) { total += ::pb::TagSize(11) + ((ExtraParamDir()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ExtraParamDir()))); }
  if (has_ExtraParamFillerId()) { total += ::pb::TagSize(12) + ((ExtraParamFillerId()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ExtraParamFillerId()))); }
  if (has_ExtraParamIsSolid()) { total += ::pb::TagSize(8) + 1; }
  if (has_ExtraParamIsContinue()) { total += ::pb::TagSize(10) + 1; }
  if (has_ExtraParamIsOnlyFillAtmosphere()) { total += ::pb::TagSize(20) + 1; }
  if (has_ExtraParamReplaceId()) { total += ::pb::TagSize(13) + ((ExtraParamReplaceId()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ExtraParamReplaceId()))); }
  if (has_ExtraParamDistance()) { total += ::pb::TagSize(14) + ((ExtraParamDistance()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ExtraParamDistance()))); }
  if (has_ExtraParamOffsetX()) { total += ::pb::TagSize(15) + ((ExtraParamOffsetX()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ExtraParamOffsetX()))); }
  if (has_ExtraParamOffsetY()) { total += ::pb::TagSize(16) + ((ExtraParamOffsetY()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ExtraParamOffsetY()))); }
  if (has_ExtraParamOffsetZ()) { total += ::pb::TagSize(17) + ((ExtraParamOffsetZ()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ExtraParamOffsetZ()))); }
  if (has_ExtraParamRotateAngle()) { total += ::pb::TagSize(18) + ((ExtraParamRotateAngle()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ExtraParamRotateAngle()))); }
  if (has_ExtraParamTwoPointCPDir()) { total += ::pb::TagSize(19) + ((ExtraParamTwoPointCPDir()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ExtraParamTwoPointCPDir()))); }
  if (has_CenterPos()) { { int sub = CenterPos().ByteSize(); total += ::pb::TagSize(21) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_BeginPos()) { { int sub = BeginPos().ByteSize(); total += ::pb::TagSize(22) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_EndPos()) { { int sub = EndPos().ByteSize(); total += ::pb::TagSize(23) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_SaveCmd()) { total += ::pb::TagSize(24) + ((SaveCmd()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(SaveCmd()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_MapEditHandleCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_MapEditHandleCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_MapEditHandleCH::SetCachedSize(int size) const { const_cast<game::ch::PB_MapEditHandleCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_MapEditHandleCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_EditMode()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)EditMode(), p);
  }
  if (has_ShapeType()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ShapeType(), p);
  }
  if (has_HandleType()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)HandleType(), p);
  }
  if (has_ExtraParamLength()) {
      p = ::pb::WriteTag(4, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ExtraParamLength(), p);
  }
  if (has_ExtraParamWidth()) {
      p = ::pb::WriteTag(5, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ExtraParamWidth(), p);
  }
  if (has_ExtraParamHeight()) {
      p = ::pb::WriteTag(6, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ExtraParamHeight(), p);
  }
  if (has_ExtraParamRadius()) {
      p = ::pb::WriteTag(7, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ExtraParamRadius(), p);
  }
  if (has_ExtraParamScale()) {
      p = ::pb::WriteTag(9, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ExtraParamScale(), p);
  }
  if (has_ExtraParamDir()) {
      p = ::pb::WriteTag(11, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ExtraParamDir(), p);
  }
  if (has_ExtraParamFillerId()) {
      p = ::pb::WriteTag(12, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ExtraParamFillerId(), p);
  }
  if (has_ExtraParamIsSolid()) {
      p = ::pb::WriteTag(8, 0, p);
      p = ::pb::WriteVarint64((ExtraParamIsSolid() ? 1u : 0u), p);
  }
  if (has_ExtraParamIsContinue()) {
      p = ::pb::WriteTag(10, 0, p);
      p = ::pb::WriteVarint64((ExtraParamIsContinue() ? 1u : 0u), p);
  }
  if (has_ExtraParamIsOnlyFillAtmosphere()) {
      p = ::pb::WriteTag(20, 0, p);
      p = ::pb::WriteVarint64((ExtraParamIsOnlyFillAtmosphere() ? 1u : 0u), p);
  }
  if (has_ExtraParamReplaceId()) {
      p = ::pb::WriteTag(13, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ExtraParamReplaceId(), p);
  }
  if (has_ExtraParamDistance()) {
      p = ::pb::WriteTag(14, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ExtraParamDistance(), p);
  }
  if (has_ExtraParamOffsetX()) {
      p = ::pb::WriteTag(15, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ExtraParamOffsetX(), p);
  }
  if (has_ExtraParamOffsetY()) {
      p = ::pb::WriteTag(16, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ExtraParamOffsetY(), p);
  }
  if (has_ExtraParamOffsetZ()) {
      p = ::pb::WriteTag(17, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ExtraParamOffsetZ(), p);
  }
  if (has_ExtraParamRotateAngle()) {
      p = ::pb::WriteTag(18, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ExtraParamRotateAngle(), p);
  }
  if (has_ExtraParamTwoPointCPDir()) {
      p = ::pb::WriteTag(19, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ExtraParamTwoPointCPDir(), p);
  }
  if (has_CenterPos()) {
      p = ::pb::WriteTag(21, 2, p);
      { const ::game::common::PB_Vector3& sv = CenterPos(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_BeginPos()) {
      p = ::pb::WriteTag(22, 2, p);
      { const ::game::common::PB_Vector3& sv = BeginPos(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_EndPos()) {
      p = ::pb::WriteTag(23, 2, p);
      { const ::game::common::PB_Vector3& sv = EndPos(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_SaveCmd()) {
      p = ::pb::WriteTag(24, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)SaveCmd(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_MapEditHandleCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; EditMode_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ShapeType_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; HandleType_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
        break;
      }
      case 4: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ExtraParamLength_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 3);
        break;
      }
      case 5: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ExtraParamWidth_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 4);
        break;
      }
      case 6: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ExtraParamHeight_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 5);
        break;
      }
      case 7: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ExtraParamRadius_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 6);
        break;
      }
      case 9: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ExtraParamScale_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 8);
        break;
      }
      case 11: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ExtraParamDir_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 10);
        break;
      }
      case 12: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ExtraParamFillerId_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 11);
        break;
      }
      case 8: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ExtraParamIsSolid_ = (v != 0); }
        _has_bits_[0] |= (1u << 7);
        break;
      }
      case 10: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ExtraParamIsContinue_ = (v != 0); }
        _has_bits_[0] |= (1u << 9);
        break;
      }
      case 20: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ExtraParamIsOnlyFillAtmosphere_ = (v != 0); }
        _has_bits_[0] |= (1u << 19);
        break;
      }
      case 13: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ExtraParamReplaceId_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 12);
        break;
      }
      case 14: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ExtraParamDistance_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 13);
        break;
      }
      case 15: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ExtraParamOffsetX_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 14);
        break;
      }
      case 16: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ExtraParamOffsetY_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 15);
        break;
      }
      case 17: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ExtraParamOffsetZ_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 16);
        break;
      }
      case 18: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ExtraParamRotateAngle_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 17);
        break;
      }
      case 19: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ExtraParamTwoPointCPDir_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 18);
        break;
      }
      case 21: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_CenterPos()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 22: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_BeginPos()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 23: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_EndPos()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 24: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; SaveCmd_ = (::int32_t)(::pb::u32)v; }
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

void game::ch::PB_MapEditHandleCH::MergeFrom(const PB_MapEditHandleCH& pb_from) {
  if (pb_from.has_EditMode()) {
    set_EditMode(pb_from.EditMode());
  }
  if (pb_from.has_ShapeType()) {
    set_ShapeType(pb_from.ShapeType());
  }
  if (pb_from.has_HandleType()) {
    set_HandleType(pb_from.HandleType());
  }
  if (pb_from.has_ExtraParamLength()) {
    set_ExtraParamLength(pb_from.ExtraParamLength());
  }
  if (pb_from.has_ExtraParamWidth()) {
    set_ExtraParamWidth(pb_from.ExtraParamWidth());
  }
  if (pb_from.has_ExtraParamHeight()) {
    set_ExtraParamHeight(pb_from.ExtraParamHeight());
  }
  if (pb_from.has_ExtraParamRadius()) {
    set_ExtraParamRadius(pb_from.ExtraParamRadius());
  }
  if (pb_from.has_ExtraParamScale()) {
    set_ExtraParamScale(pb_from.ExtraParamScale());
  }
  if (pb_from.has_ExtraParamDir()) {
    set_ExtraParamDir(pb_from.ExtraParamDir());
  }
  if (pb_from.has_ExtraParamFillerId()) {
    set_ExtraParamFillerId(pb_from.ExtraParamFillerId());
  }
  if (pb_from.has_ExtraParamIsSolid()) {
    set_ExtraParamIsSolid(pb_from.ExtraParamIsSolid());
  }
  if (pb_from.has_ExtraParamIsContinue()) {
    set_ExtraParamIsContinue(pb_from.ExtraParamIsContinue());
  }
  if (pb_from.has_ExtraParamIsOnlyFillAtmosphere()) {
    set_ExtraParamIsOnlyFillAtmosphere(pb_from.ExtraParamIsOnlyFillAtmosphere());
  }
  if (pb_from.has_ExtraParamReplaceId()) {
    set_ExtraParamReplaceId(pb_from.ExtraParamReplaceId());
  }
  if (pb_from.has_ExtraParamDistance()) {
    set_ExtraParamDistance(pb_from.ExtraParamDistance());
  }
  if (pb_from.has_ExtraParamOffsetX()) {
    set_ExtraParamOffsetX(pb_from.ExtraParamOffsetX());
  }
  if (pb_from.has_ExtraParamOffsetY()) {
    set_ExtraParamOffsetY(pb_from.ExtraParamOffsetY());
  }
  if (pb_from.has_ExtraParamOffsetZ()) {
    set_ExtraParamOffsetZ(pb_from.ExtraParamOffsetZ());
  }
  if (pb_from.has_ExtraParamRotateAngle()) {
    set_ExtraParamRotateAngle(pb_from.ExtraParamRotateAngle());
  }
  if (pb_from.has_ExtraParamTwoPointCPDir()) {
    set_ExtraParamTwoPointCPDir(pb_from.ExtraParamTwoPointCPDir());
  }
  if (pb_from.has_CenterPos()) {
    mutable_CenterPos()->MergeFrom(pb_from.CenterPos());
  }
  if (pb_from.has_BeginPos()) {
    mutable_BeginPos()->MergeFrom(pb_from.BeginPos());
  }
  if (pb_from.has_EndPos()) {
    mutable_EndPos()->MergeFrom(pb_from.EndPos());
  }
  if (pb_from.has_SaveCmd()) {
    set_SaveCmd(pb_from.SaveCmd());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_MapEditHandleCH::CopyFrom(const PB_MapEditHandleCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_MapEditHandleCH::Swap(PB_MapEditHandleCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_MapEditHandleCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_MapEditHandleCH::IsInitialized() const {
  if (has_CenterPos() && !CenterPos().IsInitialized()) return false;
  if (has_BeginPos() && !BeginPos().IsInitialized()) return false;
  if (has_EndPos() && !EndPos().IsInitialized()) return false;
  return true;
}

bool game::ch::PB_MapEditHandleCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_MapEditHandleCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_MapEditRevokeCH ====
void game::ch::PB_MapEditRevokeCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  Revoke_ = 0;
}

void game::ch::PB_MapEditRevokeCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_MapEditRevokeCH::PB_MapEditRevokeCH() { SharedCtor(); }
game::ch::PB_MapEditRevokeCH::PB_MapEditRevokeCH(const PB_MapEditRevokeCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_MapEditRevokeCH::~PB_MapEditRevokeCH() { SharedDtor(); }
game::ch::PB_MapEditRevokeCH* game::ch::PB_MapEditRevokeCH::New() const { return new game::ch::PB_MapEditRevokeCH(); }
const game::ch::PB_MapEditRevokeCH& game::ch::PB_MapEditRevokeCH::default_instance() {
  static const game::ch::PB_MapEditRevokeCH* inst = new game::ch::PB_MapEditRevokeCH();
  return *inst;
}

void game::ch::PB_MapEditRevokeCH::Clear() {
  _has_bits_[0] = 0;
  Revoke_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_MapEditRevokeCH::clear_Revoke() { Revoke_ = 0; _has_bits_[0] &= ~(1u << 0); }


int game::ch::PB_MapEditRevokeCH::ByteSize() const {
  int total = 0;
  if (has_Revoke()) { total += ::pb::TagSize(1) + 1; }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_MapEditRevokeCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_MapEditRevokeCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_MapEditRevokeCH::SetCachedSize(int size) const { const_cast<game::ch::PB_MapEditRevokeCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_MapEditRevokeCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_Revoke()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((Revoke() ? 1u : 0u), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_MapEditRevokeCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Revoke_ = (v != 0); }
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

void game::ch::PB_MapEditRevokeCH::MergeFrom(const PB_MapEditRevokeCH& pb_from) {
  if (pb_from.has_Revoke()) {
    set_Revoke(pb_from.Revoke());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_MapEditRevokeCH::CopyFrom(const PB_MapEditRevokeCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_MapEditRevokeCH::Swap(PB_MapEditRevokeCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_MapEditRevokeCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_MapEditRevokeCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_MapEditRevokeCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_MapEditRevokeCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_MoveMobBackpackItemCH ====
void game::ch::PB_MoveMobBackpackItemCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  gridIndex_ = 0;
  moveType_ = 0;
}

void game::ch::PB_MoveMobBackpackItemCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_MoveMobBackpackItemCH::PB_MoveMobBackpackItemCH() { SharedCtor(); }
game::ch::PB_MoveMobBackpackItemCH::PB_MoveMobBackpackItemCH(const PB_MoveMobBackpackItemCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_MoveMobBackpackItemCH::~PB_MoveMobBackpackItemCH() { SharedDtor(); }
game::ch::PB_MoveMobBackpackItemCH* game::ch::PB_MoveMobBackpackItemCH::New() const { return new game::ch::PB_MoveMobBackpackItemCH(); }
const game::ch::PB_MoveMobBackpackItemCH& game::ch::PB_MoveMobBackpackItemCH::default_instance() {
  static const game::ch::PB_MoveMobBackpackItemCH* inst = new game::ch::PB_MoveMobBackpackItemCH();
  return *inst;
}

void game::ch::PB_MoveMobBackpackItemCH::Clear() {
  _has_bits_[0] = 0;
  gridIndex_ = 0;
  moveType_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}



int game::ch::PB_MoveMobBackpackItemCH::ByteSize() const {
  int total = 0;
  { total += ::pb::TagSize(1) + ((gridIndex()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(gridIndex()))); }
  { total += ::pb::TagSize(2) + ((moveType()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(moveType()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_MoveMobBackpackItemCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_MoveMobBackpackItemCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_MoveMobBackpackItemCH::SetCachedSize(int size) const { const_cast<game::ch::PB_MoveMobBackpackItemCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_MoveMobBackpackItemCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)gridIndex(), p);
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)moveType(), p);
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_MoveMobBackpackItemCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; gridIndex_ = (::int32_t)(::pb::u32)v; }
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; moveType_ = (::int32_t)(::pb::u32)v; }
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

void game::ch::PB_MoveMobBackpackItemCH::MergeFrom(const PB_MoveMobBackpackItemCH& pb_from) {
  {
    set_gridIndex(pb_from.gridIndex());
  }
  {
    set_moveType(pb_from.moveType());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_MoveMobBackpackItemCH::CopyFrom(const PB_MoveMobBackpackItemCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_MoveMobBackpackItemCH::Swap(PB_MoveMobBackpackItemCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_MoveMobBackpackItemCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_MoveMobBackpackItemCH::IsInitialized() const {
  if ((_has_bits_[0] & (1u << 0)) == 0) return false;
  if ((_has_bits_[0] & (1u << 1)) == 0) return false;
  return true;
}

bool game::ch::PB_MoveMobBackpackItemCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_MoveMobBackpackItemCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_NeedContainerPasswordCH ====
void game::ch::PB_NeedContainerPasswordCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  Pos_ = 0;
  VehicleObjID_ = 0;
  Password_ = 0;
}

void game::ch::PB_NeedContainerPasswordCH::SharedDtor() {
  if (Pos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(Pos_); ::pb::HandleFree(Pos_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_NeedContainerPasswordCH::PB_NeedContainerPasswordCH() { SharedCtor(); }
game::ch::PB_NeedContainerPasswordCH::PB_NeedContainerPasswordCH(const PB_NeedContainerPasswordCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_NeedContainerPasswordCH::~PB_NeedContainerPasswordCH() { SharedDtor(); }
game::ch::PB_NeedContainerPasswordCH* game::ch::PB_NeedContainerPasswordCH::New() const { return new game::ch::PB_NeedContainerPasswordCH(); }
const game::ch::PB_NeedContainerPasswordCH& game::ch::PB_NeedContainerPasswordCH::default_instance() {
  static const game::ch::PB_NeedContainerPasswordCH* inst = new game::ch::PB_NeedContainerPasswordCH();
  return *inst;
}

void game::ch::PB_NeedContainerPasswordCH::Clear() {
  _has_bits_[0] = 0;
  clear_Pos();
  VehicleObjID_ = 0;
  Password_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_NeedContainerPasswordCH::clear_Pos() {
  if (Pos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(Pos_); ::pb::HandleFree(Pos_); Pos_ = 0; }
  _has_bits_[0] &= ~(1u << 0);
}
const ::game::common::PB_Vector3& game::ch::PB_NeedContainerPasswordCH::Pos() const {
  if (!Pos_) return ::game::common::PB_Vector3::default_instance();
  return *(const ::game::common::PB_Vector3*)::pb::HandleGet(Pos_);
}
::game::common::PB_Vector3* game::ch::PB_NeedContainerPasswordCH::mutable_Pos() {
  if (!Pos_) { Pos_ = ::pb::HandleNew(new ::game::common::PB_Vector3()); }
  _has_bits_[0] |= (1u << 0);
  return (::game::common::PB_Vector3*)::pb::HandleGet(Pos_);
}
void game::ch::PB_NeedContainerPasswordCH::clear_VehicleObjID() { VehicleObjID_ = 0; _has_bits_[0] &= ~(1u << 2); }
void game::ch::PB_NeedContainerPasswordCH::clear_Password() { Password_ = 0; _has_bits_[0] &= ~(1u << 1); }


int game::ch::PB_NeedContainerPasswordCH::ByteSize() const {
  int total = 0;
  if (has_Pos()) { { int sub = Pos().ByteSize(); total += ::pb::TagSize(1) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_VehicleObjID()) { total += ::pb::TagSize(3) + ::pb::VarintSize64(VehicleObjID()); }
  if (has_Password()) { total += ::pb::TagSize(2) + ((Password()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Password()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_NeedContainerPasswordCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_NeedContainerPasswordCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_NeedContainerPasswordCH::SetCachedSize(int size) const { const_cast<game::ch::PB_NeedContainerPasswordCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_NeedContainerPasswordCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_Pos()) {
      p = ::pb::WriteTag(1, 2, p);
      { const ::game::common::PB_Vector3& sv = Pos(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_VehicleObjID()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64(VehicleObjID(), p);
  }
  if (has_Password()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Password(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_NeedContainerPasswordCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_Pos()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; VehicleObjID_ = v; }
        _has_bits_[0] |= (1u << 2);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Password_ = (::int32_t)(::pb::u32)v; }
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

void game::ch::PB_NeedContainerPasswordCH::MergeFrom(const PB_NeedContainerPasswordCH& pb_from) {
  if (pb_from.has_Pos()) {
    mutable_Pos()->MergeFrom(pb_from.Pos());
  }
  if (pb_from.has_VehicleObjID()) {
    set_VehicleObjID(pb_from.VehicleObjID());
  }
  if (pb_from.has_Password()) {
    set_Password(pb_from.Password());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_NeedContainerPasswordCH::CopyFrom(const PB_NeedContainerPasswordCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_NeedContainerPasswordCH::Swap(PB_NeedContainerPasswordCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_NeedContainerPasswordCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_NeedContainerPasswordCH::IsInitialized() const {
  if (has_Pos() && !Pos().IsInitialized()) return false;
  return true;
}

bool game::ch::PB_NeedContainerPasswordCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_NeedContainerPasswordCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_NpcTradeCH ====
void game::ch::PB_NpcTradeCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  OpType_ = 0;
  Index_ = 0;
  WatchAD_ = 0;
  RewardNum_ = 0;
}

void game::ch::PB_NpcTradeCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_NpcTradeCH::PB_NpcTradeCH() { SharedCtor(); }
game::ch::PB_NpcTradeCH::PB_NpcTradeCH(const PB_NpcTradeCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_NpcTradeCH::~PB_NpcTradeCH() { SharedDtor(); }
game::ch::PB_NpcTradeCH* game::ch::PB_NpcTradeCH::New() const { return new game::ch::PB_NpcTradeCH(); }
const game::ch::PB_NpcTradeCH& game::ch::PB_NpcTradeCH::default_instance() {
  static const game::ch::PB_NpcTradeCH* inst = new game::ch::PB_NpcTradeCH();
  return *inst;
}

void game::ch::PB_NpcTradeCH::Clear() {
  _has_bits_[0] = 0;
  OpType_ = 0;
  Index_ = 0;
  WatchAD_ = 0;
  RewardNum_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_NpcTradeCH::clear_OpType() { OpType_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_NpcTradeCH::clear_Index() { Index_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::ch::PB_NpcTradeCH::clear_WatchAD() { WatchAD_ = 0; _has_bits_[0] &= ~(1u << 2); }
void game::ch::PB_NpcTradeCH::clear_RewardNum() { RewardNum_ = 0; _has_bits_[0] &= ~(1u << 3); }


int game::ch::PB_NpcTradeCH::ByteSize() const {
  int total = 0;
  if (has_OpType()) { total += ::pb::TagSize(1) + ((OpType()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(OpType()))); }
  if (has_Index()) { total += ::pb::TagSize(2) + ((Index()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Index()))); }
  if (has_WatchAD()) { total += ::pb::TagSize(3) + ((WatchAD()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(WatchAD()))); }
  if (has_RewardNum()) { total += ::pb::TagSize(4) + ((RewardNum()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(RewardNum()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_NpcTradeCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_NpcTradeCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_NpcTradeCH::SetCachedSize(int size) const { const_cast<game::ch::PB_NpcTradeCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_NpcTradeCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_OpType()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)OpType(), p);
  }
  if (has_Index()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Index(), p);
  }
  if (has_WatchAD()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)WatchAD(), p);
  }
  if (has_RewardNum()) {
      p = ::pb::WriteTag(4, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)RewardNum(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_NpcTradeCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; OpType_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Index_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; WatchAD_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
        break;
      }
      case 4: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; RewardNum_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 3);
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

void game::ch::PB_NpcTradeCH::MergeFrom(const PB_NpcTradeCH& pb_from) {
  if (pb_from.has_OpType()) {
    set_OpType(pb_from.OpType());
  }
  if (pb_from.has_Index()) {
    set_Index(pb_from.Index());
  }
  if (pb_from.has_WatchAD()) {
    set_WatchAD(pb_from.WatchAD());
  }
  if (pb_from.has_RewardNum()) {
    set_RewardNum(pb_from.RewardNum());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_NpcTradeCH::CopyFrom(const PB_NpcTradeCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_NpcTradeCH::Swap(PB_NpcTradeCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_NpcTradeCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_NpcTradeCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_NpcTradeCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_NpcTradeCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_PackGiftNotifyItemChgCH ====
void game::ch::PB_PackGiftNotifyItemChgCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ShortCutIdx_ = 0;
  CostItemInfo_ = 0;
  ::pb::RepeatedInit(&addlist_, 12u);
}

void game::ch::PB_PackGiftNotifyItemChgCH::SharedDtor() {
  ::pb::RepeatedClear(&addlist_);
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_PackGiftNotifyItemChgCH::PB_PackGiftNotifyItemChgCH() { SharedCtor(); }
game::ch::PB_PackGiftNotifyItemChgCH::PB_PackGiftNotifyItemChgCH(const PB_PackGiftNotifyItemChgCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_PackGiftNotifyItemChgCH::~PB_PackGiftNotifyItemChgCH() { SharedDtor(); }
game::ch::PB_PackGiftNotifyItemChgCH* game::ch::PB_PackGiftNotifyItemChgCH::New() const { return new game::ch::PB_PackGiftNotifyItemChgCH(); }
const game::ch::PB_PackGiftNotifyItemChgCH& game::ch::PB_PackGiftNotifyItemChgCH::default_instance() {
  static const game::ch::PB_PackGiftNotifyItemChgCH* inst = new game::ch::PB_PackGiftNotifyItemChgCH();
  return *inst;
}

void game::ch::PB_PackGiftNotifyItemChgCH::Clear() {
  _has_bits_[0] = 0;
  ShortCutIdx_ = 0;
  CostItemInfo_ = 0;
  clear_addlist();
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_PackGiftNotifyItemChgCH::clear_ShortCutIdx() { ShortCutIdx_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_PackGiftNotifyItemChgCH::clear_CostItemInfo() { CostItemInfo_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::ch::PB_PackGiftNotifyItemChgCH::clear_addlist() {
  ::pb::RepeatedClear(&addlist_);
}

int32_t game::ch::PB_PackGiftNotifyItemChgCH::addlist(int i) const {
  const ::pb::u8* s = ::pb::RepeatedSlot((::pb::RepeatedField*)&addlist_, i);
  return (::int32_t)::pb::ReadU32LE(s);
}
void game::ch::PB_PackGiftNotifyItemChgCH::set_addlist(int i, ::int32_t v) {
  ::pb::u8* s = ::pb::RepeatedSlot(&addlist_, i);
  ::pb::WriteU32LE((::pb::u32)v, s);
}
void game::ch::PB_PackGiftNotifyItemChgCH::add_addlist(::int32_t v) {
  int n = addlist_.cur;
  ::pb::RepeatedSetSize(&addlist_, n + 1);
  set_addlist(n, v);
}

int game::ch::PB_PackGiftNotifyItemChgCH::ByteSize() const {
  int total = 0;
  if (has_ShortCutIdx()) { total += ::pb::TagSize(1) + ((ShortCutIdx()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ShortCutIdx()))); }
  if (has_CostItemInfo()) { total += ::pb::TagSize(2) + ((CostItemInfo()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(CostItemInfo()))); }
  for (int i = 0; i < addlist_.cur; ++i) {
    total += ::pb::TagSize(3) + ((addlist(i)) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(addlist(i))));
  }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_PackGiftNotifyItemChgCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_PackGiftNotifyItemChgCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_PackGiftNotifyItemChgCH::SetCachedSize(int size) const { const_cast<game::ch::PB_PackGiftNotifyItemChgCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_PackGiftNotifyItemChgCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_ShortCutIdx()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ShortCutIdx(), p);
  }
  if (has_CostItemInfo()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)CostItemInfo(), p);
  }
  for (int i = 0; i < addlist_.cur; ++i) {
    ::pb::u8* s = ::pb::RepeatedSlot((::pb::RepeatedField*)&addlist_, i);
    p = ::pb::WriteTag(3, 0, p);
    p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)(::int32_t)::pb::ReadU32LE(s), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_PackGiftNotifyItemChgCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ShortCutIdx_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; CostItemInfo_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        while (input->BytesUntilLimit() > 0) {
          ::int32_t tmp_ = 0;
          { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; tmp_ = (::int32_t)(::pb::u32)v; }
          int idx = addlist_.cur;
          ::pb::RepeatedSetSize(&addlist_, idx + 1);
          set_addlist(idx, tmp_);
        }
        input->PopLimit(limit_);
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

void game::ch::PB_PackGiftNotifyItemChgCH::MergeFrom(const PB_PackGiftNotifyItemChgCH& pb_from) {
  if (pb_from.has_ShortCutIdx()) {
    set_ShortCutIdx(pb_from.ShortCutIdx());
  }
  if (pb_from.has_CostItemInfo()) {
    set_CostItemInfo(pb_from.CostItemInfo());
  }
  for (int i = 0; i < pb_from.addlist_size(); ++i) add_addlist(pb_from.addlist(i));
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_PackGiftNotifyItemChgCH::CopyFrom(const PB_PackGiftNotifyItemChgCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_PackGiftNotifyItemChgCH::Swap(PB_PackGiftNotifyItemChgCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_PackGiftNotifyItemChgCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_PackGiftNotifyItemChgCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_PackGiftNotifyItemChgCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_PackGiftNotifyItemChgCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_PlayActCH ====
void game::ch::PB_PlayActCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ActID_ = 0;
  ActIDTrigger_ = 0;
}

void game::ch::PB_PlayActCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_PlayActCH::PB_PlayActCH() { SharedCtor(); }
game::ch::PB_PlayActCH::PB_PlayActCH(const PB_PlayActCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_PlayActCH::~PB_PlayActCH() { SharedDtor(); }
game::ch::PB_PlayActCH* game::ch::PB_PlayActCH::New() const { return new game::ch::PB_PlayActCH(); }
const game::ch::PB_PlayActCH& game::ch::PB_PlayActCH::default_instance() {
  static const game::ch::PB_PlayActCH* inst = new game::ch::PB_PlayActCH();
  return *inst;
}

void game::ch::PB_PlayActCH::Clear() {
  _has_bits_[0] = 0;
  ActID_ = 0;
  ActIDTrigger_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_PlayActCH::clear_ActID() { ActID_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_PlayActCH::clear_ActIDTrigger() { ActIDTrigger_ = 0; _has_bits_[0] &= ~(1u << 1); }


int game::ch::PB_PlayActCH::ByteSize() const {
  int total = 0;
  if (has_ActID()) { total += ::pb::TagSize(1) + ((ActID()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ActID()))); }
  if (has_ActIDTrigger()) { total += ::pb::TagSize(2) + ((ActIDTrigger()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ActIDTrigger()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_PlayActCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_PlayActCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_PlayActCH::SetCachedSize(int size) const { const_cast<game::ch::PB_PlayActCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_PlayActCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_ActID()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ActID(), p);
  }
  if (has_ActIDTrigger()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ActIDTrigger(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_PlayActCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ActID_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ActIDTrigger_ = (::int32_t)(::pb::u32)v; }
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

void game::ch::PB_PlayActCH::MergeFrom(const PB_PlayActCH& pb_from) {
  if (pb_from.has_ActID()) {
    set_ActID(pb_from.ActID());
  }
  if (pb_from.has_ActIDTrigger()) {
    set_ActIDTrigger(pb_from.ActIDTrigger());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_PlayActCH::CopyFrom(const PB_PlayActCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_PlayActCH::Swap(PB_PlayActCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_PlayActCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_PlayActCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_PlayActCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_PlayActCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_PlayerArchEntityCH ====
void game::ch::PB_PlayerArchEntityCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  BaseAttr_ = 0;
  ::pb::RepeatedInitPtr(&RoleBuffs_);
  ::pb::RepeatedInitPtr(&RoleEquips_);
  ::pb::RepeatedInitPtr(&RoleBackpack_);
  ::pb::RepeatedInitPtr(&RoleShortcut_);
  CloudVars_ = ::pb::EmptyStringHandle();
}

void game::ch::PB_PlayerArchEntityCH::SharedDtor() {
  if (BaseAttr_) { delete (::game::ch::PB_PlayerBaseAttrCH*)::pb::HandleGet(BaseAttr_); ::pb::HandleFree(BaseAttr_); }
  for (int i = 0; i < RoleBuffs_.cur; ++i) { ::pb::u32 h = ::pb::RepeatedGetPtr(&RoleBuffs_, i); if (h) { delete (::game::common::PB_ActorBuff*)::pb::HandleGet(h); ::pb::HandleFree(h); } }
  ::pb::RepeatedClearPtr(&RoleBuffs_);
  for (int i = 0; i < RoleEquips_.cur; ++i) { ::pb::u32 h = ::pb::RepeatedGetPtr(&RoleEquips_, i); if (h) { delete (::game::common::PB_ItemData*)::pb::HandleGet(h); ::pb::HandleFree(h); } }
  ::pb::RepeatedClearPtr(&RoleEquips_);
  for (int i = 0; i < RoleBackpack_.cur; ++i) { ::pb::u32 h = ::pb::RepeatedGetPtr(&RoleBackpack_, i); if (h) { delete (::game::common::PB_ItemData*)::pb::HandleGet(h); ::pb::HandleFree(h); } }
  ::pb::RepeatedClearPtr(&RoleBackpack_);
  for (int i = 0; i < RoleShortcut_.cur; ++i) { ::pb::u32 h = ::pb::RepeatedGetPtr(&RoleShortcut_, i); if (h) { delete (::game::common::PB_ItemData*)::pb::HandleGet(h); ::pb::HandleFree(h); } }
  ::pb::RepeatedClearPtr(&RoleShortcut_);
  if (CloudVars_ && CloudVars_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(CloudVars_); ::pb::HandleFree(CloudVars_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_PlayerArchEntityCH::PB_PlayerArchEntityCH() { SharedCtor(); }
game::ch::PB_PlayerArchEntityCH::PB_PlayerArchEntityCH(const PB_PlayerArchEntityCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_PlayerArchEntityCH::~PB_PlayerArchEntityCH() { SharedDtor(); }
game::ch::PB_PlayerArchEntityCH* game::ch::PB_PlayerArchEntityCH::New() const { return new game::ch::PB_PlayerArchEntityCH(); }
const game::ch::PB_PlayerArchEntityCH& game::ch::PB_PlayerArchEntityCH::default_instance() {
  static const game::ch::PB_PlayerArchEntityCH* inst = new game::ch::PB_PlayerArchEntityCH();
  return *inst;
}

void game::ch::PB_PlayerArchEntityCH::Clear() {
  _has_bits_[0] = 0;
  clear_BaseAttr();
  clear_RoleBuffs();
  clear_RoleEquips();
  clear_RoleBackpack();
  clear_RoleShortcut();
  clear_CloudVars();
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_PlayerArchEntityCH::clear_BaseAttr() {
  if (BaseAttr_) { delete (::game::ch::PB_PlayerBaseAttrCH*)::pb::HandleGet(BaseAttr_); ::pb::HandleFree(BaseAttr_); BaseAttr_ = 0; }
  _has_bits_[0] &= ~(1u << 0);
}
const ::game::ch::PB_PlayerBaseAttrCH& game::ch::PB_PlayerArchEntityCH::BaseAttr() const {
  if (!BaseAttr_) return ::game::ch::PB_PlayerBaseAttrCH::default_instance();
  return *(const ::game::ch::PB_PlayerBaseAttrCH*)::pb::HandleGet(BaseAttr_);
}
::game::ch::PB_PlayerBaseAttrCH* game::ch::PB_PlayerArchEntityCH::mutable_BaseAttr() {
  if (!BaseAttr_) { BaseAttr_ = ::pb::HandleNew(new ::game::ch::PB_PlayerBaseAttrCH()); }
  _has_bits_[0] |= (1u << 0);
  return (::game::ch::PB_PlayerBaseAttrCH*)::pb::HandleGet(BaseAttr_);
}
void game::ch::PB_PlayerArchEntityCH::clear_RoleBuffs() {
  for (int i = 0; i < RoleBuffs_.cur; ++i) { ::pb::u32 h = ::pb::RepeatedGetPtr(&RoleBuffs_, i); if (h) { delete (::game::common::PB_ActorBuff*)::pb::HandleGet(h); ::pb::HandleFree(h); } }
  ::pb::RepeatedClearPtr(&RoleBuffs_);
}
void game::ch::PB_PlayerArchEntityCH::clear_RoleEquips() {
  for (int i = 0; i < RoleEquips_.cur; ++i) { ::pb::u32 h = ::pb::RepeatedGetPtr(&RoleEquips_, i); if (h) { delete (::game::common::PB_ItemData*)::pb::HandleGet(h); ::pb::HandleFree(h); } }
  ::pb::RepeatedClearPtr(&RoleEquips_);
}
void game::ch::PB_PlayerArchEntityCH::clear_RoleBackpack() {
  for (int i = 0; i < RoleBackpack_.cur; ++i) { ::pb::u32 h = ::pb::RepeatedGetPtr(&RoleBackpack_, i); if (h) { delete (::game::common::PB_ItemData*)::pb::HandleGet(h); ::pb::HandleFree(h); } }
  ::pb::RepeatedClearPtr(&RoleBackpack_);
}
void game::ch::PB_PlayerArchEntityCH::clear_RoleShortcut() {
  for (int i = 0; i < RoleShortcut_.cur; ++i) { ::pb::u32 h = ::pb::RepeatedGetPtr(&RoleShortcut_, i); if (h) { delete (::game::common::PB_ItemData*)::pb::HandleGet(h); ::pb::HandleFree(h); } }
  ::pb::RepeatedClearPtr(&RoleShortcut_);
}
void game::ch::PB_PlayerArchEntityCH::clear_CloudVars() {
  if (CloudVars_ && CloudVars_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(CloudVars_); ::pb::HandleFree(CloudVars_); }
  CloudVars_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 1);
}
const ::std::string& game::ch::PB_PlayerArchEntityCH::CloudVars() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(CloudVars_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::ch::PB_PlayerArchEntityCH::mutable_CloudVars() {
  if (!CloudVars_ || CloudVars_ == ::pb::EmptyStringHandle()) { CloudVars_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 1);
  return (::std::string*)::pb::HandleGet(CloudVars_);
}
void game::ch::PB_PlayerArchEntityCH::set_CloudVars(const ::std::string& v) {
  if (!CloudVars_ || CloudVars_ == ::pb::EmptyStringHandle()) { CloudVars_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(CloudVars_) = v; }
  _has_bits_[0] |= (1u << 1);
}
void game::ch::PB_PlayerArchEntityCH::set_CloudVars(const char* v) { set_CloudVars(::std::string(v ? v : "")); }

const ::game::common::PB_ActorBuff& game::ch::PB_PlayerArchEntityCH::RoleBuffs(int i) const {
  ::pb::u32 h = ::pb::RepeatedGetPtr(&RoleBuffs_, i);
  if (!h) return ::game::common::PB_ActorBuff::default_instance();
  return *(const ::game::common::PB_ActorBuff*)::pb::HandleGet(h);
}
::game::common::PB_ActorBuff* game::ch::PB_PlayerArchEntityCH::mutable_RoleBuffs(int i) {
  ::pb::u32 h = ::pb::RepeatedGetPtr(&RoleBuffs_, i);
  return h ? (::game::common::PB_ActorBuff*)::pb::HandleGet(h) : (::game::common::PB_ActorBuff*)0;
}
::game::common::PB_ActorBuff* game::ch::PB_PlayerArchEntityCH::add_RoleBuffs() {
  ::game::common::PB_ActorBuff* p = new ::game::common::PB_ActorBuff();
  ::pb::RepeatedAddPtr(&RoleBuffs_, ::pb::HandleNew(p));
  return p;
}
const ::game::common::PB_ItemData& game::ch::PB_PlayerArchEntityCH::RoleEquips(int i) const {
  ::pb::u32 h = ::pb::RepeatedGetPtr(&RoleEquips_, i);
  if (!h) return ::game::common::PB_ItemData::default_instance();
  return *(const ::game::common::PB_ItemData*)::pb::HandleGet(h);
}
::game::common::PB_ItemData* game::ch::PB_PlayerArchEntityCH::mutable_RoleEquips(int i) {
  ::pb::u32 h = ::pb::RepeatedGetPtr(&RoleEquips_, i);
  return h ? (::game::common::PB_ItemData*)::pb::HandleGet(h) : (::game::common::PB_ItemData*)0;
}
::game::common::PB_ItemData* game::ch::PB_PlayerArchEntityCH::add_RoleEquips() {
  ::game::common::PB_ItemData* p = new ::game::common::PB_ItemData();
  ::pb::RepeatedAddPtr(&RoleEquips_, ::pb::HandleNew(p));
  return p;
}
const ::game::common::PB_ItemData& game::ch::PB_PlayerArchEntityCH::RoleBackpack(int i) const {
  ::pb::u32 h = ::pb::RepeatedGetPtr(&RoleBackpack_, i);
  if (!h) return ::game::common::PB_ItemData::default_instance();
  return *(const ::game::common::PB_ItemData*)::pb::HandleGet(h);
}
::game::common::PB_ItemData* game::ch::PB_PlayerArchEntityCH::mutable_RoleBackpack(int i) {
  ::pb::u32 h = ::pb::RepeatedGetPtr(&RoleBackpack_, i);
  return h ? (::game::common::PB_ItemData*)::pb::HandleGet(h) : (::game::common::PB_ItemData*)0;
}
::game::common::PB_ItemData* game::ch::PB_PlayerArchEntityCH::add_RoleBackpack() {
  ::game::common::PB_ItemData* p = new ::game::common::PB_ItemData();
  ::pb::RepeatedAddPtr(&RoleBackpack_, ::pb::HandleNew(p));
  return p;
}
const ::game::common::PB_ItemData& game::ch::PB_PlayerArchEntityCH::RoleShortcut(int i) const {
  ::pb::u32 h = ::pb::RepeatedGetPtr(&RoleShortcut_, i);
  if (!h) return ::game::common::PB_ItemData::default_instance();
  return *(const ::game::common::PB_ItemData*)::pb::HandleGet(h);
}
::game::common::PB_ItemData* game::ch::PB_PlayerArchEntityCH::mutable_RoleShortcut(int i) {
  ::pb::u32 h = ::pb::RepeatedGetPtr(&RoleShortcut_, i);
  return h ? (::game::common::PB_ItemData*)::pb::HandleGet(h) : (::game::common::PB_ItemData*)0;
}
::game::common::PB_ItemData* game::ch::PB_PlayerArchEntityCH::add_RoleShortcut() {
  ::game::common::PB_ItemData* p = new ::game::common::PB_ItemData();
  ::pb::RepeatedAddPtr(&RoleShortcut_, ::pb::HandleNew(p));
  return p;
}

int game::ch::PB_PlayerArchEntityCH::ByteSize() const {
  int total = 0;
  if (has_BaseAttr()) { { int sub = BaseAttr().ByteSize(); total += ::pb::TagSize(1) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  for (int i = 0; i < RoleBuffs_.cur; ++i) {
    ::pb::u32 h = ::pb::RepeatedGetPtr(&RoleBuffs_, i);
    const ::game::common::PB_ActorBuff* s = h ? (const ::game::common::PB_ActorBuff*)::pb::HandleGet(h) : &::game::common::PB_ActorBuff::default_instance();
    int sub = s->ByteSize();
    total += ::pb::TagSize(2) + ::pb::VarintSize32((::pb::u32)sub) + sub;
  }
  for (int i = 0; i < RoleEquips_.cur; ++i) {
    ::pb::u32 h = ::pb::RepeatedGetPtr(&RoleEquips_, i);
    const ::game::common::PB_ItemData* s = h ? (const ::game::common::PB_ItemData*)::pb::HandleGet(h) : &::game::common::PB_ItemData::default_instance();
    int sub = s->ByteSize();
    total += ::pb::TagSize(3) + ::pb::VarintSize32((::pb::u32)sub) + sub;
  }
  for (int i = 0; i < RoleBackpack_.cur; ++i) {
    ::pb::u32 h = ::pb::RepeatedGetPtr(&RoleBackpack_, i);
    const ::game::common::PB_ItemData* s = h ? (const ::game::common::PB_ItemData*)::pb::HandleGet(h) : &::game::common::PB_ItemData::default_instance();
    int sub = s->ByteSize();
    total += ::pb::TagSize(4) + ::pb::VarintSize32((::pb::u32)sub) + sub;
  }
  for (int i = 0; i < RoleShortcut_.cur; ++i) {
    ::pb::u32 h = ::pb::RepeatedGetPtr(&RoleShortcut_, i);
    const ::game::common::PB_ItemData* s = h ? (const ::game::common::PB_ItemData*)::pb::HandleGet(h) : &::game::common::PB_ItemData::default_instance();
    int sub = s->ByteSize();
    total += ::pb::TagSize(5) + ::pb::VarintSize32((::pb::u32)sub) + sub;
  }
  if (has_CloudVars()) { total += ::pb::TagSize(6) + ::pb::StringByteSize(CloudVars()); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_PlayerArchEntityCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_PlayerArchEntityCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_PlayerArchEntityCH::SetCachedSize(int size) const { const_cast<game::ch::PB_PlayerArchEntityCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_PlayerArchEntityCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_BaseAttr()) {
      p = ::pb::WriteTag(1, 2, p);
      { const ::game::ch::PB_PlayerBaseAttrCH& sv = BaseAttr(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  for (int i = 0; i < RoleBuffs_.cur; ++i) {
    ::pb::u32 h = ::pb::RepeatedGetPtr(&RoleBuffs_, i);
    const ::game::common::PB_ActorBuff* s = h ? (const ::game::common::PB_ActorBuff*)::pb::HandleGet(h) : &::game::common::PB_ActorBuff::default_instance();
    p = ::pb::WriteTag(2, 2, p);
    int sub = s->GetCachedSize();
    p = ::pb::WriteVarint32((::pb::u32)sub, p);
    p = s->SerializeWithCachedSizesToArray(p);
  }
  for (int i = 0; i < RoleEquips_.cur; ++i) {
    ::pb::u32 h = ::pb::RepeatedGetPtr(&RoleEquips_, i);
    const ::game::common::PB_ItemData* s = h ? (const ::game::common::PB_ItemData*)::pb::HandleGet(h) : &::game::common::PB_ItemData::default_instance();
    p = ::pb::WriteTag(3, 2, p);
    int sub = s->GetCachedSize();
    p = ::pb::WriteVarint32((::pb::u32)sub, p);
    p = s->SerializeWithCachedSizesToArray(p);
  }
  for (int i = 0; i < RoleBackpack_.cur; ++i) {
    ::pb::u32 h = ::pb::RepeatedGetPtr(&RoleBackpack_, i);
    const ::game::common::PB_ItemData* s = h ? (const ::game::common::PB_ItemData*)::pb::HandleGet(h) : &::game::common::PB_ItemData::default_instance();
    p = ::pb::WriteTag(4, 2, p);
    int sub = s->GetCachedSize();
    p = ::pb::WriteVarint32((::pb::u32)sub, p);
    p = s->SerializeWithCachedSizesToArray(p);
  }
  for (int i = 0; i < RoleShortcut_.cur; ++i) {
    ::pb::u32 h = ::pb::RepeatedGetPtr(&RoleShortcut_, i);
    const ::game::common::PB_ItemData* s = h ? (const ::game::common::PB_ItemData*)::pb::HandleGet(h) : &::game::common::PB_ItemData::default_instance();
    p = ::pb::WriteTag(5, 2, p);
    int sub = s->GetCachedSize();
    p = ::pb::WriteVarint32((::pb::u32)sub, p);
    p = s->SerializeWithCachedSizesToArray(p);
  }
  if (has_CloudVars()) {
      p = ::pb::WriteTag(6, 2, p);
      { const ::std::string& sv = CloudVars(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_PlayerArchEntityCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_BaseAttr()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 2: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        ::game::common::PB_ActorBuff* sub = add_RoleBuffs();
        if (!sub->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 3: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        ::game::common::PB_ItemData* sub = add_RoleEquips();
        if (!sub->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 4: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        ::game::common::PB_ItemData* sub = add_RoleBackpack();
        if (!sub->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 5: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        ::game::common::PB_ItemData* sub = add_RoleShortcut();
        if (!sub->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 6: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_CloudVars(), (int)len_)) return false;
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

void game::ch::PB_PlayerArchEntityCH::MergeFrom(const PB_PlayerArchEntityCH& pb_from) {
  if (pb_from.has_BaseAttr()) {
    mutable_BaseAttr()->MergeFrom(pb_from.BaseAttr());
  }
  for (int i = 0; i < pb_from.RoleBuffs_size(); ++i) add_RoleBuffs()->MergeFrom(pb_from.RoleBuffs(i));
  for (int i = 0; i < pb_from.RoleEquips_size(); ++i) add_RoleEquips()->MergeFrom(pb_from.RoleEquips(i));
  for (int i = 0; i < pb_from.RoleBackpack_size(); ++i) add_RoleBackpack()->MergeFrom(pb_from.RoleBackpack(i));
  for (int i = 0; i < pb_from.RoleShortcut_size(); ++i) add_RoleShortcut()->MergeFrom(pb_from.RoleShortcut(i));
  if (pb_from.has_CloudVars()) {
    set_CloudVars(pb_from.CloudVars());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_PlayerArchEntityCH::CopyFrom(const PB_PlayerArchEntityCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_PlayerArchEntityCH::Swap(PB_PlayerArchEntityCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_PlayerArchEntityCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_PlayerArchEntityCH::IsInitialized() const {
  if (has_BaseAttr() && !BaseAttr().IsInitialized()) return false;
  return true;
}

bool game::ch::PB_PlayerArchEntityCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_PlayerArchEntityCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_PlayerBaseAttrCH ====
void game::ch::PB_PlayerBaseAttrCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  CurHP_ = 0.0f;
  MaxHP_ = 0.0f;
  CurFoodLv_ = 0.0f;
  MaxFoodLv_ = 0.0f;
  BaseSpeed_ = 0.0f;
  AttackPunch_ = 0.0f;
  AttackRange_ = 0.0f;
  DefensePunch_ = 0.0f;
  DefenseRange_ = 0.0f;
  CurExp_ = 0;
  CurSexp_ = 0;
  CurLevel_ = 0;
}

void game::ch::PB_PlayerBaseAttrCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_PlayerBaseAttrCH::PB_PlayerBaseAttrCH() { SharedCtor(); }
game::ch::PB_PlayerBaseAttrCH::PB_PlayerBaseAttrCH(const PB_PlayerBaseAttrCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_PlayerBaseAttrCH::~PB_PlayerBaseAttrCH() { SharedDtor(); }
game::ch::PB_PlayerBaseAttrCH* game::ch::PB_PlayerBaseAttrCH::New() const { return new game::ch::PB_PlayerBaseAttrCH(); }
const game::ch::PB_PlayerBaseAttrCH& game::ch::PB_PlayerBaseAttrCH::default_instance() {
  static const game::ch::PB_PlayerBaseAttrCH* inst = new game::ch::PB_PlayerBaseAttrCH();
  return *inst;
}

void game::ch::PB_PlayerBaseAttrCH::Clear() {
  _has_bits_[0] = 0;
  CurHP_ = 0.0f;
  MaxHP_ = 0.0f;
  CurFoodLv_ = 0.0f;
  MaxFoodLv_ = 0.0f;
  BaseSpeed_ = 0.0f;
  AttackPunch_ = 0.0f;
  AttackRange_ = 0.0f;
  DefensePunch_ = 0.0f;
  DefenseRange_ = 0.0f;
  CurExp_ = 0;
  CurSexp_ = 0;
  CurLevel_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_PlayerBaseAttrCH::clear_CurHP() { CurHP_ = 0.0f; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_PlayerBaseAttrCH::clear_MaxHP() { MaxHP_ = 0.0f; _has_bits_[0] &= ~(1u << 1); }
void game::ch::PB_PlayerBaseAttrCH::clear_CurFoodLv() { CurFoodLv_ = 0.0f; _has_bits_[0] &= ~(1u << 2); }
void game::ch::PB_PlayerBaseAttrCH::clear_MaxFoodLv() { MaxFoodLv_ = 0.0f; _has_bits_[0] &= ~(1u << 3); }
void game::ch::PB_PlayerBaseAttrCH::clear_BaseSpeed() { BaseSpeed_ = 0.0f; _has_bits_[0] &= ~(1u << 4); }
void game::ch::PB_PlayerBaseAttrCH::clear_AttackPunch() { AttackPunch_ = 0.0f; _has_bits_[0] &= ~(1u << 5); }
void game::ch::PB_PlayerBaseAttrCH::clear_AttackRange() { AttackRange_ = 0.0f; _has_bits_[0] &= ~(1u << 6); }
void game::ch::PB_PlayerBaseAttrCH::clear_DefensePunch() { DefensePunch_ = 0.0f; _has_bits_[0] &= ~(1u << 7); }
void game::ch::PB_PlayerBaseAttrCH::clear_DefenseRange() { DefenseRange_ = 0.0f; _has_bits_[0] &= ~(1u << 8); }
void game::ch::PB_PlayerBaseAttrCH::clear_CurExp() { CurExp_ = 0; _has_bits_[0] &= ~(1u << 9); }
void game::ch::PB_PlayerBaseAttrCH::clear_CurSexp() { CurSexp_ = 0; _has_bits_[0] &= ~(1u << 10); }
void game::ch::PB_PlayerBaseAttrCH::clear_CurLevel() { CurLevel_ = 0; _has_bits_[0] &= ~(1u << 11); }


int game::ch::PB_PlayerBaseAttrCH::ByteSize() const {
  int total = 0;
  if (has_CurHP()) { total += ::pb::TagSize(1) + 4; }
  if (has_MaxHP()) { total += ::pb::TagSize(2) + 4; }
  if (has_CurFoodLv()) { total += ::pb::TagSize(3) + 4; }
  if (has_MaxFoodLv()) { total += ::pb::TagSize(4) + 4; }
  if (has_BaseSpeed()) { total += ::pb::TagSize(5) + 4; }
  if (has_AttackPunch()) { total += ::pb::TagSize(6) + 4; }
  if (has_AttackRange()) { total += ::pb::TagSize(7) + 4; }
  if (has_DefensePunch()) { total += ::pb::TagSize(8) + 4; }
  if (has_DefenseRange()) { total += ::pb::TagSize(9) + 4; }
  if (has_CurExp()) { total += ::pb::TagSize(10) + ((CurExp()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(CurExp()))); }
  if (has_CurSexp()) { total += ::pb::TagSize(11) + ((CurSexp()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(CurSexp()))); }
  if (has_CurLevel()) { total += ::pb::TagSize(12) + ((CurLevel()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(CurLevel()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_PlayerBaseAttrCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_PlayerBaseAttrCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_PlayerBaseAttrCH::SetCachedSize(int size) const { const_cast<game::ch::PB_PlayerBaseAttrCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_PlayerBaseAttrCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_CurHP()) {
      p = ::pb::WriteTag(1, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(CurHP()), p);
  }
  if (has_MaxHP()) {
      p = ::pb::WriteTag(2, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(MaxHP()), p);
  }
  if (has_CurFoodLv()) {
      p = ::pb::WriteTag(3, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(CurFoodLv()), p);
  }
  if (has_MaxFoodLv()) {
      p = ::pb::WriteTag(4, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(MaxFoodLv()), p);
  }
  if (has_BaseSpeed()) {
      p = ::pb::WriteTag(5, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(BaseSpeed()), p);
  }
  if (has_AttackPunch()) {
      p = ::pb::WriteTag(6, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(AttackPunch()), p);
  }
  if (has_AttackRange()) {
      p = ::pb::WriteTag(7, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(AttackRange()), p);
  }
  if (has_DefensePunch()) {
      p = ::pb::WriteTag(8, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(DefensePunch()), p);
  }
  if (has_DefenseRange()) {
      p = ::pb::WriteTag(9, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(DefenseRange()), p);
  }
  if (has_CurExp()) {
      p = ::pb::WriteTag(10, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)CurExp(), p);
  }
  if (has_CurSexp()) {
      p = ::pb::WriteTag(11, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)CurSexp(), p);
  }
  if (has_CurLevel()) {
      p = ::pb::WriteTag(12, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)CurLevel(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_PlayerBaseAttrCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; CurHP_ = ::pb::BitsToFloat(v); }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; MaxHP_ = ::pb::BitsToFloat(v); }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; CurFoodLv_ = ::pb::BitsToFloat(v); }
        _has_bits_[0] |= (1u << 2);
        break;
      }
      case 4: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; MaxFoodLv_ = ::pb::BitsToFloat(v); }
        _has_bits_[0] |= (1u << 3);
        break;
      }
      case 5: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; BaseSpeed_ = ::pb::BitsToFloat(v); }
        _has_bits_[0] |= (1u << 4);
        break;
      }
      case 6: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; AttackPunch_ = ::pb::BitsToFloat(v); }
        _has_bits_[0] |= (1u << 5);
        break;
      }
      case 7: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; AttackRange_ = ::pb::BitsToFloat(v); }
        _has_bits_[0] |= (1u << 6);
        break;
      }
      case 8: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; DefensePunch_ = ::pb::BitsToFloat(v); }
        _has_bits_[0] |= (1u << 7);
        break;
      }
      case 9: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; DefenseRange_ = ::pb::BitsToFloat(v); }
        _has_bits_[0] |= (1u << 8);
        break;
      }
      case 10: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; CurExp_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 9);
        break;
      }
      case 11: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; CurSexp_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 10);
        break;
      }
      case 12: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; CurLevel_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 11);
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

void game::ch::PB_PlayerBaseAttrCH::MergeFrom(const PB_PlayerBaseAttrCH& pb_from) {
  if (pb_from.has_CurHP()) {
    set_CurHP(pb_from.CurHP());
  }
  if (pb_from.has_MaxHP()) {
    set_MaxHP(pb_from.MaxHP());
  }
  if (pb_from.has_CurFoodLv()) {
    set_CurFoodLv(pb_from.CurFoodLv());
  }
  if (pb_from.has_MaxFoodLv()) {
    set_MaxFoodLv(pb_from.MaxFoodLv());
  }
  if (pb_from.has_BaseSpeed()) {
    set_BaseSpeed(pb_from.BaseSpeed());
  }
  if (pb_from.has_AttackPunch()) {
    set_AttackPunch(pb_from.AttackPunch());
  }
  if (pb_from.has_AttackRange()) {
    set_AttackRange(pb_from.AttackRange());
  }
  if (pb_from.has_DefensePunch()) {
    set_DefensePunch(pb_from.DefensePunch());
  }
  if (pb_from.has_DefenseRange()) {
    set_DefenseRange(pb_from.DefenseRange());
  }
  if (pb_from.has_CurExp()) {
    set_CurExp(pb_from.CurExp());
  }
  if (pb_from.has_CurSexp()) {
    set_CurSexp(pb_from.CurSexp());
  }
  if (pb_from.has_CurLevel()) {
    set_CurLevel(pb_from.CurLevel());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_PlayerBaseAttrCH::CopyFrom(const PB_PlayerBaseAttrCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_PlayerBaseAttrCH::Swap(PB_PlayerBaseAttrCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_PlayerBaseAttrCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_PlayerBaseAttrCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_PlayerBaseAttrCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_PlayerBaseAttrCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_PlayerCarryActorCH ====
void game::ch::PB_PlayerCarryActorCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ActorID_ = 0;
  Pos_ = 0;
}

void game::ch::PB_PlayerCarryActorCH::SharedDtor() {
  if (Pos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(Pos_); ::pb::HandleFree(Pos_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_PlayerCarryActorCH::PB_PlayerCarryActorCH() { SharedCtor(); }
game::ch::PB_PlayerCarryActorCH::PB_PlayerCarryActorCH(const PB_PlayerCarryActorCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_PlayerCarryActorCH::~PB_PlayerCarryActorCH() { SharedDtor(); }
game::ch::PB_PlayerCarryActorCH* game::ch::PB_PlayerCarryActorCH::New() const { return new game::ch::PB_PlayerCarryActorCH(); }
const game::ch::PB_PlayerCarryActorCH& game::ch::PB_PlayerCarryActorCH::default_instance() {
  static const game::ch::PB_PlayerCarryActorCH* inst = new game::ch::PB_PlayerCarryActorCH();
  return *inst;
}

void game::ch::PB_PlayerCarryActorCH::Clear() {
  _has_bits_[0] = 0;
  ActorID_ = 0;
  clear_Pos();
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_PlayerCarryActorCH::clear_ActorID() { ActorID_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_PlayerCarryActorCH::clear_Pos() {
  if (Pos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(Pos_); ::pb::HandleFree(Pos_); Pos_ = 0; }
  _has_bits_[0] &= ~(1u << 1);
}
const ::game::common::PB_Vector3& game::ch::PB_PlayerCarryActorCH::Pos() const {
  if (!Pos_) return ::game::common::PB_Vector3::default_instance();
  return *(const ::game::common::PB_Vector3*)::pb::HandleGet(Pos_);
}
::game::common::PB_Vector3* game::ch::PB_PlayerCarryActorCH::mutable_Pos() {
  if (!Pos_) { Pos_ = ::pb::HandleNew(new ::game::common::PB_Vector3()); }
  _has_bits_[0] |= (1u << 1);
  return (::game::common::PB_Vector3*)::pb::HandleGet(Pos_);
}


int game::ch::PB_PlayerCarryActorCH::ByteSize() const {
  int total = 0;
  if (has_ActorID()) { total += ::pb::TagSize(1) + ::pb::VarintSize64(ActorID()); }
  if (has_Pos()) { { int sub = Pos().ByteSize(); total += ::pb::TagSize(2) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_PlayerCarryActorCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_PlayerCarryActorCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_PlayerCarryActorCH::SetCachedSize(int size) const { const_cast<game::ch::PB_PlayerCarryActorCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_PlayerCarryActorCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_ActorID()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64(ActorID(), p);
  }
  if (has_Pos()) {
      p = ::pb::WriteTag(2, 2, p);
      { const ::game::common::PB_Vector3& sv = Pos(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_PlayerCarryActorCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ActorID_ = v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_Pos()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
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

void game::ch::PB_PlayerCarryActorCH::MergeFrom(const PB_PlayerCarryActorCH& pb_from) {
  if (pb_from.has_ActorID()) {
    set_ActorID(pb_from.ActorID());
  }
  if (pb_from.has_Pos()) {
    mutable_Pos()->MergeFrom(pb_from.Pos());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_PlayerCarryActorCH::CopyFrom(const PB_PlayerCarryActorCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_PlayerCarryActorCH::Swap(PB_PlayerCarryActorCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_PlayerCarryActorCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_PlayerCarryActorCH::IsInitialized() const {
  if (has_Pos() && !Pos().IsInitialized()) return false;
  return true;
}

bool game::ch::PB_PlayerCarryActorCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_PlayerCarryActorCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_PlayerClickCH ====
void game::ch::PB_PlayerClickCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ObjID_ = 0;
  ActorID_ = 0;
  BlockID_ = 0;
  BlockPos_ = 0;
}

void game::ch::PB_PlayerClickCH::SharedDtor() {
  if (BlockPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(BlockPos_); ::pb::HandleFree(BlockPos_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_PlayerClickCH::PB_PlayerClickCH() { SharedCtor(); }
game::ch::PB_PlayerClickCH::PB_PlayerClickCH(const PB_PlayerClickCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_PlayerClickCH::~PB_PlayerClickCH() { SharedDtor(); }
game::ch::PB_PlayerClickCH* game::ch::PB_PlayerClickCH::New() const { return new game::ch::PB_PlayerClickCH(); }
const game::ch::PB_PlayerClickCH& game::ch::PB_PlayerClickCH::default_instance() {
  static const game::ch::PB_PlayerClickCH* inst = new game::ch::PB_PlayerClickCH();
  return *inst;
}

void game::ch::PB_PlayerClickCH::Clear() {
  _has_bits_[0] = 0;
  ObjID_ = 0;
  ActorID_ = 0;
  BlockID_ = 0;
  clear_BlockPos();
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_PlayerClickCH::clear_ObjID() { ObjID_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_PlayerClickCH::clear_ActorID() { ActorID_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::ch::PB_PlayerClickCH::clear_BlockID() { BlockID_ = 0; _has_bits_[0] &= ~(1u << 2); }
void game::ch::PB_PlayerClickCH::clear_BlockPos() {
  if (BlockPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(BlockPos_); ::pb::HandleFree(BlockPos_); BlockPos_ = 0; }
  _has_bits_[0] &= ~(1u << 3);
}
const ::game::common::PB_Vector3& game::ch::PB_PlayerClickCH::BlockPos() const {
  if (!BlockPos_) return ::game::common::PB_Vector3::default_instance();
  return *(const ::game::common::PB_Vector3*)::pb::HandleGet(BlockPos_);
}
::game::common::PB_Vector3* game::ch::PB_PlayerClickCH::mutable_BlockPos() {
  if (!BlockPos_) { BlockPos_ = ::pb::HandleNew(new ::game::common::PB_Vector3()); }
  _has_bits_[0] |= (1u << 3);
  return (::game::common::PB_Vector3*)::pb::HandleGet(BlockPos_);
}


int game::ch::PB_PlayerClickCH::ByteSize() const {
  int total = 0;
  if (has_ObjID()) { total += ::pb::TagSize(1) + ::pb::VarintSize64(ObjID()); }
  if (has_ActorID()) { total += ::pb::TagSize(2) + ((ActorID()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ActorID()))); }
  if (has_BlockID()) { total += ::pb::TagSize(3) + ((BlockID()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(BlockID()))); }
  if (has_BlockPos()) { { int sub = BlockPos().ByteSize(); total += ::pb::TagSize(4) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_PlayerClickCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_PlayerClickCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_PlayerClickCH::SetCachedSize(int size) const { const_cast<game::ch::PB_PlayerClickCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_PlayerClickCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_ObjID()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64(ObjID(), p);
  }
  if (has_ActorID()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ActorID(), p);
  }
  if (has_BlockID()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)BlockID(), p);
  }
  if (has_BlockPos()) {
      p = ::pb::WriteTag(4, 2, p);
      { const ::game::common::PB_Vector3& sv = BlockPos(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_PlayerClickCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ObjID_ = v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ActorID_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; BlockID_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
        break;
      }
      case 4: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_BlockPos()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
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

void game::ch::PB_PlayerClickCH::MergeFrom(const PB_PlayerClickCH& pb_from) {
  if (pb_from.has_ObjID()) {
    set_ObjID(pb_from.ObjID());
  }
  if (pb_from.has_ActorID()) {
    set_ActorID(pb_from.ActorID());
  }
  if (pb_from.has_BlockID()) {
    set_BlockID(pb_from.BlockID());
  }
  if (pb_from.has_BlockPos()) {
    mutable_BlockPos()->MergeFrom(pb_from.BlockPos());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_PlayerClickCH::CopyFrom(const PB_PlayerClickCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_PlayerClickCH::Swap(PB_PlayerClickCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_PlayerClickCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_PlayerClickCH::IsInitialized() const {
  if (has_BlockPos() && !BlockPos().IsInitialized()) return false;
  return true;
}

bool game::ch::PB_PlayerClickCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_PlayerClickCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_PlayerDeformationSkinCH ====
void game::ch::PB_PlayerDeformationSkinCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ActorID_ = 0;
  IsShapeShift_ = 0;
}

void game::ch::PB_PlayerDeformationSkinCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_PlayerDeformationSkinCH::PB_PlayerDeformationSkinCH() { SharedCtor(); }
game::ch::PB_PlayerDeformationSkinCH::PB_PlayerDeformationSkinCH(const PB_PlayerDeformationSkinCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_PlayerDeformationSkinCH::~PB_PlayerDeformationSkinCH() { SharedDtor(); }
game::ch::PB_PlayerDeformationSkinCH* game::ch::PB_PlayerDeformationSkinCH::New() const { return new game::ch::PB_PlayerDeformationSkinCH(); }
const game::ch::PB_PlayerDeformationSkinCH& game::ch::PB_PlayerDeformationSkinCH::default_instance() {
  static const game::ch::PB_PlayerDeformationSkinCH* inst = new game::ch::PB_PlayerDeformationSkinCH();
  return *inst;
}

void game::ch::PB_PlayerDeformationSkinCH::Clear() {
  _has_bits_[0] = 0;
  ActorID_ = 0;
  IsShapeShift_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_PlayerDeformationSkinCH::clear_ActorID() { ActorID_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_PlayerDeformationSkinCH::clear_IsShapeShift() { IsShapeShift_ = 0; _has_bits_[0] &= ~(1u << 1); }


int game::ch::PB_PlayerDeformationSkinCH::ByteSize() const {
  int total = 0;
  if (has_ActorID()) { total += ::pb::TagSize(1) + ::pb::VarintSize64(ActorID()); }
  if (has_IsShapeShift()) { total += ::pb::TagSize(2) + 1; }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_PlayerDeformationSkinCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_PlayerDeformationSkinCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_PlayerDeformationSkinCH::SetCachedSize(int size) const { const_cast<game::ch::PB_PlayerDeformationSkinCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_PlayerDeformationSkinCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_ActorID()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64(ActorID(), p);
  }
  if (has_IsShapeShift()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((IsShapeShift() ? 1u : 0u), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_PlayerDeformationSkinCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ActorID_ = v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; IsShapeShift_ = (v != 0); }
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

void game::ch::PB_PlayerDeformationSkinCH::MergeFrom(const PB_PlayerDeformationSkinCH& pb_from) {
  if (pb_from.has_ActorID()) {
    set_ActorID(pb_from.ActorID());
  }
  if (pb_from.has_IsShapeShift()) {
    set_IsShapeShift(pb_from.IsShapeShift());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_PlayerDeformationSkinCH::CopyFrom(const PB_PlayerDeformationSkinCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_PlayerDeformationSkinCH::Swap(PB_PlayerDeformationSkinCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_PlayerDeformationSkinCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_PlayerDeformationSkinCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_PlayerDeformationSkinCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_PlayerDeformationSkinCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_PlayerGotoPosCH ====
void game::ch::PB_PlayerGotoPosCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ObjId_ = 0;
  Pos_ = 0;
}

void game::ch::PB_PlayerGotoPosCH::SharedDtor() {
  if (Pos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(Pos_); ::pb::HandleFree(Pos_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_PlayerGotoPosCH::PB_PlayerGotoPosCH() { SharedCtor(); }
game::ch::PB_PlayerGotoPosCH::PB_PlayerGotoPosCH(const PB_PlayerGotoPosCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_PlayerGotoPosCH::~PB_PlayerGotoPosCH() { SharedDtor(); }
game::ch::PB_PlayerGotoPosCH* game::ch::PB_PlayerGotoPosCH::New() const { return new game::ch::PB_PlayerGotoPosCH(); }
const game::ch::PB_PlayerGotoPosCH& game::ch::PB_PlayerGotoPosCH::default_instance() {
  static const game::ch::PB_PlayerGotoPosCH* inst = new game::ch::PB_PlayerGotoPosCH();
  return *inst;
}

void game::ch::PB_PlayerGotoPosCH::Clear() {
  _has_bits_[0] = 0;
  ObjId_ = 0;
  clear_Pos();
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_PlayerGotoPosCH::clear_ObjId() { ObjId_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_PlayerGotoPosCH::clear_Pos() {
  if (Pos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(Pos_); ::pb::HandleFree(Pos_); Pos_ = 0; }
  _has_bits_[0] &= ~(1u << 1);
}
const ::game::common::PB_Vector3& game::ch::PB_PlayerGotoPosCH::Pos() const {
  if (!Pos_) return ::game::common::PB_Vector3::default_instance();
  return *(const ::game::common::PB_Vector3*)::pb::HandleGet(Pos_);
}
::game::common::PB_Vector3* game::ch::PB_PlayerGotoPosCH::mutable_Pos() {
  if (!Pos_) { Pos_ = ::pb::HandleNew(new ::game::common::PB_Vector3()); }
  _has_bits_[0] |= (1u << 1);
  return (::game::common::PB_Vector3*)::pb::HandleGet(Pos_);
}


int game::ch::PB_PlayerGotoPosCH::ByteSize() const {
  int total = 0;
  if (has_ObjId()) { total += ::pb::TagSize(1) + ::pb::VarintSize64(ObjId()); }
  if (has_Pos()) { { int sub = Pos().ByteSize(); total += ::pb::TagSize(2) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_PlayerGotoPosCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_PlayerGotoPosCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_PlayerGotoPosCH::SetCachedSize(int size) const { const_cast<game::ch::PB_PlayerGotoPosCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_PlayerGotoPosCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_ObjId()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64(ObjId(), p);
  }
  if (has_Pos()) {
      p = ::pb::WriteTag(2, 2, p);
      { const ::game::common::PB_Vector3& sv = Pos(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_PlayerGotoPosCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ObjId_ = v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_Pos()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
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

void game::ch::PB_PlayerGotoPosCH::MergeFrom(const PB_PlayerGotoPosCH& pb_from) {
  if (pb_from.has_ObjId()) {
    set_ObjId(pb_from.ObjId());
  }
  if (pb_from.has_Pos()) {
    mutable_Pos()->MergeFrom(pb_from.Pos());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_PlayerGotoPosCH::CopyFrom(const PB_PlayerGotoPosCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_PlayerGotoPosCH::Swap(PB_PlayerGotoPosCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_PlayerGotoPosCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_PlayerGotoPosCH::IsInitialized() const {
  if (has_Pos() && !Pos().IsInitialized()) return false;
  return true;
}

bool game::ch::PB_PlayerGotoPosCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_PlayerGotoPosCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_PlayerMotionStateChangeCH ====
void game::ch::PB_PlayerMotionStateChangeCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  StateType_ = 0;
  StateSwitch_ = 0;
}

void game::ch::PB_PlayerMotionStateChangeCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_PlayerMotionStateChangeCH::PB_PlayerMotionStateChangeCH() { SharedCtor(); }
game::ch::PB_PlayerMotionStateChangeCH::PB_PlayerMotionStateChangeCH(const PB_PlayerMotionStateChangeCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_PlayerMotionStateChangeCH::~PB_PlayerMotionStateChangeCH() { SharedDtor(); }
game::ch::PB_PlayerMotionStateChangeCH* game::ch::PB_PlayerMotionStateChangeCH::New() const { return new game::ch::PB_PlayerMotionStateChangeCH(); }
const game::ch::PB_PlayerMotionStateChangeCH& game::ch::PB_PlayerMotionStateChangeCH::default_instance() {
  static const game::ch::PB_PlayerMotionStateChangeCH* inst = new game::ch::PB_PlayerMotionStateChangeCH();
  return *inst;
}

void game::ch::PB_PlayerMotionStateChangeCH::Clear() {
  _has_bits_[0] = 0;
  StateType_ = 0;
  StateSwitch_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_PlayerMotionStateChangeCH::clear_StateType() { StateType_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_PlayerMotionStateChangeCH::clear_StateSwitch() { StateSwitch_ = 0; _has_bits_[0] &= ~(1u << 1); }


int game::ch::PB_PlayerMotionStateChangeCH::ByteSize() const {
  int total = 0;
  if (has_StateType()) { total += ::pb::TagSize(1) + ((StateType()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(StateType()))); }
  if (has_StateSwitch()) { total += ::pb::TagSize(2) + 1; }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_PlayerMotionStateChangeCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_PlayerMotionStateChangeCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_PlayerMotionStateChangeCH::SetCachedSize(int size) const { const_cast<game::ch::PB_PlayerMotionStateChangeCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_PlayerMotionStateChangeCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_StateType()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)StateType(), p);
  }
  if (has_StateSwitch()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((StateSwitch() ? 1u : 0u), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_PlayerMotionStateChangeCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; StateType_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; StateSwitch_ = (v != 0); }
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

void game::ch::PB_PlayerMotionStateChangeCH::MergeFrom(const PB_PlayerMotionStateChangeCH& pb_from) {
  if (pb_from.has_StateType()) {
    set_StateType(pb_from.StateType());
  }
  if (pb_from.has_StateSwitch()) {
    set_StateSwitch(pb_from.StateSwitch());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_PlayerMotionStateChangeCH::CopyFrom(const PB_PlayerMotionStateChangeCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_PlayerMotionStateChangeCH::Swap(PB_PlayerMotionStateChangeCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_PlayerMotionStateChangeCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_PlayerMotionStateChangeCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_PlayerMotionStateChangeCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_PlayerMotionStateChangeCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_PlayerMountActorCH ====
void game::ch::PB_PlayerMountActorCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ActorID_ = 0;
  IsShapeShift_ = 0;
  InteractBlockId_ = 0;
}

void game::ch::PB_PlayerMountActorCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_PlayerMountActorCH::PB_PlayerMountActorCH() { SharedCtor(); }
game::ch::PB_PlayerMountActorCH::PB_PlayerMountActorCH(const PB_PlayerMountActorCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_PlayerMountActorCH::~PB_PlayerMountActorCH() { SharedDtor(); }
game::ch::PB_PlayerMountActorCH* game::ch::PB_PlayerMountActorCH::New() const { return new game::ch::PB_PlayerMountActorCH(); }
const game::ch::PB_PlayerMountActorCH& game::ch::PB_PlayerMountActorCH::default_instance() {
  static const game::ch::PB_PlayerMountActorCH* inst = new game::ch::PB_PlayerMountActorCH();
  return *inst;
}

void game::ch::PB_PlayerMountActorCH::Clear() {
  _has_bits_[0] = 0;
  ActorID_ = 0;
  IsShapeShift_ = 0;
  InteractBlockId_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_PlayerMountActorCH::clear_ActorID() { ActorID_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_PlayerMountActorCH::clear_IsShapeShift() { IsShapeShift_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::ch::PB_PlayerMountActorCH::clear_InteractBlockId() { InteractBlockId_ = 0; _has_bits_[0] &= ~(1u << 2); }


int game::ch::PB_PlayerMountActorCH::ByteSize() const {
  int total = 0;
  if (has_ActorID()) { total += ::pb::TagSize(1) + ::pb::VarintSize64(ActorID()); }
  if (has_IsShapeShift()) { total += ::pb::TagSize(2) + 1; }
  if (has_InteractBlockId()) { total += ::pb::TagSize(3) + ((InteractBlockId()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(InteractBlockId()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_PlayerMountActorCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_PlayerMountActorCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_PlayerMountActorCH::SetCachedSize(int size) const { const_cast<game::ch::PB_PlayerMountActorCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_PlayerMountActorCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_ActorID()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64(ActorID(), p);
  }
  if (has_IsShapeShift()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((IsShapeShift() ? 1u : 0u), p);
  }
  if (has_InteractBlockId()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)InteractBlockId(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_PlayerMountActorCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ActorID_ = v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; IsShapeShift_ = (v != 0); }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; InteractBlockId_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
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

void game::ch::PB_PlayerMountActorCH::MergeFrom(const PB_PlayerMountActorCH& pb_from) {
  if (pb_from.has_ActorID()) {
    set_ActorID(pb_from.ActorID());
  }
  if (pb_from.has_IsShapeShift()) {
    set_IsShapeShift(pb_from.IsShapeShift());
  }
  if (pb_from.has_InteractBlockId()) {
    set_InteractBlockId(pb_from.InteractBlockId());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_PlayerMountActorCH::CopyFrom(const PB_PlayerMountActorCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_PlayerMountActorCH::Swap(PB_PlayerMountActorCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_PlayerMountActorCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_PlayerMountActorCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_PlayerMountActorCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_PlayerMountActorCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_PlayerMoveInputCH ====
void game::ch::PB_PlayerMoveInputCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  MoveForward_ = 0.0f;
  MoveStrafing_ = 0.0f;
  Jumping_ = 0;
  Sneaking_ = 0;
}

void game::ch::PB_PlayerMoveInputCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_PlayerMoveInputCH::PB_PlayerMoveInputCH() { SharedCtor(); }
game::ch::PB_PlayerMoveInputCH::PB_PlayerMoveInputCH(const PB_PlayerMoveInputCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_PlayerMoveInputCH::~PB_PlayerMoveInputCH() { SharedDtor(); }
game::ch::PB_PlayerMoveInputCH* game::ch::PB_PlayerMoveInputCH::New() const { return new game::ch::PB_PlayerMoveInputCH(); }
const game::ch::PB_PlayerMoveInputCH& game::ch::PB_PlayerMoveInputCH::default_instance() {
  static const game::ch::PB_PlayerMoveInputCH* inst = new game::ch::PB_PlayerMoveInputCH();
  return *inst;
}

void game::ch::PB_PlayerMoveInputCH::Clear() {
  _has_bits_[0] = 0;
  MoveForward_ = 0.0f;
  MoveStrafing_ = 0.0f;
  Jumping_ = 0;
  Sneaking_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_PlayerMoveInputCH::clear_MoveForward() { MoveForward_ = 0.0f; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_PlayerMoveInputCH::clear_MoveStrafing() { MoveStrafing_ = 0.0f; _has_bits_[0] &= ~(1u << 1); }
void game::ch::PB_PlayerMoveInputCH::clear_Jumping() { Jumping_ = 0; _has_bits_[0] &= ~(1u << 2); }
void game::ch::PB_PlayerMoveInputCH::clear_Sneaking() { Sneaking_ = 0; _has_bits_[0] &= ~(1u << 3); }


int game::ch::PB_PlayerMoveInputCH::ByteSize() const {
  int total = 0;
  if (has_MoveForward()) { total += ::pb::TagSize(1) + 4; }
  if (has_MoveStrafing()) { total += ::pb::TagSize(2) + 4; }
  if (has_Jumping()) { total += ::pb::TagSize(3) + ((Jumping()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Jumping()))); }
  if (has_Sneaking()) { total += ::pb::TagSize(4) + ((Sneaking()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Sneaking()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_PlayerMoveInputCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_PlayerMoveInputCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_PlayerMoveInputCH::SetCachedSize(int size) const { const_cast<game::ch::PB_PlayerMoveInputCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_PlayerMoveInputCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_MoveForward()) {
      p = ::pb::WriteTag(1, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(MoveForward()), p);
  }
  if (has_MoveStrafing()) {
      p = ::pb::WriteTag(2, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(MoveStrafing()), p);
  }
  if (has_Jumping()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Jumping(), p);
  }
  if (has_Sneaking()) {
      p = ::pb::WriteTag(4, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Sneaking(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_PlayerMoveInputCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; MoveForward_ = ::pb::BitsToFloat(v); }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; MoveStrafing_ = ::pb::BitsToFloat(v); }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Jumping_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
        break;
      }
      case 4: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Sneaking_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 3);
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

void game::ch::PB_PlayerMoveInputCH::MergeFrom(const PB_PlayerMoveInputCH& pb_from) {
  if (pb_from.has_MoveForward()) {
    set_MoveForward(pb_from.MoveForward());
  }
  if (pb_from.has_MoveStrafing()) {
    set_MoveStrafing(pb_from.MoveStrafing());
  }
  if (pb_from.has_Jumping()) {
    set_Jumping(pb_from.Jumping());
  }
  if (pb_from.has_Sneaking()) {
    set_Sneaking(pb_from.Sneaking());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_PlayerMoveInputCH::CopyFrom(const PB_PlayerMoveInputCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_PlayerMoveInputCH::Swap(PB_PlayerMoveInputCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_PlayerMoveInputCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_PlayerMoveInputCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_PlayerMoveInputCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_PlayerMoveInputCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_PlayerNavFinishedCH ====
void game::ch::PB_PlayerNavFinishedCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  objid_ = 0;
}

void game::ch::PB_PlayerNavFinishedCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_PlayerNavFinishedCH::PB_PlayerNavFinishedCH() { SharedCtor(); }
game::ch::PB_PlayerNavFinishedCH::PB_PlayerNavFinishedCH(const PB_PlayerNavFinishedCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_PlayerNavFinishedCH::~PB_PlayerNavFinishedCH() { SharedDtor(); }
game::ch::PB_PlayerNavFinishedCH* game::ch::PB_PlayerNavFinishedCH::New() const { return new game::ch::PB_PlayerNavFinishedCH(); }
const game::ch::PB_PlayerNavFinishedCH& game::ch::PB_PlayerNavFinishedCH::default_instance() {
  static const game::ch::PB_PlayerNavFinishedCH* inst = new game::ch::PB_PlayerNavFinishedCH();
  return *inst;
}

void game::ch::PB_PlayerNavFinishedCH::Clear() {
  _has_bits_[0] = 0;
  objid_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_PlayerNavFinishedCH::clear_objid() { objid_ = 0; _has_bits_[0] &= ~(1u << 0); }


int game::ch::PB_PlayerNavFinishedCH::ByteSize() const {
  int total = 0;
  if (has_objid()) { total += ::pb::TagSize(1) + ((objid()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(objid()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_PlayerNavFinishedCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_PlayerNavFinishedCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_PlayerNavFinishedCH::SetCachedSize(int size) const { const_cast<game::ch::PB_PlayerNavFinishedCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_PlayerNavFinishedCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_objid()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)objid(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_PlayerNavFinishedCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; objid_ = (::int32_t)(::pb::u32)v; }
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

void game::ch::PB_PlayerNavFinishedCH::MergeFrom(const PB_PlayerNavFinishedCH& pb_from) {
  if (pb_from.has_objid()) {
    set_objid(pb_from.objid());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_PlayerNavFinishedCH::CopyFrom(const PB_PlayerNavFinishedCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_PlayerNavFinishedCH::Swap(PB_PlayerNavFinishedCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_PlayerNavFinishedCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_PlayerNavFinishedCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_PlayerNavFinishedCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_PlayerNavFinishedCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_PlayerResetDeformationCH ====
void game::ch::PB_PlayerResetDeformationCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ActorID_ = 0;
  IsShapeShift_ = 0;
}

void game::ch::PB_PlayerResetDeformationCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_PlayerResetDeformationCH::PB_PlayerResetDeformationCH() { SharedCtor(); }
game::ch::PB_PlayerResetDeformationCH::PB_PlayerResetDeformationCH(const PB_PlayerResetDeformationCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_PlayerResetDeformationCH::~PB_PlayerResetDeformationCH() { SharedDtor(); }
game::ch::PB_PlayerResetDeformationCH* game::ch::PB_PlayerResetDeformationCH::New() const { return new game::ch::PB_PlayerResetDeformationCH(); }
const game::ch::PB_PlayerResetDeformationCH& game::ch::PB_PlayerResetDeformationCH::default_instance() {
  static const game::ch::PB_PlayerResetDeformationCH* inst = new game::ch::PB_PlayerResetDeformationCH();
  return *inst;
}

void game::ch::PB_PlayerResetDeformationCH::Clear() {
  _has_bits_[0] = 0;
  ActorID_ = 0;
  IsShapeShift_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_PlayerResetDeformationCH::clear_ActorID() { ActorID_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_PlayerResetDeformationCH::clear_IsShapeShift() { IsShapeShift_ = 0; _has_bits_[0] &= ~(1u << 1); }


int game::ch::PB_PlayerResetDeformationCH::ByteSize() const {
  int total = 0;
  if (has_ActorID()) { total += ::pb::TagSize(1) + ::pb::VarintSize64(ActorID()); }
  if (has_IsShapeShift()) { total += ::pb::TagSize(2) + 1; }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_PlayerResetDeformationCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_PlayerResetDeformationCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_PlayerResetDeformationCH::SetCachedSize(int size) const { const_cast<game::ch::PB_PlayerResetDeformationCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_PlayerResetDeformationCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_ActorID()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64(ActorID(), p);
  }
  if (has_IsShapeShift()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((IsShapeShift() ? 1u : 0u), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_PlayerResetDeformationCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ActorID_ = v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; IsShapeShift_ = (v != 0); }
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

void game::ch::PB_PlayerResetDeformationCH::MergeFrom(const PB_PlayerResetDeformationCH& pb_from) {
  if (pb_from.has_ActorID()) {
    set_ActorID(pb_from.ActorID());
  }
  if (pb_from.has_IsShapeShift()) {
    set_IsShapeShift(pb_from.IsShapeShift());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_PlayerResetDeformationCH::CopyFrom(const PB_PlayerResetDeformationCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_PlayerResetDeformationCH::Swap(PB_PlayerResetDeformationCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_PlayerResetDeformationCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_PlayerResetDeformationCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_PlayerResetDeformationCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_PlayerResetDeformationCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_PlayerResetVehicleCH ====
void game::ch::PB_PlayerResetVehicleCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ActorID_ = 0;
}

void game::ch::PB_PlayerResetVehicleCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_PlayerResetVehicleCH::PB_PlayerResetVehicleCH() { SharedCtor(); }
game::ch::PB_PlayerResetVehicleCH::PB_PlayerResetVehicleCH(const PB_PlayerResetVehicleCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_PlayerResetVehicleCH::~PB_PlayerResetVehicleCH() { SharedDtor(); }
game::ch::PB_PlayerResetVehicleCH* game::ch::PB_PlayerResetVehicleCH::New() const { return new game::ch::PB_PlayerResetVehicleCH(); }
const game::ch::PB_PlayerResetVehicleCH& game::ch::PB_PlayerResetVehicleCH::default_instance() {
  static const game::ch::PB_PlayerResetVehicleCH* inst = new game::ch::PB_PlayerResetVehicleCH();
  return *inst;
}

void game::ch::PB_PlayerResetVehicleCH::Clear() {
  _has_bits_[0] = 0;
  ActorID_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_PlayerResetVehicleCH::clear_ActorID() { ActorID_ = 0; _has_bits_[0] &= ~(1u << 0); }


int game::ch::PB_PlayerResetVehicleCH::ByteSize() const {
  int total = 0;
  if (has_ActorID()) { total += ::pb::TagSize(1) + ::pb::VarintSize64(ActorID()); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_PlayerResetVehicleCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_PlayerResetVehicleCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_PlayerResetVehicleCH::SetCachedSize(int size) const { const_cast<game::ch::PB_PlayerResetVehicleCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_PlayerResetVehicleCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_ActorID()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64(ActorID(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_PlayerResetVehicleCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ActorID_ = v; }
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

void game::ch::PB_PlayerResetVehicleCH::MergeFrom(const PB_PlayerResetVehicleCH& pb_from) {
  if (pb_from.has_ActorID()) {
    set_ActorID(pb_from.ActorID());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_PlayerResetVehicleCH::CopyFrom(const PB_PlayerResetVehicleCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_PlayerResetVehicleCH::Swap(PB_PlayerResetVehicleCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_PlayerResetVehicleCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_PlayerResetVehicleCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_PlayerResetVehicleCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_PlayerResetVehicleCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_PlayerRestoreTransformSkinCH ====
void game::ch::PB_PlayerRestoreTransformSkinCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
}

void game::ch::PB_PlayerRestoreTransformSkinCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_PlayerRestoreTransformSkinCH::PB_PlayerRestoreTransformSkinCH() { SharedCtor(); }
game::ch::PB_PlayerRestoreTransformSkinCH::PB_PlayerRestoreTransformSkinCH(const PB_PlayerRestoreTransformSkinCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_PlayerRestoreTransformSkinCH::~PB_PlayerRestoreTransformSkinCH() { SharedDtor(); }
game::ch::PB_PlayerRestoreTransformSkinCH* game::ch::PB_PlayerRestoreTransformSkinCH::New() const { return new game::ch::PB_PlayerRestoreTransformSkinCH(); }
const game::ch::PB_PlayerRestoreTransformSkinCH& game::ch::PB_PlayerRestoreTransformSkinCH::default_instance() {
  static const game::ch::PB_PlayerRestoreTransformSkinCH* inst = new game::ch::PB_PlayerRestoreTransformSkinCH();
  return *inst;
}

void game::ch::PB_PlayerRestoreTransformSkinCH::Clear() {
  _has_bits_[0] = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}



int game::ch::PB_PlayerRestoreTransformSkinCH::ByteSize() const {
  int total = 0;
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_PlayerRestoreTransformSkinCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_PlayerRestoreTransformSkinCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_PlayerRestoreTransformSkinCH::SetCachedSize(int size) const { const_cast<game::ch::PB_PlayerRestoreTransformSkinCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_PlayerRestoreTransformSkinCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_PlayerRestoreTransformSkinCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      default: {
        if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
        if (!::pb::SkipUnknownField(input, tag, _unknown_fields_)) return false;
        break;
      }
    }
  }
}

void game::ch::PB_PlayerRestoreTransformSkinCH::MergeFrom(const PB_PlayerRestoreTransformSkinCH& pb_from) {
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_PlayerRestoreTransformSkinCH::CopyFrom(const PB_PlayerRestoreTransformSkinCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_PlayerRestoreTransformSkinCH::Swap(PB_PlayerRestoreTransformSkinCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_PlayerRestoreTransformSkinCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_PlayerRestoreTransformSkinCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_PlayerRestoreTransformSkinCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_PlayerRestoreTransformSkinCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_PlayerSelectShortcutCH ====
void game::ch::PB_PlayerSelectShortcutCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  objid_ = 0;
  toolID_ = 0;
  itemNum_ = 0;
}

void game::ch::PB_PlayerSelectShortcutCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_PlayerSelectShortcutCH::PB_PlayerSelectShortcutCH() { SharedCtor(); }
game::ch::PB_PlayerSelectShortcutCH::PB_PlayerSelectShortcutCH(const PB_PlayerSelectShortcutCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_PlayerSelectShortcutCH::~PB_PlayerSelectShortcutCH() { SharedDtor(); }
game::ch::PB_PlayerSelectShortcutCH* game::ch::PB_PlayerSelectShortcutCH::New() const { return new game::ch::PB_PlayerSelectShortcutCH(); }
const game::ch::PB_PlayerSelectShortcutCH& game::ch::PB_PlayerSelectShortcutCH::default_instance() {
  static const game::ch::PB_PlayerSelectShortcutCH* inst = new game::ch::PB_PlayerSelectShortcutCH();
  return *inst;
}

void game::ch::PB_PlayerSelectShortcutCH::Clear() {
  _has_bits_[0] = 0;
  objid_ = 0;
  toolID_ = 0;
  itemNum_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_PlayerSelectShortcutCH::clear_objid() { objid_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_PlayerSelectShortcutCH::clear_toolID() { toolID_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::ch::PB_PlayerSelectShortcutCH::clear_itemNum() { itemNum_ = 0; _has_bits_[0] &= ~(1u << 2); }


int game::ch::PB_PlayerSelectShortcutCH::ByteSize() const {
  int total = 0;
  if (has_objid()) { total += ::pb::TagSize(1) + ::pb::VarintSize64(objid()); }
  if (has_toolID()) { total += ::pb::TagSize(2) + ((toolID()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(toolID()))); }
  if (has_itemNum()) { total += ::pb::TagSize(3) + ((itemNum()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(itemNum()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_PlayerSelectShortcutCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_PlayerSelectShortcutCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_PlayerSelectShortcutCH::SetCachedSize(int size) const { const_cast<game::ch::PB_PlayerSelectShortcutCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_PlayerSelectShortcutCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_objid()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64(objid(), p);
  }
  if (has_toolID()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)toolID(), p);
  }
  if (has_itemNum()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)itemNum(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_PlayerSelectShortcutCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; objid_ = v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; toolID_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; itemNum_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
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

void game::ch::PB_PlayerSelectShortcutCH::MergeFrom(const PB_PlayerSelectShortcutCH& pb_from) {
  if (pb_from.has_objid()) {
    set_objid(pb_from.objid());
  }
  if (pb_from.has_toolID()) {
    set_toolID(pb_from.toolID());
  }
  if (pb_from.has_itemNum()) {
    set_itemNum(pb_from.itemNum());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_PlayerSelectShortcutCH::CopyFrom(const PB_PlayerSelectShortcutCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_PlayerSelectShortcutCH::Swap(PB_PlayerSelectShortcutCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_PlayerSelectShortcutCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_PlayerSelectShortcutCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_PlayerSelectShortcutCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_PlayerSelectShortcutCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_PlayerSleepCH ====
void game::ch::PB_PlayerSleepCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  Flags_ = 0;
}

void game::ch::PB_PlayerSleepCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_PlayerSleepCH::PB_PlayerSleepCH() { SharedCtor(); }
game::ch::PB_PlayerSleepCH::PB_PlayerSleepCH(const PB_PlayerSleepCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_PlayerSleepCH::~PB_PlayerSleepCH() { SharedDtor(); }
game::ch::PB_PlayerSleepCH* game::ch::PB_PlayerSleepCH::New() const { return new game::ch::PB_PlayerSleepCH(); }
const game::ch::PB_PlayerSleepCH& game::ch::PB_PlayerSleepCH::default_instance() {
  static const game::ch::PB_PlayerSleepCH* inst = new game::ch::PB_PlayerSleepCH();
  return *inst;
}

void game::ch::PB_PlayerSleepCH::Clear() {
  _has_bits_[0] = 0;
  Flags_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_PlayerSleepCH::clear_Flags() { Flags_ = 0; _has_bits_[0] &= ~(1u << 0); }


int game::ch::PB_PlayerSleepCH::ByteSize() const {
  int total = 0;
  if (has_Flags()) { total += ::pb::TagSize(1) + ((Flags()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Flags()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_PlayerSleepCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_PlayerSleepCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_PlayerSleepCH::SetCachedSize(int size) const { const_cast<game::ch::PB_PlayerSleepCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_PlayerSleepCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_Flags()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Flags(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_PlayerSleepCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Flags_ = (::int32_t)(::pb::u32)v; }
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

void game::ch::PB_PlayerSleepCH::MergeFrom(const PB_PlayerSleepCH& pb_from) {
  if (pb_from.has_Flags()) {
    set_Flags(pb_from.Flags());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_PlayerSleepCH::CopyFrom(const PB_PlayerSleepCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_PlayerSleepCH::Swap(PB_PlayerSleepCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_PlayerSleepCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_PlayerSleepCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_PlayerSleepCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_PlayerSleepCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_PlayerVehicleMoveInputCH ====
void game::ch::PB_PlayerVehicleMoveInputCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  Accel_ = 0.0f;
  Brake_ = 0.0f;
  Left_ = 0.0f;
  Right_ = 0.0f;
}

void game::ch::PB_PlayerVehicleMoveInputCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_PlayerVehicleMoveInputCH::PB_PlayerVehicleMoveInputCH() { SharedCtor(); }
game::ch::PB_PlayerVehicleMoveInputCH::PB_PlayerVehicleMoveInputCH(const PB_PlayerVehicleMoveInputCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_PlayerVehicleMoveInputCH::~PB_PlayerVehicleMoveInputCH() { SharedDtor(); }
game::ch::PB_PlayerVehicleMoveInputCH* game::ch::PB_PlayerVehicleMoveInputCH::New() const { return new game::ch::PB_PlayerVehicleMoveInputCH(); }
const game::ch::PB_PlayerVehicleMoveInputCH& game::ch::PB_PlayerVehicleMoveInputCH::default_instance() {
  static const game::ch::PB_PlayerVehicleMoveInputCH* inst = new game::ch::PB_PlayerVehicleMoveInputCH();
  return *inst;
}

void game::ch::PB_PlayerVehicleMoveInputCH::Clear() {
  _has_bits_[0] = 0;
  Accel_ = 0.0f;
  Brake_ = 0.0f;
  Left_ = 0.0f;
  Right_ = 0.0f;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_PlayerVehicleMoveInputCH::clear_Accel() { Accel_ = 0.0f; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_PlayerVehicleMoveInputCH::clear_Brake() { Brake_ = 0.0f; _has_bits_[0] &= ~(1u << 1); }
void game::ch::PB_PlayerVehicleMoveInputCH::clear_Left() { Left_ = 0.0f; _has_bits_[0] &= ~(1u << 2); }
void game::ch::PB_PlayerVehicleMoveInputCH::clear_Right() { Right_ = 0.0f; _has_bits_[0] &= ~(1u << 3); }


int game::ch::PB_PlayerVehicleMoveInputCH::ByteSize() const {
  int total = 0;
  if (has_Accel()) { total += ::pb::TagSize(1) + 4; }
  if (has_Brake()) { total += ::pb::TagSize(2) + 4; }
  if (has_Left()) { total += ::pb::TagSize(3) + 4; }
  if (has_Right()) { total += ::pb::TagSize(4) + 4; }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_PlayerVehicleMoveInputCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_PlayerVehicleMoveInputCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_PlayerVehicleMoveInputCH::SetCachedSize(int size) const { const_cast<game::ch::PB_PlayerVehicleMoveInputCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_PlayerVehicleMoveInputCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_Accel()) {
      p = ::pb::WriteTag(1, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(Accel()), p);
  }
  if (has_Brake()) {
      p = ::pb::WriteTag(2, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(Brake()), p);
  }
  if (has_Left()) {
      p = ::pb::WriteTag(3, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(Left()), p);
  }
  if (has_Right()) {
      p = ::pb::WriteTag(4, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(Right()), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_PlayerVehicleMoveInputCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; Accel_ = ::pb::BitsToFloat(v); }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; Brake_ = ::pb::BitsToFloat(v); }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; Left_ = ::pb::BitsToFloat(v); }
        _has_bits_[0] |= (1u << 2);
        break;
      }
      case 4: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; Right_ = ::pb::BitsToFloat(v); }
        _has_bits_[0] |= (1u << 3);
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

void game::ch::PB_PlayerVehicleMoveInputCH::MergeFrom(const PB_PlayerVehicleMoveInputCH& pb_from) {
  if (pb_from.has_Accel()) {
    set_Accel(pb_from.Accel());
  }
  if (pb_from.has_Brake()) {
    set_Brake(pb_from.Brake());
  }
  if (pb_from.has_Left()) {
    set_Left(pb_from.Left());
  }
  if (pb_from.has_Right()) {
    set_Right(pb_from.Right());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_PlayerVehicleMoveInputCH::CopyFrom(const PB_PlayerVehicleMoveInputCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_PlayerVehicleMoveInputCH::Swap(PB_PlayerVehicleMoveInputCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_PlayerVehicleMoveInputCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_PlayerVehicleMoveInputCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_PlayerVehicleMoveInputCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_PlayerVehicleMoveInputCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_PrayTreeTimeCH ====
void game::ch::PB_PrayTreeTimeCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  uin_ = 0;
  stage_ = 0;
}

void game::ch::PB_PrayTreeTimeCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_PrayTreeTimeCH::PB_PrayTreeTimeCH() { SharedCtor(); }
game::ch::PB_PrayTreeTimeCH::PB_PrayTreeTimeCH(const PB_PrayTreeTimeCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_PrayTreeTimeCH::~PB_PrayTreeTimeCH() { SharedDtor(); }
game::ch::PB_PrayTreeTimeCH* game::ch::PB_PrayTreeTimeCH::New() const { return new game::ch::PB_PrayTreeTimeCH(); }
const game::ch::PB_PrayTreeTimeCH& game::ch::PB_PrayTreeTimeCH::default_instance() {
  static const game::ch::PB_PrayTreeTimeCH* inst = new game::ch::PB_PrayTreeTimeCH();
  return *inst;
}

void game::ch::PB_PrayTreeTimeCH::Clear() {
  _has_bits_[0] = 0;
  uin_ = 0;
  stage_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_PrayTreeTimeCH::clear_uin() { uin_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_PrayTreeTimeCH::clear_stage() { stage_ = 0; _has_bits_[0] &= ~(1u << 1); }


int game::ch::PB_PrayTreeTimeCH::ByteSize() const {
  int total = 0;
  if (has_uin()) { total += ::pb::TagSize(1) + ((uin()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(uin()))); }
  if (has_stage()) { total += ::pb::TagSize(2) + ((stage()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(stage()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_PrayTreeTimeCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_PrayTreeTimeCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_PrayTreeTimeCH::SetCachedSize(int size) const { const_cast<game::ch::PB_PrayTreeTimeCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_PrayTreeTimeCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_uin()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)uin(), p);
  }
  if (has_stage()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)stage(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_PrayTreeTimeCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; uin_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; stage_ = (::int32_t)(::pb::u32)v; }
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

void game::ch::PB_PrayTreeTimeCH::MergeFrom(const PB_PrayTreeTimeCH& pb_from) {
  if (pb_from.has_uin()) {
    set_uin(pb_from.uin());
  }
  if (pb_from.has_stage()) {
    set_stage(pb_from.stage());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_PrayTreeTimeCH::CopyFrom(const PB_PrayTreeTimeCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_PrayTreeTimeCH::Swap(PB_PrayTreeTimeCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_PrayTreeTimeCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_PrayTreeTimeCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_PrayTreeTimeCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_PrayTreeTimeCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_RepairItemCH ====
void game::ch::PB_RepairItemCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  GridIndex_ = 0;
  MaterialID_ = 0;
  UseNum_ = 0;
}

void game::ch::PB_RepairItemCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_RepairItemCH::PB_RepairItemCH() { SharedCtor(); }
game::ch::PB_RepairItemCH::PB_RepairItemCH(const PB_RepairItemCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_RepairItemCH::~PB_RepairItemCH() { SharedDtor(); }
game::ch::PB_RepairItemCH* game::ch::PB_RepairItemCH::New() const { return new game::ch::PB_RepairItemCH(); }
const game::ch::PB_RepairItemCH& game::ch::PB_RepairItemCH::default_instance() {
  static const game::ch::PB_RepairItemCH* inst = new game::ch::PB_RepairItemCH();
  return *inst;
}

void game::ch::PB_RepairItemCH::Clear() {
  _has_bits_[0] = 0;
  GridIndex_ = 0;
  MaterialID_ = 0;
  UseNum_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_RepairItemCH::clear_GridIndex() { GridIndex_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_RepairItemCH::clear_MaterialID() { MaterialID_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::ch::PB_RepairItemCH::clear_UseNum() { UseNum_ = 0; _has_bits_[0] &= ~(1u << 2); }


int game::ch::PB_RepairItemCH::ByteSize() const {
  int total = 0;
  if (has_GridIndex()) { total += ::pb::TagSize(1) + ((GridIndex()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(GridIndex()))); }
  if (has_MaterialID()) { total += ::pb::TagSize(2) + ((MaterialID()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(MaterialID()))); }
  if (has_UseNum()) { total += ::pb::TagSize(3) + ((UseNum()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(UseNum()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_RepairItemCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_RepairItemCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_RepairItemCH::SetCachedSize(int size) const { const_cast<game::ch::PB_RepairItemCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_RepairItemCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_GridIndex()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)GridIndex(), p);
  }
  if (has_MaterialID()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)MaterialID(), p);
  }
  if (has_UseNum()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)UseNum(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_RepairItemCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; GridIndex_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; MaterialID_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; UseNum_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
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

void game::ch::PB_RepairItemCH::MergeFrom(const PB_RepairItemCH& pb_from) {
  if (pb_from.has_GridIndex()) {
    set_GridIndex(pb_from.GridIndex());
  }
  if (pb_from.has_MaterialID()) {
    set_MaterialID(pb_from.MaterialID());
  }
  if (pb_from.has_UseNum()) {
    set_UseNum(pb_from.UseNum());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_RepairItemCH::CopyFrom(const PB_RepairItemCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_RepairItemCH::Swap(PB_RepairItemCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_RepairItemCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_RepairItemCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_RepairItemCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_RepairItemCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_ReqDownLoadResUrlCH ====
void game::ch::PB_ReqDownLoadResUrlCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ExternData_ = ::pb::EmptyStringHandle();
  Type_ = 0;
}

void game::ch::PB_ReqDownLoadResUrlCH::SharedDtor() {
  if (ExternData_ && ExternData_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(ExternData_); ::pb::HandleFree(ExternData_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_ReqDownLoadResUrlCH::PB_ReqDownLoadResUrlCH() { SharedCtor(); }
game::ch::PB_ReqDownLoadResUrlCH::PB_ReqDownLoadResUrlCH(const PB_ReqDownLoadResUrlCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_ReqDownLoadResUrlCH::~PB_ReqDownLoadResUrlCH() { SharedDtor(); }
game::ch::PB_ReqDownLoadResUrlCH* game::ch::PB_ReqDownLoadResUrlCH::New() const { return new game::ch::PB_ReqDownLoadResUrlCH(); }
const game::ch::PB_ReqDownLoadResUrlCH& game::ch::PB_ReqDownLoadResUrlCH::default_instance() {
  static const game::ch::PB_ReqDownLoadResUrlCH* inst = new game::ch::PB_ReqDownLoadResUrlCH();
  return *inst;
}

void game::ch::PB_ReqDownLoadResUrlCH::Clear() {
  _has_bits_[0] = 0;
  clear_ExternData();
  Type_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_ReqDownLoadResUrlCH::clear_ExternData() {
  if (ExternData_ && ExternData_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(ExternData_); ::pb::HandleFree(ExternData_); }
  ExternData_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 1);
}
const ::std::string& game::ch::PB_ReqDownLoadResUrlCH::ExternData() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(ExternData_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::ch::PB_ReqDownLoadResUrlCH::mutable_ExternData() {
  if (!ExternData_ || ExternData_ == ::pb::EmptyStringHandle()) { ExternData_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 1);
  return (::std::string*)::pb::HandleGet(ExternData_);
}
void game::ch::PB_ReqDownLoadResUrlCH::set_ExternData(const ::std::string& v) {
  if (!ExternData_ || ExternData_ == ::pb::EmptyStringHandle()) { ExternData_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(ExternData_) = v; }
  _has_bits_[0] |= (1u << 1);
}
void game::ch::PB_ReqDownLoadResUrlCH::set_ExternData(const char* v) { set_ExternData(::std::string(v ? v : "")); }
void game::ch::PB_ReqDownLoadResUrlCH::clear_Type() { Type_ = 0; _has_bits_[0] &= ~(1u << 0); }


int game::ch::PB_ReqDownLoadResUrlCH::ByteSize() const {
  int total = 0;
  if (has_ExternData()) { total += ::pb::TagSize(2) + ::pb::StringByteSize(ExternData()); }
  if (has_Type()) { total += ::pb::TagSize(1) + ((Type()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Type()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_ReqDownLoadResUrlCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_ReqDownLoadResUrlCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_ReqDownLoadResUrlCH::SetCachedSize(int size) const { const_cast<game::ch::PB_ReqDownLoadResUrlCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_ReqDownLoadResUrlCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_ExternData()) {
      p = ::pb::WriteTag(2, 2, p);
      { const ::std::string& sv = ExternData(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (has_Type()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Type(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_ReqDownLoadResUrlCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 2: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_ExternData(), (int)len_)) return false;
        break;
      }
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Type_ = (::int32_t)(::pb::u32)v; }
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

void game::ch::PB_ReqDownLoadResUrlCH::MergeFrom(const PB_ReqDownLoadResUrlCH& pb_from) {
  if (pb_from.has_ExternData()) {
    set_ExternData(pb_from.ExternData());
  }
  if (pb_from.has_Type()) {
    set_Type(pb_from.Type());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_ReqDownLoadResUrlCH::CopyFrom(const PB_ReqDownLoadResUrlCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_ReqDownLoadResUrlCH::Swap(PB_ReqDownLoadResUrlCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_ReqDownLoadResUrlCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_ReqDownLoadResUrlCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_ReqDownLoadResUrlCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_ReqDownLoadResUrlCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_RequestModelName ====
void game::ch::PB_RequestModelName::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  modelID_ = ::pb::EmptyStringHandle();
}

void game::ch::PB_RequestModelName::SharedDtor() {
  if (modelID_ && modelID_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(modelID_); ::pb::HandleFree(modelID_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_RequestModelName::PB_RequestModelName() { SharedCtor(); }
game::ch::PB_RequestModelName::PB_RequestModelName(const PB_RequestModelName& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_RequestModelName::~PB_RequestModelName() { SharedDtor(); }
game::ch::PB_RequestModelName* game::ch::PB_RequestModelName::New() const { return new game::ch::PB_RequestModelName(); }
const game::ch::PB_RequestModelName& game::ch::PB_RequestModelName::default_instance() {
  static const game::ch::PB_RequestModelName* inst = new game::ch::PB_RequestModelName();
  return *inst;
}

void game::ch::PB_RequestModelName::Clear() {
  _has_bits_[0] = 0;
  clear_modelID();
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_RequestModelName::clear_modelID() {
  if (modelID_ && modelID_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(modelID_); ::pb::HandleFree(modelID_); }
  modelID_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 0);
}
const ::std::string& game::ch::PB_RequestModelName::modelID() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(modelID_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::ch::PB_RequestModelName::mutable_modelID() {
  if (!modelID_ || modelID_ == ::pb::EmptyStringHandle()) { modelID_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 0);
  return (::std::string*)::pb::HandleGet(modelID_);
}
void game::ch::PB_RequestModelName::set_modelID(const ::std::string& v) {
  if (!modelID_ || modelID_ == ::pb::EmptyStringHandle()) { modelID_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(modelID_) = v; }
  _has_bits_[0] |= (1u << 0);
}
void game::ch::PB_RequestModelName::set_modelID(const char* v) { set_modelID(::std::string(v ? v : "")); }


int game::ch::PB_RequestModelName::ByteSize() const {
  int total = 0;
  if (has_modelID()) { total += ::pb::TagSize(1) + ::pb::StringByteSize(modelID()); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_RequestModelName*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_RequestModelName::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_RequestModelName::SetCachedSize(int size) const { const_cast<game::ch::PB_RequestModelName*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_RequestModelName::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_modelID()) {
      p = ::pb::WriteTag(1, 2, p);
      { const ::std::string& sv = modelID(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_RequestModelName::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_modelID(), (int)len_)) return false;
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

void game::ch::PB_RequestModelName::MergeFrom(const PB_RequestModelName& pb_from) {
  if (pb_from.has_modelID()) {
    set_modelID(pb_from.modelID());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_RequestModelName::CopyFrom(const PB_RequestModelName& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_RequestModelName::Swap(PB_RequestModelName* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_RequestModelName); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_RequestModelName::IsInitialized() const {
  return true;
}

bool game::ch::PB_RequestModelName::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_RequestModelName::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_RocketTeleportCH ====
void game::ch::PB_RocketTeleportCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  MapId_ = 0;
}

void game::ch::PB_RocketTeleportCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_RocketTeleportCH::PB_RocketTeleportCH() { SharedCtor(); }
game::ch::PB_RocketTeleportCH::PB_RocketTeleportCH(const PB_RocketTeleportCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_RocketTeleportCH::~PB_RocketTeleportCH() { SharedDtor(); }
game::ch::PB_RocketTeleportCH* game::ch::PB_RocketTeleportCH::New() const { return new game::ch::PB_RocketTeleportCH(); }
const game::ch::PB_RocketTeleportCH& game::ch::PB_RocketTeleportCH::default_instance() {
  static const game::ch::PB_RocketTeleportCH* inst = new game::ch::PB_RocketTeleportCH();
  return *inst;
}

void game::ch::PB_RocketTeleportCH::Clear() {
  _has_bits_[0] = 0;
  MapId_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_RocketTeleportCH::clear_MapId() { MapId_ = 0; _has_bits_[0] &= ~(1u << 0); }


int game::ch::PB_RocketTeleportCH::ByteSize() const {
  int total = 0;
  if (has_MapId()) { total += ::pb::TagSize(1) + ((MapId()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(MapId()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_RocketTeleportCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_RocketTeleportCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_RocketTeleportCH::SetCachedSize(int size) const { const_cast<game::ch::PB_RocketTeleportCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_RocketTeleportCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_MapId()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)MapId(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_RocketTeleportCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; MapId_ = (::int32_t)(::pb::u32)v; }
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

void game::ch::PB_RocketTeleportCH::MergeFrom(const PB_RocketTeleportCH& pb_from) {
  if (pb_from.has_MapId()) {
    set_MapId(pb_from.MapId());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_RocketTeleportCH::CopyFrom(const PB_RocketTeleportCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_RocketTeleportCH::Swap(PB_RocketTeleportCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_RocketTeleportCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_RocketTeleportCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_RocketTeleportCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_RocketTeleportCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_RoleEnterWorldCH ====
void game::ch::PB_RoleEnterWorldCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  Uin_ = 0;
  GeniusLv_ = 0;
  RoleInfo_ = 0;
  UICtrlMode_ = 0;
  lang_ = 0;
  VipInfo_ = 0;
  apiid_ = 0;
  reserved_ = 0;
  Auth_ = ::pb::EmptyStringHandle();
}

void game::ch::PB_RoleEnterWorldCH::SharedDtor() {
  if (RoleInfo_) { delete (::game::common::PB_RoleInfo*)::pb::HandleGet(RoleInfo_); ::pb::HandleFree(RoleInfo_); }
  if (VipInfo_) { delete (::game::common::PB_PlayerVipInfo*)::pb::HandleGet(VipInfo_); ::pb::HandleFree(VipInfo_); }
  if (Auth_ && Auth_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(Auth_); ::pb::HandleFree(Auth_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_RoleEnterWorldCH::PB_RoleEnterWorldCH() { SharedCtor(); }
game::ch::PB_RoleEnterWorldCH::PB_RoleEnterWorldCH(const PB_RoleEnterWorldCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_RoleEnterWorldCH::~PB_RoleEnterWorldCH() { SharedDtor(); }
game::ch::PB_RoleEnterWorldCH* game::ch::PB_RoleEnterWorldCH::New() const { return new game::ch::PB_RoleEnterWorldCH(); }
const game::ch::PB_RoleEnterWorldCH& game::ch::PB_RoleEnterWorldCH::default_instance() {
  static const game::ch::PB_RoleEnterWorldCH* inst = new game::ch::PB_RoleEnterWorldCH();
  return *inst;
}

void game::ch::PB_RoleEnterWorldCH::Clear() {
  _has_bits_[0] = 0;
  Uin_ = 0;
  GeniusLv_ = 0;
  clear_RoleInfo();
  UICtrlMode_ = 0;
  lang_ = 0;
  clear_VipInfo();
  apiid_ = 0;
  reserved_ = 0;
  clear_Auth();
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_RoleEnterWorldCH::clear_Uin() { Uin_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_RoleEnterWorldCH::clear_GeniusLv() { GeniusLv_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::ch::PB_RoleEnterWorldCH::clear_RoleInfo() {
  if (RoleInfo_) { delete (::game::common::PB_RoleInfo*)::pb::HandleGet(RoleInfo_); ::pb::HandleFree(RoleInfo_); RoleInfo_ = 0; }
  _has_bits_[0] &= ~(1u << 3);
}
const ::game::common::PB_RoleInfo& game::ch::PB_RoleEnterWorldCH::RoleInfo() const {
  if (!RoleInfo_) return ::game::common::PB_RoleInfo::default_instance();
  return *(const ::game::common::PB_RoleInfo*)::pb::HandleGet(RoleInfo_);
}
::game::common::PB_RoleInfo* game::ch::PB_RoleEnterWorldCH::mutable_RoleInfo() {
  if (!RoleInfo_) { RoleInfo_ = ::pb::HandleNew(new ::game::common::PB_RoleInfo()); }
  _has_bits_[0] |= (1u << 3);
  return (::game::common::PB_RoleInfo*)::pb::HandleGet(RoleInfo_);
}
void game::ch::PB_RoleEnterWorldCH::clear_UICtrlMode() { UICtrlMode_ = 0; _has_bits_[0] &= ~(1u << 2); }
void game::ch::PB_RoleEnterWorldCH::clear_lang() { lang_ = 0; _has_bits_[0] &= ~(1u << 5); }
void game::ch::PB_RoleEnterWorldCH::clear_VipInfo() {
  if (VipInfo_) { delete (::game::common::PB_PlayerVipInfo*)::pb::HandleGet(VipInfo_); ::pb::HandleFree(VipInfo_); VipInfo_ = 0; }
  _has_bits_[0] &= ~(1u << 4);
}
const ::game::common::PB_PlayerVipInfo& game::ch::PB_RoleEnterWorldCH::VipInfo() const {
  if (!VipInfo_) return ::game::common::PB_PlayerVipInfo::default_instance();
  return *(const ::game::common::PB_PlayerVipInfo*)::pb::HandleGet(VipInfo_);
}
::game::common::PB_PlayerVipInfo* game::ch::PB_RoleEnterWorldCH::mutable_VipInfo() {
  if (!VipInfo_) { VipInfo_ = ::pb::HandleNew(new ::game::common::PB_PlayerVipInfo()); }
  _has_bits_[0] |= (1u << 4);
  return (::game::common::PB_PlayerVipInfo*)::pb::HandleGet(VipInfo_);
}
void game::ch::PB_RoleEnterWorldCH::clear_apiid() { apiid_ = 0; _has_bits_[0] &= ~(1u << 6); }
void game::ch::PB_RoleEnterWorldCH::clear_reserved() { reserved_ = 0; _has_bits_[0] &= ~(1u << 7); }
void game::ch::PB_RoleEnterWorldCH::clear_Auth() {
  if (Auth_ && Auth_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(Auth_); ::pb::HandleFree(Auth_); }
  Auth_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 8);
}
const ::std::string& game::ch::PB_RoleEnterWorldCH::Auth() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(Auth_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::ch::PB_RoleEnterWorldCH::mutable_Auth() {
  if (!Auth_ || Auth_ == ::pb::EmptyStringHandle()) { Auth_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 8);
  return (::std::string*)::pb::HandleGet(Auth_);
}
void game::ch::PB_RoleEnterWorldCH::set_Auth(const ::std::string& v) {
  if (!Auth_ || Auth_ == ::pb::EmptyStringHandle()) { Auth_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(Auth_) = v; }
  _has_bits_[0] |= (1u << 8);
}
void game::ch::PB_RoleEnterWorldCH::set_Auth(const char* v) { set_Auth(::std::string(v ? v : "")); }


int game::ch::PB_RoleEnterWorldCH::ByteSize() const {
  int total = 0;
  if (has_Uin()) { total += ::pb::TagSize(1) + ((Uin()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Uin()))); }
  if (has_GeniusLv()) { total += ::pb::TagSize(2) + ((GeniusLv()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(GeniusLv()))); }
  if (has_RoleInfo()) { { int sub = RoleInfo().ByteSize(); total += ::pb::TagSize(4) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_UICtrlMode()) { total += ::pb::TagSize(3) + ((UICtrlMode()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(UICtrlMode()))); }
  if (has_lang()) { total += ::pb::TagSize(6) + ((lang()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(lang()))); }
  if (has_VipInfo()) { { int sub = VipInfo().ByteSize(); total += ::pb::TagSize(5) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_apiid()) { total += ::pb::TagSize(7) + ((apiid()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(apiid()))); }
  if (has_reserved()) { total += ::pb::TagSize(8) + ((reserved()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(reserved()))); }
  if (has_Auth()) { total += ::pb::TagSize(9) + ::pb::StringByteSize(Auth()); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_RoleEnterWorldCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_RoleEnterWorldCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_RoleEnterWorldCH::SetCachedSize(int size) const { const_cast<game::ch::PB_RoleEnterWorldCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_RoleEnterWorldCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_Uin()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Uin(), p);
  }
  if (has_GeniusLv()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)GeniusLv(), p);
  }
  if (has_RoleInfo()) {
      p = ::pb::WriteTag(4, 2, p);
      { const ::game::common::PB_RoleInfo& sv = RoleInfo(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_UICtrlMode()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)UICtrlMode(), p);
  }
  if (has_lang()) {
      p = ::pb::WriteTag(6, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)lang(), p);
  }
  if (has_VipInfo()) {
      p = ::pb::WriteTag(5, 2, p);
      { const ::game::common::PB_PlayerVipInfo& sv = VipInfo(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_apiid()) {
      p = ::pb::WriteTag(7, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)apiid(), p);
  }
  if (has_reserved()) {
      p = ::pb::WriteTag(8, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)reserved(), p);
  }
  if (has_Auth()) {
      p = ::pb::WriteTag(9, 2, p);
      { const ::std::string& sv = Auth(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_RoleEnterWorldCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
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
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; GeniusLv_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 4: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_RoleInfo()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; UICtrlMode_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
        break;
      }
      case 6: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; lang_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 5);
        break;
      }
      case 5: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_VipInfo()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 7: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; apiid_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 6);
        break;
      }
      case 8: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; reserved_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 7);
        break;
      }
      case 9: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_Auth(), (int)len_)) return false;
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

void game::ch::PB_RoleEnterWorldCH::MergeFrom(const PB_RoleEnterWorldCH& pb_from) {
  if (pb_from.has_Uin()) {
    set_Uin(pb_from.Uin());
  }
  if (pb_from.has_GeniusLv()) {
    set_GeniusLv(pb_from.GeniusLv());
  }
  if (pb_from.has_RoleInfo()) {
    mutable_RoleInfo()->MergeFrom(pb_from.RoleInfo());
  }
  if (pb_from.has_UICtrlMode()) {
    set_UICtrlMode(pb_from.UICtrlMode());
  }
  if (pb_from.has_lang()) {
    set_lang(pb_from.lang());
  }
  if (pb_from.has_VipInfo()) {
    mutable_VipInfo()->MergeFrom(pb_from.VipInfo());
  }
  if (pb_from.has_apiid()) {
    set_apiid(pb_from.apiid());
  }
  if (pb_from.has_reserved()) {
    set_reserved(pb_from.reserved());
  }
  if (pb_from.has_Auth()) {
    set_Auth(pb_from.Auth());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_RoleEnterWorldCH::CopyFrom(const PB_RoleEnterWorldCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_RoleEnterWorldCH::Swap(PB_RoleEnterWorldCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_RoleEnterWorldCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_RoleEnterWorldCH::IsInitialized() const {
  if (has_RoleInfo() && !RoleInfo().IsInitialized()) return false;
  if (has_VipInfo() && !VipInfo().IsInitialized()) return false;
  return true;
}

bool game::ch::PB_RoleEnterWorldCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_RoleEnterWorldCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_RoleLeaveWorldCH ====
void game::ch::PB_RoleLeaveWorldCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  Uin_ = 0;
}

void game::ch::PB_RoleLeaveWorldCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_RoleLeaveWorldCH::PB_RoleLeaveWorldCH() { SharedCtor(); }
game::ch::PB_RoleLeaveWorldCH::PB_RoleLeaveWorldCH(const PB_RoleLeaveWorldCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_RoleLeaveWorldCH::~PB_RoleLeaveWorldCH() { SharedDtor(); }
game::ch::PB_RoleLeaveWorldCH* game::ch::PB_RoleLeaveWorldCH::New() const { return new game::ch::PB_RoleLeaveWorldCH(); }
const game::ch::PB_RoleLeaveWorldCH& game::ch::PB_RoleLeaveWorldCH::default_instance() {
  static const game::ch::PB_RoleLeaveWorldCH* inst = new game::ch::PB_RoleLeaveWorldCH();
  return *inst;
}

void game::ch::PB_RoleLeaveWorldCH::Clear() {
  _has_bits_[0] = 0;
  Uin_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_RoleLeaveWorldCH::clear_Uin() { Uin_ = 0; _has_bits_[0] &= ~(1u << 0); }


int game::ch::PB_RoleLeaveWorldCH::ByteSize() const {
  int total = 0;
  if (has_Uin()) { total += ::pb::TagSize(1) + ((Uin()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Uin()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_RoleLeaveWorldCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_RoleLeaveWorldCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_RoleLeaveWorldCH::SetCachedSize(int size) const { const_cast<game::ch::PB_RoleLeaveWorldCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_RoleLeaveWorldCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_Uin()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Uin(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_RoleLeaveWorldCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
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

void game::ch::PB_RoleLeaveWorldCH::MergeFrom(const PB_RoleLeaveWorldCH& pb_from) {
  if (pb_from.has_Uin()) {
    set_Uin(pb_from.Uin());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_RoleLeaveWorldCH::CopyFrom(const PB_RoleLeaveWorldCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_RoleLeaveWorldCH::Swap(PB_RoleLeaveWorldCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_RoleLeaveWorldCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_RoleLeaveWorldCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_RoleLeaveWorldCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_RoleLeaveWorldCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_RoleMoveCH ====
void game::ch::PB_RoleMoveCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  MoveMotion_ = 0;
  AddMotion_ = 0;
  rentToken_ = 0;
}

void game::ch::PB_RoleMoveCH::SharedDtor() {
  if (MoveMotion_) { delete (::game::common::PB_MoveMotion*)::pb::HandleGet(MoveMotion_); ::pb::HandleFree(MoveMotion_); }
  if (AddMotion_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(AddMotion_); ::pb::HandleFree(AddMotion_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_RoleMoveCH::PB_RoleMoveCH() { SharedCtor(); }
game::ch::PB_RoleMoveCH::PB_RoleMoveCH(const PB_RoleMoveCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_RoleMoveCH::~PB_RoleMoveCH() { SharedDtor(); }
game::ch::PB_RoleMoveCH* game::ch::PB_RoleMoveCH::New() const { return new game::ch::PB_RoleMoveCH(); }
const game::ch::PB_RoleMoveCH& game::ch::PB_RoleMoveCH::default_instance() {
  static const game::ch::PB_RoleMoveCH* inst = new game::ch::PB_RoleMoveCH();
  return *inst;
}

void game::ch::PB_RoleMoveCH::Clear() {
  _has_bits_[0] = 0;
  clear_MoveMotion();
  clear_AddMotion();
  rentToken_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_RoleMoveCH::clear_MoveMotion() {
  if (MoveMotion_) { delete (::game::common::PB_MoveMotion*)::pb::HandleGet(MoveMotion_); ::pb::HandleFree(MoveMotion_); MoveMotion_ = 0; }
  _has_bits_[0] &= ~(1u << 0);
}
const ::game::common::PB_MoveMotion& game::ch::PB_RoleMoveCH::MoveMotion() const {
  if (!MoveMotion_) return ::game::common::PB_MoveMotion::default_instance();
  return *(const ::game::common::PB_MoveMotion*)::pb::HandleGet(MoveMotion_);
}
::game::common::PB_MoveMotion* game::ch::PB_RoleMoveCH::mutable_MoveMotion() {
  if (!MoveMotion_) { MoveMotion_ = ::pb::HandleNew(new ::game::common::PB_MoveMotion()); }
  _has_bits_[0] |= (1u << 0);
  return (::game::common::PB_MoveMotion*)::pb::HandleGet(MoveMotion_);
}
void game::ch::PB_RoleMoveCH::clear_AddMotion() {
  if (AddMotion_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(AddMotion_); ::pb::HandleFree(AddMotion_); AddMotion_ = 0; }
  _has_bits_[0] &= ~(1u << 1);
}
const ::game::common::PB_Vector3& game::ch::PB_RoleMoveCH::AddMotion() const {
  if (!AddMotion_) return ::game::common::PB_Vector3::default_instance();
  return *(const ::game::common::PB_Vector3*)::pb::HandleGet(AddMotion_);
}
::game::common::PB_Vector3* game::ch::PB_RoleMoveCH::mutable_AddMotion() {
  if (!AddMotion_) { AddMotion_ = ::pb::HandleNew(new ::game::common::PB_Vector3()); }
  _has_bits_[0] |= (1u << 1);
  return (::game::common::PB_Vector3*)::pb::HandleGet(AddMotion_);
}
void game::ch::PB_RoleMoveCH::clear_rentToken() { rentToken_ = 0; _has_bits_[0] &= ~(1u << 2); }


int game::ch::PB_RoleMoveCH::ByteSize() const {
  int total = 0;
  if (has_MoveMotion()) { { int sub = MoveMotion().ByteSize(); total += ::pb::TagSize(1) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_AddMotion()) { { int sub = AddMotion().ByteSize(); total += ::pb::TagSize(2) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_rentToken()) { total += ::pb::TagSize(3) + ((rentToken()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(rentToken()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_RoleMoveCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_RoleMoveCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_RoleMoveCH::SetCachedSize(int size) const { const_cast<game::ch::PB_RoleMoveCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_RoleMoveCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_MoveMotion()) {
      p = ::pb::WriteTag(1, 2, p);
      { const ::game::common::PB_MoveMotion& sv = MoveMotion(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_AddMotion()) {
      p = ::pb::WriteTag(2, 2, p);
      { const ::game::common::PB_Vector3& sv = AddMotion(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_rentToken()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)rentToken(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_RoleMoveCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_MoveMotion()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 2: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_AddMotion()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; rentToken_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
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

void game::ch::PB_RoleMoveCH::MergeFrom(const PB_RoleMoveCH& pb_from) {
  if (pb_from.has_MoveMotion()) {
    mutable_MoveMotion()->MergeFrom(pb_from.MoveMotion());
  }
  if (pb_from.has_AddMotion()) {
    mutable_AddMotion()->MergeFrom(pb_from.AddMotion());
  }
  if (pb_from.has_rentToken()) {
    set_rentToken(pb_from.rentToken());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_RoleMoveCH::CopyFrom(const PB_RoleMoveCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_RoleMoveCH::Swap(PB_RoleMoveCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_RoleMoveCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_RoleMoveCH::IsInitialized() const {
  if (has_MoveMotion() && !MoveMotion().IsInitialized()) return false;
  if (has_AddMotion() && !AddMotion().IsInitialized()) return false;
  return true;
}

bool game::ch::PB_RoleMoveCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_RoleMoveCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_SUMMONPETCH ====
void game::ch::PB_SUMMONPETCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  serverid_ = ::pb::EmptyStringHandle();
  monsterid_ = 0;
  petid_ = 0;
  stage_ = 0;
  quality_ = 0;
}

void game::ch::PB_SUMMONPETCH::SharedDtor() {
  if (serverid_ && serverid_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(serverid_); ::pb::HandleFree(serverid_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_SUMMONPETCH::PB_SUMMONPETCH() { SharedCtor(); }
game::ch::PB_SUMMONPETCH::PB_SUMMONPETCH(const PB_SUMMONPETCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_SUMMONPETCH::~PB_SUMMONPETCH() { SharedDtor(); }
game::ch::PB_SUMMONPETCH* game::ch::PB_SUMMONPETCH::New() const { return new game::ch::PB_SUMMONPETCH(); }
const game::ch::PB_SUMMONPETCH& game::ch::PB_SUMMONPETCH::default_instance() {
  static const game::ch::PB_SUMMONPETCH* inst = new game::ch::PB_SUMMONPETCH();
  return *inst;
}

void game::ch::PB_SUMMONPETCH::Clear() {
  _has_bits_[0] = 0;
  clear_serverid();
  monsterid_ = 0;
  petid_ = 0;
  stage_ = 0;
  quality_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_SUMMONPETCH::clear_serverid() {
  if (serverid_ && serverid_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(serverid_); ::pb::HandleFree(serverid_); }
  serverid_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 1);
}
const ::std::string& game::ch::PB_SUMMONPETCH::serverid() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(serverid_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::ch::PB_SUMMONPETCH::mutable_serverid() {
  if (!serverid_ || serverid_ == ::pb::EmptyStringHandle()) { serverid_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 1);
  return (::std::string*)::pb::HandleGet(serverid_);
}
void game::ch::PB_SUMMONPETCH::set_serverid(const ::std::string& v) {
  if (!serverid_ || serverid_ == ::pb::EmptyStringHandle()) { serverid_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(serverid_) = v; }
  _has_bits_[0] |= (1u << 1);
}
void game::ch::PB_SUMMONPETCH::set_serverid(const char* v) { set_serverid(::std::string(v ? v : "")); }
void game::ch::PB_SUMMONPETCH::clear_monsterid() { monsterid_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_SUMMONPETCH::clear_petid() { petid_ = 0; _has_bits_[0] &= ~(1u << 2); }
void game::ch::PB_SUMMONPETCH::clear_stage() { stage_ = 0; _has_bits_[0] &= ~(1u << 3); }
void game::ch::PB_SUMMONPETCH::clear_quality() { quality_ = 0; _has_bits_[0] &= ~(1u << 4); }


int game::ch::PB_SUMMONPETCH::ByteSize() const {
  int total = 0;
  if (has_serverid()) { total += ::pb::TagSize(2) + ::pb::StringByteSize(serverid()); }
  if (has_monsterid()) { total += ::pb::TagSize(1) + ((monsterid()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(monsterid()))); }
  if (has_petid()) { total += ::pb::TagSize(3) + ((petid()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(petid()))); }
  if (has_stage()) { total += ::pb::TagSize(4) + ((stage()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(stage()))); }
  if (has_quality()) { total += ::pb::TagSize(5) + ((quality()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(quality()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_SUMMONPETCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_SUMMONPETCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_SUMMONPETCH::SetCachedSize(int size) const { const_cast<game::ch::PB_SUMMONPETCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_SUMMONPETCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_serverid()) {
      p = ::pb::WriteTag(2, 2, p);
      { const ::std::string& sv = serverid(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (has_monsterid()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)monsterid(), p);
  }
  if (has_petid()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)petid(), p);
  }
  if (has_stage()) {
      p = ::pb::WriteTag(4, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)stage(), p);
  }
  if (has_quality()) {
      p = ::pb::WriteTag(5, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)quality(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_SUMMONPETCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 2: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_serverid(), (int)len_)) return false;
        break;
      }
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; monsterid_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; petid_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
        break;
      }
      case 4: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; stage_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 3);
        break;
      }
      case 5: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; quality_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 4);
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

void game::ch::PB_SUMMONPETCH::MergeFrom(const PB_SUMMONPETCH& pb_from) {
  if (pb_from.has_serverid()) {
    set_serverid(pb_from.serverid());
  }
  if (pb_from.has_monsterid()) {
    set_monsterid(pb_from.monsterid());
  }
  if (pb_from.has_petid()) {
    set_petid(pb_from.petid());
  }
  if (pb_from.has_stage()) {
    set_stage(pb_from.stage());
  }
  if (pb_from.has_quality()) {
    set_quality(pb_from.quality());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_SUMMONPETCH::CopyFrom(const PB_SUMMONPETCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_SUMMONPETCH::Swap(PB_SUMMONPETCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_SUMMONPETCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_SUMMONPETCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_SUMMONPETCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_SUMMONPETCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_SelectMobSpawnerCH ====
void game::ch::PB_SelectMobSpawnerCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  Point_ = 0;
  MobResID_ = 0;
  SpawnCount_ = 0;
  MaxNearbyMobs_ = 0;
  SpawnWide_ = 0;
  SpawnHigh_ = 0;
  MinSpawnDelay_ = 0;
  IsNumberDetection_ = 0;
  IsSpawnDelay_ = 0;
}

void game::ch::PB_SelectMobSpawnerCH::SharedDtor() {
  if (Point_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(Point_); ::pb::HandleFree(Point_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_SelectMobSpawnerCH::PB_SelectMobSpawnerCH() { SharedCtor(); }
game::ch::PB_SelectMobSpawnerCH::PB_SelectMobSpawnerCH(const PB_SelectMobSpawnerCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_SelectMobSpawnerCH::~PB_SelectMobSpawnerCH() { SharedDtor(); }
game::ch::PB_SelectMobSpawnerCH* game::ch::PB_SelectMobSpawnerCH::New() const { return new game::ch::PB_SelectMobSpawnerCH(); }
const game::ch::PB_SelectMobSpawnerCH& game::ch::PB_SelectMobSpawnerCH::default_instance() {
  static const game::ch::PB_SelectMobSpawnerCH* inst = new game::ch::PB_SelectMobSpawnerCH();
  return *inst;
}

void game::ch::PB_SelectMobSpawnerCH::Clear() {
  _has_bits_[0] = 0;
  clear_Point();
  MobResID_ = 0;
  SpawnCount_ = 0;
  MaxNearbyMobs_ = 0;
  SpawnWide_ = 0;
  SpawnHigh_ = 0;
  MinSpawnDelay_ = 0;
  IsNumberDetection_ = 0;
  IsSpawnDelay_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_SelectMobSpawnerCH::clear_Point() {
  if (Point_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(Point_); ::pb::HandleFree(Point_); Point_ = 0; }
  _has_bits_[0] &= ~(1u << 0);
}
const ::game::common::PB_Vector3& game::ch::PB_SelectMobSpawnerCH::Point() const {
  if (!Point_) return ::game::common::PB_Vector3::default_instance();
  return *(const ::game::common::PB_Vector3*)::pb::HandleGet(Point_);
}
::game::common::PB_Vector3* game::ch::PB_SelectMobSpawnerCH::mutable_Point() {
  if (!Point_) { Point_ = ::pb::HandleNew(new ::game::common::PB_Vector3()); }
  _has_bits_[0] |= (1u << 0);
  return (::game::common::PB_Vector3*)::pb::HandleGet(Point_);
}
void game::ch::PB_SelectMobSpawnerCH::clear_MobResID() { MobResID_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::ch::PB_SelectMobSpawnerCH::clear_SpawnCount() { SpawnCount_ = 0; _has_bits_[0] &= ~(1u << 2); }
void game::ch::PB_SelectMobSpawnerCH::clear_MaxNearbyMobs() { MaxNearbyMobs_ = 0; _has_bits_[0] &= ~(1u << 3); }
void game::ch::PB_SelectMobSpawnerCH::clear_SpawnWide() { SpawnWide_ = 0; _has_bits_[0] &= ~(1u << 4); }
void game::ch::PB_SelectMobSpawnerCH::clear_SpawnHigh() { SpawnHigh_ = 0; _has_bits_[0] &= ~(1u << 5); }
void game::ch::PB_SelectMobSpawnerCH::clear_MinSpawnDelay() { MinSpawnDelay_ = 0; _has_bits_[0] &= ~(1u << 6); }
void game::ch::PB_SelectMobSpawnerCH::clear_IsNumberDetection() { IsNumberDetection_ = 0; _has_bits_[0] &= ~(1u << 7); }
void game::ch::PB_SelectMobSpawnerCH::clear_IsSpawnDelay() { IsSpawnDelay_ = 0; _has_bits_[0] &= ~(1u << 8); }


int game::ch::PB_SelectMobSpawnerCH::ByteSize() const {
  int total = 0;
  if (has_Point()) { { int sub = Point().ByteSize(); total += ::pb::TagSize(1) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_MobResID()) { total += ::pb::TagSize(2) + ((MobResID()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(MobResID()))); }
  if (has_SpawnCount()) { total += ::pb::TagSize(3) + ((SpawnCount()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(SpawnCount()))); }
  if (has_MaxNearbyMobs()) { total += ::pb::TagSize(4) + ((MaxNearbyMobs()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(MaxNearbyMobs()))); }
  if (has_SpawnWide()) { total += ::pb::TagSize(5) + ((SpawnWide()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(SpawnWide()))); }
  if (has_SpawnHigh()) { total += ::pb::TagSize(6) + ((SpawnHigh()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(SpawnHigh()))); }
  if (has_MinSpawnDelay()) { total += ::pb::TagSize(7) + ((MinSpawnDelay()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(MinSpawnDelay()))); }
  if (has_IsNumberDetection()) { total += ::pb::TagSize(8) + ((IsNumberDetection()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(IsNumberDetection()))); }
  if (has_IsSpawnDelay()) { total += ::pb::TagSize(9) + ((IsSpawnDelay()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(IsSpawnDelay()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_SelectMobSpawnerCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_SelectMobSpawnerCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_SelectMobSpawnerCH::SetCachedSize(int size) const { const_cast<game::ch::PB_SelectMobSpawnerCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_SelectMobSpawnerCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_Point()) {
      p = ::pb::WriteTag(1, 2, p);
      { const ::game::common::PB_Vector3& sv = Point(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_MobResID()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)MobResID(), p);
  }
  if (has_SpawnCount()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)SpawnCount(), p);
  }
  if (has_MaxNearbyMobs()) {
      p = ::pb::WriteTag(4, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)MaxNearbyMobs(), p);
  }
  if (has_SpawnWide()) {
      p = ::pb::WriteTag(5, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)SpawnWide(), p);
  }
  if (has_SpawnHigh()) {
      p = ::pb::WriteTag(6, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)SpawnHigh(), p);
  }
  if (has_MinSpawnDelay()) {
      p = ::pb::WriteTag(7, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)MinSpawnDelay(), p);
  }
  if (has_IsNumberDetection()) {
      p = ::pb::WriteTag(8, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)IsNumberDetection(), p);
  }
  if (has_IsSpawnDelay()) {
      p = ::pb::WriteTag(9, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)IsSpawnDelay(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_SelectMobSpawnerCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_Point()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; MobResID_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; SpawnCount_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
        break;
      }
      case 4: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; MaxNearbyMobs_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 3);
        break;
      }
      case 5: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; SpawnWide_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 4);
        break;
      }
      case 6: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; SpawnHigh_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 5);
        break;
      }
      case 7: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; MinSpawnDelay_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 6);
        break;
      }
      case 8: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; IsNumberDetection_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 7);
        break;
      }
      case 9: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; IsSpawnDelay_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 8);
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

void game::ch::PB_SelectMobSpawnerCH::MergeFrom(const PB_SelectMobSpawnerCH& pb_from) {
  if (pb_from.has_Point()) {
    mutable_Point()->MergeFrom(pb_from.Point());
  }
  if (pb_from.has_MobResID()) {
    set_MobResID(pb_from.MobResID());
  }
  if (pb_from.has_SpawnCount()) {
    set_SpawnCount(pb_from.SpawnCount());
  }
  if (pb_from.has_MaxNearbyMobs()) {
    set_MaxNearbyMobs(pb_from.MaxNearbyMobs());
  }
  if (pb_from.has_SpawnWide()) {
    set_SpawnWide(pb_from.SpawnWide());
  }
  if (pb_from.has_SpawnHigh()) {
    set_SpawnHigh(pb_from.SpawnHigh());
  }
  if (pb_from.has_MinSpawnDelay()) {
    set_MinSpawnDelay(pb_from.MinSpawnDelay());
  }
  if (pb_from.has_IsNumberDetection()) {
    set_IsNumberDetection(pb_from.IsNumberDetection());
  }
  if (pb_from.has_IsSpawnDelay()) {
    set_IsSpawnDelay(pb_from.IsSpawnDelay());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_SelectMobSpawnerCH::CopyFrom(const PB_SelectMobSpawnerCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_SelectMobSpawnerCH::Swap(PB_SelectMobSpawnerCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_SelectMobSpawnerCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_SelectMobSpawnerCH::IsInitialized() const {
  if (has_Point() && !Point().IsInitialized()) return false;
  return true;
}

bool game::ch::PB_SelectMobSpawnerCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_SelectMobSpawnerCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_SendMyViewmodeToSpectatorCH ====
void game::ch::PB_SendMyViewmodeToSpectatorCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  SpectatorUin_ = 0;
  ToSpectatorUin_ = 0;
  MyViewmode_ = 0;
}

void game::ch::PB_SendMyViewmodeToSpectatorCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_SendMyViewmodeToSpectatorCH::PB_SendMyViewmodeToSpectatorCH() { SharedCtor(); }
game::ch::PB_SendMyViewmodeToSpectatorCH::PB_SendMyViewmodeToSpectatorCH(const PB_SendMyViewmodeToSpectatorCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_SendMyViewmodeToSpectatorCH::~PB_SendMyViewmodeToSpectatorCH() { SharedDtor(); }
game::ch::PB_SendMyViewmodeToSpectatorCH* game::ch::PB_SendMyViewmodeToSpectatorCH::New() const { return new game::ch::PB_SendMyViewmodeToSpectatorCH(); }
const game::ch::PB_SendMyViewmodeToSpectatorCH& game::ch::PB_SendMyViewmodeToSpectatorCH::default_instance() {
  static const game::ch::PB_SendMyViewmodeToSpectatorCH* inst = new game::ch::PB_SendMyViewmodeToSpectatorCH();
  return *inst;
}

void game::ch::PB_SendMyViewmodeToSpectatorCH::Clear() {
  _has_bits_[0] = 0;
  SpectatorUin_ = 0;
  ToSpectatorUin_ = 0;
  MyViewmode_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_SendMyViewmodeToSpectatorCH::clear_SpectatorUin() { SpectatorUin_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_SendMyViewmodeToSpectatorCH::clear_ToSpectatorUin() { ToSpectatorUin_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::ch::PB_SendMyViewmodeToSpectatorCH::clear_MyViewmode() { MyViewmode_ = 0; _has_bits_[0] &= ~(1u << 2); }


int game::ch::PB_SendMyViewmodeToSpectatorCH::ByteSize() const {
  int total = 0;
  if (has_SpectatorUin()) { total += ::pb::TagSize(1) + ((SpectatorUin()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(SpectatorUin()))); }
  if (has_ToSpectatorUin()) { total += ::pb::TagSize(2) + ((ToSpectatorUin()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ToSpectatorUin()))); }
  if (has_MyViewmode()) { total += ::pb::TagSize(3) + ((MyViewmode()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(MyViewmode()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_SendMyViewmodeToSpectatorCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_SendMyViewmodeToSpectatorCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_SendMyViewmodeToSpectatorCH::SetCachedSize(int size) const { const_cast<game::ch::PB_SendMyViewmodeToSpectatorCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_SendMyViewmodeToSpectatorCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_SpectatorUin()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)SpectatorUin(), p);
  }
  if (has_ToSpectatorUin()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ToSpectatorUin(), p);
  }
  if (has_MyViewmode()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)MyViewmode(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_SendMyViewmodeToSpectatorCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; SpectatorUin_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ToSpectatorUin_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; MyViewmode_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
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

void game::ch::PB_SendMyViewmodeToSpectatorCH::MergeFrom(const PB_SendMyViewmodeToSpectatorCH& pb_from) {
  if (pb_from.has_SpectatorUin()) {
    set_SpectatorUin(pb_from.SpectatorUin());
  }
  if (pb_from.has_ToSpectatorUin()) {
    set_ToSpectatorUin(pb_from.ToSpectatorUin());
  }
  if (pb_from.has_MyViewmode()) {
    set_MyViewmode(pb_from.MyViewmode());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_SendMyViewmodeToSpectatorCH::CopyFrom(const PB_SendMyViewmodeToSpectatorCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_SendMyViewmodeToSpectatorCH::Swap(PB_SendMyViewmodeToSpectatorCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_SendMyViewmodeToSpectatorCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_SendMyViewmodeToSpectatorCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_SendMyViewmodeToSpectatorCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_SendMyViewmodeToSpectatorCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_SensorContainerDataCH ====
void game::ch::PB_SensorContainerDataCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  BlockPos_ = 0;
  SensorValue_ = 0;
  IsBreverse_ = 0;
  ObjID_ = 0;
}

void game::ch::PB_SensorContainerDataCH::SharedDtor() {
  if (BlockPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(BlockPos_); ::pb::HandleFree(BlockPos_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_SensorContainerDataCH::PB_SensorContainerDataCH() { SharedCtor(); }
game::ch::PB_SensorContainerDataCH::PB_SensorContainerDataCH(const PB_SensorContainerDataCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_SensorContainerDataCH::~PB_SensorContainerDataCH() { SharedDtor(); }
game::ch::PB_SensorContainerDataCH* game::ch::PB_SensorContainerDataCH::New() const { return new game::ch::PB_SensorContainerDataCH(); }
const game::ch::PB_SensorContainerDataCH& game::ch::PB_SensorContainerDataCH::default_instance() {
  static const game::ch::PB_SensorContainerDataCH* inst = new game::ch::PB_SensorContainerDataCH();
  return *inst;
}

void game::ch::PB_SensorContainerDataCH::Clear() {
  _has_bits_[0] = 0;
  clear_BlockPos();
  SensorValue_ = 0;
  IsBreverse_ = 0;
  ObjID_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_SensorContainerDataCH::clear_BlockPos() {
  if (BlockPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(BlockPos_); ::pb::HandleFree(BlockPos_); BlockPos_ = 0; }
  _has_bits_[0] &= ~(1u << 0);
}
const ::game::common::PB_Vector3& game::ch::PB_SensorContainerDataCH::BlockPos() const {
  if (!BlockPos_) return ::game::common::PB_Vector3::default_instance();
  return *(const ::game::common::PB_Vector3*)::pb::HandleGet(BlockPos_);
}
::game::common::PB_Vector3* game::ch::PB_SensorContainerDataCH::mutable_BlockPos() {
  if (!BlockPos_) { BlockPos_ = ::pb::HandleNew(new ::game::common::PB_Vector3()); }
  _has_bits_[0] |= (1u << 0);
  return (::game::common::PB_Vector3*)::pb::HandleGet(BlockPos_);
}
void game::ch::PB_SensorContainerDataCH::clear_SensorValue() { SensorValue_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::ch::PB_SensorContainerDataCH::clear_IsBreverse() { IsBreverse_ = 0; _has_bits_[0] &= ~(1u << 2); }
void game::ch::PB_SensorContainerDataCH::clear_ObjID() { ObjID_ = 0; _has_bits_[0] &= ~(1u << 3); }


int game::ch::PB_SensorContainerDataCH::ByteSize() const {
  int total = 0;
  if (has_BlockPos()) { { int sub = BlockPos().ByteSize(); total += ::pb::TagSize(1) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_SensorValue()) { total += ::pb::TagSize(2) + ((SensorValue()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(SensorValue()))); }
  if (has_IsBreverse()) { total += ::pb::TagSize(3) + 1; }
  if (has_ObjID()) { total += ::pb::TagSize(4) + ::pb::VarintSize64(ObjID()); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_SensorContainerDataCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_SensorContainerDataCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_SensorContainerDataCH::SetCachedSize(int size) const { const_cast<game::ch::PB_SensorContainerDataCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_SensorContainerDataCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_BlockPos()) {
      p = ::pb::WriteTag(1, 2, p);
      { const ::game::common::PB_Vector3& sv = BlockPos(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_SensorValue()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)SensorValue(), p);
  }
  if (has_IsBreverse()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((IsBreverse() ? 1u : 0u), p);
  }
  if (has_ObjID()) {
      p = ::pb::WriteTag(4, 0, p);
      p = ::pb::WriteVarint64(ObjID(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_SensorContainerDataCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_BlockPos()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; SensorValue_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; IsBreverse_ = (v != 0); }
        _has_bits_[0] |= (1u << 2);
        break;
      }
      case 4: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ObjID_ = v; }
        _has_bits_[0] |= (1u << 3);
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

void game::ch::PB_SensorContainerDataCH::MergeFrom(const PB_SensorContainerDataCH& pb_from) {
  if (pb_from.has_BlockPos()) {
    mutable_BlockPos()->MergeFrom(pb_from.BlockPos());
  }
  if (pb_from.has_SensorValue()) {
    set_SensorValue(pb_from.SensorValue());
  }
  if (pb_from.has_IsBreverse()) {
    set_IsBreverse(pb_from.IsBreverse());
  }
  if (pb_from.has_ObjID()) {
    set_ObjID(pb_from.ObjID());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_SensorContainerDataCH::CopyFrom(const PB_SensorContainerDataCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_SensorContainerDataCH::Swap(PB_SensorContainerDataCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_SensorContainerDataCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_SensorContainerDataCH::IsInitialized() const {
  if (has_BlockPos() && !BlockPos().IsInitialized()) return false;
  return true;
}

bool game::ch::PB_SensorContainerDataCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_SensorContainerDataCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_SetBobbingToSpectatorCH ====
void game::ch::PB_SetBobbingToSpectatorCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  SpectatorUin_ = 0;
  ToSpectatorUin_ = 0;
  Bobbing_ = 0;
}

void game::ch::PB_SetBobbingToSpectatorCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_SetBobbingToSpectatorCH::PB_SetBobbingToSpectatorCH() { SharedCtor(); }
game::ch::PB_SetBobbingToSpectatorCH::PB_SetBobbingToSpectatorCH(const PB_SetBobbingToSpectatorCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_SetBobbingToSpectatorCH::~PB_SetBobbingToSpectatorCH() { SharedDtor(); }
game::ch::PB_SetBobbingToSpectatorCH* game::ch::PB_SetBobbingToSpectatorCH::New() const { return new game::ch::PB_SetBobbingToSpectatorCH(); }
const game::ch::PB_SetBobbingToSpectatorCH& game::ch::PB_SetBobbingToSpectatorCH::default_instance() {
  static const game::ch::PB_SetBobbingToSpectatorCH* inst = new game::ch::PB_SetBobbingToSpectatorCH();
  return *inst;
}

void game::ch::PB_SetBobbingToSpectatorCH::Clear() {
  _has_bits_[0] = 0;
  SpectatorUin_ = 0;
  ToSpectatorUin_ = 0;
  Bobbing_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_SetBobbingToSpectatorCH::clear_SpectatorUin() { SpectatorUin_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_SetBobbingToSpectatorCH::clear_ToSpectatorUin() { ToSpectatorUin_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::ch::PB_SetBobbingToSpectatorCH::clear_Bobbing() { Bobbing_ = 0; _has_bits_[0] &= ~(1u << 2); }


int game::ch::PB_SetBobbingToSpectatorCH::ByteSize() const {
  int total = 0;
  if (has_SpectatorUin()) { total += ::pb::TagSize(1) + ((SpectatorUin()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(SpectatorUin()))); }
  if (has_ToSpectatorUin()) { total += ::pb::TagSize(2) + ((ToSpectatorUin()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ToSpectatorUin()))); }
  if (has_Bobbing()) { total += ::pb::TagSize(3) + ((Bobbing()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Bobbing()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_SetBobbingToSpectatorCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_SetBobbingToSpectatorCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_SetBobbingToSpectatorCH::SetCachedSize(int size) const { const_cast<game::ch::PB_SetBobbingToSpectatorCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_SetBobbingToSpectatorCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_SpectatorUin()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)SpectatorUin(), p);
  }
  if (has_ToSpectatorUin()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ToSpectatorUin(), p);
  }
  if (has_Bobbing()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Bobbing(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_SetBobbingToSpectatorCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; SpectatorUin_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ToSpectatorUin_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Bobbing_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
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

void game::ch::PB_SetBobbingToSpectatorCH::MergeFrom(const PB_SetBobbingToSpectatorCH& pb_from) {
  if (pb_from.has_SpectatorUin()) {
    set_SpectatorUin(pb_from.SpectatorUin());
  }
  if (pb_from.has_ToSpectatorUin()) {
    set_ToSpectatorUin(pb_from.ToSpectatorUin());
  }
  if (pb_from.has_Bobbing()) {
    set_Bobbing(pb_from.Bobbing());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_SetBobbingToSpectatorCH::CopyFrom(const PB_SetBobbingToSpectatorCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_SetBobbingToSpectatorCH::Swap(PB_SetBobbingToSpectatorCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_SetBobbingToSpectatorCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_SetBobbingToSpectatorCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_SetBobbingToSpectatorCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_SetBobbingToSpectatorCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_SetContainerTextCH ====
void game::ch::PB_SetContainerTextCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  Text_ = ::pb::EmptyStringHandle();
  BaseIndex_ = 0;
}

void game::ch::PB_SetContainerTextCH::SharedDtor() {
  if (Text_ && Text_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(Text_); ::pb::HandleFree(Text_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_SetContainerTextCH::PB_SetContainerTextCH() { SharedCtor(); }
game::ch::PB_SetContainerTextCH::PB_SetContainerTextCH(const PB_SetContainerTextCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_SetContainerTextCH::~PB_SetContainerTextCH() { SharedDtor(); }
game::ch::PB_SetContainerTextCH* game::ch::PB_SetContainerTextCH::New() const { return new game::ch::PB_SetContainerTextCH(); }
const game::ch::PB_SetContainerTextCH& game::ch::PB_SetContainerTextCH::default_instance() {
  static const game::ch::PB_SetContainerTextCH* inst = new game::ch::PB_SetContainerTextCH();
  return *inst;
}

void game::ch::PB_SetContainerTextCH::Clear() {
  _has_bits_[0] = 0;
  clear_Text();
  BaseIndex_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_SetContainerTextCH::clear_Text() {
  if (Text_ && Text_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(Text_); ::pb::HandleFree(Text_); }
  Text_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 1);
}
const ::std::string& game::ch::PB_SetContainerTextCH::Text() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(Text_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::ch::PB_SetContainerTextCH::mutable_Text() {
  if (!Text_ || Text_ == ::pb::EmptyStringHandle()) { Text_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 1);
  return (::std::string*)::pb::HandleGet(Text_);
}
void game::ch::PB_SetContainerTextCH::set_Text(const ::std::string& v) {
  if (!Text_ || Text_ == ::pb::EmptyStringHandle()) { Text_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(Text_) = v; }
  _has_bits_[0] |= (1u << 1);
}
void game::ch::PB_SetContainerTextCH::set_Text(const char* v) { set_Text(::std::string(v ? v : "")); }
void game::ch::PB_SetContainerTextCH::clear_BaseIndex() { BaseIndex_ = 0; _has_bits_[0] &= ~(1u << 0); }


int game::ch::PB_SetContainerTextCH::ByteSize() const {
  int total = 0;
  if (has_Text()) { total += ::pb::TagSize(2) + ::pb::StringByteSize(Text()); }
  if (has_BaseIndex()) { total += ::pb::TagSize(1) + ((BaseIndex()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(BaseIndex()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_SetContainerTextCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_SetContainerTextCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_SetContainerTextCH::SetCachedSize(int size) const { const_cast<game::ch::PB_SetContainerTextCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_SetContainerTextCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_Text()) {
      p = ::pb::WriteTag(2, 2, p);
      { const ::std::string& sv = Text(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (has_BaseIndex()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)BaseIndex(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_SetContainerTextCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 2: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_Text(), (int)len_)) return false;
        break;
      }
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; BaseIndex_ = (::int32_t)(::pb::u32)v; }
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

void game::ch::PB_SetContainerTextCH::MergeFrom(const PB_SetContainerTextCH& pb_from) {
  if (pb_from.has_Text()) {
    set_Text(pb_from.Text());
  }
  if (pb_from.has_BaseIndex()) {
    set_BaseIndex(pb_from.BaseIndex());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_SetContainerTextCH::CopyFrom(const PB_SetContainerTextCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_SetContainerTextCH::Swap(PB_SetContainerTextCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_SetContainerTextCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_SetContainerTextCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_SetContainerTextCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_SetContainerTextCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_SetHookCH ====
void game::ch::PB_SetHookCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ObjID_ = 0;
  hookID_ = 0;
}

void game::ch::PB_SetHookCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_SetHookCH::PB_SetHookCH() { SharedCtor(); }
game::ch::PB_SetHookCH::PB_SetHookCH(const PB_SetHookCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_SetHookCH::~PB_SetHookCH() { SharedDtor(); }
game::ch::PB_SetHookCH* game::ch::PB_SetHookCH::New() const { return new game::ch::PB_SetHookCH(); }
const game::ch::PB_SetHookCH& game::ch::PB_SetHookCH::default_instance() {
  static const game::ch::PB_SetHookCH* inst = new game::ch::PB_SetHookCH();
  return *inst;
}

void game::ch::PB_SetHookCH::Clear() {
  _has_bits_[0] = 0;
  ObjID_ = 0;
  hookID_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_SetHookCH::clear_ObjID() { ObjID_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_SetHookCH::clear_hookID() { hookID_ = 0; _has_bits_[0] &= ~(1u << 1); }


int game::ch::PB_SetHookCH::ByteSize() const {
  int total = 0;
  if (has_ObjID()) { total += ::pb::TagSize(1) + ::pb::VarintSize64(ObjID()); }
  if (has_hookID()) { total += ::pb::TagSize(2) + ::pb::VarintSize64(hookID()); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_SetHookCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_SetHookCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_SetHookCH::SetCachedSize(int size) const { const_cast<game::ch::PB_SetHookCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_SetHookCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_ObjID()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64(ObjID(), p);
  }
  if (has_hookID()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64(hookID(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_SetHookCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ObjID_ = v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; hookID_ = v; }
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

void game::ch::PB_SetHookCH::MergeFrom(const PB_SetHookCH& pb_from) {
  if (pb_from.has_ObjID()) {
    set_ObjID(pb_from.ObjID());
  }
  if (pb_from.has_hookID()) {
    set_hookID(pb_from.hookID());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_SetHookCH::CopyFrom(const PB_SetHookCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_SetHookCH::Swap(PB_SetHookCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_SetHookCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_SetHookCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_SetHookCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_SetHookCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_SetInfoCH ====
void game::ch::PB_SetInfoCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  Color_ = 0;
}

void game::ch::PB_SetInfoCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_SetInfoCH::PB_SetInfoCH() { SharedCtor(); }
game::ch::PB_SetInfoCH::PB_SetInfoCH(const PB_SetInfoCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_SetInfoCH::~PB_SetInfoCH() { SharedDtor(); }
game::ch::PB_SetInfoCH* game::ch::PB_SetInfoCH::New() const { return new game::ch::PB_SetInfoCH(); }
const game::ch::PB_SetInfoCH& game::ch::PB_SetInfoCH::default_instance() {
  static const game::ch::PB_SetInfoCH* inst = new game::ch::PB_SetInfoCH();
  return *inst;
}

void game::ch::PB_SetInfoCH::Clear() {
  _has_bits_[0] = 0;
  Color_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_SetInfoCH::clear_Color() { Color_ = 0; _has_bits_[0] &= ~(1u << 0); }


int game::ch::PB_SetInfoCH::ByteSize() const {
  int total = 0;
  if (has_Color()) { total += ::pb::TagSize(1) + ((Color()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Color()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_SetInfoCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_SetInfoCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_SetInfoCH::SetCachedSize(int size) const { const_cast<game::ch::PB_SetInfoCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_SetInfoCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_Color()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Color(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_SetInfoCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Color_ = (::int32_t)(::pb::u32)v; }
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

void game::ch::PB_SetInfoCH::MergeFrom(const PB_SetInfoCH& pb_from) {
  if (pb_from.has_Color()) {
    set_Color(pb_from.Color());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_SetInfoCH::CopyFrom(const PB_SetInfoCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_SetInfoCH::Swap(PB_SetInfoCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_SetInfoCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_SetInfoCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_SetInfoCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_SetInfoCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_SetPlayerModelAniCH ====
void game::ch::PB_SetPlayerModelAniCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  SpectatorUin_ = 0;
  ToSpectatorUin_ = 0;
  ModelAnimalType_ = 0;
  ModelAnimalExt_ = 0;
}

void game::ch::PB_SetPlayerModelAniCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_SetPlayerModelAniCH::PB_SetPlayerModelAniCH() { SharedCtor(); }
game::ch::PB_SetPlayerModelAniCH::PB_SetPlayerModelAniCH(const PB_SetPlayerModelAniCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_SetPlayerModelAniCH::~PB_SetPlayerModelAniCH() { SharedDtor(); }
game::ch::PB_SetPlayerModelAniCH* game::ch::PB_SetPlayerModelAniCH::New() const { return new game::ch::PB_SetPlayerModelAniCH(); }
const game::ch::PB_SetPlayerModelAniCH& game::ch::PB_SetPlayerModelAniCH::default_instance() {
  static const game::ch::PB_SetPlayerModelAniCH* inst = new game::ch::PB_SetPlayerModelAniCH();
  return *inst;
}

void game::ch::PB_SetPlayerModelAniCH::Clear() {
  _has_bits_[0] = 0;
  SpectatorUin_ = 0;
  ToSpectatorUin_ = 0;
  ModelAnimalType_ = 0;
  ModelAnimalExt_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_SetPlayerModelAniCH::clear_SpectatorUin() { SpectatorUin_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_SetPlayerModelAniCH::clear_ToSpectatorUin() { ToSpectatorUin_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::ch::PB_SetPlayerModelAniCH::clear_ModelAnimalType() { ModelAnimalType_ = 0; _has_bits_[0] &= ~(1u << 2); }
void game::ch::PB_SetPlayerModelAniCH::clear_ModelAnimalExt() { ModelAnimalExt_ = 0; _has_bits_[0] &= ~(1u << 3); }


int game::ch::PB_SetPlayerModelAniCH::ByteSize() const {
  int total = 0;
  if (has_SpectatorUin()) { total += ::pb::TagSize(1) + ((SpectatorUin()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(SpectatorUin()))); }
  if (has_ToSpectatorUin()) { total += ::pb::TagSize(2) + ((ToSpectatorUin()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ToSpectatorUin()))); }
  if (has_ModelAnimalType()) { total += ::pb::TagSize(3) + ((ModelAnimalType()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ModelAnimalType()))); }
  if (has_ModelAnimalExt()) { total += ::pb::TagSize(4) + ((ModelAnimalExt()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ModelAnimalExt()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_SetPlayerModelAniCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_SetPlayerModelAniCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_SetPlayerModelAniCH::SetCachedSize(int size) const { const_cast<game::ch::PB_SetPlayerModelAniCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_SetPlayerModelAniCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_SpectatorUin()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)SpectatorUin(), p);
  }
  if (has_ToSpectatorUin()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ToSpectatorUin(), p);
  }
  if (has_ModelAnimalType()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ModelAnimalType(), p);
  }
  if (has_ModelAnimalExt()) {
      p = ::pb::WriteTag(4, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ModelAnimalExt(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_SetPlayerModelAniCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; SpectatorUin_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ToSpectatorUin_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ModelAnimalType_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
        break;
      }
      case 4: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ModelAnimalExt_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 3);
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

void game::ch::PB_SetPlayerModelAniCH::MergeFrom(const PB_SetPlayerModelAniCH& pb_from) {
  if (pb_from.has_SpectatorUin()) {
    set_SpectatorUin(pb_from.SpectatorUin());
  }
  if (pb_from.has_ToSpectatorUin()) {
    set_ToSpectatorUin(pb_from.ToSpectatorUin());
  }
  if (pb_from.has_ModelAnimalType()) {
    set_ModelAnimalType(pb_from.ModelAnimalType());
  }
  if (pb_from.has_ModelAnimalExt()) {
    set_ModelAnimalExt(pb_from.ModelAnimalExt());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_SetPlayerModelAniCH::CopyFrom(const PB_SetPlayerModelAniCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_SetPlayerModelAniCH::Swap(PB_SetPlayerModelAniCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_SetPlayerModelAniCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_SetPlayerModelAniCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_SetPlayerModelAniCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_SetPlayerModelAniCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_SetSpectatorModeCH ====
void game::ch::PB_SetSpectatorModeCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  Uin_ = 0;
  SpectatorMode_ = 0;
}

void game::ch::PB_SetSpectatorModeCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_SetSpectatorModeCH::PB_SetSpectatorModeCH() { SharedCtor(); }
game::ch::PB_SetSpectatorModeCH::PB_SetSpectatorModeCH(const PB_SetSpectatorModeCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_SetSpectatorModeCH::~PB_SetSpectatorModeCH() { SharedDtor(); }
game::ch::PB_SetSpectatorModeCH* game::ch::PB_SetSpectatorModeCH::New() const { return new game::ch::PB_SetSpectatorModeCH(); }
const game::ch::PB_SetSpectatorModeCH& game::ch::PB_SetSpectatorModeCH::default_instance() {
  static const game::ch::PB_SetSpectatorModeCH* inst = new game::ch::PB_SetSpectatorModeCH();
  return *inst;
}

void game::ch::PB_SetSpectatorModeCH::Clear() {
  _has_bits_[0] = 0;
  Uin_ = 0;
  SpectatorMode_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_SetSpectatorModeCH::clear_Uin() { Uin_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_SetSpectatorModeCH::clear_SpectatorMode() { SpectatorMode_ = 0; _has_bits_[0] &= ~(1u << 1); }


int game::ch::PB_SetSpectatorModeCH::ByteSize() const {
  int total = 0;
  if (has_Uin()) { total += ::pb::TagSize(1) + ((Uin()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Uin()))); }
  if (has_SpectatorMode()) { total += ::pb::TagSize(2) + ((SpectatorMode()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(SpectatorMode()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_SetSpectatorModeCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_SetSpectatorModeCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_SetSpectatorModeCH::SetCachedSize(int size) const { const_cast<game::ch::PB_SetSpectatorModeCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_SetSpectatorModeCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_Uin()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Uin(), p);
  }
  if (has_SpectatorMode()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)SpectatorMode(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_SetSpectatorModeCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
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
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; SpectatorMode_ = (::int32_t)(::pb::u32)v; }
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

void game::ch::PB_SetSpectatorModeCH::MergeFrom(const PB_SetSpectatorModeCH& pb_from) {
  if (pb_from.has_Uin()) {
    set_Uin(pb_from.Uin());
  }
  if (pb_from.has_SpectatorMode()) {
    set_SpectatorMode(pb_from.SpectatorMode());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_SetSpectatorModeCH::CopyFrom(const PB_SetSpectatorModeCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_SetSpectatorModeCH::Swap(PB_SetSpectatorModeCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_SetSpectatorModeCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_SetSpectatorModeCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_SetSpectatorModeCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_SetSpectatorModeCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_SetSpectatorPlayerCH ====
void game::ch::PB_SetSpectatorPlayerCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  SpectatorUin_ = 0;
  ToSpectatorUin_ = 0;
}

void game::ch::PB_SetSpectatorPlayerCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_SetSpectatorPlayerCH::PB_SetSpectatorPlayerCH() { SharedCtor(); }
game::ch::PB_SetSpectatorPlayerCH::PB_SetSpectatorPlayerCH(const PB_SetSpectatorPlayerCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_SetSpectatorPlayerCH::~PB_SetSpectatorPlayerCH() { SharedDtor(); }
game::ch::PB_SetSpectatorPlayerCH* game::ch::PB_SetSpectatorPlayerCH::New() const { return new game::ch::PB_SetSpectatorPlayerCH(); }
const game::ch::PB_SetSpectatorPlayerCH& game::ch::PB_SetSpectatorPlayerCH::default_instance() {
  static const game::ch::PB_SetSpectatorPlayerCH* inst = new game::ch::PB_SetSpectatorPlayerCH();
  return *inst;
}

void game::ch::PB_SetSpectatorPlayerCH::Clear() {
  _has_bits_[0] = 0;
  SpectatorUin_ = 0;
  ToSpectatorUin_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_SetSpectatorPlayerCH::clear_SpectatorUin() { SpectatorUin_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_SetSpectatorPlayerCH::clear_ToSpectatorUin() { ToSpectatorUin_ = 0; _has_bits_[0] &= ~(1u << 1); }


int game::ch::PB_SetSpectatorPlayerCH::ByteSize() const {
  int total = 0;
  if (has_SpectatorUin()) { total += ::pb::TagSize(1) + ((SpectatorUin()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(SpectatorUin()))); }
  if (has_ToSpectatorUin()) { total += ::pb::TagSize(2) + ((ToSpectatorUin()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ToSpectatorUin()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_SetSpectatorPlayerCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_SetSpectatorPlayerCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_SetSpectatorPlayerCH::SetCachedSize(int size) const { const_cast<game::ch::PB_SetSpectatorPlayerCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_SetSpectatorPlayerCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_SpectatorUin()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)SpectatorUin(), p);
  }
  if (has_ToSpectatorUin()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ToSpectatorUin(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_SetSpectatorPlayerCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; SpectatorUin_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ToSpectatorUin_ = (::int32_t)(::pb::u32)v; }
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

void game::ch::PB_SetSpectatorPlayerCH::MergeFrom(const PB_SetSpectatorPlayerCH& pb_from) {
  if (pb_from.has_SpectatorUin()) {
    set_SpectatorUin(pb_from.SpectatorUin());
  }
  if (pb_from.has_ToSpectatorUin()) {
    set_ToSpectatorUin(pb_from.ToSpectatorUin());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_SetSpectatorPlayerCH::CopyFrom(const PB_SetSpectatorPlayerCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_SetSpectatorPlayerCH::Swap(PB_SetSpectatorPlayerCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_SetSpectatorPlayerCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_SetSpectatorPlayerCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_SetSpectatorPlayerCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_SetSpectatorPlayerCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_SetSpectatorTypeCH ====
void game::ch::PB_SetSpectatorTypeCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  Uin_ = 0;
  SpectatorType_ = 0;
}

void game::ch::PB_SetSpectatorTypeCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_SetSpectatorTypeCH::PB_SetSpectatorTypeCH() { SharedCtor(); }
game::ch::PB_SetSpectatorTypeCH::PB_SetSpectatorTypeCH(const PB_SetSpectatorTypeCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_SetSpectatorTypeCH::~PB_SetSpectatorTypeCH() { SharedDtor(); }
game::ch::PB_SetSpectatorTypeCH* game::ch::PB_SetSpectatorTypeCH::New() const { return new game::ch::PB_SetSpectatorTypeCH(); }
const game::ch::PB_SetSpectatorTypeCH& game::ch::PB_SetSpectatorTypeCH::default_instance() {
  static const game::ch::PB_SetSpectatorTypeCH* inst = new game::ch::PB_SetSpectatorTypeCH();
  return *inst;
}

void game::ch::PB_SetSpectatorTypeCH::Clear() {
  _has_bits_[0] = 0;
  Uin_ = 0;
  SpectatorType_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_SetSpectatorTypeCH::clear_Uin() { Uin_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_SetSpectatorTypeCH::clear_SpectatorType() { SpectatorType_ = 0; _has_bits_[0] &= ~(1u << 1); }


int game::ch::PB_SetSpectatorTypeCH::ByteSize() const {
  int total = 0;
  if (has_Uin()) { total += ::pb::TagSize(1) + ((Uin()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Uin()))); }
  if (has_SpectatorType()) { total += ::pb::TagSize(2) + ((SpectatorType()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(SpectatorType()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_SetSpectatorTypeCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_SetSpectatorTypeCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_SetSpectatorTypeCH::SetCachedSize(int size) const { const_cast<game::ch::PB_SetSpectatorTypeCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_SetSpectatorTypeCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_Uin()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Uin(), p);
  }
  if (has_SpectatorType()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)SpectatorType(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_SetSpectatorTypeCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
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
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; SpectatorType_ = (::int32_t)(::pb::u32)v; }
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

void game::ch::PB_SetSpectatorTypeCH::MergeFrom(const PB_SetSpectatorTypeCH& pb_from) {
  if (pb_from.has_Uin()) {
    set_Uin(pb_from.Uin());
  }
  if (pb_from.has_SpectatorType()) {
    set_SpectatorType(pb_from.SpectatorType());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_SetSpectatorTypeCH::CopyFrom(const PB_SetSpectatorTypeCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_SetSpectatorTypeCH::Swap(PB_SetSpectatorTypeCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_SetSpectatorTypeCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_SetSpectatorTypeCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_SetSpectatorTypeCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_SetSpectatorTypeCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_SpecialItemUseCH ====
void game::ch::PB_SpecialItemUseCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  GridIndex_ = 0;
  ItemId_ = 0;
  ItemNum_ = 0;
}

void game::ch::PB_SpecialItemUseCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_SpecialItemUseCH::PB_SpecialItemUseCH() { SharedCtor(); }
game::ch::PB_SpecialItemUseCH::PB_SpecialItemUseCH(const PB_SpecialItemUseCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_SpecialItemUseCH::~PB_SpecialItemUseCH() { SharedDtor(); }
game::ch::PB_SpecialItemUseCH* game::ch::PB_SpecialItemUseCH::New() const { return new game::ch::PB_SpecialItemUseCH(); }
const game::ch::PB_SpecialItemUseCH& game::ch::PB_SpecialItemUseCH::default_instance() {
  static const game::ch::PB_SpecialItemUseCH* inst = new game::ch::PB_SpecialItemUseCH();
  return *inst;
}

void game::ch::PB_SpecialItemUseCH::Clear() {
  _has_bits_[0] = 0;
  GridIndex_ = 0;
  ItemId_ = 0;
  ItemNum_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_SpecialItemUseCH::clear_GridIndex() { GridIndex_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_SpecialItemUseCH::clear_ItemId() { ItemId_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::ch::PB_SpecialItemUseCH::clear_ItemNum() { ItemNum_ = 0; _has_bits_[0] &= ~(1u << 2); }


int game::ch::PB_SpecialItemUseCH::ByteSize() const {
  int total = 0;
  if (has_GridIndex()) { total += ::pb::TagSize(1) + ::pb::VarintSize32(::pb::ZigZag32(GridIndex())); }
  if (has_ItemId()) { total += ::pb::TagSize(2) + ((ItemId()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ItemId()))); }
  if (has_ItemNum()) { total += ::pb::TagSize(3) + ((ItemNum()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ItemNum()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_SpecialItemUseCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_SpecialItemUseCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_SpecialItemUseCH::SetCachedSize(int size) const { const_cast<game::ch::PB_SpecialItemUseCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_SpecialItemUseCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_GridIndex()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64(::pb::ZigZag32(GridIndex()), p);
  }
  if (has_ItemId()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ItemId(), p);
  }
  if (has_ItemNum()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ItemNum(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_SpecialItemUseCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned int v = 0; if (!input->ReadVarint32(&v)) return false; GridIndex_ = ::pb::UnZigZag32(v); }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ItemId_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ItemNum_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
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

void game::ch::PB_SpecialItemUseCH::MergeFrom(const PB_SpecialItemUseCH& pb_from) {
  if (pb_from.has_GridIndex()) {
    set_GridIndex(pb_from.GridIndex());
  }
  if (pb_from.has_ItemId()) {
    set_ItemId(pb_from.ItemId());
  }
  if (pb_from.has_ItemNum()) {
    set_ItemNum(pb_from.ItemNum());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_SpecialItemUseCH::CopyFrom(const PB_SpecialItemUseCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_SpecialItemUseCH::Swap(PB_SpecialItemUseCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_SpecialItemUseCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_SpecialItemUseCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_SpecialItemUseCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_SpecialItemUseCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_SpecialSkillCH ====
void game::ch::PB_SpecialSkillCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  status_ = 0;
}

void game::ch::PB_SpecialSkillCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_SpecialSkillCH::PB_SpecialSkillCH() { SharedCtor(); }
game::ch::PB_SpecialSkillCH::PB_SpecialSkillCH(const PB_SpecialSkillCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_SpecialSkillCH::~PB_SpecialSkillCH() { SharedDtor(); }
game::ch::PB_SpecialSkillCH* game::ch::PB_SpecialSkillCH::New() const { return new game::ch::PB_SpecialSkillCH(); }
const game::ch::PB_SpecialSkillCH& game::ch::PB_SpecialSkillCH::default_instance() {
  static const game::ch::PB_SpecialSkillCH* inst = new game::ch::PB_SpecialSkillCH();
  return *inst;
}

void game::ch::PB_SpecialSkillCH::Clear() {
  _has_bits_[0] = 0;
  status_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_SpecialSkillCH::clear_status() { status_ = 0; _has_bits_[0] &= ~(1u << 0); }


int game::ch::PB_SpecialSkillCH::ByteSize() const {
  int total = 0;
  if (has_status()) { total += ::pb::TagSize(1) + ((status()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(status()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_SpecialSkillCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_SpecialSkillCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_SpecialSkillCH::SetCachedSize(int size) const { const_cast<game::ch::PB_SpecialSkillCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_SpecialSkillCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_status()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)status(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_SpecialSkillCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; status_ = (::int32_t)(::pb::u32)v; }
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

void game::ch::PB_SpecialSkillCH::MergeFrom(const PB_SpecialSkillCH& pb_from) {
  if (pb_from.has_status()) {
    set_status(pb_from.status());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_SpecialSkillCH::CopyFrom(const PB_SpecialSkillCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_SpecialSkillCH::Swap(PB_SpecialSkillCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_SpecialSkillCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_SpecialSkillCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_SpecialSkillCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_SpecialSkillCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_StorageBoxSortCH ====
void game::ch::PB_StorageBoxSortCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  BaseIndex_ = 0;
}

void game::ch::PB_StorageBoxSortCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_StorageBoxSortCH::PB_StorageBoxSortCH() { SharedCtor(); }
game::ch::PB_StorageBoxSortCH::PB_StorageBoxSortCH(const PB_StorageBoxSortCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_StorageBoxSortCH::~PB_StorageBoxSortCH() { SharedDtor(); }
game::ch::PB_StorageBoxSortCH* game::ch::PB_StorageBoxSortCH::New() const { return new game::ch::PB_StorageBoxSortCH(); }
const game::ch::PB_StorageBoxSortCH& game::ch::PB_StorageBoxSortCH::default_instance() {
  static const game::ch::PB_StorageBoxSortCH* inst = new game::ch::PB_StorageBoxSortCH();
  return *inst;
}

void game::ch::PB_StorageBoxSortCH::Clear() {
  _has_bits_[0] = 0;
  BaseIndex_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_StorageBoxSortCH::clear_BaseIndex() { BaseIndex_ = 0; _has_bits_[0] &= ~(1u << 0); }


int game::ch::PB_StorageBoxSortCH::ByteSize() const {
  int total = 0;
  if (has_BaseIndex()) { total += ::pb::TagSize(1) + ((BaseIndex()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(BaseIndex()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_StorageBoxSortCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_StorageBoxSortCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_StorageBoxSortCH::SetCachedSize(int size) const { const_cast<game::ch::PB_StorageBoxSortCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_StorageBoxSortCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_BaseIndex()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)BaseIndex(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_StorageBoxSortCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; BaseIndex_ = (::int32_t)(::pb::u32)v; }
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

void game::ch::PB_StorageBoxSortCH::MergeFrom(const PB_StorageBoxSortCH& pb_from) {
  if (pb_from.has_BaseIndex()) {
    set_BaseIndex(pb_from.BaseIndex());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_StorageBoxSortCH::CopyFrom(const PB_StorageBoxSortCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_StorageBoxSortCH::Swap(PB_StorageBoxSortCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_StorageBoxSortCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_StorageBoxSortCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_StorageBoxSortCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_StorageBoxSortCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_SyncChunkDataCH ====
void game::ch::PB_SyncChunkDataCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  SectionCoord_ = 0;
  trunkmd5_ = ::pb::EmptyStringHandle();
}

void game::ch::PB_SyncChunkDataCH::SharedDtor() {
  if (SectionCoord_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(SectionCoord_); ::pb::HandleFree(SectionCoord_); }
  if (trunkmd5_ && trunkmd5_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(trunkmd5_); ::pb::HandleFree(trunkmd5_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_SyncChunkDataCH::PB_SyncChunkDataCH() { SharedCtor(); }
game::ch::PB_SyncChunkDataCH::PB_SyncChunkDataCH(const PB_SyncChunkDataCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_SyncChunkDataCH::~PB_SyncChunkDataCH() { SharedDtor(); }
game::ch::PB_SyncChunkDataCH* game::ch::PB_SyncChunkDataCH::New() const { return new game::ch::PB_SyncChunkDataCH(); }
const game::ch::PB_SyncChunkDataCH& game::ch::PB_SyncChunkDataCH::default_instance() {
  static const game::ch::PB_SyncChunkDataCH* inst = new game::ch::PB_SyncChunkDataCH();
  return *inst;
}

void game::ch::PB_SyncChunkDataCH::Clear() {
  _has_bits_[0] = 0;
  clear_SectionCoord();
  clear_trunkmd5();
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_SyncChunkDataCH::clear_SectionCoord() {
  if (SectionCoord_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(SectionCoord_); ::pb::HandleFree(SectionCoord_); SectionCoord_ = 0; }
  _has_bits_[0] &= ~(1u << 0);
}
const ::game::common::PB_Vector3& game::ch::PB_SyncChunkDataCH::SectionCoord() const {
  if (!SectionCoord_) return ::game::common::PB_Vector3::default_instance();
  return *(const ::game::common::PB_Vector3*)::pb::HandleGet(SectionCoord_);
}
::game::common::PB_Vector3* game::ch::PB_SyncChunkDataCH::mutable_SectionCoord() {
  if (!SectionCoord_) { SectionCoord_ = ::pb::HandleNew(new ::game::common::PB_Vector3()); }
  _has_bits_[0] |= (1u << 0);
  return (::game::common::PB_Vector3*)::pb::HandleGet(SectionCoord_);
}
void game::ch::PB_SyncChunkDataCH::clear_trunkmd5() {
  if (trunkmd5_ && trunkmd5_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(trunkmd5_); ::pb::HandleFree(trunkmd5_); }
  trunkmd5_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 1);
}
const ::std::string& game::ch::PB_SyncChunkDataCH::trunkmd5() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(trunkmd5_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::ch::PB_SyncChunkDataCH::mutable_trunkmd5() {
  if (!trunkmd5_ || trunkmd5_ == ::pb::EmptyStringHandle()) { trunkmd5_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 1);
  return (::std::string*)::pb::HandleGet(trunkmd5_);
}
void game::ch::PB_SyncChunkDataCH::set_trunkmd5(const ::std::string& v) {
  if (!trunkmd5_ || trunkmd5_ == ::pb::EmptyStringHandle()) { trunkmd5_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(trunkmd5_) = v; }
  _has_bits_[0] |= (1u << 1);
}
void game::ch::PB_SyncChunkDataCH::set_trunkmd5(const char* v) { set_trunkmd5(::std::string(v ? v : "")); }


int game::ch::PB_SyncChunkDataCH::ByteSize() const {
  int total = 0;
  if (has_SectionCoord()) { { int sub = SectionCoord().ByteSize(); total += ::pb::TagSize(1) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_trunkmd5()) { total += ::pb::TagSize(2) + ::pb::StringByteSize(trunkmd5()); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_SyncChunkDataCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_SyncChunkDataCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_SyncChunkDataCH::SetCachedSize(int size) const { const_cast<game::ch::PB_SyncChunkDataCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_SyncChunkDataCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_SectionCoord()) {
      p = ::pb::WriteTag(1, 2, p);
      { const ::game::common::PB_Vector3& sv = SectionCoord(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_trunkmd5()) {
      p = ::pb::WriteTag(2, 2, p);
      { const ::std::string& sv = trunkmd5(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_SyncChunkDataCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_SectionCoord()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 2: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_trunkmd5(), (int)len_)) return false;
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

void game::ch::PB_SyncChunkDataCH::MergeFrom(const PB_SyncChunkDataCH& pb_from) {
  if (pb_from.has_SectionCoord()) {
    mutable_SectionCoord()->MergeFrom(pb_from.SectionCoord());
  }
  if (pb_from.has_trunkmd5()) {
    set_trunkmd5(pb_from.trunkmd5());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_SyncChunkDataCH::CopyFrom(const PB_SyncChunkDataCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_SyncChunkDataCH::Swap(PB_SyncChunkDataCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_SyncChunkDataCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_SyncChunkDataCH::IsInitialized() const {
  if (has_SectionCoord() && !SectionCoord().IsInitialized()) return false;
  return true;
}

bool game::ch::PB_SyncChunkDataCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_SyncChunkDataCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_TRIGGERPLAYERATTRICH ====
void game::ch::PB_TRIGGERPLAYERATTRICH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ::pb::RepeatedInit(&ObActorAttrList_, 12u);
}

void game::ch::PB_TRIGGERPLAYERATTRICH::SharedDtor() {
  ::pb::RepeatedClear(&ObActorAttrList_);
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_TRIGGERPLAYERATTRICH::PB_TRIGGERPLAYERATTRICH() { SharedCtor(); }
game::ch::PB_TRIGGERPLAYERATTRICH::PB_TRIGGERPLAYERATTRICH(const PB_TRIGGERPLAYERATTRICH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_TRIGGERPLAYERATTRICH::~PB_TRIGGERPLAYERATTRICH() { SharedDtor(); }
game::ch::PB_TRIGGERPLAYERATTRICH* game::ch::PB_TRIGGERPLAYERATTRICH::New() const { return new game::ch::PB_TRIGGERPLAYERATTRICH(); }
const game::ch::PB_TRIGGERPLAYERATTRICH& game::ch::PB_TRIGGERPLAYERATTRICH::default_instance() {
  static const game::ch::PB_TRIGGERPLAYERATTRICH* inst = new game::ch::PB_TRIGGERPLAYERATTRICH();
  return *inst;
}

void game::ch::PB_TRIGGERPLAYERATTRICH::Clear() {
  _has_bits_[0] = 0;
  clear_ObActorAttrList();
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_TRIGGERPLAYERATTRICH::clear_ObActorAttrList() {
  ::pb::RepeatedClear(&ObActorAttrList_);
}

int32_t game::ch::PB_TRIGGERPLAYERATTRICH::ObActorAttrList(int i) const {
  const ::pb::u8* s = ::pb::RepeatedSlot((::pb::RepeatedField*)&ObActorAttrList_, i);
  return (::int32_t)::pb::ReadU32LE(s);
}
void game::ch::PB_TRIGGERPLAYERATTRICH::set_ObActorAttrList(int i, ::int32_t v) {
  ::pb::u8* s = ::pb::RepeatedSlot(&ObActorAttrList_, i);
  ::pb::WriteU32LE((::pb::u32)v, s);
}
void game::ch::PB_TRIGGERPLAYERATTRICH::add_ObActorAttrList(::int32_t v) {
  int n = ObActorAttrList_.cur;
  ::pb::RepeatedSetSize(&ObActorAttrList_, n + 1);
  set_ObActorAttrList(n, v);
}

int game::ch::PB_TRIGGERPLAYERATTRICH::ByteSize() const {
  int total = 0;
  for (int i = 0; i < ObActorAttrList_.cur; ++i) {
    total += ::pb::TagSize(1) + ((ObActorAttrList(i)) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ObActorAttrList(i))));
  }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_TRIGGERPLAYERATTRICH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_TRIGGERPLAYERATTRICH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_TRIGGERPLAYERATTRICH::SetCachedSize(int size) const { const_cast<game::ch::PB_TRIGGERPLAYERATTRICH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_TRIGGERPLAYERATTRICH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  for (int i = 0; i < ObActorAttrList_.cur; ++i) {
    ::pb::u8* s = ::pb::RepeatedSlot((::pb::RepeatedField*)&ObActorAttrList_, i);
    p = ::pb::WriteTag(1, 0, p);
    p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)(::int32_t)::pb::ReadU32LE(s), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_TRIGGERPLAYERATTRICH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        while (input->BytesUntilLimit() > 0) {
          ::int32_t tmp_ = 0;
          { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; tmp_ = (::int32_t)(::pb::u32)v; }
          int idx = ObActorAttrList_.cur;
          ::pb::RepeatedSetSize(&ObActorAttrList_, idx + 1);
          set_ObActorAttrList(idx, tmp_);
        }
        input->PopLimit(limit_);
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

void game::ch::PB_TRIGGERPLAYERATTRICH::MergeFrom(const PB_TRIGGERPLAYERATTRICH& pb_from) {
  for (int i = 0; i < pb_from.ObActorAttrList_size(); ++i) add_ObActorAttrList(pb_from.ObActorAttrList(i));
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_TRIGGERPLAYERATTRICH::CopyFrom(const PB_TRIGGERPLAYERATTRICH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_TRIGGERPLAYERATTRICH::Swap(PB_TRIGGERPLAYERATTRICH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_TRIGGERPLAYERATTRICH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_TRIGGERPLAYERATTRICH::IsInitialized() const {
  return true;
}

bool game::ch::PB_TRIGGERPLAYERATTRICH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_TRIGGERPLAYERATTRICH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_TrainMoveCH ====
void game::ch::PB_TrainMoveCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ObjID_ = 0;
  MapID_ = 0;
  CarReverse_ = 0;
  OutIndex_ = 0;
  CurveT_ = 0.0f;
  MotionX_ = 0.0f;
  MotionY_ = 0.0f;
  RailKnot_ = 0;
  MotionZ_ = 0.0f;
}

void game::ch::PB_TrainMoveCH::SharedDtor() {
  if (RailKnot_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(RailKnot_); ::pb::HandleFree(RailKnot_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_TrainMoveCH::PB_TrainMoveCH() { SharedCtor(); }
game::ch::PB_TrainMoveCH::PB_TrainMoveCH(const PB_TrainMoveCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_TrainMoveCH::~PB_TrainMoveCH() { SharedDtor(); }
game::ch::PB_TrainMoveCH* game::ch::PB_TrainMoveCH::New() const { return new game::ch::PB_TrainMoveCH(); }
const game::ch::PB_TrainMoveCH& game::ch::PB_TrainMoveCH::default_instance() {
  static const game::ch::PB_TrainMoveCH* inst = new game::ch::PB_TrainMoveCH();
  return *inst;
}

void game::ch::PB_TrainMoveCH::Clear() {
  _has_bits_[0] = 0;
  ObjID_ = 0;
  MapID_ = 0;
  CarReverse_ = 0;
  OutIndex_ = 0;
  CurveT_ = 0.0f;
  MotionX_ = 0.0f;
  MotionY_ = 0.0f;
  clear_RailKnot();
  MotionZ_ = 0.0f;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_TrainMoveCH::clear_ObjID() { ObjID_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_TrainMoveCH::clear_MapID() { MapID_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::ch::PB_TrainMoveCH::clear_CarReverse() { CarReverse_ = 0; _has_bits_[0] &= ~(1u << 2); }
void game::ch::PB_TrainMoveCH::clear_OutIndex() { OutIndex_ = 0; _has_bits_[0] &= ~(1u << 3); }
void game::ch::PB_TrainMoveCH::clear_CurveT() { CurveT_ = 0.0f; _has_bits_[0] &= ~(1u << 4); }
void game::ch::PB_TrainMoveCH::clear_MotionX() { MotionX_ = 0.0f; _has_bits_[0] &= ~(1u << 5); }
void game::ch::PB_TrainMoveCH::clear_MotionY() { MotionY_ = 0.0f; _has_bits_[0] &= ~(1u << 6); }
void game::ch::PB_TrainMoveCH::clear_RailKnot() {
  if (RailKnot_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(RailKnot_); ::pb::HandleFree(RailKnot_); RailKnot_ = 0; }
  _has_bits_[0] &= ~(1u << 8);
}
const ::game::common::PB_Vector3& game::ch::PB_TrainMoveCH::RailKnot() const {
  if (!RailKnot_) return ::game::common::PB_Vector3::default_instance();
  return *(const ::game::common::PB_Vector3*)::pb::HandleGet(RailKnot_);
}
::game::common::PB_Vector3* game::ch::PB_TrainMoveCH::mutable_RailKnot() {
  if (!RailKnot_) { RailKnot_ = ::pb::HandleNew(new ::game::common::PB_Vector3()); }
  _has_bits_[0] |= (1u << 8);
  return (::game::common::PB_Vector3*)::pb::HandleGet(RailKnot_);
}
void game::ch::PB_TrainMoveCH::clear_MotionZ() { MotionZ_ = 0.0f; _has_bits_[0] &= ~(1u << 7); }


int game::ch::PB_TrainMoveCH::ByteSize() const {
  int total = 0;
  if (has_ObjID()) { total += ::pb::TagSize(1) + ::pb::VarintSize64(ObjID()); }
  if (has_MapID()) { total += ::pb::TagSize(2) + ::pb::VarintSize32(MapID()); }
  if (has_CarReverse()) { total += ::pb::TagSize(3) + ((CarReverse()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(CarReverse()))); }
  if (has_OutIndex()) { total += ::pb::TagSize(4) + ((OutIndex()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(OutIndex()))); }
  if (has_CurveT()) { total += ::pb::TagSize(5) + 4; }
  if (has_MotionX()) { total += ::pb::TagSize(6) + 4; }
  if (has_MotionY()) { total += ::pb::TagSize(7) + 4; }
  if (has_RailKnot()) { { int sub = RailKnot().ByteSize(); total += ::pb::TagSize(9) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_MotionZ()) { total += ::pb::TagSize(8) + 4; }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_TrainMoveCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_TrainMoveCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_TrainMoveCH::SetCachedSize(int size) const { const_cast<game::ch::PB_TrainMoveCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_TrainMoveCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_ObjID()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64(ObjID(), p);
  }
  if (has_MapID()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)MapID(), p);
  }
  if (has_CarReverse()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)CarReverse(), p);
  }
  if (has_OutIndex()) {
      p = ::pb::WriteTag(4, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)OutIndex(), p);
  }
  if (has_CurveT()) {
      p = ::pb::WriteTag(5, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(CurveT()), p);
  }
  if (has_MotionX()) {
      p = ::pb::WriteTag(6, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(MotionX()), p);
  }
  if (has_MotionY()) {
      p = ::pb::WriteTag(7, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(MotionY()), p);
  }
  if (has_RailKnot()) {
      p = ::pb::WriteTag(9, 2, p);
      { const ::game::common::PB_Vector3& sv = RailKnot(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_MotionZ()) {
      p = ::pb::WriteTag(8, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(MotionZ()), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_TrainMoveCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ObjID_ = v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned int v = 0; if (!input->ReadVarint32(&v)) return false; MapID_ = v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; CarReverse_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
        break;
      }
      case 4: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; OutIndex_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 3);
        break;
      }
      case 5: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; CurveT_ = ::pb::BitsToFloat(v); }
        _has_bits_[0] |= (1u << 4);
        break;
      }
      case 6: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; MotionX_ = ::pb::BitsToFloat(v); }
        _has_bits_[0] |= (1u << 5);
        break;
      }
      case 7: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; MotionY_ = ::pb::BitsToFloat(v); }
        _has_bits_[0] |= (1u << 6);
        break;
      }
      case 9: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_RailKnot()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 8: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; MotionZ_ = ::pb::BitsToFloat(v); }
        _has_bits_[0] |= (1u << 7);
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

void game::ch::PB_TrainMoveCH::MergeFrom(const PB_TrainMoveCH& pb_from) {
  if (pb_from.has_ObjID()) {
    set_ObjID(pb_from.ObjID());
  }
  if (pb_from.has_MapID()) {
    set_MapID(pb_from.MapID());
  }
  if (pb_from.has_CarReverse()) {
    set_CarReverse(pb_from.CarReverse());
  }
  if (pb_from.has_OutIndex()) {
    set_OutIndex(pb_from.OutIndex());
  }
  if (pb_from.has_CurveT()) {
    set_CurveT(pb_from.CurveT());
  }
  if (pb_from.has_MotionX()) {
    set_MotionX(pb_from.MotionX());
  }
  if (pb_from.has_MotionY()) {
    set_MotionY(pb_from.MotionY());
  }
  if (pb_from.has_RailKnot()) {
    mutable_RailKnot()->MergeFrom(pb_from.RailKnot());
  }
  if (pb_from.has_MotionZ()) {
    set_MotionZ(pb_from.MotionZ());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_TrainMoveCH::CopyFrom(const PB_TrainMoveCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_TrainMoveCH::Swap(PB_TrainMoveCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_TrainMoveCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_TrainMoveCH::IsInitialized() const {
  if (has_RailKnot() && !RailKnot().IsInitialized()) return false;
  return true;
}

bool game::ch::PB_TrainMoveCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_TrainMoveCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_UpdateActionerDataCH ====
void game::ch::PB_UpdateActionerDataCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ObjID_ = 0;
  BlockPos_ = 0;
  datastr_ = ::pb::EmptyStringHandle();
}

void game::ch::PB_UpdateActionerDataCH::SharedDtor() {
  if (BlockPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(BlockPos_); ::pb::HandleFree(BlockPos_); }
  if (datastr_ && datastr_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(datastr_); ::pb::HandleFree(datastr_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_UpdateActionerDataCH::PB_UpdateActionerDataCH() { SharedCtor(); }
game::ch::PB_UpdateActionerDataCH::PB_UpdateActionerDataCH(const PB_UpdateActionerDataCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_UpdateActionerDataCH::~PB_UpdateActionerDataCH() { SharedDtor(); }
game::ch::PB_UpdateActionerDataCH* game::ch::PB_UpdateActionerDataCH::New() const { return new game::ch::PB_UpdateActionerDataCH(); }
const game::ch::PB_UpdateActionerDataCH& game::ch::PB_UpdateActionerDataCH::default_instance() {
  static const game::ch::PB_UpdateActionerDataCH* inst = new game::ch::PB_UpdateActionerDataCH();
  return *inst;
}

void game::ch::PB_UpdateActionerDataCH::Clear() {
  _has_bits_[0] = 0;
  ObjID_ = 0;
  clear_BlockPos();
  clear_datastr();
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_UpdateActionerDataCH::clear_ObjID() { ObjID_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_UpdateActionerDataCH::clear_BlockPos() {
  if (BlockPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(BlockPos_); ::pb::HandleFree(BlockPos_); BlockPos_ = 0; }
  _has_bits_[0] &= ~(1u << 1);
}
const ::game::common::PB_Vector3& game::ch::PB_UpdateActionerDataCH::BlockPos() const {
  if (!BlockPos_) return ::game::common::PB_Vector3::default_instance();
  return *(const ::game::common::PB_Vector3*)::pb::HandleGet(BlockPos_);
}
::game::common::PB_Vector3* game::ch::PB_UpdateActionerDataCH::mutable_BlockPos() {
  if (!BlockPos_) { BlockPos_ = ::pb::HandleNew(new ::game::common::PB_Vector3()); }
  _has_bits_[0] |= (1u << 1);
  return (::game::common::PB_Vector3*)::pb::HandleGet(BlockPos_);
}
void game::ch::PB_UpdateActionerDataCH::clear_datastr() {
  if (datastr_ && datastr_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(datastr_); ::pb::HandleFree(datastr_); }
  datastr_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 2);
}
const ::std::string& game::ch::PB_UpdateActionerDataCH::datastr() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(datastr_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::ch::PB_UpdateActionerDataCH::mutable_datastr() {
  if (!datastr_ || datastr_ == ::pb::EmptyStringHandle()) { datastr_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 2);
  return (::std::string*)::pb::HandleGet(datastr_);
}
void game::ch::PB_UpdateActionerDataCH::set_datastr(const ::std::string& v) {
  if (!datastr_ || datastr_ == ::pb::EmptyStringHandle()) { datastr_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(datastr_) = v; }
  _has_bits_[0] |= (1u << 2);
}
void game::ch::PB_UpdateActionerDataCH::set_datastr(const char* v) { set_datastr(::std::string(v ? v : "")); }


int game::ch::PB_UpdateActionerDataCH::ByteSize() const {
  int total = 0;
  if (has_ObjID()) { total += ::pb::TagSize(1) + ::pb::VarintSize64(ObjID()); }
  if (has_BlockPos()) { { int sub = BlockPos().ByteSize(); total += ::pb::TagSize(2) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_datastr()) { total += ::pb::TagSize(3) + ::pb::StringByteSize(datastr()); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_UpdateActionerDataCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_UpdateActionerDataCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_UpdateActionerDataCH::SetCachedSize(int size) const { const_cast<game::ch::PB_UpdateActionerDataCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_UpdateActionerDataCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_ObjID()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64(ObjID(), p);
  }
  if (has_BlockPos()) {
      p = ::pb::WriteTag(2, 2, p);
      { const ::game::common::PB_Vector3& sv = BlockPos(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_datastr()) {
      p = ::pb::WriteTag(3, 2, p);
      { const ::std::string& sv = datastr(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_UpdateActionerDataCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ObjID_ = v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_BlockPos()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 3: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_datastr(), (int)len_)) return false;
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

void game::ch::PB_UpdateActionerDataCH::MergeFrom(const PB_UpdateActionerDataCH& pb_from) {
  if (pb_from.has_ObjID()) {
    set_ObjID(pb_from.ObjID());
  }
  if (pb_from.has_BlockPos()) {
    mutable_BlockPos()->MergeFrom(pb_from.BlockPos());
  }
  if (pb_from.has_datastr()) {
    set_datastr(pb_from.datastr());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_UpdateActionerDataCH::CopyFrom(const PB_UpdateActionerDataCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_UpdateActionerDataCH::Swap(PB_UpdateActionerDataCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_UpdateActionerDataCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_UpdateActionerDataCH::IsInitialized() const {
  if (has_BlockPos() && !BlockPos().IsInitialized()) return false;
  return true;
}

bool game::ch::PB_UpdateActionerDataCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_UpdateActionerDataCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_UsePackingFCMItemCH ====
void game::ch::PB_UsePackingFCMItemCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  UsePos_ = 0;
  ItemId_ = 0;
}

void game::ch::PB_UsePackingFCMItemCH::SharedDtor() {
  if (UsePos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(UsePos_); ::pb::HandleFree(UsePos_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_UsePackingFCMItemCH::PB_UsePackingFCMItemCH() { SharedCtor(); }
game::ch::PB_UsePackingFCMItemCH::PB_UsePackingFCMItemCH(const PB_UsePackingFCMItemCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_UsePackingFCMItemCH::~PB_UsePackingFCMItemCH() { SharedDtor(); }
game::ch::PB_UsePackingFCMItemCH* game::ch::PB_UsePackingFCMItemCH::New() const { return new game::ch::PB_UsePackingFCMItemCH(); }
const game::ch::PB_UsePackingFCMItemCH& game::ch::PB_UsePackingFCMItemCH::default_instance() {
  static const game::ch::PB_UsePackingFCMItemCH* inst = new game::ch::PB_UsePackingFCMItemCH();
  return *inst;
}

void game::ch::PB_UsePackingFCMItemCH::Clear() {
  _has_bits_[0] = 0;
  clear_UsePos();
  ItemId_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_UsePackingFCMItemCH::clear_UsePos() {
  if (UsePos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(UsePos_); ::pb::HandleFree(UsePos_); UsePos_ = 0; }
  _has_bits_[0] &= ~(1u << 1);
}
const ::game::common::PB_Vector3& game::ch::PB_UsePackingFCMItemCH::UsePos() const {
  if (!UsePos_) return ::game::common::PB_Vector3::default_instance();
  return *(const ::game::common::PB_Vector3*)::pb::HandleGet(UsePos_);
}
::game::common::PB_Vector3* game::ch::PB_UsePackingFCMItemCH::mutable_UsePos() {
  if (!UsePos_) { UsePos_ = ::pb::HandleNew(new ::game::common::PB_Vector3()); }
  _has_bits_[0] |= (1u << 1);
  return (::game::common::PB_Vector3*)::pb::HandleGet(UsePos_);
}
void game::ch::PB_UsePackingFCMItemCH::clear_ItemId() { ItemId_ = 0; _has_bits_[0] &= ~(1u << 0); }


int game::ch::PB_UsePackingFCMItemCH::ByteSize() const {
  int total = 0;
  if (has_UsePos()) { { int sub = UsePos().ByteSize(); total += ::pb::TagSize(2) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_ItemId()) { total += ::pb::TagSize(1) + ((ItemId()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ItemId()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_UsePackingFCMItemCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_UsePackingFCMItemCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_UsePackingFCMItemCH::SetCachedSize(int size) const { const_cast<game::ch::PB_UsePackingFCMItemCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_UsePackingFCMItemCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_UsePos()) {
      p = ::pb::WriteTag(2, 2, p);
      { const ::game::common::PB_Vector3& sv = UsePos(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_ItemId()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ItemId(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_UsePackingFCMItemCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 2: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_UsePos()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ItemId_ = (::int32_t)(::pb::u32)v; }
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

void game::ch::PB_UsePackingFCMItemCH::MergeFrom(const PB_UsePackingFCMItemCH& pb_from) {
  if (pb_from.has_UsePos()) {
    mutable_UsePos()->MergeFrom(pb_from.UsePos());
  }
  if (pb_from.has_ItemId()) {
    set_ItemId(pb_from.ItemId());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_UsePackingFCMItemCH::CopyFrom(const PB_UsePackingFCMItemCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_UsePackingFCMItemCH::Swap(PB_UsePackingFCMItemCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_UsePackingFCMItemCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_UsePackingFCMItemCH::IsInitialized() const {
  if (has_UsePos() && !UsePos().IsInitialized()) return false;
  return true;
}

bool game::ch::PB_UsePackingFCMItemCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_UsePackingFCMItemCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_VehicleAssembleLineCH ====
void game::ch::PB_VehicleAssembleLineCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ObjID_ = 0;
  from_ = 0;
  to_ = 0;
}

void game::ch::PB_VehicleAssembleLineCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_VehicleAssembleLineCH::PB_VehicleAssembleLineCH() { SharedCtor(); }
game::ch::PB_VehicleAssembleLineCH::PB_VehicleAssembleLineCH(const PB_VehicleAssembleLineCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_VehicleAssembleLineCH::~PB_VehicleAssembleLineCH() { SharedDtor(); }
game::ch::PB_VehicleAssembleLineCH* game::ch::PB_VehicleAssembleLineCH::New() const { return new game::ch::PB_VehicleAssembleLineCH(); }
const game::ch::PB_VehicleAssembleLineCH& game::ch::PB_VehicleAssembleLineCH::default_instance() {
  static const game::ch::PB_VehicleAssembleLineCH* inst = new game::ch::PB_VehicleAssembleLineCH();
  return *inst;
}

void game::ch::PB_VehicleAssembleLineCH::Clear() {
  _has_bits_[0] = 0;
  ObjID_ = 0;
  from_ = 0;
  to_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_VehicleAssembleLineCH::clear_ObjID() { ObjID_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_VehicleAssembleLineCH::clear_from() { from_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::ch::PB_VehicleAssembleLineCH::clear_to() { to_ = 0; _has_bits_[0] &= ~(1u << 2); }


int game::ch::PB_VehicleAssembleLineCH::ByteSize() const {
  int total = 0;
  if (has_ObjID()) { total += ::pb::TagSize(1) + ::pb::VarintSize64(ObjID()); }
  if (has_from()) { total += ::pb::TagSize(2) + ((from()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(from()))); }
  if (has_to()) { total += ::pb::TagSize(3) + ((to()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(to()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_VehicleAssembleLineCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_VehicleAssembleLineCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_VehicleAssembleLineCH::SetCachedSize(int size) const { const_cast<game::ch::PB_VehicleAssembleLineCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_VehicleAssembleLineCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_ObjID()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64(ObjID(), p);
  }
  if (has_from()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)from(), p);
  }
  if (has_to()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)to(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_VehicleAssembleLineCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ObjID_ = v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; from_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; to_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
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

void game::ch::PB_VehicleAssembleLineCH::MergeFrom(const PB_VehicleAssembleLineCH& pb_from) {
  if (pb_from.has_ObjID()) {
    set_ObjID(pb_from.ObjID());
  }
  if (pb_from.has_from()) {
    set_from(pb_from.from());
  }
  if (pb_from.has_to()) {
    set_to(pb_from.to());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_VehicleAssembleLineCH::CopyFrom(const PB_VehicleAssembleLineCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_VehicleAssembleLineCH::Swap(PB_VehicleAssembleLineCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_VehicleAssembleLineCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_VehicleAssembleLineCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_VehicleAssembleLineCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_VehicleAssembleLineCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_VehicleAssembleLineOperateCH ====
void game::ch::PB_VehicleAssembleLineOperateCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ObjID_ = 0;
  BlockPos_ = 0;
  Blockid_ = 0;
  IsClicked_ = 0;
  Type_ = 0;
  KeyId_ = 0;
}

void game::ch::PB_VehicleAssembleLineOperateCH::SharedDtor() {
  if (BlockPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(BlockPos_); ::pb::HandleFree(BlockPos_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_VehicleAssembleLineOperateCH::PB_VehicleAssembleLineOperateCH() { SharedCtor(); }
game::ch::PB_VehicleAssembleLineOperateCH::PB_VehicleAssembleLineOperateCH(const PB_VehicleAssembleLineOperateCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_VehicleAssembleLineOperateCH::~PB_VehicleAssembleLineOperateCH() { SharedDtor(); }
game::ch::PB_VehicleAssembleLineOperateCH* game::ch::PB_VehicleAssembleLineOperateCH::New() const { return new game::ch::PB_VehicleAssembleLineOperateCH(); }
const game::ch::PB_VehicleAssembleLineOperateCH& game::ch::PB_VehicleAssembleLineOperateCH::default_instance() {
  static const game::ch::PB_VehicleAssembleLineOperateCH* inst = new game::ch::PB_VehicleAssembleLineOperateCH();
  return *inst;
}

void game::ch::PB_VehicleAssembleLineOperateCH::Clear() {
  _has_bits_[0] = 0;
  ObjID_ = 0;
  clear_BlockPos();
  Blockid_ = 0;
  IsClicked_ = 0;
  Type_ = 0;
  KeyId_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_VehicleAssembleLineOperateCH::clear_ObjID() { ObjID_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_VehicleAssembleLineOperateCH::clear_BlockPos() {
  if (BlockPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(BlockPos_); ::pb::HandleFree(BlockPos_); BlockPos_ = 0; }
  _has_bits_[0] &= ~(1u << 2);
}
const ::game::common::PB_Vector3& game::ch::PB_VehicleAssembleLineOperateCH::BlockPos() const {
  if (!BlockPos_) return ::game::common::PB_Vector3::default_instance();
  return *(const ::game::common::PB_Vector3*)::pb::HandleGet(BlockPos_);
}
::game::common::PB_Vector3* game::ch::PB_VehicleAssembleLineOperateCH::mutable_BlockPos() {
  if (!BlockPos_) { BlockPos_ = ::pb::HandleNew(new ::game::common::PB_Vector3()); }
  _has_bits_[0] |= (1u << 2);
  return (::game::common::PB_Vector3*)::pb::HandleGet(BlockPos_);
}
void game::ch::PB_VehicleAssembleLineOperateCH::clear_Blockid() { Blockid_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::ch::PB_VehicleAssembleLineOperateCH::clear_IsClicked() { IsClicked_ = 0; _has_bits_[0] &= ~(1u << 3); }
void game::ch::PB_VehicleAssembleLineOperateCH::clear_Type() { Type_ = 0; _has_bits_[0] &= ~(1u << 4); }
void game::ch::PB_VehicleAssembleLineOperateCH::clear_KeyId() { KeyId_ = 0; _has_bits_[0] &= ~(1u << 5); }


int game::ch::PB_VehicleAssembleLineOperateCH::ByteSize() const {
  int total = 0;
  if (has_ObjID()) { total += ::pb::TagSize(1) + ::pb::VarintSize64(ObjID()); }
  if (has_BlockPos()) { { int sub = BlockPos().ByteSize(); total += ::pb::TagSize(3) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_Blockid()) { total += ::pb::TagSize(2) + ((Blockid()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Blockid()))); }
  if (has_IsClicked()) { total += ::pb::TagSize(4) + 1; }
  if (has_Type()) { total += ::pb::TagSize(5) + ((Type()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Type()))); }
  if (has_KeyId()) { total += ::pb::TagSize(6) + ((KeyId()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(KeyId()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_VehicleAssembleLineOperateCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_VehicleAssembleLineOperateCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_VehicleAssembleLineOperateCH::SetCachedSize(int size) const { const_cast<game::ch::PB_VehicleAssembleLineOperateCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_VehicleAssembleLineOperateCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_ObjID()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64(ObjID(), p);
  }
  if (has_BlockPos()) {
      p = ::pb::WriteTag(3, 2, p);
      { const ::game::common::PB_Vector3& sv = BlockPos(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_Blockid()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Blockid(), p);
  }
  if (has_IsClicked()) {
      p = ::pb::WriteTag(4, 0, p);
      p = ::pb::WriteVarint64((IsClicked() ? 1u : 0u), p);
  }
  if (has_Type()) {
      p = ::pb::WriteTag(5, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Type(), p);
  }
  if (has_KeyId()) {
      p = ::pb::WriteTag(6, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)KeyId(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_VehicleAssembleLineOperateCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ObjID_ = v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 3: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_BlockPos()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Blockid_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 4: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; IsClicked_ = (v != 0); }
        _has_bits_[0] |= (1u << 3);
        break;
      }
      case 5: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Type_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 4);
        break;
      }
      case 6: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; KeyId_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 5);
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

void game::ch::PB_VehicleAssembleLineOperateCH::MergeFrom(const PB_VehicleAssembleLineOperateCH& pb_from) {
  if (pb_from.has_ObjID()) {
    set_ObjID(pb_from.ObjID());
  }
  if (pb_from.has_BlockPos()) {
    mutable_BlockPos()->MergeFrom(pb_from.BlockPos());
  }
  if (pb_from.has_Blockid()) {
    set_Blockid(pb_from.Blockid());
  }
  if (pb_from.has_IsClicked()) {
    set_IsClicked(pb_from.IsClicked());
  }
  if (pb_from.has_Type()) {
    set_Type(pb_from.Type());
  }
  if (pb_from.has_KeyId()) {
    set_KeyId(pb_from.KeyId());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_VehicleAssembleLineOperateCH::CopyFrom(const PB_VehicleAssembleLineOperateCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_VehicleAssembleLineOperateCH::Swap(PB_VehicleAssembleLineOperateCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_VehicleAssembleLineOperateCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_VehicleAssembleLineOperateCH::IsInitialized() const {
  if (has_BlockPos() && !BlockPos().IsInitialized()) return false;
  return true;
}

bool game::ch::PB_VehicleAssembleLineOperateCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_VehicleAssembleLineOperateCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_VehicleAssembleLineUpdateCH ====
void game::ch::PB_VehicleAssembleLineUpdateCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  BlockPos_ = 0;
}

void game::ch::PB_VehicleAssembleLineUpdateCH::SharedDtor() {
  if (BlockPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(BlockPos_); ::pb::HandleFree(BlockPos_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_VehicleAssembleLineUpdateCH::PB_VehicleAssembleLineUpdateCH() { SharedCtor(); }
game::ch::PB_VehicleAssembleLineUpdateCH::PB_VehicleAssembleLineUpdateCH(const PB_VehicleAssembleLineUpdateCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_VehicleAssembleLineUpdateCH::~PB_VehicleAssembleLineUpdateCH() { SharedDtor(); }
game::ch::PB_VehicleAssembleLineUpdateCH* game::ch::PB_VehicleAssembleLineUpdateCH::New() const { return new game::ch::PB_VehicleAssembleLineUpdateCH(); }
const game::ch::PB_VehicleAssembleLineUpdateCH& game::ch::PB_VehicleAssembleLineUpdateCH::default_instance() {
  static const game::ch::PB_VehicleAssembleLineUpdateCH* inst = new game::ch::PB_VehicleAssembleLineUpdateCH();
  return *inst;
}

void game::ch::PB_VehicleAssembleLineUpdateCH::Clear() {
  _has_bits_[0] = 0;
  clear_BlockPos();
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_VehicleAssembleLineUpdateCH::clear_BlockPos() {
  if (BlockPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(BlockPos_); ::pb::HandleFree(BlockPos_); BlockPos_ = 0; }
  _has_bits_[0] &= ~(1u << 0);
}
const ::game::common::PB_Vector3& game::ch::PB_VehicleAssembleLineUpdateCH::BlockPos() const {
  if (!BlockPos_) return ::game::common::PB_Vector3::default_instance();
  return *(const ::game::common::PB_Vector3*)::pb::HandleGet(BlockPos_);
}
::game::common::PB_Vector3* game::ch::PB_VehicleAssembleLineUpdateCH::mutable_BlockPos() {
  if (!BlockPos_) { BlockPos_ = ::pb::HandleNew(new ::game::common::PB_Vector3()); }
  _has_bits_[0] |= (1u << 0);
  return (::game::common::PB_Vector3*)::pb::HandleGet(BlockPos_);
}


int game::ch::PB_VehicleAssembleLineUpdateCH::ByteSize() const {
  int total = 0;
  if (has_BlockPos()) { { int sub = BlockPos().ByteSize(); total += ::pb::TagSize(1) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_VehicleAssembleLineUpdateCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_VehicleAssembleLineUpdateCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_VehicleAssembleLineUpdateCH::SetCachedSize(int size) const { const_cast<game::ch::PB_VehicleAssembleLineUpdateCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_VehicleAssembleLineUpdateCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_BlockPos()) {
      p = ::pb::WriteTag(1, 2, p);
      { const ::game::common::PB_Vector3& sv = BlockPos(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_VehicleAssembleLineUpdateCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_BlockPos()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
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

void game::ch::PB_VehicleAssembleLineUpdateCH::MergeFrom(const PB_VehicleAssembleLineUpdateCH& pb_from) {
  if (pb_from.has_BlockPos()) {
    mutable_BlockPos()->MergeFrom(pb_from.BlockPos());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_VehicleAssembleLineUpdateCH::CopyFrom(const PB_VehicleAssembleLineUpdateCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_VehicleAssembleLineUpdateCH::Swap(PB_VehicleAssembleLineUpdateCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_VehicleAssembleLineUpdateCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_VehicleAssembleLineUpdateCH::IsInitialized() const {
  if (has_BlockPos() && !BlockPos().IsInitialized()) return false;
  return true;
}

bool game::ch::PB_VehicleAssembleLineUpdateCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_VehicleAssembleLineUpdateCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_VehicleAttribChangeCH ====
void game::ch::PB_VehicleAttribChangeCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ObjID_ = 0;
  Fuel_ = 0;
  PartIndex_ = 0;
  EngineState_ = 0;
}

void game::ch::PB_VehicleAttribChangeCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_VehicleAttribChangeCH::PB_VehicleAttribChangeCH() { SharedCtor(); }
game::ch::PB_VehicleAttribChangeCH::PB_VehicleAttribChangeCH(const PB_VehicleAttribChangeCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_VehicleAttribChangeCH::~PB_VehicleAttribChangeCH() { SharedDtor(); }
game::ch::PB_VehicleAttribChangeCH* game::ch::PB_VehicleAttribChangeCH::New() const { return new game::ch::PB_VehicleAttribChangeCH(); }
const game::ch::PB_VehicleAttribChangeCH& game::ch::PB_VehicleAttribChangeCH::default_instance() {
  static const game::ch::PB_VehicleAttribChangeCH* inst = new game::ch::PB_VehicleAttribChangeCH();
  return *inst;
}

void game::ch::PB_VehicleAttribChangeCH::Clear() {
  _has_bits_[0] = 0;
  ObjID_ = 0;
  Fuel_ = 0;
  PartIndex_ = 0;
  EngineState_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_VehicleAttribChangeCH::clear_ObjID() { ObjID_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_VehicleAttribChangeCH::clear_Fuel() { Fuel_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::ch::PB_VehicleAttribChangeCH::clear_PartIndex() { PartIndex_ = 0; _has_bits_[0] &= ~(1u << 2); }
void game::ch::PB_VehicleAttribChangeCH::clear_EngineState() { EngineState_ = 0; _has_bits_[0] &= ~(1u << 3); }


int game::ch::PB_VehicleAttribChangeCH::ByteSize() const {
  int total = 0;
  if (has_ObjID()) { total += ::pb::TagSize(1) + ::pb::VarintSize64(ObjID()); }
  if (has_Fuel()) { total += ::pb::TagSize(2) + ((Fuel()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Fuel()))); }
  if (has_PartIndex()) { total += ::pb::TagSize(3) + ((PartIndex()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(PartIndex()))); }
  if (has_EngineState()) { total += ::pb::TagSize(4) + ((EngineState()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(EngineState()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_VehicleAttribChangeCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_VehicleAttribChangeCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_VehicleAttribChangeCH::SetCachedSize(int size) const { const_cast<game::ch::PB_VehicleAttribChangeCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_VehicleAttribChangeCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_ObjID()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64(ObjID(), p);
  }
  if (has_Fuel()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Fuel(), p);
  }
  if (has_PartIndex()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)PartIndex(), p);
  }
  if (has_EngineState()) {
      p = ::pb::WriteTag(4, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)EngineState(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_VehicleAttribChangeCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ObjID_ = v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Fuel_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; PartIndex_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
        break;
      }
      case 4: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; EngineState_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 3);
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

void game::ch::PB_VehicleAttribChangeCH::MergeFrom(const PB_VehicleAttribChangeCH& pb_from) {
  if (pb_from.has_ObjID()) {
    set_ObjID(pb_from.ObjID());
  }
  if (pb_from.has_Fuel()) {
    set_Fuel(pb_from.Fuel());
  }
  if (pb_from.has_PartIndex()) {
    set_PartIndex(pb_from.PartIndex());
  }
  if (pb_from.has_EngineState()) {
    set_EngineState(pb_from.EngineState());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_VehicleAttribChangeCH::CopyFrom(const PB_VehicleAttribChangeCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_VehicleAttribChangeCH::Swap(PB_VehicleAttribChangeCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_VehicleAttribChangeCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_VehicleAttribChangeCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_VehicleAttribChangeCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_VehicleAttribChangeCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_VehicleItemUseCH ====
void game::ch::PB_VehicleItemUseCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ShortCutIdx_ = 0;
  dir_ = 0;
  pos_ = 0;
}

void game::ch::PB_VehicleItemUseCH::SharedDtor() {
  if (pos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(pos_); ::pb::HandleFree(pos_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_VehicleItemUseCH::PB_VehicleItemUseCH() { SharedCtor(); }
game::ch::PB_VehicleItemUseCH::PB_VehicleItemUseCH(const PB_VehicleItemUseCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_VehicleItemUseCH::~PB_VehicleItemUseCH() { SharedDtor(); }
game::ch::PB_VehicleItemUseCH* game::ch::PB_VehicleItemUseCH::New() const { return new game::ch::PB_VehicleItemUseCH(); }
const game::ch::PB_VehicleItemUseCH& game::ch::PB_VehicleItemUseCH::default_instance() {
  static const game::ch::PB_VehicleItemUseCH* inst = new game::ch::PB_VehicleItemUseCH();
  return *inst;
}

void game::ch::PB_VehicleItemUseCH::Clear() {
  _has_bits_[0] = 0;
  ShortCutIdx_ = 0;
  dir_ = 0;
  clear_pos();
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_VehicleItemUseCH::clear_ShortCutIdx() { ShortCutIdx_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_VehicleItemUseCH::clear_dir() { dir_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::ch::PB_VehicleItemUseCH::clear_pos() {
  if (pos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(pos_); ::pb::HandleFree(pos_); pos_ = 0; }
  _has_bits_[0] &= ~(1u << 2);
}
const ::game::common::PB_Vector3& game::ch::PB_VehicleItemUseCH::pos() const {
  if (!pos_) return ::game::common::PB_Vector3::default_instance();
  return *(const ::game::common::PB_Vector3*)::pb::HandleGet(pos_);
}
::game::common::PB_Vector3* game::ch::PB_VehicleItemUseCH::mutable_pos() {
  if (!pos_) { pos_ = ::pb::HandleNew(new ::game::common::PB_Vector3()); }
  _has_bits_[0] |= (1u << 2);
  return (::game::common::PB_Vector3*)::pb::HandleGet(pos_);
}


int game::ch::PB_VehicleItemUseCH::ByteSize() const {
  int total = 0;
  if (has_ShortCutIdx()) { total += ::pb::TagSize(1) + ((ShortCutIdx()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ShortCutIdx()))); }
  if (has_dir()) { total += ::pb::TagSize(2) + ((dir()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(dir()))); }
  if (has_pos()) { { int sub = pos().ByteSize(); total += ::pb::TagSize(3) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_VehicleItemUseCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_VehicleItemUseCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_VehicleItemUseCH::SetCachedSize(int size) const { const_cast<game::ch::PB_VehicleItemUseCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_VehicleItemUseCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_ShortCutIdx()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ShortCutIdx(), p);
  }
  if (has_dir()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)dir(), p);
  }
  if (has_pos()) {
      p = ::pb::WriteTag(3, 2, p);
      { const ::game::common::PB_Vector3& sv = pos(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_VehicleItemUseCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ShortCutIdx_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; dir_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_pos()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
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

void game::ch::PB_VehicleItemUseCH::MergeFrom(const PB_VehicleItemUseCH& pb_from) {
  if (pb_from.has_ShortCutIdx()) {
    set_ShortCutIdx(pb_from.ShortCutIdx());
  }
  if (pb_from.has_dir()) {
    set_dir(pb_from.dir());
  }
  if (pb_from.has_pos()) {
    mutable_pos()->MergeFrom(pb_from.pos());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_VehicleItemUseCH::CopyFrom(const PB_VehicleItemUseCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_VehicleItemUseCH::Swap(PB_VehicleItemUseCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_VehicleItemUseCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_VehicleItemUseCH::IsInitialized() const {
  if (has_pos() && !pos().IsInitialized()) return false;
  return true;
}

bool game::ch::PB_VehicleItemUseCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_VehicleItemUseCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_VehiclePreBlockCH ====
void game::ch::PB_VehiclePreBlockCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  blockpos_ = 0;
}

void game::ch::PB_VehiclePreBlockCH::SharedDtor() {
  if (blockpos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(blockpos_); ::pb::HandleFree(blockpos_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_VehiclePreBlockCH::PB_VehiclePreBlockCH() { SharedCtor(); }
game::ch::PB_VehiclePreBlockCH::PB_VehiclePreBlockCH(const PB_VehiclePreBlockCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_VehiclePreBlockCH::~PB_VehiclePreBlockCH() { SharedDtor(); }
game::ch::PB_VehiclePreBlockCH* game::ch::PB_VehiclePreBlockCH::New() const { return new game::ch::PB_VehiclePreBlockCH(); }
const game::ch::PB_VehiclePreBlockCH& game::ch::PB_VehiclePreBlockCH::default_instance() {
  static const game::ch::PB_VehiclePreBlockCH* inst = new game::ch::PB_VehiclePreBlockCH();
  return *inst;
}

void game::ch::PB_VehiclePreBlockCH::Clear() {
  _has_bits_[0] = 0;
  clear_blockpos();
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_VehiclePreBlockCH::clear_blockpos() {
  if (blockpos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(blockpos_); ::pb::HandleFree(blockpos_); blockpos_ = 0; }
  _has_bits_[0] &= ~(1u << 0);
}
const ::game::common::PB_Vector3& game::ch::PB_VehiclePreBlockCH::blockpos() const {
  if (!blockpos_) return ::game::common::PB_Vector3::default_instance();
  return *(const ::game::common::PB_Vector3*)::pb::HandleGet(blockpos_);
}
::game::common::PB_Vector3* game::ch::PB_VehiclePreBlockCH::mutable_blockpos() {
  if (!blockpos_) { blockpos_ = ::pb::HandleNew(new ::game::common::PB_Vector3()); }
  _has_bits_[0] |= (1u << 0);
  return (::game::common::PB_Vector3*)::pb::HandleGet(blockpos_);
}


int game::ch::PB_VehiclePreBlockCH::ByteSize() const {
  int total = 0;
  if (has_blockpos()) { { int sub = blockpos().ByteSize(); total += ::pb::TagSize(1) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_VehiclePreBlockCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_VehiclePreBlockCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_VehiclePreBlockCH::SetCachedSize(int size) const { const_cast<game::ch::PB_VehiclePreBlockCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_VehiclePreBlockCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_blockpos()) {
      p = ::pb::WriteTag(1, 2, p);
      { const ::game::common::PB_Vector3& sv = blockpos(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_VehiclePreBlockCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_blockpos()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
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

void game::ch::PB_VehiclePreBlockCH::MergeFrom(const PB_VehiclePreBlockCH& pb_from) {
  if (pb_from.has_blockpos()) {
    mutable_blockpos()->MergeFrom(pb_from.blockpos());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_VehiclePreBlockCH::CopyFrom(const PB_VehiclePreBlockCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_VehiclePreBlockCH::Swap(PB_VehiclePreBlockCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_VehiclePreBlockCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_VehiclePreBlockCH::IsInitialized() const {
  if (has_blockpos() && !blockpos().IsInitialized()) return false;
  return true;
}

bool game::ch::PB_VehiclePreBlockCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_VehiclePreBlockCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_VehicleStartBlockCH ====
void game::ch::PB_VehicleStartBlockCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  blockpos_ = 0;
}

void game::ch::PB_VehicleStartBlockCH::SharedDtor() {
  if (blockpos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(blockpos_); ::pb::HandleFree(blockpos_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_VehicleStartBlockCH::PB_VehicleStartBlockCH() { SharedCtor(); }
game::ch::PB_VehicleStartBlockCH::PB_VehicleStartBlockCH(const PB_VehicleStartBlockCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_VehicleStartBlockCH::~PB_VehicleStartBlockCH() { SharedDtor(); }
game::ch::PB_VehicleStartBlockCH* game::ch::PB_VehicleStartBlockCH::New() const { return new game::ch::PB_VehicleStartBlockCH(); }
const game::ch::PB_VehicleStartBlockCH& game::ch::PB_VehicleStartBlockCH::default_instance() {
  static const game::ch::PB_VehicleStartBlockCH* inst = new game::ch::PB_VehicleStartBlockCH();
  return *inst;
}

void game::ch::PB_VehicleStartBlockCH::Clear() {
  _has_bits_[0] = 0;
  clear_blockpos();
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_VehicleStartBlockCH::clear_blockpos() {
  if (blockpos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(blockpos_); ::pb::HandleFree(blockpos_); blockpos_ = 0; }
  _has_bits_[0] &= ~(1u << 0);
}
const ::game::common::PB_Vector3& game::ch::PB_VehicleStartBlockCH::blockpos() const {
  if (!blockpos_) return ::game::common::PB_Vector3::default_instance();
  return *(const ::game::common::PB_Vector3*)::pb::HandleGet(blockpos_);
}
::game::common::PB_Vector3* game::ch::PB_VehicleStartBlockCH::mutable_blockpos() {
  if (!blockpos_) { blockpos_ = ::pb::HandleNew(new ::game::common::PB_Vector3()); }
  _has_bits_[0] |= (1u << 0);
  return (::game::common::PB_Vector3*)::pb::HandleGet(blockpos_);
}


int game::ch::PB_VehicleStartBlockCH::ByteSize() const {
  int total = 0;
  if (has_blockpos()) { { int sub = blockpos().ByteSize(); total += ::pb::TagSize(1) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_VehicleStartBlockCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_VehicleStartBlockCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_VehicleStartBlockCH::SetCachedSize(int size) const { const_cast<game::ch::PB_VehicleStartBlockCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_VehicleStartBlockCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_blockpos()) {
      p = ::pb::WriteTag(1, 2, p);
      { const ::game::common::PB_Vector3& sv = blockpos(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_VehicleStartBlockCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_blockpos()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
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

void game::ch::PB_VehicleStartBlockCH::MergeFrom(const PB_VehicleStartBlockCH& pb_from) {
  if (pb_from.has_blockpos()) {
    mutable_blockpos()->MergeFrom(pb_from.blockpos());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_VehicleStartBlockCH::CopyFrom(const PB_VehicleStartBlockCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_VehicleStartBlockCH::Swap(PB_VehicleStartBlockCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_VehicleStartBlockCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_VehicleStartBlockCH::IsInitialized() const {
  if (has_blockpos() && !blockpos().IsInitialized()) return false;
  return true;
}

bool game::ch::PB_VehicleStartBlockCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_VehicleStartBlockCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_VehicleWorkshopLineCH ====
void game::ch::PB_VehicleWorkshopLineCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ContainerPos_ = 0;
  FromPos_ = 0;
  ToPos_ = 0;
}

void game::ch::PB_VehicleWorkshopLineCH::SharedDtor() {
  if (ContainerPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(ContainerPos_); ::pb::HandleFree(ContainerPos_); }
  if (FromPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(FromPos_); ::pb::HandleFree(FromPos_); }
  if (ToPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(ToPos_); ::pb::HandleFree(ToPos_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_VehicleWorkshopLineCH::PB_VehicleWorkshopLineCH() { SharedCtor(); }
game::ch::PB_VehicleWorkshopLineCH::PB_VehicleWorkshopLineCH(const PB_VehicleWorkshopLineCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_VehicleWorkshopLineCH::~PB_VehicleWorkshopLineCH() { SharedDtor(); }
game::ch::PB_VehicleWorkshopLineCH* game::ch::PB_VehicleWorkshopLineCH::New() const { return new game::ch::PB_VehicleWorkshopLineCH(); }
const game::ch::PB_VehicleWorkshopLineCH& game::ch::PB_VehicleWorkshopLineCH::default_instance() {
  static const game::ch::PB_VehicleWorkshopLineCH* inst = new game::ch::PB_VehicleWorkshopLineCH();
  return *inst;
}

void game::ch::PB_VehicleWorkshopLineCH::Clear() {
  _has_bits_[0] = 0;
  clear_ContainerPos();
  clear_FromPos();
  clear_ToPos();
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_VehicleWorkshopLineCH::clear_ContainerPos() {
  if (ContainerPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(ContainerPos_); ::pb::HandleFree(ContainerPos_); ContainerPos_ = 0; }
  _has_bits_[0] &= ~(1u << 0);
}
const ::game::common::PB_Vector3& game::ch::PB_VehicleWorkshopLineCH::ContainerPos() const {
  if (!ContainerPos_) return ::game::common::PB_Vector3::default_instance();
  return *(const ::game::common::PB_Vector3*)::pb::HandleGet(ContainerPos_);
}
::game::common::PB_Vector3* game::ch::PB_VehicleWorkshopLineCH::mutable_ContainerPos() {
  if (!ContainerPos_) { ContainerPos_ = ::pb::HandleNew(new ::game::common::PB_Vector3()); }
  _has_bits_[0] |= (1u << 0);
  return (::game::common::PB_Vector3*)::pb::HandleGet(ContainerPos_);
}
void game::ch::PB_VehicleWorkshopLineCH::clear_FromPos() {
  if (FromPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(FromPos_); ::pb::HandleFree(FromPos_); FromPos_ = 0; }
  _has_bits_[0] &= ~(1u << 1);
}
const ::game::common::PB_Vector3& game::ch::PB_VehicleWorkshopLineCH::FromPos() const {
  if (!FromPos_) return ::game::common::PB_Vector3::default_instance();
  return *(const ::game::common::PB_Vector3*)::pb::HandleGet(FromPos_);
}
::game::common::PB_Vector3* game::ch::PB_VehicleWorkshopLineCH::mutable_FromPos() {
  if (!FromPos_) { FromPos_ = ::pb::HandleNew(new ::game::common::PB_Vector3()); }
  _has_bits_[0] |= (1u << 1);
  return (::game::common::PB_Vector3*)::pb::HandleGet(FromPos_);
}
void game::ch::PB_VehicleWorkshopLineCH::clear_ToPos() {
  if (ToPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(ToPos_); ::pb::HandleFree(ToPos_); ToPos_ = 0; }
  _has_bits_[0] &= ~(1u << 2);
}
const ::game::common::PB_Vector3& game::ch::PB_VehicleWorkshopLineCH::ToPos() const {
  if (!ToPos_) return ::game::common::PB_Vector3::default_instance();
  return *(const ::game::common::PB_Vector3*)::pb::HandleGet(ToPos_);
}
::game::common::PB_Vector3* game::ch::PB_VehicleWorkshopLineCH::mutable_ToPos() {
  if (!ToPos_) { ToPos_ = ::pb::HandleNew(new ::game::common::PB_Vector3()); }
  _has_bits_[0] |= (1u << 2);
  return (::game::common::PB_Vector3*)::pb::HandleGet(ToPos_);
}


int game::ch::PB_VehicleWorkshopLineCH::ByteSize() const {
  int total = 0;
  if (has_ContainerPos()) { { int sub = ContainerPos().ByteSize(); total += ::pb::TagSize(1) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_FromPos()) { { int sub = FromPos().ByteSize(); total += ::pb::TagSize(2) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_ToPos()) { { int sub = ToPos().ByteSize(); total += ::pb::TagSize(3) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_VehicleWorkshopLineCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_VehicleWorkshopLineCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_VehicleWorkshopLineCH::SetCachedSize(int size) const { const_cast<game::ch::PB_VehicleWorkshopLineCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_VehicleWorkshopLineCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_ContainerPos()) {
      p = ::pb::WriteTag(1, 2, p);
      { const ::game::common::PB_Vector3& sv = ContainerPos(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_FromPos()) {
      p = ::pb::WriteTag(2, 2, p);
      { const ::game::common::PB_Vector3& sv = FromPos(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_ToPos()) {
      p = ::pb::WriteTag(3, 2, p);
      { const ::game::common::PB_Vector3& sv = ToPos(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_VehicleWorkshopLineCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_ContainerPos()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 2: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_FromPos()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 3: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_ToPos()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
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

void game::ch::PB_VehicleWorkshopLineCH::MergeFrom(const PB_VehicleWorkshopLineCH& pb_from) {
  if (pb_from.has_ContainerPos()) {
    mutable_ContainerPos()->MergeFrom(pb_from.ContainerPos());
  }
  if (pb_from.has_FromPos()) {
    mutable_FromPos()->MergeFrom(pb_from.FromPos());
  }
  if (pb_from.has_ToPos()) {
    mutable_ToPos()->MergeFrom(pb_from.ToPos());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_VehicleWorkshopLineCH::CopyFrom(const PB_VehicleWorkshopLineCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_VehicleWorkshopLineCH::Swap(PB_VehicleWorkshopLineCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_VehicleWorkshopLineCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_VehicleWorkshopLineCH::IsInitialized() const {
  if (has_ContainerPos() && !ContainerPos().IsInitialized()) return false;
  if (has_FromPos() && !FromPos().IsInitialized()) return false;
  if (has_ToPos() && !ToPos().IsInitialized()) return false;
  return true;
}

bool game::ch::PB_VehicleWorkshopLineCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_VehicleWorkshopLineCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_VillagerModifyName ====
void game::ch::PB_VillagerModifyName::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ObjId_ = 0;
  Name_ = ::pb::EmptyStringHandle();
}

void game::ch::PB_VillagerModifyName::SharedDtor() {
  if (Name_ && Name_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(Name_); ::pb::HandleFree(Name_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_VillagerModifyName::PB_VillagerModifyName() { SharedCtor(); }
game::ch::PB_VillagerModifyName::PB_VillagerModifyName(const PB_VillagerModifyName& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_VillagerModifyName::~PB_VillagerModifyName() { SharedDtor(); }
game::ch::PB_VillagerModifyName* game::ch::PB_VillagerModifyName::New() const { return new game::ch::PB_VillagerModifyName(); }
const game::ch::PB_VillagerModifyName& game::ch::PB_VillagerModifyName::default_instance() {
  static const game::ch::PB_VillagerModifyName* inst = new game::ch::PB_VillagerModifyName();
  return *inst;
}

void game::ch::PB_VillagerModifyName::Clear() {
  _has_bits_[0] = 0;
  ObjId_ = 0;
  clear_Name();
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_VillagerModifyName::clear_ObjId() { ObjId_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_VillagerModifyName::clear_Name() {
  if (Name_ && Name_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(Name_); ::pb::HandleFree(Name_); }
  Name_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 1);
}
const ::std::string& game::ch::PB_VillagerModifyName::Name() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(Name_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::ch::PB_VillagerModifyName::mutable_Name() {
  if (!Name_ || Name_ == ::pb::EmptyStringHandle()) { Name_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 1);
  return (::std::string*)::pb::HandleGet(Name_);
}
void game::ch::PB_VillagerModifyName::set_Name(const ::std::string& v) {
  if (!Name_ || Name_ == ::pb::EmptyStringHandle()) { Name_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(Name_) = v; }
  _has_bits_[0] |= (1u << 1);
}
void game::ch::PB_VillagerModifyName::set_Name(const char* v) { set_Name(::std::string(v ? v : "")); }


int game::ch::PB_VillagerModifyName::ByteSize() const {
  int total = 0;
  if (has_ObjId()) { total += ::pb::TagSize(1) + ::pb::VarintSize64(ObjId()); }
  if (has_Name()) { total += ::pb::TagSize(2) + ::pb::StringByteSize(Name()); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_VillagerModifyName*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_VillagerModifyName::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_VillagerModifyName::SetCachedSize(int size) const { const_cast<game::ch::PB_VillagerModifyName*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_VillagerModifyName::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_ObjId()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64(ObjId(), p);
  }
  if (has_Name()) {
      p = ::pb::WriteTag(2, 2, p);
      { const ::std::string& sv = Name(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_VillagerModifyName::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ObjId_ = v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_Name(), (int)len_)) return false;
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

void game::ch::PB_VillagerModifyName::MergeFrom(const PB_VillagerModifyName& pb_from) {
  if (pb_from.has_ObjId()) {
    set_ObjId(pb_from.ObjId());
  }
  if (pb_from.has_Name()) {
    set_Name(pb_from.Name());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_VillagerModifyName::CopyFrom(const PB_VillagerModifyName& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_VillagerModifyName::Swap(PB_VillagerModifyName* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_VillagerModifyName); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_VillagerModifyName::IsInitialized() const {
  return true;
}

bool game::ch::PB_VillagerModifyName::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_VillagerModifyName::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_WorkshopItemInfoCH ====
void game::ch::PB_WorkshopItemInfoCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ContainerPos_ = 0;
}

void game::ch::PB_WorkshopItemInfoCH::SharedDtor() {
  if (ContainerPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(ContainerPos_); ::pb::HandleFree(ContainerPos_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_WorkshopItemInfoCH::PB_WorkshopItemInfoCH() { SharedCtor(); }
game::ch::PB_WorkshopItemInfoCH::PB_WorkshopItemInfoCH(const PB_WorkshopItemInfoCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_WorkshopItemInfoCH::~PB_WorkshopItemInfoCH() { SharedDtor(); }
game::ch::PB_WorkshopItemInfoCH* game::ch::PB_WorkshopItemInfoCH::New() const { return new game::ch::PB_WorkshopItemInfoCH(); }
const game::ch::PB_WorkshopItemInfoCH& game::ch::PB_WorkshopItemInfoCH::default_instance() {
  static const game::ch::PB_WorkshopItemInfoCH* inst = new game::ch::PB_WorkshopItemInfoCH();
  return *inst;
}

void game::ch::PB_WorkshopItemInfoCH::Clear() {
  _has_bits_[0] = 0;
  clear_ContainerPos();
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_WorkshopItemInfoCH::clear_ContainerPos() {
  if (ContainerPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(ContainerPos_); ::pb::HandleFree(ContainerPos_); ContainerPos_ = 0; }
  _has_bits_[0] &= ~(1u << 0);
}
const ::game::common::PB_Vector3& game::ch::PB_WorkshopItemInfoCH::ContainerPos() const {
  if (!ContainerPos_) return ::game::common::PB_Vector3::default_instance();
  return *(const ::game::common::PB_Vector3*)::pb::HandleGet(ContainerPos_);
}
::game::common::PB_Vector3* game::ch::PB_WorkshopItemInfoCH::mutable_ContainerPos() {
  if (!ContainerPos_) { ContainerPos_ = ::pb::HandleNew(new ::game::common::PB_Vector3()); }
  _has_bits_[0] |= (1u << 0);
  return (::game::common::PB_Vector3*)::pb::HandleGet(ContainerPos_);
}


int game::ch::PB_WorkshopItemInfoCH::ByteSize() const {
  int total = 0;
  if (has_ContainerPos()) { { int sub = ContainerPos().ByteSize(); total += ::pb::TagSize(1) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_WorkshopItemInfoCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_WorkshopItemInfoCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_WorkshopItemInfoCH::SetCachedSize(int size) const { const_cast<game::ch::PB_WorkshopItemInfoCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_WorkshopItemInfoCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_ContainerPos()) {
      p = ::pb::WriteTag(1, 2, p);
      { const ::game::common::PB_Vector3& sv = ContainerPos(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_WorkshopItemInfoCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_ContainerPos()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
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

void game::ch::PB_WorkshopItemInfoCH::MergeFrom(const PB_WorkshopItemInfoCH& pb_from) {
  if (pb_from.has_ContainerPos()) {
    mutable_ContainerPos()->MergeFrom(pb_from.ContainerPos());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_WorkshopItemInfoCH::CopyFrom(const PB_WorkshopItemInfoCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_WorkshopItemInfoCH::Swap(PB_WorkshopItemInfoCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_WorkshopItemInfoCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_WorkshopItemInfoCH::IsInitialized() const {
  if (has_ContainerPos() && !ContainerPos().IsInitialized()) return false;
  return true;
}

bool game::ch::PB_WorkshopItemInfoCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_WorkshopItemInfoCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_YMChangeRoleCH ====
void game::ch::PB_YMChangeRoleCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ChangeResult_ = 0;
}

void game::ch::PB_YMChangeRoleCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_YMChangeRoleCH::PB_YMChangeRoleCH() { SharedCtor(); }
game::ch::PB_YMChangeRoleCH::PB_YMChangeRoleCH(const PB_YMChangeRoleCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_YMChangeRoleCH::~PB_YMChangeRoleCH() { SharedDtor(); }
game::ch::PB_YMChangeRoleCH* game::ch::PB_YMChangeRoleCH::New() const { return new game::ch::PB_YMChangeRoleCH(); }
const game::ch::PB_YMChangeRoleCH& game::ch::PB_YMChangeRoleCH::default_instance() {
  static const game::ch::PB_YMChangeRoleCH* inst = new game::ch::PB_YMChangeRoleCH();
  return *inst;
}

void game::ch::PB_YMChangeRoleCH::Clear() {
  _has_bits_[0] = 0;
  ChangeResult_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_YMChangeRoleCH::clear_ChangeResult() { ChangeResult_ = 0; _has_bits_[0] &= ~(1u << 0); }


int game::ch::PB_YMChangeRoleCH::ByteSize() const {
  int total = 0;
  if (has_ChangeResult()) { total += ::pb::TagSize(1) + ((ChangeResult()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ChangeResult()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_YMChangeRoleCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_YMChangeRoleCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_YMChangeRoleCH::SetCachedSize(int size) const { const_cast<game::ch::PB_YMChangeRoleCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_YMChangeRoleCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_ChangeResult()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ChangeResult(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_YMChangeRoleCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ChangeResult_ = (::int32_t)(::pb::u32)v; }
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

void game::ch::PB_YMChangeRoleCH::MergeFrom(const PB_YMChangeRoleCH& pb_from) {
  if (pb_from.has_ChangeResult()) {
    set_ChangeResult(pb_from.ChangeResult());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_YMChangeRoleCH::CopyFrom(const PB_YMChangeRoleCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_YMChangeRoleCH::Swap(PB_YMChangeRoleCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_YMChangeRoleCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_YMChangeRoleCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_YMChangeRoleCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_YMChangeRoleCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.ch.PB_YMVoiceCH ====
void game::ch::PB_YMVoiceCH::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  YMMemberID_ = 0;
  YMSpeakerSwitch_ = 0;
  YMMicSwitch_ = 0;
  YMMemberRole_ = 0;
}

void game::ch::PB_YMVoiceCH::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::ch::PB_YMVoiceCH::PB_YMVoiceCH() { SharedCtor(); }
game::ch::PB_YMVoiceCH::PB_YMVoiceCH(const PB_YMVoiceCH& from) { SharedCtor(); MergeFrom(from); }
game::ch::PB_YMVoiceCH::~PB_YMVoiceCH() { SharedDtor(); }
game::ch::PB_YMVoiceCH* game::ch::PB_YMVoiceCH::New() const { return new game::ch::PB_YMVoiceCH(); }
const game::ch::PB_YMVoiceCH& game::ch::PB_YMVoiceCH::default_instance() {
  static const game::ch::PB_YMVoiceCH* inst = new game::ch::PB_YMVoiceCH();
  return *inst;
}

void game::ch::PB_YMVoiceCH::Clear() {
  _has_bits_[0] = 0;
  YMMemberID_ = 0;
  YMSpeakerSwitch_ = 0;
  YMMicSwitch_ = 0;
  YMMemberRole_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::ch::PB_YMVoiceCH::clear_YMMemberID() { YMMemberID_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::ch::PB_YMVoiceCH::clear_YMSpeakerSwitch() { YMSpeakerSwitch_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::ch::PB_YMVoiceCH::clear_YMMicSwitch() { YMMicSwitch_ = 0; _has_bits_[0] &= ~(1u << 2); }
void game::ch::PB_YMVoiceCH::clear_YMMemberRole() { YMMemberRole_ = 0; _has_bits_[0] &= ~(1u << 3); }


int game::ch::PB_YMVoiceCH::ByteSize() const {
  int total = 0;
  if (has_YMMemberID()) { total += ::pb::TagSize(1) + ((YMMemberID()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(YMMemberID()))); }
  if (has_YMSpeakerSwitch()) { total += ::pb::TagSize(2) + ((YMSpeakerSwitch()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(YMSpeakerSwitch()))); }
  if (has_YMMicSwitch()) { total += ::pb::TagSize(3) + ((YMMicSwitch()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(YMMicSwitch()))); }
  if (has_YMMemberRole()) { total += ::pb::TagSize(4) + ((YMMemberRole()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(YMMemberRole()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::ch::PB_YMVoiceCH*>(this)->_cached_size_ = total;
  return total;
}

int game::ch::PB_YMVoiceCH::GetCachedSize() const { return _cached_size_; }
void game::ch::PB_YMVoiceCH::SetCachedSize(int size) const { const_cast<game::ch::PB_YMVoiceCH*>(this)->_cached_size_ = size; }

unsigned char* game::ch::PB_YMVoiceCH::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_YMMemberID()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)YMMemberID(), p);
  }
  if (has_YMSpeakerSwitch()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)YMSpeakerSwitch(), p);
  }
  if (has_YMMicSwitch()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)YMMicSwitch(), p);
  }
  if (has_YMMemberRole()) {
      p = ::pb::WriteTag(4, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)YMMemberRole(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::ch::PB_YMVoiceCH::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; YMMemberID_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; YMSpeakerSwitch_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; YMMicSwitch_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
        break;
      }
      case 4: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; YMMemberRole_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 3);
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

void game::ch::PB_YMVoiceCH::MergeFrom(const PB_YMVoiceCH& pb_from) {
  if (pb_from.has_YMMemberID()) {
    set_YMMemberID(pb_from.YMMemberID());
  }
  if (pb_from.has_YMSpeakerSwitch()) {
    set_YMSpeakerSwitch(pb_from.YMSpeakerSwitch());
  }
  if (pb_from.has_YMMicSwitch()) {
    set_YMMicSwitch(pb_from.YMMicSwitch());
  }
  if (pb_from.has_YMMemberRole()) {
    set_YMMemberRole(pb_from.YMMemberRole());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::ch::PB_YMVoiceCH::CopyFrom(const PB_YMVoiceCH& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::ch::PB_YMVoiceCH::Swap(PB_YMVoiceCH* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::ch::PB_YMVoiceCH); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::ch::PB_YMVoiceCH::IsInitialized() const {
  return true;
}

bool game::ch::PB_YMVoiceCH::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::ch::PB_YMVoiceCH::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

}  // namespace ch
}  // namespace game
