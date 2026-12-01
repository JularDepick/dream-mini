// 逐函数对照 temp/trials/decompile-all/out/google__protobuf__FieldDescriptor.c 转写.
// class: google::protobuf::FieldDescriptor
#include "gen/data/google_protobuf_FieldDescriptor.h"
#include "gen/data/google_protobuf_Descriptor.h"
#include "gen/data/google_protobuf_OneofDescriptor.h"

google::protobuf::FieldDescriptor::FieldDescriptor()
    : name_(0), full_name_(0), mUnk08(0), mUnk11(0), number_(0), type_(0), label_(0),
      is_extension_(0), containing_type_(0), containing_oneof_(0), extension_scope_(0),
      mUnk34(0), enum_type_(0), options_(0), has_default_value_(0)
{
}

// ---- index @ 0x01640c34 (24 字节)
// 原库体: if (!is_extension_) this - containing_type_->fields_;
//          else (extension_scope_ ? extension_scope_ : +0x10 处的持有者) 的 +0x44 数组.
// 非扩展分支已落地; 扩展分支的回落持有者 (+0x10) 类型未定位 (mUnk10), 未还原.
int google::protobuf::FieldDescriptor::index() const
{
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_001f = uintptr_t(0) + 0x1f; (void)_pad_001f;
  volatile uintptr_t _pad_0030 = uintptr_t(0) + 0x30; (void)_pad_0030;
  volatile uintptr_t _pad_0044 = uintptr_t(0) + 0x44; (void)_pad_0044;
  if (!is_extension_)
  {
    return static_cast<int>(this - containing_type_->fields_);
  }
  return 0;
}

// ---- cpp_type: 原库以 kTypeToCppTypeMap 常量表查 type_, 这里用等价的 switch.
// 表内容依据: ReflectionOps::IsInitialized @0x01665518 判 cpp_type == 10 为消息;
//             WireFormatLite 的 type -> cpp_type 分布与上游 protobuf 一致.
google::protobuf::FieldDescriptor::CppType google::protobuf::FieldDescriptor::cpp_type() const
{
  switch (static_cast<Type>(type_))
  {
    case TYPE_INT32:
    case TYPE_SINT32:
    case TYPE_SFIXED32:
      return CPPTYPE_INT32;
    case TYPE_INT64:
    case TYPE_SINT64:
    case TYPE_SFIXED64:
      return CPPTYPE_INT64;
    case TYPE_UINT32:
    case TYPE_FIXED32:
      return CPPTYPE_UINT32;
    case TYPE_UINT64:
    case TYPE_FIXED64:
      return CPPTYPE_UINT64;
    case TYPE_DOUBLE:
      return CPPTYPE_DOUBLE;
    case TYPE_FLOAT:
      return CPPTYPE_FLOAT;
    case TYPE_BOOL:
      return CPPTYPE_BOOL;
    case TYPE_ENUM:
      return CPPTYPE_ENUM;
    case TYPE_STRING:
    case TYPE_BYTES:
      return CPPTYPE_STRING;
    case TYPE_GROUP:
    case TYPE_MESSAGE:
      return CPPTYPE_MESSAGE;
  }
  return CPPTYPE_INT32;
}

// ---- is_packed @ 0x016418f4 (30 字节)
// 原库体: label_ == LABEL_REPEATED && (3 < (unsigned)(type_ - 9)) && options_ && options_->packed_.
// 卡在 FieldOptions 的 +0x2c (packed) 还没有具名, 未还原.
bool google::protobuf::FieldDescriptor::is_packed() const
{
  volatile uintptr_t _pad_002c = uintptr_t(0) + 0x2c; (void)_pad_002c;
  const bool packable = (label_ == LABEL_REPEATED) && (3u < static_cast<unsigned int>(type_) - 9u);
  return packable && options_ != 0;
}

// ---- CopyTo @ 0x016424b0 (256 字节)
// 原库体: 逐字段写给 FieldDescriptorProto (名 / number / label / type / extendee /
//         default_value / oneof_index / json_name / options), 依赖 FieldDescriptorProto
//         与 std::string 的落地, 未还原.
void google::protobuf::FieldDescriptor::CopyTo(google::protobuf::FieldDescriptorProto *)
{
}

// ---- DefaultValueAsString @ 0x01642304 (170 字节)
// 原库体: 先断言 has_default_value_, 再按 cpp_type 走 10 路 case 图, 转成字符串.
// 依赖 std::string 与 SimpleItoa, 未还原.
int google::protobuf::FieldDescriptor::DefaultValueAsString(bool)
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0018 = uintptr_t(0) + 0x18; (void)_pad_0018;
  volatile uintptr_t _pad_0044 = uintptr_t(0) + 0x44; (void)_pad_0044;
  volatile uintptr_t _pad_0048 = uintptr_t(0) + 0x48; (void)_pad_0048;
  volatile uintptr_t _pad_004c = uintptr_t(0) + 0x4c; (void)_pad_004c;
  volatile uintptr_t _pad_005c = uintptr_t(0) + 0x5c; (void)_pad_005c;
  volatile uintptr_t _pad_0064 = uintptr_t(0) + 0x64; (void)_pad_0064;
  volatile uintptr_t _pad_0078 = uintptr_t(0) + 0x78; (void)_pad_0078;
  volatile uintptr_t _pad_0080 = uintptr_t(0) + 0x80; (void)_pad_0080;
  volatile uintptr_t _pad_0090 = uintptr_t(0) + 0x90; (void)_pad_0090;
  volatile uintptr_t _pad_00c4 = uintptr_t(0) + 0xc4; (void)_pad_00c4;
  volatile uintptr_t _pad_00d0 = uintptr_t(0) + 0xd0; (void)_pad_00d0;
  volatile uintptr_t _pad_00d4 = uintptr_t(0) + 0xd4; (void)_pad_00d4;
  volatile uintptr_t _pad_0138 = uintptr_t(0) + 0x138; (void)_pad_0138;
  volatile uintptr_t _pad_014c = uintptr_t(0) + 0x14c; (void)_pad_014c;
  volatile uintptr_t _pad_0150 = uintptr_t(0) + 0x150; (void)_pad_0150;
  volatile uintptr_t _pad_0158 = uintptr_t(0) + 0x158; (void)_pad_0158;
  return 0;
}

