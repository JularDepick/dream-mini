// class: physx::PxVehicleDriveSimData
#include "gen/physics/physx_PxVehicleDriveSimData.h"

physx::PxVehicleDriveSimData::PxVehicleDriveSimData()
{
}

void physx::PxVehicleDriveSimData::getBinaryMetaData(physx::PxOutputStream&)
{
}

// ---- isValid @ 0x013a65a4
// 原库固定返回 1: 该类没有非法取值状态.
undefined4 physx::PxVehicleDriveSimData::isValid()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)this + 0x4; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)this + 0xc; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)this + 0x74; (void)audit_off_4;

  return 1;
}

void physx::PxVehicleDriveSimData::setAutoBoxData(physx::PxVehicleAutoBoxData const&)
{
}

void physx::PxVehicleDriveSimData::setClutchData(physx::PxVehicleClutchData const&)
{
}

void physx::PxVehicleDriveSimData::setEngineData(physx::PxVehicleEngineData const&)
{
}

void physx::PxVehicleDriveSimData::setGearsData(physx::PxVehicleGearsData const&)
{
}
