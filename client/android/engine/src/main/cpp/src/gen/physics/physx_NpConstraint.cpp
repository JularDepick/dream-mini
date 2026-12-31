/* class: physx::NpConstraint */
#include "gen/physics/physx_NpConstraint.h"

#include "gen/th_abi.h"
#include "gen/physics/physx_ptr_slot.h"

#include <stddef.h>

physx::NpConstraint::NpConstraint()
{
}

physx::NpConstraint::NpConstraint(physx::PxRigidActor*, physx::PxRigidActor*, physx::PxConstraintConnector&, physx::PxConstraintShaderTable const&, unsigned int)
{
}

// 跳过: 原库先按 +0x06 处的 u16 bit0 决定是否走连接器释放钩子, 该读落在 0x00..0x07 的头部区,
// 且钩子经连接器 vt[1] 间接调用 (生成头把该槽标成 private 推断名, 非原库语义), 属未定名项;
// 同函数余下的 NpFactory::onConstraintRelease 与 Sc::ConstraintCore 析构因此一并不落地.
physx::NpConstraint::~NpConstraint()
{
}

void physx::NpConstraint::release()
{
}

int physx::NpConstraint::getConcreteTypeName()
{
  return (int)0;
}

ushort physx::NpConstraint::isReleasable()
{
  return (ushort)0;
}

bool physx::NpConstraint::isKindOf(char const*)
{
  return (bool)0;
}

int physx::NpConstraint::getScene()
{
  if (((mFlags >> 30) - 1u < 2u) && (mScene != 0))
  {
    return static_cast<int>(reinterpret_cast<intptr_t>(physx_rt::ptrSlotGet(mScene)) - 0x10);
  }
  return 0;
}

void physx::NpConstraint::getActors(physx::PxRigidActor*& actor0, physx::PxRigidActor*& actor1)
{
  actor0 = static_cast<physx::PxRigidActor*>(physx_rt::ptrSlotGet(mActor0));
  actor1 = static_cast<physx::PxRigidActor*>(physx_rt::ptrSlotGet(mActor1));
}

void physx::NpConstraint::setActors(physx::PxRigidActor*, physx::PxRigidActor*)
{
}

void physx::NpConstraint::markDirty()
{
  mDirty = 1;
}

// 原库 32 位对象偏移经 thAt<> 补偿宿主虚表槽宽.
void physx::NpConstraint::setFlags(_cg_tmpl_physx_PxFlags_physx_PxConstraintFlag_Enum_unsigned_short p1)
{
}

// 原库: 底字取 +0x74 的 u16, 与 0xfbfe 置位 (mvn #0x400; sub #1) 后作掩码;
// 掩码再与"脏位 mFlags&4 为 0 ? 本对象 +0x1c : mCore 指向对象 +0x10"的 u16 取交集.
unsigned short physx::NpConstraint::getFlags() const
{
  const unsigned short mask = static_cast<unsigned short>(*thAt<0x74, unsigned short>(this) | 0xfbfeu);
  if ((mFlags & 4u) == 0u)
  {
    return static_cast<unsigned short>(mask & *thAt<0x1c, unsigned short>(this));
  }
  const unsigned char* core = static_cast<const unsigned char*>(physx_rt::ptrSlotGet(mCore));
  return static_cast<unsigned short>(mask & *reinterpret_cast<const unsigned short*>(core + 0x10));
}

void physx::NpConstraint::setFlag(physx::PxConstraintFlag::Enum, bool)
{
}

void physx::NpConstraint::getForce(physx::PxVec3&, physx::PxVec3&)
{
}

uint physx::NpConstraint::isValid()
{
  unsigned int v0 = 0;
  if (mActor0 != 0)
  {
    const unsigned char* a = static_cast<const unsigned char*>(physx_rt::ptrSlotGet(mActor0));
    if (*reinterpret_cast<const short*>(a + 4) != 6)
    {
      v0 = 1;
    }
  }
  unsigned int v1 = 0;
  if (mActor1 != 0)
  {
    const unsigned char* b = static_cast<const unsigned char*>(physx_rt::ptrSlotGet(mActor1));
    if (*reinterpret_cast<const short*>(b + 4) != 6)
    {
      v1 = 1;
    }
  }
  return v1 | v0;
}

void physx::NpConstraint::setBreakForce(float, float)
{
}

void physx::NpConstraint::getBreakForce(float&, float&)
{
}

void physx::NpConstraint::setMinResponseThreshold(float)
{
}

undefined4 physx::NpConstraint::getMinResponseThreshold()
{
  if ((mFlags & 8u) == 0)
  {
    return *reinterpret_cast<const unsigned int*>(&mMinResponseThreshold);
  }
  return *reinterpret_cast<const unsigned int*>(static_cast<const unsigned char*>(physx_rt::ptrSlotGet(mCore)) + 0x14);
}

void physx::NpConstraint::getExternalReference(unsigned int&)
{
}

void physx::NpConstraint::setConstraintFunctions(physx::PxConstraintConnector&, physx::PxConstraintShaderTable const&)
{
}

// 原库空体: 约束无子对象需要上报.
void physx::NpConstraint::requiresObjects(physx::PxProcessPxBaseCallback&)
{
}

undefined4 physx::NpConstraint::isSubordinate()
{
  return 1;
}

void physx::NpConstraint::actorDeleted(physx::PxRigidActor* actor)
{
  if (physx_rt::ptrSlotGet(mActor0) == actor)
  {
    mActor0 = 0;
  }
  else
  {
    mActor1 = 0;
  }
}

void physx::NpConstraint::comShift(physx::PxRigidActor*)
{
}

int * physx::NpConstraint::createObject(unsigned char*&, physx::PxDeserializationContext&)
{
  return 0;
}

int physx::NpConstraint::getNpScene()
{
  if (((mFlags >> 30) - 1u < 2u) && (mScene != 0))
  {
    return static_cast<int>(reinterpret_cast<intptr_t>(physx_rt::ptrSlotGet(mScene)) - 0x10);
  }
  return 0;
}

int physx::NpConstraint::getScbRigidObject(physx::PxRigidActor* actor)
{
  if (actor == 0)
  {
    return 0;
  }
  return static_cast<int>(reinterpret_cast<intptr_t>(actor) + 0x30);
}

int physx::NpConstraint::getSceneFromActors()
{
  return (int)0;
}

void physx::NpConstraint::resolveReferences(physx::PxDeserializationContext&)
{
}

void physx::NpConstraint::updateConstants()
{
}
