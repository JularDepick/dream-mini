/* class: physx::PxCapsuleControllerDesc */
#include "gen/physics/physx_PxCapsuleControllerDesc.h"
#include "gen/th_abi.h"

physx::PxCapsuleControllerDesc::PxCapsuleControllerDesc()
{
}

// ---- ~PxCapsuleControllerDesc @ 0x00b1a094 ----
physx::PxCapsuleControllerDesc::~PxCapsuleControllerDesc()
{
}

bool physx::PxCapsuleControllerDesc::isValid() const
{
  return (bool)0;
}

// ---- setToDefault @ 0x00b1a500 ----
// 原库 32 位对象偏移经 thAt<> 补偿宿主虚表槽宽.
void physx::PxCapsuleControllerDesc::setToDefault()
{
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  *thAt<0x24, uint32_t>(this) = 0x3f800000;
  *thAt<0x2c, uint32_t>(this) = 0x3f34fdf4u /* 0x00b1a560 */;
  uVar2 = 0x00000000u /* 0x00b1a55c */;
  uVar1 = 0x00000000u /* 0x00b1a558 */;
  *thAt<0x38, uint32_t>(this) = 0x3dcccccdu /* 0x00b1a564 */;
  *thAt<0x3c, uint32_t>(this) = 0x3f000000;
  uVar3 = 0x41200000u /* 0x00b1a568 */;
  *thAt<0x8, uint32_t>(this) = uVar1;
  *thAt<0xc, uint32_t>(this) = uVar2;
  *thAt<0x40, uint32_t>(this) = uVar3;
  uVar3 = 0x3f4ccccdu /* 0x00b1a56c */;
  *thAt<0x10, uint32_t>(this) = uVar1;
  *thAt<0x14, uint32_t>(this) = uVar2;
  *thAt<0x44, uint32_t>(this) = uVar3;
  *thAt<0x18, uint32_t>(this) = uVar1;
  *thAt<0x1c, uint32_t>(this) = uVar2;
  *thAt<0x48, uint32_t>(this) = 0x3fc00000;
  *thAt<0x20, uint32_t>(this) = 0;
  *thAt<0x28, uint32_t>(this) = 0;
  *thAt<0x4c, uint32_t>(this) = 0;
  *thAt<0x50, uint32_t>(this) = 0;
  *thAt<0x60, uint32_t>(this) = 0;
  *thAt<0x54, uint32_t>(this) = 0;
  *thAt<0x58, uint32_t>(this) = 0;
  *thAt<0x30, uint32_t>(this) = 0;
  *thAt<0x34, uint32_t>(this) = 0;
  *thAt<0x5c, uint8_t>(this) = 1;
  *thAt<0x68, uint32_t>(this) = 0;
  *thAt<0x6c, uint32_t>(this) = 0;
  *thAt<0x70, uint32_t>(this) = 0;
  return;
}
