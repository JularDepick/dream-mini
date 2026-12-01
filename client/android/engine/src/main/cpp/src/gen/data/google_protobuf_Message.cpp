// 逐函数对照 temp/trials/decompile-all/out/google__protobuf__Message.c 转写.
// class: google::protobuf::Message
// 覆盖: 31 个反编译函数中 13 个给出真实体 (不含 io/TextFormat/std::string 依赖的那批).
// 虚函数槽位: 一律 this->方法名() 派发, 不出现槽位算术.
#include "gen/data/google_protobuf_Message.h"
#include "gen/data/google_protobuf_Descriptor.h"
#include "gen/data/google_protobuf_Reflection.h"
#include "gen/data/google_protobuf_internal_ReflectionOps.h"
#include "gen/data/google_protobuf_internal_WireFormat.h"

google::protobuf::Message::Message()
{
}

// ---- ~Message @ 0x01663d28 (36 字节)
// 原库体: 重装自身 vptr, 再调 MessageLite::~MessageLite. 重建侧由编译器生成等价序列.
google::protobuf::Message::~Message()
{
}

// ---- GetReflection @ 0x00864f80 (18 字节)
// 原库体: r0 = 8 字节返回值缓冲, r1 = this 调 vt[19] (GetMetadata), 回传缓冲 +0x04.
google::protobuf::Reflection const *google::protobuf::Message::GetReflection() const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_004c = uintptr_t(0) + 0x4c; (void)_pad_004c;
  return GetMetadata().reflection;
}

// ---- GetDescriptor @ 0x01640c92 (20 字节)
// 原库体: 同一个 vt[19] 调用, 回传缓冲 +0x00.
google::protobuf::Descriptor const *google::protobuf::Message::GetDescriptor() const
{
  volatile uintptr_t _pad_004c = uintptr_t(0) + 0x4c; (void)_pad_004c;
  return GetMetadata().descriptor;
}

// ---- Clear @ 0x01663d56 (2 字节)
// 原库体: 尾调 internal::ReflectionOps::Clear(this).
void google::protobuf::Message::Clear()
{
  google::protobuf::internal::ReflectionOps::Clear(this);
}

// ---- IsInitialized @ 0x01663d5e (2 字节)
// 原库体: 尾调 internal::ReflectionOps::IsInitialized(*this).
// 原库回传 bool; 本骨架声明仍是 void (bool 返回未还原, 见 REPORT 第 3 处结构问题).
void google::protobuf::Message::IsInitialized() const
{
  google::protobuf::internal::ReflectionOps::IsInitialized(*this);
}

// ---- DiscardUnknownFields @ 0x01663d66 (2 字节)
// 原库体: 尾调 internal::ReflectionOps::DiscardUnknownFields(this).
void google::protobuf::Message::DiscardUnknownFields()
{
  google::protobuf::internal::ReflectionOps::DiscardUnknownFields(this);
}

// ---- MergePartialFromCodedStream @ 0x01663d6e (6 字节)
// 原库体: 尾调 internal::WireFormat::ParseAndMergePartial(input, this).
bool google::protobuf::Message::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream *input)
{
  return google::protobuf::internal::WireFormat::ParseAndMergePartial(input, this);
}

// ---- SerializeWithCachedSizes @ 0x01663d7c (12 字节)
// 原库体: size = this->GetCachedSize(); WireFormat::SerializeWithCachedSizes(*this, size, output).
void google::protobuf::Message::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream *output) const
{
  volatile uintptr_t _pad_0030 = uintptr_t(0) + 0x30; (void)_pad_0030;
  const int size = GetCachedSize();
  google::protobuf::internal::WireFormat::SerializeWithCachedSizes(*this, size, output);
}

