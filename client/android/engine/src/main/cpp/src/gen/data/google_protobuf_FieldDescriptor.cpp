// 逐函数对照 temp/trials/decompile-all/out/google__protobuf__FieldDescriptor.c 转写.
// class: google::protobuf::FieldDescriptor
#include "gen/data/google_protobuf_FieldDescriptor.h"
#include "gen/data/google_protobuf_Descriptor.h"
#include "gen/data/google_protobuf_FileDescriptor.h"
#include "gen/data/google_protobuf_OneofDescriptor.h"

// 兄弟类里尚未具名的槽按 this 相对偏移直接取 (与 czy_LeastSquaresFit 同一写法).
// 只用于反汇编已锁定、但对方类还没收口的槽, 取值仍是真实内存读.
template <typename T>
static inline T fd_nf(void const *base, uintptr_t off)
{
  return *reinterpret_cast<T const *>(static_cast<char const *>(base) + off);
}

google::protobuf::FieldDescriptor::FieldDescriptor()
    : name_(0), full_name_(0), mUnk08(0), file_(0), number_(0), type_(0), label_(0),
      is_extension_(0), containing_type_(0), containing_oneof_(0), extension_scope_(0),
      mUnk34(0), enum_type_(0), options_(0), has_default_value_(0)
{
}

// ---- index @ 0x01640c34 (40 字节)
// 反汇编: 判 +0x20 的布尔; 非扩展走 (this+0x28)->+0x1c (containing_type_->fields_);
//         扩展先取 +0x30 (extension_scope_), 为 0 时改取 +0x10 (file_) 再读其 +0x44
//         (FileDescriptor 的扩展数组), 最后 (this - base) / 0x50 归一.
// ---- index @ 0x01640c34
int google::protobuf::FieldDescriptor::index() const
{
  if (!is_extension_)
  {
    return static_cast<int>(this - containing_type_->fields_);
  }
  if (extension_scope_ != 0)
  {
    return static_cast<int>(this - extension_scope_->extensions_);
  }
  // 文件级扩展: 数组基址在 FileDescriptor 的 +0x44 槽 (该类的具名字段还未收口).
  FieldDescriptor const *base =
      reinterpret_cast<FieldDescriptor const *>(fd_nf<uintptr_t>(file_, 0x44));
  return static_cast<int>(this - base);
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
// ---- is_packed @ 0x016418f4
bool google::protobuf::FieldDescriptor::is_packed() const
{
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

// ---- GetLocationPath @ 0x01646fd0 (88 字节)
// 反汇编: 非扩展先递归 containing_type_ 再压 DescriptorProto::field (2);
//         扩展有 scope 时递归 extension_scope_ 再压 DescriptorProto::extension (6),
//         无 scope (文件级) 只压 FileDescriptorProto::extension (7); 末尾统一压 index().
// 常量取自字面池: 0x01bbc010 -> 2 / 0x01bbc00c -> 6 / 0x01bbc008 -> 7.
void google::protobuf::FieldDescriptor::GetLocationPath(std::vector<int> *output)
{
  if (is_extension_)
  {
    if (extension_scope_ != 0)
    {
      extension_scope_->GetLocationPath(output);
      output->push_back(6);
    }
    else
    {
      output->push_back(7);
    }
  }
  else
  {
    containing_type_->GetLocationPath(output);
    output->push_back(2);
  }
  output->push_back(index());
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

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(google::protobuf::google_protobuf_FieldDescriptor_layout32, f0000_name) == 0, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FieldDescriptor_layout32, f0004_full_name) == 4, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FieldDescriptor_layout32, f0008_unk) == 8, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FieldDescriptor_layout32, f0009_unk) == 9, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FieldDescriptor_layout32, f0010_file) == 16, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FieldDescriptor_layout32, f0021_unk) == 33, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FieldDescriptor_layout32, f0028_containing_type) == 40, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FieldDescriptor_layout32, f002c_containing_oneof) == 44, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FieldDescriptor_layout32, f0030_extension_scope) == 48, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FieldDescriptor_layout32, f0034_unk) == 52, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FieldDescriptor_layout32, f0035_unk) == 53, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_FieldDescriptor_layout32, f0045_unk) == 69, "offset mismatch");
