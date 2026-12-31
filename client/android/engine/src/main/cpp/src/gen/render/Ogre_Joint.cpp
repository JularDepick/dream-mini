/* class: Ogre::Joint */
#include "gen/render/Ogre_Joint.h"

#include "gen/physics/physx_PxJoint.h"
#include "gen/physics/physx_ptr_slot.h"

#include <string.h>

namespace {

// PxTransform 在重建侧只有前向声明 (gen/types.h), 不能在 Ogre::Joint 里构造实例.
// 原库 SetActorNPose 的做法是把 Quaternion 的 4 个字和 Vector3 的 3 个 float 原样搬进
// 28 字节的栈上结构再按 const& 传下去, 这里用同构的转存缓冲复刻, 不做任何重排.
struct PxTransformStage
{
  unsigned int q[4];
  float p[3];
};

inline physx::PxJoint* jointOf(unsigned int slot)
{
  return static_cast<physx::PxJoint*>(physx_rt::ptrSlotGet(slot));
}

}  // namespace

Ogre::Joint::Joint()
{
}

// ---- Joint(PxJoint*) @ 0x00b1a888 ----
Ogre::Joint::Joint(physx::PxJoint* pxJoint)
{

  physx_rt::ptrSlotSet(f0004_ptr, pxJoint);
}

// ---- ~Joint @ 0x00b1a0b0 ----
// 反编译: 先回写 vptr, 再看 f0004: 非空则 joint->release() (PxBase/PxJoint 槽 0, 虚表 +0x00).
// D0 (删除型析构) 由编译器生成, 原库 0x00b1ce58 就是 delete 单对象, 不单独落地.
Ogre::Joint::~Joint()
{

  physx::PxJoint* const joint = jointOf(f0004_ptr);
  if (joint != 0) {
    joint->release();
  }
}

// ---- SetActor0Pos @ 0x00b1a89c ----
void Ogre::Joint::SetActor0Pos(Ogre::Vector3 const& pos, Ogre::Quaternion const& rot)
{

  physx::PxJoint* const joint = jointOf(f0004_ptr);
  if (joint == 0) {
    return;
  }
  PxTransformStage stage;
  memcpy(stage.q, &rot, sizeof(stage.q));
  memcpy(stage.p, &pos, sizeof(stage.p));
  joint->setLocalPose(static_cast<physx::PxJointActorIndex::Enum>(0),
                      *reinterpret_cast<physx::PxTransform const*>(&stage));
}

// ---- SetActor1Pos @ 0x00b1a8e0 ----
void Ogre::Joint::SetActor1Pos(Ogre::Vector3 const& pos, Ogre::Quaternion const& rot)
{

  physx::PxJoint* const joint = jointOf(f0004_ptr);
  if (joint == 0) {
    return;
  }
  PxTransformStage stage;
  memcpy(stage.q, &rot, sizeof(stage.q));
  memcpy(stage.p, &pos, sizeof(stage.p));
  joint->setLocalPose(static_cast<physx::PxJointActorIndex::Enum>(1),
                      *reinterpret_cast<physx::PxTransform const*>(&stage));
}

// ---- SetBreakForce @ 0x00b1a924 ----
void Ogre::Joint::SetBreakForce(float force, float torque)
{

  physx::PxJoint* const joint = jointOf(f0004_ptr);
  if (joint == 0) {
    return;
  }
  joint->setBreakForce(force, torque);
}

// ---- GetBreakForce @ 0x00b1a934 ----
void Ogre::Joint::GetBreakForce(float& force, float& torque)
{

  physx::PxJoint* const joint = jointOf(f0004_ptr);
  if (joint == 0) {
    return;
  }
  joint->getBreakForce(force, torque);
}

// ---- SetBreakable @ 0x00b1a944 ----
// 原库: setConstraintFlag(PxConstraintFlag(1), value); 1 是 eBROKEN 位.
// ---- SetBreakable_2 @ 0x00b1a944
void Ogre::Joint::SetBreakable(bool value)
{

  physx::PxJoint* const joint = jointOf(f0004_ptr);
  if (joint == 0) {
    return;
  }
  joint->setConstraintFlag(static_cast<physx::PxConstraintFlag::Enum>(1), value);
}

// ---- GetBreakable @ 0x00b1a958 ----
// 原库: 取 getConstraintFlags() 的低 16 位, 结果 = bits & 1.
// ---- GetBreakable_2 @ 0x00b1a958
ushort Ogre::Joint::GetBreakable()
{

  physx::PxJoint* const joint = jointOf(f0004_ptr);
  if (joint == 0) {
    return (ushort)0;
  }
  _cg_tmpl_physx_PxFlags_physx_PxConstraintFlag_Enum_unsigned_short flags = joint->getConstraintFlags();
  unsigned short bits = 0;
  memcpy(&bits, &flags, sizeof(bits));
  return (ushort)(bits & 1);
}

// ---- SetCollisionEnable @ 0x00b1a97c ----
// 原库: setConstraintFlag(PxConstraintFlag(8), value); 8 是 eCOLLISION_ENABLED 位.
// ---- SetCollisionEnable_2 @ 0x00b1a97c
void Ogre::Joint::SetCollisionEnable(bool value)
{

  physx::PxJoint* const joint = jointOf(f0004_ptr);
  if (joint == 0) {
    return;
  }
  joint->setConstraintFlag(static_cast<physx::PxConstraintFlag::Enum>(8), value);
}

// ---- GetCollisionEnable @ 0x00b1a990 ----
// 原库: (getConstraintFlags() >> 3) & 1.
// ---- GetCollisionEnable_2 @ 0x00b1a990
uint Ogre::Joint::GetCollisionEnable()
{

  physx::PxJoint* const joint = jointOf(f0004_ptr);
  if (joint == 0) {
    return (uint)0;
  }
  _cg_tmpl_physx_PxFlags_physx_PxConstraintFlag_Enum_unsigned_short flags = joint->getConstraintFlags();
  unsigned short bits = 0;
  memcpy(&bits, &flags, sizeof(bits));
  return (uint)((bits >> 3) & 1);
}

// ---- GetPxJoint @ 0x00b1a9b4 ----
undefined4 Ogre::Joint::GetPxJoint()
{
  return f0004_ptr;
}

static_assert(sizeof(Ogre::Ogre_Joint_layout32) == 8, "sizeof mismatch for Ogre::Joint");
static_assert(offsetof(Ogre::Ogre_Joint_layout32, f0004_ptr) == 4, "offset mismatch");
