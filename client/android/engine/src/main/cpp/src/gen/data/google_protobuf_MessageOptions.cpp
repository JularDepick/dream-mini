/* class: google::protobuf::MessageOptions */
#include "gen/data/google_protobuf_MessageOptions.h"
#include "gen/data/google_protobuf.h"

// 原镜像 0x0212ad30 起的描述符表(前 0x80 段为消息, 其后为枚举), 转写侧持零初值副本.
static unsigned char g_descriptorTable[0x100];

google::protobuf::MessageOptions::MessageOptions()
{
}

google::protobuf::MessageOptions::MessageOptions(google::protobuf::MessageOptions const&)
{
}

// ---- ~MessageOptions @ 0x0165503c
google::protobuf::MessageOptions::~MessageOptions()
{
  SharedDtor();
}


// ---- New @ 0x0164ecac
undefined4 google::protobuf::MessageOptions::New() const
{
  return (undefined4)(uintptr_t)(new google::protobuf::MessageOptions());
}

void google::protobuf::MessageOptions::Clear()
{
}

bool google::protobuf::MessageOptions::IsInitialized() const
{
  // 原库体未转写, 空档占位返回 false (布尔契约已订正, 体见 REPORT 缺陷清单).
  return false;
}



bool google::protobuf::MessageOptions::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
{
  // 原库体未转写, 空档占位返回 false (该位是解析成败标志).
  return false;
}

int google::protobuf::MessageOptions::ByteSize() const
{
  // 原库体未转写, 空档占位返回 0.
  return 0;
}

void google::protobuf::MessageOptions::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*) const
{
}

int google::protobuf::MessageOptions::SerializeWithCachedSizesToArray(unsigned char*) const
{
  return (int)0;
}

// ---- GetCachedSize @ 0x0164bbc4
undefined4 google::protobuf::MessageOptions::GetCachedSize() const
{
  return (undefined4)cached_size_;
}

// ---- CopyFrom @ 0x0164c0ac
void google::protobuf::MessageOptions::CopyFrom(google::protobuf::Message const& from)
{
  if (static_cast<google::protobuf::Message const *>(this) == &from) {
    return;
  }
  Clear();
  MergeFrom(from);
}

void google::protobuf::MessageOptions::MergeFrom(google::protobuf::Message const&)
{
}



// ---- SetCachedSize @ 0x0164c0a8
void google::protobuf::MessageOptions::SetCachedSize(int size) const
{
  cached_size_ = size;
}


// ---- GetMetadata @ 0x0164c4a8
google::protobuf::Metadata google::protobuf::MessageOptions::GetMetadata() const
{
  return google::protobuf::Metadata();
}

// ---- CopyFrom @ 0x016558b4
void google::protobuf::MessageOptions::CopyFrom(google::protobuf::MessageOptions const& other)
{
  if (this == &other) {
    return;
  }
  Clear();
  MergeFrom(other);
}

// ---- InitAsDefaultInstance @ 0x0164ec38
void google::protobuf::MessageOptions::InitAsDefaultInstance()
{

}

void google::protobuf::MessageOptions::MergeFrom(google::protobuf::MessageOptions const&)
{
}

// ---- SharedCtor @ 0x0164ec3a
void google::protobuf::MessageOptions::SharedCtor()
{
  cached_size_ = 0;
  message_set_wire_format_ = 0;
  no_standard_descriptor_accessor_ = 0;
  deprecated_ = 0;
  has_bits_ = 0;
}

// ---- SharedDtor @ 0x0164ecbe
void google::protobuf::MessageOptions::SharedDtor()
{

}

// ---- Swap @ 0x0164ecd4 (原库体: 同址直接返回, 否则逐字段交换)
void google::protobuf::MessageOptions::Swap(google::protobuf::MessageOptions *other)
{
  if (other != this)
  {
    std::swap(unknown_fields_, other->unknown_fields_);
    std::swap(has_bits_, other->has_bits_);
    std::swap(cached_size_, other->cached_size_);
    std::swap(message_set_wire_format_, other->message_set_wire_format_);
    std::swap(no_standard_descriptor_accessor_, other->no_standard_descriptor_accessor_);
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

// ---- default_instance @ 0x0164fc9c
int google::protobuf::MessageOptions::default_instance()
{
  if (default_instance_ == 0) {
    google::protobuf::protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto();
  }
  return (int)default_instance_;
}

// ---- descriptor @ 0x164ecc0 (20 字节)
// 原库: 先确保 descriptor.proto 的描述符表建好, 再取表内 +0x84 处的对象.
undefined4 google::protobuf::MessageOptions::descriptor()
{
  google::protobuf::protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto();
  return *(undefined4 *)(void *)(g_descriptorTable + 0x84);
}

unsigned int google::protobuf::MessageOptions::default_instance_ = 0;

unsigned int google::protobuf::MessageOptions::kDeprecatedFieldNumber = 0;

unsigned int google::protobuf::MessageOptions::kMessageSetWireFormatFieldNumber = 0;

unsigned int google::protobuf::MessageOptions::kNoStandardDescriptorAccessorFieldNumber = 0;

unsigned int google::protobuf::MessageOptions::kUninterpretedOptionFieldNumber = 0;

static_assert(sizeof(google::protobuf::google_protobuf_MessageOptions_layout32) == 60, "sizeof mismatch for google::protobuf::MessageOptions");
static_assert(offsetof(google::protobuf::google_protobuf_MessageOptions_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_MessageOptions_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_MessageOptions_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_MessageOptions_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_MessageOptions_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_MessageOptions_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_MessageOptions_layout32, f0038_u8) == 56, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_MessageOptions_layout32, f0039_u8) == 57, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_MessageOptions_layout32, f003a_u8) == 58, "offset mismatch");

// [32 位布局自证] (原库 sizeof = 0x3c), 64 位下指针 8 字节, 布局自然不同, 故只在 32 位档断言 ----
#if defined(__SIZEOF_POINTER__) && __SIZEOF_POINTER__ == 4
static_assert(sizeof(google::protobuf::MessageOptions) == 60, "SIZE32_MESSAGEOPTIONS: 32 位 sizeof 应为 60");
#endif
