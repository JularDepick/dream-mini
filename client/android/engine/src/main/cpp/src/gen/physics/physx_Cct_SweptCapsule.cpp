/* class: physx::Cct::SweptCapsule */
#include "gen/physics/physx_Cct_SweptCapsule.h"

#include "gen/th_abi.h"
#include "gen/physics/physx_Cct_SweptVolume.h"

// 原库: 委派 SweptVolume 构造并写入本类 vptr, 然后 +0x24 存类型枚举 1.
// ---- SweptCapsule @ 0x0140eabc ----
physx::Cct::SweptCapsule::SweptCapsule()
{
  *thAt<0x24, unsigned int>(this) = 1u;
}

// ---- ~SweptCapsule @ 0x0140ea2c
// 原库: 写本类 vptr(编译器生成) 后委派 SweptVolume 析构.
physx::Cct::SweptCapsule::~SweptCapsule()
{
  reinterpret_cast<physx::Cct::SweptVolume*>(this)->~SweptVolume();
}

void physx::Cct::SweptCapsule::computeTemporalBox(physx::Cct::SweepTest const&, physx::PxExtendedBounds3&, physx::PxExtendedVec3 const&, physx::PxVec3 const&)
{
}
