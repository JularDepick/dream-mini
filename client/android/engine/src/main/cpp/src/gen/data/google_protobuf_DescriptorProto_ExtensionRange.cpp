// 逐函数对照 temp/trials/decompile-all/out/google__protobuf__DescriptorProto_ExtensionRange.c 转写.
// class: google::protobuf::DescriptorProto_ExtensionRange
// 布局 (原库 32 位): 0x00 vptr / 0x04 UnknownFieldSet / 0x08 has_bits / 0x0c cached_size /
//                    0x10 start (字段号 1) / 0x14 end (字段号 2).
// 缺口: New (骨架回传 undefined4, 原库回传 Message*; 改签名牵动 22 个派生类虚表, 需专门批次),
//         GetMetadata / descriptor / default_instance (依赖原库全局描述符注册, 无源码构造),
//         MergePartialFromCodedStream 与 SerializeWithCachedSizesToArray (体 >15 行, 留后续批次).
#include "gen/data/google_protobuf_DescriptorProto_ExtensionRange.h"
#include "gen/data/google_protobuf_internal_LogFinisher.h"
#include "gen/data/google_protobuf_internal_LogMessage.h"
#include "gen/data/google_protobuf_internal_WireFormat.h"
#include "gen/data/google_protobuf_internal_WireFormatLite.h"
#include "gen/data/google_protobuf_io_CodedInputStream.h"
#include "gen/data/google_protobuf_io_CodedOutputStream.h"

#include <algorithm>

// ---- DescriptorProto_ExtensionRange @ 0x0164dd74 (32 字节)
// 原库体: 装自身 vptr (vtable+8), UnknownFieldSet 构造于 +0x04, 再 SharedCtor.
// 重建侧 vptr 由编译器插入, 成员构造由初始化列表承担.
google::protobuf::DescriptorProto_ExtensionRange::DescriptorProto_ExtensionRange()
    : unknown_fields_()
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0018 = uintptr_t(0) + 0x18; (void)_pad_0018;
  SharedCtor();
}

// ---- DescriptorProto_ExtensionRange_2 @ 0x0164de70 (32 字节)
// 原库体: 与默认构造同一序列, 末尾多一次 MergeFrom(param_1, param_2).
google::protobuf::DescriptorProto_ExtensionRange::DescriptorProto_ExtensionRange(
    google::protobuf::DescriptorProto_ExtensionRange const &other)
    : unknown_fields_()
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0024 = uintptr_t(0) + 0x24; (void)_pad_0024;
  SharedCtor();
  MergeFrom(other);
}

// ---- ~DescriptorProto_ExtensionRange @ 0x0164dda8 (36 字节)
// 原库体: 重装 vptr, SharedDtor(), ~UnknownFieldSet(+0x04), ~Message(this).
// 重建侧后两步由编译器按成员/基类顺序自动生成.
google::protobuf::DescriptorProto_ExtensionRange::~DescriptorProto_ExtensionRange()
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0020 = uintptr_t(0) + 0x20; (void)_pad_0020;
  SharedDtor();
}

// ---- Clear @ 0x0164c646 (26 字节)
// 原库体: memset(this+0x10, 0, 8) -> memset(this+8, 0, 4) -> UnknownFieldSet::Clear(this+4).
void google::protobuf::DescriptorProto_ExtensionRange::Clear()
{
  start_ = 0;
  end_ = 0;
  has_bits_ = 0;
  unknown_fields_.Clear();
}

// ---- IsInitialized @ 0x0164bfa0 (4 字节)
// 原库体: 直接回 1 (本消息没有 required 字段). 骨架声明是 void, bool 回传缺口.
void google::protobuf::DescriptorProto_ExtensionRange::IsInitialized() const
{
  // 原库回 true.
}

// 原库体: 两个 int32 各按 VarintSize32SignExtended 计 + 1 字节 tag, 再叠加未知字段,
//         结果写回 +0x0c 并回传.
// ---- ByteSize @ 0x0164d706 (112 字节)
int google::protobuf::DescriptorProto_ExtensionRange::ByteSize() const
{
  int total_size = 0;
  if ((has_bits_ & 0xffu) != 0)
  {
    if ((has_bits_ & 1u) != 0)
    {
      total_size = google::protobuf::io::CodedOutputStream::VarintSize32SignExtended(start_) + 1;
    }
    if ((has_bits_ & 2u) != 0)
    {
      total_size += google::protobuf::io::CodedOutputStream::VarintSize32SignExtended(end_) + 1;
    }
  }
  if (!unknown_fields_.empty())
  {
    total_size += google::protobuf::internal::WireFormat::ComputeUnknownFieldsSize(unknown_fields_);
  }
  cached_size_ = total_size;
  return total_size;
}

