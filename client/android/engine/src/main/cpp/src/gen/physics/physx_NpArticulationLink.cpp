/* class: physx::NpArticulationLink */
#include "gen/physics/physx_NpArticulationLink.h"

#include "gen/physics/physx_ptr_slot.h"
#include "gen/physics/physx_Sc_BodyCore.h"

#include <stddef.h>
#include <string.h>
#include "gen/th_abi.h"

#pragma clang diagnostic ignored "-Winvalid-offsetof"

#define PHYSX_CLASS_SIZE(l) (((l) - 4 + sizeof(void*) + sizeof(void*) - 1) & ~(sizeof(void*) - 1))

static_assert(sizeof(physx::NpArticulationLink) == PHYSX_CLASS_SIZE(0x180), "NpArticulationLink size");
static_assert(offsetof(physx::NpArticulationLink, mCore) == 0x38 - 4 + sizeof(void*), "mCore");
static_assert(offsetof(physx::NpArticulationLink, mLinearDamping) == 0xb8 - 4 + sizeof(void*), "mLinearDamping");
static_assert(offsetof(physx::NpArticulationLink, mBody) == 0xf0 - 4 + sizeof(void*), "mBody");
static_assert(offsetof(physx::NpArticulationLink, mFlags) == 0x13c - 4 + sizeof(void*), "mFlags");
static_assert(offsetof(physx::NpArticulationLink, mArticulation) == 0x140 - 4 + sizeof(void*), "mArticulation");
static_assert(offsetof(physx::NpArticulationLink, mChildren) == 0x160 - 4 + sizeof(void*), "mChildren");
static_assert(offsetof(physx::NpArticulationLink, mLinkIndex) == 0x16c - 4 + sizeof(void*), "mLinkIndex");
static_assert(offsetof(physx::NpArticulationLink, mInboundJointDof) == 0x170 - 4 + sizeof(void*), "mInboundJointDof");

physx::NpArticulationLink::NpArticulationLink()
{
}

physx::NpArticulationLink::NpArticulationLink(physx::PxTransform const&, physx::PxArticulationBase&, physx::NpArticulationLink*)
{
}

physx::NpArticulationLink::~NpArticulationLink()
{
}

void physx::NpArticulationLink::release()
{
}

int physx::NpArticulationLink::getConcreteTypeName()
{
  return (int)0;
}

ushort physx::NpArticulationLink::isReleasable()
{
  return (ushort)0;
}

bool physx::NpArticulationLink::isKindOf(char const*)
{
  return (bool)0;
}

undefined4 physx::NpArticulationLink::getType(){
  return 2;
}

int physx::NpArticulationLink::NpActorTemplate()
{
  return (int)0;
}

void physx::NpArticulationLink::NpActorTemplate(char const*)
{
}

undefined4 physx::NpArticulationLink::NpActorTemplate_vt9()
{
  return (undefined4)0;
}

// ---- NpRigidActorTemplate @ 012c80bc ----
// 原库 32 位对象偏移经 thAt<> 补偿宿主虚表槽宽.
void physx::NpArticulationLink::NpRigidActorTemplate(float p1)
{
  *thAt<0xc, uint32_t>(this) = p1;
  return;
}

void physx::NpArticulationLink::NpRigidActorTemplate(physx::PxActorFlag::Enum, bool)
{
}

void physx::NpArticulationLink::NpRigidActorTemplate(_cg_tmpl_physx_PxFlags_physx_PxActorFlag_Enum_unsigned_char)
{
}

void physx::NpArticulationLink::NpActorTemplate_vt13()
{
}

void physx::NpArticulationLink::NpActorTemplate(unsigned char)
{
}

undefined1 physx::NpArticulationLink::NpActorTemplate_vt15()
{
  return (undefined1)0;
}

void physx::NpArticulationLink::NpActorTemplate_vt16(unsigned char)
{
}

undefined1 physx::NpArticulationLink::NpActorTemplate_vt17()
{
  return (undefined1)0;
}

void physx::NpArticulationLink::NpActorTemplate_vt18()
{
}

undefined4 * physx::NpArticulationLink::getGlobalPose()
{
  return 0;
}

