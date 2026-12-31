/* class: physx::Sq::ExtendedBucketPruner */
#include "gen/physics/physx_Sq_ExtendedBucketPruner.h"
#include "gen/physics/physx_Sq_AABBTree.h"
#include "gen/physics/physx_Sq_AABBTreeUpdateMap.h"
#include "gen/physics/physx_ptr_slot.h"
#include "gen/th_abi.h"

physx::Sq::ExtendedBucketPruner::ExtendedBucketPruner()
{
}

physx::Sq::ExtendedBucketPruner::ExtendedBucketPruner(physx::Sq::PruningPool const*)
{
}

physx::Sq::ExtendedBucketPruner::~ExtendedBucketPruner()
{
}

void physx::Sq::ExtendedBucketPruner::addTree(physx::Sq::AABBTreeMergeData const&, unsigned int)
{
}

// ---- buildMainAABBTree @ 0x01395c50 ----
// 原库: 在栈上拼一个 4 个字的 AABBTreeBuildParams 临时量 (4 / [+0xcc] / [+0xc4] / 0),
//   交给 +0xa8 槽上的 AABBTree::build; 随后用 +0xcc 与同一棵树给 +0xac 的 AABBTreeUpdateMap::initMap.
// AABBTreeBuildParams 在生成头里只有前置声明, 这里用等长缓冲承载该临时量 (只写原库写到的 4 个字).
void physx::Sq::ExtendedBucketPruner::buildMainAABBTree()
{
  physx::Sq::AABBTree* const tree = static_cast<physx::Sq::AABBTree*>(
      physx_rt::ptrSlotGet(*thAt<0xa8, unsigned int>(this)));
  unsigned char params[0x40];
  *reinterpret_cast<unsigned int*>(params + 0x00) = 4;
  *reinterpret_cast<unsigned int*>(params + 0x04) = *thAt<0xcc, unsigned int>(this);
  *reinterpret_cast<unsigned int*>(params + 0x08) = *thAt<0xc4, unsigned int>(this);
  *reinterpret_cast<unsigned int*>(params + 0x0c) = 0;
  tree->build(*reinterpret_cast<physx::Gu::AABBTreeBuildParams*>(params));
  thAt<0xac, physx::Sq::AABBTreeUpdateMap>(this)->initMap(*thAt<0xcc, unsigned int>(this), *tree);
}

void physx::Sq::ExtendedBucketPruner::cleanTrees()
{
}

void physx::Sq::ExtendedBucketPruner::invalidateObject(physx::Sq::ExtendedBucketPrunerData const&, unsigned int, physx::Sq::PrunerPayload const&, unsigned int)
{
}

undefined4 physx::Sq::ExtendedBucketPruner::overlap(physx::Gu::ShapeData const&, physx::Sq::PrunerCallback&)
{
  return (undefined4)0;
}

void physx::Sq::ExtendedBucketPruner::raycast(physx::PxVec3 const&, physx::PxVec3 const&, float&, physx::Sq::PrunerCallback&)
{
}

void physx::Sq::ExtendedBucketPruner::refitMarkedNodes(physx::PxBounds3 const*)
{
}

void physx::Sq::ExtendedBucketPruner::release()
{
}

int physx::Sq::ExtendedBucketPruner::removeMarkedObjects(unsigned int)
{
  return (int)0;
}

int physx::Sq::ExtendedBucketPruner::removeObject(physx::Sq::PrunerPayload const&, unsigned int, physx::Sq::PrunerPayload const&, unsigned int, unsigned int&)
{
  return (int)0;
}

void physx::Sq::ExtendedBucketPruner::resize(unsigned int)
{
}

void physx::Sq::ExtendedBucketPruner::shiftOrigin(physx::PxVec3 const&)
{
}

void physx::Sq::ExtendedBucketPruner::swapIndex(unsigned int, physx::Sq::PrunerPayload const&, unsigned int, bool)
{
}

void physx::Sq::ExtendedBucketPruner::sweep(physx::Gu::ShapeData const&, physx::PxVec3 const&, float&, physx::Sq::PrunerCallback&)
{
}

bool physx::Sq::ExtendedBucketPruner::updateObject(physx::PxBounds3 const&, physx::Sq::PrunerPayload const&, unsigned int)
{
  return false;
}

void physx::Sq::ExtendedBucketPruner::visualize(physx::Cm::RenderOutput&, unsigned int)
{
}
