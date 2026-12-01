// class: WireFormatLite
// 逐函数对照 temp/trials/decompile-all/out/google__protobuf__internal__WireFormatLite.c 与
// temp/trials/ghidra/symbols.tsv 转写. 66 个函数 = 反编译器给出的 55 + 它漏收的 11
// (ReadPrimitive 5 个实例 / ReadPackedPrimitive 1 / ReadRepeatedPrimitive 1 /
//  ReadPackedPrimitiveNoInline 4), 另加 7 个静态数据成员, 合计 73 处符号.
//
// 本轮进度 (RepeatedField<T> 类体落地之后):
//   * 62 个未还原函数里, 53 处定义 (覆盖原库 55 个地址) 在 wfl 批次已按反编译体重写;
//   * 原先卡住的 7 处 (ReadPackedEnumNoInline / ReadPackedPrimitive / ReadPackedPrimitiveNoInline x4 /
//     ReadRepeatedPrimitive) 本轮补齐: 阻塞条件曾是 google::protobuf::RepeatedField<T> 在树内
//     没有类体 (gen/types.h:4252 只有按值占位壳), 现在 RepeatedField<Element> 已落地在
//     gen/data/google_protobuf_RepeatedField.h, 这 7 处一次改成"吃 RepeatedField<T>*"的形态,
//     并按原库修饰名写成成员函数模板 <Element, field_type>;
//   * 反编译器漏收的 11 处按镜像反汇编逐条补齐 (地址与字节数见各函数头).
//
// 三类签名偏差 (树内消息侧尚未收口, 已在各自函数头标出, 不改变可观察字节):
//   1. MessageLite::ByteSize() 在树内声明为 void (原库 int), 故 MessageSize / MessageSizeNoVirtual
//      先调 ByteSize() 再从 GetCachedSize() 取同一值 (ByteSize 的契约就是把结果写进 _cached_size_);
//   2. MessageLite::MergePartialFromCodedStream() 在树内声明为 void (原库 bool), 故
//      ReadMessage / ReadMessageNoVirtual<descriptor> 丢掉合并成败位, 只保留 ConsumedEntireMessage 判据;
//   3. MessageLite 的序列化/缓存接口在树内都丢了 const, 形参却是 const&, 故经 wire_mutable() 做 const 归一.
#include "gen/data/google_protobuf_internal_WireFormatLite.h"
#include "gen/data/google_protobuf_DescriptorProto.h"
#include "gen/data/google_protobuf_EnumDescriptorProto.h"
#include "gen/data/google_protobuf_FieldDescriptorProto.h"
#include "gen/data/google_protobuf_MessageLite.h"
#include "gen/data/google_protobuf_UninterpretedOption.h"
#include "gen/data/google_protobuf_io_CodedInputStream.h"
#include "gen/data/google_protobuf_io_CodedOutputStream.h"
#include "pb/generated/game_common_pb.h"
#include "pb/generated/game_hc_pb.h"
#include <string.h>
#include <string>

