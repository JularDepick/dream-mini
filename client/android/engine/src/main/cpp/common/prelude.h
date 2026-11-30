// 类型垫片: 让按参考伪代码写出的源码能作为标准 C++ 编译.
// Sizes follow the 32-bit ARM target, not the aarch64 host, because the bodies
// were decompiled from a 32-bit image.
#ifndef TRIAL_PRELUDE_H
#define TRIAL_PRELUDE_H

// intptr_t / uintptr_t: 原库是 32 位镜像, 承载指针的槽与变量在 32 位构建里
// 必须仍是 4 字节; 这两个类型在 32 位上是 int/uint, 在 arm64 上自然变成 8 字节.
#include <stdint.h>

typedef unsigned char undefined1;
typedef unsigned short undefined2;
typedef unsigned int undefined4;
typedef unsigned long long undefined8;
typedef unsigned char undefined;
typedef unsigned char byte;
typedef unsigned char uchar;
typedef unsigned short ushort;
typedef unsigned int uint;
typedef unsigned int ulong;          // target ulong is 4 bytes
typedef unsigned long long ulonglong;
typedef long long longlong;
typedef unsigned int uint3;          // 3-byte types only appear in struct defs
typedef unsigned int int3;

// 参考实现's "code" is a function type of unknown prototype; a variadic type keeps
// indirect calls with arbitrary arguments legal in C++.
typedef int code(...);

#define CONCAT44(a, b) ((((unsigned long long)(unsigned int)(a)) << 32) | (unsigned int)(b))
#define CONCAT31(a, b) ((((unsigned int)(a)) << 8) | (unsigned char)(b))
#define CONCAT22(a, b) ((((unsigned int)(a)) << 16) | (unsigned short)(b))
#define CONCAT13(a, b) ((((unsigned int)(a)) << 24) | (unsigned char)(b))
#define CONCAT12(a, b) ((((unsigned int)(a)) << 16) | (unsigned short)(b))
#define SUB84(x, y) ((unsigned int)(((unsigned long long)(x)) >> (8 * (y))))
#define SUB41(x, y) ((unsigned char)(((unsigned int)(x)) >> (8 * (y))))
#define SUB42(x, y) ((unsigned short)(((unsigned int)(x)) >> (8 * (y))))
#define ZEXT48(x) ((unsigned long long)(unsigned int)(x))
#define SEXT48(x) ((unsigned long long)(long long)(int)(x))

extern "C" void halt_baddata(void) __attribute__((noreturn));

// 原库 32 位镜像偏移 -> 宿主对象内同一成员的地址. 助手本体在 gen/th_abi.h
// (thAt / thAtU / thOffset / thSize), 这里只做转发, 避免同一模板出现两份定义:
// 只包含本垫片的 src/game 翻译单元也能直接用它. armv7 补偿 0, arm64 补偿 4.
// 只对多态类成立; 非多态类没有虚表指针, 裸偏移本来就对, 不要套这个助手.
#if __has_include("gen/th_abi.h")
#include "gen/th_abi.h"
#endif

#endif
