/* class: ControllerFilter */
#include "gen/game/ControllerFilter.h"

ControllerFilter::ControllerFilter()
{
}

// ---- ~ControllerFilter @ 0x01401ef8 ----
ControllerFilter::~ControllerFilter()
{
  return;
}

uint ControllerFilter::preFilter(physx::PxFilterData const&, physx::PxShape const*, physx::PxRigidActor const*, _cg_tmpl_physx_PxFlags_physx_PxHitFlag_Enum_unsigned_short&)
{
  return (uint)0;
}

undefined4 ControllerFilter::postFilter(physx::PxFilterData const&, physx::PxQueryHit const&)
{
  return (undefined4)0;
}

static_assert(sizeof(ControllerFilter_layout32) == 4, "sizeof mismatch for ControllerFilter");
static_assert(offsetof(ControllerFilter_layout32, f0000_vfptr) == 0, "offset mismatch");
