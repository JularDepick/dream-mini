/* class: physx::Sc::BodySim */
#include "gen/physics/physx_Sc_BodySim.h"
#include "gen/physics/physx_ptr_slot.h"
#include "gen/physics/physx_Sc_ShapeSim.h"
#include "gen/physics/physx_Sc_Scene.h"
#include "gen/physics/physx_IG_SimpleIslandManager.h"
#include "gen/th_abi.h"

#include <cstddef>
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"

physx::Sc::BodySim::BodySim()
{
}

physx::Sc::BodySim::BodySim(physx::Sc::Scene&, physx::Sc::BodyCore&, bool)
{
}

physx::Sc::BodySim::~BodySim()
{
}

// ---- postActorFlagChange @ 0x0128a870
// 原库: 新旧标志的 bit1 (PxActorFlag::eDISABLE_GRAVITY) 相同则直接返回;
//   否则把 +0x96 的首字节置 1, 并把 "已改标志" 落到 Scene+0xad 的一个字节上.
void physx::Sc::BodySim::postActorFlagChange(unsigned int oldFlags, unsigned int newFlags)
{
  if ((newFlags & 2) == (oldFlags & 2))
  {
    return;
  }
  if (mFlagChangePending == 0)
  {
    mFlagChangePending = 1;
  }
  unsigned char* scene = static_cast<unsigned char*>(physx_rt::ptrSlotGet(mSceneSlot));
  *reinterpret_cast<bool*>(scene + 0xad) = (newFlags & 2) != 0;
}

void physx::Sc::BodySim::activate()
{
}

void physx::Sc::BodySim::calculateKinematicVelocity(float)
{
}

void physx::Sc::BodySim::createSqBounds()
{
}

void physx::Sc::BodySim::deactivate()
{
}

ushort physx::Sc::BodySim::deactivateKinematic()
{
  return (ushort)0;
}

// ---- destroySqBounds @ 0x0128c458
// 原库: 从 +0x20 取元素链头 (ActorSim 基类的 onElementAttach 挂链), 逐个元素的 +0x00
//   即后继指针, 每节点调 ShapeSim::destroySqBounds.
void physx::Sc::BodySim::destroySqBounds()
{
  uintptr_t node = *thAt<0x20, uintptr_t>(this);
  while (node != 0)
  {
    reinterpret_cast<physx::Sc::ShapeSim*>(node)->destroySqBounds();
    node = *reinterpret_cast<uintptr_t*>(node);
  }
}

// ---- disableCompound @ 0x0128c4bc ----
// 原库: 复合体句柄 (+0x98) 落在无效区 (>= 0xfffffffe) 时跳过活动表移除;
//   否则取 +0x28 的场景 (ActorSim 槽) 调 removeFromActiveCompoundBodyList; 最后清 +0x94 的 bit12.
// 原库 32 位对象偏移经 thAt<> 补偿宿主虚表槽宽.
void physx::Sc::BodySim::disableCompound()
{
  if (*thAt<0x98, unsigned int>(this) < 0xfffffffeu)
  {
    physx::Sc::Scene* const scene = static_cast<physx::Sc::Scene*>(
        physx_rt::ptrSlotGet(*thAt<0x28, unsigned int>(this)));
    scene->removeFromActiveCompoundBodyList(*this);
  }
  mBodyFlags = static_cast<unsigned short>(mBodyFlags & 0xefff);
}

// ---- freezeTransforms @ 0x0128c480
// 原库: 同一条元素链, 每节点先 ShapeSim::updateCached(1, bitmap) 再 destroySqBounds.
void physx::Sc::BodySim::freezeTransforms(_cg_tmpl_physx_Cm_BitMapBase_physx_shdfnd_VirtualAllocator bitmap)
{
  uintptr_t node = *thAt<0x20, uintptr_t>(this);
  while (node != 0)
  {
    physx::Sc::ShapeSim* shape = reinterpret_cast<physx::Sc::ShapeSim*>(node);
    shape->updateCached(1u, bitmap);
    shape->destroySqBounds();
    node = *reinterpret_cast<uintptr_t*>(node);
  }
}

void physx::Sc::BodySim::internalWakeUp(float)
{
}

void physx::Sc::BodySim::internalWakeUpArticulationLink(float)
{
}

void physx::Sc::BodySim::notifyAddSpatialAcceleration()
{
}

void physx::Sc::BodySim::notifyAddSpatialVelocity()
{
}

void physx::Sc::BodySim::notifyClearSpatialAcceleration()
{
}

void physx::Sc::BodySim::notifyClearSpatialVelocity()
{
}

void physx::Sc::BodySim::notifyNotReadyForSleeping()
{
}

void physx::Sc::BodySim::notifyReadyForSleeping()
{
}

