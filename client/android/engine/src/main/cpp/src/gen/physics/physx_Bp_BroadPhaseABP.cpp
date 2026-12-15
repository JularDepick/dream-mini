// class: physx::Bp::BroadPhaseABP
// 依据: temp/trials/decompile-all/out/physx__Bp__BroadPhaseABP.c (0x0130fdf4..0x01314870).
// 指针槽口径: 4 字节槽值原样返回 (不在本层解侧表), 与 Cm::RenderBuffer 同口径.
#include "gen/physics/physx_Bp_BroadPhaseABP.h"

#include "gen/physics/physx_ptr_slot.h"
#include "gen/game/internalABP_ABP.h"
#include "gen/game/internalABP_ABP_PairManager.h"
#include "gen/game/internalABP_BitArray.h"

#include <stddef.h>
#include "gen/th_abi.h"
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"

physx::Bp::BroadPhaseABP::BroadPhaseABP()
{
}

physx::Bp::BroadPhaseABP::BroadPhaseABP(unsigned int, unsigned int, unsigned int, unsigned long long)
{
}

physx::Bp::BroadPhaseABP::~BroadPhaseABP()
{
}

undefined4 physx::Bp::BroadPhaseABP::getCaps(physx::PxBroadPhaseCaps&)
{
  return (undefined4)0;
}

undefined4 physx::Bp::BroadPhaseABP::getNbRegions()
{
  return (undefined4)0;
}

undefined4 physx::Bp::BroadPhaseABP::getRegions(physx::PxBroadPhaseRegionInfo*, unsigned int, unsigned int)
{
  return (undefined4)0;
}

undefined4 physx::Bp::BroadPhaseABP::addRegion(physx::PxBroadPhaseRegion const&, bool, physx::PxBounds3 const*, float const*)
{
  return (undefined4)0;
}

undefined4 physx::Bp::BroadPhaseABP::removeRegion(unsigned int)
{
  return (undefined4)0;
}

undefined4 physx::Bp::BroadPhaseABP::getNbOutOfBoundsObjects()
{
  return (undefined4)0;
}

undefined4 physx::Bp::BroadPhaseABP::getOutOfBoundsObjects()
{
  return (undefined4)0;
}

undefined4 physx::Bp::BroadPhaseABP::getType() const
{
  return 2;
}

void physx::Bp::BroadPhaseABP::destroy()
{
}

void physx::Bp::BroadPhaseABP::update(unsigned int, physx::PxcScratchAllocator*, physx::Bp::BroadPhaseUpdateData const&, physx::PxBaseTask*, physx::PxBaseTask*)
{
}

// 原库体为空 (ABP 的对表在 update 里就地生成).
void physx::Bp::BroadPhaseABP::fetchBroadPhaseResults(physx::PxBaseTask*)
{
}

undefined4 physx::Bp::BroadPhaseABP::getNbCreatedPairs() const
{
  return mNbCreatedPairs;
}

undefined4 physx::Bp::BroadPhaseABP::getCreatedPairs()
{
  return mCreatedPairs;
}

undefined4 physx::Bp::BroadPhaseABP::getNbDeletedPairs() const
{
  return mNbDeletedPairs;
}

undefined4 physx::Bp::BroadPhaseABP::getDeletedPairs()
{
  return mDeletedPairs;
}

void physx::Bp::BroadPhaseABP::freeBuffers()
{
}

// 原库直接返回 +0x04 槽值 (ABP 对象地址), 不搬运任何数据.
undefined4 physx::Bp::BroadPhaseABP::shiftOrigin(physx::PxVec3 const&, physx::PxBounds3 const*, float const*)
{
  return mABP;
}

undefined4 physx::Bp::BroadPhaseABP::getBroadPhasePairs() const
{
  return 0;
}

// 原库体为空.
void physx::Bp::BroadPhaseABP::deletePairs()
{
}

void physx::Bp::BroadPhaseABP::singleThreadedUpdate(physx::PxcScratchAllocator*, physx::Bp::BroadPhaseUpdateData const&)
{
}

void physx::Bp::BroadPhaseABP::addObjects(physx::Bp::BroadPhaseUpdateData const&)
{
}

undefined4 physx::Bp::BroadPhaseABP::getCurrentNbPairs()
{
  return *reinterpret_cast<const unsigned int*>(static_cast<const unsigned char*>(physx_rt::ptrSlotGet(mABP)) + 0x15c);
}

// ---- postUpdate @ 0x01313688
// 原库: 经 +0x04 指针槽拿 ABP 对象; 在其 +0x154 的 PairManager 上算新建/删除对,
// 再把 +0x144 位段的位段区按 (+0x148 字数 << 2) 清零, 返回 +0x15c.
undefined4 physx::Bp::BroadPhaseABP::postUpdate()
{
  unsigned char* const abp =
      static_cast<unsigned char*>(physx_rt::ptrSlotGet(mABP));
  internalABP::ABP_PairManager* const pairManager =
      reinterpret_cast<internalABP::ABP_PairManager*>(abp + 0x154);
  internalABP::BitArray* const created =
      reinterpret_cast<internalABP::BitArray*>(abp + 0x144);
  internalABP::BitArray* const deleted =
      reinterpret_cast<internalABP::BitArray*>(abp + 0x14c);
  pairManager->computeCreatedDeletedPairs(this, *created, *deleted);
  memset(physx_rt::ptrSlotGet(created->f0000_u32), 0,
         static_cast<size_t>(created->f0004_u32) << 2);
  return *reinterpret_cast<undefined4 const*>(abp + 0x15c);
}

