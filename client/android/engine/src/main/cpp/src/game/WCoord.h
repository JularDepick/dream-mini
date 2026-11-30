#ifndef ENGINE_GAME_WCOORD_H
#define ENGINE_GAME_WCOORD_H
#include <stdint.h>

#include "prelude.h"

class WPreciseCoord;

/* 原库 RTTI: 无 (非多态, 无虚表), 对象体 0xc: 3 个 int32 世界坐标.
 * 单位是 1/100 格 (RotateCoordConverter::convert 里乘 100 转浮点, 再除 100 收回).
 * 纯 3 个 int32, 32 位与 64 位布局一致, 直接用具名成员. */
class WCoord
{
public:
  WCoord();                             /* 原库无此符号 (未在镜像里出现) */
  WCoord(WPreciseCoord const &p1);      // 0x00e25fe4  _ZN6WCoordC1ERK13WPreciseCoord (C1/C2 同体)

  int32_t x;
  int32_t y;
  int32_t z;
};
static_assert(sizeof(WCoord) == 0xc, "WCoord 对象体需覆盖原库 0xc 字节");

#pragma pack(push, 1)
struct WCoord_layout32
{
  int32_t f0000_x;
  int32_t f0004_y;
  int32_t f0008_z;
};
#pragma pack(pop)
static_assert(sizeof(WCoord_layout32) == 0xc, "WCoord 原库对象体 0xc 字节");

#endif
