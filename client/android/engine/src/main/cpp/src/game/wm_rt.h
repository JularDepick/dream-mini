// GAMEPLAY-03 World / WorldManager 转写支撑层: 只补 cm_rt.h 没有的原库内建与 ARM 语义.
// 不改共享的 cm_rt.h, 由本批次两个 TU 单独 include.
#ifndef ENGINE_GAME_WM_RT_H
#define ENGINE_GAME_WM_RT_H

#include "prelude.h"
#include "cm_rt.h"

// ARM __aeabi_fcmpun: 任一操作数为 NaN 时返回 1, 否则 0.
static inline uint32_t __fcmpun(float a, float b)
{
    return (a != a || b != b) ? 1u : 0u;
}
static inline uint32_t __aeabi_fcmpun(uint32_t a, uint32_t b)
{
    return __fcmpun(__asf(a), __asf(b));
}
static inline uint32_t __aeabi_dcmpun(uint64_t a, uint64_t b)
{
    double x = __asd(a), y = __asd(b);
    return (x != x || y != y) ? 1u : 0u;
}

// 原库 32 位对象体承载指针时, 取指针槽的 4 字节并按宽度升宽
template <typename T>
static inline T __ldptr(uintptr_t b, uintptr_t off) { return (T)__fldd(b, off); }

#endif
