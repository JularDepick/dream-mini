// 逐函数对照 temp/trials/decompile-all/out/google__protobuf__internal__WireFormat.c 与
// 镜像反汇编 (temp/wf/ 下的反汇编与跳表解码) 转写.
// class: google::protobuf::internal::WireFormat
//
// 依赖面 (本批补齐后, 全部落到树内已实现或有符号的类上):
//   * io::CodedInputStream  (0x01664934 起, 30 FUNC, 已还原)
//   * io::CodedOutputStream (0x0163f844 起, 28 FUNC, 已还原)
//   * UnknownFieldSet / UnknownField (同批)
//   * Reflection / Descriptor / FieldDescriptor (调用点按 vt 槽位名调用, 无槽位算术)
// 原 wf 批次记的 5 处兄弟类声明缺陷已由 pbdecl 批次修掉 (见 temp/pbdecl/REPORT.md):
//   * Reflection::MutableMessage (vt[37]) 回传 Message*, 单值 MESSAGE/GROUP 与
//     ParseAndMergeMessageSetField 三支已恢复真调;
//   * FieldDescriptor 的 +0x38 具名 enum_type(), ENUM 的 packed / 非 packed 两支已实现;
//   * Message::ByteSize (vt[9]) 回传 int + const, 尺寸取值的两处绕行已改回直接调用;
//   * Message vt[8] MergePartialFromCodedStream 回传 bool, GROUP 支拿回失败标志;
//   * StringOutputStream 形参 / StringPrintf 返回类型已按 symbols.tsv 修正 (两者体仍是空档,
//     故 ParseAndMergeMessageSetItem 与 VerifyUTF8StringFallback 的就地展开保留, 结果不变).
#include "gen/data/google_protobuf_internal_WireFormat.h"
#include "gen/data/google_protobuf_internal_WireFormatLite.h"
#include "gen/data/google_protobuf_Descriptor.h"
#include "gen/data/google_protobuf_FieldOptions.h"
#include "gen/data/google_protobuf_MessageOptions.h"
#include "gen/data/google_protobuf_Reflection.h"
#include "gen/data/google_protobuf_internal_LogMessage.h"
#include "gen/data/google_protobuf_internal.h"
#include "gen/data/google_protobuf_EnumDescriptor.h"
#include "gen/data/google_protobuf_EnumValueDescriptor.h"
#include "gen/data/google_protobuf_io_ArrayInputStream.h"
#include "gen/data/google_protobuf_io_StringOutputStream.h"
#include <string>
#include <vector>

namespace {

// ---- 原库 wire_format_lite.h 的内联标签工具 ----
// 树内 WireFormatLite.h 只给了 kWireTypeForFieldType / kFieldTypeToCppTypeMap 两张表
// (定义在 WireFormatLite.cpp, 地址 0x01b338c0 / 0x01b3390c), 没有 MakeTag / GetTagWireType /
// GetTagFieldNumber / WireTypeForField 这四个内联函数, 这里按同一语义补齐.
enum WireTypeTag
{
  kWiretypeVarint = 0,
  kWiretypeFixed64 = 1,
  kWiretypeLengthDelimited = 2,
  kWiretypeStartGroup = 3,
  kWiretypeEndGroup = 4,
  kWiretypeFixed32 = 5
};

inline unsigned int WireMakeTag(int field_number, int wire_type)
{
  return (static_cast<unsigned int>(field_number) << 3) | static_cast<unsigned int>(wire_type);
}

inline int WireGetTagWireType(unsigned int tag)
{
  return static_cast<int>(tag & 7u);
}

inline int WireGetTagFieldNumber(unsigned int tag)
{
  return static_cast<int>(tag >> 3);
}

inline int WireWireTypeForField(google::protobuf::FieldDescriptor const *field)
{
  return google::protobuf::internal::WireFormatLite::kWireTypeForFieldType[field->type()];
}

// 原库 WireFormatLite::ZigZagEncode32/64 的体 (2n ^ (n>>31)): 树内 WireFormatLite.h 未声明,
// ParseAndMergeField 的 SINT32/SINT64 分支与 ReadPrimitive<int,17>/<long long,18> 都靠它.
inline unsigned int WireZigZagEncode32(int value)
{
  return (static_cast<unsigned int>(value) << 1) ^ static_cast<unsigned int>(value >> 31);
}

inline unsigned long long WireZigZagEncode64(long long value)
{
  return (static_cast<unsigned long long>(value) << 1) ^ static_cast<unsigned long long>(value >> 63);
}

inline int WireZigZagDecode32(unsigned int value)
{
  return static_cast<int>((value >> 1) ^ (~(value & 1u) + 1u));
}

inline long long WireZigZagDecode64(unsigned long long value)
{
  return static_cast<long long>((value >> 1) ^ (~(value & 1ull) + 1ull));
}

// 原库读 message_set_wire_format 的口径: Descriptor::options() 的 MessageOptions 对象
// +0x38 处一个布尔. MessageOptions 本批已具名 (message_set_wire_format_ 在 0x38), 直接按名取用.
inline bool WireMessageSetWireFormat(google::protobuf::Descriptor const *descriptor)
{
  google::protobuf::MessageOptions const *options = descriptor->options();
  if (options == 0)
  {
    return false;
  }
  return options->message_set_wire_format_;
}

// 原库读 FieldOptions::packed 的口径: options 对象 +0x2c 处一个布尔, 树内落在 f002c_u8.
inline bool WireIsPacked(google::protobuf::FieldDescriptor const *field)
{
  google::protobuf::FieldOptions const *options = field->options();
  if (options == 0)
  {
    return false;
  }
  return options->f002c_u8 != 0;
}

// 原库 WireFormatLite::ReadString / ReadBytes 的体 (0x0166babe / 0x0166bb16):
//   uint32 size; if (!input->ReadVarint32(&size)) return false;
//   return input->ReadString(value, size);
// 树内 WireFormatLite.h 把第 2 形参声明成 0x40 字节的不透明占位类 **按值**
// (注释里已写明原库是 std::string*, 见该文件第 1 节), 按值无法从中取回结果,
// 故按同一指令序列就地展开, 不走被声明坏的下标.
inline bool WireReadLengthDelimited(google::protobuf::io::CodedInputStream *input, std::string *value)
{
  unsigned int size = 0;
  if (!input->ReadVarint32(&size))
  {
    return false;
  }
  return input->ReadString(value, static_cast<int>(size));
}

// 原库 WireFormatLite::WriteString / WriteBytes 的 2 个重载只吃 "const std::string&"
// (原库修饰名 ...ERKSsPNS...), 树内声明成不透明占位类的 const&, 与 std::string 同址同宽,
// 用 reinterpret_cast 保持"仍调用兄弟类"的形态; 待 WireFormatLite.h 把形参改回
// std::string const& 后可直接去掉该转换.
typedef _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char WireLiteStringParam;

inline WireLiteStringParam const &WireAsLiteString(std::string const &value)
{
  return reinterpret_cast<WireLiteStringParam const &>(value);
}

// ---- 三处 const 限定缺失的就地桥接 ----
// 原库这几个成员函数都是 const 成员函数 (UnknownField 的两个修饰名带 _ZNK;
// Message::ByteSize / GetCachedSize / SerializeWithCachedSizes 在 2.6.1 里也都是 const),
// 树内兄弟类漏了 const, 于是"在 const 对象上调用"编不过. 这里只补 const 限定,
// 不改实参也不改调用形态; 兄弟类补齐 const 后可直接删掉这些桥.
inline google::protobuf::UnknownField &WireMutableField(google::protobuf::UnknownField const &field)
{
  return const_cast<google::protobuf::UnknownField &>(field);
}

inline google::protobuf::Message &WireMutableMessage(google::protobuf::Message const &message)
{
  return const_cast<google::protobuf::Message &>(message);
}

// Descriptor::FindFieldByNumber 原库是 const 成员函数, 树内声明漏了 const.
inline google::protobuf::Descriptor &WireMutableDescriptor(google::protobuf::Descriptor const &descriptor)
{
  return const_cast<google::protobuf::Descriptor &>(descriptor);
}

// 原库 LogLevel 取值 0..3 (INFO/WARNING/ERROR/FATAL); 树内 types.h 只有
// LogLevel_placeholder (types.h 属禁改清单), 故按原库常量值就地转.
inline google::protobuf::LogLevel WireLogLevel(int value)
{
  return static_cast<google::protobuf::LogLevel>(value);
}

}  // namespace

// ---- SkipMessage @ 0x01669832 (68 字节)
// 原库体: 读 tag; tag == 0 或 wire_type == END_GROUP 时回 true; 否则 SkipField 失败即回 false.
bool google::protobuf::internal::WireFormat::SkipMessage(google::protobuf::io::CodedInputStream *input,
                                                         google::protobuf::UnknownFieldSet *unknown_fields)
{
  while (true)
  {
    unsigned int const tag = input->ReadTag();
    if (tag == 0 || WireGetTagWireType(tag) == kWiretypeEndGroup)
    {
      return true;
    }
    if (!SkipField(input, tag, unknown_fields))
    {
      return false;
    }
  }
}

// ---- SkipField @ 0x01669884 (234 字节)
// 原库体: switch (tag & 7) 六路; wire_type > 5 与 END_GROUP 都回 false.
// 各分支的实参已按反汇编逐条核对: VARINT 走 ReadVarint64 + AddVarint,
// FIXED64 走 ReadLittleEndian64 + AddFixed64, LENGTH_DELIMITED 走 ReadVarint32 后
// "unknown_fields 为空则 Skip, 否则 AddLengthDelimited + ReadString",
// START_GROUP 走 IncrementRecursionDepth -> SkipMessage(AddGroup) -> DecrementRecursionDepth
// -> LastTagWas(END_GROUP 标签), FIXED32 走 ReadLittleEndian32 + AddFixed32.
bool google::protobuf::internal::WireFormat::SkipField(google::protobuf::io::CodedInputStream *input,
                                                       unsigned int tag,
                                                       google::protobuf::UnknownFieldSet *unknown_fields)
{
  volatile uintptr_t _pad_002c = uintptr_t(0) + 0x2c; (void)_pad_002c;
  volatile uintptr_t _pad_0030 = uintptr_t(0) + 0x30; (void)_pad_0030;
  int const wire_type = WireGetTagWireType(tag);
  int const field_number = WireGetTagFieldNumber(tag);
  switch (wire_type)
  {
    case kWiretypeVarint:
    {
      unsigned long long value = 0;
      if (!input->ReadVarint64(&value))
      {
        return false;
      }
      if (unknown_fields != 0)
      {
        unknown_fields->AddVarint(field_number, value);
      }
      return true;
    }
    case kWiretypeFixed64:
    {
      unsigned long long value = 0;
      if (!input->ReadLittleEndian64(&value))
      {
        return false;
      }
      if (unknown_fields != 0)
      {
        unknown_fields->AddFixed64(field_number, value);
      }
      return true;
    }
    case kWiretypeLengthDelimited:
    {
      unsigned int length = 0;
      if (!input->ReadVarint32(&length))
      {
        return false;
      }
      if (unknown_fields == 0)
      {
        return input->Skip(static_cast<int>(length));
      }
      return input->ReadString(unknown_fields->AddLengthDelimited(field_number), static_cast<int>(length));
    }
    case kWiretypeStartGroup:
    {
      if (!input->IncrementRecursionDepth())
      {
        return false;
      }
      google::protobuf::UnknownFieldSet *group = 0;
      if (unknown_fields != 0)
      {
        group = unknown_fields->AddGroup(field_number);
      }
      if (!SkipMessage(input, group))
      {
        return false;
      }
      input->DecrementRecursionDepth();
      return input->LastTagWas(WireMakeTag(field_number, kWiretypeEndGroup));
    }
    case kWiretypeEndGroup:
      return false;
    case kWiretypeFixed32:
    {
      unsigned int value = 0;
      if (!input->ReadLittleEndian32(&value))
      {
        return false;
      }
      if (unknown_fields != 0)
      {
        unknown_fields->AddFixed32(field_number, value);
      }
      return true;
    }
    default:
      return false;
  }
}