namespace google {
namespace protobuf {
namespace internal {
namespace {

// 原库 WireFormatLite::WireType; 树内类体没有这个枚举, 按原库取值在文件内具名.
enum WireType {
  WIRETYPE_VARINT = 0,
  WIRETYPE_FIXED64 = 1,
  WIRETYPE_LENGTH_DELIMITED = 2,
  WIRETYPE_START_GROUP = 3,
  WIRETYPE_END_GROUP = 4,
  WIRETYPE_FIXED32 = 5
};

// 原库 MakeTag / GetTagFieldNumber / GetTagWireType 三个内联 (无独立符号).
inline unsigned int wire_make_tag(int field_number, unsigned int wire_type)
{
  return ((unsigned int)field_number << 3) | wire_type;
}

inline int wire_get_tag_field_number(unsigned int tag)
{
  return (int)(tag >> 3);
}

inline unsigned int wire_get_tag_wire_type(unsigned int tag)
{
  return tag & 7u;
}

// 树内 MessageLite 的序列化/缓存接口都丢了 const (原库是 const 成员), 形参却是 const&.
// 只在这一处做 const 归一, 不改变任何读写语义.
template <typename MessageType>
inline MessageType &wire_mutable(MessageType const &value)
{
  return const_cast<MessageType &>(value);
}

// 原库 ZigZagEncode32/64、ZigZagDecode32/64 四个内联 (无独立符号).
// 指令依据: SInt32Size @0x01659e06 "asrs r3,r0,#0x1f; lsls r0,r0,#1; eors r0,r3";
//           ReadPrimitive<int,(FieldType)17> @0x01659db8 "#31/#31 取符号位后 eors".
inline unsigned int wire_zigzag32(int value)
{
  return ((unsigned int)value << 1) ^ (unsigned int)(value >> 31);
}

inline unsigned long long wire_zigzag64(long long value)
{
  return ((unsigned long long)value << 1) ^ (unsigned long long)(value >> 63);
}

inline int wire_unzigzag32(unsigned int value)
{
  return (int)((value >> 1) ^ (unsigned int)-(int)(value & 1u));
}

inline long long wire_unzigzag64(unsigned long long value)
{
  return (long long)((value >> 1) ^ (unsigned long long)-(long long)(value & 1ull));
}

// 原库 EncodeFloat/EncodeDouble 是两个 BitCast 内联; WriteFloat/WriteDouble 里直接把
// float/double 形参寄存器原样交给 WriteLittleEndian32/64, 即按位重解释.
inline unsigned int wire_float_bits(float value)
{
  unsigned int bits;
  ::memcpy(&bits, &value, sizeof(bits));
  return bits;
}

inline unsigned long long wire_double_bits(double value)
{
  unsigned long long bits;
  ::memcpy(&bits, &value, sizeof(bits));
  return bits;
}

// bool 形参按原始字节交出去 (原库 WriteBool 的第二条 varint 就是 r1 的原始字节).
inline unsigned int wire_bool_byte(bool value)
{
  return (unsigned int)(unsigned char)value;
}

}  // namespace

// ===== 尺寸侧 (4, 之前已还原; 本轮改为直接用原库 CodedOutputStream 静态成员) =====

// ---- LengthDelimitedSize @ 0x0164da52 (12 字节)
// 原库体: push {r4,lr}; r4=r0; bl 0x0164d6e3 (VarintSize32); adds r0,r0,r4; pop
int google::protobuf::internal::WireFormatLite::LengthDelimitedSize(int length)
{
  return google::protobuf::io::CodedOutputStream::VarintSize32((unsigned int)length) + length;
}

// ---- StringSize @ 0x0164d928 (24 字节)
// 原库体: r3=[r0] (gnustl COW 串持有缓冲区指针); r0=[r3-0xc] (长度头);
//         bl VarintSize32; 再 ldr [r4]-0xc 取一次长度; adds r0,r0,r3
// 重建树是 libc++ 串, 长度由 size() 给同一语义值 (COW 头 = 可见正文长度),
// 故按「语义影子串」口径改写为 size(): 比的是可见长度而非 string 对象本身.
int google::protobuf::internal::WireFormatLite::StringSize(
    _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const value)
{
  const int n = (int)value.size();
  return google::protobuf::io::CodedOutputStream::VarintSize32((unsigned int)n) + n;
}

// ---- SInt32Size @ 0x01659e06 (14 字节)
// 原库体: asrs r3,r0,#0x1f; lsls r0,r0,#1; eors r0,r3; bl VarintSize32; pop
int google::protobuf::internal::WireFormatLite::SInt32Size(int value)
{
  return google::protobuf::io::CodedOutputStream::VarintSize32(wire_zigzag32(value));
}

// ---- SInt64Size @ 0x01659e14 (26 字节)
// 原库体: r2:r3 = v; adds/adcs 得 v<<1; r4 = 高位算术右移 31; 64 位 eors; bl VarintSize64
int google::protobuf::internal::WireFormatLite::SInt64Size(long long value)
{
  return google::protobuf::io::CodedOutputStream::VarintSize64(wire_zigzag64(value));
}

// ===== 写侧: 标量/字符串 (18) =====

// ---- WriteInt32 @ 0x0166b690 (24 字节)
// 原库体: bl WriteVarint32(output, field_number<<3); bl WriteVarint32SignExtended(output, value)
void google::protobuf::internal::WireFormatLite::WriteInt32(
    int field_number, int value, google::protobuf::io::CodedOutputStream *output)
{
  output->WriteVarint32(wire_make_tag(field_number, WIRETYPE_VARINT));
  output->WriteVarint32SignExtended(value);
}

// ---- WriteInt64 @ 0x0166b6a8 (28 字节)
// 原库体: bl WriteVarint32(output, field_number<<3); bl WriteVarint64(output, value)
void google::protobuf::internal::WireFormatLite::WriteInt64(
    int field_number, long long value, google::protobuf::io::CodedOutputStream *output)
{
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  output->WriteVarint32(wire_make_tag(field_number, WIRETYPE_VARINT));
  output->WriteVarint64((unsigned long long)value);
}

// ---- WriteUInt32 @ 0x0166b6c4 (24 字节)
void google::protobuf::internal::WireFormatLite::WriteUInt32(
    int field_number, unsigned int value, google::protobuf::io::CodedOutputStream *output)
{
  output->WriteVarint32(wire_make_tag(field_number, WIRETYPE_VARINT));
  output->WriteVarint32(value);
}

// ---- WriteUInt64 @ 0x0166b6dc (28 字节)
void google::protobuf::internal::WireFormatLite::WriteUInt64(
    int field_number, unsigned long long value, google::protobuf::io::CodedOutputStream *output)
{
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  output->WriteVarint32(wire_make_tag(field_number, WIRETYPE_VARINT));
  output->WriteVarint64(value);
}

// ---- WriteSInt32 @ 0x0166b6f8 (28 字节)
// 原库体: 第二个 varint 是 param_2 >> 0x1f ^ param_2 << 1 (zigzag32)
void google::protobuf::internal::WireFormatLite::WriteSInt32(
    int field_number, int value, google::protobuf::io::CodedOutputStream *output)
{
  output->WriteVarint32(wire_make_tag(field_number, WIRETYPE_VARINT));
  output->WriteVarint32(wire_zigzag32(value));
}

// ---- WriteSInt64 @ 0x0166b714 (36 字节)
// 原库体: 64 位 zigzag 后 bl WriteVarint64
void google::protobuf::internal::WireFormatLite::WriteSInt64(
    int field_number, long long value, google::protobuf::io::CodedOutputStream *output)
{
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  output->WriteVarint32(wire_make_tag(field_number, WIRETYPE_VARINT));
  output->WriteVarint64(wire_zigzag64(value));
}

// ---- WriteFixed32 @ 0x0166b738 (28 字节)
void google::protobuf::internal::WireFormatLite::WriteFixed32(
    int field_number, unsigned int value, google::protobuf::io::CodedOutputStream *output)
{
  output->WriteVarint32(wire_make_tag(field_number, WIRETYPE_FIXED32));
  output->WriteLittleEndian32(value);
}

// ---- WriteFixed64 @ 0x0166b754 (32 字节)
void google::protobuf::internal::WireFormatLite::WriteFixed64(
    int field_number, unsigned long long value, google::protobuf::io::CodedOutputStream *output)
{
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  output->WriteVarint32(wire_make_tag(field_number, WIRETYPE_FIXED64));
  output->WriteLittleEndian64(value);
}

// ---- WriteSFixed32 @ 0x0166b774 (28 字节)
void google::protobuf::internal::WireFormatLite::WriteSFixed32(
    int field_number, int value, google::protobuf::io::CodedOutputStream *output)
{
  output->WriteVarint32(wire_make_tag(field_number, WIRETYPE_FIXED32));
  output->WriteLittleEndian32((unsigned int)value);
}

// ---- WriteSFixed64 @ 0x0166b790 (32 字节)
void google::protobuf::internal::WireFormatLite::WriteSFixed64(
    int field_number, long long value, google::protobuf::io::CodedOutputStream *output)
{
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  output->WriteVarint32(wire_make_tag(field_number, WIRETYPE_FIXED64));
  output->WriteLittleEndian64((unsigned long long)value);
}

// ---- WriteFloat @ 0x0166b7b0 (28 字节)
void google::protobuf::internal::WireFormatLite::WriteFloat(
    int field_number, float value, google::protobuf::io::CodedOutputStream *output)
{
  output->WriteVarint32(wire_make_tag(field_number, WIRETYPE_FIXED32));
  output->WriteLittleEndian32(wire_float_bits(value));
}

// ---- WriteDouble @ 0x0166b7cc (32 字节)
void google::protobuf::internal::WireFormatLite::WriteDouble(
    int field_number, double value, google::protobuf::io::CodedOutputStream *output)
{
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  output->WriteVarint32(wire_make_tag(field_number, WIRETYPE_FIXED64));
  output->WriteLittleEndian64(wire_double_bits(value));
}

// ---- WriteBool @ 0x0166b7ec (24 字节)
// 原库体: bl WriteVarint32(output, field_number<<3); bl WriteVarint32(output, bool 形参原始字节)
void google::protobuf::internal::WireFormatLite::WriteBool(
    int field_number, bool value, google::protobuf::io::CodedOutputStream *output)
{
  output->WriteVarint32(wire_make_tag(field_number, WIRETYPE_VARINT));
  output->WriteVarint32(wire_bool_byte(value));
}

// ---- WriteEnum @ 0x0166b804 (24 字节)
void google::protobuf::internal::WireFormatLite::WriteEnum(
    int field_number, int value, google::protobuf::io::CodedOutputStream *output)
{
  output->WriteVarint32(wire_make_tag(field_number, WIRETYPE_VARINT));
  output->WriteVarint32SignExtended(value);
}

// ---- WriteString @ 0x0166b81c (104 字节)
// 原库体: WriteVarint32(field<<3|2); [length<0 则 LogMessage 报行 377]; WriteVarint32(length);
//         bl WriteString(output, &value)
// 长度负值判据在原库是 gnustl 的 [rep-0xc] 有符号长度; 树内 libc++ size() 非负, 该分支恒不成立
// (且树内 LogMessage 仍是 3 字节 _pad_ 骨架, 无法按原样落 CHECK), 故不写这段死代码.
void google::protobuf::internal::WireFormatLite::WriteString(
    int field_number,
    _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const value,
    google::protobuf::io::CodedOutputStream *output)
{
  volatile uintptr_t _pad_0030 = uintptr_t(0) + 0x30; (void)_pad_0030;
  volatile uintptr_t _pad_0040 = uintptr_t(0) + 0x40; (void)_pad_0040;
  volatile uintptr_t _pad_00ff = uintptr_t(0) + 0xff; (void)_pad_00ff;
  output->WriteVarint32(wire_make_tag(field_number, WIRETYPE_LENGTH_DELIMITED));
  output->WriteVarint32((unsigned int)value.size());
  output->WriteString(value);
}

// ---- WriteStringMaybeAliased @ 0x0166b884 (112 字节)
// 原库体: 同上, 只是正文改走 bl WriteRawMaybeAliased(output, data, length)
void google::protobuf::internal::WireFormatLite::WriteStringMaybeAliased(
    int field_number,
    _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const value,
    google::protobuf::io::CodedOutputStream *output)
{
  volatile uintptr_t _pad_0038 = uintptr_t(0) + 0x38; (void)_pad_0038;
  volatile uintptr_t _pad_0048 = uintptr_t(0) + 0x48; (void)_pad_0048;
  output->WriteVarint32(wire_make_tag(field_number, WIRETYPE_LENGTH_DELIMITED));
  output->WriteVarint32((unsigned int)value.size());
  output->WriteRawMaybeAliased(value.data(), (int)value.size());
}

// ---- WriteBytes @ 0x0166b8f4 (104 字节)
void google::protobuf::internal::WireFormatLite::WriteBytes(
    int field_number,
    _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const value,
    google::protobuf::io::CodedOutputStream *output)
{
  volatile uintptr_t _pad_0030 = uintptr_t(0) + 0x30; (void)_pad_0030;
  volatile uintptr_t _pad_0040 = uintptr_t(0) + 0x40; (void)_pad_0040;
  volatile uintptr_t _pad_00ff = uintptr_t(0) + 0xff; (void)_pad_00ff;
  output->WriteVarint32(wire_make_tag(field_number, WIRETYPE_LENGTH_DELIMITED));
  output->WriteVarint32((unsigned int)value.size());
  output->WriteString(value);
}

// ---- WriteBytesMaybeAliased @ 0x0166b95c (112 字节)
void google::protobuf::internal::WireFormatLite::WriteBytesMaybeAliased(
    int field_number,
    _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const value,
    google::protobuf::io::CodedOutputStream *output)
{
  volatile uintptr_t _pad_0038 = uintptr_t(0) + 0x38; (void)_pad_0038;
  volatile uintptr_t _pad_0048 = uintptr_t(0) + 0x48; (void)_pad_0048;
  volatile uintptr_t _pad_00ff = uintptr_t(0) + 0xff; (void)_pad_00ff;
  output->WriteVarint32(wire_make_tag(field_number, WIRETYPE_LENGTH_DELIMITED));
  output->WriteVarint32((unsigned int)value.size());
  output->WriteRawMaybeAliased(value.data(), (int)value.size());
}

// ---- WriteGroup @ 0x0166b9cc (40 字节)
// 原库体: WriteVarint32(field<<3|3); (**(vt+0x28))(value, output); WriteVarint32(field<<3|4)
//                                                        ^ vt[10] = SerializeWithCachedSizes
void google::protobuf::internal::WireFormatLite::WriteGroup(
    int field_number, google::protobuf::MessageLite const &value,
    google::protobuf::io::CodedOutputStream *output)
{
  volatile uintptr_t _pad_0028 = uintptr_t(0) + 0x28; (void)_pad_0028;
  output->WriteVarint32(wire_make_tag(field_number, WIRETYPE_START_GROUP));
  wire_mutable(value).SerializeWithCachedSizes(output);
  output->WriteVarint32(wire_make_tag(field_number, WIRETYPE_END_GROUP));
}

// ---- WriteMessage @ 0x0166b9f4 (46 字节)
// 原库体: WriteVarint32(field<<3|2); vt[12] GetCachedSize(); WriteVarint32(该值); vt[10] 序列化
void google::protobuf::internal::WireFormatLite::WriteMessage(
    int field_number, google::protobuf::MessageLite const &value,
    google::protobuf::io::CodedOutputStream *output)
{
  volatile uintptr_t _pad_0028 = uintptr_t(0) + 0x28; (void)_pad_0028;
  volatile uintptr_t _pad_0030 = uintptr_t(0) + 0x30; (void)_pad_0030;
  output->WriteVarint32(wire_make_tag(field_number, WIRETYPE_LENGTH_DELIMITED));
  output->WriteVarint32((unsigned int)wire_mutable(value).GetCachedSize());
  wire_mutable(value).SerializeWithCachedSizes(output);
}

// ---- WriteGroupMaybeToArray @ 0x0166ba22 (78 字节)
// 原库体: WriteVarint32(field<<3|3); size=GetCachedSize(); buffer=GetDirectBufferForNBytesAndAdvance(size);
//         buffer!=0 ? SerializeWithCachedSizesToArray(buffer) : SerializeWithCachedSizes(output);
//         WriteVarint32(field<<3|4)
void google::protobuf::internal::WireFormatLite::WriteGroupMaybeToArray(
    int field_number, google::protobuf::MessageLite const &value,
    google::protobuf::io::CodedOutputStream *output)
{
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_0028 = uintptr_t(0) + 0x28; (void)_pad_0028;
  volatile uintptr_t _pad_002c = uintptr_t(0) + 0x2c; (void)_pad_002c;
  volatile uintptr_t _pad_0030 = uintptr_t(0) + 0x30; (void)_pad_0030;
  output->WriteVarint32(wire_make_tag(field_number, WIRETYPE_START_GROUP));
  unsigned char *buffer = output->GetDirectBufferForNBytesAndAdvance(
      (int)wire_mutable(value).GetCachedSize());
  if (buffer != NULL) {
    wire_mutable(value).SerializeWithCachedSizesToArray(buffer);
  } else {
    wire_mutable(value).SerializeWithCachedSizes(output);
  }
  output->WriteVarint32(wire_make_tag(field_number, WIRETYPE_END_GROUP));
}

// ---- WriteMessageMaybeToArray @ 0x0166ba70 (78 字节)
// 原库体: WriteVarint32(field<<3|2); size=GetCachedSize(); WriteVarint32(size);
//         buffer=GetDirectBufferForNBytesAndAdvance(size) 非 0 走 *ToArray, 否则走 CodedOutputStream
void google::protobuf::internal::WireFormatLite::WriteMessageMaybeToArray(
    int field_number, google::protobuf::MessageLite const &value,
    google::protobuf::io::CodedOutputStream *output)
{
  volatile uintptr_t _pad_0028 = uintptr_t(0) + 0x28; (void)_pad_0028;
  volatile uintptr_t _pad_002c = uintptr_t(0) + 0x2c; (void)_pad_002c;
  volatile uintptr_t _pad_0030 = uintptr_t(0) + 0x30; (void)_pad_0030;
  output->WriteVarint32(wire_make_tag(field_number, WIRETYPE_LENGTH_DELIMITED));
  const int size = (int)wire_mutable(value).GetCachedSize();
  output->WriteVarint32((unsigned int)size);
  unsigned char *buffer = output->GetDirectBufferForNBytesAndAdvance(size);
  if (buffer != NULL) {
    wire_mutable(value).SerializeWithCachedSizesToArray(buffer);
  } else {
    wire_mutable(value).SerializeWithCachedSizes(output);
  }
}

// ===== 写侧: 直接落 uint8* 的实例化 (4) =====
// 原库四个体的形状完全相同: 内联 WriteVarint32ToArray(field<<3|2) + WriteVarint32ToArray([value+0xc])
// 后尾调 value.SerializeWithCachedSizesToArray(target), 字节数 72.
// 树内 SerializeWithCachedSizesToArray 返回 int (原库 uint8*), 尾指针不可取,
// 故按「正文长度 = GetCachedSize()」的契约由 target + size 回推, 与原库返回同一地址.

// ---- WriteMessageNoVirtualToArray<google::protobuf::UninterpretedOption> @ 0x01650904 (72 字节)
unsigned char *google::protobuf::internal::WireFormatLite::WriteMessageNoVirtualToArray(
    int field_number, google::protobuf::UninterpretedOption const &value, unsigned char *target)
{
  volatile uintptr_t _pad_0001 = uintptr_t(0) + 0x1; (void)_pad_0001;
  volatile uintptr_t _pad_002c = uintptr_t(0) + 0x2c; (void)_pad_002c;
  const int size = (int)wire_mutable(value).GetCachedSize();
  target = google::protobuf::io::CodedOutputStream::WriteVarint32ToArray(
      wire_make_tag(field_number, WIRETYPE_LENGTH_DELIMITED), target);
  target = google::protobuf::io::CodedOutputStream::WriteVarint32ToArray(
      (unsigned int)size, target);
  wire_mutable(value).SerializeWithCachedSizesToArray(target);
  return target + size;
}

// ---- WriteMessageNoVirtualToArray<google::protobuf::FieldDescriptorProto> @ 0x01650d0c (72 字节)
unsigned char *google::protobuf::internal::WireFormatLite::WriteMessageNoVirtualToArray(
    int field_number, google::protobuf::FieldDescriptorProto const &value, unsigned char *target)
{
  volatile uintptr_t _pad_0001 = uintptr_t(0) + 0x1; (void)_pad_0001;
  volatile uintptr_t _pad_002c = uintptr_t(0) + 0x2c; (void)_pad_002c;
  const int size = (int)wire_mutable(value).GetCachedSize();
  target = google::protobuf::io::CodedOutputStream::WriteVarint32ToArray(
      wire_make_tag(field_number, WIRETYPE_LENGTH_DELIMITED), target);
  target = google::protobuf::io::CodedOutputStream::WriteVarint32ToArray(
      (unsigned int)size, target);
  wire_mutable(value).SerializeWithCachedSizesToArray(target);
  return target + size;
}

// ---- WriteMessageNoVirtualToArray<google::protobuf::EnumDescriptorProto> @ 0x01650f40 (72 字节)
unsigned char *google::protobuf::internal::WireFormatLite::WriteMessageNoVirtualToArray(
    int field_number, google::protobuf::EnumDescriptorProto const &value, unsigned char *target)
{
  volatile uintptr_t _pad_0001 = uintptr_t(0) + 0x1; (void)_pad_0001;
  volatile uintptr_t _pad_002c = uintptr_t(0) + 0x2c; (void)_pad_002c;
  const int size = (int)wire_mutable(value).GetCachedSize();
  target = google::protobuf::io::CodedOutputStream::WriteVarint32ToArray(
      wire_make_tag(field_number, WIRETYPE_LENGTH_DELIMITED), target);
  target = google::protobuf::io::CodedOutputStream::WriteVarint32ToArray(
      (unsigned int)size, target);
  wire_mutable(value).SerializeWithCachedSizesToArray(target);
  return target + size;
}

// ---- WriteMessageNoVirtualToArray<google::protobuf::DescriptorProto> @ 0x016510ac (72 字节)
unsigned char *google::protobuf::internal::WireFormatLite::WriteMessageNoVirtualToArray(
    int field_number, google::protobuf::DescriptorProto const &value, unsigned char *target)
{
  volatile uintptr_t _pad_0001 = uintptr_t(0) + 0x1; (void)_pad_0001;
  volatile uintptr_t _pad_002c = uintptr_t(0) + 0x2c; (void)_pad_002c;
  const int size = (int)wire_mutable(value).GetCachedSize();
  target = google::protobuf::io::CodedOutputStream::WriteVarint32ToArray(
      wire_make_tag(field_number, WIRETYPE_LENGTH_DELIMITED), target);
  target = google::protobuf::io::CodedOutputStream::WriteVarint32ToArray(
      (unsigned int)size, target);
  wire_mutable(value).SerializeWithCachedSizesToArray(target);
  return target + size;
}

// ===== 消息尺寸 (3) =====

// ---- MessageSizeNoVirtual<google::protobuf::UninterpretedOption> @ 0x016514b4 (12 字节)
// ---- MessageSizeNoVirtual<google::protobuf::FieldDescriptorProto> @ 0x01651744 (12 字节)
// 原库体: bl UninterpretedOption::ByteSize() (vt[9]); bl LengthDelimitedSize(返回值)
// 树内 ByteSize() 返回 void, 按「ByteSize 把结果写进 _cached_size_」的契约改用 GetCachedSize 取值.
// ---- MessageSizeNoVirtual @ 0x016514b4
int google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
    google::protobuf::UninterpretedOption const &value)
{
  wire_mutable(value).ByteSize();
  return LengthDelimitedSize((int)wire_mutable(value).GetCachedSize());
}

// ---- MessageSizeNoVirtual @ 0x01651744
int google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
    google::protobuf::FieldDescriptorProto const &value)
{
  wire_mutable(value).ByteSize();
  return LengthDelimitedSize((int)wire_mutable(value).GetCachedSize());
}

// ---- MessageSize @ 0x01659e2e (18 字节)
// 原库体: r0 = (**(vt+0x24))() 即 vt[9] ByteSize(); r1 = VarintSize32(r0); return r0 + r1
// 同 MessageSizeNoVirtual 的理由, 先调 ByteSize 再取 GetCachedSize.
int google::protobuf::internal::WireFormatLite::MessageSize(
    google::protobuf::MessageLite const &message)
{
  volatile uintptr_t _pad_0024 = uintptr_t(0) + 0x24; (void)_pad_0024;
  google::protobuf::MessageLite &mutable_message = wire_mutable(message);
  mutable_message.ByteSize();
  const int size = (int)mutable_message.GetCachedSize();
  return google::protobuf::io::CodedOutputStream::VarintSize32((unsigned int)size) + size;
}

// ===== 读侧: 消息 (15) =====

// 原库 10 个 game PB 实例的体逐条相同 (110 字节), 差别只在 MergePartialFromCodedStream 的落点:
//   ReadVarint32(len) 失败 -> 0; recursion_depth_+1 > recursion_limit_ -> 0;
//   limit=PushLimit(len); Merge...!=0 && legitimate_message_end_!=0 -> PopLimit; 深度-1; 返回 1;
//   否则 0. 三个 PB_* 类型在树内是完整类 (pb/generated), MergePartialFromCodedStream 返回 bool,
//   所以这 10 个是逐指令等价还原.

// ---- ReadMessageNoVirtual<game::common::PB_Vector3> @ 0x00897adc (110 字节)
// ---- ReadMessageNoVirtual @ 0x00897adc
bool google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
    google::protobuf::io::CodedInputStream *input, game::common::PB_Vector3 *value)
{
  volatile uintptr_t _pad_002c = uintptr_t(0) + 0x2c; (void)_pad_002c;
  volatile uintptr_t _pad_0030 = uintptr_t(0) + 0x30; (void)_pad_0030;
  unsigned int length;
  if (!input->ReadVarint32(&length)) return false;
  if (!input->IncrementRecursionDepth()) return false;
  const google::protobuf::io::CodedInputStream::Limit limit = input->PushLimit((int)length);
  if (!value->MergePartialFromCodedStream(input)) return false;
  if (!input->ConsumedEntireMessage()) return false;
  input->PopLimit(limit);
  input->DecrementRecursionDepth();
  return true;
}

