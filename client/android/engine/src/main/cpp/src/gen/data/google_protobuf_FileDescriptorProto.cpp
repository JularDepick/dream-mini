/* class: google::protobuf::FileDescriptorProto */
#include "gen/data/google_protobuf_FileDescriptorProto.h"
#include <new>
#include "gen/data/google_protobuf.h"
#include "gen/data/google_protobuf_FileOptions.h"
#include "gen/data/google_protobuf_SourceCodeInfo.h"

// 原镜像 0x0212ad30 起的描述符表(前 0x80 段为消息, 其后为枚举), 转写侧持零初值副本.
static unsigned char g_descriptorTable[0x100];

google::protobuf::FileDescriptorProto::FileDescriptorProto()
{
}

google::protobuf::FileDescriptorProto::FileDescriptorProto(google::protobuf::FileDescriptorProto const&)
{
}

google::protobuf::FileDescriptorProto::~FileDescriptorProto()
{
}


// ---- New @ 0x0164dcc4
undefined4 google::protobuf::FileDescriptorProto::New() const
{
  return (undefined4)(uintptr_t)(new google::protobuf::FileDescriptorProto());
}

void google::protobuf::FileDescriptorProto::Clear()
{
}

// ---- IsInitialized @ 0x0165073c (150 字节)
// 原库体: 依次判 message_type (+0x40) / enum_type (+0x50) / service (+0x60) / extension (+0x70)
//         四个重复消息域是否全初始化 (元素表在域首, 计数在域首+4), 再按 has bit9 (+0x08,
//         lsls #0x16 取符号位) 转发 options (+0x80) 的判定; 任一环失败回 0.
bool google::protobuf::FileDescriptorProto::IsInitialized() const
{
  for (int iVar1 = 0; iVar1 < *(int *)((char *)this + 0x44); iVar1 = iVar1 + 1) {
    if (!((google::protobuf::MessageLite *)(uintptr_t)*(uint32_t *)(uintptr_t)
              (iVar1 * 4 + *(int *)((char *)this + 0x40)))->IsInitialized()) {
      return false;
    }
  }
  for (int iVar2 = 0; iVar2 < *(int *)((char *)this + 0x54); iVar2 = iVar2 + 1) {
    if (!((google::protobuf::MessageLite *)(uintptr_t)*(uint32_t *)(uintptr_t)
              (iVar2 * 4 + *(int *)((char *)this + 0x50)))->IsInitialized()) {
      return false;
    }
  }
  for (int iVar3 = 0; iVar3 < *(int *)((char *)this + 0x64); iVar3 = iVar3 + 1) {
    if (!((google::protobuf::MessageLite *)(uintptr_t)*(uint32_t *)(uintptr_t)
              (iVar3 * 4 + *(int *)((char *)this + 0x60)))->IsInitialized()) {
      return false;
    }
  }
  for (int iVar4 = 0; iVar4 < *(int *)((char *)this + 0x74); iVar4 = iVar4 + 1) {
    if (!((google::protobuf::MessageLite *)(uintptr_t)*(uint32_t *)(uintptr_t)
              (iVar4 * 4 + *(int *)((char *)this + 0x70)))->IsInitialized()) {
      return false;
    }
  }
  if ((int)(*(uint32_t *)((char *)this + 8) << 0x16) < 0) {
    return ((google::protobuf::MessageLite *)(uintptr_t)*(uint32_t *)((char *)this + 0x80))->IsInitialized();
  }
  return true;
}



bool google::protobuf::FileDescriptorProto::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
{
  // 原库体未转写, 空档占位返回 false (该位是解析成败标志).
  return false;
}

int google::protobuf::FileDescriptorProto::ByteSize() const
{
  // 原库体未转写, 空档占位返回 0.
  return 0;
}

void google::protobuf::FileDescriptorProto::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*) const
{
}

int google::protobuf::FileDescriptorProto::SerializeWithCachedSizesToArray(unsigned char*) const
{
  return (int)0;
}

// ---- GetCachedSize @ 0x0164bb9c (4 字节)
undefined4 google::protobuf::FileDescriptorProto::GetCachedSize() const
{
  return (undefined4)f000c_u32;
}

// ---- CopyFrom @ 0x0164bf64
void google::protobuf::FileDescriptorProto::CopyFrom(google::protobuf::Message const& from)
{
  if (static_cast<google::protobuf::Message const *>(this) == &from) {
    return;
  }
  Clear();
  MergeFrom(from);
}

void google::protobuf::FileDescriptorProto::MergeFrom(google::protobuf::Message const&)
{
}



// ---- SetCachedSize @ 0x0164bf60 (6 字节)
void google::protobuf::FileDescriptorProto::SetCachedSize(int size) const
{
  *const_cast<unsigned int *>(&f000c_u32) = (unsigned int)size;
}


// ---- GetMetadata @ 0x0164c388
google::protobuf::Metadata google::protobuf::FileDescriptorProto::GetMetadata() const
{
  return google::protobuf::Metadata();
}

// ---- CopyFrom @ 0x0165731c
void google::protobuf::FileDescriptorProto::CopyFrom(google::protobuf::FileDescriptorProto const& other)
{
  if (this == &other) {
    return;
  }
  Clear();
  MergeFrom(other);
}

