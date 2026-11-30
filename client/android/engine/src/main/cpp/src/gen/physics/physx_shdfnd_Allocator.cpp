/* Allocator: 依据 temp/trials/decompile-all/out/physx__shdfnd__Allocator.c 重写.
 * 两个函数都是对 shdfnd::getAllocator() 返回的全局 PxAllocatorCallback 的转发,
 * 空长度/空指针在入口就返回, 与原库一致. */
#include "gen/physics/physx_shdfnd_Allocator.h"

#include "gen/physics/physx_PxAllocatorCallback.h"
#include "gen/physics/physx_shdfnd.h"

physx::shdfnd::Allocator::Allocator(char const* name)
  : mName(name)
{
}

// ---- allocate @ 0x01634c60
void* physx::shdfnd::Allocator::allocate(unsigned int size, char const* file, int line)
{
  if (size == 0)
  {
    return 0;
  }
  return physx::shdfnd::getAllocator().allocate(size, "Allocator", file, line);
}

// ---- deallocate @ 0x01634cb4
void physx::shdfnd::Allocator::deallocate(void* ptr)
{
  if (ptr == 0)
  {
    return;
  }
  physx::shdfnd::getAllocator().deallocate(ptr);
}