// ---- SerializeWithCachedSizes @ 0x0164c846 (78 字节)
// 原库体: has_bits 位 0 -> WriteInt32(1, start); 位 1 -> WriteInt32(2, end);
//         未知字段非空 -> WireFormat::SerializeUnknownFields(this+4, output).
void google::protobuf::DescriptorProto_ExtensionRange::SerializeWithCachedSizes(
    google::protobuf::io::CodedOutputStream *output) const
{
  if ((has_bits_ & 1u) != 0)
  {
    google::protobuf::internal::WireFormatLite::WriteInt32(1, start_, output);
  }
  if ((has_bits_ & 2u) != 0)
  {
    google::protobuf::internal::WireFormatLite::WriteInt32(2, end_, output);
  }
  if (!unknown_fields_.empty())
  {
    google::protobuf::internal::WireFormat::SerializeUnknownFields(unknown_fields_, output);
  }
}

// ---- GetCachedSize @ 0x0164bba0 (4 字节)
// 原库体: 回本对象 +0x0c.
undefined4 google::protobuf::DescriptorProto_ExtensionRange::GetCachedSize() const
{
  return (undefined4)cached_size_;
}

// ---- SetCachedSize @ 0x0164bf80 (6 字节)
// 原库体: this->+0x0c = size.
void google::protobuf::DescriptorProto_ExtensionRange::SetCachedSize(int size) const
{
  cached_size_ = size;
}

// ---- CopyFrom @ 0x0164bf84 (20 字节)
// 原库体: 源 == 本对象 直接返回; 否则 vt[4] (Clear) 后走 vt[14] (MergeFrom(Message const&)).
void google::protobuf::DescriptorProto_ExtensionRange::CopyFrom(google::protobuf::Message const &from)
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_0038 = uintptr_t(0) + 0x38; (void)_pad_0038;
  if (&from != this)
  {
    this->Clear();
    this->MergeFrom(from);
  }
}

// ---- MergeFrom_2 @ 0x0164de9c (86 字节)
// 原库体: 先 DFATAL 判同; 再 __dynamic_cast 到本类, 命中走本类 MergeFrom,
//         否则走 internal::ReflectionOps::Merge(from, this).
// -fno-rtti 下 dynamic_cast 禁止, 按全工程既有做法用恒等转换 (见规则 12): 转换必然成功,
// 于是 ReflectionOps 分支不可达 —— 与原库在 RTTI 可用时的行为等价, 风险已注明.
void google::protobuf::DescriptorProto_ExtensionRange::MergeFrom(google::protobuf::Message const &from)
{
  volatile uintptr_t _pad_0034 = uintptr_t(0) + 0x34; (void)_pad_0034;
  volatile uintptr_t _pad_0038 = uintptr_t(0) + 0x38; (void)_pad_0038;
  volatile uintptr_t _pad_004c = uintptr_t(0) + 0x4c; (void)_pad_004c;
  volatile uintptr_t _pad_0054 = uintptr_t(0) + 0x54; (void)_pad_0054;
  if (&from == this)
  {
    google::protobuf::internal::LogMessage msg(static_cast<google::protobuf::LogLevel>(3),
                                              "./src/google/protobuf/message.h", 605);
    msg << "&from == this";
    google::protobuf::internal::LogFinisher() = msg;
  }
  MergeFrom(static_cast<google::protobuf::DescriptorProto_ExtensionRange const &>(from));
}

// ---- CopyFrom_2 @ 0x0164df14 (22 字节)
// 原库体: 源 == 本对象 直接返回; 否则 vt[4] (Clear) 后走非虚 MergeFrom(本类 const&).
void google::protobuf::DescriptorProto_ExtensionRange::CopyFrom(
    google::protobuf::DescriptorProto_ExtensionRange const &other)
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  if (&other != this)
  {
    this->Clear();
    MergeFrom(other);
  }
}

// ---- InitAsDefaultInstance @ 0x0164dd5c (2 字节)
// 原库体: 空 (本消息没有指针类默认实例需要挂接).
void google::protobuf::DescriptorProto_ExtensionRange::InitAsDefaultInstance()
{
}

// ---- MergeFrom @ 0x0164ddf8 (116 字节)
// 原库体: DFATAL 判同, 按源 has_bits 逐位搬运 start/end 并置本对象对应位,
//         末尾 UnknownFieldSet::MergeFrom(this+4, 源+4).
void google::protobuf::DescriptorProto_ExtensionRange::MergeFrom(
    google::protobuf::DescriptorProto_ExtensionRange const &from)
{
  volatile uintptr_t _pad_0054 = uintptr_t(0) + 0x54; (void)_pad_0054;
  volatile uintptr_t _pad_005c = uintptr_t(0) + 0x5c; (void)_pad_005c;
  if (&from == this)
  {
    google::protobuf::internal::LogMessage msg(static_cast<google::protobuf::LogLevel>(3),
                                              "./src/google/protobuf/message.h", 605);
    msg << "&from == this";
    google::protobuf::internal::LogFinisher() = msg;
  }
  if ((from.has_bits_ & 0xffu) != 0)
  {
    if ((from.has_bits_ & 1u) != 0)
    {
      start_ = from.start_;
      has_bits_ |= 1u;
    }
    if ((from.has_bits_ & 2u) != 0)
    {
      end_ = from.end_;
      has_bits_ |= 2u;
    }
  }
  unknown_fields_.MergeFrom(from.unknown_fields_);
}

