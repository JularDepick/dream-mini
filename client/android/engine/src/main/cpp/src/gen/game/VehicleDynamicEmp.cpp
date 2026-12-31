/* class: VehicleDynamicEmp */
#include "gen/game/VehicleDynamicEmp.h"
#include "gen/game/_rebuild32.h"
#include "gen/game/DynamicEmpLocoMotion.h"

// ---- VehicleDynamicEmp @ 0x00d8dd74 ----
VehicleDynamicEmp::VehicleDynamicEmp()
{
  /* 原库在 +0x8 挂一个 0x38 字节的 DynamicEmpLocoMotion (电磁运动体), 构造时把本对象交给它. */
  rbSetPtrSlot(f0008_ptr, (uintptr_t) new DynamicEmpLocoMotion(this));
}

// ---- ~VehicleDynamicEmp @ 00d8dd44 ----
VehicleDynamicEmp::~VehicleDynamicEmp()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  VehicleDynamic::~VehicleDynamic();
  return;
}

// ---- tick @ 00d8ddb0 ----
void VehicleDynamicEmp::tick()
{
  VehicleDynamic::tick();
  return;
}

static_assert(sizeof(VehicleDynamicEmp_layout32) == 4, "sizeof mismatch for VehicleDynamicEmp");
static_assert(offsetof(VehicleDynamicEmp_layout32, f0000_vfptr) == 0, "offset mismatch");
