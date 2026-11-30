#ifndef ENGINE_GAME_G15_RT_H
#define ENGINE_GAME_G15_RT_H

/* GAME-15 支撑运行时: 只补本批 6 个类用到, 而 common/prelude.h + src/game/cm_rt.h
 * + src/game/g14_rt.h 没有的部分. 约定沿用 g14_rt.h: 字段访问按原库 32 位偏移,
 * 指针槽保持 4 字节. */
#include <stdint.h>
#include <string.h>

#include "prelude.h"
#include "cm_rt.h"
#include "g14_rt.h"

class ActorVehicleAssemble;

/* 原库 ActorVehicleAssemble 0x8098 处存车辆世界指针 (VehicleWorld, 取 World 的
 * getBlockData / setBlockData 两个虚槽). 手写类只登记到 0x8100 一段, 该落点在本批
 * 有两处引用, 单独具名一次, 不在函数体里散落常量. */
static inline uint32_t &g15VehicleWorldSlot(ActorVehicleAssemble &v)
{
  return *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(&v) + 0x8098);
}

/* 原库字面量常量池里的浮点位型 (0xbf800000 = -1.0f 等): 用位型常量而不是
 * 浮点字面量, 避免不同优化档下常量折叠出来的位型有差异. */
static inline float g15FloatBits(uint32_t bits)
{
  float f;
  memcpy(&f, &bits, sizeof(f));
  return f;
}

/* 原库三轴 int 向量 (碰撞盒出参: 两个这样的向量分别是盒子的最小角与最大角). */
struct G15Vec3i
{
  int32_t x;  // 0x0
  int32_t y;  // 0x4
  int32_t z;  // 0x8
};

#endif
