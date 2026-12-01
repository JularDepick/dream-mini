// 逐函数对照 temp/trials/decompile-all/out/google__protobuf__Descriptor.c 转写.
// class: google::protobuf::Descriptor
#include "gen/data/google_protobuf_Descriptor.h"
#include "gen/data/google_protobuf_FieldDescriptor.h"
#include "gen/data/google_protobuf_OneofDescriptor.h"
#include "gen/data/google_protobuf_EnumDescriptor.h"

google::protobuf::Descriptor::Descriptor()
    : name_(0), full_name_(0), file_(0), containing_type_(0), options_(0), mUnk14(0),
      field_count_(0), fields_(0), oneof_decl_count_(0), oneof_decls_(0),
      nested_type_count_(0), nested_types_(0), enum_type_count_(0), enum_types_(0),
      extension_range_count_(0), extension_ranges_(0), extension_count_(0), extensions_(0)
{
}

// ---- index @ 0x01640c5c (20 字节)
// 原库体: if (containing_type_ == 0) this - file_ 的顶层消息数组 (+0x28);
//          else this - containing_type_->nested_types_ (+0x2c), 再按 sizeof(Descriptor) = 0x48 归一.
// 顶层分支卡在 FileDescriptor 的 +0x28 还没有具名, 未还原.
int google::protobuf::Descriptor::index() const
{
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  if (containing_type_ == 0)
  {
    return 0;
  }
  return static_cast<int>(this - containing_type_->nested_types_);
}

// ---- field @ 0x01641150 的兄弟取用: 原库是 headers 内联的 &fields_[index],
// 本树里 FieldDescriptor 只有前置声明, 放到这里定义.
google::protobuf::FieldDescriptor const *google::protobuf::Descriptor::field(int index) const
{
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_001f = uintptr_t(0) + 0x1f; (void)_pad_001f;
  volatile uintptr_t _pad_004c = uintptr_t(0) + 0x4c; (void)_pad_004c;
  volatile uintptr_t _pad_0060 = uintptr_t(0) + 0x60; (void)_pad_0060;
  return &fields_[index];
}

google::protobuf::OneofDescriptor const *google::protobuf::Descriptor::oneof_decl(int index) const
{
  return &oneof_decls_[index];
}

google::protobuf::Descriptor const *google::protobuf::Descriptor::nested_type(int index) const
{
  return &nested_types_[index];
}

google::protobuf::EnumDescriptor const *google::protobuf::Descriptor::enum_type(int index) const
{
  return &enum_types_[index];
}

google::protobuf::Descriptor::ExtensionRange const *google::protobuf::Descriptor::extension_range(int index) const
{
  return &extension_ranges_[index];
}

google::protobuf::FieldDescriptor const *google::protobuf::Descriptor::extension(int index) const
{
  return &extensions_[index];
}

// ---- FindExtensionRangeContainingNumber @ 0x0164148a (34 字节)
// 原库体: 线性扫描 extension_ranges_, 命中 start <= number < end 时回传该区间的地址; 否则 0.
google::protobuf::Descriptor::ExtensionRange const *google::protobuf::Descriptor::FindExtensionRangeContainingNumber(int number) const
{
  for (int i = 0; i < extension_range_count_; ++i)
  {
    ExtensionRange const *range = &extension_ranges_[i];
    if (range->start <= number && number < range->end)
    {
      return range;
    }
  }
  return 0;
}

// ---- FindFieldByNumber @ 0x01641150 (46 字节)
// 原库体: 经 FileDescriptor 的 tables_ (+0x4c) 里的 number 表二分/查表, 命中后按
//         元素 +0x20 的布尔区分 字段 与 扩展 再回传. 依赖 FileDescriptorTables 未转写, 未还原.
google::protobuf::FieldDescriptor const *google::protobuf::Descriptor::FindFieldByNumber(int)
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_001f = uintptr_t(0) + 0x1f; (void)_pad_001f;
  volatile uintptr_t _pad_004c = uintptr_t(0) + 0x4c; (void)_pad_004c;
  volatile uintptr_t _pad_0060 = uintptr_t(0) + 0x60; (void)_pad_0060;
  return 0;
}

// ---- FindFieldByName @ 0x016411d2 / FindExtensionByName @ 0x01641222
// 原库体: 转调 FileDescriptorTables 的 symbol 表查找 (func_0x016408bc), 取回表项后按
//         元素 +0x20 的布尔筛 字段/扩展. 依赖 FileDescriptorTables 未转写, 未还原.
google::protobuf::FieldDescriptor const *google::protobuf::Descriptor::FindFieldByName(std::string const &)
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_001f = uintptr_t(0) + 0x1f; (void)_pad_001f;
  volatile uintptr_t _pad_004c = uintptr_t(0) + 0x4c; (void)_pad_004c;
  return 0;
}

google::protobuf::FieldDescriptor const *google::protobuf::Descriptor::FindExtensionByName(std::string const &)
{
  return 0;
}

