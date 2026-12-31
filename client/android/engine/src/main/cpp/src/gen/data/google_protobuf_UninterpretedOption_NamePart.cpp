/* class: google::protobuf::UninterpretedOption_NamePart */
#include "gen/data/google_protobuf_UninterpretedOption_NamePart.h"
#include <gen/data/google_protobuf_MessageLite.h>
#include <gen/data/google_protobuf_UnknownFieldSet.h>
#include <gen/data/google_protobuf_internal_WireFormatLite.h>
#include <string>
#include <gen/data/google_protobuf_io_CodedOutputStream.h>
#include <gen/data/google_protobuf_internal_WireFormat.h>
#include "gen/data/google_protobuf.h"

// 原镜像 0x0212ad30 起的描述符表(前 0x80 段为消息, 其后为枚举), 转写侧持零初值副本.
static unsigned char g_descriptorTable[0x100];

google::protobuf::UninterpretedOption_NamePart::UninterpretedOption_NamePart()
{
}

google::protobuf::UninterpretedOption_NamePart::UninterpretedOption_NamePart(google::protobuf::UninterpretedOption_NamePart const&)
{
}

google::protobuf::UninterpretedOption_NamePart::~UninterpretedOption_NamePart()
{
}


// ---- New @ 0x0164f280
undefined4 google::protobuf::UninterpretedOption_NamePart::New() const
{
  return (undefined4)(uintptr_t)(new google::protobuf::UninterpretedOption_NamePart());
}

void google::protobuf::UninterpretedOption_NamePart::Clear()
{
}

bool google::protobuf::UninterpretedOption_NamePart::IsInitialized() const
{
  // 原库体 (0x0164c188): return (has_bits & 3) == 3; 即 name_part 与 is_extension 两个
  // required 字段都置位才算初始化. 反解体形参声明本身即 bool, 与头契约一致.
  return (*(uint32_t *)((char *)this + 8) & 3u) == 3u;
}



bool google::protobuf::UninterpretedOption_NamePart::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
{
  // 原库体未转写, 空档占位返回 false (该位是解析成败标志).
  return false;
}

int google::protobuf::UninterpretedOption_NamePart::ByteSize() const
{  int iVar2 = 0;
  if ((*(uint32_t *)((char *)this + 8) & 0xff) != 0) {
    if ((int)(*(uint32_t *)((char *)this + 8) << 0x1f) < 0) {
      iVar2 = google::protobuf::internal::WireFormatLite::StringSize(
          *(std::string *)(uintptr_t)*(uint32_t *)((char *)this + 0x10));
      iVar2 = iVar2 + 1;
    }
    if (*(int *)((char *)this + 8) << 0x1e < 0) {
      iVar2 = iVar2 + 2;
    }
  }
  int iVar1 = ((google::protobuf::UnknownFieldSet *)((char *)this + 4))->empty();
  if (iVar1 == 0) {
    iVar1 = google::protobuf::internal::WireFormat::ComputeUnknownFieldsSize(
        *(google::protobuf::UnknownFieldSet *)((char *)this + 4));
    iVar2 = iVar2 + iVar1;
  }
  *(int *)((char *)const_cast<google::protobuf::UninterpretedOption_NamePart *>(this) + 0xc) = iVar2;
  return iVar2;
}

