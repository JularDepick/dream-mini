#ifndef ENGINE_GAME_DYNAMICCOST_H
#define ENGINE_GAME_DYNAMICCOST_H
#include <stdint.h>

#include "prelude.h"
#include "gen/game/DynamicVehicleDecorator.h"

/* 原库 RTTI 链: DynamicCost -> DynamicVehicleDecorator; 主虚表 1 槽 (12 字节).
 * 只有 tick 一个覆写槽, 没有虚析构 (基类 DynamicVehicleDecorator 也只有 1 槽).
 * 对象体 4 字节: 只有 vptr, 没有任何自有字段. */
class DynamicCost : public DynamicVehicleDecorator
{
public:
  DynamicCost();            /* 原库无此符号 */

  // ---- 覆写基类虚槽 (槽号 = 原库 vtable 下标) ----
  void tick() override;     // vt[0] +0x08  0x00d79970  _ZN11DynamicCost4tickEv
};
static_assert(sizeof(DynamicCost) == sizeof(void *), "DynamicCost 原库对象体只有 vptr");

#pragma pack(push, 1)
struct DynamicCost_layout32
{
  unsigned int f0000_vfptr;
};
#pragma pack(pop)
static_assert(sizeof(DynamicCost_layout32) == 4, "DynamicCost 原库对象体 4 字节");

#endif
