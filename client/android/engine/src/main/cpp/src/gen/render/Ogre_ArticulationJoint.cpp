/* class: Ogre::ArticulationJoint */
#include "gen/render/Ogre_ArticulationJoint.h"

#include "gen/physics/physx_ptr_slot.h"

// ---- ArticulationJoint @ 0x00b1a9b8
Ogre::ArticulationJoint::ArticulationJoint()
{

  // ---- @ 0x00b1a9b8 ----
  // 反编译: 回写本类 vptr, f0004 清 0.
  physx_rt::ptrSlotSet(f0004_u32, 0);
}

// ---- @ 0x00b1a9cc ----
// 反编译: f0004 = 形参, 再回写本类 vptr.
// ---- ArticulationJoint @ 0x00b1a9cc
Ogre::ArticulationJoint::ArticulationJoint(physx::PxArticulationJointReducedCoordinate* joint)
{

  physx_rt::ptrSlotSet(f0004_u32, joint);
}

// ---- @ 0x00b1a9e0 ----
// 反编译: D2 是空函数 (bx lr), D1 只多一次 operator delete.
Ogre::ArticulationJoint::~ArticulationJoint()
{
}

// ---- GetPxArticulationJoint @ 0x00b1a9f8 ----
// 反编译: ldr r0,[r0,#4], 即原样返回 f0004 槽值.
// ---- GetPxArticulationJoint_2 @ 0x00b1a9f8
undefined4 Ogre::ArticulationJoint::GetPxArticulationJoint()
{
  return f0004_u32;
}

static_assert(sizeof(Ogre::Ogre_ArticulationJoint_layout32) == 8, "sizeof mismatch for Ogre::ArticulationJoint");
static_assert(offsetof(Ogre::Ogre_ArticulationJoint_layout32, f0004_u32) == 4, "offset mismatch");