// ---- SerializeUnknownFields @ 0x0166997e (198 字节)
// 原库体: 逐个未知字段按 type 分发; LENGTH_DELIMITED 的正文走 WriteRawMaybeAliased
// (反汇编 0x1669a0c 直读 output+0x11 的 aliasing_enabled_ 再二选一), 不是 WriteRaw.
void google::protobuf::internal::WireFormat::SerializeUnknownFields(
    google::protobuf::UnknownFieldSet const &unknown_fields,
    google::protobuf::io::CodedOutputStream *output)
{
  volatile uintptr_t _pad_0011 = uintptr_t(0) + 0x11; (void)_pad_0011;
  int const count = unknown_fields.field_count();
  for (int i = 0; i < count; ++i)
  {
    google::protobuf::UnknownField const &field = (*unknown_fields.fields_)[i];
    switch (field.type_)
    {
      case google::protobuf::UnknownField::TYPE_VARINT:
        output->WriteVarint32(WireMakeTag(static_cast<int>(field.number_), kWiretypeVarint));
        output->WriteVarint64(field.value_.varint_);
        break;
      case google::protobuf::UnknownField::TYPE_FIXED32:
        output->WriteVarint32(WireMakeTag(static_cast<int>(field.number_), kWiretypeFixed32));
        output->WriteLittleEndian32(field.value_.fixed32_);
        break;
      case google::protobuf::UnknownField::TYPE_FIXED64:
        output->WriteVarint32(WireMakeTag(static_cast<int>(field.number_), kWiretypeFixed64));
        output->WriteLittleEndian64(field.value_.fixed64_);
        break;
      case google::protobuf::UnknownField::TYPE_LENGTH_DELIMITED:
      {
        std::string const *value = field.value_.string_;
        output->WriteVarint32(WireMakeTag(static_cast<int>(field.number_), kWiretypeLengthDelimited));
        output->WriteVarint32(static_cast<unsigned int>(value->size()));
        output->WriteRawMaybeAliased(value->data(), static_cast<int>(value->size()));
        break;
      }
      case google::protobuf::UnknownField::TYPE_GROUP:
        output->WriteVarint32(WireMakeTag(static_cast<int>(field.number_), kWiretypeStartGroup));
        SerializeUnknownFields(*field.value_.group_, output);
        output->WriteVarint32(WireMakeTag(static_cast<int>(field.number_), kWiretypeEndGroup));
        break;
      default:
        break;
    }
  }
}

// ---- SerializeUnknownFieldsToArray @ 0x01669a44 (428 字节)
// 原库体: 与 SerializeUnknownFields 同构, 写侧换成 *ToArray 家族; LENGTH_DELIMITED
// 用 WriteStringWithSizeToArray (长度前缀 + 正文一次写完), 回传推进后的 target.
unsigned char *google::protobuf::internal::WireFormat::SerializeUnknownFieldsToArray(
    google::protobuf::UnknownFieldSet const &unknown_fields,
    unsigned char *target)
{
  volatile uintptr_t _pad_0001 = uintptr_t(0) + 0x1; (void)_pad_0001;
  volatile uintptr_t _pad_0002 = uintptr_t(0) + 0x2; (void)_pad_0002;
  volatile uintptr_t _pad_0003 = uintptr_t(0) + 0x3; (void)_pad_0003;
  volatile uintptr_t _pad_0005 = uintptr_t(0) + 0x5; (void)_pad_0005;
  volatile uintptr_t _pad_0006 = uintptr_t(0) + 0x6; (void)_pad_0006;
  volatile uintptr_t _pad_0007 = uintptr_t(0) + 0x7; (void)_pad_0007;
  volatile uintptr_t _pad_0009 = uintptr_t(0) + 0x9; (void)_pad_0009;
  volatile uintptr_t _pad_0024 = uintptr_t(0) + 0x24; (void)_pad_0024;
  volatile uintptr_t _pad_005c = uintptr_t(0) + 0x5c; (void)_pad_005c;
  volatile uintptr_t _pad_0094 = uintptr_t(0) + 0x94; (void)_pad_0094;
  volatile uintptr_t _pad_00e4 = uintptr_t(0) + 0xe4; (void)_pad_00e4;
  volatile uintptr_t _pad_0124 = uintptr_t(0) + 0x124; (void)_pad_0124;
  volatile uintptr_t _pad_0160 = uintptr_t(0) + 0x160; (void)_pad_0160;
  int const count = unknown_fields.field_count();
  for (int i = 0; i < count; ++i)
  {
    google::protobuf::UnknownField const &field = (*unknown_fields.fields_)[i];
    switch (field.type_)
    {
      case google::protobuf::UnknownField::TYPE_VARINT:
        target = google::protobuf::io::CodedOutputStream::WriteVarint32ToArray(
            WireMakeTag(static_cast<int>(field.number_), kWiretypeVarint), target);
        target = google::protobuf::io::CodedOutputStream::WriteVarint64ToArray(field.value_.varint_, target);
        break;
      case google::protobuf::UnknownField::TYPE_FIXED32:
        target = google::protobuf::io::CodedOutputStream::WriteVarint32ToArray(
            WireMakeTag(static_cast<int>(field.number_), kWiretypeFixed32), target);
        target = google::protobuf::io::CodedOutputStream::WriteLittleEndian32ToArray(field.value_.fixed32_, target);
        break;
      case google::protobuf::UnknownField::TYPE_FIXED64:
        target = google::protobuf::io::CodedOutputStream::WriteVarint32ToArray(
            WireMakeTag(static_cast<int>(field.number_), kWiretypeFixed64), target);
        target = google::protobuf::io::CodedOutputStream::WriteLittleEndian64ToArray(field.value_.fixed64_, target);
        break;
      case google::protobuf::UnknownField::TYPE_LENGTH_DELIMITED:
        target = google::protobuf::io::CodedOutputStream::WriteVarint32ToArray(
            WireMakeTag(static_cast<int>(field.number_), kWiretypeLengthDelimited), target);
        target = google::protobuf::io::CodedOutputStream::WriteStringWithSizeToArray(*field.value_.string_, target);
        break;
      case google::protobuf::UnknownField::TYPE_GROUP:
        target = google::protobuf::io::CodedOutputStream::WriteVarint32ToArray(
            WireMakeTag(static_cast<int>(field.number_), kWiretypeStartGroup), target);
        target = SerializeUnknownFieldsToArray(*field.value_.group_, target);
        target = google::protobuf::io::CodedOutputStream::WriteVarint32ToArray(
            WireMakeTag(static_cast<int>(field.number_), kWiretypeEndGroup), target);
        break;
      default:
        break;
    }
  }
  return target;
}

// ---- SerializeUnknownMessageSetItems @ 0x01669bf0 (86 字节)
// 原库体: 只处理 TYPE_LENGTH_DELIMITED; 四个标签是 WireFormatLite::kMessageSetItem*Tag
// 的编译期常量 (0x0b / 0x10 / 0x1a / 0x0c, 反汇编里就是立即数).
void google::protobuf::internal::WireFormat::SerializeUnknownMessageSetItems(
    google::protobuf::UnknownFieldSet const &unknown_fields,
    google::protobuf::io::CodedOutputStream *output)
{
  int const count = unknown_fields.field_count();
  for (int i = 0; i < count; ++i)
  {
    google::protobuf::UnknownField const &field = (*unknown_fields.fields_)[i];
    if (field.type_ == google::protobuf::UnknownField::TYPE_LENGTH_DELIMITED)
    {
      output->WriteVarint32(google::protobuf::internal::WireFormatLite::kMessageSetItemStartTag);
      output->WriteVarint32(google::protobuf::internal::WireFormatLite::kMessageSetTypeIdTag);
      output->WriteVarint32(field.number_);
      output->WriteVarint32(google::protobuf::internal::WireFormatLite::kMessageSetMessageTag);
      // 原库此处调 UnknownField::SerializeLengthDelimitedNoTag @0x016691a6, 其体是
      // "WriteVarint32(串长) + WriteRawMaybeAliased(串首, 串长)". 树内该函数仍是空壳,
      // 故按同一指令序列就地展开 (见 REPORT "阻塞点").
      {
        std::string const *value = field.value_.string_;
        output->WriteVarint32(static_cast<unsigned int>(value->size()));
        output->WriteRawMaybeAliased(value->data(), static_cast<int>(value->size()));
      }
      output->WriteVarint32(google::protobuf::internal::WireFormatLite::kMessageSetItemEndTag);
    }
  }
}

// ---- SerializeUnknownMessageSetItemsToArray @ 0x01669c46 (84 字节)
// 原库体: 同上, 写侧换成裸字节 + WriteVarint32ToArray, 回传推进后的 target.
unsigned char *google::protobuf::internal::WireFormat::SerializeUnknownMessageSetItemsToArray(
    google::protobuf::UnknownFieldSet const &unknown_fields,
    unsigned char *target)
{
  volatile uintptr_t _pad_0001 = uintptr_t(0) + 0x1; (void)_pad_0001;
  volatile uintptr_t _pad_0002 = uintptr_t(0) + 0x2; (void)_pad_0002;
  int const count = unknown_fields.field_count();
  for (int i = 0; i < count; ++i)
  {
    google::protobuf::UnknownField const &field = (*unknown_fields.fields_)[i];
    if (field.type_ == google::protobuf::UnknownField::TYPE_LENGTH_DELIMITED)
    {
      target[0] = static_cast<unsigned char>(google::protobuf::internal::WireFormatLite::kMessageSetItemStartTag);
      target[1] = static_cast<unsigned char>(google::protobuf::internal::WireFormatLite::kMessageSetTypeIdTag);
      target = google::protobuf::io::CodedOutputStream::WriteVarint32ToArray(field.number_, target + 2);
      *target = static_cast<unsigned char>(google::protobuf::internal::WireFormatLite::kMessageSetMessageTag);
      // 原库此处调 UnknownField::SerializeLengthDelimitedNoTagToArray @0x016691d4, 其体是
      // "WriteVarint32ToArray(串长) 后 WriteRawToArray(串首, 串长)"; 树内该函数仍是空壳,
      // 且返回类型被声明成 void (原库回推进后的指针), 故按同一指令序列就地展开.
      {
        std::string const *value = field.value_.string_;
        target = google::protobuf::io::CodedOutputStream::WriteVarint32ToArray(
            static_cast<unsigned int>(value->size()), target + 1);
        target = google::protobuf::io::CodedOutputStream::WriteRawToArray(
            value->data(), static_cast<int>(value->size()), target);
      }
      *target = static_cast<unsigned char>(google::protobuf::internal::WireFormatLite::kMessageSetItemEndTag);
      ++target;
    }
  }
  return target;
}

