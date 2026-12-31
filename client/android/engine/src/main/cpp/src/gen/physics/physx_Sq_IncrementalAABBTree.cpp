/* class: physx::Sq::IncrementalAABBTree */
#include "gen/physics/physx_Sq_IncrementalAABBTree.h"
#include "gen/physics/physx_ptr_slot.h"

#include <stdint.h>

physx::Sq::IncrementalAABBTree::IncrementalAABBTree()
{
}

physx::Sq::IncrementalAABBTree::~IncrementalAABBTree()
{
}

undefined4 physx::Sq::IncrementalAABBTree::build(physx::Gu::AABBTreeBuildParams&, _cg_tmpl_physx_shdfnd_Array_physx_Sq_IncrementalAABBTreeNode_physx_shdfnd_ReflectionAllocator_physx_Sq_IncrementalAABBTreeNode)
{
  return (undefined4)0;
}

void physx::Sq::IncrementalAABBTree::checkTreeLeaf(physx::Sq::IncrementalAABBTreeNode*, unsigned int)
{
}

void physx::Sq::IncrementalAABBTree::clone(_cg_tmpl_physx_shdfnd_Array_physx_Sq_IncrementalAABBTreeNode_physx_shdfnd_ReflectionAllocator_physx_Sq_IncrementalAABBTreeNode, unsigned int const*, physx::Sq::IncrementalAABBTreeNode**)
{
}

void physx::Sq::IncrementalAABBTree::copy(physx::Gu::BVHStructure const&, _cg_tmpl_physx_shdfnd_Array_physx_Sq_IncrementalAABBTreeNode_physx_shdfnd_ReflectionAllocator_physx_Sq_IncrementalAABBTreeNode)
{
}

void physx::Sq::IncrementalAABBTree::copyNode(physx::Sq::IncrementalAABBTreeNode&, physx::Gu::BVHNode const&, physx::Gu::BVHNode const*, physx::Sq::IncrementalAABBTreeNode*, unsigned int const*, _cg_tmpl_physx_shdfnd_Array_physx_Sq_IncrementalAABBTreeNode_physx_shdfnd_ReflectionAllocator_physx_Sq_IncrementalAABBTreeNode)
{
}

// 原库: 取节点 +0x24 的索引表 (首字为个数, 其后逐个索引), 找到 oldIndex 的位置并改写成 newIndex;
//   表空或找不到时原样返回. 索引表指针按 4 字节槽 + 侧表口径.
void physx::Sq::IncrementalAABBTree::fixupTreeIndices(physx::Sq::IncrementalAABBTreeNode* node, unsigned int oldIndex, unsigned int newIndex)
{
  const uint32_t slot = *reinterpret_cast<uint32_t*>(reinterpret_cast<unsigned char*>(node) + 0x24);
  unsigned int* indices = static_cast<unsigned int*>(physx_rt::ptrSlotGet(slot));
  const unsigned int count = indices[0];
  if (count == 0u)
  {
    return;
  }
  unsigned int i = 0;
  if (indices[1] != oldIndex)
  {
    for (;;)
    {
      ++i;
      if (i == count)
      {
        return;
      }
      if (indices[i + 1] == oldIndex)
      {
        break;
      }
    }
  }
  indices[i + 1] = newIndex;
}

// ---- getTreeLeafDepth @ 0x01378344
// 原库: ldr r3,[r1,#0x20]; mov r0,#1; cmp r3,#0; beq -> 返回 1;
//       循环 ldr r3,[r3,#0x20]; add r0,#1; cmp r3,#0; bne. 即沿 +0x20 的父链上溯计数.
// 节点类在 types.h 里只有前置声明, 本批按访问点展开镜像 (只触及 +0x20 一个 4 字节槽).
namespace {

struct IncrementalAABBNodeView32
{
  unsigned char _pad_0000[0x20];
  unsigned int mParent;  // +0x20 父节点 4 字节指针槽
};

static_assert(offsetof(IncrementalAABBNodeView32, mParent) == 0x20, "IncrementalAABBNodeView32 +0x20");

}  // namespace

