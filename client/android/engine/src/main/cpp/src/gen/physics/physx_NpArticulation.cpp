/* class: physx::NpArticulation */
#include "gen/physics/physx_NpArticulation.h"
#include <cstring>

#include "gen/th_abi.h"
#include "gen/physics/physx_ptr_slot.h"
#include "gen/physics/physx_NpFactory.h"
#include "gen/physics/physx_NpArticulationLink.h"
#include "gen/physics/physx_Sc_ArticulationCore.h"
#include "gen/physics/physx_Sc_BodyCore.h"

physx::NpArticulation::NpArticulation()
{
}

// 跳过: 原库仅 vptr 写(编译器生成) + 委派两个具名函数, 无具名字段访存.
physx::NpArticulation::~NpArticulation()
{
}

void physx::NpArticulation::NpArticulationTemplate()
{
}

int physx::NpArticulation::getConcreteTypeName()
{
  return (int)0;
}

ushort physx::NpArticulation::isReleasable()
{
  return (ushort)0;
}

bool physx::NpArticulation::isKindOf(char const* name)
{
  return strcmp(name, "PxArticulation") == 0 || strcmp(name, "PxBase") == 0;
}

int physx::NpArticulation::NpArticulationTemplate_vt6()
{
  return (int)0;
}

void physx::NpArticulation::NpArticulationTemplate(unsigned int, unsigned int)
{
}

void physx::NpArticulation::NpArticulationTemplate(unsigned int&, unsigned int&)
{
}

bool physx::NpArticulation::NpArticulationTemplate_vt9()
{
  return (bool)0;
}

void physx::NpArticulation::NpArticulationTemplate(float)
{
}

undefined4 physx::NpArticulation::NpArticulationTemplate_vt11()
{
  return (undefined4)0;
}

void physx::NpArticulation::NpArticulationTemplate_vt12(float)
{
}

void physx::NpArticulation::NpArticulationTemplate_vt13()
{
}

void physx::NpArticulation::NpArticulationTemplate_vt14(float)
{
}

undefined4 physx::NpArticulation::NpArticulationTemplate_vt15()
{
  return (undefined4)0;
}

void physx::NpArticulation::NpArticulationTemplate_vt16()
{
}

void physx::NpArticulation::NpArticulationTemplate_vt17()
{
}

int physx::NpArticulation::NpArticulationTemplate(physx::PxArticulationLink*, physx::PxTransform const&)
{
  return (int)0;
}

undefined4 physx::NpArticulation::NpArticulationTemplate_vt19()
{
  return (undefined4)0;
}

void physx::NpArticulation::NpArticulationTemplate(physx::PxArticulationLink**, unsigned int, unsigned int)
{
}

void physx::NpArticulation::NpArticulationTemplate(char const*)
{
}

undefined4 physx::NpArticulation::NpArticulationTemplate_vt22()
{
  return (undefined4)0;
}

// ---- NpArticulationTemplate_vt23 @ 012c3b64 ----
// 原库 32 位对象偏移经 thAt<> 补偿宿主虚表槽宽.
void physx::NpArticulation::NpArticulationTemplate_vt23(float p1)
{
  *thAt<0x70, uint32_t>(this) = p1;
  return;
}

undefined4 physx::NpArticulation::NpArticulationTemplate_vt24()
{
  return (undefined4)0;
}

int physx::NpArticulation::NpArticulationTemplate_vt25()
{
  return (int)0;
}

int physx::NpArticulation::NpArticulationTemplate_vt26()
{
  return (int)0;
}

void physx::NpArticulation::createArticulationJoint(physx::PxArticulationLink& p0, physx::PxTransform const& p1, physx::PxArticulationLink& p2, physx::PxTransform const& p3)
{
  physx::NpFactory* factory = physx::NpFactory::mInstance;
  if (factory != nullptr) { factory->createNpArticulationJoint(*reinterpret_cast<physx::NpArticulationLink*>(&p0), p1, *reinterpret_cast<physx::NpArticulationLink*>(&p2), p3); }
}

void physx::NpArticulation::releaseArticulationJoint(physx::PxArticulationJointBase*)
{
}

void physx::NpArticulation::setMaxProjectionIterations(unsigned int)
{
}

