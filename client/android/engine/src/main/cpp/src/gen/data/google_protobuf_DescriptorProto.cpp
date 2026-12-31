/* class: google::protobuf::DescriptorProto */
#include "gen/data/google_protobuf_DescriptorProto.h"
#include <new>
#include "gen/data/google_protobuf.h"
#include "gen/data/google_protobuf_MessageOptions.h"

// 原镜像 0x0212ad30 起的描述符表(前 0x80 段为消息, 其后为枚举), 转写侧持零初值副本.
static unsigned char g_descriptorTable[0x100];

google::protobuf::DescriptorProto::DescriptorProto()
{
}

google::protobuf::DescriptorProto::DescriptorProto(google::protobuf::DescriptorProto const&)
{
}

google::protobuf::DescriptorProto::~DescriptorProto()
{
}


// ---- New @ 0x0164dfdc
undefined4 google::protobuf::DescriptorProto::New() const
{
  return (undefined4)(uintptr_t)(new google::protobuf::DescriptorProto());
}

void google::protobuf::DescriptorProto::Clear()
{
}

// ---- IsInitialized @ 0x016507a4 (130 字节)
// 原库体: 依次判 field (+0x14) / extension (+0x24) / nested_type (+0x34) / enum_type (+0x44) 四个
//         重复消息域是否全初始化 (internal::AllAreInitialized 的三个实例被就地内联: 元素表在域首,
//         计数在域首+4), 再按 has bit7 (+0x08, lsls #0x18 取符号位) 转发 options (+0x74) 的判定.
//         原库对 options 指针为空时回落 default_instance 的静态槽, 该单例在本转写里不存在, 见报告偏离 2.
bool google::protobuf::DescriptorProto::IsInitialized() const
{
  for (int iVar1 = 0; iVar1 < *(int *)((char *)this + 0x18); iVar1 = iVar1 + 1) {
    if (!((google::protobuf::MessageLite *)(uintptr_t)*(uint32_t *)(uintptr_t)
              (iVar1 * 4 + *(int *)((char *)this + 0x14)))->IsInitialized()) {
      return false;
    }
  }
  for (int iVar2 = 0; iVar2 < *(int *)((char *)this + 0x28); iVar2 = iVar2 + 1) {
    if (!((google::protobuf::MessageLite *)(uintptr_t)*(uint32_t *)(uintptr_t)
              (iVar2 * 4 + *(int *)((char *)this + 0x24)))->IsInitialized()) {
      return false;
    }
  }
  for (int iVar3 = 0; iVar3 < *(int *)((char *)this + 0x38); iVar3 = iVar3 + 1) {
    if (!((google::protobuf::MessageLite *)(uintptr_t)*(uint32_t *)(uintptr_t)
              (iVar3 * 4 + *(int *)((char *)this + 0x34)))->IsInitialized()) {
      return false;
    }
  }
  for (int iVar4 = 0; iVar4 < *(int *)((char *)this + 0x48); iVar4 = iVar4 + 1) {
    if (!((google::protobuf::MessageLite *)(uintptr_t)*(uint32_t *)(uintptr_t)
              (iVar4 * 4 + *(int *)((char *)this + 0x44)))->IsInitialized()) {
      return false;
    }
  }
  if ((int)(*(uint32_t *)((char *)this + 8) << 0x18) < 0) {
    return ((google::protobuf::MessageLite *)(uintptr_t)*(uint32_t *)((char *)this + 0x74))->IsInitialized();
  }
  return true;
}



bool google::protobuf::DescriptorProto::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
{
  // 原库体未转写, 空档占位返回 false (该位是解析成败标志).
  return false;
}

int google::protobuf::DescriptorProto::ByteSize() const
{
  // 原库体未转写, 空档占位返回 0.
  return 0;
}

void google::protobuf::DescriptorProto::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*) const
{
}

int google::protobuf::DescriptorProto::SerializeWithCachedSizesToArray(unsigned char*) const
{
  return (int)0;
}

// ---- GetCachedSize @ 0x0164bba4 (4 字节)
undefined4 google::protobuf::DescriptorProto::GetCachedSize() const
{
  return (undefined4)f000c_u32;
}

// ---- CopyFrom @ 0x0164bfa8
void google::protobuf::DescriptorProto::CopyFrom(google::protobuf::Message const& from)
{
  if (static_cast<google::protobuf::Message const *>(this) == &from) {
    return;
  }
  Clear();
  MergeFrom(from);
}

void google::protobuf::DescriptorProto::MergeFrom(google::protobuf::Message const&)
{
}



// ---- SetCachedSize @ 0x0164bfa4 (6 字节)
void google::protobuf::DescriptorProto::SetCachedSize(int size) const
{
  *const_cast<unsigned int *>(&f000c_u32) = (unsigned int)size;
}


