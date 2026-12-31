/* class: physx::Sq::CompoundTreePool */
#include "gen/physics/physx_Sq_CompoundTreePool.h"

// ---- CompoundTreePool @ 0x01388590 ----
// 原库: 四个 str, +0x00..+0x0c 全部清 0.
physx::Sq::CompoundTreePool::CompoundTreePool()
{
  f0000_u32 = 0;
  f0004_u32 = 0;
  f0008_u32 = 0;
  f000c_u32 = 0;
}

physx::Sq::CompoundTreePool::~CompoundTreePool()
{
}

int physx::Sq::CompoundTreePool::addCompound(unsigned int*, physx::Gu::BVHStructure const&, physx::PxBounds3 const&, physx::PxTransform const&, physx::Sq::CompoundFlag::Enum, physx::Sq::PrunerPayload const*)
{
  return (int)0;
}

int * physx::Sq::CompoundTreePool::preallocate(unsigned int)
{
  return 0;
}

void physx::Sq::CompoundTreePool::removeCompound(unsigned int)
{
}

undefined4 physx::Sq::CompoundTreePool::resize(unsigned int)
{
  return (undefined4)0;
}

void physx::Sq::CompoundTreePool::shiftOrigin(physx::PxVec3 const&)
{
}
