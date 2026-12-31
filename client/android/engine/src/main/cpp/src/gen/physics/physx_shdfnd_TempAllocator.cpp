/* class: physx::shdfnd::TempAllocator */
#include "gen/physics/physx_shdfnd_TempAllocator.h"

physx::shdfnd::TempAllocator::TempAllocator()
{
}

uint * physx::shdfnd::TempAllocator::allocate(unsigned int, char const*, int)
{
  return 0;
}

void physx::shdfnd::TempAllocator::deallocate(void*)
{
}
