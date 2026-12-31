/* class: physx::PxVehicleUpdate */
#include "gen/physics/physx_PxVehicleUpdate.h"
#include "gen/physics/physx_ptr_slot.h"

physx::PxVehicleUpdate::PxVehicleUpdate()
{
}

int physx::PxVehicleUpdate::computeNumberOfSubsteps(physx::PxVehicleWheelsSimData const&, physx::PxVec3 const&, physx::PxTransform const&, physx::PxVec3 const&)
{
  return 0;
}

char physx::PxVehicleUpdate::isOnDynamicActor(physx::PxVehicleWheelsSimData const&, physx::PxVehicleWheelsDynData const&)
{
  return (char)0;
}

// ---- setInternalDynamicsToZero @ 0x013dd314
// 原库: 形参对象 +0x00 是四轮块数组槽, +0x10 是四轮块数; 块数按 (n + 3) >> 2 折算, 块步长 0x70 个字.
//   每块前 8 个字清零, +0x50..+0x5c 四个字置 FLT_MAX.
void physx::PxVehicleUpdate::setInternalDynamicsToZero(physx::PxVehicleWheelsDynData& dynData)
{
  unsigned int const* const head = reinterpret_cast<unsigned int const*>(&dynData);
  unsigned int* const blocks = static_cast<unsigned int*>(physx_rt::ptrSlotGet(head[0]));
  const unsigned int blockCount = (head[4] + 3u) >> 2;
  if (blockCount == 0u)
  {
    return;
  }
  unsigned int* cursor = blocks;
  unsigned int* const end = blocks + blockCount * 0x70u;
  do
  {
    cursor[0] = 0u;
    cursor[1] = 0u;
    cursor[2] = 0u;
    cursor[3] = 0u;
    cursor[4] = 0u;
    cursor[5] = 0u;
    cursor[6] = 0u;
    cursor[7] = 0u;
    cursor[0x14] = 0x7f7fffffu;
    cursor[0x15] = 0x7f7fffffu;
    cursor[0x16] = 0x7f7fffffu;
    cursor[0x17] = 0x7f7fffffu;
    cursor += 0x70;
  } while (cursor != end);
}

void physx::PxVehicleUpdate::shiftOrigin(physx::PxVec3 const&, unsigned int, physx::PxVehicleWheels**)
{
}

void physx::PxVehicleUpdate::storeRaycasts(physx::PxVehicleWheels4DynData const&, physx::PxWheelQueryResult*)
{
}

void physx::PxVehicleUpdate::storeSuspWheelTireResults(physx::ProcessSuspWheelTireOutputData const&, float const*, physx::PxWheelQueryResult*, unsigned int)
{
}

void physx::PxVehicleUpdate::suspensionRaycasts(physx::PxBatchQuery*, unsigned int, physx::PxVehicleWheels**, unsigned int, _cg_tmpl_physx_PxBatchQueryResult_physx_PxRaycastHit, bool const*)
{
}

void physx::PxVehicleUpdate::suspensionSweeps(physx::PxBatchQuery*, unsigned int, physx::PxVehicleWheels**, unsigned int, _cg_tmpl_physx_PxBatchQueryResult_physx_PxSweepHit, unsigned short, bool const*, float, float)
{
}

void physx::PxVehicleUpdate::update(float, physx::PxVec3 const&, physx::PxVehicleDrivableSurfaceToTireFrictionPairs const&, unsigned int, physx::PxVehicleWheels**, physx::PxVehicleWheelQueryResult*, physx::PxVehicleConcurrentUpdateData*)
{
}

// ---- updateDrive4W @ 0x013e23c0 ----
void physx::PxVehicleUpdate::updateDrive4W(float, physx::PxVec3 const&, float, float, physx::PxVehicleDrivableSurfaceToTireFrictionPairs const&, physx::PxVehicleDrive4W*, physx::PxVehicleWheelQueryResult*, physx::PxVehicleConcurrentUpdateData*)
{
}

void physx::PxVehicleUpdate::updateDriveCustom(float, physx::PxVec3 const&, float, float, physx::PxVehicleDrivableSurfaceToTireFrictionPairs const&, physx::PxVehicleDriveCustom*, physx::PxVehicleWheelQueryResult*, physx::PxVehicleConcurrentUpdateData*)
{
}

void physx::PxVehicleUpdate::updateDriveNW(float, physx::PxVec3 const&, float, float, physx::PxVehicleDrivableSurfaceToTireFrictionPairs const&, physx::PxVehicleDriveNW*, physx::PxVehicleWheelQueryResult*, physx::PxVehicleConcurrentUpdateData*)
{
}

void physx::PxVehicleUpdate::updateNoDrive(float, physx::PxVec3 const&, float, float, physx::PxVehicleDrivableSurfaceToTireFrictionPairs const&, physx::PxVehicleNoDrive*, physx::PxVehicleWheelQueryResult*, physx::PxVehicleConcurrentUpdateData*)
{
}

void physx::PxVehicleUpdate::updatePost(physx::PxVehicleConcurrentUpdateData const*, unsigned int, physx::PxVehicleWheels**)
{
}

void physx::PxVehicleUpdate::updateSingleVehicleAndStoreTelemetryData(float, physx::PxVec3 const&, physx::PxVehicleDrivableSurfaceToTireFrictionPairs const&, physx::PxVehicleWheels*, physx::PxVehicleWheelQueryResult*, physx::PxVehicleTelemetryData&)
{
}

void physx::PxVehicleUpdate::updateTank(float, physx::PxVec3 const&, float, float, physx::PxVehicleDrivableSurfaceToTireFrictionPairs const&, physx::PxVehicleDriveTank*, physx::PxVehicleWheelQueryResult*, physx::PxVehicleConcurrentUpdateData*)
{
}