void physx::NpArticulationLink::setGlobalPose(physx::PxTransform const& p0, bool p1)
{
  setGlobalPoseInternal(p0,p1);
}

void physx::NpArticulationLink::NpRigidBodyTemplate(physx::PxShape&)
{
}

void physx::NpArticulationLink::NpRigidActorTemplate(physx::PxShape&, bool)
{
}

undefined2 physx::NpArticulationLink::NpRigidActorTemplate()
{
  return (undefined2)0;
}

uint physx::NpArticulationLink::NpRigidActorTemplate(physx::PxShape**, unsigned int, unsigned int)
{
  return (uint)0;
}

undefined4 physx::NpArticulationLink::NpRigidActorTemplate_vt25()
{
  return (undefined4)0;
}

uint physx::NpArticulationLink::NpRigidActorTemplate(physx::PxConstraint**, unsigned int, unsigned int)
{
  return (uint)0;
}

void physx::NpArticulationLink::setCMassLocalPose(physx::PxTransform const&)
{
}

void physx::NpArticulationLink::NpRigidBodyTemplate()
{
}

void physx::NpArticulationLink::NpRigidBodyTemplate(float)
{
}

undefined4 physx::NpArticulationLink::NpRigidBodyTemplate_vt30()
{
  return (undefined4)0;
}

undefined4 physx::NpArticulationLink::NpRigidBodyTemplate_vt31()
{
  return (undefined4)0;
}

void physx::NpArticulationLink::NpRigidBodyTemplate(physx::PxVec3 const&)
{
}

void physx::NpArticulationLink::NpRigidBodyTemplate_vt33()
{
}

void physx::NpArticulationLink::NpRigidBodyTemplate_vt34()
{
}

void physx::NpArticulationLink::setLinearDamping(float)
{
}

float physx::NpArticulationLink::getLinearDamping() const{
  if ((mFlags & 4u) != 0)
  {
    return *reinterpret_cast<const float*>(static_cast<const unsigned char*>(physx_rt::ptrSlotGet(mCore)) + 0x6c);
  }
  const unsigned char* body = static_cast<const unsigned char*>(physx_rt::ptrSlotGet(mBody));
  if (body == 0 || body[0x1f] != 1)
  {
    return mLinearDamping;
  }
  return *reinterpret_cast<const float*>(body + 0x30);
}

void physx::NpArticulationLink::setAngularDamping(float)
{
}

float physx::NpArticulationLink::getAngularDamping() const{
  if ((mFlags & 8u) != 0)
  {
    return *reinterpret_cast<const float*>(static_cast<const unsigned char*>(physx_rt::ptrSlotGet(mCore)) + 0x70);
  }
  const unsigned char* body = static_cast<const unsigned char*>(physx_rt::ptrSlotGet(mBody));
  if (body == 0 || body[0x1f] != 1)
  {
    return mAngularDamping;
  }
  return *reinterpret_cast<const float*>(body + 0x34);
}

void physx::NpArticulationLink::NpRigidBodyTemplate_vt39()
{
}

void physx::NpArticulationLink::setLinearVelocity(physx::PxVec3 const&, bool)
{
}

void physx::NpArticulationLink::NpRigidBodyTemplate_vt41()
{
}

void physx::NpArticulationLink::setAngularVelocity(physx::PxVec3 const&, bool)
{
}

void physx::NpArticulationLink::setMaxAngularVelocity(float)
{
}

void physx::NpArticulationLink::getMaxAngularVelocity()
{
}

void physx::NpArticulationLink::setMaxLinearVelocity(float)
{
}

void physx::NpArticulationLink::getMaxLinearVelocity()
{
}

void physx::NpArticulationLink::addForce(physx::PxVec3 const&, physx::PxForceMode::Enum, bool)
{
}

void physx::NpArticulationLink::addTorque(physx::PxVec3 const&, physx::PxForceMode::Enum, bool)
{
}

void physx::NpArticulationLink::clearForce(physx::PxForceMode::Enum)
{
}

void physx::NpArticulationLink::clearTorque(physx::PxForceMode::Enum)
{
}

