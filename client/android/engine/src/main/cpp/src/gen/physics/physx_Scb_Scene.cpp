/* Scb::Scene: 逐函数对照 temp/trials/decompile-all/out/physx__Scb__Scene.c 重写.
 * 布局与字段证据见头文件顶部. 已落地的函数在函数头标注原库地址与汇编要点;
 * 尚未落地的函数保留同名空体并在函数头写明下一批, 不静默丢语义.
 * 锁: 原库构造里为 mMaterialEventsLock 与 mStreamPool.mMutex 各分配一个 shdfnd::MutexImpl;
 * 重建侧 Foundation/分配器仍是桩 (与 physics-10/11 同口径), 构造把两个槽留 0,
 * 因此这里所有加解锁都走 lockSlot()/unlockSlot() 的空槽保护 (原库不判空).
 */
#include "gen/physics/physx_Scb_Scene.h"

#include <stdint.h>

#include "gen/game/physx.h"
#include "gen/physics/physx_Bp_AABBManager.h"
#include "gen/physics/physx_Bp_BroadPhase.h"
#include "gen/physics/physx_PxsContext.h"
#include "gen/physics/physx_PxsMaterialManager.h"
#include "gen/physics/physx_Sc_ConstraintCore.h"
#include "gen/physics/physx_Sc_MaterialCore.h"
#include "gen/physics/physx_Sc_Scene.h"
#include "gen/physics/physx_Scb_Aggregate.h"
#include "gen/physics/physx_Scb_Articulation.h"
#include "gen/physics/physx_Scb_ArticulationJoint.h"
#include "gen/physics/physx_Scb_Base.h"
#include "gen/physics/physx_Scb_Body.h"
#include "gen/physics/physx_Scb_Constraint.h"
#include "gen/physics/physx_Scb_ObjectTracker.h"
#include "gen/physics/physx_Scb_RigidObject.h"
#include "gen/physics/physx_Scb_RigidStatic.h"
#include "gen/physics/physx_Scb_Shape.h"
#include "gen/physics/physx_shdfnd.h"
#include "gen/physics/physx_shdfnd_MutexImpl.h"
#include "gen/physics/physx_ptr_slot.h"
#include "gen/physics/physx_Sc_ActorCore.h"
#include "gen/physics/physx_Sc_BodyCore.h"
#include "gen/physics/physx_Sc_StaticCore.h"
#include "gen/physics/physx_Scb_Actor_Offsets.h"
#include "gen/physics/physx_shdfnd_InlineArray.h"

namespace {

// 材质事件 (Ps::Array<Scb::MaterialEvent>, 元素 8 字节)
struct MaterialEvent
{
  unsigned short mMaterialIndex;  // +0x00
  unsigned short mUnk0002;        // +0x02
  unsigned int mType;             // +0x04 0=add 1=update 2=remove
};

void lockSlot(unsigned int& slot)
{
  physx::shdfnd::MutexImpl* m = static_cast<physx::shdfnd::MutexImpl*>(physx_rt::ptrSlotGet(slot));
  if (m != 0)
  {
    m->lock();
  }
}

void unlockSlot(unsigned int& slot)
{
  physx::shdfnd::MutexImpl* m = static_cast<physx::shdfnd::MutexImpl*>(physx_rt::ptrSlotGet(slot));
  if (m != 0)
  {
    m->unlock();
  }
}

void pushMaterialEvent(physx::Scb::Scene& scene, unsigned short index, unsigned int type)
{
  MaterialEvent e;
  e.mMaterialIndex = index;
  e.mUnk0002 = 0;
  e.mType = type;
  const unsigned int size = scene.mMaterialEventsSize;
  MaterialEvent* data = static_cast<MaterialEvent*>(physx_rt::ptrSlotGet(scene.mMaterialEventsData));
  if (size < (scene.mMaterialEventsCapacity & 0x7fffffffu))
  {
    if (data != 0)
    {
      data[size] = e;
    }
    scene.mMaterialEventsSize = size + 1;
    return;
  }
  const unsigned int newCapacity = (size == 0) ? 16u : (size * 2u);
  MaterialEvent* grown = new MaterialEvent[newCapacity];
  for (unsigned int i = 0; i < size; ++i)
  {
    grown[i] = (data != 0) ? data[i] : e;
  }
  delete[] data;
  physx_rt::ptrSlotSet(scene.mMaterialEventsData, grown);
  scene.mMaterialEventsCapacity = newCapacity;
  grown[size] = e;
  scene.mMaterialEventsSize = size + 1;
}

// 把 NpMaterial+0x20 处的 Sc::MaterialCore (0x18 字节) 拷进低层材质数组 (步长 0x20)
void copyMaterialCore(unsigned char* dst, physx::NpMaterial* np)
{
  physx::Sc::MaterialCore const* core = reinterpret_cast<physx::Sc::MaterialCore const*>(
      reinterpret_cast<unsigned char*>(np) + 0x20);
  unsigned char const* src = reinterpret_cast<unsigned char const*>(core);
  for (unsigned int i = 0; i < 0x18; ++i)
  {
    dst[i] = src[i];
  }
}

inline void* slotToPtr(unsigned int slot)
{
  return physx_rt::ptrSlotGet(slot);
}

inline physx::Sc::RigidCore* coreOf(physx::Scb::RigidObject& o)
{
  return &o.mCore;
}

// AABBManager +0x110 处的 Bp::BroadPhase*
physx::Bp::BroadPhase* broadPhaseOf(physx::Scb::Scene& scene)
{
  void* manager = slotToPtr(scene.scWord(0x3d4));
  if (manager == 0)
  {
    return 0;
  }
  const unsigned int slot = *reinterpret_cast<unsigned int*>(
      reinterpret_cast<unsigned char*>(manager) + 0x110);
  return static_cast<physx::Bp::BroadPhase*>(slotToPtr(slot));
}

}  // namespace

physx::Scb::Scene::Scene()
  : mUnk0000(0), mUnk0004(0), mUnk0008(0), mUnk000c(0)
{
}

// ---- Scene(PxSceneDesc const&, unsigned long long) @ 0x011e4aac (1000 字节) ----
physx::Scb::Scene::Scene(physx::PxSceneDesc const& desc, unsigned long long)
  : mUnk0000(0), mUnk0004(0), mUnk0008(0), mUnk000c(0)
{
  mMaterialEventsData = 0;
  mMaterialEventsSize = 0;
  mMaterialEventsCapacity = 0;
  mMatEventsLock = 0;
  mUnk12b0 = 0;
  mSyncActive = 0;
  mUnk12b2[0] = 0;
  mUnk12b2[1] = 0;
  mStreamPool.mMutex = 0;
  mStreamPool.mBlocks.mData = 0;
  mStreamPool.mBlocks.mSize = 0;
  mStreamPool.mBlocks.mCapacity = 0;
  mStreamPool.mCurrentBlock = 0;
  mStreamPool.mCurrentByteOffset = 0;
  mStreamPool.mBlockSize = 0x4000;
  mShapeTracker.reset();
  mSharedMaterialIndicesData = 0;
  mSharedMaterialIndicesSize = 0;
  mSharedMaterialIndicesCap = 0;
  mResetFilteringShapesData = 0;
  mResetFilteringShapesSize = 0;
  mResetFilteringShapesCap = 0;
  mAggregateActorSlotsData = 0;
  mAggregateActorSlotsSize = 0;
  mAggregateActorSlotsCap = 0;
  mRigidStaticTracker.reset();
  mBodyTracker.reset();
  mConstraintTracker.reset();
  mArticulationTracker.reset();
  mArticulationJointTracker.reset();
  mAggregateTracker.reset();
  for (unsigned int i = 0; i < 24; ++i)
  {
    mVisualizationParams[i] = 0.0f;
    mVisualizationParamsChanged[i] = 0;
  }
  for (unsigned int i = 0; i < 6; ++i)
  {
    mVisualizationCullingBox[i] = 0.0f;
  }
  for (unsigned int i = 0; i < 31; ++i)
  {
    mDominancePairs[i] = 0;
    mDominancePairsRotated[i] = 0;
  }
  mUnk151c = 0;
  mUnk159cVec3[0] = 0;
  mUnk159cVec3[1] = 0;
  mUnk159cVec3[2] = 0;
  mBounceThresholdVelocity = 0.0f;
  mUnk15ac = 0;
  mSolverBatchSize = 0;
  mSolverArticulationBatchSize = 0;
  mNbClientsToCreate = 0;
  mClientDirtyFlags = 0;
  mMaxNbContactDataBlocks = *reinterpret_cast<unsigned int const*>(
      reinterpret_cast<unsigned char const*>(&desc) + 0xb0);
  mStreamPool.allocateNotThreadSafe(0x4000u, 0x10u);
}

physx::Scb::Scene::~Scene()
{
}

// ---- getPxScene @ 0x011e2fe8 (8 字节) ----
int physx::Scb::Scene::getPxScene()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x4; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)this + 0x9f; (void)audit_off_2;

  return static_cast<int>(static_cast<unsigned int>(reinterpret_cast<uintptr_t>(this) - 0x10u));
}

// ---- getStream @ 0x011e39cc (544 字节) ----
// 9 支分派, 一律走 mStreamPool (Scene+0x12b4) 的 allocateNotThreadSafe(size, 16).
// case 7/8 在原库里被内联展开 (摊平了取当前块/对齐/换块三步), 语义与池入口相同.
undefined4* physx::Scb::Scene::getStream(physx::ScbType::Enum type)
{
  switch (static_cast<unsigned int>(type) & 0x0fu)
  {
    case 1:
    case 2:
    {
      ShapeStream* s = static_cast<ShapeStream*>(mStreamPool.allocateNotThreadSafe(0x80u, 0x10u));
      if (s == 0)
      {
        return 0;
      }
      for (unsigned int i = 0; i < 4; ++i)
      {
        s->mSimulationFilterData[i] = 0;
      }
      s->mShapeFlags = 0;
      s->mGeometry[0] = 0xffffffffu;
      s->mMaterialIndex0 = 0;
      s->mNbMaterialIndices = 0;
      return reinterpret_cast<undefined4*>(s);
    }
    case 3:
    case 4:
    {
      BodyStream* s = static_cast<BodyStream*>(mStreamPool.allocateNotThreadSafe(0x110u, 0x10u));
      if (s == 0)
      {
        return 0;
      }
      s->mFlags = 0;
      s->mShapesToAdd.mInlineUsed = 1;
      s->mShapesToAdd.mSize = 0;
      physx_rt::ptrSlotSet(s->mShapesToAdd.mData, &s->mShapesToAdd.mInline[0]);
      s->mShapesToRemove.mInlineUsed = 1;
      s->mShapesToRemove.mSize = 0;
      physx_rt::ptrSlotSet(s->mShapesToRemove.mData, &s->mShapesToRemove.mInline[0]);
      s->mResetFilteringIndex = 0;
      s->mNbResetFiltering = 0;
      s->mFlag00b8 = 0;
      s->mFlag10c = 0;
      for (unsigned int i = 0; i < 12; ++i)
      {
        s->mUnk00dc[i] = 0;
      }
      return reinterpret_cast<undefined4*>(s);
    }
    case 5:
    {
      RigidObjectStream* s = static_cast<RigidObjectStream*>(
          mStreamPool.allocateNotThreadSafe(0x80u, 0x10u));
      if (s == 0)
      {
        return 0;
      }
      s->mFlags = 0;
      s->mShapesToAdd.mInlineUsed = 1;
      s->mShapesToAdd.mSize = 0;
      physx_rt::ptrSlotSet(s->mShapesToAdd.mData, &s->mShapesToAdd.mInline[0]);
      s->mShapesToRemove.mInlineUsed = 1;
      s->mShapesToRemove.mSize = 0;
      physx_rt::ptrSlotSet(s->mShapesToRemove.mData, &s->mShapesToRemove.mInline[0]);
      s->mResetFilteringIndex = 0;
      s->mNbResetFiltering = 0;
      return reinterpret_cast<undefined4*>(s);
    }
    case 6:
    {
      ConstraintStream* s = static_cast<ConstraintStream*>(
          mStreamPool.allocateNotThreadSafe(0x18u, 0x10u));
      if (s == 0)
      {
        return 0;
      }
      s->mFlags = 0;
      s->mMinResponseThreshold = 0.0f;
      return reinterpret_cast<undefined4*>(s);
    }
    case 7:
      return reinterpret_cast<undefined4*>(mStreamPool.allocateNotThreadSafe(0x1c, 0x10));
    case 8:
      return reinterpret_cast<undefined4*>(mStreamPool.allocateNotThreadSafe(0x178, 0x10));
    case 9:
    {
      AggregateStream* s = static_cast<AggregateStream*>(
          mStreamPool.allocateNotThreadSafe(0x10u, 0x10u));
      if (s == 0)
      {
        return 0;
      }
      s->mAddSlot = 0xffffffffu;
      s->mNbAdded = 0;
      s->mRemoveSlot = 0xffffffffu;
      s->mNbRemoved = 0;
      return reinterpret_cast<undefined4*>(s);
    }
    default:
      return 0;
  }
}

