/* class: google::protobuf::SourceCodeInfo_Location */
#include "gen/data/google_protobuf_SourceCodeInfo_Location.h"
#include <gen/data/google_protobuf_MessageLite.h>
#include <gen/data/google_protobuf_UnknownFieldSet.h>
#include <gen/data/google_protobuf_internal_WireFormatLite.h>
#include <string>
#include <gen/data/google_protobuf_io_CodedOutputStream.h>
#include <gen/data/google_protobuf_internal_WireFormat.h>
#include "gen/data/google_protobuf.h"

// 原镜像 0x0212ad30 起的描述符表(前 0x80 段为消息, 其后为枚举), 转写侧持零初值副本.
static unsigned char g_descriptorTable[0x100];

google::protobuf::SourceCodeInfo_Location::SourceCodeInfo_Location()
{
}

google::protobuf::SourceCodeInfo_Location::SourceCodeInfo_Location(google::protobuf::SourceCodeInfo_Location const&)
{
}

google::protobuf::SourceCodeInfo_Location::~SourceCodeInfo_Location()
{
}


// ---- New @ 0x0164f6d0
undefined4 google::protobuf::SourceCodeInfo_Location::New() const
{
  return (undefined4)(uintptr_t)(new google::protobuf::SourceCodeInfo_Location());
}

void google::protobuf::SourceCodeInfo_Location::Clear()
{
}

bool google::protobuf::SourceCodeInfo_Location::IsInitialized() const
{
  // 原库体 (0x0164c1d6, 4 字节 = movs r0,#1 / bx lr): 本消息没有 required 字段也没有内嵌消息域, 恒真
  return true;
}



bool google::protobuf::SourceCodeInfo_Location::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
{
  // 原库体未转写, 空档占位返回 false (该位是解析成败标志).
  return false;
}

int google::protobuf::SourceCodeInfo_Location::ByteSize() const
{
  // 原库体未转写, 空档占位返回 0.
  return 0;
}

void google::protobuf::SourceCodeInfo_Location::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream* output) const
{  if (0 < *(int *)((char *)this + 0x14)) {
    output->WriteVarint32(10);
    output->WriteVarint32(*(uint32_t *)((char *)this + 0x1c));
  }
  for (int iVar1 = 0; iVar1 < *(int *)((char *)this + 0x14); iVar1 = iVar1 + 1) {
    output->WriteVarint32SignExtended(
        *(int *)(uintptr_t)(iVar1 * 4 + *(int *)((char *)this + 0x10)));
  }
  if (0 < *(int *)((char *)this + 0x24)) {
    output->WriteVarint32(0x12);
    output->WriteVarint32(*(uint32_t *)((char *)this + 0x2c));
  }
  for (int iVar2 = 0; iVar2 < *(int *)((char *)this + 0x24); iVar2 = iVar2 + 1) {
    output->WriteVarint32SignExtended(
        *(int *)(uintptr_t)(iVar2 * 4 + *(int *)((char *)this + 0x20)));
  }
  if (*(int *)((char *)this + 8) << 0x1d < 0) {
    google::protobuf::internal::WireFormatLite::WriteStringMaybeAliased(
        3, *(std::string *)(uintptr_t)*(uint32_t *)((char *)this + 0x30), output);
  }
  if (*(int *)((char *)this + 8) << 0x1c < 0) {
    google::protobuf::internal::WireFormatLite::WriteStringMaybeAliased(
        4, *(std::string *)(uintptr_t)*(uint32_t *)((char *)this + 0x34), output);
  }
  int iVar2 = ((google::protobuf::UnknownFieldSet *)((char *)this + 4))->empty();
  if (iVar2 == 0) {
    google::protobuf::internal::WireFormat::SerializeUnknownFields(
        *(google::protobuf::UnknownFieldSet *)((char *)this + 4), output);
  }
}

int google::protobuf::SourceCodeInfo_Location::SerializeWithCachedSizesToArray(unsigned char*) const
{
  return (int)0;
}

// ---- GetCachedSize @ 0x0164bbe4 (4 字节)
undefined4 google::protobuf::SourceCodeInfo_Location::GetCachedSize() const
{
  return (undefined4)f000c_u32;
}