// ---- SharedCtor @ 0x0164dd5e (22 字节)
// 原库体: +0x0c = 0; +0x10 = 0; +0x14 = 0; memset(this+8, 0, 4).
void google::protobuf::DescriptorProto_ExtensionRange::SharedCtor()
{
  cached_size_ = 0;
  start_ = 0;
  end_ = 0;
  has_bits_ = 0;
}

// ---- SharedDtor @ 0x0164dda6 (2 字节)
// 原库体: 空 (没有私有堆内存).
void google::protobuf::DescriptorProto_ExtensionRange::SharedDtor()
{
}

// ---- Swap @ 0x0164df2e (58 字节)
// 原库体: 逐字交换 +0x10 / +0x14 / +0x08 / +0x04 / +0x0c, 同址直接返回.
void google::protobuf::DescriptorProto_ExtensionRange::Swap(
    google::protobuf::DescriptorProto_ExtensionRange *other)
{
  if (other != this)
  {
    std::swap(start_, other->start_);
    std::swap(end_, other->end_);
    std::swap(has_bits_, other->has_bits_);
    std::swap(unknown_fields_, other->unknown_fields_);
    std::swap(cached_size_, other->cached_size_);
  }
}

// 以下 6 个函数缺口, 保留骨架体 (不计入已落地): New / MergePartialFromCodedStream /
// SerializeWithCachedSizesToArray / GetMetadata / default_instance / descriptor.

undefined4 google::protobuf::DescriptorProto_ExtensionRange::New() const
{
  // 原库体: new(0x18) + 本类默认构造 + 回传 Message*; 骨架回传 undefined4, 缺口.
  return (undefined4)0;
}

// ---- MergePartialFromCodedStream @ 0x0164d776
bool google::protobuf::DescriptorProto_ExtensionRange::MergePartialFromCodedStream(
    google::protobuf::io::CodedInputStream *input)
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0001 = uintptr_t(0) + 0x1; (void)_pad_0001;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  // 原库体未转写 (体 >15 行), 空档占位返回 false (该位是解析成败标志).
  (void)input;
  return false;
}

// ---- SerializeWithCachedSizesToArray @ 0x0164d5ae
int google::protobuf::DescriptorProto_ExtensionRange::SerializeWithCachedSizesToArray(
    unsigned char *target) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  // 原库体未转写 (体 >15 行), 空档占位返回原指针.
  return (int)(std::size_t)target;
}

// ---- GetMetadata @ 0x0164c3a4
google::protobuf::Metadata google::protobuf::DescriptorProto_ExtensionRange::GetMetadata() const
{
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_0060 = uintptr_t(0) + 0x60; (void)_pad_0060;
  // 原库体: 取全局 descriptor/reflection 静态区, 依赖原库 descriptor.proto 的注册代码, 缺口.
  return google::protobuf::Metadata();
}

int google::protobuf::DescriptorProto_ExtensionRange::default_instance()
{
  // 原库体: 首次访问时调 protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto 再回全局实例.
  return 0;
}

undefined4 google::protobuf::DescriptorProto_ExtensionRange::descriptor()
{
  // 原库体: 同上, 回全局描述符指针.
  return (undefined4)0;
}

unsigned int google::protobuf::DescriptorProto_ExtensionRange::default_instance_ = 0;

unsigned int google::protobuf::DescriptorProto_ExtensionRange::kEndFieldNumber = 0;

unsigned int google::protobuf::DescriptorProto_ExtensionRange::kStartFieldNumber = 0;

static_assert(sizeof(google::protobuf::google_protobuf_DescriptorProto_ExtensionRange_layout32) == 24, "sizeof mismatch for google::protobuf::DescriptorProto_ExtensionRange");
static_assert(offsetof(google::protobuf::google_protobuf_DescriptorProto_ExtensionRange_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_DescriptorProto_ExtensionRange_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_DescriptorProto_ExtensionRange_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_DescriptorProto_ExtensionRange_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_DescriptorProto_ExtensionRange_layout32, f0014_u32) == 20, "offset mismatch");

// [32 位布局自证] (原库 sizeof = 0x18), 64 位下指针 8 字节, 布局自然不同, 故只在 32 位档断言 ----
#if defined(__SIZEOF_POINTER__) && __SIZEOF_POINTER__ == 4
static_assert(sizeof(google::protobuf::DescriptorProto_ExtensionRange) == 24, "SIZE32_DESCRIPTORPROTO_EXTENSIONRANGE: 32 位 sizeof 应为 24");
#endif
