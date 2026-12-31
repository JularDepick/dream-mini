/* class: physx::Ext::FixedJoint */
#include "gen/physics/physx_Ext_FixedJoint.h"

#include "gen/physics/physx_ptr_slot.h"
#include "gen/physics/physx_PxSerializationContext.h"
#include "gen/th_abi.h"
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"

physx::Ext::FixedJoint::FixedJoint()
{
}

physx::Ext::FixedJoint::~FixedJoint()
{
}

void physx::Ext::FixedJoint::Joint()
{
}

int physx::Ext::FixedJoint::getConcreteTypeName()
{
  return (int)0;
}

ushort physx::Ext::FixedJoint::isReleasable()
{
  return (ushort)0;
}

bool physx::Ext::FixedJoint::isKindOf(char const*)
{
  return (bool)0;
}

void physx::Ext::FixedJoint::Joint(physx::PxRigidActor*, physx::PxRigidActor*)
{
}

void physx::Ext::FixedJoint::Joint(physx::PxRigidActor*&, physx::PxRigidActor*&)
{
}

void physx::Ext::FixedJoint::Joint(physx::PxJointActorIndex::Enum, physx::PxTransform const&)
{
}

void physx::Ext::FixedJoint::Joint(physx::PxJointActorIndex::Enum)
{
}

void physx::Ext::FixedJoint::Joint_vt10()
{
}

void physx::Ext::FixedJoint::Joint_vt11()
{
}

void physx::Ext::FixedJoint::Joint_vt12()
{
}

void physx::Ext::FixedJoint::Joint(float, float)
{
}

void physx::Ext::FixedJoint::Joint(float&, float&)
{
}

void physx::Ext::FixedJoint::Joint(_cg_tmpl_physx_PxFlags_physx_PxConstraintFlag_Enum_unsigned_short)
{
}

void physx::Ext::FixedJoint::Joint(physx::PxConstraintFlag::Enum, bool)
{
}

void physx::Ext::FixedJoint::Joint_vt17()
{
}

void physx::Ext::FixedJoint::Joint(float)
{
}

void physx::Ext::FixedJoint::Joint_vt19()
{
}

void physx::Ext::FixedJoint::Joint_vt20(float)
{
}

void physx::Ext::FixedJoint::Joint_vt21()
{
}

void physx::Ext::FixedJoint::Joint_vt22(float)
{
}

void physx::Ext::FixedJoint::Joint_vt23()
{
}

void physx::Ext::FixedJoint::Joint_vt24(float)
{
}

void physx::Ext::FixedJoint::Joint_vt25()
{
}

void physx::Ext::FixedJoint::Joint_vt26()
{
}

void physx::Ext::FixedJoint::Joint(char const*)
{
}

void physx::Ext::FixedJoint::Joint_vt28()
{
}

void physx::Ext::FixedJoint::Joint_vt29()
{
}

void physx::Ext::FixedJoint::setProjectionLinearTolerance(float)
{
}

// JointData 指针在 +0x50; 线性容差槽 +0x50
undefined4 physx::Ext::FixedJoint::getProjectionLinearTolerance()
{
  const unsigned char* jd = static_cast<const unsigned char*>(physx_rt::ptrSlotGet(*thAt<0x50, unsigned int>(this)));
  return *reinterpret_cast<const undefined4*>(jd + 0x50);
}

void physx::Ext::FixedJoint::setProjectionAngularTolerance(float)
{
}

// 角容差槽 +0x54
undefined4 physx::Ext::FixedJoint::getProjectionAngularTolerance()
{
  const unsigned char* jd = static_cast<const unsigned char*>(physx_rt::ptrSlotGet(*thAt<0x50, unsigned int>(this)));
  return *reinterpret_cast<const undefined4*>(jd + 0x54);
}

void physx::Ext::FixedJoint::Joint_vt34()
{
}

void physx::Ext::FixedJoint::Joint(physx::PxProcessPxBaseCallback&)
{
}

void physx::Ext::FixedJoint::Joint(physx::pvdsdk::PvdDataStream&, physx::PxConstraint const*, physx::PxPvdUpdateType::Enum)
{
}

void physx::Ext::FixedJoint::Joint(unsigned int)
{
}