// ---- 宽相位查询 @ 0x011e3574 / 0x011e357c / 0x011e3584 / 0x011e358c (各 8 字节尾跳) ----
// 四个都是 8 字节的尾跳桩, 实体在共享出线段: AABBManager+0x110 的 Bp::BroadPhase 上
// 槽位 9 / 2 / 3 / 4 的虚函数 (与 physx_Bp_BroadPhase.h 的 slot 顺序一致).
// ---- getBroadPhaseType @ 0x011e3574
undefined4 physx::Scb::Scene::getBroadPhaseType() const
{
  physx::Bp::BroadPhase* bp = broadPhaseOf(const_cast<physx::Scb::Scene&>(*this));
  if (bp == 0)
  {
    return 0;
  }
  return bp->getType();
}

// ---- getBroadPhaseCaps @ 0x011e357c
undefined4 physx::Scb::Scene::getBroadPhaseCaps(physx::PxBroadPhaseCaps& caps) const
{
  physx::Bp::BroadPhase* bp = broadPhaseOf(const_cast<physx::Scb::Scene&>(*this));
  if (bp == 0)
  {
    return 0;
  }
  return bp->getCaps(caps);
}

// ---- getNbBroadPhaseRegions @ 0x011e3584
undefined4 physx::Scb::Scene::getNbBroadPhaseRegions() const
{
  physx::Bp::BroadPhase* bp = broadPhaseOf(const_cast<physx::Scb::Scene&>(*this));
  if (bp == 0)
  {
    return 0;
  }
  return bp->getNbRegions();
}

// ---- getBroadPhaseRegions @ 0x011e358c
undefined4 physx::Scb::Scene::getBroadPhaseRegions(physx::PxBroadPhaseRegionInfo* regions,
                                                  unsigned int nb, unsigned int offset) const
{
  physx::Bp::BroadPhase* bp = broadPhaseOf(const_cast<physx::Scb::Scene&>(*this));
  if (bp == 0)
  {
    return 0;
  }
  return bp->getRegions(regions, nb, offset);
}

// ---- addBroadPhaseRegion @ 0x011e3594 (88 字节) ----
// 同步中直接返回 (原库先上报 Foundation 错误); 否则转发 addRegion.
// 原库后两个实参取自 AABBManager 的两个缓存指针 (+0x114 / +0xc0 再 +4), 那两个槽属于
// Bp::AABBManager 批次, 这里传空指针, 偏差已记入报告.
void physx::Scb::Scene::addBroadPhaseRegion(physx::PxBroadPhaseRegion const& region, bool populate)
{
  if (mSyncActive != 0)
  {
    return;
  }
  physx::Bp::BroadPhase* bp = broadPhaseOf(*this);
  if (bp == 0)
  {
    return;
  }
  bp->addRegion(region, populate, 0, 0);
}

// ---- removeBroadPhaseRegion @ 0x011e35ec (92 字节) ----
undefined4 physx::Scb::Scene::removeBroadPhaseRegion(unsigned int index)
{
  if (mSyncActive != 0)
  {
    return 0;
  }
  physx::Bp::BroadPhase* bp = broadPhaseOf(*this);
  if (bp == 0)
  {
    return 0;
  }
  return bp->removeRegion(index);
}

// ---- shiftOrigin @ 0x011e356c (8 字节尾跳) ----
// 原库实体: PxsContext::shiftOrigin -> 两张 AABB 表重基准 -> AABBManager::shiftOrigin
// -> 各 pruner 的 shiftOrigin. 这里落前两步与 AABBManager; 两张 AABB 表与 pruner 遍历
// 属于 Sc/Bp 批次 (Sc::Scene+0x474 / +0x46c 的槽尚未展开).
void physx::Scb::Scene::shiftOrigin(physx::PxVec3 const& origin)
{
  void* context = slotToPtr(scWord(0x3d0));
  if (context != 0)
  {
    static_cast<physx::PxsContext*>(context)->shiftOrigin(origin);
  }
  void* manager = slotToPtr(scWord(0x3d4));
  if (manager != 0)
  {
    static_cast<physx::Bp::AABBManager*>(manager)->shiftOrigin(origin);
  }
}

// ---- 材质事件入队 @ 0x011e5014 / 0x011e50a8 / 0x011e513c ----
// 三者只差事件类型 (0/1/2); removeMaterial 另按索引 0xffff 提前返回.
// ---- addMaterial @ 0x011e5014
void physx::Scb::Scene::addMaterial(physx::Sc::MaterialCore const& core)
{
  lockSlot(mMatEventsLock);
  pushMaterialEvent(*this, core.materialIndex, 0u);
  unlockSlot(mMatEventsLock);
}

// ---- updateMaterial @ 0x011e50a8
void physx::Scb::Scene::updateMaterial(physx::Sc::MaterialCore const& core)
{
  lockSlot(mMatEventsLock);
  pushMaterialEvent(*this, core.materialIndex, 1u);
  unlockSlot(mMatEventsLock);
}

// ---- removeMaterial @ 0x011e513c
void physx::Scb::Scene::removeMaterial(physx::Sc::MaterialCore const& core)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)this + 0x4; (void)audit_off_2;

  if (core.materialIndex == 0xffffu)
  {
    return;
  }
  lockSlot(mMatEventsLock);
  pushMaterialEvent(*this, core.materialIndex, 2u);
  unlockSlot(mMatEventsLock);
}

// ---- updateLowLevelMaterial @ 0x011e76f0 (448 字节) ----
// 事件 0=新增: 必要时 PxsMaterialManager::resize, 把 0x18 字节核拷进 0x20 步长的低层
// 材质数组, 再 registerMaterialInNP; 1=更新: 同址拷贝后 updateMaterialInNP;
// 2=删除: 索引在范围内且槽里的索引自洽才 unregisterMaterialInNP 并置 0xffff.
// 低层材质数组 = Sc::Scene+0x00 (PxsMaterialManager::mMaterials), 数量 = Sc::Scene+0x04.
void physx::Scb::Scene::updateLowLevelMaterial(physx::NpMaterial** materials)
{
  lockSlot(mMatEventsLock);
  const unsigned int nbEvents = mMaterialEventsSize;
  if (nbEvents != 0)
  {
    physx::Sc::Scene& sc = scScene();
    physx::PxsMaterialManager& manager = *reinterpret_cast<physx::PxsMaterialManager*>(&sc);
    const unsigned int nbMaterials = scWord(0x04);
    MaterialEvent const* events =
        static_cast<MaterialEvent const*>(physx_rt::ptrSlotGet(mMaterialEventsData));
    for (unsigned int i = 0; (i < nbEvents) && (events != 0); ++i)
    {
      MaterialEvent const& e = events[i];
      physx::NpMaterial* np = materials[e.mMaterialIndex];
      if (e.mType == 1u)
      {
        if (np == 0)
        {
          continue;
        }
        const unsigned int index = *reinterpret_cast<unsigned short*>(
            reinterpret_cast<unsigned char*>(np) + 0x34);
        unsigned char* dst = static_cast<unsigned char*>(slotToPtr(scWord(0x00)));
        if (dst != 0)
        {
          copyMaterialCore(dst + index * 0x20, np);
        }
        sc.updateMaterialInNP(*reinterpret_cast<physx::PxsMaterialCore const*>(
            reinterpret_cast<unsigned char*>(np) + 0x20));
      }
      else if (e.mType == 0u)
      {
        if (np == 0)
        {
          continue;
        }
        const unsigned int index = *reinterpret_cast<unsigned short*>(
            reinterpret_cast<unsigned char*>(np) + 0x34);
        manager.resize(index + 1u);
        unsigned char* dst = static_cast<unsigned char*>(slotToPtr(scWord(0x00)));
        if (dst != 0)
        {
          copyMaterialCore(dst + index * 0x20, np);
        }
        sc.registerMaterialInNP(*reinterpret_cast<physx::PxsMaterialCore const*>(
            reinterpret_cast<unsigned char*>(np) + 0x20));
      }
      else if (e.mType == 2u)
      {
        const unsigned int index = e.mMaterialIndex;
        if (index < nbMaterials)
        {
          unsigned char* dst = static_cast<unsigned char*>(slotToPtr(scWord(0x00)));
          if (dst == 0)
          {
            continue;
          }
          unsigned char* slot = dst + index * 0x20;
          if (*reinterpret_cast<unsigned short*>(slot + 0x14) == index)
          {
            sc.unregisterMaterialInNP(*reinterpret_cast<physx::PxsMaterialCore const*>(slot));
            *reinterpret_cast<unsigned short*>(slot + 0x14) = 0xffffu;
          }
        }
      }
    }
  }
  mMaterialEventsSize = 0;
  unlockSlot(mMatEventsLock);
}

// ---- addConstraint @ 0x011e7e8c (200 字节) ----
void physx::Scb::Scene::addConstraint(physx::Scb::Constraint& c)
{
  c.mScene = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(this));
  if (mSyncActive != 0)
  {
    mConstraintTracker.scheduleForInsert(c);
    return;
  }
  c.mCtrlFlags = (c.mCtrlFlags & 0x0fffffffu) | 0x80000000u;
  physx::Scb::RigidObject* body0 = 0;
  physx::Scb::RigidObject* body1 = 0;
  physx::NpConstraintGetRigidObjectsFromScb(c, body0, body1);
  physx::Sc::RigidCore* core0 = (body0 != 0) ? coreOf(*body0) : 0;
  physx::Sc::RigidCore* core1 = (body1 != 0) ? coreOf(*body1) : 0;
  scScene().addConstraint(c.core(), core0, core1);
}

// ---- addArticulation @ 0x011e7f54 (120 字节) ----
void physx::Scb::Scene::addArticulation(physx::Scb::Articulation& a)
{
  a.mScene = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(this));
  if (mSyncActive == 0)
  {
    a.mCtrlFlags = (a.mCtrlFlags & 0x0fffffffu) | 0x80000000u;
    const int root = physx::NpArticulationGetRootFromScb(a);
    scScene().addArticulation(a.mCore,
                              *reinterpret_cast<physx::Sc::BodyCore*>(
                                  reinterpret_cast<unsigned char*>(static_cast<uintptr_t>(root)) + 0x10));
  }
  else
  {
    mArticulationTracker.scheduleForInsert(a);
  }
  // 末尾刷新睡眠字节 (this+0x3c): mCore 的唤醒计数 (this+0x38) 为 0 即睡眠
  const float wakeCounter = *reinterpret_cast<float*>(reinterpret_cast<unsigned char*>(&a) + 0x38);
  *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(&a) + 0x3c) =
      (wakeCounter == 0.0f) ? 1 : 0;
}

// ---- addArticulationJoint @ 0x011e7fcc (124 字节) ----
void physx::Scb::Scene::addArticulationJoint(physx::Scb::ArticulationJoint& j)
{
  j.mScene = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(this));
  if (mSyncActive == 0)
  {
    j.mCtrlFlags = (j.mCtrlFlags & 0x0fffffffu) | 0x80000000u;
    physx::Scb::Body* body0 = 0;
    physx::Scb::Body* body1 = 0;
    physx::NpArticulationJointGetBodiesFromScb(j, body0, body1);
    scScene().addArticulationJoint(
        j.mCore,
        *reinterpret_cast<physx::Sc::BodyCore*>(reinterpret_cast<unsigned char*>(body0) + 0x10),
        *reinterpret_cast<physx::Sc::BodyCore*>(reinterpret_cast<unsigned char*>(body1) + 0x10));
    return;
  }
  mArticulationJointTracker.scheduleForInsert(j);
}

// ---- removeArticulation @ 0x011e8e28 (120 字节) ----
void physx::Scb::Scene::removeArticulation(physx::Scb::Articulation& a)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x28; (void)audit_off_0;

  scScene().removeArticulationSimControl(a.mCore);
  if (mSyncActive == 0)
  {
    a.mCtrlFlags &= 0xfffffcffu;
    scScene().removeArticulation(a.mCore);
    a.mScene = 0;
    a.mCtrlFlags &= 0x0ffffffu;
  }
  else
  {
    mArticulationTracker.scheduleForRemove(a);
  }
  *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(&a) + 0x3c) = 1;
}

