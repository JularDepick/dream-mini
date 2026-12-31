/* class: google::protobuf::MethodOptions */
#include "gen/data/google_protobuf_MethodOptions.h"
#include "gen/data/google_protobuf.h"

// 原镜像 0x0212ad30 起的描述符表(前 0x80 段为消息, 其后为枚举), 转写侧持零初值副本.
static unsigned char g_descriptorTable[0x100];

google::protobuf::MethodOptions::MethodOptions()
{
}

google::protobuf::MethodOptions::MethodOptions(google::protobuf::MethodOptions const&)
{
}

// ---- ~MethodOptions @ 0x0165516c
google::protobuf::MethodOptions::~MethodOptions()
{
  SharedDtor();
}


// ---- New @ 0x0164f1c4
undefined4 google::protobuf::MethodOptions::New() const
{
  return (undefined4)(uintptr_t)(new google::protobuf::MethodOptions());
}

void google::protobuf::MethodOptions::Clear()
{
}

bool google::protobuf::MethodOptions::IsInitialized() const
{
  // 原库体未转写, 空档占位返回 false (布尔契约已订正, 体见 REPORT 缺陷清单).
  return false;
}



bool google::protobuf::MethodOptions::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
{
  // 原库体未转写, 空档占位返回 false (该位是解析成败标志).
  return false;
}

int google::protobuf::MethodOptions::ByteSize() const
{
  // 原库体未转写, 空档占位返回 0.
  return 0;
}

void google::protobuf::MethodOptions::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*) const
{
}

int google::protobuf::MethodOptions::SerializeWithCachedSizesToArray(unsigned char*) const
{
  return (int)0;
}

// ---- GetCachedSize @ 0x0164bbd8
undefined4 google::protobuf::MethodOptions::GetCachedSize() const
{
  return (undefined4)cached_size_;
}

// ---- CopyFrom @ 0x0164c14c
void google::protobuf::MethodOptions::CopyFrom(google::protobuf::Message const& from)
{
  if (static_cast<google::protobuf::Message const *>(this) == &from) {
    return;
  }
  Clear();
  MergeFrom(from);
}

void google::protobuf::MethodOptions::MergeFrom(google::protobuf::Message const&)
{
}



// ---- SetCachedSize @ 0x0164c148
void google::protobuf::MethodOptions::SetCachedSize(int size) const
{
  cached_size_ = size;
}


// ---- GetMetadata @ 0x0164c55c
google::protobuf::Metadata google::protobuf::MethodOptions::GetMetadata() const
{
  return google::protobuf::Metadata();
}

// ---- CopyFrom @ 0x01656d98
void google::protobuf::MethodOptions::CopyFrom(google::protobuf::MethodOptions const& other)
{
  if (this == &other) {
    return;
  }
  Clear();
  MergeFrom(other);
}

// ---- InitAsDefaultInstance @ 0x0164f154
void google::protobuf::MethodOptions::InitAsDefaultInstance()
{

}

void google::protobuf::MethodOptions::MergeFrom(google::protobuf::MethodOptions const&)
{
}

// ---- SharedCtor @ 0x0164f156
void google::protobuf::MethodOptions::SharedCtor()
{
  cached_size_ = 0;
  deprecated_ = 0;
  has_bits_ = 0;
}

// ---- SharedDtor @ 0x0164f1d6
void google::protobuf::MethodOptions::SharedDtor()
{

}

// ---- Swap @ 0x0164f1ec (原库体: 同址直接返回, 否则逐字段交换)
void google::protobuf::MethodOptions::Swap(google::protobuf::MethodOptions *other)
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

// ---- default_instance @ 0x0164fd64
int google::protobuf::MethodOptions::default_instance()
{
  if (default_instance_ == 0) {
    google::protobuf::protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto();
  }
  return (int)default_instance_;
}

// ---- descriptor @ 0x164f1d8 (20 字节)
// 原库: 先确保 descriptor.proto 的描述符表建好, 再取表内 +0x98 处的对象.
undefined4 google::protobuf::MethodOptions::descriptor()
{
  google::protobuf::protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto();
  return *(undefined4 *)(void *)(g_descriptorTable + 0x98);
}

unsigned int google::protobuf::MethodOptions::default_instance_ = 0;

unsigned int google::protobuf::MethodOptions::kDeprecatedFieldNumber = 0;

unsigned int google::protobuf::MethodOptions::kUninterpretedOptionFieldNumber = 0;

static_assert(sizeof(google::protobuf::google_protobuf_MethodOptions_layout32) == 60, "sizeof mismatch for google::protobuf::MethodOptions");
static_assert(offsetof(google::protobuf::google_protobuf_MethodOptions_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_MethodOptions_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_MethodOptions_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_MethodOptions_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_MethodOptions_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_MethodOptions_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_MethodOptions_layout32, f0038_u8) == 56, "offset mismatch");

// [32 位布局自证] (原库 sizeof = 0x3c), 64 位下指针 8 字节, 布局自然不同, 故只在 32 位档断言 ----
#if defined(__SIZEOF_POINTER__) && __SIZEOF_POINTER__ == 4
static_assert(sizeof(google::protobuf::MethodOptions) == 60, "SIZE32_METHODOPTIONS: 32 位 sizeof 应为 60");
#endif
