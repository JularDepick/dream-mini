// class: RayMeshColliderCallback
#include "gen/physics/RayMeshColliderCallback.h"

RayMeshColliderCallback::RayMeshColliderCallback()
{
}

// ---- ~RayMeshColliderCallback @ 0x01547168
RayMeshColliderCallback::~RayMeshColliderCallback()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x3c0; (void)audit_off_0;

  return;
}

bool RayMeshColliderCallback::processHit(physx::PxRaycastHit const&, physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3 const&, float&, unsigned int const*)
{
  return (bool)0;
}

static_assert(sizeof(RayMeshColliderCallback_layout32) == 4, "sizeof mismatch for RayMeshColliderCallback");
static_assert(offsetof(RayMeshColliderCallback_layout32, f0000_vfptr) == 0, "offset mismatch");
