/* class: DynamicWingLocoMotion */
#include "gen/game/DynamicWingLocoMotion.h"

// ---- DynamicWingLocoMotion @ 00e44230 ----
DynamicWingLocoMotion::DynamicWingLocoMotion()
{
  // 原库 DynamicLocoMotion::DynamicLocoMotion() 由构造链完成, vptr 区(+0x0) 按口径跳过,
  // 反编译体没有其它字段初始化.
}

// ---- ~DynamicWingLocoMotion @ 00e441f4 ----
DynamicWingLocoMotion::~DynamicWingLocoMotion()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  DynamicLocoMotion::~DynamicLocoMotion();
  return;
}

DynamicWingLocoMotion::DynamicWingLocoMotion(VehicleDynamic*)
{
}

void DynamicWingLocoMotion::tick()
{
  DynamicLocoMotion::tick();
}

// ---- updateQuat @ 00e44458 ----
void DynamicWingLocoMotion::updateQuat()
{
  DynamicLocoMotion::updateQuat();
  return;
}

static_assert(sizeof(DynamicWingLocoMotion_layout32) == 56, "sizeof mismatch for DynamicWingLocoMotion");
static_assert(offsetof(DynamicWingLocoMotion_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(DynamicWingLocoMotion_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(DynamicWingLocoMotion_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(DynamicWingLocoMotion_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(DynamicWingLocoMotion_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(DynamicWingLocoMotion_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(DynamicWingLocoMotion_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(DynamicWingLocoMotion_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(DynamicWingLocoMotion_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(DynamicWingLocoMotion_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(DynamicWingLocoMotion_layout32, _pad_001c) == 28, "offset mismatch");
