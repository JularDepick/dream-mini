/* namespace: physx::Cct */
#include "gen/physics/physx_Cct.h"

void physx::Cct::computeTemporalBox(physx::PxExtendedBounds3&, float, float, float, float, physx::PxVec3 const&, physx::PxExtendedVec3 const&, physx::PxVec3 const&)
{
}

void physx::Cct::findTouchedGeometry(physx::Cct::InternalCBData_FindTouchedGeom const*, physx::PxExtendedBounds3 const&, physx::Cct::TriArray&, _cg_tmpl_physx_shdfnd_Array_unsigned_int_physx_shdfnd_ReflectionAllocator_unsigned_int, _cg_tmpl_physx_shdfnd_Array_unsigned_int_physx_shdfnd_ReflectionAllocator_unsigned_int, physx::Cct::CCTFilter const&, physx::Cct::CCTParams const&, unsigned short&)
{
}

void physx::Cct::getSceneTimestamp(physx::Cct::InternalCBData_FindTouchedGeom const*)
{
}

byte physx::Cct::shapeHitCallback(physx::Cct::InternalCBData_OnHit const*, physx::Cct::SweptContact const&, physx::PxVec3 const&, float)
{
  return (byte)0;
}

int physx::Cct::userHitCallback(physx::Cct::InternalCBData_OnHit const*, physx::Cct::SweptContact const&, physx::PxVec3 const&, float)
{
  return 0;
}
