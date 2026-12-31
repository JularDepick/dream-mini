/* class: physx::NpArticulationReducedCoordinate */
#include "gen/physics/physx_NpArticulationReducedCoordinate.h"
#include <cstring>

#include "gen/th_abi.h"
#include "gen/physics/physx_NpFactory.h"
#include "gen/physics/physx_NpArticulationLink.h"
#include "gen/physics/physx_Sc_ArticulationCore.h"

physx::NpArticulationReducedCoordinate::NpArticulationReducedCoordinate()
{
}

physx::NpArticulationReducedCoordinate::~NpArticulationReducedCoordinate()
{
}

void physx::NpArticulationReducedCoordinate::NpArticulationTemplate()
{
}

int physx::NpArticulationReducedCoordinate::getConcreteTypeName()
{
  return (int)0;
}

ushort physx::NpArticulationReducedCoordinate::isReleasable()
{
  return (ushort)0;
}

bool physx::NpArticulationReducedCoordinate::isKindOf(char const* name)
{
  return strcmp(name, "PxArticulationReducedCoordinate") == 0 || strcmp(name, "PxBase") == 0;
}

int physx::NpArticulationReducedCoordinate::NpArticulationTemplate_vt6()
{
  return (int)0;
}

void physx::NpArticulationReducedCoordinate::NpArticulationTemplate(unsigned int, unsigned int)
{
}

void physx::NpArticulationReducedCoordinate::NpArticulationTemplate(unsigned int&, unsigned int&)
{
}

bool physx::NpArticulationReducedCoordinate::NpArticulationTemplate_vt9()
{
  return (bool)0;
}

void physx::NpArticulationReducedCoordinate::NpArticulationTemplate(float)
{
}

void physx::NpArticulationReducedCoordinate::NpArticulationTemplate_vt11()
{
}

void physx::NpArticulationReducedCoordinate::NpArticulationTemplate_vt12(float)
{
}

void physx::NpArticulationReducedCoordinate::NpArticulationTemplate_vt13()
{
}

void physx::NpArticulationReducedCoordinate::NpArticulationTemplate_vt14(float)
{
}

void physx::NpArticulationReducedCoordinate::NpArticulationTemplate_vt15()
{
}

void physx::NpArticulationReducedCoordinate::NpArticulationTemplate_vt16()
{
}

void physx::NpArticulationReducedCoordinate::NpArticulationTemplate_vt17()
{
}

int physx::NpArticulationReducedCoordinate::NpArticulationTemplate(physx::PxArticulationLink*, physx::PxTransform const&)
{
  return (int)0;
}

void physx::NpArticulationReducedCoordinate::NpArticulationTemplate_vt19()
{
}

void physx::NpArticulationReducedCoordinate::NpArticulationTemplate(physx::PxArticulationLink**, unsigned int, unsigned int)
{
}

void physx::NpArticulationReducedCoordinate::NpArticulationTemplate(char const*)
{
}

void physx::NpArticulationReducedCoordinate::NpArticulationTemplate_vt22()
{
}

// ---- NpArticulationTemplate_vt23 @ 01399d34 ----
// 原库 32 位对象偏移经 thAt<> 补偿宿主虚表槽宽.
void physx::NpArticulationReducedCoordinate::NpArticulationTemplate_vt23(float p1)
{
  *thAt<0x70, uint32_t>(this) = p1;
  return;
}

void physx::NpArticulationReducedCoordinate::NpArticulationTemplate_vt24()
{
}

int physx::NpArticulationReducedCoordinate::NpArticulationTemplate_vt25()
{
  return (int)0;
}

int physx::NpArticulationReducedCoordinate::NpArticulationTemplate_vt26()
{
  return (int)0;
}

void physx::NpArticulationReducedCoordinate::createArticulationJoint(physx::PxArticulationLink& p0, physx::PxTransform const& p1, physx::PxArticulationLink& p2, physx::PxTransform const& p3)
{
  physx::NpFactory* factory = physx::NpFactory::mInstance;
  if (factory != nullptr) { factory->createNpArticulationJointRC(*reinterpret_cast<physx::NpArticulationLink*>(&p0), p1, *reinterpret_cast<physx::NpArticulationLink*>(&p2), p3); }
}

void physx::NpArticulationReducedCoordinate::releaseArticulationJoint(physx::PxArticulationJointBase*)
{
}

