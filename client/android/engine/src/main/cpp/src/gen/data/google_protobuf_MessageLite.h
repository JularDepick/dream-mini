// 原库 google/protobuf/message_lite.h 的 MessageLite.
// class: google::protobuf::MessageLite
// RTTI chain: google::protobuf::MessageLite
// vtable: 13 slots (60 bytes)
//
// 结构结论: MessageLite 在原库不带数据成员 (对象只有 vptr), 骨架原先按 48 字节
// 生成了一串 _pad_*, 是 struct-extract 的误判. 依据:
//   * DynamicMessage::GetCachedSize @0x016591ba 读 this+0x08, SetCachedSize @0x016591be
//     写 this+0x08, DynamicMessage::GetMetadata @0x016591c2 读 *(this+0x04);
//     DynamicMessage 自己的 32 位布局镜像 (google_protobuf_DynamicMessage.h) 就从 +4 起算,
//     说明 MessageLite + Message 两级基类合计 0 字节;
//   * 本类 13 个虚函数与 24 个非虚函数的反编译体里没有任何一处按 this+偏移 取成员.
#ifndef CODEGEN_GOOGLE_PROTOBUF_MESSAGELITE_H
#define CODEGEN_GOOGLE_PROTOBUF_MESSAGELITE_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace google {
namespace protobuf {

class MessageLite
{
public:
  MessageLite();
  // ---- virtual functions, in vtable slot order ----
  virtual ~MessageLite();  // vt[0..1]
  virtual undefined4 GetTypeName() const = 0;  // vt[2] descendant own=__cxa_pure_virtual
  virtual undefined4 New() const = 0;  // vt[3] descendant own=__cxa_pure_virtual
  virtual void Clear() = 0;  // vt[4] descendant own=__cxa_pure_virtual
  virtual bool IsInitialized() const = 0;  // vt[5] descendant own=__cxa_pure_virtual
  virtual void InitializationErrorString() const;  // vt[6]
  virtual void CheckTypeAndMergeFrom(google::protobuf::MessageLite const&) = 0;  // vt[7] descendant own=__cxa_pure_virtual
  virtual bool MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*) = 0;  // vt[8] descendant own=__cxa_pure_virtual
  virtual int ByteSize() const = 0;  // vt[9] descendant own=__cxa_pure_virtual
  virtual void SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*) const = 0;  // vt[10] descendant own=__cxa_pure_virtual
  virtual int SerializeWithCachedSizesToArray(unsigned char*) const;  // vt[11]
  virtual undefined4 GetCachedSize() const = 0;  // vt[12] descendant own=__cxa_pure_virtual
  // ---- non-virtual member functions ----
  undefined4 AppendPartialToString(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char);  // 0x01664db0
  void AppendToString(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char);  // 0x01664e04
  int MergeFromCodedStream(google::protobuf::io::CodedInputStream*);  // 0x016649b8
  undefined1 ParseFromArray(void const*, int);  // 0x01664c3c
  bool ParseFromBoundedZeroCopyStream(google::protobuf::io::ZeroCopyInputStream*, int);  // 0x01664aec
  int ParseFromCodedStream(google::protobuf::io::CodedInputStream*);  // 0x01664a14
  undefined1 ParseFromString(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const);  // 0x01664b74
  undefined1 ParseFromZeroCopyStream(google::protobuf::io::ZeroCopyInputStream*);  // 0x01664a94
  undefined1 ParsePartialFromArray(void const*, int);  // 0x01664cbc
  bool ParsePartialFromBoundedZeroCopyStream(google::protobuf::io::ZeroCopyInputStream*, int);  // 0x01664b30
  int ParsePartialFromCodedStream(google::protobuf::io::CodedInputStream*);  // 0x01664a7c, 返回槽在 r0
  undefined1 ParsePartialFromString(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const);  // 0x01664bfc
  undefined1 ParsePartialFromZeroCopyStream(google::protobuf::io::ZeroCopyInputStream*);  // 0x01664ac0
  int * SerializeAsString();  // 0x01664e80
  int * SerializePartialAsString();  // 0x01664ea8
  void SerializePartialToArray(void*, int);  // 0x01664e38
  undefined8 SerializePartialToCodedStream(google::protobuf::io::CodedOutputStream*);  // 0x01664cf2
  void SerializePartialToString(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char);  // 0x01664e22
  undefined4 SerializePartialToZeroCopyStream(google::protobuf::io::ZeroCopyOutputStream*);  // 0x01664d8c
  void SerializeToArray(void*, int);  // 0x01664e78
  int SerializeToCodedStream(google::protobuf::io::CodedOutputStream*);  // 0x01664d60, 返回槽在 r0
  void SerializeToString(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char);  // 0x01664e0c
  undefined4 SerializeToZeroCopyStream(google::protobuf::io::ZeroCopyOutputStream*);  // 0x01664d68
  // ---- fields: 无 (只有编译器插入的 vptr) ----
};

}
}

#endif