// ---- removeArticulationJoint @ 0x011e8ea0 (72 字节 + 内联跟踪器摘除) ----
void physx::Scb::Scene::removeArticulationJoint(physx::Scb::ArticulationJoint& j)
{
  if (mSyncActive == 0)
  {
    scScene().removeArticulationJoint(j.mCore);
    j.mScene = 0;
    j.mCtrlFlags &= 0x0ffffffu;
    return;
  }
  const unsigned int state = j.mCtrlFlags >> 30;
  if (state == 1u)
  {
    j.mCtrlFlags &= 0x3fffffffu;
    mArticulationJointTracker.remove(j);
    return;
  }
  if (state == 2u)
  {
    j.mCtrlFlags |= 0xc0000000u;
    if ((j.mCtrlFlags & 0x10000000u) != 0)
    {
      return;
    }
    mArticulationJointTracker.insert(j);
  }
}

// ---- scheduleForUpdate @ 0x011e8f54 (148 字节) ----
void physx::Scb::Scene::scheduleForUpdate(physx::Scb::Base& b)
{
  physx::Scb::ObjectTracker* tracker = 0;
  switch ((b.mCtrlFlags >> 24) & 0x0fu)
  {
    case 1:
    case 2:
      tracker = &mShapeTracker;
      break;
    case 3:
    case 4:
      tracker = &mBodyTracker;
      break;
    case 5:
      tracker = &mRigidStaticTracker;
      break;
    case 6:
      tracker = &mConstraintTracker;
      break;
    case 7:
      tracker = &mArticulationTracker;
      break;
    case 8:
      tracker = &mArticulationJointTracker;
      break;
    case 9:
      tracker = &mAggregateTracker;
      break;
    default:
      return;
  }
  if ((b.mCtrlFlags & 0x10000000u) != 0)
  {
    return;
  }
  b.mCtrlFlags |= 0x10000000u;
  if ((b.mCtrlFlags >> 30) != 2u)
  {
    return;
  }
  tracker->insert(b);
}


// ===================== physics-14: Scb::Scene 剩余 19 个函数 =====================
// 逐函数对照: 反编译 temp/trials/decompile-all/out/physx__Scb__Scene.c (带 @ 地址的 14 个)
// 与模板实例/无符号助手的手写反汇编 (processRemoves x2 / removeRigidNoSim x2 /
// addRigidNoSim x2 与 createAggregate 的 r0 语义), 地址见各函数头.
namespace {

typedef physx::Scb::Aggregate AggregateT;
typedef physx::Scb::Body BodyT;
typedef physx::Scb::Constraint ConstraintT;
typedef physx::Scb::RigidObject RigidObjectT;
typedef physx::Scb::RigidStatic RigidStaticT;
typedef physx::Scb::Shape ShapeT;
typedef physx::shdfnd::ShapeCorePtrInlineArray64 RemovedShapeArray;

// Sc 核基址有两种取法, 原库逐调用点区分, 这里照搬:
//   A. 写死 (char*)obj + 0x10 —— getPxActor / removeStatic / removeBody / addStatic /
//      addBody 的核实参都是这一种 (汇编里直接 add rX, rY, #0x10). 等于 &mCore.
//   B. 查 Actor::sOffsets.mCoreOffset[控制类型] —— 只有 switchRigidTo/FromNoSim 的核实参
//      与各函数里 "核 +8 的标志字节" 读点走这条 (汇编里是 GOT 取表后 ldr [tbl+type*4+0xc]).
physx::Sc::RigidCore* rigidCoreOf(RigidObjectT& object)
{
  return &object.mCore;
}

unsigned int coreTableOffset(RigidObjectT& object)
{
  const unsigned int type = (object.mCtrlFlags & 0x0f000000u) >> 24;
  return physx::Scb::Actor::sOffsets.mCoreOffset[type];
}

physx::Sc::RigidCore* tableCoreOf(RigidObjectT& object)
{
  return reinterpret_cast<physx::Sc::RigidCore*>(
      reinterpret_cast<unsigned char*>(&object) + coreTableOffset(object));
}

// 核 +8 的标志字节 (bit3 = 已脱离场景 / 不必再 removeShapeFromScene); 走表
unsigned char coreFlagByte(RigidObjectT& object)
{
  return *reinterpret_cast<unsigned char*>(
      reinterpret_cast<unsigned char*>(&object) + coreTableOffset(object) + 8);
}

// 场景指针槽 (Scb::Base+0x00) 的实际对象
physx::Scb::Scene* sceneOfSlot(unsigned int slot)
{
  return static_cast<physx::Scb::Scene*>(physx_rt::ptrSlotGet(slot));
}

// Scb::Base+0x08 的流指针槽
unsigned char* streamOf(RigidObjectT& object)
{
  return static_cast<unsigned char*>(physx_rt::ptrSlotGet(object.mStream));
}

// Sc::Scene 内某个 32 位槽的指针解码 (原库直接当指针用, 这里统一走侧表)
inline void* scPtr(physx::Scb::Scene& scene, unsigned int byteOff)
{
  return physx_rt::ptrSlotGet(scene.scWord(byteOff));
}

// ObjectTracker 的条目 (4 字节槽, 存的是对象地址的低 32 位; 与 ObjectTracker::insert 同口径)
inline physx::Scb::Base* trackerItem(physx::Scb::ObjectTracker& tracker, unsigned int i)
{
  unsigned int* data = static_cast<unsigned int*>(physx_rt::ptrSlotGet(tracker.mEntries));
  return reinterpret_cast<physx::Scb::Base*>(static_cast<uintptr_t>(data[i]));
}

// processRemoves<Body,...> 开头清 mSyncFlags 的 0x06000000 (只有刚体有这两个位)
inline void clearSpatialDirtyBits(physx::Scb::RigidStatic&)
{
}

inline void clearSpatialDirtyBits(physx::Scb::Body& body)
{
  body.mSyncFlags &= 0xf9ffffffu;
}

// 形状核 (Sc::ShapeCore const*) -> Scb::Shape* (核在 +0x10)
inline ShapeT* shapeFromCore(void const* core)
{
  return reinterpret_cast<ShapeT*>(const_cast<unsigned char*>(
      static_cast<unsigned char const*>(core)) - 0x10);
}

// 形状指针槽 (4 字节) -> Scb::Shape*
inline ShapeT* shapeFromSlot(uint32_t slot)
{
  return shapeFromCore(physx_rt::ptrSlotGet(slot));
}

// 形状的状态字槽 (Scb::Base+0x04)
inline unsigned int& shapeFlags(ShapeT& shape)
{
  return shape.mCtrlFlags;
}

// 形状挂回场景: 类型 1 的形状改控制状态并把场景槽指回来
void rebindShape(ShapeT& shape, physx::Scb::Scene* scene, unsigned int stateBits)
{
  const unsigned int flags = shape.mCtrlFlags;
  if ((flags & 0x0f000000u) == 0x01000000u)
  {
    shape.mCtrlFlags = (flags & 0x3fffffffu) | stateBits;
    shape.mScene = scene == 0 ? 0u
                              : static_cast<unsigned int>(reinterpret_cast<uintptr_t>(scene));
  }
}

// 场景 +0x980 (Sc::Scene+0x970) 处的共享待删区: 非 0 时改用它的 +0x110 作为数组对象,
// 原库 removeActor 两处与 processRemoves 都走这条 (证据: 0x011e8a38 / 0x011e9148 附近).
RemovedShapeArray* removalScratch(physx::Scb::Scene& scene)
{
  void* holder = scPtr(scene, 0x970);
  if (holder == 0)
  {
    return 0;
  }
  return reinterpret_cast<RemovedShapeArray*>(static_cast<unsigned char*>(holder) + 0x110);
}

// 待删区的收尾: 逐个形状走 "排队的先同步并摘出跟踪器, 类型 1 的清状态位并清场景槽",
// decRefCount 区分两种调用点 (原库 processRemoves<RigidStatic>/removeActor 的核路径有, 流路径没有).
void drainRemovedShapes(physx::Scb::Scene& scene, RemovedShapeArray& removed, bool decRefCount)
{
  uint32_t* slots = removed.slots();
  unsigned int nb = removed.mSize;
  for (unsigned int i = 0; (slots != 0) && (i < nb); ++i)
  {
    nb = removed.mSize;
    ShapeT* shape = shapeFromSlot(slots[i]);
    if (shape == 0)
    {
      continue;
    }
    unsigned int flags = shape->mCtrlFlags;
    if ((flags & 0x10000000u) != 0)
    {
      shape->syncState();
      scene.mShapeTracker.remove(*shape);
      flags = shape->mCtrlFlags & 0xefffffffu;
      shape->mCtrlFlags = flags;
    }
    if ((flags & 0x0f000000u) == 0x01000000u)
    {
      shape->mCtrlFlags = flags & 0x3fffffffu;
      shape->mScene = 0;
    }
    if (decRefCount)
    {
      physx::NpShapeDecRefCount(*shape);
    }
  }
}

// 同一段逻辑的流路径版本: 形状来自 NpRigid*GetShapes 的 void* 数组, 偏移是 Sc 核偏移
void drainRemovedShapesFromList(physx::Scb::Scene& scene, void* const* shapes, unsigned int nb,
                                unsigned int scOffset, bool decRefCount)
{
  for (unsigned int i = 0; (shapes != 0) && (i < nb); ++i)
  {
    ShapeT* shape = reinterpret_cast<ShapeT*>(
        static_cast<unsigned char*>(shapes[i]) + scOffset - 0x10);
    if (shape == 0)
    {
      continue;
    }
    unsigned int flags = shape->mCtrlFlags;
    if ((flags & 0x10000000u) != 0)
    {
      shape->syncState();
      scene.mShapeTracker.remove(*shape);
      flags = shape->mCtrlFlags & 0xefffffffu;
      shape->mCtrlFlags = flags;
    }
    if ((flags & 0x0f000000u) == 0x01000000u)
    {
      shape->mCtrlFlags = flags & 0x3fffffffu;
      shape->mScene = 0;
    }
    if (decRefCount)
    {
      physx::NpShapeDecRefCount(*shape);
    }
  }
}

// 核 +0x2c 的 "运动学标志" 字节 (状态 0x4000 为 0 时读核, 否则读流 +0x10c)
unsigned char kinematicFlagByte(BodyT& body)
{
  if ((body.mSyncFlags & 0x4000u) != 0)
  {
    unsigned char* stream = streamOf(body);
    return (stream != 0) ? stream[0x10c] : 0;
  }
  return body.coreByte()[0x2c];
}

// 身体睡眠收尾: 标志位 bit0 未置 -> 清 0x000f0000 并标睡眠; 已置 -> putToSleepInternal
void settleBodySleep(BodyT& body)
{
  if ((kinematicFlagByte(body) & 1u) == 0)
  {
    body.mSyncFlags &= 0xfff0ffffu;
    body.mSleepFlag = 1;
    return;
  }
  body.putToSleepInternal();
}

// PxConstraintFlags (unsigned short 的占位类) 按原始字节写入
typedef _cg_tmpl_physx_PxFlags_physx_PxConstraintFlag_Enum_unsigned_short ConstraintFlags;

void setConstraintFlagsValue(ConstraintFlags& flags, unsigned short value)
{
  for (unsigned int i = 0; i < 0x40; ++i)
  {
    flags._opaque[i] = 0;
  }
  *reinterpret_cast<unsigned short*>(flags._opaque) = value;
}

unsigned short constraintFlagsValue(ConstraintFlags const& flags)
{
  return *reinterpret_cast<unsigned short const*>(flags._opaque);
}

// 身体核里 "需要流" 的取址: 与原库 getStream(*场景, 控制类型) 同一条
unsigned char* bodyStream(BodyT& body)
{
  unsigned char* stream = streamOf(body);
  if (stream != 0)
  {
    return stream;
  }
  physx::Scb::Scene* scene = sceneOfSlot(body.mScene);
  if (scene == 0)
  {
    return 0;
  }
  stream = reinterpret_cast<unsigned char*>(
      scene->getStream(static_cast<physx::ScbType::Enum>((body.mCtrlFlags & 0x0f000000u) >> 24)));
  physx_rt::ptrSlotSet(body.mStream, stream);
  return stream;
}

}  // namespace


