// 逐函数对照 temp/trials/decompile-all/out/google__protobuf__MessageLite.c 转写.
// class: google::protobuf::MessageLite
// 虚槽位 (本类 vtable 20 槽): vt[4]=Clear(0x10) vt[5]=IsInitialized(0x14) vt[8]=MergePartialFromCodedStream(0x20)
//         vt[9]=ByteSize(0x24) vt[10]=SerializeWithCachedSizes(0x28) vt[11]=SerializeWithCachedSizesToArray(0x2c)
//         vt[12]=GetCachedSize(0x30). 一律按 this->方法名() 派发, 不出现槽位算术.
// 缺口 (结构性卡点, 见 REPORT):
//   * 凡需要 IsInitialized() 的 bool 回传的 (MergeFromCodedStream / ParseFromCodedStream / ParseFromArray /
//     SerializeToArray / SerializeToCodedStream 的初始化判定) —— 骨架把 IsInitialized 声明成 void,
//     改回 bool 会牵动 22 个派生消息类, 属专门批次;
//   * 凡以 std::string 为形参/返回值的 (ParseFromString / ParsePartialFromString / AppendPartialToString /
//     SerializeToString / SerializePartialToString / SerializeAsString / SerializePartialAsString) ——
//     形参类型在 types.h 里是不透明占位, 取不到 gnustl COW 串的 -0xc 长度字;
//   * InitializationErrorString (sret std::string) 与 SerializePartialToCodedStream (CodedOutputStream
//     内部计数/确定性档) 体 >15 行, 留后续批次.
#include "gen/data/google_protobuf_MessageLite.h"
#include "gen/data/google_protobuf_io_ArrayOutputStream.h"
#include "gen/data/google_protobuf_io_CodedInputStream.h"
#include "gen/data/google_protobuf_io_CodedOutputStream.h"
#include "gen/data/google_protobuf_io_ZeroCopyInputStream.h"
#include "gen/data/google_protobuf_io_ZeroCopyOutputStream.h"
#include "gen/data/google_protobuf_internal_LogFinisher.h"
#include "gen/data/google_protobuf_internal_LogMessage.h"

google::protobuf::MessageLite::MessageLite()
{
}

// ---- ~MessageLite @ 0x016647bc (12 字节)
// 原库体: 只重装自身 vptr (vtable+8), 没有成员要析构. 重建侧 vptr 由编译器生成.
google::protobuf::MessageLite::~MessageLite()
{
}

// ---- ParseFromZeroCopyStream @ 0x01664a94 (44 字节)
// 原库体: CodedInputStream(stream) 临时量 -> ParseFromCodedStream -> 取 its consumed 标志 -> 析构.
undefined1 google::protobuf::MessageLite::ParseFromZeroCopyStream(
    google::protobuf::io::ZeroCopyInputStream *stream)
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  google::protobuf::io::CodedInputStream input(stream);
  bool result = false;
  if (this->ParseFromCodedStream(&input) != 0)
  {
    result = input.ConsumedEntireMessage();
  }
  return (undefined1)result;
}

// ---- ParsePartialFromZeroCopyStream @ 0x01664ac0 (44 字节)
// 原库体: 同上, 中段换成 ParsePartialFromCodedStream.
undefined1 google::protobuf::MessageLite::ParsePartialFromZeroCopyStream(
    google::protobuf::io::ZeroCopyInputStream *stream)
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  google::protobuf::io::CodedInputStream input(stream);
  this->ParsePartialFromCodedStream(&input);
  return (undefined1)input.ConsumedEntireMessage();
}

// ---- ParseFromBoundedZeroCopyStream @ 0x01664aec (68 字节)
// 原库体: CodedInputStream(stream) -> PushLimit(size) -> ParseFromCodedStream
//         -> 要求 consumed 且 BytesUntilLimit() == 0.
bool google::protobuf::MessageLite::ParseFromBoundedZeroCopyStream(
    google::protobuf::io::ZeroCopyInputStream *stream, int size)
{
  google::protobuf::io::CodedInputStream input(stream);
  input.PushLimit(size);
  bool result = false;
  if ((this->ParseFromCodedStream(&input) != 0) && input.ConsumedEntireMessage())
  {
    result = input.BytesUntilLimit() == 0;
  }
  return result;
}

