#ifndef ENGINE_GAME_G14_RT_H
#define ENGINE_GAME_G14_RT_H

/* GAME-14 支撑运行时: 只补本批 6 个类用到, 而 common/prelude.h + src/game/cm_rt.h 没有的部分.
 * 约定沿用 cm_rt.h: 字段访问按原库 32 位偏移, 指针槽保持 4 字节. */
#include <stdint.h>
#include <string.h>

#include "prelude.h"
#include "cm_rt.h"

class WCoord;

/* 原库 WCoord: 三轴整数坐标 (x@0x0 / y@0x4 / z@0x8, 共 12 字节).
 * gen 侧只登记了 y/z 两轴, 这里按同层视图取三轴, 不把偏移散落进函数体. */
struct G14Coord3
{
  int32_t x;
  int32_t y;
  int32_t z;
};

static inline G14Coord3 &g14Coord(WCoord &c) { return *reinterpret_cast<G14Coord3 *>(&c); }
static inline G14Coord3 const &g14Coord(WCoord const &c) { return *reinterpret_cast<G14Coord3 const *>(&c); }

/* 4 字节指针槽的升宽读: 原库指针只占 4 字节, arm64 上不能直接塞 8 字节指针进槽. */
template <typename T> static inline T g14Ptr(uint32_t slot) { return (T)(uintptr_t)slot; }
template <typename T> static inline uint32_t g14PtrSlot(T p) { return (uint32_t)(uintptr_t)p; }

/* 原库 __aeabi_lmul: 两个 64 位实参各由 (lo, hi) 两个 32 位寄存器承载. */
static inline uint64_t g14_lmul64(uint32_t lo1, uint32_t hi1, uint32_t lo2, uint32_t hi2)
{
  return (uint64_t)(((uint64_t)hi1 << 32) | lo1) * (uint64_t)(((uint64_t)hi2 << 32) | lo2);
}

/* 原库 __aeabi_uidivmod 的低半部: 无符号求余, 除零按原库未定义域外不展开. */
static inline uint32_t g14UdivmodRem(uint32_t n, uint32_t d) { return d == 0 ? 0 : (n % d); }

#endif
