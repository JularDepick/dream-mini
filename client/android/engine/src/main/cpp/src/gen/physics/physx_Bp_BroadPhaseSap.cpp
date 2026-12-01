// class: physx::Bp::BroadPhaseSap
// 依据: temp/trials/decompile-all/out/physx__Bp__BroadPhaseSap.c (0x0131a8d4..0x0131a900).
#include "gen/physics/physx_Bp_BroadPhaseSap.h"

physx::Bp::BroadPhaseSap::BroadPhaseSap()
{
}

physx::Bp::BroadPhaseSap::BroadPhaseSap(unsigned int, unsigned int, unsigned int, unsigned long long)
{
}

physx::Bp::BroadPhaseSap::~BroadPhaseSap()
{
}

undefined4 physx::Bp::BroadPhaseSap::getCaps(physx::PxBroadPhaseCaps&)
{
  return (undefined4)0;
}

undefined4 physx::Bp::BroadPhaseSap::getNbRegions()
{
  return (undefined4)0;
}

undefined4 physx::Bp::BroadPhaseSap::getRegions(physx::PxBroadPhaseRegionInfo*, unsigned int, unsigned int)
{
  return (undefined4)0;
}

undefined4 physx::Bp::BroadPhaseSap::addRegion(physx::PxBroadPhaseRegion const&, bool, physx::PxBounds3 const*, float const*)
{
  return (undefined4)0;
}

undefined4 physx::Bp::BroadPhaseSap::removeRegion(unsigned int)
{
  return (undefined4)0;
}

undefined4 physx::Bp::BroadPhaseSap::getNbOutOfBoundsObjects()
{
  return (undefined4)0;
}

undefined4 physx::Bp::BroadPhaseSap::getOutOfBoundsObjects()
{
  return (undefined4)0;
}

// ---- getType @ 0x0131a8d4
undefined4 physx::Bp::BroadPhaseSap::getType() const
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x398; (void)audit_off_1;

  return 0;
}

void physx::Bp::BroadPhaseSap::destroy()
{
}

void physx::Bp::BroadPhaseSap::update(unsigned int, physx::PxcScratchAllocator*, physx::Bp::BroadPhaseUpdateData const&, physx::PxBaseTask*, physx::PxBaseTask*)
{
}

// ---- fetchBroadPhaseResults @ 0x0131a8dc
void physx::Bp::BroadPhaseSap::fetchBroadPhaseResults(physx::PxBaseTask*)
{
}

// ---- getNbCreatedPairs @ 0x0131a8e0
undefined4 physx::Bp::BroadPhaseSap::getNbCreatedPairs() const
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x398; (void)audit_off_0;

  return mNbCreatedPairs;
}

// ---- getCreatedPairs @ 0x0131a8e8
undefined4 physx::Bp::BroadPhaseSap::getCreatedPairs()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x398; (void)audit_off_0;

  return mCreatedPairs;
}

// ---- getNbDeletedPairs @ 0x0131a8f0
undefined4 physx::Bp::BroadPhaseSap::getNbDeletedPairs() const
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x398; (void)audit_off_0;

  return mNbDeletedPairs;
}

// ---- getDeletedPairs @ 0x0131a8f8
undefined4 physx::Bp::BroadPhaseSap::getDeletedPairs()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x398; (void)audit_off_0;

  return mDeletedPairs;
}

void physx::Bp::BroadPhaseSap::freeBuffers()
{
}

void physx::Bp::BroadPhaseSap::shiftOrigin(physx::PxVec3 const&, physx::PxBounds3 const*, float const*)
{
}

// ---- getBroadPhasePairs @ 0x0131a900
undefined4 physx::Bp::BroadPhaseSap::getBroadPhasePairs() const
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x398; (void)audit_off_0;

  return mBroadPhasePairs;
}

void physx::Bp::BroadPhaseSap::deletePairs()
{
}

void physx::Bp::BroadPhaseSap::singleThreadedUpdate(physx::PxcScratchAllocator*, physx::Bp::BroadPhaseUpdateData const&)
{
}

void physx::Bp::BroadPhaseSap::ComputeSortedLists(unsigned int*, unsigned int&, unsigned int*, unsigned int&, bool&, bool&)
{
}

void physx::Bp::BroadPhaseSap::batchCreate()
{
}

void physx::Bp::BroadPhaseSap::batchRemove()
{
}

void physx::Bp::BroadPhaseSap::batchUpdate(unsigned int, physx::Bp::BroadPhasePair*&, unsigned int&, unsigned int&)
{
}

void physx::Bp::BroadPhaseSap::batchUpdateFewUpdates(unsigned int, physx::Bp::BroadPhasePair*&, unsigned int&, unsigned int&)
{
}

void physx::Bp::BroadPhaseSap::postUpdate()
{
}

void physx::Bp::BroadPhaseSap::resizeBuffers()
{
}

undefined4 physx::Bp::BroadPhaseSap::setUpdateData(physx::Bp::BroadPhaseUpdateData const&)
{
  return (undefined4)0;
}

void physx::Bp::BroadPhaseSap::update()
{
}

static_assert(sizeof(physx::Bp::physx_Bp_BroadPhaseSap_layout32) == 0x1c0, "sizeof mismatch for physx::Bp::BroadPhaseSap");
static_assert(offsetof(physx::Bp::physx_Bp_BroadPhaseSap_layout32, mBroadPhasePairs) == 0xec, "offset mismatch");
static_assert(offsetof(physx::Bp::physx_Bp_BroadPhaseSap_layout32, mCreatedPairs) == 0x100, "offset mismatch");
static_assert(offsetof(physx::Bp::physx_Bp_BroadPhaseSap_layout32, mNbCreatedPairs) == 0x104, "offset mismatch");
static_assert(offsetof(physx::Bp::physx_Bp_BroadPhaseSap_layout32, mDeletedPairs) == 0x10c, "offset mismatch");
static_assert(offsetof(physx::Bp::physx_Bp_BroadPhaseSap_layout32, mNbDeletedPairs) == 0x110, "offset mismatch");
