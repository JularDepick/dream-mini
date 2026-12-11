// class: SimulationFilterCallback
#include "gen/physics/SimulationFilterCallback.h"

SimulationFilterCallback::SimulationFilterCallback()
{
}

SimulationFilterCallback::~SimulationFilterCallback()
{
}

undefined2 * SimulationFilterCallback::pairFound(unsigned int, unsigned int, physx::PxFilterData, physx::PxActor const*, physx::PxShape const*, unsigned int, physx::PxFilterData, physx::PxActor const*, physx::PxShape const*, _cg_tmpl_physx_PxFlags_physx_PxPairFlag_Enum_unsigned_short)
{
  return 0;
}

// ---- pairLost @ 0x009ea310
// 原库空体.
void SimulationFilterCallback::pairLost(unsigned int, unsigned int, physx::PxFilterData, unsigned int, physx::PxFilterData, bool)
{
  return;
}

// ---- statusChange @ 0x009ea314
// 原库固定返回 0.
undefined4 SimulationFilterCallback::statusChange(unsigned int&, _cg_tmpl_physx_PxFlags_physx_PxPairFlag_Enum_unsigned_short, _cg_tmpl_physx_PxFlags_physx_PxFilterFlag_Enum_unsigned_short)
{
  return (undefined4)0;
}

static_assert(sizeof(SimulationFilterCallback_layout32) == 4, "sizeof mismatch for SimulationFilterCallback");
static_assert(offsetof(SimulationFilterCallback_layout32, f0000_vfptr) == 0, "offset mismatch");
