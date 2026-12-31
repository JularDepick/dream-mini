/* class: physx::Gu::SweepCapsuleMeshHitCallback */
#include "gen/physics/physx_Gu_SweepCapsuleMeshHitCallback.h"

physx::Gu::SweepCapsuleMeshHitCallback::SweepCapsuleMeshHitCallback()
{
}

physx::Gu::SweepCapsuleMeshHitCallback::SweepCapsuleMeshHitCallback(physx::PxSweepHit&, physx::Cm::Matrix34 const&, float, bool, physx::Gu::Capsule const&, physx::PxVec3 const&, _cg_tmpl_physx_PxFlags_physx_PxHitFlag_Enum_unsigned_short_const, bool, float)
{
}

// ---- ~SweepCapsuleMeshHitCallback @ 0x01560a04 ----
physx::Gu::SweepCapsuleMeshHitCallback::~SweepCapsuleMeshHitCallback()
{
}

ushort physx::Gu::SweepCapsuleMeshHitCallback::processHit(physx::PxRaycastHit const&, physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3 const&, float&, unsigned int const*)
{
  return (ushort)0;
}

char physx::Gu::SweepCapsuleMeshHitCallback::finalizeHit(physx::PxSweepHit&, physx::Gu::Capsule const&, physx::PxTriangleMeshGeometry const&, physx::PxTransform const&, bool)
{
  return (char)0;
}
