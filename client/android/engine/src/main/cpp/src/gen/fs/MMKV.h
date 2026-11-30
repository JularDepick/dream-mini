/*
 * MMKV 走上游内联: Tencent/MMKV v1.2.8 (BSD-3-Clause), 源码见 third_party/mmkv/.
 *
 * 本文件原是按符号表生成的 80 个成员声明骨架, 现已删除. 原因: 骨架把
 * std::string const& 抹成 0x40 字节占位类并按值传递, 返回类型统一成 void,
 * 与上游签名无一对齐(详见 third_party/mmkv/README.md 第四节), 转发与适配层都
 * 无法还原返回语义, 因此直接暴露上游 ::MMKV.
 *
 * 包含约束: 上游在全局命名空间定义 enum MMKVLogLevel / MMKVMode / SyncFlag,
 * 在 mmkv 命名空间定义 enum class FileType / LockType / MMBufferCopyFlag;
 * gen/types.h 里这些名字已有占位声明(枚举或 class), 同一翻译单元同时包含本文件
 * 与 gen/prelude.h(会带入 gen/types.h)必然重定义报错. 故本文件刻意不包含
 * gen/prelude.h 与 gen/types.h, 使用本文件的 .cpp 也不要包含它们.
 */
#ifndef CODEGEN_MMKV_H
#define CODEGEN_MMKV_H

/* 上游公开接口: class MMKV, initializeMMKV / mmkvWithID / defaultMMKV 等. */
#include "third_party/mmkv/Core/MMKV.h"
/* 原骨架声明的 mmkv::pbRawVarint32Size / pbUInt64Size, 上游是同名内联函数. */
#include "third_party/mmkv/Core/PBUtility.h"

#endif
