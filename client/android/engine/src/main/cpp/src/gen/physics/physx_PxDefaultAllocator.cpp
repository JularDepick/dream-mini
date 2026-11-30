// class: physx::PxDefaultAllocator
#include "gen/physics/physx_PxDefaultAllocator.h"

#include <stdlib.h>

physx::PxDefaultAllocator::PxDefaultAllocator()
{
}

// ---- ~PxDefaultAllocator @ 0x00b1a318
physx::PxDefaultAllocator::~PxDefaultAllocator()
{
  return;
}

// ---- allocate @ 0x00b1a3d0
// 原库走 PLT memalign(0x10, size): 16 字节对齐的进程堆块.
void* physx::PxDefaultAllocator::allocate(unsigned int param_1, char const*, char const*, int)
{
  return ::memalign(16, param_1);
}

// ---- deallocate @ 0x00b1a3c4
void physx::PxDefaultAllocator::deallocate(void* param_1)
{
  ::free(param_1);
}