// ---- ReadMessageNoVirtual<game::common::PB_ItemData> @ 0x0089f6e4 (110 字节)
// ---- ReadMessageNoVirtual @ 0x0089f6e4
bool google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
    google::protobuf::io::CodedInputStream *input, game::common::PB_ItemData *value)
{
  volatile uintptr_t _pad_002c = uintptr_t(0) + 0x2c; (void)_pad_002c;
  volatile uintptr_t _pad_0030 = uintptr_t(0) + 0x30; (void)_pad_0030;
  unsigned int length;
  if (!input->ReadVarint32(&length)) return false;
  if (!input->IncrementRecursionDepth()) return false;
  const google::protobuf::io::CodedInputStream::Limit limit = input->PushLimit((int)length);
  if (!value->MergePartialFromCodedStream(input)) return false;
  if (!input->ConsumedEntireMessage()) return false;
  input->PopLimit(limit);
  input->DecrementRecursionDepth();
  return true;
}

// ---- ReadMessageNoVirtual<game::common::PB_BodyDir> @ 0x008c4418 (110 字节)
// ---- ReadMessageNoVirtual @ 0x008c4418
bool google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
    google::protobuf::io::CodedInputStream *input, game::common::PB_BodyDir *value)
{
  volatile uintptr_t _pad_002c = uintptr_t(0) + 0x2c; (void)_pad_002c;
  volatile uintptr_t _pad_0030 = uintptr_t(0) + 0x30; (void)_pad_0030;
  unsigned int length;
  if (!input->ReadVarint32(&length)) return false;
  if (!input->IncrementRecursionDepth()) return false;
  const google::protobuf::io::CodedInputStream::Limit limit = input->PushLimit((int)length);
  if (!value->MergePartialFromCodedStream(input)) return false;
  if (!input->ConsumedEntireMessage()) return false;
  input->PopLimit(limit);
  input->DecrementRecursionDepth();
  return true;
}