// ---- GetMetadata @ 0x0164c3c0
google::protobuf::Metadata google::protobuf::DescriptorProto::GetMetadata() const
{
  return google::protobuf::Metadata();
}

// ---- CopyFrom @ 0x01656448
void google::protobuf::DescriptorProto::CopyFrom(google::protobuf::DescriptorProto const& other)
{
  if (this == &other) {
    return;
  }
  Clear();
  MergeFrom(other);
}

// ---- InitAsDefaultInstance @ 0x164fcb8 (12 字节)
// 原库: 把 MessageOptions 字段(+0x74)缓存成 MessageOptions 的默认实例指针.
void google::protobuf::DescriptorProto::InitAsDefaultInstance()
{
  // 原库 MessageOptions::default_instance() 的体: 静态槽为空时先建表, 再返回该槽.
  if (google::protobuf::MessageOptions::default_instance_ == 0) {
    google::protobuf::protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto();
  }
  f0074_ptr = google::protobuf::MessageOptions::default_instance_;
}

void google::protobuf::DescriptorProto::MergeFrom(google::protobuf::DescriptorProto const&)
{
}

void google::protobuf::DescriptorProto::SharedCtor()
{
}

void google::protobuf::DescriptorProto::SharedDtor()
{
}

// ---- Swap @ 0x0164e048 (原库体: 同址直接返回, 否则逐字段交换)
void google::protobuf::DescriptorProto::Swap(google::protobuf::DescriptorProto* other)
{
  if (other != this)
  {
    std::swap(f0004_u32, other->f0004_u32);
    std::swap(f0008_u32, other->f0008_u32);
    std::swap(f000c_u32, other->f000c_u32);
    std::swap(f0010_ptr, other->f0010_ptr);
    std::swap(f0074_ptr, other->f0074_ptr);
  }
}

// ---- default_instance @ 0x0164fbbc
int google::protobuf::DescriptorProto::default_instance()
{
  if (default_instance_ == 0) {
    google::protobuf::protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto();
  }
  return (int)default_instance_;
}

// ---- descriptor @ 0x164e034 (20 字节)
// 原库: 先确保 descriptor.proto 的描述符表建好, 再取表内 +0x64 处的对象.
undefined4 google::protobuf::DescriptorProto::descriptor()
{
  google::protobuf::protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto();
  return *(undefined4 *)(void *)(g_descriptorTable + 0x64);
}

undefined4 google::protobuf::DescriptorProto::mutable_options()
{  *(uint32_t *)((char *)this + 8) = *(uint32_t *)((char *)this + 8) | 0x80;
  if (*(int *)((char *)this + 0x74) == 0) {
    void *uVar1 = ::operator new(0x3c);
    new (uVar1) google::protobuf::MessageOptions();
    *(uint32_t *)((char *)this + 0x74) = (uint32_t)(uintptr_t)uVar1;
  }
  return *(undefined4 *)((char *)this + 0x74);
}

unsigned int google::protobuf::DescriptorProto::default_instance_ = 0;

unsigned int google::protobuf::DescriptorProto::kEnumTypeFieldNumber = 0;

unsigned int google::protobuf::DescriptorProto::kExtensionFieldNumber = 0;

unsigned int google::protobuf::DescriptorProto::kExtensionRangeFieldNumber = 0;

unsigned int google::protobuf::DescriptorProto::kFieldFieldNumber = 0;

unsigned int google::protobuf::DescriptorProto::kNameFieldNumber = 0;

unsigned int google::protobuf::DescriptorProto::kNestedTypeFieldNumber = 0;

unsigned int google::protobuf::DescriptorProto::kOneofDeclFieldNumber = 0;

unsigned int google::protobuf::DescriptorProto::kOptionsFieldNumber = 0;

static_assert(sizeof(google::protobuf::google_protobuf_DescriptorProto_layout32) == 120, "sizeof mismatch for google::protobuf::DescriptorProto");
static_assert(offsetof(google::protobuf::google_protobuf_DescriptorProto_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_DescriptorProto_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_DescriptorProto_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_DescriptorProto_layout32, f0010_ptr) == 16, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_DescriptorProto_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_DescriptorProto_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_DescriptorProto_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_DescriptorProto_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_DescriptorProto_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_DescriptorProto_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_DescriptorProto_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_DescriptorProto_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_DescriptorProto_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_DescriptorProto_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_DescriptorProto_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_DescriptorProto_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_DescriptorProto_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_DescriptorProto_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_DescriptorProto_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_DescriptorProto_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_DescriptorProto_layout32, f0054_ptr) == 84, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_DescriptorProto_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_DescriptorProto_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_DescriptorProto_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_DescriptorProto_layout32, f0064_ptr) == 100, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_DescriptorProto_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_DescriptorProto_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_DescriptorProto_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_DescriptorProto_layout32, f0074_ptr) == 116, "offset mismatch");
