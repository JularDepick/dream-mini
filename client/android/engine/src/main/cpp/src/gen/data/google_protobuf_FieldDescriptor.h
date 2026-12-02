// 原库 google/protobuf/descriptor.h 的 FieldDescriptor, 按反编译取用点重排.
// class: google::protobuf::FieldDescriptor
// RTTI chain: google::protobuf::FieldDescriptor
// vtable: none (not polymorphic)
//
// 32 位布局 (sizeof = 0x50, 由 Descriptor::fields_ 的元素步长 0x50 反推):
//   +0x00 name_ / +0x04 full_name_ / +0x08 mUnk08 / +0x10 file_ / +0x14 number_
//   +0x18 type_ / +0x1c label_ / +0x20 is_extension_ / +0x28 containing_type_
//   +0x2c containing_oneof_ / +0x30 extension_scope_ / +0x34 mUnk34 / +0x38 enum_type_
//   +0x3c mUnk3c / +0x40 options_ / +0x44 has_default_value_
// +0x38 是 EnumDescriptor const *: ParseAndMergeField @0x01669e48 的 ENUM 两支都是
//   ldr r0, [field, #0x38]; ldr r1, <读到的 varint>; bl EnumDescriptor::FindValueByNumber(int) const
//   (落点 0x166a0a2/0x166a0a6 与 0x166a1bc/0x166a1c0, 被调方 _ZNK6google8protobuf14EnumDescriptor17FindValueByNumberEi @0x01641328);
//   返回值非空 -> vt[69] AddEnum / vt[36] SetEnum, 空 -> MutableUnknownFields + AddVarint.
// 32 位下 +0x38..+0x3b 是指针、+0x3c..+0x3f 仍未定位, 合计仍为 8 字节, 布局不变.
// 依据:
//   * FieldDescriptor::index @0x01640c34: 判 +0x20 的布尔 (is_extension_), 非扩展时取
//     (this+0x28)->+0x1c (containing_type_->fields_), 扩展时取 (this+0x30)->+0x44;
//   * FieldDescriptor::is_packed @0x016418f4: 判 +0x1c == 3 (LABEL_REPEATED) 且
//     +0x18 的 type 在 13..18 (可打包), 再读 (this+0x40)->+0x2c (FieldOptions::packed);
//   * FieldDescriptor::DefaultValueAsString @0x01642304: 判 +0x44 的布尔 (has_default_value_);
//   * FieldDescriptor::CopyTo @0x016424b0: 名取自 +0x00, number 取 param_1[5] (+0x14),
//     label 取 param_1[7] (+0x1c), type 取 param_1[6] (+0x18);
//   * Descriptor::DebugString @0x01644210: 用 (this+0x2c) 作 OneofDescriptor* 回查.
// 未定位: +0x08 / +0x11 / +0x34 / +0x38 四个字节位与 +0x10 (扩展分支的回落持有者),
//   一律按 mUnkNN 具名, 不猜语义.
#ifndef CODEGEN_GOOGLE_PROTOBUF_FIELDDESCRIPTOR_H
#define CODEGEN_GOOGLE_PROTOBUF_FIELDDESCRIPTOR_H
#include "gen/prelude.h"
#include "gen/types.h"
#include <string>
#include <vector>

namespace google {
namespace protobuf {

class Descriptor;
class EnumDescriptor;
class FieldDescriptorProto;
class FieldOptions;
class FileDescriptor;
class OneofDescriptor;
class SourceLocation;

class FieldDescriptor
{
public:
  // 原库 field_descriptor.proto 的 Type 取值 (1 起).
  enum Type
  {
    TYPE_DOUBLE = 1,
    TYPE_FLOAT = 2,
    TYPE_INT64 = 3,
    TYPE_UINT64 = 4,
    TYPE_INT32 = 5,
    TYPE_FIXED64 = 6,
    TYPE_FIXED32 = 7,
    TYPE_BOOL = 8,
    TYPE_STRING = 9,
    TYPE_GROUP = 10,
    TYPE_MESSAGE = 11,
    TYPE_BYTES = 12,
    TYPE_UINT32 = 13,
    TYPE_ENUM = 14,
    TYPE_SFIXED32 = 15,
    TYPE_SFIXED64 = 16,
    TYPE_SINT32 = 17,
    TYPE_SINT64 = 18,
    MAX_TYPE = 18
  };

  // 原库 CppType (1 起). 依据: ReflectionOps::IsInitialized @0x01665518 用
  // kTypeToCppTypeMap[type] == 10 判 CPPTYPE_MESSAGE.
  enum CppType
  {
    CPPTYPE_INT32 = 1,
    CPPTYPE_INT64 = 2,
    CPPTYPE_UINT32 = 3,
    CPPTYPE_UINT64 = 4,
    CPPTYPE_DOUBLE = 5,
    CPPTYPE_FLOAT = 6,
    CPPTYPE_BOOL = 7,
    CPPTYPE_ENUM = 8,
    CPPTYPE_STRING = 9,
    CPPTYPE_MESSAGE = 10,
    MAX_CPPTYPE = 10
  };

