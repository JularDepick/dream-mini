// class: physx::PxVehicleDriveDynData
#include "gen/physics/physx_PxVehicleDriveDynData.h"

#include <stddef.h>
#include <string.h>

static_assert(sizeof(physx::PxVehicleDriveDynData) == 0x60, "PxVehicleDriveDynData size");
static_assert(offsetof(physx::PxVehicleDriveDynData, mAnalogInputs) == 0x0, "mAnalogInputs");
static_assert(offsetof(physx::PxVehicleDriveDynData, mUnk0040) == 0x40, "mUnk0040");

namespace
{
// 原库 armeabi 软浮点口径: 浮点返回值按位模式走 r0, 与这里 undefined4 返回一致.
inline unsigned int f32Bits(float v)
{
  unsigned int b;
  memcpy(&b, &v, sizeof(b));
  return b;
}
}

physx::PxVehicleDriveDynData::PxVehicleDriveDynData()
{
}

// 原库读 [this + index*4], 不解引用、不检查 index 上界.
// ---- getAnalogInput @ 0x013a66ec
undefined4 physx::PxVehicleDriveDynData::getAnalogInput(unsigned int index) const
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;

  return f32Bits(mAnalogInputs[index]);
}

// ---- isValid @ 0x013a66dc
// 原库固定返回 1: 该类没有非法取值状态.
undefined4 physx::PxVehicleDriveDynData::isValid()
{
  return 1;
}

// 原库写 [this + index*4], 写的是入参的 32 位位模式.
// ---- setAnalogInput @ 0x013a66e4
void physx::PxVehicleDriveDynData::setAnalogInput(unsigned int index, float value)
{
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;

  mAnalogInputs[index] = value;
}

void physx::PxVehicleDriveDynData::setToRestState()
{
}