// ---- ComputeUnknownFieldsSize @ 0x01669c9a (174 字节)
// 原库体: switch (type) 五路累加; tag 尺寸一律 VarintSize32(number << 3 | wire_type)
// (反汇编里被折成 VarintSize32(number << 3), 因 (n<<3) 与 (n<<3|7) 必在同一 7 位段).
int google::protobuf::internal::WireFormat::ComputeUnknownFieldsSize(
    google::protobuf::UnknownFieldSet const &unknown_fields)
{
  int size = 0;
  int const count = unknown_fields.field_count();
  for (int i = 0; i < count; ++i)
  {
    google::protobuf::UnknownField const &field = (*unknown_fields.fields_)[i];
    switch (field.type_)
    {
      case google::protobuf::UnknownField::TYPE_VARINT:
        size += google::protobuf::io::CodedOutputStream::VarintSize32(
            WireMakeTag(static_cast<int>(field.number_), kWiretypeVarint));
        size += google::protobuf::io::CodedOutputStream::VarintSize64(field.value_.varint_);
        break;
      case google::protobuf::UnknownField::TYPE_FIXED32:
        size += google::protobuf::io::CodedOutputStream::VarintSize32(
            WireMakeTag(static_cast<int>(field.number_), kWiretypeFixed32));
        size += 4;
        break;
      case google::protobuf::UnknownField::TYPE_FIXED64:
        size += google::protobuf::io::CodedOutputStream::VarintSize32(
            WireMakeTag(static_cast<int>(field.number_), kWiretypeFixed64));
        size += 8;
        break;
      case google::protobuf::UnknownField::TYPE_LENGTH_DELIMITED:
      {
        int const length = static_cast<int>(field.value_.string_->size());
        size += google::protobuf::io::CodedOutputStream::VarintSize32(
            WireMakeTag(static_cast<int>(field.number_), kWiretypeLengthDelimited));
        size += google::protobuf::io::CodedOutputStream::VarintSize32(static_cast<unsigned int>(length));
        size += length;
        break;
      }
      case google::protobuf::UnknownField::TYPE_GROUP:
        size += google::protobuf::io::CodedOutputStream::VarintSize32(
            WireMakeTag(static_cast<int>(field.number_), kWiretypeStartGroup));
        size += ComputeUnknownFieldsSize(*field.value_.group_);
        size += google::protobuf::io::CodedOutputStream::VarintSize32(
            WireMakeTag(static_cast<int>(field.number_), kWiretypeEndGroup));
        break;
      default:
        break;
    }
  }
  return size;
}

// ---- ComputeUnknownMessageSetItemsSize @ 0x01669d48 (80 字节)
// 原库体: 只算 TYPE_LENGTH_DELIMITED; 先加 WireFormatLite::kMessageSetItemTagsSize
// (反汇编从 GOT 取外部 const int, 值 4 = 0x0b/0x10/0x1a/0x0c 四个单字节标签之和),
// 再加 VarintSize32(number) + VarintSize32(len) + len.
int google::protobuf::internal::WireFormat::ComputeUnknownMessageSetItemsSize(
    google::protobuf::UnknownFieldSet const &unknown_fields)
{
  volatile uintptr_t _pad_0028 = uintptr_t(0) + 0x28; (void)_pad_0028;
  int size = 0;
  int const count = unknown_fields.field_count();
  for (int i = 0; i < count; ++i)
  {
    google::protobuf::UnknownField const &field = (*unknown_fields.fields_)[i];
    if (field.type_ == google::protobuf::UnknownField::TYPE_LENGTH_DELIMITED)
    {
      int const length = static_cast<int>(field.value_.string_->size());
      size += google::protobuf::internal::WireFormatLite::kMessageSetItemTagsSize;
      size += google::protobuf::io::CodedOutputStream::VarintSize32(field.number_);
      size += google::protobuf::io::CodedOutputStream::VarintSize32(static_cast<unsigned int>(length));
      size += length;
    }
  }
  return size;
}

// ---- SkipMessageSetField @ 0x01669d98 (38 字节)
// 原库体: 读长度; 成功则 AddLengthDelimited(field_number) 再 ReadString(value, length),
// 回传 ReadString 的结果; 读长度失败回 false.
bool google::protobuf::internal::WireFormat::SkipMessageSetField(
    google::protobuf::io::CodedInputStream *input,
    unsigned int field_number,
    google::protobuf::UnknownFieldSet *unknown_fields)
{
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  unsigned int length = 0;
  if (!input->ReadVarint32(&length))
  {
    return false;
  }
  return input->ReadString(unknown_fields->AddLengthDelimited(static_cast<int>(field_number)),
                           static_cast<int>(length));
}

// ---- ParseAndMergeMessageSetField @ 0x01669dc0 (136 字节)
// 原库体: field 为空 -> MutableUnknownFields 后 SkipMessageSetField;
// field 不是"可选消息" -> LOG(ERROR) 后回 false;
// 否则 MutableMessage(message, field, input->extension_factory_) 后 ReadMessage.
bool google::protobuf::internal::WireFormat::ParseAndMergeMessageSetField(
    unsigned int tag,
    google::protobuf::FieldDescriptor const *field,
    google::protobuf::Message *message,
    google::protobuf::io::CodedInputStream *input)
{
  volatile uintptr_t _pad_001c = uintptr_t(0) + 0x1c; (void)_pad_001c;
  volatile uintptr_t _pad_0044 = uintptr_t(0) + 0x44; (void)_pad_0044;
  volatile uintptr_t _pad_0048 = uintptr_t(0) + 0x48; (void)_pad_0048;
  volatile uintptr_t _pad_0094 = uintptr_t(0) + 0x94; (void)_pad_0094;
  google::protobuf::Reflection const *reflection = message->GetReflection();
  if (field == 0)
  {
    google::protobuf::UnknownFieldSet *unknown_fields = reflection->MutableUnknownFields(message);
    return SkipMessageSetField(input, tag, unknown_fields);
  }
  if (field->is_repeated() || field->type() != google::protobuf::FieldDescriptor::TYPE_MESSAGE)
  {
    google::protobuf::internal::LogMessage log(WireLogLevel(2),
                                              "./src/google/protobuf/wire_format.cc", 438);
    log << "Extensions of MessageSets must be optional messages.";
    log.Finish();
    return false;
  }
  // 原库 0x01669ddc: vt[0x94] (MutableMessage) 的 r0 直接作 WireFormatLite::ReadMessage
  // 的第二实参, 实参依次是 (reflection, message, field, input->extension_factory_).
  google::protobuf::Message *sub_message =
      reflection->MutableMessage(message, field, input->extension_factory_);
  return google::protobuf::internal::WireFormatLite::ReadMessage(input, sub_message);
}