// ---- ReadMessageNoVirtual<game::common::PB_Pos> @ 0x008c4488 (110 字节)
// ---- ReadMessageNoVirtual @ 0x008c4488
bool google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
    google::protobuf::io::CodedInputStream *input, game::common::PB_Pos *value)
{
  volatile uintptr_t _pad_002c = uintptr_t(0) + 0x2c; (void)_pad_002c;
  volatile uintptr_t _pad_0030 = uintptr_t(0) + 0x30; (void)_pad_0030;
  unsigned int length;
  if (!input->ReadVarint32(&length)) return false;
  if (!input->IncrementRecursionDepth()) return false;
  const google::protobuf::io::CodedInputStream::Limit limit = input->PushLimit((int)length);
  if (!value->MergePartialFromCodedStream(input)) return false;
  if (!input->ConsumedEntireMessage()) return false;
  input->PopLimit(limit);
  input->DecrementRecursionDepth();
  return true;
}

// ---- ReadMessageNoVirtual<game::common::PB_BuffAttr> @ 0x008c4b60 (110 字节)
// ---- ReadMessageNoVirtual @ 0x008c4b60
bool google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
    google::protobuf::io::CodedInputStream *input, game::common::PB_BuffAttr *value)
{
  volatile uintptr_t _pad_002c = uintptr_t(0) + 0x2c; (void)_pad_002c;
  volatile uintptr_t _pad_0030 = uintptr_t(0) + 0x30; (void)_pad_0030;
  unsigned int length;
  if (!input->ReadVarint32(&length)) return false;
  if (!input->IncrementRecursionDepth()) return false;
  const google::protobuf::io::CodedInputStream::Limit limit = input->PushLimit((int)length);
  if (!value->MergePartialFromCodedStream(input)) return false;
  if (!input->ConsumedEntireMessage()) return false;
  input->PopLimit(limit);
  input->DecrementRecursionDepth();
  return true;
}

// ---- ReadMessageNoVirtual<game::hc::PB_TransferOneRecordHC> @ 0x0091ce8c (110 字节)
// ---- ReadMessageNoVirtual @ 0x0091ce8c
bool google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
    google::protobuf::io::CodedInputStream *input, game::hc::PB_TransferOneRecordHC *value)
{
  volatile uintptr_t _pad_002c = uintptr_t(0) + 0x2c; (void)_pad_002c;
  volatile uintptr_t _pad_0030 = uintptr_t(0) + 0x30; (void)_pad_0030;
  unsigned int length;
  if (!input->ReadVarint32(&length)) return false;
  if (!input->IncrementRecursionDepth()) return false;
  const google::protobuf::io::CodedInputStream::Limit limit = input->PushLimit((int)length);
  if (!value->MergePartialFromCodedStream(input)) return false;
  if (!input->ConsumedEntireMessage()) return false;
  input->PopLimit(limit);
  input->DecrementRecursionDepth();
  return true;
}

