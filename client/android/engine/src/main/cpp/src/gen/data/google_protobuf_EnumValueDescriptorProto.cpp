/* class: google::protobuf::EnumValueDescriptorProto */
#include "gen/data/google_protobuf_EnumValueDescriptorProto.h"
#include <new>
#include "gen/data/google_protobuf.h"
#include "gen/data/google_protobuf_EnumValueOptions.h"

// 原镜像 0x0212ad30 起的描述符表(前 0x80 段为消息, 其后为枚举), 转写侧持零初值副本.
static unsigned char g_descriptorTable[0x100];

google::protobuf::EnumValueDescriptorProto::EnumValueDescriptorProto()
{
}

google::protobuf::EnumValueDescriptorProto::EnumValueDescriptorProto(google::protobuf::EnumValueDescriptorProto const&)
{
}

google::protobuf::EnumValueDescriptorProto::~EnumValueDescriptorProto()
{
}


// ---- New @ 0x0164e6b0
undefined4 google::protobuf::EnumValueDescriptorProto::New() const
{
  return (undefined4)(uintptr_t)(new google::protobuf::EnumValueDescriptorProto());
}

void google::protobuf::EnumValueDescriptorProto::Clear()
{
}

// ---- IsInitialized @ 0x0164c240 (50 字节)
// 原库体: r0 先置 1, 仅当 has bit2 (+0x08, lsls #0x1d 取符号位) 置位时转发 options (+0x14) 的判定.
bool google::protobuf::EnumValueDescriptorProto::IsInitialized() const
{
  if ((int)(*(uint32_t *)((char *)this + 8) << 0x1d) < 0) {
    return ((google::protobuf::MessageLite *)(uintptr_t)*(uint32_t *)((char *)this + 0x14))->IsInitialized();
  }
  return true;
}



bool google::protobuf::EnumValueDescriptorProto::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
{
  // 原库体未转写, 空档占位返回 false (该位是解析成败标志).
  return false;
}

int google::protobuf::EnumValueDescriptorProto::ByteSize() const
{
  // 原库体未转写, 空档占位返回 0.
  return 0;
}

void google::protobuf::EnumValueDescriptorProto::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*) const
{
}

int google::protobuf::EnumValueDescriptorProto::SerializeWithCachedSizesToArray(unsigned char*) const
{
  return (int)0;
}

// ---- GetCachedSize @ 0x0164bbb4 (4 字节)
undefined4 google::protobuf::EnumValueDescriptorProto::GetCachedSize() const
{
  return (undefined4)f000c_u32;
}

// ---- CopyFrom @ 0x0164c02c
void google::protobuf::EnumValueDescriptorProto::CopyFrom(google::protobuf::Message const& from)
{
  if (static_cast<google::protobuf::Message const *>(this) == &from) {
    return;
  }
  Clear();
  MergeFrom(from);
}

void google::protobuf::EnumValueDescriptorProto::MergeFrom(google::protobuf::Message const&)
{
}



// ---- SetCachedSize @ 0x0164c028 (6 字节)
void google::protobuf::EnumValueDescriptorProto::SetCachedSize(int size) const
{
  *const_cast<unsigned int *>(&f000c_u32) = (unsigned int)size;
}


// ---- GetMetadata @ 0x0164c430
google::protobuf::Metadata google::protobuf::EnumValueDescriptorProto::GetMetadata() const
{
  return google::protobuf::Metadata();
}

// ---- CopyFrom @ 0x016565d0
void google::protobuf::EnumValueDescriptorProto::CopyFrom(google::protobuf::EnumValueDescriptorProto const& other)
{
  if (this == &other) {
    return;
  }
  Clear();
  MergeFrom(other);
}

// ---- InitAsDefaultInstance @ 0x164fd30 (12 字节)
// 原库: 把 EnumValueOptions 字段(+0x14)缓存成 EnumValueOptions 的默认实例指针.
void google::protobuf::EnumValueDescriptorProto::InitAsDefaultInstance()
{
  // 原库 EnumValueOptions::default_instance() 的体: 静态槽为空时先建表, 再返回该槽.
  if (google::protobuf::EnumValueOptions::default_instance_ == 0) {
    google::protobuf::protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto();
  }
  f0014_ptr = google::protobuf::EnumValueOptions::default_instance_;
}

void google::protobuf::EnumValueDescriptorProto::MergeFrom(google::protobuf::EnumValueDescriptorProto const&)
{
}

void google::protobuf::EnumValueDescriptorProto::SharedCtor()
{
}

void google::protobuf::EnumValueDescriptorProto::SharedDtor()
{
}

// ---- Swap @ 0x0164e758 (原库体: 同址直接返回, 否则逐字段交换)
void google::protobuf::EnumValueDescriptorProto::Swap(google::protobuf::EnumValueDescriptorProto* other)
{
  if (other != this)
  {
    std::swap(f0004_u32, other->f0004_u32);
    std::swap(f0008_u32, other->f0008_u32);
    std::swap(f000c_u32, other->f000c_u32);
    std::swap(f0010_ptr, other->f0010_ptr);
    std::swap(f0014_ptr, other->f0014_ptr);
    std::swap(f0018_u32, other->f0018_u32);
  }
}

// ---- default_instance @ 0x0164fc2c
int google::protobuf::EnumValueDescriptorProto::default_instance()
{
  if (default_instance_ == 0) {
    google::protobuf::protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto();
  }
  return (int)default_instance_;
}

// ---- descriptor @ 0x164e744 (20 字节)
// 原库: 先确保 descriptor.proto 的描述符表建好, 再取表内 +0x74 处的对象.
undefined4 google::protobuf::EnumValueDescriptorProto::descriptor()
{
  google::protobuf::protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto();
  return *(undefined4 *)(void *)(g_descriptorTable + 0x74);
}

undefined4 google::protobuf::EnumValueDescriptorProto::mutable_options()
{  *(uint32_t *)((char *)this + 8) = *(uint32_t *)((char *)this + 8) | 4;
  if (*(int *)((char *)this + 0x14) == 0) {
    void *uVar1 = ::operator new(0x3c);
    new (uVar1) google::protobuf::EnumValueOptions();
    *(uint32_t *)((char *)this + 0x14) = (uint32_t)(uintptr_t)uVar1;
  }
  return *(undefined4 *)((char *)this + 0x14);
}

unsigned int google::protobuf::EnumValueDescriptorProto::default_instance_ = 0;

unsigned int google::protobuf::EnumValueDescriptorProto::kNameFieldNumber = 0;

unsigned int google::protobuf::EnumValueDescriptorProto::kNumberFieldNumber = 0;

unsigned int google::protobuf::EnumValueDescriptorProto::kOptionsFieldNumber = 0;

static_assert(sizeof(google::protobuf::google_protobuf_EnumValueDescriptorProto_layout32) == 28, "sizeof mismatch for google::protobuf::EnumValueDescriptorProto");
static_assert(offsetof(google::protobuf::google_protobuf_EnumValueDescriptorProto_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_EnumValueDescriptorProto_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_EnumValueDescriptorProto_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_EnumValueDescriptorProto_layout32, f0010_ptr) == 16, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_EnumValueDescriptorProto_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_EnumValueDescriptorProto_layout32, f0018_u32) == 24, "offset mismatch");
