/*
 * mmkv::MMBuffer 走上游内联: Tencent/MMKV v1.2.8 (BSD-3-Clause), 上游已内联,
 * 见 third_party/mmkv/Core/MMBuffer.h.
 *
 * 本文件原是按符号表生成的骨架: 4 个构造 + 析构 + detach + 12 字节字段占位. 上游已有同名实现类,
 * 且约束更多(拷贝构造显式 = delete, 只有移动语义; 构造取 size_t 与 MMBufferCopyFlag;
 * MMBufferCopyFlag 是上游 enum 而非 0x40 字节占位类). 两套同时参与编译会重复定义, 故改为纯转发.
 *
 * 包含约束: 上游在全局命名空间定义 enum MMKVLogLevel / MMKVMode / SyncFlag, 在 mmkv 命名空间
 * 定义 enum FileType / LockType / MMBufferCopyFlag; gen/types.h 里这些名字已有占位声明, 同一翻译
 * 单元同时包含本文件与 gen/prelude.h(会带入 gen/types.h)必然重定义报错. 故本文件刻意不包含
 * gen/prelude.h 与 gen/types.h, 使用本文件的 .cpp 也不要包含它们.
 */
#ifndef CODEGEN_MMKV_MMBUFFER_H
#define CODEGEN_MMKV_MMBUFFER_H

#include "third_party/mmkv/Core/MMBuffer.h"

#endif
