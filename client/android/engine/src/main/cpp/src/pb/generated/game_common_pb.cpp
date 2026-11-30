// 由 src/pb/tools/gen_pb.py 生成, 勿手改.

#include "pb/generated/game_common_pb.h"

#include "gen/data/google_protobuf_io_CodedInputStream.h"

#include <stdlib.h>

#include <string>

namespace game {
namespace common {

// ==== game.common.PB_ActorBuff ====
void game::common::PB_ActorBuff::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  BuffID_ = 0;
  BuffLV_ = 0;
  Ticks_ = 0;
  BuffInstanceId_ = 0;
}

void game::common::PB_ActorBuff::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_ActorBuff::PB_ActorBuff() { SharedCtor(); }
game::common::PB_ActorBuff::PB_ActorBuff(const PB_ActorBuff& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_ActorBuff::~PB_ActorBuff() { SharedDtor(); }
game::common::PB_ActorBuff* game::common::PB_ActorBuff::New() const { return new game::common::PB_ActorBuff(); }
const game::common::PB_ActorBuff& game::common::PB_ActorBuff::default_instance() {
  static const game::common::PB_ActorBuff* inst = new game::common::PB_ActorBuff();
  return *inst;
}

void game::common::PB_ActorBuff::Clear() {
  _has_bits_[0] = 0;
  BuffID_ = 0;
  BuffLV_ = 0;
  Ticks_ = 0;
  BuffInstanceId_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_ActorBuff::clear_BuffID() { BuffID_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::common::PB_ActorBuff::clear_BuffLV() { BuffLV_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::common::PB_ActorBuff::clear_Ticks() { Ticks_ = 0; _has_bits_[0] &= ~(1u << 2); }
void game::common::PB_ActorBuff::clear_BuffInstanceId() { BuffInstanceId_ = 0; _has_bits_[0] &= ~(1u << 3); }


int game::common::PB_ActorBuff::ByteSize() const {
  int total = 0;
  if (has_BuffID()) { total += ::pb::TagSize(1) + ::pb::VarintSize32(BuffID()); }
  if (has_BuffLV()) { total += ::pb::TagSize(2) + ::pb::VarintSize32(BuffLV()); }
  if (has_Ticks()) { total += ::pb::TagSize(3) + ((Ticks()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Ticks()))); }
  if (has_BuffInstanceId()) { total += ::pb::TagSize(4) + ((BuffInstanceId()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(BuffInstanceId()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_ActorBuff*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_ActorBuff::GetCachedSize() const { return _cached_size_; }
void game::common::PB_ActorBuff::SetCachedSize(int size) const { const_cast<game::common::PB_ActorBuff*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_ActorBuff::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_BuffID()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)BuffID(), p);
  }
  if (has_BuffLV()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)BuffLV(), p);
  }
  if (has_Ticks()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Ticks(), p);
  }
  if (has_BuffInstanceId()) {
      p = ::pb::WriteTag(4, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)BuffInstanceId(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_ActorBuff::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned int v = 0; if (!input->ReadVarint32(&v)) return false; BuffID_ = v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned int v = 0; if (!input->ReadVarint32(&v)) return false; BuffLV_ = v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Ticks_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
        break;
      }
      case 4: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; BuffInstanceId_ = (::int32_t)(::pb::u32)v; }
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

void game::common::PB_ActorBuff::MergeFrom(const PB_ActorBuff& pb_from) {
  if (pb_from.has_BuffID()) {
    set_BuffID(pb_from.BuffID());
  }
  if (pb_from.has_BuffLV()) {
    set_BuffLV(pb_from.BuffLV());
  }
  if (pb_from.has_Ticks()) {
    set_Ticks(pb_from.Ticks());
  }
  if (pb_from.has_BuffInstanceId()) {
    set_BuffInstanceId(pb_from.BuffInstanceId());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_ActorBuff::CopyFrom(const PB_ActorBuff& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_ActorBuff::Swap(PB_ActorBuff* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_ActorBuff); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_ActorBuff::IsInitialized() const {
  return true;
}

bool game::common::PB_ActorBuff::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_ActorBuff::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_ActorBuffList ====
void game::common::PB_ActorBuffList::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ::pb::RepeatedInitPtr(&Buffs_);
  ::pb::RepeatedInitPtr(&RelBuffAttrs_);
  ::pb::RepeatedInitPtr(&AbsBuffAttrs_);
}

void game::common::PB_ActorBuffList::SharedDtor() {
  for (int i = 0; i < Buffs_.cur; ++i) { ::pb::u32 h = ::pb::RepeatedGetPtr(&Buffs_, i); if (h) { delete (::game::common::PB_ActorBuff*)::pb::HandleGet(h); ::pb::HandleFree(h); } }
  ::pb::RepeatedClearPtr(&Buffs_);
  for (int i = 0; i < RelBuffAttrs_.cur; ++i) { ::pb::u32 h = ::pb::RepeatedGetPtr(&RelBuffAttrs_, i); if (h) { delete (::game::common::PB_BuffAttr*)::pb::HandleGet(h); ::pb::HandleFree(h); } }
  ::pb::RepeatedClearPtr(&RelBuffAttrs_);
  for (int i = 0; i < AbsBuffAttrs_.cur; ++i) { ::pb::u32 h = ::pb::RepeatedGetPtr(&AbsBuffAttrs_, i); if (h) { delete (::game::common::PB_BuffAttr*)::pb::HandleGet(h); ::pb::HandleFree(h); } }
  ::pb::RepeatedClearPtr(&AbsBuffAttrs_);
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_ActorBuffList::PB_ActorBuffList() { SharedCtor(); }
game::common::PB_ActorBuffList::PB_ActorBuffList(const PB_ActorBuffList& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_ActorBuffList::~PB_ActorBuffList() { SharedDtor(); }
game::common::PB_ActorBuffList* game::common::PB_ActorBuffList::New() const { return new game::common::PB_ActorBuffList(); }
const game::common::PB_ActorBuffList& game::common::PB_ActorBuffList::default_instance() {
  static const game::common::PB_ActorBuffList* inst = new game::common::PB_ActorBuffList();
  return *inst;
}

void game::common::PB_ActorBuffList::Clear() {
  _has_bits_[0] = 0;
  clear_Buffs();
  clear_RelBuffAttrs();
  clear_AbsBuffAttrs();
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_ActorBuffList::clear_Buffs() {
  for (int i = 0; i < Buffs_.cur; ++i) { ::pb::u32 h = ::pb::RepeatedGetPtr(&Buffs_, i); if (h) { delete (::game::common::PB_ActorBuff*)::pb::HandleGet(h); ::pb::HandleFree(h); } }
  ::pb::RepeatedClearPtr(&Buffs_);
}
void game::common::PB_ActorBuffList::clear_RelBuffAttrs() {
  for (int i = 0; i < RelBuffAttrs_.cur; ++i) { ::pb::u32 h = ::pb::RepeatedGetPtr(&RelBuffAttrs_, i); if (h) { delete (::game::common::PB_BuffAttr*)::pb::HandleGet(h); ::pb::HandleFree(h); } }
  ::pb::RepeatedClearPtr(&RelBuffAttrs_);
}
void game::common::PB_ActorBuffList::clear_AbsBuffAttrs() {
  for (int i = 0; i < AbsBuffAttrs_.cur; ++i) { ::pb::u32 h = ::pb::RepeatedGetPtr(&AbsBuffAttrs_, i); if (h) { delete (::game::common::PB_BuffAttr*)::pb::HandleGet(h); ::pb::HandleFree(h); } }
  ::pb::RepeatedClearPtr(&AbsBuffAttrs_);
}

const ::game::common::PB_ActorBuff& game::common::PB_ActorBuffList::Buffs(int i) const {
  ::pb::u32 h = ::pb::RepeatedGetPtr(&Buffs_, i);
  if (!h) return ::game::common::PB_ActorBuff::default_instance();
  return *(const ::game::common::PB_ActorBuff*)::pb::HandleGet(h);
}
::game::common::PB_ActorBuff* game::common::PB_ActorBuffList::mutable_Buffs(int i) {
  ::pb::u32 h = ::pb::RepeatedGetPtr(&Buffs_, i);
  return h ? (::game::common::PB_ActorBuff*)::pb::HandleGet(h) : (::game::common::PB_ActorBuff*)0;
}
::game::common::PB_ActorBuff* game::common::PB_ActorBuffList::add_Buffs() {
  ::game::common::PB_ActorBuff* p = new ::game::common::PB_ActorBuff();
  ::pb::RepeatedAddPtr(&Buffs_, ::pb::HandleNew(p));
  return p;
}
const ::game::common::PB_BuffAttr& game::common::PB_ActorBuffList::RelBuffAttrs(int i) const {
  ::pb::u32 h = ::pb::RepeatedGetPtr(&RelBuffAttrs_, i);
  if (!h) return ::game::common::PB_BuffAttr::default_instance();
  return *(const ::game::common::PB_BuffAttr*)::pb::HandleGet(h);
}
::game::common::PB_BuffAttr* game::common::PB_ActorBuffList::mutable_RelBuffAttrs(int i) {
  ::pb::u32 h = ::pb::RepeatedGetPtr(&RelBuffAttrs_, i);
  return h ? (::game::common::PB_BuffAttr*)::pb::HandleGet(h) : (::game::common::PB_BuffAttr*)0;
}
::game::common::PB_BuffAttr* game::common::PB_ActorBuffList::add_RelBuffAttrs() {
  ::game::common::PB_BuffAttr* p = new ::game::common::PB_BuffAttr();
  ::pb::RepeatedAddPtr(&RelBuffAttrs_, ::pb::HandleNew(p));
  return p;
}
const ::game::common::PB_BuffAttr& game::common::PB_ActorBuffList::AbsBuffAttrs(int i) const {
  ::pb::u32 h = ::pb::RepeatedGetPtr(&AbsBuffAttrs_, i);
  if (!h) return ::game::common::PB_BuffAttr::default_instance();
  return *(const ::game::common::PB_BuffAttr*)::pb::HandleGet(h);
}
::game::common::PB_BuffAttr* game::common::PB_ActorBuffList::mutable_AbsBuffAttrs(int i) {
  ::pb::u32 h = ::pb::RepeatedGetPtr(&AbsBuffAttrs_, i);
  return h ? (::game::common::PB_BuffAttr*)::pb::HandleGet(h) : (::game::common::PB_BuffAttr*)0;
}
::game::common::PB_BuffAttr* game::common::PB_ActorBuffList::add_AbsBuffAttrs() {
  ::game::common::PB_BuffAttr* p = new ::game::common::PB_BuffAttr();
  ::pb::RepeatedAddPtr(&AbsBuffAttrs_, ::pb::HandleNew(p));
  return p;
}

int game::common::PB_ActorBuffList::ByteSize() const {
  int total = 0;
  for (int i = 0; i < Buffs_.cur; ++i) {
    ::pb::u32 h = ::pb::RepeatedGetPtr(&Buffs_, i);
    const ::game::common::PB_ActorBuff* s = h ? (const ::game::common::PB_ActorBuff*)::pb::HandleGet(h) : &::game::common::PB_ActorBuff::default_instance();
    int sub = s->ByteSize();
    total += ::pb::TagSize(1) + ::pb::VarintSize32((::pb::u32)sub) + sub;
  }
  for (int i = 0; i < RelBuffAttrs_.cur; ++i) {
    ::pb::u32 h = ::pb::RepeatedGetPtr(&RelBuffAttrs_, i);
    const ::game::common::PB_BuffAttr* s = h ? (const ::game::common::PB_BuffAttr*)::pb::HandleGet(h) : &::game::common::PB_BuffAttr::default_instance();
    int sub = s->ByteSize();
    total += ::pb::TagSize(2) + ::pb::VarintSize32((::pb::u32)sub) + sub;
  }
  for (int i = 0; i < AbsBuffAttrs_.cur; ++i) {
    ::pb::u32 h = ::pb::RepeatedGetPtr(&AbsBuffAttrs_, i);
    const ::game::common::PB_BuffAttr* s = h ? (const ::game::common::PB_BuffAttr*)::pb::HandleGet(h) : &::game::common::PB_BuffAttr::default_instance();
    int sub = s->ByteSize();
    total += ::pb::TagSize(3) + ::pb::VarintSize32((::pb::u32)sub) + sub;
  }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_ActorBuffList*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_ActorBuffList::GetCachedSize() const { return _cached_size_; }
void game::common::PB_ActorBuffList::SetCachedSize(int size) const { const_cast<game::common::PB_ActorBuffList*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_ActorBuffList::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  for (int i = 0; i < Buffs_.cur; ++i) {
    ::pb::u32 h = ::pb::RepeatedGetPtr(&Buffs_, i);
    const ::game::common::PB_ActorBuff* s = h ? (const ::game::common::PB_ActorBuff*)::pb::HandleGet(h) : &::game::common::PB_ActorBuff::default_instance();
    p = ::pb::WriteTag(1, 2, p);
    int sub = s->GetCachedSize();
    p = ::pb::WriteVarint32((::pb::u32)sub, p);
    p = s->SerializeWithCachedSizesToArray(p);
  }
  for (int i = 0; i < RelBuffAttrs_.cur; ++i) {
    ::pb::u32 h = ::pb::RepeatedGetPtr(&RelBuffAttrs_, i);
    const ::game::common::PB_BuffAttr* s = h ? (const ::game::common::PB_BuffAttr*)::pb::HandleGet(h) : &::game::common::PB_BuffAttr::default_instance();
    p = ::pb::WriteTag(2, 2, p);
    int sub = s->GetCachedSize();
    p = ::pb::WriteVarint32((::pb::u32)sub, p);
    p = s->SerializeWithCachedSizesToArray(p);
  }
  for (int i = 0; i < AbsBuffAttrs_.cur; ++i) {
    ::pb::u32 h = ::pb::RepeatedGetPtr(&AbsBuffAttrs_, i);
    const ::game::common::PB_BuffAttr* s = h ? (const ::game::common::PB_BuffAttr*)::pb::HandleGet(h) : &::game::common::PB_BuffAttr::default_instance();
    p = ::pb::WriteTag(3, 2, p);
    int sub = s->GetCachedSize();
    p = ::pb::WriteVarint32((::pb::u32)sub, p);
    p = s->SerializeWithCachedSizesToArray(p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_ActorBuffList::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        ::game::common::PB_ActorBuff* sub = add_Buffs();
        if (!sub->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 2: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        ::game::common::PB_BuffAttr* sub = add_RelBuffAttrs();
        if (!sub->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 3: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        ::game::common::PB_BuffAttr* sub = add_AbsBuffAttrs();
        if (!sub->MergePartialFromCodedStream(input)) return false;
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

void game::common::PB_ActorBuffList::MergeFrom(const PB_ActorBuffList& pb_from) {
  for (int i = 0; i < pb_from.Buffs_size(); ++i) add_Buffs()->MergeFrom(pb_from.Buffs(i));
  for (int i = 0; i < pb_from.RelBuffAttrs_size(); ++i) add_RelBuffAttrs()->MergeFrom(pb_from.RelBuffAttrs(i));
  for (int i = 0; i < pb_from.AbsBuffAttrs_size(); ++i) add_AbsBuffAttrs()->MergeFrom(pb_from.AbsBuffAttrs(i));
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_ActorBuffList::CopyFrom(const PB_ActorBuffList& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_ActorBuffList::Swap(PB_ActorBuffList* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_ActorBuffList); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_ActorBuffList::IsInitialized() const {
  return true;
}

bool game::common::PB_ActorBuffList::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_ActorBuffList::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_ActorGeneral ====
void game::common::PB_ActorGeneral::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  MapId_ = 0;
  InfoLen_ = 0;
  ActorDetail_ = ::pb::EmptyStringHandle();
}

void game::common::PB_ActorGeneral::SharedDtor() {
  if (ActorDetail_ && ActorDetail_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(ActorDetail_); ::pb::HandleFree(ActorDetail_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_ActorGeneral::PB_ActorGeneral() { SharedCtor(); }
game::common::PB_ActorGeneral::PB_ActorGeneral(const PB_ActorGeneral& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_ActorGeneral::~PB_ActorGeneral() { SharedDtor(); }
game::common::PB_ActorGeneral* game::common::PB_ActorGeneral::New() const { return new game::common::PB_ActorGeneral(); }
const game::common::PB_ActorGeneral& game::common::PB_ActorGeneral::default_instance() {
  static const game::common::PB_ActorGeneral* inst = new game::common::PB_ActorGeneral();
  return *inst;
}

void game::common::PB_ActorGeneral::Clear() {
  _has_bits_[0] = 0;
  MapId_ = 0;
  InfoLen_ = 0;
  clear_ActorDetail();
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_ActorGeneral::clear_MapId() { MapId_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::common::PB_ActorGeneral::clear_InfoLen() { InfoLen_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::common::PB_ActorGeneral::clear_ActorDetail() {
  if (ActorDetail_ && ActorDetail_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(ActorDetail_); ::pb::HandleFree(ActorDetail_); }
  ActorDetail_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 2);
}
const ::std::string& game::common::PB_ActorGeneral::ActorDetail() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(ActorDetail_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::common::PB_ActorGeneral::mutable_ActorDetail() {
  if (!ActorDetail_ || ActorDetail_ == ::pb::EmptyStringHandle()) { ActorDetail_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 2);
  return (::std::string*)::pb::HandleGet(ActorDetail_);
}
void game::common::PB_ActorGeneral::set_ActorDetail(const ::std::string& v) {
  if (!ActorDetail_ || ActorDetail_ == ::pb::EmptyStringHandle()) { ActorDetail_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(ActorDetail_) = v; }
  _has_bits_[0] |= (1u << 2);
}
void game::common::PB_ActorGeneral::set_ActorDetail(const char* v) { set_ActorDetail(::std::string(v ? v : "")); }


int game::common::PB_ActorGeneral::ByteSize() const {
  int total = 0;
  if (has_MapId()) { total += ::pb::TagSize(1) + ((MapId()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(MapId()))); }
  if (has_InfoLen()) { total += ::pb::TagSize(2) + ((InfoLen()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(InfoLen()))); }
  if (has_ActorDetail()) { total += ::pb::TagSize(3) + ::pb::StringByteSize(ActorDetail()); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_ActorGeneral*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_ActorGeneral::GetCachedSize() const { return _cached_size_; }
void game::common::PB_ActorGeneral::SetCachedSize(int size) const { const_cast<game::common::PB_ActorGeneral*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_ActorGeneral::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_MapId()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)MapId(), p);
  }
  if (has_InfoLen()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)InfoLen(), p);
  }
  if (has_ActorDetail()) {
      p = ::pb::WriteTag(3, 2, p);
      { const ::std::string& sv = ActorDetail(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_ActorGeneral::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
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
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; InfoLen_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_ActorDetail(), (int)len_)) return false;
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

void game::common::PB_ActorGeneral::MergeFrom(const PB_ActorGeneral& pb_from) {
  if (pb_from.has_MapId()) {
    set_MapId(pb_from.MapId());
  }
  if (pb_from.has_InfoLen()) {
    set_InfoLen(pb_from.InfoLen());
  }
  if (pb_from.has_ActorDetail()) {
    set_ActorDetail(pb_from.ActorDetail());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_ActorGeneral::CopyFrom(const PB_ActorGeneral& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_ActorGeneral::Swap(PB_ActorGeneral* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_ActorGeneral); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_ActorGeneral::IsInitialized() const {
  return true;
}

bool game::common::PB_ActorGeneral::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_ActorGeneral::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_ActorInfo ====
void game::common::PB_ActorInfo::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ActorGeneral_ = 0;
  RoleInfo_ = 0;
}

void game::common::PB_ActorInfo::SharedDtor() {
  if (ActorGeneral_) { delete (::game::common::PB_ActorGeneral*)::pb::HandleGet(ActorGeneral_); ::pb::HandleFree(ActorGeneral_); }
  if (RoleInfo_) { delete (::game::common::PB_ActorRoleInfo*)::pb::HandleGet(RoleInfo_); ::pb::HandleFree(RoleInfo_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_ActorInfo::PB_ActorInfo() { SharedCtor(); }
game::common::PB_ActorInfo::PB_ActorInfo(const PB_ActorInfo& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_ActorInfo::~PB_ActorInfo() { SharedDtor(); }
game::common::PB_ActorInfo* game::common::PB_ActorInfo::New() const { return new game::common::PB_ActorInfo(); }
const game::common::PB_ActorInfo& game::common::PB_ActorInfo::default_instance() {
  static const game::common::PB_ActorInfo* inst = new game::common::PB_ActorInfo();
  return *inst;
}

void game::common::PB_ActorInfo::Clear() {
  _has_bits_[0] = 0;
  clear_ActorGeneral();
  clear_RoleInfo();
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_ActorInfo::clear_ActorGeneral() {
  if (ActorGeneral_) { delete (::game::common::PB_ActorGeneral*)::pb::HandleGet(ActorGeneral_); ::pb::HandleFree(ActorGeneral_); ActorGeneral_ = 0; }
  _has_bits_[0] &= ~(1u << 0);
}
const ::game::common::PB_ActorGeneral& game::common::PB_ActorInfo::ActorGeneral() const {
  if (!ActorGeneral_) return ::game::common::PB_ActorGeneral::default_instance();
  return *(const ::game::common::PB_ActorGeneral*)::pb::HandleGet(ActorGeneral_);
}
::game::common::PB_ActorGeneral* game::common::PB_ActorInfo::mutable_ActorGeneral() {
  if (!ActorGeneral_) { ActorGeneral_ = ::pb::HandleNew(new ::game::common::PB_ActorGeneral()); }
  _has_bits_[0] |= (1u << 0);
  return (::game::common::PB_ActorGeneral*)::pb::HandleGet(ActorGeneral_);
}
void game::common::PB_ActorInfo::clear_RoleInfo() {
  if (RoleInfo_) { delete (::game::common::PB_ActorRoleInfo*)::pb::HandleGet(RoleInfo_); ::pb::HandleFree(RoleInfo_); RoleInfo_ = 0; }
  _has_bits_[0] &= ~(1u << 1);
}
const ::game::common::PB_ActorRoleInfo& game::common::PB_ActorInfo::RoleInfo() const {
  if (!RoleInfo_) return ::game::common::PB_ActorRoleInfo::default_instance();
  return *(const ::game::common::PB_ActorRoleInfo*)::pb::HandleGet(RoleInfo_);
}
::game::common::PB_ActorRoleInfo* game::common::PB_ActorInfo::mutable_RoleInfo() {
  if (!RoleInfo_) { RoleInfo_ = ::pb::HandleNew(new ::game::common::PB_ActorRoleInfo()); }
  _has_bits_[0] |= (1u << 1);
  return (::game::common::PB_ActorRoleInfo*)::pb::HandleGet(RoleInfo_);
}


int game::common::PB_ActorInfo::ByteSize() const {
  int total = 0;
  if (has_ActorGeneral()) { { int sub = ActorGeneral().ByteSize(); total += ::pb::TagSize(1) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_RoleInfo()) { { int sub = RoleInfo().ByteSize(); total += ::pb::TagSize(2) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_ActorInfo*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_ActorInfo::GetCachedSize() const { return _cached_size_; }
void game::common::PB_ActorInfo::SetCachedSize(int size) const { const_cast<game::common::PB_ActorInfo*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_ActorInfo::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_ActorGeneral()) {
      p = ::pb::WriteTag(1, 2, p);
      { const ::game::common::PB_ActorGeneral& sv = ActorGeneral(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_RoleInfo()) {
      p = ::pb::WriteTag(2, 2, p);
      { const ::game::common::PB_ActorRoleInfo& sv = RoleInfo(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_ActorInfo::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_ActorGeneral()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 2: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_RoleInfo()->MergePartialFromCodedStream(input)) return false;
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

void game::common::PB_ActorInfo::MergeFrom(const PB_ActorInfo& pb_from) {
  if (pb_from.has_ActorGeneral()) {
    mutable_ActorGeneral()->MergeFrom(pb_from.ActorGeneral());
  }
  if (pb_from.has_RoleInfo()) {
    mutable_RoleInfo()->MergeFrom(pb_from.RoleInfo());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_ActorInfo::CopyFrom(const PB_ActorInfo& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_ActorInfo::Swap(PB_ActorInfo* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_ActorInfo); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_ActorInfo::IsInitialized() const {
  if (has_ActorGeneral() && !ActorGeneral().IsInitialized()) return false;
  if (has_RoleInfo() && !RoleInfo().IsInitialized()) return false;
  return true;
}

bool game::common::PB_ActorInfo::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_ActorInfo::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_ActorOneAvatarModelData ====
void game::common::PB_ActorOneAvatarModelData::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ModelFilename_ = ::pb::EmptyStringHandle();
  Scale_ = 0.0f;
  Yaw_ = 0;
  OffsetPos_ = 0;
  Pitch_ = 0;
  Roll_ = 0;
  NewRotateMode_ = 0;
}

void game::common::PB_ActorOneAvatarModelData::SharedDtor() {
  if (ModelFilename_ && ModelFilename_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(ModelFilename_); ::pb::HandleFree(ModelFilename_); }
  if (OffsetPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(OffsetPos_); ::pb::HandleFree(OffsetPos_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_ActorOneAvatarModelData::PB_ActorOneAvatarModelData() { SharedCtor(); }
game::common::PB_ActorOneAvatarModelData::PB_ActorOneAvatarModelData(const PB_ActorOneAvatarModelData& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_ActorOneAvatarModelData::~PB_ActorOneAvatarModelData() { SharedDtor(); }
game::common::PB_ActorOneAvatarModelData* game::common::PB_ActorOneAvatarModelData::New() const { return new game::common::PB_ActorOneAvatarModelData(); }
const game::common::PB_ActorOneAvatarModelData& game::common::PB_ActorOneAvatarModelData::default_instance() {
  static const game::common::PB_ActorOneAvatarModelData* inst = new game::common::PB_ActorOneAvatarModelData();
  return *inst;
}

void game::common::PB_ActorOneAvatarModelData::Clear() {
  _has_bits_[0] = 0;
  clear_ModelFilename();
  Scale_ = 0.0f;
  Yaw_ = 0;
  clear_OffsetPos();
  Pitch_ = 0;
  Roll_ = 0;
  NewRotateMode_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_ActorOneAvatarModelData::clear_ModelFilename() {
  if (ModelFilename_ && ModelFilename_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(ModelFilename_); ::pb::HandleFree(ModelFilename_); }
  ModelFilename_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 0);
}
const ::std::string& game::common::PB_ActorOneAvatarModelData::ModelFilename() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(ModelFilename_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::common::PB_ActorOneAvatarModelData::mutable_ModelFilename() {
  if (!ModelFilename_ || ModelFilename_ == ::pb::EmptyStringHandle()) { ModelFilename_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 0);
  return (::std::string*)::pb::HandleGet(ModelFilename_);
}
void game::common::PB_ActorOneAvatarModelData::set_ModelFilename(const ::std::string& v) {
  if (!ModelFilename_ || ModelFilename_ == ::pb::EmptyStringHandle()) { ModelFilename_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(ModelFilename_) = v; }
  _has_bits_[0] |= (1u << 0);
}
void game::common::PB_ActorOneAvatarModelData::set_ModelFilename(const char* v) { set_ModelFilename(::std::string(v ? v : "")); }
void game::common::PB_ActorOneAvatarModelData::clear_Scale() { Scale_ = 0.0f; _has_bits_[0] &= ~(1u << 1); }
void game::common::PB_ActorOneAvatarModelData::clear_Yaw() { Yaw_ = 0; _has_bits_[0] &= ~(1u << 2); }
void game::common::PB_ActorOneAvatarModelData::clear_OffsetPos() {
  if (OffsetPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(OffsetPos_); ::pb::HandleFree(OffsetPos_); OffsetPos_ = 0; }
  _has_bits_[0] &= ~(1u << 4);
}
const ::game::common::PB_Vector3& game::common::PB_ActorOneAvatarModelData::OffsetPos() const {
  if (!OffsetPos_) return ::game::common::PB_Vector3::default_instance();
  return *(const ::game::common::PB_Vector3*)::pb::HandleGet(OffsetPos_);
}
::game::common::PB_Vector3* game::common::PB_ActorOneAvatarModelData::mutable_OffsetPos() {
  if (!OffsetPos_) { OffsetPos_ = ::pb::HandleNew(new ::game::common::PB_Vector3()); }
  _has_bits_[0] |= (1u << 4);
  return (::game::common::PB_Vector3*)::pb::HandleGet(OffsetPos_);
}
void game::common::PB_ActorOneAvatarModelData::clear_Pitch() { Pitch_ = 0; _has_bits_[0] &= ~(1u << 3); }
void game::common::PB_ActorOneAvatarModelData::clear_Roll() { Roll_ = 0; _has_bits_[0] &= ~(1u << 5); }
void game::common::PB_ActorOneAvatarModelData::clear_NewRotateMode() { NewRotateMode_ = 0; _has_bits_[0] &= ~(1u << 6); }


int game::common::PB_ActorOneAvatarModelData::ByteSize() const {
  int total = 0;
  if (has_ModelFilename()) { total += ::pb::TagSize(1) + ::pb::StringByteSize(ModelFilename()); }
  if (has_Scale()) { total += ::pb::TagSize(2) + 4; }
  if (has_Yaw()) { total += ::pb::TagSize(3) + ((Yaw()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Yaw()))); }
  if (has_OffsetPos()) { { int sub = OffsetPos().ByteSize(); total += ::pb::TagSize(5) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_Pitch()) { total += ::pb::TagSize(4) + ((Pitch()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Pitch()))); }
  if (has_Roll()) { total += ::pb::TagSize(6) + ((Roll()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Roll()))); }
  if (has_NewRotateMode()) { total += ::pb::TagSize(7) + 1; }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_ActorOneAvatarModelData*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_ActorOneAvatarModelData::GetCachedSize() const { return _cached_size_; }
void game::common::PB_ActorOneAvatarModelData::SetCachedSize(int size) const { const_cast<game::common::PB_ActorOneAvatarModelData*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_ActorOneAvatarModelData::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_ModelFilename()) {
      p = ::pb::WriteTag(1, 2, p);
      { const ::std::string& sv = ModelFilename(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (has_Scale()) {
      p = ::pb::WriteTag(2, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(Scale()), p);
  }
  if (has_Yaw()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Yaw(), p);
  }
  if (has_OffsetPos()) {
      p = ::pb::WriteTag(5, 2, p);
      { const ::game::common::PB_Vector3& sv = OffsetPos(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_Pitch()) {
      p = ::pb::WriteTag(4, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Pitch(), p);
  }
  if (has_Roll()) {
      p = ::pb::WriteTag(6, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Roll(), p);
  }
  if (has_NewRotateMode()) {
      p = ::pb::WriteTag(7, 0, p);
      p = ::pb::WriteVarint64((NewRotateMode() ? 1u : 0u), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_ActorOneAvatarModelData::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_ModelFilename(), (int)len_)) return false;
        break;
      }
      case 2: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; Scale_ = ::pb::BitsToFloat(v); }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Yaw_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
        break;
      }
      case 5: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_OffsetPos()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 4: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Pitch_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 3);
        break;
      }
      case 6: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Roll_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 5);
        break;
      }
      case 7: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; NewRotateMode_ = (v != 0); }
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

void game::common::PB_ActorOneAvatarModelData::MergeFrom(const PB_ActorOneAvatarModelData& pb_from) {
  if (pb_from.has_ModelFilename()) {
    set_ModelFilename(pb_from.ModelFilename());
  }
  if (pb_from.has_Scale()) {
    set_Scale(pb_from.Scale());
  }
  if (pb_from.has_Yaw()) {
    set_Yaw(pb_from.Yaw());
  }
  if (pb_from.has_OffsetPos()) {
    mutable_OffsetPos()->MergeFrom(pb_from.OffsetPos());
  }
  if (pb_from.has_Pitch()) {
    set_Pitch(pb_from.Pitch());
  }
  if (pb_from.has_Roll()) {
    set_Roll(pb_from.Roll());
  }
  if (pb_from.has_NewRotateMode()) {
    set_NewRotateMode(pb_from.NewRotateMode());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_ActorOneAvatarModelData::CopyFrom(const PB_ActorOneAvatarModelData& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_ActorOneAvatarModelData::Swap(PB_ActorOneAvatarModelData* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_ActorOneAvatarModelData); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_ActorOneAvatarModelData::IsInitialized() const {
  if (has_OffsetPos() && !OffsetPos().IsInitialized()) return false;
  return true;
}

bool game::common::PB_ActorOneAvatarModelData::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_ActorOneAvatarModelData::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_ActorOneBoneModelData ====
void game::common::PB_ActorOneBoneModelData::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  BoneName_ = ::pb::EmptyStringHandle();
  ::pb::RepeatedInitPtr(&AvatarModels_);
}

void game::common::PB_ActorOneBoneModelData::SharedDtor() {
  if (BoneName_ && BoneName_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(BoneName_); ::pb::HandleFree(BoneName_); }
  for (int i = 0; i < AvatarModels_.cur; ++i) { ::pb::u32 h = ::pb::RepeatedGetPtr(&AvatarModels_, i); if (h) { delete (::game::common::PB_ActorOneAvatarModelData*)::pb::HandleGet(h); ::pb::HandleFree(h); } }
  ::pb::RepeatedClearPtr(&AvatarModels_);
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_ActorOneBoneModelData::PB_ActorOneBoneModelData() { SharedCtor(); }
game::common::PB_ActorOneBoneModelData::PB_ActorOneBoneModelData(const PB_ActorOneBoneModelData& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_ActorOneBoneModelData::~PB_ActorOneBoneModelData() { SharedDtor(); }
game::common::PB_ActorOneBoneModelData* game::common::PB_ActorOneBoneModelData::New() const { return new game::common::PB_ActorOneBoneModelData(); }
const game::common::PB_ActorOneBoneModelData& game::common::PB_ActorOneBoneModelData::default_instance() {
  static const game::common::PB_ActorOneBoneModelData* inst = new game::common::PB_ActorOneBoneModelData();
  return *inst;
}

void game::common::PB_ActorOneBoneModelData::Clear() {
  _has_bits_[0] = 0;
  clear_BoneName();
  clear_AvatarModels();
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_ActorOneBoneModelData::clear_BoneName() {
  if (BoneName_ && BoneName_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(BoneName_); ::pb::HandleFree(BoneName_); }
  BoneName_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 0);
}
const ::std::string& game::common::PB_ActorOneBoneModelData::BoneName() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(BoneName_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::common::PB_ActorOneBoneModelData::mutable_BoneName() {
  if (!BoneName_ || BoneName_ == ::pb::EmptyStringHandle()) { BoneName_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 0);
  return (::std::string*)::pb::HandleGet(BoneName_);
}
void game::common::PB_ActorOneBoneModelData::set_BoneName(const ::std::string& v) {
  if (!BoneName_ || BoneName_ == ::pb::EmptyStringHandle()) { BoneName_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(BoneName_) = v; }
  _has_bits_[0] |= (1u << 0);
}
void game::common::PB_ActorOneBoneModelData::set_BoneName(const char* v) { set_BoneName(::std::string(v ? v : "")); }
void game::common::PB_ActorOneBoneModelData::clear_AvatarModels() {
  for (int i = 0; i < AvatarModels_.cur; ++i) { ::pb::u32 h = ::pb::RepeatedGetPtr(&AvatarModels_, i); if (h) { delete (::game::common::PB_ActorOneAvatarModelData*)::pb::HandleGet(h); ::pb::HandleFree(h); } }
  ::pb::RepeatedClearPtr(&AvatarModels_);
}

const ::game::common::PB_ActorOneAvatarModelData& game::common::PB_ActorOneBoneModelData::AvatarModels(int i) const {
  ::pb::u32 h = ::pb::RepeatedGetPtr(&AvatarModels_, i);
  if (!h) return ::game::common::PB_ActorOneAvatarModelData::default_instance();
  return *(const ::game::common::PB_ActorOneAvatarModelData*)::pb::HandleGet(h);
}
::game::common::PB_ActorOneAvatarModelData* game::common::PB_ActorOneBoneModelData::mutable_AvatarModels(int i) {
  ::pb::u32 h = ::pb::RepeatedGetPtr(&AvatarModels_, i);
  return h ? (::game::common::PB_ActorOneAvatarModelData*)::pb::HandleGet(h) : (::game::common::PB_ActorOneAvatarModelData*)0;
}
::game::common::PB_ActorOneAvatarModelData* game::common::PB_ActorOneBoneModelData::add_AvatarModels() {
  ::game::common::PB_ActorOneAvatarModelData* p = new ::game::common::PB_ActorOneAvatarModelData();
  ::pb::RepeatedAddPtr(&AvatarModels_, ::pb::HandleNew(p));
  return p;
}

int game::common::PB_ActorOneBoneModelData::ByteSize() const {
  int total = 0;
  if (has_BoneName()) { total += ::pb::TagSize(1) + ::pb::StringByteSize(BoneName()); }
  for (int i = 0; i < AvatarModels_.cur; ++i) {
    ::pb::u32 h = ::pb::RepeatedGetPtr(&AvatarModels_, i);
    const ::game::common::PB_ActorOneAvatarModelData* s = h ? (const ::game::common::PB_ActorOneAvatarModelData*)::pb::HandleGet(h) : &::game::common::PB_ActorOneAvatarModelData::default_instance();
    int sub = s->ByteSize();
    total += ::pb::TagSize(2) + ::pb::VarintSize32((::pb::u32)sub) + sub;
  }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_ActorOneBoneModelData*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_ActorOneBoneModelData::GetCachedSize() const { return _cached_size_; }
void game::common::PB_ActorOneBoneModelData::SetCachedSize(int size) const { const_cast<game::common::PB_ActorOneBoneModelData*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_ActorOneBoneModelData::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_BoneName()) {
      p = ::pb::WriteTag(1, 2, p);
      { const ::std::string& sv = BoneName(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  for (int i = 0; i < AvatarModels_.cur; ++i) {
    ::pb::u32 h = ::pb::RepeatedGetPtr(&AvatarModels_, i);
    const ::game::common::PB_ActorOneAvatarModelData* s = h ? (const ::game::common::PB_ActorOneAvatarModelData*)::pb::HandleGet(h) : &::game::common::PB_ActorOneAvatarModelData::default_instance();
    p = ::pb::WriteTag(2, 2, p);
    int sub = s->GetCachedSize();
    p = ::pb::WriteVarint32((::pb::u32)sub, p);
    p = s->SerializeWithCachedSizesToArray(p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_ActorOneBoneModelData::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_BoneName(), (int)len_)) return false;
        break;
      }
      case 2: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        ::game::common::PB_ActorOneAvatarModelData* sub = add_AvatarModels();
        if (!sub->MergePartialFromCodedStream(input)) return false;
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

void game::common::PB_ActorOneBoneModelData::MergeFrom(const PB_ActorOneBoneModelData& pb_from) {
  if (pb_from.has_BoneName()) {
    set_BoneName(pb_from.BoneName());
  }
  for (int i = 0; i < pb_from.AvatarModels_size(); ++i) add_AvatarModels()->MergeFrom(pb_from.AvatarModels(i));
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_ActorOneBoneModelData::CopyFrom(const PB_ActorOneBoneModelData& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_ActorOneBoneModelData::Swap(PB_ActorOneBoneModelData* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_ActorOneBoneModelData); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_ActorOneBoneModelData::IsInitialized() const {
  return true;
}

bool game::common::PB_ActorOneBoneModelData::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_ActorOneBoneModelData::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_ActorRoleInfo ====
void game::common::PB_ActorRoleInfo::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  Info_ = 0;
  Player_ = 0;
}

void game::common::PB_ActorRoleInfo::SharedDtor() {
  if (Info_) { delete (::game::common::PB_RoleInfo*)::pb::HandleGet(Info_); ::pb::HandleFree(Info_); }
  if (Player_) { delete (::game::common::PB_PlayerInfo*)::pb::HandleGet(Player_); ::pb::HandleFree(Player_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_ActorRoleInfo::PB_ActorRoleInfo() { SharedCtor(); }
game::common::PB_ActorRoleInfo::PB_ActorRoleInfo(const PB_ActorRoleInfo& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_ActorRoleInfo::~PB_ActorRoleInfo() { SharedDtor(); }
game::common::PB_ActorRoleInfo* game::common::PB_ActorRoleInfo::New() const { return new game::common::PB_ActorRoleInfo(); }
const game::common::PB_ActorRoleInfo& game::common::PB_ActorRoleInfo::default_instance() {
  static const game::common::PB_ActorRoleInfo* inst = new game::common::PB_ActorRoleInfo();
  return *inst;
}

void game::common::PB_ActorRoleInfo::Clear() {
  _has_bits_[0] = 0;
  clear_Info();
  clear_Player();
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_ActorRoleInfo::clear_Info() {
  if (Info_) { delete (::game::common::PB_RoleInfo*)::pb::HandleGet(Info_); ::pb::HandleFree(Info_); Info_ = 0; }
  _has_bits_[0] &= ~(1u << 0);
}
const ::game::common::PB_RoleInfo& game::common::PB_ActorRoleInfo::Info() const {
  if (!Info_) return ::game::common::PB_RoleInfo::default_instance();
  return *(const ::game::common::PB_RoleInfo*)::pb::HandleGet(Info_);
}
::game::common::PB_RoleInfo* game::common::PB_ActorRoleInfo::mutable_Info() {
  if (!Info_) { Info_ = ::pb::HandleNew(new ::game::common::PB_RoleInfo()); }
  _has_bits_[0] |= (1u << 0);
  return (::game::common::PB_RoleInfo*)::pb::HandleGet(Info_);
}
void game::common::PB_ActorRoleInfo::clear_Player() {
  if (Player_) { delete (::game::common::PB_PlayerInfo*)::pb::HandleGet(Player_); ::pb::HandleFree(Player_); Player_ = 0; }
  _has_bits_[0] &= ~(1u << 1);
}
const ::game::common::PB_PlayerInfo& game::common::PB_ActorRoleInfo::Player() const {
  if (!Player_) return ::game::common::PB_PlayerInfo::default_instance();
  return *(const ::game::common::PB_PlayerInfo*)::pb::HandleGet(Player_);
}
::game::common::PB_PlayerInfo* game::common::PB_ActorRoleInfo::mutable_Player() {
  if (!Player_) { Player_ = ::pb::HandleNew(new ::game::common::PB_PlayerInfo()); }
  _has_bits_[0] |= (1u << 1);
  return (::game::common::PB_PlayerInfo*)::pb::HandleGet(Player_);
}


int game::common::PB_ActorRoleInfo::ByteSize() const {
  int total = 0;
  if (has_Info()) { { int sub = Info().ByteSize(); total += ::pb::TagSize(1) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_Player()) { { int sub = Player().ByteSize(); total += ::pb::TagSize(2) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_ActorRoleInfo*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_ActorRoleInfo::GetCachedSize() const { return _cached_size_; }
void game::common::PB_ActorRoleInfo::SetCachedSize(int size) const { const_cast<game::common::PB_ActorRoleInfo*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_ActorRoleInfo::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_Info()) {
      p = ::pb::WriteTag(1, 2, p);
      { const ::game::common::PB_RoleInfo& sv = Info(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_Player()) {
      p = ::pb::WriteTag(2, 2, p);
      { const ::game::common::PB_PlayerInfo& sv = Player(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_ActorRoleInfo::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_Info()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 2: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_Player()->MergePartialFromCodedStream(input)) return false;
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

void game::common::PB_ActorRoleInfo::MergeFrom(const PB_ActorRoleInfo& pb_from) {
  if (pb_from.has_Info()) {
    mutable_Info()->MergeFrom(pb_from.Info());
  }
  if (pb_from.has_Player()) {
    mutable_Player()->MergeFrom(pb_from.Player());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_ActorRoleInfo::CopyFrom(const PB_ActorRoleInfo& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_ActorRoleInfo::Swap(PB_ActorRoleInfo* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_ActorRoleInfo); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_ActorRoleInfo::IsInitialized() const {
  if (has_Info() && !Info().IsInitialized()) return false;
  if (has_Player() && !Player().IsInitialized()) return false;
  return true;
}

bool game::common::PB_ActorRoleInfo::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_ActorRoleInfo::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_Arm ====
void game::common::PB_Arm::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  DefID_ = 0;
  Idx_ = 0;
  Color_ = 0;
  Dur_ = 0;
  Name_ = ::pb::EmptyStringHandle();
  Fumo_ = 0;
  RepairNum_ = 0;
}

void game::common::PB_Arm::SharedDtor() {
  if (Name_ && Name_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(Name_); ::pb::HandleFree(Name_); }
  if (Fumo_) { delete (::game::common::PB_ArmFumo*)::pb::HandleGet(Fumo_); ::pb::HandleFree(Fumo_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_Arm::PB_Arm() { SharedCtor(); }
game::common::PB_Arm::PB_Arm(const PB_Arm& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_Arm::~PB_Arm() { SharedDtor(); }
game::common::PB_Arm* game::common::PB_Arm::New() const { return new game::common::PB_Arm(); }
const game::common::PB_Arm& game::common::PB_Arm::default_instance() {
  static const game::common::PB_Arm* inst = new game::common::PB_Arm();
  return *inst;
}

void game::common::PB_Arm::Clear() {
  _has_bits_[0] = 0;
  DefID_ = 0;
  Idx_ = 0;
  Color_ = 0;
  Dur_ = 0;
  clear_Name();
  clear_Fumo();
  RepairNum_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_Arm::clear_DefID() { DefID_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::common::PB_Arm::clear_Idx() { Idx_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::common::PB_Arm::clear_Color() { Color_ = 0; _has_bits_[0] &= ~(1u << 2); }
void game::common::PB_Arm::clear_Dur() { Dur_ = 0; _has_bits_[0] &= ~(1u << 3); }
void game::common::PB_Arm::clear_Name() {
  if (Name_ && Name_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(Name_); ::pb::HandleFree(Name_); }
  Name_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 5);
}
const ::std::string& game::common::PB_Arm::Name() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(Name_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::common::PB_Arm::mutable_Name() {
  if (!Name_ || Name_ == ::pb::EmptyStringHandle()) { Name_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 5);
  return (::std::string*)::pb::HandleGet(Name_);
}
void game::common::PB_Arm::set_Name(const ::std::string& v) {
  if (!Name_ || Name_ == ::pb::EmptyStringHandle()) { Name_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(Name_) = v; }
  _has_bits_[0] |= (1u << 5);
}
void game::common::PB_Arm::set_Name(const char* v) { set_Name(::std::string(v ? v : "")); }
void game::common::PB_Arm::clear_Fumo() {
  if (Fumo_) { delete (::game::common::PB_ArmFumo*)::pb::HandleGet(Fumo_); ::pb::HandleFree(Fumo_); Fumo_ = 0; }
  _has_bits_[0] &= ~(1u << 6);
}
const ::game::common::PB_ArmFumo& game::common::PB_Arm::Fumo() const {
  if (!Fumo_) return ::game::common::PB_ArmFumo::default_instance();
  return *(const ::game::common::PB_ArmFumo*)::pb::HandleGet(Fumo_);
}
::game::common::PB_ArmFumo* game::common::PB_Arm::mutable_Fumo() {
  if (!Fumo_) { Fumo_ = ::pb::HandleNew(new ::game::common::PB_ArmFumo()); }
  _has_bits_[0] |= (1u << 6);
  return (::game::common::PB_ArmFumo*)::pb::HandleGet(Fumo_);
}
void game::common::PB_Arm::clear_RepairNum() { RepairNum_ = 0; _has_bits_[0] &= ~(1u << 4); }


int game::common::PB_Arm::ByteSize() const {
  int total = 0;
  if (has_DefID()) { total += ::pb::TagSize(1) + ::pb::VarintSize32(DefID()); }
  if (has_Idx()) { total += ::pb::TagSize(2) + ::pb::VarintSize32(Idx()); }
  if (has_Color()) { total += ::pb::TagSize(3) + ::pb::VarintSize32(Color()); }
  if (has_Dur()) { total += ::pb::TagSize(4) + ::pb::VarintSize32(Dur()); }
  if (has_Name()) { total += ::pb::TagSize(6) + ::pb::StringByteSize(Name()); }
  if (has_Fumo()) { { int sub = Fumo().ByteSize(); total += ::pb::TagSize(7) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_RepairNum()) { total += ::pb::TagSize(5) + ::pb::VarintSize32(RepairNum()); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_Arm*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_Arm::GetCachedSize() const { return _cached_size_; }
void game::common::PB_Arm::SetCachedSize(int size) const { const_cast<game::common::PB_Arm*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_Arm::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_DefID()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)DefID(), p);
  }
  if (has_Idx()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)Idx(), p);
  }
  if (has_Color()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)Color(), p);
  }
  if (has_Dur()) {
      p = ::pb::WriteTag(4, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)Dur(), p);
  }
  if (has_Name()) {
      p = ::pb::WriteTag(6, 2, p);
      { const ::std::string& sv = Name(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (has_Fumo()) {
      p = ::pb::WriteTag(7, 2, p);
      { const ::game::common::PB_ArmFumo& sv = Fumo(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_RepairNum()) {
      p = ::pb::WriteTag(5, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)RepairNum(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_Arm::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned int v = 0; if (!input->ReadVarint32(&v)) return false; DefID_ = v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned int v = 0; if (!input->ReadVarint32(&v)) return false; Idx_ = v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned int v = 0; if (!input->ReadVarint32(&v)) return false; Color_ = v; }
        _has_bits_[0] |= (1u << 2);
        break;
      }
      case 4: {
        { unsigned int v = 0; if (!input->ReadVarint32(&v)) return false; Dur_ = v; }
        _has_bits_[0] |= (1u << 3);
        break;
      }
      case 6: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_Name(), (int)len_)) return false;
        break;
      }
      case 7: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_Fumo()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 5: {
        { unsigned int v = 0; if (!input->ReadVarint32(&v)) return false; RepairNum_ = v; }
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

void game::common::PB_Arm::MergeFrom(const PB_Arm& pb_from) {
  if (pb_from.has_DefID()) {
    set_DefID(pb_from.DefID());
  }
  if (pb_from.has_Idx()) {
    set_Idx(pb_from.Idx());
  }
  if (pb_from.has_Color()) {
    set_Color(pb_from.Color());
  }
  if (pb_from.has_Dur()) {
    set_Dur(pb_from.Dur());
  }
  if (pb_from.has_Name()) {
    set_Name(pb_from.Name());
  }
  if (pb_from.has_Fumo()) {
    mutable_Fumo()->MergeFrom(pb_from.Fumo());
  }
  if (pb_from.has_RepairNum()) {
    set_RepairNum(pb_from.RepairNum());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_Arm::CopyFrom(const PB_Arm& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_Arm::Swap(PB_Arm* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_Arm); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_Arm::IsInitialized() const {
  if (has_Fumo() && !Fumo().IsInitialized()) return false;
  return true;
}

bool game::common::PB_Arm::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_Arm::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_ArmFumo ====
void game::common::PB_ArmFumo::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ::pb::RepeatedInit(&FumoIDs_, 12u);
}

void game::common::PB_ArmFumo::SharedDtor() {
  ::pb::RepeatedClear(&FumoIDs_);
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_ArmFumo::PB_ArmFumo() { SharedCtor(); }
game::common::PB_ArmFumo::PB_ArmFumo(const PB_ArmFumo& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_ArmFumo::~PB_ArmFumo() { SharedDtor(); }
game::common::PB_ArmFumo* game::common::PB_ArmFumo::New() const { return new game::common::PB_ArmFumo(); }
const game::common::PB_ArmFumo& game::common::PB_ArmFumo::default_instance() {
  static const game::common::PB_ArmFumo* inst = new game::common::PB_ArmFumo();
  return *inst;
}

void game::common::PB_ArmFumo::Clear() {
  _has_bits_[0] = 0;
  clear_FumoIDs();
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_ArmFumo::clear_FumoIDs() {
  ::pb::RepeatedClear(&FumoIDs_);
}

int32_t game::common::PB_ArmFumo::FumoIDs(int i) const {
  const ::pb::u8* s = ::pb::RepeatedSlot((::pb::RepeatedField*)&FumoIDs_, i);
  return (::int32_t)::pb::ReadU32LE(s);
}
void game::common::PB_ArmFumo::set_FumoIDs(int i, ::int32_t v) {
  ::pb::u8* s = ::pb::RepeatedSlot(&FumoIDs_, i);
  ::pb::WriteU32LE((::pb::u32)v, s);
}
void game::common::PB_ArmFumo::add_FumoIDs(::int32_t v) {
  int n = FumoIDs_.cur;
  ::pb::RepeatedSetSize(&FumoIDs_, n + 1);
  set_FumoIDs(n, v);
}

int game::common::PB_ArmFumo::ByteSize() const {
  int total = 0;
  for (int i = 0; i < FumoIDs_.cur; ++i) {
    total += ::pb::TagSize(1) + ((FumoIDs(i)) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(FumoIDs(i))));
  }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_ArmFumo*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_ArmFumo::GetCachedSize() const { return _cached_size_; }
void game::common::PB_ArmFumo::SetCachedSize(int size) const { const_cast<game::common::PB_ArmFumo*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_ArmFumo::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  for (int i = 0; i < FumoIDs_.cur; ++i) {
    ::pb::u8* s = ::pb::RepeatedSlot((::pb::RepeatedField*)&FumoIDs_, i);
    p = ::pb::WriteTag(1, 0, p);
    p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)(::int32_t)::pb::ReadU32LE(s), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_ArmFumo::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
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
          int idx = FumoIDs_.cur;
          ::pb::RepeatedSetSize(&FumoIDs_, idx + 1);
          set_FumoIDs(idx, tmp_);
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

void game::common::PB_ArmFumo::MergeFrom(const PB_ArmFumo& pb_from) {
  for (int i = 0; i < pb_from.FumoIDs_size(); ++i) add_FumoIDs(pb_from.FumoIDs(i));
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_ArmFumo::CopyFrom(const PB_ArmFumo& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_ArmFumo::Swap(PB_ArmFumo* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_ArmFumo); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_ArmFumo::IsInitialized() const {
  return true;
}

bool game::common::PB_ArmFumo::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_ArmFumo::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_ArmPak ====
void game::common::PB_ArmPak::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ::pb::RepeatedInitPtr(&Grids_);
}

void game::common::PB_ArmPak::SharedDtor() {
  for (int i = 0; i < Grids_.cur; ++i) { ::pb::u32 h = ::pb::RepeatedGetPtr(&Grids_, i); if (h) { delete (::game::common::PB_ItemGrid*)::pb::HandleGet(h); ::pb::HandleFree(h); } }
  ::pb::RepeatedClearPtr(&Grids_);
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_ArmPak::PB_ArmPak() { SharedCtor(); }
game::common::PB_ArmPak::PB_ArmPak(const PB_ArmPak& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_ArmPak::~PB_ArmPak() { SharedDtor(); }
game::common::PB_ArmPak* game::common::PB_ArmPak::New() const { return new game::common::PB_ArmPak(); }
const game::common::PB_ArmPak& game::common::PB_ArmPak::default_instance() {
  static const game::common::PB_ArmPak* inst = new game::common::PB_ArmPak();
  return *inst;
}

void game::common::PB_ArmPak::Clear() {
  _has_bits_[0] = 0;
  clear_Grids();
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_ArmPak::clear_Grids() {
  for (int i = 0; i < Grids_.cur; ++i) { ::pb::u32 h = ::pb::RepeatedGetPtr(&Grids_, i); if (h) { delete (::game::common::PB_ItemGrid*)::pb::HandleGet(h); ::pb::HandleFree(h); } }
  ::pb::RepeatedClearPtr(&Grids_);
}

const ::game::common::PB_ItemGrid& game::common::PB_ArmPak::Grids(int i) const {
  ::pb::u32 h = ::pb::RepeatedGetPtr(&Grids_, i);
  if (!h) return ::game::common::PB_ItemGrid::default_instance();
  return *(const ::game::common::PB_ItemGrid*)::pb::HandleGet(h);
}
::game::common::PB_ItemGrid* game::common::PB_ArmPak::mutable_Grids(int i) {
  ::pb::u32 h = ::pb::RepeatedGetPtr(&Grids_, i);
  return h ? (::game::common::PB_ItemGrid*)::pb::HandleGet(h) : (::game::common::PB_ItemGrid*)0;
}
::game::common::PB_ItemGrid* game::common::PB_ArmPak::add_Grids() {
  ::game::common::PB_ItemGrid* p = new ::game::common::PB_ItemGrid();
  ::pb::RepeatedAddPtr(&Grids_, ::pb::HandleNew(p));
  return p;
}

int game::common::PB_ArmPak::ByteSize() const {
  int total = 0;
  for (int i = 0; i < Grids_.cur; ++i) {
    ::pb::u32 h = ::pb::RepeatedGetPtr(&Grids_, i);
    const ::game::common::PB_ItemGrid* s = h ? (const ::game::common::PB_ItemGrid*)::pb::HandleGet(h) : &::game::common::PB_ItemGrid::default_instance();
    int sub = s->ByteSize();
    total += ::pb::TagSize(1) + ::pb::VarintSize32((::pb::u32)sub) + sub;
  }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_ArmPak*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_ArmPak::GetCachedSize() const { return _cached_size_; }
void game::common::PB_ArmPak::SetCachedSize(int size) const { const_cast<game::common::PB_ArmPak*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_ArmPak::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  for (int i = 0; i < Grids_.cur; ++i) {
    ::pb::u32 h = ::pb::RepeatedGetPtr(&Grids_, i);
    const ::game::common::PB_ItemGrid* s = h ? (const ::game::common::PB_ItemGrid*)::pb::HandleGet(h) : &::game::common::PB_ItemGrid::default_instance();
    p = ::pb::WriteTag(1, 2, p);
    int sub = s->GetCachedSize();
    p = ::pb::WriteVarint32((::pb::u32)sub, p);
    p = s->SerializeWithCachedSizesToArray(p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_ArmPak::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        ::game::common::PB_ItemGrid* sub = add_Grids();
        if (!sub->MergePartialFromCodedStream(input)) return false;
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

void game::common::PB_ArmPak::MergeFrom(const PB_ArmPak& pb_from) {
  for (int i = 0; i < pb_from.Grids_size(); ++i) add_Grids()->MergeFrom(pb_from.Grids(i));
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_ArmPak::CopyFrom(const PB_ArmPak& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_ArmPak::Swap(PB_ArmPak* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_ArmPak); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_ArmPak::IsInitialized() const {
  return true;
}

bool game::common::PB_ArmPak::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_ArmPak::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_BasketBallOperate ====
void game::common::PB_BasketBallOperate::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ActorID_ = 0;
  Type_ = 0;
  IsSelectedTarget_ = 0;
  FallResult_ = 0;
  ExtendData_ = 0;
  pos_ = 0;
  Uin_ = 0;
  yaw_ = 0.0f;
  SelectedActorID_ = 0;
  pitch_ = 0.0f;
}

void game::common::PB_BasketBallOperate::SharedDtor() {
  if (pos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(pos_); ::pb::HandleFree(pos_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_BasketBallOperate::PB_BasketBallOperate() { SharedCtor(); }
game::common::PB_BasketBallOperate::PB_BasketBallOperate(const PB_BasketBallOperate& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_BasketBallOperate::~PB_BasketBallOperate() { SharedDtor(); }
game::common::PB_BasketBallOperate* game::common::PB_BasketBallOperate::New() const { return new game::common::PB_BasketBallOperate(); }
const game::common::PB_BasketBallOperate& game::common::PB_BasketBallOperate::default_instance() {
  static const game::common::PB_BasketBallOperate* inst = new game::common::PB_BasketBallOperate();
  return *inst;
}

void game::common::PB_BasketBallOperate::Clear() {
  _has_bits_[0] = 0;
  ActorID_ = 0;
  Type_ = 0;
  IsSelectedTarget_ = 0;
  FallResult_ = 0;
  ExtendData_ = 0;
  clear_pos();
  Uin_ = 0;
  yaw_ = 0.0f;
  SelectedActorID_ = 0;
  pitch_ = 0.0f;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_BasketBallOperate::clear_ActorID() { ActorID_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::common::PB_BasketBallOperate::clear_Type() { Type_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::common::PB_BasketBallOperate::clear_IsSelectedTarget() { IsSelectedTarget_ = 0; _has_bits_[0] &= ~(1u << 2); }
void game::common::PB_BasketBallOperate::clear_FallResult() { FallResult_ = 0; _has_bits_[0] &= ~(1u << 3); }
void game::common::PB_BasketBallOperate::clear_ExtendData() { ExtendData_ = 0; _has_bits_[0] &= ~(1u << 4); }
void game::common::PB_BasketBallOperate::clear_pos() {
  if (pos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(pos_); ::pb::HandleFree(pos_); pos_ = 0; }
  _has_bits_[0] &= ~(1u << 6);
}
const ::game::common::PB_Vector3& game::common::PB_BasketBallOperate::pos() const {
  if (!pos_) return ::game::common::PB_Vector3::default_instance();
  return *(const ::game::common::PB_Vector3*)::pb::HandleGet(pos_);
}
::game::common::PB_Vector3* game::common::PB_BasketBallOperate::mutable_pos() {
  if (!pos_) { pos_ = ::pb::HandleNew(new ::game::common::PB_Vector3()); }
  _has_bits_[0] |= (1u << 6);
  return (::game::common::PB_Vector3*)::pb::HandleGet(pos_);
}
void game::common::PB_BasketBallOperate::clear_Uin() { Uin_ = 0; _has_bits_[0] &= ~(1u << 5); }
void game::common::PB_BasketBallOperate::clear_yaw() { yaw_ = 0.0f; _has_bits_[0] &= ~(1u << 7); }
void game::common::PB_BasketBallOperate::clear_SelectedActorID() { SelectedActorID_ = 0; _has_bits_[0] &= ~(1u << 8); }
void game::common::PB_BasketBallOperate::clear_pitch() { pitch_ = 0.0f; _has_bits_[0] &= ~(1u << 9); }


int game::common::PB_BasketBallOperate::ByteSize() const {
  int total = 0;
  if (has_ActorID()) { total += ::pb::TagSize(2) + ::pb::VarintSize64(ActorID()); }
  if (has_Type()) { total += ::pb::TagSize(1) + ((Type()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Type()))); }
  if (has_IsSelectedTarget()) { total += ::pb::TagSize(3) + 1; }
  if (has_FallResult()) { total += ::pb::TagSize(4) + ((FallResult()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(FallResult()))); }
  if (has_ExtendData()) { total += ::pb::TagSize(5) + ((ExtendData()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ExtendData()))); }
  if (has_pos()) { { int sub = pos().ByteSize(); total += ::pb::TagSize(7) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_Uin()) { total += ::pb::TagSize(6) + ((Uin()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Uin()))); }
  if (has_yaw()) { total += ::pb::TagSize(8) + 4; }
  if (has_SelectedActorID()) { total += ::pb::TagSize(9) + ((SelectedActorID()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(SelectedActorID()))); }
  if (has_pitch()) { total += ::pb::TagSize(10) + 4; }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_BasketBallOperate*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_BasketBallOperate::GetCachedSize() const { return _cached_size_; }
void game::common::PB_BasketBallOperate::SetCachedSize(int size) const { const_cast<game::common::PB_BasketBallOperate*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_BasketBallOperate::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_ActorID()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64(ActorID(), p);
  }
  if (has_Type()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Type(), p);
  }
  if (has_IsSelectedTarget()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((IsSelectedTarget() ? 1u : 0u), p);
  }
  if (has_FallResult()) {
      p = ::pb::WriteTag(4, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)FallResult(), p);
  }
  if (has_ExtendData()) {
      p = ::pb::WriteTag(5, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ExtendData(), p);
  }
  if (has_pos()) {
      p = ::pb::WriteTag(7, 2, p);
      { const ::game::common::PB_Vector3& sv = pos(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_Uin()) {
      p = ::pb::WriteTag(6, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Uin(), p);
  }
  if (has_yaw()) {
      p = ::pb::WriteTag(8, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(yaw()), p);
  }
  if (has_SelectedActorID()) {
      p = ::pb::WriteTag(9, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)SelectedActorID(), p);
  }
  if (has_pitch()) {
      p = ::pb::WriteTag(10, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(pitch()), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_BasketBallOperate::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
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
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; IsSelectedTarget_ = (v != 0); }
        _has_bits_[0] |= (1u << 2);
        break;
      }
      case 4: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; FallResult_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 3);
        break;
      }
      case 5: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ExtendData_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 4);
        break;
      }
      case 7: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_pos()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 6: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Uin_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 5);
        break;
      }
      case 8: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; yaw_ = ::pb::BitsToFloat(v); }
        _has_bits_[0] |= (1u << 7);
        break;
      }
      case 9: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; SelectedActorID_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 8);
        break;
      }
      case 10: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; pitch_ = ::pb::BitsToFloat(v); }
        _has_bits_[0] |= (1u << 9);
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

void game::common::PB_BasketBallOperate::MergeFrom(const PB_BasketBallOperate& pb_from) {
  if (pb_from.has_ActorID()) {
    set_ActorID(pb_from.ActorID());
  }
  if (pb_from.has_Type()) {
    set_Type(pb_from.Type());
  }
  if (pb_from.has_IsSelectedTarget()) {
    set_IsSelectedTarget(pb_from.IsSelectedTarget());
  }
  if (pb_from.has_FallResult()) {
    set_FallResult(pb_from.FallResult());
  }
  if (pb_from.has_ExtendData()) {
    set_ExtendData(pb_from.ExtendData());
  }
  if (pb_from.has_pos()) {
    mutable_pos()->MergeFrom(pb_from.pos());
  }
  if (pb_from.has_Uin()) {
    set_Uin(pb_from.Uin());
  }
  if (pb_from.has_yaw()) {
    set_yaw(pb_from.yaw());
  }
  if (pb_from.has_SelectedActorID()) {
    set_SelectedActorID(pb_from.SelectedActorID());
  }
  if (pb_from.has_pitch()) {
    set_pitch(pb_from.pitch());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_BasketBallOperate::CopyFrom(const PB_BasketBallOperate& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_BasketBallOperate::Swap(PB_BasketBallOperate* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_BasketBallOperate); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_BasketBallOperate::IsInitialized() const {
  if (has_pos() && !pos().IsInitialized()) return false;
  return true;
}

bool game::common::PB_BasketBallOperate::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_BasketBallOperate::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_BodyDir ====
void game::common::PB_BodyDir::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  RotationYaw_ = 0.0f;
  RotationPitch_ = 0.0f;
  Motion_ = 0;
}

void game::common::PB_BodyDir::SharedDtor() {
  if (Motion_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(Motion_); ::pb::HandleFree(Motion_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_BodyDir::PB_BodyDir() { SharedCtor(); }
game::common::PB_BodyDir::PB_BodyDir(const PB_BodyDir& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_BodyDir::~PB_BodyDir() { SharedDtor(); }
game::common::PB_BodyDir* game::common::PB_BodyDir::New() const { return new game::common::PB_BodyDir(); }
const game::common::PB_BodyDir& game::common::PB_BodyDir::default_instance() {
  static const game::common::PB_BodyDir* inst = new game::common::PB_BodyDir();
  return *inst;
}

void game::common::PB_BodyDir::Clear() {
  _has_bits_[0] = 0;
  RotationYaw_ = 0.0f;
  RotationPitch_ = 0.0f;
  clear_Motion();
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_BodyDir::clear_RotationYaw() { RotationYaw_ = 0.0f; _has_bits_[0] &= ~(1u << 0); }
void game::common::PB_BodyDir::clear_RotationPitch() { RotationPitch_ = 0.0f; _has_bits_[0] &= ~(1u << 1); }
void game::common::PB_BodyDir::clear_Motion() {
  if (Motion_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(Motion_); ::pb::HandleFree(Motion_); Motion_ = 0; }
  _has_bits_[0] &= ~(1u << 2);
}
const ::game::common::PB_Vector3& game::common::PB_BodyDir::Motion() const {
  if (!Motion_) return ::game::common::PB_Vector3::default_instance();
  return *(const ::game::common::PB_Vector3*)::pb::HandleGet(Motion_);
}
::game::common::PB_Vector3* game::common::PB_BodyDir::mutable_Motion() {
  if (!Motion_) { Motion_ = ::pb::HandleNew(new ::game::common::PB_Vector3()); }
  _has_bits_[0] |= (1u << 2);
  return (::game::common::PB_Vector3*)::pb::HandleGet(Motion_);
}


int game::common::PB_BodyDir::ByteSize() const {
  int total = 0;
  if (has_RotationYaw()) { total += ::pb::TagSize(1) + 4; }
  if (has_RotationPitch()) { total += ::pb::TagSize(2) + 4; }
  if (has_Motion()) { { int sub = Motion().ByteSize(); total += ::pb::TagSize(3) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_BodyDir*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_BodyDir::GetCachedSize() const { return _cached_size_; }
void game::common::PB_BodyDir::SetCachedSize(int size) const { const_cast<game::common::PB_BodyDir*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_BodyDir::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_RotationYaw()) {
      p = ::pb::WriteTag(1, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(RotationYaw()), p);
  }
  if (has_RotationPitch()) {
      p = ::pb::WriteTag(2, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(RotationPitch()), p);
  }
  if (has_Motion()) {
      p = ::pb::WriteTag(3, 2, p);
      { const ::game::common::PB_Vector3& sv = Motion(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_BodyDir::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; RotationYaw_ = ::pb::BitsToFloat(v); }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; RotationPitch_ = ::pb::BitsToFloat(v); }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_Motion()->MergePartialFromCodedStream(input)) return false;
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

void game::common::PB_BodyDir::MergeFrom(const PB_BodyDir& pb_from) {
  if (pb_from.has_RotationYaw()) {
    set_RotationYaw(pb_from.RotationYaw());
  }
  if (pb_from.has_RotationPitch()) {
    set_RotationPitch(pb_from.RotationPitch());
  }
  if (pb_from.has_Motion()) {
    mutable_Motion()->MergeFrom(pb_from.Motion());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_BodyDir::CopyFrom(const PB_BodyDir& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_BodyDir::Swap(PB_BodyDir* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_BodyDir); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_BodyDir::IsInitialized() const {
  if (has_Motion() && !Motion().IsInitialized()) return false;
  return true;
}

bool game::common::PB_BodyDir::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_BodyDir::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_BodyEffectBrief ====
void game::common::PB_BodyEffectBrief::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  effectID_ = 0;
  effectScale_ = 0.0f;
  effectClass_ = 0;
}

void game::common::PB_BodyEffectBrief::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_BodyEffectBrief::PB_BodyEffectBrief() { SharedCtor(); }
game::common::PB_BodyEffectBrief::PB_BodyEffectBrief(const PB_BodyEffectBrief& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_BodyEffectBrief::~PB_BodyEffectBrief() { SharedDtor(); }
game::common::PB_BodyEffectBrief* game::common::PB_BodyEffectBrief::New() const { return new game::common::PB_BodyEffectBrief(); }
const game::common::PB_BodyEffectBrief& game::common::PB_BodyEffectBrief::default_instance() {
  static const game::common::PB_BodyEffectBrief* inst = new game::common::PB_BodyEffectBrief();
  return *inst;
}

void game::common::PB_BodyEffectBrief::Clear() {
  _has_bits_[0] = 0;
  effectID_ = 0;
  effectScale_ = 0.0f;
  effectClass_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_BodyEffectBrief::clear_effectID() { effectID_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::common::PB_BodyEffectBrief::clear_effectScale() { effectScale_ = 0.0f; _has_bits_[0] &= ~(1u << 1); }
void game::common::PB_BodyEffectBrief::clear_effectClass() { effectClass_ = 0; _has_bits_[0] &= ~(1u << 2); }


int game::common::PB_BodyEffectBrief::ByteSize() const {
  int total = 0;
  if (has_effectID()) { total += ::pb::TagSize(1) + ((effectID()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(effectID()))); }
  if (has_effectScale()) { total += ::pb::TagSize(2) + 4; }
  if (has_effectClass()) { total += ::pb::TagSize(3) + ((effectClass()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(effectClass()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_BodyEffectBrief*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_BodyEffectBrief::GetCachedSize() const { return _cached_size_; }
void game::common::PB_BodyEffectBrief::SetCachedSize(int size) const { const_cast<game::common::PB_BodyEffectBrief*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_BodyEffectBrief::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_effectID()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)effectID(), p);
  }
  if (has_effectScale()) {
      p = ::pb::WriteTag(2, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(effectScale()), p);
  }
  if (has_effectClass()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)effectClass(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_BodyEffectBrief::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; effectID_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; effectScale_ = ::pb::BitsToFloat(v); }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; effectClass_ = (::int32_t)(::pb::u32)v; }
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

void game::common::PB_BodyEffectBrief::MergeFrom(const PB_BodyEffectBrief& pb_from) {
  if (pb_from.has_effectID()) {
    set_effectID(pb_from.effectID());
  }
  if (pb_from.has_effectScale()) {
    set_effectScale(pb_from.effectScale());
  }
  if (pb_from.has_effectClass()) {
    set_effectClass(pb_from.effectClass());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_BodyEffectBrief::CopyFrom(const PB_BodyEffectBrief& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_BodyEffectBrief::Swap(PB_BodyEffectBrief* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_BodyEffectBrief); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_BodyEffectBrief::IsInitialized() const {
  return true;
}

bool game::common::PB_BodyEffectBrief::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_BodyEffectBrief::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_BuffAttr ====
void game::common::PB_BuffAttr::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  AttrID_ = 0;
  Val_ = 0.0f;
}

void game::common::PB_BuffAttr::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_BuffAttr::PB_BuffAttr() { SharedCtor(); }
game::common::PB_BuffAttr::PB_BuffAttr(const PB_BuffAttr& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_BuffAttr::~PB_BuffAttr() { SharedDtor(); }
game::common::PB_BuffAttr* game::common::PB_BuffAttr::New() const { return new game::common::PB_BuffAttr(); }
const game::common::PB_BuffAttr& game::common::PB_BuffAttr::default_instance() {
  static const game::common::PB_BuffAttr* inst = new game::common::PB_BuffAttr();
  return *inst;
}

void game::common::PB_BuffAttr::Clear() {
  _has_bits_[0] = 0;
  AttrID_ = 0;
  Val_ = 0.0f;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_BuffAttr::clear_AttrID() { AttrID_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::common::PB_BuffAttr::clear_Val() { Val_ = 0.0f; _has_bits_[0] &= ~(1u << 1); }


int game::common::PB_BuffAttr::ByteSize() const {
  int total = 0;
  if (has_AttrID()) { total += ::pb::TagSize(1) + ::pb::VarintSize32(AttrID()); }
  if (has_Val()) { total += ::pb::TagSize(2) + 4; }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_BuffAttr*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_BuffAttr::GetCachedSize() const { return _cached_size_; }
void game::common::PB_BuffAttr::SetCachedSize(int size) const { const_cast<game::common::PB_BuffAttr*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_BuffAttr::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_AttrID()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)AttrID(), p);
  }
  if (has_Val()) {
      p = ::pb::WriteTag(2, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(Val()), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_BuffAttr::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned int v = 0; if (!input->ReadVarint32(&v)) return false; AttrID_ = v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; Val_ = ::pb::BitsToFloat(v); }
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

void game::common::PB_BuffAttr::MergeFrom(const PB_BuffAttr& pb_from) {
  if (pb_from.has_AttrID()) {
    set_AttrID(pb_from.AttrID());
  }
  if (pb_from.has_Val()) {
    set_Val(pb_from.Val());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_BuffAttr::CopyFrom(const PB_BuffAttr& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_BuffAttr::Swap(PB_BuffAttr* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_BuffAttr); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_BuffAttr::IsInitialized() const {
  return true;
}

bool game::common::PB_BuffAttr::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_BuffAttr::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_CSAuthorityData ====
void game::common::PB_CSAuthorityData::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  Uin_ = 0;
  Type_ = 0;
  Flag_ = 0;
}

void game::common::PB_CSAuthorityData::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_CSAuthorityData::PB_CSAuthorityData() { SharedCtor(); }
game::common::PB_CSAuthorityData::PB_CSAuthorityData(const PB_CSAuthorityData& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_CSAuthorityData::~PB_CSAuthorityData() { SharedDtor(); }
game::common::PB_CSAuthorityData* game::common::PB_CSAuthorityData::New() const { return new game::common::PB_CSAuthorityData(); }
const game::common::PB_CSAuthorityData& game::common::PB_CSAuthorityData::default_instance() {
  static const game::common::PB_CSAuthorityData* inst = new game::common::PB_CSAuthorityData();
  return *inst;
}

void game::common::PB_CSAuthorityData::Clear() {
  _has_bits_[0] = 0;
  Uin_ = 0;
  Type_ = 0;
  Flag_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_CSAuthorityData::clear_Uin() { Uin_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::common::PB_CSAuthorityData::clear_Type() { Type_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::common::PB_CSAuthorityData::clear_Flag() { Flag_ = 0; _has_bits_[0] &= ~(1u << 2); }


int game::common::PB_CSAuthorityData::ByteSize() const {
  int total = 0;
  if (has_Uin()) { total += ::pb::TagSize(1) + ((Uin()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Uin()))); }
  if (has_Type()) { total += ::pb::TagSize(2) + ((Type()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Type()))); }
  if (has_Flag()) { total += ::pb::TagSize(3) + ::pb::VarintSize32(Flag()); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_CSAuthorityData*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_CSAuthorityData::GetCachedSize() const { return _cached_size_; }
void game::common::PB_CSAuthorityData::SetCachedSize(int size) const { const_cast<game::common::PB_CSAuthorityData*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_CSAuthorityData::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_Uin()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Uin(), p);
  }
  if (has_Type()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Type(), p);
  }
  if (has_Flag()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)Flag(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_CSAuthorityData::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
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
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Type_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned int v = 0; if (!input->ReadVarint32(&v)) return false; Flag_ = v; }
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

void game::common::PB_CSAuthorityData::MergeFrom(const PB_CSAuthorityData& pb_from) {
  if (pb_from.has_Uin()) {
    set_Uin(pb_from.Uin());
  }
  if (pb_from.has_Type()) {
    set_Type(pb_from.Type());
  }
  if (pb_from.has_Flag()) {
    set_Flag(pb_from.Flag());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_CSAuthorityData::CopyFrom(const PB_CSAuthorityData& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_CSAuthorityData::Swap(PB_CSAuthorityData* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_CSAuthorityData); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_CSAuthorityData::IsInitialized() const {
  return true;
}

bool game::common::PB_CSAuthorityData::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_CSAuthorityData::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_CSPermitData ====
void game::common::PB_CSPermitData::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  Uin_ = 0;
  Type_ = 0;
  Flag_ = 0;
}

void game::common::PB_CSPermitData::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_CSPermitData::PB_CSPermitData() { SharedCtor(); }
game::common::PB_CSPermitData::PB_CSPermitData(const PB_CSPermitData& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_CSPermitData::~PB_CSPermitData() { SharedDtor(); }
game::common::PB_CSPermitData* game::common::PB_CSPermitData::New() const { return new game::common::PB_CSPermitData(); }
const game::common::PB_CSPermitData& game::common::PB_CSPermitData::default_instance() {
  static const game::common::PB_CSPermitData* inst = new game::common::PB_CSPermitData();
  return *inst;
}

void game::common::PB_CSPermitData::Clear() {
  _has_bits_[0] = 0;
  Uin_ = 0;
  Type_ = 0;
  Flag_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_CSPermitData::clear_Uin() { Uin_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::common::PB_CSPermitData::clear_Type() { Type_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::common::PB_CSPermitData::clear_Flag() { Flag_ = 0; _has_bits_[0] &= ~(1u << 2); }


int game::common::PB_CSPermitData::ByteSize() const {
  int total = 0;
  if (has_Uin()) { total += ::pb::TagSize(1) + ((Uin()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Uin()))); }
  if (has_Type()) { total += ::pb::TagSize(2) + ((Type()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Type()))); }
  if (has_Flag()) { total += ::pb::TagSize(3) + ::pb::VarintSize32(Flag()); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_CSPermitData*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_CSPermitData::GetCachedSize() const { return _cached_size_; }
void game::common::PB_CSPermitData::SetCachedSize(int size) const { const_cast<game::common::PB_CSPermitData*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_CSPermitData::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_Uin()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Uin(), p);
  }
  if (has_Type()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Type(), p);
  }
  if (has_Flag()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)Flag(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_CSPermitData::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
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
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Type_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned int v = 0; if (!input->ReadVarint32(&v)) return false; Flag_ = v; }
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

void game::common::PB_CSPermitData::MergeFrom(const PB_CSPermitData& pb_from) {
  if (pb_from.has_Uin()) {
    set_Uin(pb_from.Uin());
  }
  if (pb_from.has_Type()) {
    set_Type(pb_from.Type());
  }
  if (pb_from.has_Flag()) {
    set_Flag(pb_from.Flag());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_CSPermitData::CopyFrom(const PB_CSPermitData& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_CSPermitData::Swap(PB_CSPermitData* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_CSPermitData); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_CSPermitData::IsInitialized() const {
  return true;
}

bool game::common::PB_CSPermitData::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_CSPermitData::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_ChunkBlob ====
void game::common::PB_ChunkBlob::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  UnzipLen_ = 0;
  BlobLen_ = 0;
  BlobDetail_ = ::pb::EmptyStringHandle();
}

void game::common::PB_ChunkBlob::SharedDtor() {
  if (BlobDetail_ && BlobDetail_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(BlobDetail_); ::pb::HandleFree(BlobDetail_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_ChunkBlob::PB_ChunkBlob() { SharedCtor(); }
game::common::PB_ChunkBlob::PB_ChunkBlob(const PB_ChunkBlob& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_ChunkBlob::~PB_ChunkBlob() { SharedDtor(); }
game::common::PB_ChunkBlob* game::common::PB_ChunkBlob::New() const { return new game::common::PB_ChunkBlob(); }
const game::common::PB_ChunkBlob& game::common::PB_ChunkBlob::default_instance() {
  static const game::common::PB_ChunkBlob* inst = new game::common::PB_ChunkBlob();
  return *inst;
}

void game::common::PB_ChunkBlob::Clear() {
  _has_bits_[0] = 0;
  UnzipLen_ = 0;
  BlobLen_ = 0;
  clear_BlobDetail();
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_ChunkBlob::clear_UnzipLen() { UnzipLen_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::common::PB_ChunkBlob::clear_BlobLen() { BlobLen_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::common::PB_ChunkBlob::clear_BlobDetail() {
  if (BlobDetail_ && BlobDetail_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(BlobDetail_); ::pb::HandleFree(BlobDetail_); }
  BlobDetail_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 2);
}
const ::std::string& game::common::PB_ChunkBlob::BlobDetail() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(BlobDetail_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::common::PB_ChunkBlob::mutable_BlobDetail() {
  if (!BlobDetail_ || BlobDetail_ == ::pb::EmptyStringHandle()) { BlobDetail_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 2);
  return (::std::string*)::pb::HandleGet(BlobDetail_);
}
void game::common::PB_ChunkBlob::set_BlobDetail(const ::std::string& v) {
  if (!BlobDetail_ || BlobDetail_ == ::pb::EmptyStringHandle()) { BlobDetail_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(BlobDetail_) = v; }
  _has_bits_[0] |= (1u << 2);
}
void game::common::PB_ChunkBlob::set_BlobDetail(const char* v) { set_BlobDetail(::std::string(v ? v : "")); }


int game::common::PB_ChunkBlob::ByteSize() const {
  int total = 0;
  if (has_UnzipLen()) { total += ::pb::TagSize(1) + ((UnzipLen()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(UnzipLen()))); }
  if (has_BlobLen()) { total += ::pb::TagSize(2) + ((BlobLen()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(BlobLen()))); }
  if (has_BlobDetail()) { total += ::pb::TagSize(3) + ::pb::StringByteSize(BlobDetail()); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_ChunkBlob*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_ChunkBlob::GetCachedSize() const { return _cached_size_; }
void game::common::PB_ChunkBlob::SetCachedSize(int size) const { const_cast<game::common::PB_ChunkBlob*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_ChunkBlob::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_UnzipLen()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)UnzipLen(), p);
  }
  if (has_BlobLen()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)BlobLen(), p);
  }
  if (has_BlobDetail()) {
      p = ::pb::WriteTag(3, 2, p);
      { const ::std::string& sv = BlobDetail(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_ChunkBlob::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; UnzipLen_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; BlobLen_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_BlobDetail(), (int)len_)) return false;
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

void game::common::PB_ChunkBlob::MergeFrom(const PB_ChunkBlob& pb_from) {
  if (pb_from.has_UnzipLen()) {
    set_UnzipLen(pb_from.UnzipLen());
  }
  if (pb_from.has_BlobLen()) {
    set_BlobLen(pb_from.BlobLen());
  }
  if (pb_from.has_BlobDetail()) {
    set_BlobDetail(pb_from.BlobDetail());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_ChunkBlob::CopyFrom(const PB_ChunkBlob& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_ChunkBlob::Swap(PB_ChunkBlob* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_ChunkBlob); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_ChunkBlob::IsInitialized() const {
  return true;
}

bool game::common::PB_ChunkBlob::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_ChunkBlob::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_ChunkSaveDB ====
void game::common::PB_ChunkSaveDB::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  OWID_ = 0;
  MapID_ = 0;
  x_ = 0;
  z_ = 0;
  Version_ = 0;
  ChunkBlob_ = 0;
  ShareFlag_ = 0;
}

void game::common::PB_ChunkSaveDB::SharedDtor() {
  if (ChunkBlob_) { delete (::game::common::PB_ChunkBlob*)::pb::HandleGet(ChunkBlob_); ::pb::HandleFree(ChunkBlob_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_ChunkSaveDB::PB_ChunkSaveDB() { SharedCtor(); }
game::common::PB_ChunkSaveDB::PB_ChunkSaveDB(const PB_ChunkSaveDB& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_ChunkSaveDB::~PB_ChunkSaveDB() { SharedDtor(); }
game::common::PB_ChunkSaveDB* game::common::PB_ChunkSaveDB::New() const { return new game::common::PB_ChunkSaveDB(); }
const game::common::PB_ChunkSaveDB& game::common::PB_ChunkSaveDB::default_instance() {
  static const game::common::PB_ChunkSaveDB* inst = new game::common::PB_ChunkSaveDB();
  return *inst;
}

void game::common::PB_ChunkSaveDB::Clear() {
  _has_bits_[0] = 0;
  OWID_ = 0;
  MapID_ = 0;
  x_ = 0;
  z_ = 0;
  Version_ = 0;
  clear_ChunkBlob();
  ShareFlag_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_ChunkSaveDB::clear_OWID() { OWID_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::common::PB_ChunkSaveDB::clear_MapID() { MapID_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::common::PB_ChunkSaveDB::clear_x() { x_ = 0; _has_bits_[0] &= ~(1u << 2); }
void game::common::PB_ChunkSaveDB::clear_z() { z_ = 0; _has_bits_[0] &= ~(1u << 3); }
void game::common::PB_ChunkSaveDB::clear_Version() { Version_ = 0; _has_bits_[0] &= ~(1u << 4); }
void game::common::PB_ChunkSaveDB::clear_ChunkBlob() {
  if (ChunkBlob_) { delete (::game::common::PB_ChunkBlob*)::pb::HandleGet(ChunkBlob_); ::pb::HandleFree(ChunkBlob_); ChunkBlob_ = 0; }
  _has_bits_[0] &= ~(1u << 6);
}
const ::game::common::PB_ChunkBlob& game::common::PB_ChunkSaveDB::ChunkBlob() const {
  if (!ChunkBlob_) return ::game::common::PB_ChunkBlob::default_instance();
  return *(const ::game::common::PB_ChunkBlob*)::pb::HandleGet(ChunkBlob_);
}
::game::common::PB_ChunkBlob* game::common::PB_ChunkSaveDB::mutable_ChunkBlob() {
  if (!ChunkBlob_) { ChunkBlob_ = ::pb::HandleNew(new ::game::common::PB_ChunkBlob()); }
  _has_bits_[0] |= (1u << 6);
  return (::game::common::PB_ChunkBlob*)::pb::HandleGet(ChunkBlob_);
}
void game::common::PB_ChunkSaveDB::clear_ShareFlag() { ShareFlag_ = 0; _has_bits_[0] &= ~(1u << 5); }


int game::common::PB_ChunkSaveDB::ByteSize() const {
  int total = 0;
  if (has_OWID()) { total += ::pb::TagSize(1) + ::pb::VarintSize64(OWID()); }
  if (has_MapID()) { total += ::pb::TagSize(2) + ::pb::VarintSize32(MapID()); }
  if (has_x()) { total += ::pb::TagSize(3) + ((x()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(x()))); }
  if (has_z()) { total += ::pb::TagSize(4) + ((z()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(z()))); }
  if (has_Version()) { total += ::pb::TagSize(5) + ((Version()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Version()))); }
  if (has_ChunkBlob()) { { int sub = ChunkBlob().ByteSize(); total += ::pb::TagSize(7) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_ShareFlag()) { total += ::pb::TagSize(6) + ((ShareFlag()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ShareFlag()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_ChunkSaveDB*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_ChunkSaveDB::GetCachedSize() const { return _cached_size_; }
void game::common::PB_ChunkSaveDB::SetCachedSize(int size) const { const_cast<game::common::PB_ChunkSaveDB*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_ChunkSaveDB::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_OWID()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64(OWID(), p);
  }
  if (has_MapID()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)MapID(), p);
  }
  if (has_x()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)x(), p);
  }
  if (has_z()) {
      p = ::pb::WriteTag(4, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)z(), p);
  }
  if (has_Version()) {
      p = ::pb::WriteTag(5, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Version(), p);
  }
  if (has_ChunkBlob()) {
      p = ::pb::WriteTag(7, 2, p);
      { const ::game::common::PB_ChunkBlob& sv = ChunkBlob(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_ShareFlag()) {
      p = ::pb::WriteTag(6, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ShareFlag(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_ChunkSaveDB::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; OWID_ = v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned int v = 0; if (!input->ReadVarint32(&v)) return false; MapID_ = v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; x_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
        break;
      }
      case 4: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; z_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 3);
        break;
      }
      case 5: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Version_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 4);
        break;
      }
      case 7: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_ChunkBlob()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 6: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ShareFlag_ = (::int32_t)(::pb::u32)v; }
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

void game::common::PB_ChunkSaveDB::MergeFrom(const PB_ChunkSaveDB& pb_from) {
  if (pb_from.has_OWID()) {
    set_OWID(pb_from.OWID());
  }
  if (pb_from.has_MapID()) {
    set_MapID(pb_from.MapID());
  }
  if (pb_from.has_x()) {
    set_x(pb_from.x());
  }
  if (pb_from.has_z()) {
    set_z(pb_from.z());
  }
  if (pb_from.has_Version()) {
    set_Version(pb_from.Version());
  }
  if (pb_from.has_ChunkBlob()) {
    mutable_ChunkBlob()->MergeFrom(pb_from.ChunkBlob());
  }
  if (pb_from.has_ShareFlag()) {
    set_ShareFlag(pb_from.ShareFlag());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_ChunkSaveDB::CopyFrom(const PB_ChunkSaveDB& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_ChunkSaveDB::Swap(PB_ChunkSaveDB* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_ChunkSaveDB); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_ChunkSaveDB::IsInitialized() const {
  if (has_ChunkBlob() && !ChunkBlob().IsInitialized()) return false;
  return true;
}

bool game::common::PB_ChunkSaveDB::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_ChunkSaveDB::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_CustomModelClassData ====
void game::common::PB_CustomModelClassData::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ClassName_ = ::pb::EmptyStringHandle();
  ::pb::RepeatedInitPtr(&ModelNames_);
  folderindex_ = 0;
}

void game::common::PB_CustomModelClassData::SharedDtor() {
  if (ClassName_ && ClassName_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(ClassName_); ::pb::HandleFree(ClassName_); }
  for (int i = 0; i < ModelNames_.cur; ++i) { ::pb::u32 h = ::pb::RepeatedGetPtr(&ModelNames_, i); if (h) { delete (::std::string*)::pb::HandleGet(h); ::pb::HandleFree(h); } }
  ::pb::RepeatedClearPtr(&ModelNames_);
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_CustomModelClassData::PB_CustomModelClassData() { SharedCtor(); }
game::common::PB_CustomModelClassData::PB_CustomModelClassData(const PB_CustomModelClassData& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_CustomModelClassData::~PB_CustomModelClassData() { SharedDtor(); }
game::common::PB_CustomModelClassData* game::common::PB_CustomModelClassData::New() const { return new game::common::PB_CustomModelClassData(); }
const game::common::PB_CustomModelClassData& game::common::PB_CustomModelClassData::default_instance() {
  static const game::common::PB_CustomModelClassData* inst = new game::common::PB_CustomModelClassData();
  return *inst;
}

void game::common::PB_CustomModelClassData::Clear() {
  _has_bits_[0] = 0;
  clear_ClassName();
  clear_ModelNames();
  folderindex_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_CustomModelClassData::clear_ClassName() {
  if (ClassName_ && ClassName_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(ClassName_); ::pb::HandleFree(ClassName_); }
  ClassName_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 0);
}
const ::std::string& game::common::PB_CustomModelClassData::ClassName() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(ClassName_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::common::PB_CustomModelClassData::mutable_ClassName() {
  if (!ClassName_ || ClassName_ == ::pb::EmptyStringHandle()) { ClassName_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 0);
  return (::std::string*)::pb::HandleGet(ClassName_);
}
void game::common::PB_CustomModelClassData::set_ClassName(const ::std::string& v) {
  if (!ClassName_ || ClassName_ == ::pb::EmptyStringHandle()) { ClassName_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(ClassName_) = v; }
  _has_bits_[0] |= (1u << 0);
}
void game::common::PB_CustomModelClassData::set_ClassName(const char* v) { set_ClassName(::std::string(v ? v : "")); }
void game::common::PB_CustomModelClassData::clear_ModelNames() {
  for (int i = 0; i < ModelNames_.cur; ++i) { ::pb::u32 h = ::pb::RepeatedGetPtr(&ModelNames_, i); if (h) { delete (::std::string*)::pb::HandleGet(h); ::pb::HandleFree(h); } }
  ::pb::RepeatedClearPtr(&ModelNames_);
}
void game::common::PB_CustomModelClassData::clear_folderindex() { folderindex_ = 0; _has_bits_[0] &= ~(1u << 1); }

const ::std::string& game::common::PB_CustomModelClassData::ModelNames(int i) const {
  static const ::std::string empty;
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(::pb::RepeatedGetPtr(&ModelNames_, i));
  return s ? *s : empty;
}
::std::string* game::common::PB_CustomModelClassData::mutable_ModelNames(int i) {
  return (::std::string*)::pb::HandleGet(::pb::RepeatedGetPtr(&ModelNames_, i));
}
::std::string* game::common::PB_CustomModelClassData::add_ModelNames() {
  ::std::string* p = new ::std::string();
  ::pb::RepeatedAddPtr(&ModelNames_, ::pb::HandleNew(p));
  return p;
}
void game::common::PB_CustomModelClassData::add_ModelNames(const ::std::string& v) { *add_ModelNames() = v; }

int game::common::PB_CustomModelClassData::ByteSize() const {
  int total = 0;
  if (has_ClassName()) { total += ::pb::TagSize(1) + ::pb::StringByteSize(ClassName()); }
  for (int i = 0; i < ModelNames_.cur; ++i) {
    total += ::pb::TagSize(2) + ::pb::StringByteSize(ModelNames(i));
  }
  if (has_folderindex()) { total += ::pb::TagSize(3) + ((folderindex()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(folderindex()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_CustomModelClassData*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_CustomModelClassData::GetCachedSize() const { return _cached_size_; }
void game::common::PB_CustomModelClassData::SetCachedSize(int size) const { const_cast<game::common::PB_CustomModelClassData*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_CustomModelClassData::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_ClassName()) {
      p = ::pb::WriteTag(1, 2, p);
      { const ::std::string& sv = ClassName(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  for (int i = 0; i < ModelNames_.cur; ++i) {
    p = ::pb::WriteTag(2, 2, p);
    { const ::std::string& sv = ModelNames(i); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (has_folderindex()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)folderindex(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_CustomModelClassData::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_ClassName(), (int)len_)) return false;
        break;
      }
      case 2: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::std::string* sv = add_ModelNames();
        if (!input->ReadString(sv, (int)len_)) return false;
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; folderindex_ = (::int32_t)(::pb::u32)v; }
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

void game::common::PB_CustomModelClassData::MergeFrom(const PB_CustomModelClassData& pb_from) {
  if (pb_from.has_ClassName()) {
    set_ClassName(pb_from.ClassName());
  }
  for (int i = 0; i < pb_from.ModelNames_size(); ++i) add_ModelNames(pb_from.ModelNames(i));
  if (pb_from.has_folderindex()) {
    set_folderindex(pb_from.folderindex());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_CustomModelClassData::CopyFrom(const PB_CustomModelClassData& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_CustomModelClassData::Swap(PB_CustomModelClassData* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_CustomModelClassData); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_CustomModelClassData::IsInitialized() const {
  return true;
}

bool game::common::PB_CustomModelClassData::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_CustomModelClassData::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_Edu_RoleInfo ====
void game::common::PB_Edu_RoleInfo::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  objId_ = 0;
  yaw_ = 0.0f;
}

void game::common::PB_Edu_RoleInfo::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_Edu_RoleInfo::PB_Edu_RoleInfo() { SharedCtor(); }
game::common::PB_Edu_RoleInfo::PB_Edu_RoleInfo(const PB_Edu_RoleInfo& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_Edu_RoleInfo::~PB_Edu_RoleInfo() { SharedDtor(); }
game::common::PB_Edu_RoleInfo* game::common::PB_Edu_RoleInfo::New() const { return new game::common::PB_Edu_RoleInfo(); }
const game::common::PB_Edu_RoleInfo& game::common::PB_Edu_RoleInfo::default_instance() {
  static const game::common::PB_Edu_RoleInfo* inst = new game::common::PB_Edu_RoleInfo();
  return *inst;
}

void game::common::PB_Edu_RoleInfo::Clear() {
  _has_bits_[0] = 0;
  objId_ = 0;
  yaw_ = 0.0f;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_Edu_RoleInfo::clear_objId() { objId_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::common::PB_Edu_RoleInfo::clear_yaw() { yaw_ = 0.0f; _has_bits_[0] &= ~(1u << 1); }


int game::common::PB_Edu_RoleInfo::ByteSize() const {
  int total = 0;
  if (has_objId()) { total += ::pb::TagSize(1) + ::pb::VarintSize32(objId()); }
  if (has_yaw()) { total += ::pb::TagSize(2) + 4; }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_Edu_RoleInfo*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_Edu_RoleInfo::GetCachedSize() const { return _cached_size_; }
void game::common::PB_Edu_RoleInfo::SetCachedSize(int size) const { const_cast<game::common::PB_Edu_RoleInfo*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_Edu_RoleInfo::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_objId()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)objId(), p);
  }
  if (has_yaw()) {
      p = ::pb::WriteTag(2, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(yaw()), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_Edu_RoleInfo::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned int v = 0; if (!input->ReadVarint32(&v)) return false; objId_ = v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; yaw_ = ::pb::BitsToFloat(v); }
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

void game::common::PB_Edu_RoleInfo::MergeFrom(const PB_Edu_RoleInfo& pb_from) {
  if (pb_from.has_objId()) {
    set_objId(pb_from.objId());
  }
  if (pb_from.has_yaw()) {
    set_yaw(pb_from.yaw());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_Edu_RoleInfo::CopyFrom(const PB_Edu_RoleInfo& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_Edu_RoleInfo::Swap(PB_Edu_RoleInfo* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_Edu_RoleInfo); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_Edu_RoleInfo::IsInitialized() const {
  return true;
}

bool game::common::PB_Edu_RoleInfo::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_Edu_RoleInfo::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_EffectActorBody ====
void game::common::PB_EffectActorBody::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ObjId_ = 0;
  BodyEffect_ = 0;
  Status_ = 0;
}

void game::common::PB_EffectActorBody::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_EffectActorBody::PB_EffectActorBody() { SharedCtor(); }
game::common::PB_EffectActorBody::PB_EffectActorBody(const PB_EffectActorBody& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_EffectActorBody::~PB_EffectActorBody() { SharedDtor(); }
game::common::PB_EffectActorBody* game::common::PB_EffectActorBody::New() const { return new game::common::PB_EffectActorBody(); }
const game::common::PB_EffectActorBody& game::common::PB_EffectActorBody::default_instance() {
  static const game::common::PB_EffectActorBody* inst = new game::common::PB_EffectActorBody();
  return *inst;
}

void game::common::PB_EffectActorBody::Clear() {
  _has_bits_[0] = 0;
  ObjId_ = 0;
  BodyEffect_ = 0;
  Status_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_EffectActorBody::clear_ObjId() { ObjId_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::common::PB_EffectActorBody::clear_BodyEffect() { BodyEffect_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::common::PB_EffectActorBody::clear_Status() { Status_ = 0; _has_bits_[0] &= ~(1u << 2); }


int game::common::PB_EffectActorBody::ByteSize() const {
  int total = 0;
  if (has_ObjId()) { total += ::pb::TagSize(1) + ::pb::VarintSize64(ObjId()); }
  if (has_BodyEffect()) { total += ::pb::TagSize(2) + ((BodyEffect()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(BodyEffect()))); }
  if (has_Status()) { total += ::pb::TagSize(3) + ((Status()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Status()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_EffectActorBody*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_EffectActorBody::GetCachedSize() const { return _cached_size_; }
void game::common::PB_EffectActorBody::SetCachedSize(int size) const { const_cast<game::common::PB_EffectActorBody*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_EffectActorBody::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_ObjId()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64(ObjId(), p);
  }
  if (has_BodyEffect()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)BodyEffect(), p);
  }
  if (has_Status()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Status(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_EffectActorBody::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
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
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; BodyEffect_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Status_ = (::int32_t)(::pb::u32)v; }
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

void game::common::PB_EffectActorBody::MergeFrom(const PB_EffectActorBody& pb_from) {
  if (pb_from.has_ObjId()) {
    set_ObjId(pb_from.ObjId());
  }
  if (pb_from.has_BodyEffect()) {
    set_BodyEffect(pb_from.BodyEffect());
  }
  if (pb_from.has_Status()) {
    set_Status(pb_from.Status());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_EffectActorBody::CopyFrom(const PB_EffectActorBody& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_EffectActorBody::Swap(PB_EffectActorBody* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_EffectActorBody); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_EffectActorBody::IsInitialized() const {
  return true;
}

bool game::common::PB_EffectActorBody::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_EffectActorBody::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_EffectCrackBlock ====
void game::common::PB_EffectCrackBlock::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ActorId_ = 0;
  BlockPos_ = 0;
  Stage_ = 0;
}

void game::common::PB_EffectCrackBlock::SharedDtor() {
  if (BlockPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(BlockPos_); ::pb::HandleFree(BlockPos_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_EffectCrackBlock::PB_EffectCrackBlock() { SharedCtor(); }
game::common::PB_EffectCrackBlock::PB_EffectCrackBlock(const PB_EffectCrackBlock& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_EffectCrackBlock::~PB_EffectCrackBlock() { SharedDtor(); }
game::common::PB_EffectCrackBlock* game::common::PB_EffectCrackBlock::New() const { return new game::common::PB_EffectCrackBlock(); }
const game::common::PB_EffectCrackBlock& game::common::PB_EffectCrackBlock::default_instance() {
  static const game::common::PB_EffectCrackBlock* inst = new game::common::PB_EffectCrackBlock();
  return *inst;
}

void game::common::PB_EffectCrackBlock::Clear() {
  _has_bits_[0] = 0;
  ActorId_ = 0;
  clear_BlockPos();
  Stage_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_EffectCrackBlock::clear_ActorId() { ActorId_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::common::PB_EffectCrackBlock::clear_BlockPos() {
  if (BlockPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(BlockPos_); ::pb::HandleFree(BlockPos_); BlockPos_ = 0; }
  _has_bits_[0] &= ~(1u << 2);
}
const ::game::common::PB_Vector3& game::common::PB_EffectCrackBlock::BlockPos() const {
  if (!BlockPos_) return ::game::common::PB_Vector3::default_instance();
  return *(const ::game::common::PB_Vector3*)::pb::HandleGet(BlockPos_);
}
::game::common::PB_Vector3* game::common::PB_EffectCrackBlock::mutable_BlockPos() {
  if (!BlockPos_) { BlockPos_ = ::pb::HandleNew(new ::game::common::PB_Vector3()); }
  _has_bits_[0] |= (1u << 2);
  return (::game::common::PB_Vector3*)::pb::HandleGet(BlockPos_);
}
void game::common::PB_EffectCrackBlock::clear_Stage() { Stage_ = 0; _has_bits_[0] &= ~(1u << 0); }


int game::common::PB_EffectCrackBlock::ByteSize() const {
  int total = 0;
  if (has_ActorId()) { total += ::pb::TagSize(2) + ::pb::VarintSize64(ActorId()); }
  if (has_BlockPos()) { { int sub = BlockPos().ByteSize(); total += ::pb::TagSize(3) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_Stage()) { total += ::pb::TagSize(1) + ((Stage()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Stage()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_EffectCrackBlock*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_EffectCrackBlock::GetCachedSize() const { return _cached_size_; }
void game::common::PB_EffectCrackBlock::SetCachedSize(int size) const { const_cast<game::common::PB_EffectCrackBlock*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_EffectCrackBlock::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_ActorId()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64(ActorId(), p);
  }
  if (has_BlockPos()) {
      p = ::pb::WriteTag(3, 2, p);
      { const ::game::common::PB_Vector3& sv = BlockPos(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_Stage()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Stage(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_EffectCrackBlock::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ActorId_ = v; }
        _has_bits_[0] |= (1u << 1);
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
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Stage_ = (::int32_t)(::pb::u32)v; }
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

void game::common::PB_EffectCrackBlock::MergeFrom(const PB_EffectCrackBlock& pb_from) {
  if (pb_from.has_ActorId()) {
    set_ActorId(pb_from.ActorId());
  }
  if (pb_from.has_BlockPos()) {
    mutable_BlockPos()->MergeFrom(pb_from.BlockPos());
  }
  if (pb_from.has_Stage()) {
    set_Stage(pb_from.Stage());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_EffectCrackBlock::CopyFrom(const PB_EffectCrackBlock& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_EffectCrackBlock::Swap(PB_EffectCrackBlock* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_EffectCrackBlock); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_EffectCrackBlock::IsInitialized() const {
  if (has_BlockPos() && !BlockPos().IsInitialized()) return false;
  return true;
}

bool game::common::PB_EffectCrackBlock::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_EffectCrackBlock::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_EffectDestroyBlock ====
void game::common::PB_EffectDestroyBlock::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  Face_ = 0;
  SubType_ = 0;
  Pos_ = 0;
  Age_ = 0;
  ID_ = 0;
}

void game::common::PB_EffectDestroyBlock::SharedDtor() {
  if (Pos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(Pos_); ::pb::HandleFree(Pos_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_EffectDestroyBlock::PB_EffectDestroyBlock() { SharedCtor(); }
game::common::PB_EffectDestroyBlock::PB_EffectDestroyBlock(const PB_EffectDestroyBlock& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_EffectDestroyBlock::~PB_EffectDestroyBlock() { SharedDtor(); }
game::common::PB_EffectDestroyBlock* game::common::PB_EffectDestroyBlock::New() const { return new game::common::PB_EffectDestroyBlock(); }
const game::common::PB_EffectDestroyBlock& game::common::PB_EffectDestroyBlock::default_instance() {
  static const game::common::PB_EffectDestroyBlock* inst = new game::common::PB_EffectDestroyBlock();
  return *inst;
}

void game::common::PB_EffectDestroyBlock::Clear() {
  _has_bits_[0] = 0;
  Face_ = 0;
  SubType_ = 0;
  clear_Pos();
  Age_ = 0;
  ID_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_EffectDestroyBlock::clear_Face() { Face_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::common::PB_EffectDestroyBlock::clear_SubType() { SubType_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::common::PB_EffectDestroyBlock::clear_Pos() {
  if (Pos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(Pos_); ::pb::HandleFree(Pos_); Pos_ = 0; }
  _has_bits_[0] &= ~(1u << 3);
}
const ::game::common::PB_Vector3& game::common::PB_EffectDestroyBlock::Pos() const {
  if (!Pos_) return ::game::common::PB_Vector3::default_instance();
  return *(const ::game::common::PB_Vector3*)::pb::HandleGet(Pos_);
}
::game::common::PB_Vector3* game::common::PB_EffectDestroyBlock::mutable_Pos() {
  if (!Pos_) { Pos_ = ::pb::HandleNew(new ::game::common::PB_Vector3()); }
  _has_bits_[0] |= (1u << 3);
  return (::game::common::PB_Vector3*)::pb::HandleGet(Pos_);
}
void game::common::PB_EffectDestroyBlock::clear_Age() { Age_ = 0; _has_bits_[0] &= ~(1u << 2); }
void game::common::PB_EffectDestroyBlock::clear_ID() { ID_ = 0; _has_bits_[0] &= ~(1u << 4); }


int game::common::PB_EffectDestroyBlock::ByteSize() const {
  int total = 0;
  if (has_Face()) { total += ::pb::TagSize(1) + ((Face()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Face()))); }
  if (has_SubType()) { total += ::pb::TagSize(2) + ((SubType()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(SubType()))); }
  if (has_Pos()) { { int sub = Pos().ByteSize(); total += ::pb::TagSize(4) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_Age()) { total += ::pb::TagSize(3) + ((Age()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Age()))); }
  if (has_ID()) { total += ::pb::TagSize(5) + ((ID()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ID()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_EffectDestroyBlock*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_EffectDestroyBlock::GetCachedSize() const { return _cached_size_; }
void game::common::PB_EffectDestroyBlock::SetCachedSize(int size) const { const_cast<game::common::PB_EffectDestroyBlock*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_EffectDestroyBlock::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_Face()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Face(), p);
  }
  if (has_SubType()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)SubType(), p);
  }
  if (has_Pos()) {
      p = ::pb::WriteTag(4, 2, p);
      { const ::game::common::PB_Vector3& sv = Pos(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_Age()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Age(), p);
  }
  if (has_ID()) {
      p = ::pb::WriteTag(5, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ID(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_EffectDestroyBlock::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Face_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; SubType_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 4: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_Pos()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Age_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
        break;
      }
      case 5: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ID_ = (::int32_t)(::pb::u32)v; }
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

void game::common::PB_EffectDestroyBlock::MergeFrom(const PB_EffectDestroyBlock& pb_from) {
  if (pb_from.has_Face()) {
    set_Face(pb_from.Face());
  }
  if (pb_from.has_SubType()) {
    set_SubType(pb_from.SubType());
  }
  if (pb_from.has_Pos()) {
    mutable_Pos()->MergeFrom(pb_from.Pos());
  }
  if (pb_from.has_Age()) {
    set_Age(pb_from.Age());
  }
  if (pb_from.has_ID()) {
    set_ID(pb_from.ID());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_EffectDestroyBlock::CopyFrom(const PB_EffectDestroyBlock& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_EffectDestroyBlock::Swap(PB_EffectDestroyBlock* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_EffectDestroyBlock); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_EffectDestroyBlock::IsInitialized() const {
  if (has_Pos() && !Pos().IsInitialized()) return false;
  return true;
}

bool game::common::PB_EffectDestroyBlock::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_EffectDestroyBlock::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_EffectParticle ====
void game::common::PB_EffectParticle::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  Name_ = ::pb::EmptyStringHandle();
  Age_ = 0;
  Color_ = 0;
  Yaw_ = 0.0f;
  Pitch_ = 0.0f;
  Pos_ = 0;
}

void game::common::PB_EffectParticle::SharedDtor() {
  if (Name_ && Name_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(Name_); ::pb::HandleFree(Name_); }
  if (Pos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(Pos_); ::pb::HandleFree(Pos_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_EffectParticle::PB_EffectParticle() { SharedCtor(); }
game::common::PB_EffectParticle::PB_EffectParticle(const PB_EffectParticle& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_EffectParticle::~PB_EffectParticle() { SharedDtor(); }
game::common::PB_EffectParticle* game::common::PB_EffectParticle::New() const { return new game::common::PB_EffectParticle(); }
const game::common::PB_EffectParticle& game::common::PB_EffectParticle::default_instance() {
  static const game::common::PB_EffectParticle* inst = new game::common::PB_EffectParticle();
  return *inst;
}

void game::common::PB_EffectParticle::Clear() {
  _has_bits_[0] = 0;
  clear_Name();
  Age_ = 0;
  Color_ = 0;
  Yaw_ = 0.0f;
  Pitch_ = 0.0f;
  clear_Pos();
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_EffectParticle::clear_Name() {
  if (Name_ && Name_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(Name_); ::pb::HandleFree(Name_); }
  Name_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 0);
}
const ::std::string& game::common::PB_EffectParticle::Name() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(Name_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::common::PB_EffectParticle::mutable_Name() {
  if (!Name_ || Name_ == ::pb::EmptyStringHandle()) { Name_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 0);
  return (::std::string*)::pb::HandleGet(Name_);
}
void game::common::PB_EffectParticle::set_Name(const ::std::string& v) {
  if (!Name_ || Name_ == ::pb::EmptyStringHandle()) { Name_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(Name_) = v; }
  _has_bits_[0] |= (1u << 0);
}
void game::common::PB_EffectParticle::set_Name(const char* v) { set_Name(::std::string(v ? v : "")); }
void game::common::PB_EffectParticle::clear_Age() { Age_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::common::PB_EffectParticle::clear_Color() { Color_ = 0; _has_bits_[0] &= ~(1u << 2); }
void game::common::PB_EffectParticle::clear_Yaw() { Yaw_ = 0.0f; _has_bits_[0] &= ~(1u << 3); }
void game::common::PB_EffectParticle::clear_Pitch() { Pitch_ = 0.0f; _has_bits_[0] &= ~(1u << 4); }
void game::common::PB_EffectParticle::clear_Pos() {
  if (Pos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(Pos_); ::pb::HandleFree(Pos_); Pos_ = 0; }
  _has_bits_[0] &= ~(1u << 5);
}
const ::game::common::PB_Vector3& game::common::PB_EffectParticle::Pos() const {
  if (!Pos_) return ::game::common::PB_Vector3::default_instance();
  return *(const ::game::common::PB_Vector3*)::pb::HandleGet(Pos_);
}
::game::common::PB_Vector3* game::common::PB_EffectParticle::mutable_Pos() {
  if (!Pos_) { Pos_ = ::pb::HandleNew(new ::game::common::PB_Vector3()); }
  _has_bits_[0] |= (1u << 5);
  return (::game::common::PB_Vector3*)::pb::HandleGet(Pos_);
}


int game::common::PB_EffectParticle::ByteSize() const {
  int total = 0;
  if (has_Name()) { total += ::pb::TagSize(1) + ::pb::StringByteSize(Name()); }
  if (has_Age()) { total += ::pb::TagSize(2) + ((Age()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Age()))); }
  if (has_Color()) { total += ::pb::TagSize(3) + ((Color()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Color()))); }
  if (has_Yaw()) { total += ::pb::TagSize(4) + 4; }
  if (has_Pitch()) { total += ::pb::TagSize(5) + 4; }
  if (has_Pos()) { { int sub = Pos().ByteSize(); total += ::pb::TagSize(6) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_EffectParticle*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_EffectParticle::GetCachedSize() const { return _cached_size_; }
void game::common::PB_EffectParticle::SetCachedSize(int size) const { const_cast<game::common::PB_EffectParticle*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_EffectParticle::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_Name()) {
      p = ::pb::WriteTag(1, 2, p);
      { const ::std::string& sv = Name(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (has_Age()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Age(), p);
  }
  if (has_Color()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Color(), p);
  }
  if (has_Yaw()) {
      p = ::pb::WriteTag(4, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(Yaw()), p);
  }
  if (has_Pitch()) {
      p = ::pb::WriteTag(5, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(Pitch()), p);
  }
  if (has_Pos()) {
      p = ::pb::WriteTag(6, 2, p);
      { const ::game::common::PB_Vector3& sv = Pos(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_EffectParticle::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_Name(), (int)len_)) return false;
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Age_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Color_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
        break;
      }
      case 4: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; Yaw_ = ::pb::BitsToFloat(v); }
        _has_bits_[0] |= (1u << 3);
        break;
      }
      case 5: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; Pitch_ = ::pb::BitsToFloat(v); }
        _has_bits_[0] |= (1u << 4);
        break;
      }
      case 6: {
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

void game::common::PB_EffectParticle::MergeFrom(const PB_EffectParticle& pb_from) {
  if (pb_from.has_Name()) {
    set_Name(pb_from.Name());
  }
  if (pb_from.has_Age()) {
    set_Age(pb_from.Age());
  }
  if (pb_from.has_Color()) {
    set_Color(pb_from.Color());
  }
  if (pb_from.has_Yaw()) {
    set_Yaw(pb_from.Yaw());
  }
  if (pb_from.has_Pitch()) {
    set_Pitch(pb_from.Pitch());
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

void game::common::PB_EffectParticle::CopyFrom(const PB_EffectParticle& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_EffectParticle::Swap(PB_EffectParticle* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_EffectParticle); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_EffectParticle::IsInitialized() const {
  if (has_Pos() && !Pos().IsInitialized()) return false;
  return true;
}

bool game::common::PB_EffectParticle::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_EffectParticle::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_EffectPickItem ====
void game::common::PB_EffectPickItem::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  PickerObj_ = 0;
  ItemObj_ = 0;
  YOffset_ = 0;
}

void game::common::PB_EffectPickItem::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_EffectPickItem::PB_EffectPickItem() { SharedCtor(); }
game::common::PB_EffectPickItem::PB_EffectPickItem(const PB_EffectPickItem& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_EffectPickItem::~PB_EffectPickItem() { SharedDtor(); }
game::common::PB_EffectPickItem* game::common::PB_EffectPickItem::New() const { return new game::common::PB_EffectPickItem(); }
const game::common::PB_EffectPickItem& game::common::PB_EffectPickItem::default_instance() {
  static const game::common::PB_EffectPickItem* inst = new game::common::PB_EffectPickItem();
  return *inst;
}

void game::common::PB_EffectPickItem::Clear() {
  _has_bits_[0] = 0;
  PickerObj_ = 0;
  ItemObj_ = 0;
  YOffset_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_EffectPickItem::clear_PickerObj() { PickerObj_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::common::PB_EffectPickItem::clear_ItemObj() { ItemObj_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::common::PB_EffectPickItem::clear_YOffset() { YOffset_ = 0; _has_bits_[0] &= ~(1u << 2); }


int game::common::PB_EffectPickItem::ByteSize() const {
  int total = 0;
  if (has_PickerObj()) { total += ::pb::TagSize(1) + ::pb::VarintSize64(PickerObj()); }
  if (has_ItemObj()) { total += ::pb::TagSize(2) + ::pb::VarintSize64(ItemObj()); }
  if (has_YOffset()) { total += ::pb::TagSize(3) + ((YOffset()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(YOffset()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_EffectPickItem*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_EffectPickItem::GetCachedSize() const { return _cached_size_; }
void game::common::PB_EffectPickItem::SetCachedSize(int size) const { const_cast<game::common::PB_EffectPickItem*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_EffectPickItem::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_PickerObj()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64(PickerObj(), p);
  }
  if (has_ItemObj()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64(ItemObj(), p);
  }
  if (has_YOffset()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)YOffset(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_EffectPickItem::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; PickerObj_ = v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ItemObj_ = v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; YOffset_ = (::int32_t)(::pb::u32)v; }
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

void game::common::PB_EffectPickItem::MergeFrom(const PB_EffectPickItem& pb_from) {
  if (pb_from.has_PickerObj()) {
    set_PickerObj(pb_from.PickerObj());
  }
  if (pb_from.has_ItemObj()) {
    set_ItemObj(pb_from.ItemObj());
  }
  if (pb_from.has_YOffset()) {
    set_YOffset(pb_from.YOffset());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_EffectPickItem::CopyFrom(const PB_EffectPickItem& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_EffectPickItem::Swap(PB_EffectPickItem* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_EffectPickItem); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_EffectPickItem::IsInitialized() const {
  return true;
}

bool game::common::PB_EffectPickItem::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_EffectPickItem::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_EffectPlayMusicGrid ====
void game::common::PB_EffectPlayMusicGrid::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  Name_ = ::pb::EmptyStringHandle();
  Pitch_ = 0.0f;
  Flags_ = 0;
  BlockPos_ = 0;
  Segment_ = 0;
}

void game::common::PB_EffectPlayMusicGrid::SharedDtor() {
  if (Name_ && Name_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(Name_); ::pb::HandleFree(Name_); }
  if (BlockPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(BlockPos_); ::pb::HandleFree(BlockPos_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_EffectPlayMusicGrid::PB_EffectPlayMusicGrid() { SharedCtor(); }
game::common::PB_EffectPlayMusicGrid::PB_EffectPlayMusicGrid(const PB_EffectPlayMusicGrid& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_EffectPlayMusicGrid::~PB_EffectPlayMusicGrid() { SharedDtor(); }
game::common::PB_EffectPlayMusicGrid* game::common::PB_EffectPlayMusicGrid::New() const { return new game::common::PB_EffectPlayMusicGrid(); }
const game::common::PB_EffectPlayMusicGrid& game::common::PB_EffectPlayMusicGrid::default_instance() {
  static const game::common::PB_EffectPlayMusicGrid* inst = new game::common::PB_EffectPlayMusicGrid();
  return *inst;
}

void game::common::PB_EffectPlayMusicGrid::Clear() {
  _has_bits_[0] = 0;
  clear_Name();
  Pitch_ = 0.0f;
  Flags_ = 0;
  clear_BlockPos();
  Segment_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_EffectPlayMusicGrid::clear_Name() {
  if (Name_ && Name_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(Name_); ::pb::HandleFree(Name_); }
  Name_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 0);
}
const ::std::string& game::common::PB_EffectPlayMusicGrid::Name() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(Name_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::common::PB_EffectPlayMusicGrid::mutable_Name() {
  if (!Name_ || Name_ == ::pb::EmptyStringHandle()) { Name_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 0);
  return (::std::string*)::pb::HandleGet(Name_);
}
void game::common::PB_EffectPlayMusicGrid::set_Name(const ::std::string& v) {
  if (!Name_ || Name_ == ::pb::EmptyStringHandle()) { Name_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(Name_) = v; }
  _has_bits_[0] |= (1u << 0);
}
void game::common::PB_EffectPlayMusicGrid::set_Name(const char* v) { set_Name(::std::string(v ? v : "")); }
void game::common::PB_EffectPlayMusicGrid::clear_Pitch() { Pitch_ = 0.0f; _has_bits_[0] &= ~(1u << 1); }
void game::common::PB_EffectPlayMusicGrid::clear_Flags() { Flags_ = 0; _has_bits_[0] &= ~(1u << 2); }
void game::common::PB_EffectPlayMusicGrid::clear_BlockPos() {
  if (BlockPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(BlockPos_); ::pb::HandleFree(BlockPos_); BlockPos_ = 0; }
  _has_bits_[0] &= ~(1u << 4);
}
const ::game::common::PB_Vector3& game::common::PB_EffectPlayMusicGrid::BlockPos() const {
  if (!BlockPos_) return ::game::common::PB_Vector3::default_instance();
  return *(const ::game::common::PB_Vector3*)::pb::HandleGet(BlockPos_);
}
::game::common::PB_Vector3* game::common::PB_EffectPlayMusicGrid::mutable_BlockPos() {
  if (!BlockPos_) { BlockPos_ = ::pb::HandleNew(new ::game::common::PB_Vector3()); }
  _has_bits_[0] |= (1u << 4);
  return (::game::common::PB_Vector3*)::pb::HandleGet(BlockPos_);
}
void game::common::PB_EffectPlayMusicGrid::clear_Segment() { Segment_ = 0; _has_bits_[0] &= ~(1u << 3); }


int game::common::PB_EffectPlayMusicGrid::ByteSize() const {
  int total = 0;
  if (has_Name()) { total += ::pb::TagSize(1) + ::pb::StringByteSize(Name()); }
  if (has_Pitch()) { total += ::pb::TagSize(2) + 4; }
  if (has_Flags()) { total += ::pb::TagSize(3) + ((Flags()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Flags()))); }
  if (has_BlockPos()) { { int sub = BlockPos().ByteSize(); total += ::pb::TagSize(5) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_Segment()) { total += ::pb::TagSize(4) + ((Segment()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Segment()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_EffectPlayMusicGrid*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_EffectPlayMusicGrid::GetCachedSize() const { return _cached_size_; }
void game::common::PB_EffectPlayMusicGrid::SetCachedSize(int size) const { const_cast<game::common::PB_EffectPlayMusicGrid*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_EffectPlayMusicGrid::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_Name()) {
      p = ::pb::WriteTag(1, 2, p);
      { const ::std::string& sv = Name(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (has_Pitch()) {
      p = ::pb::WriteTag(2, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(Pitch()), p);
  }
  if (has_Flags()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Flags(), p);
  }
  if (has_BlockPos()) {
      p = ::pb::WriteTag(5, 2, p);
      { const ::game::common::PB_Vector3& sv = BlockPos(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_Segment()) {
      p = ::pb::WriteTag(4, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Segment(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_EffectPlayMusicGrid::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_Name(), (int)len_)) return false;
        break;
      }
      case 2: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; Pitch_ = ::pb::BitsToFloat(v); }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Flags_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
        break;
      }
      case 5: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_BlockPos()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 4: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Segment_ = (::int32_t)(::pb::u32)v; }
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

void game::common::PB_EffectPlayMusicGrid::MergeFrom(const PB_EffectPlayMusicGrid& pb_from) {
  if (pb_from.has_Name()) {
    set_Name(pb_from.Name());
  }
  if (pb_from.has_Pitch()) {
    set_Pitch(pb_from.Pitch());
  }
  if (pb_from.has_Flags()) {
    set_Flags(pb_from.Flags());
  }
  if (pb_from.has_BlockPos()) {
    mutable_BlockPos()->MergeFrom(pb_from.BlockPos());
  }
  if (pb_from.has_Segment()) {
    set_Segment(pb_from.Segment());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_EffectPlayMusicGrid::CopyFrom(const PB_EffectPlayMusicGrid& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_EffectPlayMusicGrid::Swap(PB_EffectPlayMusicGrid* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_EffectPlayMusicGrid); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_EffectPlayMusicGrid::IsInitialized() const {
  if (has_BlockPos() && !BlockPos().IsInitialized()) return false;
  return true;
}

bool game::common::PB_EffectPlayMusicGrid::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_EffectPlayMusicGrid::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_EffectSound ====
void game::common::PB_EffectSound::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  Name_ = ::pb::EmptyStringHandle();
  Volume_ = 0.0f;
  Pitch_ = 0.0f;
  Flags_ = 0;
  Segment_ = 0;
  Pos_ = 0;
}

void game::common::PB_EffectSound::SharedDtor() {
  if (Name_ && Name_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(Name_); ::pb::HandleFree(Name_); }
  if (Pos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(Pos_); ::pb::HandleFree(Pos_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_EffectSound::PB_EffectSound() { SharedCtor(); }
game::common::PB_EffectSound::PB_EffectSound(const PB_EffectSound& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_EffectSound::~PB_EffectSound() { SharedDtor(); }
game::common::PB_EffectSound* game::common::PB_EffectSound::New() const { return new game::common::PB_EffectSound(); }
const game::common::PB_EffectSound& game::common::PB_EffectSound::default_instance() {
  static const game::common::PB_EffectSound* inst = new game::common::PB_EffectSound();
  return *inst;
}

void game::common::PB_EffectSound::Clear() {
  _has_bits_[0] = 0;
  clear_Name();
  Volume_ = 0.0f;
  Pitch_ = 0.0f;
  Flags_ = 0;
  Segment_ = 0;
  clear_Pos();
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_EffectSound::clear_Name() {
  if (Name_ && Name_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(Name_); ::pb::HandleFree(Name_); }
  Name_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 0);
}
const ::std::string& game::common::PB_EffectSound::Name() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(Name_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::common::PB_EffectSound::mutable_Name() {
  if (!Name_ || Name_ == ::pb::EmptyStringHandle()) { Name_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 0);
  return (::std::string*)::pb::HandleGet(Name_);
}
void game::common::PB_EffectSound::set_Name(const ::std::string& v) {
  if (!Name_ || Name_ == ::pb::EmptyStringHandle()) { Name_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(Name_) = v; }
  _has_bits_[0] |= (1u << 0);
}
void game::common::PB_EffectSound::set_Name(const char* v) { set_Name(::std::string(v ? v : "")); }
void game::common::PB_EffectSound::clear_Volume() { Volume_ = 0.0f; _has_bits_[0] &= ~(1u << 1); }
void game::common::PB_EffectSound::clear_Pitch() { Pitch_ = 0.0f; _has_bits_[0] &= ~(1u << 2); }
void game::common::PB_EffectSound::clear_Flags() { Flags_ = 0; _has_bits_[0] &= ~(1u << 3); }
void game::common::PB_EffectSound::clear_Segment() { Segment_ = 0; _has_bits_[0] &= ~(1u << 4); }
void game::common::PB_EffectSound::clear_Pos() {
  if (Pos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(Pos_); ::pb::HandleFree(Pos_); Pos_ = 0; }
  _has_bits_[0] &= ~(1u << 5);
}
const ::game::common::PB_Vector3& game::common::PB_EffectSound::Pos() const {
  if (!Pos_) return ::game::common::PB_Vector3::default_instance();
  return *(const ::game::common::PB_Vector3*)::pb::HandleGet(Pos_);
}
::game::common::PB_Vector3* game::common::PB_EffectSound::mutable_Pos() {
  if (!Pos_) { Pos_ = ::pb::HandleNew(new ::game::common::PB_Vector3()); }
  _has_bits_[0] |= (1u << 5);
  return (::game::common::PB_Vector3*)::pb::HandleGet(Pos_);
}


int game::common::PB_EffectSound::ByteSize() const {
  int total = 0;
  if (has_Name()) { total += ::pb::TagSize(1) + ::pb::StringByteSize(Name()); }
  if (has_Volume()) { total += ::pb::TagSize(2) + 4; }
  if (has_Pitch()) { total += ::pb::TagSize(3) + 4; }
  if (has_Flags()) { total += ::pb::TagSize(4) + ((Flags()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Flags()))); }
  if (has_Segment()) { total += ::pb::TagSize(5) + ((Segment()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Segment()))); }
  if (has_Pos()) { { int sub = Pos().ByteSize(); total += ::pb::TagSize(6) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_EffectSound*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_EffectSound::GetCachedSize() const { return _cached_size_; }
void game::common::PB_EffectSound::SetCachedSize(int size) const { const_cast<game::common::PB_EffectSound*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_EffectSound::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_Name()) {
      p = ::pb::WriteTag(1, 2, p);
      { const ::std::string& sv = Name(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (has_Volume()) {
      p = ::pb::WriteTag(2, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(Volume()), p);
  }
  if (has_Pitch()) {
      p = ::pb::WriteTag(3, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(Pitch()), p);
  }
  if (has_Flags()) {
      p = ::pb::WriteTag(4, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Flags(), p);
  }
  if (has_Segment()) {
      p = ::pb::WriteTag(5, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Segment(), p);
  }
  if (has_Pos()) {
      p = ::pb::WriteTag(6, 2, p);
      { const ::game::common::PB_Vector3& sv = Pos(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_EffectSound::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_Name(), (int)len_)) return false;
        break;
      }
      case 2: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; Volume_ = ::pb::BitsToFloat(v); }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; Pitch_ = ::pb::BitsToFloat(v); }
        _has_bits_[0] |= (1u << 2);
        break;
      }
      case 4: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Flags_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 3);
        break;
      }
      case 5: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Segment_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 4);
        break;
      }
      case 6: {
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

void game::common::PB_EffectSound::MergeFrom(const PB_EffectSound& pb_from) {
  if (pb_from.has_Name()) {
    set_Name(pb_from.Name());
  }
  if (pb_from.has_Volume()) {
    set_Volume(pb_from.Volume());
  }
  if (pb_from.has_Pitch()) {
    set_Pitch(pb_from.Pitch());
  }
  if (pb_from.has_Flags()) {
    set_Flags(pb_from.Flags());
  }
  if (pb_from.has_Segment()) {
    set_Segment(pb_from.Segment());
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

void game::common::PB_EffectSound::CopyFrom(const PB_EffectSound& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_EffectSound::Swap(PB_EffectSound* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_EffectSound); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_EffectSound::IsInitialized() const {
  if (has_Pos() && !Pos().IsInitialized()) return false;
  return true;
}

bool game::common::PB_EffectSound::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_EffectSound::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_EffectStopMusicGrid ====
void game::common::PB_EffectStopMusicGrid::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  BlockPos_ = 0;
}

void game::common::PB_EffectStopMusicGrid::SharedDtor() {
  if (BlockPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(BlockPos_); ::pb::HandleFree(BlockPos_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_EffectStopMusicGrid::PB_EffectStopMusicGrid() { SharedCtor(); }
game::common::PB_EffectStopMusicGrid::PB_EffectStopMusicGrid(const PB_EffectStopMusicGrid& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_EffectStopMusicGrid::~PB_EffectStopMusicGrid() { SharedDtor(); }
game::common::PB_EffectStopMusicGrid* game::common::PB_EffectStopMusicGrid::New() const { return new game::common::PB_EffectStopMusicGrid(); }
const game::common::PB_EffectStopMusicGrid& game::common::PB_EffectStopMusicGrid::default_instance() {
  static const game::common::PB_EffectStopMusicGrid* inst = new game::common::PB_EffectStopMusicGrid();
  return *inst;
}

void game::common::PB_EffectStopMusicGrid::Clear() {
  _has_bits_[0] = 0;
  clear_BlockPos();
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_EffectStopMusicGrid::clear_BlockPos() {
  if (BlockPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(BlockPos_); ::pb::HandleFree(BlockPos_); BlockPos_ = 0; }
  _has_bits_[0] &= ~(1u << 0);
}
const ::game::common::PB_Vector3& game::common::PB_EffectStopMusicGrid::BlockPos() const {
  if (!BlockPos_) return ::game::common::PB_Vector3::default_instance();
  return *(const ::game::common::PB_Vector3*)::pb::HandleGet(BlockPos_);
}
::game::common::PB_Vector3* game::common::PB_EffectStopMusicGrid::mutable_BlockPos() {
  if (!BlockPos_) { BlockPos_ = ::pb::HandleNew(new ::game::common::PB_Vector3()); }
  _has_bits_[0] |= (1u << 0);
  return (::game::common::PB_Vector3*)::pb::HandleGet(BlockPos_);
}


int game::common::PB_EffectStopMusicGrid::ByteSize() const {
  int total = 0;
  if (has_BlockPos()) { { int sub = BlockPos().ByteSize(); total += ::pb::TagSize(1) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_EffectStopMusicGrid*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_EffectStopMusicGrid::GetCachedSize() const { return _cached_size_; }
void game::common::PB_EffectStopMusicGrid::SetCachedSize(int size) const { const_cast<game::common::PB_EffectStopMusicGrid*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_EffectStopMusicGrid::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_BlockPos()) {
      p = ::pb::WriteTag(1, 2, p);
      { const ::game::common::PB_Vector3& sv = BlockPos(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_EffectStopMusicGrid::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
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

void game::common::PB_EffectStopMusicGrid::MergeFrom(const PB_EffectStopMusicGrid& pb_from) {
  if (pb_from.has_BlockPos()) {
    mutable_BlockPos()->MergeFrom(pb_from.BlockPos());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_EffectStopMusicGrid::CopyFrom(const PB_EffectStopMusicGrid& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_EffectStopMusicGrid::Swap(PB_EffectStopMusicGrid* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_EffectStopMusicGrid); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_EffectStopMusicGrid::IsInitialized() const {
  if (has_BlockPos() && !BlockPos().IsInitialized()) return false;
  return true;
}

bool game::common::PB_EffectStopMusicGrid::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_EffectStopMusicGrid::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_EffectStringActorBody ====
void game::common::PB_EffectStringActorBody::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ObjId_ = 0;
  EffectName_ = ::pb::EmptyStringHandle();
  Status_ = 0;
}

void game::common::PB_EffectStringActorBody::SharedDtor() {
  if (EffectName_ && EffectName_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(EffectName_); ::pb::HandleFree(EffectName_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_EffectStringActorBody::PB_EffectStringActorBody() { SharedCtor(); }
game::common::PB_EffectStringActorBody::PB_EffectStringActorBody(const PB_EffectStringActorBody& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_EffectStringActorBody::~PB_EffectStringActorBody() { SharedDtor(); }
game::common::PB_EffectStringActorBody* game::common::PB_EffectStringActorBody::New() const { return new game::common::PB_EffectStringActorBody(); }
const game::common::PB_EffectStringActorBody& game::common::PB_EffectStringActorBody::default_instance() {
  static const game::common::PB_EffectStringActorBody* inst = new game::common::PB_EffectStringActorBody();
  return *inst;
}

void game::common::PB_EffectStringActorBody::Clear() {
  _has_bits_[0] = 0;
  ObjId_ = 0;
  clear_EffectName();
  Status_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_EffectStringActorBody::clear_ObjId() { ObjId_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::common::PB_EffectStringActorBody::clear_EffectName() {
  if (EffectName_ && EffectName_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(EffectName_); ::pb::HandleFree(EffectName_); }
  EffectName_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 1);
}
const ::std::string& game::common::PB_EffectStringActorBody::EffectName() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(EffectName_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::common::PB_EffectStringActorBody::mutable_EffectName() {
  if (!EffectName_ || EffectName_ == ::pb::EmptyStringHandle()) { EffectName_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 1);
  return (::std::string*)::pb::HandleGet(EffectName_);
}
void game::common::PB_EffectStringActorBody::set_EffectName(const ::std::string& v) {
  if (!EffectName_ || EffectName_ == ::pb::EmptyStringHandle()) { EffectName_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(EffectName_) = v; }
  _has_bits_[0] |= (1u << 1);
}
void game::common::PB_EffectStringActorBody::set_EffectName(const char* v) { set_EffectName(::std::string(v ? v : "")); }
void game::common::PB_EffectStringActorBody::clear_Status() { Status_ = 0; _has_bits_[0] &= ~(1u << 2); }


int game::common::PB_EffectStringActorBody::ByteSize() const {
  int total = 0;
  if (has_ObjId()) { total += ::pb::TagSize(1) + ::pb::VarintSize64(ObjId()); }
  if (has_EffectName()) { total += ::pb::TagSize(2) + ::pb::StringByteSize(EffectName()); }
  if (has_Status()) { total += ::pb::TagSize(3) + ((Status()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Status()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_EffectStringActorBody*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_EffectStringActorBody::GetCachedSize() const { return _cached_size_; }
void game::common::PB_EffectStringActorBody::SetCachedSize(int size) const { const_cast<game::common::PB_EffectStringActorBody*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_EffectStringActorBody::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_ObjId()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64(ObjId(), p);
  }
  if (has_EffectName()) {
      p = ::pb::WriteTag(2, 2, p);
      { const ::std::string& sv = EffectName(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (has_Status()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Status(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_EffectStringActorBody::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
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
        if (!input->ReadString(mutable_EffectName(), (int)len_)) return false;
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Status_ = (::int32_t)(::pb::u32)v; }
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

void game::common::PB_EffectStringActorBody::MergeFrom(const PB_EffectStringActorBody& pb_from) {
  if (pb_from.has_ObjId()) {
    set_ObjId(pb_from.ObjId());
  }
  if (pb_from.has_EffectName()) {
    set_EffectName(pb_from.EffectName());
  }
  if (pb_from.has_Status()) {
    set_Status(pb_from.Status());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_EffectStringActorBody::CopyFrom(const PB_EffectStringActorBody& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_EffectStringActorBody::Swap(PB_EffectStringActorBody* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_EffectStringActorBody); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_EffectStringActorBody::IsInitialized() const {
  return true;
}

bool game::common::PB_EffectStringActorBody::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_EffectStringActorBody::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_EffectTriggerSound ====
void game::common::PB_EffectTriggerSound::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  Name_ = ::pb::EmptyStringHandle();
  Volume_ = 0.0f;
  Pitch_ = 0.0f;
  IsLoop_ = 0;
  PlayState_ = 0;
  ObjId_ = 0;
  Pos_ = 0;
  position_ = 0;
}

void game::common::PB_EffectTriggerSound::SharedDtor() {
  if (Name_ && Name_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(Name_); ::pb::HandleFree(Name_); }
  if (Pos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(Pos_); ::pb::HandleFree(Pos_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_EffectTriggerSound::PB_EffectTriggerSound() { SharedCtor(); }
game::common::PB_EffectTriggerSound::PB_EffectTriggerSound(const PB_EffectTriggerSound& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_EffectTriggerSound::~PB_EffectTriggerSound() { SharedDtor(); }
game::common::PB_EffectTriggerSound* game::common::PB_EffectTriggerSound::New() const { return new game::common::PB_EffectTriggerSound(); }
const game::common::PB_EffectTriggerSound& game::common::PB_EffectTriggerSound::default_instance() {
  static const game::common::PB_EffectTriggerSound* inst = new game::common::PB_EffectTriggerSound();
  return *inst;
}

void game::common::PB_EffectTriggerSound::Clear() {
  _has_bits_[0] = 0;
  clear_Name();
  Volume_ = 0.0f;
  Pitch_ = 0.0f;
  IsLoop_ = 0;
  PlayState_ = 0;
  ObjId_ = 0;
  clear_Pos();
  position_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_EffectTriggerSound::clear_Name() {
  if (Name_ && Name_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(Name_); ::pb::HandleFree(Name_); }
  Name_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 0);
}
const ::std::string& game::common::PB_EffectTriggerSound::Name() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(Name_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::common::PB_EffectTriggerSound::mutable_Name() {
  if (!Name_ || Name_ == ::pb::EmptyStringHandle()) { Name_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 0);
  return (::std::string*)::pb::HandleGet(Name_);
}
void game::common::PB_EffectTriggerSound::set_Name(const ::std::string& v) {
  if (!Name_ || Name_ == ::pb::EmptyStringHandle()) { Name_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(Name_) = v; }
  _has_bits_[0] |= (1u << 0);
}
void game::common::PB_EffectTriggerSound::set_Name(const char* v) { set_Name(::std::string(v ? v : "")); }
void game::common::PB_EffectTriggerSound::clear_Volume() { Volume_ = 0.0f; _has_bits_[0] &= ~(1u << 1); }
void game::common::PB_EffectTriggerSound::clear_Pitch() { Pitch_ = 0.0f; _has_bits_[0] &= ~(1u << 2); }
void game::common::PB_EffectTriggerSound::clear_IsLoop() { IsLoop_ = 0; _has_bits_[0] &= ~(1u << 3); }
void game::common::PB_EffectTriggerSound::clear_PlayState() { PlayState_ = 0; _has_bits_[0] &= ~(1u << 4); }
void game::common::PB_EffectTriggerSound::clear_ObjId() { ObjId_ = 0; _has_bits_[0] &= ~(1u << 5); }
void game::common::PB_EffectTriggerSound::clear_Pos() {
  if (Pos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(Pos_); ::pb::HandleFree(Pos_); Pos_ = 0; }
  _has_bits_[0] &= ~(1u << 6);
}
const ::game::common::PB_Vector3& game::common::PB_EffectTriggerSound::Pos() const {
  if (!Pos_) return ::game::common::PB_Vector3::default_instance();
  return *(const ::game::common::PB_Vector3*)::pb::HandleGet(Pos_);
}
::game::common::PB_Vector3* game::common::PB_EffectTriggerSound::mutable_Pos() {
  if (!Pos_) { Pos_ = ::pb::HandleNew(new ::game::common::PB_Vector3()); }
  _has_bits_[0] |= (1u << 6);
  return (::game::common::PB_Vector3*)::pb::HandleGet(Pos_);
}
void game::common::PB_EffectTriggerSound::clear_position() { position_ = 0; _has_bits_[0] &= ~(1u << 7); }


int game::common::PB_EffectTriggerSound::ByteSize() const {
  int total = 0;
  if (has_Name()) { total += ::pb::TagSize(1) + ::pb::StringByteSize(Name()); }
  if (has_Volume()) { total += ::pb::TagSize(2) + 4; }
  if (has_Pitch()) { total += ::pb::TagSize(3) + 4; }
  if (has_IsLoop()) { total += ::pb::TagSize(4) + 1; }
  if (has_PlayState()) { total += ::pb::TagSize(5) + ((PlayState()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(PlayState()))); }
  if (has_ObjId()) { total += ::pb::TagSize(6) + ::pb::VarintSize64(ObjId()); }
  if (has_Pos()) { { int sub = Pos().ByteSize(); total += ::pb::TagSize(7) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_position()) { total += ::pb::TagSize(8) + ((position()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(position()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_EffectTriggerSound*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_EffectTriggerSound::GetCachedSize() const { return _cached_size_; }
void game::common::PB_EffectTriggerSound::SetCachedSize(int size) const { const_cast<game::common::PB_EffectTriggerSound*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_EffectTriggerSound::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_Name()) {
      p = ::pb::WriteTag(1, 2, p);
      { const ::std::string& sv = Name(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (has_Volume()) {
      p = ::pb::WriteTag(2, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(Volume()), p);
  }
  if (has_Pitch()) {
      p = ::pb::WriteTag(3, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(Pitch()), p);
  }
  if (has_IsLoop()) {
      p = ::pb::WriteTag(4, 0, p);
      p = ::pb::WriteVarint64((IsLoop() ? 1u : 0u), p);
  }
  if (has_PlayState()) {
      p = ::pb::WriteTag(5, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)PlayState(), p);
  }
  if (has_ObjId()) {
      p = ::pb::WriteTag(6, 0, p);
      p = ::pb::WriteVarint64(ObjId(), p);
  }
  if (has_Pos()) {
      p = ::pb::WriteTag(7, 2, p);
      { const ::game::common::PB_Vector3& sv = Pos(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_position()) {
      p = ::pb::WriteTag(8, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)position(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_EffectTriggerSound::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_Name(), (int)len_)) return false;
        break;
      }
      case 2: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; Volume_ = ::pb::BitsToFloat(v); }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; Pitch_ = ::pb::BitsToFloat(v); }
        _has_bits_[0] |= (1u << 2);
        break;
      }
      case 4: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; IsLoop_ = (v != 0); }
        _has_bits_[0] |= (1u << 3);
        break;
      }
      case 5: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; PlayState_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 4);
        break;
      }
      case 6: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ObjId_ = v; }
        _has_bits_[0] |= (1u << 5);
        break;
      }
      case 7: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_Pos()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 8: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; position_ = (::int32_t)(::pb::u32)v; }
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

void game::common::PB_EffectTriggerSound::MergeFrom(const PB_EffectTriggerSound& pb_from) {
  if (pb_from.has_Name()) {
    set_Name(pb_from.Name());
  }
  if (pb_from.has_Volume()) {
    set_Volume(pb_from.Volume());
  }
  if (pb_from.has_Pitch()) {
    set_Pitch(pb_from.Pitch());
  }
  if (pb_from.has_IsLoop()) {
    set_IsLoop(pb_from.IsLoop());
  }
  if (pb_from.has_PlayState()) {
    set_PlayState(pb_from.PlayState());
  }
  if (pb_from.has_ObjId()) {
    set_ObjId(pb_from.ObjId());
  }
  if (pb_from.has_Pos()) {
    mutable_Pos()->MergeFrom(pb_from.Pos());
  }
  if (pb_from.has_position()) {
    set_position(pb_from.position());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_EffectTriggerSound::CopyFrom(const PB_EffectTriggerSound& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_EffectTriggerSound::Swap(PB_EffectTriggerSound* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_EffectTriggerSound); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_EffectTriggerSound::IsInitialized() const {
  if (has_Pos() && !Pos().IsInitialized()) return false;
  return true;
}

bool game::common::PB_EffectTriggerSound::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_EffectTriggerSound::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_EffectVehicle ====
void game::common::PB_EffectVehicle::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  Name_ = ::pb::EmptyStringHandle();
  ActorId_ = 0;
  BlockPos_ = 0;
  Age_ = 0;
}

void game::common::PB_EffectVehicle::SharedDtor() {
  if (Name_ && Name_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(Name_); ::pb::HandleFree(Name_); }
  if (BlockPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(BlockPos_); ::pb::HandleFree(BlockPos_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_EffectVehicle::PB_EffectVehicle() { SharedCtor(); }
game::common::PB_EffectVehicle::PB_EffectVehicle(const PB_EffectVehicle& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_EffectVehicle::~PB_EffectVehicle() { SharedDtor(); }
game::common::PB_EffectVehicle* game::common::PB_EffectVehicle::New() const { return new game::common::PB_EffectVehicle(); }
const game::common::PB_EffectVehicle& game::common::PB_EffectVehicle::default_instance() {
  static const game::common::PB_EffectVehicle* inst = new game::common::PB_EffectVehicle();
  return *inst;
}

void game::common::PB_EffectVehicle::Clear() {
  _has_bits_[0] = 0;
  clear_Name();
  ActorId_ = 0;
  clear_BlockPos();
  Age_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_EffectVehicle::clear_Name() {
  if (Name_ && Name_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(Name_); ::pb::HandleFree(Name_); }
  Name_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 0);
}
const ::std::string& game::common::PB_EffectVehicle::Name() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(Name_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::common::PB_EffectVehicle::mutable_Name() {
  if (!Name_ || Name_ == ::pb::EmptyStringHandle()) { Name_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 0);
  return (::std::string*)::pb::HandleGet(Name_);
}
void game::common::PB_EffectVehicle::set_Name(const ::std::string& v) {
  if (!Name_ || Name_ == ::pb::EmptyStringHandle()) { Name_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(Name_) = v; }
  _has_bits_[0] |= (1u << 0);
}
void game::common::PB_EffectVehicle::set_Name(const char* v) { set_Name(::std::string(v ? v : "")); }
void game::common::PB_EffectVehicle::clear_ActorId() { ActorId_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::common::PB_EffectVehicle::clear_BlockPos() {
  if (BlockPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(BlockPos_); ::pb::HandleFree(BlockPos_); BlockPos_ = 0; }
  _has_bits_[0] &= ~(1u << 2);
}
const ::game::common::PB_Vector3& game::common::PB_EffectVehicle::BlockPos() const {
  if (!BlockPos_) return ::game::common::PB_Vector3::default_instance();
  return *(const ::game::common::PB_Vector3*)::pb::HandleGet(BlockPos_);
}
::game::common::PB_Vector3* game::common::PB_EffectVehicle::mutable_BlockPos() {
  if (!BlockPos_) { BlockPos_ = ::pb::HandleNew(new ::game::common::PB_Vector3()); }
  _has_bits_[0] |= (1u << 2);
  return (::game::common::PB_Vector3*)::pb::HandleGet(BlockPos_);
}
void game::common::PB_EffectVehicle::clear_Age() { Age_ = 0; _has_bits_[0] &= ~(1u << 3); }


int game::common::PB_EffectVehicle::ByteSize() const {
  int total = 0;
  if (has_Name()) { total += ::pb::TagSize(1) + ::pb::StringByteSize(Name()); }
  if (has_ActorId()) { total += ::pb::TagSize(2) + ::pb::VarintSize64(ActorId()); }
  if (has_BlockPos()) { { int sub = BlockPos().ByteSize(); total += ::pb::TagSize(3) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_Age()) { total += ::pb::TagSize(4) + ((Age()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Age()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_EffectVehicle*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_EffectVehicle::GetCachedSize() const { return _cached_size_; }
void game::common::PB_EffectVehicle::SetCachedSize(int size) const { const_cast<game::common::PB_EffectVehicle*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_EffectVehicle::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_Name()) {
      p = ::pb::WriteTag(1, 2, p);
      { const ::std::string& sv = Name(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (has_ActorId()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64(ActorId(), p);
  }
  if (has_BlockPos()) {
      p = ::pb::WriteTag(3, 2, p);
      { const ::game::common::PB_Vector3& sv = BlockPos(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_Age()) {
      p = ::pb::WriteTag(4, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Age(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_EffectVehicle::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_Name(), (int)len_)) return false;
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ActorId_ = v; }
        _has_bits_[0] |= (1u << 1);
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
      case 4: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Age_ = (::int32_t)(::pb::u32)v; }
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

void game::common::PB_EffectVehicle::MergeFrom(const PB_EffectVehicle& pb_from) {
  if (pb_from.has_Name()) {
    set_Name(pb_from.Name());
  }
  if (pb_from.has_ActorId()) {
    set_ActorId(pb_from.ActorId());
  }
  if (pb_from.has_BlockPos()) {
    mutable_BlockPos()->MergeFrom(pb_from.BlockPos());
  }
  if (pb_from.has_Age()) {
    set_Age(pb_from.Age());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_EffectVehicle::CopyFrom(const PB_EffectVehicle& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_EffectVehicle::Swap(PB_EffectVehicle* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_EffectVehicle); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_EffectVehicle::IsInitialized() const {
  if (has_BlockPos() && !BlockPos().IsInitialized()) return false;
  return true;
}

bool game::common::PB_EffectVehicle::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_EffectVehicle::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_GlobalBin ====
void game::common::PB_GlobalBin::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  BinContent_ = ::pb::EmptyStringHandle();
  BinLen_ = 0;
}

void game::common::PB_GlobalBin::SharedDtor() {
  if (BinContent_ && BinContent_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(BinContent_); ::pb::HandleFree(BinContent_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_GlobalBin::PB_GlobalBin() { SharedCtor(); }
game::common::PB_GlobalBin::PB_GlobalBin(const PB_GlobalBin& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_GlobalBin::~PB_GlobalBin() { SharedDtor(); }
game::common::PB_GlobalBin* game::common::PB_GlobalBin::New() const { return new game::common::PB_GlobalBin(); }
const game::common::PB_GlobalBin& game::common::PB_GlobalBin::default_instance() {
  static const game::common::PB_GlobalBin* inst = new game::common::PB_GlobalBin();
  return *inst;
}

void game::common::PB_GlobalBin::Clear() {
  _has_bits_[0] = 0;
  clear_BinContent();
  BinLen_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_GlobalBin::clear_BinContent() {
  if (BinContent_ && BinContent_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(BinContent_); ::pb::HandleFree(BinContent_); }
  BinContent_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 1);
}
const ::std::string& game::common::PB_GlobalBin::BinContent() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(BinContent_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::common::PB_GlobalBin::mutable_BinContent() {
  if (!BinContent_ || BinContent_ == ::pb::EmptyStringHandle()) { BinContent_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 1);
  return (::std::string*)::pb::HandleGet(BinContent_);
}
void game::common::PB_GlobalBin::set_BinContent(const ::std::string& v) {
  if (!BinContent_ || BinContent_ == ::pb::EmptyStringHandle()) { BinContent_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(BinContent_) = v; }
  _has_bits_[0] |= (1u << 1);
}
void game::common::PB_GlobalBin::set_BinContent(const char* v) { set_BinContent(::std::string(v ? v : "")); }
void game::common::PB_GlobalBin::clear_BinLen() { BinLen_ = 0; _has_bits_[0] &= ~(1u << 0); }


int game::common::PB_GlobalBin::ByteSize() const {
  int total = 0;
  if (has_BinContent()) { total += ::pb::TagSize(2) + ::pb::StringByteSize(BinContent()); }
  if (has_BinLen()) { total += ::pb::TagSize(1) + ((BinLen()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(BinLen()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_GlobalBin*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_GlobalBin::GetCachedSize() const { return _cached_size_; }
void game::common::PB_GlobalBin::SetCachedSize(int size) const { const_cast<game::common::PB_GlobalBin*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_GlobalBin::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_BinContent()) {
      p = ::pb::WriteTag(2, 2, p);
      { const ::std::string& sv = BinContent(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (has_BinLen()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)BinLen(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_GlobalBin::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 2: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_BinContent(), (int)len_)) return false;
        break;
      }
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; BinLen_ = (::int32_t)(::pb::u32)v; }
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

void game::common::PB_GlobalBin::MergeFrom(const PB_GlobalBin& pb_from) {
  if (pb_from.has_BinContent()) {
    set_BinContent(pb_from.BinContent());
  }
  if (pb_from.has_BinLen()) {
    set_BinLen(pb_from.BinLen());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_GlobalBin::CopyFrom(const PB_GlobalBin& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_GlobalBin::Swap(PB_GlobalBin* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_GlobalBin); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_GlobalBin::IsInitialized() const {
  return true;
}

bool game::common::PB_GlobalBin::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_GlobalBin::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_GraphicsAttr ====
void game::common::PB_GraphicsAttr::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  grapicsid_ = 0;
  Type_ = 0;
  Title_ = ::pb::EmptyStringHandle();
  Groupid_ = 0;
  Apha_ = 0;
  CurVal_ = 0;
  MaxVal_ = 0;
  Color_ = 0;
  Fontsize_ = 0;
  WordPos_ = 0;
  bindObjID_ = 0;
  x2_ = 0;
  y2_ = 0;
}

void game::common::PB_GraphicsAttr::SharedDtor() {
  if (Title_ && Title_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(Title_); ::pb::HandleFree(Title_); }
  if (WordPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(WordPos_); ::pb::HandleFree(WordPos_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_GraphicsAttr::PB_GraphicsAttr() { SharedCtor(); }
game::common::PB_GraphicsAttr::PB_GraphicsAttr(const PB_GraphicsAttr& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_GraphicsAttr::~PB_GraphicsAttr() { SharedDtor(); }
game::common::PB_GraphicsAttr* game::common::PB_GraphicsAttr::New() const { return new game::common::PB_GraphicsAttr(); }
const game::common::PB_GraphicsAttr& game::common::PB_GraphicsAttr::default_instance() {
  static const game::common::PB_GraphicsAttr* inst = new game::common::PB_GraphicsAttr();
  return *inst;
}

void game::common::PB_GraphicsAttr::Clear() {
  _has_bits_[0] = 0;
  grapicsid_ = 0;
  Type_ = 0;
  clear_Title();
  Groupid_ = 0;
  Apha_ = 0;
  CurVal_ = 0;
  MaxVal_ = 0;
  Color_ = 0;
  Fontsize_ = 0;
  clear_WordPos();
  bindObjID_ = 0;
  x2_ = 0;
  y2_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_GraphicsAttr::clear_grapicsid() { grapicsid_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::common::PB_GraphicsAttr::clear_Type() { Type_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::common::PB_GraphicsAttr::clear_Title() {
  if (Title_ && Title_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(Title_); ::pb::HandleFree(Title_); }
  Title_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 3);
}
const ::std::string& game::common::PB_GraphicsAttr::Title() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(Title_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::common::PB_GraphicsAttr::mutable_Title() {
  if (!Title_ || Title_ == ::pb::EmptyStringHandle()) { Title_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 3);
  return (::std::string*)::pb::HandleGet(Title_);
}
void game::common::PB_GraphicsAttr::set_Title(const ::std::string& v) {
  if (!Title_ || Title_ == ::pb::EmptyStringHandle()) { Title_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(Title_) = v; }
  _has_bits_[0] |= (1u << 3);
}
void game::common::PB_GraphicsAttr::set_Title(const char* v) { set_Title(::std::string(v ? v : "")); }
void game::common::PB_GraphicsAttr::clear_Groupid() { Groupid_ = 0; _has_bits_[0] &= ~(1u << 2); }
void game::common::PB_GraphicsAttr::clear_Apha() { Apha_ = 0; _has_bits_[0] &= ~(1u << 4); }
void game::common::PB_GraphicsAttr::clear_CurVal() { CurVal_ = 0; _has_bits_[0] &= ~(1u << 5); }
void game::common::PB_GraphicsAttr::clear_MaxVal() { MaxVal_ = 0; _has_bits_[0] &= ~(1u << 6); }
void game::common::PB_GraphicsAttr::clear_Color() { Color_ = 0; _has_bits_[0] &= ~(1u << 7); }
void game::common::PB_GraphicsAttr::clear_Fontsize() { Fontsize_ = 0; _has_bits_[0] &= ~(1u << 8); }
void game::common::PB_GraphicsAttr::clear_WordPos() {
  if (WordPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(WordPos_); ::pb::HandleFree(WordPos_); WordPos_ = 0; }
  _has_bits_[0] &= ~(1u << 9);
}
const ::game::common::PB_Vector3& game::common::PB_GraphicsAttr::WordPos() const {
  if (!WordPos_) return ::game::common::PB_Vector3::default_instance();
  return *(const ::game::common::PB_Vector3*)::pb::HandleGet(WordPos_);
}
::game::common::PB_Vector3* game::common::PB_GraphicsAttr::mutable_WordPos() {
  if (!WordPos_) { WordPos_ = ::pb::HandleNew(new ::game::common::PB_Vector3()); }
  _has_bits_[0] |= (1u << 9);
  return (::game::common::PB_Vector3*)::pb::HandleGet(WordPos_);
}
void game::common::PB_GraphicsAttr::clear_bindObjID() { bindObjID_ = 0; _has_bits_[0] &= ~(1u << 10); }
void game::common::PB_GraphicsAttr::clear_x2() { x2_ = 0; _has_bits_[0] &= ~(1u << 11); }
void game::common::PB_GraphicsAttr::clear_y2() { y2_ = 0; _has_bits_[0] &= ~(1u << 12); }


int game::common::PB_GraphicsAttr::ByteSize() const {
  int total = 0;
  if (has_grapicsid()) { total += ::pb::TagSize(1) + ((grapicsid()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(grapicsid()))); }
  if (has_Type()) { total += ::pb::TagSize(2) + ((Type()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Type()))); }
  if (has_Title()) { total += ::pb::TagSize(4) + ::pb::StringByteSize(Title()); }
  if (has_Groupid()) { total += ::pb::TagSize(3) + ((Groupid()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Groupid()))); }
  if (has_Apha()) { total += ::pb::TagSize(5) + ((Apha()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Apha()))); }
  if (has_CurVal()) { total += ::pb::TagSize(6) + ((CurVal()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(CurVal()))); }
  if (has_MaxVal()) { total += ::pb::TagSize(7) + ((MaxVal()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(MaxVal()))); }
  if (has_Color()) { total += ::pb::TagSize(8) + ((Color()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Color()))); }
  if (has_Fontsize()) { total += ::pb::TagSize(9) + ((Fontsize()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Fontsize()))); }
  if (has_WordPos()) { { int sub = WordPos().ByteSize(); total += ::pb::TagSize(10) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_bindObjID()) { total += ::pb::TagSize(11) + ::pb::VarintSize64(bindObjID()); }
  if (has_x2()) { total += ::pb::TagSize(12) + ((x2()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(x2()))); }
  if (has_y2()) { total += ::pb::TagSize(13) + ((y2()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(y2()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_GraphicsAttr*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_GraphicsAttr::GetCachedSize() const { return _cached_size_; }
void game::common::PB_GraphicsAttr::SetCachedSize(int size) const { const_cast<game::common::PB_GraphicsAttr*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_GraphicsAttr::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_grapicsid()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)grapicsid(), p);
  }
  if (has_Type()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Type(), p);
  }
  if (has_Title()) {
      p = ::pb::WriteTag(4, 2, p);
      { const ::std::string& sv = Title(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (has_Groupid()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Groupid(), p);
  }
  if (has_Apha()) {
      p = ::pb::WriteTag(5, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Apha(), p);
  }
  if (has_CurVal()) {
      p = ::pb::WriteTag(6, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)CurVal(), p);
  }
  if (has_MaxVal()) {
      p = ::pb::WriteTag(7, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)MaxVal(), p);
  }
  if (has_Color()) {
      p = ::pb::WriteTag(8, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Color(), p);
  }
  if (has_Fontsize()) {
      p = ::pb::WriteTag(9, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Fontsize(), p);
  }
  if (has_WordPos()) {
      p = ::pb::WriteTag(10, 2, p);
      { const ::game::common::PB_Vector3& sv = WordPos(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_bindObjID()) {
      p = ::pb::WriteTag(11, 0, p);
      p = ::pb::WriteVarint64(bindObjID(), p);
  }
  if (has_x2()) {
      p = ::pb::WriteTag(12, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)x2(), p);
  }
  if (has_y2()) {
      p = ::pb::WriteTag(13, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)y2(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_GraphicsAttr::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; grapicsid_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Type_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 4: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_Title(), (int)len_)) return false;
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Groupid_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
        break;
      }
      case 5: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Apha_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 4);
        break;
      }
      case 6: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; CurVal_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 5);
        break;
      }
      case 7: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; MaxVal_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 6);
        break;
      }
      case 8: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Color_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 7);
        break;
      }
      case 9: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Fontsize_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 8);
        break;
      }
      case 10: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_WordPos()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 11: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; bindObjID_ = v; }
        _has_bits_[0] |= (1u << 10);
        break;
      }
      case 12: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; x2_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 11);
        break;
      }
      case 13: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; y2_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 12);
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

void game::common::PB_GraphicsAttr::MergeFrom(const PB_GraphicsAttr& pb_from) {
  if (pb_from.has_grapicsid()) {
    set_grapicsid(pb_from.grapicsid());
  }
  if (pb_from.has_Type()) {
    set_Type(pb_from.Type());
  }
  if (pb_from.has_Title()) {
    set_Title(pb_from.Title());
  }
  if (pb_from.has_Groupid()) {
    set_Groupid(pb_from.Groupid());
  }
  if (pb_from.has_Apha()) {
    set_Apha(pb_from.Apha());
  }
  if (pb_from.has_CurVal()) {
    set_CurVal(pb_from.CurVal());
  }
  if (pb_from.has_MaxVal()) {
    set_MaxVal(pb_from.MaxVal());
  }
  if (pb_from.has_Color()) {
    set_Color(pb_from.Color());
  }
  if (pb_from.has_Fontsize()) {
    set_Fontsize(pb_from.Fontsize());
  }
  if (pb_from.has_WordPos()) {
    mutable_WordPos()->MergeFrom(pb_from.WordPos());
  }
  if (pb_from.has_bindObjID()) {
    set_bindObjID(pb_from.bindObjID());
  }
  if (pb_from.has_x2()) {
    set_x2(pb_from.x2());
  }
  if (pb_from.has_y2()) {
    set_y2(pb_from.y2());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_GraphicsAttr::CopyFrom(const PB_GraphicsAttr& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_GraphicsAttr::Swap(PB_GraphicsAttr* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_GraphicsAttr); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_GraphicsAttr::IsInitialized() const {
  if (has_WordPos() && !WordPos().IsInitialized()) return false;
  return true;
}

bool game::common::PB_GraphicsAttr::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_GraphicsAttr::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_GridPak ====
void game::common::PB_GridPak::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ::pb::RepeatedInitPtr(&Grids_);
}

void game::common::PB_GridPak::SharedDtor() {
  for (int i = 0; i < Grids_.cur; ++i) { ::pb::u32 h = ::pb::RepeatedGetPtr(&Grids_, i); if (h) { delete (::game::common::PB_ItemGrid*)::pb::HandleGet(h); ::pb::HandleFree(h); } }
  ::pb::RepeatedClearPtr(&Grids_);
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_GridPak::PB_GridPak() { SharedCtor(); }
game::common::PB_GridPak::PB_GridPak(const PB_GridPak& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_GridPak::~PB_GridPak() { SharedDtor(); }
game::common::PB_GridPak* game::common::PB_GridPak::New() const { return new game::common::PB_GridPak(); }
const game::common::PB_GridPak& game::common::PB_GridPak::default_instance() {
  static const game::common::PB_GridPak* inst = new game::common::PB_GridPak();
  return *inst;
}

void game::common::PB_GridPak::Clear() {
  _has_bits_[0] = 0;
  clear_Grids();
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_GridPak::clear_Grids() {
  for (int i = 0; i < Grids_.cur; ++i) { ::pb::u32 h = ::pb::RepeatedGetPtr(&Grids_, i); if (h) { delete (::game::common::PB_ItemGrid*)::pb::HandleGet(h); ::pb::HandleFree(h); } }
  ::pb::RepeatedClearPtr(&Grids_);
}

const ::game::common::PB_ItemGrid& game::common::PB_GridPak::Grids(int i) const {
  ::pb::u32 h = ::pb::RepeatedGetPtr(&Grids_, i);
  if (!h) return ::game::common::PB_ItemGrid::default_instance();
  return *(const ::game::common::PB_ItemGrid*)::pb::HandleGet(h);
}
::game::common::PB_ItemGrid* game::common::PB_GridPak::mutable_Grids(int i) {
  ::pb::u32 h = ::pb::RepeatedGetPtr(&Grids_, i);
  return h ? (::game::common::PB_ItemGrid*)::pb::HandleGet(h) : (::game::common::PB_ItemGrid*)0;
}
::game::common::PB_ItemGrid* game::common::PB_GridPak::add_Grids() {
  ::game::common::PB_ItemGrid* p = new ::game::common::PB_ItemGrid();
  ::pb::RepeatedAddPtr(&Grids_, ::pb::HandleNew(p));
  return p;
}

int game::common::PB_GridPak::ByteSize() const {
  int total = 0;
  for (int i = 0; i < Grids_.cur; ++i) {
    ::pb::u32 h = ::pb::RepeatedGetPtr(&Grids_, i);
    const ::game::common::PB_ItemGrid* s = h ? (const ::game::common::PB_ItemGrid*)::pb::HandleGet(h) : &::game::common::PB_ItemGrid::default_instance();
    int sub = s->ByteSize();
    total += ::pb::TagSize(1) + ::pb::VarintSize32((::pb::u32)sub) + sub;
  }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_GridPak*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_GridPak::GetCachedSize() const { return _cached_size_; }
void game::common::PB_GridPak::SetCachedSize(int size) const { const_cast<game::common::PB_GridPak*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_GridPak::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  for (int i = 0; i < Grids_.cur; ++i) {
    ::pb::u32 h = ::pb::RepeatedGetPtr(&Grids_, i);
    const ::game::common::PB_ItemGrid* s = h ? (const ::game::common::PB_ItemGrid*)::pb::HandleGet(h) : &::game::common::PB_ItemGrid::default_instance();
    p = ::pb::WriteTag(1, 2, p);
    int sub = s->GetCachedSize();
    p = ::pb::WriteVarint32((::pb::u32)sub, p);
    p = s->SerializeWithCachedSizesToArray(p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_GridPak::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        ::game::common::PB_ItemGrid* sub = add_Grids();
        if (!sub->MergePartialFromCodedStream(input)) return false;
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

void game::common::PB_GridPak::MergeFrom(const PB_GridPak& pb_from) {
  for (int i = 0; i < pb_from.Grids_size(); ++i) add_Grids()->MergeFrom(pb_from.Grids(i));
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_GridPak::CopyFrom(const PB_GridPak& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_GridPak::Swap(PB_GridPak* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_GridPak); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_GridPak::IsInitialized() const {
  return true;
}

bool game::common::PB_GridPak::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_GridPak::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_ImportModelData ====
void game::common::PB_ImportModelData::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  Key_ = ::pb::EmptyStringHandle();
  Name_ = ::pb::EmptyStringHandle();
  Desc_ = ::pb::EmptyStringHandle();
  Type_ = 0;
  AuthUin_ = 0;
  AuthName_ = ::pb::EmptyStringHandle();
  FileName_ = ::pb::EmptyStringHandle();
}

void game::common::PB_ImportModelData::SharedDtor() {
  if (Key_ && Key_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(Key_); ::pb::HandleFree(Key_); }
  if (Name_ && Name_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(Name_); ::pb::HandleFree(Name_); }
  if (Desc_ && Desc_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(Desc_); ::pb::HandleFree(Desc_); }
  if (AuthName_ && AuthName_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(AuthName_); ::pb::HandleFree(AuthName_); }
  if (FileName_ && FileName_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(FileName_); ::pb::HandleFree(FileName_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_ImportModelData::PB_ImportModelData() { SharedCtor(); }
game::common::PB_ImportModelData::PB_ImportModelData(const PB_ImportModelData& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_ImportModelData::~PB_ImportModelData() { SharedDtor(); }
game::common::PB_ImportModelData* game::common::PB_ImportModelData::New() const { return new game::common::PB_ImportModelData(); }
const game::common::PB_ImportModelData& game::common::PB_ImportModelData::default_instance() {
  static const game::common::PB_ImportModelData* inst = new game::common::PB_ImportModelData();
  return *inst;
}

void game::common::PB_ImportModelData::Clear() {
  _has_bits_[0] = 0;
  clear_Key();
  clear_Name();
  clear_Desc();
  Type_ = 0;
  AuthUin_ = 0;
  clear_AuthName();
  clear_FileName();
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_ImportModelData::clear_Key() {
  if (Key_ && Key_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(Key_); ::pb::HandleFree(Key_); }
  Key_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 0);
}
const ::std::string& game::common::PB_ImportModelData::Key() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(Key_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::common::PB_ImportModelData::mutable_Key() {
  if (!Key_ || Key_ == ::pb::EmptyStringHandle()) { Key_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 0);
  return (::std::string*)::pb::HandleGet(Key_);
}
void game::common::PB_ImportModelData::set_Key(const ::std::string& v) {
  if (!Key_ || Key_ == ::pb::EmptyStringHandle()) { Key_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(Key_) = v; }
  _has_bits_[0] |= (1u << 0);
}
void game::common::PB_ImportModelData::set_Key(const char* v) { set_Key(::std::string(v ? v : "")); }
void game::common::PB_ImportModelData::clear_Name() {
  if (Name_ && Name_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(Name_); ::pb::HandleFree(Name_); }
  Name_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 1);
}
const ::std::string& game::common::PB_ImportModelData::Name() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(Name_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::common::PB_ImportModelData::mutable_Name() {
  if (!Name_ || Name_ == ::pb::EmptyStringHandle()) { Name_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 1);
  return (::std::string*)::pb::HandleGet(Name_);
}
void game::common::PB_ImportModelData::set_Name(const ::std::string& v) {
  if (!Name_ || Name_ == ::pb::EmptyStringHandle()) { Name_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(Name_) = v; }
  _has_bits_[0] |= (1u << 1);
}
void game::common::PB_ImportModelData::set_Name(const char* v) { set_Name(::std::string(v ? v : "")); }
void game::common::PB_ImportModelData::clear_Desc() {
  if (Desc_ && Desc_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(Desc_); ::pb::HandleFree(Desc_); }
  Desc_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 2);
}
const ::std::string& game::common::PB_ImportModelData::Desc() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(Desc_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::common::PB_ImportModelData::mutable_Desc() {
  if (!Desc_ || Desc_ == ::pb::EmptyStringHandle()) { Desc_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 2);
  return (::std::string*)::pb::HandleGet(Desc_);
}
void game::common::PB_ImportModelData::set_Desc(const ::std::string& v) {
  if (!Desc_ || Desc_ == ::pb::EmptyStringHandle()) { Desc_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(Desc_) = v; }
  _has_bits_[0] |= (1u << 2);
}
void game::common::PB_ImportModelData::set_Desc(const char* v) { set_Desc(::std::string(v ? v : "")); }
void game::common::PB_ImportModelData::clear_Type() { Type_ = 0; _has_bits_[0] &= ~(1u << 3); }
void game::common::PB_ImportModelData::clear_AuthUin() { AuthUin_ = 0; _has_bits_[0] &= ~(1u << 4); }
void game::common::PB_ImportModelData::clear_AuthName() {
  if (AuthName_ && AuthName_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(AuthName_); ::pb::HandleFree(AuthName_); }
  AuthName_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 5);
}
const ::std::string& game::common::PB_ImportModelData::AuthName() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(AuthName_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::common::PB_ImportModelData::mutable_AuthName() {
  if (!AuthName_ || AuthName_ == ::pb::EmptyStringHandle()) { AuthName_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 5);
  return (::std::string*)::pb::HandleGet(AuthName_);
}
void game::common::PB_ImportModelData::set_AuthName(const ::std::string& v) {
  if (!AuthName_ || AuthName_ == ::pb::EmptyStringHandle()) { AuthName_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(AuthName_) = v; }
  _has_bits_[0] |= (1u << 5);
}
void game::common::PB_ImportModelData::set_AuthName(const char* v) { set_AuthName(::std::string(v ? v : "")); }
void game::common::PB_ImportModelData::clear_FileName() {
  if (FileName_ && FileName_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(FileName_); ::pb::HandleFree(FileName_); }
  FileName_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 6);
}
const ::std::string& game::common::PB_ImportModelData::FileName() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(FileName_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::common::PB_ImportModelData::mutable_FileName() {
  if (!FileName_ || FileName_ == ::pb::EmptyStringHandle()) { FileName_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 6);
  return (::std::string*)::pb::HandleGet(FileName_);
}
void game::common::PB_ImportModelData::set_FileName(const ::std::string& v) {
  if (!FileName_ || FileName_ == ::pb::EmptyStringHandle()) { FileName_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(FileName_) = v; }
  _has_bits_[0] |= (1u << 6);
}
void game::common::PB_ImportModelData::set_FileName(const char* v) { set_FileName(::std::string(v ? v : "")); }


int game::common::PB_ImportModelData::ByteSize() const {
  int total = 0;
  if (has_Key()) { total += ::pb::TagSize(1) + ::pb::StringByteSize(Key()); }
  if (has_Name()) { total += ::pb::TagSize(2) + ::pb::StringByteSize(Name()); }
  if (has_Desc()) { total += ::pb::TagSize(3) + ::pb::StringByteSize(Desc()); }
  if (has_Type()) { total += ::pb::TagSize(4) + ((Type()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Type()))); }
  if (has_AuthUin()) { total += ::pb::TagSize(5) + ((AuthUin()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(AuthUin()))); }
  if (has_AuthName()) { total += ::pb::TagSize(6) + ::pb::StringByteSize(AuthName()); }
  if (has_FileName()) { total += ::pb::TagSize(7) + ::pb::StringByteSize(FileName()); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_ImportModelData*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_ImportModelData::GetCachedSize() const { return _cached_size_; }
void game::common::PB_ImportModelData::SetCachedSize(int size) const { const_cast<game::common::PB_ImportModelData*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_ImportModelData::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_Key()) {
      p = ::pb::WriteTag(1, 2, p);
      { const ::std::string& sv = Key(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (has_Name()) {
      p = ::pb::WriteTag(2, 2, p);
      { const ::std::string& sv = Name(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (has_Desc()) {
      p = ::pb::WriteTag(3, 2, p);
      { const ::std::string& sv = Desc(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (has_Type()) {
      p = ::pb::WriteTag(4, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Type(), p);
  }
  if (has_AuthUin()) {
      p = ::pb::WriteTag(5, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)AuthUin(), p);
  }
  if (has_AuthName()) {
      p = ::pb::WriteTag(6, 2, p);
      { const ::std::string& sv = AuthName(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (has_FileName()) {
      p = ::pb::WriteTag(7, 2, p);
      { const ::std::string& sv = FileName(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_ImportModelData::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_Key(), (int)len_)) return false;
        break;
      }
      case 2: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_Name(), (int)len_)) return false;
        break;
      }
      case 3: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_Desc(), (int)len_)) return false;
        break;
      }
      case 4: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Type_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 3);
        break;
      }
      case 5: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; AuthUin_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 4);
        break;
      }
      case 6: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_AuthName(), (int)len_)) return false;
        break;
      }
      case 7: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_FileName(), (int)len_)) return false;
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

void game::common::PB_ImportModelData::MergeFrom(const PB_ImportModelData& pb_from) {
  if (pb_from.has_Key()) {
    set_Key(pb_from.Key());
  }
  if (pb_from.has_Name()) {
    set_Name(pb_from.Name());
  }
  if (pb_from.has_Desc()) {
    set_Desc(pb_from.Desc());
  }
  if (pb_from.has_Type()) {
    set_Type(pb_from.Type());
  }
  if (pb_from.has_AuthUin()) {
    set_AuthUin(pb_from.AuthUin());
  }
  if (pb_from.has_AuthName()) {
    set_AuthName(pb_from.AuthName());
  }
  if (pb_from.has_FileName()) {
    set_FileName(pb_from.FileName());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_ImportModelData::CopyFrom(const PB_ImportModelData& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_ImportModelData::Swap(PB_ImportModelData* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_ImportModelData); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_ImportModelData::IsInitialized() const {
  return true;
}

bool game::common::PB_ImportModelData::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_ImportModelData::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_IntertactData ====
void game::common::PB_IntertactData::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  Type_ = 0;
  ID_ = 0;
  Show_ = 0;
}

void game::common::PB_IntertactData::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_IntertactData::PB_IntertactData() { SharedCtor(); }
game::common::PB_IntertactData::PB_IntertactData(const PB_IntertactData& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_IntertactData::~PB_IntertactData() { SharedDtor(); }
game::common::PB_IntertactData* game::common::PB_IntertactData::New() const { return new game::common::PB_IntertactData(); }
const game::common::PB_IntertactData& game::common::PB_IntertactData::default_instance() {
  static const game::common::PB_IntertactData* inst = new game::common::PB_IntertactData();
  return *inst;
}

void game::common::PB_IntertactData::Clear() {
  _has_bits_[0] = 0;
  Type_ = 0;
  ID_ = 0;
  Show_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_IntertactData::clear_Type() { Type_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::common::PB_IntertactData::clear_ID() { ID_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::common::PB_IntertactData::clear_Show() { Show_ = 0; _has_bits_[0] &= ~(1u << 2); }


int game::common::PB_IntertactData::ByteSize() const {
  int total = 0;
  if (has_Type()) { total += ::pb::TagSize(1) + ((Type()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Type()))); }
  if (has_ID()) { total += ::pb::TagSize(2) + ((ID()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ID()))); }
  if (has_Show()) { total += ::pb::TagSize(3) + ((Show()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Show()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_IntertactData*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_IntertactData::GetCachedSize() const { return _cached_size_; }
void game::common::PB_IntertactData::SetCachedSize(int size) const { const_cast<game::common::PB_IntertactData*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_IntertactData::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_Type()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Type(), p);
  }
  if (has_ID()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ID(), p);
  }
  if (has_Show()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Show(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_IntertactData::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Type_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ID_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Show_ = (::int32_t)(::pb::u32)v; }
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

void game::common::PB_IntertactData::MergeFrom(const PB_IntertactData& pb_from) {
  if (pb_from.has_Type()) {
    set_Type(pb_from.Type());
  }
  if (pb_from.has_ID()) {
    set_ID(pb_from.ID());
  }
  if (pb_from.has_Show()) {
    set_Show(pb_from.Show());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_IntertactData::CopyFrom(const PB_IntertactData& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_IntertactData::Swap(PB_IntertactData* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_IntertactData); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_IntertactData::IsInitialized() const {
  return true;
}

bool game::common::PB_IntertactData::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_IntertactData::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_Item ====
void game::common::PB_Item::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  DefID_ = 0;
  Idx_ = 0;
  UserDataStr_ = ::pb::EmptyStringHandle();
  Pile_ = 0;
}

void game::common::PB_Item::SharedDtor() {
  if (UserDataStr_ && UserDataStr_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(UserDataStr_); ::pb::HandleFree(UserDataStr_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_Item::PB_Item() { SharedCtor(); }
game::common::PB_Item::PB_Item(const PB_Item& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_Item::~PB_Item() { SharedDtor(); }
game::common::PB_Item* game::common::PB_Item::New() const { return new game::common::PB_Item(); }
const game::common::PB_Item& game::common::PB_Item::default_instance() {
  static const game::common::PB_Item* inst = new game::common::PB_Item();
  return *inst;
}

void game::common::PB_Item::Clear() {
  _has_bits_[0] = 0;
  DefID_ = 0;
  Idx_ = 0;
  clear_UserDataStr();
  Pile_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_Item::clear_DefID() { DefID_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::common::PB_Item::clear_Idx() { Idx_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::common::PB_Item::clear_UserDataStr() {
  if (UserDataStr_ && UserDataStr_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(UserDataStr_); ::pb::HandleFree(UserDataStr_); }
  UserDataStr_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 3);
}
const ::std::string& game::common::PB_Item::UserDataStr() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(UserDataStr_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::common::PB_Item::mutable_UserDataStr() {
  if (!UserDataStr_ || UserDataStr_ == ::pb::EmptyStringHandle()) { UserDataStr_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 3);
  return (::std::string*)::pb::HandleGet(UserDataStr_);
}
void game::common::PB_Item::set_UserDataStr(const ::std::string& v) {
  if (!UserDataStr_ || UserDataStr_ == ::pb::EmptyStringHandle()) { UserDataStr_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(UserDataStr_) = v; }
  _has_bits_[0] |= (1u << 3);
}
void game::common::PB_Item::set_UserDataStr(const char* v) { set_UserDataStr(::std::string(v ? v : "")); }
void game::common::PB_Item::clear_Pile() { Pile_ = 0; _has_bits_[0] &= ~(1u << 2); }


int game::common::PB_Item::ByteSize() const {
  int total = 0;
  if (has_DefID()) { total += ::pb::TagSize(1) + ::pb::VarintSize32(DefID()); }
  if (has_Idx()) { total += ::pb::TagSize(2) + ::pb::VarintSize32(Idx()); }
  if (has_UserDataStr()) { total += ::pb::TagSize(4) + ::pb::StringByteSize(UserDataStr()); }
  if (has_Pile()) { total += ::pb::TagSize(3) + ::pb::VarintSize32(Pile()); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_Item*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_Item::GetCachedSize() const { return _cached_size_; }
void game::common::PB_Item::SetCachedSize(int size) const { const_cast<game::common::PB_Item*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_Item::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_DefID()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)DefID(), p);
  }
  if (has_Idx()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)Idx(), p);
  }
  if (has_UserDataStr()) {
      p = ::pb::WriteTag(4, 2, p);
      { const ::std::string& sv = UserDataStr(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (has_Pile()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)Pile(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_Item::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned int v = 0; if (!input->ReadVarint32(&v)) return false; DefID_ = v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned int v = 0; if (!input->ReadVarint32(&v)) return false; Idx_ = v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 4: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_UserDataStr(), (int)len_)) return false;
        break;
      }
      case 3: {
        { unsigned int v = 0; if (!input->ReadVarint32(&v)) return false; Pile_ = v; }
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

void game::common::PB_Item::MergeFrom(const PB_Item& pb_from) {
  if (pb_from.has_DefID()) {
    set_DefID(pb_from.DefID());
  }
  if (pb_from.has_Idx()) {
    set_Idx(pb_from.Idx());
  }
  if (pb_from.has_UserDataStr()) {
    set_UserDataStr(pb_from.UserDataStr());
  }
  if (pb_from.has_Pile()) {
    set_Pile(pb_from.Pile());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_Item::CopyFrom(const PB_Item& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_Item::Swap(PB_Item* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_Item); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_Item::IsInitialized() const {
  return true;
}

bool game::common::PB_Item::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_Item::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_ItemData ====
void game::common::PB_ItemData::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  Index_ = 0;
  ItemID_ = 0;
  Durable_ = 0;
  Num_ = 0;
  ::pb::RepeatedInit(&Enchs_, 12u);
  UserDataStr_ = ::pb::EmptyStringHandle();
  UserData_ = 0;
}

void game::common::PB_ItemData::SharedDtor() {
  ::pb::RepeatedClear(&Enchs_);
  if (UserDataStr_ && UserDataStr_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(UserDataStr_); ::pb::HandleFree(UserDataStr_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_ItemData::PB_ItemData() { SharedCtor(); }
game::common::PB_ItemData::PB_ItemData(const PB_ItemData& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_ItemData::~PB_ItemData() { SharedDtor(); }
game::common::PB_ItemData* game::common::PB_ItemData::New() const { return new game::common::PB_ItemData(); }
const game::common::PB_ItemData& game::common::PB_ItemData::default_instance() {
  static const game::common::PB_ItemData* inst = new game::common::PB_ItemData();
  return *inst;
}

void game::common::PB_ItemData::Clear() {
  _has_bits_[0] = 0;
  Index_ = 0;
  ItemID_ = 0;
  Durable_ = 0;
  Num_ = 0;
  clear_Enchs();
  clear_UserDataStr();
  UserData_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_ItemData::clear_Index() { Index_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::common::PB_ItemData::clear_ItemID() { ItemID_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::common::PB_ItemData::clear_Durable() { Durable_ = 0; _has_bits_[0] &= ~(1u << 2); }
void game::common::PB_ItemData::clear_Num() { Num_ = 0; _has_bits_[0] &= ~(1u << 3); }
void game::common::PB_ItemData::clear_Enchs() {
  ::pb::RepeatedClear(&Enchs_);
}
void game::common::PB_ItemData::clear_UserDataStr() {
  if (UserDataStr_ && UserDataStr_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(UserDataStr_); ::pb::HandleFree(UserDataStr_); }
  UserDataStr_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 5);
}
const ::std::string& game::common::PB_ItemData::UserDataStr() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(UserDataStr_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::common::PB_ItemData::mutable_UserDataStr() {
  if (!UserDataStr_ || UserDataStr_ == ::pb::EmptyStringHandle()) { UserDataStr_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 5);
  return (::std::string*)::pb::HandleGet(UserDataStr_);
}
void game::common::PB_ItemData::set_UserDataStr(const ::std::string& v) {
  if (!UserDataStr_ || UserDataStr_ == ::pb::EmptyStringHandle()) { UserDataStr_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(UserDataStr_) = v; }
  _has_bits_[0] |= (1u << 5);
}
void game::common::PB_ItemData::set_UserDataStr(const char* v) { set_UserDataStr(::std::string(v ? v : "")); }
void game::common::PB_ItemData::clear_UserData() { UserData_ = 0; _has_bits_[0] &= ~(1u << 4); }

int32_t game::common::PB_ItemData::Enchs(int i) const {
  const ::pb::u8* s = ::pb::RepeatedSlot((::pb::RepeatedField*)&Enchs_, i);
  return (::int32_t)::pb::ReadU32LE(s);
}
void game::common::PB_ItemData::set_Enchs(int i, ::int32_t v) {
  ::pb::u8* s = ::pb::RepeatedSlot(&Enchs_, i);
  ::pb::WriteU32LE((::pb::u32)v, s);
}
void game::common::PB_ItemData::add_Enchs(::int32_t v) {
  int n = Enchs_.cur;
  ::pb::RepeatedSetSize(&Enchs_, n + 1);
  set_Enchs(n, v);
}

int game::common::PB_ItemData::ByteSize() const {
  int total = 0;
  if (has_Index()) { total += ::pb::TagSize(1) + ((Index()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Index()))); }
  if (has_ItemID()) { total += ::pb::TagSize(2) + ((ItemID()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ItemID()))); }
  if (has_Durable()) { total += ::pb::TagSize(3) + ((Durable()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Durable()))); }
  if (has_Num()) { total += ::pb::TagSize(4) + ::pb::VarintSize32(Num()); }
  for (int i = 0; i < Enchs_.cur; ++i) {
    total += ::pb::TagSize(6) + ((Enchs(i)) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Enchs(i))));
  }
  if (has_UserDataStr()) { total += ::pb::TagSize(7) + ::pb::StringByteSize(UserDataStr()); }
  if (has_UserData()) { total += ::pb::TagSize(5) + ((UserData()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(UserData()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_ItemData*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_ItemData::GetCachedSize() const { return _cached_size_; }
void game::common::PB_ItemData::SetCachedSize(int size) const { const_cast<game::common::PB_ItemData*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_ItemData::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_Index()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Index(), p);
  }
  if (has_ItemID()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ItemID(), p);
  }
  if (has_Durable()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Durable(), p);
  }
  if (has_Num()) {
      p = ::pb::WriteTag(4, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)Num(), p);
  }
  for (int i = 0; i < Enchs_.cur; ++i) {
    ::pb::u8* s = ::pb::RepeatedSlot((::pb::RepeatedField*)&Enchs_, i);
    p = ::pb::WriteTag(6, 0, p);
    p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)(::int32_t)::pb::ReadU32LE(s), p);
  }
  if (has_UserDataStr()) {
      p = ::pb::WriteTag(7, 2, p);
      { const ::std::string& sv = UserDataStr(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (has_UserData()) {
      p = ::pb::WriteTag(5, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)UserData(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_ItemData::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Index_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ItemID_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Durable_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
        break;
      }
      case 4: {
        { unsigned int v = 0; if (!input->ReadVarint32(&v)) return false; Num_ = v; }
        _has_bits_[0] |= (1u << 3);
        break;
      }
      case 6: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        while (input->BytesUntilLimit() > 0) {
          ::int32_t tmp_ = 0;
          { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; tmp_ = (::int32_t)(::pb::u32)v; }
          int idx = Enchs_.cur;
          ::pb::RepeatedSetSize(&Enchs_, idx + 1);
          set_Enchs(idx, tmp_);
        }
        input->PopLimit(limit_);
        break;
      }
      case 7: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_UserDataStr(), (int)len_)) return false;
        break;
      }
      case 5: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; UserData_ = (::int32_t)(::pb::u32)v; }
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

void game::common::PB_ItemData::MergeFrom(const PB_ItemData& pb_from) {
  if (pb_from.has_Index()) {
    set_Index(pb_from.Index());
  }
  if (pb_from.has_ItemID()) {
    set_ItemID(pb_from.ItemID());
  }
  if (pb_from.has_Durable()) {
    set_Durable(pb_from.Durable());
  }
  if (pb_from.has_Num()) {
    set_Num(pb_from.Num());
  }
  for (int i = 0; i < pb_from.Enchs_size(); ++i) add_Enchs(pb_from.Enchs(i));
  if (pb_from.has_UserDataStr()) {
    set_UserDataStr(pb_from.UserDataStr());
  }
  if (pb_from.has_UserData()) {
    set_UserData(pb_from.UserData());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_ItemData::CopyFrom(const PB_ItemData& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_ItemData::Swap(PB_ItemData* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_ItemData); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_ItemData::IsInitialized() const {
  return true;
}

bool game::common::PB_ItemData::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_ItemData::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_ItemGrid ====
void game::common::PB_ItemGrid::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  Dir_ = 0;
  FallDistance_ = 0.0f;
  SpecialFlag_ = 0;
  ItemGridData_ = 0;
  Type_ = 0;
}

void game::common::PB_ItemGrid::SharedDtor() {
  if (Dir_) { delete (::game::common::PB_BodyDir*)::pb::HandleGet(Dir_); ::pb::HandleFree(Dir_); }
  if (ItemGridData_) { delete (::game::common::PB_ItemGridData*)::pb::HandleGet(ItemGridData_); ::pb::HandleFree(ItemGridData_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_ItemGrid::PB_ItemGrid() { SharedCtor(); }
game::common::PB_ItemGrid::PB_ItemGrid(const PB_ItemGrid& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_ItemGrid::~PB_ItemGrid() { SharedDtor(); }
game::common::PB_ItemGrid* game::common::PB_ItemGrid::New() const { return new game::common::PB_ItemGrid(); }
const game::common::PB_ItemGrid& game::common::PB_ItemGrid::default_instance() {
  static const game::common::PB_ItemGrid* inst = new game::common::PB_ItemGrid();
  return *inst;
}

void game::common::PB_ItemGrid::Clear() {
  _has_bits_[0] = 0;
  clear_Dir();
  FallDistance_ = 0.0f;
  SpecialFlag_ = 0;
  clear_ItemGridData();
  Type_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_ItemGrid::clear_Dir() {
  if (Dir_) { delete (::game::common::PB_BodyDir*)::pb::HandleGet(Dir_); ::pb::HandleFree(Dir_); Dir_ = 0; }
  _has_bits_[0] &= ~(1u << 0);
}
const ::game::common::PB_BodyDir& game::common::PB_ItemGrid::Dir() const {
  if (!Dir_) return ::game::common::PB_BodyDir::default_instance();
  return *(const ::game::common::PB_BodyDir*)::pb::HandleGet(Dir_);
}
::game::common::PB_BodyDir* game::common::PB_ItemGrid::mutable_Dir() {
  if (!Dir_) { Dir_ = ::pb::HandleNew(new ::game::common::PB_BodyDir()); }
  _has_bits_[0] |= (1u << 0);
  return (::game::common::PB_BodyDir*)::pb::HandleGet(Dir_);
}
void game::common::PB_ItemGrid::clear_FallDistance() { FallDistance_ = 0.0f; _has_bits_[0] &= ~(1u << 1); }
void game::common::PB_ItemGrid::clear_SpecialFlag() { SpecialFlag_ = 0; _has_bits_[0] &= ~(1u << 2); }
void game::common::PB_ItemGrid::clear_ItemGridData() {
  if (ItemGridData_) { delete (::game::common::PB_ItemGridData*)::pb::HandleGet(ItemGridData_); ::pb::HandleFree(ItemGridData_); ItemGridData_ = 0; }
  _has_bits_[0] &= ~(1u << 4);
}
const ::game::common::PB_ItemGridData& game::common::PB_ItemGrid::ItemGridData() const {
  if (!ItemGridData_) return ::game::common::PB_ItemGridData::default_instance();
  return *(const ::game::common::PB_ItemGridData*)::pb::HandleGet(ItemGridData_);
}
::game::common::PB_ItemGridData* game::common::PB_ItemGrid::mutable_ItemGridData() {
  if (!ItemGridData_) { ItemGridData_ = ::pb::HandleNew(new ::game::common::PB_ItemGridData()); }
  _has_bits_[0] |= (1u << 4);
  return (::game::common::PB_ItemGridData*)::pb::HandleGet(ItemGridData_);
}
void game::common::PB_ItemGrid::clear_Type() { Type_ = 0; _has_bits_[0] &= ~(1u << 3); }


int game::common::PB_ItemGrid::ByteSize() const {
  int total = 0;
  if (has_Dir()) { { int sub = Dir().ByteSize(); total += ::pb::TagSize(1) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_FallDistance()) { total += ::pb::TagSize(2) + 4; }
  if (has_SpecialFlag()) { total += ::pb::TagSize(3) + ((SpecialFlag()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(SpecialFlag()))); }
  if (has_ItemGridData()) { { int sub = ItemGridData().ByteSize(); total += ::pb::TagSize(5) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_Type()) { total += ::pb::TagSize(4) + ((Type()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Type()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_ItemGrid*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_ItemGrid::GetCachedSize() const { return _cached_size_; }
void game::common::PB_ItemGrid::SetCachedSize(int size) const { const_cast<game::common::PB_ItemGrid*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_ItemGrid::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_Dir()) {
      p = ::pb::WriteTag(1, 2, p);
      { const ::game::common::PB_BodyDir& sv = Dir(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_FallDistance()) {
      p = ::pb::WriteTag(2, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(FallDistance()), p);
  }
  if (has_SpecialFlag()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)SpecialFlag(), p);
  }
  if (has_ItemGridData()) {
      p = ::pb::WriteTag(5, 2, p);
      { const ::game::common::PB_ItemGridData& sv = ItemGridData(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_Type()) {
      p = ::pb::WriteTag(4, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Type(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_ItemGrid::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_Dir()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 2: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; FallDistance_ = ::pb::BitsToFloat(v); }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; SpecialFlag_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
        break;
      }
      case 5: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_ItemGridData()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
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

void game::common::PB_ItemGrid::MergeFrom(const PB_ItemGrid& pb_from) {
  if (pb_from.has_Dir()) {
    mutable_Dir()->MergeFrom(pb_from.Dir());
  }
  if (pb_from.has_FallDistance()) {
    set_FallDistance(pb_from.FallDistance());
  }
  if (pb_from.has_SpecialFlag()) {
    set_SpecialFlag(pb_from.SpecialFlag());
  }
  if (pb_from.has_ItemGridData()) {
    mutable_ItemGridData()->MergeFrom(pb_from.ItemGridData());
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

void game::common::PB_ItemGrid::CopyFrom(const PB_ItemGrid& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_ItemGrid::Swap(PB_ItemGrid* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_ItemGrid); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_ItemGrid::IsInitialized() const {
  if (has_Dir() && !Dir().IsInitialized()) return false;
  if (has_ItemGridData() && !ItemGridData().IsInitialized()) return false;
  return true;
}

bool game::common::PB_ItemGrid::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_ItemGrid::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_ItemGridData ====
void game::common::PB_ItemGridData::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  Item_ = 0;
  Arm_ = 0;
  ItemSpecial_ = 0;
}

void game::common::PB_ItemGridData::SharedDtor() {
  if (Item_) { delete (::game::common::PB_Item*)::pb::HandleGet(Item_); ::pb::HandleFree(Item_); }
  if (Arm_) { delete (::game::common::PB_Arm*)::pb::HandleGet(Arm_); ::pb::HandleFree(Arm_); }
  if (ItemSpecial_) { delete (::game::common::PB_ItemSpecial*)::pb::HandleGet(ItemSpecial_); ::pb::HandleFree(ItemSpecial_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_ItemGridData::PB_ItemGridData() { SharedCtor(); }
game::common::PB_ItemGridData::PB_ItemGridData(const PB_ItemGridData& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_ItemGridData::~PB_ItemGridData() { SharedDtor(); }
game::common::PB_ItemGridData* game::common::PB_ItemGridData::New() const { return new game::common::PB_ItemGridData(); }
const game::common::PB_ItemGridData& game::common::PB_ItemGridData::default_instance() {
  static const game::common::PB_ItemGridData* inst = new game::common::PB_ItemGridData();
  return *inst;
}

void game::common::PB_ItemGridData::Clear() {
  _has_bits_[0] = 0;
  clear_Item();
  clear_Arm();
  clear_ItemSpecial();
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_ItemGridData::clear_Item() {
  if (Item_) { delete (::game::common::PB_Item*)::pb::HandleGet(Item_); ::pb::HandleFree(Item_); Item_ = 0; }
  _has_bits_[0] &= ~(1u << 0);
}
const ::game::common::PB_Item& game::common::PB_ItemGridData::Item() const {
  if (!Item_) return ::game::common::PB_Item::default_instance();
  return *(const ::game::common::PB_Item*)::pb::HandleGet(Item_);
}
::game::common::PB_Item* game::common::PB_ItemGridData::mutable_Item() {
  if (!Item_) { Item_ = ::pb::HandleNew(new ::game::common::PB_Item()); }
  _has_bits_[0] |= (1u << 0);
  return (::game::common::PB_Item*)::pb::HandleGet(Item_);
}
void game::common::PB_ItemGridData::clear_Arm() {
  if (Arm_) { delete (::game::common::PB_Arm*)::pb::HandleGet(Arm_); ::pb::HandleFree(Arm_); Arm_ = 0; }
  _has_bits_[0] &= ~(1u << 1);
}
const ::game::common::PB_Arm& game::common::PB_ItemGridData::Arm() const {
  if (!Arm_) return ::game::common::PB_Arm::default_instance();
  return *(const ::game::common::PB_Arm*)::pb::HandleGet(Arm_);
}
::game::common::PB_Arm* game::common::PB_ItemGridData::mutable_Arm() {
  if (!Arm_) { Arm_ = ::pb::HandleNew(new ::game::common::PB_Arm()); }
  _has_bits_[0] |= (1u << 1);
  return (::game::common::PB_Arm*)::pb::HandleGet(Arm_);
}
void game::common::PB_ItemGridData::clear_ItemSpecial() {
  if (ItemSpecial_) { delete (::game::common::PB_ItemSpecial*)::pb::HandleGet(ItemSpecial_); ::pb::HandleFree(ItemSpecial_); ItemSpecial_ = 0; }
  _has_bits_[0] &= ~(1u << 2);
}
const ::game::common::PB_ItemSpecial& game::common::PB_ItemGridData::ItemSpecial() const {
  if (!ItemSpecial_) return ::game::common::PB_ItemSpecial::default_instance();
  return *(const ::game::common::PB_ItemSpecial*)::pb::HandleGet(ItemSpecial_);
}
::game::common::PB_ItemSpecial* game::common::PB_ItemGridData::mutable_ItemSpecial() {
  if (!ItemSpecial_) { ItemSpecial_ = ::pb::HandleNew(new ::game::common::PB_ItemSpecial()); }
  _has_bits_[0] |= (1u << 2);
  return (::game::common::PB_ItemSpecial*)::pb::HandleGet(ItemSpecial_);
}


int game::common::PB_ItemGridData::ByteSize() const {
  int total = 0;
  if (has_Item()) { { int sub = Item().ByteSize(); total += ::pb::TagSize(1) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_Arm()) { { int sub = Arm().ByteSize(); total += ::pb::TagSize(2) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_ItemSpecial()) { { int sub = ItemSpecial().ByteSize(); total += ::pb::TagSize(3) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_ItemGridData*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_ItemGridData::GetCachedSize() const { return _cached_size_; }
void game::common::PB_ItemGridData::SetCachedSize(int size) const { const_cast<game::common::PB_ItemGridData*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_ItemGridData::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_Item()) {
      p = ::pb::WriteTag(1, 2, p);
      { const ::game::common::PB_Item& sv = Item(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_Arm()) {
      p = ::pb::WriteTag(2, 2, p);
      { const ::game::common::PB_Arm& sv = Arm(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_ItemSpecial()) {
      p = ::pb::WriteTag(3, 2, p);
      { const ::game::common::PB_ItemSpecial& sv = ItemSpecial(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_ItemGridData::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_Item()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 2: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_Arm()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 3: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_ItemSpecial()->MergePartialFromCodedStream(input)) return false;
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

void game::common::PB_ItemGridData::MergeFrom(const PB_ItemGridData& pb_from) {
  if (pb_from.has_Item()) {
    mutable_Item()->MergeFrom(pb_from.Item());
  }
  if (pb_from.has_Arm()) {
    mutable_Arm()->MergeFrom(pb_from.Arm());
  }
  if (pb_from.has_ItemSpecial()) {
    mutable_ItemSpecial()->MergeFrom(pb_from.ItemSpecial());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_ItemGridData::CopyFrom(const PB_ItemGridData& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_ItemGridData::Swap(PB_ItemGridData* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_ItemGridData); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_ItemGridData::IsInitialized() const {
  if (has_Item() && !Item().IsInitialized()) return false;
  if (has_Arm() && !Arm().IsInitialized()) return false;
  if (has_ItemSpecial() && !ItemSpecial().IsInitialized()) return false;
  return true;
}

bool game::common::PB_ItemGridData::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_ItemGridData::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_ItemSpecial ====
void game::common::PB_ItemSpecial::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  Buff_ = ::pb::EmptyStringHandle();
  SpecailTypeID_ = 0;
}

void game::common::PB_ItemSpecial::SharedDtor() {
  if (Buff_ && Buff_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(Buff_); ::pb::HandleFree(Buff_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_ItemSpecial::PB_ItemSpecial() { SharedCtor(); }
game::common::PB_ItemSpecial::PB_ItemSpecial(const PB_ItemSpecial& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_ItemSpecial::~PB_ItemSpecial() { SharedDtor(); }
game::common::PB_ItemSpecial* game::common::PB_ItemSpecial::New() const { return new game::common::PB_ItemSpecial(); }
const game::common::PB_ItemSpecial& game::common::PB_ItemSpecial::default_instance() {
  static const game::common::PB_ItemSpecial* inst = new game::common::PB_ItemSpecial();
  return *inst;
}

void game::common::PB_ItemSpecial::Clear() {
  _has_bits_[0] = 0;
  clear_Buff();
  SpecailTypeID_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_ItemSpecial::clear_Buff() {
  if (Buff_ && Buff_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(Buff_); ::pb::HandleFree(Buff_); }
  Buff_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 1);
}
const ::std::string& game::common::PB_ItemSpecial::Buff() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(Buff_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::common::PB_ItemSpecial::mutable_Buff() {
  if (!Buff_ || Buff_ == ::pb::EmptyStringHandle()) { Buff_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 1);
  return (::std::string*)::pb::HandleGet(Buff_);
}
void game::common::PB_ItemSpecial::set_Buff(const ::std::string& v) {
  if (!Buff_ || Buff_ == ::pb::EmptyStringHandle()) { Buff_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(Buff_) = v; }
  _has_bits_[0] |= (1u << 1);
}
void game::common::PB_ItemSpecial::set_Buff(const char* v) { set_Buff(::std::string(v ? v : "")); }
void game::common::PB_ItemSpecial::clear_SpecailTypeID() { SpecailTypeID_ = 0; _has_bits_[0] &= ~(1u << 0); }


int game::common::PB_ItemSpecial::ByteSize() const {
  int total = 0;
  if (has_Buff()) { total += ::pb::TagSize(2) + ::pb::StringByteSize(Buff()); }
  if (has_SpecailTypeID()) { total += ::pb::TagSize(1) + ((SpecailTypeID()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(SpecailTypeID()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_ItemSpecial*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_ItemSpecial::GetCachedSize() const { return _cached_size_; }
void game::common::PB_ItemSpecial::SetCachedSize(int size) const { const_cast<game::common::PB_ItemSpecial*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_ItemSpecial::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_Buff()) {
      p = ::pb::WriteTag(2, 2, p);
      { const ::std::string& sv = Buff(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (has_SpecailTypeID()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)SpecailTypeID(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_ItemSpecial::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 2: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_Buff(), (int)len_)) return false;
        break;
      }
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; SpecailTypeID_ = (::int32_t)(::pb::u32)v; }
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

void game::common::PB_ItemSpecial::MergeFrom(const PB_ItemSpecial& pb_from) {
  if (pb_from.has_Buff()) {
    set_Buff(pb_from.Buff());
  }
  if (pb_from.has_SpecailTypeID()) {
    set_SpecailTypeID(pb_from.SpecailTypeID());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_ItemSpecial::CopyFrom(const PB_ItemSpecial& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_ItemSpecial::Swap(PB_ItemSpecial* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_ItemSpecial); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_ItemSpecial::IsInitialized() const {
  return true;
}

bool game::common::PB_ItemSpecial::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_ItemSpecial::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_MobDisplayData ====
void game::common::PB_MobDisplayData::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  mobId_ = 0;
  itemId_ = 0;
  itemCount_ = 0;
  animId_ = 0;
}

void game::common::PB_MobDisplayData::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_MobDisplayData::PB_MobDisplayData() { SharedCtor(); }
game::common::PB_MobDisplayData::PB_MobDisplayData(const PB_MobDisplayData& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_MobDisplayData::~PB_MobDisplayData() { SharedDtor(); }
game::common::PB_MobDisplayData* game::common::PB_MobDisplayData::New() const { return new game::common::PB_MobDisplayData(); }
const game::common::PB_MobDisplayData& game::common::PB_MobDisplayData::default_instance() {
  static const game::common::PB_MobDisplayData* inst = new game::common::PB_MobDisplayData();
  return *inst;
}

void game::common::PB_MobDisplayData::Clear() {
  _has_bits_[0] = 0;
  mobId_ = 0;
  itemId_ = 0;
  itemCount_ = 0;
  animId_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_MobDisplayData::clear_mobId() { mobId_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::common::PB_MobDisplayData::clear_itemId() { itemId_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::common::PB_MobDisplayData::clear_itemCount() { itemCount_ = 0; _has_bits_[0] &= ~(1u << 2); }
void game::common::PB_MobDisplayData::clear_animId() { animId_ = 0; _has_bits_[0] &= ~(1u << 3); }


int game::common::PB_MobDisplayData::ByteSize() const {
  int total = 0;
  if (has_mobId()) { total += ::pb::TagSize(1) + ((mobId()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(mobId()))); }
  if (has_itemId()) { total += ::pb::TagSize(2) + ((itemId()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(itemId()))); }
  if (has_itemCount()) { total += ::pb::TagSize(3) + ((itemCount()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(itemCount()))); }
  if (has_animId()) { total += ::pb::TagSize(4) + ((animId()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(animId()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_MobDisplayData*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_MobDisplayData::GetCachedSize() const { return _cached_size_; }
void game::common::PB_MobDisplayData::SetCachedSize(int size) const { const_cast<game::common::PB_MobDisplayData*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_MobDisplayData::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_mobId()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)mobId(), p);
  }
  if (has_itemId()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)itemId(), p);
  }
  if (has_itemCount()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)itemCount(), p);
  }
  if (has_animId()) {
      p = ::pb::WriteTag(4, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)animId(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_MobDisplayData::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; mobId_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; itemId_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; itemCount_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
        break;
      }
      case 4: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; animId_ = (::int32_t)(::pb::u32)v; }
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

void game::common::PB_MobDisplayData::MergeFrom(const PB_MobDisplayData& pb_from) {
  if (pb_from.has_mobId()) {
    set_mobId(pb_from.mobId());
  }
  if (pb_from.has_itemId()) {
    set_itemId(pb_from.itemId());
  }
  if (pb_from.has_itemCount()) {
    set_itemCount(pb_from.itemCount());
  }
  if (pb_from.has_animId()) {
    set_animId(pb_from.animId());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_MobDisplayData::CopyFrom(const PB_MobDisplayData& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_MobDisplayData::Swap(PB_MobDisplayData* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_MobDisplayData); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_MobDisplayData::IsInitialized() const {
  return true;
}

bool game::common::PB_MobDisplayData::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_MobDisplayData::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_MoveMotion ====
void game::common::PB_MoveMotion::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  Position_ = 0;
  Yaw_ = 0;
  Pitch_ = 0;
  MapID_ = 0;
  ChangeFlags_ = 0;
}

void game::common::PB_MoveMotion::SharedDtor() {
  if (Position_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(Position_); ::pb::HandleFree(Position_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_MoveMotion::PB_MoveMotion() { SharedCtor(); }
game::common::PB_MoveMotion::PB_MoveMotion(const PB_MoveMotion& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_MoveMotion::~PB_MoveMotion() { SharedDtor(); }
game::common::PB_MoveMotion* game::common::PB_MoveMotion::New() const { return new game::common::PB_MoveMotion(); }
const game::common::PB_MoveMotion& game::common::PB_MoveMotion::default_instance() {
  static const game::common::PB_MoveMotion* inst = new game::common::PB_MoveMotion();
  return *inst;
}

void game::common::PB_MoveMotion::Clear() {
  _has_bits_[0] = 0;
  clear_Position();
  Yaw_ = 0;
  Pitch_ = 0;
  MapID_ = 0;
  ChangeFlags_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_MoveMotion::clear_Position() {
  if (Position_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(Position_); ::pb::HandleFree(Position_); Position_ = 0; }
  _has_bits_[0] &= ~(1u << 0);
}
const ::game::common::PB_Vector3& game::common::PB_MoveMotion::Position() const {
  if (!Position_) return ::game::common::PB_Vector3::default_instance();
  return *(const ::game::common::PB_Vector3*)::pb::HandleGet(Position_);
}
::game::common::PB_Vector3* game::common::PB_MoveMotion::mutable_Position() {
  if (!Position_) { Position_ = ::pb::HandleNew(new ::game::common::PB_Vector3()); }
  _has_bits_[0] |= (1u << 0);
  return (::game::common::PB_Vector3*)::pb::HandleGet(Position_);
}
void game::common::PB_MoveMotion::clear_Yaw() { Yaw_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::common::PB_MoveMotion::clear_Pitch() { Pitch_ = 0; _has_bits_[0] &= ~(1u << 2); }
void game::common::PB_MoveMotion::clear_MapID() { MapID_ = 0; _has_bits_[0] &= ~(1u << 3); }
void game::common::PB_MoveMotion::clear_ChangeFlags() { ChangeFlags_ = 0; _has_bits_[0] &= ~(1u << 4); }


int game::common::PB_MoveMotion::ByteSize() const {
  int total = 0;
  if (has_Position()) { { int sub = Position().ByteSize(); total += ::pb::TagSize(1) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_Yaw()) { total += ::pb::TagSize(2) + ::pb::VarintSize32(Yaw()); }
  if (has_Pitch()) { total += ::pb::TagSize(3) + ::pb::VarintSize32(Pitch()); }
  if (has_MapID()) { total += ::pb::TagSize(4) + ::pb::VarintSize32(MapID()); }
  if (has_ChangeFlags()) { total += ::pb::TagSize(5) + ((ChangeFlags()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ChangeFlags()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_MoveMotion*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_MoveMotion::GetCachedSize() const { return _cached_size_; }
void game::common::PB_MoveMotion::SetCachedSize(int size) const { const_cast<game::common::PB_MoveMotion*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_MoveMotion::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_Position()) {
      p = ::pb::WriteTag(1, 2, p);
      { const ::game::common::PB_Vector3& sv = Position(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_Yaw()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)Yaw(), p);
  }
  if (has_Pitch()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)Pitch(), p);
  }
  if (has_MapID()) {
      p = ::pb::WriteTag(4, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)MapID(), p);
  }
  if (has_ChangeFlags()) {
      p = ::pb::WriteTag(5, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ChangeFlags(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_MoveMotion::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_Position()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 2: {
        { unsigned int v = 0; if (!input->ReadVarint32(&v)) return false; Yaw_ = v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned int v = 0; if (!input->ReadVarint32(&v)) return false; Pitch_ = v; }
        _has_bits_[0] |= (1u << 2);
        break;
      }
      case 4: {
        { unsigned int v = 0; if (!input->ReadVarint32(&v)) return false; MapID_ = v; }
        _has_bits_[0] |= (1u << 3);
        break;
      }
      case 5: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ChangeFlags_ = (::int32_t)(::pb::u32)v; }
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

void game::common::PB_MoveMotion::MergeFrom(const PB_MoveMotion& pb_from) {
  if (pb_from.has_Position()) {
    mutable_Position()->MergeFrom(pb_from.Position());
  }
  if (pb_from.has_Yaw()) {
    set_Yaw(pb_from.Yaw());
  }
  if (pb_from.has_Pitch()) {
    set_Pitch(pb_from.Pitch());
  }
  if (pb_from.has_MapID()) {
    set_MapID(pb_from.MapID());
  }
  if (pb_from.has_ChangeFlags()) {
    set_ChangeFlags(pb_from.ChangeFlags());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_MoveMotion::CopyFrom(const PB_MoveMotion& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_MoveMotion::Swap(PB_MoveMotion* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_MoveMotion); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_MoveMotion::IsInitialized() const {
  if (has_Position() && !Position().IsInitialized()) return false;
  return true;
}

bool game::common::PB_MoveMotion::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_MoveMotion::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_NpcShopData ====
void game::common::PB_NpcShopData::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ShopName_ = ::pb::EmptyStringHandle();
  ShopDesc_ = ::pb::EmptyStringHandle();
  InnerKey_ = ::pb::EmptyStringHandle();
  ::pb::RepeatedInitPtr(&ShopItemData_);
  ShopID_ = 0;
}

void game::common::PB_NpcShopData::SharedDtor() {
  if (ShopName_ && ShopName_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(ShopName_); ::pb::HandleFree(ShopName_); }
  if (ShopDesc_ && ShopDesc_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(ShopDesc_); ::pb::HandleFree(ShopDesc_); }
  if (InnerKey_ && InnerKey_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(InnerKey_); ::pb::HandleFree(InnerKey_); }
  for (int i = 0; i < ShopItemData_.cur; ++i) { ::pb::u32 h = ::pb::RepeatedGetPtr(&ShopItemData_, i); if (h) { delete (::game::common::PB_NpcShopItemData*)::pb::HandleGet(h); ::pb::HandleFree(h); } }
  ::pb::RepeatedClearPtr(&ShopItemData_);
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_NpcShopData::PB_NpcShopData() { SharedCtor(); }
game::common::PB_NpcShopData::PB_NpcShopData(const PB_NpcShopData& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_NpcShopData::~PB_NpcShopData() { SharedDtor(); }
game::common::PB_NpcShopData* game::common::PB_NpcShopData::New() const { return new game::common::PB_NpcShopData(); }
const game::common::PB_NpcShopData& game::common::PB_NpcShopData::default_instance() {
  static const game::common::PB_NpcShopData* inst = new game::common::PB_NpcShopData();
  return *inst;
}

void game::common::PB_NpcShopData::Clear() {
  _has_bits_[0] = 0;
  clear_ShopName();
  clear_ShopDesc();
  clear_InnerKey();
  clear_ShopItemData();
  ShopID_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_NpcShopData::clear_ShopName() {
  if (ShopName_ && ShopName_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(ShopName_); ::pb::HandleFree(ShopName_); }
  ShopName_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 1);
}
const ::std::string& game::common::PB_NpcShopData::ShopName() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(ShopName_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::common::PB_NpcShopData::mutable_ShopName() {
  if (!ShopName_ || ShopName_ == ::pb::EmptyStringHandle()) { ShopName_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 1);
  return (::std::string*)::pb::HandleGet(ShopName_);
}
void game::common::PB_NpcShopData::set_ShopName(const ::std::string& v) {
  if (!ShopName_ || ShopName_ == ::pb::EmptyStringHandle()) { ShopName_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(ShopName_) = v; }
  _has_bits_[0] |= (1u << 1);
}
void game::common::PB_NpcShopData::set_ShopName(const char* v) { set_ShopName(::std::string(v ? v : "")); }
void game::common::PB_NpcShopData::clear_ShopDesc() {
  if (ShopDesc_ && ShopDesc_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(ShopDesc_); ::pb::HandleFree(ShopDesc_); }
  ShopDesc_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 2);
}
const ::std::string& game::common::PB_NpcShopData::ShopDesc() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(ShopDesc_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::common::PB_NpcShopData::mutable_ShopDesc() {
  if (!ShopDesc_ || ShopDesc_ == ::pb::EmptyStringHandle()) { ShopDesc_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 2);
  return (::std::string*)::pb::HandleGet(ShopDesc_);
}
void game::common::PB_NpcShopData::set_ShopDesc(const ::std::string& v) {
  if (!ShopDesc_ || ShopDesc_ == ::pb::EmptyStringHandle()) { ShopDesc_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(ShopDesc_) = v; }
  _has_bits_[0] |= (1u << 2);
}
void game::common::PB_NpcShopData::set_ShopDesc(const char* v) { set_ShopDesc(::std::string(v ? v : "")); }
void game::common::PB_NpcShopData::clear_InnerKey() {
  if (InnerKey_ && InnerKey_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(InnerKey_); ::pb::HandleFree(InnerKey_); }
  InnerKey_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 3);
}
const ::std::string& game::common::PB_NpcShopData::InnerKey() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(InnerKey_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::common::PB_NpcShopData::mutable_InnerKey() {
  if (!InnerKey_ || InnerKey_ == ::pb::EmptyStringHandle()) { InnerKey_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 3);
  return (::std::string*)::pb::HandleGet(InnerKey_);
}
void game::common::PB_NpcShopData::set_InnerKey(const ::std::string& v) {
  if (!InnerKey_ || InnerKey_ == ::pb::EmptyStringHandle()) { InnerKey_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(InnerKey_) = v; }
  _has_bits_[0] |= (1u << 3);
}
void game::common::PB_NpcShopData::set_InnerKey(const char* v) { set_InnerKey(::std::string(v ? v : "")); }
void game::common::PB_NpcShopData::clear_ShopItemData() {
  for (int i = 0; i < ShopItemData_.cur; ++i) { ::pb::u32 h = ::pb::RepeatedGetPtr(&ShopItemData_, i); if (h) { delete (::game::common::PB_NpcShopItemData*)::pb::HandleGet(h); ::pb::HandleFree(h); } }
  ::pb::RepeatedClearPtr(&ShopItemData_);
}
void game::common::PB_NpcShopData::clear_ShopID() { ShopID_ = 0; _has_bits_[0] &= ~(1u << 0); }

const ::game::common::PB_NpcShopItemData& game::common::PB_NpcShopData::ShopItemData(int i) const {
  ::pb::u32 h = ::pb::RepeatedGetPtr(&ShopItemData_, i);
  if (!h) return ::game::common::PB_NpcShopItemData::default_instance();
  return *(const ::game::common::PB_NpcShopItemData*)::pb::HandleGet(h);
}
::game::common::PB_NpcShopItemData* game::common::PB_NpcShopData::mutable_ShopItemData(int i) {
  ::pb::u32 h = ::pb::RepeatedGetPtr(&ShopItemData_, i);
  return h ? (::game::common::PB_NpcShopItemData*)::pb::HandleGet(h) : (::game::common::PB_NpcShopItemData*)0;
}
::game::common::PB_NpcShopItemData* game::common::PB_NpcShopData::add_ShopItemData() {
  ::game::common::PB_NpcShopItemData* p = new ::game::common::PB_NpcShopItemData();
  ::pb::RepeatedAddPtr(&ShopItemData_, ::pb::HandleNew(p));
  return p;
}

int game::common::PB_NpcShopData::ByteSize() const {
  int total = 0;
  if (has_ShopName()) { total += ::pb::TagSize(2) + ::pb::StringByteSize(ShopName()); }
  if (has_ShopDesc()) { total += ::pb::TagSize(3) + ::pb::StringByteSize(ShopDesc()); }
  if (has_InnerKey()) { total += ::pb::TagSize(4) + ::pb::StringByteSize(InnerKey()); }
  for (int i = 0; i < ShopItemData_.cur; ++i) {
    ::pb::u32 h = ::pb::RepeatedGetPtr(&ShopItemData_, i);
    const ::game::common::PB_NpcShopItemData* s = h ? (const ::game::common::PB_NpcShopItemData*)::pb::HandleGet(h) : &::game::common::PB_NpcShopItemData::default_instance();
    int sub = s->ByteSize();
    total += ::pb::TagSize(5) + ::pb::VarintSize32((::pb::u32)sub) + sub;
  }
  if (has_ShopID()) { total += ::pb::TagSize(1) + ((ShopID()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ShopID()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_NpcShopData*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_NpcShopData::GetCachedSize() const { return _cached_size_; }
void game::common::PB_NpcShopData::SetCachedSize(int size) const { const_cast<game::common::PB_NpcShopData*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_NpcShopData::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_ShopName()) {
      p = ::pb::WriteTag(2, 2, p);
      { const ::std::string& sv = ShopName(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (has_ShopDesc()) {
      p = ::pb::WriteTag(3, 2, p);
      { const ::std::string& sv = ShopDesc(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (has_InnerKey()) {
      p = ::pb::WriteTag(4, 2, p);
      { const ::std::string& sv = InnerKey(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  for (int i = 0; i < ShopItemData_.cur; ++i) {
    ::pb::u32 h = ::pb::RepeatedGetPtr(&ShopItemData_, i);
    const ::game::common::PB_NpcShopItemData* s = h ? (const ::game::common::PB_NpcShopItemData*)::pb::HandleGet(h) : &::game::common::PB_NpcShopItemData::default_instance();
    p = ::pb::WriteTag(5, 2, p);
    int sub = s->GetCachedSize();
    p = ::pb::WriteVarint32((::pb::u32)sub, p);
    p = s->SerializeWithCachedSizesToArray(p);
  }
  if (has_ShopID()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ShopID(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_NpcShopData::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 2: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_ShopName(), (int)len_)) return false;
        break;
      }
      case 3: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_ShopDesc(), (int)len_)) return false;
        break;
      }
      case 4: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_InnerKey(), (int)len_)) return false;
        break;
      }
      case 5: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        ::game::common::PB_NpcShopItemData* sub = add_ShopItemData();
        if (!sub->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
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

void game::common::PB_NpcShopData::MergeFrom(const PB_NpcShopData& pb_from) {
  if (pb_from.has_ShopName()) {
    set_ShopName(pb_from.ShopName());
  }
  if (pb_from.has_ShopDesc()) {
    set_ShopDesc(pb_from.ShopDesc());
  }
  if (pb_from.has_InnerKey()) {
    set_InnerKey(pb_from.InnerKey());
  }
  for (int i = 0; i < pb_from.ShopItemData_size(); ++i) add_ShopItemData()->MergeFrom(pb_from.ShopItemData(i));
  if (pb_from.has_ShopID()) {
    set_ShopID(pb_from.ShopID());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_NpcShopData::CopyFrom(const PB_NpcShopData& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_NpcShopData::Swap(PB_NpcShopData* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_NpcShopData); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_NpcShopData::IsInitialized() const {
  return true;
}

bool game::common::PB_NpcShopData::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_NpcShopData::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_NpcShopItemData ====
void game::common::PB_NpcShopItemData::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  SkuID_ = 0;
  ItemID_ = 0;
  OnceBuyNum_ = 0;
  MaxCanBuyCount_ = 0;
  RefreshDuration_ = 0;
  StarNum_ = 0;
  CostItemInfo1_ = 0;
  CostItemInfo2_ = 0;
  LeftCount_ = 0;
  EndTime_ = 0;
}

void game::common::PB_NpcShopItemData::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_NpcShopItemData::PB_NpcShopItemData() { SharedCtor(); }
game::common::PB_NpcShopItemData::PB_NpcShopItemData(const PB_NpcShopItemData& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_NpcShopItemData::~PB_NpcShopItemData() { SharedDtor(); }
game::common::PB_NpcShopItemData* game::common::PB_NpcShopItemData::New() const { return new game::common::PB_NpcShopItemData(); }
const game::common::PB_NpcShopItemData& game::common::PB_NpcShopItemData::default_instance() {
  static const game::common::PB_NpcShopItemData* inst = new game::common::PB_NpcShopItemData();
  return *inst;
}

void game::common::PB_NpcShopItemData::Clear() {
  _has_bits_[0] = 0;
  SkuID_ = 0;
  ItemID_ = 0;
  OnceBuyNum_ = 0;
  MaxCanBuyCount_ = 0;
  RefreshDuration_ = 0;
  StarNum_ = 0;
  CostItemInfo1_ = 0;
  CostItemInfo2_ = 0;
  LeftCount_ = 0;
  EndTime_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_NpcShopItemData::clear_SkuID() { SkuID_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::common::PB_NpcShopItemData::clear_ItemID() { ItemID_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::common::PB_NpcShopItemData::clear_OnceBuyNum() { OnceBuyNum_ = 0; _has_bits_[0] &= ~(1u << 2); }
void game::common::PB_NpcShopItemData::clear_MaxCanBuyCount() { MaxCanBuyCount_ = 0; _has_bits_[0] &= ~(1u << 3); }
void game::common::PB_NpcShopItemData::clear_RefreshDuration() { RefreshDuration_ = 0; _has_bits_[0] &= ~(1u << 4); }
void game::common::PB_NpcShopItemData::clear_StarNum() { StarNum_ = 0; _has_bits_[0] &= ~(1u << 5); }
void game::common::PB_NpcShopItemData::clear_CostItemInfo1() { CostItemInfo1_ = 0; _has_bits_[0] &= ~(1u << 6); }
void game::common::PB_NpcShopItemData::clear_CostItemInfo2() { CostItemInfo2_ = 0; _has_bits_[0] &= ~(1u << 7); }
void game::common::PB_NpcShopItemData::clear_LeftCount() { LeftCount_ = 0; _has_bits_[0] &= ~(1u << 8); }
void game::common::PB_NpcShopItemData::clear_EndTime() { EndTime_ = 0; _has_bits_[0] &= ~(1u << 9); }


int game::common::PB_NpcShopItemData::ByteSize() const {
  int total = 0;
  if (has_SkuID()) { total += ::pb::TagSize(1) + ((SkuID()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(SkuID()))); }
  if (has_ItemID()) { total += ::pb::TagSize(2) + ((ItemID()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ItemID()))); }
  if (has_OnceBuyNum()) { total += ::pb::TagSize(3) + ((OnceBuyNum()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(OnceBuyNum()))); }
  if (has_MaxCanBuyCount()) { total += ::pb::TagSize(4) + ((MaxCanBuyCount()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(MaxCanBuyCount()))); }
  if (has_RefreshDuration()) { total += ::pb::TagSize(5) + ((RefreshDuration()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(RefreshDuration()))); }
  if (has_StarNum()) { total += ::pb::TagSize(6) + ((StarNum()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(StarNum()))); }
  if (has_CostItemInfo1()) { total += ::pb::TagSize(7) + ((CostItemInfo1()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(CostItemInfo1()))); }
  if (has_CostItemInfo2()) { total += ::pb::TagSize(8) + ((CostItemInfo2()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(CostItemInfo2()))); }
  if (has_LeftCount()) { total += ::pb::TagSize(9) + ((LeftCount()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(LeftCount()))); }
  if (has_EndTime()) { total += ::pb::TagSize(10) + ((EndTime()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(EndTime()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_NpcShopItemData*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_NpcShopItemData::GetCachedSize() const { return _cached_size_; }
void game::common::PB_NpcShopItemData::SetCachedSize(int size) const { const_cast<game::common::PB_NpcShopItemData*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_NpcShopItemData::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_SkuID()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)SkuID(), p);
  }
  if (has_ItemID()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ItemID(), p);
  }
  if (has_OnceBuyNum()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)OnceBuyNum(), p);
  }
  if (has_MaxCanBuyCount()) {
      p = ::pb::WriteTag(4, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)MaxCanBuyCount(), p);
  }
  if (has_RefreshDuration()) {
      p = ::pb::WriteTag(5, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)RefreshDuration(), p);
  }
  if (has_StarNum()) {
      p = ::pb::WriteTag(6, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)StarNum(), p);
  }
  if (has_CostItemInfo1()) {
      p = ::pb::WriteTag(7, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)CostItemInfo1(), p);
  }
  if (has_CostItemInfo2()) {
      p = ::pb::WriteTag(8, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)CostItemInfo2(), p);
  }
  if (has_LeftCount()) {
      p = ::pb::WriteTag(9, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)LeftCount(), p);
  }
  if (has_EndTime()) {
      p = ::pb::WriteTag(10, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)EndTime(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_NpcShopItemData::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; SkuID_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ItemID_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; OnceBuyNum_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
        break;
      }
      case 4: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; MaxCanBuyCount_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 3);
        break;
      }
      case 5: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; RefreshDuration_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 4);
        break;
      }
      case 6: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; StarNum_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 5);
        break;
      }
      case 7: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; CostItemInfo1_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 6);
        break;
      }
      case 8: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; CostItemInfo2_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 7);
        break;
      }
      case 9: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; LeftCount_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 8);
        break;
      }
      case 10: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; EndTime_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 9);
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

void game::common::PB_NpcShopItemData::MergeFrom(const PB_NpcShopItemData& pb_from) {
  if (pb_from.has_SkuID()) {
    set_SkuID(pb_from.SkuID());
  }
  if (pb_from.has_ItemID()) {
    set_ItemID(pb_from.ItemID());
  }
  if (pb_from.has_OnceBuyNum()) {
    set_OnceBuyNum(pb_from.OnceBuyNum());
  }
  if (pb_from.has_MaxCanBuyCount()) {
    set_MaxCanBuyCount(pb_from.MaxCanBuyCount());
  }
  if (pb_from.has_RefreshDuration()) {
    set_RefreshDuration(pb_from.RefreshDuration());
  }
  if (pb_from.has_StarNum()) {
    set_StarNum(pb_from.StarNum());
  }
  if (pb_from.has_CostItemInfo1()) {
    set_CostItemInfo1(pb_from.CostItemInfo1());
  }
  if (pb_from.has_CostItemInfo2()) {
    set_CostItemInfo2(pb_from.CostItemInfo2());
  }
  if (pb_from.has_LeftCount()) {
    set_LeftCount(pb_from.LeftCount());
  }
  if (pb_from.has_EndTime()) {
    set_EndTime(pb_from.EndTime());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_NpcShopItemData::CopyFrom(const PB_NpcShopItemData& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_NpcShopItemData::Swap(PB_NpcShopItemData* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_NpcShopItemData); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_NpcShopItemData::IsInitialized() const {
  return true;
}

bool game::common::PB_NpcShopItemData::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_NpcShopItemData::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_OWGlobal ====
void game::common::PB_OWGlobal::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  OWID_ = 0;
  ID_ = 0;
  Uin_ = 0;
  SvrStart_ = 0;
  GridChgNum_ = 0;
  Misc_ = 0;
}

void game::common::PB_OWGlobal::SharedDtor() {
  if (Misc_) { delete (::game::common::PB_OWGlobalMisc*)::pb::HandleGet(Misc_); ::pb::HandleFree(Misc_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_OWGlobal::PB_OWGlobal() { SharedCtor(); }
game::common::PB_OWGlobal::PB_OWGlobal(const PB_OWGlobal& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_OWGlobal::~PB_OWGlobal() { SharedDtor(); }
game::common::PB_OWGlobal* game::common::PB_OWGlobal::New() const { return new game::common::PB_OWGlobal(); }
const game::common::PB_OWGlobal& game::common::PB_OWGlobal::default_instance() {
  static const game::common::PB_OWGlobal* inst = new game::common::PB_OWGlobal();
  return *inst;
}

void game::common::PB_OWGlobal::Clear() {
  _has_bits_[0] = 0;
  OWID_ = 0;
  ID_ = 0;
  Uin_ = 0;
  SvrStart_ = 0;
  GridChgNum_ = 0;
  clear_Misc();
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_OWGlobal::clear_OWID() { OWID_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::common::PB_OWGlobal::clear_ID() { ID_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::common::PB_OWGlobal::clear_Uin() { Uin_ = 0; _has_bits_[0] &= ~(1u << 2); }
void game::common::PB_OWGlobal::clear_SvrStart() { SvrStart_ = 0; _has_bits_[0] &= ~(1u << 3); }
void game::common::PB_OWGlobal::clear_GridChgNum() { GridChgNum_ = 0; _has_bits_[0] &= ~(1u << 4); }
void game::common::PB_OWGlobal::clear_Misc() {
  if (Misc_) { delete (::game::common::PB_OWGlobalMisc*)::pb::HandleGet(Misc_); ::pb::HandleFree(Misc_); Misc_ = 0; }
  _has_bits_[0] &= ~(1u << 5);
}
const ::game::common::PB_OWGlobalMisc& game::common::PB_OWGlobal::Misc() const {
  if (!Misc_) return ::game::common::PB_OWGlobalMisc::default_instance();
  return *(const ::game::common::PB_OWGlobalMisc*)::pb::HandleGet(Misc_);
}
::game::common::PB_OWGlobalMisc* game::common::PB_OWGlobal::mutable_Misc() {
  if (!Misc_) { Misc_ = ::pb::HandleNew(new ::game::common::PB_OWGlobalMisc()); }
  _has_bits_[0] |= (1u << 5);
  return (::game::common::PB_OWGlobalMisc*)::pb::HandleGet(Misc_);
}


int game::common::PB_OWGlobal::ByteSize() const {
  int total = 0;
  if (has_OWID()) { total += ::pb::TagSize(1) + ::pb::VarintSize64(OWID()); }
  if (has_ID()) { total += ::pb::TagSize(2) + ((ID()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ID()))); }
  if (has_Uin()) { total += ::pb::TagSize(3) + ((Uin()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Uin()))); }
  if (has_SvrStart()) { total += ::pb::TagSize(4) + ((SvrStart()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(SvrStart()))); }
  if (has_GridChgNum()) { total += ::pb::TagSize(5) + ((GridChgNum()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(GridChgNum()))); }
  if (has_Misc()) { { int sub = Misc().ByteSize(); total += ::pb::TagSize(6) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_OWGlobal*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_OWGlobal::GetCachedSize() const { return _cached_size_; }
void game::common::PB_OWGlobal::SetCachedSize(int size) const { const_cast<game::common::PB_OWGlobal*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_OWGlobal::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_OWID()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64(OWID(), p);
  }
  if (has_ID()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ID(), p);
  }
  if (has_Uin()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Uin(), p);
  }
  if (has_SvrStart()) {
      p = ::pb::WriteTag(4, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)SvrStart(), p);
  }
  if (has_GridChgNum()) {
      p = ::pb::WriteTag(5, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)GridChgNum(), p);
  }
  if (has_Misc()) {
      p = ::pb::WriteTag(6, 2, p);
      { const ::game::common::PB_OWGlobalMisc& sv = Misc(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_OWGlobal::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; OWID_ = v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ID_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Uin_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
        break;
      }
      case 4: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; SvrStart_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 3);
        break;
      }
      case 5: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; GridChgNum_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 4);
        break;
      }
      case 6: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_Misc()->MergePartialFromCodedStream(input)) return false;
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

void game::common::PB_OWGlobal::MergeFrom(const PB_OWGlobal& pb_from) {
  if (pb_from.has_OWID()) {
    set_OWID(pb_from.OWID());
  }
  if (pb_from.has_ID()) {
    set_ID(pb_from.ID());
  }
  if (pb_from.has_Uin()) {
    set_Uin(pb_from.Uin());
  }
  if (pb_from.has_SvrStart()) {
    set_SvrStart(pb_from.SvrStart());
  }
  if (pb_from.has_GridChgNum()) {
    set_GridChgNum(pb_from.GridChgNum());
  }
  if (pb_from.has_Misc()) {
    mutable_Misc()->MergeFrom(pb_from.Misc());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_OWGlobal::CopyFrom(const PB_OWGlobal& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_OWGlobal::Swap(PB_OWGlobal* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_OWGlobal); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_OWGlobal::IsInitialized() const {
  if (has_Misc() && !Misc().IsInitialized()) return false;
  return true;
}

bool game::common::PB_OWGlobal::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_OWGlobal::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_OWGlobalMisc ====
void game::common::PB_OWGlobalMisc::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  GlobalFlag_ = 0;
  ChunkVer_ = 0;
  InitPos_ = 0;
  RevicePos_ = 0;
  RedStoneData_ = 0;
  GlobalBin_ = 0;
  ChunkVerBroadCast_ = 0;
}

void game::common::PB_OWGlobalMisc::SharedDtor() {
  if (InitPos_) { delete (::game::common::PB_Pos*)::pb::HandleGet(InitPos_); ::pb::HandleFree(InitPos_); }
  if (RevicePos_) { delete (::game::common::PB_Pos*)::pb::HandleGet(RevicePos_); ::pb::HandleFree(RevicePos_); }
  if (RedStoneData_) { delete (::game::common::PB_RedStoneData*)::pb::HandleGet(RedStoneData_); ::pb::HandleFree(RedStoneData_); }
  if (GlobalBin_) { delete (::game::common::PB_GlobalBin*)::pb::HandleGet(GlobalBin_); ::pb::HandleFree(GlobalBin_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_OWGlobalMisc::PB_OWGlobalMisc() { SharedCtor(); }
game::common::PB_OWGlobalMisc::PB_OWGlobalMisc(const PB_OWGlobalMisc& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_OWGlobalMisc::~PB_OWGlobalMisc() { SharedDtor(); }
game::common::PB_OWGlobalMisc* game::common::PB_OWGlobalMisc::New() const { return new game::common::PB_OWGlobalMisc(); }
const game::common::PB_OWGlobalMisc& game::common::PB_OWGlobalMisc::default_instance() {
  static const game::common::PB_OWGlobalMisc* inst = new game::common::PB_OWGlobalMisc();
  return *inst;
}

void game::common::PB_OWGlobalMisc::Clear() {
  _has_bits_[0] = 0;
  GlobalFlag_ = 0;
  ChunkVer_ = 0;
  clear_InitPos();
  clear_RevicePos();
  clear_RedStoneData();
  clear_GlobalBin();
  ChunkVerBroadCast_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_OWGlobalMisc::clear_GlobalFlag() { GlobalFlag_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::common::PB_OWGlobalMisc::clear_ChunkVer() { ChunkVer_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::common::PB_OWGlobalMisc::clear_InitPos() {
  if (InitPos_) { delete (::game::common::PB_Pos*)::pb::HandleGet(InitPos_); ::pb::HandleFree(InitPos_); InitPos_ = 0; }
  _has_bits_[0] &= ~(1u << 3);
}
const ::game::common::PB_Pos& game::common::PB_OWGlobalMisc::InitPos() const {
  if (!InitPos_) return ::game::common::PB_Pos::default_instance();
  return *(const ::game::common::PB_Pos*)::pb::HandleGet(InitPos_);
}
::game::common::PB_Pos* game::common::PB_OWGlobalMisc::mutable_InitPos() {
  if (!InitPos_) { InitPos_ = ::pb::HandleNew(new ::game::common::PB_Pos()); }
  _has_bits_[0] |= (1u << 3);
  return (::game::common::PB_Pos*)::pb::HandleGet(InitPos_);
}
void game::common::PB_OWGlobalMisc::clear_RevicePos() {
  if (RevicePos_) { delete (::game::common::PB_Pos*)::pb::HandleGet(RevicePos_); ::pb::HandleFree(RevicePos_); RevicePos_ = 0; }
  _has_bits_[0] &= ~(1u << 4);
}
const ::game::common::PB_Pos& game::common::PB_OWGlobalMisc::RevicePos() const {
  if (!RevicePos_) return ::game::common::PB_Pos::default_instance();
  return *(const ::game::common::PB_Pos*)::pb::HandleGet(RevicePos_);
}
::game::common::PB_Pos* game::common::PB_OWGlobalMisc::mutable_RevicePos() {
  if (!RevicePos_) { RevicePos_ = ::pb::HandleNew(new ::game::common::PB_Pos()); }
  _has_bits_[0] |= (1u << 4);
  return (::game::common::PB_Pos*)::pb::HandleGet(RevicePos_);
}
void game::common::PB_OWGlobalMisc::clear_RedStoneData() {
  if (RedStoneData_) { delete (::game::common::PB_RedStoneData*)::pb::HandleGet(RedStoneData_); ::pb::HandleFree(RedStoneData_); RedStoneData_ = 0; }
  _has_bits_[0] &= ~(1u << 5);
}
const ::game::common::PB_RedStoneData& game::common::PB_OWGlobalMisc::RedStoneData() const {
  if (!RedStoneData_) return ::game::common::PB_RedStoneData::default_instance();
  return *(const ::game::common::PB_RedStoneData*)::pb::HandleGet(RedStoneData_);
}
::game::common::PB_RedStoneData* game::common::PB_OWGlobalMisc::mutable_RedStoneData() {
  if (!RedStoneData_) { RedStoneData_ = ::pb::HandleNew(new ::game::common::PB_RedStoneData()); }
  _has_bits_[0] |= (1u << 5);
  return (::game::common::PB_RedStoneData*)::pb::HandleGet(RedStoneData_);
}
void game::common::PB_OWGlobalMisc::clear_GlobalBin() {
  if (GlobalBin_) { delete (::game::common::PB_GlobalBin*)::pb::HandleGet(GlobalBin_); ::pb::HandleFree(GlobalBin_); GlobalBin_ = 0; }
  _has_bits_[0] &= ~(1u << 6);
}
const ::game::common::PB_GlobalBin& game::common::PB_OWGlobalMisc::GlobalBin() const {
  if (!GlobalBin_) return ::game::common::PB_GlobalBin::default_instance();
  return *(const ::game::common::PB_GlobalBin*)::pb::HandleGet(GlobalBin_);
}
::game::common::PB_GlobalBin* game::common::PB_OWGlobalMisc::mutable_GlobalBin() {
  if (!GlobalBin_) { GlobalBin_ = ::pb::HandleNew(new ::game::common::PB_GlobalBin()); }
  _has_bits_[0] |= (1u << 6);
  return (::game::common::PB_GlobalBin*)::pb::HandleGet(GlobalBin_);
}
void game::common::PB_OWGlobalMisc::clear_ChunkVerBroadCast() { ChunkVerBroadCast_ = 0; _has_bits_[0] &= ~(1u << 2); }


int game::common::PB_OWGlobalMisc::ByteSize() const {
  int total = 0;
  if (has_GlobalFlag()) { total += ::pb::TagSize(1) + ((GlobalFlag()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(GlobalFlag()))); }
  if (has_ChunkVer()) { total += ::pb::TagSize(2) + ((ChunkVer()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ChunkVer()))); }
  if (has_InitPos()) { { int sub = InitPos().ByteSize(); total += ::pb::TagSize(4) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_RevicePos()) { { int sub = RevicePos().ByteSize(); total += ::pb::TagSize(5) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_RedStoneData()) { { int sub = RedStoneData().ByteSize(); total += ::pb::TagSize(6) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_GlobalBin()) { { int sub = GlobalBin().ByteSize(); total += ::pb::TagSize(7) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_ChunkVerBroadCast()) { total += ::pb::TagSize(3) + ((ChunkVerBroadCast()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ChunkVerBroadCast()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_OWGlobalMisc*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_OWGlobalMisc::GetCachedSize() const { return _cached_size_; }
void game::common::PB_OWGlobalMisc::SetCachedSize(int size) const { const_cast<game::common::PB_OWGlobalMisc*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_OWGlobalMisc::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_GlobalFlag()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)GlobalFlag(), p);
  }
  if (has_ChunkVer()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ChunkVer(), p);
  }
  if (has_InitPos()) {
      p = ::pb::WriteTag(4, 2, p);
      { const ::game::common::PB_Pos& sv = InitPos(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_RevicePos()) {
      p = ::pb::WriteTag(5, 2, p);
      { const ::game::common::PB_Pos& sv = RevicePos(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_RedStoneData()) {
      p = ::pb::WriteTag(6, 2, p);
      { const ::game::common::PB_RedStoneData& sv = RedStoneData(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_GlobalBin()) {
      p = ::pb::WriteTag(7, 2, p);
      { const ::game::common::PB_GlobalBin& sv = GlobalBin(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_ChunkVerBroadCast()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ChunkVerBroadCast(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_OWGlobalMisc::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; GlobalFlag_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ChunkVer_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 4: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_InitPos()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 5: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_RevicePos()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 6: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_RedStoneData()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 7: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_GlobalBin()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ChunkVerBroadCast_ = (::int32_t)(::pb::u32)v; }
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

void game::common::PB_OWGlobalMisc::MergeFrom(const PB_OWGlobalMisc& pb_from) {
  if (pb_from.has_GlobalFlag()) {
    set_GlobalFlag(pb_from.GlobalFlag());
  }
  if (pb_from.has_ChunkVer()) {
    set_ChunkVer(pb_from.ChunkVer());
  }
  if (pb_from.has_InitPos()) {
    mutable_InitPos()->MergeFrom(pb_from.InitPos());
  }
  if (pb_from.has_RevicePos()) {
    mutable_RevicePos()->MergeFrom(pb_from.RevicePos());
  }
  if (pb_from.has_RedStoneData()) {
    mutable_RedStoneData()->MergeFrom(pb_from.RedStoneData());
  }
  if (pb_from.has_GlobalBin()) {
    mutable_GlobalBin()->MergeFrom(pb_from.GlobalBin());
  }
  if (pb_from.has_ChunkVerBroadCast()) {
    set_ChunkVerBroadCast(pb_from.ChunkVerBroadCast());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_OWGlobalMisc::CopyFrom(const PB_OWGlobalMisc& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_OWGlobalMisc::Swap(PB_OWGlobalMisc* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_OWGlobalMisc); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_OWGlobalMisc::IsInitialized() const {
  if (has_InitPos() && !InitPos().IsInitialized()) return false;
  if (has_RevicePos() && !RevicePos().IsInitialized()) return false;
  if (has_RedStoneData() && !RedStoneData().IsInitialized()) return false;
  if (has_GlobalBin() && !GlobalBin().IsInitialized()) return false;
  return true;
}

bool game::common::PB_OWGlobalMisc::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_OWGlobalMisc::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_PlayerBriefInfo ====
void game::common::PB_PlayerBriefInfo::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  Uin_ = 0;
  MapID_ = 0;
  NickName_ = ::pb::EmptyStringHandle();
  HP_ = 0;
  PlayerIndex_ = 0;
  ::pb::RepeatedInit(&CGVars_, 12u);
  TeamID_ = 0;
  InSpectator_ = 0;
  Pos_ = 0;
  VipInfo_ = 0;
  CustomJson_ = ::pb::EmptyStringHandle();
  SkinID_ = 0;
  FrameID_ = 0;
  CustomModel_ = ::pb::EmptyStringHandle();
  AcctountSkinID_ = 0;
}

void game::common::PB_PlayerBriefInfo::SharedDtor() {
  if (NickName_ && NickName_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(NickName_); ::pb::HandleFree(NickName_); }
  ::pb::RepeatedClear(&CGVars_);
  if (Pos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(Pos_); ::pb::HandleFree(Pos_); }
  if (VipInfo_) { delete (::game::common::PB_PlayerVipInfo*)::pb::HandleGet(VipInfo_); ::pb::HandleFree(VipInfo_); }
  if (CustomJson_ && CustomJson_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(CustomJson_); ::pb::HandleFree(CustomJson_); }
  if (CustomModel_ && CustomModel_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(CustomModel_); ::pb::HandleFree(CustomModel_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_PlayerBriefInfo::PB_PlayerBriefInfo() { SharedCtor(); }
game::common::PB_PlayerBriefInfo::PB_PlayerBriefInfo(const PB_PlayerBriefInfo& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_PlayerBriefInfo::~PB_PlayerBriefInfo() { SharedDtor(); }
game::common::PB_PlayerBriefInfo* game::common::PB_PlayerBriefInfo::New() const { return new game::common::PB_PlayerBriefInfo(); }
const game::common::PB_PlayerBriefInfo& game::common::PB_PlayerBriefInfo::default_instance() {
  static const game::common::PB_PlayerBriefInfo* inst = new game::common::PB_PlayerBriefInfo();
  return *inst;
}

void game::common::PB_PlayerBriefInfo::Clear() {
  _has_bits_[0] = 0;
  Uin_ = 0;
  MapID_ = 0;
  clear_NickName();
  HP_ = 0;
  PlayerIndex_ = 0;
  clear_CGVars();
  TeamID_ = 0;
  InSpectator_ = 0;
  clear_Pos();
  clear_VipInfo();
  clear_CustomJson();
  SkinID_ = 0;
  FrameID_ = 0;
  clear_CustomModel();
  AcctountSkinID_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_PlayerBriefInfo::clear_Uin() { Uin_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::common::PB_PlayerBriefInfo::clear_MapID() { MapID_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::common::PB_PlayerBriefInfo::clear_NickName() {
  if (NickName_ && NickName_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(NickName_); ::pb::HandleFree(NickName_); }
  NickName_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 3);
}
const ::std::string& game::common::PB_PlayerBriefInfo::NickName() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(NickName_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::common::PB_PlayerBriefInfo::mutable_NickName() {
  if (!NickName_ || NickName_ == ::pb::EmptyStringHandle()) { NickName_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 3);
  return (::std::string*)::pb::HandleGet(NickName_);
}
void game::common::PB_PlayerBriefInfo::set_NickName(const ::std::string& v) {
  if (!NickName_ || NickName_ == ::pb::EmptyStringHandle()) { NickName_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(NickName_) = v; }
  _has_bits_[0] |= (1u << 3);
}
void game::common::PB_PlayerBriefInfo::set_NickName(const char* v) { set_NickName(::std::string(v ? v : "")); }
void game::common::PB_PlayerBriefInfo::clear_HP() { HP_ = 0; _has_bits_[0] &= ~(1u << 2); }
void game::common::PB_PlayerBriefInfo::clear_PlayerIndex() { PlayerIndex_ = 0; _has_bits_[0] &= ~(1u << 4); }
void game::common::PB_PlayerBriefInfo::clear_CGVars() {
  ::pb::RepeatedClear(&CGVars_);
}
void game::common::PB_PlayerBriefInfo::clear_TeamID() { TeamID_ = 0; _has_bits_[0] &= ~(1u << 5); }
void game::common::PB_PlayerBriefInfo::clear_InSpectator() { InSpectator_ = 0; _has_bits_[0] &= ~(1u << 6); }
void game::common::PB_PlayerBriefInfo::clear_Pos() {
  if (Pos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(Pos_); ::pb::HandleFree(Pos_); Pos_ = 0; }
  _has_bits_[0] &= ~(1u << 7);
}
const ::game::common::PB_Vector3& game::common::PB_PlayerBriefInfo::Pos() const {
  if (!Pos_) return ::game::common::PB_Vector3::default_instance();
  return *(const ::game::common::PB_Vector3*)::pb::HandleGet(Pos_);
}
::game::common::PB_Vector3* game::common::PB_PlayerBriefInfo::mutable_Pos() {
  if (!Pos_) { Pos_ = ::pb::HandleNew(new ::game::common::PB_Vector3()); }
  _has_bits_[0] |= (1u << 7);
  return (::game::common::PB_Vector3*)::pb::HandleGet(Pos_);
}
void game::common::PB_PlayerBriefInfo::clear_VipInfo() {
  if (VipInfo_) { delete (::game::common::PB_PlayerVipInfo*)::pb::HandleGet(VipInfo_); ::pb::HandleFree(VipInfo_); VipInfo_ = 0; }
  _has_bits_[0] &= ~(1u << 8);
}
const ::game::common::PB_PlayerVipInfo& game::common::PB_PlayerBriefInfo::VipInfo() const {
  if (!VipInfo_) return ::game::common::PB_PlayerVipInfo::default_instance();
  return *(const ::game::common::PB_PlayerVipInfo*)::pb::HandleGet(VipInfo_);
}
::game::common::PB_PlayerVipInfo* game::common::PB_PlayerBriefInfo::mutable_VipInfo() {
  if (!VipInfo_) { VipInfo_ = ::pb::HandleNew(new ::game::common::PB_PlayerVipInfo()); }
  _has_bits_[0] |= (1u << 8);
  return (::game::common::PB_PlayerVipInfo*)::pb::HandleGet(VipInfo_);
}
void game::common::PB_PlayerBriefInfo::clear_CustomJson() {
  if (CustomJson_ && CustomJson_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(CustomJson_); ::pb::HandleFree(CustomJson_); }
  CustomJson_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 9);
}
const ::std::string& game::common::PB_PlayerBriefInfo::CustomJson() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(CustomJson_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::common::PB_PlayerBriefInfo::mutable_CustomJson() {
  if (!CustomJson_ || CustomJson_ == ::pb::EmptyStringHandle()) { CustomJson_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 9);
  return (::std::string*)::pb::HandleGet(CustomJson_);
}
void game::common::PB_PlayerBriefInfo::set_CustomJson(const ::std::string& v) {
  if (!CustomJson_ || CustomJson_ == ::pb::EmptyStringHandle()) { CustomJson_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(CustomJson_) = v; }
  _has_bits_[0] |= (1u << 9);
}
void game::common::PB_PlayerBriefInfo::set_CustomJson(const char* v) { set_CustomJson(::std::string(v ? v : "")); }
void game::common::PB_PlayerBriefInfo::clear_SkinID() { SkinID_ = 0; _has_bits_[0] &= ~(1u << 10); }
void game::common::PB_PlayerBriefInfo::clear_FrameID() { FrameID_ = 0; _has_bits_[0] &= ~(1u << 11); }
void game::common::PB_PlayerBriefInfo::clear_CustomModel() {
  if (CustomModel_ && CustomModel_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(CustomModel_); ::pb::HandleFree(CustomModel_); }
  CustomModel_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 12);
}
const ::std::string& game::common::PB_PlayerBriefInfo::CustomModel() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(CustomModel_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::common::PB_PlayerBriefInfo::mutable_CustomModel() {
  if (!CustomModel_ || CustomModel_ == ::pb::EmptyStringHandle()) { CustomModel_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 12);
  return (::std::string*)::pb::HandleGet(CustomModel_);
}
void game::common::PB_PlayerBriefInfo::set_CustomModel(const ::std::string& v) {
  if (!CustomModel_ || CustomModel_ == ::pb::EmptyStringHandle()) { CustomModel_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(CustomModel_) = v; }
  _has_bits_[0] |= (1u << 12);
}
void game::common::PB_PlayerBriefInfo::set_CustomModel(const char* v) { set_CustomModel(::std::string(v ? v : "")); }
void game::common::PB_PlayerBriefInfo::clear_AcctountSkinID() { AcctountSkinID_ = 0; _has_bits_[0] &= ~(1u << 13); }

int32_t game::common::PB_PlayerBriefInfo::CGVars(int i) const {
  const ::pb::u8* s = ::pb::RepeatedSlot((::pb::RepeatedField*)&CGVars_, i);
  return (::int32_t)::pb::ReadU32LE(s);
}
void game::common::PB_PlayerBriefInfo::set_CGVars(int i, ::int32_t v) {
  ::pb::u8* s = ::pb::RepeatedSlot(&CGVars_, i);
  ::pb::WriteU32LE((::pb::u32)v, s);
}
void game::common::PB_PlayerBriefInfo::add_CGVars(::int32_t v) {
  int n = CGVars_.cur;
  ::pb::RepeatedSetSize(&CGVars_, n + 1);
  set_CGVars(n, v);
}

int game::common::PB_PlayerBriefInfo::ByteSize() const {
  int total = 0;
  if (has_Uin()) { total += ::pb::TagSize(1) + ((Uin()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Uin()))); }
  if (has_MapID()) { total += ::pb::TagSize(2) + ((MapID()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(MapID()))); }
  if (has_NickName()) { total += ::pb::TagSize(4) + ::pb::StringByteSize(NickName()); }
  if (has_HP()) { total += ::pb::TagSize(3) + ((HP()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(HP()))); }
  if (has_PlayerIndex()) { total += ::pb::TagSize(5) + ((PlayerIndex()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(PlayerIndex()))); }
  for (int i = 0; i < CGVars_.cur; ++i) {
    total += ::pb::TagSize(7) + ((CGVars(i)) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(CGVars(i))));
  }
  if (has_TeamID()) { total += ::pb::TagSize(6) + ((TeamID()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(TeamID()))); }
  if (has_InSpectator()) { total += ::pb::TagSize(8) + ((InSpectator()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(InSpectator()))); }
  if (has_Pos()) { { int sub = Pos().ByteSize(); total += ::pb::TagSize(9) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_VipInfo()) { { int sub = VipInfo().ByteSize(); total += ::pb::TagSize(10) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_CustomJson()) { total += ::pb::TagSize(11) + ::pb::StringByteSize(CustomJson()); }
  if (has_SkinID()) { total += ::pb::TagSize(12) + ((SkinID()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(SkinID()))); }
  if (has_FrameID()) { total += ::pb::TagSize(13) + ((FrameID()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(FrameID()))); }
  if (has_CustomModel()) { total += ::pb::TagSize(14) + ::pb::StringByteSize(CustomModel()); }
  if (has_AcctountSkinID()) { total += ::pb::TagSize(15) + ((AcctountSkinID()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(AcctountSkinID()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_PlayerBriefInfo*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_PlayerBriefInfo::GetCachedSize() const { return _cached_size_; }
void game::common::PB_PlayerBriefInfo::SetCachedSize(int size) const { const_cast<game::common::PB_PlayerBriefInfo*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_PlayerBriefInfo::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_Uin()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Uin(), p);
  }
  if (has_MapID()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)MapID(), p);
  }
  if (has_NickName()) {
      p = ::pb::WriteTag(4, 2, p);
      { const ::std::string& sv = NickName(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (has_HP()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)HP(), p);
  }
  if (has_PlayerIndex()) {
      p = ::pb::WriteTag(5, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)PlayerIndex(), p);
  }
  for (int i = 0; i < CGVars_.cur; ++i) {
    ::pb::u8* s = ::pb::RepeatedSlot((::pb::RepeatedField*)&CGVars_, i);
    p = ::pb::WriteTag(7, 0, p);
    p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)(::int32_t)::pb::ReadU32LE(s), p);
  }
  if (has_TeamID()) {
      p = ::pb::WriteTag(6, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)TeamID(), p);
  }
  if (has_InSpectator()) {
      p = ::pb::WriteTag(8, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)InSpectator(), p);
  }
  if (has_Pos()) {
      p = ::pb::WriteTag(9, 2, p);
      { const ::game::common::PB_Vector3& sv = Pos(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_VipInfo()) {
      p = ::pb::WriteTag(10, 2, p);
      { const ::game::common::PB_PlayerVipInfo& sv = VipInfo(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_CustomJson()) {
      p = ::pb::WriteTag(11, 2, p);
      { const ::std::string& sv = CustomJson(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (has_SkinID()) {
      p = ::pb::WriteTag(12, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)SkinID(), p);
  }
  if (has_FrameID()) {
      p = ::pb::WriteTag(13, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)FrameID(), p);
  }
  if (has_CustomModel()) {
      p = ::pb::WriteTag(14, 2, p);
      { const ::std::string& sv = CustomModel(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (has_AcctountSkinID()) {
      p = ::pb::WriteTag(15, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)AcctountSkinID(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_PlayerBriefInfo::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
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
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; MapID_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 4: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_NickName(), (int)len_)) return false;
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; HP_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
        break;
      }
      case 5: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; PlayerIndex_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 4);
        break;
      }
      case 7: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        while (input->BytesUntilLimit() > 0) {
          ::int32_t tmp_ = 0;
          { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; tmp_ = (::int32_t)(::pb::u32)v; }
          int idx = CGVars_.cur;
          ::pb::RepeatedSetSize(&CGVars_, idx + 1);
          set_CGVars(idx, tmp_);
        }
        input->PopLimit(limit_);
        break;
      }
      case 6: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; TeamID_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 5);
        break;
      }
      case 8: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; InSpectator_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 6);
        break;
      }
      case 9: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_Pos()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 10: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_VipInfo()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 11: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_CustomJson(), (int)len_)) return false;
        break;
      }
      case 12: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; SkinID_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 10);
        break;
      }
      case 13: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; FrameID_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 11);
        break;
      }
      case 14: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_CustomModel(), (int)len_)) return false;
        break;
      }
      case 15: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; AcctountSkinID_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 13);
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

void game::common::PB_PlayerBriefInfo::MergeFrom(const PB_PlayerBriefInfo& pb_from) {
  if (pb_from.has_Uin()) {
    set_Uin(pb_from.Uin());
  }
  if (pb_from.has_MapID()) {
    set_MapID(pb_from.MapID());
  }
  if (pb_from.has_NickName()) {
    set_NickName(pb_from.NickName());
  }
  if (pb_from.has_HP()) {
    set_HP(pb_from.HP());
  }
  if (pb_from.has_PlayerIndex()) {
    set_PlayerIndex(pb_from.PlayerIndex());
  }
  for (int i = 0; i < pb_from.CGVars_size(); ++i) add_CGVars(pb_from.CGVars(i));
  if (pb_from.has_TeamID()) {
    set_TeamID(pb_from.TeamID());
  }
  if (pb_from.has_InSpectator()) {
    set_InSpectator(pb_from.InSpectator());
  }
  if (pb_from.has_Pos()) {
    mutable_Pos()->MergeFrom(pb_from.Pos());
  }
  if (pb_from.has_VipInfo()) {
    mutable_VipInfo()->MergeFrom(pb_from.VipInfo());
  }
  if (pb_from.has_CustomJson()) {
    set_CustomJson(pb_from.CustomJson());
  }
  if (pb_from.has_SkinID()) {
    set_SkinID(pb_from.SkinID());
  }
  if (pb_from.has_FrameID()) {
    set_FrameID(pb_from.FrameID());
  }
  if (pb_from.has_CustomModel()) {
    set_CustomModel(pb_from.CustomModel());
  }
  if (pb_from.has_AcctountSkinID()) {
    set_AcctountSkinID(pb_from.AcctountSkinID());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_PlayerBriefInfo::CopyFrom(const PB_PlayerBriefInfo& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_PlayerBriefInfo::Swap(PB_PlayerBriefInfo* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_PlayerBriefInfo); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_PlayerBriefInfo::IsInitialized() const {
  if (has_Pos() && !Pos().IsInitialized()) return false;
  if (has_VipInfo() && !VipInfo().IsInitialized()) return false;
  return true;
}

bool game::common::PB_PlayerBriefInfo::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_PlayerBriefInfo::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_PlayerInfo ====
void game::common::PB_PlayerInfo::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ObjID_ = 0;
  anim_ = 0;
  anim1_ = 0;
  RoleData_ = 0;
  BodyColor_ = 0;
  bodyscale_invalid_ = 0.0f;
  ::pb::RepeatedInitPtr(&effectList_);
  ::pb::RepeatedInitPtr(&soundList_);
  customscale_ = 0.0f;
  actSeqId_ = 0;
  accountSkinID_ = 0;
}

void game::common::PB_PlayerInfo::SharedDtor() {
  if (RoleData_) { delete (::game::common::PB_RoleData*)::pb::HandleGet(RoleData_); ::pb::HandleFree(RoleData_); }
  for (int i = 0; i < effectList_.cur; ++i) { ::pb::u32 h = ::pb::RepeatedGetPtr(&effectList_, i); if (h) { delete (::game::common::PB_BodyEffectBrief*)::pb::HandleGet(h); ::pb::HandleFree(h); } }
  ::pb::RepeatedClearPtr(&effectList_);
  for (int i = 0; i < soundList_.cur; ++i) { ::pb::u32 h = ::pb::RepeatedGetPtr(&soundList_, i); if (h) { delete (::game::common::PB_EffectTriggerSound*)::pb::HandleGet(h); ::pb::HandleFree(h); } }
  ::pb::RepeatedClearPtr(&soundList_);
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_PlayerInfo::PB_PlayerInfo() { SharedCtor(); }
game::common::PB_PlayerInfo::PB_PlayerInfo(const PB_PlayerInfo& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_PlayerInfo::~PB_PlayerInfo() { SharedDtor(); }
game::common::PB_PlayerInfo* game::common::PB_PlayerInfo::New() const { return new game::common::PB_PlayerInfo(); }
const game::common::PB_PlayerInfo& game::common::PB_PlayerInfo::default_instance() {
  static const game::common::PB_PlayerInfo* inst = new game::common::PB_PlayerInfo();
  return *inst;
}

void game::common::PB_PlayerInfo::Clear() {
  _has_bits_[0] = 0;
  ObjID_ = 0;
  anim_ = 0;
  anim1_ = 0;
  clear_RoleData();
  BodyColor_ = 0;
  bodyscale_invalid_ = 0.0f;
  clear_effectList();
  clear_soundList();
  customscale_ = 0.0f;
  actSeqId_ = 0;
  accountSkinID_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_PlayerInfo::clear_ObjID() { ObjID_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::common::PB_PlayerInfo::clear_anim() { anim_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::common::PB_PlayerInfo::clear_anim1() { anim1_ = 0; _has_bits_[0] &= ~(1u << 2); }
void game::common::PB_PlayerInfo::clear_RoleData() {
  if (RoleData_) { delete (::game::common::PB_RoleData*)::pb::HandleGet(RoleData_); ::pb::HandleFree(RoleData_); RoleData_ = 0; }
  _has_bits_[0] &= ~(1u << 3);
}
const ::game::common::PB_RoleData& game::common::PB_PlayerInfo::RoleData() const {
  if (!RoleData_) return ::game::common::PB_RoleData::default_instance();
  return *(const ::game::common::PB_RoleData*)::pb::HandleGet(RoleData_);
}
::game::common::PB_RoleData* game::common::PB_PlayerInfo::mutable_RoleData() {
  if (!RoleData_) { RoleData_ = ::pb::HandleNew(new ::game::common::PB_RoleData()); }
  _has_bits_[0] |= (1u << 3);
  return (::game::common::PB_RoleData*)::pb::HandleGet(RoleData_);
}
void game::common::PB_PlayerInfo::clear_BodyColor() { BodyColor_ = 0; _has_bits_[0] &= ~(1u << 4); }
void game::common::PB_PlayerInfo::clear_bodyscale_invalid() { bodyscale_invalid_ = 0.0f; _has_bits_[0] &= ~(1u << 5); }
void game::common::PB_PlayerInfo::clear_effectList() {
  for (int i = 0; i < effectList_.cur; ++i) { ::pb::u32 h = ::pb::RepeatedGetPtr(&effectList_, i); if (h) { delete (::game::common::PB_BodyEffectBrief*)::pb::HandleGet(h); ::pb::HandleFree(h); } }
  ::pb::RepeatedClearPtr(&effectList_);
}
void game::common::PB_PlayerInfo::clear_soundList() {
  for (int i = 0; i < soundList_.cur; ++i) { ::pb::u32 h = ::pb::RepeatedGetPtr(&soundList_, i); if (h) { delete (::game::common::PB_EffectTriggerSound*)::pb::HandleGet(h); ::pb::HandleFree(h); } }
  ::pb::RepeatedClearPtr(&soundList_);
}
void game::common::PB_PlayerInfo::clear_customscale() { customscale_ = 0.0f; _has_bits_[0] &= ~(1u << 6); }
void game::common::PB_PlayerInfo::clear_actSeqId() { actSeqId_ = 0; _has_bits_[0] &= ~(1u << 7); }
void game::common::PB_PlayerInfo::clear_accountSkinID() { accountSkinID_ = 0; _has_bits_[0] &= ~(1u << 8); }

const ::game::common::PB_BodyEffectBrief& game::common::PB_PlayerInfo::effectList(int i) const {
  ::pb::u32 h = ::pb::RepeatedGetPtr(&effectList_, i);
  if (!h) return ::game::common::PB_BodyEffectBrief::default_instance();
  return *(const ::game::common::PB_BodyEffectBrief*)::pb::HandleGet(h);
}
::game::common::PB_BodyEffectBrief* game::common::PB_PlayerInfo::mutable_effectList(int i) {
  ::pb::u32 h = ::pb::RepeatedGetPtr(&effectList_, i);
  return h ? (::game::common::PB_BodyEffectBrief*)::pb::HandleGet(h) : (::game::common::PB_BodyEffectBrief*)0;
}
::game::common::PB_BodyEffectBrief* game::common::PB_PlayerInfo::add_effectList() {
  ::game::common::PB_BodyEffectBrief* p = new ::game::common::PB_BodyEffectBrief();
  ::pb::RepeatedAddPtr(&effectList_, ::pb::HandleNew(p));
  return p;
}
const ::game::common::PB_EffectTriggerSound& game::common::PB_PlayerInfo::soundList(int i) const {
  ::pb::u32 h = ::pb::RepeatedGetPtr(&soundList_, i);
  if (!h) return ::game::common::PB_EffectTriggerSound::default_instance();
  return *(const ::game::common::PB_EffectTriggerSound*)::pb::HandleGet(h);
}
::game::common::PB_EffectTriggerSound* game::common::PB_PlayerInfo::mutable_soundList(int i) {
  ::pb::u32 h = ::pb::RepeatedGetPtr(&soundList_, i);
  return h ? (::game::common::PB_EffectTriggerSound*)::pb::HandleGet(h) : (::game::common::PB_EffectTriggerSound*)0;
}
::game::common::PB_EffectTriggerSound* game::common::PB_PlayerInfo::add_soundList() {
  ::game::common::PB_EffectTriggerSound* p = new ::game::common::PB_EffectTriggerSound();
  ::pb::RepeatedAddPtr(&soundList_, ::pb::HandleNew(p));
  return p;
}

int game::common::PB_PlayerInfo::ByteSize() const {
  int total = 0;
  if (has_ObjID()) { total += ::pb::TagSize(1) + ::pb::VarintSize64(ObjID()); }
  if (has_anim()) { total += ::pb::TagSize(2) + ((anim()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(anim()))); }
  if (has_anim1()) { total += ::pb::TagSize(3) + ((anim1()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(anim1()))); }
  if (has_RoleData()) { { int sub = RoleData().ByteSize(); total += ::pb::TagSize(4) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_BodyColor()) { total += ::pb::TagSize(5) + ::pb::VarintSize32(BodyColor()); }
  if (has_bodyscale_invalid()) { total += ::pb::TagSize(6) + 4; }
  for (int i = 0; i < effectList_.cur; ++i) {
    ::pb::u32 h = ::pb::RepeatedGetPtr(&effectList_, i);
    const ::game::common::PB_BodyEffectBrief* s = h ? (const ::game::common::PB_BodyEffectBrief*)::pb::HandleGet(h) : &::game::common::PB_BodyEffectBrief::default_instance();
    int sub = s->ByteSize();
    total += ::pb::TagSize(7) + ::pb::VarintSize32((::pb::u32)sub) + sub;
  }
  for (int i = 0; i < soundList_.cur; ++i) {
    ::pb::u32 h = ::pb::RepeatedGetPtr(&soundList_, i);
    const ::game::common::PB_EffectTriggerSound* s = h ? (const ::game::common::PB_EffectTriggerSound*)::pb::HandleGet(h) : &::game::common::PB_EffectTriggerSound::default_instance();
    int sub = s->ByteSize();
    total += ::pb::TagSize(9) + ::pb::VarintSize32((::pb::u32)sub) + sub;
  }
  if (has_customscale()) { total += ::pb::TagSize(8) + 4; }
  if (has_actSeqId()) { total += ::pb::TagSize(10) + ((actSeqId()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(actSeqId()))); }
  if (has_accountSkinID()) { total += ::pb::TagSize(11) + ((accountSkinID()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(accountSkinID()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_PlayerInfo*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_PlayerInfo::GetCachedSize() const { return _cached_size_; }
void game::common::PB_PlayerInfo::SetCachedSize(int size) const { const_cast<game::common::PB_PlayerInfo*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_PlayerInfo::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_ObjID()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64(ObjID(), p);
  }
  if (has_anim()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)anim(), p);
  }
  if (has_anim1()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)anim1(), p);
  }
  if (has_RoleData()) {
      p = ::pb::WriteTag(4, 2, p);
      { const ::game::common::PB_RoleData& sv = RoleData(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_BodyColor()) {
      p = ::pb::WriteTag(5, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)BodyColor(), p);
  }
  if (has_bodyscale_invalid()) {
      p = ::pb::WriteTag(6, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(bodyscale_invalid()), p);
  }
  for (int i = 0; i < effectList_.cur; ++i) {
    ::pb::u32 h = ::pb::RepeatedGetPtr(&effectList_, i);
    const ::game::common::PB_BodyEffectBrief* s = h ? (const ::game::common::PB_BodyEffectBrief*)::pb::HandleGet(h) : &::game::common::PB_BodyEffectBrief::default_instance();
    p = ::pb::WriteTag(7, 2, p);
    int sub = s->GetCachedSize();
    p = ::pb::WriteVarint32((::pb::u32)sub, p);
    p = s->SerializeWithCachedSizesToArray(p);
  }
  for (int i = 0; i < soundList_.cur; ++i) {
    ::pb::u32 h = ::pb::RepeatedGetPtr(&soundList_, i);
    const ::game::common::PB_EffectTriggerSound* s = h ? (const ::game::common::PB_EffectTriggerSound*)::pb::HandleGet(h) : &::game::common::PB_EffectTriggerSound::default_instance();
    p = ::pb::WriteTag(9, 2, p);
    int sub = s->GetCachedSize();
    p = ::pb::WriteVarint32((::pb::u32)sub, p);
    p = s->SerializeWithCachedSizesToArray(p);
  }
  if (has_customscale()) {
      p = ::pb::WriteTag(8, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(customscale()), p);
  }
  if (has_actSeqId()) {
      p = ::pb::WriteTag(10, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)actSeqId(), p);
  }
  if (has_accountSkinID()) {
      p = ::pb::WriteTag(11, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)accountSkinID(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_PlayerInfo::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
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
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; anim_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; anim1_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
        break;
      }
      case 4: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_RoleData()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 5: {
        { unsigned int v = 0; if (!input->ReadVarint32(&v)) return false; BodyColor_ = v; }
        _has_bits_[0] |= (1u << 4);
        break;
      }
      case 6: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; bodyscale_invalid_ = ::pb::BitsToFloat(v); }
        _has_bits_[0] |= (1u << 5);
        break;
      }
      case 7: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        ::game::common::PB_BodyEffectBrief* sub = add_effectList();
        if (!sub->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 9: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        ::game::common::PB_EffectTriggerSound* sub = add_soundList();
        if (!sub->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 8: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; customscale_ = ::pb::BitsToFloat(v); }
        _has_bits_[0] |= (1u << 6);
        break;
      }
      case 10: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; actSeqId_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 7);
        break;
      }
      case 11: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; accountSkinID_ = (::int32_t)(::pb::u32)v; }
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

void game::common::PB_PlayerInfo::MergeFrom(const PB_PlayerInfo& pb_from) {
  if (pb_from.has_ObjID()) {
    set_ObjID(pb_from.ObjID());
  }
  if (pb_from.has_anim()) {
    set_anim(pb_from.anim());
  }
  if (pb_from.has_anim1()) {
    set_anim1(pb_from.anim1());
  }
  if (pb_from.has_RoleData()) {
    mutable_RoleData()->MergeFrom(pb_from.RoleData());
  }
  if (pb_from.has_BodyColor()) {
    set_BodyColor(pb_from.BodyColor());
  }
  if (pb_from.has_bodyscale_invalid()) {
    set_bodyscale_invalid(pb_from.bodyscale_invalid());
  }
  for (int i = 0; i < pb_from.effectList_size(); ++i) add_effectList()->MergeFrom(pb_from.effectList(i));
  for (int i = 0; i < pb_from.soundList_size(); ++i) add_soundList()->MergeFrom(pb_from.soundList(i));
  if (pb_from.has_customscale()) {
    set_customscale(pb_from.customscale());
  }
  if (pb_from.has_actSeqId()) {
    set_actSeqId(pb_from.actSeqId());
  }
  if (pb_from.has_accountSkinID()) {
    set_accountSkinID(pb_from.accountSkinID());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_PlayerInfo::CopyFrom(const PB_PlayerInfo& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_PlayerInfo::Swap(PB_PlayerInfo* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_PlayerInfo); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_PlayerInfo::IsInitialized() const {
  if (has_RoleData() && !RoleData().IsInitialized()) return false;
  return true;
}

bool game::common::PB_PlayerInfo::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_PlayerInfo::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_PlayerVipInfo ====
void game::common::PB_PlayerVipInfo::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  VipType_ = 0;
  VipLevel_ = 0;
  VipExp_ = 0;
}

void game::common::PB_PlayerVipInfo::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_PlayerVipInfo::PB_PlayerVipInfo() { SharedCtor(); }
game::common::PB_PlayerVipInfo::PB_PlayerVipInfo(const PB_PlayerVipInfo& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_PlayerVipInfo::~PB_PlayerVipInfo() { SharedDtor(); }
game::common::PB_PlayerVipInfo* game::common::PB_PlayerVipInfo::New() const { return new game::common::PB_PlayerVipInfo(); }
const game::common::PB_PlayerVipInfo& game::common::PB_PlayerVipInfo::default_instance() {
  static const game::common::PB_PlayerVipInfo* inst = new game::common::PB_PlayerVipInfo();
  return *inst;
}

void game::common::PB_PlayerVipInfo::Clear() {
  _has_bits_[0] = 0;
  VipType_ = 0;
  VipLevel_ = 0;
  VipExp_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_PlayerVipInfo::clear_VipType() { VipType_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::common::PB_PlayerVipInfo::clear_VipLevel() { VipLevel_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::common::PB_PlayerVipInfo::clear_VipExp() { VipExp_ = 0; _has_bits_[0] &= ~(1u << 2); }


int game::common::PB_PlayerVipInfo::ByteSize() const {
  int total = 0;
  if (has_VipType()) { total += ::pb::TagSize(1) + ((VipType()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(VipType()))); }
  if (has_VipLevel()) { total += ::pb::TagSize(2) + ((VipLevel()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(VipLevel()))); }
  if (has_VipExp()) { total += ::pb::TagSize(3) + ((VipExp()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(VipExp()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_PlayerVipInfo*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_PlayerVipInfo::GetCachedSize() const { return _cached_size_; }
void game::common::PB_PlayerVipInfo::SetCachedSize(int size) const { const_cast<game::common::PB_PlayerVipInfo*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_PlayerVipInfo::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_VipType()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)VipType(), p);
  }
  if (has_VipLevel()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)VipLevel(), p);
  }
  if (has_VipExp()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)VipExp(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_PlayerVipInfo::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; VipType_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; VipLevel_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; VipExp_ = (::int32_t)(::pb::u32)v; }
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

void game::common::PB_PlayerVipInfo::MergeFrom(const PB_PlayerVipInfo& pb_from) {
  if (pb_from.has_VipType()) {
    set_VipType(pb_from.VipType());
  }
  if (pb_from.has_VipLevel()) {
    set_VipLevel(pb_from.VipLevel());
  }
  if (pb_from.has_VipExp()) {
    set_VipExp(pb_from.VipExp());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_PlayerVipInfo::CopyFrom(const PB_PlayerVipInfo& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_PlayerVipInfo::Swap(PB_PlayerVipInfo* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_PlayerVipInfo); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_PlayerVipInfo::IsInitialized() const {
  return true;
}

bool game::common::PB_PlayerVipInfo::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_PlayerVipInfo::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_Pos ====
void game::common::PB_Pos::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  X_ = 0;
  Y_ = 0;
  Z_ = 0;
  Map_ = 0;
}

void game::common::PB_Pos::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_Pos::PB_Pos() { SharedCtor(); }
game::common::PB_Pos::PB_Pos(const PB_Pos& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_Pos::~PB_Pos() { SharedDtor(); }
game::common::PB_Pos* game::common::PB_Pos::New() const { return new game::common::PB_Pos(); }
const game::common::PB_Pos& game::common::PB_Pos::default_instance() {
  static const game::common::PB_Pos* inst = new game::common::PB_Pos();
  return *inst;
}

void game::common::PB_Pos::Clear() {
  _has_bits_[0] = 0;
  X_ = 0;
  Y_ = 0;
  Z_ = 0;
  Map_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_Pos::clear_X() { X_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::common::PB_Pos::clear_Y() { Y_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::common::PB_Pos::clear_Z() { Z_ = 0; _has_bits_[0] &= ~(1u << 2); }
void game::common::PB_Pos::clear_Map() { Map_ = 0; _has_bits_[0] &= ~(1u << 3); }


int game::common::PB_Pos::ByteSize() const {
  int total = 0;
  if (has_X()) { total += ::pb::TagSize(1) + ((X()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(X()))); }
  if (has_Y()) { total += ::pb::TagSize(2) + ((Y()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Y()))); }
  if (has_Z()) { total += ::pb::TagSize(3) + ((Z()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Z()))); }
  if (has_Map()) { total += ::pb::TagSize(4) + ::pb::VarintSize32(Map()); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_Pos*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_Pos::GetCachedSize() const { return _cached_size_; }
void game::common::PB_Pos::SetCachedSize(int size) const { const_cast<game::common::PB_Pos*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_Pos::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_X()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)X(), p);
  }
  if (has_Y()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Y(), p);
  }
  if (has_Z()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Z(), p);
  }
  if (has_Map()) {
      p = ::pb::WriteTag(4, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)Map(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_Pos::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; X_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Y_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Z_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
        break;
      }
      case 4: {
        { unsigned int v = 0; if (!input->ReadVarint32(&v)) return false; Map_ = v; }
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

void game::common::PB_Pos::MergeFrom(const PB_Pos& pb_from) {
  if (pb_from.has_X()) {
    set_X(pb_from.X());
  }
  if (pb_from.has_Y()) {
    set_Y(pb_from.Y());
  }
  if (pb_from.has_Z()) {
    set_Z(pb_from.Z());
  }
  if (pb_from.has_Map()) {
    set_Map(pb_from.Map());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_Pos::CopyFrom(const PB_Pos& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_Pos::Swap(PB_Pos* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_Pos); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_Pos::IsInitialized() const {
  return true;
}

bool game::common::PB_Pos::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_Pos::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_PreBlockData ====
void game::common::PB_PreBlockData::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  BlockPos_ = 0;
  ID_ = 0;
}

void game::common::PB_PreBlockData::SharedDtor() {
  if (BlockPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(BlockPos_); ::pb::HandleFree(BlockPos_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_PreBlockData::PB_PreBlockData() { SharedCtor(); }
game::common::PB_PreBlockData::PB_PreBlockData(const PB_PreBlockData& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_PreBlockData::~PB_PreBlockData() { SharedDtor(); }
game::common::PB_PreBlockData* game::common::PB_PreBlockData::New() const { return new game::common::PB_PreBlockData(); }
const game::common::PB_PreBlockData& game::common::PB_PreBlockData::default_instance() {
  static const game::common::PB_PreBlockData* inst = new game::common::PB_PreBlockData();
  return *inst;
}

void game::common::PB_PreBlockData::Clear() {
  _has_bits_[0] = 0;
  clear_BlockPos();
  ID_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_PreBlockData::clear_BlockPos() {
  if (BlockPos_) { delete (::game::common::PB_Vector3*)::pb::HandleGet(BlockPos_); ::pb::HandleFree(BlockPos_); BlockPos_ = 0; }
  _has_bits_[0] &= ~(1u << 1);
}
const ::game::common::PB_Vector3& game::common::PB_PreBlockData::BlockPos() const {
  if (!BlockPos_) return ::game::common::PB_Vector3::default_instance();
  return *(const ::game::common::PB_Vector3*)::pb::HandleGet(BlockPos_);
}
::game::common::PB_Vector3* game::common::PB_PreBlockData::mutable_BlockPos() {
  if (!BlockPos_) { BlockPos_ = ::pb::HandleNew(new ::game::common::PB_Vector3()); }
  _has_bits_[0] |= (1u << 1);
  return (::game::common::PB_Vector3*)::pb::HandleGet(BlockPos_);
}
void game::common::PB_PreBlockData::clear_ID() { ID_ = 0; _has_bits_[0] &= ~(1u << 0); }


int game::common::PB_PreBlockData::ByteSize() const {
  int total = 0;
  if (has_BlockPos()) { { int sub = BlockPos().ByteSize(); total += ::pb::TagSize(2) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_ID()) { total += ::pb::TagSize(1) + ((ID()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ID()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_PreBlockData*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_PreBlockData::GetCachedSize() const { return _cached_size_; }
void game::common::PB_PreBlockData::SetCachedSize(int size) const { const_cast<game::common::PB_PreBlockData*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_PreBlockData::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_BlockPos()) {
      p = ::pb::WriteTag(2, 2, p);
      { const ::game::common::PB_Vector3& sv = BlockPos(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_ID()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ID(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_PreBlockData::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 2: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_BlockPos()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ID_ = (::int32_t)(::pb::u32)v; }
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

void game::common::PB_PreBlockData::MergeFrom(const PB_PreBlockData& pb_from) {
  if (pb_from.has_BlockPos()) {
    mutable_BlockPos()->MergeFrom(pb_from.BlockPos());
  }
  if (pb_from.has_ID()) {
    set_ID(pb_from.ID());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_PreBlockData::CopyFrom(const PB_PreBlockData& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_PreBlockData::Swap(PB_PreBlockData* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_PreBlockData); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_PreBlockData::IsInitialized() const {
  if (has_BlockPos() && !BlockPos().IsInitialized()) return false;
  return true;
}

bool game::common::PB_PreBlockData::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_PreBlockData::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_Quaternion ====
void game::common::PB_Quaternion::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  X_ = 0.0f;
  Y_ = 0.0f;
  Z_ = 0.0f;
  W_ = 0.0f;
}

void game::common::PB_Quaternion::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_Quaternion::PB_Quaternion() { SharedCtor(); }
game::common::PB_Quaternion::PB_Quaternion(const PB_Quaternion& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_Quaternion::~PB_Quaternion() { SharedDtor(); }
game::common::PB_Quaternion* game::common::PB_Quaternion::New() const { return new game::common::PB_Quaternion(); }
const game::common::PB_Quaternion& game::common::PB_Quaternion::default_instance() {
  static const game::common::PB_Quaternion* inst = new game::common::PB_Quaternion();
  return *inst;
}

void game::common::PB_Quaternion::Clear() {
  _has_bits_[0] = 0;
  X_ = 0.0f;
  Y_ = 0.0f;
  Z_ = 0.0f;
  W_ = 0.0f;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_Quaternion::clear_X() { X_ = 0.0f; _has_bits_[0] &= ~(1u << 0); }
void game::common::PB_Quaternion::clear_Y() { Y_ = 0.0f; _has_bits_[0] &= ~(1u << 1); }
void game::common::PB_Quaternion::clear_Z() { Z_ = 0.0f; _has_bits_[0] &= ~(1u << 2); }
void game::common::PB_Quaternion::clear_W() { W_ = 0.0f; _has_bits_[0] &= ~(1u << 3); }


int game::common::PB_Quaternion::ByteSize() const {
  int total = 0;
  if (has_X()) { total += ::pb::TagSize(1) + 4; }
  if (has_Y()) { total += ::pb::TagSize(2) + 4; }
  if (has_Z()) { total += ::pb::TagSize(3) + 4; }
  if (has_W()) { total += ::pb::TagSize(4) + 4; }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_Quaternion*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_Quaternion::GetCachedSize() const { return _cached_size_; }
void game::common::PB_Quaternion::SetCachedSize(int size) const { const_cast<game::common::PB_Quaternion*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_Quaternion::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_X()) {
      p = ::pb::WriteTag(1, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(X()), p);
  }
  if (has_Y()) {
      p = ::pb::WriteTag(2, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(Y()), p);
  }
  if (has_Z()) {
      p = ::pb::WriteTag(3, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(Z()), p);
  }
  if (has_W()) {
      p = ::pb::WriteTag(4, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(W()), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_Quaternion::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; X_ = ::pb::BitsToFloat(v); }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; Y_ = ::pb::BitsToFloat(v); }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; Z_ = ::pb::BitsToFloat(v); }
        _has_bits_[0] |= (1u << 2);
        break;
      }
      case 4: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; W_ = ::pb::BitsToFloat(v); }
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

void game::common::PB_Quaternion::MergeFrom(const PB_Quaternion& pb_from) {
  if (pb_from.has_X()) {
    set_X(pb_from.X());
  }
  if (pb_from.has_Y()) {
    set_Y(pb_from.Y());
  }
  if (pb_from.has_Z()) {
    set_Z(pb_from.Z());
  }
  if (pb_from.has_W()) {
    set_W(pb_from.W());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_Quaternion::CopyFrom(const PB_Quaternion& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_Quaternion::Swap(PB_Quaternion* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_Quaternion); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_Quaternion::IsInitialized() const {
  return true;
}

bool game::common::PB_Quaternion::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_Quaternion::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_RedStoneData ====
void game::common::PB_RedStoneData::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ::pb::RepeatedInitPtr(&RedStoneIdxList_);
}

void game::common::PB_RedStoneData::SharedDtor() {
  for (int i = 0; i < RedStoneIdxList_.cur; ++i) { ::pb::u32 h = ::pb::RepeatedGetPtr(&RedStoneIdxList_, i); if (h) { delete (::game::common::PB_RedStoneIdx*)::pb::HandleGet(h); ::pb::HandleFree(h); } }
  ::pb::RepeatedClearPtr(&RedStoneIdxList_);
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_RedStoneData::PB_RedStoneData() { SharedCtor(); }
game::common::PB_RedStoneData::PB_RedStoneData(const PB_RedStoneData& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_RedStoneData::~PB_RedStoneData() { SharedDtor(); }
game::common::PB_RedStoneData* game::common::PB_RedStoneData::New() const { return new game::common::PB_RedStoneData(); }
const game::common::PB_RedStoneData& game::common::PB_RedStoneData::default_instance() {
  static const game::common::PB_RedStoneData* inst = new game::common::PB_RedStoneData();
  return *inst;
}

void game::common::PB_RedStoneData::Clear() {
  _has_bits_[0] = 0;
  clear_RedStoneIdxList();
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_RedStoneData::clear_RedStoneIdxList() {
  for (int i = 0; i < RedStoneIdxList_.cur; ++i) { ::pb::u32 h = ::pb::RepeatedGetPtr(&RedStoneIdxList_, i); if (h) { delete (::game::common::PB_RedStoneIdx*)::pb::HandleGet(h); ::pb::HandleFree(h); } }
  ::pb::RepeatedClearPtr(&RedStoneIdxList_);
}

const ::game::common::PB_RedStoneIdx& game::common::PB_RedStoneData::RedStoneIdxList(int i) const {
  ::pb::u32 h = ::pb::RepeatedGetPtr(&RedStoneIdxList_, i);
  if (!h) return ::game::common::PB_RedStoneIdx::default_instance();
  return *(const ::game::common::PB_RedStoneIdx*)::pb::HandleGet(h);
}
::game::common::PB_RedStoneIdx* game::common::PB_RedStoneData::mutable_RedStoneIdxList(int i) {
  ::pb::u32 h = ::pb::RepeatedGetPtr(&RedStoneIdxList_, i);
  return h ? (::game::common::PB_RedStoneIdx*)::pb::HandleGet(h) : (::game::common::PB_RedStoneIdx*)0;
}
::game::common::PB_RedStoneIdx* game::common::PB_RedStoneData::add_RedStoneIdxList() {
  ::game::common::PB_RedStoneIdx* p = new ::game::common::PB_RedStoneIdx();
  ::pb::RepeatedAddPtr(&RedStoneIdxList_, ::pb::HandleNew(p));
  return p;
}

int game::common::PB_RedStoneData::ByteSize() const {
  int total = 0;
  for (int i = 0; i < RedStoneIdxList_.cur; ++i) {
    ::pb::u32 h = ::pb::RepeatedGetPtr(&RedStoneIdxList_, i);
    const ::game::common::PB_RedStoneIdx* s = h ? (const ::game::common::PB_RedStoneIdx*)::pb::HandleGet(h) : &::game::common::PB_RedStoneIdx::default_instance();
    int sub = s->ByteSize();
    total += ::pb::TagSize(1) + ::pb::VarintSize32((::pb::u32)sub) + sub;
  }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_RedStoneData*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_RedStoneData::GetCachedSize() const { return _cached_size_; }
void game::common::PB_RedStoneData::SetCachedSize(int size) const { const_cast<game::common::PB_RedStoneData*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_RedStoneData::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  for (int i = 0; i < RedStoneIdxList_.cur; ++i) {
    ::pb::u32 h = ::pb::RepeatedGetPtr(&RedStoneIdxList_, i);
    const ::game::common::PB_RedStoneIdx* s = h ? (const ::game::common::PB_RedStoneIdx*)::pb::HandleGet(h) : &::game::common::PB_RedStoneIdx::default_instance();
    p = ::pb::WriteTag(1, 2, p);
    int sub = s->GetCachedSize();
    p = ::pb::WriteVarint32((::pb::u32)sub, p);
    p = s->SerializeWithCachedSizesToArray(p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_RedStoneData::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        ::game::common::PB_RedStoneIdx* sub = add_RedStoneIdxList();
        if (!sub->MergePartialFromCodedStream(input)) return false;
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

void game::common::PB_RedStoneData::MergeFrom(const PB_RedStoneData& pb_from) {
  for (int i = 0; i < pb_from.RedStoneIdxList_size(); ++i) add_RedStoneIdxList()->MergeFrom(pb_from.RedStoneIdxList(i));
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_RedStoneData::CopyFrom(const PB_RedStoneData& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_RedStoneData::Swap(PB_RedStoneData* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_RedStoneData); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_RedStoneData::IsInitialized() const {
  return true;
}

bool game::common::PB_RedStoneData::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_RedStoneData::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_RedStoneIdx ====
void game::common::PB_RedStoneIdx::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  x_ = 0;
  z_ = 0;
}

void game::common::PB_RedStoneIdx::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_RedStoneIdx::PB_RedStoneIdx() { SharedCtor(); }
game::common::PB_RedStoneIdx::PB_RedStoneIdx(const PB_RedStoneIdx& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_RedStoneIdx::~PB_RedStoneIdx() { SharedDtor(); }
game::common::PB_RedStoneIdx* game::common::PB_RedStoneIdx::New() const { return new game::common::PB_RedStoneIdx(); }
const game::common::PB_RedStoneIdx& game::common::PB_RedStoneIdx::default_instance() {
  static const game::common::PB_RedStoneIdx* inst = new game::common::PB_RedStoneIdx();
  return *inst;
}

void game::common::PB_RedStoneIdx::Clear() {
  _has_bits_[0] = 0;
  x_ = 0;
  z_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_RedStoneIdx::clear_x() { x_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::common::PB_RedStoneIdx::clear_z() { z_ = 0; _has_bits_[0] &= ~(1u << 1); }


int game::common::PB_RedStoneIdx::ByteSize() const {
  int total = 0;
  if (has_x()) { total += ::pb::TagSize(1) + ((x()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(x()))); }
  if (has_z()) { total += ::pb::TagSize(2) + ((z()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(z()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_RedStoneIdx*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_RedStoneIdx::GetCachedSize() const { return _cached_size_; }
void game::common::PB_RedStoneIdx::SetCachedSize(int size) const { const_cast<game::common::PB_RedStoneIdx*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_RedStoneIdx::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_x()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)x(), p);
  }
  if (has_z()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)z(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_RedStoneIdx::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; x_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; z_ = (::int32_t)(::pb::u32)v; }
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

void game::common::PB_RedStoneIdx::MergeFrom(const PB_RedStoneIdx& pb_from) {
  if (pb_from.has_x()) {
    set_x(pb_from.x());
  }
  if (pb_from.has_z()) {
    set_z(pb_from.z());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_RedStoneIdx::CopyFrom(const PB_RedStoneIdx& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_RedStoneIdx::Swap(PB_RedStoneIdx* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_RedStoneIdx); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_RedStoneIdx::IsInitialized() const {
  return true;
}

bool game::common::PB_RedStoneIdx::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_RedStoneIdx::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_RoleBackpack ====
void game::common::PB_RoleBackpack::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  PackTmp_ = 0;
}

void game::common::PB_RoleBackpack::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_RoleBackpack::PB_RoleBackpack() { SharedCtor(); }
game::common::PB_RoleBackpack::PB_RoleBackpack(const PB_RoleBackpack& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_RoleBackpack::~PB_RoleBackpack() { SharedDtor(); }
game::common::PB_RoleBackpack* game::common::PB_RoleBackpack::New() const { return new game::common::PB_RoleBackpack(); }
const game::common::PB_RoleBackpack& game::common::PB_RoleBackpack::default_instance() {
  static const game::common::PB_RoleBackpack* inst = new game::common::PB_RoleBackpack();
  return *inst;
}

void game::common::PB_RoleBackpack::Clear() {
  _has_bits_[0] = 0;
  PackTmp_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_RoleBackpack::clear_PackTmp() { PackTmp_ = 0; _has_bits_[0] &= ~(1u << 0); }


int game::common::PB_RoleBackpack::ByteSize() const {
  int total = 0;
  if (has_PackTmp()) { total += ::pb::TagSize(1) + ((PackTmp()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(PackTmp()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_RoleBackpack*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_RoleBackpack::GetCachedSize() const { return _cached_size_; }
void game::common::PB_RoleBackpack::SetCachedSize(int size) const { const_cast<game::common::PB_RoleBackpack*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_RoleBackpack::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_PackTmp()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)PackTmp(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_RoleBackpack::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; PackTmp_ = (::int32_t)(::pb::u32)v; }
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

void game::common::PB_RoleBackpack::MergeFrom(const PB_RoleBackpack& pb_from) {
  if (pb_from.has_PackTmp()) {
    set_PackTmp(pb_from.PackTmp());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_RoleBackpack::CopyFrom(const PB_RoleBackpack& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_RoleBackpack::Swap(PB_RoleBackpack* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_RoleBackpack); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_RoleBackpack::IsInitialized() const {
  return true;
}

bool game::common::PB_RoleBackpack::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_RoleBackpack::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_RoleData ====
void game::common::PB_RoleData::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  OWID_ = 0;
  Uin_ = 0;
  HP_ = 0;
  Oxygen_ = 0;
  FoodLevel_ = 0;
  FoodSatLevel_ = 0;
  UsedStamina_ = 0;
  Exp_ = 0;
  Level_ = 0;
  LastLoginTime_ = 0;
  LoginNum_ = 0;
  FallDist_ = 0.0f;
  Flags_ = 0;
  RideActorID_ = 0;
  Pos_ = 0;
  Dir_ = 0;
  Package_ = 0;
  Buff_ = 0;
  CarringActorID_ = 0;
  LiveTicks_ = 0;
}

void game::common::PB_RoleData::SharedDtor() {
  if (Pos_) { delete (::game::common::PB_Pos*)::pb::HandleGet(Pos_); ::pb::HandleFree(Pos_); }
  if (Dir_) { delete (::game::common::PB_BodyDir*)::pb::HandleGet(Dir_); ::pb::HandleFree(Dir_); }
  if (Package_) { delete (::game::common::PB_RolePackage*)::pb::HandleGet(Package_); ::pb::HandleFree(Package_); }
  if (Buff_) { delete (::game::common::PB_ActorBuffList*)::pb::HandleGet(Buff_); ::pb::HandleFree(Buff_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_RoleData::PB_RoleData() { SharedCtor(); }
game::common::PB_RoleData::PB_RoleData(const PB_RoleData& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_RoleData::~PB_RoleData() { SharedDtor(); }
game::common::PB_RoleData* game::common::PB_RoleData::New() const { return new game::common::PB_RoleData(); }
const game::common::PB_RoleData& game::common::PB_RoleData::default_instance() {
  static const game::common::PB_RoleData* inst = new game::common::PB_RoleData();
  return *inst;
}

void game::common::PB_RoleData::Clear() {
  _has_bits_[0] = 0;
  OWID_ = 0;
  Uin_ = 0;
  HP_ = 0;
  Oxygen_ = 0;
  FoodLevel_ = 0;
  FoodSatLevel_ = 0;
  UsedStamina_ = 0;
  Exp_ = 0;
  Level_ = 0;
  LastLoginTime_ = 0;
  LoginNum_ = 0;
  FallDist_ = 0.0f;
  Flags_ = 0;
  RideActorID_ = 0;
  clear_Pos();
  clear_Dir();
  clear_Package();
  clear_Buff();
  CarringActorID_ = 0;
  LiveTicks_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_RoleData::clear_OWID() { OWID_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::common::PB_RoleData::clear_Uin() { Uin_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::common::PB_RoleData::clear_HP() { HP_ = 0; _has_bits_[0] &= ~(1u << 2); }
void game::common::PB_RoleData::clear_Oxygen() { Oxygen_ = 0; _has_bits_[0] &= ~(1u << 3); }
void game::common::PB_RoleData::clear_FoodLevel() { FoodLevel_ = 0; _has_bits_[0] &= ~(1u << 4); }
void game::common::PB_RoleData::clear_FoodSatLevel() { FoodSatLevel_ = 0; _has_bits_[0] &= ~(1u << 5); }
void game::common::PB_RoleData::clear_UsedStamina() { UsedStamina_ = 0; _has_bits_[0] &= ~(1u << 6); }
void game::common::PB_RoleData::clear_Exp() { Exp_ = 0; _has_bits_[0] &= ~(1u << 7); }
void game::common::PB_RoleData::clear_Level() { Level_ = 0; _has_bits_[0] &= ~(1u << 8); }
void game::common::PB_RoleData::clear_LastLoginTime() { LastLoginTime_ = 0; _has_bits_[0] &= ~(1u << 9); }
void game::common::PB_RoleData::clear_LoginNum() { LoginNum_ = 0; _has_bits_[0] &= ~(1u << 10); }
void game::common::PB_RoleData::clear_FallDist() { FallDist_ = 0.0f; _has_bits_[0] &= ~(1u << 11); }
void game::common::PB_RoleData::clear_Flags() { Flags_ = 0; _has_bits_[0] &= ~(1u << 12); }
void game::common::PB_RoleData::clear_RideActorID() { RideActorID_ = 0; _has_bits_[0] &= ~(1u << 14); }
void game::common::PB_RoleData::clear_Pos() {
  if (Pos_) { delete (::game::common::PB_Pos*)::pb::HandleGet(Pos_); ::pb::HandleFree(Pos_); Pos_ = 0; }
  _has_bits_[0] &= ~(1u << 15);
}
const ::game::common::PB_Pos& game::common::PB_RoleData::Pos() const {
  if (!Pos_) return ::game::common::PB_Pos::default_instance();
  return *(const ::game::common::PB_Pos*)::pb::HandleGet(Pos_);
}
::game::common::PB_Pos* game::common::PB_RoleData::mutable_Pos() {
  if (!Pos_) { Pos_ = ::pb::HandleNew(new ::game::common::PB_Pos()); }
  _has_bits_[0] |= (1u << 15);
  return (::game::common::PB_Pos*)::pb::HandleGet(Pos_);
}
void game::common::PB_RoleData::clear_Dir() {
  if (Dir_) { delete (::game::common::PB_BodyDir*)::pb::HandleGet(Dir_); ::pb::HandleFree(Dir_); Dir_ = 0; }
  _has_bits_[0] &= ~(1u << 16);
}
const ::game::common::PB_BodyDir& game::common::PB_RoleData::Dir() const {
  if (!Dir_) return ::game::common::PB_BodyDir::default_instance();
  return *(const ::game::common::PB_BodyDir*)::pb::HandleGet(Dir_);
}
::game::common::PB_BodyDir* game::common::PB_RoleData::mutable_Dir() {
  if (!Dir_) { Dir_ = ::pb::HandleNew(new ::game::common::PB_BodyDir()); }
  _has_bits_[0] |= (1u << 16);
  return (::game::common::PB_BodyDir*)::pb::HandleGet(Dir_);
}
void game::common::PB_RoleData::clear_Package() {
  if (Package_) { delete (::game::common::PB_RolePackage*)::pb::HandleGet(Package_); ::pb::HandleFree(Package_); Package_ = 0; }
  _has_bits_[0] &= ~(1u << 17);
}
const ::game::common::PB_RolePackage& game::common::PB_RoleData::Package() const {
  if (!Package_) return ::game::common::PB_RolePackage::default_instance();
  return *(const ::game::common::PB_RolePackage*)::pb::HandleGet(Package_);
}
::game::common::PB_RolePackage* game::common::PB_RoleData::mutable_Package() {
  if (!Package_) { Package_ = ::pb::HandleNew(new ::game::common::PB_RolePackage()); }
  _has_bits_[0] |= (1u << 17);
  return (::game::common::PB_RolePackage*)::pb::HandleGet(Package_);
}
void game::common::PB_RoleData::clear_Buff() {
  if (Buff_) { delete (::game::common::PB_ActorBuffList*)::pb::HandleGet(Buff_); ::pb::HandleFree(Buff_); Buff_ = 0; }
  _has_bits_[0] &= ~(1u << 18);
}
const ::game::common::PB_ActorBuffList& game::common::PB_RoleData::Buff() const {
  if (!Buff_) return ::game::common::PB_ActorBuffList::default_instance();
  return *(const ::game::common::PB_ActorBuffList*)::pb::HandleGet(Buff_);
}
::game::common::PB_ActorBuffList* game::common::PB_RoleData::mutable_Buff() {
  if (!Buff_) { Buff_ = ::pb::HandleNew(new ::game::common::PB_ActorBuffList()); }
  _has_bits_[0] |= (1u << 18);
  return (::game::common::PB_ActorBuffList*)::pb::HandleGet(Buff_);
}
void game::common::PB_RoleData::clear_CarringActorID() { CarringActorID_ = 0; _has_bits_[0] &= ~(1u << 19); }
void game::common::PB_RoleData::clear_LiveTicks() { LiveTicks_ = 0; _has_bits_[0] &= ~(1u << 13); }


int game::common::PB_RoleData::ByteSize() const {
  int total = 0;
  if (has_OWID()) { total += ::pb::TagSize(2) + ::pb::VarintSize64(OWID()); }
  if (has_Uin()) { total += ::pb::TagSize(1) + ((Uin()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Uin()))); }
  if (has_HP()) { total += ::pb::TagSize(3) + ((HP()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(HP()))); }
  if (has_Oxygen()) { total += ::pb::TagSize(4) + ((Oxygen()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Oxygen()))); }
  if (has_FoodLevel()) { total += ::pb::TagSize(5) + ((FoodLevel()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(FoodLevel()))); }
  if (has_FoodSatLevel()) { total += ::pb::TagSize(6) + ((FoodSatLevel()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(FoodSatLevel()))); }
  if (has_UsedStamina()) { total += ::pb::TagSize(7) + ((UsedStamina()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(UsedStamina()))); }
  if (has_Exp()) { total += ::pb::TagSize(8) + ((Exp()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Exp()))); }
  if (has_Level()) { total += ::pb::TagSize(9) + ((Level()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Level()))); }
  if (has_LastLoginTime()) { total += ::pb::TagSize(10) + ((LastLoginTime()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(LastLoginTime()))); }
  if (has_LoginNum()) { total += ::pb::TagSize(11) + ((LoginNum()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(LoginNum()))); }
  if (has_FallDist()) { total += ::pb::TagSize(12) + 4; }
  if (has_Flags()) { total += ::pb::TagSize(13) + ((Flags()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Flags()))); }
  if (has_RideActorID()) { total += ::pb::TagSize(15) + ::pb::VarintSize64(RideActorID()); }
  if (has_Pos()) { { int sub = Pos().ByteSize(); total += ::pb::TagSize(16) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_Dir()) { { int sub = Dir().ByteSize(); total += ::pb::TagSize(17) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_Package()) { { int sub = Package().ByteSize(); total += ::pb::TagSize(18) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_Buff()) { { int sub = Buff().ByteSize(); total += ::pb::TagSize(19) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_CarringActorID()) { total += ::pb::TagSize(20) + ::pb::VarintSize64(CarringActorID()); }
  if (has_LiveTicks()) { total += ::pb::TagSize(14) + ((LiveTicks()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(LiveTicks()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_RoleData*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_RoleData::GetCachedSize() const { return _cached_size_; }
void game::common::PB_RoleData::SetCachedSize(int size) const { const_cast<game::common::PB_RoleData*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_RoleData::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_OWID()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64(OWID(), p);
  }
  if (has_Uin()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Uin(), p);
  }
  if (has_HP()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)HP(), p);
  }
  if (has_Oxygen()) {
      p = ::pb::WriteTag(4, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Oxygen(), p);
  }
  if (has_FoodLevel()) {
      p = ::pb::WriteTag(5, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)FoodLevel(), p);
  }
  if (has_FoodSatLevel()) {
      p = ::pb::WriteTag(6, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)FoodSatLevel(), p);
  }
  if (has_UsedStamina()) {
      p = ::pb::WriteTag(7, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)UsedStamina(), p);
  }
  if (has_Exp()) {
      p = ::pb::WriteTag(8, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Exp(), p);
  }
  if (has_Level()) {
      p = ::pb::WriteTag(9, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Level(), p);
  }
  if (has_LastLoginTime()) {
      p = ::pb::WriteTag(10, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)LastLoginTime(), p);
  }
  if (has_LoginNum()) {
      p = ::pb::WriteTag(11, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)LoginNum(), p);
  }
  if (has_FallDist()) {
      p = ::pb::WriteTag(12, 5, p);
      p = ::pb::WriteFloat(::pb::FloatToBits(FallDist()), p);
  }
  if (has_Flags()) {
      p = ::pb::WriteTag(13, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Flags(), p);
  }
  if (has_RideActorID()) {
      p = ::pb::WriteTag(15, 0, p);
      p = ::pb::WriteVarint64(RideActorID(), p);
  }
  if (has_Pos()) {
      p = ::pb::WriteTag(16, 2, p);
      { const ::game::common::PB_Pos& sv = Pos(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_Dir()) {
      p = ::pb::WriteTag(17, 2, p);
      { const ::game::common::PB_BodyDir& sv = Dir(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_Package()) {
      p = ::pb::WriteTag(18, 2, p);
      { const ::game::common::PB_RolePackage& sv = Package(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_Buff()) {
      p = ::pb::WriteTag(19, 2, p);
      { const ::game::common::PB_ActorBuffList& sv = Buff(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_CarringActorID()) {
      p = ::pb::WriteTag(20, 0, p);
      p = ::pb::WriteVarint64(CarringActorID(), p);
  }
  if (has_LiveTicks()) {
      p = ::pb::WriteTag(14, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)LiveTicks(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_RoleData::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; OWID_ = v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Uin_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; HP_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
        break;
      }
      case 4: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Oxygen_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 3);
        break;
      }
      case 5: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; FoodLevel_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 4);
        break;
      }
      case 6: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; FoodSatLevel_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 5);
        break;
      }
      case 7: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; UsedStamina_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 6);
        break;
      }
      case 8: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Exp_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 7);
        break;
      }
      case 9: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Level_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 8);
        break;
      }
      case 10: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; LastLoginTime_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 9);
        break;
      }
      case 11: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; LoginNum_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 10);
        break;
      }
      case 12: {
        { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; FallDist_ = ::pb::BitsToFloat(v); }
        _has_bits_[0] |= (1u << 11);
        break;
      }
      case 13: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Flags_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 12);
        break;
      }
      case 15: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; RideActorID_ = v; }
        _has_bits_[0] |= (1u << 14);
        break;
      }
      case 16: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_Pos()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 17: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_Dir()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 18: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_Package()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 19: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_Buff()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 20: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; CarringActorID_ = v; }
        _has_bits_[0] |= (1u << 19);
        break;
      }
      case 14: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; LiveTicks_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 13);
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

void game::common::PB_RoleData::MergeFrom(const PB_RoleData& pb_from) {
  if (pb_from.has_OWID()) {
    set_OWID(pb_from.OWID());
  }
  if (pb_from.has_Uin()) {
    set_Uin(pb_from.Uin());
  }
  if (pb_from.has_HP()) {
    set_HP(pb_from.HP());
  }
  if (pb_from.has_Oxygen()) {
    set_Oxygen(pb_from.Oxygen());
  }
  if (pb_from.has_FoodLevel()) {
    set_FoodLevel(pb_from.FoodLevel());
  }
  if (pb_from.has_FoodSatLevel()) {
    set_FoodSatLevel(pb_from.FoodSatLevel());
  }
  if (pb_from.has_UsedStamina()) {
    set_UsedStamina(pb_from.UsedStamina());
  }
  if (pb_from.has_Exp()) {
    set_Exp(pb_from.Exp());
  }
  if (pb_from.has_Level()) {
    set_Level(pb_from.Level());
  }
  if (pb_from.has_LastLoginTime()) {
    set_LastLoginTime(pb_from.LastLoginTime());
  }
  if (pb_from.has_LoginNum()) {
    set_LoginNum(pb_from.LoginNum());
  }
  if (pb_from.has_FallDist()) {
    set_FallDist(pb_from.FallDist());
  }
  if (pb_from.has_Flags()) {
    set_Flags(pb_from.Flags());
  }
  if (pb_from.has_RideActorID()) {
    set_RideActorID(pb_from.RideActorID());
  }
  if (pb_from.has_Pos()) {
    mutable_Pos()->MergeFrom(pb_from.Pos());
  }
  if (pb_from.has_Dir()) {
    mutable_Dir()->MergeFrom(pb_from.Dir());
  }
  if (pb_from.has_Package()) {
    mutable_Package()->MergeFrom(pb_from.Package());
  }
  if (pb_from.has_Buff()) {
    mutable_Buff()->MergeFrom(pb_from.Buff());
  }
  if (pb_from.has_CarringActorID()) {
    set_CarringActorID(pb_from.CarringActorID());
  }
  if (pb_from.has_LiveTicks()) {
    set_LiveTicks(pb_from.LiveTicks());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_RoleData::CopyFrom(const PB_RoleData& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_RoleData::Swap(PB_RoleData* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_RoleData); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_RoleData::IsInitialized() const {
  if (has_Pos() && !Pos().IsInitialized()) return false;
  if (has_Dir() && !Dir().IsInitialized()) return false;
  if (has_Package() && !Package().IsInitialized()) return false;
  if (has_Buff() && !Buff().IsInitialized()) return false;
  return true;
}

bool game::common::PB_RoleData::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_RoleData::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_RoleInfo ====
void game::common::PB_RoleInfo::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  NickName_ = ::pb::EmptyStringHandle();
  Model_ = 0;
  SkinID_ = 0;
  CustomJson_ = ::pb::EmptyStringHandle();
  FrameID_ = 0;
}

void game::common::PB_RoleInfo::SharedDtor() {
  if (NickName_ && NickName_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(NickName_); ::pb::HandleFree(NickName_); }
  if (CustomJson_ && CustomJson_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(CustomJson_); ::pb::HandleFree(CustomJson_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_RoleInfo::PB_RoleInfo() { SharedCtor(); }
game::common::PB_RoleInfo::PB_RoleInfo(const PB_RoleInfo& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_RoleInfo::~PB_RoleInfo() { SharedDtor(); }
game::common::PB_RoleInfo* game::common::PB_RoleInfo::New() const { return new game::common::PB_RoleInfo(); }
const game::common::PB_RoleInfo& game::common::PB_RoleInfo::default_instance() {
  static const game::common::PB_RoleInfo* inst = new game::common::PB_RoleInfo();
  return *inst;
}

void game::common::PB_RoleInfo::Clear() {
  _has_bits_[0] = 0;
  clear_NickName();
  Model_ = 0;
  SkinID_ = 0;
  clear_CustomJson();
  FrameID_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_RoleInfo::clear_NickName() {
  if (NickName_ && NickName_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(NickName_); ::pb::HandleFree(NickName_); }
  NickName_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 1);
}
const ::std::string& game::common::PB_RoleInfo::NickName() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(NickName_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::common::PB_RoleInfo::mutable_NickName() {
  if (!NickName_ || NickName_ == ::pb::EmptyStringHandle()) { NickName_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 1);
  return (::std::string*)::pb::HandleGet(NickName_);
}
void game::common::PB_RoleInfo::set_NickName(const ::std::string& v) {
  if (!NickName_ || NickName_ == ::pb::EmptyStringHandle()) { NickName_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(NickName_) = v; }
  _has_bits_[0] |= (1u << 1);
}
void game::common::PB_RoleInfo::set_NickName(const char* v) { set_NickName(::std::string(v ? v : "")); }
void game::common::PB_RoleInfo::clear_Model() { Model_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::common::PB_RoleInfo::clear_SkinID() { SkinID_ = 0; _has_bits_[0] &= ~(1u << 2); }
void game::common::PB_RoleInfo::clear_CustomJson() {
  if (CustomJson_ && CustomJson_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(CustomJson_); ::pb::HandleFree(CustomJson_); }
  CustomJson_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 3);
}
const ::std::string& game::common::PB_RoleInfo::CustomJson() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(CustomJson_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::common::PB_RoleInfo::mutable_CustomJson() {
  if (!CustomJson_ || CustomJson_ == ::pb::EmptyStringHandle()) { CustomJson_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 3);
  return (::std::string*)::pb::HandleGet(CustomJson_);
}
void game::common::PB_RoleInfo::set_CustomJson(const ::std::string& v) {
  if (!CustomJson_ || CustomJson_ == ::pb::EmptyStringHandle()) { CustomJson_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(CustomJson_) = v; }
  _has_bits_[0] |= (1u << 3);
}
void game::common::PB_RoleInfo::set_CustomJson(const char* v) { set_CustomJson(::std::string(v ? v : "")); }
void game::common::PB_RoleInfo::clear_FrameID() { FrameID_ = 0; _has_bits_[0] &= ~(1u << 4); }


int game::common::PB_RoleInfo::ByteSize() const {
  int total = 0;
  if (has_NickName()) { total += ::pb::TagSize(2) + ::pb::StringByteSize(NickName()); }
  if (has_Model()) { total += ::pb::TagSize(1) + ((Model()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Model()))); }
  if (has_SkinID()) { total += ::pb::TagSize(3) + ((SkinID()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(SkinID()))); }
  if (has_CustomJson()) { total += ::pb::TagSize(4) + ::pb::StringByteSize(CustomJson()); }
  if (has_FrameID()) { total += ::pb::TagSize(5) + ((FrameID()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(FrameID()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_RoleInfo*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_RoleInfo::GetCachedSize() const { return _cached_size_; }
void game::common::PB_RoleInfo::SetCachedSize(int size) const { const_cast<game::common::PB_RoleInfo*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_RoleInfo::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_NickName()) {
      p = ::pb::WriteTag(2, 2, p);
      { const ::std::string& sv = NickName(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (has_Model()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Model(), p);
  }
  if (has_SkinID()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)SkinID(), p);
  }
  if (has_CustomJson()) {
      p = ::pb::WriteTag(4, 2, p);
      { const ::std::string& sv = CustomJson(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (has_FrameID()) {
      p = ::pb::WriteTag(5, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)FrameID(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_RoleInfo::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 2: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_NickName(), (int)len_)) return false;
        break;
      }
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Model_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; SkinID_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
        break;
      }
      case 4: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_CustomJson(), (int)len_)) return false;
        break;
      }
      case 5: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; FrameID_ = (::int32_t)(::pb::u32)v; }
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

void game::common::PB_RoleInfo::MergeFrom(const PB_RoleInfo& pb_from) {
  if (pb_from.has_NickName()) {
    set_NickName(pb_from.NickName());
  }
  if (pb_from.has_Model()) {
    set_Model(pb_from.Model());
  }
  if (pb_from.has_SkinID()) {
    set_SkinID(pb_from.SkinID());
  }
  if (pb_from.has_CustomJson()) {
    set_CustomJson(pb_from.CustomJson());
  }
  if (pb_from.has_FrameID()) {
    set_FrameID(pb_from.FrameID());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_RoleInfo::CopyFrom(const PB_RoleInfo& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_RoleInfo::Swap(PB_RoleInfo* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_RoleInfo); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_RoleInfo::IsInitialized() const {
  return true;
}

bool game::common::PB_RoleInfo::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_RoleInfo::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_RolePackage ====
void game::common::PB_RolePackage::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  GridPak_ = 0;
  ShortcutPak_ = 0;
  ArmPak_ = 0;
  RevicePos_ = 0;
}

void game::common::PB_RolePackage::SharedDtor() {
  if (GridPak_) { delete (::game::common::PB_GridPak*)::pb::HandleGet(GridPak_); ::pb::HandleFree(GridPak_); }
  if (ShortcutPak_) { delete (::game::common::PB_ShortcutPak*)::pb::HandleGet(ShortcutPak_); ::pb::HandleFree(ShortcutPak_); }
  if (ArmPak_) { delete (::game::common::PB_ArmPak*)::pb::HandleGet(ArmPak_); ::pb::HandleFree(ArmPak_); }
  if (RevicePos_) { delete (::game::common::PB_Pos*)::pb::HandleGet(RevicePos_); ::pb::HandleFree(RevicePos_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_RolePackage::PB_RolePackage() { SharedCtor(); }
game::common::PB_RolePackage::PB_RolePackage(const PB_RolePackage& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_RolePackage::~PB_RolePackage() { SharedDtor(); }
game::common::PB_RolePackage* game::common::PB_RolePackage::New() const { return new game::common::PB_RolePackage(); }
const game::common::PB_RolePackage& game::common::PB_RolePackage::default_instance() {
  static const game::common::PB_RolePackage* inst = new game::common::PB_RolePackage();
  return *inst;
}

void game::common::PB_RolePackage::Clear() {
  _has_bits_[0] = 0;
  clear_GridPak();
  clear_ShortcutPak();
  clear_ArmPak();
  clear_RevicePos();
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_RolePackage::clear_GridPak() {
  if (GridPak_) { delete (::game::common::PB_GridPak*)::pb::HandleGet(GridPak_); ::pb::HandleFree(GridPak_); GridPak_ = 0; }
  _has_bits_[0] &= ~(1u << 0);
}
const ::game::common::PB_GridPak& game::common::PB_RolePackage::GridPak() const {
  if (!GridPak_) return ::game::common::PB_GridPak::default_instance();
  return *(const ::game::common::PB_GridPak*)::pb::HandleGet(GridPak_);
}
::game::common::PB_GridPak* game::common::PB_RolePackage::mutable_GridPak() {
  if (!GridPak_) { GridPak_ = ::pb::HandleNew(new ::game::common::PB_GridPak()); }
  _has_bits_[0] |= (1u << 0);
  return (::game::common::PB_GridPak*)::pb::HandleGet(GridPak_);
}
void game::common::PB_RolePackage::clear_ShortcutPak() {
  if (ShortcutPak_) { delete (::game::common::PB_ShortcutPak*)::pb::HandleGet(ShortcutPak_); ::pb::HandleFree(ShortcutPak_); ShortcutPak_ = 0; }
  _has_bits_[0] &= ~(1u << 1);
}
const ::game::common::PB_ShortcutPak& game::common::PB_RolePackage::ShortcutPak() const {
  if (!ShortcutPak_) return ::game::common::PB_ShortcutPak::default_instance();
  return *(const ::game::common::PB_ShortcutPak*)::pb::HandleGet(ShortcutPak_);
}
::game::common::PB_ShortcutPak* game::common::PB_RolePackage::mutable_ShortcutPak() {
  if (!ShortcutPak_) { ShortcutPak_ = ::pb::HandleNew(new ::game::common::PB_ShortcutPak()); }
  _has_bits_[0] |= (1u << 1);
  return (::game::common::PB_ShortcutPak*)::pb::HandleGet(ShortcutPak_);
}
void game::common::PB_RolePackage::clear_ArmPak() {
  if (ArmPak_) { delete (::game::common::PB_ArmPak*)::pb::HandleGet(ArmPak_); ::pb::HandleFree(ArmPak_); ArmPak_ = 0; }
  _has_bits_[0] &= ~(1u << 2);
}
const ::game::common::PB_ArmPak& game::common::PB_RolePackage::ArmPak() const {
  if (!ArmPak_) return ::game::common::PB_ArmPak::default_instance();
  return *(const ::game::common::PB_ArmPak*)::pb::HandleGet(ArmPak_);
}
::game::common::PB_ArmPak* game::common::PB_RolePackage::mutable_ArmPak() {
  if (!ArmPak_) { ArmPak_ = ::pb::HandleNew(new ::game::common::PB_ArmPak()); }
  _has_bits_[0] |= (1u << 2);
  return (::game::common::PB_ArmPak*)::pb::HandleGet(ArmPak_);
}
void game::common::PB_RolePackage::clear_RevicePos() {
  if (RevicePos_) { delete (::game::common::PB_Pos*)::pb::HandleGet(RevicePos_); ::pb::HandleFree(RevicePos_); RevicePos_ = 0; }
  _has_bits_[0] &= ~(1u << 3);
}
const ::game::common::PB_Pos& game::common::PB_RolePackage::RevicePos() const {
  if (!RevicePos_) return ::game::common::PB_Pos::default_instance();
  return *(const ::game::common::PB_Pos*)::pb::HandleGet(RevicePos_);
}
::game::common::PB_Pos* game::common::PB_RolePackage::mutable_RevicePos() {
  if (!RevicePos_) { RevicePos_ = ::pb::HandleNew(new ::game::common::PB_Pos()); }
  _has_bits_[0] |= (1u << 3);
  return (::game::common::PB_Pos*)::pb::HandleGet(RevicePos_);
}


int game::common::PB_RolePackage::ByteSize() const {
  int total = 0;
  if (has_GridPak()) { { int sub = GridPak().ByteSize(); total += ::pb::TagSize(1) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_ShortcutPak()) { { int sub = ShortcutPak().ByteSize(); total += ::pb::TagSize(2) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_ArmPak()) { { int sub = ArmPak().ByteSize(); total += ::pb::TagSize(3) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_RevicePos()) { { int sub = RevicePos().ByteSize(); total += ::pb::TagSize(4) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_RolePackage*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_RolePackage::GetCachedSize() const { return _cached_size_; }
void game::common::PB_RolePackage::SetCachedSize(int size) const { const_cast<game::common::PB_RolePackage*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_RolePackage::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_GridPak()) {
      p = ::pb::WriteTag(1, 2, p);
      { const ::game::common::PB_GridPak& sv = GridPak(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_ShortcutPak()) {
      p = ::pb::WriteTag(2, 2, p);
      { const ::game::common::PB_ShortcutPak& sv = ShortcutPak(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_ArmPak()) {
      p = ::pb::WriteTag(3, 2, p);
      { const ::game::common::PB_ArmPak& sv = ArmPak(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_RevicePos()) {
      p = ::pb::WriteTag(4, 2, p);
      { const ::game::common::PB_Pos& sv = RevicePos(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_RolePackage::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_GridPak()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 2: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_ShortcutPak()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 3: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_ArmPak()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 4: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_RevicePos()->MergePartialFromCodedStream(input)) return false;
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

void game::common::PB_RolePackage::MergeFrom(const PB_RolePackage& pb_from) {
  if (pb_from.has_GridPak()) {
    mutable_GridPak()->MergeFrom(pb_from.GridPak());
  }
  if (pb_from.has_ShortcutPak()) {
    mutable_ShortcutPak()->MergeFrom(pb_from.ShortcutPak());
  }
  if (pb_from.has_ArmPak()) {
    mutable_ArmPak()->MergeFrom(pb_from.ArmPak());
  }
  if (pb_from.has_RevicePos()) {
    mutable_RevicePos()->MergeFrom(pb_from.RevicePos());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_RolePackage::CopyFrom(const PB_RolePackage& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_RolePackage::Swap(PB_RolePackage* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_RolePackage); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_RolePackage::IsInitialized() const {
  if (has_GridPak() && !GridPak().IsInitialized()) return false;
  if (has_ShortcutPak() && !ShortcutPak().IsInitialized()) return false;
  if (has_ArmPak() && !ArmPak().IsInitialized()) return false;
  if (has_RevicePos() && !RevicePos().IsInitialized()) return false;
  return true;
}

bool game::common::PB_RolePackage::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_RolePackage::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_ShortcutPak ====
void game::common::PB_ShortcutPak::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ::pb::RepeatedInitPtr(&Grids_);
  HandIdx_ = 0;
}

void game::common::PB_ShortcutPak::SharedDtor() {
  for (int i = 0; i < Grids_.cur; ++i) { ::pb::u32 h = ::pb::RepeatedGetPtr(&Grids_, i); if (h) { delete (::game::common::PB_ItemGrid*)::pb::HandleGet(h); ::pb::HandleFree(h); } }
  ::pb::RepeatedClearPtr(&Grids_);
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_ShortcutPak::PB_ShortcutPak() { SharedCtor(); }
game::common::PB_ShortcutPak::PB_ShortcutPak(const PB_ShortcutPak& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_ShortcutPak::~PB_ShortcutPak() { SharedDtor(); }
game::common::PB_ShortcutPak* game::common::PB_ShortcutPak::New() const { return new game::common::PB_ShortcutPak(); }
const game::common::PB_ShortcutPak& game::common::PB_ShortcutPak::default_instance() {
  static const game::common::PB_ShortcutPak* inst = new game::common::PB_ShortcutPak();
  return *inst;
}

void game::common::PB_ShortcutPak::Clear() {
  _has_bits_[0] = 0;
  clear_Grids();
  HandIdx_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_ShortcutPak::clear_Grids() {
  for (int i = 0; i < Grids_.cur; ++i) { ::pb::u32 h = ::pb::RepeatedGetPtr(&Grids_, i); if (h) { delete (::game::common::PB_ItemGrid*)::pb::HandleGet(h); ::pb::HandleFree(h); } }
  ::pb::RepeatedClearPtr(&Grids_);
}
void game::common::PB_ShortcutPak::clear_HandIdx() { HandIdx_ = 0; _has_bits_[0] &= ~(1u << 0); }

const ::game::common::PB_ItemGrid& game::common::PB_ShortcutPak::Grids(int i) const {
  ::pb::u32 h = ::pb::RepeatedGetPtr(&Grids_, i);
  if (!h) return ::game::common::PB_ItemGrid::default_instance();
  return *(const ::game::common::PB_ItemGrid*)::pb::HandleGet(h);
}
::game::common::PB_ItemGrid* game::common::PB_ShortcutPak::mutable_Grids(int i) {
  ::pb::u32 h = ::pb::RepeatedGetPtr(&Grids_, i);
  return h ? (::game::common::PB_ItemGrid*)::pb::HandleGet(h) : (::game::common::PB_ItemGrid*)0;
}
::game::common::PB_ItemGrid* game::common::PB_ShortcutPak::add_Grids() {
  ::game::common::PB_ItemGrid* p = new ::game::common::PB_ItemGrid();
  ::pb::RepeatedAddPtr(&Grids_, ::pb::HandleNew(p));
  return p;
}

int game::common::PB_ShortcutPak::ByteSize() const {
  int total = 0;
  for (int i = 0; i < Grids_.cur; ++i) {
    ::pb::u32 h = ::pb::RepeatedGetPtr(&Grids_, i);
    const ::game::common::PB_ItemGrid* s = h ? (const ::game::common::PB_ItemGrid*)::pb::HandleGet(h) : &::game::common::PB_ItemGrid::default_instance();
    int sub = s->ByteSize();
    total += ::pb::TagSize(2) + ::pb::VarintSize32((::pb::u32)sub) + sub;
  }
  if (has_HandIdx()) { total += ::pb::TagSize(1) + ((HandIdx()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(HandIdx()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_ShortcutPak*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_ShortcutPak::GetCachedSize() const { return _cached_size_; }
void game::common::PB_ShortcutPak::SetCachedSize(int size) const { const_cast<game::common::PB_ShortcutPak*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_ShortcutPak::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  for (int i = 0; i < Grids_.cur; ++i) {
    ::pb::u32 h = ::pb::RepeatedGetPtr(&Grids_, i);
    const ::game::common::PB_ItemGrid* s = h ? (const ::game::common::PB_ItemGrid*)::pb::HandleGet(h) : &::game::common::PB_ItemGrid::default_instance();
    p = ::pb::WriteTag(2, 2, p);
    int sub = s->GetCachedSize();
    p = ::pb::WriteVarint32((::pb::u32)sub, p);
    p = s->SerializeWithCachedSizesToArray(p);
  }
  if (has_HandIdx()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)HandIdx(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_ShortcutPak::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 2: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        ::game::common::PB_ItemGrid* sub = add_Grids();
        if (!sub->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; HandIdx_ = (::int32_t)(::pb::u32)v; }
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

void game::common::PB_ShortcutPak::MergeFrom(const PB_ShortcutPak& pb_from) {
  for (int i = 0; i < pb_from.Grids_size(); ++i) add_Grids()->MergeFrom(pb_from.Grids(i));
  if (pb_from.has_HandIdx()) {
    set_HandIdx(pb_from.HandIdx());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_ShortcutPak::CopyFrom(const PB_ShortcutPak& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_ShortcutPak::Swap(PB_ShortcutPak* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_ShortcutPak); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_ShortcutPak::IsInitialized() const {
  return true;
}

bool game::common::PB_ShortcutPak::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_ShortcutPak::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_SkillCDData ====
void game::common::PB_SkillCDData::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ::pb::RepeatedInit(&ItemID_, 12u);
  ::pb::RepeatedInit(&CD_, 12u);
  NumSkillCD_ = 0;
}

void game::common::PB_SkillCDData::SharedDtor() {
  ::pb::RepeatedClear(&ItemID_);
  ::pb::RepeatedClear(&CD_);
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_SkillCDData::PB_SkillCDData() { SharedCtor(); }
game::common::PB_SkillCDData::PB_SkillCDData(const PB_SkillCDData& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_SkillCDData::~PB_SkillCDData() { SharedDtor(); }
game::common::PB_SkillCDData* game::common::PB_SkillCDData::New() const { return new game::common::PB_SkillCDData(); }
const game::common::PB_SkillCDData& game::common::PB_SkillCDData::default_instance() {
  static const game::common::PB_SkillCDData* inst = new game::common::PB_SkillCDData();
  return *inst;
}

void game::common::PB_SkillCDData::Clear() {
  _has_bits_[0] = 0;
  clear_ItemID();
  clear_CD();
  NumSkillCD_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_SkillCDData::clear_ItemID() {
  ::pb::RepeatedClear(&ItemID_);
}
void game::common::PB_SkillCDData::clear_CD() {
  ::pb::RepeatedClear(&CD_);
}
void game::common::PB_SkillCDData::clear_NumSkillCD() { NumSkillCD_ = 0; _has_bits_[0] &= ~(1u << 0); }

int32_t game::common::PB_SkillCDData::ItemID(int i) const {
  const ::pb::u8* s = ::pb::RepeatedSlot((::pb::RepeatedField*)&ItemID_, i);
  return (::int32_t)::pb::ReadU32LE(s);
}
void game::common::PB_SkillCDData::set_ItemID(int i, ::int32_t v) {
  ::pb::u8* s = ::pb::RepeatedSlot(&ItemID_, i);
  ::pb::WriteU32LE((::pb::u32)v, s);
}
void game::common::PB_SkillCDData::add_ItemID(::int32_t v) {
  int n = ItemID_.cur;
  ::pb::RepeatedSetSize(&ItemID_, n + 1);
  set_ItemID(n, v);
}
float game::common::PB_SkillCDData::CD(int i) const {
  const ::pb::u8* s = ::pb::RepeatedSlot((::pb::RepeatedField*)&CD_, i);
  return (float)::pb::ReadU32LE(s);
}
void game::common::PB_SkillCDData::set_CD(int i, float v) {
  ::pb::u8* s = ::pb::RepeatedSlot(&CD_, i);
  ::pb::WriteU32LE((::pb::u32)v, s);
}
void game::common::PB_SkillCDData::add_CD(float v) {
  int n = CD_.cur;
  ::pb::RepeatedSetSize(&CD_, n + 1);
  set_CD(n, v);
}

int game::common::PB_SkillCDData::ByteSize() const {
  int total = 0;
  for (int i = 0; i < ItemID_.cur; ++i) {
    total += ::pb::TagSize(2) + ((ItemID(i)) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ItemID(i))));
  }
  for (int i = 0; i < CD_.cur; ++i) {
    total += ::pb::TagSize(3) + 4;
  }
  if (has_NumSkillCD()) { total += ::pb::TagSize(1) + ((NumSkillCD()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(NumSkillCD()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_SkillCDData*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_SkillCDData::GetCachedSize() const { return _cached_size_; }
void game::common::PB_SkillCDData::SetCachedSize(int size) const { const_cast<game::common::PB_SkillCDData*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_SkillCDData::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  for (int i = 0; i < ItemID_.cur; ++i) {
    ::pb::u8* s = ::pb::RepeatedSlot((::pb::RepeatedField*)&ItemID_, i);
    p = ::pb::WriteTag(2, 0, p);
    p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)(::int32_t)::pb::ReadU32LE(s), p);
  }
  for (int i = 0; i < CD_.cur; ++i) {
    ::pb::u8* s = ::pb::RepeatedSlot((::pb::RepeatedField*)&CD_, i);
    p = ::pb::WriteTag(3, 5, p);
    p = ::pb::WriteFixed32(::pb::ReadU32LE(s), p);
  }
  if (has_NumSkillCD()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)NumSkillCD(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_SkillCDData::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 2: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        while (input->BytesUntilLimit() > 0) {
          ::int32_t tmp_ = 0;
          { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; tmp_ = (::int32_t)(::pb::u32)v; }
          int idx = ItemID_.cur;
          ::pb::RepeatedSetSize(&ItemID_, idx + 1);
          set_ItemID(idx, tmp_);
        }
        input->PopLimit(limit_);
        break;
      }
      case 3: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        while (input->BytesUntilLimit() > 0) {
          float tmp_ = 0;
          { unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; tmp_ = ::pb::BitsToFloat(v); }
          int idx = CD_.cur;
          ::pb::RepeatedSetSize(&CD_, idx + 1);
          set_CD(idx, tmp_);
        }
        input->PopLimit(limit_);
        break;
      }
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; NumSkillCD_ = (::int32_t)(::pb::u32)v; }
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

void game::common::PB_SkillCDData::MergeFrom(const PB_SkillCDData& pb_from) {
  for (int i = 0; i < pb_from.ItemID_size(); ++i) add_ItemID(pb_from.ItemID(i));
  for (int i = 0; i < pb_from.CD_size(); ++i) add_CD(pb_from.CD(i));
  if (pb_from.has_NumSkillCD()) {
    set_NumSkillCD(pb_from.NumSkillCD());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_SkillCDData::CopyFrom(const PB_SkillCDData& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_SkillCDData::Swap(PB_SkillCDData* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_SkillCDData); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_SkillCDData::IsInitialized() const {
  return true;
}

bool game::common::PB_SkillCDData::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_SkillCDData::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_TaskContentData ====
void game::common::PB_TaskContentData::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  Type_ = 0;
  ID_ = 0;
  Num_ = 0;
  CompletedNum_ = 0;
}

void game::common::PB_TaskContentData::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_TaskContentData::PB_TaskContentData() { SharedCtor(); }
game::common::PB_TaskContentData::PB_TaskContentData(const PB_TaskContentData& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_TaskContentData::~PB_TaskContentData() { SharedDtor(); }
game::common::PB_TaskContentData* game::common::PB_TaskContentData::New() const { return new game::common::PB_TaskContentData(); }
const game::common::PB_TaskContentData& game::common::PB_TaskContentData::default_instance() {
  static const game::common::PB_TaskContentData* inst = new game::common::PB_TaskContentData();
  return *inst;
}

void game::common::PB_TaskContentData::Clear() {
  _has_bits_[0] = 0;
  Type_ = 0;
  ID_ = 0;
  Num_ = 0;
  CompletedNum_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_TaskContentData::clear_Type() { Type_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::common::PB_TaskContentData::clear_ID() { ID_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::common::PB_TaskContentData::clear_Num() { Num_ = 0; _has_bits_[0] &= ~(1u << 2); }
void game::common::PB_TaskContentData::clear_CompletedNum() { CompletedNum_ = 0; _has_bits_[0] &= ~(1u << 3); }


int game::common::PB_TaskContentData::ByteSize() const {
  int total = 0;
  if (has_Type()) { total += ::pb::TagSize(1) + ((Type()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Type()))); }
  if (has_ID()) { total += ::pb::TagSize(2) + ((ID()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ID()))); }
  if (has_Num()) { total += ::pb::TagSize(3) + ((Num()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Num()))); }
  if (has_CompletedNum()) { total += ::pb::TagSize(4) + ((CompletedNum()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(CompletedNum()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_TaskContentData*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_TaskContentData::GetCachedSize() const { return _cached_size_; }
void game::common::PB_TaskContentData::SetCachedSize(int size) const { const_cast<game::common::PB_TaskContentData*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_TaskContentData::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_Type()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Type(), p);
  }
  if (has_ID()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ID(), p);
  }
  if (has_Num()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Num(), p);
  }
  if (has_CompletedNum()) {
      p = ::pb::WriteTag(4, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)CompletedNum(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_TaskContentData::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Type_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ID_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Num_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
        break;
      }
      case 4: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; CompletedNum_ = (::int32_t)(::pb::u32)v; }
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

void game::common::PB_TaskContentData::MergeFrom(const PB_TaskContentData& pb_from) {
  if (pb_from.has_Type()) {
    set_Type(pb_from.Type());
  }
  if (pb_from.has_ID()) {
    set_ID(pb_from.ID());
  }
  if (pb_from.has_Num()) {
    set_Num(pb_from.Num());
  }
  if (pb_from.has_CompletedNum()) {
    set_CompletedNum(pb_from.CompletedNum());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_TaskContentData::CopyFrom(const PB_TaskContentData& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_TaskContentData::Swap(PB_TaskContentData* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_TaskContentData); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_TaskContentData::IsInitialized() const {
  return true;
}

bool game::common::PB_TaskContentData::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_TaskContentData::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_TaskInfoData ====
void game::common::PB_TaskInfoData::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  ID_ = 0;
  State_ = 0;
  ::pb::RepeatedInitPtr(&Contents_);
  PlotID_ = 0;
}

void game::common::PB_TaskInfoData::SharedDtor() {
  for (int i = 0; i < Contents_.cur; ++i) { ::pb::u32 h = ::pb::RepeatedGetPtr(&Contents_, i); if (h) { delete (::game::common::PB_TaskContentData*)::pb::HandleGet(h); ::pb::HandleFree(h); } }
  ::pb::RepeatedClearPtr(&Contents_);
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_TaskInfoData::PB_TaskInfoData() { SharedCtor(); }
game::common::PB_TaskInfoData::PB_TaskInfoData(const PB_TaskInfoData& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_TaskInfoData::~PB_TaskInfoData() { SharedDtor(); }
game::common::PB_TaskInfoData* game::common::PB_TaskInfoData::New() const { return new game::common::PB_TaskInfoData(); }
const game::common::PB_TaskInfoData& game::common::PB_TaskInfoData::default_instance() {
  static const game::common::PB_TaskInfoData* inst = new game::common::PB_TaskInfoData();
  return *inst;
}

void game::common::PB_TaskInfoData::Clear() {
  _has_bits_[0] = 0;
  ID_ = 0;
  State_ = 0;
  clear_Contents();
  PlotID_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_TaskInfoData::clear_ID() { ID_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::common::PB_TaskInfoData::clear_State() { State_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::common::PB_TaskInfoData::clear_Contents() {
  for (int i = 0; i < Contents_.cur; ++i) { ::pb::u32 h = ::pb::RepeatedGetPtr(&Contents_, i); if (h) { delete (::game::common::PB_TaskContentData*)::pb::HandleGet(h); ::pb::HandleFree(h); } }
  ::pb::RepeatedClearPtr(&Contents_);
}
void game::common::PB_TaskInfoData::clear_PlotID() { PlotID_ = 0; _has_bits_[0] &= ~(1u << 2); }

const ::game::common::PB_TaskContentData& game::common::PB_TaskInfoData::Contents(int i) const {
  ::pb::u32 h = ::pb::RepeatedGetPtr(&Contents_, i);
  if (!h) return ::game::common::PB_TaskContentData::default_instance();
  return *(const ::game::common::PB_TaskContentData*)::pb::HandleGet(h);
}
::game::common::PB_TaskContentData* game::common::PB_TaskInfoData::mutable_Contents(int i) {
  ::pb::u32 h = ::pb::RepeatedGetPtr(&Contents_, i);
  return h ? (::game::common::PB_TaskContentData*)::pb::HandleGet(h) : (::game::common::PB_TaskContentData*)0;
}
::game::common::PB_TaskContentData* game::common::PB_TaskInfoData::add_Contents() {
  ::game::common::PB_TaskContentData* p = new ::game::common::PB_TaskContentData();
  ::pb::RepeatedAddPtr(&Contents_, ::pb::HandleNew(p));
  return p;
}

int game::common::PB_TaskInfoData::ByteSize() const {
  int total = 0;
  if (has_ID()) { total += ::pb::TagSize(1) + ((ID()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(ID()))); }
  if (has_State()) { total += ::pb::TagSize(2) + ((State()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(State()))); }
  for (int i = 0; i < Contents_.cur; ++i) {
    ::pb::u32 h = ::pb::RepeatedGetPtr(&Contents_, i);
    const ::game::common::PB_TaskContentData* s = h ? (const ::game::common::PB_TaskContentData*)::pb::HandleGet(h) : &::game::common::PB_TaskContentData::default_instance();
    int sub = s->ByteSize();
    total += ::pb::TagSize(4) + ::pb::VarintSize32((::pb::u32)sub) + sub;
  }
  if (has_PlotID()) { total += ::pb::TagSize(3) + ((PlotID()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(PlotID()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_TaskInfoData*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_TaskInfoData::GetCachedSize() const { return _cached_size_; }
void game::common::PB_TaskInfoData::SetCachedSize(int size) const { const_cast<game::common::PB_TaskInfoData*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_TaskInfoData::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_ID()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)ID(), p);
  }
  if (has_State()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)State(), p);
  }
  for (int i = 0; i < Contents_.cur; ++i) {
    ::pb::u32 h = ::pb::RepeatedGetPtr(&Contents_, i);
    const ::game::common::PB_TaskContentData* s = h ? (const ::game::common::PB_TaskContentData*)::pb::HandleGet(h) : &::game::common::PB_TaskContentData::default_instance();
    p = ::pb::WriteTag(4, 2, p);
    int sub = s->GetCachedSize();
    p = ::pb::WriteVarint32((::pb::u32)sub, p);
    p = s->SerializeWithCachedSizesToArray(p);
  }
  if (has_PlotID()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)PlotID(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_TaskInfoData::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; ID_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; State_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 4: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        ::game::common::PB_TaskContentData* sub = add_Contents();
        if (!sub->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; PlotID_ = (::int32_t)(::pb::u32)v; }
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

void game::common::PB_TaskInfoData::MergeFrom(const PB_TaskInfoData& pb_from) {
  if (pb_from.has_ID()) {
    set_ID(pb_from.ID());
  }
  if (pb_from.has_State()) {
    set_State(pb_from.State());
  }
  for (int i = 0; i < pb_from.Contents_size(); ++i) add_Contents()->MergeFrom(pb_from.Contents(i));
  if (pb_from.has_PlotID()) {
    set_PlotID(pb_from.PlotID());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_TaskInfoData::CopyFrom(const PB_TaskInfoData& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_TaskInfoData::Swap(PB_TaskInfoData* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_TaskInfoData); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_TaskInfoData::IsInitialized() const {
  return true;
}

bool game::common::PB_TaskInfoData::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_TaskInfoData::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_Vector3 ====
void game::common::PB_Vector3::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  X_ = 0;
  Y_ = 0;
  Z_ = 0;
}

void game::common::PB_Vector3::SharedDtor() {
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_Vector3::PB_Vector3() { SharedCtor(); }
game::common::PB_Vector3::PB_Vector3(const PB_Vector3& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_Vector3::~PB_Vector3() { SharedDtor(); }
game::common::PB_Vector3* game::common::PB_Vector3::New() const { return new game::common::PB_Vector3(); }
const game::common::PB_Vector3& game::common::PB_Vector3::default_instance() {
  static const game::common::PB_Vector3* inst = new game::common::PB_Vector3();
  return *inst;
}

void game::common::PB_Vector3::Clear() {
  _has_bits_[0] = 0;
  X_ = 0;
  Y_ = 0;
  Z_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_Vector3::clear_X() { X_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::common::PB_Vector3::clear_Y() { Y_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::common::PB_Vector3::clear_Z() { Z_ = 0; _has_bits_[0] &= ~(1u << 2); }


int game::common::PB_Vector3::ByteSize() const {
  int total = 0;
  if (has_X()) { total += ::pb::TagSize(1) + ((X()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(X()))); }
  if (has_Y()) { total += ::pb::TagSize(2) + ((Y()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Y()))); }
  if (has_Z()) { total += ::pb::TagSize(3) + ((Z()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(Z()))); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_Vector3*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_Vector3::GetCachedSize() const { return _cached_size_; }
void game::common::PB_Vector3::SetCachedSize(int size) const { const_cast<game::common::PB_Vector3*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_Vector3::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_X()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)X(), p);
  }
  if (has_Y()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Y(), p);
  }
  if (has_Z()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)Z(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_Vector3::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; X_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Y_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; Z_ = (::int32_t)(::pb::u32)v; }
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

void game::common::PB_Vector3::MergeFrom(const PB_Vector3& pb_from) {
  if (pb_from.has_X()) {
    set_X(pb_from.X());
  }
  if (pb_from.has_Y()) {
    set_Y(pb_from.Y());
  }
  if (pb_from.has_Z()) {
    set_Z(pb_from.Z());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_Vector3::CopyFrom(const PB_Vector3& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_Vector3::Swap(PB_Vector3* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_Vector3); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_Vector3::IsInitialized() const {
  return true;
}

bool game::common::PB_Vector3::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_Vector3::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_WorldCreateData ====
void game::common::PB_WorldCreateData::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  TerrType_ = 0;
  RandSeed1_ = 0;
  RandSeed2_ = 0;
  RoleModel_ = 0;
  SeedStr_ = ::pb::EmptyStringHandle();
  TilesX_ = 0;
  TilesZ_ = 0;
}

void game::common::PB_WorldCreateData::SharedDtor() {
  if (SeedStr_ && SeedStr_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(SeedStr_); ::pb::HandleFree(SeedStr_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_WorldCreateData::PB_WorldCreateData() { SharedCtor(); }
game::common::PB_WorldCreateData::PB_WorldCreateData(const PB_WorldCreateData& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_WorldCreateData::~PB_WorldCreateData() { SharedDtor(); }
game::common::PB_WorldCreateData* game::common::PB_WorldCreateData::New() const { return new game::common::PB_WorldCreateData(); }
const game::common::PB_WorldCreateData& game::common::PB_WorldCreateData::default_instance() {
  static const game::common::PB_WorldCreateData* inst = new game::common::PB_WorldCreateData();
  return *inst;
}

void game::common::PB_WorldCreateData::Clear() {
  _has_bits_[0] = 0;
  TerrType_ = 0;
  RandSeed1_ = 0;
  RandSeed2_ = 0;
  RoleModel_ = 0;
  clear_SeedStr();
  TilesX_ = 0;
  TilesZ_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_WorldCreateData::clear_TerrType() { TerrType_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::common::PB_WorldCreateData::clear_RandSeed1() { RandSeed1_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::common::PB_WorldCreateData::clear_RandSeed2() { RandSeed2_ = 0; _has_bits_[0] &= ~(1u << 2); }
void game::common::PB_WorldCreateData::clear_RoleModel() { RoleModel_ = 0; _has_bits_[0] &= ~(1u << 3); }
void game::common::PB_WorldCreateData::clear_SeedStr() {
  if (SeedStr_ && SeedStr_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(SeedStr_); ::pb::HandleFree(SeedStr_); }
  SeedStr_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 4);
}
const ::std::string& game::common::PB_WorldCreateData::SeedStr() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(SeedStr_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::common::PB_WorldCreateData::mutable_SeedStr() {
  if (!SeedStr_ || SeedStr_ == ::pb::EmptyStringHandle()) { SeedStr_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 4);
  return (::std::string*)::pb::HandleGet(SeedStr_);
}
void game::common::PB_WorldCreateData::set_SeedStr(const ::std::string& v) {
  if (!SeedStr_ || SeedStr_ == ::pb::EmptyStringHandle()) { SeedStr_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(SeedStr_) = v; }
  _has_bits_[0] |= (1u << 4);
}
void game::common::PB_WorldCreateData::set_SeedStr(const char* v) { set_SeedStr(::std::string(v ? v : "")); }
void game::common::PB_WorldCreateData::clear_TilesX() { TilesX_ = 0; _has_bits_[0] &= ~(1u << 5); }
void game::common::PB_WorldCreateData::clear_TilesZ() { TilesZ_ = 0; _has_bits_[0] &= ~(1u << 6); }


int game::common::PB_WorldCreateData::ByteSize() const {
  int total = 0;
  if (has_TerrType()) { total += ::pb::TagSize(1) + ((TerrType()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(TerrType()))); }
  if (has_RandSeed1()) { total += ::pb::TagSize(2) + ::pb::VarintSize32(RandSeed1()); }
  if (has_RandSeed2()) { total += ::pb::TagSize(3) + ::pb::VarintSize32(RandSeed2()); }
  if (has_RoleModel()) { total += ::pb::TagSize(4) + ((RoleModel()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(RoleModel()))); }
  if (has_SeedStr()) { total += ::pb::TagSize(5) + ::pb::StringByteSize(SeedStr()); }
  if (has_TilesX()) { total += ::pb::TagSize(6) + ::pb::VarintSize32(TilesX()); }
  if (has_TilesZ()) { total += ::pb::TagSize(7) + ::pb::VarintSize32(TilesZ()); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_WorldCreateData*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_WorldCreateData::GetCachedSize() const { return _cached_size_; }
void game::common::PB_WorldCreateData::SetCachedSize(int size) const { const_cast<game::common::PB_WorldCreateData*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_WorldCreateData::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_TerrType()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)TerrType(), p);
  }
  if (has_RandSeed1()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)RandSeed1(), p);
  }
  if (has_RandSeed2()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)RandSeed2(), p);
  }
  if (has_RoleModel()) {
      p = ::pb::WriteTag(4, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)RoleModel(), p);
  }
  if (has_SeedStr()) {
      p = ::pb::WriteTag(5, 2, p);
      { const ::std::string& sv = SeedStr(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (has_TilesX()) {
      p = ::pb::WriteTag(6, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)TilesX(), p);
  }
  if (has_TilesZ()) {
      p = ::pb::WriteTag(7, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)TilesZ(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_WorldCreateData::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; TerrType_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned int v = 0; if (!input->ReadVarint32(&v)) return false; RandSeed1_ = v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned int v = 0; if (!input->ReadVarint32(&v)) return false; RandSeed2_ = v; }
        _has_bits_[0] |= (1u << 2);
        break;
      }
      case 4: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; RoleModel_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 3);
        break;
      }
      case 5: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_SeedStr(), (int)len_)) return false;
        break;
      }
      case 6: {
        { unsigned int v = 0; if (!input->ReadVarint32(&v)) return false; TilesX_ = v; }
        _has_bits_[0] |= (1u << 5);
        break;
      }
      case 7: {
        { unsigned int v = 0; if (!input->ReadVarint32(&v)) return false; TilesZ_ = v; }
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

void game::common::PB_WorldCreateData::MergeFrom(const PB_WorldCreateData& pb_from) {
  if (pb_from.has_TerrType()) {
    set_TerrType(pb_from.TerrType());
  }
  if (pb_from.has_RandSeed1()) {
    set_RandSeed1(pb_from.RandSeed1());
  }
  if (pb_from.has_RandSeed2()) {
    set_RandSeed2(pb_from.RandSeed2());
  }
  if (pb_from.has_RoleModel()) {
    set_RoleModel(pb_from.RoleModel());
  }
  if (pb_from.has_SeedStr()) {
    set_SeedStr(pb_from.SeedStr());
  }
  if (pb_from.has_TilesX()) {
    set_TilesX(pb_from.TilesX());
  }
  if (pb_from.has_TilesZ()) {
    set_TilesZ(pb_from.TilesZ());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_WorldCreateData::CopyFrom(const PB_WorldCreateData& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_WorldCreateData::Swap(PB_WorldCreateData* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_WorldCreateData); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_WorldCreateData::IsInitialized() const {
  return true;
}

bool game::common::PB_WorldCreateData::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_WorldCreateData::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

// ==== game.common.PB_WorldDesc ====
void game::common::PB_WorldDesc::SharedCtor() {
  _vptr_ = 0;
  _unknown_fields_ = 0;
  _has_bits_[0] = 0;
  _cached_size_ = 0;
  WorldId_ = 0;
  WorldType_ = 0;
  OwnerUin_ = 0;
  CreateData_ = 0;
  FromOWID_ = 0;
  DeveloperFlag_ = 0;
  RealOwnerUin_ = 0;
  WorldName_ = ::pb::EmptyStringHandle();
  WorldOpen_ = 0;
  TempType_ = 0;
  pwid_ = 0;
  SpecialType_ = 0;
}

void game::common::PB_WorldDesc::SharedDtor() {
  if (CreateData_) { delete (::game::common::PB_WorldCreateData*)::pb::HandleGet(CreateData_); ::pb::HandleFree(CreateData_); }
  if (WorldName_ && WorldName_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(WorldName_); ::pb::HandleFree(WorldName_); }
  if (_unknown_fields_) { ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_); if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }
}

game::common::PB_WorldDesc::PB_WorldDesc() { SharedCtor(); }
game::common::PB_WorldDesc::PB_WorldDesc(const PB_WorldDesc& from) { SharedCtor(); MergeFrom(from); }
game::common::PB_WorldDesc::~PB_WorldDesc() { SharedDtor(); }
game::common::PB_WorldDesc* game::common::PB_WorldDesc::New() const { return new game::common::PB_WorldDesc(); }
const game::common::PB_WorldDesc& game::common::PB_WorldDesc::default_instance() {
  static const game::common::PB_WorldDesc* inst = new game::common::PB_WorldDesc();
  return *inst;
}

void game::common::PB_WorldDesc::Clear() {
  _has_bits_[0] = 0;
  WorldId_ = 0;
  WorldType_ = 0;
  OwnerUin_ = 0;
  clear_CreateData();
  FromOWID_ = 0;
  DeveloperFlag_ = 0;
  RealOwnerUin_ = 0;
  clear_WorldName();
  WorldOpen_ = 0;
  TempType_ = 0;
  pwid_ = 0;
  SpecialType_ = 0;
  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);
}

void game::common::PB_WorldDesc::clear_WorldId() { WorldId_ = 0; _has_bits_[0] &= ~(1u << 0); }
void game::common::PB_WorldDesc::clear_WorldType() { WorldType_ = 0; _has_bits_[0] &= ~(1u << 1); }
void game::common::PB_WorldDesc::clear_OwnerUin() { OwnerUin_ = 0; _has_bits_[0] &= ~(1u << 2); }
void game::common::PB_WorldDesc::clear_CreateData() {
  if (CreateData_) { delete (::game::common::PB_WorldCreateData*)::pb::HandleGet(CreateData_); ::pb::HandleFree(CreateData_); CreateData_ = 0; }
  _has_bits_[0] &= ~(1u << 3);
}
const ::game::common::PB_WorldCreateData& game::common::PB_WorldDesc::CreateData() const {
  if (!CreateData_) return ::game::common::PB_WorldCreateData::default_instance();
  return *(const ::game::common::PB_WorldCreateData*)::pb::HandleGet(CreateData_);
}
::game::common::PB_WorldCreateData* game::common::PB_WorldDesc::mutable_CreateData() {
  if (!CreateData_) { CreateData_ = ::pb::HandleNew(new ::game::common::PB_WorldCreateData()); }
  _has_bits_[0] |= (1u << 3);
  return (::game::common::PB_WorldCreateData*)::pb::HandleGet(CreateData_);
}
void game::common::PB_WorldDesc::clear_FromOWID() { FromOWID_ = 0; _has_bits_[0] &= ~(1u << 5); }
void game::common::PB_WorldDesc::clear_DeveloperFlag() { DeveloperFlag_ = 0; _has_bits_[0] &= ~(1u << 4); }
void game::common::PB_WorldDesc::clear_RealOwnerUin() { RealOwnerUin_ = 0; _has_bits_[0] &= ~(1u << 6); }
void game::common::PB_WorldDesc::clear_WorldName() {
  if (WorldName_ && WorldName_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(WorldName_); ::pb::HandleFree(WorldName_); }
  WorldName_ = ::pb::EmptyStringHandle();
  _has_bits_[0] &= ~(1u << 8);
}
const ::std::string& game::common::PB_WorldDesc::WorldName() const {
  const ::std::string* s = (const ::std::string*)::pb::HandleGet(WorldName_);
  if (!s) { static const ::std::string empty; return empty; }
  return *s;
}
::std::string* game::common::PB_WorldDesc::mutable_WorldName() {
  if (!WorldName_ || WorldName_ == ::pb::EmptyStringHandle()) { WorldName_ = ::pb::HandleNew(new ::std::string()); }
  _has_bits_[0] |= (1u << 8);
  return (::std::string*)::pb::HandleGet(WorldName_);
}
void game::common::PB_WorldDesc::set_WorldName(const ::std::string& v) {
  if (!WorldName_ || WorldName_ == ::pb::EmptyStringHandle()) { WorldName_ = ::pb::HandleNew(new ::std::string(v)); }
  else { *(::std::string*)::pb::HandleGet(WorldName_) = v; }
  _has_bits_[0] |= (1u << 8);
}
void game::common::PB_WorldDesc::set_WorldName(const char* v) { set_WorldName(::std::string(v ? v : "")); }
void game::common::PB_WorldDesc::clear_WorldOpen() { WorldOpen_ = 0; _has_bits_[0] &= ~(1u << 7); }
void game::common::PB_WorldDesc::clear_TempType() { TempType_ = 0; _has_bits_[0] &= ~(1u << 9); }
void game::common::PB_WorldDesc::clear_pwid() { pwid_ = 0; _has_bits_[0] &= ~(1u << 10); }
void game::common::PB_WorldDesc::clear_SpecialType() { SpecialType_ = 0; _has_bits_[0] &= ~(1u << 11); }


int game::common::PB_WorldDesc::ByteSize() const {
  int total = 0;
  if (has_WorldId()) { total += ::pb::TagSize(1) + ::pb::VarintSize64(WorldId()); }
  if (has_WorldType()) { total += ::pb::TagSize(2) + ((WorldType()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(WorldType()))); }
  if (has_OwnerUin()) { total += ::pb::TagSize(3) + ((OwnerUin()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(OwnerUin()))); }
  if (has_CreateData()) { { int sub = CreateData().ByteSize(); total += ::pb::TagSize(4) + ::pb::VarintSize32((::pb::u32)sub) + sub; } }
  if (has_FromOWID()) { total += ::pb::TagSize(6) + ::pb::VarintSize64(FromOWID()); }
  if (has_DeveloperFlag()) { total += ::pb::TagSize(5) + ((DeveloperFlag()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(DeveloperFlag()))); }
  if (has_RealOwnerUin()) { total += ::pb::TagSize(7) + ((RealOwnerUin()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(RealOwnerUin()))); }
  if (has_WorldName()) { total += ::pb::TagSize(9) + ::pb::StringByteSize(WorldName()); }
  if (has_WorldOpen()) { total += ::pb::TagSize(8) + ((WorldOpen()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(WorldOpen()))); }
  if (has_TempType()) { total += ::pb::TagSize(10) + ((TempType()) < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(TempType()))); }
  if (has_pwid()) { total += ::pb::TagSize(11) + ::pb::VarintSize64((::pb::u64)(pwid())); }
  if (has_SpecialType()) { total += ::pb::TagSize(12) + ::pb::VarintSize32(SpecialType()); }
  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);
  const_cast<game::common::PB_WorldDesc*>(this)->_cached_size_ = total;
  return total;
}

int game::common::PB_WorldDesc::GetCachedSize() const { return _cached_size_; }
void game::common::PB_WorldDesc::SetCachedSize(int size) const { const_cast<game::common::PB_WorldDesc*>(this)->_cached_size_ = size; }

unsigned char* game::common::PB_WorldDesc::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {
  ::pb::u8* p = pb_target;
  if (has_WorldId()) {
      p = ::pb::WriteTag(1, 0, p);
      p = ::pb::WriteVarint64(WorldId(), p);
  }
  if (has_WorldType()) {
      p = ::pb::WriteTag(2, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)WorldType(), p);
  }
  if (has_OwnerUin()) {
      p = ::pb::WriteTag(3, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)OwnerUin(), p);
  }
  if (has_CreateData()) {
      p = ::pb::WriteTag(4, 2, p);
      { const ::game::common::PB_WorldCreateData& sv = CreateData(); int sub = sv.GetCachedSize(); p = ::pb::WriteVarint32((::pb::u32)sub, p); p = sv.SerializeWithCachedSizesToArray(p); }
  }
  if (has_FromOWID()) {
      p = ::pb::WriteTag(6, 0, p);
      p = ::pb::WriteVarint64(FromOWID(), p);
  }
  if (has_DeveloperFlag()) {
      p = ::pb::WriteTag(5, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)DeveloperFlag(), p);
  }
  if (has_RealOwnerUin()) {
      p = ::pb::WriteTag(7, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)RealOwnerUin(), p);
  }
  if (has_WorldName()) {
      p = ::pb::WriteTag(9, 2, p);
      { const ::std::string& sv = WorldName(); p = ::pb::WriteVarint32((::pb::u32)sv.size(), p); p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }
  }
  if (has_WorldOpen()) {
      p = ::pb::WriteTag(8, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)WorldOpen(), p);
  }
  if (has_TempType()) {
      p = ::pb::WriteTag(10, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)TempType(), p);
  }
  if (has_pwid()) {
      p = ::pb::WriteTag(11, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)pwid(), p);
  }
  if (has_SpecialType()) {
      p = ::pb::WriteTag(12, 0, p);
      p = ::pb::WriteVarint64((::pb::u64)SpecialType(), p);
  }
  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);
  return p;
}

bool game::common::PB_WorldDesc::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {
  for (;;) {
    const ::uint32_t tag = input->ReadTag();
    if (tag == 0) return true;
    const ::uint32_t field = tag >> 3;
    switch (field) {
      case 1: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; WorldId_ = v; }
        _has_bits_[0] |= (1u << 0);
        break;
      }
      case 2: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; WorldType_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 1);
        break;
      }
      case 3: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; OwnerUin_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 2);
        break;
      }
      case 4: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);
        if (!mutable_CreateData()->MergePartialFromCodedStream(input)) return false;
        input->PopLimit(limit_);
        break;
      }
      case 6: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; FromOWID_ = v; }
        _has_bits_[0] |= (1u << 5);
        break;
      }
      case 5: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; DeveloperFlag_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 4);
        break;
      }
      case 7: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; RealOwnerUin_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 6);
        break;
      }
      case 9: {
        ::uint32_t len_ = 0;
        if (!input->ReadVarint32(&len_)) return false;
        if (!input->ReadString(mutable_WorldName(), (int)len_)) return false;
        break;
      }
      case 8: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; WorldOpen_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 7);
        break;
      }
      case 10: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; TempType_ = (::int32_t)(::pb::u32)v; }
        _has_bits_[0] |= (1u << 9);
        break;
      }
      case 11: {
        { unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; pwid_ = (::int64_t)v; }
        _has_bits_[0] |= (1u << 10);
        break;
      }
      case 12: {
        { unsigned int v = 0; if (!input->ReadVarint32(&v)) return false; SpecialType_ = v; }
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

void game::common::PB_WorldDesc::MergeFrom(const PB_WorldDesc& pb_from) {
  if (pb_from.has_WorldId()) {
    set_WorldId(pb_from.WorldId());
  }
  if (pb_from.has_WorldType()) {
    set_WorldType(pb_from.WorldType());
  }
  if (pb_from.has_OwnerUin()) {
    set_OwnerUin(pb_from.OwnerUin());
  }
  if (pb_from.has_CreateData()) {
    mutable_CreateData()->MergeFrom(pb_from.CreateData());
  }
  if (pb_from.has_FromOWID()) {
    set_FromOWID(pb_from.FromOWID());
  }
  if (pb_from.has_DeveloperFlag()) {
    set_DeveloperFlag(pb_from.DeveloperFlag());
  }
  if (pb_from.has_RealOwnerUin()) {
    set_RealOwnerUin(pb_from.RealOwnerUin());
  }
  if (pb_from.has_WorldName()) {
    set_WorldName(pb_from.WorldName());
  }
  if (pb_from.has_WorldOpen()) {
    set_WorldOpen(pb_from.WorldOpen());
  }
  if (pb_from.has_TempType()) {
    set_TempType(pb_from.TempType());
  }
  if (pb_from.has_pwid()) {
    set_pwid(pb_from.pwid());
  }
  if (pb_from.has_SpecialType()) {
    set_SpecialType(pb_from.SpecialType());
  }
  if (pb_from._unknown_fields_) {
    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();
    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);
    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);
  }
}

void game::common::PB_WorldDesc::CopyFrom(const PB_WorldDesc& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }

void game::common::PB_WorldDesc::Swap(PB_WorldDesc* other) {
  if (other == this) return;
  unsigned char* a = (unsigned char*)this;
  unsigned char* pb_b = (unsigned char*)other;
  for (size_t i = 0; i < sizeof(game::common::PB_WorldDesc); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }
}

bool game::common::PB_WorldDesc::IsInitialized() const {
  if (has_CreateData() && !CreateData().IsInitialized()) return false;
  return true;
}

bool game::common::PB_WorldDesc::SerializeToString(::std::string* out) const {
  int n = ByteSize();
  out->resize((size_t)n);
  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);
  return true;
}

bool game::common::PB_WorldDesc::ParseFromArray(const void* data, int size) {
  Clear();
  ::google::protobuf::io::CodedInputStream in(
      static_cast<unsigned char const*>(data), size);
  if (!MergePartialFromCodedStream(&in)) return false;
  if (!in.ConsumedEntireMessage()) return false;
  return IsInitialized();
}

}  // namespace common
}  // namespace game
