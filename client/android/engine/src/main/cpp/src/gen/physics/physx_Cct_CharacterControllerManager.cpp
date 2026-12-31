/* class: physx::Cct::CharacterControllerManager */
#include "gen/physics/physx_Cct_CharacterControllerManager.h"

#include "gen/physics/physx_ptr_slot.h"
#include "gen/physics/physx_Cct_SweepTest.h"
#include "gen/physics/physx_Cm_RenderBuffer.h"
#include "gen/th_abi.h"

#include <stddef.h>
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"

physx::Cct::CharacterControllerManager::CharacterControllerManager()
{
}

physx::Cct::CharacterControllerManager::CharacterControllerManager(physx::PxScene&, bool)
{
}

physx::Cct::CharacterControllerManager::~CharacterControllerManager()
{
}

void physx::Cct::CharacterControllerManager::release()
{
}

// ---- getScene @ 0x013f9c88 ----
undefined4 physx::Cct::CharacterControllerManager::getScene()
{
  return mScene;
}

// ---- getNbControllers @ 0x013f9c90 ----
undefined4 physx::Cct::CharacterControllerManager::getNbControllers()
{
  return mNbControllers;
}

void physx::Cct::CharacterControllerManager::getController(unsigned int)
{
}

int * physx::Cct::CharacterControllerManager::createController(physx::PxControllerDesc const&)
{
  return 0;
}

// ---- purgeControllers @ 0x013fc16c ----
// 原库: 每轮取控制表首项 (+0x44), 经该元素的虚槽 +0x10 取出它自己的 PxController 身份,
// 交给 releaseController(它按同一虚槽比对并把该元素从表里摘掉, 计数 +0x48 随之自减),
// 直到计数归零. 那份身份虚槽在 releaseController 里就是与实参同一对象的比对键, 故此处
// 直接以表项本身作身份传递; 元素类 (Cct::Controller) 尚未还原成类, 虚槽未具名.
void physx::Cct::CharacterControllerManager::purgeControllers()
{
  while (mNbControllers != 0u)
  {
    unsigned int const* const controllers = static_cast<unsigned int const*>(physx_rt::ptrSlotGet(mControllers));
    releaseController(*reinterpret_cast<physx::PxController*>(physx_rt::ptrSlotGet(controllers[0])));
  }
}

int * physx::Cct::CharacterControllerManager::getRenderBuffer()
{
  return 0;
}

// ---- setDebugRenderingFlags @ 0x013fb7a4 ----
// 原库: flags 字存 +0x10; flags 为 0 时若 +0xc 的 RenderBuffer 非空则调 D0 析构再清槽.
void physx::Cct::CharacterControllerManager::setDebugRenderingFlags(_cg_tmpl_physx_PxFlags_physx_PxControllerDebugRenderFlag_Enum_unsigned_int flags)
{
  const unsigned int bits = *reinterpret_cast<const unsigned int*>(&flags);
  *thAt<0x10, unsigned int>(this) = bits;
  if (bits != 0u)
  {
    return;
  }
  unsigned int& slot = *thAt<0xc, unsigned int>(this);
  physx::Cm::RenderBuffer* buffer = static_cast<physx::Cm::RenderBuffer*>(physx_rt::ptrSlotGet(slot));
  if (buffer != nullptr)
  {
    buffer->~RenderBuffer();
  }
  slot = 0u;
}

// ---- getNbObstacleContexts @ 0x013f9c98 ----
undefined4 physx::Cct::CharacterControllerManager::getNbObstacleContexts()
{
  return mNbObstacleContexts;
}

undefined4 physx::Cct::CharacterControllerManager::getObstacleContext(unsigned int)
{
  return (undefined4)0;
}

undefined4 physx::Cct::CharacterControllerManager::createObstacleContext()
{
  return (undefined4)0;
}

void physx::Cct::CharacterControllerManager::computeInteractions(float, physx::PxControllerFilterCallback*)
{
}

// ---- setTessellation @ 0x013f9ca0 ----
void physx::Cct::CharacterControllerManager::setTessellation(bool tessellation, float scale)
{
  mTessellation = tessellation;
  mTessellationScale = scale;
}

// ---- setOverlapRecoveryModule @ 0x013f9cac ----
void physx::Cct::CharacterControllerManager::setOverlapRecoveryModule(bool enabled)
{
  mOverlapRecovery = enabled;
}

// ---- setPreciseSweeps @ 0x013f9cb4 ----
void physx::Cct::CharacterControllerManager::setPreciseSweeps(bool enabled)
{
  mPreciseSweeps = enabled;
}

// ---- setPreventVerticalSlidingAgainstCeiling @ 0x013f9cbc ----
void physx::Cct::CharacterControllerManager::setPreventVerticalSlidingAgainstCeiling(bool enabled)
{
  mPreventVerticalSliding = enabled;
}

// 原库 32 位对象偏移经 thAt<> 补偿宿主虚表槽宽.
void physx::Cct::CharacterControllerManager::shiftOrigin(physx::PxVec3 const& p1)
{
}

void physx::Cct::CharacterControllerManager::onRelease(physx::PxBase const*, void*, physx::PxDeletionEventFlag::Enum)
{
}

void physx::Cct::CharacterControllerManager::_vt20()
{
}

void physx::Cct::CharacterControllerManager::_vt21()
{
}

void physx::Cct::CharacterControllerManager::onRelease_vt22(physx::PxBase const*, void*, physx::PxDeletionEventFlag::Enum)
{
}

// ---- getControllers @ 0x013fbe60 ----
undefined4 physx::Cct::CharacterControllerManager::getControllers()
{
  return mControllers;
}

void physx::Cct::CharacterControllerManager::onObstacleAdded(unsigned int, physx::PxObstacleContext const*)
{
}

// ---- onObstacleRemoved @ 0x013fc238 ----
// 原库: +0x48 是障碍数组长度, 为 0 直接返回; 否则遍历 +0x44 数组的每一项,
// 对其 +0x58 处的 SweepTest 广播 handle, 直到计数追上长度.
void physx::Cct::CharacterControllerManager::onObstacleRemoved(unsigned int handle)
{
  unsigned char* const self = reinterpret_cast<unsigned char*>(this);

  if (*reinterpret_cast<int*>(self + 0x48) == 0)
  {
    return;
  }
  unsigned int index = 0;
  do
  {
    const int offset = static_cast<int>(index) * 4;
    index = index + 1u;
    reinterpret_cast<physx::Cct::SweepTest*>(
        *reinterpret_cast<int*>(*reinterpret_cast<int*>(self + 0x44) + offset) + 0x58)
        ->onObstacleRemoved(handle);
  } while (index < *reinterpret_cast<unsigned int*>(self + 0x48));
}

void physx::Cct::CharacterControllerManager::onObstacleUpdated(unsigned int, physx::PxObstacleContext const*)
{
}

void physx::Cct::CharacterControllerManager::registerObservedObject(physx::PxBase const*)
{
}

void physx::Cct::CharacterControllerManager::releaseController(physx::PxController&)
{
}

void physx::Cct::CharacterControllerManager::releaseObstacleContext(physx::Cct::ObstacleContext&)
{
}

void physx::Cct::CharacterControllerManager::resetObstaclesBuffers()
{
}

void physx::Cct::CharacterControllerManager::unregisterObservedObject(physx::PxBase const*)
{
}

void physx::Cct::CharacterControllerManager::_vt23()
{
}

void physx::Cct::CharacterControllerManager::_vt24()
{
}
