/* class: google::protobuf::MethodDescriptorProto */
#include "gen/data/google_protobuf_MethodDescriptorProto.h"
#include <new>
#include "gen/data/google_protobuf.h"
#include "gen/data/google_protobuf_MethodOptions.h"

// 原镜像 0x0212ad30 起的描述符表(前 0x80 段为消息, 其后为枚举), 转写侧持零初值副本.
static unsigned char g_descriptorTable[0x100];

google::protobuf::MethodDescriptorProto::MethodDescriptorProto()
{
}

google::protobuf::MethodDescriptorProto::MethodDescriptorProto(google::protobuf::MethodDescriptorProto const&)
{
}

google::protobuf::MethodDescriptorProto::~MethodDescriptorProto()
{
}


// ---- New @ 0x0164e938
undefined4 google::protobuf::MethodDescriptorProto::New() const
{
  return (undefined4)(uintptr_t)(new google::protobuf::MethodDescriptorProto());
}

void google::protobuf::MethodDescriptorProto::Clear()
{
}

// ---- IsInitialized @ 0x0164c268 (50 字节)
// 原库体: r0 先置 1, 仅当 has bit3 (+0x08, lsls #0x1c 取符号位) 置位时转发 options (+0x1c) 的判定.
bool google::protobuf::MethodDescriptorProto::IsInitialized() const
{
  if ((int)(*(uint32_t *)((char *)this + 8) << 0x1c) < 0) {
    return ((google::protobuf::MessageLite *)(uintptr_t)*(uint32_t *)((char *)this + 0x1c))->IsInitialized();
  }
  return true;
}



bool google::protobuf::MethodDescriptorProto::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
{
  // 原库体未转写, 空档占位返回 false (该位是解析成败标志).
  return false;
}

int google::protobuf::MethodDescriptorProto::ByteSize() const
{
  // 原库体未转写, 空档占位返回 0.
  return 0;
}

void google::protobuf::MethodDescriptorProto::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*) const
{
}

int google::protobuf::MethodDescriptorProto::SerializeWithCachedSizesToArray(unsigned char*) const
{
  return (int)0;
}

// ---- GetCachedSize @ 0x0164bbbc (4 字节)
undefined4 google::protobuf::MethodDescriptorProto::GetCachedSize() const
{
  return (undefined4)f000c_u32;
}

// ---- CopyFrom @ 0x0164c06c
void google::protobuf::MethodDescriptorProto::CopyFrom(google::protobuf::Message const& from)
{
  if (static_cast<google::protobuf::Message const *>(this) == &from) {
    return;
  }
  Clear();
  MergeFrom(from);
}

void google::protobuf::MethodDescriptorProto::MergeFrom(google::protobuf::Message const&)
{
}



// ---- SetCachedSize @ 0x0164c068 (6 字节)
void google::protobuf::MethodDescriptorProto::SetCachedSize(int size) const
{
  *const_cast<unsigned int *>(&f000c_u32) = (unsigned int)size;
}


// ---- GetMetadata @ 0x0164c468
google::protobuf::Metadata google::protobuf::MethodDescriptorProto::GetMetadata() const
{
  return google::protobuf::Metadata();
}

// ---- CopyFrom @ 0x01656cc8
void google::protobuf::MethodDescriptorProto::CopyFrom(google::protobuf::MethodDescriptorProto const& other)
{
  if (this == &other) {
    return;
  }
  Clear();
  MergeFrom(other);
}

// ---- InitAsDefaultInstance @ 0x164fd80 (12 字节)
// 原库: 把 MethodOptions 字段(+0x1c)缓存成 MethodOptions 的默认实例指针.
void google::protobuf::MethodDescriptorProto::InitAsDefaultInstance()
{
  // 原库 MethodOptions::default_instance() 的体: 静态槽为空时先建表, 再返回该槽.
  if (google::protobuf::MethodOptions::default_instance_ == 0) {
    google::protobuf::protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto();
  }
  f001c_ptr = google::protobuf::MethodOptions::default_instance_;
}

void google::protobuf::MethodDescriptorProto::MergeFrom(google::protobuf::MethodDescriptorProto const&)
{
}

void google::protobuf::MethodDescriptorProto::SharedCtor()
{
}

void google::protobuf::MethodDescriptorProto::SharedDtor()
{
}

// ---- Swap @ 0x0164ea14 (原库体: 同址直接返回, 否则逐字段交换)
void google::protobuf::MethodDescriptorProto::Swap(google::protobuf::MethodDescriptorProto* other)
{
  if (other != this)
  {
    std::swap(f0004_u32, other->f0004_u32);
    std::swap(f0008_u32, other->f0008_u32);
    std::swap(f000c_u32, other->f000c_u32);
    std::swap(f0010_ptr, other->f0010_ptr);
    std::swap(f0014_ptr, other->f0014_ptr);
    std::swap(f0018_ptr, other->f0018_ptr);
    std::swap(f001c_ptr, other->f001c_ptr);
  }
}

// ---- default_instance @ 0x0164fc64
int google::protobuf::MethodDescriptorProto::default_instance()
{
  if (default_instance_ == 0) {
    google::protobuf::protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto();
  }
  return (int)default_instance_;
}

// ---- descriptor @ 0x164ea00 (20 字节)
// 原库: 先确保 descriptor.proto 的描述符表建好, 再取表内 +0x7c 处的对象.
undefined4 google::protobuf::MethodDescriptorProto::descriptor()
{
  google::protobuf::protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto();
  return *(undefined4 *)(void *)(g_descriptorTable + 0x7c);
}

undefined4 google::protobuf::MethodDescriptorProto::mutable_options()
{  *(uint32_t *)((char *)this + 8) = *(uint32_t *)((char *)this + 8) | 8;
  if (*(int *)((char *)this + 0x1c) == 0) {
    void *uVar1 = ::operator new(0x3c);
    new (uVar1) google::protobuf::MethodOptions();
    *(uint32_t *)((char *)this + 0x1c) = (uint32_t)(uintptr_t)uVar1;
  }
  return *(undefined4 *)((char *)this + 0x1c);
}

unsigned int google::protobuf::MethodDescriptorProto::default_instance_ = 0;

unsigned int google::protobuf::MethodDescriptorProto::kInputTypeFieldNumber = 0;

unsigned int google::protobuf::MethodDescriptorProto::kNameFieldNumber = 0;

unsigned int google::protobuf::MethodDescriptorProto::kOptionsFieldNumber = 0;

unsigned int google::protobuf::MethodDescriptorProto::kOutputTypeFieldNumber = 0;

static_assert(sizeof(google::protobuf::google_protobuf_MethodDescriptorProto_layout32) == 32, "sizeof mismatch for google::protobuf::MethodDescriptorProto");
static_assert(offsetof(google::protobuf::google_protobuf_MethodDescriptorProto_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_MethodDescriptorProto_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_MethodDescriptorProto_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_MethodDescriptorProto_layout32, f0010_ptr) == 16, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_MethodDescriptorProto_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_MethodDescriptorProto_layout32, f0018_ptr) == 24, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_MethodDescriptorProto_layout32, f001c_ptr) == 28, "offset mismatch");
