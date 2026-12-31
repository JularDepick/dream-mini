/* namespace: physx::NpPhysics */
#include "gen/physics/physx_NpPhysics.h"
#include "gen/physics/physx_shdfnd_Foundation.h"
#include "gen/physics/physx_shdfnd_MutexImpl.h"
#include "gen/physics/physx_NpFactory.h"
#include "gen/physics/physx_ptr_slot.h"

#include <cstdint>

physx::NpPhysics* physx::NpPhysics::mInstance = 0;

undefined4 * physx::NpPhysics::addMaterial(physx::NpMaterial*)
{
  return 0;
}

void physx::NpPhysics::createAggregate(unsigned int p0, bool p1)
{
  (void)p0; (void)p1;
}

int physx::NpPhysics::createArticulation()
{
  return (int)0;
}

int physx::NpPhysics::createArticulationReducedCoordinate()
{
  return (int)0;
}

int physx::NpPhysics::createBVHStructure(physx::PxInputStream&)
{
  return (int)0;
}

void physx::NpPhysics::createConstraint(physx::PxRigidActor*p0, physx::PxRigidActor*p1, physx::PxConstraintConnector&p2, physx::PxConstraintShaderTable const& p3, unsigned int p4)
{
  (void)p0; (void)p1; (void)p2; (void)p3; (void)p4;
}

int physx::NpPhysics::createConvexMesh(physx::PxInputStream&)
{
  return (int)0;
}

int physx::NpPhysics::createHeightField(physx::PxInputStream&)
{
  return (int)0;
}

int physx::NpPhysics::createInstance(unsigned int, physx::PxFoundation&, physx::PxTolerancesScale const&, bool, physx::pvdsdk::PsPvd*)
{
  return (int)0;
}

undefined4 * physx::NpPhysics::createMaterial(float, float, float)
{
  return 0;
}

int * physx::NpPhysics::createPruningStructure(physx::PxRigidActor* const*, unsigned int)
{
  return 0;
}

void physx::NpPhysics::createRigidDynamic(physx::PxTransform const&)
{
}

void physx::NpPhysics::createRigidStatic(physx::PxTransform const&)
{
}

int * physx::NpPhysics::createScene(physx::PxSceneDesc const&)
{
  return 0;
}

void physx::NpPhysics::createShape(physx::PxGeometry const&, physx::PxMaterial* const*, unsigned short, bool, _cg_tmpl_physx_PxFlags_physx_PxShapeFlag_Enum_unsigned_char)
{
}

undefined4 physx::NpPhysics::createTriangleMesh(physx::PxInputStream&)
{
  return (undefined4)0;
}

uint physx::NpPhysics::getBVHStructures(physx::PxBVHStructure**, unsigned int, unsigned int)
{
  return (uint)0;
}

uint physx::NpPhysics::getConvexMeshes(physx::PxConvexMesh**, unsigned int, unsigned int)
{
  return (uint)0;
}

// ---- getFoundation @ 0x011c3294 ----
// 原库: 直接尾调 shdfnd::Foundation::getInstance(), 把得到的单例引用原样返回.
physx::shdfnd::Foundation& physx::NpPhysics::getFoundation()
{
  return physx::shdfnd::Foundation::getInstance();
}

uint physx::NpPhysics::getHeightFields(physx::PxHeightField**, unsigned int, unsigned int)
{
  return (uint)0;
}

int physx::NpPhysics::getMaterials(physx::PxMaterial**, unsigned int, unsigned int)
{
  return (int)0;
}

undefined4 physx::NpPhysics::getNbBVHStructures()
{
  return (undefined4)0;
}

undefined4 physx::NpPhysics::getNbConvexMeshes()
{
  return (undefined4)0;
}

undefined4 physx::NpPhysics::getNbHeightFields()
{
  return (undefined4)0;
}

