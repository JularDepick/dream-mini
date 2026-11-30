/*
 * mmkv::MiniPBCoder 走上游内联: Tencent/MMKV v1.2.8 (BSD-3-Clause), 上游已内联,
 * 见 third_party/mmkv/Core/MiniPBCoder.h.
 *
 * 本文件原是按符号表生成的骨架: 3 个构造 + 11 个成员函数 + 24 字节字段占位. 上游已有同名实现类,
 * 且访问级别相反: 上游构造全部 private, 对外只有 encodeDataWithObject / decodeMap /
 * greedyDecodeMap / decodeVector 等 static 接口, 且 writePreparedItems 返回 MMBuffer,
 * writeRootObject 是 private; 骨架把这些全挂成 public 成员. 布局上两侧 arm32 都是 24 字节
 * (6 个指针, m_inputDataDecrpt 不受 MMKV_DISABLE_CRYPT 影响), 但语义完全不同.
 * 两套同时参与编译会重复定义, 故改为纯转发.
 *
 * 包含约束: 上游在全局命名空间定义 enum MMKVLogLevel / MMKVMode / SyncFlag, 在 mmkv 命名空间
 * 定义 enum FileType / LockType / MMBufferCopyFlag; gen/types.h 里这些名字已有占位声明, 同一翻译
 * 单元同时包含本文件与 gen/prelude.h(会带入 gen/types.h)必然重定义报错. 故本文件刻意不包含
 * gen/prelude.h 与 gen/types.h, 使用本文件的 .cpp 也不要包含它们.
 */
#ifndef CODEGEN_MMKV_MINIPBCODER_H
#define CODEGEN_MMKV_MINIPBCODER_H

#include "third_party/mmkv/Core/MiniPBCoder.h"

#endif