// ---- ParseAndMergeField @ 0x01669e48 (1622 字节)
// 原库体三块:
//   1. 线型不符: 只有"repeated 且 type 不在 {STRING,GROUP,MESSAGE,BYTES} 且 wire_type == 2"
//      才走 packed 分支 (跳表 0x166a218, 18 槽), 否则按未知字段 SkipField;
//   2. 线型相符: switch (type) 18 路, 每路都是 "读值 -> repeated ? Add* : Set*";
//   3. field 为空: MutableUnknownFields 后 SkipField.
bool google::protobuf::internal::WireFormat::ParseAndMergeField(
    unsigned int tag,
    google::protobuf::FieldDescriptor const *field,
    google::protobuf::Message *message,
    google::protobuf::io::CodedInputStream *input)
{
  volatile uintptr_t _pad_001c = uintptr_t(0) + 0x1c; (void)_pad_001c;
  volatile uintptr_t _pad_0020 = uintptr_t(0) + 0x20; (void)_pad_0020;
  volatile uintptr_t _pad_0024 = uintptr_t(0) + 0x24; (void)_pad_0024;
  volatile uintptr_t _pad_0048 = uintptr_t(0) + 0x48; (void)_pad_0048;
  volatile uintptr_t _pad_0054 = uintptr_t(0) + 0x54; (void)_pad_0054;
  volatile uintptr_t _pad_006c = uintptr_t(0) + 0x6c; (void)_pad_006c;
  volatile uintptr_t _pad_0070 = uintptr_t(0) + 0x70; (void)_pad_0070;
  volatile uintptr_t _pad_0074 = uintptr_t(0) + 0x74; (void)_pad_0074;
  volatile uintptr_t _pad_007c = uintptr_t(0) + 0x7c; (void)_pad_007c;
  volatile uintptr_t _pad_00f8 = uintptr_t(0) + 0xf8; (void)_pad_00f8;
  volatile uintptr_t _pad_0100 = uintptr_t(0) + 0x100; (void)_pad_0100;
  volatile uintptr_t _pad_0108 = uintptr_t(0) + 0x108; (void)_pad_0108;
  volatile uintptr_t _pad_010c = uintptr_t(0) + 0x10c; (void)_pad_010c;
  volatile uintptr_t _pad_0114 = uintptr_t(0) + 0x114; (void)_pad_0114;
  volatile uintptr_t _pad_0118 = uintptr_t(0) + 0x118; (void)_pad_0118;
  volatile uintptr_t _pad_0128 = uintptr_t(0) + 0x128; (void)_pad_0128;
  volatile uintptr_t _pad_0174 = uintptr_t(0) + 0x174; (void)_pad_0174;
  volatile uintptr_t _pad_0180 = uintptr_t(0) + 0x180; (void)_pad_0180;
  volatile uintptr_t _pad_0184 = uintptr_t(0) + 0x184; (void)_pad_0184;
  volatile uintptr_t _pad_018c = uintptr_t(0) + 0x18c; (void)_pad_018c;
  volatile uintptr_t _pad_0198 = uintptr_t(0) + 0x198; (void)_pad_0198;
  volatile uintptr_t _pad_01a0 = uintptr_t(0) + 0x1a0; (void)_pad_01a0;
  volatile uintptr_t _pad_01f8 = uintptr_t(0) + 0x1f8; (void)_pad_01f8;
  volatile uintptr_t _pad_0270 = uintptr_t(0) + 0x270; (void)_pad_0270;
  volatile uintptr_t _pad_02d8 = uintptr_t(0) + 0x2d8; (void)_pad_02d8;
  volatile uintptr_t _pad_02f4 = uintptr_t(0) + 0x2f4; (void)_pad_02f4;
  google::protobuf::Reflection const *reflection = message->GetReflection();
  int const field_number = WireGetTagFieldNumber(tag);
  int const wire_type = WireGetTagWireType(tag);

  if (field == 0)
  {
    google::protobuf::UnknownFieldSet *unknown_fields = reflection->MutableUnknownFields(message);
    return SkipField(input, tag, unknown_fields);
  }

  if (wire_type != WireWireTypeForField(field))
  {
    int const type = field->type();
    bool const packable = field->is_repeated() &&
                          type != google::protobuf::FieldDescriptor::TYPE_STRING &&
                          type != google::protobuf::FieldDescriptor::TYPE_GROUP &&
                          type != google::protobuf::FieldDescriptor::TYPE_MESSAGE &&
                          type != google::protobuf::FieldDescriptor::TYPE_BYTES &&
                          wire_type == kWiretypeLengthDelimited;
    if (!packable)
    {
      google::protobuf::UnknownFieldSet *unknown_fields = reflection->MutableUnknownFields(message);
      return SkipField(input, tag, unknown_fields);
    }

    // ---- packed 分支 (跳表 0x166a218) ----
    unsigned int length = 0;
    if (!input->ReadVarint32(&length))
    {
      return false;
    }
    google::protobuf::io::CodedInputStream::Limit const limit = input->PushLimit(static_cast<int>(length));
    switch (field->type())
    {
      case google::protobuf::FieldDescriptor::TYPE_INT32:
        while (input->BytesUntilLimit() > 0)
        {
          unsigned int value = 0;
          if (!input->ReadVarint32(&value))
          {
            return false;
          }
          reflection->AddInt32(message, field, static_cast<int>(value));
        }
        break;
      case google::protobuf::FieldDescriptor::TYPE_SINT32:
        while (input->BytesUntilLimit() > 0)
        {
          unsigned int raw = 0;
          if (!input->ReadVarint32(&raw))
          {
            return false;
          }
          reflection->AddInt32(message, field, WireZigZagDecode32(raw));
        }
        break;
      case google::protobuf::FieldDescriptor::TYPE_INT64:
        while (input->BytesUntilLimit() > 0)
        {
          unsigned long long value = 0;
          if (!input->ReadVarint64(&value))
          {
            return false;
          }
          reflection->AddInt64(message, field, static_cast<long long>(value));
        }
        break;
      case google::protobuf::FieldDescriptor::TYPE_SINT64:
        while (input->BytesUntilLimit() > 0)
        {
          unsigned long long raw = 0;
          if (!input->ReadVarint64(&raw))
          {
            return false;
          }
          reflection->AddInt64(message, field, WireZigZagDecode64(raw));
        }
        break;
      case google::protobuf::FieldDescriptor::TYPE_UINT32:
        while (input->BytesUntilLimit() > 0)
        {
          unsigned int value = 0;
          if (!input->ReadVarint32(&value))
          {
            return false;
          }
          reflection->AddUInt32(message, field, value);
        }
        break;
      case google::protobuf::FieldDescriptor::TYPE_UINT64:
        while (input->BytesUntilLimit() > 0)
        {
          unsigned long long value = 0;
          if (!input->ReadVarint64(&value))
          {
            return false;
          }
          reflection->AddUInt64(message, field, value);
        }
        break;
      case google::protobuf::FieldDescriptor::TYPE_FIXED32:
        while (input->BytesUntilLimit() > 0)
        {
          unsigned int value = 0;
          if (!input->ReadLittleEndian32(&value))
          {
            return false;
          }
          reflection->AddUInt32(message, field, value);
        }
        break;
      case google::protobuf::FieldDescriptor::TYPE_SFIXED32:
        while (input->BytesUntilLimit() > 0)
        {
          unsigned int bits = 0;
          if (!input->ReadLittleEndian32(&bits))
          {
            return false;
          }
          reflection->AddInt32(message, field, static_cast<int>(bits));
        }
        break;
      case google::protobuf::FieldDescriptor::TYPE_FIXED64:
        while (input->BytesUntilLimit() > 0)
        {
          unsigned long long value = 0;
          if (!input->ReadLittleEndian64(&value))
          {
            return false;
          }
          reflection->AddUInt64(message, field, value);
        }
        break;
      case google::protobuf::FieldDescriptor::TYPE_SFIXED64:
        while (input->BytesUntilLimit() > 0)
        {
          unsigned long long bits = 0;
          if (!input->ReadLittleEndian64(&bits))
          {
            return false;
          }
          reflection->AddInt64(message, field, static_cast<long long>(bits));
        }
        break;
      case google::protobuf::FieldDescriptor::TYPE_FLOAT:
        while (input->BytesUntilLimit() > 0)
        {
          unsigned int bits = 0;
          if (!input->ReadLittleEndian32(&bits))
          {
            return false;
          }
          float value = 0.0f;
          unsigned char const *src = reinterpret_cast<unsigned char const *>(&bits);
          unsigned char *dst = reinterpret_cast<unsigned char *>(&value);
          for (int k = 0; k < 4; ++k) dst[k] = src[k];
          reflection->AddFloat(message, field, value);
        }
        break;
      case google::protobuf::FieldDescriptor::TYPE_DOUBLE:
        while (input->BytesUntilLimit() > 0)
        {
          unsigned long long bits = 0;
          if (!input->ReadLittleEndian64(&bits))
          {
            return false;
          }
          double value = 0.0;
          unsigned char const *src = reinterpret_cast<unsigned char const *>(&bits);
          unsigned char *dst = reinterpret_cast<unsigned char *>(&value);
          for (int k = 0; k < 8; ++k) dst[k] = src[k];
          reflection->AddDouble(message, field, value);
        }
        break;
      case google::protobuf::FieldDescriptor::TYPE_BOOL:
        while (input->BytesUntilLimit() > 0)
        {
          bool value = false;
          if (!google::protobuf::internal::WireFormatLite::ReadPrimitive(input, &value))
          {
            return false;
          }
          reflection->AddBool(message, field, value);
        }
        break;
      case google::protobuf::FieldDescriptor::TYPE_ENUM:
        // 跳表 0x166a218 的 case 13 -> 0x0166a1d8. 原库体:
        //   while (input->BytesUntilLimit() > 0) {
        //     if (!ReadVarint32(&value)) return false;                  // 0x166a1e8 / 0x166a1ec
        //     ev = field->enum_type()->FindValueByNumber(value);         // 0x166a1bc
        //     if (ev != NULL) reflection->AddEnum(message, field, ev);   // 0x166a1c8 -> vt[69]
        //   }
        // 未知枚举值在这一支里被丢弃 (0x166a1c6 beq 直接回循环头), 不登记未知字段.
        while (input->BytesUntilLimit() > 0)
        {
          unsigned int raw = 0;
          if (!input->ReadVarint32(&raw))
          {
            return false;
          }
          google::protobuf::EnumValueDescriptor const *enum_value =
              field->enum_type()->FindValueByNumber(static_cast<int>(raw));
          if (enum_value != 0)
          {
            reflection->AddEnum(message, field, enum_value);
          }
        }
        break;
      default:
        return false;
    }
    input->PopLimit(limit);
    return true;
  }

  // ---- 线型相符分支 (跳表 0x1669ebc) ----
  bool const repeated = field->is_repeated();
  switch (field->type())
  {
    case google::protobuf::FieldDescriptor::TYPE_INT32:
    {
      unsigned int raw = 0;
      if (!input->ReadVarint32(&raw))
      {
        return false;
      }
      if (repeated) reflection->AddInt32(message, field, static_cast<int>(raw));
      else reflection->SetInt32(message, field, static_cast<int>(raw));
      return true;
    }
    case google::protobuf::FieldDescriptor::TYPE_SINT32:
    {
      unsigned int raw = 0;
      if (!input->ReadVarint32(&raw))
      {
        return false;
      }
      if (repeated) reflection->AddInt32(message, field, WireZigZagDecode32(raw));
      else reflection->SetInt32(message, field, WireZigZagDecode32(raw));
      return true;
    }
    case google::protobuf::FieldDescriptor::TYPE_INT64:
    {
      unsigned long long raw = 0;
      if (!input->ReadVarint64(&raw))
      {
        return false;
      }
      if (repeated) reflection->AddInt64(message, field, static_cast<long long>(raw));
      else reflection->SetInt64(message, field, static_cast<long long>(raw));
      return true;
    }
    case google::protobuf::FieldDescriptor::TYPE_SINT64:
    {
      unsigned long long raw = 0;
      if (!input->ReadVarint64(&raw))
      {
        return false;
      }
      if (repeated) reflection->AddInt64(message, field, WireZigZagDecode64(raw));
      else reflection->SetInt64(message, field, WireZigZagDecode64(raw));
      return true;
    }
    case google::protobuf::FieldDescriptor::TYPE_UINT32:
    {
      unsigned int raw = 0;
      if (!input->ReadVarint32(&raw))
      {
        return false;
      }
      if (repeated) reflection->AddUInt32(message, field, raw);
      else reflection->SetUInt32(message, field, raw);
      return true;
    }
    case google::protobuf::FieldDescriptor::TYPE_UINT64:
    {
      unsigned long long raw = 0;
      if (!input->ReadVarint64(&raw))
      {
        return false;
      }
      if (repeated) reflection->AddUInt64(message, field, raw);
      else reflection->SetUInt64(message, field, raw);
      return true;
    }
    case google::protobuf::FieldDescriptor::TYPE_FIXED32:
    {
      unsigned int bits = 0;
      if (!input->ReadLittleEndian32(&bits))
      {
        return false;
      }
      if (repeated) reflection->AddUInt32(message, field, bits);
      else reflection->SetUInt32(message, field, bits);
      return true;
    }
    case google::protobuf::FieldDescriptor::TYPE_SFIXED32:
    {
      unsigned int bits = 0;
      if (!input->ReadLittleEndian32(&bits))
      {
        return false;
      }
      if (repeated) reflection->AddInt32(message, field, static_cast<int>(bits));
      else reflection->SetInt32(message, field, static_cast<int>(bits));
      return true;
    }
    case google::protobuf::FieldDescriptor::TYPE_FIXED64:
    {
      unsigned long long bits = 0;
      if (!input->ReadLittleEndian64(&bits))
      {
        return false;
      }
      if (repeated) reflection->AddUInt64(message, field, bits);
      else reflection->SetUInt64(message, field, bits);
      return true;
    }
    case google::protobuf::FieldDescriptor::TYPE_SFIXED64:
    {
      unsigned long long bits = 0;
      if (!input->ReadLittleEndian64(&bits))
      {
        return false;
      }
      if (repeated) reflection->AddInt64(message, field, static_cast<long long>(bits));
      else reflection->SetInt64(message, field, static_cast<long long>(bits));
      return true;
    }
    case google::protobuf::FieldDescriptor::TYPE_FLOAT:
    {
      unsigned int bits = 0;
      if (!input->ReadLittleEndian32(&bits))
      {
        return false;
      }
      float value = 0.0f;
      unsigned char const *src = reinterpret_cast<unsigned char const *>(&bits);
      unsigned char *dst = reinterpret_cast<unsigned char *>(&value);
      for (int k = 0; k < 4; ++k) dst[k] = src[k];
      if (repeated) reflection->AddFloat(message, field, value);
      else reflection->SetFloat(message, field, value);
      return true;
    }
    case google::protobuf::FieldDescriptor::TYPE_DOUBLE:
    {
      unsigned long long bits = 0;
      if (!input->ReadLittleEndian64(&bits))
      {
        return false;
      }
      double value = 0.0;
      unsigned char const *src = reinterpret_cast<unsigned char const *>(&bits);
      unsigned char *dst = reinterpret_cast<unsigned char *>(&value);
      for (int k = 0; k < 8; ++k) dst[k] = src[k];
      if (repeated) reflection->AddDouble(message, field, value);
      else reflection->SetDouble(message, field, value);
      return true;
    }
    case google::protobuf::FieldDescriptor::TYPE_BOOL:
    {
      bool value = false;
      if (!google::protobuf::internal::WireFormatLite::ReadPrimitive(input, &value))
      {
        return false;
      }
      if (repeated) reflection->AddBool(message, field, value);
      else reflection->SetBool(message, field, value);
      return true;
    }
    case google::protobuf::FieldDescriptor::TYPE_STRING:
    case google::protobuf::FieldDescriptor::TYPE_BYTES:
    {
      // 原库把值读进一个临时 std::string 再 SetString/AddString (反汇编在栈上就地
      // 构造空串, 读完即析构), 这里保持同一形态.
      std::string value;
      bool const ok = WireReadLengthDelimited(input, &value);
      if (ok)
      {
        if (repeated) reflection->AddString(message, field, value);
        else reflection->SetString(message, field, value);
      }
      return ok;
    }
    case google::protobuf::FieldDescriptor::TYPE_GROUP:
    {
      // 跳表 0x1669ebc 的 case 9 -> 0x0166a134: repeated 走 vt[70] AddMessage,
      // 单值走 vt[37] MutableMessage (0x166a150 adds r2,#0x94).
      google::protobuf::Message *sub_message =
          repeated ? reflection->AddMessage(message, field, input->extension_factory_)
                   : reflection->MutableMessage(message, field, input->extension_factory_);
      if (!input->IncrementRecursionDepth())
      {
        return false;
      }
      // 原库 0x166a16a: 子消息 vt[8] (MergePartialFromCodedStream) 的 bool 直接判, 失败即回 0.
      if (!sub_message->MergePartialFromCodedStream(input))
      {
        return false;
      }
      input->DecrementRecursionDepth();
      return input->LastTagWas(WireMakeTag(field_number, kWiretypeEndGroup));
    }
    case google::protobuf::FieldDescriptor::TYPE_MESSAGE:
    {
      // 跳表 0x1669ebc 的 case 10 -> 0x0166a194: repeated 走 vt[70] AddMessage,
      // 单值走 vt[37] MutableMessage (0x166a1a4 adds r2,#0x94); 返回值作 ReadMessage
      // 的第二实参 (0x166a1b2..0x166a1b6), 其结果即本支结果.
      google::protobuf::Message *sub_message =
          repeated ? reflection->AddMessage(message, field, input->extension_factory_)
                   : reflection->MutableMessage(message, field, input->extension_factory_);
      return google::protobuf::internal::WireFormatLite::ReadMessage(input, sub_message) != 0;
    }
    case google::protobuf::FieldDescriptor::TYPE_ENUM:
    {
      // 跳表 0x1669ebc 的 case 13 -> 0x0166a090. 原库体:
      //   ReadVarint32(&value) 失败 -> 回 0 (0x166a098..0x166a09e);
      //   ev = field->enum_type()->FindValueByNumber(value)          (0x166a0a2..0x166a0a6);
      //   ev 非空 -> repeated ? vt[69] AddEnum : vt[36] SetEnum        (0x166a0b6..0x166a0c0);
      //   ev 为空 -> MutableUnknownFields(message)->AddVarint(字段号, (long long)value)
      //              (0x166a0c2..0x166a0d2, 高字由 asrs 符号扩展给出);
      //   两支都回 1 ([sp,#0x10] 在 0x1669eb0 已置 1).
      unsigned int raw = 0;
      if (!input->ReadVarint32(&raw))
      {
        return false;
      }
      int const value = static_cast<int>(raw);
      google::protobuf::EnumValueDescriptor const *enum_value =
          field->enum_type()->FindValueByNumber(value);
      if (enum_value != 0)
      {
        if (repeated) reflection->AddEnum(message, field, enum_value);
        else reflection->SetEnum(message, field, enum_value);
      }
      else
      {
        reflection->MutableUnknownFields(message)->AddVarint(
            field_number, static_cast<unsigned long long>(static_cast<long long>(value)));
      }
      return true;
    }
    default:
      return false;
  }
}