void google::protobuf::UninterpretedOption_NamePart::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream* output) const
{  if ((*(uint32_t *)((char *)this + 8) & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteStringMaybeAliased(
        1, *(std::string *)(uintptr_t)*(uint32_t *)((char *)this + 0x10), output);
  }
  if ((*(uint32_t *)((char *)this + 8) & 2) != 0) {
    google::protobuf::internal::WireFormatLite::WriteBool(
        2, *(uint8_t *)((char *)this + 0x14) != 0, output);
  }
  int iVar2 = ((google::protobuf::UnknownFieldSet *)((char *)this + 4))->empty();
  if (iVar2 == 0) {
    google::protobuf::internal::WireFormat::SerializeUnknownFields(
        *(google::protobuf::UnknownFieldSet *)((char *)this + 4), output);
  }
}

int google::protobuf::UninterpretedOption_NamePart::SerializeWithCachedSizesToArray(unsigned char*) const
{
  return (int)0;
}

// ---- GetCachedSize @ 0x0164bbdc (4 字节)
undefined4 google::protobuf::UninterpretedOption_NamePart::GetCachedSize() const
{
  return (undefined4)f000c_u32;
}

// ---- CopyFrom @ 0x0164c16c
void google::protobuf::UninterpretedOption_NamePart::CopyFrom(google::protobuf::Message const& from)
{
  if (static_cast<google::protobuf::Message const *>(this) == &from) {
    return;
  }
  Clear();
  MergeFrom(from);
}

void google::protobuf::UninterpretedOption_NamePart::MergeFrom(google::protobuf::Message const&)
{
}



// ---- SetCachedSize @ 0x0164c168 (6 字节)
void google::protobuf::UninterpretedOption_NamePart::SetCachedSize(int size) const
{
  *const_cast<unsigned int *>(&f000c_u32) = (unsigned int)size;
}


// ---- GetMetadata @ 0x0164c580
google::protobuf::Metadata google::protobuf::UninterpretedOption_NamePart::GetMetadata() const
{
  return google::protobuf::Metadata();
}

// ---- CopyFrom @ 0x0164f454
void google::protobuf::UninterpretedOption_NamePart::CopyFrom(google::protobuf::UninterpretedOption_NamePart const& other)
{
  if (this == &other) {
    return;
  }
  Clear();
  MergeFrom(other);
}

// ---- InitAsDefaultInstance @ 0x0164f234 (原库空体)
void google::protobuf::UninterpretedOption_NamePart::InitAsDefaultInstance()
{
  return;
}

void google::protobuf::UninterpretedOption_NamePart::MergeFrom(google::protobuf::UninterpretedOption_NamePart const&)
{
}

void google::protobuf::UninterpretedOption_NamePart::SharedCtor()
{
}

void google::protobuf::UninterpretedOption_NamePart::SharedDtor()
{
}

// ---- Swap @ 0x0164f46e (原库体: 同址直接返回, 否则逐字段交换)
void google::protobuf::UninterpretedOption_NamePart::Swap(google::protobuf::UninterpretedOption_NamePart* other)
{
  if (other != this)
  {
    std::swap(f0004_u32, other->f0004_u32);
    std::swap(f0008_u32, other->f0008_u32);
    std::swap(f000c_u32, other->f000c_u32);
    std::swap(f0010_ptr, other->f0010_ptr);
    std::swap(f0014_u8, other->f0014_u8);
  }
}

// ---- default_instance @ 0x0164fd8c
int google::protobuf::UninterpretedOption_NamePart::default_instance()
{
  if (default_instance_ == 0) {
    google::protobuf::protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto();
  }
  return (int)default_instance_;
}

// ---- descriptor @ 0x164f2f8 (20 字节)
// 原库: 先确保 descriptor.proto 的描述符表建好, 再取表内 +0x9c 处的对象.
undefined4 google::protobuf::UninterpretedOption_NamePart::descriptor()
{
  google::protobuf::protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto();
  return *(undefined4 *)(void *)(g_descriptorTable + 0x9c);
}

unsigned int google::protobuf::UninterpretedOption_NamePart::default_instance_ = 0;

unsigned int google::protobuf::UninterpretedOption_NamePart::kIsExtensionFieldNumber = 0;

unsigned int google::protobuf::UninterpretedOption_NamePart::kNamePartFieldNumber = 0;

static_assert(sizeof(google::protobuf::google_protobuf_UninterpretedOption_NamePart_layout32) == 24, "sizeof mismatch for google::protobuf::UninterpretedOption_NamePart");
static_assert(offsetof(google::protobuf::google_protobuf_UninterpretedOption_NamePart_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_UninterpretedOption_NamePart_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_UninterpretedOption_NamePart_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_UninterpretedOption_NamePart_layout32, f0010_ptr) == 16, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_UninterpretedOption_NamePart_layout32, f0014_u8) == 20, "offset mismatch");
