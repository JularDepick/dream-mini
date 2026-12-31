/* class: physx::PxcNpMemBlockPool */
#include "gen/physics/physx_PxcNpMemBlockPool.h"

#include <stddef.h>
#include <stdint.h>

static_assert(sizeof(physx::PxcNpMemBlockPool) == 0xc0, "PxcNpMemBlockPool size");
static_assert(offsetof(physx::PxcNpMemBlockPool, mUsedBlockCount) == 0x98, "mUsedBlockCount");
static_assert(offsetof(physx::PxcNpMemBlockPool, mMaxUsedBlockCount) == 0x9c, "mMaxUsedBlockCount");
static_assert(offsetof(physx::PxcNpMemBlockPool, mPeakConstraintBlockCount) == 0xac,
              "mPeakConstraintBlockCount");

physx::PxcNpMemBlockPool::PxcNpMemBlockPool()
{
}

physx::PxcNpMemBlockPool::PxcNpMemBlockPool(physx::PxcScratchAllocator&)
{
}

physx::PxcNpMemBlockPool::~PxcNpMemBlockPool()
{
}

int physx::PxcNpMemBlockPool::acquire(_cg_tmpl_physx_shdfnd_Array_physx_PxcNpMemBlock_physx_shdfnd_ReflectionAllocator_physx_PxcNpMemBlock, unsigned int*, unsigned int*, bool)
{
  return (int)0;
}

void physx::PxcNpMemBlockPool::acquireConstraintBlock()
{
}

void physx::PxcNpMemBlockPool::acquireConstraintBlock(_cg_tmpl_physx_shdfnd_Array_physx_PxcNpMemBlock_physx_shdfnd_ReflectionAllocator_physx_PxcNpMemBlock)
{
}

void physx::PxcNpMemBlockPool::acquireConstraintMemory()
{
}

void physx::PxcNpMemBlockPool::acquireContactBlock()
{
}

int physx::PxcNpMemBlockPool::acquireExceptionalConstraintMemory(unsigned int)
{
  return (int)0;
}

void physx::PxcNpMemBlockPool::acquireFrictionBlock()
{
}

void physx::PxcNpMemBlockPool::acquireNpCacheBlock()
{
}

void physx::PxcNpMemBlockPool::flushUnused()
{
}

// 原库单条 ldr, 直读 +0x9c, 不取锁.
undefined4 physx::PxcNpMemBlockPool::getMaxUsedBlockCount() const
{
  return mMaxUsedBlockCount;
}

// 原库单条 ldr, 直读 +0xac.
undefined4 physx::PxcNpMemBlockPool::getPeakConstraintBlockCount() const
{
  return mPeakConstraintBlockCount;
}

// 原库单条 ldr, 直读 +0x98.
undefined4 physx::PxcNpMemBlockPool::getUsedBlockCount() const
{
  return mUsedBlockCount;
}

void physx::PxcNpMemBlockPool::init(unsigned int, unsigned int)
{
}

void physx::PxcNpMemBlockPool::release(_cg_tmpl_physx_shdfnd_Array_physx_PxcNpMemBlock_physx_shdfnd_ReflectionAllocator_physx_PxcNpMemBlock, unsigned int*)
{
}

void physx::PxcNpMemBlockPool::releaseConstraintBlocks(_cg_tmpl_physx_shdfnd_Array_physx_PxcNpMemBlock_physx_shdfnd_ReflectionAllocator_physx_PxcNpMemBlock)
{
}

void physx::PxcNpMemBlockPool::releaseConstraintMemory()
{
}

void physx::PxcNpMemBlockPool::releaseContacts()
{
  unsigned char* const self = reinterpret_cast<unsigned char*>(this);
  const _cg_tmpl_physx_shdfnd_Array_physx_PxcNpMemBlock_physx_shdfnd_ReflectionAllocator_physx_PxcNpMemBlock* const stream =
      reinterpret_cast<const _cg_tmpl_physx_shdfnd_Array_physx_PxcNpMemBlock_physx_shdfnd_ReflectionAllocator_physx_PxcNpMemBlock*>(
          self + (1 - *reinterpret_cast<int*>(self + 0x88)) * 0xc + 0x10);
  release(*const_cast<_cg_tmpl_physx_shdfnd_Array_physx_PxcNpMemBlock_physx_shdfnd_ReflectionAllocator_physx_PxcNpMemBlock*>(stream), nullptr);
  *reinterpret_cast<int*>(self + 0x88) = 1 - *reinterpret_cast<int*>(self + 0x88);
}

void physx::PxcNpMemBlockPool::releaseUnusedBlocks()
{
}

void physx::PxcNpMemBlockPool::setBlockCount(unsigned int)
{
}

void physx::PxcNpMemBlockPool::swapFrictionStreams()
{
  unsigned char* const self = reinterpret_cast<unsigned char*>(this);
  const _cg_tmpl_physx_shdfnd_Array_physx_PxcNpMemBlock_physx_shdfnd_ReflectionAllocator_physx_PxcNpMemBlock* const stream =
      reinterpret_cast<const _cg_tmpl_physx_shdfnd_Array_physx_PxcNpMemBlock_physx_shdfnd_ReflectionAllocator_physx_PxcNpMemBlock*>(self + (1 - *reinterpret_cast<int*>(self + 0x80)) * 0xc + 0x28);
  release(*const_cast<_cg_tmpl_physx_shdfnd_Array_physx_PxcNpMemBlock_physx_shdfnd_ReflectionAllocator_physx_PxcNpMemBlock*>(stream), nullptr);
  *reinterpret_cast<int*>(self + 0x80) = 1 - *reinterpret_cast<int*>(self + 0x80);
}

void physx::PxcNpMemBlockPool::swapNpCacheStreams()
{
  unsigned char* const self = reinterpret_cast<unsigned char*>(this);
  const _cg_tmpl_physx_shdfnd_Array_physx_PxcNpMemBlock_physx_shdfnd_ReflectionAllocator_physx_PxcNpMemBlock* const stream =
      reinterpret_cast<const _cg_tmpl_physx_shdfnd_Array_physx_PxcNpMemBlock_physx_shdfnd_ReflectionAllocator_physx_PxcNpMemBlock*>(self + (1 - *reinterpret_cast<int*>(self + 0x7c)) * 0xc + 0x40);
  release(*const_cast<_cg_tmpl_physx_shdfnd_Array_physx_PxcNpMemBlock_physx_shdfnd_ReflectionAllocator_physx_PxcNpMemBlock*>(stream), nullptr);
  *reinterpret_cast<int*>(self + 0x7c) = 1 - *reinterpret_cast<int*>(self + 0x7c);
}