void physx::NpArticulationLink::setForceAndTorque(physx::PxVec3 const&, physx::PxVec3 const&, physx::PxForceMode::Enum)
{
}

void physx::NpArticulationLink::NpRigidBodyTemplate(physx::PxRigidBodyFlag::Enum, bool)
{
}

void physx::NpArticulationLink::NpRigidBodyTemplate(_cg_tmpl_physx_PxFlags_physx_PxRigidBodyFlag_Enum_unsigned_char)
{
}

void physx::NpArticulationLink::NpRigidBodyTemplate_vt54()
{
}

void physx::NpArticulationLink::NpRigidBodyTemplate_vt55(float)
{
}

void physx::NpArticulationLink::NpRigidBodyTemplate_vt56()
{
}

void physx::NpArticulationLink::NpRigidBodyTemplate_vt57(float)
{
}

int physx::NpArticulationLink::NpRigidBodyTemplate_vt58()
{
  return (int)0;
}

void physx::NpArticulationLink::NpRigidBodyTemplate_vt59(float)
{
}

undefined4 physx::NpArticulationLink::NpRigidBodyTemplate_vt60()
{
  return (undefined4)0;
}

uint physx::NpArticulationLink::NpRigidBodyTemplate_vt61()
{
  return (uint)0;
}

undefined4 physx::NpArticulationLink::getArticulation() const{
  return mArticulation;
}

undefined4 physx::NpArticulationLink::getInboundJoint() const{
  return mInboundJoint;
}

undefined4 physx::NpArticulationLink::getInboundJointDof() const{
  return mInboundJointDof;
}

undefined4 physx::NpArticulationLink::getNbChildren() const{
  return mNbChildren;
}

undefined4 physx::NpArticulationLink::getLinkIndex() const{
  return mLinkIndex;
}

uint physx::NpArticulationLink::getChildren(physx::PxArticulationLink** userBuffer, unsigned int bufferSize, unsigned int startIndex) const{
  unsigned int nb = mNbChildren - startIndex;
  nb &= ~(unsigned int)((int)nb >> 31);
  if (bufferSize <= nb)
  {
    nb = bufferSize;
  }
  if (nb != 0)
  {
    const unsigned char* src = static_cast<const unsigned char*>(physx_rt::ptrSlotGet(mChildren));
    memcpy(userBuffer, src + startIndex * 4u, nb << 2);
  }
  return nb;
}

void physx::NpArticulationLink::exportExtraData(physx::PxSerializationContext&)
{
}

// 原库 32 位对象偏移经 thAt<> 补偿宿主虚表槽宽.
void physx::NpArticulationLink::importExtraData(physx::PxDeserializationContext& p1)
{
}

void physx::NpArticulationLink::resolveReferences(physx::PxDeserializationContext&)
{
}

void physx::NpArticulationLink::requiresObjects(physx::PxProcessPxBaseCallback&)
{
}

void physx::NpArticulationLink::NpRigidActorTemplate_vt72()
{
}

void physx::NpArticulationLink::NpRigidActorTemplate_vt73()
{
}

undefined4 physx::NpArticulationLink::isSubordinate() const{
  return 1;
}

void physx::NpArticulationLink::setGlobalPose(physx::PxTransform const&)
{
}

uint * physx::NpArticulationLink::createObject(unsigned char*&, physx::PxDeserializationContext&)
{
  return 0;
}

void physx::NpArticulationLink::releaseInternal()
{
}

void physx::NpArticulationLink::setGlobalPoseInternal(physx::PxTransform const&, bool)
{
}

// 跳过: 写入目标是 getSim() 返回的不透明槽索引解出的 BodySim 对象偏移,
// 非本类具名字段, 且写入基址无具名访问器, 按规则整函数跳过.
void physx::NpArticulationLink::setKinematicLink(bool p0)
{
  thAt<0x40, physx::Sc::BodyCore>(this)->setKinematicLink(p0);
}

void physx::NpArticulationLink::visualize(physx::Cm::RenderOutput&, _cg_ns_physx_NpScene*)
{
}

void physx::NpArticulationLink::visualizeJoint(physx::PxConstraintVisualizer&)
{
}
