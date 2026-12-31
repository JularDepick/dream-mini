/* class: physx::Gu::SweepBoxMeshHitCallback */
#include "gen/physics/physx_Gu_SweepBoxMeshHitCallback.h"

physx::Gu::SweepBoxMeshHitCallback::SweepBoxMeshHitCallback()
{
}

physx::Gu::SweepBoxMeshHitCallback::SweepBoxMeshHitCallback(physx::Gu::CallbackMode::Enum, physx::Gu::Matrix34Padded const&, float, bool, physx::Gu::Box const&, physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3 const&, _cg_tmpl_physx_PxFlags_physx_PxHitFlag_Enum_unsigned_short_const, float, bool, float)
{
}

// ---- ~SweepBoxMeshHitCallback @ 0x015609fc ----
physx::Gu::SweepBoxMeshHitCallback::~SweepBoxMeshHitCallback()
{
}

int physx::Gu::SweepBoxMeshHitCallback::processHit(physx::PxRaycastHit const&, physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3 const&, float&, unsigned int const*)
{
  return (int)0;
}

char physx::Gu::SweepBoxMeshHitCallback::finalizeHit(physx::PxSweepHit&, physx::PxTriangleMeshGeometry const&, physx::PxTransform const&, physx::PxTransform const&, physx::PxVec3 const&, bool, bool)
{
  return (char)0;
}
