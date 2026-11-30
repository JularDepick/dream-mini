// 翻译运行时: 具名成员视图, 字节级回退, 软浮点内建, 间接调用类型.
// 只放内联工具, 不含逻辑; 由 src/gen 下的翻译产物统一引用.
#ifndef ENGINE_GEN_FULLRT_H
#define ENGINE_GEN_FULLRT_H

#include "game/cm_rt.h"
#include "gen/prelude.h"

// 原库函数体里直接调用的 libc/数学入口按原语义走, 不退化成桩.
#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <math.h>

// RTTI: 重建侧不建模类型信息, __dynamic_cast 退化为恒等转换 (计数口径见报告).
inline uintptr_t __dynamic_cast(uintptr_t p, ...) { return p; }

// 以任意宽度类型视图访问具名成员: 偏移一律由编译器按 ABI 计算.
template <class T, class U>
inline T &__m(U *p) { return *reinterpret_cast<T *>(p); }

// 具名成员内的相对视图: 基址取 this->成员, 偏移由编译器算, 只有成员内的小常数 rel.
template <class T, class U>
inline T &__ma(U *p, unsigned rel) { return *reinterpret_cast<T *>((char *)p + rel); }

// 取对象头部的虚表指针值 (指针宽度): 虚表槽偏移的算术要按指针宽度做, 不能按 32 位截断.
inline uintptr_t __vptr(const void *p) { return *reinterpret_cast<const uintptr_t *>(p); }

// 对象基址视图: 偏移 0 与 vptr 宽度无关, 不产生常量字节偏移.
template <class T, class U>
inline T &__self(U *p) { return *reinterpret_cast<T *>(p); }

// 跨类调用的对象还原: Ghidra 的裸地址/裸指针实参 -> 目标类指针或声明形参指针.
// 只做类型中转, 不改地址; 目标类指针与形参指针共用同一个入口.
template <class T>
inline T __obj(void *p) { return reinterpret_cast<T>(p); }

// 标量形参适配: 体级实参是 uintptr_t, 按目标声明类型显式加宽/窄化.
template <class T>
inline T __sc(uintptr_t x) { return (T)x; }

// 字节级回退: 访问宽度小于已提取字段时使用, 偏移是字段内的相对字节.
inline unsigned char &__fldb(uintptr_t base, unsigned off)
{
  return *reinterpret_cast<unsigned char *>((char *)base + off);
}

template <class T>
inline T &__fl(uintptr_t base, unsigned off)
{
  return *reinterpret_cast<T *>((char *)base + off);
}

// 手写树 (src/game) 有一套同名运行时 (src/game/cm_rt.h): 软浮点位型转换, 乘除内建,
// 4 字节槽视图, 函数指针类型. 那些类一旦被 gen 侧的头文件间接带进来, 就是同一 TU 里的
// 重复定义. 判据取 cm_rt.h 的头文件守卫, 它先于本文件被包含时这一段整体让位;
// 上一段的具名成员视图 (__m/__ma/__vptr/__self/__obj/__sc/__fl) 是 gen 侧独有的, 始终保留.
#ifndef ENGINE_GAME_CM_RT_H

// 4 字节槽视图 (指针字段按 4 字节承载, 读取后由调用点强转)
inline uint32_t &__fldd(uintptr_t base, unsigned off)
{
  return *reinterpret_cast<uint32_t *>((char *)base + off);
}

// 软浮点位模式互转: Ghidra 把浮点运算降级成 __aeabi_* 内建.
inline float __asf(uint32_t bits)
{
  union { uint32_t u; float f; } x;
  x.u = bits;
  return x.f;
}

inline uint32_t __fb(float f)
{
  union { uint32_t u; float f; } x;
  x.f = f;
  return x.u;
}

inline double __asd(uint64_t bits)
{
  union { uint64_t u; double d; } x;
  x.u = bits;
  return x.d;
}

inline uint64_t __db(double d)
{
  union { uint64_t u; double d; } x;
  x.d = d;
  return x.u;
}

inline int32_t __w32(uint32_t x) { return (int32_t)x; }
inline int64_t __w64(uint64_t x) { return (int64_t)x; }

inline uint32_t __idiv(uint32_t a, uint32_t b) { return b ? (uint32_t)((int32_t)a / (int32_t)b) : 0u; }
inline uint32_t __uidiv(uint32_t a, uint32_t b) { return b ? a / b : 0u; }
inline uint64_t __idivmod(uint32_t a, uint32_t b)
{
  int32_t q = b ? (int32_t)a / (int32_t)b : 0;
  int32_t r = b ? (int32_t)a % (int32_t)b : 0;
  return ((uint64_t)(uint32_t)q << 32) | (uint32_t)r;
}
inline uint64_t __uidivmod(uint32_t a, uint32_t b)
{
  uint32_t q = b ? a / b : 0u;
  uint32_t r = b ? a % b : 0u;
  return ((uint64_t)q << 32) | r;
}
inline uint64_t __ldivmod(uint64_t a, uint64_t b)
{
  int64_t q = b ? (int64_t)a / (int64_t)b : 0;
  uint32_t r = (uint32_t)(b ? (int64_t)a % (int64_t)b : 0);
  return ((uint64_t)(uint32_t)q << 32) | r;
}
inline uint64_t __uldivmod(uint64_t a, uint64_t b)
{
  uint64_t q = b ? a / b : 0;
  uint32_t r = (uint32_t)(b ? a % b : 0);
  return ((uint64_t)q << 32) | r;
}
inline uint64_t __lmul(uint32_t a, uint32_t b)
{
  return (uint64_t)a * (uint64_t)b;
}
inline uint64_t __llsl(uint64_t a, uint32_t b)
{
  return a << (b & 63);
}
inline int32_t __ulcmp(uint32_t a, uint32_t b) { return (a < b) ? -1 : ((a > b) ? 1 : 0); }

// Ghidra 的 code 类型: 未知原型的函数指针, 变参调用合法.
typedef int (*FnPtr_t)(...);

#endif  // ENGINE_GAME_CM_RT_H

#endif