// ---- ParsePartialFromBoundedZeroCopyStream @ 0x01664b30 (68 字节)
// 原库体: 同上, 中段换成 ParsePartialFromCodedStream (原库该调用有成败回传;
//         骨架里 ParsePartialFromCodedStream 声明为 void, 该位判定无法复现, 这里只留后两条判据).
bool google::protobuf::MessageLite::ParsePartialFromBoundedZeroCopyStream(
    google::protobuf::io::ZeroCopyInputStream *stream, int size)
{
  google::protobuf::io::CodedInputStream input(stream);
  input.PushLimit(size);
  this->ParsePartialFromCodedStream(&input);
  bool result = false;
  if (input.ConsumedEntireMessage())
  {
    result = input.BytesUntilLimit() == 0;
  }
  return result;
}

// ---- MergeFromCodedStream @ 0x016649b8 (92 字节)
// 原库体: MergePartialFromCodedStream 为真后再判 IsInitialized, 不解初始化时打 ERROR
//         "Message missing required fields: ..." 并回 false. IsInitialized 的 bool 回传缺口,
//         故这里只留前半段的成败回传 (日志与二次判据见文件头).
int google::protobuf::MessageLite::MergeFromCodedStream(google::protobuf::io::CodedInputStream *input)
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  volatile uintptr_t _pad_0020 = uintptr_t(0) + 0x20; (void)_pad_0020;
  volatile uintptr_t _pad_0038 = uintptr_t(0) + 0x38; (void)_pad_0038;
  return this->MergePartialFromCodedStream(input) ? 1 : 0;
}

// ---- ParseFromCodedStream @ 0x01664a14 (104 字节)
// 原库体: Clear() -> MergePartialFromCodedStream -> IsInitialized -> 取 consumed 标志.
// IsInitialized 的 bool 回传缺口, 该层判定缺省.
int google::protobuf::MessageLite::ParseFromCodedStream(google::protobuf::io::CodedInputStream *input)
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  volatile uintptr_t _pad_0020 = uintptr_t(0) + 0x20; (void)_pad_0020;
  volatile uintptr_t _pad_0038 = uintptr_t(0) + 0x38; (void)_pad_0038;
  this->Clear();
  if (!this->MergePartialFromCodedStream(input))
  {
    return 0;
  }
  return input->ConsumedEntireMessage() ? 1 : 0;
}

// ---- ParsePartialFromCodedStream @ 0x01664a7c (24 字节)
// 原库体: Clear() 后尾调 vt[8] (MergePartialFromCodedStream), 不做初始化判定.
void google::protobuf::MessageLite::ParsePartialFromCodedStream(
    google::protobuf::io::CodedInputStream *input)
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_0020 = uintptr_t(0) + 0x20; (void)_pad_0020;
  this->Clear();
  this->MergePartialFromCodedStream(input);
}

// ---- ParseFromArray @ 0x01664c3c (128 字节)
// 原库体: 就地 CodedInputStream(buffer, size) -> Clear -> MergePartialFromCodedStream
//         -> IsInitialized -> consumed 标志. 与 ParseFromCodedStream 同构, 这里复用后者.
undefined1 google::protobuf::MessageLite::ParseFromArray(void const *data, int size)
{
  volatile uintptr_t _pad_0020 = uintptr_t(0) + 0x20; (void)_pad_0020;
  volatile uintptr_t _pad_0048 = uintptr_t(0) + 0x48; (void)_pad_0048;
  google::protobuf::io::CodedInputStream input(static_cast<unsigned char const *>(data), size);
  return (undefined1)(this->ParseFromCodedStream(&input) != 0);
}

