/* class: physx::Ext::D6Joint */
#include "gen/physics/physx_Ext_D6Joint.h"

// 全局 types.h 仅前置声明 PxJointLinearLimitPair; 本 TU 按原库 set/getLinearLimit
// 成组读写 0x00..0x18 共 28 字节补出同布局定义, 使按值返回契约可编译.
// 反解证据: 0x0140f1f0 逐轴写 [r0+0x00..0x18] 共 28 字节; 0x0140f15c setLinearLimit
// 以 ldm/stm 4+3 字读写同一结构, 确认 sizeof=28.
namespace physx
{
class PxJointLinearLimitPair
{
public:
  unsigned char mBytes[28];
};
}
static_assert(sizeof(physx::PxJointLinearLimitPair) == 28, "PxJointLinearLimitPair sizeof");

// 全局 types.h 仅前置声明 PxJointLinearLimit; 本 TU 按原库 getDistanceLimit 的 24 字节 sret
// 写出给出同布局定义 (PxJointLimitParameters 5 项 + 限值 1 项).
// 反解证据: 0x0140f120 从 core+0x68 起逐字搬 6 个 float 到 [r0+0x00..0x14].
namespace physx
{
class PxJointLinearLimit
{
public:
  float mParams[6];
};
}
static_assert(sizeof(physx::PxJointLinearLimit) == 24, "PxJointLinearLimit sizeof");

#include "gen/physics/physx_ptr_slot.h"
#include "gen/physics/physx_PxSerializationContext.h"
#include "gen/th_abi.h"
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"

physx::Ext::D6Joint::D6Joint()
{
}

physx::Ext::D6Joint::D6Joint(physx::PxTolerancesScale const&, physx::PxRigidActor*, physx::PxTransform const&, physx::PxRigidActor*, physx::PxTransform const&)
{
}

physx::Ext::D6Joint::~D6Joint()
{
}

void physx::Ext::D6Joint::Joint()
{
}

int physx::Ext::D6Joint::getConcreteTypeName()
{
  return (int)0;
}

ushort physx::Ext::D6Joint::isReleasable()
{
  return (ushort)0;
}

bool physx::Ext::D6Joint::isKindOf(char const*)
{
  return (bool)0;
}

void physx::Ext::D6Joint::Joint(physx::PxRigidActor*, physx::PxRigidActor*)
{
}

void physx::Ext::D6Joint::Joint(physx::PxRigidActor*&, physx::PxRigidActor*&)
{
}

void physx::Ext::D6Joint::Joint(physx::PxJointActorIndex::Enum, physx::PxTransform const&)
{
}

void physx::Ext::D6Joint::Joint(physx::PxJointActorIndex::Enum)
{
}

void physx::Ext::D6Joint::Joint_vt10()
{
}

void physx::Ext::D6Joint::Joint_vt11()
{
}

void physx::Ext::D6Joint::Joint_vt12()
{
}

void physx::Ext::D6Joint::Joint(float, float)
{
}

void physx::Ext::D6Joint::Joint(float&, float&)
{
}

void physx::Ext::D6Joint::Joint(_cg_tmpl_physx_PxFlags_physx_PxConstraintFlag_Enum_unsigned_short)
{
}

void physx::Ext::D6Joint::Joint(physx::PxConstraintFlag::Enum, bool)
{
}

void physx::Ext::D6Joint::Joint_vt17()
{
}

void physx::Ext::D6Joint::Joint(float)
{
}

void physx::Ext::D6Joint::Joint_vt19()
{
}

void physx::Ext::D6Joint::Joint_vt20(float)
{
}

void physx::Ext::D6Joint::Joint_vt21()
{
}

void physx::Ext::D6Joint::Joint_vt22(float)
{
}

void physx::Ext::D6Joint::Joint_vt23()
{
}

void physx::Ext::D6Joint::Joint_vt24(float)
{
}

void physx::Ext::D6Joint::Joint_vt25()
{
}

void physx::Ext::D6Joint::Joint_vt26()
{
}

void physx::Ext::D6Joint::Joint(char const*)
{
}

void physx::Ext::D6Joint::Joint_vt28()
{
}

void physx::Ext::D6Joint::Joint_vt29()
{
}