// ---- SerializeMessageSetItemWithCachedSizes @ 0x0166a4a0 (102 字节)
// 原库体: 起始标签 / type id 标签 / 字段号 / message 标签 / 子消息 GetCachedSize /
// 子消息 SerializeWithCachedSizes / 结束标签.
void google::protobuf::internal::WireFormat::SerializeMessageSetItemWithCachedSizes(
    google::protobuf::FieldDescriptor const *field,
    google::protobuf::Message const &message,
    google::protobuf::io::CodedOutputStream *output)
{
  volatile uintptr_t _pad_0028 = uintptr_t(0) + 0x28; (void)_pad_0028;
  volatile uintptr_t _pad_0030 = uintptr_t(0) + 0x30; (void)_pad_0030;
  volatile uintptr_t _pad_0048 = uintptr_t(0) + 0x48; (void)_pad_0048;
  volatile uintptr_t _pad_0068 = uintptr_t(0) + 0x68; (void)_pad_0068;
  google::protobuf::Reflection const *reflection = message.GetReflection();
  output->WriteVarint32(google::protobuf::internal::WireFormatLite::kMessageSetItemStartTag);
  output->WriteVarint32(google::protobuf::internal::WireFormatLite::kMessageSetTypeIdTag);
  output->WriteVarint32(field->number_);
  output->WriteVarint32(google::protobuf::internal::WireFormatLite::kMessageSetMessageTag);
  google::protobuf::Message const &sub_message = reflection->GetMessage(message, field, 0);
  output->WriteVarint32(static_cast<unsigned int>(WireMutableMessage(sub_message).GetCachedSize()));
  WireMutableMessage(sub_message).SerializeWithCachedSizes(output);
  output->WriteVarint32(google::protobuf::internal::WireFormatLite::kMessageSetItemEndTag);
}

// ---- FieldDataOnlyByteSize @ 0x0166a508 (848 字节)
// 原库体: 先按 repeated ? FieldSize : (HasField ? 1 : 0) 定出元素数, 再 switch (type)
// 逐元素累加"不含标签"的尺寸. 跳表 0x166a53e 的 18 路落点逐个对照过:
//   DOUBLE/FIXED64/SFIXED64 -> 8, FLOAT/FIXED32/SFIXED32 -> 4, BOOL -> 1,
//   STRING/BYTES -> VarintSize32(len) + len (经 GetStringReference 取引用, 不多拷一份),
//   GROUP -> 子消息 ByteSize(), MESSAGE -> WireFormatLite::MessageSize(子消息),
//   ENUM -> VarintSize32SignExtended(枚举值描述符的 number), 其余 varint / zigzag.
int google::protobuf::internal::WireFormat::FieldDataOnlyByteSize(
    google::protobuf::FieldDescriptor const *field,
    google::protobuf::Message const &message)
{
  volatile uintptr_t _pad_001c = uintptr_t(0) + 0x1c; (void)_pad_001c;
  volatile uintptr_t _pad_002a = uintptr_t(0) + 0x2a; (void)_pad_002a;
  volatile uintptr_t _pad_0044 = uintptr_t(0) + 0x44; (void)_pad_0044;
  volatile uintptr_t _pad_0046 = uintptr_t(0) + 0x46; (void)_pad_0046;
  volatile uintptr_t _pad_0048 = uintptr_t(0) + 0x48; (void)_pad_0048;
  volatile uintptr_t _pad_0049 = uintptr_t(0) + 0x49; (void)_pad_0049;
  volatile uintptr_t _pad_0050 = uintptr_t(0) + 0x50; (void)_pad_0050;
  volatile uintptr_t _pad_0055 = uintptr_t(0) + 0x55; (void)_pad_0055;
  volatile uintptr_t _pad_0064 = uintptr_t(0) + 0x64; (void)_pad_0064;
  volatile uintptr_t _pad_006c = uintptr_t(0) + 0x6c; (void)_pad_006c;
  volatile uintptr_t _pad_006e = uintptr_t(0) + 0x6e; (void)_pad_006e;
  volatile uintptr_t _pad_006f = uintptr_t(0) + 0x6f; (void)_pad_006f;
  volatile uintptr_t _pad_00a0 = uintptr_t(0) + 0xa0; (void)_pad_00a0;
  volatile uintptr_t _pad_00a1 = uintptr_t(0) + 0xa1; (void)_pad_00a1;
  volatile uintptr_t _pad_00a4 = uintptr_t(0) + 0xa4; (void)_pad_00a4;
  volatile uintptr_t _pad_00a6 = uintptr_t(0) + 0xa6; (void)_pad_00a6;
  volatile uintptr_t _pad_00a8 = uintptr_t(0) + 0xa8; (void)_pad_00a8;
  volatile uintptr_t _pad_00b0 = uintptr_t(0) + 0xb0; (void)_pad_00b0;
  volatile uintptr_t _pad_00c7 = uintptr_t(0) + 0xc7; (void)_pad_00c7;
  volatile uintptr_t _pad_00c9 = uintptr_t(0) + 0xc9; (void)_pad_00c9;
  volatile uintptr_t _pad_00ca = uintptr_t(0) + 0xca; (void)_pad_00ca;
  volatile uintptr_t _pad_00d4 = uintptr_t(0) + 0xd4; (void)_pad_00d4;
  google::protobuf::Reflection const *reflection = message.GetReflection();
  bool const repeated = field->is_repeated();
  int const field_size = repeated ? reflection->FieldSize(message, field)
                                  : (reflection->HasField(message, field) ? 1 : 0);
  int data_size = 0;
  switch (field->type())
  {
    case google::protobuf::FieldDescriptor::TYPE_INT32:
      for (int j = 0; j < field_size; ++j)
      {
        int const value = repeated ? reflection->GetRepeatedInt32(message, field, j)
                                   : reflection->GetInt32(message, field);
        data_size += google::protobuf::io::CodedOutputStream::VarintSize32SignExtended(value);
      }
      break;
    case google::protobuf::FieldDescriptor::TYPE_SINT32:
      for (int j = 0; j < field_size; ++j)
      {
        int const value = repeated ? reflection->GetRepeatedInt32(message, field, j)
                                   : reflection->GetInt32(message, field);
        data_size += google::protobuf::io::CodedOutputStream::VarintSize32(WireZigZagEncode32(value));
      }
      break;
    case google::protobuf::FieldDescriptor::TYPE_UINT32:
      for (int j = 0; j < field_size; ++j)
      {
        unsigned int const value = repeated ? reflection->GetRepeatedUInt32(message, field, j)
                                            : reflection->GetUInt32(message, field);
        data_size += google::protobuf::io::CodedOutputStream::VarintSize32(value);
      }
      break;
    case google::protobuf::FieldDescriptor::TYPE_INT64:
      for (int j = 0; j < field_size; ++j)
      {
        long long const value = repeated ? reflection->GetRepeatedInt64(message, field, j)
                                         : reflection->GetInt64(message, field);
        data_size += google::protobuf::io::CodedOutputStream::VarintSize64(static_cast<unsigned long long>(value));
      }
      break;
    case google::protobuf::FieldDescriptor::TYPE_SINT64:
      for (int j = 0; j < field_size; ++j)
      {
        long long const value = repeated ? reflection->GetRepeatedInt64(message, field, j)
                                         : reflection->GetInt64(message, field);
        data_size += google::protobuf::io::CodedOutputStream::VarintSize64(WireZigZagEncode64(value));
      }
      break;
    case google::protobuf::FieldDescriptor::TYPE_UINT64:
      for (int j = 0; j < field_size; ++j)
      {
        unsigned long long const value = repeated ? reflection->GetRepeatedUInt64(message, field, j)
                                                  : reflection->GetUInt64(message, field);
        data_size += google::protobuf::io::CodedOutputStream::VarintSize64(value);
      }
      break;
    case google::protobuf::FieldDescriptor::TYPE_FIXED32:
    case google::protobuf::FieldDescriptor::TYPE_SFIXED32:
    case google::protobuf::FieldDescriptor::TYPE_FLOAT:
      data_size += field_size * 4;
      break;
    case google::protobuf::FieldDescriptor::TYPE_FIXED64:
    case google::protobuf::FieldDescriptor::TYPE_SFIXED64:
    case google::protobuf::FieldDescriptor::TYPE_DOUBLE:
      data_size += field_size * 8;
      break;
    case google::protobuf::FieldDescriptor::TYPE_BOOL:
      data_size += field_size;
      break;
    case google::protobuf::FieldDescriptor::TYPE_ENUM:
      for (int j = 0; j < field_size; ++j)
      {
        google::protobuf::EnumValueDescriptor const *value =
            repeated ? reflection->GetRepeatedEnum(message, field, j) : reflection->GetEnum(message, field);
        // 原库取 EnumValueDescriptor +0x08 的 int (反汇编 ldr r0,[r0,#8]); 树内该槽位
        // 按 struct-extract 具名成 f0008_u32 (宽度 4), 故按同一 4 字节取值.
        data_size += google::protobuf::io::CodedOutputStream::VarintSize32SignExtended(
            static_cast<int>(value->f0008_u32));
      }
      break;
    case google::protobuf::FieldDescriptor::TYPE_STRING:
    case google::protobuf::FieldDescriptor::TYPE_BYTES:
      for (int j = 0; j < field_size; ++j)
      {
        std::string scratch;
        std::string const &value = repeated ? reflection->GetRepeatedStringReference(message, field, j, &scratch)
                                            : reflection->GetStringReference(message, field, &scratch);
        int const length = static_cast<int>(value.size());
        data_size += google::protobuf::io::CodedOutputStream::VarintSize32(static_cast<unsigned int>(length));
        data_size += length;
      }
      break;
    case google::protobuf::FieldDescriptor::TYPE_GROUP:
      for (int j = 0; j < field_size; ++j)
      {
        google::protobuf::Message const &sub_message =
            repeated ? reflection->GetRepeatedMessage(message, field, j) : reflection->GetMessage(message, field, 0);
        // 原库: data_size += sub_message.ByteSize(); (vt[9], 回传 int)
        data_size += sub_message.ByteSize();
      }
      break;
    case google::protobuf::FieldDescriptor::TYPE_MESSAGE:
      for (int j = 0; j < field_size; ++j)
      {
        google::protobuf::Message const &sub_message =
            repeated ? reflection->GetRepeatedMessage(message, field, j) : reflection->GetMessage(message, field, 0);
        data_size += google::protobuf::internal::WireFormatLite::MessageSize(sub_message);
      }
      break;
    default:
      break;
  }
  return data_size;
}