int physx::Sq::IncrementalAABBTree::getTreeLeafDepth(physx::Sq::IncrementalAABBTreeNode* node)
{
  const IncrementalAABBNodeView32* cur = reinterpret_cast<const IncrementalAABBNodeView32*>(node);
  int depth = 1;
  unsigned int parent = cur->mParent;
  while (parent != 0)
  {
    cur = static_cast<const IncrementalAABBNodeView32*>(physx_rt::ptrSlotGet(parent));
    ++depth;
    parent = cur->mParent;
  }
  return depth;
}

void physx::Sq::IncrementalAABBTree::hierarchyCheck(physx::PxBounds3 const*)
{
}

void physx::Sq::IncrementalAABBTree::hierarchyCheck(unsigned int, physx::PxBounds3 const*)
{
}

int physx::Sq::IncrementalAABBTree::insert(unsigned int, physx::PxBounds3 const*, _cg_tmpl_physx_shdfnd_Array_physx_Sq_IncrementalAABBTreeNode_physx_shdfnd_ReflectionAllocator_physx_Sq_IncrementalAABBTreeNode)
{
  return (int)0;
}

// ---- release @ 0x013775ac
// 原库: +0x24c 为根节点槽, 非空时以 (this, 根节点) 调 releaseNode, 随后清零.
// 原生 ARM: e590124c(ldr r1,[r0,#0x24c]) / ebffffca(bl 0x013774f0=releaseNode), r0 仍为 this.
void physx::Sq::IncrementalAABBTree::release()
{
  unsigned char* const self = reinterpret_cast<unsigned char*>(this);
  void* const root = *reinterpret_cast<void**>(self + 0x24c);
  if (root == 0)
  {
    return;
  }
  releaseNode(static_cast<physx::Sq::IncrementalAABBTreeNode*>(root));
  *reinterpret_cast<void**>(self + 0x24c) = 0;
}

void physx::Sq::IncrementalAABBTree::releaseNode(physx::Sq::IncrementalAABBTreeNode*)
{
}

uint * physx::Sq::IncrementalAABBTree::remove(physx::Sq::IncrementalAABBTreeNode*, unsigned int, physx::PxBounds3 const*)
{
  return 0;
}

void physx::Sq::IncrementalAABBTree::rotateTree(physx::Sq::IncrementalAABBTreeNode*, _cg_tmpl_physx_shdfnd_Array_physx_Sq_IncrementalAABBTreeNode_physx_shdfnd_ReflectionAllocator_physx_Sq_IncrementalAABBTreeNode, unsigned int, physx::PxBounds3 const*, bool)
{
}

void physx::Sq::IncrementalAABBTree::shiftOrigin(physx::PxVec3 const&)
{
}

int * physx::Sq::IncrementalAABBTree::splitLeafNode(physx::Sq::IncrementalAABBTreeNode*, unsigned int, physx::shdfnd::aos::Vec4V const&, physx::shdfnd::aos::Vec4V const&, physx::PxBounds3 const*)
{
  return 0;
}

void physx::Sq::IncrementalAABBTree::update(physx::Sq::IncrementalAABBTreeNode*, unsigned int, physx::PxBounds3 const*, _cg_tmpl_physx_shdfnd_Array_physx_Sq_IncrementalAABBTreeNode_physx_shdfnd_ReflectionAllocator_physx_Sq_IncrementalAABBTreeNode)
{
}

int physx::Sq::IncrementalAABBTree::updateFast(physx::Sq::IncrementalAABBTreeNode*, unsigned int, physx::PxBounds3 const*, _cg_tmpl_physx_shdfnd_Array_physx_Sq_IncrementalAABBTreeNode_physx_shdfnd_ReflectionAllocator_physx_Sq_IncrementalAABBTreeNode)
{
  return (int)0;
}