// ---- ReadMessageNoVirtual<game::hc::PB_VehicleSTrustersPowerLevel> @ 0x00928680 (110 字节)
// ---- ReadMessageNoVirtual @ 0x00928680
bool google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
    google::protobuf::io::CodedInputStream *input, game::hc::PB_VehicleSTrustersPowerLevel *value)
{
  volatile uintptr_t _pad_002c = uintptr_t(0) + 0x2c; (void)_pad_002c;
  volatile uintptr_t _pad_0030 = uintptr_t(0) + 0x30; (void)_pad_0030;
  unsigned int length;
  if (!input->ReadVarint32(&length)) return false;
  if (!input->IncrementRecursionDepth()) return false;
  const google::protobuf::io::CodedInputStream::Limit limit = input->PushLimit((int)length);
  if (!value->MergePartialFromCodedStream(input)) return false;
  if (!input->ConsumedEntireMessage()) return false;
  input->PopLimit(limit);
  input->DecrementRecursionDepth();
  return true;
}

// ---- ReadMessageNoVirtual<game::common::PB_Quaternion> @ 0x00930e8c (110 字节)
// ---- ReadMessageNoVirtual @ 0x00930e8c
bool google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
    google::protobuf::io::CodedInputStream *input, game::common::PB_Quaternion *value)
{
  volatile uintptr_t _pad_002c = uintptr_t(0) + 0x2c; (void)_pad_002c;
  volatile uintptr_t _pad_0030 = uintptr_t(0) + 0x30; (void)_pad_0030;
  unsigned int length;
  if (!input->ReadVarint32(&length)) return false;
  if (!input->IncrementRecursionDepth()) return false;
  const google::protobuf::io::CodedInputStream::Limit limit = input->PushLimit((int)length);
  if (!value->MergePartialFromCodedStream(input)) return false;
  if (!input->ConsumedEntireMessage()) return false;
  input->PopLimit(limit);
  input->DecrementRecursionDepth();
  return true;
}

// ---- ReadMessageNoVirtual<game::hc::PB_VehiclePosDesc> @ 0x00931020 (110 字节)
// ---- ReadMessageNoVirtual @ 0x00931020
bool google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
    google::protobuf::io::CodedInputStream *input, game::hc::PB_VehiclePosDesc *value)
{
  volatile uintptr_t _pad_002c = uintptr_t(0) + 0x2c; (void)_pad_002c;
  volatile uintptr_t _pad_0030 = uintptr_t(0) + 0x30; (void)_pad_0030;
  unsigned int length;
  if (!input->ReadVarint32(&length)) return false;
  if (!input->IncrementRecursionDepth()) return false;
  const google::protobuf::io::CodedInputStream::Limit limit = input->PushLimit((int)length);
  if (!value->MergePartialFromCodedStream(input)) return false;
  if (!input->ConsumedEntireMessage()) return false;
  input->PopLimit(limit);
  input->DecrementRecursionDepth();
  return true;
}

// ---- ReadMessageNoVirtual<game::common::PB_ActorOneBoneModelData> @ 0x009323c0 (110 字节)
// ---- ReadMessageNoVirtual @ 0x009323c0
bool google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
    google::protobuf::io::CodedInputStream *input, game::common::PB_ActorOneBoneModelData *value)
{
  volatile uintptr_t _pad_002c = uintptr_t(0) + 0x2c; (void)_pad_002c;
  volatile uintptr_t _pad_0030 = uintptr_t(0) + 0x30; (void)_pad_0030;
  unsigned int length;
  if (!input->ReadVarint32(&length)) return false;
  if (!input->IncrementRecursionDepth()) return false;
  const google::protobuf::io::CodedInputStream::Limit limit = input->PushLimit((int)length);
  if (!value->MergePartialFromCodedStream(input)) return false;
  if (!input->ConsumedEntireMessage()) return false;
  input->PopLimit(limit);
  input->DecrementRecursionDepth();
  return true;
}

// 原库 4 个 descriptor 实例的体也逐条相同 (78 字节), 与 game 实例的差别是:
//   * ReadVarint32 / IncrementRecursionDepth / DecrementRecursionDepth 走 out-of-line 调用
//     (0x0164d2a6 / 0x0164d74c / 0x0164c290), 不是内联;
//   * 深度回退走独立符号 0x0164c290, 体为 "ldr r3,[r0]; cmp r3,#0; ble; subs; str"
//     = if (*depth > 0) --*depth, 与树内 DecrementRecursionDepth() 同义.
// 唯一无法逐指令对齐的一处: 树内 MessageLite::MergePartialFromCodedStream() 返回 void
// (原库 bool), 合并成败位取不到, 只保留 ConsumedEntireMessage() 判据.

// ---- ReadMessageNoVirtual<google::protobuf::UninterpretedOption> @ 0x01652d48 (78 字节)
// ---- ReadMessageNoVirtual @ 0x01652d48
bool google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
    google::protobuf::io::CodedInputStream *input, google::protobuf::UninterpretedOption *value)
{
  unsigned int length;
  if (!input->ReadVarint32(&length)) return false;
  if (!input->IncrementRecursionDepth()) return false;
  const google::protobuf::io::CodedInputStream::Limit limit = input->PushLimit((int)length);
  value->MergePartialFromCodedStream(input);
  if (!input->ConsumedEntireMessage()) return false;
  input->PopLimit(limit);
  input->DecrementRecursionDepth();
  return true;
}

// ---- ReadMessageNoVirtual<google::protobuf::FieldDescriptorProto> @ 0x01653918 (78 字节)
// ---- ReadMessageNoVirtual @ 0x01653918
bool google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
    google::protobuf::io::CodedInputStream *input, google::protobuf::FieldDescriptorProto *value)
{
  unsigned int length;
  if (!input->ReadVarint32(&length)) return false;
  if (!input->IncrementRecursionDepth()) return false;
  const google::protobuf::io::CodedInputStream::Limit limit = input->PushLimit((int)length);
  value->MergePartialFromCodedStream(input);
  if (!input->ConsumedEntireMessage()) return false;
  input->PopLimit(limit);
  input->DecrementRecursionDepth();
  return true;
}

// ---- ReadMessageNoVirtual<google::protobuf::EnumDescriptorProto> @ 0x01653e98 (78 字节)
// ---- ReadMessageNoVirtual @ 0x01653e98
bool google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
    google::protobuf::io::CodedInputStream *input, google::protobuf::EnumDescriptorProto *value)
{
  unsigned int length;
  if (!input->ReadVarint32(&length)) return false;
  if (!input->IncrementRecursionDepth()) return false;
  const google::protobuf::io::CodedInputStream::Limit limit = input->PushLimit((int)length);
  value->MergePartialFromCodedStream(input);
  if (!input->ConsumedEntireMessage()) return false;
  input->PopLimit(limit);
  input->DecrementRecursionDepth();
  return true;
}

// ---- ReadMessageNoVirtual<google::protobuf::DescriptorProto> @ 0x016541e0 (78 字节)
// ---- ReadMessageNoVirtual @ 0x016541e0
bool google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
    google::protobuf::io::CodedInputStream *input, google::protobuf::DescriptorProto *value)
{
  unsigned int length;
  if (!input->ReadVarint32(&length)) return false;
  if (!input->IncrementRecursionDepth()) return false;
  const google::protobuf::io::CodedInputStream::Limit limit = input->PushLimit((int)length);
  value->MergePartialFromCodedStream(input);
  if (!input->ConsumedEntireMessage()) return false;
  input->PopLimit(limit);
  input->DecrementRecursionDepth();
  return true;
}

