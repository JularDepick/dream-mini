/* class: google::protobuf::FileDescriptorSet */
#include "gen/data/google_protobuf_FileDescriptorSet.h"
#include <gen/data/google_protobuf_MessageLite.h>
#include <gen/data/google_protobuf_UnknownFieldSet.h>
#include <gen/data/google_protobuf_internal_WireFormatLite.h>
#include <string>
#include <gen/data/google_protobuf_io_CodedOutputStream.h>
#include <gen/data/google_protobuf_internal_WireFormat.h>
#include "gen/data/google_protobuf.h"

// 原镜像 0x0212ad30 起的描述符表(前 0x80 段为消息, 其后为枚举), 转写侧持零初值副本.
static unsigned char g_descriptorTable[0x100];

// ---- FileDescriptorSet @ 0x0164db5c
google::protobuf::FileDescriptorSet::FileDescriptorSet()
{
  // 原库: 装 vptr(编译器生成), UnknownFieldSet 构造于 +0x04(仅 fields_=0),
  //       再把 +0x10/+0x14/+0x18/+0x1c 四个槽清零, 最后 SharedCtor.
  this->f0004_u32 = 0;
  this->f0010_ptr = 0;
  this->f0014_u32 = 0;
  this->f0018_u32 = 0;
  this->f001c_u32 = 0;
  SharedCtor();
}

google::protobuf::FileDescriptorSet::FileDescriptorSet(google::protobuf::FileDescriptorSet const&)
{
}

google::protobuf::FileDescriptorSet::~FileDescriptorSet()
{
}


// ---- New @ 0x0164db88
undefined4 google::protobuf::FileDescriptorSet::New() const
{
  return (undefined4)(uintptr_t)(new google::protobuf::FileDescriptorSet());
}

void google::protobuf::FileDescriptorSet::Clear()
{
}

// ---- IsInitialized @ 0x0164c1fe (40 字节)
// 原库体: 逐个判 file (+0x10 元素表 / +0x14 计数) 的 IsInitialized (虚槽 +0x14), 全真回 1.
bool google::protobuf::FileDescriptorSet::IsInitialized() const
{
  for (int iVar1 = 0; iVar1 < *(int *)((char *)this + 0x14); iVar1 = iVar1 + 1) {
    if (!((google::protobuf::MessageLite *)(uintptr_t)*(uint32_t *)(uintptr_t)
              (iVar1 * 4 + *(int *)((char *)this + 0x10)))->IsInitialized()) {
      return false;
    }
  }
  return true;
}



bool google::protobuf::FileDescriptorSet::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
{
  // 原库体未转写, 空档占位返回 false (该位是解析成败标志).
  return false;
}

int google::protobuf::FileDescriptorSet::ByteSize() const
{
  // 原库体未转写, 空档占位返回 0.
  return 0;
}

void google::protobuf::FileDescriptorSet::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream* output) const
{  for (int iVar1 = 0; iVar1 < *(int *)((char *)this + 0x14); iVar1 = iVar1 + 1) {
    google::protobuf::internal::WireFormatLite::WriteMessageMaybeToArray(
        1, *(google::protobuf::MessageLite *)(uintptr_t)*(uint32_t *)(uintptr_t)
                (iVar1 * 4 + *(int *)((char *)this + 0x10)), output);
  }
  int iVar2 = ((google::protobuf::UnknownFieldSet *)((char *)this + 4))->empty();
  if (iVar2 == 0) {
    google::protobuf::internal::WireFormat::SerializeUnknownFields(
        *(google::protobuf::UnknownFieldSet *)((char *)this + 4), output);
  }
}

int google::protobuf::FileDescriptorSet::SerializeWithCachedSizesToArray(unsigned char*) const
{
  return (int)0;
}

// ---- GetCachedSize @ 0x0164bb98 (4 字节)
undefined4 google::protobuf::FileDescriptorSet::GetCachedSize() const
{
  return (undefined4)f000c_u32;
}

// ---- CopyFrom @ 0x0164bf44
void google::protobuf::FileDescriptorSet::CopyFrom(google::protobuf::Message const& from)
{
  if (static_cast<google::protobuf::Message const *>(this) == &from) {
    return;
  }
  Clear();
  MergeFrom(from);
}

void google::protobuf::FileDescriptorSet::MergeFrom(google::protobuf::Message const&)
{
}



// ---- SetCachedSize @ 0x0164bf40 (6 字节)
void google::protobuf::FileDescriptorSet::SetCachedSize(int size) const
{
  f000c_u32 = (unsigned int)size;
}


// ---- GetMetadata @ 0x0164c36c
google::protobuf::Metadata google::protobuf::FileDescriptorSet::GetMetadata() const
{
  return google::protobuf::Metadata();
}

// ---- CopyFrom @ 0x01657228
void google::protobuf::FileDescriptorSet::CopyFrom(google::protobuf::FileDescriptorSet const& other)
{
  if (this == &other) {
    return;
  }
  Clear();
  MergeFrom(other);
}

// ---- InitAsDefaultInstance @ 0x0164db48 (2 字节, 原库空体)
void google::protobuf::FileDescriptorSet::InitAsDefaultInstance()
{
  return;
}

void google::protobuf::FileDescriptorSet::MergeFrom(google::protobuf::FileDescriptorSet const&)
{
}

void google::protobuf::FileDescriptorSet::SharedCtor()
{
}

// ---- SharedDtor @ 0x0164db9a (2 字节, 原库空体)
void google::protobuf::FileDescriptorSet::SharedDtor()
{
  return;
}

// ---- Swap @ 0x0164dc10 (原库体: 同址直接返回, 否则逐字段交换)
void google::protobuf::FileDescriptorSet::Swap(google::protobuf::FileDescriptorSet* other)
{
  if (other != this)
  {
    std::swap(f0004_u32, other->f0004_u32);
    std::swap(f000c_u32, other->f000c_u32);
  }
}

// ---- default_instance @ 0x0164fb68
int google::protobuf::FileDescriptorSet::default_instance()
{
  if (default_instance_ == 0) {
    google::protobuf::protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto();
  }
  return (int)default_instance_;
}

// ---- descriptor @ 0x164dbfc (20 字节)
// 原库: 先确保 descriptor.proto 的描述符表建好, 再取表内 +0x58 处的对象.
undefined4 google::protobuf::FileDescriptorSet::descriptor()
{
  google::protobuf::protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto();
  return *(undefined4 *)(void *)(g_descriptorTable + 0x58);
}

unsigned int google::protobuf::FileDescriptorSet::default_instance_ = 0;

unsigned int google::protobuf::FileDescriptorSet::kFileFieldNumber = 0;

static_assert(sizeof(google::protobuf::google_protobuf_FileDescriptorSet_layout32) == 32, "sizeof mismatch for google::protobuf::FileDescriptorSet");
static_assert(offsetof(google::protobuf::google_protobuf_FileDescriptorSet_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileDescriptorSet_layout32, f0010_ptr) == 16, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileDescriptorSet_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileDescriptorSet_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FileDescriptorSet_layout32, f001c_u32) == 28, "offset mismatch");
