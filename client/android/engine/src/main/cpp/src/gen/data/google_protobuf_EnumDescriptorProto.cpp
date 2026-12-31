/* class: google::protobuf::EnumDescriptorProto */
#include "gen/data/google_protobuf_EnumDescriptorProto.h"
#include <new>
#include "gen/data/google_protobuf.h"
#include "gen/data/google_protobuf_EnumOptions.h"

// 原镜像 0x0212ad30 起的描述符表(前 0x80 段为消息, 其后为枚举), 转写侧持零初值副本.
static unsigned char g_descriptorTable[0x100];

// ---- EnumDescriptorProto @ 0x0164e530
google::protobuf::EnumDescriptorProto::EnumDescriptorProto()
{
  // 原库: 装 vptr(编译器生成), UnknownFieldSet 构造于 +0x04(仅 fields_=0),
  //       再把 +0x14/+0x18/+0x1c/+0x20 四个槽清零, 最后 SharedCtor.
  this->f0004_u32 = 0;
  this->f0014_ptr = 0;
  this->f0018_u32 = 0;
  this->f001c_u32 = 0;
  this->f0020_u32 = 0;
  SharedCtor();
}

google::protobuf::EnumDescriptorProto::EnumDescriptorProto(google::protobuf::EnumDescriptorProto const&)
{
}

google::protobuf::EnumDescriptorProto::~EnumDescriptorProto()
{
}


// ---- New @ 0x0164e55c
undefined4 google::protobuf::EnumDescriptorProto::New() const
{
  return (undefined4)(uintptr_t)(new google::protobuf::EnumDescriptorProto());
}

void google::protobuf::EnumDescriptorProto::Clear()
{
}

// ---- IsInitialized @ 0x0164c2c8 (104 字节)
// 原库体: 先逐个判 value (+0x14 元素表 / +0x18 计数) 的 IsInitialized (虚槽 +0x14);
//         再按 has bit2 (+0x08, lsls #0x1d 取符号位) 转发 options (+0x24) 的判定.
bool google::protobuf::EnumDescriptorProto::IsInitialized() const
{
  for (int iVar1 = 0; iVar1 < *(int *)((char *)this + 0x18); iVar1 = iVar1 + 1) {
    if (!((google::protobuf::MessageLite *)(uintptr_t)*(uint32_t *)(uintptr_t)
              (iVar1 * 4 + *(int *)((char *)this + 0x14)))->IsInitialized()) {
      return false;
    }
  }
  if ((int)(*(uint32_t *)((char *)this + 8) << 0x1d) < 0) {
    return ((google::protobuf::MessageLite *)(uintptr_t)*(uint32_t *)((char *)this + 0x24))->IsInitialized();
  }
  return true;
}



bool google::protobuf::EnumDescriptorProto::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
{
  // 原库体未转写, 空档占位返回 false (该位是解析成败标志).
  return false;
}

int google::protobuf::EnumDescriptorProto::ByteSize() const
{
  // 原库体未转写, 空档占位返回 0.
  return 0;
}

void google::protobuf::EnumDescriptorProto::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*) const
{
}

int google::protobuf::EnumDescriptorProto::SerializeWithCachedSizesToArray(unsigned char*) const
{
  return (int)0;
}

// ---- GetCachedSize @ 0x0164bbb0 (4 字节)
undefined4 google::protobuf::EnumDescriptorProto::GetCachedSize() const
{
  return (undefined4)f000c_u32;
}

// ---- CopyFrom @ 0x0164c00c
void google::protobuf::EnumDescriptorProto::CopyFrom(google::protobuf::Message const& from)
{
  if (static_cast<google::protobuf::Message const *>(this) == &from) {
    return;
  }
  Clear();
  MergeFrom(from);
}

void google::protobuf::EnumDescriptorProto::MergeFrom(google::protobuf::Message const&)
{
}



// ---- SetCachedSize @ 0x0164c008 (6 字节)
void google::protobuf::EnumDescriptorProto::SetCachedSize(int size) const
{
  *const_cast<unsigned int *>(&f000c_u32) = (unsigned int)size;
}