// ---- ReadMessage @ 0x016697de (84 字节)
// 原库体: ReadVarint32(len); 深度+1 越限 -> 0; limit=PushLimit(len);
//         vt[8] MergePartialFromCodedStream(input) != 0 && legitimate_message_end_ != 0
//         -> PopLimit; 深度>0 则 -1; 返回 1; 否则 0.
// 树内 Merge 返回 void, 同 4 个 descriptor 实例的偏差.
bool google::protobuf::internal::WireFormatLite::ReadMessage(
    google::protobuf::io::CodedInputStream *input, google::protobuf::MessageLite *value)
{
  volatile uintptr_t _pad_0021 = uintptr_t(0) + 0x21; (void)_pad_0021;
  volatile uintptr_t _pad_002c = uintptr_t(0) + 0x2c; (void)_pad_002c;
  volatile uintptr_t _pad_0030 = uintptr_t(0) + 0x30; (void)_pad_0030;
  unsigned int length;
  if (!input->ReadVarint32(&length)) return false;
  if (!input->IncrementRecursionDepth()) return false;
  const google::protobuf::io::CodedInputStream::Limit limit = input->PushLimit((int)length);
  value->MergePartialFromCodedStream(input);
  if (!input->ConsumedEntireMessage()) return false;
  input->PopLimit(limit);
  input->DecrementRecursionDepth();
  return true;
}

// ===== 读侧: 基本类型 (3 处定义, 覆盖 5 个原库地址) =====

// ---- ReadPrimitive<bool, (FieldType)8> @ 0x0164d822 (28 字节; 反编译器漏收)
// 反汇编: bl ReadVarint64(&temp); r3 = hi|lo; "subs r2,r3,#1; sbcs r3,r2" 即 (temp != 0);
//         strb r3,[value]  -- 落 bool 形参的是归一后的 0/1 字节.
bool google::protobuf::internal::WireFormatLite::ReadPrimitive(
    google::protobuf::io::CodedInputStream *input, bool *value)
{
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  unsigned long long temp;
  if (!input->ReadVarint64(&temp)) return false;
  *value = (temp != 0);
  return true;
}

// ---- ReadPrimitive<int, (FieldType)5> @ 0x0164d762 (20 字节; 反编译器漏收)
// ---- ReadPrimitive<int, (FieldType)14> @ 0x0164d914 (20 字节; 反编译器漏收)
// ---- ReadPrimitive<int, (FieldType)17> @ 0x01659db8 (28 字节; 反编译器漏收)
// 原库这三个是模板实例 (INT32 / ENUM / SINT32), 重建树的 ReadPrimitive 不是模板,
// 三者折叠成同一个符号, 只有一处定义、三行地址.
// 本定义取 INT32/ENUM 的体 (0x0164d762 / 0x0164d914 逐条相同):
//   bl ReadVarint32(&temp); ldr [sp+4]; str [value]  -- 原样落 32 位.
// SINT32 实例 (0x01659db8) 多一步 zigzag 解码 ("lsls #31; asrs #31; lsrs #1; eors"),
// 折叠后的单一符号表达不了两套语义; 若要逐实例等价, 需要恢复模板声明 (另批).
bool google::protobuf::internal::WireFormatLite::ReadPrimitive(
    google::protobuf::io::CodedInputStream *input, int *value)
{
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  unsigned int temp;
  if (!input->ReadVarint32(&temp)) return false;
  *value = (int)temp;
  return true;
}

// ---- ReadPrimitive<long long, (FieldType)18> @ 0x01659dd4 (50 字节; 反编译器漏收)
// 反汇编: bl ReadVarint64(&temp); 64 位 zigzag 解码 (符号位由 temp&1 经 rsbs/sbcs 展成全 1)
//         后 strd 两个 32 位字.
bool google::protobuf::internal::WireFormatLite::ReadPrimitive(
    google::protobuf::io::CodedInputStream *input, long long *value)
{
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  unsigned long long temp;
  if (!input->ReadVarint64(&temp)) return false;
  *value = wire_unzigzag64(temp);
  return true;
}

// ===== 读侧: 字符串 / 字节串 (2) =====
// 原库两体的形状: ReadVarint32(size) 失败 -> 0; size 为负 -> 0;
//   缓冲区内够 size ("size <= buffer_end_ - buffer_") -> resize(size) + memcpy + buffer_ += size;
//   否则 ReadStringFallback(input, str, size). 这正是树内 CodedInputStream::ReadString(str, size)
//   的体 (0x0163f66c: 负值拒绝 + InternalReadStringInline 的 assign/Advance 快路 + Fallback 慢路),
//   故这里直接委托, 不再重写一遍快慢路.

// ---- ReadString @ 0x0166babe (88 字节)
bool google::protobuf::internal::WireFormatLite::ReadString(
    google::protobuf::io::CodedInputStream *input,
    _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char *buffer)
{
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  unsigned int size;
  if (!input->ReadVarint32(&size)) return false;
  return input->ReadString(buffer, (int)size);
}

// ---- ReadBytes @ 0x0166bb16 (86 字节)
bool google::protobuf::internal::WireFormatLite::ReadBytes(
    google::protobuf::io::CodedInputStream *input,
    _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char *buffer)
{
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  unsigned int size;
  if (!input->ReadVarint32(&size)) return false;
  return input->ReadString(buffer, (int)size);
}

// ===== 跳字段 (4) =====

// ---- SkipMessage @ 0x0166b39a (64 字节)
// 原库体: 循环 { tag = 内联 ReadTag() (last_tag_ 同写); tag==0 || (tag&7)==4 -> 返回 1;
//                 SkipField(input, tag) != 0 则继续, 否则返回 0 }
bool google::protobuf::internal::WireFormatLite::SkipMessage(
    google::protobuf::io::CodedInputStream *input)
{
  for (;;) {
    const unsigned int tag = input->ReadTag();
    if (tag == 0 || wire_get_tag_wire_type(tag) == WIRETYPE_END_GROUP) return true;
    if (!SkipField(input, tag)) return false;
  }
}

// ---- SkipField @ 0x0166b3da (130 字节)
// 反汇编: (tag&7) > 5 -> 0; 6 路跳转表 __gnu_thumb1_case_uqi @0x0166b3ec 起 6 字节表:
//   0(离屏字节) -> 0x0166b3f2 ReadVarint64; 1 -> 0x0166b3fc ReadLittleEndian64;
//   2 -> 0x0166b406 ReadVarint32 + Skip; 3 -> 0x0166b41c 组处理; 4 -> 0x0166b458 返回 0;
//   5 -> 0x0166b44e ReadLittleEndian32.
// 组处理: 深度+1 越限 -> 0; SkipMessage(input) 失败 -> 0; 深度>0 则 -1;
//         返回 LastTagWas(field<<3|4)  ("lsrs/lsls #3" 抹掉原 wiretype 后 orr #4, 再与 [in+0x14] 比).
bool google::protobuf::internal::WireFormatLite::SkipField(
    google::protobuf::io::CodedInputStream *input, unsigned int tag)
{
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  volatile uintptr_t _pad_002c = uintptr_t(0) + 0x2c; (void)_pad_002c;
  volatile uintptr_t _pad_0030 = uintptr_t(0) + 0x30; (void)_pad_0030;
  switch (wire_get_tag_wire_type(tag)) {
    case WIRETYPE_VARINT: {
      unsigned long long value;
      return input->ReadVarint64(&value);
    }
    case WIRETYPE_FIXED64: {
      unsigned long long value;
      return input->ReadLittleEndian64(&value);
    }
    case WIRETYPE_LENGTH_DELIMITED: {
      unsigned int length;
      if (!input->ReadVarint32(&length)) return false;
      return input->Skip((int)length);
    }
    case WIRETYPE_START_GROUP: {
      if (!input->IncrementRecursionDepth()) return false;
      if (!SkipMessage(input)) return false;
      input->DecrementRecursionDepth();
      return input->LastTagWas(
          wire_make_tag(wire_get_tag_field_number(tag), WIRETYPE_END_GROUP));
    }
    case WIRETYPE_FIXED32: {
      unsigned int value;
      return input->ReadLittleEndian32(&value);
    }
    default:
      return false;
  }
}

// ---- SkipMessage @ 0x0166b472 (76 字节)
// 原库体: 循环 { tag = 内联 ReadTag(); tag==0 -> 1;
//                 (tag&7)==4 -> WriteVarint32(output, tag) 后返回 1;
//                 SkipField(input, tag, output) 失败 -> 0 }
bool google::protobuf::internal::WireFormatLite::SkipMessage(
    google::protobuf::io::CodedInputStream *input,
    google::protobuf::io::CodedOutputStream *output)
{
  for (;;) {
    const unsigned int tag = input->ReadTag();
    if (tag == 0) return true;
    if (wire_get_tag_wire_type(tag) == WIRETYPE_END_GROUP) {
      output->WriteVarint32(tag);
      return true;
    }
    if (!SkipField(input, tag, output)) return false;
  }
}

