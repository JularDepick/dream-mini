/* class: physx::Ext::SphericalJoint */
#include "gen/physics/physx_Ext_SphericalJoint.h"

#include "gen/physics/physx_ptr_slot.h"
#include "gen/physics/physx_PxSerializationContext.h"
#include "gen/th_abi.h"

#include <stdint.h>
#include "gen/game/ClientActor.h"

// 全局 types.h 仅前置声明 PxJointLimitCone; 本 TU 按原库 getLimitCone 的 28 字节 sret
// 写出给出同布局定义 (PxJointLimitParameters 5 项 + yAngle/zAngle 各 1 项).
// 反解证据: 0x014361f8 从 core+0x50 起逐字搬 7 个 float 到 [r0+0x00..0x18].
namespace physx
{
class PxJointLimitCone
{
public:
  float mParams[7];
};
}
static_assert(sizeof(physx::PxJointLimitCone) == 28, "PxJointLimitCone sizeof");
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"

physx::Ext::SphericalJoint::SphericalJoint()
{
}

physx::Ext::SphericalJoint::~SphericalJoint()
{
}

void physx::Ext::SphericalJoint::Joint()
{
}

int physx::Ext::SphericalJoint::getConcreteTypeName()
{
  return (int)0;
}

ushort physx::Ext::SphericalJoint::isReleasable()
{
  return (ushort)0;
}

bool physx::Ext::SphericalJoint::isKindOf(char const*)
{
  return (bool)0;
}

void physx::Ext::SphericalJoint::Joint(physx::PxRigidActor*, physx::PxRigidActor*)
{
}

void physx::Ext::SphericalJoint::Joint(physx::PxRigidActor*&, physx::PxRigidActor*&)
{
}

void physx::Ext::SphericalJoint::Joint(physx::PxJointActorIndex::Enum, physx::PxTransform const&)
{
}

void physx::Ext::SphericalJoint::Joint(physx::PxJointActorIndex::Enum)
{
}

void physx::Ext::SphericalJoint::Joint_vt10()
{
}

void physx::Ext::SphericalJoint::Joint_vt11()
{
}

void physx::Ext::SphericalJoint::Joint_vt12()
{
}

void physx::Ext::SphericalJoint::Joint(float, float)
{
}

void physx::Ext::SphericalJoint::Joint(float&, float&)
{
}

void physx::Ext::SphericalJoint::Joint(_cg_tmpl_physx_PxFlags_physx_PxConstraintFlag_Enum_unsigned_short)
{
}

void physx::Ext::SphericalJoint::Joint(physx::PxConstraintFlag::Enum, bool)
{
}

void physx::Ext::SphericalJoint::Joint_vt17()
{
}

void physx::Ext::SphericalJoint::Joint(float)
{
}

void physx::Ext::SphericalJoint::Joint_vt19()
{
}

void physx::Ext::SphericalJoint::Joint_vt20(float)
{
}

void physx::Ext::SphericalJoint::Joint_vt21()
{
}

void physx::Ext::SphericalJoint::Joint_vt22(float)
{
}

void physx::Ext::SphericalJoint::Joint_vt23()
{
}

void physx::Ext::SphericalJoint::Joint_vt24(float)
{
}

void physx::Ext::SphericalJoint::Joint_vt25()
{
}

void physx::Ext::SphericalJoint::Joint_vt26()
{
}

void physx::Ext::SphericalJoint::Joint(char const*)
{
}

void physx::Ext::SphericalJoint::Joint_vt28()
{
}

void physx::Ext::SphericalJoint::Joint_vt29()
{
}

// ---- getLimitCone @ 0x014361f8 ----
// 原库 r0 为 28 字节返回缓冲 (PxJointLimitCone sret), r1=this; core 槽(+0x50) 的 +0x50..+0x6b 七字搬出.
physx::PxJointLimitCone physx::Ext::SphericalJoint::getLimitCone() const
{
  const unsigned char* const core =
      static_cast<const unsigned char*>(physx_rt::ptrSlotGet(*thAt<0x50, unsigned int>(this)));
  physx::PxJointLimitCone cone;
  for (unsigned int i = 0u; i < 7u; ++i)
  {
    cone.mParams[i] = *reinterpret_cast<const float*>(core + 0x50u + i * 4u);
  }
  return cone;
}

void physx::Ext::SphericalJoint::setLimitCone(physx::PxJointLimitCone const&)
{
}

void physx::Ext::SphericalJoint::getSwingYAngle()
{
}

void physx::Ext::SphericalJoint::getSwingZAngle()
{
}

// ---- setSphericalJointFlags @ 0x0143624c ----
// 原库: ldr r1,[r0,#0x50] 取 JointData 指针槽; strh r2,[r1,#0x70] —— 写 +0x70 的 u16 标志.
// 入参占位类只有 2 字节有效, 与 setFlags 侧同口径按 u16 取值.
void physx::Ext::SphericalJoint::setSphericalJointFlags(_cg_tmpl_physx_PxFlags_physx_PxSphericalJointFlag_Enum_unsigned_short flags)
{
  unsigned char* data = static_cast<unsigned char*>(physx_rt::ptrSlotGet(mData));
  *reinterpret_cast<uint16_t*>(data + 0x70) = *reinterpret_cast<uint16_t const*>(&flags);
}