// ---- getNbMaterials @ 0x011c3388
// 原库: 在 this+0x68 的互斥锁下返回材质数组 end - begin.
int physx::NpPhysics::getNbMaterials()
{
  const uintptr_t self = reinterpret_cast<uintptr_t>(this);
  physx::shdfnd::MutexImpl* lock = static_cast<physx::shdfnd::MutexImpl*>(
      physx_rt::ptrSlotGet(*reinterpret_cast<const unsigned int*>(self + 0x68)));
  lock->lock();
  const int end = *reinterpret_cast<int*>(self + 0x18);
  const int begin = *reinterpret_cast<int*>(self + 0x20);
  lock->unlock();
  return end - begin;
}

// ---- getNbScenes @ 0x011c3364
// 原库: 在 this+0x68 的互斥锁下读场景数量槽.
undefined4 physx::NpPhysics::getNbScenes()
{
  const uintptr_t self = reinterpret_cast<uintptr_t>(this);
  physx::shdfnd::MutexImpl* lock = static_cast<physx::shdfnd::MutexImpl*>(
      physx_rt::ptrSlotGet(*reinterpret_cast<const unsigned int*>(self + 0x68)));
  lock->lock();
  const undefined4 count = *reinterpret_cast<undefined4*>(self + 8);
  lock->unlock();
  return count;
}

// ---- getNbShapes @ 0x011c3458
// 原库: 全局 NpFactory 的形状跟踪数组长度.
undefined4 physx::NpPhysics::getNbShapes()
{
  return static_cast<undefined4>(physx::NpFactory::mInstance->getNbShapes());
}

undefined4 physx::NpPhysics::getNbTriangleMeshes()
{
  return (undefined4)0;
}

// ---- getPhysicsInsertionCallback @ 0x011c3248
// 原库: 返回内嵌在 Physics 对象 +0x30 的回调子对象地址.
int physx::NpPhysics::getPhysicsInsertionCallback()
{
  return static_cast<int>(reinterpret_cast<uintptr_t>(this) + 0x30);
}

uint physx::NpPhysics::getScenes(physx::PxScene**, unsigned int, unsigned int)
{
  return (uint)0;
}

uint physx::NpPhysics::getShapes(physx::PxShape**, unsigned int, unsigned int)
{
  return (uint)0;
}

// ---- getTolerancesScale @ 0x011c325c
// 原库: 返回内嵌在 Physics 对象 +0x10 的容差子对象地址.
int physx::NpPhysics::getTolerancesScale()
{
  return static_cast<int>(reinterpret_cast<uintptr_t>(this) + 0x10);
}

uint physx::NpPhysics::getTriangleMeshes(physx::PxTriangleMesh**, unsigned int, unsigned int)
{
  return (uint)0;
}

void physx::NpPhysics::initOffsetTables(physx::PxvOffsetTable&)
{
}

void physx::NpPhysics::notifyDeletionListeners(physx::PxBase const*, void*, physx::PxDeletionEventFlag::Enum)
{
}

void physx::NpPhysics::registerDeletionListener(physx::PxDeletionListener&, _cg_tmpl_physx_PxFlags_physx_PxDeletionEventFlag_Enum_unsigned_char_const, bool)
{
}

void physx::NpPhysics::registerDeletionListenerObjects(physx::PxDeletionListener&, physx::PxBase const* const*, unsigned int)
{
}

int physx::NpPhysics::release()
{
  return (int)0;
}

int physx::NpPhysics::releaseInstance()
{
  return (int)0;
}

void physx::NpPhysics::releaseSceneInternal(physx::PxScene&)
{
}

void physx::NpPhysics::removeMaterialFromTable(physx::NpMaterial&)
{
}

undefined4 physx::NpPhysics::sendMaterialTable(_cg_ns_physx_NpScene&)
{
  return (undefined4)0;
}

void physx::NpPhysics::unregisterDeletionListener(physx::PxDeletionListener&)
{
}

void physx::NpPhysics::unregisterDeletionListenerObjects(physx::PxDeletionListener&, physx::PxBase const* const*, unsigned int)
{
}

void physx::NpPhysics::updateMaterial(physx::NpMaterial&)
{
}
