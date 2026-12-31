/* class: physx::Sq::BucketPruner */
#include "gen/physics/physx_Sq_BucketPruner.h"
#include "gen/physics/physx_Sq_BucketPrunerCore.h"
#include "gen/physics/physx_Sq_PruningPool.h"
#include "gen/th_abi.h"
#include "gen/physics/physx_ptr_slot.h"

#include <cstdint>
#include <new>

// ---- BucketPruner @ 0x0139008c ----
// 原库: vptr 就位后把 +0x10 处就地构造为 Sq::BucketPrunerCore(true),
//   再把 +0x1df0 处就地构造为 Sq::PruningPool (0x1dc0 + 0x30, 与 removeObjects 的 +0x1df0 一致).
physx::Sq::BucketPruner::BucketPruner()
{
  ::new (thAt<0x10, physx::Sq::BucketPrunerCore>(this)) physx::Sq::BucketPrunerCore(true);
  ::new (thAt<0x1df0, physx::Sq::PruningPool>(this)) physx::Sq::PruningPool();
}

physx::Sq::BucketPruner::~BucketPruner()
{
}

bool physx::Sq::BucketPruner::addObjects(unsigned int*, physx::PxBounds3 const*, physx::Sq::PrunerPayload const*, unsigned int, bool)
{
  return (bool)0;
}

// ---- removeObjects @ 0x0138e4c0
// 原库: 逐个删除项调 PruningPool::removeObject (池在 +0x1df0, 内嵌对象);
//   随后用 +0x1df0/+0x1df8/+0x1dfc 三个字重建 core(+0x10) 的外部内存, 并置 +0x1de0 的脏位.
void physx::Sq::BucketPruner::removeObjects(unsigned int const* removals, unsigned int nbRemovals)
{
  if (nbRemovals == 0u)
  {
    return;
  }
  physx::Sq::PruningPool* const pool = thAt<0x1df0, physx::Sq::PruningPool>(this);
  for (unsigned int i = 0; i < nbRemovals; ++i)
  {
    pool->removeObject(removals[i]);
  }
  physx::Sq::BucketPrunerCore* const core = thAt<0x10, physx::Sq::BucketPrunerCore>(this);
  core->setExternalMemory(*thAt<0x1df0, unsigned int>(this),
                          reinterpret_cast<physx::PxBounds3*>(*thAt<0x1df8, uintptr_t>(this)),
                          reinterpret_cast<physx::Sq::PrunerPayload*>(*thAt<0x1dfc, uintptr_t>(this)));
  *thAt<0x1de0, unsigned char>(this) = 1;
}

// ---- updateObjectsAfterManualBoundsUpdates @ 0x0138e6c0
// 原库: 更新个数为 0 时直接返回; 否则只重建 core(+0x10) 的外部内存并置 +0x1de0 脏位,
//   不逐个访问更新列表.
void physx::Sq::BucketPruner::updateObjectsAfterManualBoundsUpdates(unsigned int const*, unsigned int nbUpdates)
{
  if (nbUpdates == 0u)
  {
    return;
  }
  physx::Sq::BucketPrunerCore* const core = thAt<0x10, physx::Sq::BucketPrunerCore>(this);
  core->setExternalMemory(*thAt<0x1df0, unsigned int>(this),
                          reinterpret_cast<physx::PxBounds3*>(*thAt<0x1df8, uintptr_t>(this)),
                          reinterpret_cast<physx::Sq::PrunerPayload*>(*thAt<0x1dfc, uintptr_t>(this)));
  *thAt<0x1de0, unsigned char>(this) = 1;
}

void physx::Sq::BucketPruner::updateObjectsAndInflateBounds(unsigned int const*, unsigned int const*, physx::PxBounds3 const*, unsigned int)
{
}

void physx::Sq::BucketPruner::commit()
{
}

// ---- merge @ 0x0138906c ----
void physx::Sq::BucketPruner::merge(void const*)
{
}

void physx::Sq::BucketPruner::raycast(physx::PxVec3 const&, physx::PxVec3 const&, float&, physx::Sq::PrunerCallback&)
{
}

uint physx::Sq::BucketPruner::overlap(physx::Gu::ShapeData const&, physx::Sq::PrunerCallback&)
{
  return (uint)0;
}

void physx::Sq::BucketPruner::sweep(physx::Gu::ShapeData const&, physx::PxVec3 const&, float&, physx::Sq::PrunerCallback&)
{
}

int physx::Sq::BucketPruner::getPayload(unsigned int index)
{
  const int* const payloads = static_cast<const int*>(physx_rt::ptrSlotGet(*thAt<0x1e00, unsigned int>(this)));
  return *thAt<0x1dfc, int>(this) + payloads[index] * 8;
}

void physx::Sq::BucketPruner::getPayload(unsigned int, physx::PxBounds3*&)
{
}

int * physx::Sq::BucketPruner::preallocate(unsigned int)
{
  return 0;
}

void physx::Sq::BucketPruner::shiftOrigin(physx::PxVec3 const&)
{
}

void physx::Sq::BucketPruner::visualize(physx::Cm::RenderOutput&, unsigned int)
{
}
