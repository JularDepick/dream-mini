/* class: physx::Dy::BlockAllocator */
#include "gen/physics/physx_Dy_BlockAllocator.h"

physx::Dy::BlockAllocator::BlockAllocator()
{
}

// ---- ~BlockAllocator @ 0x01251378 ----
physx::Dy::BlockAllocator::~BlockAllocator()
{
}

int physx::Dy::BlockAllocator::reserveConstraintData(unsigned int)
{
  return (int)0;
}

int physx::Dy::BlockAllocator::reserveFrictionData(unsigned int)
{
  return (int)0;
}

// ---- findInputPatches @ 0x01251254
// 原库原样返回传入的补丁缓冲指针; 题头返回槽为 undefined4, 用整数地址转换承载.
undefined4 physx::Dy::BlockAllocator::findInputPatches(unsigned char* patches)
{
  return static_cast<undefined4>(reinterpret_cast<uintptr_t>(patches));
}