void physx::Ext::D6Joint::setMotion(physx::PxD6Axis::Enum, physx::PxD6Motion::Enum)
{
}

// 驱动表基址 +0x50, 每轴 4 字节, 轴 0 落在 +0x50
undefined4 physx::Ext::D6Joint::getMotion(physx::PxD6Axis::Enum axis)
{
  const unsigned char* jd = static_cast<const unsigned char*>(physx_rt::ptrSlotGet(*thAt<0x50, unsigned int>(this)));
  const unsigned int a = static_cast<unsigned int>(axis);
  return *reinterpret_cast<const undefined4*>(jd + (a + 0x14u) * 4u);
  return (undefined4)0;
}

int physx::Ext::D6Joint::getTwistAngle()
{
  return (int)0;
}

void physx::Ext::D6Joint::getSwingYAngle()
{
}

void physx::Ext::D6Joint::getSwingZAngle()
{
}

void physx::Ext::D6Joint::setDistanceLimit(physx::PxJointLinearLimit const&)
{
}

// ---- getDistanceLimit @ 0x0140f120 ----
// 原库 r0 为 24 字节返回缓冲 (PxJointLinearLimit sret), r1=this; core 槽(+0x50) 的 +0x68..+0x7f 六字搬出.
physx::PxJointLinearLimit physx::Ext::D6Joint::getDistanceLimit() const
{
  const unsigned char* const core =
      static_cast<const unsigned char*>(physx_rt::ptrSlotGet(*thAt<0x50, unsigned int>(this)));
  physx::PxJointLinearLimit limit;
  for (unsigned int i = 0u; i < 6u; ++i)
  {
    limit.mParams[i] = *reinterpret_cast<const float*>(core + 0x68u + i * 4u);
  }
  return limit;
}

void physx::Ext::D6Joint::setLinearLimit(physx::PxD6Axis::Enum, physx::PxJointLinearLimitPair const&)
{
}

// 原库 0x0140f1f0: r0 是 28 字节 sret, r1=this, r2=axis.
// 本批只闭合返回契约 (void -> PxJointLinearLimitPair); 函数体语义留待函数体批.
physx::PxJointLinearLimitPair physx::Ext::D6Joint::getLinearLimit(physx::PxD6Axis::Enum) const
{
  return physx::PxJointLinearLimitPair();
}

void physx::Ext::D6Joint::setTwistLimit(physx::PxJointAngularLimitPair const&)
{
}

void physx::Ext::D6Joint::getTwistLimit()
{
}

void physx::Ext::D6Joint::setSwingLimit(physx::PxJointLimitCone const&)
{
}

void physx::Ext::D6Joint::getSwingLimit()
{
}

void physx::Ext::D6Joint::setPyramidSwingLimit(physx::PxJointLimitPyramid const&)
{
}

void physx::Ext::D6Joint::getPyramidSwingLimit()
{
}

void physx::Ext::D6Joint::setDrive(physx::PxD6Drive::Enum, physx::PxD6JointDrive const&)
{
}

void physx::Ext::D6Joint::getDrive(physx::PxD6Drive::Enum)
{
}

void physx::Ext::D6Joint::setDrivePosition(physx::PxTransform const&, bool)
{
}

void physx::Ext::D6Joint::getDrivePosition()
{
}

void physx::Ext::D6Joint::setDriveVelocity(physx::PxVec3 const&, physx::PxVec3 const&, bool)
{
}

void physx::Ext::D6Joint::getDriveVelocity(physx::PxVec3&, physx::PxVec3&)
{
}

void physx::Ext::D6Joint::setProjectionLinearTolerance(float)
{
}

// D6 线性容差槽 +0x1d4
undefined4 physx::Ext::D6Joint::getProjectionLinearTolerance()
{
  const unsigned char* jd = static_cast<const unsigned char*>(physx_rt::ptrSlotGet(*thAt<0x50, unsigned int>(this)));
  return *reinterpret_cast<const undefined4*>(jd + 0x1d4);
}

void physx::Ext::D6Joint::setProjectionAngularTolerance(float)
{
}