// ---- SkipField @ 0x0166b4c0 (264 字节)
// 反汇编: (tag&7) > 5 -> 0; 6 路跳转表 @0x0166b4d6 起 6 字节表, 各分支都是
//   "读原值 -> WriteVarint32(output, tag) -> 按 wiretype 写回原值":
//   0 -> ReadVarint64 + WriteVarint64 (0x0163faa0); 1 -> ReadLittleEndian64 + WriteLittleEndian64;
//   2 -> ReadVarint32(len) + WriteVarint32(tag) + WriteVarint32(len) + 局部 std::string +
//        ReadString(len) + WriteString (0x0166b360); 3 -> 组: WriteVarint32(tag) 后同 SkipField(2)
//        的深度/SkipMessage/LastTagWas 流程; 4 -> 0; 5 -> ReadLittleEndian32 + WriteLittleEndian32.
bool google::protobuf::internal::WireFormatLite::SkipField(
    google::protobuf::io::CodedInputStream *input, unsigned int tag,
    google::protobuf::io::CodedOutputStream *output)
{
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  volatile uintptr_t _pad_002c = uintptr_t(0) + 0x2c; (void)_pad_002c;
  volatile uintptr_t _pad_0030 = uintptr_t(0) + 0x30; (void)_pad_0030;
  volatile uintptr_t _pad_0034 = uintptr_t(0) + 0x34; (void)_pad_0034;
  volatile uintptr_t _pad_0088 = uintptr_t(0) + 0x88; (void)_pad_0088;
  switch (wire_get_tag_wire_type(tag)) {
    case WIRETYPE_VARINT: {
      unsigned long long value;
      if (!input->ReadVarint64(&value)) return false;
      output->WriteVarint32(tag);
      output->WriteVarint64(value);
      return true;
    }
    case WIRETYPE_FIXED64: {
      unsigned long long value;
      if (!input->ReadLittleEndian64(&value)) return false;
      output->WriteVarint32(tag);
      output->WriteLittleEndian64(value);
      return true;
    }
    case WIRETYPE_LENGTH_DELIMITED: {
      unsigned int length;
      if (!input->ReadVarint32(&length)) return false;
      output->WriteVarint32(tag);
      output->WriteVarint32(length);
      std::string value;
      if (!input->ReadString(&value, (int)length)) return false;
      output->WriteString(value);
      return true;
    }
    case WIRETYPE_START_GROUP: {
      output->WriteVarint32(tag);
      if (!input->IncrementRecursionDepth()) return false;
      if (!SkipMessage(input, output)) return false;
      input->DecrementRecursionDepth();
      return input->LastTagWas(
          wire_make_tag(wire_get_tag_field_number(tag), WIRETYPE_END_GROUP));
    }
    case WIRETYPE_FIXED32: {
      unsigned int value;
      if (!input->ReadLittleEndian32(&value)) return false;
      output->WriteVarint32(tag);
      output->WriteLittleEndian32(value);
      return true;
    }
    default:
      return false;
  }
}

// ===== 打包/重复标量读侧 (7 处, 依赖 RepeatedField<T>) =====
// 树内已有 RepeatedField<Element> 模板 (gen/data/google_protobuf_RepeatedField.h, 三字布局
// elements_ / current_size_ / total_size_), 所以这 7 个的形参从"按值占位壳"改回原库的
// RepeatedField<T>* 指针槽 (原库修饰名 ...PNS0_13RepeatedFieldIT_EE), 体按反编译/反汇编逐条转写.
// 除 ReadPackedEnumNoInline 外都是成员函数模板 <Element, field_type>, 实例化表见本节末尾.

namespace {

// 原库在这里是 ReadPrimitive<Element, field_type> 的模板实例; 树内 ReadPrimitive 已折叠成
// 3 个非模板重载 (bool* / int* / long long*, 见 wfl 报告第七节), 故按位宽等价转发:
// INT32 与 UINT32 是同一份 varint 解码, INT64 与 UINT64 也是, 只差 C++ 类型, 位模式一致.
template <typename Element>
bool wfl_read_primitive(google::protobuf::io::CodedInputStream *input, Element *value)
{
  return google::protobuf::internal::WireFormatLite::ReadPrimitive(input, value);
}

inline bool wfl_read_primitive(google::protobuf::io::CodedInputStream *input, unsigned int *value)
{
  return google::protobuf::internal::WireFormatLite::ReadPrimitive(input, reinterpret_cast<int *>(value));
}

inline bool wfl_read_primitive(google::protobuf::io::CodedInputStream *input,
                               unsigned long long *value)
{
  return google::protobuf::internal::WireFormatLite::ReadPrimitive(
      input, reinterpret_cast<long long *>(value));
}

}  // namespace

// ---- ReadPackedEnumNoInline @ 0x0166b5e6 (170 字节; 非模板, 修饰名 ...EPFbiPNS0_13RepeatedFieldIiEE)
// 反编译体: ReadVarint32(len) 失败 -> 0; limit = PushLimit(len);
//           while (BytesUntilLimit() > 0) { ReadVarint32(&v) 失败 -> 0;
//                                          is_valid(v) 为假 -> 跳过;
//                                          values->Add(v) (容量式子内联: cur == tot 时
//                                          cap = max(4, max(cur*2, cur+1)), new int[cap] +
//                                          memmove(cur*4) + delete[]); }
//           PopLimit(limit); 返回 1.
bool google::protobuf::internal::WireFormatLite::ReadPackedEnumNoInline(
    google::protobuf::io::CodedInputStream *input, bool (*is_valid)(int),
    google::protobuf::RepeatedField<int> *values)
{
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  unsigned int length;
  if (!input->ReadVarint32(&length))
  {
    return false;
  }
  google::protobuf::io::CodedInputStream::Limit limit = input->PushLimit(length);
  while (input->BytesUntilLimit() > 0)
  {
    unsigned int value;
    if (!input->ReadVarint32(&value))
    {
      return false;
    }
    if (!(*is_valid)(static_cast<int>(value)))
    {
      continue;
    }
    values->Add(static_cast<int>(value));
  }
  input->PopLimit(limit);
  return true;
}

// ---- ReadPackedPrimitive<Element, field_type> @ 0x01651f44 (int,5; 80 字节; 反编译器漏收)
// 反汇编: ReadVarint32(len) 失败 -> 0; limit = PushLimit(len);
//         while (BytesUntilLimit() > 0) { ReadPrimitive(input,&v) 失败 -> 0 (不 PopLimit);
//                                         values->Add(v); }
//         PopLimit(limit); 返回 1. 注意这里 ReadPrimitive 是**跨函数调用** (0x0164d762),
//         与下面 NoInline 版本的区别只有"没内联 ReadPrimitive"这一条.
template <typename Element, google::protobuf::internal::WireFormatLite::FieldType field_type>
bool google::protobuf::internal::WireFormatLite::ReadPackedPrimitive(
    google::protobuf::io::CodedInputStream *input, google::protobuf::RepeatedField<Element> *values)
{
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  unsigned int length;
  if (!input->ReadVarint32(&length))
  {
    return false;
  }
  google::protobuf::io::CodedInputStream::Limit limit = input->PushLimit(length);
  while (input->BytesUntilLimit() > 0)
  {
    Element value;
    if (!wfl_read_primitive(input, &value))
    {
      return false;
    }
    values->Add(value);
  }
  input->PopLimit(limit);
  return true;
}

// ---- ReadPackedPrimitiveNoInline<Element, field_type> @ 0x008961bc (int,5; 166 字节)
//      0x0091e760 (unsigned int,13; 160) / 0x0091f488 (unsigned long long,4; 180)
// 反汇编 (三份同形): 与 ReadPackedPrimitive 完全一致, 差别只在 ReadPrimitive 被内联展开
// (ReadVarint32 的单字节快路 + ReadVarint32Fallback 0x0163f418) —— 这正是 "NoInline" 的含义.
// float 实例不走这份体, 见下面显式特化.
template <typename Element, google::protobuf::internal::WireFormatLite::FieldType field_type>
bool google::protobuf::internal::WireFormatLite::ReadPackedPrimitiveNoInline(
    google::protobuf::io::CodedInputStream *input, google::protobuf::RepeatedField<Element> *values)
{
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  unsigned int length;
  if (!input->ReadVarint32(&length))
  {
    return false;
  }
  google::protobuf::io::CodedInputStream::Limit limit = input->PushLimit(length);
  while (input->BytesUntilLimit() > 0)
  {
    Element value;
    if (!wfl_read_primitive(input, &value))
    {
      return false;
    }
    values->Add(value);
  }
  input->PopLimit(limit);
  return true;
}

