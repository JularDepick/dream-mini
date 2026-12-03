// 原库 google/protobuf/descriptor.h 的 Descriptor, 按反编译取用点重排.
// class: google::protobuf::Descriptor
// RTTI chain: google::protobuf::Descriptor
// vtable: none (not polymorphic)
//
// 32 位布局 (sizeof = 0x48, 由 nested_type 数组步长 0x48 反推):
//   +0x00 name_ / +0x04 full_name_ / +0x08 file_ / +0x0c containing_type_
//   +0x10 options_ / +0x14 mUnk14 / +0x18 field_count_ / +0x1c fields_
//   +0x20 oneof_decl_count_ / +0x24 oneof_decls_ / +0x28 nested_type_count_ / +0x2c nested_types_
//   +0x30 enum_type_count_ / +0x34 enum_types_ / +0x38 extension_range_count_ / +0x3c extension_ranges_
//   +0x40 extension_count_ / +0x44 extensions_
// 依据:
//   * CopyTo @0x01642c60: 下标 param_1[4] = options_ 与 MessageOptions::default_instance() 比较;
//     param_1[6]/[7] = field_count_/fields_ (元素步长 0x50);
//     [8]/[9] = oneof_decl_count_/oneof_decls_ (步长 0x18);
//     [10]/[0xb] = nested_type_count_/nested_types_ (步长 0x48);
//     [0xc]/[0xd] = enum_type_count_/enum_types_ (步长 0x20);
//     [0xe]/[0xf] = extension_range_count_/extension_ranges_ (步长 8, start/end);
//     [0x10]/[0x11] = extension_count_/extensions_;
//   * ReflectionOps::IsInitialized @0x01665518: 读 +0x18 作 field_count_, +0x1c 作 fields_,
//     元素 +0x1c 是 label;
//   * Descriptor::index @0x01640c5c: containing_type_ 在 +0x0c, 其 nested_types_ 在 +0x2c;
//   * Descriptor::GetSourceLocation @0x01646fa0: file_ 在 +0x08.
// 未定位: +0x14 (FieldDescriptor::CopyTo 里以 +0x15 字节布尔读过一次), 按 mUnk14 具名.
#ifndef CODEGEN_GOOGLE_PROTOBUF_DESCRIPTOR_H
#define CODEGEN_GOOGLE_PROTOBUF_DESCRIPTOR_H
#include "gen/prelude.h"
#include "gen/types.h"
#include <string>
#include <vector>

namespace google {
namespace protobuf {

// 注意: types.h 把 DescriptorPool 声明成 namespace, 这里不能重复声明成 class.
class EnumDescriptor;
class EnumValueDescriptor;
class FieldDescriptor;
class FileDescriptor;
class MessageOptions;
class OneofDescriptor;

class Descriptor
{
public:
  // 原库 Descriptor::ExtensionRange: 步长 8, 半开区间 [start, end).
  // 依据: FindExtensionRangeContainingNumber @0x0164148a 判 start <= n 且 n < end.
  struct ExtensionRange
  {
    int start;
    int end;
  };

  Descriptor();
  // ---- non-virtual member functions ----
  int index() const;  // 0x01640c5c
  std::string const &name() const { return *name_; }
  std::string const &full_name() const { return *full_name_; }
  FileDescriptor const *file() const { return file_; }
  Descriptor const *containing_type() const { return containing_type_; }
  MessageOptions const *options() const { return options_; }

  // 这几个返回的是兄弟类的指针, 而兄弟类在本头文件里只有前置声明,
  // 所以体内联不了, 一律在 .cpp 里定义.
  int field_count() const { return field_count_; }
  FieldDescriptor const *field(int index) const;

  int oneof_decl_count() const { return oneof_decl_count_; }
  OneofDescriptor const *oneof_decl(int index) const;

  int nested_type_count() const { return nested_type_count_; }
  Descriptor const *nested_type(int index) const;

