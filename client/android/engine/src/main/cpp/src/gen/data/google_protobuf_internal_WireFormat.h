// 原库 google/protobuf/wire_format.h 的 google::protobuf::internal::WireFormat.
// class: google::protobuf::internal::WireFormat
// RTTI chain: google::protobuf::internal::WireFormat
// vtable: none (非多态). 判据: 原库符号表里本类只有 21 条 FUNC, 没有任何 _ZTV/_ZTI/_ZTS 条目.
//
// 结构结论: 本类既无虚函数也无实例数据成员 —— 21 个函数全是 static, 从不实例化. 依据:
//   * 原库符号表里没有 _ZN...WireFormatC1Ev / C2Ev (骨架原先的类内 WireFormat() 无符号依据, 已删);
//   * 21 个函数的体里没有任何一处按 this+偏移 取成员, 也没有把 this 当第 1 实参转下去;
//   * 调用点一次证: UnknownFieldSet::MergeFromCodedStream 调 SkipMessage 只给 2 个实参
//     (input, unknown_fields); SkipField 3 个; FieldByteSize 2 个; ParseAndMergeField 4 个 —
//     全部直入 r0..r3, 无 this 占位.
// 骨架原先的 unsigned char _opaque[0x50] 是 struct-extract 的误判, 已删除.
//
// 返回类型按反编译体逐个核对 (Itanium 修饰名不编码返回类型, 只能看体):
//   * SkipField / SkipMessage / SkipMessageSetField / ParseAndMergePartial /
//     ParseAndMergeField / ParseAndMergeMessageSetField / ParseAndMergeMessageSetItem
//     的体都是"读到 0/1 回 r0", 且调用点按布尔用 (if (ret == 0)), 故是 bool;
//   * SerializeUnknownFieldsToArray / SerializeUnknownMessageSetItemsToArray 回传
//     推进后的 target 指针 (体末尾 r0 = 形参2 的最终值), 故是 unsigned char*;
//   * ComputeUnknownMessageSetItemsSize 体累加后回 int, 骨架原先是 void.
#ifndef CODEGEN_GOOGLE_PROTOBUF_INTERNAL_WIREFORMAT_H
#define CODEGEN_GOOGLE_PROTOBUF_INTERNAL_WIREFORMAT_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/google_protobuf_UnknownFieldSet.h"
#include "gen/data/google_protobuf_Message.h"
#include "gen/data/google_protobuf_FieldDescriptor.h"
#include "gen/data/google_protobuf_io_CodedInputStream.h"
#include "gen/data/google_protobuf_io_CodedOutputStream.h"

namespace google {
namespace protobuf {
namespace internal {

class WireFormat
{
public:
  // 原库 google/protobuf/wire_format.h: 本枚举是 VerifyUTF8StringFallback 的第 3 形参.
  // 取值依据 VerifyUTF8StringFallback @0x0166af94: 0 -> "parsing", 1 -> "serializing",
  // 其余 -> 空指针 (体里 r6 初值为 0).
  enum Operation
  {
    PARSE = 0,
    SERIALIZE = 1
  };

  // ---- 21 个静态成员函数, 按原库地址升序 ----
  static bool SkipMessage(google::protobuf::io::CodedInputStream *input, google::protobuf::UnknownFieldSet *unknown_fields);           // 0x01669832 (68 字节)
  static bool SkipField(google::protobuf::io::CodedInputStream *input, unsigned int tag, google::protobuf::UnknownFieldSet *unknown_fields);  // 0x01669884 (234 字节)
  static void SerializeUnknownFields(google::protobuf::UnknownFieldSet const &unknown_fields, google::protobuf::io::CodedOutputStream *output);        // 0x0166997e (198 字节)
  static unsigned char *SerializeUnknownFieldsToArray(google::protobuf::UnknownFieldSet const &unknown_fields, unsigned char *target);                  // 0x01669a44 (428 字节)
  static void SerializeUnknownMessageSetItems(google::protobuf::UnknownFieldSet const &unknown_fields, google::protobuf::io::CodedOutputStream *output);  // 0x01669bf0 (86 字节)
  static unsigned char *SerializeUnknownMessageSetItemsToArray(google::protobuf::UnknownFieldSet const &unknown_fields, unsigned char *target);           // 0x01669c46 (84 字节)
  static int ComputeUnknownFieldsSize(google::protobuf::UnknownFieldSet const &unknown_fields);                                                        // 0x01669c9a (174 字节)
  static int ComputeUnknownMessageSetItemsSize(google::protobuf::UnknownFieldSet const &unknown_fields);                                               // 0x01669d48 (80 字节)
  static bool SkipMessageSetField(google::protobuf::io::CodedInputStream *input, unsigned int field_number, google::protobuf::UnknownFieldSet *unknown_fields);  // 0x01669d98 (38 字节)
  static bool ParseAndMergeMessageSetField(unsigned int tag, google::protobuf::FieldDescriptor const *field, google::protobuf::Message *message, google::protobuf::io::CodedInputStream *input);  // 0x01669dc0 (136 字节)
  static bool ParseAndMergeField(unsigned int tag, google::protobuf::FieldDescriptor const *field, google::protobuf::Message *message, google::protobuf::io::CodedInputStream *input);  // 0x01669e48 (1622 字节)
  static void SerializeMessageSetItemWithCachedSizes(google::protobuf::FieldDescriptor const *field, google::protobuf::Message const &message, google::protobuf::io::CodedOutputStream *output);  // 0x0166a4a0 (102 字节)
  static int FieldDataOnlyByteSize(google::protobuf::FieldDescriptor const *field, google::protobuf::Message const &message);   // 0x0166a508 (848 字节)
  static void SerializeFieldWithCachedSizes(google::protobuf::FieldDescriptor const *field, google::protobuf::Message const &message, google::protobuf::io::CodedOutputStream *output);  // 0x0166a858 (1260 字节)
  static void SerializeWithCachedSizes(google::protobuf::Message const &message, int size, google::protobuf::io::CodedOutputStream *output);  // 0x0166ad44 (224 字节)
  static int MessageSetItemByteSize(google::protobuf::FieldDescriptor const *field, google::protobuf::Message const &message);   // 0x0166ae24 (72 字节)
  static int FieldByteSize(google::protobuf::FieldDescriptor const *field, google::protobuf::Message const &message);            // 0x0166ae6c (160 字节)
  static int ByteSize(google::protobuf::Message const &message);                                                                 // 0x0166af0c (134 字节)
  static void VerifyUTF8StringFallback(char const *data, int size, google::protobuf::internal::WireFormat::Operation op, char const *field_name);  // 0x0166af94 (232 字节)
  static bool ParseAndMergeMessageSetItem(google::protobuf::io::CodedInputStream *input, google::protobuf::Message *message);  // 0x0166b07c (432 字节)
  static bool ParseAndMergePartial(google::protobuf::io::CodedInputStream *input, google::protobuf::Message *message);          // 0x0166b22c (192 字节)

  // ---- fields: 无 (静态类, 原库无任何实例数据成员) ----
};

}

}

}

#endif
