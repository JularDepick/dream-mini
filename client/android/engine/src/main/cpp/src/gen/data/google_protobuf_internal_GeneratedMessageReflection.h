// class: google::protobuf::internal::GeneratedMessageReflection
// RTTI chain: google::protobuf::internal::GeneratedMessageReflection -> google::protobuf::Reflection
// vtable: 74 slots (304 bytes)
//
// 74 个 override 与 Reflection.h 逐槽同签名 (含 const 限定): 基类改返回类型后派生类若不同步,
// 同名成员会掉成重载而静默多占一个槽; 同步后虚表仍是 74 槽 (全量核对见 REPORT.md).
// 布局: 0x00 vptr / 0x04 之后为构造 @0x0165f55c 写入的 param_1[1..0xb].
#ifndef CODEGEN_GOOGLE_PROTOBUF_INTERNAL_GENERATEDMESSAGEREFLECTION_H
#define CODEGEN_GOOGLE_PROTOBUF_INTERNAL_GENERATEDMESSAGEREFLECTION_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/google_protobuf_Reflection.h"

namespace google {
namespace protobuf {
namespace internal {

class GeneratedMessageReflection : public google::protobuf::Reflection
{
public:
  GeneratedMessageReflection();
  GeneratedMessageReflection(_cg_ns_google_protobuf_Descriptor*, google::protobuf::Message const*, int const*, int, int, int, _cg_ns_google_protobuf_DescriptorPool*, google::protobuf::MessageFactory*, int);
  GeneratedMessageReflection(_cg_ns_google_protobuf_Descriptor*, google::protobuf::Message const*, int const*, int, int, int, void const*, int, _cg_ns_google_protobuf_DescriptorPool*, google::protobuf::MessageFactory*, int);
  // ---- virtual functions, in vtable slot order ----
  virtual ~GeneratedMessageReflection();  // vt[0..1]
  virtual google::protobuf::UnknownFieldSet const & GetUnknownFields(google::protobuf::Message const&) const;  // vt[2]
  virtual google::protobuf::UnknownFieldSet * MutableUnknownFields(google::protobuf::Message*) const;  // vt[3]
  virtual int SpaceUsed(google::protobuf::Message const&) const;  // vt[4]
  virtual bool HasField(google::protobuf::Message const&, google::protobuf::FieldDescriptor const *) const;  // vt[5]
  virtual int FieldSize(google::protobuf::Message const&, google::protobuf::FieldDescriptor const *) const;  // vt[6]
  virtual void ClearField(google::protobuf::Message*, google::protobuf::FieldDescriptor const *) const;  // vt[7]
  virtual bool HasOneof(google::protobuf::Message const&, google::protobuf::OneofDescriptor const*) const;  // vt[8] aligned-to-base:google::protobuf::Reflection
  virtual void ClearOneof(google::protobuf::Message*, google::protobuf::OneofDescriptor const*) const;  // vt[9]
  virtual google::protobuf::FieldDescriptor const * GetOneofFieldDescriptor(google::protobuf::Message const&, google::protobuf::OneofDescriptor const*) const;  // vt[10] aligned-to-base:google::protobuf::Reflection
  virtual void RemoveLast(google::protobuf::Message*, google::protobuf::FieldDescriptor const *) const;  // vt[11]
  virtual google::protobuf::Message * ReleaseLast(google::protobuf::Message*, google::protobuf::FieldDescriptor const *) const;  // vt[12]
  virtual void Swap(google::protobuf::Message*, google::protobuf::Message*) const;  // vt[13]
  virtual void SwapFields(google::protobuf::Message*, google::protobuf::Message*, std::vector<google::protobuf::FieldDescriptor const *> const &) const;  // vt[14]
  virtual void SwapElements(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, int, int) const;  // vt[15]
  virtual void ListFields(google::protobuf::Message const&, std::vector<google::protobuf::FieldDescriptor const *> *) const;  // vt[16]
  virtual int32_t GetInt32(google::protobuf::Message const&, google::protobuf::FieldDescriptor const *) const;  // vt[17]
  virtual int64_t GetInt64(google::protobuf::Message const&, google::protobuf::FieldDescriptor const *) const;  // vt[18]
  virtual uint32_t GetUInt32(google::protobuf::Message const&, google::protobuf::FieldDescriptor const *) const;  // vt[19]
  virtual uint64_t GetUInt64(google::protobuf::Message const&, google::protobuf::FieldDescriptor const *) const;  // vt[20]
  virtual float GetFloat(google::protobuf::Message const&, google::protobuf::FieldDescriptor const *) const;  // vt[21]
  virtual double GetDouble(google::protobuf::Message const&, google::protobuf::FieldDescriptor const *) const;  // vt[22]
  virtual bool GetBool(google::protobuf::Message const&, google::protobuf::FieldDescriptor const *) const;  // vt[23]
  virtual std::string const & GetString(google::protobuf::Message const&, google::protobuf::FieldDescriptor const *) const;  // vt[24]
  virtual google::protobuf::EnumValueDescriptor const * GetEnum(google::protobuf::Message const&, google::protobuf::FieldDescriptor const *) const;  // vt[25]
  virtual google::protobuf::Message const & GetMessage(google::protobuf::Message const&, google::protobuf::FieldDescriptor const *, google::protobuf::MessageFactory*) const;  // vt[26]
  virtual std::string const & GetStringReference(google::protobuf::Message const&, google::protobuf::FieldDescriptor const *, std::string *) const;  // vt[27]
  virtual void SetInt32(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, int) const;  // vt[28]
  virtual void SetInt64(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, long long) const;  // vt[29]
  virtual void SetUInt32(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, unsigned int) const;  // vt[30]
  virtual void SetUInt64(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, unsigned long long) const;  // vt[31]
  virtual void SetFloat(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, float) const;  // vt[32]
  virtual void SetDouble(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, double) const;  // vt[33]
  virtual void SetBool(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, bool) const;  // vt[34]
  virtual void SetString(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, std::string const &) const;  // vt[35]
  virtual void SetEnum(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, google::protobuf::EnumValueDescriptor const*) const;  // vt[36]
  virtual google::protobuf::Message * MutableMessage(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, google::protobuf::MessageFactory*) const;  // vt[37]
  virtual void SetAllocatedMessage(google::protobuf::Message*, google::protobuf::Message*, google::protobuf::FieldDescriptor const *) const;  // vt[38]
  virtual google::protobuf::Message * ReleaseMessage(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, google::protobuf::MessageFactory*) const;  // vt[39]
  virtual int32_t GetRepeatedInt32(google::protobuf::Message const&, google::protobuf::FieldDescriptor const *, int) const;  // vt[40]
  virtual int64_t GetRepeatedInt64(google::protobuf::Message const&, google::protobuf::FieldDescriptor const *, int) const;  // vt[41]
  virtual uint32_t GetRepeatedUInt32(google::protobuf::Message const&, google::protobuf::FieldDescriptor const *, int) const;  // vt[42]
  virtual uint64_t GetRepeatedUInt64(google::protobuf::Message const&, google::protobuf::FieldDescriptor const *, int) const;  // vt[43]
  virtual float GetRepeatedFloat(google::protobuf::Message const&, google::protobuf::FieldDescriptor const *, int) const;  // vt[44]
  virtual double GetRepeatedDouble(google::protobuf::Message const&, google::protobuf::FieldDescriptor const *, int) const;  // vt[45]
  virtual bool GetRepeatedBool(google::protobuf::Message const&, google::protobuf::FieldDescriptor const *, int) const;  // vt[46]
  virtual std::string const & GetRepeatedString(google::protobuf::Message const&, google::protobuf::FieldDescriptor const *, int) const;  // vt[47]
  virtual google::protobuf::EnumValueDescriptor const * GetRepeatedEnum(google::protobuf::Message const&, google::protobuf::FieldDescriptor const *, int) const;  // vt[48]
  virtual google::protobuf::Message const & GetRepeatedMessage(google::protobuf::Message const&, google::protobuf::FieldDescriptor const *, int) const;  // vt[49]
  virtual std::string const & GetRepeatedStringReference(google::protobuf::Message const&, google::protobuf::FieldDescriptor const *, int, std::string *) const;  // vt[50]
  virtual void SetRepeatedInt32(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, int, int) const;  // vt[51]
  virtual void SetRepeatedInt64(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, int, long long) const;  // vt[52]
  virtual void SetRepeatedUInt32(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, int, unsigned int) const;  // vt[53]
  virtual void SetRepeatedUInt64(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, int, unsigned long long) const;  // vt[54]
  virtual void SetRepeatedFloat(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, int, float) const;  // vt[55]
  virtual void SetRepeatedDouble(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, int, double) const;  // vt[56]
  virtual void SetRepeatedBool(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, int, bool) const;  // vt[57]
  virtual void SetRepeatedString(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, int, std::string const &) const;  // vt[58]
  virtual void SetRepeatedEnum(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, int, google::protobuf::EnumValueDescriptor const*) const;  // vt[59]
  virtual google::protobuf::Message * MutableRepeatedMessage(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, int) const;  // vt[60]
  virtual void AddInt32(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, int) const;  // vt[61]
  virtual void AddInt64(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, long long) const;  // vt[62]
  virtual void AddUInt32(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, unsigned int) const;  // vt[63]
  virtual void AddUInt64(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, unsigned long long) const;  // vt[64]
  virtual void AddFloat(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, float) const;  // vt[65]
  virtual void AddDouble(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, double) const;  // vt[66]
  virtual void AddBool(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, bool) const;  // vt[67]
  virtual void AddString(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, std::string const &) const;  // vt[68]
  virtual void AddEnum(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, google::protobuf::EnumValueDescriptor const*) const;  // vt[69]
  virtual google::protobuf::Message * AddMessage(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, google::protobuf::MessageFactory*) const;  // vt[70]
  virtual google::protobuf::FieldDescriptor const * FindKnownExtensionByName(std::string const &) const;  // vt[71]
  virtual google::protobuf::FieldDescriptor const * FindKnownExtensionByNumber(int) const;  // vt[72]
  virtual void * MutableRawRepeatedField(google::protobuf::Message*, google::protobuf::FieldDescriptor const *, google::protobuf::FieldDescriptor::CppType, int, google::protobuf::Descriptor const *) const;  // vt[73]
  // ---- non-virtual member functions ----
  void ClearBit(google::protobuf::Message*, _cg_ns_google_protobuf_FieldDescriptor*);  // 0x0165f658
  void DefaultRaw(_cg_ns_google_protobuf_FieldDescriptor*);  // 0x01662354
  void GetRaw(google::protobuf::Message const&, _cg_ns_google_protobuf_FieldDescriptor*);  // 0x01660004
  bool HasBit(google::protobuf::Message const&, _cg_ns_google_protobuf_FieldDescriptor*);  // 0x0165f5dc
  bool HasOneofField(google::protobuf::Message const&, _cg_ns_google_protobuf_FieldDescriptor*);  // 0x0165f698
  int MutableRaw(google::protobuf::Message*, _cg_ns_google_protobuf_FieldDescriptor*);  // 0x01660f40
  void RepeatedField(google::protobuf::Message const&, _cg_ns_google_protobuf_FieldDescriptor*);  // 0x0165f736
  void RepeatedField(google::protobuf::Message*, _cg_ns_google_protobuf_FieldDescriptor*);  // 0x01660226
  void RepeatedPtrField(google::protobuf::Message const&, _cg_ns_google_protobuf_FieldDescriptor*);  // 0x0165fe84
  void RepeatedPtrField(google::protobuf::Message*, _cg_ns_google_protobuf_FieldDescriptor*);  // 0x01662088
  void SetBit(google::protobuf::Message*, _cg_ns_google_protobuf_FieldDescriptor*);  // 0x0165f618
  void SetField(google::protobuf::Message*, _cg_ns_google_protobuf_FieldDescriptor*, bool const&);  // 0x01661f9c
  void SetField(google::protobuf::Message*, _cg_ns_google_protobuf_FieldDescriptor*, double const&);  // 0x01661eac
  void SetField(google::protobuf::Message*, _cg_ns_google_protobuf_FieldDescriptor*, float const&);  // 0x01661dc8
  void SetField(google::protobuf::Message*, _cg_ns_google_protobuf_FieldDescriptor*, int const&);  // 0x0166196c
  void SetField(google::protobuf::Message*, _cg_ns_google_protobuf_FieldDescriptor*, long long const&);  // 0x01661b04
  void SetField(google::protobuf::Message*, _cg_ns_google_protobuf_FieldDescriptor*, unsigned int const&);  // 0x01661bf4
  void SetField(google::protobuf::Message*, _cg_ns_google_protobuf_FieldDescriptor*, unsigned long long const&);  // 0x01661cd8
  void SetOneofCase(google::protobuf::Message*, _cg_ns_google_protobuf_FieldDescriptor*);  // 0x0165f720
  void SwapField(google::protobuf::Message*, google::protobuf::Message*, _cg_ns_google_protobuf_FieldDescriptor*);  // 0x01661654
  void SwapOneofField(google::protobuf::Message*, google::protobuf::Message*, google::protobuf::OneofDescriptor const*);  // 0x01662f90
  void basic_string(_cg_ns_google_protobuf_FieldDescriptor*);  // 0x01660200
  void basic_string(google::protobuf::Message const&, _cg_ns_google_protobuf_FieldDescriptor*);  // 0x01662508
  void basic_string(google::protobuf::Message*, _cg_ns_google_protobuf_FieldDescriptor*);  // 0x0166162c
  // ---- fields (offset / type / confidence), from struct-extract ----
  // ---- vptr 锚点: 编译器已生成 vptr, 这里只声明 32 位镜像偏移下的后续字段 ----
  static_assert(sizeof(void*) == 8 || sizeof(void*) == 4, "unsupported pointer width");

  unsigned int f0004_u32;  // high
  unsigned int f0008_u32;  // high
  unsigned char _pad_000c[20];
  unsigned int f0020_u32;  // high
  unsigned int f0024_u32;  // guess
  unsigned char _pad_0028[8];  // tail to sizeof
};

// 32-bit target layout: sizeof and every field offset are asserted in the .cpp.
// pack(1) so that the compiler does not insert padding of its own: the
// recovered offsets are the ground truth, not the host ABI.
#pragma pack(push, 1)
struct google_protobuf_internal_GeneratedMessageReflection_layout32
{
  unsigned char _pad_0000[4];
  unsigned int f0004_u32;
  unsigned int f0008_u32;
  unsigned char _pad_000c[20];
  unsigned int f0020_u32;
  unsigned int f0024_u32;
  unsigned char _pad_0028[8];
};
#pragma pack(pop)
}

}

}

#endif
