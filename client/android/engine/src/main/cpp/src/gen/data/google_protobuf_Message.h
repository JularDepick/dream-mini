// 原库 google/protobuf/message.h 的 Message.
// class: google::protobuf::Message
// RTTI chain: google::protobuf::Message -> google::protobuf::MessageLite
// vtable: 20 slots (88 bytes)
//
// 本文件修掉 data-8 报的第 1 处结构问题 (64 位装不下 4 字节指针槽):
//   * vt[18] GetReflection 原骨架是 `undefined4`, 64 位下装不下 Reflection 指针 -> 改回
//     `Reflection const *` + const 限定;
//   * vt[19] GetMetadata 原骨架是 `undefined4 *`, 原库实际按值回传 8 字节 Metadata
//     {descriptor, reflection} (见下面的 Metadata 注释);
//   * 非虚 GetDescriptor 原骨架回传 void, 原库回传 Descriptor 指针.
// 三处的共同后果: 改返回类型会让派生类的同名 override 掉成重载而静默膨胀虚表,
// 所以 22 个派生消息类的同名声明与定义一并按新签名改齐, 并做了全量虚表核对
// (见 temp/pb-reflect/REPORT.md: 改动前后 22 个类都是 20 槽, Reflection 74 槽).
#ifndef CODEGEN_GOOGLE_PROTOBUF_MESSAGE_H
#define CODEGEN_GOOGLE_PROTOBUF_MESSAGE_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/google_protobuf_MessageLite.h"

namespace google {
namespace protobuf {

class Descriptor;
class Reflection;

// vt[19] GetMetadata 的回传值. 原库 32 位下 8 字节: +0x00 descriptor / +0x04 reflection.
// 依据 (两侧各自独立):
//   * Message::GetReflection @0x00864f80: 以 r0 = 8 字节返回值缓冲, r1 = this 调 vt[19],
//     再回传缓冲的第二字 -> reflection 在 +0x04;
//   * Message::GetDescriptor @0x01640c92: 同样调 vt[19], 回传缓冲的第一字 -> descriptor 在 +0x00;
//   * DynamicMessage::GetMetadata @0x016591c2 的体就是 `sret[0] = ...; sret[1] = ...;`,
//     证明 vt[19] 是按字节回传而非回传指针.
struct Metadata
{
  Descriptor const *descriptor;  // +0x00
  Reflection const *reflection;  // +0x04
};

class Message : public google::protobuf::MessageLite
{
public:
  Message();
  // ---- virtual functions, in vtable slot order ----
  virtual ~Message();  // vt[0..1]
  virtual undefined4 GetTypeName() const;  // vt[2] 原库按值回传 std::string (sret), 属未还原项
  virtual undefined4 New() const = 0;  // vt[3] descendant own=__cxa_pure_virtual
  virtual void Clear();  // vt[4]
  virtual bool IsInitialized() const;  // vt[5]
  virtual void InitializationErrorString() const;  // vt[6] aligned-to-base:google::protobuf::MessageLite
  virtual void CheckTypeAndMergeFrom(google::protobuf::MessageLite const&);  // vt[7]
  virtual bool MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*);  // vt[8]
  virtual int ByteSize() const;  // vt[9]
  virtual void SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*) const;  // vt[10]
  virtual undefined4 GetCachedSize() const = 0;  // vt[12] descendant own=__cxa_pure_virtual
  virtual void CopyFrom(google::protobuf::Message const&);  // vt[13]
  virtual void MergeFrom(google::protobuf::Message const&);  // vt[14]
  virtual void DiscardUnknownFields();  // vt[15]
  virtual void SpaceUsed() const;  // vt[16]
  virtual void SetCachedSize(int) const;  // vt[17]
  virtual Reflection const *GetReflection() const;  // vt[18]
  virtual Metadata GetMetadata() const = 0;  // vt[19] descendant own=__cxa_pure_virtual
  // ---- non-virtual member functions ----
  void CheckInitialized();  // 0x016640ac
  int * DebugString();  // 0x01668f30 原库按值回传 std::string, 属未还原项
  void FindInitializationErrors(_cg_tmpl_std_vector_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_basic_string_char_std_char_traits_char_std_allocator_char*);  // 0x01663fe4
  Descriptor const *GetDescriptor() const;  // 0x01640c92
  bool ParseFromFileDescriptor(int);  // 0x01664636
  uint ParseFromIstream(_cg_tmpl_std_basic_istream_char_std_char_traits_char);  // 0x01664696
  bool ParsePartialFromFileDescriptor(int);  // 0x01664666
  uint ParsePartialFromIstream(_cg_tmpl_std_basic_istream_char_std_char_traits_char);  // 0x016646d0
  undefined8 PrintDebugString();  // 0x01668f50
  void SerializePartialToFileDescriptor(int);  // 0x01664730
  void SerializePartialToOstream(_cg_tmpl_std_basic_ostream_char_std_char_traits_char*);  // 0x01664796
  void SerializeToFileDescriptor(int);  // 0x0166470a
  bool SerializeToOstream(_cg_tmpl_std_basic_ostream_char_std_char_traits_char*);  // 0x01664756
  int * ShortDebugString();  // 0x01668e6c 原库按值回传 std::string, 属未还原项
  int * Utf8DebugString();  // 0x01668ecc 原库按值回传 std::string, 属未还原项
  // ---- fields: 无 (只有编译器插入的 vptr) ----
};

}
}

#endif
