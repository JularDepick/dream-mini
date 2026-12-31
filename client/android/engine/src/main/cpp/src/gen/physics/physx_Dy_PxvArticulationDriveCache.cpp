/* class: physx::Dy::PxvArticulationDriveCache */
#include "gen/physics/physx_Dy_PxvArticulationDriveCache.h"
#include "gen/physics/physx_Dy_Articulation.h"
#include "gen/physics/physx_Dy_ArticulationHelper.h"

physx::Dy::PxvArticulationDriveCache::PxvArticulationDriveCache()
{
}

void physx::Dy::PxvArticulationDriveCache::applyImpulses(physx::Dy::FsData const& p0, physx::Cm::SpatialVectorV* p1, physx::Cm::SpatialVectorV* p2)
{
  reinterpret_cast<physx::Dy::Articulation*>(this)->applyImpulses(p0,p1,p2);
}

void physx::Dy::PxvArticulationDriveCache::getImpulseResponse(physx::Dy::FsData const& p0, unsigned int p1, physx::Cm::SpatialVectorV const& p2, physx::Cm::SpatialVectorV& p3)
{
  reinterpret_cast<physx::Dy::ArticulationHelper*>(this)->getImpulseResponse(p0,p1,p2,p3);
}

// ---- getLinkCount @ 0x011ff4f0
// 非多态类, 无 vptr; 链接数在 +0x04 (u16)
undefined2 physx::Dy::PxvArticulationDriveCache::getLinkCount(physx::Dy::FsData const&)
{
  return *reinterpret_cast<const undefined2*>(reinterpret_cast<const unsigned char*>(this) + 0x04);
}

void physx::Dy::PxvArticulationDriveCache::initialize(physx::Dy::FsData&, unsigned short, physx::Dy::ArticulationLink const*, float, unsigned int, char*, unsigned int)
{
}
