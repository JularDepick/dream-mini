// 原库 google/protobuf/unknown_field_set.h 的 UnknownFieldSetFieldSkipper:
// 把跳过的字段灌进一个 UnknownFieldSet. 骨架的 _opaque[0x100] 是占位,
// 反编译体三处都读 this+4 当 UnknownFieldSet*, 故真实成员是 0x04 一个指针, sizeof == 8.
// class: google::protobuf::internal::UnknownFieldSetFieldSkipper
// RTTI chain: UnknownFieldSetFieldSkipper -> FieldSkipper
// vtable: 5 slots (28 bytes)
#ifndef CODEGEN_GOOGLE_PROTOBUF_INTERNAL_UNKNOWNFIELDSETFIELDSKIPPER_H
#define CODEGEN_GOOGLE_PROTOBUF_INTERNAL_UNKNOWNFIELDSETFIELDSKIPPER_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/google_protobuf_internal_FieldSkipper.h"
#include "gen/data/google_protobuf_UnknownFieldSet.h"

namespace google {
namespace protobuf {
namespace internal {

class UnknownFieldSetFieldSkipper : public google::protobuf::internal::FieldSkipper
{
public:
  explicit UnknownFieldSetFieldSkipper(google::protobuf::UnknownFieldSet *unknown_fields);
  // ---- virtual functions, in vtable slot order ----
  virtual ~UnknownFieldSetFieldSkipper();  // vt[0..1]
  virtual void SkipField(google::protobuf::io::CodedInputStream*, unsigned int);  // vt[2]
  virtual void SkipMessage(google::protobuf::io::CodedInputStream*);  // vt[3]
  virtual void SkipUnknownEnum(int, int);  // vt[4]
  // 0x04: 收集端; 原库三处调用都按 this+4 取它, 0 表示丢弃.
  google::protobuf::UnknownFieldSet *unknown_fields_;  // +0x04
};
}

}

}

#endif