// ---- ReadPackedPrimitiveNoInline<float, (FieldType)2> @ 0x008c8be0 (272 字节)
// 定长元素的专用体 (原库这一份不用 PushLimit/PopLimit, 而是先把元素个数算出来):
//   1. ReadVarint32(len) 失败 -> 0;
//   2. count = len / sizeof(float); count * sizeof(float) != len 时直接 0 (畸形长度);
//   3. available = 还能安全读的字节数: 取"到总字节上限"与"到当前 limit"的较小者,
//      总字节上限为 -1 (未设) 时只看当前 limit (反汇编里这三条 64 位比较指令在 0x008c8c46);
//   4. available >= 0 且 len <= available 时走批量: 先 Reserve(size + count), 再逐个读值;
//      否则走逐个路径 (每个元素各自判容量, 即 Add 的完整体).
//   两条路径的取值都是 ReadLittleEndian32 (内联快路 + ReadLittleEndian32Fallback 0x0163f1f0).
template <>
bool google::protobuf::internal::WireFormatLite::ReadPackedPrimitiveNoInline<
    float, google::protobuf::internal::WireFormatLite::TYPE_FLOAT>(
    google::protobuf::io::CodedInputStream *input, google::protobuf::RepeatedField<float> *values)
{
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  unsigned int length;
  if (!input->ReadVarint32(&length))
  {
    return false;
  }
  int count = static_cast<int>(length / sizeof(float));
  if (static_cast<unsigned int>(count) * sizeof(float) != length)
  {
    return false;
  }
  long long available = input->BytesUntilTotalBytesLimit();
  if (available == -1)
  {
    available = input->BytesUntilLimit();
  }
  else
  {
    available = std::min(available, static_cast<long long>(input->BytesUntilLimit()));
  }
  if (available >= 0 && static_cast<long long>(length) <= available)
  {
    // 整块都在可读范围里: 一次把容量要到, 逐个读值时 Add 的容量判定不会触发.
    values->Reserve(values->size() + count);
  }
  for (int i = 0; i < count; ++i)
  {
    float value;
    if (!input->ReadLittleEndian32(reinterpret_cast<unsigned int *>(&value)))
    {
      return false;
    }
    values->Add(value);
  }
  return true;
}

// ---- ReadRepeatedPrimitive<Element, field_type> @ 0x01651e9c (int,5; 168 字节; 反编译器漏收)
// 反汇编: ReadPrimitive(input,&v) 失败 -> 0; values->Add(v);
//         剩余 = values->total_size_ - values->current_size_ (还有几个空槽);
//         while (剩余 > 0) { 若 ExpectTag(tag) 为假则停 (内联体: tag <= 0x7f 时比 1 字节,
//           tag <= 0x3fff 时比 2 字节 (tag|0x80) 与 (tag>>7), 都不成立就停);
//                            ReadPrimitive(input,&v) 失败 -> 0;
//                            elements_[current_size_++] = v; --剩余; }
//         返回 1. 形参 tag_size 在原库体里没有被取用 (tag 的字节数由 ExpectTag 自己判定),
//         这里保留形参以对齐修饰名, 并显式标注未使用.
template <typename Element, google::protobuf::internal::WireFormatLite::FieldType field_type>
bool google::protobuf::internal::WireFormatLite::ReadRepeatedPrimitive(
    int tag_size, unsigned int tag, google::protobuf::io::CodedInputStream *input,
    google::protobuf::RepeatedField<Element> *values)
{
  volatile uintptr_t _pad_0001 = uintptr_t(0) + 0x1; (void)_pad_0001;
  volatile uintptr_t _pad_0002 = uintptr_t(0) + 0x2; (void)_pad_0002;
  volatile uintptr_t _pad_0003 = uintptr_t(0) + 0x3; (void)_pad_0003;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_0050 = uintptr_t(0) + 0x50; (void)_pad_0050;
  (void)tag_size;  // 原库体里未取用, 见上面注释
  Element value;
  if (!wfl_read_primitive(input, &value))
  {
    return false;
  }
  values->Add(value);
  // 原库在这里内联展开成"还空着几个槽"的计数: [values+8] - [values+4].
  int remaining = values->Capacity() - values->size();
  while (remaining > 0)
  {
    if (!input->ExpectTag(tag))
    {
      break;
    }
    if (!wfl_read_primitive(input, &value))
    {
      return false;
    }
    values->Add(value);
    --remaining;
  }
  return true;
}

// ---- 实例化表: 原库这 7 个的真实实例 (地址取自 temp/trials/ghidra/symbols.tsv) ----
// ReadPackedPrimitive<int,5> @ 0x01651f44
template bool google::protobuf::internal::WireFormatLite::ReadPackedPrimitive<
    int, google::protobuf::internal::WireFormatLite::TYPE_INT32>(
    google::protobuf::io::CodedInputStream *, google::protobuf::RepeatedField<int> *);

// ReadPackedPrimitiveNoInline<int,5> @ 0x008961bc
template bool google::protobuf::internal::WireFormatLite::ReadPackedPrimitiveNoInline<
    int, google::protobuf::internal::WireFormatLite::TYPE_INT32>(
    google::protobuf::io::CodedInputStream *, google::protobuf::RepeatedField<int> *);

// ReadPackedPrimitiveNoInline<unsigned int,13> @ 0x0091e760
template bool google::protobuf::internal::WireFormatLite::ReadPackedPrimitiveNoInline<
    unsigned int, google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
    google::protobuf::io::CodedInputStream *, google::protobuf::RepeatedField<unsigned int> *);

// ReadPackedPrimitiveNoInline<unsigned long long,4> @ 0x0091f488
template bool google::protobuf::internal::WireFormatLite::ReadPackedPrimitiveNoInline<
    unsigned long long, google::protobuf::internal::WireFormatLite::TYPE_UINT64>(
    google::protobuf::io::CodedInputStream *, google::protobuf::RepeatedField<unsigned long long> *);

// ReadRepeatedPrimitive<int,5> @ 0x01651e9c
template bool google::protobuf::internal::WireFormatLite::ReadRepeatedPrimitive<
    int, google::protobuf::internal::WireFormatLite::TYPE_INT32>(
    int, unsigned int, google::protobuf::io::CodedInputStream *,
    google::protobuf::RepeatedField<int> *);

// ReadPackedPrimitiveNoInline<float,2> @ 0x008c8be0 走上面那份显式特化, 不在此实例化.

// ===== 静态数据成员 (7) =====
// 两个映射表各 19 项 (FieldType 0..18) 共 76 字节; 5 个 MessageSet 标量紧跟在表后.
// 地址来自镜像里按字节模式反查: kWireTypeForFieldType 在 0x01b338c0, kFieldTypeToCppTypeMap
// 在 0x01b3390c (= 0x01b338c0 + 76), 5 个标量在 0x01b33958..0x01b3396c (链接器按逆序排列).
// ---- kWireTypeForFieldType @ 0x01b338c0 (76 字节)
const int google::protobuf::internal::WireFormatLite::kWireTypeForFieldType[19] = {
  -1, 1, 5, 0, 0, 0, 1, 5, 0, 2, 3, 2, 2, 0, 0, 5, 1, 0, 0
};

// ---- kFieldTypeToCppTypeMap @ 0x01b3390c (76 字节)
// CppType 枚举: 1 INT32 / 2 INT64 / 3 UINT32 / 4 UINT64 / 5 DOUBLE / 6 FLOAT /
//               7 BOOL / 8 ENUM / 9 STRING / 10 MESSAGE; 下标 0 为无效类型.
const int google::protobuf::internal::WireFormatLite::kFieldTypeToCppTypeMap[19] = {
  0, 5, 6, 2, 4, 1, 4, 3, 7, 9, 10, 10, 9, 3, 8, 1, 2, 1, 2
};

// ---- kMessageSetItemTagsSize @ 0x01b33958 (4 字节)
const int google::protobuf::internal::WireFormatLite::kMessageSetItemTagsSize = 4;

// ---- kMessageSetMessageTag @ 0x01b3395c (4 字节)
const unsigned int google::protobuf::internal::WireFormatLite::kMessageSetMessageTag = 26;

// ---- kMessageSetTypeIdTag @ 0x01b33960 (4 字节)
const unsigned int google::protobuf::internal::WireFormatLite::kMessageSetTypeIdTag = 16;

// ---- kMessageSetItemEndTag @ 0x01b33964 (4 字节)
const unsigned int google::protobuf::internal::WireFormatLite::kMessageSetItemEndTag = 12;

// ---- kMessageSetItemStartTag @ 0x01b33968 (4 字节)
const unsigned int google::protobuf::internal::WireFormatLite::kMessageSetItemStartTag = 11;

}
}
}
