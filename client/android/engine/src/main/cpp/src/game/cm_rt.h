// GAMEPLAY-01 ClientManager 的转写支撑层.
// 只补 body-translate 运行时用到、而 common/prelude.h 没有的部分, 不改共享的 prelude.h.
// 类型别名与 CONCAT/SUB/ZEXT/SEXT 宏沿用 common/prelude.h 的 类型垫片.
#ifndef ENGINE_GAME_CM_RT_H
#define ENGINE_GAME_CM_RT_H

#include <stdint.h>
#include <stddef.h>
#include <string.h>

#include "prelude.h"

// 原库 32 位函数指针; AArch64 下用可变参数函数指针承载任意实参个数的间接调用
typedef uintptr_t (*FnPtr_t)(...);

// 偏移访问器: 字段访问全部按 (基址 + 偏移), 不依赖真实布局
template <uint32_t OFF, typename T>
inline T &__fld(void *b) { return *reinterpret_cast<T *>((char *)b + OFF); }
template <uint32_t OFF, typename T>
inline T &__fld(uintptr_t b) { return *reinterpret_cast<T *>((char *)b + OFF); }
inline uint32_t &__fldd(uintptr_t b, uintptr_t off)
{
    return *reinterpret_cast<uint32_t *>((char *)b + off);
}

// 指针字段: 原 32 位布局里指针字段只占 4 字节, 读时升宽, 写时截断
template <typename T>
inline T __ptr(uint32_t &slot) { return (T)(uintptr_t)slot; }
template <typename T>
struct __pslot {
    uint32_t &s;
    T operator=(T v) { s = (uint32_t)(uintptr_t)v; return v; }
};
template <typename T>
inline __pslot<T> __pfldw(uint32_t &s) { return __pslot<T>{s}; }

// 浮点值在 参考伪代码里以整数寄存器承载, 这些 helper 做位型转换
static inline float __asf(uint32_t b) { float f; memcpy(&f, &b, 4); return f; }
static inline float __asf(int32_t b) { return __asf((uint32_t)b); }
static inline float __asf(uint64_t b) { return __asf((uint32_t)b); }
static inline float __asf(float f) { return f; }
static inline double __asd(uint64_t b) { double d; memcpy(&d, &b, 8); return d; }
static inline double __asd(uint32_t b) { return __asd((uint64_t)b); }
static inline double __asd(int32_t b) { return __asd((uint64_t)(uint32_t)b); }
static inline double __asd(double d) { return d; }
static inline uint32_t __fb(float f) { uint32_t b; memcpy(&b, &f, 4); return b; }
static inline uint32_t __fb(uintptr_t v) { return (uint32_t)v; }
static inline uint32_t __fb(double d) { uint32_t b; memcpy(&b, &d, 4); return b; }
static inline uint64_t __db(double d) { uint64_t b; memcpy(&b, &d, 8); return b; }

// 整数宽化/截断统一入口
static inline uint32_t __w32(uint32_t v) { return v; }
static inline uint32_t __w32(int32_t v) { return (uint32_t)v; }
static inline uint32_t __w32(uint64_t v) { return (uint32_t)v; }
static inline uint32_t __w32(int64_t v) { return (uint32_t)v; }
static inline uint32_t __w32(float v) { return __fb(v); }
static inline uint32_t __w32(double v) { return (uint32_t)__db(v); }
static inline uint64_t __w64(uint64_t v) { return v; }
static inline uint64_t __w64(int64_t v) { return (uint64_t)v; }
static inline uint64_t __w64(uint32_t v) { return (uint64_t)v; }
static inline uint64_t __w64(int32_t v) { return (uint64_t)(int64_t)v; }
static inline uint64_t __w64(float v) { return (uint64_t)__w32(v); }

// ARM 的 __aeabi_*div 语义: 除零不陷入, 这里返回 0
static inline int32_t __idiv(int32_t a, int32_t b) { return b ? (int32_t)(a / b) : 0; }
static inline uint32_t __uidiv(uint32_t a, uint32_t b) { return b ? (uint32_t)(a / b) : 0; }
static inline int64_t __ldiv(int64_t a, int64_t b) { return b ? (int64_t)(a / b) : 0; }
static inline uint64_t __uldiv(uint64_t a, uint64_t b) { return b ? (uint64_t)(a / b) : 0; }
static inline uint64_t __idivmod(int32_t a, int32_t b)
{
    int32_t q = b ? (int32_t)(a / b) : 0, r = b ? (int32_t)(a % b) : 0;
    return ((uint64_t)(uint32_t)r << 32) | (uint32_t)q;
}
static inline uint64_t __uidivmod(uint32_t a, uint32_t b)
{
    uint32_t q = b ? (uint32_t)(a / b) : 0, r = b ? (uint32_t)(a % b) : 0;
    return ((uint64_t)r << 32) | q;
}
static inline uint64_t __ldivmod(int64_t a, int64_t b) { return (uint64_t)__ldiv(a, b); }
static inline uint64_t __uldivmod(uint64_t a, uint64_t b) { return __uldiv(a, b); }
static inline int64_t __lmul(int64_t a, int64_t b) { return (int64_t)((uint64_t)a * (uint64_t)b); }
static inline uint64_t __llsl(uint64_t v, int n) { return (uint64_t)(v << (n & 63)); }
static inline int __ulcmp(uint64_t a, uint64_t b) { return a < b ? -1 : (a == b ? 0 : 1); }

// 参考实现 的 RTTI 转换内建: 目标无 RTTI, 按静态转换处理
template <typename T>
static inline uintptr_t __dynamic_cast(T p, ...) { return (uintptr_t)p; }

static inline uint32_t CARRY4(uint32_t a, uint32_t b) { return (a < b) ? 1u : 0u; }
static inline uint32_t SBORROW4(int32_t a, int32_t b)
{
    return (((int32_t)((uint32_t)a - (uint32_t)b)) < 0) ? 1u : 0u;
}
static inline int32_t LZCOUNT(uint32_t a) { return a ? __builtin_clz(a) : 32; }

// 原库 Ogre::StringConverter::toString<T> 的转写落点: 结果写进调用方给的缓冲.
template <class T, class U>
static inline void cmToString(T *out, U v) { *out = (T)(uintptr_t)v; }

// 五处由字面量池解出的原库 .bss 全局, 地址与解出过程见 REPORT 第三节.
extern uint8_t g_cm_acrEnabled;       // 0x01BBD039 防沉迷奖励开关字节
extern uint32_t *g_cm_hostPlayer;     // 0x01BB6744 指向宿主玩家对象
extern uint8_t *g_cm_disableVoice;    // 0x01BB67D4 语音开关字节
extern uint32_t *g_cm_clientFPS;      // 0x01BB6780 指向客户端 FPS 计数
extern uint32_t *g_cm_minimapTarget;  // 0x01BB679C 小地图渲染目标

#endif