// ---- CopyFrom @ 0x0164c1ba
void google::protobuf::SourceCodeInfo_Location::CopyFrom(google::protobuf::Message const& from)
{
  if (static_cast<google::protobuf::Message const *>(this) == &from) {
    return;
  }
  Clear();
  MergeFrom(from);
}

void google::protobuf::SourceCodeInfo_Location::MergeFrom(google::protobuf::Message const&)
{
}



// ---- SetCachedSize @ 0x0164c1b6 (6 字节)
void google::protobuf::SourceCodeInfo_Location::SetCachedSize(int size) const
{
  *const_cast<unsigned int *>(&f000c_u32) = (unsigned int)size;
}


// ---- GetMetadata @ 0x0164c5c8
google::protobuf::Metadata google::protobuf::SourceCodeInfo_Location::GetMetadata() const
{
  return google::protobuf::Metadata();
}

// ---- CopyFrom @ 0x016522a8
void google::protobuf::SourceCodeInfo_Location::CopyFrom(google::protobuf::SourceCodeInfo_Location const& other)
{
  if (this == &other) {
    return;
  }
  Clear();
  MergeFrom(other);
}

// ---- InitAsDefaultInstance @ 0x0164f674 (原库空体)
void google::protobuf::SourceCodeInfo_Location::InitAsDefaultInstance()
{
  return;
}

void google::protobuf::SourceCodeInfo_Location::MergeFrom(google::protobuf::SourceCodeInfo_Location const&)
{
}

void google::protobuf::SourceCodeInfo_Location::SharedCtor()
{
}

void google::protobuf::SourceCodeInfo_Location::SharedDtor()
{
}

// ---- Swap @ 0x0165081c (原库体: 同址直接返回, 否则逐字段交换)
void google::protobuf::SourceCodeInfo_Location::Swap(google::protobuf::SourceCodeInfo_Location* other)
{
  if (other != this)
  {
    std::swap(f0004_u32, other->f0004_u32);
    std::swap(f0008_u32, other->f0008_u32);
    std::swap(f000c_u32, other->f000c_u32);
    std::swap(f0010_u32, other->f0010_u32);
    std::swap(f0020_u32, other->f0020_u32);
    std::swap(f0030_ptr, other->f0030_ptr);
    std::swap(f0034_ptr, other->f0034_ptr);
  }
}

// ---- default_instance @ 0x0164fdc4
int google::protobuf::SourceCodeInfo_Location::default_instance()
{
  if (default_instance_ == 0) {
    google::protobuf::protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto();
  }
  return (int)default_instance_;
}

// ---- descriptor @ 0x164f728 (20 字节)
// 原库: 先确保 descriptor.proto 的描述符表建好, 再取表内 +0xa4 处的对象.
undefined4 google::protobuf::SourceCodeInfo_Location::descriptor()
{
  google::protobuf::protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto();
  return *(undefined4 *)(void *)(g_descriptorTable + 0xa4);
}

unsigned int google::protobuf::SourceCodeInfo_Location::default_instance_ = 0;

unsigned int google::protobuf::SourceCodeInfo_Location::kLeadingCommentsFieldNumber = 0;

unsigned int google::protobuf::SourceCodeInfo_Location::kPathFieldNumber = 0;

unsigned int google::protobuf::SourceCodeInfo_Location::kSpanFieldNumber = 0;

unsigned int google::protobuf::SourceCodeInfo_Location::kTrailingCommentsFieldNumber = 0;

static_assert(sizeof(google::protobuf::google_protobuf_SourceCodeInfo_Location_layout32) == 56, "sizeof mismatch for google::protobuf::SourceCodeInfo_Location");
static_assert(offsetof(google::protobuf::google_protobuf_SourceCodeInfo_Location_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_SourceCodeInfo_Location_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_SourceCodeInfo_Location_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_SourceCodeInfo_Location_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_SourceCodeInfo_Location_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_SourceCodeInfo_Location_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_SourceCodeInfo_Location_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_SourceCodeInfo_Location_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_SourceCodeInfo_Location_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_SourceCodeInfo_Location_layout32, f0030_ptr) == 48, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_SourceCodeInfo_Location_layout32, f0034_ptr) == 52, "offset mismatch");
