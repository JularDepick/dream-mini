/* class: google::protobuf::FieldOptions */
#include "gen/data/google_protobuf_FieldOptions.h"
#include "gen/data/google_protobuf.h"

// 原镜像 0x0212ad30 起的描述符表(前 0x80 段为消息, 其后为枚举), 转写侧持零初值副本.
static unsigned char g_descriptorTable[0x100];

google::protobuf::FieldOptions::FieldOptions()
{
}

google::protobuf::FieldOptions::FieldOptions(google::protobuf::FieldOptions const&)
{
}

google::protobuf::FieldOptions::~FieldOptions()
{
}


// ---- New @ 0x0164ede2
undefined4 google::protobuf::FieldOptions::New() const
{
  return (undefined4)(uintptr_t)(new google::protobuf::FieldOptions());
}

void google::protobuf::FieldOptions::Clear()
{
}

bool google::protobuf::FieldOptions::IsInitialized() const
{
  // 原库体未转写, 空档占位返回 false (布尔契约已订正, 体见 REPORT 缺陷清单).
  return false;
}



bool google::protobuf::FieldOptions::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
{
  // 原库体未转写, 空档占位返回 false (该位是解析成败标志).
  return false;
}

int google::protobuf::FieldOptions::ByteSize() const
{
  // 原库体未转写, 空档占位返回 0.
  return 0;
}

void google::protobuf::FieldOptions::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*) const
{
}

int google::protobuf::FieldOptions::SerializeWithCachedSizesToArray(unsigned char*) const
{
  return (int)0;
}

// ---- GetCachedSize @ 0x0164bbc8 (4 字节)
undefined4 google::protobuf::FieldOptions::GetCachedSize() const
{
  return (undefined4)f0024_u32;
}

// ---- CopyFrom @ 0x0164c0cc
void google::protobuf::FieldOptions::CopyFrom(google::protobuf::Message const& from)
{
  if (static_cast<google::protobuf::Message const *>(this) == &from) {
    return;
  }
  Clear();
  MergeFrom(from);
}

void google::protobuf::FieldOptions::MergeFrom(google::protobuf::Message const&)
{
}



// ---- SetCachedSize @ 0x0164c0c8 (6 字节)
void google::protobuf::FieldOptions::SetCachedSize(int size) const
{
  *const_cast<unsigned int *>(&f0024_u32) = (unsigned int)size;
}


// ---- GetMetadata @ 0x0164c4cc
google::protobuf::Metadata google::protobuf::FieldOptions::GetMetadata() const
{
  return google::protobuf::Metadata();
}

// ---- CopyFrom @ 0x01655d88
void google::protobuf::FieldOptions::CopyFrom(google::protobuf::FieldOptions const& other)
{
  if (this == &other) {
    return;
  }
  Clear();
  MergeFrom(other);
}

// ---- InitAsDefaultInstance @ 0x0164ed4c (2 字节, 原库空体)
void google::protobuf::FieldOptions::InitAsDefaultInstance()
{
  return;
}

void google::protobuf::FieldOptions::MergeFrom(google::protobuf::FieldOptions const&)
{
}

void google::protobuf::FieldOptions::SharedCtor()
{
}

void google::protobuf::FieldOptions::SharedDtor()
{
}

void google::protobuf::FieldOptions::Swap(google::protobuf::FieldOptions*)
{
}

// ---- default_instance @ 0x0164fcc4
int google::protobuf::FieldOptions::default_instance()
{
  if (default_instance_ == 0) {
    google::protobuf::protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto();
  }
  return (int)default_instance_;
}

// ---- descriptor @ 0x164ee1c (20 字节)
// 原库: 先确保 descriptor.proto 的描述符表建好, 再取表内 +0x88 处的对象.
undefined4 google::protobuf::FieldOptions::descriptor()
{
  google::protobuf::protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto();
  return *(undefined4 *)(void *)(g_descriptorTable + 0x88);
}

unsigned int google::protobuf::FieldOptions::CORD = 0;

unsigned int google::protobuf::FieldOptions::CType_ARRAYSIZE = 0;

unsigned int google::protobuf::FieldOptions::CType_MAX = 0;

unsigned int google::protobuf::FieldOptions::CType_MIN = 0;

unsigned int google::protobuf::FieldOptions::STRING = 0;

unsigned int google::protobuf::FieldOptions::STRING_PIECE = 0;

unsigned int google::protobuf::FieldOptions::default_instance_ = 0;

unsigned int google::protobuf::FieldOptions::kCtypeFieldNumber = 0;

unsigned int google::protobuf::FieldOptions::kDeprecatedFieldNumber = 0;

unsigned int google::protobuf::FieldOptions::kExperimentalMapKeyFieldNumber = 0;

unsigned int google::protobuf::FieldOptions::kLazyFieldNumber = 0;

unsigned int google::protobuf::FieldOptions::kPackedFieldNumber = 0;

unsigned int google::protobuf::FieldOptions::kUninterpretedOptionFieldNumber = 0;

unsigned int google::protobuf::FieldOptions::kWeakFieldNumber = 0;

static_assert(sizeof(google::protobuf::google_protobuf_FieldOptions_layout32) == 68, "sizeof mismatch for google::protobuf::FieldOptions");
static_assert(offsetof(google::protobuf::google_protobuf_FieldOptions_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FieldOptions_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FieldOptions_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FieldOptions_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FieldOptions_layout32, f002c_u8) == 44, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FieldOptions_layout32, f002d_u8) == 45, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FieldOptions_layout32, f002e_u8) == 46, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FieldOptions_layout32, f002f_u8) == 47, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FieldOptions_layout32, f0030_ptr) == 48, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FieldOptions_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FieldOptions_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FieldOptions_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FieldOptions_layout32, f0040_u32) == 64, "offset mismatch");
