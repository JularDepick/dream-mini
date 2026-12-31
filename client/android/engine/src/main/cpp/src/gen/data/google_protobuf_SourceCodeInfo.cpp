/* class: google::protobuf::SourceCodeInfo */
#include "gen/data/google_protobuf_SourceCodeInfo.h"
#include <gen/data/google_protobuf_MessageLite.h>
#include <gen/data/google_protobuf_UnknownFieldSet.h>
#include <gen/data/google_protobuf_internal_WireFormatLite.h>
#include <string>
#include <gen/data/google_protobuf_io_CodedOutputStream.h>
#include <gen/data/google_protobuf_internal_WireFormat.h>
#include "gen/data/google_protobuf.h"

// 原镜像 0x0212ad30 起的描述符表(前 0x80 段为消息, 其后为枚举), 转写侧持零初值副本.
static unsigned char g_descriptorTable[0x100];

google::protobuf::SourceCodeInfo::SourceCodeInfo()
{
}

google::protobuf::SourceCodeInfo::SourceCodeInfo(google::protobuf::SourceCodeInfo const&)
{
}

google::protobuf::SourceCodeInfo::~SourceCodeInfo()
{
}


// ---- New @ 0x0164f7a4
undefined4 google::protobuf::SourceCodeInfo::New() const
{
  return (undefined4)(uintptr_t)(new google::protobuf::SourceCodeInfo());
}

void google::protobuf::SourceCodeInfo::Clear()
{
}

bool google::protobuf::SourceCodeInfo::IsInitialized() const
{
  // 原库体 (0x0164c1fa, 4 字节 = movs r0,#1 / bx lr): 本消息没有 required 字段也没有内嵌消息域, 恒真
  return true;
}



bool google::protobuf::SourceCodeInfo::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
{
  // 原库体未转写, 空档占位返回 false (该位是解析成败标志).
  return false;
}

int google::protobuf::SourceCodeInfo::ByteSize() const
{
  // 原库体未转写, 空档占位返回 0.
  return 0;
}

void google::protobuf::SourceCodeInfo::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream* output) const
{  for (int iVar1 = 0; iVar1 < *(int *)((char *)this + 0x14); iVar1 = iVar1 + 1) {
    google::protobuf::internal::WireFormatLite::WriteMessageMaybeToArray(
        1, *(google::protobuf::MessageLite *)(uintptr_t)*(uint32_t *)(uintptr_t)
                (iVar1 * 4 + *(int *)((char *)this + 0x10)), output);
  }
  int iVar2 = ((google::protobuf::UnknownFieldSet *)((char *)this + 4))->empty();
  if (iVar2 == 0) {
    google::protobuf::internal::WireFormat::SerializeUnknownFields(
        *(google::protobuf::UnknownFieldSet *)((char *)this + 4), output);
  }
}

int google::protobuf::SourceCodeInfo::SerializeWithCachedSizesToArray(unsigned char*) const
{
  return (int)0;
}

// ---- GetCachedSize @ 0x0164bbe8 (4 字节)
undefined4 google::protobuf::SourceCodeInfo::GetCachedSize() const
{
  return (undefined4)f000c_u32;
}

// ---- CopyFrom @ 0x0164c1de
void google::protobuf::SourceCodeInfo::CopyFrom(google::protobuf::Message const& from)
{
  if (static_cast<google::protobuf::Message const *>(this) == &from) {
    return;
  }
  Clear();
  MergeFrom(from);
}

void google::protobuf::SourceCodeInfo::MergeFrom(google::protobuf::Message const&)
{
}



// ---- SetCachedSize @ 0x0164c1da (6 字节)
void google::protobuf::SourceCodeInfo::SetCachedSize(int size) const
{
  f000c_u32 = (unsigned int)size;
}


// ---- GetMetadata @ 0x0164c5ec
google::protobuf::Metadata google::protobuf::SourceCodeInfo::GetMetadata() const
{
  return google::protobuf::Metadata();
}

// ---- CopyFrom @ 0x016573e4
void google::protobuf::SourceCodeInfo::CopyFrom(google::protobuf::SourceCodeInfo const& other)
{
  if (this == &other) {
    return;
  }
  Clear();
  MergeFrom(other);
}

// ---- InitAsDefaultInstance @ 0x0164f73c (2 字节, 原库空体)
void google::protobuf::SourceCodeInfo::InitAsDefaultInstance()
{
  return;
}

void google::protobuf::SourceCodeInfo::MergeFrom(google::protobuf::SourceCodeInfo const&)
{
}

void google::protobuf::SourceCodeInfo::SharedCtor()
{
}

// ---- SharedDtor @ 0x0164f7b6 (2 字节, 原库空体)
void google::protobuf::SourceCodeInfo::SharedDtor()
{
  return;
}

// ---- Swap @ 0x01650650 (原库体: 同址直接返回, 否则逐字段交换)
void google::protobuf::SourceCodeInfo::Swap(google::protobuf::SourceCodeInfo* other)
{
  if (other != this)
  {
    std::swap(f0004_u32, other->f0004_u32);
    std::swap(f000c_u32, other->f000c_u32);
  }
}

// ---- default_instance @ 0x0164f82c
int google::protobuf::SourceCodeInfo::default_instance()
{
  if (default_instance_ == 0) {
    google::protobuf::protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto();
  }
  return (int)default_instance_;
}

// ---- descriptor @ 0x164f818 (20 字节)
// 原库: 先确保 descriptor.proto 的描述符表建好, 再取表内 +0xa8 处的对象.
undefined4 google::protobuf::SourceCodeInfo::descriptor()
{
  google::protobuf::protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto();
  return *(undefined4 *)(void *)(g_descriptorTable + 0xa8);
}

unsigned int google::protobuf::SourceCodeInfo::default_instance_ = 0;

unsigned int google::protobuf::SourceCodeInfo::kLocationFieldNumber = 0;

static_assert(sizeof(google::protobuf::google_protobuf_SourceCodeInfo_layout32) == 32, "sizeof mismatch for google::protobuf::SourceCodeInfo");
static_assert(offsetof(google::protobuf::google_protobuf_SourceCodeInfo_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_SourceCodeInfo_layout32, f0010_ptr) == 16, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_SourceCodeInfo_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_SourceCodeInfo_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_SourceCodeInfo_layout32, f001c_u32) == 28, "offset mismatch");