void physx::Ext::FixedJoint::Joint(physx::PxVec3 const&)
{
}

void physx::Ext::FixedJoint::Joint_vt39()
{
}

void physx::Ext::FixedJoint::Joint(unsigned int&)
{
}

void physx::Ext::FixedJoint::Joint_vt41()
{
}

void physx::Ext::FixedJoint::Joint_vt42()
{
}

void physx::Ext::FixedJoint::Joint_vt43()
{
}

// 原库: +0x50 的 JointData 非空时先按 16 字节对齐, 再整段写出 (本类 0x60 字节);
// 随后把 +0x10 的名字槽交给 writeName.
void physx::Ext::FixedJoint::exportExtraData(physx::PxSerializationContext& context)
{
  void* const data = physx_rt::ptrSlotGet(mData);
  if (data != nullptr)
  {
    context.alignData(0x10u);
    context.writeData(data, 0x60u);
  }
  context.writeName(static_cast<char const*>(physx_rt::ptrSlotGet(mName)));
}

undefined4 physx::Ext::FixedJoint::getPrep()
{
  return (undefined4)0;
}

void physx::Ext::FixedJoint::_vt46()
{
}

void physx::Ext::FixedJoint::_vt47()
{
}

void physx::Ext::FixedJoint::Joint_vt48()
{
}

void physx::Ext::FixedJoint::Joint_vt49(physx::pvdsdk::PvdDataStream&, physx::PxConstraint const*, physx::PxPvdUpdateType::Enum)
{
}

void physx::Ext::FixedJoint::Joint_vt50()
{
}

void physx::Ext::FixedJoint::Joint_vt51(unsigned int)
{
}

void physx::Ext::FixedJoint::Joint_vt52(physx::PxVec3 const&)
{
}

void physx::Ext::FixedJoint::Joint_vt53(unsigned int&)
{
}

void physx::Ext::FixedJoint::Joint_vt54()
{
}

void physx::Ext::FixedJoint::getPrep_vt55()
{
}

void physx::Ext::FixedJoint::Joint_vt56()
{
}

bool physx::Ext::FixedJoint::attach(physx::PxPhysics&, physx::PxRigidActor*, physx::PxRigidActor*)
{
  return (bool)0;
}

int * physx::Ext::FixedJoint::createObject(unsigned char*&, physx::PxDeserializationContext&)
{
  return 0;
}

// ---- importExtraData @ 0x014276e0 ----
// 原库: +0x50 非零时按 16 字节对齐从反序列化游标切 0x60 字节额外块; 随后取游标首 4 字节长度,
// 长度非零时把紧随其后的负载指针落到 +0x10, 游标推进 4 加长度.
void physx::Ext::FixedJoint::importExtraData(physx::PxDeserializationContext& context)
{
  unsigned char* const self = reinterpret_cast<unsigned char*>(this);
  unsigned char* const ctx = reinterpret_cast<unsigned char*>(&context);

  if (*reinterpret_cast<int*>(self + 0x50) != 0)
  {
    const unsigned int aligned = (*reinterpret_cast<int*>(ctx + 0x04) + 0x0fu) & 0xfffffff0u;
    *reinterpret_cast<unsigned int*>(ctx + 0x04) = aligned + 0x60u;
    *reinterpret_cast<unsigned int*>(self + 0x50) = aligned;
  }
  int* const payload = *reinterpret_cast<int**>(ctx + 0x04) + 1;
  const int length = **reinterpret_cast<int**>(ctx + 0x04);
  int* target = payload;
  if (length == 0)
  {
    target = 0;
  }
  *reinterpret_cast<int**>(ctx + 0x04) = payload;
  *reinterpret_cast<int**>(self + 0x10) = target;
  *reinterpret_cast<int*>(ctx + 0x04) = *reinterpret_cast<int*>(ctx + 0x04) + length;
}


void physx::Ext::FixedJoint::resolveReferences(physx::PxDeserializationContext&)
{
}

unsigned int physx::Ext::FixedJoint::sShaders = 0;

void physx::Ext::FixedJoint::_vt57()
{
}

void physx::Ext::FixedJoint::_vt58()
{
}
