// class: physx::PxVehicleDifferentialNWData
#include "gen/physics/physx_PxVehicleDifferentialNWData.h"

#include <stddef.h>
#include <stdint.h>

static_assert(sizeof(physx::PxVehicleDifferentialNWData) == 0x20, "PxVehicleDifferentialNWData size");
static_assert(offsetof(physx::PxVehicleDifferentialNWData, mDrivenWheelStatus) == 0x0, "mDrivenWheelStatus");

physx::PxVehicleDifferentialNWData::PxVehicleDifferentialNWData()
{
}

// 原库直读 +0x00 首字, 不取锁, 不做范围检查.
// ---- getDrivenWheelStatus @ 0x013a6320
undefined4 physx::PxVehicleDifferentialNWData::getDrivenWheelStatus() const
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;

  return mDrivenWheelStatus[0];
}

// 轮号按 (轮号 >> 5) 线性定位到 32 位掩码字, 再按 (轮号 & 31) 取位.
// ---- getIsDrivenWheel @ 0x013a6300
bool physx::PxVehicleDifferentialNWData::getIsDrivenWheel(unsigned int wheel) const
{
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;

  return (mDrivenWheelStatus[wheel >> 5] & (1u << (wheel & 0x1f))) != 0;
}

// ---- isValid @ 0x013a6328
// 原库固定返回 1: 该类没有非法取值状态.
undefined4 physx::PxVehicleDifferentialNWData::isValid()
{
  return 1;
}

void physx::PxVehicleDifferentialNWData::setDrivenWheel(unsigned int, bool)
{
}

void physx::PxVehicleDifferentialNWData::setDrivenWheelStatus(unsigned int)
{
}