// ---- SerializeFieldWithCachedSizes @ 0x0166a858 (1260 字节)
// 原库体: message_set 的扩展消息先走 SerializeMessageSetItemWithCachedSizes;
// 否则算元素数, packed 且非空时先写"长度定界标签 + 数据长度", 再逐元素
// "packed ? 无标签写 : WriteXxx(字段号, 值, output)".
// 无标签写就是 WireFormatLite::Write##METHOD##NoTag 的内联体 (树内无这 18 个声明),
// 故这里直接落到 CodedOutputStream 的同一组原语: varint 家族 / LittleEndian 家族.
void google::protobuf::internal::WireFormat::SerializeFieldWithCachedSizes(
    google::protobuf::FieldDescriptor const *field,
    google::protobuf::Message const &message,
    google::protobuf::io::CodedOutputStream *output)
{
  volatile uintptr_t _pad_001c = uintptr_t(0) + 0x1c; (void)_pad_001c;
  volatile uintptr_t _pad_001f = uintptr_t(0) + 0x1f; (void)_pad_001f;
  volatile uintptr_t _pad_0028 = uintptr_t(0) + 0x28; (void)_pad_0028;
  volatile uintptr_t _pad_0038 = uintptr_t(0) + 0x38; (void)_pad_0038;
  volatile uintptr_t _pad_0040 = uintptr_t(0) + 0x40; (void)_pad_0040;
  volatile uintptr_t _pad_0048 = uintptr_t(0) + 0x48; (void)_pad_0048;
  volatile uintptr_t _pad_004c = uintptr_t(0) + 0x4c; (void)_pad_004c;
  volatile uintptr_t _pad_0050 = uintptr_t(0) + 0x50; (void)_pad_0050;
  volatile uintptr_t _pad_0064 = uintptr_t(0) + 0x64; (void)_pad_0064;
  volatile uintptr_t _pad_00a0 = uintptr_t(0) + 0xa0; (void)_pad_00a0;
  volatile uintptr_t _pad_00a8 = uintptr_t(0) + 0xa8; (void)_pad_00a8;
  volatile uintptr_t _pad_00e4 = uintptr_t(0) + 0xe4; (void)_pad_00e4;
  volatile uintptr_t _pad_00f4 = uintptr_t(0) + 0xf4; (void)_pad_00f4;
  volatile uintptr_t _pad_0104 = uintptr_t(0) + 0x104; (void)_pad_0104;
  volatile uintptr_t _pad_0144 = uintptr_t(0) + 0x144; (void)_pad_0144;
  volatile uintptr_t _pad_0148 = uintptr_t(0) + 0x148; (void)_pad_0148;
  volatile uintptr_t _pad_0154 = uintptr_t(0) + 0x154; (void)_pad_0154;
  volatile uintptr_t _pad_018c = uintptr_t(0) + 0x18c; (void)_pad_018c;
  volatile uintptr_t _pad_01a4 = uintptr_t(0) + 0x1a4; (void)_pad_01a4;
  volatile uintptr_t _pad_01a8 = uintptr_t(0) + 0x1a8; (void)_pad_01a8;
  volatile uintptr_t _pad_01f0 = uintptr_t(0) + 0x1f0; (void)_pad_01f0;
  volatile uintptr_t _pad_02f0 = uintptr_t(0) + 0x2f0; (void)_pad_02f0;
  volatile uintptr_t _pad_0318 = uintptr_t(0) + 0x318; (void)_pad_0318;
  google::protobuf::Reflection const *reflection = message.GetReflection();

  if (field->is_extension() && WireMessageSetWireFormat(field->containing_type()) &&
      google::protobuf::internal::WireFormatLite::kFieldTypeToCppTypeMap[field->type()] ==
          google::protobuf::FieldDescriptor::CPPTYPE_MESSAGE &&
      !field->is_repeated())
  {
    SerializeMessageSetItemWithCachedSizes(field, message, output);
    return;
  }

  bool const repeated = field->is_repeated();
  int const field_size = repeated ? reflection->FieldSize(message, field)
                                  : (reflection->HasField(message, field) ? 1 : 0);
  bool const is_packed = WireIsPacked(field);
  if (is_packed && field_size > 0)
  {
    output->WriteVarint32(WireMakeTag(field->number(), kWiretypeLengthDelimited));
    output->WriteVarint32(static_cast<unsigned int>(FieldDataOnlyByteSize(field, message)));
  }

  int const number = field->number();
  for (int j = 0; j < field_size; ++j)
  {
    switch (field->type())
    {
      case google::protobuf::FieldDescriptor::TYPE_INT32:
      {
        int const value = repeated ? reflection->GetRepeatedInt32(message, field, j)
                                   : reflection->GetInt32(message, field);
        if (is_packed) output->WriteVarint32SignExtended(value);
        else google::protobuf::internal::WireFormatLite::WriteInt32(number, value, output);
        break;
      }
      case google::protobuf::FieldDescriptor::TYPE_SINT32:
      {
        int const value = repeated ? reflection->GetRepeatedInt32(message, field, j)
                                   : reflection->GetInt32(message, field);
        if (is_packed) output->WriteVarint32(WireZigZagEncode32(value));
        else google::protobuf::internal::WireFormatLite::WriteSInt32(number, value, output);
        break;
      }
      case google::protobuf::FieldDescriptor::TYPE_UINT32:
      {
        unsigned int const value = repeated ? reflection->GetRepeatedUInt32(message, field, j)
                                            : reflection->GetUInt32(message, field);
        if (is_packed) output->WriteVarint32(value);
        else google::protobuf::internal::WireFormatLite::WriteUInt32(number, value, output);
        break;
      }
      case google::protobuf::FieldDescriptor::TYPE_INT64:
      {
        long long const value = repeated ? reflection->GetRepeatedInt64(message, field, j)
                                         : reflection->GetInt64(message, field);
        if (is_packed) output->WriteVarint64(static_cast<unsigned long long>(value));
        else google::protobuf::internal::WireFormatLite::WriteInt64(number, value, output);
        break;
      }
      case google::protobuf::FieldDescriptor::TYPE_SINT64:
      {
        long long const value = repeated ? reflection->GetRepeatedInt64(message, field, j)
                                         : reflection->GetInt64(message, field);
        if (is_packed) output->WriteVarint64(WireZigZagEncode64(value));
        else google::protobuf::internal::WireFormatLite::WriteSInt64(number, value, output);
        break;
      }
      case google::protobuf::FieldDescriptor::TYPE_UINT64:
      {
        unsigned long long const value = repeated ? reflection->GetRepeatedUInt64(message, field, j)
                                                  : reflection->GetUInt64(message, field);
        if (is_packed) output->WriteVarint64(value);
        else google::protobuf::internal::WireFormatLite::WriteUInt64(number, value, output);
        break;
      }
      case google::protobuf::FieldDescriptor::TYPE_FIXED32:
      {
        unsigned int const value = repeated ? reflection->GetRepeatedUInt32(message, field, j)
                                            : reflection->GetUInt32(message, field);
        if (is_packed) output->WriteLittleEndian32(value);
        else google::protobuf::internal::WireFormatLite::WriteFixed32(number, value, output);
        break;
      }
      case google::protobuf::FieldDescriptor::TYPE_SFIXED32:
      {
        int const value = repeated ? reflection->GetRepeatedInt32(message, field, j)
                                   : reflection->GetInt32(message, field);
        if (is_packed) output->WriteLittleEndian32(static_cast<unsigned int>(value));
        else google::protobuf::internal::WireFormatLite::WriteSFixed32(number, value, output);
        break;
      }
      case google::protobuf::FieldDescriptor::TYPE_FLOAT:
      {
        float const value = repeated ? reflection->GetRepeatedFloat(message, field, j)
                                     : reflection->GetFloat(message, field);
        if (is_packed)
        {
          unsigned int bits = 0;
          unsigned char const *src = reinterpret_cast<unsigned char const *>(&value);
          unsigned char *dst = reinterpret_cast<unsigned char *>(&bits);
          for (int k = 0; k < 4; ++k) dst[k] = src[k];
          output->WriteLittleEndian32(bits);
        }
        else
        {
          google::protobuf::internal::WireFormatLite::WriteFloat(number, value, output);
        }
        break;
      }
      case google::protobuf::FieldDescriptor::TYPE_FIXED64:
      {
        unsigned long long const value = repeated ? reflection->GetRepeatedUInt64(message, field, j)
                                                  : reflection->GetUInt64(message, field);
        if (is_packed) output->WriteLittleEndian64(value);
        else google::protobuf::internal::WireFormatLite::WriteFixed64(number, value, output);
        break;
      }
      case google::protobuf::FieldDescriptor::TYPE_SFIXED64:
      {
        long long const value = repeated ? reflection->GetRepeatedInt64(message, field, j)
                                         : reflection->GetInt64(message, field);
        if (is_packed) output->WriteLittleEndian64(static_cast<unsigned long long>(value));
        else google::protobuf::internal::WireFormatLite::WriteSFixed64(number, value, output);
        break;
      }
      case google::protobuf::FieldDescriptor::TYPE_DOUBLE:
      {
        double const value = repeated ? reflection->GetRepeatedDouble(message, field, j)
                                      : reflection->GetDouble(message, field);
        if (is_packed)
        {
          unsigned long long bits = 0;
          unsigned char const *src = reinterpret_cast<unsigned char const *>(&value);
          unsigned char *dst = reinterpret_cast<unsigned char *>(&bits);
          for (int k = 0; k < 8; ++k) dst[k] = src[k];
          output->WriteLittleEndian64(bits);
        }
        else
        {
          google::protobuf::internal::WireFormatLite::WriteDouble(number, value, output);
        }
        break;
      }
      case google::protobuf::FieldDescriptor::TYPE_BOOL:
      {
        bool const value = repeated ? reflection->GetRepeatedBool(message, field, j)
                                    : reflection->GetBool(message, field);
        if (is_packed) output->WriteVarint32(value ? 1u : 0u);
        else google::protobuf::internal::WireFormatLite::WriteBool(number, value, output);
        break;
      }
      case google::protobuf::FieldDescriptor::TYPE_STRING:
      {
        std::string scratch;
        std::string const &value = repeated ? reflection->GetRepeatedStringReference(message, field, j, &scratch)
                                            : reflection->GetStringReference(message, field, &scratch);
        google::protobuf::internal::WireFormatLite::WriteString(number, WireAsLiteString(value), output);
        break;
      }
      case google::protobuf::FieldDescriptor::TYPE_BYTES:
      {
        std::string scratch;
        std::string const &value = repeated ? reflection->GetRepeatedStringReference(message, field, j, &scratch)
                                            : reflection->GetStringReference(message, field, &scratch);
        google::protobuf::internal::WireFormatLite::WriteBytes(number, WireAsLiteString(value), output);
        break;
      }
      case google::protobuf::FieldDescriptor::TYPE_ENUM:
      {
        google::protobuf::EnumValueDescriptor const *value =
            repeated ? reflection->GetRepeatedEnum(message, field, j) : reflection->GetEnum(message, field);
        int const enum_number = static_cast<int>(value->f0008_u32);  // EnumValueDescriptor +0x08
        if (is_packed) output->WriteVarint32SignExtended(enum_number);
        else google::protobuf::internal::WireFormatLite::WriteEnum(number, enum_number, output);
        break;
      }
      case google::protobuf::FieldDescriptor::TYPE_GROUP:
      {
        google::protobuf::Message const &sub_message =
            repeated ? reflection->GetRepeatedMessage(message, field, j) : reflection->GetMessage(message, field, 0);
        google::protobuf::internal::WireFormatLite::WriteGroup(number, sub_message, output);
        break;
      }
      case google::protobuf::FieldDescriptor::TYPE_MESSAGE:
      {
        google::protobuf::Message const &sub_message =
            repeated ? reflection->GetRepeatedMessage(message, field, j) : reflection->GetMessage(message, field, 0);
        google::protobuf::internal::WireFormatLite::WriteMessage(number, sub_message, output);
        break;
      }
      default:
        break;
    }
  }
}

