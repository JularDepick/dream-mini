/* class: physx::XmlMemoryAllocatorImpl */
#include "gen/physics/physx_XmlMemoryAllocatorImpl.h"

#include <stddef.h>
#include <stdint.h>

static_assert(sizeof(physx::XmlMemoryAllocatorImpl) == 0x50, "XmlMemoryAllocatorImpl size");
static_assert(offsetof(physx::XmlMemoryAllocatorImpl, mAllocator) == 0x04, "mAllocator");

physx::XmlMemoryAllocatorImpl::XmlMemoryAllocatorImpl()
{
}

int * physx::XmlMemoryAllocatorImpl::allocate(unsigned int)
{
  return 0;
}

// 原库单条 ldr, 直接吐回 +0x04 的槽值 (不解引用).
// ---- getAllocator @ 0x013aabb8
undefined4 physx::XmlMemoryAllocatorImpl::getAllocator()
{
  return mAllocator;
}