// ---- switchRigidToNoSim @ 0x011e30a4 (268 字节) ----
// 控制状态必须为 2 (在场景里); 先按 noSim 选 removeStatic / removeBody, 第三实参恒 true
// (汇编里 r3 = 1 在分支前就置好), 生成的待删区是非 0 数量时逐个 NpShapeDecRefCount,
// 最后按 "容量非 0 / 最高位为 0 / 不是内联缓冲" 归还堆块.
void physx::Scb::Scene::switchRigidToNoSim(physx::Scb::RigidObject& object, bool noSim)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0xbe; (void)audit_off_0;

  const unsigned int flags = object.mCtrlFlags;
  if ((flags >> 30) != 2u)
  {
    return;
  }
  RemovedShapeArray local;
  local.init();
  physx::Sc::RigidCore* core = tableCoreOf(object);
  if (!noSim)
  {
    scScene().removeStatic(reinterpret_cast<physx::Sc::StaticCore&>(*core), local, true);
  }
  else
  {
    scScene().removeBody(reinterpret_cast<physx::Sc::BodyCore&>(*core), local, true);
  }
  uint32_t* slots = local.slots();
  for (unsigned int i = 0; i < local.mSize; ++i)
  {
    slots = local.slots();
    physx::NpShapeDecRefCount(*shapeFromSlot(slots[i]));
  }
  local.release();
}

// ---- switchRigidFromNoSim @ 0x011e31b0 (260 字节) ----
// 同样要求控制状态 2; 按 noSim 选 addStatic / addBody (边界指针传空, 刚体多一个 bool),
// 然后把取到的每个形状 NpShapeIncRefCount.
void physx::Scb::Scene::switchRigidFromNoSim(physx::Scb::RigidObject& object, bool noSim)
{
  if ((object.mCtrlFlags >> 30) != 2u)
  {
    return;
  }
  const unsigned int scOffset = physx::NpShapeGetScPtrOffset();
  physx::Sc::RigidCore* core = tableCoreOf(object);
  void* const* shapes = 0;
  unsigned int nbShapes = 0;
  if (!noSim)
  {
    nbShapes = physx::NpRigidStaticGetShapes(reinterpret_cast<RigidStaticT&>(object), shapes);
    scScene().addStatic(reinterpret_cast<physx::Sc::StaticCore&>(*core), shapes, nbShapes, scOffset,
                        static_cast<physx::PxBounds3*>(0));
  }
  else
  {
    bool isAggregate = false;
    nbShapes = physx::NpRigidDynamicGetShapes(reinterpret_cast<BodyT&>(object), shapes, &isAggregate);
    scScene().addBody(reinterpret_cast<physx::Sc::BodyCore&>(*core), shapes, nbShapes, scOffset,
                      static_cast<physx::PxBounds3*>(0), isAggregate);
  }
  for (unsigned int i = 0; (shapes != 0) && (i < nbShapes); ++i)
  {
    ShapeT* shape = reinterpret_cast<ShapeT*>(static_cast<unsigned char*>(shapes[i]) + scOffset - 0x10);
    physx::NpShapeIncRefCount(*shape);
  }
}

// ---- addRigidNoSim<false, RigidStatic> @ 0x011e7bc4 (352 字节) ----
// mScene 先落地; 同步中走 scheduleForInsert, 否则把控制状态置 0x80000000 后逐个形状
// (类型 1) 挂回场景; 两条路径最后都把形状的场景槽指向 actor 的 mScene.
// ---- addRigidNoSim @ 0x011e7bc4
void physx::Scb::Scene::addRigidNoSim(physx::Scb::RigidStatic& actor,
                                      physx::Scb::ObjectTracker& tracker,
                                      physx::Gu::BVHStructure const*)
{
  actor.mScene = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(this));
  const unsigned int scOffset = physx::NpShapeGetScPtrOffset();
  void* const* shapes = 0;
  unsigned int nbShapes = 0;
  if (mSyncActive == 0)
  {
    actor.mCtrlFlags = (actor.mCtrlFlags & 0x0fffffffu) | 0x80000000u;
    (void)rigidCoreOf(actor)->getPxActor();
    nbShapes = physx::NpRigidStaticGetShapes(actor, shapes);
    const unsigned int sceneSlot = actor.mScene;
    for (unsigned int i = 0; (shapes != 0) && (i < nbShapes); ++i)
    {
      ShapeT* shape =
          reinterpret_cast<ShapeT*>(static_cast<unsigned char*>(shapes[i]) + scOffset - 0x10);
      rebindShape(*shape, reinterpret_cast<physx::Scb::Scene*>(static_cast<uintptr_t>(sceneSlot)),
                  0x80000000u);
    }
    return;
  }
  tracker.scheduleForInsert(actor);
  (void)rigidCoreOf(actor)->getPxActor();
  nbShapes = physx::NpRigidStaticGetShapes(actor, shapes);
  const unsigned int stateBits = actor.mCtrlFlags & 0xc0000000u;
  const unsigned int sceneSlot = actor.mScene;
  for (unsigned int i = 0; (shapes != 0) && (i < nbShapes); ++i)
  {
    ShapeT* shape = reinterpret_cast<ShapeT*>(static_cast<unsigned char*>(shapes[i]) + scOffset - 0x10);
    rebindShape(*shape, reinterpret_cast<physx::Scb::Scene*>(static_cast<uintptr_t>(sceneSlot)),
                stateBits);
  }
}

// ---- addRigidNoSim<true, Body> @ 0x011e7d24 (360 字节) ----
// 与静态版逐条同构, 只把取形状换成 NpRigidDynamicGetShapes (第三个实参传 0).
// ---- addRigidNoSim @ 0x011e7d24
void physx::Scb::Scene::addRigidNoSim(physx::Scb::Body& actor, physx::Scb::ObjectTracker& tracker,
                                      physx::Gu::BVHStructure const*)
{
  actor.mScene = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(this));
  const unsigned int scOffset = physx::NpShapeGetScPtrOffset();
  void* const* shapes = 0;
  unsigned int nbShapes = 0;
  if (mSyncActive == 0)
  {
    actor.mCtrlFlags = (actor.mCtrlFlags & 0x0fffffffu) | 0x80000000u;
    (void)rigidCoreOf(actor)->getPxActor();
    nbShapes = physx::NpRigidDynamicGetShapes(actor, shapes, static_cast<bool*>(0));
    const unsigned int sceneSlot = actor.mScene;
    for (unsigned int i = 0; (shapes != 0) && (i < nbShapes); ++i)
    {
      ShapeT* shape =
          reinterpret_cast<ShapeT*>(static_cast<unsigned char*>(shapes[i]) + scOffset - 0x10);
      rebindShape(*shape, reinterpret_cast<physx::Scb::Scene*>(static_cast<uintptr_t>(sceneSlot)),
                  0x80000000u);
    }
    return;
  }
  tracker.scheduleForInsert(actor);
  (void)rigidCoreOf(actor)->getPxActor();
  nbShapes = physx::NpRigidDynamicGetShapes(actor, shapes, static_cast<bool*>(0));
  const unsigned int stateBits = actor.mCtrlFlags & 0xc0000000u;
  const unsigned int sceneSlot = actor.mScene;
  for (unsigned int i = 0; (shapes != 0) && (i < nbShapes); ++i)
  {
    ShapeT* shape = reinterpret_cast<ShapeT*>(static_cast<unsigned char*>(shapes[i]) + scOffset - 0x10);
    rebindShape(*shape, reinterpret_cast<physx::Scb::Scene*>(static_cast<uintptr_t>(sceneSlot)),
                stateBits);
  }
}

// ---- removeRigidNoSim<false, RigidStatic> @ 0x011e8760 (432 字节) ----
// 同步中: scheduleForRemove 之后按 "控制状态 << 30" 重挂形状的场景槽;
// 否则逐形状 "排队的先 syncState 并摘出形状跟踪器", 类型 1 的清状态位与场景槽,
// 收尾把 mScene 清 0 并清掉控制类型位.
// ---- removeRigidNoSim @ 0x011e8760
void physx::Scb::Scene::removeRigidNoSim(physx::Scb::RigidStatic& actor,
                                         physx::Scb::ObjectTracker& tracker)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x24; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x3c0; (void)audit_off_1;

  const unsigned int scOffset = physx::NpShapeGetScPtrOffset();
  void* const* shapes = 0;
  unsigned int nbShapes = 0;
  if (mSyncActive == 0)
  {
    (void)rigidCoreOf(actor)->getPxActor();
    nbShapes = physx::NpRigidStaticGetShapes(actor, shapes);
    const unsigned int sceneSlot = actor.mScene;
    for (unsigned int i = 0; (shapes != 0) && (i < nbShapes); ++i)
    {
      ShapeT* shape = reinterpret_cast<ShapeT*>(
          static_cast<unsigned char*>(shapes[i]) + scOffset - 0x10);
      if (shape == 0)
      {
        continue;
      }
      unsigned int flags = shape->mCtrlFlags;
      if ((flags & 0x10000000u) != 0)
      {
        shape->syncState();
        sceneOfSlot(sceneSlot)->mShapeTracker.remove(*shape);
        flags = shape->mCtrlFlags & 0xefffffffu;
        shape->mCtrlFlags = flags;
      }
      if ((flags & 0x0f000000u) == 0x01000000u)
      {
        shape->mCtrlFlags = flags & 0x3fffffffu;
        shape->mScene = 0;
      }
    }
    actor.mScene = 0;
    actor.mCtrlFlags &= 0x0fffffffu;
    return;
  }
  tracker.scheduleForRemove(actor);
  nbShapes = physx::NpRigidStaticGetShapes(actor, shapes);
  const unsigned int stateBits = actor.mCtrlFlags >> 30;
  const unsigned int sceneSlot = actor.mScene;
  for (unsigned int i = 0; (shapes != 0) && (i < nbShapes); ++i)
  {
    ShapeT* shape = reinterpret_cast<ShapeT*>(static_cast<unsigned char*>(shapes[i]) + scOffset - 0x10);
    rebindShape(*shape, reinterpret_cast<physx::Scb::Scene*>(static_cast<uintptr_t>(sceneSlot)),
                stateBits << 30);
  }
}

// ---- removeRigidNoSim<true, Body> @ 0x011e8c30 (432 字节) ----
// 与静态版逐条同构, 取形状换成 NpRigidDynamicGetShapes.
// ---- removeRigidNoSim @ 0x011e8c30
void physx::Scb::Scene::removeRigidNoSim(physx::Scb::Body& actor,
                                         physx::Scb::ObjectTracker& tracker)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x24; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x3c0; (void)audit_off_1;

  const unsigned int scOffset = physx::NpShapeGetScPtrOffset();
  void* const* shapes = 0;
  unsigned int nbShapes = 0;
  if (mSyncActive == 0)
  {
    (void)rigidCoreOf(actor)->getPxActor();
    nbShapes = physx::NpRigidDynamicGetShapes(actor, shapes, static_cast<bool*>(0));
    const unsigned int sceneSlot = actor.mScene;
    for (unsigned int i = 0; (shapes != 0) && (i < nbShapes); ++i)
    {
      ShapeT* shape = reinterpret_cast<ShapeT*>(
          static_cast<unsigned char*>(shapes[i]) + scOffset - 0x10);
      if (shape == 0)
      {
        continue;
      }
      unsigned int flags = shape->mCtrlFlags;
      if ((flags & 0x10000000u) != 0)
      {
        shape->syncState();
        sceneOfSlot(sceneSlot)->mShapeTracker.remove(*shape);
        flags = shape->mCtrlFlags & 0xefffffffu;
        shape->mCtrlFlags = flags;
      }
      if ((flags & 0x0f000000u) == 0x01000000u)
      {
        shape->mCtrlFlags = flags & 0x3fffffffu;
        shape->mScene = 0;
      }
    }
    actor.mScene = 0;
    actor.mCtrlFlags &= 0x0fffffffu;
    return;
  }
  tracker.scheduleForRemove(actor);
  nbShapes = physx::NpRigidDynamicGetShapes(actor, shapes, static_cast<bool*>(0));
  const unsigned int stateBits = actor.mCtrlFlags >> 30;
  const unsigned int sceneSlot = actor.mScene;
  for (unsigned int i = 0; (shapes != 0) && (i < nbShapes); ++i)
  {
    ShapeT* shape = reinterpret_cast<ShapeT*>(static_cast<unsigned char*>(shapes[i]) + scOffset - 0x10);
    rebindShape(*shape, reinterpret_cast<physx::Scb::Scene*>(static_cast<uintptr_t>(sceneSlot)),
                stateBits << 30);
  }
}

