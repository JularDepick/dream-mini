// class: physx::PxVehicleDriveDynData
#include "gen/physics/physx_PxVehicleDriveDynData.h"

#include <stddef.h>
#include <string.h>

static_assert(sizeof(physx::PxVehicleDriveDynData) == 0x60, "PxVehicleDriveDynData size");
static_assert(offsetof(physx::PxVehicleDriveDynData, mAnalogInputs) == 0x0, "mAnalogInputs");
static_assert(offsetof(physx::PxVehicleDriveDynData, mUnk0044) == 0x40 + 4, "mUnk0044");
static_assert(offsetof(physx::PxVehicleDriveDynData, mUnk0054) == 0x54, "mUnk0054");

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

// ---- PxVehicleDriveDynData @ 0x013a6658 ----
// 原库先写 +0x40/+0x41/+0x42 三个输入标志与 +0x44/+0x48/=1, +0x4c/+0x50/+0x54/=0,
// 最后 memset(this, 0, 0x40) 清 16 个模拟输入槽.
physx::PxVehicleDriveDynData::PxVehicleDriveDynData()
{
  mGearSwitchFlag = 0;
  mTargetGearFlag = 0;
  mGearFlag = 0;
  mUnk0044 = 1;
  mUnk0048 = 1;
  mUnk004c = 0;
  mUnk0050 = 0;
  mUnk0054 = 0;
  memset(mAnalogInputs, 0, sizeof(mAnalogInputs));
}

// 原库读 [this + index*4], 不解引用、不检查 index 上界.
// ---- getAnalogInput @ 0x013a66ec
undefined4 physx::PxVehicleDriveDynData::getAnalogInput(unsigned int index) const
{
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
  mAnalogInputs[index] = value;
}

// ---- setToRestState @ 0x013a669c ----
// 原库: memset(this, 0, 0x40) 清模拟输入; 再写 +0x41/+0x42=0, +0x44/+0x48=1,
// +0x4c/+0x50/+0x54=0. 与构造函数差一处: +0x40 不在本函数里写.
void physx::PxVehicleDriveDynData::setToRestState()
{
  memset(mAnalogInputs, 0, sizeof(mAnalogInputs));
  mTargetGearFlag = 0;
  mGearFlag = 0;
  mUnk0044 = 1;
  mUnk0048 = 1;
  mUnk0050 = 0;
  mUnk0054 = 0;
  mUnk004c = 0;
}