void physx::Ext::SphericalJoint::setSphericalJointFlag(physx::PxSphericalJointFlag::Enum, bool)
{
}

void physx::Ext::SphericalJoint::getSphericalJointFlags()
{
}

void physx::Ext::SphericalJoint::setProjectionLinearTolerance(float)
{
}

// ---- getProjectionLinearTolerance @ 0x014361b4
// JointData 指针在 +0x50; 球关节线性容差槽 +0x6c
undefined4 physx::Ext::SphericalJoint::getProjectionLinearTolerance()
{
  const unsigned char* jd = static_cast<const unsigned char*>(physx_rt::ptrSlotGet(*thAt<0x50, unsigned int>(this)));
  return *reinterpret_cast<const undefined4*>(jd + 0x6c);
}

void physx::Ext::SphericalJoint::Joint_vt39()
{
}

void physx::Ext::SphericalJoint::Joint(physx::PxProcessPxBaseCallback&)
{
}

void physx::Ext::SphericalJoint::Joint(physx::pvdsdk::PvdDataStream&, physx::PxConstraint const*, physx::PxPvdUpdateType::Enum)
{
}

void physx::Ext::SphericalJoint::Joint(unsigned int)
{
}

void physx::Ext::SphericalJoint::Joint(physx::PxVec3 const&)
{
}

void physx::Ext::SphericalJoint::Joint_vt44()
{
}

void physx::Ext::SphericalJoint::Joint(unsigned int&)
{
}

void physx::Ext::SphericalJoint::Joint_vt46()
{
}

void physx::Ext::SphericalJoint::Joint_vt47()
{
}

void physx::Ext::SphericalJoint::Joint_vt48()
{
}

// ---- exportExtraData @ 0x01436284 ----
// 原库: +0x50 的 JointData 非空时先按 16 字节对齐, 再整段写出 (本类 0x80 字节);
// 随后把 +0x10 的名字槽交给 writeName.
void physx::Ext::SphericalJoint::exportExtraData(physx::PxSerializationContext& context)
{
  void* const data = physx_rt::ptrSlotGet(mData);
  if (data != nullptr)
  {
    context.alignData(0x10u);
    context.writeData(data, 0x80u);
  }
  context.writeName(static_cast<char const*>(physx_rt::ptrSlotGet(mName)));
}

undefined4 physx::Ext::SphericalJoint::getPrep()
{
  return (undefined4)0;
}

void physx::Ext::SphericalJoint::_vt51()
{
}

void physx::Ext::SphericalJoint::_vt52()
{
}

void physx::Ext::SphericalJoint::Joint_vt53()
{
}

void physx::Ext::SphericalJoint::Joint_vt54(physx::pvdsdk::PvdDataStream&, physx::PxConstraint const*, physx::PxPvdUpdateType::Enum)
{
}

void physx::Ext::SphericalJoint::Joint_vt55()
{
}

void physx::Ext::SphericalJoint::Joint_vt56(unsigned int)
{
}

void physx::Ext::SphericalJoint::Joint_vt57(physx::PxVec3 const&)
{
}

void physx::Ext::SphericalJoint::Joint_vt58(unsigned int&)
{
}

void physx::Ext::SphericalJoint::Joint_vt59()
{
}

void physx::Ext::SphericalJoint::getPrep_vt60()
{
}

void physx::Ext::SphericalJoint::Joint_vt61()
{
}

bool physx::Ext::SphericalJoint::attach(physx::PxPhysics&, physx::PxRigidActor*, physx::PxRigidActor*)
{
  return (bool)0;
}

int * physx::Ext::SphericalJoint::createObject(unsigned char*&, physx::PxDeserializationContext&)
{
  return 0;
}

// ---- importExtraData @ 0x0143a7f0 ----
// 原库: +0x50 非零时按 16 字节对齐从反序列化游标切 0x80 字节额外块; 随后取游标首 4 字节长度,
// 长度非零时把紧随其后的负载指针落到 +0x10, 游标推进 4 加长度.
void physx::Ext::SphericalJoint::importExtraData(physx::PxDeserializationContext& context)
{
  unsigned char* const self = reinterpret_cast<unsigned char*>(this);
  unsigned char* const ctx = reinterpret_cast<unsigned char*>(&context);

  if (*reinterpret_cast<int*>(self + 0x50) != 0)
  {
    const unsigned int aligned = (*reinterpret_cast<int*>(ctx + 0x04) + 0x0fu) & 0xfffffff0u;
    *reinterpret_cast<unsigned int*>(ctx + 0x04) = aligned + 0x80u;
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


void physx::Ext::SphericalJoint::resolveReferences(physx::PxDeserializationContext&)
{
}

unsigned int physx::Ext::SphericalJoint::sShaders = 0;

void physx::Ext::SphericalJoint::_vt62()
{
}

void physx::Ext::SphericalJoint::_vt63()
{
}
