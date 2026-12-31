/* class: VehicleDynamicSThruster */
#include "gen/game/VehicleDynamicSThruster.h"
#include "gen/game/_rebuild32.h"
#include "gen/game/DynamicSThrusterLocoMotion.h"

// ---- VehicleDynamicSThruster @ 0x00d8dde8 ----
VehicleDynamicSThruster::VehicleDynamicSThruster()
{
  /* 原库在 +0x8 挂一个 0x58 字节的 DynamicSThrusterLocoMotion (侧推运动体), 构造时把本对象交给它. */
  rbSetPtrSlot(f0008_ptr, (uintptr_t) new DynamicSThrusterLocoMotion(this));
}

// ---- ~VehicleDynamicSThruster @ 00d8ddb8 ----
VehicleDynamicSThruster::~VehicleDynamicSThruster()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  VehicleDynamic::~VehicleDynamic();
  return;
}

// ---- tick @ 00d8de24 ----
void VehicleDynamicSThruster::tick()
{
  VehicleDynamic::tick();
  return;
}

static_assert(sizeof(VehicleDynamicSThruster_layout32) == 44, "sizeof mismatch for VehicleDynamicSThruster");
static_assert(offsetof(VehicleDynamicSThruster_layout32, f0000_vfptr) == 0, "offset mismatch");
