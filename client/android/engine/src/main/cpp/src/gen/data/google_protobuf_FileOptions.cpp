/* class: google::protobuf::FileOptions */
#include "gen/data/google_protobuf_FileOptions.h"
#include "gen/data/google_protobuf.h"

google::protobuf::FileOptions::FileOptions()
{
}

google::protobuf::FileOptions::FileOptions(google::protobuf::FileOptions const&)
{
}

google::protobuf::FileOptions::~FileOptions()
{
}


// ---- New @ 0x0164eb16
undefined4 google::protobuf::FileOptions::New() const
{
  return (undefined4)(uintptr_t)(new google::protobuf::FileOptions());
}

void google::protobuf::FileOptions::Clear()
{
}

bool google::protobuf::FileOptions::IsInitialized() const
{
  // 原库体未转写, 空档占位返回 false (布尔契约已订正, 体见 REPORT 缺陷清单).
  return false;
}



bool google::protobuf::FileOptions::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
{
  // 原库体未转写, 空档占位返回 false (该位是解析成败标志).
  return false;
}

int google::protobuf::FileOptions::ByteSize() const
{
  // 原库体未转写, 空档占位返回 0.
  return 0;
}

void google::protobuf::FileOptions::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*) const
{
}

int google::protobuf::FileOptions::SerializeWithCachedSizesToArray(unsigned char*) const
{
  return (int)0;
}

// ---- GetCachedSize @ 0x0164bbc0 (4 字节)
undefined4 google::protobuf::FileOptions::GetCachedSize() const
{
  return (undefined4)f0024_u32;
}

// ---- CopyFrom @ 0x0164c08c
void google::protobuf::FileOptions::CopyFrom(google::protobuf::Message const& from)
{
  if (static_cast<google::protobuf::Message const *>(this) == &from) {
    return;
  }
  Clear();
  MergeFrom(from);
}

void google::protobuf::FileOptions::MergeFrom(google::protobuf::Message const&)
{
}



// ---- SetCachedSize @ 0x0164c088 (6 字节)
void google::protobuf::FileOptions::SetCachedSize(int size) const
{
  *const_cast<unsigned int *>(&f0024_u32) = (unsigned int)size;
}


// ---- GetMetadata @ 0x0164c484
google::protobuf::Metadata google::protobuf::FileOptions::GetMetadata() const
{
  return google::protobuf::Metadata();
}

// ---- CopyFrom @ 0x0165572c
void google::protobuf::FileOptions::CopyFrom(google::protobuf::FileOptions const& other)
{
  if (this == &other) {
    return;
  }
  Clear();
  MergeFrom(other);
}

// ---- InitAsDefaultInstance @ 0x0164ea74 (2 字节, 原库空体)
void google::protobuf::FileOptions::InitAsDefaultInstance()
{
  return;
}

void google::protobuf::FileOptions::MergeFrom(google::protobuf::FileOptions const&)
{
}

void google::protobuf::FileOptions::SharedCtor()
{
}

void google::protobuf::FileOptions::SharedDtor()
{
}

void google::protobuf::FileOptions::Swap(google::protobuf::FileOptions*)
{
}

// ---- default_instance @ 0x0164fc80
int google::protobuf::FileOptions::default_instance()
{
  if (default_instance_ == 0) {
    google::protobuf::protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto();
  }
  return (int)default_instance_;
}

undefined4 google::protobuf::FileOptions::descriptor()
{
  return (undefined4)0;
}

unsigned int google::protobuf::FileOptions::CODE_SIZE = 0;

unsigned int google::protobuf::FileOptions::LITE_RUNTIME = 0;

unsigned int google::protobuf::FileOptions::OptimizeMode_ARRAYSIZE = 0;

unsigned int google::protobuf::FileOptions::OptimizeMode_MAX = 0;

unsigned int google::protobuf::FileOptions::OptimizeMode_MIN = 0;

unsigned int google::protobuf::FileOptions::SPEED = 0;

unsigned int google::protobuf::FileOptions::default_instance_ = 0;

unsigned int google::protobuf::FileOptions::kCcGenericServicesFieldNumber = 0;

unsigned int google::protobuf::FileOptions::kDeprecatedFieldNumber = 0;

unsigned int google::protobuf::FileOptions::kGoPackageFieldNumber = 0;

unsigned int google::protobuf::FileOptions::kJavaGenerateEqualsAndHashFieldNumber = 0;

unsigned int google::protobuf::FileOptions::kJavaGenericServicesFieldNumber = 0;

unsigned int google::protobuf::FileOptions::kJavaMultipleFilesFieldNumber = 0;

unsigned int google::protobuf::FileOptions::kJavaOuterClassnameFieldNumber = 0;

unsigned int google::protobuf::FileOptions::kJavaPackageFieldNumber = 0;

unsigned int google::protobuf::FileOptions::kJavaStringCheckUtf8FieldNumber = 0;

unsigned int google::protobuf::FileOptions::kOptimizeForFieldNumber = 0;

unsigned int google::protobuf::FileOptions::kPyGenericServicesFieldNumber = 0;

unsigned int google::protobuf::FileOptions::kUninterpretedOptionFieldNumber = 0;

static_assert(sizeof(google::protobuf::google_protobuf_FileOptions_layout32) == 80, "sizeof mismatch for google::protobuf::FileOptions");
static_assert(offsetof(google::protobuf::google_protobuf_FileOptions_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileOptions_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileOptions_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileOptions_layout32, f0028_ptr) == 40, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileOptions_layout32, f002c_ptr) == 44, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileOptions_layout32, f0030_u8) == 48, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileOptions_layout32, f0031_u8) == 49, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileOptions_layout32, f0032_u8) == 50, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileOptions_layout32, f0033_u8) == 51, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileOptions_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileOptions_layout32, f0038_ptr) == 56, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileOptions_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileOptions_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileOptions_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileOptions_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileOptions_layout32, f004c_u8) == 76, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileOptions_layout32, f004d_u8) == 77, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileOptions_layout32, f004e_u8) == 78, "offset mismatch");
