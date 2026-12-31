/* class: google::protobuf::FieldDescriptorProto */
#include "gen/data/google_protobuf_FieldDescriptorProto.h"
#include <new>
#include "gen/data/google_protobuf.h"
#include "gen/data/google_protobuf_FieldOptions.h"

// 原镜像 0x0212ad30 起的描述符表(前 0x80 段为消息, 其后为枚举), 转写侧持零初值副本.
static unsigned char g_descriptorTable[0x100];

google::protobuf::FieldDescriptorProto::FieldDescriptorProto()
{
}

google::protobuf::FieldDescriptorProto::FieldDescriptorProto(google::protobuf::FieldDescriptorProto const&)
{
}

google::protobuf::FieldDescriptorProto::~FieldDescriptorProto()
{
}


// ---- New @ 0x0164e158
undefined4 google::protobuf::FieldDescriptorProto::New() const
{
  return (undefined4)(uintptr_t)(new google::protobuf::FieldDescriptorProto());
}

void google::protobuf::FieldDescriptorProto::Clear()
{
}

// ---- IsInitialized @ 0x0164c2a0 (50 字节)
// 原库体: r0 先置 1, 仅当 has bit8 (+0x08, lsls #0x17 取符号位) 置位时转发 options (+0x30) 的判定.
bool google::protobuf::FieldDescriptorProto::IsInitialized() const
{
  if ((int)(*(uint32_t *)((char *)this + 8) << 0x17) < 0) {
    return ((google::protobuf::MessageLite *)(uintptr_t)*(uint32_t *)((char *)this + 0x30))->IsInitialized();
  }
  return true;
}



bool google::protobuf::FieldDescriptorProto::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
{
  // 原库体未转写, 空档占位返回 false (该位是解析成败标志).
  return false;
}

int google::protobuf::FieldDescriptorProto::ByteSize() const
{
  // 原库体未转写, 空档占位返回 0.
  return 0;
}

void google::protobuf::FieldDescriptorProto::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*) const
{
}

int google::protobuf::FieldDescriptorProto::SerializeWithCachedSizesToArray(unsigned char*) const
{
  return (int)0;
}

// ---- GetCachedSize @ 0x0164bba8 (4 字节)
undefined4 google::protobuf::FieldDescriptorProto::GetCachedSize() const
{
  return (undefined4)f000c_u32;
}

// ---- CopyFrom @ 0x0164bfc8
void google::protobuf::FieldDescriptorProto::CopyFrom(google::protobuf::Message const& from)
{
  if (static_cast<google::protobuf::Message const *>(this) == &from) {
    return;
  }
  Clear();
  MergeFrom(from);
}

void google::protobuf::FieldDescriptorProto::MergeFrom(google::protobuf::Message const&)
{
}



// ---- SetCachedSize @ 0x0164bfc4 (6 字节)
void google::protobuf::FieldDescriptorProto::SetCachedSize(int size) const
{
  *const_cast<unsigned int *>(&f000c_u32) = (unsigned int)size;
}


// ---- GetMetadata @ 0x0164c3dc
google::protobuf::Metadata google::protobuf::FieldDescriptorProto::GetMetadata() const
{
  return google::protobuf::Metadata();
}

// ---- CopyFrom @ 0x01655cb8
void google::protobuf::FieldDescriptorProto::CopyFrom(google::protobuf::FieldDescriptorProto const& other)
{
  if (this == &other) {
    return;
  }
  Clear();
  MergeFrom(other);
}

// ---- InitAsDefaultInstance @ 0x164fce0 (12 字节)
// 原库: 把 FieldOptions 字段(+0x30)缓存成 FieldOptions 的默认实例指针.
void google::protobuf::FieldDescriptorProto::InitAsDefaultInstance()
{
  // 原库 FieldOptions::default_instance() 的体: 静态槽为空时先建表, 再返回该槽.
  if (google::protobuf::FieldOptions::default_instance_ == 0) {
    google::protobuf::protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto();
  }
  f0030_ptr = google::protobuf::FieldOptions::default_instance_;
}

void google::protobuf::FieldDescriptorProto::MergeFrom(google::protobuf::FieldDescriptorProto const&)
{
}

void google::protobuf::FieldDescriptorProto::SharedCtor()
{
}

void google::protobuf::FieldDescriptorProto::SharedDtor()
{
}

// ---- Swap @ 0x0164e24c (原库体: 同址直接返回, 否则逐字段交换)
void google::protobuf::FieldDescriptorProto::Swap(google::protobuf::FieldDescriptorProto* other)
{
  if (other != this)
  {
    std::swap(f0004_u32, other->f0004_u32);
    std::swap(f0008_u32, other->f0008_u32);
    std::swap(f000c_u32, other->f000c_u32);
    std::swap(f0010_ptr, other->f0010_ptr);
    std::swap(f0014_u32, other->f0014_u32);
    std::swap(f0018_u32, other->f0018_u32);
    std::swap(f001c_ptr, other->f001c_ptr);
    std::swap(f0020_ptr, other->f0020_ptr);
    std::swap(f0024_u32, other->f0024_u32);
    std::swap(f0028_u32, other->f0028_u32);
    std::swap(f002c_ptr, other->f002c_ptr);
    std::swap(f0030_ptr, other->f0030_ptr);
  }
}

// ---- default_instance @ 0x0164fbd8
int google::protobuf::FieldDescriptorProto::default_instance()
{
  if (default_instance_ == 0) {
    google::protobuf::protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto();
  }
  return (int)default_instance_;
}

