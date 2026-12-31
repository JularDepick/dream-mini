/* class: google::protobuf::OneofDescriptorProto */
#include "gen/data/google_protobuf_OneofDescriptorProto.h"
#include <gen/data/google_protobuf_MessageLite.h>
#include <gen/data/google_protobuf_UnknownFieldSet.h>
#include <gen/data/google_protobuf_internal_WireFormatLite.h>
#include <string>
#include <gen/data/google_protobuf_io_CodedOutputStream.h>
#include <gen/data/google_protobuf_internal_WireFormat.h>
#include "gen/data/google_protobuf.h"

// 原镜像 0x0212ad30 起的描述符表(前 0x80 段为消息, 其后为枚举), 转写侧持零初值副本.
static unsigned char g_descriptorTable[0x100];

google::protobuf::OneofDescriptorProto::OneofDescriptorProto()
{
}

google::protobuf::OneofDescriptorProto::OneofDescriptorProto(google::protobuf::OneofDescriptorProto const&)
{
}

google::protobuf::OneofDescriptorProto::~OneofDescriptorProto()
{
}


// ---- New @ 0x0164e300
undefined4 google::protobuf::OneofDescriptorProto::New() const
{
  return (undefined4)(uintptr_t)(new google::protobuf::OneofDescriptorProto());
}

void google::protobuf::OneofDescriptorProto::Clear()
{
}

bool google::protobuf::OneofDescriptorProto::IsInitialized() const
{
  // 原库体 (0x0164c004, 4 字节 = movs r0,#1 / bx lr): 本消息没有 required 字段也没有内嵌消息域, 恒真
  return true;
}



bool google::protobuf::OneofDescriptorProto::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
{
  // 原库体未转写, 空档占位返回 false (该位是解析成败标志).
  return false;
}

int google::protobuf::OneofDescriptorProto::ByteSize() const
{  int iVar2 = 0;
  if (((*(uint32_t *)((char *)this + 8) & 0xff) != 0) && ((int)(*(uint32_t *)((char *)this + 8) << 0x1f) < 0)) {
    iVar2 = google::protobuf::internal::WireFormatLite::StringSize(
        *(std::string *)(uintptr_t)*(uint32_t *)((char *)this + 0x10));
    iVar2 = iVar2 + 1;
  }
  int iVar1 = ((google::protobuf::UnknownFieldSet *)((char *)this + 4))->empty();
  if (iVar1 == 0) {
    iVar1 = google::protobuf::internal::WireFormat::ComputeUnknownFieldsSize(
        *(google::protobuf::UnknownFieldSet *)((char *)this + 4));
    iVar2 = iVar2 + iVar1;
  }
  *(int *)((char *)const_cast<google::protobuf::OneofDescriptorProto *>(this) + 0xc) = iVar2;
  return iVar2;
}

void google::protobuf::OneofDescriptorProto::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream* output) const
{  if ((*(uint32_t *)((char *)this + 8) & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteStringMaybeAliased(
        1, *(std::string *)(uintptr_t)*(uint32_t *)((char *)this + 0x10), output);
  }
  int iVar2 = ((google::protobuf::UnknownFieldSet *)((char *)this + 4))->empty();
  if (iVar2 == 0) {
    google::protobuf::internal::WireFormat::SerializeUnknownFields(
        *(google::protobuf::UnknownFieldSet *)((char *)this + 4), output);
  }
}

int google::protobuf::OneofDescriptorProto::SerializeWithCachedSizesToArray(unsigned char*) const
{
  return (int)0;
}

// ---- GetCachedSize @ 0x0164bbac (4 字节)
undefined4 google::protobuf::OneofDescriptorProto::GetCachedSize() const
{
  return (undefined4)f000c_u32;
}

// ---- CopyFrom @ 0x0164bfe8
void google::protobuf::OneofDescriptorProto::CopyFrom(google::protobuf::Message const& from)
{
  if (static_cast<google::protobuf::Message const *>(this) == &from) {
    return;
  }
  Clear();
  MergeFrom(from);
}

void google::protobuf::OneofDescriptorProto::MergeFrom(google::protobuf::Message const&)
{
}



// ---- SetCachedSize @ 0x0164bfe4 (6 字节)
void google::protobuf::OneofDescriptorProto::SetCachedSize(int size) const
{
  *const_cast<unsigned int *>(&f000c_u32) = (unsigned int)size;
}


// ---- GetMetadata @ 0x0164c3f8
google::protobuf::Metadata google::protobuf::OneofDescriptorProto::GetMetadata() const
{
  return google::protobuf::Metadata();
}

// ---- CopyFrom @ 0x0164e4c4
void google::protobuf::OneofDescriptorProto::CopyFrom(google::protobuf::OneofDescriptorProto const& other)
{
  if (this == &other) {
    return;
  }
  Clear();
  MergeFrom(other);
}

// ---- InitAsDefaultInstance @ 0x0164e2b4 (2 字节, 原库空体)
void google::protobuf::OneofDescriptorProto::InitAsDefaultInstance()
{
  return;
}

void google::protobuf::OneofDescriptorProto::MergeFrom(google::protobuf::OneofDescriptorProto const&)
{
}

void google::protobuf::OneofDescriptorProto::SharedCtor()
{
}

void google::protobuf::OneofDescriptorProto::SharedDtor()
{
}

// ---- Swap @ 0x0164e4de (原库体: 同址直接返回, 否则逐字段交换)
void google::protobuf::OneofDescriptorProto::Swap(google::protobuf::OneofDescriptorProto* other)
{
  if (other != this)
  {
    std::swap(f0004_u32, other->f0004_u32);
    std::swap(f0008_u32, other->f0008_u32);
    std::swap(f000c_u32, other->f000c_u32);
    std::swap(f0010_ptr, other->f0010_ptr);
  }
}

// ---- default_instance @ 0x0164fbf4
int google::protobuf::OneofDescriptorProto::default_instance()
{
  if (default_instance_ == 0) {
    google::protobuf::protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto();
  }
  return (int)default_instance_;
}

// ---- descriptor @ 0x164e378 (20 字节)
// 原库: 先确保 descriptor.proto 的描述符表建好, 再取表内 +0x6c 处的对象.
undefined4 google::protobuf::OneofDescriptorProto::descriptor()
{
  google::protobuf::protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto();
  return *(undefined4 *)(void *)(g_descriptorTable + 0x6c);
}

unsigned int google::protobuf::OneofDescriptorProto::default_instance_ = 0;

unsigned int google::protobuf::OneofDescriptorProto::kNameFieldNumber = 0;

static_assert(sizeof(google::protobuf::google_protobuf_OneofDescriptorProto_layout32) == 20, "sizeof mismatch for google::protobuf::OneofDescriptorProto");
static_assert(offsetof(google::protobuf::google_protobuf_OneofDescriptorProto_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_OneofDescriptorProto_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_OneofDescriptorProto_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_OneofDescriptorProto_layout32, f0010_ptr) == 16, "offset mismatch");