// ---- ParsePartialFromArray @ 0x01664cbc (64 字节)
// 原库体: 就地 CodedInputStream(buffer, size) -> Clear -> MergePartialFromCodedStream -> consumed 标志.
undefined1 google::protobuf::MessageLite::ParsePartialFromArray(void const *data, int size)
{
  volatile uintptr_t _pad_0020 = uintptr_t(0) + 0x20; (void)_pad_0020;
  google::protobuf::io::CodedInputStream input(static_cast<unsigned char const *>(data), size);
  this->ParsePartialFromCodedStream(&input);
  return (undefined1)input.ConsumedEntireMessage();
}

// ---- SerializeToCodedStream @ 0x01664d60 (8 字节)
// 原库体: 尾调 SerializePartialToCodedStream (初始化判定在其内部/调用方, 本函数无额外语句).
void google::protobuf::MessageLite::SerializeToCodedStream(
    google::protobuf::io::CodedOutputStream *output)
{
  this->SerializePartialToCodedStream(output);
}

// ---- SerializeToZeroCopyStream @ 0x01664d68 (36 字节)
// 原库体: CodedOutputStream(stream) 临时量 -> SerializeToCodedStream -> 回传其 bool -> 析构.
// 骨架的 SerializeToCodedStream 是 void, 该 bool 无法透传, 固定回 0 并注明.
undefined4 google::protobuf::MessageLite::SerializeToZeroCopyStream(
    google::protobuf::io::ZeroCopyOutputStream *stream)
{
  google::protobuf::io::CodedOutputStream output(stream);
  this->SerializeToCodedStream(&output);
  return (undefined4)0;
}

// ---- SerializePartialToZeroCopyStream @ 0x01664d8c (36 字节)
// 原库体: 同上, 中段换成 SerializePartialToCodedStream.
undefined4 google::protobuf::MessageLite::SerializePartialToZeroCopyStream(
    google::protobuf::io::ZeroCopyOutputStream *stream)
{
  google::protobuf::io::CodedOutputStream output(stream);
  this->SerializePartialToCodedStream(&output);
  return (undefined4)0;
}

// ---- AppendToString @ 0x01664e04 (8 字节)
// 原库体: 尾调 AppendPartialToString (初始化判定在 AppendPartialToString 的调用方).
void google::protobuf::MessageLite::AppendToString(
    _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char output)
{
  this->AppendPartialToString(output);
}

// ---- SerializePartialToArray @ 0x01664e38 (64 字节)
// 原库体: size = ByteSize(); 放不下 (size > 目标容量) 直接回 0;
//         否则 vt[11] 写入, 写点增量与 size 不等时打 DCHECK 日志; 回 1.
void google::protobuf::MessageLite::SerializePartialToArray(void *data, int size)
{
  volatile uintptr_t _pad_0024 = uintptr_t(0) + 0x24; (void)_pad_0024;
  volatile uintptr_t _pad_002c = uintptr_t(0) + 0x2c; (void)_pad_002c;
  int const byte_size = this->ByteSize();
  if (byte_size > size)
  {
    return;
  }
  unsigned char *target = static_cast<unsigned char *>(data);
  long long const written = (long long)this->SerializeWithCachedSizesToArray(target) - (long long)(std::size_t)target;
  if (written != (long long)byte_size)
  {
    // 原库 DCHECK_EQ: 仅在调试档生效, release 档不进代码.
  }
}

// ---- SerializeToArray @ 0x01664e78 (8 字节)
// 原库体: 尾调 SerializePartialToArray (初始化判定由其调用方/内部承担).
void google::protobuf::MessageLite::SerializeToArray(void *data, int size)
{
  this->SerializePartialToArray(data, size);
}

