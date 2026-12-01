// class: ErrorCollector
// 逐函数对照 temp/trials/decompile-all/out/google__protobuf__DescriptorPool__ErrorCollector.c 转写.
// DescriptorPool::ErrorCollector 是纯接口: 全部虚函数默认空实现.
#include "gen/data/google_protobuf_DescriptorPool_ErrorCollector.h"

// ---- AddWarning @ 0x016405b4
// 原库体 2 字节: 立即返回, 默认收集器丢弃告警.
void google::protobuf::DescriptorPool::ErrorCollector::AddWarning(
    _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const,
    _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const,
    google::protobuf::Message const*,
    _cg_ns_google_protobuf_DescriptorPool_ErrorCollector_ErrorLocation,
    _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
}

// ---- ~ErrorCollector @ 0x016405f0
google::protobuf::DescriptorPool::ErrorCollector::~ErrorCollector()
{
}

// ---- ~ErrorCollector @ 0x01640680 (删除析构 D0)
// 原库: 基类析构 + delete(this); 由 virtual dtor 自动生成.

// ---- ErrorCollector 构造 (原库内联空体, 链接需要定义)
google::protobuf::DescriptorPool::ErrorCollector::ErrorCollector() {}