// ---- GetMetadata @ 0x0164c414
google::protobuf::Metadata google::protobuf::EnumDescriptorProto::GetMetadata() const
{
  return google::protobuf::Metadata();
}

// ---- CopyFrom @ 0x01656510
void google::protobuf::EnumDescriptorProto::CopyFrom(google::protobuf::EnumDescriptorProto const& other)
{
  if (this == &other) {
    return;
  }
  Clear();
  MergeFrom(other);
}

// ---- InitAsDefaultInstance @ 0x164fd08 (12 字节)
// 原库: 把 EnumOptions 字段(+0x24)缓存成 EnumOptions 的默认实例指针.
void google::protobuf::EnumDescriptorProto::InitAsDefaultInstance()
{
  // 原库 EnumOptions::default_instance() 的体: 静态槽为空时先建表, 再返回该槽.
  if (google::protobuf::EnumOptions::default_instance_ == 0) {
    google::protobuf::protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto();
  }
  f0024_ptr = google::protobuf::EnumOptions::default_instance_;
}

void google::protobuf::EnumDescriptorProto::MergeFrom(google::protobuf::EnumDescriptorProto const&)
{
}

void google::protobuf::EnumDescriptorProto::SharedCtor()
{
}

void google::protobuf::EnumDescriptorProto::SharedDtor()
{
}

// ---- Swap @ 0x0164e628 (原库体: 同址直接返回, 否则逐字段交换)
void google::protobuf::EnumDescriptorProto::Swap(google::protobuf::EnumDescriptorProto* other)
{
  if (other != this)
  {
    std::swap(f0004_u32, other->f0004_u32);
    std::swap(f0008_u32, other->f0008_u32);
    std::swap(f000c_u32, other->f000c_u32);
    std::swap(f0010_ptr, other->f0010_ptr);
    std::swap(f0024_ptr, other->f0024_ptr);
  }
}

// ---- default_instance @ 0x0164fc10
int google::protobuf::EnumDescriptorProto::default_instance()
{
  if (default_instance_ == 0) {
    google::protobuf::protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto();
  }
  return (int)default_instance_;
}

// ---- descriptor @ 0x164e614 (20 字节)
// 原库: 先确保 descriptor.proto 的描述符表建好, 再取表内 +0x70 处的对象.
undefined4 google::protobuf::EnumDescriptorProto::descriptor()
{
  google::protobuf::protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto();
  return *(undefined4 *)(void *)(g_descriptorTable + 0x70);
}

undefined4 google::protobuf::EnumDescriptorProto::mutable_options()
{  *(uint32_t *)((char *)this + 8) = *(uint32_t *)((char *)this + 8) | 4;
  if (*(int *)((char *)this + 0x24) == 0) {
    void *uVar1 = ::operator new(0x3c);
    new (uVar1) google::protobuf::EnumOptions();
    *(uint32_t *)((char *)this + 0x24) = (uint32_t)(uintptr_t)uVar1;
  }
  return *(undefined4 *)((char *)this + 0x24);
}

unsigned int google::protobuf::EnumDescriptorProto::default_instance_ = 0;

unsigned int google::protobuf::EnumDescriptorProto::kNameFieldNumber = 0;

unsigned int google::protobuf::EnumDescriptorProto::kOptionsFieldNumber = 0;

unsigned int google::protobuf::EnumDescriptorProto::kValueFieldNumber = 0;

static_assert(sizeof(google::protobuf::google_protobuf_EnumDescriptorProto_layout32) == 40, "sizeof mismatch for google::protobuf::EnumDescriptorProto");
static_assert(offsetof(google::protobuf::google_protobuf_EnumDescriptorProto_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_EnumDescriptorProto_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_EnumDescriptorProto_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_EnumDescriptorProto_layout32, f0010_ptr) == 16, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_EnumDescriptorProto_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_EnumDescriptorProto_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_EnumDescriptorProto_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_EnumDescriptorProto_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_EnumDescriptorProto_layout32, f0024_ptr) == 36, "offset mismatch");