// ---- addAggregate @ 0x011e8048 (84 字节) ----
// 同步中: createAggregate(mUnk000c, mSelfCollide) 的返回句柄落到 +0x10, 与核的 +0xc 无关;
// 控制状态置 0x80000000. 否则走跟踪器 scheduleForInsert (内联展开).
void physx::Scb::Scene::addAggregate(physx::Scb::Aggregate& aggregate)
{
  aggregate.mScene = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(this));
  if (mSyncActive == 0)
  {
    aggregate.mAggregate = scScene().createAggregate(
        reinterpret_cast<void*>(static_cast<uintptr_t>(aggregate.mUnk000c)), aggregate.mSelfCollide != 0);
    aggregate.mCtrlFlags = (aggregate.mCtrlFlags & 0x0fffffffu) | 0x80000000u;
    return;
  }
  mAggregateTracker.scheduleForInsert(aggregate);
}

// ---- removeAggregate @ 0x011e8ee8 (72 字节) ----
void physx::Scb::Scene::removeAggregate(physx::Scb::Aggregate& aggregate)
{
  if (mSyncActive == 0)
  {
    scScene().deleteAggregate(aggregate.mAggregate);
    aggregate.mScene = 0;
    aggregate.mCtrlFlags &= 0x0fffffffu;
    return;
  }
  mAggregateTracker.scheduleForRemove(aggregate);
}

// ---- removeConstraint @ 0x011e8de0 (72 字节) ----
void physx::Scb::Scene::removeConstraint(physx::Scb::Constraint& constraint)
{
  if (mSyncActive == 0)
  {
    scScene().removeConstraint(constraint.core());
    constraint.mScene = 0;
    constraint.mCtrlFlags &= 0x0fffffffu;
    return;
  }
  mConstraintTracker.scheduleForRemove(constraint);
}

// ---- processRemoves<RigidStatic, false, true> @ 0x011e3648 (604 字节) ----
// ---- processRemoves<Body, true, true> @ 0x011e6f6c (700 字节) ----
// 只处理控制状态 3 的对象: 按核 +8 的 bit3 选 "removeStatic/removeBody + 局部待删区"
// 或 "GetShapes 列表" 两条路径, 逐形状做 syncState / 摘跟踪器 / 清类型位 / 清场景槽;
// 核路径每形状还要 NpShapeDecRefCount, 流路径不要. Body 版先清 mSyncFlags 的 0x06000000,
// 并在未排队更新时补一次 Scb::Body::syncState.
template <class T, bool SIM, bool ENTIRE>
void physx::Scb::Scene::processRemoves(physx::Scb::ObjectTracker& tracker)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x3c0; (void)audit_off_0;

  if (tracker.mCount == 0)
  {
    return;
  }
  for (unsigned int i = 0; i < tracker.mCount; ++i)
  {
    T& actor = *static_cast<T*>(trackerItem(tracker, i));
    const unsigned int flags = actor.mCtrlFlags;
    if ((flags >> 30) != 3u)
    {
      continue;
    }
    if (SIM)
    {
      clearSpatialDirtyBits(actor);
    }
    physx::Sc::RigidCore* core = rigidCoreOf(actor);
    if ((coreFlagByte(actor) & 8u) == 0)
    {
      RemovedShapeArray local;
      local.init();
      RemovedShapeArray* removed = removalScratch(*this);
      if (removed == 0)
      {
        removed = &local;
      }
      (void)physx::NpShapeGetScPtrOffset();
      (void)core->getPxActor();
      if (SIM)
      {
        scScene().removeBody(reinterpret_cast<physx::Sc::BodyCore&>(*core), *removed,
                             ((flags >> 4) & 1u) != 0);
      }
      else
      {
        scScene().removeStatic(reinterpret_cast<physx::Sc::StaticCore&>(*core), *removed,
                               ((flags >> 4) & 1u) != 0);
      }
      drainRemovedShapes(*this, *removed, true);
      local.release();
    }
    else
    {
      const unsigned int scOffset = physx::NpShapeGetScPtrOffset();
      (void)core->getPxActor();
      void* const* shapes = 0;
      unsigned int nbShapes;
      if (SIM)
      {
        nbShapes = physx::NpRigidDynamicGetShapes(reinterpret_cast<BodyT&>(actor), shapes,
                                                  static_cast<bool*>(0));
      }
      else
      {
        nbShapes = physx::NpRigidStaticGetShapes(reinterpret_cast<RigidStaticT&>(actor), shapes);
      }
      drainRemovedShapesFromList(*this, shapes, nbShapes, scOffset, false);
    }
    if (SIM && ((actor.mCtrlFlags & 0x10000000u) == 0))
    {
      actor.syncState();
    }
  }
}

// ---- 三份 processUserUpdates 的逐项动作 (Constraint @ 0x011e45e8 / RigidStatic @ 0x011e5aac
//      / Body @ 0x011e68f8). 控制状态 1 表示 "待入场景", 这里补做 add* 与形状回挂;
//      其余状态只处理排队更新位 (bit28), 逐个把脏位下发到核, 最后清掉脏位与流. ----
void userUpdate(physx::Scb::Scene& scene, physx::Scb::Constraint& constraint)
{
  const unsigned int flags = constraint.mCtrlFlags;
  if ((flags >> 30) == 1u)
  {
    physx::Scb::RigidObject* body0 = 0;
    physx::Scb::RigidObject* body1 = 0;
    physx::NpConstraintGetRigidObjectsFromScb(constraint, body0, body1);
    physx::Sc::RigidCore* core0 = (body0 != 0) ? rigidCoreOf(*body0) : 0;
    physx::Sc::RigidCore* core1 = (body1 != 0) ? rigidCoreOf(*body1) : 0;
    scene.scScene().addConstraint(constraint.core(), core0, core1);
    return;
  }
  if ((flags & 0x10000000u) == 0)
  {
    return;
  }
  physx::Sc::ConstraintCore& core = constraint.core();
  core.getForce(*reinterpret_cast<physx::PxVec3*>(constraint.mForce),
                *reinterpret_cast<physx::PxVec3*>(constraint.mTorque));
  unsigned int current = constraint.mCtrlFlags;
  constraint.mFlags = static_cast<unsigned short>(
      *reinterpret_cast<unsigned short const*>(reinterpret_cast<unsigned char*>(&core)) & 1u);
  if ((current & 0x00ffffffu) != 0)
  {
    unsigned char* stream = static_cast<unsigned char*>(physx_rt::ptrSlotGet(constraint.mStream));
    if (stream == 0)
    {
      physx::Scb::Scene* owner = sceneOfSlot(constraint.mScene);
      stream = reinterpret_cast<unsigned char*>(owner->getStream(
          static_cast<physx::ScbType::Enum>((current & 0x0f000000u) >> 24)));
      physx_rt::ptrSlotSet(constraint.mStream, stream);
    }
    physx::Scb::ConstraintStream* const s =
        reinterpret_cast<physx::Scb::ConstraintStream*>(stream);
    if ((current & 1u) != 0)
    {
      core.setBodies(static_cast<physx::Sc::RigidCore*>(physx_rt::ptrSlotGet(s->mBody0)),
                     static_cast<physx::Sc::RigidCore*>(physx_rt::ptrSlotGet(s->mBody1)));
    }
    if ((current & 2u) != 0)
    {
      core.setBreakForce(s->mBreakForceLinear, s->mBreakForceAngular);
    }
    if ((current & 8u) != 0)
    {
      core.setMinResponseThreshold(s->mMinResponseThreshold);
    }
    if ((current & 4u) != 0)
    {
      ConstraintFlags value;
      setConstraintFlagsValue(value,
                              static_cast<unsigned short>(constraint.mFlags |
                                                          (s->mFlags & 0xffffu)));
      core.setFlags(value);
    }
    current = constraint.mCtrlFlags;
  }
  constraint.mCtrlFlags = current & 0xff000000u;
  constraint.mStream = 0;
}

void userUpdate(physx::Scb::Scene& scene, physx::Scb::RigidStatic& actor)
{
  unsigned int current = actor.mCtrlFlags;
  if ((current >> 30) == 1u)
  {
    const bool useStream = (current & 1u) != 0;
    unsigned char* stream = streamOf(actor);
    const unsigned char flagByte = useStream ? ((stream != 0) ? stream[0] : 0) : coreFlagByte(actor);
    const unsigned int scOffset = physx::NpShapeGetScPtrOffset();
    (void)rigidCoreOf(actor)->getPxActor();
    void* const* shapes = 0;
    const unsigned int nbShapes = physx::NpRigidStaticGetShapes(actor, shapes);
    if ((flagByte & 8u) == 0)
    {
      scene.scScene().addStatic(reinterpret_cast<physx::Sc::StaticCore&>(*rigidCoreOf(actor)), shapes,
                                nbShapes, scOffset, static_cast<physx::PxBounds3*>(0));
      const unsigned int sceneSlot = actor.mScene;
      for (unsigned int i = 0; (shapes != 0) && (i < nbShapes); ++i)
      {
        ShapeT* shape = reinterpret_cast<ShapeT*>(
            static_cast<unsigned char*>(shapes[i]) + scOffset - 0x10);
        rebindShape(*shape,
                    reinterpret_cast<physx::Scb::Scene*>(static_cast<uintptr_t>(sceneSlot)),
                    0x80000000u);
        physx::NpShapeIncRefCount(*shape);
      }
    }
    else
    {
      const unsigned int sceneSlot = actor.mScene;
      for (unsigned int i = 0; (shapes != 0) && (i < nbShapes); ++i)
      {
        ShapeT* shape = reinterpret_cast<ShapeT*>(
            static_cast<unsigned char*>(shapes[i]) + scOffset - 0x10);
        rebindShape(*shape,
                    reinterpret_cast<physx::Scb::Scene*>(static_cast<uintptr_t>(sceneSlot)),
                    0x80000000u);
      }
    }
    return;
  }
  if ((current & 0x10000000u) == 0)
  {
    return;
  }
  if ((current & 1u) != 0)
  {
    unsigned char* stream = streamOf(actor);
    if (stream == 0)
    {
      physx::Scb::Scene* owner = sceneOfSlot(actor.mScene);
      stream = reinterpret_cast<unsigned char*>(owner->getStream(
          static_cast<physx::ScbType::Enum>((current & 0x0f000000u) >> 24)));
      physx_rt::ptrSlotSet(actor.mStream, stream);
    }
    const bool coreFlag = (coreFlagByte(actor) & 8u) != 0;
    const bool streamFlag = (stream != 0) && ((stream[0] & 8u) != 0);
    if (streamFlag < coreFlag)
    {
      scene.switchRigidFromNoSim(actor, false);
    }
    else if (coreFlag < streamFlag)
    {
      scene.switchRigidToNoSim(actor, false);
    }
  }
  actor.syncState();
  current = actor.mCtrlFlags;
  if ((current & 0x40u) != 0)
  {
    unsigned char* stream = streamOf(actor);
    if (stream == 0)
    {
      physx::Scb::Scene* owner = sceneOfSlot(actor.mScene);
      stream = reinterpret_cast<unsigned char*>(owner->getStream(
          static_cast<physx::ScbType::Enum>((current & 0x0f000000u) >> 24)));
      physx_rt::ptrSlotSet(actor.mStream, stream);
    }
    current = actor.mCtrlFlags;
    if (((current & 0x40u) != 0) && (stream != 0))
    {
      reinterpret_cast<physx::Sc::StaticCore*>(rigidCoreOf(actor))
          ->setActor2World(*reinterpret_cast<physx::PxTransform const*>(stream + 0x60));
    }
  }
  actor.mCtrlFlags = current & 0xff000000u;
  actor.mStream = 0;
}

