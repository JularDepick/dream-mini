#ifndef ENGINE_GAME_G17_RT_H
#define ENGINE_GAME_G17_RT_H

/* GAME-17 支撑运行时: 只补本批 (坐标转换/地图标记几何) 用到, 而 common/prelude.h +
 * src/game/cm_rt.h 没有的部分. 约定沿用前批: 字段按原库 32 位偏移取值. */
#include <stdint.h>

#include "prelude.h"

/* 原库 WPreciseCoord 在 gen/types.h 里是 0x40 字节空壳; WCoord 的构造只读它头 3 个
 * float (原库 ld r0,[r1] / [r1,#4] / [r1,#8] 后各自 __fixsfsi). 用同层视图命名, 不写裸偏移. */
struct WPreciseCoordView
{
  float x;
  float y;
  float z;
};
static_assert(sizeof(WPreciseCoordView) == 0xc, "WPreciseCoord 头三个字段是 3 个 float");
static_assert(sizeof(WPreciseCoordView) <= 0x40, "视图不能超出 gen 空壳给出的 0x40 下界");

inline WPreciseCoordView const &g17Precise(void const *p)
{
  return *reinterpret_cast<WPreciseCoordView const *>(p);
}

/* 原库 MapMarkVertex 在 gen/types.h 里只有 0x40 字节空壳, 但 MapMark*::outputVertices
 * 每个顶点固定写 6 个字 (x/y/z float, color, u/v), 步长 0x18, 一段 2 个顶点. */
struct MapMarkVertexView
{
  float x;         // 0x00
  float y;         // 0x04 恒 25600.0f (原库字面量 0x46c80000)
  float z;         // 0x08
  uint32_t color;  // 0x0c 取自标记体 0xc, 新形状时由 newShape 写成 BGRA, alpha 0xff
  float u;         // 0x10
  float v;         // 0x14
};
static_assert(sizeof(MapMarkVertexView) == 0x18, "顶点步长需与原库 outputVertices 的 6 字一致");

inline MapMarkVertexView *g17Vertices(void *p)
{
  return reinterpret_cast<MapMarkVertexView *>(p);
}

/* 原库地图标记的世界高度: 三个形状的每个顶点 y 都写这个常量. */
static float const G17_MAPMARK_WORLD_Y = 25600.0f;   // 原库字面量 0x46c80000

/* 原库 RotateCoordConverter 的收尾换算: q = n / 100 (C 截断除), 余数 < 0 时再减 1,
 * 即向负无穷取整. 对应原库 __divsi3 之后 (n - 100*q) >> 31 的加回 (r4/r7/r8 三条同形). */
inline int32_t g17FloorDiv100(int32_t n)
{
  int32_t q = n / 100;
  int32_t r = n - q * 100;
  return (r < 0) ? (q - 1) : q;
}

#endif