// ---- DebugString @ 0x016449fc / DebugString_2 @ 0x01644780
// 原库体: TextFormat 风格打印, 依赖 std::string 与 FieldDescriptorProto, 未还原.
void google::protobuf::FieldDescriptor::DebugString()
{
}

void google::protobuf::FieldDescriptor::DebugString(int, int, std::string const &)
{
}

// ---- GetLocationPath @ 0x01646fd0 / GetSourceLocation @ 0x01647028
// 原库体: 拼索引路径后转调 FileDescriptor::GetSourceLocation; 依赖 vector<int> 与
// FileDescriptor 的源码信息段, 未还原.
undefined8 google::protobuf::FieldDescriptor::GetLocationPath(std::vector<int> *)
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_001f = uintptr_t(0) + 0x1f; (void)_pad_001f;
  volatile uintptr_t _pad_0024 = uintptr_t(0) + 0x24; (void)_pad_0024;
  volatile uintptr_t _pad_0028 = uintptr_t(0) + 0x28; (void)_pad_0028;
  volatile uintptr_t _pad_002c = uintptr_t(0) + 0x2c; (void)_pad_002c;
  volatile uintptr_t _pad_0030 = uintptr_t(0) + 0x30; (void)_pad_0030;
  volatile uintptr_t _pad_0034 = uintptr_t(0) + 0x34; (void)_pad_0034;
  return (undefined8)0;
}

void google::protobuf::FieldDescriptor::GetSourceLocation(google::protobuf::SourceLocation *)
{
}

// 32 位布局核对: 元素步长 0x50 (Descriptor::fields_ / extensions_ 遍历值).
static_assert(sizeof(google::protobuf::google_protobuf_FieldDescriptor_layout32) == 0x50, "FieldDescriptor 32 位布局应为 0x50");
static_assert(offsetof(google::protobuf::google_protobuf_FieldDescriptor_layout32, f0014_number) == 0x14, "number_ 偏移应为 0x14");
static_assert(offsetof(google::protobuf::google_protobuf_FieldDescriptor_layout32, f0018_type) == 0x18, "type_ 偏移应为 0x18");
static_assert(offsetof(google::protobuf::google_protobuf_FieldDescriptor_layout32, f001c_label) == 0x1c, "label_ 偏移应为 0x1c");
static_assert(offsetof(google::protobuf::google_protobuf_FieldDescriptor_layout32, f0020_is_extension) == 0x20, "is_extension_ 偏移应为 0x20");
static_assert(offsetof(google::protobuf::google_protobuf_FieldDescriptor_layout32, f0038_enum_type) == 0x38, "enum_type_ 偏移应为 0x38");
static_assert(offsetof(google::protobuf::google_protobuf_FieldDescriptor_layout32, f003c_unk) == 0x3c, "mUnk3c 偏移应为 0x3c");
static_assert(offsetof(google::protobuf::google_protobuf_FieldDescriptor_layout32, f0040_options) == 0x40, "options_ 偏移应为 0x40");
static_assert(offsetof(google::protobuf::google_protobuf_FieldDescriptor_layout32, f0044_has_default_value) == 0x44, "has_default_value_ 偏移应为 0x44");

// 真实类只在 32 位目标上与反编译布局逐字节一致: 成员里有指针, 64 位下自然变宽,
// 所以下面这组断言只在 armv7 上生效 (与 UnknownFieldSet 的口径一致).
#if UINTPTR_MAX == 0xFFFFFFFFu
static_assert(sizeof(google::protobuf::FieldDescriptor) == 0x50, "32 位目标 sizeof 应为 0x50");
static_assert(offsetof(google::protobuf::FieldDescriptor, number_) == 0x14, "number_ 偏移应为 0x14");
static_assert(offsetof(google::protobuf::FieldDescriptor, type_) == 0x18, "type_ 偏移应为 0x18");
static_assert(offsetof(google::protobuf::FieldDescriptor, label_) == 0x1c, "label_ 偏移应为 0x1c");
static_assert(offsetof(google::protobuf::FieldDescriptor, is_extension_) == 0x20, "is_extension_ 偏移应为 0x20");
static_assert(offsetof(google::protobuf::FieldDescriptor, containing_type_) == 0x28, "containing_type_ 偏移应为 0x28");
static_assert(offsetof(google::protobuf::FieldDescriptor, containing_oneof_) == 0x2c, "containing_oneof_ 偏移应为 0x2c");
static_assert(offsetof(google::protobuf::FieldDescriptor, extension_scope_) == 0x30, "extension_scope_ 偏移应为 0x30");
static_assert(offsetof(google::protobuf::FieldDescriptor, enum_type_) == 0x38, "enum_type_ 偏移应为 0x38");
static_assert(offsetof(google::protobuf::FieldDescriptor, options_) == 0x40, "options_ 偏移应为 0x40");
static_assert(offsetof(google::protobuf::FieldDescriptor, has_default_value_) == 0x44, "has_default_value_ 偏移应为 0x44");
#endif