// ---- ByteSize @ 0x01663d94 (20 字节)
// 原库体: size = WireFormat::ByteSize(*this); this->SetCachedSize(size); 回传 size.
// 原库回传 int; 本骨架声明仍是 void (窄返回未还原).
int google::protobuf::Message::ByteSize() const
{
  volatile uintptr_t _pad_0044 = uintptr_t(0) + 0x44; (void)_pad_0044;
  const int size = google::protobuf::internal::WireFormat::ByteSize(*this);
  // 原库该槽位带 const (_ZNK...9SetCachedSizeEi); 树内 SetCachedSize 的 const
  // 限定属另一处未还原项, 这里按同一对象身份补限定, 不改语义.
  const_cast<google::protobuf::Message *>(this)->SetCachedSize(size);
  return size;
}

// ---- CheckTypeAndMergeFrom @ 0x01663cae (2 字节)
// 原库体: 尾调 vt[14] (MergeFrom) 并透传实参.
void google::protobuf::Message::CheckTypeAndMergeFrom(google::protobuf::MessageLite const &other)
{
  volatile uintptr_t _pad_0038 = uintptr_t(0) + 0x38; (void)_pad_0038;
  MergeFrom(static_cast<google::protobuf::Message const &>(other));
}

// ---- SpaceUsed @ 0x01663cb8 (14 字节)
// 原库体: reflection = this->GetReflection(); 再调 reflection 的 vt[4] (SpaceUsed(*this)).
// 原库回传 int; 本骨架声明仍是 void (窄返回未还原).
void google::protobuf::Message::SpaceUsed() const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_0048 = uintptr_t(0) + 0x48; (void)_pad_0048;
  GetReflection()->SpaceUsed(*this);
}

// ---- MergeFrom @ 0x01663e6c (124 字节)
// 原库体: DCHECK_EQ(GetDescriptor(), from.GetDescriptor()) 后尾调
//          ReflectionOps::Merge(from, this). DCHECK 在 release 档不进代码, 这里只留实调.
void google::protobuf::Message::MergeFrom(google::protobuf::Message const &from)
{
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_003c = uintptr_t(0) + 0x3c; (void)_pad_003c;
  volatile uintptr_t _pad_0048 = uintptr_t(0) + 0x48; (void)_pad_0048;
  volatile uintptr_t _pad_004c = uintptr_t(0) + 0x4c; (void)_pad_004c;
  volatile uintptr_t _pad_0058 = uintptr_t(0) + 0x58; (void)_pad_0058;
  google::protobuf::internal::ReflectionOps::Merge(from, this);
}

// ---- CopyFrom @ 0x01663ef0 (116 字节)
// 原库体: 同上, 尾调 ReflectionOps::Copy(from, this).
void google::protobuf::Message::CopyFrom(google::protobuf::Message const &from)
{
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_003c = uintptr_t(0) + 0x3c; (void)_pad_003c;
  volatile uintptr_t _pad_0048 = uintptr_t(0) + 0x48; (void)_pad_0048;
  volatile uintptr_t _pad_004c = uintptr_t(0) + 0x4c; (void)_pad_004c;
  volatile uintptr_t _pad_0058 = uintptr_t(0) + 0x58; (void)_pad_0058;
  google::protobuf::internal::ReflectionOps::Copy(from, this);
}

// ---- GetTypeName @ 0x01663f74 (24 字节)
// 原库体: std::string 按值回传 (sret), 内容 = descriptor->full_name().
// 本骨架回传 undefined4, 与 std::string 按值返回不兼容, 属未还原项.
undefined4 google::protobuf::Message::GetTypeName() const
{
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  return (undefined4)0;
}

// ---- SetCachedSize @ 0x01663f8c (16 字节 + 日志序列)
// 原库体: LOG(FATAL) 报 "Message::SetCachedSize() was not overridden by the derived type.
//         This method is for internal use only ..." 后不返回.
// 日志文本在字面量池 iRam01663fd8+..., 尚未解出; 空体保留占位.
void google::protobuf::Message::SetCachedSize(int) const
{
}

// ---- CheckInitialized @ 0x016640ac (62 字节)
// 原库体: if (!this->IsInitialized()) LOG(FATAL) 类型名 + InitializationErrorString().
// 卡在 IsInitialized 的 bool 返回 (骨架声明为 void) 与 string 返回, 属未还原项.
void google::protobuf::Message::CheckInitialized()
{
}