void physx::NpArticulationReducedCoordinate::setArticulationFlags(_cg_tmpl_physx_PxFlags_physx_PxArticulationFlag_Enum_unsigned_char)
{
}

void physx::NpArticulationReducedCoordinate::setArticulationFlag(physx::PxArticulationFlag::Enum, bool)
{
}

void physx::NpArticulationReducedCoordinate::getArticulationFlags()
{
}

// 跳过: 原库从 +0x18 槽取接口后走未定名虚调用 (jumptable 告警), 按规则不落地.
void physx::NpArticulationReducedCoordinate::getDofs()
{
  thAt<0x18, physx::Sc::ArticulationCore>(this)->getDofs();
}

// 跳过: 原库委派 Sc::ArticulationCore::createCache 返回不透明槽,
// 后续写 +0x38 的基址由该槽间接得到, 无具名字段访问器, 按规则整函数跳过.
// 原库 32 位对象偏移经 thAt<> 补偿宿主虚表槽宽.
void physx::NpArticulationReducedCoordinate::createCache()
{
}

int physx::NpArticulationReducedCoordinate::getCacheDataSize()
{
  return (int)0;
}

// 跳过: 原库获取 cache size 后经未定名函数指针 pcRam01bbc8a8 调用, 按规则不落地.
void physx::NpArticulationReducedCoordinate::zeroCache(physx::PxArticulationCache& p0)
{
  thAt<0x18, physx::Sc::ArticulationCore>(this)->zeroCache(p0);
}

void physx::NpArticulationReducedCoordinate::applyCache(physx::PxArticulationCache&, _cg_tmpl_physx_PxFlags_physx_PxArticulationCache_Enum_unsigned_char, bool)
{
}

// 原库: 把 flags 实参的首字节复制到栈上 1 字节临时量, 再以该临时量作第三参,
// 用 this+0x18 内嵌的 Sc::ArticulationCore 走同名函数, 无返回值.
void physx::NpArticulationReducedCoordinate::copyInternalStateToCache(physx::PxArticulationCache& cache, _cg_tmpl_physx_PxFlags_physx_PxArticulationCache_Enum_unsigned_char flags)
{
  physx::Sc::ArticulationCore* core = thAt<0x18, physx::Sc::ArticulationCore>(this);
  core->copyInternalStateToCache(cache, flags);
}

void physx::NpArticulationReducedCoordinate::releaseCache(physx::PxArticulationCache& p0)
{
  thAt<0x18, physx::Sc::ArticulationCore>(this)->releaseCache(p0);
}

// 原库: this 改写成 this+0x18 后尾调 Sc::ArticulationCore::packJointData, 两个实参原样透传.
void physx::NpArticulationReducedCoordinate::packJointData(float const* src, float* dst)
{
  physx::Sc::ArticulationCore* core = thAt<0x18, physx::Sc::ArticulationCore>(this);
  core->packJointData(src, dst);
}

// 原库: this 改写成 this+0x18 后尾调 Sc::ArticulationCore::unpackJointData, 两个实参原样透传.
void physx::NpArticulationReducedCoordinate::unpackJointData(float const* src, float* dst)
{
  physx::Sc::ArticulationCore* core = thAt<0x18, physx::Sc::ArticulationCore>(this);
  core->unpackJointData(src, dst);
}

// 原库: this 改写成 this+0x18 后尾调 Sc::ArticulationCore::commonInit, 无实参无返回值.
void physx::NpArticulationReducedCoordinate::commonInit()
{
  physx::Sc::ArticulationCore* core = thAt<0x18, physx::Sc::ArticulationCore>(this);
  core->commonInit();
}

// 原库: this 改写成 this+0x18 后尾调 Sc::ArticulationCore::computeGeneralizedGravityForce, cache 原样透传.
void physx::NpArticulationReducedCoordinate::computeGeneralizedGravityForce(physx::PxArticulationCache& cache)
{
  physx::Sc::ArticulationCore* core = thAt<0x18, physx::Sc::ArticulationCore>(this);
  core->computeGeneralizedGravityForce(cache);
}

// 原库: this 改写成 this+0x18 后尾调 Sc::ArticulationCore::computeCoriolisAndCentrifugalForce, cache 原样透传.
void physx::NpArticulationReducedCoordinate::computeCoriolisAndCentrifugalForce(physx::PxArticulationCache& cache)
{
  physx::Sc::ArticulationCore* core = thAt<0x18, physx::Sc::ArticulationCore>(this);
  core->computeCoriolisAndCentrifugalForce(cache);
}