void physx::Sc::BodySim::onConstraintDetach()
{
}

void physx::Sc::BodySim::postBody2WorldChange()
{
}

void physx::Sc::BodySim::postPosePreviewChange(unsigned int)
{
}

// ---- postSetKinematicTarget @ 0x0128b01c
// 原库: (u16@+0x94 & 0xf7ff) | 4 —— 清 0x800, 置 4.
void physx::Sc::BodySim::postSetKinematicTarget()
{
  mBodyFlags = static_cast<unsigned short>((mBodyFlags & 0xf7ff) | 4);
}

void physx::Sc::BodySim::postSetWakeCounter(float, bool)
{
}

void physx::Sc::BodySim::postSwitchToDynamic()
{
}

void physx::Sc::BodySim::postSwitchToKinematic()
{
}

// ---- putToSleep @ 0x0128d0d4 ----
// 原库: 先 setActive(false), 再用 Scene+0x3e8 的 SimpleIslandManager 槽让 +0x90 的节点睡眠, 最后清 mBodyFlags 的 0x0600 位.
void physx::Sc::BodySim::putToSleep()
{
  setActive(false, 0);
  const unsigned char* scene = static_cast<const unsigned char*>(physx_rt::ptrSlotGet(*thAt<0x28, unsigned int>(this)));
  physx::IG::SimpleIslandManager* manager = static_cast<physx::IG::SimpleIslandManager*>(physx_rt::ptrSlotGet(*reinterpret_cast<const unsigned int*>(scene + 1000)));
  physx::IG::NodeIndex node = {};
  *reinterpret_cast<unsigned int*>(&node) = f0090_u32;
  manager->putNodeToSleep(node);
  mBodyFlags = static_cast<unsigned short>(mBodyFlags & 0xf9ffu);
}

// ---- resetSleepFilter @ 0x0128b488
// 原库: 清 +0x80/+0x84/+0x88 与 +0x70/+0x74/+0x78 六个 float (写点顺序原样保留).
void physx::Sc::BodySim::resetSleepFilter()
{
  mSleepAngVelSq[0] = 0.0f;
  mSleepAngVelSq[1] = 0.0f;
  mSleepAngVelSq[2] = 0.0f;
  mSleepLinVelSq[0] = 0.0f;
  mSleepLinVelSq[1] = 0.0f;
  mSleepLinVelSq[2] = 0.0f;
}

void physx::Sc::BodySim::setActive(bool, unsigned int)
{
}

void physx::Sc::BodySim::setArticulation(physx::Sc::ArticulationSim*, float, bool, unsigned int)
{
}

// ---- updateCached @ 0x0128aa08
// 原库: +0x5c 的 bit0 为 0 时遍历元素链, 每节点 ShapeSim::updateCached(0, bitmap).
void physx::Sc::BodySim::updateCached(_cg_tmpl_physx_Cm_BitMapBase_physx_shdfnd_VirtualAllocator bitmap)
{
  if ((*thAt<0x5c, unsigned short>(this) & 1u) != 0)
  {
    return;
  }
  uintptr_t node = *thAt<0x20, uintptr_t>(this);
  while (node != 0)
  {
    reinterpret_cast<physx::Sc::ShapeSim*>(node)->updateCached(0u, bitmap);
    node = *reinterpret_cast<uintptr_t*>(node);
  }
}

void physx::Sc::BodySim::updateCached(physx::PxsTransformCache& p1, physx::Bp::BoundsArray& p2)
{
}

void physx::Sc::BodySim::updateContactDistance(float*, float, physx::Bp::BoundsArray&)
{
}

void physx::Sc::BodySim::updateForces(float, physx::PxsRigidBody**, unsigned int*, unsigned int&, physx::Cm::SpatialVector*, bool, bool)
{
}

void physx::Sc::BodySim::updateKinematicPose()
{
}

int physx::Sc::BodySim::updateWakeCounter(float, float, physx::Cm::SpatialVector const&)
{
  return 0;
}

void physx::Sc::BodySim::wakeUp()
{
}

static_assert(sizeof(physx::Sc::physx_Sc_BodySim_layout32) == 0xb0, "sizeof mismatch for physx::Sc::BodySim");
static_assert(offsetof(physx::Sc::physx_Sc_BodySim_layout32, mSceneSlot) == 0x2c, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_BodySim_layout32, mSleepLinVelSq) == 0x70, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_BodySim_layout32, mSleepAngVelSq) == 0x80, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_BodySim_layout32, mBodyFlags) == 0x94, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_BodySim_layout32, mFlagChangePending) == 0x96, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(physx::Sc::physx_Sc_BodySim_layout32, f0090_u32) == 144, "offset mismatch");
