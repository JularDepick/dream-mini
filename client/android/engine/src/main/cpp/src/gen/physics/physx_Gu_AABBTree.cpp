/* class: physx::Gu::AABBTree */
#include "gen/physics/physx_Gu_AABBTree.h"

// ---- AABBTree @ 0x01543240 ----
// 原库: str r2,[r0] / str r2,[r0,#4] / str r2,[r0,#8], r2 = 0.
physx::Gu::AABBTree::AABBTree()
{
  f0000_u32 = 0;
  f0004_u32 = 0;
  f0008_u32 = 0;
}

// 原库: 调用本类 release().
// ---- ~AABBTree @ 0x015432d8 ----
physx::Gu::AABBTree::~AABBTree()
{
  release();
}

undefined4 physx::Gu::AABBTree::buildFromMesh(physx::Gu::SourceMesh&, unsigned int)
{
  return (undefined4)0;
}

void physx::Gu::AABBTree::release()
{
}

uint physx::Gu::AABBTree::walk(void *, void*)
{
  return (uint)0;
}