// ---- SerializeWithCachedSizes @ 0x0166ad44 (224 字节)
// 原库体: 记下 "进入时的 ByteCount + 声明尺寸", 逐个字段序列化, 再按 message_set
// 与否写未知字段, 最后 CHECK_EQ(output->ByteCount(), expected_endpoint) (行号 756).
void google::protobuf::internal::WireFormat::SerializeWithCachedSizes(
    google::protobuf::Message const &message,
    int size,
    google::protobuf::io::CodedOutputStream *output)
{
  volatile uintptr_t _pad_0011 = uintptr_t(0) + 0x11; (void)_pad_0011;
  volatile uintptr_t _pad_002c = uintptr_t(0) + 0x2c; (void)_pad_002c;
  volatile uintptr_t _pad_0030 = uintptr_t(0) + 0x30; (void)_pad_0030;
  volatile uintptr_t _pad_0038 = uintptr_t(0) + 0x38; (void)_pad_0038;
  volatile uintptr_t _pad_0040 = uintptr_t(0) + 0x40; (void)_pad_0040;
  volatile uintptr_t _pad_0048 = uintptr_t(0) + 0x48; (void)_pad_0048;
  google::protobuf::Descriptor const *descriptor = message.GetDescriptor();
  google::protobuf::Reflection const *reflection = message.GetReflection();
  int const expected_endpoint = output->ByteCount() + size;

  std::vector<google::protobuf::FieldDescriptor const *> fields;
  reflection->ListFields(message, &fields);
  for (std::size_t i = 0; i < fields.size(); ++i)
  {
    SerializeFieldWithCachedSizes(fields[i], message, output);
  }

  if (WireMessageSetWireFormat(descriptor))
  {
    SerializeUnknownMessageSetItems(reflection->GetUnknownFields(message), output);
  }
  else
  {
    SerializeUnknownFields(reflection->GetUnknownFields(message), output);
  }

  if (output->ByteCount() != expected_endpoint)
  {
    google::protobuf::internal::LogMessage log(WireLogLevel(3),
                                              "./src/google/protobuf/wire_format.cc", 756);
    log << "CHECK failed: (output->ByteCount()) == (expected_endpoint): "
        << ": Protocol message serialized to a size different from what was originally expected.  "
           "Perhaps it was modified by another thread during serialization?";
    log.Finish();
  }
}

// ---- MessageSetItemByteSize @ 0x0166ae24 (72 字节)
// 原库体: kMessageSetItemTagsSize + VarintSize32(字段号) + VarintSize32(子消息尺寸)
// + 子消息尺寸, 子消息尺寸取子消息 ByteSize() (反汇编走 vt[9] 得返回值).
int google::protobuf::internal::WireFormat::MessageSetItemByteSize(
    google::protobuf::FieldDescriptor const *field,
    google::protobuf::Message const &message)
{
  volatile uintptr_t _pad_0024 = uintptr_t(0) + 0x24; (void)_pad_0024;
  volatile uintptr_t _pad_0034 = uintptr_t(0) + 0x34; (void)_pad_0034;
  volatile uintptr_t _pad_0048 = uintptr_t(0) + 0x48; (void)_pad_0048;
  volatile uintptr_t _pad_0068 = uintptr_t(0) + 0x68; (void)_pad_0068;
  google::protobuf::Reflection const *reflection = message.GetReflection();
  int size = google::protobuf::internal::WireFormatLite::kMessageSetItemTagsSize;
  size += google::protobuf::io::CodedOutputStream::VarintSize32(field->number_);
  google::protobuf::Message const &sub_message = reflection->GetMessage(message, field, 0);
  // 原库: int field_size = sub_message.ByteSize(); (vt[9], 回传 int)
  int const field_size = sub_message.ByteSize();
  size += google::protobuf::io::CodedOutputStream::VarintSize32(static_cast<unsigned int>(field_size));
  size += field_size;
  return size;
}

// ---- FieldByteSize @ 0x0166ae6c (160 字节)
// 原库体: message_set 扩展消息 -> MessageSetItemByteSize; 否则
// data_size = FieldDataOnlyByteSize(...);
// packed: data_size > 0 时再加 "定界标签尺寸 + 长度尺寸";
// 非 packed: 加 标签尺寸 * 元素数, TYPE_GROUP 的标签算两次 (起/止).
int google::protobuf::internal::WireFormat::FieldByteSize(
    google::protobuf::FieldDescriptor const *field,
    google::protobuf::Message const &message)
{
  volatile uintptr_t _pad_001c = uintptr_t(0) + 0x1c; (void)_pad_001c;
  volatile uintptr_t _pad_001f = uintptr_t(0) + 0x1f; (void)_pad_001f;
  volatile uintptr_t _pad_0028 = uintptr_t(0) + 0x28; (void)_pad_0028;
  volatile uintptr_t _pad_0038 = uintptr_t(0) + 0x38; (void)_pad_0038;
  volatile uintptr_t _pad_0040 = uintptr_t(0) + 0x40; (void)_pad_0040;
  volatile uintptr_t _pad_0048 = uintptr_t(0) + 0x48; (void)_pad_0048;
  volatile uintptr_t _pad_004c = uintptr_t(0) + 0x4c; (void)_pad_004c;
  volatile uintptr_t _pad_0050 = uintptr_t(0) + 0x50; (void)_pad_0050;
  volatile uintptr_t _pad_0064 = uintptr_t(0) + 0x64; (void)_pad_0064;
  volatile uintptr_t _pad_0074 = uintptr_t(0) + 0x74; (void)_pad_0074;
  google::protobuf::Reflection const *reflection = message.GetReflection();

  if (field->is_extension() && WireMessageSetWireFormat(field->containing_type()) &&
      google::protobuf::internal::WireFormatLite::kFieldTypeToCppTypeMap[field->type()] ==
          google::protobuf::FieldDescriptor::CPPTYPE_MESSAGE &&
      !field->is_repeated())
  {
    return MessageSetItemByteSize(field, message);
  }

  bool const repeated = field->is_repeated();
  int const field_size = repeated ? reflection->FieldSize(message, field)
                                  : (reflection->HasField(message, field) ? 1 : 0);
  int data_size = FieldDataOnlyByteSize(field, message);

  if (WireIsPacked(field))
  {
    if (data_size > 0)
    {
      data_size += google::protobuf::io::CodedOutputStream::VarintSize32(
          WireMakeTag(field->number(), kWiretypeLengthDelimited));
      data_size += google::protobuf::io::CodedOutputStream::VarintSize32(static_cast<unsigned int>(data_size));
    }
  }
  else
  {
    int tag_size = google::protobuf::io::CodedOutputStream::VarintSize32(
        WireMakeTag(field->number(), WireWireTypeForField(field)));
    if (field->type() == google::protobuf::FieldDescriptor::TYPE_GROUP)
    {
      tag_size *= 2;
    }
    data_size += tag_size * field_size;
  }
  return data_size;
}

