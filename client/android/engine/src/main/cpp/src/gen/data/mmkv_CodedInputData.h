/*
 * mmkv::CodedInputData 走上游内联: Tencent/MMKV v1.2.8 (BSD-3-Clause), 上游已内联,
 * 见 third_party/mmkv/Core/CodedInputData.h.
 *
 * 本文件原是按符号表生成的骨架: 1 个默认构造 + 1 个双参构造 + 16 个成员函数 + 12 字节字段占位.
 * 上游已有同名实现类, 且签名不同(读方法返回具体类型, 骨架统一抹成 void / undefined4 / int *;
 * readString 上游返回 std::string, seek 取 size_t; 上游另有 isAtEnd()). 两套同时参与编译
 * 会重复定义, 故改为纯转发.
 *
 * 包含约束: 上游在全局命名空间定义 enum MMKVLogLevel / MMKVMode / SyncFlag, 在 mmkv 命名空间
 * 定义 enum FileType / LockType / MMBufferCopyFlag; gen/types.h 里这些名字已有占位声明, 同一翻译
 * 单元同时包含本文件与 gen/prelude.h(会带入 gen/types.h)必然重定义报错. 故本文件刻意不包含
 * gen/prelude.h 与 gen/types.h, 使用本文件的 .cpp 也不要包含它们.
 */
#ifndef CODEGEN_MMKV_CODEDINPUTDATA_H
#define CODEGEN_MMKV_CODEDINPUTDATA_H

#include "third_party/mmkv/Core/CodedInputData.h"

#endif
