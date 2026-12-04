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
#include "gen/data/google_protobuf.h"

// 原镜像 0x0212ad30 起的描述符表(前 0x80 段为消息, 其后为枚举), 转写侧持零初值副本.
static unsigned char g_descriptorTable[0x100];

// ---- DescriptorProto_ExtensionRange @ 0x0164dd74 (32 字节)
// 原库体: 装自身 vptr (vtable+8), UnknownFieldSet 构造于 +0x04, 再 SharedCtor.
// 重建侧 vptr 由编译器插入, 成员构造由初始化列表承担.
google::protobuf::DescriptorProto_ExtensionRange::DescriptorProto_ExtensionRange()
    : unknown_fields_()
{
  SharedCtor();
}

// ---- DescriptorProto_ExtensionRange_2 @ 0x0164de70 (32 字节)
// 原库体: 与默认构造同一序列, 末尾多一次 MergeFrom(param_1, param_2).
google::protobuf::DescriptorProto_ExtensionRange::DescriptorProto_ExtensionRange(
    google::protobuf::DescriptorProto_ExtensionRange const &other)
    : unknown_fields_()
{
  SharedCtor();
  MergeFrom(other);
}

// ---- ~DescriptorProto_ExtensionRange @ 0x0164dda8 (36 字节)
// 原库体: 重装 vptr, SharedDtor(), ~UnknownFieldSet(+0x04), ~Message(this).
// 重建侧后两步由编译器按成员/基类顺序自动生成.
google::protobuf::DescriptorProto_ExtensionRange::~DescriptorProto_ExtensionRange()
{
  SharedDtor();
}

// ---- Clear @ 0x0164c646 (26 字节)
// 原库体: memset(this+0x10, 0, 8) -> memset(this+8, 0, 4) -> UnknownFieldSet::Clear(this+4).
// ---- Clear @ 0x0164c646
void google::protobuf::DescriptorProto_ExtensionRange::Clear()
{
  start_ = 0;
  end_ = 0;
  has_bits_ = 0;
  unknown_fields_.Clear();
}

// ---- IsInitialized @ 0x0164bfa0 (4 字节)
// 原库体: 直接回 1 (本消息没有 required 字段). 头契约已订正为 bool (本轮 r54-hdrc3).
bool google::protobuf::DescriptorProto_ExtensionRange::IsInitialized() const
{
  // 原库体 (0x0164bfa0, 4 字节 = movs r0,#1 / bx lr): 本消息没有 required 字段, 恒真.
  return true;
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
// ---- GetCachedSize @ 0x0164bba0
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
// ---- SharedCtor @ 0x0164dd5e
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

// ---- New @ 0x0164dd94
undefined4 google::protobuf::DescriptorProto_ExtensionRange::New() const
{
  return (undefined4)(uintptr_t)(new google::protobuf::DescriptorProto_ExtensionRange());
}

// ---- MergePartialFromCodedStream @ 0x0164d776 (172 字节)
// 反汇编: 循环 ReadTag -> 按 tag>>3 分派. tag 8 走 ReadPrimitive<int,5> 写 +0x10 并置
// +0x08 位 0; tag 0x10 写 +0x14 并置位 1, 之后 ExpectAtEnd 命中即回 true;
// 其余 tag (0 或 wire type 4) 结束, 否则交 WireFormat::SkipField 记进 +0x04 的未知字段集.
bool google::protobuf::DescriptorProto_ExtensionRange::MergePartialFromCodedStream(
    google::protobuf::io::CodedInputStream *input)
{
  while (true)
  {
    unsigned int const tag = input->ReadTag();
    switch (tag >> 3)
    {
      case 1:
        if (tag != 8)
        {
          goto unexpected_tag;
        }
        if (!google::protobuf::internal::WireFormatLite::ReadPrimitive(input, &start_))
        {
          return false;
        }
        has_bits_ |= 1u;
        break;
      case 2:
        if (tag != 0x10u)
        {
          goto unexpected_tag;
        }
        if (!google::protobuf::internal::WireFormatLite::ReadPrimitive(input, &end_))
        {
          return false;
        }
        has_bits_ |= 2u;
        if (input->ExpectAtEnd())
        {
          return true;
        }
        break;
      default:
      unexpected_tag:
        if (tag == 0 || (tag & 7u) == 4u)
        {
          return true;
        }
        if (!google::protobuf::internal::WireFormat::SkipField(input, tag, &unknown_fields_))
        {
          return false;
        }
        break;
    }
  }
}

// ---- SerializeWithCachedSizesToArray @ 0x0164d5ae (72 字节)
// 反汇编: 位 0 置位时先写单字节标签 8 再用 WriteVarint32SignExtendedToArray 写 +0x10;
//         位 1 置位时同理写标签 0x10 与 +0x14; 末尾未知字段集非空则接着序列化.
int google::protobuf::DescriptorProto_ExtensionRange::SerializeWithCachedSizesToArray(
    unsigned char *target) const
{
  unsigned char *p = target;
  if ((has_bits_ & 1u) != 0)
  {
    *p++ = 8;  // 字段号 1, wire type 0 的标签单字节形式
    p = google::protobuf::io::CodedOutputStream::WriteVarint32SignExtendedToArray(start_, p);
  }
  if ((has_bits_ & 2u) != 0)
  {
    *p++ = 0x10;  // 字段号 2, wire type 0
    p = google::protobuf::io::CodedOutputStream::WriteVarint32SignExtendedToArray(end_, p);
  }
  if (!unknown_fields_.empty())
  {
    p = google::protobuf::internal::WireFormat::SerializeUnknownFieldsToArray(unknown_fields_, p);
  }
  return static_cast<int>(p - target);
}

// ---- GetMetadata @ 0x0164c3a4
google::protobuf::Metadata google::protobuf::DescriptorProto_ExtensionRange::GetMetadata() const
{
  // 原库体: 取全局 descriptor/reflection 静态区, 依赖原库 descriptor.proto 的注册代码, 缺口.
  return google::protobuf::Metadata();
}

// ---- default_instance @ 0x0164fba0
int google::protobuf::DescriptorProto_ExtensionRange::default_instance()
{
  if (default_instance_ == 0) {
    google::protobuf::protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto();
  }
  return (int)default_instance_;
}

// ---- descriptor @ 0x0164dde4 (20 字节)
// 原库: 先确保 descriptor.proto 的描述符表建好, 再取表内 +0x60 处的 Descriptor*.
undefined4 google::protobuf::DescriptorProto_ExtensionRange::descriptor()
{
  google::protobuf::protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto();
  return *(undefined4 *)(void *)(g_descriptorTable + 0x60);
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
