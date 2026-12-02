// 原库 google/protobuf/wire_format.h 的 CodedOutputStreamFieldSkipper:
// 把跳过的字段写进一个 CodedOutputStream. 骨架的 _opaque[0x100] 是占位,
// 反编译体全部按 this+4 取流指针, 真实成员是 0x04 一个指针, sizeof == 8.
// class: google::protobuf::internal::CodedOutputStreamFieldSkipper
// RTTI chain: CodedOutputStreamFieldSkipper -> FieldSkipper
// vtable: 5 slots (28 bytes)
#ifndef CODEGEN_GOOGLE_PROTOBUF_INTERNAL_CODEDOUTPUTSTREAMFIELDSKIPPER_H
#define CODEGEN_GOOGLE_PROTOBUF_INTERNAL_CODEDOUTPUTSTREAMFIELDSKIPPER_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/google_protobuf_internal_FieldSkipper.h"
#include "gen/data/google_protobuf_io_CodedOutputStream.h"

namespace google {
namespace protobuf {
namespace internal {

class CodedOutputStreamFieldSkipper : public google::protobuf::internal::FieldSkipper
{
public:
  explicit CodedOutputStreamFieldSkipper(google::protobuf::io::CodedOutputStream *unknown_fields_stream);
  // ---- virtual functions, in vtable slot order ----
  virtual ~CodedOutputStreamFieldSkipper();  // vt[0..1]
  virtual void SkipField(google::protobuf::io::CodedInputStream*, unsigned int);  // vt[2]
  virtual void SkipMessage(google::protobuf::io::CodedInputStream*);  // vt[3]
  virtual void SkipUnknownEnum(int, int);  // vt[4]
  google::protobuf::io::CodedOutputStream *unknown_fields_stream_;  // +0x04
};
}

}

}

#endif