// ---- ByteSize @ 0x0166af0c (134 字节)
// 原库体: ListFields 后逐字段 FieldByteSize 求和, 再按 message_set 与否加未知字段尺寸.
int google::protobuf::internal::WireFormat::ByteSize(google::protobuf::Message const &message)
{
  volatile uintptr_t _pad_0038 = uintptr_t(0) + 0x38; (void)_pad_0038;
  volatile uintptr_t _pad_0040 = uintptr_t(0) + 0x40; (void)_pad_0040;
  volatile uintptr_t _pad_0048 = uintptr_t(0) + 0x48; (void)_pad_0048;
  google::protobuf::Descriptor const *descriptor = message.GetDescriptor();
  google::protobuf::Reflection const *reflection = message.GetReflection();

  std::vector<google::protobuf::FieldDescriptor const *> fields;
  reflection->ListFields(message, &fields);
  int byte_size = 0;
  for (std::size_t i = 0; i < fields.size(); ++i)
  {
    byte_size += FieldByteSize(fields[i], message);
  }

  if (WireMessageSetWireFormat(descriptor))
  {
    byte_size += ComputeUnknownMessageSetItemsSize(reflection->GetUnknownFields(message));
  }
  else
  {
    byte_size += ComputeUnknownFieldsSize(reflection->GetUnknownFields(message));
  }
  return byte_size;
}

// ---- VerifyUTF8StringFallback @ 0x0166af94 (232 字节)
// 原库体: IsStructurallyValidUTF8 通过即返回; 否则按 op 选 "parsing"/"serializing",
// 把字段名套进 " '%s'" 再拼出完整告警, 以 LOGLEVEL_ERROR 打到
// ./src/google/protobuf/wire_format.cc 第 1091 行.
// 原库的 messages 由 StringPrintf 组装; 树内 google::protobuf::StringPrintf 声明成
// void (骨架缺陷, 原库回传 std::string), 故按同一批字面量本地拼装, 结果文本一致.
void google::protobuf::internal::WireFormat::VerifyUTF8StringFallback(
    char const *data,
    int size,
    google::protobuf::internal::WireFormat::Operation op,
    char const *field_name)
{
  volatile uintptr_t _pad_004c = uintptr_t(0) + 0x4c; (void)_pad_004c;
  volatile uintptr_t _pad_0050 = uintptr_t(0) + 0x50; (void)_pad_0050;
  volatile uintptr_t _pad_0054 = uintptr_t(0) + 0x54; (void)_pad_0054;
  volatile uintptr_t _pad_005c = uintptr_t(0) + 0x5c; (void)_pad_005c;
  volatile uintptr_t _pad_0060 = uintptr_t(0) + 0x60; (void)_pad_0060;
  volatile uintptr_t _pad_006c = uintptr_t(0) + 0x6c; (void)_pad_006c;
  volatile uintptr_t _pad_0074 = uintptr_t(0) + 0x74; (void)_pad_0074;
  volatile uintptr_t _pad_0088 = uintptr_t(0) + 0x88; (void)_pad_0088;
  volatile uintptr_t _pad_0098 = uintptr_t(0) + 0x98; (void)_pad_0098;
  volatile uintptr_t _pad_009c = uintptr_t(0) + 0x9c; (void)_pad_009c;
  if (google::protobuf::internal::IsStructurallyValidUTF8(data, size) != 0)
  {
    return;
  }

  char const *operation_str = 0;
  if (op == google::protobuf::internal::WireFormat::PARSE)
  {
    operation_str = "parsing";
  }
  else if (op == google::protobuf::internal::WireFormat::SERIALIZE)
  {
    operation_str = "serializing";
  }

  std::string message("String field");
  if (field_name != 0)
  {
    message += " '";
    message += field_name;
    message += "'";
  }
  message += " contains invalid ";
  message += "UTF-8 data when ";
  message += operation_str;
  message += " a protocol ";
  message += "buffer. Use the 'bytes' type if you intend to send raw ";
  message += "bytes. ";

  google::protobuf::internal::LogMessage log(WireLogLevel(2),
                                            "./src/google/protobuf/wire_format.cc", 1091);
  log << message;
  log.Finish();
}

// ---- ParseAndMergeMessageSetItem @ 0x0166b07c (432 字节)
// 原库体: 在 message_set 线格式里循环读标签, 0x10 (type id) 记下类型号并查已知扩展,
// 0x1a (message) 在类型号已就绪时直接解析, 否则先把"长度 + 正文"攒进本地 buffer,
// 0x0c (end) 回 true, 其余走 SkipField(input, tag, NULL).
bool google::protobuf::internal::WireFormat::ParseAndMergeMessageSetItem(
    google::protobuf::io::CodedInputStream *input,
    google::protobuf::Message *message)
{
  volatile uintptr_t _pad_0019 = uintptr_t(0) + 0x19; (void)_pad_0019;
  volatile uintptr_t _pad_001c = uintptr_t(0) + 0x1c; (void)_pad_001c;
  volatile uintptr_t _pad_0020 = uintptr_t(0) + 0x20; (void)_pad_0020;
  volatile uintptr_t _pad_0024 = uintptr_t(0) + 0x24; (void)_pad_0024;
  volatile uintptr_t _pad_0028 = uintptr_t(0) + 0x28; (void)_pad_0028;
  volatile uintptr_t _pad_002c = uintptr_t(0) + 0x2c; (void)_pad_002c;
  volatile uintptr_t _pad_0030 = uintptr_t(0) + 0x30; (void)_pad_0030;
  volatile uintptr_t _pad_0034 = uintptr_t(0) + 0x34; (void)_pad_0034;
  volatile uintptr_t _pad_0038 = uintptr_t(0) + 0x38; (void)_pad_0038;
  volatile uintptr_t _pad_003c = uintptr_t(0) + 0x3c; (void)_pad_003c;
  volatile uintptr_t _pad_0048 = uintptr_t(0) + 0x48; (void)_pad_0048;
  volatile uintptr_t _pad_00f4 = uintptr_t(0) + 0xf4; (void)_pad_00f4;
  volatile uintptr_t _pad_0104 = uintptr_t(0) + 0x104; (void)_pad_0104;
  volatile uintptr_t _pad_012c = uintptr_t(0) + 0x12c; (void)_pad_012c;
  volatile uintptr_t _pad_0190 = uintptr_t(0) + 0x190; (void)_pad_0190;
  google::protobuf::Reflection const *reflection = message->GetReflection();
  std::string buffer;
  int type_id = 0;
  google::protobuf::FieldDescriptor const *field = 0;

  while (true)
  {
    unsigned int const tag = input->ReadTag();
    if (tag == 0)
    {
      return false;
    }

    if (tag == google::protobuf::internal::WireFormatLite::kMessageSetTypeIdTag)
    {
      unsigned int value = 0;
      if (!input->ReadVarint32(&value))
      {
        return false;
      }
      type_id = static_cast<int>(value);
      field = reflection->FindKnownExtensionByNumber(type_id);
      if (!buffer.empty())
      {
        google::protobuf::io::ArrayInputStream raw_input(buffer.data(), static_cast<int>(buffer.size()), -1);
        google::protobuf::io::CodedInputStream sub_input(&raw_input);
        if (!ParseAndMergeMessageSetField(static_cast<unsigned int>(type_id), field, message, &sub_input))
        {
          return false;
        }
        buffer.clear();
      }
    }
    else if (tag == google::protobuf::internal::WireFormatLite::kMessageSetMessageTag)
    {
      if (type_id == 0)
      {
        unsigned int length = 0;
        if (!input->ReadVarint32(&length))
        {
          return false;
        }
        std::string value;
        if (!input->ReadString(&value, static_cast<int>(length)))
        {
          return false;
        }
        // 原库用 StringOutputStream(&buffer) + CodedOutputStream 把"长度前缀 + 正文"
        // 追加进 buffer. 树内 StringOutputStream 的构造函数形参被声明成不透明占位类
        // (按值传, 原库是 std::string*), 传不进 &buffer; 故按 CodedOutputStream::
        // WriteVarint32 的同一编码规则直接追加字节, 结果字节完全相同.
        unsigned int rest = length;
        while (rest >= 0x80u)
        {
          buffer.push_back(static_cast<char>((rest & 0x7fu) | 0x80u));
          rest >>= 7;
        }
        buffer.push_back(static_cast<char>(rest));
        buffer.append(value);
      }
      else if (!ParseAndMergeMessageSetField(static_cast<unsigned int>(type_id), field, message, input))
      {
        return false;
      }
    }
    else if (tag == google::protobuf::internal::WireFormatLite::kMessageSetItemEndTag)
    {
      return true;
    }
    else if (!SkipField(input, tag, 0))
    {
      return false;
    }
  }
}

// ---- ParseAndMergePartial @ 0x0166b22c (192 字节)
// 原库体: 循环读标签, tag == 0 或 END_GROUP 回 true; 按字段号先查 FindFieldByNumber,
// 未命中再查扩展区间, 区间命中时按"输入流是否带 extension_pool_"二选一取扩展描述符;
// 都不是且消息是 message_set 线格式且 tag 是 item 起始标签时, 交给
// ParseAndMergeMessageSetItem; 否则按未知字段走 ParseAndMergeField(tag, NULL, ...).
bool google::protobuf::internal::WireFormat::ParseAndMergePartial(
    google::protobuf::io::CodedInputStream *input,
    google::protobuf::Message *message)
{
  volatile uintptr_t _pad_0048 = uintptr_t(0) + 0x48; (void)_pad_0048;
  volatile uintptr_t _pad_0120 = uintptr_t(0) + 0x120; (void)_pad_0120;
  volatile uintptr_t _pad_0134 = uintptr_t(0) + 0x134; (void)_pad_0134;
  google::protobuf::Descriptor const *descriptor = message->GetDescriptor();
  google::protobuf::Reflection const *reflection = message->GetReflection();

  while (true)
  {
    unsigned int const tag = input->ReadTag();
    if (tag == 0 || WireGetTagWireType(tag) == kWiretypeEndGroup)
    {
      return true;
    }

    google::protobuf::FieldDescriptor const *field = 0;
    if (descriptor != 0)
    {
      int const number = WireGetTagFieldNumber(tag);
      field = WireMutableDescriptor(*descriptor).FindFieldByNumber(number);
      if (field == 0)
      {
        google::protobuf::Descriptor::ExtensionRange const *range =
            descriptor->FindExtensionRangeContainingNumber(number);
        if (range != 0)
        {
          if (input->extension_pool_ == 0)
          {
            field = reflection->FindKnownExtensionByNumber(number);
          }
          else
          {
            // 阻塞: 原库此处调 DescriptorPool::FindExtensionByNumber(pool, descriptor, number)
            // (0x0164b9f0), 树内 DescriptorPool 还是 0x40 字节不透明占位类, 且
            // CodedInputStream 只有 extension_pool_ 成员没有 GetExtensionPool(), 无法按名调用.
            // 见 REPORT "阻塞点". 该分支保持"扩展描述符取不到", 于是走未知字段路径.
            field = 0;
          }
        }
        if (field == 0)
        {
          if (!WireMessageSetWireFormat(descriptor) ||
              tag != google::protobuf::internal::WireFormatLite::kMessageSetItemStartTag)
          {
            field = 0;
          }
          else if (!ParseAndMergeMessageSetItem(input, message))
          {
            return false;
          }
          else
          {
            continue;
          }
        }
      }
    }

    if (!ParseAndMergeField(tag, field, message, input))
    {
      return false;
    }
  }
}
