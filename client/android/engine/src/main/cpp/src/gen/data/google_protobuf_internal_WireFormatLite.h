// 原库 google/protobuf/wire_format_lite.h 的 WireFormatLite.
// class: google::protobuf::internal::WireFormatLite
// RTTI chain: google::protobuf::internal::WireFormatLite
// vtable: none (not polymorphic)
//
// 结构结论: 本类在原库既无虚函数也无实例数据成员 —— 66 个函数与 7 个数据成员全是
// static, 从不实例化. 证据:
//   * 所有调用点都是直接 bl, 且 r0..r3 直接就是声明的第一..第四实参 (无 this 占位).
//     例: WriteInt32 @0x0166b690 起手 r0=field_number / r1=value / r2=output, 随即
//     "adds r4,r2; adds r0,r2" 把 output 当成员函数 this 传下去 (0x0163f9e1
//     CodedOutputStream::WriteVarint32), 若本函数有 this 则 r0 会是 this 而非 field_number;
//   * SInt32Size @0x01659e06 / SInt64Size @0x01659e14 只读 r0(r0:r1) 的实参位;
//   * 骨架原先的 _opaque[0x40] 与显式 WireFormatLite() 都没有符号依据 (原库符号表里
//     既无 _ZN...WireFormatLiteC1Ev 也无任何按 this+偏移 取成员的函数), 已删除.
//
// 返回类型按原库修饰名逐个核对 (模板实例的返回类型在 Itanium 修饰名里, 见
// temp/trials/ghidra/symbols.tsv):
//   * ReadMessageNoVirtual<T> 原库 ...EEEbPNS0_2io16CodedInputStreamEPT_ -> bool;
//   * WriteMessageNoVirtualToArray<T> 原库 ...EEEPhiRKT_S5_ -> unsigned char*;
//   * MessageSizeNoVirtual<T> 原库 ...EEEiRKT_ -> int;
//   * ReadPrimitive<T,FT> 原库 ...EEEbPNS...EPT_ -> bool;
//   * ReadString / ReadBytes 原库 ...EPSs -> 第二形参是 std::string*(不是按值).
#ifndef CODEGEN_GOOGLE_PROTOBUF_INTERNAL_WIREFORMATLITE_H
#define CODEGEN_GOOGLE_PROTOBUF_INTERNAL_WIREFORMATLITE_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/google_protobuf_RepeatedField.h"

namespace google {
namespace protobuf {
namespace internal {

class WireFormatLite
{
public:
  // ---- FieldType (原库 wire_format_lite.h 的嵌套枚举, 19 项) ----
  // 依据: 打包读侧六个实例的修饰名里, 非类型模板实参写成 LNS2_9FieldTypeE5E,
  // 其中 NS2_ 就是本类自己 (例 _ZN...14WireFormatLite27ReadPackedPrimitiveNoInline
  // IiLNS2_9FieldTypeE5EEEbPNS0_2io16CodedInputStreamEPNS0_13RepeatedFieldIT_EE),
  // 说明枚举嵌在 WireFormatLite 里而不是命名空间级. 取值顺序由本文件已落地的
  // kFieldTypeToCppTypeMap 反查确认: 下标 1..18 依次映射到 DOUBLE/FLOAT/INT64/UINT64/
  // INT32/FIXED64/FIXED32/BOOL/STRING/GROUP/MESSAGE/BYTES/UINT32/ENUM/SFIXED32/
  // SFIXED64/SINT32/SINT64, 与 protobuf 的 FieldType 定义逐项对齐.
  enum FieldType {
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
    MAX_FIELD_TYPE = 18
  };

  // ---- static data members (7 个, 原库全在 .rodata, 取值见 .cpp) ----
  // FieldType 0..18 共 19 项, 故两个映射表各 76 字节.
  static const int kWireTypeForFieldType[19];  // +0x01b338c0 (76 字节)
  static const int kFieldTypeToCppTypeMap[19];  // +0x01b3390c (76 字节)
  static const int kMessageSetItemTagsSize;  // +0x01b33958
  static const unsigned int kMessageSetMessageTag;  // +0x01b3395c
  static const unsigned int kMessageSetTypeIdTag;  // +0x01b33960
  static const unsigned int kMessageSetItemEndTag;  // +0x01b33964
  static const unsigned int kMessageSetItemStartTag;  // +0x01b33968

