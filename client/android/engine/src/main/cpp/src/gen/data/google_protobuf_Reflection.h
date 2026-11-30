// 原库 google/protobuf/reflection.h 的 Reflection, 按反编译调用点与 types.h 的类型注释重排.
// class: google::protobuf::Reflection
// RTTI chain: google::protobuf::Reflection
// vtable: 74 slots (304 bytes)
//
// 本文件修掉 data-8 报的第 2 处结构问题 (0x40 字节不透明占位类):
//   * vt[16] ListFields 第二参原骨架是占位类 _cg_tmpl_std_vector_..._const (0x40 字节按值传),
//     原库是 std::vector<const FieldDescriptor*>*: ReflectionOps::Clear @0x01664fe0 传的是
//     栈上 3 字 (begin/end/cap 共 12 字节) 的 vector 地址, 元素按 4 字节指针遍取
//     (uVar2 * 4 + iStack_24), 再按 FieldDescriptor 的 +0x1c 取 label;
//   * vt[14] SwapFields 同一占位, 原库是 const std::vector<const FieldDescriptor*>&
//     (types.h:4563/4564 两条注释已分别记成指针与 const& 两种);
//   * 形参里所有 google::protobuf::FieldDescriptor const * 也是 0x40 字节占位类,
//     一律改回 FieldDescriptor const *; 字符串占位类改回 std::string;
//   * 返回值原骨架几乎全是 void/int/undefined4, 按原库 API 逐个改回指针/引用/标量
//     (窄标量用 int32_t/int64_t/uint32_t/uint64_t/bool/float/double, 实现时显式掩码);
//   * 本类不带数据成员 (sizeof == vptr). 依据: 派生类 GeneratedMessageReflection 的
//     构造 @0x0165f55c 把第一个成员写到 param_1[1] 即 +0x04.
#ifndef CODEGEN_GOOGLE_PROTOBUF_REFLECTION_H
#define CODEGEN_GOOGLE_PROTOBUF_REFLECTION_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/google_protobuf_Message.h"
#include "gen/data/google_protobuf_Descriptor.h"
#include "gen/data/google_protobuf_FieldDescriptor.h"
#include "gen/data/google_protobuf_OneofDescriptor.h"
#include "gen/data/google_protobuf_EnumValueDescriptor.h"
#include "gen/data/google_protobuf_MessageFactory.h"
#include "gen/data/google_protobuf_UnknownFieldSet.h"
#include <string>
#include <vector>

