/* class: google::protobuf::UninterpretedOption */
#include "gen/data/google_protobuf_UninterpretedOption.h"
#include "gen/data/google_protobuf.h"

// 原镜像 0x0212ad30 起的描述符表(前 0x80 段为消息, 其后为枚举), 转写侧持零初值副本.
static unsigned char g_descriptorTable[0x100];

google::protobuf::UninterpretedOption::UninterpretedOption()
{
}

google::protobuf::UninterpretedOption::UninterpretedOption(google::protobuf::UninterpretedOption const&)
{
}

google::protobuf::UninterpretedOption::~UninterpretedOption()
{
}


// ---- New @ 0x0164f51c
undefined4 google::protobuf::UninterpretedOption::New() const
{
  return (undefined4)(uintptr_t)(new google::protobuf::UninterpretedOption());
}

void google::protobuf::UninterpretedOption::Clear()
{
}

// ---- IsInitialized @ 0x0164c21e (40 字节)
// 原库体: 逐个判 name (+0x10 元素表 / +0x14 计数) 的 IsInitialized (虚槽 +0x14), 全真回 1.
bool google::protobuf::UninterpretedOption::IsInitialized() const
{
  for (int iVar1 = 0; iVar1 < *(int *)((char *)this + 0x14); iVar1 = iVar1 + 1) {
    if (!((google::protobuf::MessageLite *)(uintptr_t)*(uint32_t *)(uintptr_t)
              (iVar1 * 4 + *(int *)((char *)this + 0x10)))->IsInitialized()) {
      return false;
    }
  }
  return true;
}



bool google::protobuf::UninterpretedOption::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
{
  // 原库体未转写, 空档占位返回 false (该位是解析成败标志).
  return false;
}

int google::protobuf::UninterpretedOption::ByteSize() const
{
  // 原库体未转写, 空档占位返回 0.
  return 0;
}

void google::protobuf::UninterpretedOption::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*) const
{
}

int google::protobuf::UninterpretedOption::SerializeWithCachedSizesToArray(unsigned char*) const
{
  return (int)0;
}

// ---- GetCachedSize @ 0x0164bbe0 (4 字节)
undefined4 google::protobuf::UninterpretedOption::GetCachedSize() const
{
  return (undefined4)f000c_u32;
}

// ---- CopyFrom @ 0x0164c19a
void google::protobuf::UninterpretedOption::CopyFrom(google::protobuf::Message const& from)
{
  if (static_cast<google::protobuf::Message const *>(this) == &from) {
    return;
  }
  Clear();
  MergeFrom(from);
}

void google::protobuf::UninterpretedOption::MergeFrom(google::protobuf::Message const&)
{
}



// ---- SetCachedSize @ 0x0164c196 (6 字节)
void google::protobuf::UninterpretedOption::SetCachedSize(int size) const
{
  *const_cast<unsigned int *>(&f000c_u32) = (unsigned int)size;
}


// ---- GetMetadata @ 0x0164c5a4
google::protobuf::Metadata google::protobuf::UninterpretedOption::GetMetadata() const
{
  return google::protobuf::Metadata();
}

// ---- CopyFrom @ 0x01656e60
void google::protobuf::UninterpretedOption::CopyFrom(google::protobuf::UninterpretedOption const& other)
{
  if (this == &other) {
    return;
  }
  Clear();
  MergeFrom(other);
}

// ---- InitAsDefaultInstance @ 0x0164f49e (2 字节, 原库空体)
void google::protobuf::UninterpretedOption::InitAsDefaultInstance()
{
  return;
}

void google::protobuf::UninterpretedOption::MergeFrom(google::protobuf::UninterpretedOption const&)
{
}

void google::protobuf::UninterpretedOption::SharedCtor()
{
}

void google::protobuf::UninterpretedOption::SharedDtor()
{
}

// ---- Swap @ 0x0164f600 (原库体: 同址直接返回, 否则逐字段交换)
void google::protobuf::UninterpretedOption::Swap(google::protobuf::UninterpretedOption* other)
{
  if (other != this)
  {
    std::swap(f0004_u32, other->f0004_u32);
    std::swap(f0008_u32, other->f0008_u32);
    std::swap(f000c_u32, other->f000c_u32);
    std::swap(f0020_ptr, other->f0020_ptr);
    std::swap(f0028_u32, other->f0028_u32);
    std::swap(f002c_u32, other->f002c_u32);
    std::swap(f0030_u32, other->f0030_u32);
    std::swap(f0034_u32, other->f0034_u32);
    std::swap(f0038_u32, other->f0038_u32);
    std::swap(f003c_u32, other->f003c_u32);
    std::swap(f0040_ptr, other->f0040_ptr);
    std::swap(f0044_ptr, other->f0044_ptr);
  }
}

// ---- default_instance @ 0x0164fda8
int google::protobuf::UninterpretedOption::default_instance()
{
  if (default_instance_ == 0) {
    google::protobuf::protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto();
  }
  return (int)default_instance_;
}

// ---- descriptor @ 0x164f5ec (20 字节)
// 原库: 先确保 descriptor.proto 的描述符表建好, 再取表内 +0xa0 处的对象.
undefined4 google::protobuf::UninterpretedOption::descriptor()
{
  google::protobuf::protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto();
  return *(undefined4 *)(void *)(g_descriptorTable + 0xa0);
}

unsigned int google::protobuf::UninterpretedOption::default_instance_ = 0;

unsigned int google::protobuf::UninterpretedOption::kAggregateValueFieldNumber = 0;

unsigned int google::protobuf::UninterpretedOption::kDoubleValueFieldNumber = 0;

unsigned int google::protobuf::UninterpretedOption::kIdentifierValueFieldNumber = 0;

unsigned int google::protobuf::UninterpretedOption::kNameFieldNumber = 0;

unsigned int google::protobuf::UninterpretedOption::kNegativeIntValueFieldNumber = 0;

unsigned int google::protobuf::UninterpretedOption::kPositiveIntValueFieldNumber = 0;

unsigned int google::protobuf::UninterpretedOption::kStringValueFieldNumber = 0;

static_assert(sizeof(google::protobuf::google_protobuf_UninterpretedOption_layout32) == 72, "sizeof mismatch for google::protobuf::UninterpretedOption");
static_assert(offsetof(google::protobuf::google_protobuf_UninterpretedOption_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_UninterpretedOption_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_UninterpretedOption_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_UninterpretedOption_layout32, f0010_ptr) == 16, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_UninterpretedOption_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_UninterpretedOption_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_UninterpretedOption_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_UninterpretedOption_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_UninterpretedOption_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_UninterpretedOption_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_UninterpretedOption_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_UninterpretedOption_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_UninterpretedOption_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_UninterpretedOption_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_UninterpretedOption_layout32, f0040_ptr) == 64, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_UninterpretedOption_layout32, f0044_ptr) == 68, "offset mismatch");
