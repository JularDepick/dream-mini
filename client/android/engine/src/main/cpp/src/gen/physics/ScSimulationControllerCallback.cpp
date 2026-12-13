// class: ScSimulationControllerCallback
#include "gen/physics/ScSimulationControllerCallback.h"

#include "gen/physics/physx_ptr_slot.h"

ScSimulationControllerCallback::ScSimulationControllerCallback()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
}

// ---- ~ScSimulationControllerCallback @ 0x0129c874
ScSimulationControllerCallback::~ScSimulationControllerCallback()
{
  return;
}

void ScSimulationControllerCallback::updateScBodyAndShapeSim(physx::PxBaseTask*)
{
}

// ---- getNbCcdBodies @ 0x0129c724
// 原库: 取 +0x04 槽持有的仿真控制器指针, 再读其 +0x488 处的 CCD 刚体计数.
undefined4 ScSimulationControllerCallback::getNbCcdBodies()
{
  const unsigned char* const controller =
      static_cast<const unsigned char*>(physx_rt::ptrSlotGet(f0004_u32));
  return *reinterpret_cast<unsigned int const*>(controller + 0x488);
}

static_assert(sizeof(ScSimulationControllerCallback_layout32) == 8, "sizeof mismatch for ScSimulationControllerCallback");
static_assert(offsetof(ScSimulationControllerCallback_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ScSimulationControllerCallback_layout32, f0004_u32) == 4, "offset mismatch");