// ---- removeObjects @ 0x013122e8
// 原库: 取更新数据的 +0x10 句柄数组与其 +0x14 计数, 逐个交给 ABP 的移除入口.
// BroadPhaseUpdateData 全库只有前置声明, 偏移按反解体原样使用.
void physx::Bp::BroadPhaseABP::removeObjects(physx::Bp::BroadPhaseUpdateData const& p1)
{
  internalABP::ABP* const abp =
      static_cast<internalABP::ABP*>(physx_rt::ptrSlotGet(mABP));
  const unsigned char* const data = reinterpret_cast<const unsigned char*>(&p1);
  int nb = *reinterpret_cast<int const*>(data + 0x14);
  if (nb == 0) return;
  const unsigned int* handle = *reinterpret_cast<unsigned int const* const*>(data + 0x10);
  while (nb != 0)
  {
    abp->removeObject(*handle);
    ++handle;
    --nb;
  }
}

void physx::Bp::BroadPhaseABP::setScratchAllocator(physx::PxcScratchAllocator* allocator)
{
  *reinterpret_cast<unsigned int*>(physx_rt::ptrSlotGet(mABP)) = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(allocator));
}

void physx::Bp::BroadPhaseABP::setUpdateData(physx::Bp::BroadPhaseUpdateData const&)
{
}

int physx::Bp::BroadPhaseABP::update()
{
  return (int)0;
}

// ---- updateObjects @ 0x01312318
// 原库: 取更新数据的 +0x08 句柄数组与其 +0x0c 计数, 逐个交给 ABP 的更新入口.
void physx::Bp::BroadPhaseABP::updateObjects(physx::Bp::BroadPhaseUpdateData const& p1)
{
  internalABP::ABP* const abp =
      static_cast<internalABP::ABP*>(physx_rt::ptrSlotGet(mABP));
  const unsigned char* const data = reinterpret_cast<const unsigned char*>(&p1);
  const unsigned int* handle = *reinterpret_cast<unsigned int const* const*>(data + 0x8);
  if (handle == 0) return;
  int nb = *reinterpret_cast<int const*>(data + 0xc);
  while (nb != 0)
  {
    abp->updateObject(*handle);
    ++handle;
    --nb;
  }
}

static_assert(sizeof(physx::Bp::physx_Bp_BroadPhaseABP_layout32) == 0x30, "sizeof mismatch for physx::Bp::BroadPhaseABP");
static_assert(offsetof(physx::Bp::physx_Bp_BroadPhaseABP_layout32, mABP) == 0x04, "offset mismatch");
static_assert(offsetof(physx::Bp::physx_Bp_BroadPhaseABP_layout32, mCreatedPairs) == 0x08, "offset mismatch");
static_assert(offsetof(physx::Bp::physx_Bp_BroadPhaseABP_layout32, mNbCreatedPairs) == 0x0c, "offset mismatch");
static_assert(offsetof(physx::Bp::physx_Bp_BroadPhaseABP_layout32, mDeletedPairs) == 0x14, "offset mismatch");
static_assert(offsetof(physx::Bp::physx_Bp_BroadPhaseABP_layout32, mNbDeletedPairs) == 0x18, "offset mismatch");

/* 布局断言: 按字段宽度累加固定布局. */
static_assert(offsetof(physx::Bp::physx_Bp_BroadPhaseABP_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(physx::Bp::physx_Bp_BroadPhaseABP_layout32, mABP) == 4, "offset mismatch");
static_assert(offsetof(physx::Bp::physx_Bp_BroadPhaseABP_layout32, mCreatedPairs) == 8, "offset mismatch");
static_assert(offsetof(physx::Bp::physx_Bp_BroadPhaseABP_layout32, mNbCreatedPairs) == 12, "offset mismatch");
static_assert(offsetof(physx::Bp::physx_Bp_BroadPhaseABP_layout32, _pad_0010) == 16, "offset mismatch");
static_assert(offsetof(physx::Bp::physx_Bp_BroadPhaseABP_layout32, mDeletedPairs) == 20, "offset mismatch");
static_assert(offsetof(physx::Bp::physx_Bp_BroadPhaseABP_layout32, mNbDeletedPairs) == 24, "offset mismatch");
static_assert(offsetof(physx::Bp::physx_Bp_BroadPhaseABP_layout32, _pad_001c) == 28, "offset mismatch");
static_assert(sizeof(physx::Bp::physx_Bp_BroadPhaseABP_layout32) == 48, "sizeof mismatch");
