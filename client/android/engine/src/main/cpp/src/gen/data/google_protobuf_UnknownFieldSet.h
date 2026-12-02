// 原库 google/protobuf/unknown_field_set.h 的 UnknownFieldSet, 按实测布局重排.
// class: google::protobuf::UnknownFieldSet
// RTTI chain: google::protobuf::UnknownFieldSet
// vtable: none (not polymorphic)
#ifndef CODEGEN_GOOGLE_PROTOBUF_UNKNOWNFIELDSET_H
#define CODEGEN_GOOGLE_PROTOBUF_UNKNOWNFIELDSET_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/google_protobuf_UnknownField.h"
#include <string>
#include <vector>

namespace google {
namespace protobuf {

// 布局: 0x00 fields_ (惰性分配的 vector 指针), sizeof == 4 (32 位) / 8 (64 位).
// 依据:
//   * 构造 @0x01669048 只有 6 字节, 仅把 0 写进首 4 字节;
//   * SpaceUsed @0x0166904e = SpaceUsedExcludingSelf() + 4, 说明对象只有 4 字节;
//   * Clear @0x0164c638 只判 *this 是否为 0; empty/field_count 都通过该指针的
//     begin/end 两个槽求元素数, 元素步长 0x10 (= sizeof(UnknownField)).
// 骨架原先按 8 字节 _pad_0000[4] + f0004_u32 生成, 是 struct-extract 的误判.
class UnknownFieldSet
{
public:
  UnknownFieldSet();
  ~UnknownFieldSet();
  // ---- non-virtual member functions ----
  void AddField(google::protobuf::UnknownField const &field);  // 0x016694ba
  void AddFixed32(int number, unsigned int value);             // 0x016693d2
  void AddFixed64(int number, unsigned long long value);       // 0x01669404
  UnknownFieldSet *AddGroup(int number);                       // 0x01669480 (原库回传新组指针)
  std::string *AddLengthDelimited(int number);                 // 0x0166943c (原库回传新串指针)
  void AddVarint(int number, unsigned long long value);        // 0x0166939a
  void Clear();                                                // 0x0164c638
  void ClearAndFreeMemory();                                   // 0x0166911c
  void ClearFallback();                                        // 0x016690d6
  void DeleteByNumber(int number);                             // 0x016696f4
  void DeleteSubrange(int start, int num);                     // 0x01669146
  void MergeFrom(google::protobuf::UnknownFieldSet const &other);  // 0x016694e8
  // 以下 4 个依赖 io::CodedInputStream / io::ZeroCopyInputStream / io::ArrayInputStream,
  // 这三个类在 io 专批落地后已有类体, 故一并还原. 返回类型按反编译体核对:
  //   * MergeFromCodedStream @0x01669512 末尾回传 "SkipMessage 成功 && ConsumedEntireMessage";
  //   * ParseFromCodedStream @0x01669544 把 MergeFromCodedStream 的结果留在 r0 里返回
  //     (尾调用, 体里没有额外写 r0), 是 bool 而不是 void;
  //   * ParseFromZeroCopyStream @0x01669558 / ParseFromArray @0x0166976c 同样回 bool.
  bool MergeFromCodedStream(google::protobuf::io::CodedInputStream *input);   // 0x01669512
  bool ParseFromArray(void const *data, int size);                            // 0x0166976c
  bool ParseFromCodedStream(google::protobuf::io::CodedInputStream *input);   // 0x01669544
  bool ParseFromZeroCopyStream(google::protobuf::io::ZeroCopyInputStream *input);  // 0x01669558
  int SpaceUsed() const;                                       // 0x0166904e
  int SpaceUsedExcludingSelf() const;                          // 0x01669058
  bool empty() const;                                          // 0x0164c82e
  int field_count() const;                                     // 0x016697cc

  std::vector<UnknownField> *fields_;  // +0x00 惰性分配, 空集时为 0
};

// 32-bit target layout: sizeof and every field offset are asserted in the .cpp.
#pragma pack(push, 1)
struct google_protobuf_UnknownFieldSet_layout32
{
  uint32_t f0000_fields;
};
#pragma pack(pop)
}

}

#endif