// 原库: this 改写成 this+0x18 后尾调 Sc::ArticulationCore::computeGeneralizedExternalForce, cache 原样透传.
void physx::NpArticulationReducedCoordinate::computeGeneralizedExternalForce(physx::PxArticulationCache& cache)
{
  physx::Sc::ArticulationCore* core = thAt<0x18, physx::Sc::ArticulationCore>(this);
  core->computeGeneralizedExternalForce(cache);
}

// 原库: this 改写成 this+0x18 后尾调 Sc::ArticulationCore::computeJointAcceleration, cache 原样透传.
void physx::NpArticulationReducedCoordinate::computeJointAcceleration(physx::PxArticulationCache& cache)
{
  physx::Sc::ArticulationCore* core = thAt<0x18, physx::Sc::ArticulationCore>(this);
  core->computeJointAcceleration(cache);
}

// 原库: this 改写成 this+0x18 后尾调 Sc::ArticulationCore::computeJointForce, cache 原样透传.
void physx::NpArticulationReducedCoordinate::computeJointForce(physx::PxArticulationCache& cache)
{
  physx::Sc::ArticulationCore* core = thAt<0x18, physx::Sc::ArticulationCore>(this);
  core->computeJointForce(cache);
}

// 原库: this 改写成 this+0x18 后尾调 Sc::ArticulationCore::computeDenseJacobian, cache 与两个 out 参数原样透传.
void physx::NpArticulationReducedCoordinate::computeDenseJacobian(physx::PxArticulationCache& cache, unsigned int& nRows, unsigned int& nCols)
{
  physx::Sc::ArticulationCore* core = thAt<0x18, physx::Sc::ArticulationCore>(this);
  core->computeDenseJacobian(cache, nRows, nCols);
}

void physx::NpArticulationReducedCoordinate::computeCoefficientMatrix(physx::PxArticulationCache&)
{
}

void physx::NpArticulationReducedCoordinate::computeLambda(physx::PxArticulationCache&, physx::PxArticulationCache&, float const*, unsigned int)
{
}

// 原库: this 改写成 this+0x18 后尾调 Sc::ArticulationCore::computeGeneralizedMassMatrix, cache 原样透传.
void physx::NpArticulationReducedCoordinate::computeGeneralizedMassMatrix(physx::PxArticulationCache& cache)
{
  physx::Sc::ArticulationCore* core = thAt<0x18, physx::Sc::ArticulationCore>(this);
  core->computeGeneralizedMassMatrix(cache);
}

void physx::NpArticulationReducedCoordinate::addLoopJoint(physx::PxJoint*)
{
}

void physx::NpArticulationReducedCoordinate::removeLoopJoint(physx::PxJoint*)
{
}

// 闭环关节计数缓存 +0x7c
undefined4 physx::NpArticulationReducedCoordinate::getNbLoopJoints()
{
  return *thAt<0x7c, undefined4>(this);
}

uint physx::NpArticulationReducedCoordinate::getLoopJoints(physx::PxJoint**, unsigned int, unsigned int)
{
  return (uint)0;
}

int physx::NpArticulationReducedCoordinate::getCoefficientMatrixSize()
{
  return (int)0;
}

void physx::NpArticulationReducedCoordinate::teleportRootLink(physx::PxTransform const&, bool)
{
}

undefined4 physx::NpArticulationReducedCoordinate::getLinkVelocity(unsigned int)
{
  return (undefined4)0;
}

// 跳过: 原库走 sret 口径 (r0 为三浮点结果缓冲, r1 换成 this+0x18 再尾调
// Sc::ArticulationCore::getLinkAcceleration), 而本类题头把该槽声明成 void, 与 Sc 侧
// undefined4* 返回槽对不上; 落地只能把返回值丢弃, 按规则整函数跳过.
void physx::NpArticulationReducedCoordinate::getLinkAcceleration(unsigned int)
{
}

void physx::NpArticulationReducedCoordinate::NpArticulationTemplate(physx::PxSerializationContext&)
{
}

void physx::NpArticulationReducedCoordinate::NpArticulationTemplate(physx::PxProcessPxBaseCallback&)
{
}

int * physx::NpArticulationReducedCoordinate::createObject(unsigned char*&, physx::PxDeserializationContext&)
{
  return 0;
}

void physx::NpArticulationReducedCoordinate::preExportDataReset()
{
}
