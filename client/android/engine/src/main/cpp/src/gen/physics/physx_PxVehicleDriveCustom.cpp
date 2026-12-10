// class: physx::PxVehicleDriveCustom
#include "gen/physics/physx_PxVehicleDriveCustom.h"
#include <cstring>
#include "gen/physics/physx_PxVehicleDrive.h"

#include "gen/physics/physx_ptr_slot.h"

#include <stddef.h>
#include <string.h>

#pragma clang diagnostic ignored "-Winvalid-offsetof"

/* 原库 32 位类大小 0x340; 重建侧 vptr 由 4 字节涨到 8 字节, 并按 64 位对齐补尾. */
#define PHYSX_CLASS_SIZE(l) (((l) - 4 + sizeof(void*) + sizeof(void*) - 1) & ~(sizeof(void*) - 1))

static_assert(sizeof(physx::PxVehicleDriveCustom) == PHYSX_CLASS_SIZE(0x340),
              "PxVehicleDriveCustom size");
static_assert(offsetof(physx::PxVehicleDriveCustom, mDefaultSteerAngles) == 0x330 - 4 + sizeof(void*),
              "mDefaultSteerAngles");

namespace
{
inline unsigned int f32Bits(float v)
{
  unsigned int b;
  memcpy(&b, &v, sizeof(b));
  return b;
}
}

physx::PxVehicleDriveCustom::PxVehicleDriveCustom()
{
}

physx::PxVehicleDriveCustom::~PxVehicleDriveCustom()
{
}

void physx::PxVehicleDriveCustom::release()
{
}

int physx::PxVehicleDriveCustom::getConcreteTypeName()
{
  return (int)0;
}

ushort physx::PxVehicleDriveCustom::isReleasable()
{
  return (ushort)0;
}

bool physx::PxVehicleDriveCustom::isKindOf(char const* name)
{
  return strcmp(name, "PxVehicleDriveCustom") == 0 || strcmp(name, "PxBase") == 0;
}

void physx::PxVehicleDriveCustom::init(unsigned int)
{
}

void physx::PxVehicleDriveCustom::requiresObjects(physx::PxProcessPxBaseCallback&)
{
}

void physx::PxVehicleDriveCustom::preExportDataReset()
{
}

void physx::PxVehicleDriveCustom::exportExtraData(physx::PxSerializationContext&)
{
}

int * physx::PxVehicleDriveCustom::allocate(unsigned int)
{
  return 0;
}

void physx::PxVehicleDriveCustom::create(physx::PxPhysics*, physx::PxRigidDynamic*, physx::PxVehicleWheelsSimData const&, physx::PxVehicleDriveSimDataCustom const&, unsigned int)
{
}

int * physx::PxVehicleDriveCustom::createObject(unsigned char*&, physx::PxDeserializationContext&)
{
  return 0;
}

void physx::PxVehicleDriveCustom::free()
{
  reinterpret_cast<physx::PxVehicleDrive*>(this)->free();
}

void physx::PxVehicleDriveCustom::getBinaryMetaData(physx::PxOutputStream&)
{
}

// 原库取 +0x330 指针槽所指 float 数组的第 index 个元素, 不做上界检查.
// ---- getDefaultSteerAngle @ 0x013a6b6c
undefined4 physx::PxVehicleDriveCustom::getDefaultSteerAngle(unsigned int index) const
{
  const float* angles = static_cast<const float*>(physx_rt::ptrSlotGet(mDefaultSteerAngles));
  return f32Bits(angles[index]);
}

// ---- isValid @ 0x013a696c
// 原库固定返回 1: 该类没有非法取值状态.
undefined4 physx::PxVehicleDriveCustom::isValid()
{
  return 1;
}

// 原库把入参位模式写进 +0x330 指针槽所指 float 数组的第 index 个元素.
// ---- setDefaultSteerAngle @ 0x013a6b60
void physx::PxVehicleDriveCustom::setDefaultSteerAngle(unsigned int index, float angle)
{
  float* angles = static_cast<float*>(physx_rt::ptrSlotGet(mDefaultSteerAngles));
  angles[index] = angle;
}

// ---- setToRestState @ 0x013a6b5c
// 原库该符号只有一条尾跳转 (b 0x013a670c): 直接复用 PxVehicleDrive::setToRestState,
//   本类不追加任何清场动作.
void physx::PxVehicleDriveCustom::setToRestState()
{
  reinterpret_cast<physx::PxVehicleDrive*>(this)->setToRestState();
}

void physx::PxVehicleDriveCustom::setup(physx::PxPhysics*, physx::PxRigidBody*, physx::PxVehicleWheelsSimData const&, physx::PxVehicleDriveSimDataCustom const&, unsigned int)
{
}
