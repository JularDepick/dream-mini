/*
 * mmkv::CodedOutputData 走上游内联: Tencent/MMKV v1.2.8 (BSD-3-Clause), 上游已内联,
 * 见 third_party/mmkv/Core/CodedOutputData.h.
 *
 * 本文件原是按符号表生成的骨架: 2 个构造 + 18 个成员函数 + 12 字节字段占位. 上游已有同名
 * 实现类, 且签名不同(curWritePointer 上游返回 uint8_t *, spaceLeft 返回 size_t, seek 取 size_t,
 * writeString 上游收 const std::string &; 骨架把这些抹成 int / unsigned 与 0x40 字节占位类按值传递).
 * 两套同时参与编译会重复定义, 故改为纯转发.
 *
 * 包含约束: 上游在全局命名空间定义 enum MMKVLogLevel / MMKVMode / SyncFlag, 在 mmkv 命名空间
 * 定义 enum FileType / LockType / MMBufferCopyFlag; gen/types.h 里这些名字已有占位声明, 同一翻译
 * 单元同时包含本文件与 gen/prelude.h(会带入 gen/types.h)必然重定义报错. 故本文件刻意不包含
 * gen/prelude.h 与 gen/types.h, 使用本文件的 .cpp 也不要包含它们.
 */
#ifndef CODEGEN_MMKV_CODEDOUTPUTDATA_H
#define CODEGEN_MMKV_CODEDOUTPUTDATA_H

#include "third_party/mmkv/Core/CodedOutputData.h"

#endif
