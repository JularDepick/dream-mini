// class: physx::Bp::BroadPhaseMBP
// 依据: temp/trials/decompile-all/out/physx__Bp__BroadPhaseMBP.c (0x01314b98..0x0131781c).
#include "gen/physics/physx_Bp_BroadPhaseMBP.h"

namespace {
// PxBroadPhaseCaps 在 gen/types.h 只有前置声明; 按原库写点取视图.
struct PxBroadPhaseCapsView
{
  unsigned int nbRegions;
  unsigned int maxNbRegions;
  unsigned char needBroadphaseBounds;
};
}

physx::Bp::BroadPhaseMBP::BroadPhaseMBP()
{
}

physx::Bp::BroadPhaseMBP::BroadPhaseMBP(unsigned int, unsigned int, unsigned int, unsigned int, unsigned long long)
{
}

physx::Bp::BroadPhaseMBP::~BroadPhaseMBP()
{
}

// ---- getCaps @ 0x01314cac
// 原库写 nbRegions=0x100 / maxNbRegions=0 / needBroadphaseBounds=1 (MBP 支持 region).
void physx::Bp::BroadPhaseMBP::getCaps(physx::PxBroadPhaseCaps& caps) const
{
  PxBroadPhaseCapsView& view = *reinterpret_cast<PxBroadPhaseCapsView*>(&caps);
  view.nbRegions = 0x100;
  view.maxNbRegions = 0;
  view.needBroadphaseBounds = 1;
}

undefined4 physx::Bp::BroadPhaseMBP::getNbRegions() const
{
  return (undefined4)0;
}

void physx::Bp::BroadPhaseMBP::getRegions(physx::PxBroadPhaseRegionInfo*, unsigned int, unsigned int) const
{
}

uint physx::Bp::BroadPhaseMBP::addRegion(physx::PxBroadPhaseRegion const&, bool, physx::PxBounds3 const*, float const*)
{
  return (uint)0;
}

undefined4 physx::Bp::BroadPhaseMBP::removeRegion(unsigned int)
{
  return (undefined4)0;
}

undefined4 physx::Bp::BroadPhaseMBP::getNbOutOfBoundsObjects() const
{
  return (undefined4)0;
}

undefined4 physx::Bp::BroadPhaseMBP::getOutOfBoundsObjects() const
{
  return (undefined4)0;
}

// ---- getType @ 0x01314b98
undefined4 physx::Bp::BroadPhaseMBP::getType() const
{
  return 1;
}

void physx::Bp::BroadPhaseMBP::destroy()
{
}

int physx::Bp::BroadPhaseMBP::update(unsigned int, physx::PxcScratchAllocator*, physx::Bp::BroadPhaseUpdateData const&, physx::PxBaseTask*, physx::PxBaseTask*)
{
  return (int)0;
}

// ---- fetchBroadPhaseResults @ 0x01314ba0
void physx::Bp::BroadPhaseMBP::fetchBroadPhaseResults(physx::PxBaseTask*)
{
}

// ---- getNbCreatedPairs @ 0x01314e18
undefined4 physx::Bp::BroadPhaseMBP::getNbCreatedPairs() const
{
  return mNbCreatedPairs;
}

// ---- getCreatedPairs @ 0x01314e20
undefined4 physx::Bp::BroadPhaseMBP::getCreatedPairs()
{
  return mCreatedPairs;
}

// ---- getNbDeletedPairs @ 0x01314e28
undefined4 physx::Bp::BroadPhaseMBP::getNbDeletedPairs() const
{
  return mNbDeletedPairs;
}

// ---- getDeletedPairs @ 0x01314e30
undefined4 physx::Bp::BroadPhaseMBP::getDeletedPairs()
{
  return mDeletedPairs;
}

void physx::Bp::BroadPhaseMBP::freeBuffers()
{
}

void physx::Bp::BroadPhaseMBP::shiftOrigin(physx::PxVec3 const&, physx::PxBounds3 const*, float const*)
{
}

// ---- getBroadPhasePairs @ 0x01314ba4
undefined4 physx::Bp::BroadPhaseMBP::getBroadPhasePairs() const
{
  return 0;
}

// ---- deletePairs @ 0x01314bac
void physx::Bp::BroadPhaseMBP::deletePairs()
{
}

int physx::Bp::BroadPhaseMBP::singleThreadedUpdate(physx::PxcScratchAllocator*, physx::Bp::BroadPhaseUpdateData const&)
{
  return (int)0;
}

void physx::Bp::BroadPhaseMBP::addObjects(physx::Bp::BroadPhaseUpdateData const&)
{
}

void physx::Bp::BroadPhaseMBP::allocateMappingArray(unsigned int)
{
}

undefined4 physx::Bp::BroadPhaseMBP::getCurrentNbPairs() const
{
  return (undefined4)0;
}

int physx::Bp::BroadPhaseMBP::postUpdate()
{
  return (int)0;
}

void physx::Bp::BroadPhaseMBP::removeObjects(physx::Bp::BroadPhaseUpdateData const&)
{
}

void physx::Bp::BroadPhaseMBP::setUpdateData(physx::Bp::BroadPhaseUpdateData const&)
{
}

void physx::Bp::BroadPhaseMBP::update()
{
}

void physx::Bp::BroadPhaseMBP::updateObjects(physx::Bp::BroadPhaseUpdateData const&)
{
}

static_assert(sizeof(physx::Bp::physx_Bp_BroadPhaseMBP_layout32) == 0x90, "sizeof mismatch for physx::Bp::BroadPhaseMBP");
static_assert(offsetof(physx::Bp::physx_Bp_BroadPhaseMBP_layout32, mCreatedPairs) == 0x64, "offset mismatch");
static_assert(offsetof(physx::Bp::physx_Bp_BroadPhaseMBP_layout32, mNbCreatedPairs) == 0x68, "offset mismatch");
static_assert(offsetof(physx::Bp::physx_Bp_BroadPhaseMBP_layout32, mDeletedPairs) == 0x70, "offset mismatch");
static_assert(offsetof(physx::Bp::physx_Bp_BroadPhaseMBP_layout32, mNbDeletedPairs) == 0x74, "offset mismatch");