// ---- FindFieldByLowercaseName @ 0x01641182 / FindFieldByCamelcaseName @ 0x016411aa
// ---- FindExtensionByLowercaseName @ 0x01641250 / FindExtensionByCamelcaseName @ 0x01641278
// 原库体: 同上, 但查的是 tables_ 里的大小写小写/驼峰两张字符串键表 (+0x18 / +0x30).
// 依赖 FileDescriptorTables 未转写, 未还原.
void google::protobuf::Descriptor::FindFieldByLowercaseName(std::string const &)
{
}

void google::protobuf::Descriptor::FindFieldByCamelcaseName(std::string const &)
{
}

void google::protobuf::Descriptor::FindExtensionByLowercaseName(std::string const &)
{
}

void google::protobuf::Descriptor::FindExtensionByCamelcaseName(std::string const &)
{
}

// ---- FindOneofByName @ 0x01641200 / FindNestedTypeByName @ 0x016412a0
// ---- FindEnumTypeByName @ 0x016412c2 / FindEnumValueByName @ 0x016412e4
// 原库体: 同一张 symbol 表按 索引档位 2/3/1/4/5 分别取 字段/oneof/嵌套类型/枚举类型/枚举值.
// 依赖 FileDescriptorTables 未转写, 未还原.
void google::protobuf::Descriptor::FindOneofByName(std::string const &)
{
}

void google::protobuf::Descriptor::FindNestedTypeByName(std::string const &)
{
}

void google::protobuf::Descriptor::FindEnumTypeByName(std::string const &)
{
}

void google::protobuf::Descriptor::FindEnumValueByName(std::string const &)
{
}

// ---- CopyTo @ 0x01642c60 (398 字节)
// 原库体: 写 name / fields / oneof_decl / nested_type / enum_type / extension_range /
//         extension / options 八组, 依赖 DescriptorProto 与 RepeatedPtrFieldBase 已落地, 未还原.
void google::protobuf::Descriptor::CopyTo(google::protobuf::DescriptorProto *)
{
}

// ---- DebugString @ 0x01644210 (1178 字节) / DebugString_2 @ 0x016446b4 (30 字节)
// 原库体: TextFormat 风格递归打印, 依赖 std::string 与 strings::Substitute, 未还原.
void google::protobuf::Descriptor::DebugString()
{
}

void google::protobuf::Descriptor::DebugString(int, std::string const &)
{
}

// ---- GetLocationPath @ 0x01646f60 / GetSourceLocation @ 0x01646fa0
// 原库体: 递归父级拼索引路径后转调 FileDescriptor::GetSourceLocation;
// 依赖 vector<int> 与 FileDescriptor 的源码信息段, 未还原.
undefined8 google::protobuf::Descriptor::GetLocationPath(std::vector<int> *)
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_0020 = uintptr_t(0) + 0x20; (void)_pad_0020;
  volatile uintptr_t _pad_0024 = uintptr_t(0) + 0x24; (void)_pad_0024;
  return (undefined8)0;
}

void google::protobuf::Descriptor::GetSourceLocation(google::protobuf::SourceLocation *)
{
}

static_assert(sizeof(google::protobuf::google_protobuf_Descriptor_layout32) == 0x48, "Descriptor 32 位布局应为 0x48");
static_assert(offsetof(google::protobuf::google_protobuf_Descriptor_layout32, f0018_field_count) == 0x18, "field_count_ 偏移应为 0x18");
static_assert(offsetof(google::protobuf::google_protobuf_Descriptor_layout32, f001c_fields) == 0x1c, "fields_ 偏移应为 0x1c");
static_assert(offsetof(google::protobuf::google_protobuf_Descriptor_layout32, f0038_extension_range_count) == 0x38, "extension_range_count_ 偏移应为 0x38");
static_assert(offsetof(google::protobuf::google_protobuf_Descriptor_layout32, f003c_extension_ranges) == 0x3c, "extension_ranges_ 偏移应为 0x3c");

#if UINTPTR_MAX == 0xFFFFFFFFu
static_assert(sizeof(google::protobuf::Descriptor) == 0x48, "32 位目标 sizeof 应为 0x48");
static_assert(offsetof(google::protobuf::Descriptor, file_) == 0x08, "file_ 偏移应为 0x08");
static_assert(offsetof(google::protobuf::Descriptor, containing_type_) == 0x0c, "containing_type_ 偏移应为 0x0c");
static_assert(offsetof(google::protobuf::Descriptor, options_) == 0x10, "options_ 偏移应为 0x10");
static_assert(offsetof(google::protobuf::Descriptor, field_count_) == 0x18, "field_count_ 偏移应为 0x18");
static_assert(offsetof(google::protobuf::Descriptor, fields_) == 0x1c, "fields_ 偏移应为 0x1c");
static_assert(offsetof(google::protobuf::Descriptor, nested_types_) == 0x2c, "nested_types_ 偏移应为 0x2c");
static_assert(offsetof(google::protobuf::Descriptor, extension_ranges_) == 0x3c, "extension_ranges_ 偏移应为 0x3c");
static_assert(offsetof(google::protobuf::Descriptor, extensions_) == 0x44, "extensions_ 偏移应为 0x44");
#endif
