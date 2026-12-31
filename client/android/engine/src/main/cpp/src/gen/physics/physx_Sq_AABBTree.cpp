/* class: physx::Sq::AABBTree */
#include "gen/physics/physx_Sq_AABBTree.h"
#include "gen/physics/physx_Gu_NodeAllocator.h"

#include <new>
#include "gen/physics/physx_fpu.h"
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"

// ---- AABBTree @ 0x0136e728 ----
// 原库: +0x00/+0x04/+0x08 清零, +0x0c 处就地构造 Gu::NodeAllocator,
//   再按 0x24/0x28/0x2c/0x34/0x38/0x30/0x3c 的顺序清零 7 个字.
physx::Sq::AABBTree::AABBTree()
{
  *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0x00) = 0;
  *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0x04) = 0;
  *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0x08) = 0;
  ::new (static_cast<void*>(reinterpret_cast<char*>(this) + 0x0c)) physx::Gu::NodeAllocator();
  *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0x24) = 0;
  *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0x28) = 0;
  *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0x2c) = 0;
  *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0x34) = 0;
  *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0x38) = 0;
  *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0x30) = 0;
  *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0x3c) = 0;
}

physx::Sq::AABBTree::~AABBTree()
{
}

// ---- addRuntimeChilds @ 0136f814 ----
void physx::Sq::AABBTree::addRuntimeChilds(unsigned int& p1, physx::Sq::AABBTreeMergeData const& p2)
{
  uint32_t *puVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  iVar5 = *(uint32_t *)((unsigned char *)((&p1)) + 0x0);
  if (*(uint32_t *)((unsigned char *)((&p2)) + 0x0) != 0) {
    uVar3 = 0;
    iVar4 = *(int32_t *)((unsigned char *)this + 0x8);
    puVar1 = (uint32_t *)*((uint32_t *)((unsigned char *)((&p2)) + 4 * (1)));
    iVar6 = iVar5;
    do {
      uVar2 = puVar1[6];
      iVar7 = iVar4 + iVar6 * 0x1c;
      *(uint32_t *)((unsigned char *)(iVar4) + (iVar6 * 0x1c)) = *puVar1;
      *(uint32_t *)((unsigned char *)(iVar7) + 0x4) = puVar1[1];
      iVar6 = iVar5 + (uVar2 >> 1);
      *(uint32_t *)((unsigned char *)(iVar7) + 0x8) = puVar1[2];
      *(uint32_t *)((unsigned char *)(iVar7) + 0xc) = puVar1[3];
      *(uint32_t *)((unsigned char *)(iVar7) + 0x10) = puVar1[4];
      *(uint32_t *)((unsigned char *)(iVar7) + 0x14) = puVar1[5];
      if ((uVar2 & 1) == 0) {
        *(int32_t *)((unsigned char *)(iVar7) + 0x18) = iVar6 * 2;
        iVar7 = *(int32_t *)((unsigned char *)this + 0x24);
        *(int32_t *)((unsigned char *)(iVar7) + (iVar6 * 4)) = *(uint32_t *)((unsigned char *)((&p1)) + 0x0);
        *(int32_t *)((unsigned char *)(iVar7) + (iVar6 * 4 + 4)) = *(uint32_t *)((unsigned char *)((&p1)) + 0x0);
      }
      else {
        *(uint32_t *)((unsigned char *)(iVar7) + 0x18) = uVar2 & 0x1e | (*(int32_t *)((unsigned char *)this + 0x4) + (uVar2 >> 5)) * 0x20 | 1;
      }
      uVar3 = uVar3 + 1;
      puVar1 = puVar1 + 7;
      iVar6 = *(uint32_t *)((unsigned char *)((&p1)) + 0x0) + 1;
      *(uint32_t *)((unsigned char *)((&p1)) + 0x0) = iVar6;
    } while (uVar3 < *(uint32_t *)((unsigned char *)((&p2)) + 0x0));
  }
  return;
}

bool physx::Sq::AABBTree::build(physx::Gu::AABBTreeBuildParams&)
{
  return (bool)0;
}

void physx::Sq::AABBTree::buildEnd(physx::Gu::AABBTreeBuildParams&, physx::Gu::BuildStats&)
{
}

undefined4 physx::Sq::AABBTree::buildInit(physx::Gu::AABBTreeBuildParams&, physx::Gu::BuildStats&)
{
  return (undefined4)0;
}

void physx::Sq::AABBTree::fullRefit(physx::PxBounds3 const*)
{
}

void physx::Sq::AABBTree::initTree(physx::Sq::AABBTreeMergeData const&)
{
}

void physx::Sq::AABBTree::markNodeForRefit(unsigned int)
{
}

void physx::Sq::AABBTree::mergeRuntimeLeaf(physx::Sq::AABBTreeRuntimeNode&, physx::Sq::AABBTreeMergeData const&, unsigned int)
{
}

void physx::Sq::AABBTree::mergeRuntimeNode(physx::Sq::AABBTreeRuntimeNode&, physx::Sq::AABBTreeMergeData const&, unsigned int)
{
}

void physx::Sq::AABBTree::mergeTree(physx::Sq::AABBTreeMergeData const&)
{
}

void physx::Sq::AABBTree::progressiveBuild(physx::Gu::AABBTreeBuildParams&, physx::Gu::BuildStats&, unsigned int, unsigned int)
{
}

void physx::Sq::AABBTree::refitMarkedNodes(physx::PxBounds3 const*)
{
}

void physx::Sq::AABBTree::release(bool)
{
}

// 把 +0x00 指向的索引数组 (+0x04 元素数) 每项加上位移量.
void physx::Sq::AABBTree::shiftIndices(unsigned int shift)
{
  const int count = *reinterpret_cast<int*>((char*)this + 0x04);
  if (count == 0)
  {
    return;
  }
  unsigned int* const indices = *reinterpret_cast<unsigned int* const*>((char*)this + 0x00);
  for (int i = 0; i < count; ++i)
  {
    indices[i] = indices[i] + shift;
  }
}

void physx::Sq::AABBTree::shiftOrigin(physx::PxVec3 const& p1)
{
}

void physx::Sq::AABBTree::traverseRuntimeNode(physx::Sq::AABBTreeRuntimeNode&, physx::Sq::AABBTreeMergeData const&, unsigned int)
{
}