// D6 角容差槽 +0x1d8
undefined4 physx::Ext::D6Joint::getProjectionAngularTolerance()
{
  const unsigned char* jd = static_cast<const unsigned char*>(physx_rt::ptrSlotGet(*thAt<0x50, unsigned int>(this)));
  return *reinterpret_cast<const undefined4*>(jd + 0x1d8);
}

void physx::Ext::D6Joint::Joint_vt55()
{
}

void physx::Ext::D6Joint::Joint(physx::PxProcessPxBaseCallback&)
{
}

void physx::Ext::D6Joint::Joint(physx::pvdsdk::PvdDataStream&, physx::PxConstraint const*, physx::PxPvdUpdateType::Enum)
{
}

void physx::Ext::D6Joint::Joint(unsigned int)
{
}

void physx::Ext::D6Joint::Joint(physx::PxVec3 const&)
{
}

unsigned int physx::Ext::D6Joint::prepareData()
{
  return 0;
}

void physx::Ext::D6Joint::Joint(unsigned int&)
{
}

void physx::Ext::D6Joint::Joint_vt62()
{
}

void physx::Ext::D6Joint::Joint_vt63()
{
}

void physx::Ext::D6Joint::Joint_vt64()
{
}

// 原库: +0x50 的 JointData 非空时先按 16 字节对齐, 再整段写出 (本类 0x1e0 字节);
// 随后把 +0x10 的名字槽交给 writeName.
void physx::Ext::D6Joint::exportExtraData(physx::PxSerializationContext& context)
{
  void* const data = physx_rt::ptrSlotGet(mData);
  if (data != nullptr)
  {
    context.alignData(0x10u);
    context.writeData(data, 0x1e0u);
  }
  context.writeName(static_cast<char const*>(physx_rt::ptrSlotGet(mName)));
}

undefined4 physx::Ext::D6Joint::getPrep()
{
  return (undefined4)0;
}

void physx::Ext::D6Joint::_vt67()
{
}

void physx::Ext::D6Joint::_vt68()
{
}

void physx::Ext::D6Joint::prepareData_vt69()
{
}

void physx::Ext::D6Joint::Joint_vt70(physx::pvdsdk::PvdDataStream&, physx::PxConstraint const*, physx::PxPvdUpdateType::Enum)
{
}

void physx::Ext::D6Joint::Joint_vt71()
{
}

void physx::Ext::D6Joint::Joint_vt72(unsigned int)
{
}

void physx::Ext::D6Joint::Joint_vt73(physx::PxVec3 const&)
{
}

void physx::Ext::D6Joint::Joint_vt74(unsigned int&)
{
}

void physx::Ext::D6Joint::Joint_vt75()
{
}

void physx::Ext::D6Joint::getPrep_vt76()
{
}

void physx::Ext::D6Joint::Joint_vt77()
{
}

bool physx::Ext::D6Joint::attach(physx::PxPhysics&, physx::PxRigidActor*, physx::PxRigidActor*)
{
  return (bool)0;
}

int * physx::Ext::D6Joint::createObject(unsigned char*&, physx::PxDeserializationContext&)
{
  return 0;
}

// ---- importExtraData @ 0x01419be8 ----
// 原库: +0x50 非零时按 16 字节对齐从反序列化游标切 0x1e0 字节额外块; 随后取游标首 4 字节长度,
// 长度非零时把紧随其后的负载指针落到 +0x10, 游标推进 4 加长度.
void physx::Ext::D6Joint::importExtraData(physx::PxDeserializationContext& context)
{
  unsigned char* const self = reinterpret_cast<unsigned char*>(this);
  unsigned char* const ctx = reinterpret_cast<unsigned char*>(&context);

  if (*reinterpret_cast<int*>(self + 0x50) != 0)
  {
    const unsigned int aligned = (*reinterpret_cast<int*>(ctx + 0x04) + 0x0fu) & 0xfffffff0u;
    *reinterpret_cast<unsigned int*>(ctx + 0x04) = aligned + 0x1e0u;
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


void physx::Ext::D6Joint::resolveReferences(physx::PxDeserializationContext&)
{
}

unsigned int physx::Ext::D6Joint::sShaders = 0;

void physx::Ext::D6Joint::_vt78()
{
}

void physx::Ext::D6Joint::_vt79()
{
}
