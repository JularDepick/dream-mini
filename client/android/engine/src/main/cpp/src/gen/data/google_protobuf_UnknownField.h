// 原库 google/protobuf/unknown_field_set.h 的 UnknownField, 按实测 16 字节布局重排.
// class: google::protobuf::UnknownField
// RTTI chain: google::protobuf::UnknownField
// vtable: none (not polymorphic)
#ifndef CODEGEN_GOOGLE_PROTOBUF_UNKNOWNFIELD_H
#define CODEGEN_GOOGLE_PROTOBUF_UNKNOWNFIELD_H
#include "gen/prelude.h"
#include "gen/types.h"
#include <string>

namespace google {
namespace protobuf {

class UnknownFieldSet;

// 布局 (32 位与 64 位相同): 0x00 number_ / 0x04 type_ / 0x08 value_ (8 字节联合),
//   +0x08 value_            联合体, 按 type_ 解释 (匿名联合的声明行不是合法字段行, 这里补一条)
// sizeof == 16. 依据:
//   * UnknownFieldSet 的遍历步长恒为 0x10 (SpaceUsedExcludingSelf / ClearFallback /
//     DeleteSubrange 全部按 >> 4 计数与 * 0x10 寻址);
//   * Delete @0x016690a6 读 type 于 +4, 读 string/group 指针于 +8;
//   * 联合里有 uint64_t, 8 字节对齐把 value_ 顶到 0x08, 两个 ABI 恰好一致.
class UnknownField
{
public:
  // 原库 type 取值.
  enum Type
  {
    TYPE_VARINT = 0,
    TYPE_FIXED32 = 1,
    TYPE_FIXED64 = 2,
    TYPE_LENGTH_DELIMITED = 3,
    TYPE_GROUP = 4
  };

  UnknownField();
  // ---- non-virtual member functions ----
  void DeepCopy();  // 0x016695c0
  void Delete();    // 0x016690a6
  // 以下两个依赖 io::CodedOutputStream, 该类型在树内只有前置声明, 体未转写.
  void SerializeLengthDelimitedNoTag(google::protobuf::io::CodedOutputStream *);  // 0x016691a6
  int SerializeLengthDelimitedNoTagToArray(unsigned char *);  // 0x016691d4, 返回槽在 r0

  uint32_t number_;  // +0x00 字段号
  int32_t type_;     // +0x04 见 Type
  union Value        // 0x08 按 type_ 解释
  {
    unsigned long long varint_;
    unsigned int fixed32_;
    unsigned long long fixed64_;
    std::string *string_;
    UnknownFieldSet *group_;
  } value_;
};

// 32-bit target layout: sizeof and every field offset are asserted in the .cpp.
#pragma pack(push, 1)
struct google_protobuf_UnknownField_layout32
{
  uint32_t f0000_number;
  int32_t f0004_type;
  unsigned long long f0008_value;
};
#pragma pack(pop)
}

}

#endif
