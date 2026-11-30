// class: RayMeshColliderCallback
#include "gen/physics/RayMeshColliderCallback.h"

RayMeshColliderCallback::RayMeshColliderCallback()
{
}

// ---- ~RayMeshColliderCallback @ 0x01547168
RayMeshColliderCallback::~RayMeshColliderCallback()
{
  return;
}

bool RayMeshColliderCallback::processHit(physx::PxRaycastHit const&, physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3 const&, float&, unsigned int const*)
{
  return (bool)0;
}

static_assert(sizeof(RayMeshColliderCallback_layout32) == 4, "sizeof mismatch for RayMeshColliderCallback");
static_assert(offsetof(RayMeshColliderCallback_layout32, f0000_vfptr) == 0, "offset mismatch");
