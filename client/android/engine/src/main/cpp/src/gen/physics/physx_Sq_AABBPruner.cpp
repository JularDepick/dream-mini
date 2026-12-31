/* class: physx::Sq::AABBPruner */
#include "gen/physics/physx_Sq_AABBPruner.h"

#include <stddef.h>

#include "gen/th_abi.h"
#include "gen/physics/physx_PxBounds3.h"
#include "gen/physics/physx_ptr_slot.h"

physx::Sq::AABBPruner::AABBPruner()
{
}

physx::Sq::AABBPruner::AABBPruner(bool, unsigned long long)
{
}

physx::Sq::AABBPruner::~AABBPruner()
{
}

bool physx::Sq::AABBPruner::addObjects(unsigned int*, physx::PxBounds3 const*, physx::Sq::PrunerPayload const*, unsigned int, bool)
{
  return (bool)0;
}

void physx::Sq::AABBPruner::removeObjects(unsigned int const*, unsigned int)
{
}

void physx::Sq::AABBPruner::updateObjectsAfterManualBoundsUpdates(unsigned int const*, unsigned int)
{
}

void physx::Sq::AABBPruner::updateObjectsAndInflateBounds(unsigned int const*, unsigned int const*, physx::PxBounds3 const*, unsigned int)
{
}

void physx::Sq::AABBPruner::commit()
{
}

void physx::Sq::AABBPruner::merge(void const*)
{
}

void physx::Sq::AABBPruner::raycast(physx::PxVec3 const&, physx::PxVec3 const&, float&, physx::Sq::PrunerCallback&)
{
}

undefined4 physx::Sq::AABBPruner::overlap(physx::Gu::ShapeData const&, physx::Sq::PrunerCallback&)
{
  return (undefined4)0;
}

void physx::Sq::AABBPruner::sweep(physx::Gu::ShapeData const&, physx::PxVec3 const&, float&, physx::Sq::PrunerCallback&)
{
}

int physx::Sq::AABBPruner::getPayload(unsigned int index)
{
  const int* const payloads = static_cast<const int*>(physx_rt::ptrSlotGet(*thAt<0x12c, unsigned int>(this)));
  return *thAt<0x128, int>(this) + payloads[index] * 8;
}

void physx::Sq::AABBPruner::getPayload(unsigned int, physx::PxBounds3*&)
{
}

int * physx::Sq::AABBPruner::preallocate(unsigned int)
{
  return 0;
}

void physx::Sq::AABBPruner::shiftOrigin(physx::PxVec3 const&)
{
}

void physx::Sq::AABBPruner::visualize(physx::Cm::RenderOutput&, unsigned int)
{
}

// ---- purge @ 0x01368ee4 ----
// 原库先 release() 释放树, 再把 +0x151 的 1 字节置起(标记已清空); 该类多态, 用 thAt 补偿.
void physx::Sq::AABBPruner::purge()
{
  release();
  *thAt<0x151, unsigned char>(this) = 1u;
}

// ---- setRebuildRateHint @ 0x013664bc
// 原库: +0x110 存 (参数 - 3), 同时把 +0x118 清零.
void physx::Sq::AABBPruner::setRebuildRateHint(unsigned int hint)
{
  mRebuildRateHint = hint - 3u;
  mRebuildPending = 0u;
}

char physx::Sq::AABBPruner::buildStep(bool)
{
  return (char)0;
}

char physx::Sq::AABBPruner::prepareBuild()
{
  return (char)0;
}

void physx::Sq::AABBPruner::fullRebuildAABBTree()
{
}

// ---- getAABB @ 0x01367418 ----
// 原库: 下标先进 +0x12c 的映射表, 再乘 24 步长定位 +0x124 池记录, 逐字搬 24 字节到 sret.
physx::PxBounds3 physx::Sq::AABBPruner::getAABB(unsigned int index)
{
  const unsigned int* const mapping =
      static_cast<const unsigned int*>(physx_rt::ptrSlotGet(*thAt<0x12c, unsigned int>(this)));
  const unsigned char* const pool =
      static_cast<const unsigned char*>(physx_rt::ptrSlotGet(*thAt<0x124, unsigned int>(this)));
  const unsigned char* const entry = pool + static_cast<size_t>(mapping[index]) * 24u;
  physx::PxBounds3 result;
  uint32_t* const out = reinterpret_cast<uint32_t*>(&result);
  out[0] = *reinterpret_cast<const uint32_t*>(entry + 0x00);
  out[1] = *reinterpret_cast<const uint32_t*>(entry + 0x04);
  out[2] = *reinterpret_cast<const uint32_t*>(entry + 0x08);
  out[3] = *reinterpret_cast<const uint32_t*>(entry + 0x0c);
  out[4] = *reinterpret_cast<const uint32_t*>(entry + 0x10);
  out[5] = *reinterpret_cast<const uint32_t*>(entry + 0x14);
  return result;
}

void physx::Sq::AABBPruner::refitUpdatedAndRemoved()
{
}

void physx::Sq::AABBPruner::release()
{
}

// ---- updateBucketPruner @ 0x01367414 ----
// ---- updateBucketPruner @ 01367414 ----
void physx::Sq::AABBPruner::updateBucketPruner()
{
  return;
}

static_assert(sizeof(physx::Sq::physx_Sq_AABBPruner_layout32) == 0x174, "sizeof mismatch");
static_assert(offsetof(physx::Sq::physx_Sq_AABBPruner_layout32, mRebuildRateHint) == 0x110, "mRebuildRateHint");
static_assert(offsetof(physx::Sq::physx_Sq_AABBPruner_layout32, mRebuildPending) == 0x118, "mRebuildPending");
static_assert(sizeof(physx::Sq::AABBPruner) == (sizeof(void*) == 4 ? 0x174u : 0x178u), "AABBPruner sizeof mismatch");
