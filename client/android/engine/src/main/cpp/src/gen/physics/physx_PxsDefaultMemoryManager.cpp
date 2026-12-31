/* class: physx::PxsDefaultMemoryManager */
#include "gen/physics/physx_PxsDefaultMemoryManager.h"

physx::PxsDefaultMemoryManager::PxsDefaultMemoryManager()
{
}

physx::PxsDefaultMemoryManager::~PxsDefaultMemoryManager()
{
}

int * physx::PxsDefaultMemoryManager::createHostMemoryAllocator(unsigned int)
{
  return 0;
}

// ---- createDeviceMemoryAllocator @ 0x012ffd58 ----
undefined4 physx::PxsDefaultMemoryManager::createDeviceMemoryAllocator(unsigned int)
{
  return (undefined4)0;
}

void physx::PxsDefaultMemoryManager::destroyMemoryAllocator()
{
}
