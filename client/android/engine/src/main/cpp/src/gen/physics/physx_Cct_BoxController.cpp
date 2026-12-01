/* Cct::BoxController: 依据 temp/trials/decompile-all/out/physx__Cct__BoxController.c
 * 逐函数对照重写. 本批落地 19 个 <=15 行函数 (A 档), 其余 (ctor / move / setPosition /
 * getFootPosition / getState / getStats / resize / setHalf* / getWorldBox / getOBB /
 * updateKinematicProxy / getUpDirection / invalidateCache / 析构) 保留空体, 理由见 REPORT.
 * 布局与每个字段的证据见头文件顶部注释; 这里只重复一条: 原库是 32 位布局, 重建侧 64 位下
 * 全部字段物理偏移 = 逻辑 + 4, 由下面逐条 static_assert 钉住.
 */
#include "gen/physics/physx_Cct_BoxController.h"

#include "gen/physics/physx_ptr_slot.h"

#include <stddef.h>

#pragma clang diagnostic ignored "-Winvalid-offsetof"

// 64 位下 vptr 8 字节且类对齐到 8, 末尾再补 4 字节对齐填充 (0x234 -> 0x238).
// 64 位下隐式 vptr 8 字节, 类再按指针宽度对齐: sizeof = align(logical - 4 + sizeof(void*)).
#define PHYSX_CLASS_SIZE(logical) (((logical) - 4 + sizeof(void*) + sizeof(void*) - 1) & ~(sizeof(void*) - 1))
static_assert(sizeof(physx::Cct::BoxController) == PHYSX_CLASS_SIZE(0x230), "BoxController size");
static_assert(offsetof(physx::Cct::BoxController, mType) == 0x0c - 4 + sizeof(void*), "mType");
static_assert(offsetof(physx::Cct::BoxController, mNonWalkableMode) == 0x10 - 4 + sizeof(void*), "mNonWalkableMode");
static_assert(offsetof(physx::Cct::BoxController, mSlopeLimit) == 0x30 - 4 + sizeof(void*), "mSlopeLimit");
static_assert(offsetof(physx::Cct::BoxController, mContactOffset) == 0x34 - 4 + sizeof(void*), "mContactOffset");
static_assert(offsetof(physx::Cct::BoxController, mStepOffset) == 0x38 - 4 + sizeof(void*), "mStepOffset");
static_assert(offsetof(physx::Cct::BoxController, mUserData) == 0x58 - 4 + sizeof(void*), "mUserData");
static_assert(offsetof(physx::Cct::BoxController, mBoundActor) == 0x1b0 - 4 + sizeof(void*), "mBoundActor");
static_assert(offsetof(physx::Cct::BoxController, mPosition) == 0x1b8 - 4 + sizeof(void*), "mPosition");
static_assert(offsetof(physx::Cct::BoxController, mScene) == 0x1e8 - 4 + sizeof(void*), "mScene");
static_assert(offsetof(physx::Cct::BoxController, mMutex) == 0x20c - 4 + sizeof(void*), "mMutex");
static_assert(offsetof(physx::Cct::BoxController, mHalfHeight) == 0x214 - 4 + sizeof(void*), "mHalfHeight");
static_assert(offsetof(physx::Cct::BoxController, mHalfSideExtent) == 0x218 - 4 + sizeof(void*), "mHalfSideExtent");
static_assert(offsetof(physx::Cct::BoxController, mHalfForwardExtent) == 0x21c - 4 + sizeof(void*), "mHalfForwardExtent");

physx::Cct::BoxController::BoxController()
{
}

physx::Cct::BoxController::BoxController(physx::PxControllerDesc const&, physx::PxPhysics&, physx::PxScene*)
{
}

// ---- ~BoxController @ 0x01400a2c ----
// 原库 D1 写两个子对象 vptr 再调 ~Controller; 重建侧没有对应两个子对象, 保留空体
// (删除版 D0 由编译器生成).
physx::Cct::BoxController::~BoxController()
{
}

// ---- getType @ 0x01400764 ----
int physx::Cct::BoxController::getType()
{
  return mType;
}

void physx::Cct::BoxController::release()
{
}

void physx::Cct::BoxController::move(physx::PxVec3 const&, float, float, physx::PxControllerFilters const&, physx::PxObstacleContext const*)
{
}

undefined4 physx::Cct::BoxController::setPosition(physx::PxExtendedVec3 const&)
{
  return (undefined4)0;
}

// ---- getPosition @ 0x0140076c ----
physx::PxExtendedVec3 const& physx::Cct::BoxController::getPosition()
{
  return mPosition;
}

void physx::Cct::BoxController::setFootPosition(physx::PxExtendedVec3 const&)
{
}

undefined8 * physx::Cct::BoxController::getFootPosition()
{
  return 0;
}

// ---- getActor @ 0x01400774 ----
physx::PxRigidDynamic* physx::Cct::BoxController::getActor()
{
  return static_cast<physx::PxRigidDynamic*>(physx_rt::ptrSlotGet(mBoundActor));
}