namespace google {
namespace protobuf {

class Reflection
{
public:
  Reflection();
  // ---- virtual functions, in vtable slot order ----
  virtual ~Reflection();  // vt[0..1]
  virtual google::protobuf::UnknownFieldSet const & GetUnknownFields(google::protobuf::Message const&) const = 0;  // vt[2] descendant own=__cxa_pure_virtual
  virtual google::protobuf::UnknownFieldSet * MutableUnknownFields(google::protobuf::Message*) const = 0;  // vt[3] descendant own=__cxa_pure_virtual
  virtual int SpaceUsed(google::protobuf::Message const&) const = 0;  // vt[4] descendant own=__cxa_pure_virtual
  virtual bool HasField(google::protobuf::Message const&, google::protobuf::FieldDescriptor const *) const = 0;  // vt[5] descendant own=__cxa_pure_virtual
  virtual int FieldSize(google::protobuf::Message const&, google::protobuf::FieldDescriptor const *) const = 0;  // vt[6] descendant own=__cxa_pure_virtual
  virtual void ClearField(google::protobuf::Message*, google::protobuf::FieldDescriptor const *) const = 0;  // vt[7] descendant own=__cxa_pure_virtual
  virtual bool HasOneof(google::protobuf::Message const&, google::protobuf::OneofDescriptor const*) const;  // vt[8]
  virtual void ClearOneof(google::protobuf::Message*, google::protobuf::OneofDescriptor const*) const;  // vt[9]
  virtual google::protobuf::FieldDescriptor const * GetOneofFieldDescriptor(google::protobuf::Message const&, google::protobuf::OneofDescriptor const*) const;  // vt[10]
  virtual void RemoveLast(google::protobuf::Message*, google::protobuf::FieldDescriptor const *) const = 0;  // vt[11] descendant own=__cxa_pure_virtual
  virtual google::protobuf::Message * ReleaseLast(google::protobuf::Message*, google::protobuf::FieldDescriptor const *) const = 0;  // vt[12] descendant own=__cxa_pure_virtual
  virtual void Swap(google::protobuf::Message*, google::protobuf::Message*) const = 0;  // vt[13] descendant own=__cxa_pure_virtual
  virtual void SwapFields(google::protobuf::Message*, google::protobuf::Message*, std::vector<google::protobuf::FieldDescriptor const *> const &) const = 0;  // vt[14] descendant own=__cxa_pure_virtual
  virtual void SwapElements(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, int, int) const = 0;  // vt[15] descendant own=__cxa_pure_virtual
  virtual void ListFields(google::protobuf::Message const&, std::vector<google::protobuf::FieldDescriptor const *> *) const = 0;  // vt[16] descendant own=__cxa_pure_virtual
  virtual int32_t GetInt32(google::protobuf::Message const&, google::protobuf::FieldDescriptor const *) const = 0;  // vt[17] descendant own=__cxa_pure_virtual
  virtual int64_t GetInt64(google::protobuf::Message const&, google::protobuf::FieldDescriptor const *) const = 0;  // vt[18] descendant own=__cxa_pure_virtual
  virtual uint32_t GetUInt32(google::protobuf::Message const&, google::protobuf::FieldDescriptor const *) const = 0;  // vt[19] descendant own=__cxa_pure_virtual
  virtual uint64_t GetUInt64(google::protobuf::Message const&, google::protobuf::FieldDescriptor const *) const = 0;  // vt[20] descendant own=__cxa_pure_virtual
  virtual float GetFloat(google::protobuf::Message const&, google::protobuf::FieldDescriptor const *) const = 0;  // vt[21] descendant own=__cxa_pure_virtual
  virtual double GetDouble(google::protobuf::Message const&, google::protobuf::FieldDescriptor const *) const = 0;  // vt[22] descendant own=__cxa_pure_virtual
  virtual bool GetBool(google::protobuf::Message const&, google::protobuf::FieldDescriptor const *) const = 0;  // vt[23] descendant own=__cxa_pure_virtual
  virtual std::string const & GetString(google::protobuf::Message const&, google::protobuf::FieldDescriptor const *) const = 0;  // vt[24] descendant own=__cxa_pure_virtual
  virtual google::protobuf::EnumValueDescriptor const * GetEnum(google::protobuf::Message const&, google::protobuf::FieldDescriptor const *) const = 0;  // vt[25] descendant own=__cxa_pure_virtual
  virtual google::protobuf::Message const & GetMessage(google::protobuf::Message const&, google::protobuf::FieldDescriptor const *, google::protobuf::MessageFactory*) const = 0;  // vt[26] descendant own=__cxa_pure_virtual
  virtual std::string const & GetStringReference(google::protobuf::Message const&, google::protobuf::FieldDescriptor const *, std::string *) const = 0;  // vt[27] descendant own=__cxa_pure_virtual
  virtual void SetInt32(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, int) const = 0;  // vt[28] descendant own=__cxa_pure_virtual
  virtual void SetInt64(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, long long) const = 0;  // vt[29] descendant own=__cxa_pure_virtual
  virtual void SetUInt32(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, unsigned int) const = 0;  // vt[30] descendant own=__cxa_pure_virtual
  virtual void SetUInt64(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, unsigned long long) const = 0;  // vt[31] descendant own=__cxa_pure_virtual
  virtual void SetFloat(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, float) const = 0;  // vt[32] descendant own=__cxa_pure_virtual
  virtual void SetDouble(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, double) const = 0;  // vt[33] descendant own=__cxa_pure_virtual
  virtual void SetBool(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, bool) const = 0;  // vt[34] descendant own=__cxa_pure_virtual
  virtual void SetString(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, std::string const &) const = 0;  // vt[35] descendant own=__cxa_pure_virtual
  virtual void SetEnum(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, google::protobuf::EnumValueDescriptor const*) const = 0;  // vt[36] descendant own=__cxa_pure_virtual
  virtual google::protobuf::Message * MutableMessage(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, google::protobuf::MessageFactory*) const = 0;  // vt[37] descendant own=__cxa_pure_virtual
  virtual void SetAllocatedMessage(google::protobuf::Message*, google::protobuf::Message*, google::protobuf::FieldDescriptor const *) const = 0;  // vt[38] descendant own=__cxa_pure_virtual
  virtual google::protobuf::Message * ReleaseMessage(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, google::protobuf::MessageFactory*) const = 0;  // vt[39] descendant own=__cxa_pure_virtual
  virtual int32_t GetRepeatedInt32(google::protobuf::Message const&, google::protobuf::FieldDescriptor const *, int) const = 0;  // vt[40] descendant own=__cxa_pure_virtual
  virtual int64_t GetRepeatedInt64(google::protobuf::Message const&, google::protobuf::FieldDescriptor const *, int) const = 0;  // vt[41] descendant own=__cxa_pure_virtual
  virtual uint32_t GetRepeatedUInt32(google::protobuf::Message const&, google::protobuf::FieldDescriptor const *, int) const = 0;  // vt[42] descendant own=__cxa_pure_virtual
  virtual uint64_t GetRepeatedUInt64(google::protobuf::Message const&, google::protobuf::FieldDescriptor const *, int) const = 0;  // vt[43] descendant own=__cxa_pure_virtual
  virtual float GetRepeatedFloat(google::protobuf::Message const&, google::protobuf::FieldDescriptor const *, int) const = 0;  // vt[44] descendant own=__cxa_pure_virtual
  virtual double GetRepeatedDouble(google::protobuf::Message const&, google::protobuf::FieldDescriptor const *, int) const = 0;  // vt[45] descendant own=__cxa_pure_virtual
  virtual bool GetRepeatedBool(google::protobuf::Message const&, google::protobuf::FieldDescriptor const *, int) const = 0;  // vt[46] descendant own=__cxa_pure_virtual
  virtual std::string const & GetRepeatedString(google::protobuf::Message const&, google::protobuf::FieldDescriptor const *, int) const = 0;  // vt[47] descendant own=__cxa_pure_virtual
  virtual google::protobuf::EnumValueDescriptor const * GetRepeatedEnum(google::protobuf::Message const&, google::protobuf::FieldDescriptor const *, int) const = 0;  // vt[48] descendant own=__cxa_pure_virtual
  virtual google::protobuf::Message const & GetRepeatedMessage(google::protobuf::Message const&, google::protobuf::FieldDescriptor const *, int) const = 0;  // vt[49] descendant own=__cxa_pure_virtual
  virtual std::string const & GetRepeatedStringReference(google::protobuf::Message const&, google::protobuf::FieldDescriptor const *, int, std::string *) const = 0;  // vt[50] descendant own=__cxa_pure_virtual
  virtual void SetRepeatedInt32(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, int, int) const = 0;  // vt[51] descendant own=__cxa_pure_virtual
  virtual void SetRepeatedInt64(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, int, long long) const = 0;  // vt[52] descendant own=__cxa_pure_virtual
  virtual void SetRepeatedUInt32(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, int, unsigned int) const = 0;  // vt[53] descendant own=__cxa_pure_virtual
  virtual void SetRepeatedUInt64(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, int, unsigned long long) const = 0;  // vt[54] descendant own=__cxa_pure_virtual
  virtual void SetRepeatedFloat(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, int, float) const = 0;  // vt[55] descendant own=__cxa_pure_virtual
  virtual void SetRepeatedDouble(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, int, double) const = 0;  // vt[56] descendant own=__cxa_pure_virtual
  virtual void SetRepeatedBool(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, int, bool) const = 0;  // vt[57] descendant own=__cxa_pure_virtual
  virtual void SetRepeatedString(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, int, std::string const &) const = 0;  // vt[58] descendant own=__cxa_pure_virtual
  virtual void SetRepeatedEnum(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, int, google::protobuf::EnumValueDescriptor const*) const = 0;  // vt[59] descendant own=__cxa_pure_virtual
  virtual google::protobuf::Message * MutableRepeatedMessage(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, int) const = 0;  // vt[60] descendant own=__cxa_pure_virtual
  virtual void AddInt32(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, int) const = 0;  // vt[61] descendant own=__cxa_pure_virtual
  virtual void AddInt64(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, long long) const = 0;  // vt[62] descendant own=__cxa_pure_virtual
  virtual void AddUInt32(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, unsigned int) const = 0;  // vt[63] descendant own=__cxa_pure_virtual
  virtual void AddUInt64(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, unsigned long long) const = 0;  // vt[64] descendant own=__cxa_pure_virtual
  virtual void AddFloat(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, float) const = 0;  // vt[65] descendant own=__cxa_pure_virtual
  virtual void AddDouble(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, double) const = 0;  // vt[66] descendant own=__cxa_pure_virtual
  virtual void AddBool(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, bool) const = 0;  // vt[67] descendant own=__cxa_pure_virtual
  virtual void AddString(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, std::string const &) const = 0;  // vt[68] descendant own=__cxa_pure_virtual
  virtual void AddEnum(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, google::protobuf::EnumValueDescriptor const*) const = 0;  // vt[69] descendant own=__cxa_pure_virtual
  virtual google::protobuf::Message * AddMessage(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, google::protobuf::MessageFactory*) const = 0;  // vt[70] descendant own=__cxa_pure_virtual
  virtual google::protobuf::FieldDescriptor const * FindKnownExtensionByName(std::string const &) const = 0;  // vt[71] descendant own=__cxa_pure_virtual
  virtual google::protobuf::FieldDescriptor const * FindKnownExtensionByNumber(int) const = 0;  // vt[72] descendant own=__cxa_pure_virtual
  virtual void * MutableRawRepeatedField(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, google::protobuf::FieldDescriptor::CppType, int, google::protobuf::Descriptor const *) const = 0;  // vt[73] descendant own=__cxa_pure_virtual
  // ---- non-virtual member functions ----
  void *MutableRawRepeatedString(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, bool);  // 0x01664284
  // 下面两个是 Reflection 里对 RepeatedField<T> 的模板转发 (原库 10 个实例:
  // GetRepeatedField<T> @0x01664134/0x016641f4/0x01664224/0x01664254 与
  // MutableRepeatedField<T> @0x0166414c/0x0166420c/0x0166423c/0x0166426c, T = int/float/double/bool).
  // 反编译体一律是 vt[73] (MutableRawRepeatedField) 的转调, 但 RepeatedField<T> 本身还没转写,
  // 所以这里保留不可实例化的占位声明, 等 RepeatedField<T> 落地后再改成模板.
  void RepeatedField(google::protobuf::Message const&, google::protobuf::FieldDescriptor const *);  // 0x01664134 (模板实例)
  void RepeatedField(google::protobuf::Message*, google::protobuf::FieldDescriptor const *);  // 0x0166414c (模板实例)
  // ---- fields: 无 (只有编译器插入的 vptr) ----
};

}

}

#endif
