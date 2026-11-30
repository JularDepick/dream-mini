// 原库 RepeatedField<Element> 的 11 条成员符号, 逐个按原库地址建实例.
// class: google::protobuf::RepeatedField<Element>
// 原库符号表 (temp/trials/ghidra/symbols.tsv) 里本类只有下面这些实体, 其余成员
// (size / empty / Capacity / Get / Mutable / data / Clear / RemoveLast) 全部被内联,
// 没有独立符号, 故不做显式实例化.
//
// 模板体放在头文件里 (与原库 repeated_field.h 一致), 本文件只负责:
//   1. 显式实例化原库真实存在的 11 条符号, 保证复现后的 .so 里有同名同签名的定义;
//   2. 全量布局断言 (32 位字段偏移 + sizeof).
#include "gen/data/google_protobuf_RepeatedField.h"

// ---- Reserve<int> @ 0x00730acc (88 字节)
// 原库体: tot >= new_size 直接返回; tot = max(4, max(tot*2, new_size)); new int[tot];
//         旧数组非空则按 cur*4 memmove, 再 delete[] 旧数组.
template void google::protobuf::RepeatedField<int>::Reserve(int new_size);

// ---- Reserve<float> @ 0x0070def0 (88 字节)
// 原库体: 与 int 同形 (元素 4 字节, 拷贝 cur*4).
template void google::protobuf::RepeatedField<float>::Reserve(int new_size);

// ---- Reserve<double> @ 0x0165abb0 (70 字节)
// 原库体: 同形, 元素 8 字节 (拷贝 cur*8).
template void google::protobuf::RepeatedField<double>::Reserve(int new_size);

// ---- Reserve<long long> @ 0x0165a4aa (70 字节)
// 原库体: 同形, 元素 8 字节.
template void google::protobuf::RepeatedField<long long>::Reserve(int new_size);

// ---- Reserve<unsigned int> @ 0x0091e708 (88 字节)
// 原库体: 与 int 同形 (4 字节元素).
template void google::protobuf::RepeatedField<unsigned int>::Reserve(int new_size);

// ---- Reserve<unsigned long long> @ 0x0091f430 (88 字节)
// 原库体: 元素 8 字节.
template void google::protobuf::RepeatedField<unsigned long long>::Reserve(int new_size);

// ---- Reserve<bool> @ 0x0165b918 (54 字节)
// 原库体: 同形, 但是 sizeof(bool) == 1, 所以拷贝字节数就是 current_size_ 本身
// (反编译体: func_0x0188742c(new, old, param_1[1])), 元素宽度不外乘.
template void google::protobuf::RepeatedField<bool>::Reserve(int new_size);

// ---- MergeFrom<int> @ 0x0091d0f4 (128 字节)
// 原库体: 自合并打 CHECK (repeated_field.h:729) 后继续; 源非空则 Reserve(cur+other.cur) +
//         按 other.cur*4 memmove, 最后 cur += other.cur.
template void google::protobuf::RepeatedField<int>::MergeFrom(google::protobuf::RepeatedField<int> const &other);

// ---- Swap<int> @ 0x016507fc (32 字节)
// 原库体: this == other 直接返回; 否则 elements_ / current_size_ / total_size_ 三个字对调.
template void google::protobuf::RepeatedField<int>::Swap(google::protobuf::RepeatedField<int> *other);

// ---- Add<int> @ 0x01642140 (90 字节)
// 原库体: cur == tot 时内联展开 Reserve 的容量式子后 new int[cap] + memmove + delete[];
//         最后 elements_[current_size_++] = value.
template void google::protobuf::RepeatedField<int>::Add(int const &value);

// ---- ~RepeatedField<int> @ 0x0165067c (18 字节, D1 与 D2 同地址)
// 原库体: elements_ 非空则 delete[], 字段不重置.
template google::protobuf::RepeatedField<int>::~RepeatedField();

// 32 位侧表: 指针槽只留一个 32 位原始字, 三个字段的顺序与宽度就是反编译里读到的 0x00/0x04/0x08.
static_assert(sizeof(google::protobuf::google_protobuf_RepeatedField_layout32) == 12,
              "sizeof mismatch for google::protobuf::RepeatedField");
static_assert(offsetof(google::protobuf::google_protobuf_RepeatedField_layout32, f0000_elements) == 0,
              "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_RepeatedField_layout32, f0004_current_size) == 4,
              "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_RepeatedField_layout32, f0008_total_size) == 8,
              "offset mismatch");

#if UINTPTR_MAX == 0xFFFFFFFFu
static_assert(sizeof(google::protobuf::RepeatedField<int>) == 12, "32 位目标下 sizeof 应为 12");
static_assert(offsetof(google::protobuf::RepeatedField<int>, elements_) == 0, "elements_ 偏移应为 0");
static_assert(offsetof(google::protobuf::RepeatedField<int>, current_size_) == 4, "current_size_ 偏移应为 4");
static_assert(offsetof(google::protobuf::RepeatedField<int>, total_size_) == 8, "total_size_ 偏移应为 8");
#endif
