/* class: VehicleDynamicWing */
#include "gen/game/VehicleDynamicWing.h"
#include "gen/game/_rebuild32.h"
#include "gen/game/DynamicWingLocoMotion.h"

// ---- VehicleDynamicWing @ 0x00d8ded0 ----
VehicleDynamicWing::VehicleDynamicWing()
{
  /* 原库在 +0x8 挂一个 0x38 字节的 DynamicWingLocoMotion (机翼运动体), 构造时把本对象交给它. */
  rbSetPtrSlot(f0008_ptr, (uintptr_t) new DynamicWingLocoMotion(this));
}

// ---- ~VehicleDynamicWing @ 00d8dea0 ----
VehicleDynamicWing::~VehicleDynamicWing()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  VehicleDynamic::~VehicleDynamic();
  return;
}

// ---- tick @ 00d8df0c ----
void VehicleDynamicWing::tick()
{
  VehicleDynamic::tick();
  return;
}

static_assert(sizeof(VehicleDynamicWing_layout32) == 4, "sizeof mismatch for VehicleDynamicWing");
static_assert(offsetof(VehicleDynamicWing_layout32, f0000_vfptr) == 0, "offset mismatch");
