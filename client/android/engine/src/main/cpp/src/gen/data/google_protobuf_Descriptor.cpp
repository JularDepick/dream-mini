// 逐函数对照 temp/trials/decompile-all/out/google__protobuf__Descriptor.c 转写.
// class: google::protobuf::Descriptor
#include "gen/data/google_protobuf_Descriptor.h"
#include "gen/data/google_protobuf_FieldDescriptor.h"
#include "gen/data/google_protobuf_FileDescriptor.h"
#include "gen/data/google_protobuf_OneofDescriptor.h"
#include "gen/data/google_protobuf_EnumDescriptor.h"

// 兄弟类里尚未具名的槽按 this 相对偏移直接取 (与 czy_LeastSquaresFit 同一写法).
template <typename T>
static inline T desc_nf(void const *base, uintptr_t off)
{
  return *reinterpret_cast<T const *>(static_cast<char const *>(base) + off);
}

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
// ---- index @ 0x01640c5c
int google::protobuf::Descriptor::index() const
{
  if (containing_type_ == 0)
  {
    // 顶层消息: 数组基址在 FileDescriptor 的 +0x28 槽 (该类的具名字段还未收口),
    // 反汇编为 ldr [this+8] -> ldr [+0x28] -> 相减后按 sizeof(Descriptor) = 0x48 归一.
    Descriptor const *base =
        reinterpret_cast<Descriptor const *>(desc_nf<uintptr_t>(file_, 0x28));
    return static_cast<int>(this - base);
  }
  return static_cast<int>(this - containing_type_->nested_types_);
}

// ---- field @ (原库是 headers 内联的 &fields_[index], 无独立符号; 落到 .cpp 只为定义)
// 注意: 不能挂 0x01641150 —— 那是 FindFieldByNumber 的地址, 挂上去等于拿别人的反汇编
// 给本函数记分, 只会造出永远补不上的缺口.
google::protobuf::FieldDescriptor const *google::protobuf::Descriptor::field(int index) const
{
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
google::protobuf::FieldDescriptor const *google::protobuf::Descriptor::FindFieldByNumber(int) const
{
  return 0;
}

// ---- FindFieldByName @ 0x016411d2 / FindExtensionByName @ 0x01641222
// 原库体: 转调 FileDescriptorTables 的 symbol 表查找 (func_0x016408bc), 取回表项后按
//         元素 +0x20 的布尔筛 字段/扩展. 依赖 FileDescriptorTables 未转写, 未还原.
google::protobuf::FieldDescriptor const *google::protobuf::Descriptor::FindFieldByName(std::string const &)
{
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
undefined4 google::protobuf::Descriptor::FindFieldByLowercaseName(std::string const &)
{
  return (undefined4)0;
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
// 反汇编: containing_type_ 非空时先递归父级, 之后压 DescriptorProto::nested_type (3);
//         顶层 (containing_type_ == 0) 压 FileDescriptorProto::message_type (4);
//         末尾统一压 index(). 常量取自字面池 0x01bbc000 -> 3 / 0x01bbc004 -> 4.
void google::protobuf::Descriptor::GetLocationPath(std::vector<int> *output) const
{
  if (containing_type_ != 0)
  {
    containing_type_->GetLocationPath(output);
    output->push_back(3);
  }
  else
  {
    output->push_back(4);
  }
  output->push_back(index());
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

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(google::protobuf::google_protobuf_Descriptor_layout32, f0000_name) == 0, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_Descriptor_layout32, f0004_full_name) == 4, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_Descriptor_layout32, f0008_file) == 8, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_Descriptor_layout32, f000c_containing_type) == 12, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_Descriptor_layout32, f0010_options) == 16, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_Descriptor_layout32, f0014_unk) == 20, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_Descriptor_layout32, f0020_oneof_decl_count) == 32, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_Descriptor_layout32, f0024_oneof_decls) == 36, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_Descriptor_layout32, f0028_nested_type_count) == 40, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_Descriptor_layout32, f002c_nested_types) == 44, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_Descriptor_layout32, f0030_enum_type_count) == 48, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_Descriptor_layout32, f0034_enum_types) == 52, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_Descriptor_layout32, f0040_extension_count) == 64, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_Descriptor_layout32, f0044_extensions) == 68, "offset mismatch");