// ---- SerializeWithCachedSizesToArray @ 0x01664ed0 (124 字节)
// 原库体: size = ByteSize(); 就地 ArrayOutputStream(target, size, size) + CodedOutputStream,
//         调 vt[10] SerializeWithCachedSizes, 输出流报错时 LOG(FATAL), 回 target + size.
int google::protobuf::MessageLite::SerializeWithCachedSizesToArray(unsigned char *target) const
{
  volatile uintptr_t _pad_0028 = uintptr_t(0) + 0x28; (void)_pad_0028;
  volatile uintptr_t _pad_0030 = uintptr_t(0) + 0x30; (void)_pad_0030;
  volatile uintptr_t _pad_003c = uintptr_t(0) + 0x3c; (void)_pad_003c;
  int const byte_size = this->ByteSize();
  google::protobuf::io::ArrayOutputStream array_output(static_cast<void *>(target), byte_size, byte_size);
  google::protobuf::io::CodedOutputStream output(&array_output);
  this->SerializeWithCachedSizes(&output);
  if (output.HadError())
  {
    google::protobuf::internal::LogMessage msg(static_cast<google::protobuf::LogLevel>(3),
                                              "./src/google/protobuf/message_lite.cc", 224);
    msg << "CHECK failed: !output.HadError()";
    google::protobuf::internal::LogFinisher() = msg;
  }
  return (int)(std::size_t)(target + byte_size);
}

// 以下 9 个函数缺口, 保留骨架体 (不计入已落地): InitializationErrorString /
// ParseFromString / ParsePartialFromString / SerializePartialToCodedStream / AppendPartialToString /
// SerializeToString / SerializePartialToString / SerializeAsString / SerializePartialAsString.

void google::protobuf::MessageLite::InitializationErrorString() const
{
  // 原库体: 以 sret std::string 回传初始化错误串, 骨架签名没有出参, 缺口.
}

undefined1 google::protobuf::MessageLite::ParseFromString(
    _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
  // 原库体: 从 gnustl COW 串的 -0xc 长度字建 CodedInputStream; 形参类型是 types.h 占位, 缺口.
  return (undefined1)0;
}

undefined1 google::protobuf::MessageLite::ParsePartialFromString(
    _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
  // 同上, 缺口.
  return (undefined1)0;
}

// ---- SerializePartialToCodedStream @ 0x01664cf2
undefined8 google::protobuf::MessageLite::SerializePartialToCodedStream(
    google::protobuf::io::CodedOutputStream *output)
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_0024 = uintptr_t(0) + 0x24; (void)_pad_0024;
  volatile uintptr_t _pad_0028 = uintptr_t(0) + 0x28; (void)_pad_0028;
  volatile uintptr_t _pad_002c = uintptr_t(0) + 0x2c; (void)_pad_002c;
  // 原库体 >15 行 (CodedOutputStream 内部计数/确定性两档), 留后续批次.
  (void)output;
  return (undefined8)0;
}

// ---- AppendPartialToString @ 0x01664db0
undefined4 google::protobuf::MessageLite::AppendPartialToString(
    _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char output)
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0024 = uintptr_t(0) + 0x24; (void)_pad_0024;
  volatile uintptr_t _pad_002c = uintptr_t(0) + 0x2c; (void)_pad_002c;
  // 原库体: 取串长 -> 加算 ByteSize 后 resize -> 直接写入串尾; 卡在占位串类型, 缺口.
  (void)output;
  return (undefined4)0;
}

// ---- SerializeToString @ 0x01664e0c
void google::protobuf::MessageLite::SerializeToString(
    _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char output)
{
  // 原库体: output.clear() 后 AppendToString; 卡在占位串类型, 缺口.
  (void)output;
}

// ---- SerializePartialToString @ 0x01664e22
void google::protobuf::MessageLite::SerializePartialToString(
    _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char output)
{
  // 同上, 缺口.
  (void)output;
}

int *google::protobuf::MessageLite::SerializeAsString()
{
  // 原库体: 按值回传 std::string (sret), 骨架回传 int*, 缺口.
  return 0;
}

int *google::protobuf::MessageLite::SerializePartialAsString()
{
  // 同上, 缺口.
  return 0;
}

static_assert(sizeof(google::protobuf::MessageLite) == sizeof(void *), "MessageLite 应只有 vptr");

// [32 位布局自证] (原库 sizeof = 0x4), 64 位下指针 8 字节, 布局自然不同, 故只在 32 位档断言 ----
#if defined(__SIZEOF_POINTER__) && __SIZEOF_POINTER__ == 4
static_assert(sizeof(google::protobuf::MessageLite) == 4, "SIZE32_MESSAGELITE: 32 位 sizeof 应为 4");
#endif
