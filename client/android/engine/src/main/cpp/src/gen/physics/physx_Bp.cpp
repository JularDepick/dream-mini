/* namespace: physx::Bp */
#include "gen/physics/physx_Bp.h"
#include "gen/physics/physx_Bp_SapPairManager.h"

void physx::Bp::ComputeCreatedDeletedPairsLists(physx::Bp::FilterGroup::Enum const*, unsigned int const*, unsigned int, physx::PxcScratchAllocator*, physx::Bp::BroadPhasePair*&, unsigned int&, unsigned int&, physx::Bp::BroadPhasePair*&, unsigned int&, unsigned int&, unsigned int&, physx::Bp::SapPairManager&)
{
}

// ---- DeletePairsLists @ 0x0131f308
// 原库: 逐个 8 字节配对待删项, 各自调 SapPairManager::RemovePair(两个 32 位 id);
//   配对结构只在前置声明里, 故按 8 字节步进取地址.
void physx::Bp::DeletePairsLists(unsigned int count, physx::Bp::BroadPhasePair* pairs, physx::Bp::SapPairManager& mgr)
{
  unsigned char const* cur = reinterpret_cast<unsigned char const*>(pairs);
  for (unsigned int i = 0; i < count; ++i)
  {
    unsigned int const* const pair = reinterpret_cast<unsigned int const*>(cur);
    mgr.RemovePair(pair[0], pair[1]);
    cur += 8;
  }
}

void physx::Bp::addPair(unsigned int, unsigned int, physx::PxcScratchAllocator*, physx::Bp::SapPairManager&, physx::Bp::DataArray&)
{
}

void physx::Bp::performBoxPruningNewNew(physx::Bp::AuxData const*, physx::PxcScratchAllocator*, bool const*, physx::Bp::SapPairManager&, unsigned int*&, unsigned int&, unsigned int&)
{
}

void physx::Bp::performBoxPruningNewOld(physx::Bp::AuxData const*, physx::Bp::AuxData const*, physx::PxcScratchAllocator*, bool const*, physx::Bp::SapPairManager&, unsigned int*&, unsigned int&, unsigned int&)
{
}

void physx::Bp::removePair(unsigned int, unsigned int, physx::PxcScratchAllocator*, physx::Bp::SapPairManager&, physx::Bp::DataArray&)
{
}

void physx::Bp::resizeCreatedDeleted(physx::Bp::BroadPhasePair*&, unsigned int&)
{
}