// ---- descriptor @ 0x164e238 (20 字节)
// 原库: 先确保 descriptor.proto 的描述符表建好, 再取表内 +0x68 处的对象.
undefined4 google::protobuf::FieldDescriptorProto::descriptor()
{
  google::protobuf::protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto();
  return *(undefined4 *)(void *)(g_descriptorTable + 0x68);
}

undefined4 google::protobuf::FieldDescriptorProto::mutable_options()
{  *(uint32_t *)((char *)this + 8) = *(uint32_t *)((char *)this + 8) | 0x100;
  if (*(int *)((char *)this + 0x30) == 0) {
    void *uVar1 = ::operator new(0x44);
    new (uVar1) google::protobuf::FieldOptions();
    *(uint32_t *)((char *)this + 0x30) = (uint32_t)(uintptr_t)uVar1;
  }
  return *(undefined4 *)((char *)this + 0x30);
}

undefined4 google::protobuf::FieldDescriptorProto::mutable_type_name()
{
  return (undefined4)0;
}

void google::protobuf::FieldDescriptorProto::set_type_name(char const*)
{
}

unsigned int google::protobuf::FieldDescriptorProto::LABEL_OPTIONAL = 0;

unsigned int google::protobuf::FieldDescriptorProto::LABEL_REPEATED = 0;

unsigned int google::protobuf::FieldDescriptorProto::LABEL_REQUIRED = 0;

unsigned int google::protobuf::FieldDescriptorProto::Label_ARRAYSIZE = 0;

unsigned int google::protobuf::FieldDescriptorProto::Label_MAX = 0;

unsigned int google::protobuf::FieldDescriptorProto::Label_MIN = 0;

unsigned int google::protobuf::FieldDescriptorProto::TYPE_BOOL = 0;

unsigned int google::protobuf::FieldDescriptorProto::TYPE_BYTES = 0;

unsigned int google::protobuf::FieldDescriptorProto::TYPE_DOUBLE = 0;

unsigned int google::protobuf::FieldDescriptorProto::TYPE_ENUM = 0;

unsigned int google::protobuf::FieldDescriptorProto::TYPE_FIXED32 = 0;

unsigned int google::protobuf::FieldDescriptorProto::TYPE_FIXED64 = 0;

unsigned int google::protobuf::FieldDescriptorProto::TYPE_FLOAT = 0;

unsigned int google::protobuf::FieldDescriptorProto::TYPE_GROUP = 0;

unsigned int google::protobuf::FieldDescriptorProto::TYPE_INT32 = 0;

unsigned int google::protobuf::FieldDescriptorProto::TYPE_INT64 = 0;

unsigned int google::protobuf::FieldDescriptorProto::TYPE_MESSAGE = 0;

unsigned int google::protobuf::FieldDescriptorProto::TYPE_SFIXED32 = 0;

unsigned int google::protobuf::FieldDescriptorProto::TYPE_SFIXED64 = 0;

unsigned int google::protobuf::FieldDescriptorProto::TYPE_SINT32 = 0;

unsigned int google::protobuf::FieldDescriptorProto::TYPE_SINT64 = 0;

unsigned int google::protobuf::FieldDescriptorProto::TYPE_STRING = 0;

unsigned int google::protobuf::FieldDescriptorProto::TYPE_UINT32 = 0;

unsigned int google::protobuf::FieldDescriptorProto::TYPE_UINT64 = 0;

unsigned int google::protobuf::FieldDescriptorProto::Type_ARRAYSIZE = 0;

unsigned int google::protobuf::FieldDescriptorProto::Type_MAX = 0;

unsigned int google::protobuf::FieldDescriptorProto::Type_MIN = 0;

unsigned int google::protobuf::FieldDescriptorProto::default_instance_ = 0;

unsigned int google::protobuf::FieldDescriptorProto::kDefaultValueFieldNumber = 0;

unsigned int google::protobuf::FieldDescriptorProto::kExtendeeFieldNumber = 0;

unsigned int google::protobuf::FieldDescriptorProto::kLabelFieldNumber = 0;

unsigned int google::protobuf::FieldDescriptorProto::kNameFieldNumber = 0;

unsigned int google::protobuf::FieldDescriptorProto::kNumberFieldNumber = 0;

unsigned int google::protobuf::FieldDescriptorProto::kOneofIndexFieldNumber = 0;

unsigned int google::protobuf::FieldDescriptorProto::kOptionsFieldNumber = 0;

unsigned int google::protobuf::FieldDescriptorProto::kTypeFieldNumber = 0;

unsigned int google::protobuf::FieldDescriptorProto::kTypeNameFieldNumber = 0;

static_assert(sizeof(google::protobuf::google_protobuf_FieldDescriptorProto_layout32) == 52, "sizeof mismatch for google::protobuf::FieldDescriptorProto");
static_assert(offsetof(google::protobuf::google_protobuf_FieldDescriptorProto_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FieldDescriptorProto_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FieldDescriptorProto_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FieldDescriptorProto_layout32, f0010_ptr) == 16, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FieldDescriptorProto_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FieldDescriptorProto_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FieldDescriptorProto_layout32, f001c_ptr) == 28, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FieldDescriptorProto_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FieldDescriptorProto_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FieldDescriptorProto_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FieldDescriptorProto_layout32, f002c_ptr) == 44, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FieldDescriptorProto_layout32, f0030_ptr) == 48, "offset mismatch");
