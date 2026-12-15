// class: physx::Bp::BroadPhaseMBP
// 依据: temp/trials/decompile-all/out/physx__Bp__BroadPhaseMBP.c (0x01314b98..0x0131781c).
#include "gen/physics/physx_Bp_BroadPhaseMBP.h"
#include "gen/physics/physx_ptr_slot.h"
#include "gen/th_abi.h"
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"

namespace {
// PxBroadPhaseCaps 在 gen/types.h 只有前置声明; 按原库写点取视图.
struct PxBroadPhaseCapsView
{
  unsigned int nbRegions;
  unsigned int maxNbRegions;
  unsigned char needBroadphaseBounds;
};

/* 0x01314cd4 取证: 对外缓冲元素 0x28 字节 (见本函数写点).
 * +0x00 六个 float 盒子, +0x18 用户数据 4 字节指针槽, +0x1c 区域物体数, +0x20 第二组计数,
 * +0x24 活跃标志, +0x25 重叠标志. 后半段字段名按 PhysX 静态/动态分列推断, 偏移由写点确定. */
struct PxBroadPhaseRegionInfoView
{
  unsigned int mBoundsBits[6];  // +0x00 盒子 (六个 float 的位型, 原库按 32 位整字写)
  unsigned int mUserData;       // +0x18 4 字节指针槽
  unsigned int mNbObjects;      // +0x1c
  unsigned int mNbSecondary;    // +0x20
  unsigned char mActive;        // +0x24
  unsigned char mOverlap;       // +0x25
  unsigned char _pad_0026[2];
};

/* MBP 区域记录 0x28 字节: +0x04..+0x18 六个盒子分量 (压缩形式: 有序整数右移一位),
 * +0x1c 区域对象 4 字节指针槽, +0x20 活跃标志, +0x24 用户数据. */
struct MbPRegionRecordView
{
  unsigned int f0000_u32;       // +0x00
  unsigned int mBounds[6];      // +0x04
  unsigned int mRegionSlot;     // +0x1c 区域对象 4 字节指针槽
  unsigned int mActiveFlag;     // +0x20
  unsigned int mUserData;       // +0x24 用户数据 4 字节指针槽
};

/* 区域对象 (原库 0x32d0 字节, 本函数只取两处计数; 该类型尚未建模, 按裸偏移视图). */
struct MbPRegionObjectView
{
  unsigned char _pad_0000[0x54];
  unsigned int mNbObjects;      // +0x54
  unsigned char _pad_0058[4];
  unsigned int mNbSecondary;    // +0x5c
};

static_assert(sizeof(PxBroadPhaseRegionInfoView) == 0x28, "PxBroadPhaseRegionInfo 元素步长");
static_assert(offsetof(PxBroadPhaseRegionInfoView, mUserData) == 0x18, "PxBroadPhaseRegionInfo +0x18");
static_assert(offsetof(PxBroadPhaseRegionInfoView, mNbObjects) == 0x1c, "PxBroadPhaseRegionInfo +0x1c");
static_assert(offsetof(PxBroadPhaseRegionInfoView, mNbSecondary) == 0x20, "PxBroadPhaseRegionInfo +0x20");
static_assert(offsetof(PxBroadPhaseRegionInfoView, mActive) == 0x24, "PxBroadPhaseRegionInfo +0x24");
static_assert(offsetof(PxBroadPhaseRegionInfoView, mOverlap) == 0x25, "PxBroadPhaseRegionInfo +0x25");
static_assert(sizeof(MbPRegionRecordView) == 0x28, "MBP 区域记录步长");
static_assert(offsetof(MbPRegionRecordView, mBounds) == 0x04, "MBP 区域记录 +0x04");
static_assert(offsetof(MbPRegionRecordView, mRegionSlot) == 0x1c, "MBP 区域记录 +0x1c");
static_assert(offsetof(MbPRegionRecordView, mActiveFlag) == 0x20, "MBP 区域记录 +0x20");
static_assert(offsetof(MbPRegionRecordView, mUserData) == 0x24, "MBP 区域记录 +0x24");
static_assert(offsetof(MbPRegionObjectView, mNbObjects) == 0x54, "区域对象 +0x54");
static_assert(offsetof(MbPRegionObjectView, mNbSecondary) == 0x5c, "区域对象 +0x5c");

/* 0x01314cd4 的字段/常量取证 (写点与步长). */
const unsigned int kMbpNbRegionsOffset = 0x00;   // MBP 管理器 +0x00 区域数
const unsigned int kMbpRegionsSlotOffset = 0x0c; // MBP 管理器 +0x0c 区域数组 4 字节指针槽
const unsigned int kRegionRecordBytes = 0x28;    // 区域记录步长 (源与目标同一步长)
const int kBoundComponents = 6;                  // 盒子分量个数 (min xyz + max xyz)
const unsigned int kEmptyBoxMin = 0x7e7fffff;    // 空盒 min (最大正数)
const unsigned int kEmptyBoxMax = 0xfe7fffff;    // 空盒 max (最大负数)

/* 原库把盒子分量按「有序整数右移一位」存放 (MBP::addRegion 写 s>>1, s 为 float 位型的有序形).
 * 解码: t = 存储值 << 1; t 的首位为 1 (原负值) 时取 t & 0x7fffffff, 否则取 ~t.
 * 与 MBP::shiftOrigin 的解码口径逐位一致. */
inline unsigned int decodeStoredBound(unsigned int stored)
{
  const unsigned int t = stored << 1;
  return (static_cast<int>(t) < 0) ? (t & 0x7fffffffu) : ~t;
}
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

// ---- getNbRegions @ 0x01314cc8
// 原库: **(dword**)(this+0x58) —— 先取 +0x58 槽里的 MBP 管理器, 再取它的首 dword (区域数).
undefined4 physx::Bp::BroadPhaseMBP::getNbRegions() const
{
  const unsigned int* mbp = static_cast<const unsigned int*>(physx_rt::ptrSlotGet(mMbpSlot));
  return *mbp;
}

// ---- getRegions @ 0x01314cd4
// 原库: 区域数与调用方缓冲容量取小; 逐条把 MBP 的压缩盒子解码成 float 位型, 再按区域对象的两处计数
// 与标志填满 0x28 字节输出记录; 区域对象为空时写「反向空盒」(min 取最大正数, max 取最大负数) 并清零其余字段.
void physx::Bp::BroadPhaseMBP::getRegions(physx::PxBroadPhaseRegionInfo* buffer, unsigned int bufferSize, unsigned int startIndex) const
{
  const unsigned char* const mbp = static_cast<const unsigned char*>(physx_rt::ptrSlotGet(mMbpSlot));
  unsigned int nb = *reinterpret_cast<const unsigned int*>(mbp + kMbpNbRegionsOffset);
  if (bufferSize < nb)
  {
    nb = bufferSize;
  }
  if (nb == 0u)
  {
    return;
  }
  const MbPRegionRecordView* src = reinterpret_cast<const MbPRegionRecordView*>(
      static_cast<const unsigned char*>(
          physx_rt::ptrSlotGet(*reinterpret_cast<const unsigned int*>(mbp + kMbpRegionsSlotOffset))) +
      startIndex * kRegionRecordBytes);
  PxBroadPhaseRegionInfoView* dst = reinterpret_cast<PxBroadPhaseRegionInfoView*>(buffer);
  for (unsigned int i = 0; i < nb; ++i, ++src, ++dst)
  {
    for (int k = 0; k < kBoundComponents; ++k)
    {
      dst->mBoundsBits[k] = decodeStoredBound(src->mBounds[k]);
    }
    if (src->mRegionSlot == 0u)
    {
      dst->mBoundsBits[0] = kEmptyBoxMin;
      dst->mBoundsBits[1] = kEmptyBoxMin;
      dst->mBoundsBits[2] = kEmptyBoxMin;
      dst->mBoundsBits[3] = kEmptyBoxMax;
      dst->mBoundsBits[4] = kEmptyBoxMax;
      dst->mBoundsBits[5] = kEmptyBoxMax;
      dst->mUserData = 0u;
      dst->mNbObjects = 0u;
      dst->mNbSecondary = 0u;
      dst->mActive = 0u;
      dst->mOverlap = 0u;
    }
    else
    {
      const MbPRegionObjectView* const region = reinterpret_cast<const MbPRegionObjectView*>(
          physx_rt::ptrSlotGet(src->mRegionSlot));
      dst->mNbObjects = region->mNbObjects;
      dst->mUserData = src->mUserData;
      dst->mNbSecondary = region->mNbSecondary;
      dst->mOverlap = (src->mActiveFlag != 0u) ? 1u : 0u;
      dst->mActive = 1u;
    }
  }
}

uint physx::Bp::BroadPhaseMBP::addRegion(physx::PxBroadPhaseRegion const&, bool, physx::PxBounds3 const*, float const*)
{
  return (uint)0;
}

undefined4 physx::Bp::BroadPhaseMBP::removeRegion(unsigned int)
{
  return (undefined4)0;
}

// ---- getNbOutOfBoundsObjects @ 0x01314e38
// 原库: 取 MBP 管理器 +0x1070 的 dword (越界对象数).
undefined4 physx::Bp::BroadPhaseMBP::getNbOutOfBoundsObjects() const
{
  const unsigned char* mbp = static_cast<const unsigned char*>(physx_rt::ptrSlotGet(mMbpSlot));
  return *reinterpret_cast<const unsigned int*>(mbp + 0x1070);
}

// ---- getOutOfBoundsObjects @ 0x01314e48
// 原库: 取 MBP 管理器 +0x106c 的 dword (越界对象数组槽).
undefined4 physx::Bp::BroadPhaseMBP::getOutOfBoundsObjects() const
{
  const unsigned char* mbp = static_cast<const unsigned char*>(physx_rt::ptrSlotGet(mMbpSlot));
  return *reinterpret_cast<const unsigned int*>(mbp + 0x106c);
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

// ---- getCurrentNbPairs @ 0x0131781c
// 原库: 取 MBP 管理器 +0x2c 的 dword (当前对数).
undefined4 physx::Bp::BroadPhaseMBP::getCurrentNbPairs() const
{
  const unsigned char* mbp = static_cast<const unsigned char*>(physx_rt::ptrSlotGet(mMbpSlot));
  return *reinterpret_cast<const unsigned int*>(mbp + 0x2c);
}

int physx::Bp::BroadPhaseMBP::postUpdate()
{
  return (int)0;
}

// 原库 32 位对象偏移经 thAt<> 补偿宿主虚表槽宽.
void physx::Bp::BroadPhaseMBP::removeObjects(physx::Bp::BroadPhaseUpdateData const& p1)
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
static_assert(offsetof(physx::Bp::physx_Bp_BroadPhaseMBP_layout32, mMbpSlot) == 0x58, "offset mismatch");
static_assert(offsetof(physx::Bp::physx_Bp_BroadPhaseMBP_layout32, mCreatedPairs) == 0x64, "offset mismatch");
static_assert(offsetof(physx::Bp::physx_Bp_BroadPhaseMBP_layout32, mNbCreatedPairs) == 0x68, "offset mismatch");
static_assert(offsetof(physx::Bp::physx_Bp_BroadPhaseMBP_layout32, mDeletedPairs) == 0x70, "offset mismatch");
static_assert(offsetof(physx::Bp::physx_Bp_BroadPhaseMBP_layout32, mNbDeletedPairs) == 0x74, "offset mismatch");

/* 布局断言: 按字段宽度累加固定布局. */
static_assert(offsetof(physx::Bp::physx_Bp_BroadPhaseMBP_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(physx::Bp::physx_Bp_BroadPhaseMBP_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(physx::Bp::physx_Bp_BroadPhaseMBP_layout32, mMbpSlot) == 88, "offset mismatch");
static_assert(offsetof(physx::Bp::physx_Bp_BroadPhaseMBP_layout32, _pad_005c) == 92, "offset mismatch");
static_assert(offsetof(physx::Bp::physx_Bp_BroadPhaseMBP_layout32, mCreatedPairs) == 100, "offset mismatch");
static_assert(offsetof(physx::Bp::physx_Bp_BroadPhaseMBP_layout32, mNbCreatedPairs) == 104, "offset mismatch");
static_assert(offsetof(physx::Bp::physx_Bp_BroadPhaseMBP_layout32, _pad_006c) == 108, "offset mismatch");
static_assert(offsetof(physx::Bp::physx_Bp_BroadPhaseMBP_layout32, mDeletedPairs) == 112, "offset mismatch");
static_assert(offsetof(physx::Bp::physx_Bp_BroadPhaseMBP_layout32, mNbDeletedPairs) == 116, "offset mismatch");
static_assert(offsetof(physx::Bp::physx_Bp_BroadPhaseMBP_layout32, _pad_0078) == 120, "offset mismatch");
static_assert(sizeof(physx::Bp::physx_Bp_BroadPhaseMBP_layout32) == 144, "sizeof mismatch");
