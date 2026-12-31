/* namespace: physx::Gu::RTree */
#include "gen/physics/physx_Gu_RTree.h"

int physx::Gu::RTree::computeBottomLevelCount(unsigned int)
{
  return (int)0;
}

void physx::Gu::RTree::exportExtraData(physx::PxSerializationContext&)
{
}

// ---- importExtraData @ 0x0155a8d4 ----
// 同 BV32Tree 的游标推进: 上取整到 128 字节, 再按 +0x50 个结点 * 0x70 字节加长, 起点记到 +0x58.
void physx::Gu::RTree::importExtraData(physx::PxDeserializationContext& context)
{
  unsigned char* base = reinterpret_cast<unsigned char*>(this);
  unsigned char* cursor = reinterpret_cast<unsigned char*>(&context) + 0x04;
  const unsigned int start = (*reinterpret_cast<unsigned int*>(cursor) + 0x7fU) & 0xffffff80U;
  *reinterpret_cast<unsigned int*>(cursor) = *reinterpret_cast<unsigned int*>(base + 0x50) * 0x70u + start;
  *reinterpret_cast<unsigned int*>(base + 0x58) = start;
}


undefined4 physx::Gu::RTree::load(physx::PxInputStream&, unsigned int, bool)
{
  return (undefined4)0;
}

void physx::Gu::RTree::refitAllStaticTree(physx::Gu::RTree::CallbackRefit&, physx::PxBounds3*)
{
}

void physx::Gu::RTree::traverseAABB(physx::PxVec3 const&, physx::PxVec3 const&, unsigned int, unsigned int*, physx::Gu::RTree::Callback*)
{
}

void physx::Gu::RTree::traverseOBB(physx::Gu::Box const&, unsigned int, unsigned int*, physx::Gu::RTree::Callback*)
{
}

void physx::Gu::RTree::traverseRay(physx::PxVec3 const&, physx::PxVec3 const&, unsigned int, unsigned int*, physx::Gu::RTree::CallbackRaycast*, physx::PxVec3 const*, float)
{
}

void physx::Gu::RTree::validate(physx::Gu::RTree::CallbackRefit*)
{
}

void physx::Gu::RTree::validateRecursive(unsigned int, physx::Gu::RTreeNodeQ, physx::Gu::RTreePage*, physx::Gu::RTree::CallbackRefit*)
{
}
