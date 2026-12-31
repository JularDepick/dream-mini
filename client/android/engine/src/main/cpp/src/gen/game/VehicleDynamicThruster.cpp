/* class: VehicleDynamicThruster */
#include "gen/game/VehicleDynamicThruster.h"
#include "gen/game/_rebuild32.h"
#include "gen/game/DynamicThrusterLocoMotion.h"

// ---- VehicleDynamicThruster @ 0x00d8de5c ----
VehicleDynamicThruster::VehicleDynamicThruster()
{
  /* 原库在 +0x8 挂一个 0x58 字节的 DynamicThrusterLocoMotion (推力运动体), 构造时把本对象交给它. */
  rbSetPtrSlot(f0008_ptr, (uintptr_t) new DynamicThrusterLocoMotion(this));
}

// ---- ~VehicleDynamicThruster @ 00d8de2c ----
VehicleDynamicThruster::~VehicleDynamicThruster()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  VehicleDynamic::~VehicleDynamic();
  return;
}

// ---- tick @ 00d8de98 ----
void VehicleDynamicThruster::tick()
{
  VehicleDynamic::tick();
  return;
}

static_assert(sizeof(VehicleDynamicThruster_layout32) == 44, "sizeof mismatch for VehicleDynamicThruster");
static_assert(offsetof(VehicleDynamicThruster_layout32, f0000_vfptr) == 0, "offset mismatch");