void google::protobuf::FileDescriptorProto::InitAsDefaultInstance()
{  // 原库: 两个字段各缓存对应 Options 类的 default_instance() 结果.
  google::protobuf::FileOptions fileOptions;
  *(uint32_t *)((char *)this + 0x80) = (uint32_t)fileOptions.default_instance();
  google::protobuf::SourceCodeInfo sourceCodeInfo;
  *(uint32_t *)((char *)this + 0x84) = (uint32_t)sourceCodeInfo.default_instance();
}

void google::protobuf::FileDescriptorProto::MergeFrom(google::protobuf::FileDescriptorProto const&)
{
}

void google::protobuf::FileDescriptorProto::SharedCtor()
{
}

void google::protobuf::FileDescriptorProto::SharedDtor()
{
}

// ---- Swap @ 0x01650864 (原库体: 同址直接返回, 否则逐字段交换)
void google::protobuf::FileDescriptorProto::Swap(google::protobuf::FileDescriptorProto* other)
{
  if (other != this)
  {
    std::swap(f0004_u32, other->f0004_u32);
    std::swap(f0008_u32, other->f0008_u32);
    std::swap(f000c_u32, other->f000c_u32);
    std::swap(f0010_ptr, other->f0010_ptr);
    std::swap(f0014_ptr, other->f0014_ptr);
    std::swap(f0028_u32, other->f0028_u32);
    std::swap(f0034_u32, other->f0034_u32);
    std::swap(f0080_ptr, other->f0080_ptr);
    std::swap(f0084_ptr, other->f0084_ptr);
  }
}

// ---- default_instance @ 0x0164fb84
int google::protobuf::FileDescriptorProto::default_instance()
{
  if (default_instance_ == 0) {
    google::protobuf::protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto();
  }
  return (int)default_instance_;
}

// ---- descriptor @ 0x164dd48 (20 字节)
// 原库: 先确保 descriptor.proto 的描述符表建好, 再取表内 +0x5c 处的对象.
undefined4 google::protobuf::FileDescriptorProto::descriptor()
{
  google::protobuf::protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto();
  return *(undefined4 *)(void *)(g_descriptorTable + 0x5c);
}

undefined4 google::protobuf::FileDescriptorProto::mutable_options()
{  *(uint32_t *)((char *)this + 8) = *(uint32_t *)((char *)this + 8) | 0x200;
  if (*(int *)((char *)this + 0x80) == 0) {
    void *uVar1 = ::operator new(0x50);
    new (uVar1) google::protobuf::FileOptions();
    *(uint32_t *)((char *)this + 0x80) = (uint32_t)(uintptr_t)uVar1;
  }
  return *(undefined4 *)((char *)this + 0x80);
}

undefined4 google::protobuf::FileDescriptorProto::mutable_source_code_info()
{  *(uint32_t *)((char *)this + 8) = *(uint32_t *)((char *)this + 8) | 0x400;
  if (*(int *)((char *)this + 0x84) == 0) {
    void *uVar1 = ::operator new(0x20);
    new (uVar1) google::protobuf::SourceCodeInfo();
    *(uint32_t *)((char *)this + 0x84) = (uint32_t)(uintptr_t)uVar1;
  }
  return *(undefined4 *)((char *)this + 0x84);
}

unsigned int google::protobuf::FileDescriptorProto::default_instance_ = 0;

unsigned int google::protobuf::FileDescriptorProto::kDependencyFieldNumber = 0;

unsigned int google::protobuf::FileDescriptorProto::kEnumTypeFieldNumber = 0;

unsigned int google::protobuf::FileDescriptorProto::kExtensionFieldNumber = 0;

unsigned int google::protobuf::FileDescriptorProto::kMessageTypeFieldNumber = 0;

unsigned int google::protobuf::FileDescriptorProto::kNameFieldNumber = 0;

unsigned int google::protobuf::FileDescriptorProto::kOptionsFieldNumber = 0;

unsigned int google::protobuf::FileDescriptorProto::kPackageFieldNumber = 0;

unsigned int google::protobuf::FileDescriptorProto::kPublicDependencyFieldNumber = 0;

unsigned int google::protobuf::FileDescriptorProto::kServiceFieldNumber = 0;

unsigned int google::protobuf::FileDescriptorProto::kSourceCodeInfoFieldNumber = 0;

unsigned int google::protobuf::FileDescriptorProto::kWeakDependencyFieldNumber = 0;

static_assert(sizeof(google::protobuf::google_protobuf_FileDescriptorProto_layout32) == 136, "sizeof mismatch for google::protobuf::FileDescriptorProto");
static_assert(offsetof(google::protobuf::google_protobuf_FileDescriptorProto_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileDescriptorProto_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileDescriptorProto_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileDescriptorProto_layout32, f0010_ptr) == 16, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileDescriptorProto_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileDescriptorProto_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileDescriptorProto_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileDescriptorProto_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileDescriptorProto_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileDescriptorProto_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileDescriptorProto_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileDescriptorProto_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileDescriptorProto_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileDescriptorProto_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileDescriptorProto_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileDescriptorProto_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileDescriptorProto_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileDescriptorProto_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileDescriptorProto_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileDescriptorProto_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileDescriptorProto_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileDescriptorProto_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileDescriptorProto_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileDescriptorProto_layout32, f0060_ptr) == 96, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileDescriptorProto_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileDescriptorProto_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileDescriptorProto_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileDescriptorProto_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileDescriptorProto_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileDescriptorProto_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileDescriptorProto_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileDescriptorProto_layout32, f0080_ptr) == 128, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileDescriptorProto_layout32, f0084_ptr) == 132, "offset mismatch");
