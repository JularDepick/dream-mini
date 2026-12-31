/* class: physx::Cct::SweptBox */
#include "gen/physics/physx_Cct_SweptBox.h"

#include "gen/th_abi.h"
#include "gen/physics/physx_Cct_SweptVolume.h"

// 原库: 委派 SweptVolume 构造并写入本类 vptr, 然后 +0x24 存类型枚举 0.
// ---- SweptBox @ 0x0140e9fc ----
physx::Cct::SweptBox::SweptBox()
{
  *thAt<0x24, unsigned int>(this) = 0u;
}

// ---- ~SweptBox @ 0x0140e940
// 原库: 写本类 vptr(编译器生成) 后委派 SweptVolume 析构.
physx::Cct::SweptBox::~SweptBox()
{
  reinterpret_cast<physx::Cct::SweptVolume*>(this)->~SweptVolume();
}

void physx::Cct::SweptBox::computeTemporalBox(physx::Cct::SweepTest const&, physx::PxExtendedBounds3&, physx::PxExtendedVec3 const&, physx::PxVec3 const&)
{
}
