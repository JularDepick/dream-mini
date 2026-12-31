/* class: ComponentLocoMotion */
#include "gen/game/ComponentLocoMotion.h"
#include "gen/render/Ogre_PhysXScene.h"
#include "gen/th_abi.h"
#include "gen/game/Ogre.h"
#include "game/gp8_rt.h"
#include "gen/physics/physx_ptr_slot.h"
#include "gen/render/Ogre_Quaternion.h"

namespace {

// ---- 0xa0 的 4 字节世界指针槽 (ActorLocoMotion::fld_0xa0) ----
// 写点在 game/ActorLocoMotion.cpp (fld_0xa0_ptr), 与那里同一张表.
inline uintptr_t worldSlotOf(unsigned int const &slot)
{
  return gpGetPtrSlot(slot);
}

}  // namespace

// ---- ComponentLocoMotion @ 00d79790 ----
ComponentLocoMotion::ComponentLocoMotion()
{
  /* 原库 PhysicsLocoMotion::PhysicsLocoMotion() 由构造链完成, vptr 区(+0x0) 按口径跳过;
     之后把 +0x1a4 的槽清零. */
  f01a4_u32 = 0;
}

ComponentLocoMotion::~ComponentLocoMotion()
{
}

void ComponentLocoMotion::attachPhysActor(int arg0)
{
  PhysicsLocoMotion::attachPhysActor(arg0);
}

void ComponentLocoMotion::detachPhysActor()
{
  Ogre::RigidBaseActor *const actor =
      reinterpret_cast<Ogre::RigidBaseActor *>(physx_rt::ptrSlotGet(*thAt<0xf4, uint32_t>(this)));
  if (actor != 0) {
    reinterpret_cast<Ogre::PhysXScene *>((uintptr_t)(*(uint32_t *)(worldSlotOf(*thAt<0xa0, uint32_t>(this)) + 0x5c)))->DeleteRigidActor(actor);
    physx_rt::ptrSlotSet(*thAt<0xf4, uint32_t>(this), 0);
  }
}

void ComponentLocoMotion::attachPhysJoint(Ogre::RigidDynamicActor*)
{
  uint32_t identity[4];
  identity[0] = 0;
  identity[1] = 0;
  identity[2] = 0;
  identity[3] = 0x3f800000u;
  reinterpret_cast<Ogre::Quaternion *>(identity)->setEulerAngle(0.0f, 0.0f, 0.0f);
}

// ---- detachPhysJoint @ 0x00d797d4 ----
void ComponentLocoMotion::detachPhysJoint()
{
  uintptr_t const joint = (uintptr_t)(*thAt<0x1a4, uint32_t>(this));
  if (joint) {
    reinterpret_cast<Ogre::PhysXScene *>((uintptr_t)(*(uint32_t *)(worldSlotOf(*thAt<0xa0, uint32_t>(this)) + 0x5c)))->DeleteJoint(reinterpret_cast<Ogre::Joint *>((uintptr_t)joint));
    *thAt<0x1a4, uint32_t>(this) = 0;
  }
}

static_assert(sizeof(ComponentLocoMotion_layout32) == 424, "sizeof mismatch for ComponentLocoMotion");
static_assert(offsetof(ComponentLocoMotion_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ComponentLocoMotion_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(ComponentLocoMotion_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(ComponentLocoMotion_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(ComponentLocoMotion_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(ComponentLocoMotion_layout32, f00f4_u32) == 244, "offset mismatch");
static_assert(offsetof(ComponentLocoMotion_layout32, f0170_u32) == 368, "offset mismatch");
static_assert(offsetof(ComponentLocoMotion_layout32, f01a4_u32) == 420, "offset mismatch");
static_assert(offsetof(ComponentLocoMotion_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(ComponentLocoMotion_layout32, _pad_0048) == 72, "offset mismatch");
static_assert(offsetof(ComponentLocoMotion_layout32, _pad_00a4) == 164, "offset mismatch");
static_assert(offsetof(ComponentLocoMotion_layout32, _pad_00f8) == 248, "offset mismatch");
static_assert(offsetof(ComponentLocoMotion_layout32, _pad_0174) == 372, "offset mismatch");