// +0x10 脏位 0x04 表示投影迭代次数已下发到 core; 未下发时读本地缓存 +0x24
undefined4 physx::NpArticulation::getMaxProjectionIterations()
{
  if ((*thAt<0x10, unsigned int>(this) & 4u) == 0)
  {
    return *thAt<0x24, undefined4>(this);
  }
  const unsigned char* core = static_cast<const unsigned char*>(physx_rt::ptrSlotGet(*thAt<0x14, unsigned int>(this)));
  return *reinterpret_cast<const undefined4*>(core + 0x08);
}

void physx::NpArticulation::setSeparationTolerance(float)
{
}

// 脏位 0x08 对应分离容差
undefined4 physx::NpArticulation::getSeparationTolerance()
{
  if ((*thAt<0x10, unsigned int>(this) & 8u) == 0)
  {
    return *thAt<0x2c, undefined4>(this);
  }
  const unsigned char* core = static_cast<const unsigned char*>(physx_rt::ptrSlotGet(*thAt<0x14, unsigned int>(this)));
  return *reinterpret_cast<const undefined4*>(core + 0x0c);
}

void physx::NpArticulation::setInternalDriveIterations(unsigned int)
{
}

// 脏位 0x01 对应内部驱动迭代次数
undefined4 physx::NpArticulation::getInternalDriveIterations()
{
  if ((*thAt<0x10, unsigned int>(this) & 1u) == 0)
  {
    return *thAt<0x1c, undefined4>(this);
  }
  const unsigned char* core = static_cast<const unsigned char*>(physx_rt::ptrSlotGet(*thAt<0x14, unsigned int>(this)));
  return *reinterpret_cast<const undefined4*>(core);
}

void physx::NpArticulation::setExternalDriveIterations(unsigned int)
{
}

// 脏位 0x02 对应外部驱动迭代次数
undefined4 physx::NpArticulation::getExternalDriveIterations()
{
  if ((*thAt<0x10, unsigned int>(this) & 2u) == 0)
  {
    return *thAt<0x20, undefined4>(this);
  }
  const unsigned char* core = static_cast<const unsigned char*>(physx_rt::ptrSlotGet(*thAt<0x14, unsigned int>(this)));
  return *reinterpret_cast<const undefined4*>(core + 0x04);
}

void physx::NpArticulation::createDriveCache(float p0, unsigned int p1)
{
  physx::Sc::ArticulationCore* core = thAt<0x18, physx::Sc::ArticulationCore>(this);
  core->createDriveCache(p0, p1);
}

void physx::NpArticulation::updateDriveCache(physx::PxArticulationDriveCache& p0, float p1, unsigned int p2)
{
  physx::Sc::ArticulationCore* core = thAt<0x18, physx::Sc::ArticulationCore>(this);
  core->updateDriveCache(*reinterpret_cast<physx::Dy::FsData*>(&p0), p1, p2);
}

void physx::NpArticulation::releaseDriveCache(physx::PxArticulationDriveCache& p0)
{
  physx::Sc::ArticulationCore* core = thAt<0x18, physx::Sc::ArticulationCore>(this);
  core->releaseDriveCache(*reinterpret_cast<physx::Dy::FsData*>(&p0));
}

void physx::NpArticulation::applyImpulse(physx::PxArticulationLink*, physx::PxArticulationDriveCache const&, physx::PxVec3 const&, physx::PxVec3 const&)
{
}

// 原库 32 位对象偏移经 thAt<> 补偿宿主虚表槽宽.
void physx::NpArticulation::computeImpulseResponse(physx::PxArticulationLink* p0, physx::PxVec3& p1, physx::PxVec3& p2, physx::PxArticulationDriveCache const& p3, physx::PxVec3 const& p4, physx::PxVec3 const& p5)
{
  physx::Sc::ArticulationCore* core = thAt<0x18, physx::Sc::ArticulationCore>(this);
  core->computeImpulseResponse(*reinterpret_cast<physx::Sc::BodyCore*>(p0), p1, p2, *reinterpret_cast<physx::Dy::FsData const*>(&p3), p4, p5);
}

void physx::NpArticulation::NpArticulationTemplate(physx::PxSerializationContext&)
{
}

void physx::NpArticulation::NpArticulationTemplate(physx::PxProcessPxBaseCallback&)
{
}

int * physx::NpArticulation::createObject(unsigned char*&, physx::PxDeserializationContext&)
{
  return 0;
}
