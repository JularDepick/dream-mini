/* class: Ogre::RoleController */
#include "gen/render/Ogre_RoleController.h"
#include "gen/render/render_ptr_slot.h"

#include "gen/physics/physx_PxController.h"

// ---- RoleController @ 0x00b1b6f0 ----
// 原库: 主表与 +0x04 次基类表两组 vptr 由编译器回填; 本体写 +0x08 = 0 (控制器槽),
// +0x0c = 1000 (默认质量), +0x10 字节 = 0.
Ogre::RoleController::RoleController()

{
  this->f0008_ptr = 0;
  this->f000c_u32 = 1000;
  this->f0010_u8 = 0;
}

// ---- ~RoleController @ 00b1a27c ----
// 原库先回填主表与 +0x04 次基类表两组 vptr(宿主语言负责), 再对 +0x08 槽里的
// 控制器指针走其虚表 slot1(删除析构); 槽字节原样保留, 只撤侧表登记.
Ogre::RoleController::~RoleController()

{
  if (this->f0008_ptr != 0) {
    physx::PxController* controller =
        Ogre::RenderSlot::Ptr<physx::PxController>(this, 0x08, this->f0008_ptr);
    delete controller;
    Ogre::RenderSlot::Clear(this, 0x08);
  }
}

// ---- onShapeHit @ 00b1c0a8 ----
// 原库不读命中信息, 直接转默认 CCT 交互.
void Ogre::RoleController::onShapeHit(physx::PxControllerShapeHit const& hit)

{
  defaultCCTInteraction(hit);
}

// ---- onControllerHit @ 00b1a098
void Ogre::RoleController::onControllerHit(physx::PxControllersHit const&)

{
  return;
}

// ---- onObstacleHit @ 00b1a09c
void Ogre::RoleController::onObstacleHit(physx::PxControllerObstacleHit const&)

{
  return;
}

void Ogre::RoleController::getBehaviorFlags(physx::PxShape const&, physx::PxActor const&)

{
}

void Ogre::RoleController::getBehaviorFlags(physx::PxController const&)

{
}

void Ogre::RoleController::getBehaviorFlags(physx::PxObstacle const&)

{
}

bool Ogre::RoleController::GetActorFlag(physx::PxActorFlag::Enum)

{
  return (bool)0;
}

undefined4 Ogre::RoleController::GetHalfHeight()

{
  return (undefined4)0;
}

// ---- GetPosition @ 0x00b1b78c
undefined4 * Ogre::RoleController::GetPosition()

{
  return 0;
}

undefined4 Ogre::RoleController::GetRadius()

{
  return (undefined4)0;
}

void Ogre::RoleController::Move(Ogre::Vector3 const&, float, bool)

{
}

void Ogre::RoleController::SetActorFlag(physx::PxActorFlag::Enum, bool)

{
}

void Ogre::RoleController::SetCCTFlag()

{
}

// ---- SetMassLimit @ 00b1b934
void Ogre::RoleController::SetMassLimit(int limit)

{
  f000c_u32 = static_cast<unsigned int>(limit);
}

void Ogre::RoleController::SetPosition(Ogre::Vector3 const&)

{
}

void Ogre::RoleController::SetUserData(void*)

{
}

void Ogre::RoleController::defaultCCTInteraction(physx::PxControllerShapeHit const&)

{
}

// ---- init @ 0x00b1b774 ----
// 反编译: *(undefined4 *)(this + 0x08) = param_2(控制器指针槽); param_3 非空时 SetUserData(param_3); 末尾 SetCCTFlag().
// ---- init_2 @ 0x00b1b774
void Ogre::RoleController::init(physx::PxController* controller, void* userData)

{
  this->f0008_ptr = Ogre::RenderSlot::Put(this, 0x08, controller);
  if (userData != 0) {
    SetUserData(userData);
  }
  SetCCTFlag();
}

static_assert(sizeof(Ogre::Ogre_RoleController_layout32) == 20, "sizeof mismatch for Ogre::RoleController");
static_assert(offsetof(Ogre::Ogre_RoleController_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RoleController_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RoleController_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RoleController_layout32, f0010_u8) == 16, "offset mismatch");
