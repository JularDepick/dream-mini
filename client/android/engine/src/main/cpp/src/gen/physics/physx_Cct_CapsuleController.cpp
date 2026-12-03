/* Cct::CapsuleController: 依据 temp/trials/decompile-all/out/physx__Cct__CapsuleController.c
 * 逐函数对照重写. 本批落地 20 个 <=15 行函数 (A 档), 其余 (ctor / move / setPosition /
 * getFootPosition / getState / getStats / resize / setRadius / setHeight / getWorldBox /
 * getCapsule / getUpDirection / invalidateCache / 析构) 保留空体, 理由见 REPORT.
 * 布局与字段证据见头文件顶部注释. */
#include "gen/physics/physx_Cct_CapsuleController.h"

#include "gen/physics/physx_ptr_slot.h"

#include <stddef.h>
#include "gen/th_abi.h"
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"

#pragma clang diagnostic ignored "-Winvalid-offsetof"

// 64 位下隐式 vptr 8 字节, 类再按指针宽度对齐: sizeof = align(logical - 4 + sizeof(void*)).
#define PHYSX_CLASS_SIZE(logical) (((logical) - 4 + sizeof(void*) + sizeof(void*) - 1) & ~(sizeof(void*) - 1))
static_assert(sizeof(physx::Cct::CapsuleController) == PHYSX_CLASS_SIZE(0x230), "CapsuleController size");
static_assert(offsetof(physx::Cct::CapsuleController, mType) == 0x0c - 4 + sizeof(void*), "mType");
static_assert(offsetof(physx::Cct::CapsuleController, mNonWalkableMode) == 0x10 - 4 + sizeof(void*), "mNonWalkableMode");
static_assert(offsetof(physx::Cct::CapsuleController, mSlopeLimit) == 0x30 - 4 + sizeof(void*), "mSlopeLimit");
static_assert(offsetof(physx::Cct::CapsuleController, mContactOffset) == 0x34 - 4 + sizeof(void*), "mContactOffset");
static_assert(offsetof(physx::Cct::CapsuleController, mStepOffset) == 0x38 - 4 + sizeof(void*), "mStepOffset");
static_assert(offsetof(physx::Cct::CapsuleController, mUserData) == 0x58 - 4 + sizeof(void*), "mUserData");
static_assert(offsetof(physx::Cct::CapsuleController, mBoundActor) == 0x1b0 - 4 + sizeof(void*), "mBoundActor");
static_assert(offsetof(physx::Cct::CapsuleController, mPosition) == 0x1b8 - 4 + sizeof(void*), "mPosition");
static_assert(offsetof(physx::Cct::CapsuleController, mScene) == 0x1e8 - 4 + sizeof(void*), "mScene");
static_assert(offsetof(physx::Cct::CapsuleController, mMutex) == 0x20c - 4 + sizeof(void*), "mMutex");
static_assert(offsetof(physx::Cct::CapsuleController, mRadius) == 0x214 - 4 + sizeof(void*), "mRadius");
static_assert(offsetof(physx::Cct::CapsuleController, mHeight) == 0x218 - 4 + sizeof(void*), "mHeight");
static_assert(offsetof(physx::Cct::CapsuleController, mClimbingMode) == 0x21c - 4 + sizeof(void*), "mClimbingMode");

physx::Cct::CapsuleController::CapsuleController()
{
}

physx::Cct::CapsuleController::CapsuleController(physx::PxControllerDesc const&, physx::PxPhysics&, physx::PxScene*)
{
}

// ---- ~CapsuleController @ 0x0140156c ----
// 原库 D1 写两个子对象 vptr 再调 ~Controller; 重建侧没有两个子对象, 保留空体.
physx::Cct::CapsuleController::~CapsuleController()
{
}

// ---- getType @ 0x01401270 ----
int physx::Cct::CapsuleController::getType()
{
  return mType;
}

void physx::Cct::CapsuleController::release()
{
}

void physx::Cct::CapsuleController::move(physx::PxVec3 const&, float, float, physx::PxControllerFilters const&, physx::PxObstacleContext const*)
{
}

undefined4 physx::Cct::CapsuleController::setPosition(physx::PxExtendedVec3 const&)
{
  return (undefined4)0;
}

// ---- getPosition @ 0x01401278 ----
physx::PxExtendedVec3 const& physx::Cct::CapsuleController::getPosition()
{
  return mPosition;
}

void physx::Cct::CapsuleController::setFootPosition(physx::PxExtendedVec3 const&)
{
}

undefined8 * physx::Cct::CapsuleController::getFootPosition()
{
  return 0;
}

// ---- getActor @ 0x01401280 ----
physx::PxRigidDynamic* physx::Cct::CapsuleController::getActor()
{
  return static_cast<physx::PxRigidDynamic*>(physx_rt::ptrSlotGet(mBoundActor));
}

// ---- setStepOffset @ 0x01401288 ----
// 原库 __aeabi_fcmpge(v, 0.0f).
void physx::Cct::CapsuleController::setStepOffset(float stepOffset)
{
  if (stepOffset >= 0.0f)
  {
    mStepOffset = stepOffset;
  }
}

