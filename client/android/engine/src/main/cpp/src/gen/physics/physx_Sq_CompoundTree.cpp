/* class: physx::Sq::CompoundTree */
#include "gen/physics/physx_Sq_CompoundTree.h"
#include "gen/physics/physx_ptr_slot.h"

physx::Sq::CompoundTree::CompoundTree()
{
}

void physx::Sq::CompoundTree::addObject(unsigned int&, physx::PxBounds3 const&, physx::Sq::PrunerPayload)
{
}

void physx::Sq::CompoundTree::removeObject(unsigned int)
{
}

// ---- updateMapping @ 0x013884c8
// 原库: this+0x08 是映射表指针槽; 把节点覆盖的下标全部回填节点指针. 形参数组是 {items,count} 视图.
//   节点 +0x28 为叶子标志(非 0 时不带索引块), +0x24 是索引块指针槽, 块首字为元素数.
//   mapping 元素与 items 元素都是 32 位指针槽, 用 ptrSlotSet/ptrSlotGet 成对读写.
void physx::Sq::CompoundTree::updateMapping(unsigned int index, physx::Sq::IncrementalAABBTreeNode* node,
    _cg_tmpl_physx_shdfnd_Array_physx_Sq_IncrementalAABBTreeNode_physx_shdfnd_ReflectionAllocator_physx_Sq_IncrementalAABBTreeNode_const nodes)
{
  unsigned char* const self = reinterpret_cast<unsigned char*>(this);
  unsigned int* const mapping = static_cast<unsigned int*>(
      physx_rt::ptrSlotGet(*reinterpret_cast<unsigned int*>(self + 0x08)));
  unsigned char const* const arr = reinterpret_cast<unsigned char const*>(&nodes);
  unsigned int* const itemsSlot = static_cast<unsigned int*>(
      physx_rt::ptrSlotGet(*reinterpret_cast<unsigned int const*>(arr)));
  unsigned int const arrCount = *reinterpret_cast<unsigned int const*>(arr + 4);
  if (mapping == nullptr)
  {
    return;
  }
  auto const writeIndices = [mapping](unsigned char const* const n, void* const owner)
  {
    if (*reinterpret_cast<unsigned int const*>(n + 0x28) != 0)
    {
      return;
    }
    unsigned int const* const block = static_cast<unsigned int const*>(
        physx_rt::ptrSlotGet(*reinterpret_cast<unsigned int const*>(n + 0x24)));
    if (block == nullptr)
    {
      return;
    }
    unsigned int const count = block[0];
    for (unsigned int i = 0; i < count; ++i)
    {
      physx_rt::ptrSlotSet(mapping[block[i + 1]], owner);
    }
  };
  if (arrCount == 0)
  {
    physx_rt::ptrSlotSet(mapping[index], node);
    return;
  }
  if (node != nullptr)
  {
    writeIndices(reinterpret_cast<unsigned char const*>(node), node);
  }
  if (itemsSlot == nullptr)
  {
    return;
  }
  for (unsigned int i = 0; i < arrCount; ++i)
  {
    void* const item = physx_rt::ptrSlotGet(itemsSlot[i]);
    writeIndices(static_cast<unsigned char const*>(item), item);
  }
}

void physx::Sq::CompoundTree::updateObjectAfterManualBoundsUpdates(unsigned int)
{
}