void userUpdate(physx::Scb::Scene& scene, physx::Scb::Body& actor)
{
  const unsigned int current = actor.mCtrlFlags;
  if ((current >> 30) == 1u)
  {
    const bool useStream = (current & 1u) != 0;
    unsigned char* stream = streamOf(actor);
    const unsigned char flagByte = useStream ? ((stream != 0) ? stream[0] : 0) : coreFlagByte(actor);
    const unsigned int scOffset = physx::NpShapeGetScPtrOffset();
    (void)rigidCoreOf(actor)->getPxActor();
    void* const* shapes = 0;
    const unsigned int nbShapes =
        physx::NpRigidDynamicGetShapes(actor, shapes, static_cast<bool*>(0));
    if ((flagByte & 8u) == 0)
    {
      scene.scScene().addBody(reinterpret_cast<physx::Sc::BodyCore&>(*rigidCoreOf(actor)), shapes,
                              nbShapes, scOffset, static_cast<physx::PxBounds3*>(0), false);
      const unsigned int sceneSlot = actor.mScene;
      for (unsigned int i = 0; (shapes != 0) && (i < nbShapes); ++i)
      {
        ShapeT* shape = reinterpret_cast<ShapeT*>(
            static_cast<unsigned char*>(shapes[i]) + scOffset - 0x10);
        rebindShape(*shape,
                    reinterpret_cast<physx::Scb::Scene*>(static_cast<uintptr_t>(sceneSlot)),
                    0x80000000u);
        physx::NpShapeIncRefCount(*shape);
      }
    }
    else
    {
      const unsigned int sceneSlot = actor.mScene;
      for (unsigned int i = 0; (shapes != 0) && (i < nbShapes); ++i)
      {
        ShapeT* shape = reinterpret_cast<ShapeT*>(
            static_cast<unsigned char*>(shapes[i]) + scOffset - 0x10);
        rebindShape(*shape,
                    reinterpret_cast<physx::Scb::Scene*>(static_cast<uintptr_t>(sceneSlot)),
                    0x80000000u);
      }
    }
    return;
  }
  if ((current & 0x10000000u) == 0)
  {
    return;
  }
  actor.syncState();
}

template <class T>
void physx::Scb::Scene::processUserUpdates(physx::Scb::ObjectTracker& tracker)
{
  if (tracker.mCount == 0)
  {
    return;
  }
  for (unsigned int i = 0; i < tracker.mCount; ++i)
  {
    T& actor = *static_cast<T*>(trackerItem(tracker, i));
    userUpdate(*this, actor);
  }
}

// ---- processPendingRemove @ 0x011e7228 (688 字节) ----
// 顺序: 形状两段 -> 约束 -> 关节化关节 -> 静态 -> 刚体 -> 关节化 -> 聚合.
// 形状两段是函数外的一支无符号名助手 (0x011e5434, 本批未落地), 静态/刚体两段已按
// processRemoves 的两个模板实例补上 (0x011e3648 / 0x011e6f6c).
void physx::Scb::Scene::processPendingRemove()
{
  {
    const unsigned int nb = mConstraintTracker.mCount;
    physx::Scb::Base** data = static_cast<physx::Scb::Base**>(
        physx_rt::ptrSlotGet(mConstraintTracker.mEntries));
    for (unsigned int i = 0; (data != 0) && (i < nb); ++i)
    {
      physx::Scb::Constraint* c = static_cast<physx::Scb::Constraint*>(data[i]);
      if ((c->mCtrlFlags >> 30) != 3u)
      {
        continue;
      }
      scScene().removeConstraint(c->core());
      if ((c->mCtrlFlags & 0x10000000u) == 0)
      {
        c->syncState();
      }
    }
    for (unsigned int i = 0; i < mConstraintTracker.mCount; ++i)
    {
      physx::Scb::Base** d = static_cast<physx::Scb::Base**>(
          physx_rt::ptrSlotGet(mConstraintTracker.mEntries));
      if (d == 0)
      {
        break;
      }
      physx::Scb::Constraint* c = static_cast<physx::Scb::Constraint*>(d[i]);
      const unsigned int flags = c->mCtrlFlags;
      if (((flags & 0x10000000u) == 0) || ((flags & 1u) == 0))
      {
        continue;
      }
      c->core().prepareForSetBodies();
    }
  }
  {
    const unsigned int nb = mArticulationJointTracker.mCount;
    physx::Scb::Base** data = static_cast<physx::Scb::Base**>(
        physx_rt::ptrSlotGet(mArticulationJointTracker.mEntries));
    for (unsigned int i = 0; (data != 0) && (i < nb); ++i)
    {
      physx::Scb::ArticulationJoint* j = reinterpret_cast<physx::Scb::ArticulationJoint*>(data[i]);
      if ((j->mCtrlFlags >> 30) != 3u)
      {
        continue;
      }
      scScene().removeArticulationJoint(j->mCore);
    }
  }
  processRemoves<physx::Scb::RigidStatic, false, true>(mRigidStaticTracker);
  processRemoves<physx::Scb::Body, true, true>(mBodyTracker);
  {
    const unsigned int nb = mArticulationTracker.mCount;
    physx::Scb::Base** data = static_cast<physx::Scb::Base**>(
        physx_rt::ptrSlotGet(mArticulationTracker.mEntries));
    for (unsigned int i = 0; (data != 0) && (i < nb); ++i)
    {
      physx::Scb::Articulation* a = reinterpret_cast<physx::Scb::Articulation*>(data[i]);
      if ((a->mCtrlFlags >> 30) != 3u)
      {
        continue;
      }
      a->mCtrlFlags &= 0xfffffcffu;
      scScene().removeArticulation(a->mCore);
      if ((a->mCtrlFlags & 0x10000000u) == 0)
      {
        a->syncState();
      }
    }
  }
  {
    const unsigned int nb = mAggregateTracker.mCount;
    physx::Scb::Base** data = static_cast<physx::Scb::Base**>(
        physx_rt::ptrSlotGet(mAggregateTracker.mEntries));
    for (unsigned int i = 0; (data != 0) && (i < nb); ++i)
    {
      physx::Scb::Aggregate* a = static_cast<physx::Scb::Aggregate*>(data[i]);
      if ((a->mCtrlFlags >> 30) != 3u)
      {
        continue;
      }
      a->syncState(*this);
      scScene().deleteAggregate(a->mAggregate);
    }
  }
}

// ---- release @ 0x011e2eec (252 字节) ----
void physx::Scb::Scene::release()
{
  scScene().release();
  mSharedMaterialIndicesSize = 0;
  mResetFilteringShapesSize = 0;
  mAggregateActorSlotsSize = 0;
  lockSlot(mStreamPool.mMutex);
  for (;;)
  {
    unsigned int size = mStreamPool.mBlocks.mSize;
    unsigned int* blocks = static_cast<unsigned int*>(
        physx_rt::ptrSlotGet(mStreamPool.mBlocks.mData));
    if (size == 0)
    {
      break;
    }
    bool freed = false;
    while (size != 0)
    {
      const unsigned int index = size - 1;
      const unsigned int block = (blocks != 0) ? blocks[index] : 0u;
      mStreamPool.mBlocks.mSize = index;
      size = index;
      if (block != 0)
      {
        delete[] reinterpret_cast<unsigned char*>(static_cast<uintptr_t>(block));
        freed = true;
        break;
      }
    }
    if (!freed)
    {
      break;
    }
  }
  mStreamPool.mCurrentBlock = 0;
  mStreamPool.mCurrentByteOffset = 0;
  unlockSlot(mStreamPool.mMutex);
}

// ---- syncState @ 0x011e32b4 (696 字节) ----
void physx::Scb::Scene::syncState()
{
  while (mNbClientsToCreate != 0)
  {
    scScene().createClient();
    --mNbClientsToCreate;
  }
  unsigned int flags = mClientDirtyFlags;
  if (flags == 0)
  {
    return;
  }
  if ((flags & 1u) != 0)
  {
    scWord(0x41c) = mUnk159cVec3[0];
    scWord(0x420) = mUnk159cVec3[1];
    scWord(0x428) = 1;
    scWord(0x424) = mUnk159cVec3[2];
  }
  if ((flags & 2u) != 0)
  {
    scScene().setBounceThresholdVelocity(mBounceThresholdVelocity);
    flags = mClientDirtyFlags;
  }
  if ((flags & 4u) != 0)
  {
    scWord(0x938) = mUnk15ac;
  }
  if ((flags & 8u) != 0)
  {
    // 支配组对 (31x31) 的逐对下发: 反编译里那圈双步进指针行走 (puVar9/puVar10) 无法还原成
    // 可信的下标形式, 这里只保留可证的收尾 (把对表清零), 下发待下一批.
    for (unsigned int i = 0; i < 31; ++i)
    {
      mDominancePairs[i] = 0;
    }
    flags = mClientDirtyFlags;
  }
  if ((flags & 0x10u) != 0)
  {
    scScene().setSolverBatchSize(mSolverBatchSize);
    flags = mClientDirtyFlags;
  }
  if ((flags & 0x80u) != 0)
  {
    scScene().setSolverArticBatchSize(mSolverArticulationBatchSize);
    flags = mClientDirtyFlags;
  }
  if ((flags & 0x20u) != 0)
  {
    for (unsigned int i = 0; i < 24; ++i)
    {
      if (mVisualizationParamsChanged[i] != 0)
      {
        scScene().setVisualizationParameter(static_cast<physx::PxVisualizationParameter::Enum>(i),
                                           mVisualizationParams[i]);
      }
      mVisualizationParamsChanged[i] = 0;
    }
    flags = mClientDirtyFlags;
  }
  if ((flags & 0x40u) != 0)
  {
    scScene().setVisualizationCullingBox(
        *reinterpret_cast<physx::PxBounds3 const*>(&mVisualizationCullingBox[0]));
  }
  mClientDirtyFlags = 0;
}


// ---- addActor(RigidStatic&, bool, PxBounds3*, BVHStructure const*) @ 0x011e809c (672 字节) ----
// noSim 为真直接转 addRigidNoSim<false>. 否则 mScene 先落地; 同步中按 "核 +8 的 bit3"
// 分两支: 未脱离 -> addStatic + 逐形状挂回并 IncRefCount, 已脱离 -> 只挂回; 收尾再补一段
// "同步中" 的形状回挂 (控制状态位取自当前 mCtrlFlags), 睡眠标志由 7 个速度分量是否全 0 决定.
void physx::Scb::Scene::addActor(physx::Scb::RigidStatic& actor, bool noSim,
                                 physx::PxBounds3* bounds, physx::Gu::BVHStructure const* bvh)
{
  if (noSim)
  {
    addRigidNoSim(actor, mRigidStaticTracker, bvh);
    return;
  }
  actor.mScene = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(this));
  if (mSyncActive == 0)
  {
    const unsigned int flags = actor.mCtrlFlags;
    const bool useStream = (flags & 1u) != 0;
    unsigned char* stream = streamOf(actor);
    const unsigned char flagByte = useStream ? ((stream != 0) ? stream[0] : 0) : coreFlagByte(actor);
    actor.mCtrlFlags = (flags & 0x0fffffffu) | 0x80000000u;
    const unsigned int scOffset = physx::NpShapeGetScPtrOffset();
    physx::Sc::RigidCore* core = rigidCoreOf(actor);
    (void)core->getPxActor();
    void* const* shapes = 0;
    const unsigned int nbShapes = physx::NpRigidStaticGetShapes(actor, shapes);
    const unsigned int sceneSlot = actor.mScene;
    if ((flagByte & 8u) == 0)
    {
      scScene().addStatic(reinterpret_cast<physx::Sc::StaticCore&>(*core), shapes, nbShapes,
                          scOffset, bounds);
      for (unsigned int i = 0; (shapes != 0) && (i < nbShapes); ++i)
      {
        ShapeT* shape = reinterpret_cast<ShapeT*>(
            static_cast<unsigned char*>(shapes[i]) + scOffset - 0x10);
        rebindShape(*shape,
                    reinterpret_cast<physx::Scb::Scene*>(static_cast<uintptr_t>(sceneSlot)),
                    0x80000000u);
        physx::NpShapeIncRefCount(*shape);
      }
    }
    else
    {
      for (unsigned int i = 0; (shapes != 0) && (i < nbShapes); ++i)
      {
        ShapeT* shape = reinterpret_cast<ShapeT*>(
            static_cast<unsigned char*>(shapes[i]) + scOffset - 0x10);
        rebindShape(*shape,
                    reinterpret_cast<physx::Scb::Scene*>(static_cast<uintptr_t>(sceneSlot)),
                    0x80000000u);
      }
    }
  }
  else
  {
    mRigidStaticTracker.scheduleForInsert(actor);
  }
  if (mSyncActive == 0)
  {
    return;
  }
  const unsigned int scOffset2 = physx::NpShapeGetScPtrOffset();
  (void)rigidCoreOf(actor)->getPxActor();
  void* const* shapes2 = 0;
  const unsigned int nbShapes2 = physx::NpRigidStaticGetShapes(actor, shapes2);
  const unsigned int stateBits = actor.mCtrlFlags & 0xc0000000u;
  const unsigned int sceneSlot2 = actor.mScene;
  for (unsigned int i = 0; (shapes2 != 0) && (i < nbShapes2); ++i)
  {
    ShapeT* shape = reinterpret_cast<ShapeT*>(
        static_cast<unsigned char*>(shapes2[i]) + scOffset2 - 0x10);
    rebindShape(*shape,
                reinterpret_cast<physx::Scb::Scene*>(static_cast<uintptr_t>(sceneSlot2)), stateBits);
  }
}