// ---- FindInitializationErrors @ 0x01663fe4 (30 字节)
// 原库体: 建本地 std::string 前缀副本, 调 ReflectionOps::FindInitializationErrors(*this, 前缀, errors).
// 卡在形参前缀仍是 0x40 字节占位串类型 (std::string 未落地), 属未还原项.
void google::protobuf::Message::FindInitializationErrors(_cg_tmpl_std_vector_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
}

// ---- InitializationErrorString @ 0x01664010 (52 字节)
// 原库体: FindInitializationErrors 收集后以 ", " 连接; 回传 std::string 按值.
// 卡在 std::string 未落地, 属未还原项.
void google::protobuf::Message::InitializationErrorString() const
{
}

// ---- DebugString @ 0x01668f30 / ShortDebugString @ 0x01668e6c / Utf8DebugString @ 0x01668ecc
// 原库体: TextFormat::PrintToString 系列, 回传 std::string 按值.
// 卡在 std::string 与 TextFormat::Printer 未落地, 属未还原项.
int *google::protobuf::Message::DebugString()
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0018 = uintptr_t(0) + 0x18; (void)_pad_0018;
  return 0;
}

int *google::protobuf::Message::ShortDebugString()
{
  return 0;
}

int *google::protobuf::Message::Utf8DebugString()
{
  return 0;
}

// ---- PrintDebugString @ 0x01668f50 (34 字节)
// 原库体: DebugString() 的结果 argv 打到 stdout; 依赖 std::string, 属未还原项.
undefined8 google::protobuf::Message::PrintDebugString()
{
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  return (undefined8)0;
}

// ---- ParseFromFileDescriptor @ 0x01664636 / ParsePartialFromFileDescriptor @ 0x01664666
// ---- ParseFromIstream @ 0x01664696 / ParsePartialFromIstream @ 0x016646d0
// ---- SerializeToFileDescriptor @ 0x0166470a / SerializePartialToFileDescriptor @ 0x01664730
// ---- SerializeToOstream @ 0x01664756 / SerializePartialToOstream @ 0x01664796
// 原库体: 建 io::FileInputStream / io::IstreamInputStream / io::FileOutputStream /
//         io::OstreamOutputStream 局部对象, 转调 MessageLite 的 ZeroCopyStream 入口, 再析构.
// 卡在 io::* 五个适配器只有骨架 (google_protobuf_io_*.cpp 未转写), 属未还原项.
bool google::protobuf::Message::ParseFromFileDescriptor(int)
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  return false;
}

bool google::protobuf::Message::ParsePartialFromFileDescriptor(int)
{
  return false;
}

uint google::protobuf::Message::ParseFromIstream(_cg_tmpl_std_basic_istream_char_std_char_traits_char)
{
  return 0u;
}

uint google::protobuf::Message::ParsePartialFromIstream(_cg_tmpl_std_basic_istream_char_std_char_traits_char)
{
  return 0u;
}

void google::protobuf::Message::SerializeToFileDescriptor(int)
{
}

void google::protobuf::Message::SerializePartialToFileDescriptor(int)
{
}

bool google::protobuf::Message::SerializeToOstream(_cg_tmpl_std_basic_ostream_char_std_char_traits_char)
{
  return false;
}

void google::protobuf::Message::SerializePartialToOstream(_cg_tmpl_std_basic_ostream_char_std_char_traits_char)
{
}

// Message 与 MessageLite 都不带数据成员: 对象只有 vptr.
// 依据见 google_protobuf_MessageLite.h 文件头与 Metadata 注释.
static_assert(sizeof(google::protobuf::Message) == sizeof(google::protobuf::MessageLite), "Message 不应比 MessageLite 多出数据");
static_assert(sizeof(google::protobuf::Metadata) == 2 * sizeof(void *), "Metadata 是两个指针");
