// class: physx::PxVehicleDifferentialCustomData
#include "gen/physics/physx_PxVehicleDifferentialCustomData.h"

#include <stddef.h>
#include <stdint.h>

static_assert(sizeof(physx::PxVehicleDifferentialCustomData) == 0x20, "PxVehicleDifferentialCustomData size");
static_assert(offsetof(physx::PxVehicleDifferentialCustomData, mDrivenWheelStatus) == 0x0, "mDrivenWheelStatus");

physx::PxVehicleDifferentialCustomData::PxVehicleDifferentialCustomData()
{
}

// 原库直读 +0x00 首字, 不取锁, 不做范围检查.
// ---- getDrivenWheelStatus @ 0x013a63f8
undefined4 physx::PxVehicleDifferentialCustomData::getDrivenWheelStatus() const
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;

  return mDrivenWheelStatus[0];
}

// 轮号按 (轮号 >> 5) 线性定位到 32 位掩码字, 再按 (轮号 & 31) 取位.
// ---- getIsDrivenWheel @ 0x013a63d8
bool physx::PxVehicleDifferentialCustomData::getIsDrivenWheel(unsigned int wheel) const
{
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;

  return (mDrivenWheelStatus[wheel >> 5] & (1u << (wheel & 0x1f))) != 0;
}

// ---- isValid @ 0x013a6400
// 原库固定返回 1: 该类没有非法取值状态.
undefined4 physx::PxVehicleDifferentialCustomData::isValid()
{
  return 1;
}

void physx::PxVehicleDifferentialCustomData::setDrivenWheel(unsigned int, bool)
{
}

void physx::PxVehicleDifferentialCustomData::setDrivenWheelStatus(unsigned int)
{
}
