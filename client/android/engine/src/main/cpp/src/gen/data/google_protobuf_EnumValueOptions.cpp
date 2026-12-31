/* class: google::protobuf::EnumValueOptions */
#include "gen/data/google_protobuf_EnumValueOptions.h"
#include "gen/data/google_protobuf.h"

// 原镜像 0x0212ad30 起的描述符表(前 0x80 段为消息, 其后为枚举), 转写侧持零初值副本.
static unsigned char g_descriptorTable[0x100];

google::protobuf::EnumValueOptions::EnumValueOptions()
{
}

google::protobuf::EnumValueOptions::EnumValueOptions(google::protobuf::EnumValueOptions const&)
{
}

// ---- ~EnumValueOptions @ 0x016550d4
google::protobuf::EnumValueOptions::~EnumValueOptions()
{
  SharedDtor();
}


// ---- New @ 0x0164f004
undefined4 google::protobuf::EnumValueOptions::New() const
{
  return (undefined4)(uintptr_t)(new google::protobuf::EnumValueOptions());
}

void google::protobuf::EnumValueOptions::Clear()
{
}

bool google::protobuf::EnumValueOptions::IsInitialized() const
{
  // 原库体未转写, 空档占位返回 false (布尔契约已订正, 体见 REPORT 缺陷清单).
  return false;
}



bool google::protobuf::EnumValueOptions::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
{
  // 原库体未转写, 空档占位返回 false (该位是解析成败标志).
  return false;
}

int google::protobuf::EnumValueOptions::ByteSize() const
{
  // 原库体未转写, 空档占位返回 0.
  return 0;
}

void google::protobuf::EnumValueOptions::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*) const
{
}

int google::protobuf::EnumValueOptions::SerializeWithCachedSizesToArray(unsigned char*) const
{
  return (int)0;
}

// ---- GetCachedSize @ 0x0164bbd0
undefined4 google::protobuf::EnumValueOptions::GetCachedSize() const
{
  return (undefined4)cached_size_;
}

// ---- CopyFrom @ 0x0164c10c
void google::protobuf::EnumValueOptions::CopyFrom(google::protobuf::Message const& from)
{
  if (static_cast<google::protobuf::Message const *>(this) == &from) {
    return;
  }
  Clear();
  MergeFrom(from);
}

void google::protobuf::EnumValueOptions::MergeFrom(google::protobuf::Message const&)
{
}



// ---- SetCachedSize @ 0x0164c108
void google::protobuf::EnumValueOptions::SetCachedSize(int size) const
{
  cached_size_ = size;
}


// ---- GetMetadata @ 0x0164c514
google::protobuf::Metadata google::protobuf::EnumValueOptions::GetMetadata() const
{
  return google::protobuf::Metadata();
}

// ---- CopyFrom @ 0x016566a0
void google::protobuf::EnumValueOptions::CopyFrom(google::protobuf::EnumValueOptions const& other)
{
  if (this == &other) {
    return;
  }
  Clear();
  MergeFrom(other);
}

// ---- InitAsDefaultInstance @ 0x0164ef94
void google::protobuf::EnumValueOptions::InitAsDefaultInstance()
{

}

void google::protobuf::EnumValueOptions::MergeFrom(google::protobuf::EnumValueOptions const&)
{
}

// ---- SharedCtor @ 0x0164ef96
void google::protobuf::EnumValueOptions::SharedCtor()
{
  cached_size_ = 0;
  deprecated_ = 0;
  has_bits_ = 0;
}

// ---- SharedDtor @ 0x0164f016
void google::protobuf::EnumValueOptions::SharedDtor()
{

}

// ---- Swap @ 0x0164f02c (原库体: 同址直接返回, 否则逐字段交换)
void google::protobuf::EnumValueOptions::Swap(google::protobuf::EnumValueOptions *other)
{
  if (other != this)
  {
    std::swap(unknown_fields_, other->unknown_fields_);
    std::swap(has_bits_, other->has_bits_);
    std::swap(cached_size_, other->cached_size_);
    std::swap(deprecated_, other->deprecated_);
    for (unsigned int i = 0; i < 16; ++i)
    {
      std::swap(uninterpreted_option_[i], other->uninterpreted_option_[i]);
    }
    for (unsigned int i = 0; i < 24; ++i)
    {
      std::swap(extension_set_[i], other->extension_set_[i]);
    }
  }
}

// ---- default_instance @ 0x0164fd14
int google::protobuf::EnumValueOptions::default_instance()
{
  if (default_instance_ == 0) {
    google::protobuf::protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto();
  }
  return (int)default_instance_;
}

// ---- descriptor @ 0x164f018 (20 字节)
// 原库: 先确保 descriptor.proto 的描述符表建好, 再取表内 +0x90 处的对象.
undefined4 google::protobuf::EnumValueOptions::descriptor()
{
  google::protobuf::protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto();
  return *(undefined4 *)(void *)(g_descriptorTable + 0x90);
}

unsigned int google::protobuf::EnumValueOptions::default_instance_ = 0;

unsigned int google::protobuf::EnumValueOptions::kDeprecatedFieldNumber = 0;

unsigned int google::protobuf::EnumValueOptions::kUninterpretedOptionFieldNumber = 0;

static_assert(sizeof(google::protobuf::google_protobuf_EnumValueOptions_layout32) == 60, "sizeof mismatch for google::protobuf::EnumValueOptions");
static_assert(offsetof(google::protobuf::google_protobuf_EnumValueOptions_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_EnumValueOptions_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_EnumValueOptions_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_EnumValueOptions_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_EnumValueOptions_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_EnumValueOptions_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_EnumValueOptions_layout32, f0038_u8) == 56, "offset mismatch");

// [32 位布局自证] (原库 sizeof = 0x3c), 64 位下指针 8 字节, 布局自然不同, 故只在 32 位档断言 ----
#if defined(__SIZEOF_POINTER__) && __SIZEOF_POINTER__ == 4
static_assert(sizeof(google::protobuf::EnumValueOptions) == 60, "SIZE32_ENUMVALUEOPTIONS: 32 位 sizeof 应为 60");
#endif
