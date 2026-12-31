/* class: physx::PxVehicleDrivableSurfaceToTireFrictionPairs */
#include "gen/physics/physx_PxVehicleDrivableSurfaceToTireFrictionPairs.h"

#include "gen/physics/physx_ptr_slot.h"

#include <stddef.h>

static_assert(sizeof(physx::PxVehicleDrivableSurfaceToTireFrictionPairs) == 0x100,
              "PxVehicleDrivableSurfaceToTireFrictionPairs size");
static_assert(offsetof(physx::PxVehicleDrivableSurfaceToTireFrictionPairs, mFrictionPairs) == 0x0,
              "mFrictionPairs");
static_assert(offsetof(physx::PxVehicleDrivableSurfaceToTireFrictionPairs, mNbTireTypes) == 0x14,
              "mNbTireTypes");

physx::PxVehicleDrivableSurfaceToTireFrictionPairs::PxVehicleDrivableSurfaceToTireFrictionPairs()
{
}

undefined4 * physx::PxVehicleDrivableSurfaceToTireFrictionPairs::allocate(unsigned int, unsigned int)
{
  return 0;
}

// 原库线性化下标 = mNbTireTypes*surface + tire, 直读系数表, 不做上界检查.
// ---- getTypePairFriction @ 0x013ce338
float physx::PxVehicleDrivableSurfaceToTireFrictionPairs::getTypePairFriction(unsigned int surface,
                                                                               unsigned int tire) const
{
  const float* pairs = static_cast<const float*>(physx_rt::ptrSlotGet(mFrictionPairs));
  return pairs[mNbTireTypes * surface + tire];
}

void physx::PxVehicleDrivableSurfaceToTireFrictionPairs::release()
{
}

// 与 getTypePairFriction 同一线性化下标, 写入入参位模式.
// ---- setTypePairFriction @ 0x013ce324
void physx::PxVehicleDrivableSurfaceToTireFrictionPairs::setTypePairFriction(unsigned int surface,
                                                                            unsigned int tire,
                                                                            float friction)
{
  float* pairs = static_cast<float*>(physx_rt::ptrSlotGet(mFrictionPairs));
  pairs[mNbTireTypes * surface + tire] = friction;
}

void physx::PxVehicleDrivableSurfaceToTireFrictionPairs::setup(unsigned int, unsigned int, physx::PxMaterial const**, physx::PxVehicleDrivableSurfaceType const*)
{
}