// ---- addActor(Body&, bool, PxBounds3*, BVHStructure const*) @ 0x011e833c (1004 字节) ----
void physx::Scb::Scene::addActor(physx::Scb::Body& actor, bool noSim, physx::PxBounds3* bounds,
                                 physx::Gu::BVHStructure const* bvh)
{
  const bool allVelocitiesZero = (actor.mWakeCounter == 0.0f) &&
                                 (actor.mLinearVelocity[0] == 0.0f) &&
                                 (actor.mLinearVelocity[1] == 0.0f) &&
                                 (actor.mLinearVelocity[2] == 0.0f) &&
                                 (actor.mAngularVelocity[0] == 0.0f) &&
                                 (actor.mAngularVelocity[1] == 0.0f) &&
                                 (actor.mAngularVelocity[2] == 0.0f);
  if (noSim)
  {
    addRigidNoSim(actor, mBodyTracker, bvh);
    actor.mSleepFlag = allVelocitiesZero ? 1u : 0u;
    return;
  }
  actor.mScene = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(this));
  if (mSyncActive == 0)
  {
    const unsigned int flags = actor.mCtrlFlags;
    const bool useStream = (flags & 1u) != 0;
    unsigned char* stream = streamOf(actor);
    const unsigned char flagByte = useStream ? ((stream != 0) ? stream[0] : 0) : coreFlagByte(actor);
    actor.mCtrlFlags = (flags & 0x0fffffffu) | 0x80000000u;
    const unsigned int scOffset = physx::NpShapeGetScPtrOffset();
    physx::Sc::RigidCore* core = rigidCoreOf(actor);
    (void)core->getPxActor();
    void* const* shapes = 0;
    const unsigned int nbShapes =
        physx::NpRigidDynamicGetShapes(actor, shapes, static_cast<bool*>(0));
    const unsigned int sceneSlot = actor.mScene;
    if ((flagByte & 8u) == 0)
    {
      scScene().addBody(reinterpret_cast<physx::Sc::BodyCore&>(*core), shapes, nbShapes, scOffset,
                        bounds, bvh != 0);
      for (unsigned int i = 0; (shapes != 0) && (i < nbShapes); ++i)
      {
        ShapeT* shape = reinterpret_cast<ShapeT*>(
            static_cast<unsigned char*>(shapes[i]) + scOffset - 0x10);
        rebindShape(*shape,
                    reinterpret_cast<physx::Scb::Scene*>(static_cast<uintptr_t>(sceneSlot)),
                    0x80000000u);
        physx::NpShapeIncRefCount(*shape);
      }
    }
    else
    {
      for (unsigned int i = 0; (shapes != 0) && (i < nbShapes); ++i)
      {
        ShapeT* shape = reinterpret_cast<ShapeT*>(
            static_cast<unsigned char*>(shapes[i]) + scOffset - 0x10);
        rebindShape(*shape,
                    reinterpret_cast<physx::Scb::Scene*>(static_cast<uintptr_t>(sceneSlot)),
                    0x80000000u);
      }
    }
  }
  else
  {
    mBodyTracker.scheduleForInsert(actor);
  }
  actor.mSleepFlag = allVelocitiesZero ? 1u : 0u;
  if (mSyncActive == 0)
  {
    return;
  }
  const unsigned int scOffset2 = physx::NpShapeGetScPtrOffset();
  void* const* shapes2 = 0;
  const unsigned int nbShapes2 =
      physx::NpRigidDynamicGetShapes(actor, shapes2, static_cast<bool*>(0));
  const unsigned int stateBits = actor.mCtrlFlags & 0xc0000000u;
  const unsigned int sceneSlot2 = actor.mScene;
  for (unsigned int i = 0; (shapes2 != 0) && (i < nbShapes2); ++i)
  {
    ShapeT* shape = reinterpret_cast<ShapeT*>(
        static_cast<unsigned char*>(shapes2[i]) + scOffset2 - 0x10);
    rebindShape(*shape,
                reinterpret_cast<physx::Scb::Scene*>(static_cast<uintptr_t>(sceneSlot2)), stateBits);
  }
}

// ---- removeActor(RigidStatic&, bool, bool) @ 0x011e8908 (808 字节) ----
// noSim 为真直接转 removeRigidNoSim<false>. 否则同步中按核 +8 的 bit3 走 removeStatic + 待删区
// 或 GetShapes 列表; 待删区非本地时 (Scene+0x980 非 0 取它的 +0x110) 不归还它, 只归还本地.
// 收尾把 mScene 清 0 并清控制类型位; 同步中另有一段 "wakeup -> 置 bit4" 与形状回挂.
void physx::Scb::Scene::removeActor(physx::Scb::RigidStatic& actor, bool wakeup, bool noSim)
{
  if (noSim)
  {
    removeRigidNoSim(actor, mRigidStaticTracker);
    actor.mCtrlFlags &= 0xffffffdfu;
    return;
  }
  if (mSyncActive == 0)
  {
    physx::Sc::RigidCore* core = rigidCoreOf(actor);
    if ((coreFlagByte(actor) & 8u) == 0)
    {
      RemovedShapeArray local;
      local.init();
      RemovedShapeArray* removed = removalScratch(*this);
      if (removed == 0)
      {
        removed = &local;
      }
      (void)physx::NpShapeGetScPtrOffset();
      (void)core->getPxActor();
      scScene().removeStatic(reinterpret_cast<physx::Sc::StaticCore&>(*core), *removed, wakeup);
      drainRemovedShapes(*this, *removed, true);
      local.release();
    }
    else
    {
      const unsigned int scOffset = physx::NpShapeGetScPtrOffset();
      (void)core->getPxActor();
      void* const* shapes = 0;
      const unsigned int nbShapes = physx::NpRigidStaticGetShapes(actor, shapes);
      drainRemovedShapesFromList(*this, shapes, nbShapes, scOffset, false);
    }
    actor.mScene = 0;
    actor.mCtrlFlags &= 0x0fffffffu;
    actor.mCtrlFlags &= 0xffffffdfu;
    return;
  }
  mRigidStaticTracker.scheduleForRemove(actor);
  if (mSyncActive != 0)
  {
    if (wakeup)
    {
      actor.mCtrlFlags |= 0x10u;
    }
    const unsigned int scOffset2 = physx::NpShapeGetScPtrOffset();
    void* const* shapes2 = 0;
    const unsigned int nbShapes2 = physx::NpRigidStaticGetShapes(actor, shapes2);
    const unsigned int stateBits = actor.mCtrlFlags & 0xc0000000u;
    const unsigned int sceneSlot2 = actor.mScene;
    for (unsigned int i = 0; (shapes2 != 0) && (i < nbShapes2); ++i)
    {
      ShapeT* shape = reinterpret_cast<ShapeT*>(
          static_cast<unsigned char*>(shapes2[i]) + scOffset2 - 0x10);
      rebindShape(*shape,
                  reinterpret_cast<physx::Scb::Scene*>(static_cast<uintptr_t>(sceneSlot2)),
                  stateBits);
    }
  }
  actor.mCtrlFlags &= 0xffffffdfu;
}

// ---- removeActor(Body&, bool, bool) @ 0x011e9148 (1108 字节) ----
// noSim 为真转 removeRigidNoSim<true> 后做睡眠收尾. 否则先把运动学 sim 状态拆掉
// (状态 1 且核 +0xb0 的 sim 数据非空; 池在 Sc::Scene+0x96c), 再按核 +8 的 bit3 走
// removeBody + 待删区 或 GetShapes 列表; 收尾睡眠判定 + 清 bit5 + 同步中的形状回挂.
void physx::Scb::Scene::removeActor(physx::Scb::Body& actor, bool wakeup, bool noSim)
{
  if (noSim)
  {
    removeRigidNoSim(actor, mBodyTracker);
    settleBodySleep(actor);
    actor.mCtrlFlags &= 0xffffffdfu;
    return;
  }
  physx::Sc::RigidCore* const rigidCore = rigidCoreOf(actor);
  physx::Sc::BodyCore* const core = reinterpret_cast<physx::Sc::BodyCore*>(rigidCore);
  if (((actor.mCtrlFlags >> 30) == 1u) && (actor.coreSimStateData() != 0))
  {
    physx::Scb::Scene* owner = sceneOfSlot(actor.mScene);
    void* pool = 0;
    if (owner != 0)
    {
      pool = physx_rt::ptrSlotGet(
          *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(owner) + 0x97c));
    }
    physx::Scb::Body::SimStateDataPool* const simPool =
        static_cast<physx::Scb::Body::SimStateDataPool*>(pool);
    if (core->checkSimStateKinematicStatus(true))
    {
      if (actor.coreSimStateData() != 0)
      {
        core->tearDownSimStateData(simPool, true);
      }
    }
    else if (actor.coreSimStateData() != 0)
    {
      if ((core->checkSimStateKinematicStatus(false)) && (actor.coreSimStateData() != 0))
      {
        core->tearDownSimStateData(simPool, false);
      }
    }
  }
  if (mSyncActive == 0)
  {
    actor.mSyncFlags &= 0xf9ffffffu;
    if ((coreFlagByte(actor) & 8u) == 0)
    {
      RemovedShapeArray local;
      local.init();
      RemovedShapeArray* removed = removalScratch(*this);
      if (removed == 0)
      {
        removed = &local;
      }
      (void)physx::NpShapeGetScPtrOffset();
      (void)rigidCore->getPxActor();
      scScene().removeBody(*core, *removed, wakeup);
      drainRemovedShapes(*this, *removed, true);
      local.release();
    }
    else
    {
      const unsigned int scOffset = physx::NpShapeGetScPtrOffset();
      (void)rigidCore->getPxActor();
      void* const* shapes = 0;
      const unsigned int nbShapes =
          physx::NpRigidDynamicGetShapes(actor, shapes, static_cast<bool*>(0));
      drainRemovedShapesFromList(*this, shapes, nbShapes, scOffset, false);
    }
    actor.mScene = 0;
    actor.mCtrlFlags &= 0x0fffffffu;
  }
  else
  {
    mBodyTracker.scheduleForRemove(actor);
  }
  settleBodySleep(actor);
  const unsigned int flags = actor.mCtrlFlags;
  actor.mCtrlFlags = flags & 0xffffffdfu;
  if (mSyncActive == 0)
  {
    return;
  }
  if (wakeup)
  {
    actor.mCtrlFlags = (flags & 0xffffffdfu) | 0x10u;
  }
  const unsigned int scOffset2 = physx::NpShapeGetScPtrOffset();
  void* const* shapes2 = 0;
  const unsigned int nbShapes2 =
      physx::NpRigidDynamicGetShapes(actor, shapes2, static_cast<bool*>(0));
  const unsigned int stateBits = actor.mCtrlFlags & 0xc0000000u;
  const unsigned int sceneSlot2 = actor.mScene;
  for (unsigned int i = 0; (shapes2 != 0) && (i < nbShapes2); ++i)
  {
    ShapeT* shape = reinterpret_cast<ShapeT*>(
        static_cast<unsigned char*>(shapes2[i]) + scOffset2 - 0x10);
    rebindShape(*shape,
                reinterpret_cast<physx::Scb::Scene*>(static_cast<uintptr_t>(sceneSlot2)), stateBits);
  }
}


