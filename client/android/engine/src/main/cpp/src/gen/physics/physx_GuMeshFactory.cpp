/* class: physx::GuMeshFactory */
#include "gen/physics/physx_GuMeshFactory.h"
#include "gen/th_abi.h"
#include "gen/physics/physx_ptr_slot.h"
#include "gen/physics/physx_shdfnd_MutexImpl.h"

physx::GuMeshFactory::GuMeshFactory()
{
}

physx::GuMeshFactory::~GuMeshFactory()
{
}

void physx::GuMeshFactory::addBVHStructure(physx::Gu::BVHStructure*, bool)
{
}

void physx::GuMeshFactory::addConvexMesh(physx::Gu::ConvexMesh*, bool)
{
}

void physx::GuMeshFactory::addFactoryListener(physx::GuMeshFactoryListener&)
{
}

void physx::GuMeshFactory::addHeightField(physx::Gu::HeightField*, bool)
{
}

void physx::GuMeshFactory::addTriangleMesh(physx::Gu::TriangleMesh*, bool)
{
}

int physx::GuMeshFactory::createBVHStructure(physx::Gu::BVHStructureData&)
{
  return (int)0;
}

int physx::GuMeshFactory::createBVHStructure(physx::PxInputStream&)
{
  return (int)0;
}

int physx::GuMeshFactory::createBVHStructure(void*)
{
  return (int)0;
}

int physx::GuMeshFactory::createConvexMesh(physx::Gu::ConvexHullInitData&)
{
  return (int)0;
}

int physx::GuMeshFactory::createConvexMesh(physx::PxInputStream&)
{
  return (int)0;
}

int physx::GuMeshFactory::createConvexMesh(void*)
{
  return (int)0;
}

int physx::GuMeshFactory::createHeightField(physx::PxInputStream&)
{
  return (int)0;
}

int physx::GuMeshFactory::createHeightField(void*)
{
  return (int)0;
}

int physx::GuMeshFactory::createTriangleMesh(physx::Gu::TriangleMeshData&)
{
  return (int)0;
}

undefined4 physx::GuMeshFactory::createTriangleMesh(physx::PxInputStream&)
{
  return (undefined4)0;
}

int physx::GuMeshFactory::createTriangleMesh(void*)
{
  return (int)0;
}

uint physx::GuMeshFactory::getBVHStructures(physx::PxBVHStructure**, unsigned int, unsigned int)
{
  return (uint)0;
}

uint physx::GuMeshFactory::getConvexMeshes(physx::PxConvexMesh**, unsigned int, unsigned int)
{
  return (uint)0;
}

uint physx::GuMeshFactory::getHeightFields(physx::PxHeightField**, unsigned int, unsigned int)
{
  return (uint)0;
}

undefined4 physx::GuMeshFactory::getNbBVHStructures()
{
  physx::shdfnd::MutexImpl* const mtx = static_cast<physx::shdfnd::MutexImpl*>(
      physx_rt::ptrSlotGet(*thAt<0x04, unsigned int>(this)));
  mtx->lock();
  const unsigned int count = *thAt<0xa4, unsigned int>(this);
  mtx->unlock();
  return count;
}

undefined4 physx::GuMeshFactory::getNbConvexMeshes()
{
  physx::shdfnd::MutexImpl* const mtx = static_cast<physx::shdfnd::MutexImpl*>(
      physx_rt::ptrSlotGet(*thAt<0x04, unsigned int>(this)));
  mtx->lock();
  const unsigned int count = *thAt<0x54, unsigned int>(this);
  mtx->unlock();
  return count;
}

undefined4 physx::GuMeshFactory::getNbHeightFields()
{
  physx::shdfnd::MutexImpl* const mtx = static_cast<physx::shdfnd::MutexImpl*>(
      physx_rt::ptrSlotGet(*thAt<0x04, unsigned int>(this)));
  mtx->lock();
  const unsigned int count = *thAt<0x7c, unsigned int>(this);
  mtx->unlock();
  return count;
}