  // ---- static member functions ----
  // 写侧: 标量/字符串/消息, 全部只经 io::CodedOutputStream 成员或静态成员转发.
  static void WriteBool(int, bool, google::protobuf::io::CodedOutputStream*);  // 0x0166b7ec
  static void WriteBytes(int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, google::protobuf::io::CodedOutputStream*);  // 0x0166b8f4
  static void WriteBytesMaybeAliased(int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, google::protobuf::io::CodedOutputStream*);  // 0x0166b95c
  static void WriteDouble(int, double, google::protobuf::io::CodedOutputStream*);  // 0x0166b7cc
  static void WriteEnum(int, int, google::protobuf::io::CodedOutputStream*);  // 0x0166b804
  static void WriteFixed32(int, unsigned int, google::protobuf::io::CodedOutputStream*);  // 0x0166b738
  static void WriteFixed64(int, unsigned long long, google::protobuf::io::CodedOutputStream*);  // 0x0166b754
  static void WriteFloat(int, float, google::protobuf::io::CodedOutputStream*);  // 0x0166b7b0
  static void WriteGroup(int, google::protobuf::MessageLite const&, google::protobuf::io::CodedOutputStream*);  // 0x0166b9cc
  static void WriteGroupMaybeToArray(int, google::protobuf::MessageLite const&, google::protobuf::io::CodedOutputStream*);  // 0x0166ba22
  static void WriteInt32(int, int, google::protobuf::io::CodedOutputStream*);  // 0x0166b690
  static void WriteInt64(int, long long, google::protobuf::io::CodedOutputStream*);  // 0x0166b6a8
  static void WriteMessage(int, google::protobuf::MessageLite const&, google::protobuf::io::CodedOutputStream*);  // 0x0166b9f4
  static void WriteMessageMaybeToArray(int, google::protobuf::MessageLite const&, google::protobuf::io::CodedOutputStream*);  // 0x0166ba70
  static void WriteSFixed32(int, int, google::protobuf::io::CodedOutputStream*);  // 0x0166b774
  static void WriteSFixed64(int, long long, google::protobuf::io::CodedOutputStream*);  // 0x0166b790
  static void WriteSInt32(int, int, google::protobuf::io::CodedOutputStream*);  // 0x0166b6f8
  static void WriteSInt64(int, long long, google::protobuf::io::CodedOutputStream*);  // 0x0166b714
  static void WriteString(int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, google::protobuf::io::CodedOutputStream*);  // 0x0166b81c
  static void WriteStringMaybeAliased(int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, google::protobuf::io::CodedOutputStream*);  // 0x0166b884
  static void WriteUInt32(int, unsigned int, google::protobuf::io::CodedOutputStream*);  // 0x0166b6c4
  static void WriteUInt64(int, unsigned long long, google::protobuf::io::CodedOutputStream*);  // 0x0166b6dc
  // 写侧: 直接落 uint8* 的实例化 (每类一份, 4 个 descriptor 类型)
  static unsigned char* WriteMessageNoVirtualToArray(int, google::protobuf::DescriptorProto const&, unsigned char*);  // 0x016510ac
  static unsigned char* WriteMessageNoVirtualToArray(int, google::protobuf::EnumDescriptorProto const&, unsigned char*);  // 0x01650f40
  static unsigned char* WriteMessageNoVirtualToArray(int, google::protobuf::FieldDescriptorProto const&, unsigned char*);  // 0x01650d0c
  static unsigned char* WriteMessageNoVirtualToArray(int, google::protobuf::UninterpretedOption const&, unsigned char*);  // 0x01650904
  // 尺寸侧
  static int LengthDelimitedSize(int);  // 0x0164da52
  static int StringSize(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const);  // 0x0164d928
  static int SInt32Size(int);  // 0x01659e06
  static int SInt64Size(long long);  // 0x01659e14
  static int MessageSize(google::protobuf::MessageLite const&);  // 0x01659e2e
  static int MessageSizeNoVirtual(google::protobuf::FieldDescriptorProto const&);  // 0x01651744
  static int MessageSizeNoVirtual(google::protobuf::UninterpretedOption const&);  // 0x016514b4
  // 读侧: 消息
  static bool ReadMessage(google::protobuf::io::CodedInputStream*, google::protobuf::MessageLite*);  // 0x016697de
  static bool ReadMessageNoVirtual(google::protobuf::io::CodedInputStream*, game::common::PB_ActorOneBoneModelData*);  // 0x009323c0
  static bool ReadMessageNoVirtual(google::protobuf::io::CodedInputStream*, game::common::PB_BodyDir*);  // 0x008c4418
  static bool ReadMessageNoVirtual(google::protobuf::io::CodedInputStream*, game::common::PB_BuffAttr*);  // 0x008c4b60
  static bool ReadMessageNoVirtual(google::protobuf::io::CodedInputStream*, game::common::PB_ItemData*);  // 0x0089f6e4
  static bool ReadMessageNoVirtual(google::protobuf::io::CodedInputStream*, game::common::PB_Pos*);  // 0x008c4488
  static bool ReadMessageNoVirtual(google::protobuf::io::CodedInputStream*, game::common::PB_Quaternion*);  // 0x00930e8c
  static bool ReadMessageNoVirtual(google::protobuf::io::CodedInputStream*, game::common::PB_Vector3*);  // 0x00897adc
  static bool ReadMessageNoVirtual(google::protobuf::io::CodedInputStream*, game::hc::PB_TransferOneRecordHC*);  // 0x0091ce8c
  static bool ReadMessageNoVirtual(google::protobuf::io::CodedInputStream*, game::hc::PB_VehiclePosDesc*);  // 0x00931020
  static bool ReadMessageNoVirtual(google::protobuf::io::CodedInputStream*, game::hc::PB_VehicleSTrustersPowerLevel*);  // 0x00928680
  static bool ReadMessageNoVirtual(google::protobuf::io::CodedInputStream*, google::protobuf::DescriptorProto*);  // 0x016541e0
  static bool ReadMessageNoVirtual(google::protobuf::io::CodedInputStream*, google::protobuf::EnumDescriptorProto*);  // 0x01653e98
  static bool ReadMessageNoVirtual(google::protobuf::io::CodedInputStream*, google::protobuf::FieldDescriptorProto*);  // 0x01653918
  static bool ReadMessageNoVirtual(google::protobuf::io::CodedInputStream*, google::protobuf::UninterpretedOption*);  // 0x01652d48
  // 读侧: 基本类型与打包
  static bool ReadPrimitive(google::protobuf::io::CodedInputStream*, bool*);  // 0x0164d822
  static bool ReadPrimitive(google::protobuf::io::CodedInputStream*, int*);  // 0x0164d762 / 0x0164d914 / 0x01659db8
  static bool ReadPrimitive(google::protobuf::io::CodedInputStream*, long long*);  // 0x01659dd4
  // 读侧: 打包重复字段. 原库这 7 个都是"吃 RepeatedField<T>*"的形态 —— 修饰名里是
  // ...PNS0_13RepeatedFieldIT_EE (32 位指针槽), 不是按值. 落地的 RepeatedField<Element>
  // 模板见 gen/data/google_protobuf_RepeatedField.h (三字布局 elements_/current_size_/total_size_).
  // 除 ReadPackedEnumNoInline 外全是成员函数模板 <Element, field_type>, 模板实参写进修饰名.
  static bool ReadPackedEnumNoInline(google::protobuf::io::CodedInputStream*, bool (*)(int), google::protobuf::RepeatedField<int>*);  // 0x0166b5e6
  template <typename Element, FieldType field_type>
  static bool ReadPackedPrimitive(google::protobuf::io::CodedInputStream*, google::protobuf::RepeatedField<Element>*);  // 0x01651f44 (int,5)
  template <typename Element, FieldType field_type>
  static bool ReadPackedPrimitiveNoInline(google::protobuf::io::CodedInputStream*, google::protobuf::RepeatedField<Element>*);  // 4 个实例见 .cpp
  template <typename Element, FieldType field_type>
  static bool ReadRepeatedPrimitive(int, unsigned int, google::protobuf::io::CodedInputStream*, google::protobuf::RepeatedField<Element>*);  // 0x01651e9c (int,5)
  static bool ReadBytes(google::protobuf::io::CodedInputStream*, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char*);  // 0x0166bb16
  static bool ReadString(google::protobuf::io::CodedInputStream*, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char*);  // 0x0166babe
  // 跳字段
  static bool SkipField(google::protobuf::io::CodedInputStream*, unsigned int);  // 0x0166b3da
  static bool SkipField(google::protobuf::io::CodedInputStream*, unsigned int, google::protobuf::io::CodedOutputStream*);  // 0x0166b4c0
  static bool SkipMessage(google::protobuf::io::CodedInputStream*);  // 0x0166b39a
  static bool SkipMessage(google::protobuf::io::CodedInputStream*, google::protobuf::io::CodedOutputStream*);  // 0x0166b472
};

}
}

}

#endif