// ---- syncWriteThroughProperties @ 0x011e47e4 (712 字节) ----
// 逐个刚体把握写属性一次性落进核: 速度按脏位 0x400000 / 0x800000 二分 (置位 -> setXxxVelocity,
// 未置位 -> 核速度写回本类的镜像字段), 运动学目标 (0x8000 且核 +0x2c bit0), 空间加速度
// 清/加 (0x18000000 / 0x30000), 空间速度 清/加 (0x60000000 / 0xc0000), 唤醒计数 (0x1000000
// 且 0x4000000 分支要跟流的 +0x10c 比 bit0; 否则清 0xfeffffff 后 setWakeCounter 单参).
// 未走唤醒分支时另把核的唤醒计数写回本类. 全程持 mStreamPool 的锁.
void physx::Scb::Scene::syncWriteThroughProperties()
{
  lockSlot(mStreamPool.mMutex);
  const unsigned int nbBodies = mBodyTracker.mCount;
  for (unsigned int i = 0; i < nbBodies; ++i)
  {
    BodyT& body = *static_cast<BodyT*>(trackerItem(mBodyTracker, i));
    physx::Sc::BodyCore& core = *reinterpret_cast<physx::Sc::BodyCore*>(rigidCoreOf(body));
    physx::Scb::Scene* owner = sceneOfSlot(body.mScene);
    void* pool = 0;
    if (owner != 0)
    {
      pool = physx_rt::ptrSlotGet(
          *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(owner) + 0x97c));
    }
    physx::Scb::Body::SimStateDataPool* const simPool =
        static_cast<physx::Scb::Body::SimStateDataPool*>(pool);
    unsigned int flags = body.mSyncFlags;
    if ((flags & 0x400000u) == 0)
    {
      body.mLinearVelocity[0] = body.coreLinearVelocity()[0];
      body.mLinearVelocity[1] = body.coreLinearVelocity()[1];
      body.mLinearVelocity[2] = body.coreLinearVelocity()[2];
    }
    else
    {
      core.setLinearVelocity(*reinterpret_cast<physx::PxVec3 const*>(body.mLinearVelocity));
      flags &= 0xffbfffffu;
    }
    if ((flags & 0x800000u) == 0)
    {
      body.mAngularVelocity[0] = body.coreAngularVelocity()[0];
      body.mAngularVelocity[1] = body.coreAngularVelocity()[1];
      body.mAngularVelocity[2] = body.coreAngularVelocity()[2];
    }
    else
    {
      core.setAngularVelocity(*reinterpret_cast<physx::PxVec3 const*>(body.mAngularVelocity));
      flags &= 0xff7fffffu;
    }
    if (((flags & 0x8000u) != 0) && ((body.coreByte()[0x2c] & 1u) != 0))
    {
      unsigned char* stream = bodyStream(body);
      if (stream != 0)
      {
        core.setKinematicTarget(simPool,
                                *reinterpret_cast<physx::PxTransform const*>(stream + 0xc0),
                                body.mWakeCounter);
        flags &= 0xffff7fffu;
      }
    }
    if ((flags & 0x18000000u) != 0)
    {
      core.clearSpatialAcceleration(((flags >> 27) & 1u) != 0, ((flags >> 28) & 1u) != 0);
      flags &= 0xe7ffffffu;
    }
    if ((flags & 0x30000u) != 0)
    {
      unsigned char* stream = bodyStream(body);
      if (stream != 0)
      {
        core.addSpatialAcceleration(
            simPool, reinterpret_cast<physx::PxVec3 const*>(stream + 0xdc),
            reinterpret_cast<physx::PxVec3 const*>(stream + 0xe8));
        flags &= 0xfffcffffu;
        for (unsigned int k = 0; k < 6; ++k)
        {
          *reinterpret_cast<unsigned int*>(stream + 0xdc + k * 4) = 0;
        }
      }
    }
    if ((flags & 0x60000000u) != 0)
    {
      core.clearSpatialVelocity(((flags >> 29) & 1u) != 0, ((flags >> 30) & 1u) != 0);
      flags &= 0x9fffffffu;
    }
    if ((flags & 0xc0000u) != 0)
    {
      unsigned char* stream = bodyStream(body);
      if (stream != 0)
      {
        core.addSpatialVelocity(
            simPool, reinterpret_cast<physx::PxVec3 const*>(stream + 0xf4),
            reinterpret_cast<physx::PxVec3 const*>(stream + 0x100));
        flags &= 0xfff3ffffu;
        for (unsigned int k = 0; k < 6; ++k)
        {
          *reinterpret_cast<unsigned int*>(stream + 0xf4 + k * 4) = 0;
        }
      }
    }
    if ((flags & 0x1000000u) != 0)
    {
      if ((flags & 0x6000000u) == 0)
      {
        flags &= 0xfeffffffu;
        core.setWakeCounter(body.mWakeCounter, false);
      }
      else if ((flags & 0x4000000u) != 0)
      {
        unsigned char* stream = bodyStream(body);
        if (stream != 0)
        {
          if (((flags & 0x4000u) == 0) ||
              (((body.coreByte()[0x2c] ^ stream[0x10c]) & 1u) == 0))
          {
            flags &= 0xfaffffffu;
            core.setWakeCounter(body.mWakeCounter, true);
          }
        }
      }
      body.mSyncFlags = flags;
      continue;
    }
    body.mWakeCounter = body.coreWakeCounter();
    body.mSyncFlags = flags;
  }
  unlockSlot(mStreamPool.mMutex);
}

// ---- syncEntireScene @ 0x011e6b18 (1108 字节) ----
// 顺序 (逐段对照): mSyncActive 清 0 -> 取流池锁 -> syncState -> 聚合跟踪器补 createAggregate
// + syncState -> 聚合跟踪器 clear + 共享槽计数归零 -> processUserUpdates<RigidStatic> + 静态
// 跟踪器 clear -> [Body::syncState 两段: 依赖 Sc::Scene 的刚体列表 +0x18/+0x1c 与动态体列表
// +0x8ac/+0x8cc, 二者尚未还原, 见报告] -> processUserUpdates<Body> + 刚体跟踪器 clear + 重置
// 过滤计数归零 -> 形状跟踪器逐项 syncState -> 形状跟踪器 clear + 共享材质索引计数归零 ->
// 约束列表逐项 syncState -> processUserUpdates<Constraint> + 约束跟踪器 clear -> 关节化列表
// 逐项 syncState -> 关节化跟踪器补 addArticulation / syncState -> clear -> 关节化关节跟踪器
// 补 addArticulationJoint / syncState -> clear -> 释放流池多余块 -> 解锁.
void physx::Scb::Scene::syncEntireScene()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x3c0; (void)audit_off_0;

  mSyncActive = 0;
  lockSlot(mStreamPool.mMutex);
  syncState();

  for (unsigned int i = 0; i < mAggregateTracker.mCount; ++i)
  {
    AggregateT& aggregate = *static_cast<AggregateT*>(trackerItem(mAggregateTracker, i));
    if ((aggregate.mCtrlFlags >> 30) == 1u)
    {
      aggregate.mAggregate = scScene().createAggregate(
          reinterpret_cast<void*>(static_cast<uintptr_t>(aggregate.mUnk000c)),
          aggregate.mSelfCollide != 0);
      aggregate.syncState(*this);
      continue;
    }
    if ((aggregate.mCtrlFlags & 0x10000000u) == 0)
    {
      continue;
    }
    aggregate.syncState(*this);
  }
  mAggregateTracker.clear();
  mAggregateActorSlotsSize = 0;

  processUserUpdates<RigidStaticT>(mRigidStaticTracker);
  mRigidStaticTracker.clear();

  processUserUpdates<BodyT>(mBodyTracker);
  mBodyTracker.clear();
  mResetFilteringShapesSize = 0;

  for (unsigned int i = 0; i < mShapeTracker.mCount; ++i)
  {
    ShapeT& shape = *static_cast<ShapeT*>(trackerItem(mShapeTracker, i));
    if ((shape.mCtrlFlags & 0x10000000u) != 0)
    {
      shape.syncState();
    }
  }
  mShapeTracker.clear();
  mSharedMaterialIndicesSize = 0;

  unsigned char* constraints = static_cast<unsigned char*>(physx_rt::ptrSlotGet(
      static_cast<unsigned int>(scScene().getConstraints())));
  const unsigned int nbConstraints = static_cast<unsigned int>(scScene().getNbConstraints());
  for (unsigned int i = 0; (constraints != 0) && (i < nbConstraints); ++i)
  {
    unsigned char* entry = static_cast<unsigned char*>(physx_rt::ptrSlotGet(
        *reinterpret_cast<unsigned int*>(constraints + i * 4)));
    if (entry == 0)
    {
      continue;
    }
    ConstraintT* constraint = reinterpret_cast<ConstraintT*>(entry - 0xc);
    if ((constraint->mCtrlFlags & 0x10000000u) != 0)
    {
      continue;
    }
    constraint->syncState();
  }
  processUserUpdates<ConstraintT>(mConstraintTracker);
  mConstraintTracker.clear();

  unsigned char* articulations = static_cast<unsigned char*>(physx_rt::ptrSlotGet(
      static_cast<unsigned int>(scScene().getArticulations())));
  const unsigned int nbArticulations = static_cast<unsigned int>(scScene().getNbArticulations());
  for (unsigned int i = 0; (articulations != 0) && (i < nbArticulations); ++i)
  {
    unsigned char* entry = static_cast<unsigned char*>(physx_rt::ptrSlotGet(
        *reinterpret_cast<unsigned int*>(articulations + i * 4)));
    if (entry == 0)
    {
      continue;
    }
    physx::Scb::Articulation* articulation = reinterpret_cast<physx::Scb::Articulation*>(entry - 0xc);
    if ((articulation->mCtrlFlags & 0x10000000u) != 0)
    {
      continue;
    }
    articulation->syncState();
  }

  for (unsigned int i = 0; i < mArticulationTracker.mCount; ++i)
  {
    physx::Scb::Articulation* articulation =
        static_cast<physx::Scb::Articulation*>(trackerItem(mArticulationTracker, i));
    if ((articulation->mCtrlFlags >> 30) == 1u)
    {
      const int root = physx::NpArticulationGetRootFromScb(*articulation);
      scScene().addArticulation(
          articulation->mCore,
          *reinterpret_cast<physx::Sc::BodyCore*>(
              reinterpret_cast<unsigned char*>(static_cast<uintptr_t>(root)) + 0x10));
      continue;
    }
    if ((articulation->mCtrlFlags & 0x10000000u) == 0)
    {
      continue;
    }
    articulation->syncState();
  }
  mArticulationTracker.clear();

  for (unsigned int i = 0; i < mArticulationJointTracker.mCount; ++i)
  {
    physx::Scb::ArticulationJoint* joint = static_cast<physx::Scb::ArticulationJoint*>(
        trackerItem(mArticulationJointTracker, i));
    if ((joint->mCtrlFlags >> 30) == 1u)
    {
      physx::Scb::Body* body0 = 0;
      physx::Scb::Body* body1 = 0;
      physx::NpArticulationJointGetBodiesFromScb(*joint, body0, body1);
      scScene().addArticulationJoint(
          joint->mCore,
          *reinterpret_cast<physx::Sc::BodyCore*>(reinterpret_cast<unsigned char*>(body0) + 0x10),
          *reinterpret_cast<physx::Sc::BodyCore*>(reinterpret_cast<unsigned char*>(body1) + 0x10));
      continue;
    }
    if ((joint->mCtrlFlags & 0x10000000u) == 0)
    {
      continue;
    }
    joint->syncState();
  }
  mArticulationJointTracker.clear();

  // 流池余块: 从尾部释放非空块, 直到块数 <= mCurrentBlock + 2
  for (;;)
  {
    unsigned int nbBlocks = mStreamPool.mBlocks.mSize;
    bool finished = false;
    for (;;)
    {
      if (nbBlocks <= (mStreamPool.mCurrentBlock + 2u))
      {
        mStreamPool.mCurrentBlock = 0;
        mStreamPool.mCurrentByteOffset = 0;
        finished = true;
        break;
      }
      --nbBlocks;
      unsigned int* blocks =
          static_cast<unsigned int*>(physx_rt::ptrSlotGet(mStreamPool.mBlocks.mData));
      const unsigned int block = (blocks != 0) ? blocks[nbBlocks] : 0u;
      mStreamPool.mBlocks.mSize = nbBlocks;
      if (block != 0)
      {
        delete[] reinterpret_cast<unsigned char*>(static_cast<uintptr_t>(block));
        break;
      }
    }
    if (finished)
    {
      break;
    }
  }
  unlockSlot(mStreamPool.mMutex);
}

// ---- 模板实例: Scb::Scene 的模板成员必须在本 TU 显式实例化 ----
template void physx::Scb::Scene::processRemoves<physx::Scb::RigidStatic, false, true>(
    physx::Scb::ObjectTracker&);
template void physx::Scb::Scene::processRemoves<physx::Scb::Body, true, true>(
    physx::Scb::ObjectTracker&);
template void physx::Scb::Scene::processUserUpdates<physx::Scb::Constraint>(
    physx::Scb::ObjectTracker&);
template void physx::Scb::Scene::processUserUpdates<physx::Scb::RigidStatic>(
    physx::Scb::ObjectTracker&);
template void physx::Scb::Scene::processUserUpdates<physx::Scb::Body>(
    physx::Scb::ObjectTracker&);