undefined4 physx::GuMeshFactory::getNbTriangleMeshes()
{
  physx::shdfnd::MutexImpl* const mtx = static_cast<physx::shdfnd::MutexImpl*>(
      physx_rt::ptrSlotGet(*thAt<0x04, unsigned int>(this)));
  mtx->lock();
  const unsigned int count = *thAt<0x2c, unsigned int>(this);
  mtx->unlock();
  return count;
}

uint physx::GuMeshFactory::getTriangleMeshes(physx::PxTriangleMesh**, unsigned int, unsigned int)
{
  return (uint)0;
}

void physx::GuMeshFactory::notifyFactoryListener(physx::PxBase const*, unsigned short)
{
}

void physx::GuMeshFactory::release()
{
}

undefined4 physx::GuMeshFactory::removeBVHStructure(physx::PxBVHStructure&)
{
  return (undefined4)0;
}

undefined4 physx::GuMeshFactory::removeConvexMesh(physx::PxConvexMesh&)
{
  return (undefined4)0;
}

void physx::GuMeshFactory::removeFactoryListener(physx::GuMeshFactoryListener&)
{
}

undefined4 physx::GuMeshFactory::removeHeightField(physx::PxHeightField&)
{
  return (undefined4)0;
}

undefined4 physx::GuMeshFactory::removeTriangleMesh(physx::PxTriangleMesh&)
{
  return (undefined4)0;
}

static_assert(sizeof(physx::physx_GuMeshFactory_layout32) == 180, "sizeof mismatch for physx::GuMeshFactory");
static_assert(offsetof(physx::physx_GuMeshFactory_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(physx::physx_GuMeshFactory_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(physx::physx_GuMeshFactory_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(physx::physx_GuMeshFactory_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(physx::physx_GuMeshFactory_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(physx::physx_GuMeshFactory_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(physx::physx_GuMeshFactory_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(physx::physx_GuMeshFactory_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(physx::physx_GuMeshFactory_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(physx::physx_GuMeshFactory_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(physx::physx_GuMeshFactory_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(physx::physx_GuMeshFactory_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(physx::physx_GuMeshFactory_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(physx::physx_GuMeshFactory_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(physx::physx_GuMeshFactory_layout32, f003c_ptr) == 60, "offset mismatch");
static_assert(offsetof(physx::physx_GuMeshFactory_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(physx::physx_GuMeshFactory_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(physx::physx_GuMeshFactory_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(physx::physx_GuMeshFactory_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(physx::physx_GuMeshFactory_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(physx::physx_GuMeshFactory_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(physx::physx_GuMeshFactory_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(physx::physx_GuMeshFactory_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(physx::physx_GuMeshFactory_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(physx::physx_GuMeshFactory_layout32, f0064_ptr) == 100, "offset mismatch");
static_assert(offsetof(physx::physx_GuMeshFactory_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(physx::physx_GuMeshFactory_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(physx::physx_GuMeshFactory_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(physx::physx_GuMeshFactory_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(physx::physx_GuMeshFactory_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(physx::physx_GuMeshFactory_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(physx::physx_GuMeshFactory_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(physx::physx_GuMeshFactory_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(physx::physx_GuMeshFactory_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(physx::physx_GuMeshFactory_layout32, f008c_ptr) == 140, "offset mismatch");
static_assert(offsetof(physx::physx_GuMeshFactory_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(physx::physx_GuMeshFactory_layout32, f0094_u32) == 148, "offset mismatch");
static_assert(offsetof(physx::physx_GuMeshFactory_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(physx::physx_GuMeshFactory_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(physx::physx_GuMeshFactory_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(physx::physx_GuMeshFactory_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(physx::physx_GuMeshFactory_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(physx::physx_GuMeshFactory_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(physx::physx_GuMeshFactory_layout32, f00b0_u32) == 176, "offset mismatch");