  int enum_type_count() const { return enum_type_count_; }
  EnumDescriptor const *enum_type(int index) const;

  int extension_range_count() const { return extension_range_count_; }
  ExtensionRange const *extension_range(int index) const;

  int extension_count() const { return extension_count_; }
  FieldDescriptor const *extension(int index) const;

  ExtensionRange const *FindExtensionRangeContainingNumber(int number) const;  // 0x0164148a

  // 下面这批依赖还没转写的兄弟类 (FileDescriptorTables / DescriptorPool / TextFormat /
  // std::string), 体未还原, 只保留声明.
  void CopyTo(google::protobuf::DescriptorProto *);  // 0x01642c60
  void DebugString();  // 0x016446b4
  void DebugString(int, std::string const &);  // 0x01644210
  void FindEnumTypeByName(std::string const &);  // 0x016412c2
  void FindEnumValueByName(std::string const &);  // 0x016412e4
  void FindExtensionByCamelcaseName(std::string const &);  // 0x01641278
  void FindExtensionByLowercaseName(std::string const &);  // 0x01641250
  FieldDescriptor const *FindExtensionByName(std::string const &);  // 0x01641222
  void FindFieldByCamelcaseName(std::string const &);  // 0x016411aa
  undefined4 FindFieldByLowercaseName(std::string const &);  // 0x01641182, 返回槽在 r0
  FieldDescriptor const *FindFieldByName(std::string const &);  // 0x016411d2
  FieldDescriptor const *FindFieldByNumber(int number) const;  // 0x01641150
  void FindNestedTypeByName(std::string const &);  // 0x016412a0
  void FindOneofByName(std::string const &);  // 0x01641200
  void GetLocationPath(std::vector<int> *) const;  // 0x01646f60
  void GetSourceLocation(google::protobuf::SourceLocation *);  // 0x01646fa0

  // ---- 字段 (原库 32 位偏移, 具名) ----
  std::string const *name_;                // +0x00
  std::string const *full_name_;           // +0x04
  FileDescriptor const *file_;             // +0x08
  Descriptor const *containing_type_;      // +0x0c
  MessageOptions const *options_;          // +0x10
  unsigned int mUnk14;                     // +0x14 未定位 (FieldDescriptor::CopyTo 以 +0x15 字节读)
  int field_count_;                        // +0x18
  FieldDescriptor *fields_;                // +0x1c 元素步长 0x50
  int oneof_decl_count_;                   // +0x20
  OneofDescriptor *oneof_decls_;           // +0x24 元素步长 0x18
  int nested_type_count_;                  // +0x28
  Descriptor *nested_types_;               // +0x2c 元素步长 0x48
  int enum_type_count_;                    // +0x30
  EnumDescriptor *enum_types_;             // +0x34 元素步长 0x20
  int extension_range_count_;              // +0x38
  ExtensionRange *extension_ranges_;       // +0x3c 元素步长 8
  int extension_count_;                    // +0x40
  FieldDescriptor *extensions_;            // +0x44 元素步长 0x50
};

// 32-bit target layout: sizeof and every field offset are asserted in the .cpp.
#pragma pack(push, 1)
struct google_protobuf_Descriptor_layout32
{
  uint32_t f0000_name;
  uint32_t f0004_full_name;
  uint32_t f0008_file;
  uint32_t f000c_containing_type;
  uint32_t f0010_options;
  uint32_t f0014_unk;
  uint32_t f0018_field_count;
  uint32_t f001c_fields;
  uint32_t f0020_oneof_decl_count;
  uint32_t f0024_oneof_decls;
  uint32_t f0028_nested_type_count;
  uint32_t f002c_nested_types;
  uint32_t f0030_enum_type_count;
  uint32_t f0034_enum_types;
  uint32_t f0038_extension_range_count;
  uint32_t f003c_extension_ranges;
  uint32_t f0040_extension_count;
  uint32_t f0044_extensions;
};
#pragma pack(pop)
}

}

#endif