// ---- getStepOffset @ 0x014012ac ----
float physx::Cct::CapsuleController::getStepOffset()
{
  return mStepOffset;
}

// ---- setNonWalkableMode @ 0x014012b4 ----
void physx::Cct::CapsuleController::setNonWalkableMode(physx::PxControllerNonWalkableMode::Enum mode)
{
  mNonWalkableMode = mode;
}

// ---- getNonWalkableMode @ 0x014012bc ----
physx::PxControllerNonWalkableMode::Enum physx::Cct::CapsuleController::getNonWalkableMode()
{
  return mNonWalkableMode;
}

// ---- getContactOffset @ 0x014012c4 ----
float physx::Cct::CapsuleController::getContactOffset()
{
  return mContactOffset;
}

// ---- setContactOffset @ 0x014012cc ----
// 原库 __aeabi_fcmpgt(v, 0.0f).
void physx::Cct::CapsuleController::setContactOffset(float contactOffset)
{
  if (contactOffset > 0.0f)
  {
    mContactOffset = contactOffset;
  }
}

void physx::Cct::CapsuleController::getUpDirection()
{
}

void physx::Cct::CapsuleController::setUpDirection(physx::PxVec3 const&)
{
}

// ---- getSlopeLimit @ 0x01401310 ----
float physx::Cct::CapsuleController::getSlopeLimit()
{
  return mSlopeLimit;
}

// ---- setSlopeLimit @ 0x01401318 ----
// 原库 __aeabi_fcmpgt(v, 0.0f).
void physx::Cct::CapsuleController::setSlopeLimit(float slopeLimit)
{
  if (slopeLimit > 0.0f)
  {
    mSlopeLimit = slopeLimit;
  }
}

void physx::Cct::CapsuleController::invalidateCache()
{
}

// ---- getScene @ 0x0140133c ----
physx::PxScene* physx::Cct::CapsuleController::getScene()
{
  return static_cast<physx::PxScene*>(physx_rt::ptrSlotGet(mScene));
}

// ---- getUserData @ 0x01401344 ----
void* physx::Cct::CapsuleController::getUserData()
{
  return physx_rt::ptrSlotGet(mUserData);
}

// ---- setUserData @ 0x0140134c ----
void physx::Cct::CapsuleController::setUserData(void* userData)
{
  physx_rt::ptrSlotSet(mUserData, userData);
}

void physx::Cct::CapsuleController::getState(physx::PxControllerState&)
{
}

// 原库 32 位对象偏移经 thAt<> 补偿宿主虚表槽宽.
void physx::Cct::CapsuleController::getStats(physx::PxControllerStats& p1)
{
}

void physx::Cct::CapsuleController::resize(float)
{
}

// ---- getRadius @ 0x01401354 ----
float physx::Cct::CapsuleController::getRadius()
{
  return mRadius;
}

undefined4 physx::Cct::CapsuleController::setRadius(float)
{
  return (undefined4)0;
}

// ---- getHeight @ 0x0140135c ----
float physx::Cct::CapsuleController::getHeight()
{
  return mHeight;
}

undefined4 physx::Cct::CapsuleController::setHeight(float)
{
  return (undefined4)0;
}

// ---- getClimbingMode @ 0x01401478 ----
physx::PxCapsuleClimbingMode::Enum physx::Cct::CapsuleController::getClimbingMode()
{
  return mClimbingMode;
}

// ---- setClimbingMode @ 0x01401480 ----
// 原库: 只有 mode < 2 才写入, 返回值同样是 mode < 2.
bool physx::Cct::CapsuleController::setClimbingMode(physx::PxCapsuleClimbingMode::Enum mode)
{
  if (mode < 2)
  {
    mClimbingMode = mode;
  }
  return mode < 2;
}

// ---- getHalfHeightInternal @ 0x0140123c ----
// 原库: __aeabi_fadd(__aeabi_fmul([this+0x218], 0x3f000000), [this+0x214])
//       = height * 0.5f + radius.
float physx::Cct::CapsuleController::getHalfHeightInternal()
{
  return mHeight * 0.5f + mRadius;
}

void physx::Cct::CapsuleController::getWorldBox(physx::PxExtendedBounds3&)
{
}

// ---- getPxController @ 0x01401264 ----
physx::PxController* physx::Cct::CapsuleController::getPxController()
{
  return reinterpret_cast<physx::PxController*>(this);
}

void physx::Cct::CapsuleController::_vt36()
{
}

// ---- _vt37 @ 01401264 ----
void physx::Cct::CapsuleController::_vt37()
{
  return;
}

void physx::Cct::CapsuleController::_vt38()
{
}

void physx::Cct::CapsuleController::_vt39()
{
}

void physx::Cct::CapsuleController::getHalfHeightInternal_vt40()
{
}

void physx::Cct::CapsuleController::getWorldBox_vt41(physx::PxExtendedBounds3&)
{
}

int physx::Cct::CapsuleController::getPxController_vt42()
{
  return 0;
}

void physx::Cct::CapsuleController::getCapsule(physx::PxExtendedCapsule&)
{
}