  // 原库 label 取值. 依据: ReflectionOps::IsInitialized 判 == 2 (required),
  // ReflectionOps::Merge 判 == 3 (repeated).
  enum Label
  {
    LABEL_OPTIONAL = 1,
    LABEL_REQUIRED = 2,
    LABEL_REPEATED = 3,
    MAX_LABEL = 3
  };

  FieldDescriptor();
  // ---- non-virtual member functions ----
  int index() const;                        // 0x01640c34
  bool is_extension() const { return is_extension_; }
  bool is_weak() const { return false; }    // 原库此版本无 weak 字段
  bool is_repeated() const { return label_ == LABEL_REPEATED; }
  bool is_required() const { return label_ == LABEL_REQUIRED; }
  bool is_optional() const { return label_ == LABEL_OPTIONAL; }
  bool has_default_value() const { return has_default_value_; }
  int number() const { return number_; }
  Type type() const { return static_cast<Type>(type_); }
  Label label() const { return static_cast<Label>(label_); }
  CppType cpp_type() const;
  std::string const &name() const { return *name_; }
  std::string const &full_name() const { return *full_name_; }
  Descriptor const *containing_type() const { return containing_type_; }
  OneofDescriptor const *containing_oneof() const { return containing_oneof_; }
  Descriptor const *extension_scope() const { return extension_scope_; }
  FieldOptions const *options() const { return options_; }
  EnumDescriptor const *enum_type() const { return enum_type_; }
  bool is_packed() const;

  // 下面 8 个依赖还没转写的兄弟类 (FieldDescriptorProto / SourceLocation / TextFormat),
  // 体未还原, 只保留声明.
  void CopyTo(google::protobuf::FieldDescriptorProto *);  // 0x016424b0
  void DebugString();  // 0x016449fc
  void DebugString(int, int, std::string const &);  // 0x01644780 (第三参原库是 PrintLabelFlag 枚举)
  int DefaultValueAsString(bool);  // 0x01642304
  void GetLocationPath(std::vector<int> *);  // 0x01646fd0
  void GetSourceLocation(google::protobuf::SourceLocation *);  // 0x01647028

  // ---- 字段 (原库 32 位偏移, 具名; 未定位的字节段按 mUnkNN 具名占位, 使 armv7 上偏移逐一吻合) ----
  std::string const *name_;              // +0x00
  std::string const *full_name_;         // +0x04
  unsigned char mUnk08;                  // +0x08 未定位
  unsigned char mUnk09[7];               // +0x09..+0x0f 未定位
  FileDescriptor const *file_;           // +0x10 文件级扩展的宿主 (index 的回落持有者)
  int number_;                          // +0x14
  int type_;                            // +0x18 见 Type
  int label_;                           // +0x1c 见 Label
  bool is_extension_;                   // +0x20
  unsigned char mUnk21[7];              // +0x21 未定位
  Descriptor const *containing_type_;   // +0x28
  OneofDescriptor const *containing_oneof_;  // +0x2c
  Descriptor const *extension_scope_;   // +0x30
  unsigned char mUnk34;                 // +0x34 未定位
  unsigned char mUnk35[3];              // +0x35 未定位
  EnumDescriptor const *enum_type_;     // +0x38 ENUM 字段的枚举描述符 (依据见文件头)
  unsigned char mUnk3c[4];              // +0x3c 未定位
  FieldOptions const *options_;         // +0x40
  bool has_default_value_;              // +0x44
  unsigned char mUnk45[11];             // +0x45 未定位 (使 32 位 sizeof 落在 0x50)

  // ---- static data members (原库是常量表, 这里保持骨架的声明) ----
  static unsigned int kCppTypeToName;
  static unsigned int kFirstReservedNumber;
  static unsigned int kLabelToName;
  static unsigned int kLastReservedNumber;
  static unsigned int kMaxNumber;
  static unsigned int kTypeToCppTypeMap;
  static unsigned int kTypeToName;
};

// 32-bit target layout: sizeof and every field offset are asserted in the .cpp.
#pragma pack(push, 1)
struct google_protobuf_FieldDescriptor_layout32
{
  uint32_t f0000_name;
  uint32_t f0004_full_name;
  uint8_t f0008_unk;
  uint8_t f0009_unk[7];
  uint32_t f0010_file;
  uint32_t f0014_number;
  uint32_t f0018_type;
  uint32_t f001c_label;
  uint8_t f0020_is_extension;
  uint8_t f0021_unk[7];
  uint32_t f0028_containing_type;
  uint32_t f002c_containing_oneof;
  uint32_t f0030_extension_scope;
  uint8_t f0034_unk;
  uint8_t f0035_unk[3];
  uint32_t f0038_enum_type;
  uint8_t f003c_unk[4];
  uint32_t f0040_options;
  uint8_t f0044_has_default_value;
  uint8_t f0045_unk[11];
};
#pragma pack(pop)
}

}

#endif