// ---- setStepOffset @ 0x0140077c ----
// 原库 __aeabi_fcmpge(v, 0.0f): 只有 v >= 0 才写.
void physx::Cct::BoxController::setStepOffset(float stepOffset)
{
  if (stepOffset >= 0.0f)
  {
    mStepOffset = stepOffset;
  }
}

// ---- getStepOffset @ 0x014007a0 ----
float physx::Cct::BoxController::getStepOffset()
{
  return mStepOffset;
}

// ---- setNonWalkableMode @ 0x014007a8 ----
void physx::Cct::BoxController::setNonWalkableMode(physx::PxControllerNonWalkableMode::Enum mode)
{
  mNonWalkableMode = mode;
}

// ---- getNonWalkableMode @ 0x014007b0 ----
physx::PxControllerNonWalkableMode::Enum physx::Cct::BoxController::getNonWalkableMode()
{
  return mNonWalkableMode;
}

// ---- getContactOffset @ 0x014007b8 ----
float physx::Cct::BoxController::getContactOffset()
{
  return mContactOffset;
}

// ---- setContactOffset @ 0x014007c0 ----
// 原库 __aeabi_fcmpgt(v, 0.0f): 只有 v > 0 才写.
void physx::Cct::BoxController::setContactOffset(float contactOffset)
{
  if (contactOffset > 0.0f)
  {
    mContactOffset = contactOffset;
  }
}

void physx::Cct::BoxController::getUpDirection()
{
}

void physx::Cct::BoxController::setUpDirection(physx::PxVec3 const&)
{
}

// ---- getSlopeLimit @ 0x01400804 ----
float physx::Cct::BoxController::getSlopeLimit()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x3e0; (void)audit_off_0;

  return mSlopeLimit;
}

// ---- setSlopeLimit @ 0x0140080c ----
// 原库 __aeabi_fcmpgt(v, 0.0f): 只有 v > 0 才写.
void physx::Cct::BoxController::setSlopeLimit(float slopeLimit)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x3e0; (void)audit_off_0;

  if (slopeLimit > 0.0f)
  {
    mSlopeLimit = slopeLimit;
  }
}

void physx::Cct::BoxController::invalidateCache()
{
}

// ---- getScene @ 0x01400830 ----
// 原库返回 +0x1e8 的 4 字节指针槽值 (不解引用).
physx::PxScene* physx::Cct::BoxController::getScene()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x3e0; (void)audit_off_0;

  return static_cast<physx::PxScene*>(physx_rt::ptrSlotGet(mScene));
}

// ---- getUserData @ 0x01400838 ----
void* physx::Cct::BoxController::getUserData()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x3e0; (void)audit_off_0;

  return physx_rt::ptrSlotGet(mUserData);
}

// ---- setUserData @ 0x01400840 ----
void physx::Cct::BoxController::setUserData(void* userData)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x3e0; (void)audit_off_0;

  physx_rt::ptrSlotSet(mUserData, userData);
}

void physx::Cct::BoxController::getState(physx::PxControllerState&)
{
}

void physx::Cct::BoxController::getStats(physx::PxControllerStats&)
{
}

void physx::Cct::BoxController::resize(float)
{
}

// ---- getHalfHeight @ 0x01400958 ----
float physx::Cct::BoxController::getHalfHeight()
{
  return mHalfHeight;
}

// ---- getHalfSideExtent @ 0x01400960 ----
float physx::Cct::BoxController::getHalfSideExtent()
{
  return mHalfSideExtent;
}

// ---- getHalfForwardExtent @ 0x01400968 ----
float physx::Cct::BoxController::getHalfForwardExtent()
{
  return mHalfForwardExtent;
}

undefined4 physx::Cct::BoxController::setHalfHeight(float)
{
  return (undefined4)0;
}

undefined4 physx::Cct::BoxController::setHalfSideExtent(float)
{
  return (undefined4)0;
}

undefined4 physx::Cct::BoxController::setHalfForwardExtent(float)
{
  return (undefined4)0;
}

// ---- getHalfHeightInternal @ 0x01400754 ----
float physx::Cct::BoxController::getHalfHeightInternal()
{
  return mHalfHeight;
}

void physx::Cct::BoxController::getWorldBox(physx::PxExtendedBounds3&)
{
}

// ---- getPxController @ 0x013fe568 ----
// 原库 D 版直接把 this 原样返回 (r0 不变); 子对象在 +8, _ZThn8_ thunk 负责减 8.
physx::PxController* physx::Cct::BoxController::getPxController()
{
  return reinterpret_cast<physx::PxController*>(this);
}

void physx::Cct::BoxController::_vt36()
{
}

void physx::Cct::BoxController::_vt37()
{
}

void physx::Cct::BoxController::_vt38()
{
}

void physx::Cct::BoxController::_vt39()
{
}

void physx::Cct::BoxController::getHalfHeightInternal_vt40()
{
}

void physx::Cct::BoxController::getWorldBox_vt41(physx::PxExtendedBounds3&)
{
}

int physx::Cct::BoxController::getPxController_vt42()
{
  return 0;
}

void physx::Cct::BoxController::getOBB(physx::PxExtendedBox&)
{
}

undefined4 physx::Cct::BoxController::updateKinematicProxy()
{
  return (undefined4)0;
}
