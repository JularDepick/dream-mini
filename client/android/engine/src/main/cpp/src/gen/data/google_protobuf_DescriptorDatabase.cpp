// class: DescriptorDatabase
// 逐函数对照 temp/trials/decompile-all/out/google__protobuf__DescriptorDatabase.c 转写.
// 原库是 protobuf 2.6 的抽象基类: 前三个查询是纯虚, 只有 FindAllExtensionNumbers 带默认体.
#include "gen/data/google_protobuf_DescriptorDatabase.h"

// ---- FindAllExtensionNumbers @ 0x016573fe
// 原库体 2 字节: 直接回 0(false). 派生类未覆盖时即"没有扩展号".
undefined4 google::protobuf::DescriptorDatabase::FindAllExtensionNumbers(
    _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const,
    _cg_tmpl_std_vector_int_std_allocator_int)
{
  return (undefined4)0;
}

// ---- ~DescriptorDatabase @ 0x01657404
// 基类析构: 原库只把自带 vtable 指针写回 [0].
google::protobuf::DescriptorDatabase::~DescriptorDatabase()
{
}

// ---- ~DescriptorDatabase @ 0x01657464 (删除析构 D0)
// 原库: 先调基类析构, 再 delete(this); C++ 由 virtual ~DescriptorDatabase() 自动生成.

// ---- DescriptorDatabase 构造 (原库内联空体, 链接需要定义)
google::protobuf::DescriptorDatabase::DescriptorDatabase() {}
