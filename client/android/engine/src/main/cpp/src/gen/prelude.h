// 类型垫片: 让按参考伪代码写出的源码能作为标准 C++ 编译.
// Sizes follow the 32-bit ARM target, not the aarch64 host, because the bodies
// were decompiled from a 32-bit image.
#ifndef CODEGEN_PRELUDE_H
#define CODEGEN_PRELUDE_H

#include <stddef.h>
#include <stdint.h>
#include <cstddef>
#include <cstdint>

typedef unsigned char undefined1;
typedef unsigned short undefined2;
typedef unsigned int undefined4;
typedef unsigned long long undefined8;
typedef unsigned char undefined;
typedef unsigned char byte;
typedef unsigned char uchar;
typedef unsigned short ushort;
typedef unsigned int uint;
typedef unsigned int ulong;
typedef unsigned long long ulonglong;
typedef long long longlong;
typedef unsigned int uint3;
typedef unsigned int int3;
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

#endif
