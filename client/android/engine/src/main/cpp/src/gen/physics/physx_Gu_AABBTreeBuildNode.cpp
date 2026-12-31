/* class: physx::Gu::AABBTreeBuildNode */
#include "gen/physics/physx_Gu_AABBTreeBuildNode.h"

physx::Gu::AABBTreeBuildNode::AABBTreeBuildNode()
{
}

// ---- _buildHierarchy @ 0x01489410 ----
// 落地: 原库先 subdivide(params,stats,alloc,p), 读 +0x18 子节点非空则对子节点与 +0x24 兄弟递归,
// 再把 +0x20 的计数值累加到 stats+4. 本类非多态, 用裸偏移.
void physx::Gu::AABBTreeBuildNode::_buildHierarchy(physx::Gu::AABBTreeBuildParams& params, physx::Gu::BuildStats& stats, physx::Gu::NodeAllocator& alloc, unsigned int* p)
{
  subdivide(params, stats, alloc, p);
  uintptr_t child = *reinterpret_cast<uintptr_t*>((char*)this + 0x18);
  if (child != 0u)
  {
    reinterpret_cast<AABBTreeBuildNode*>(child)->_buildHierarchy(params, stats, alloc, p);
    reinterpret_cast<AABBTreeBuildNode*>(child + 0x24)->_buildHierarchy(params, stats, alloc, p);
  }
  *reinterpret_cast<unsigned int*>((char*)&stats + 4) += *reinterpret_cast<unsigned int*>((char*)this + 0x20);
}

void physx::Gu::AABBTreeBuildNode::subdivide(physx::Gu::AABBTreeBuildParams const&, physx::Gu::BuildStats&, physx::Gu::NodeAllocator&, unsigned int*)
{
}
