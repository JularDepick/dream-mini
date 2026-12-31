/* class: physx::NpShapeManager */
#include "gen/physics/physx_NpShapeManager.h"
#include "gen/physics/physx_Cm_PtrTable.h"

#include "gen/physics/physx_ptr_slot.h"

#include <new>
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"

// ---- NpShapeManager @ 0x011dcee8 ----
// 原库: 依次把 +0x00 与 +0x08 两个 Cm::PtrTable 就地构造, 再置 +0x10 = -1, +0x14 = 0.
physx::NpShapeManager::NpShapeManager()
{
  ::new (static_cast<void*>(this)) physx::Cm::PtrTable();
  ::new (static_cast<void*>(reinterpret_cast<char*>(this) + 0x08)) physx::Cm::PtrTable();
  *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0x10) = 0xffffffffu;
  *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0x14) = 0;
}

physx::NpShapeManager::NpShapeManager(physx::PxEMPTY)
{
}

physx::NpShapeManager::~NpShapeManager()
{
}

void physx::NpShapeManager::addBVHStructureShapes(physx::Sq::SceneQueryManager&, physx::PxRigidActor const&, physx::Gu::BVHStructure const*)
{
}

void physx::NpShapeManager::addPrunerShape(physx::Sq::SceneQueryManager&, unsigned int, physx::NpShape const&, physx::PxRigidActor const&, bool, physx::PxBounds3 const*, bool)
{
}

void physx::NpShapeManager::attachShape(physx::NpShape&, physx::PxRigidActor&)
{
}

void physx::NpShapeManager::clearShapesOnRelease(physx::Scb::Scene&, physx::PxRigidActor&)
{
}

void physx::NpShapeManager::detachAll(_cg_ns_physx_NpScene*, physx::PxRigidActor const&)
{
}

int physx::NpShapeManager::detachShape(physx::NpShape&, physx::PxRigidActor&, bool)
{
  return 0;
}

void physx::NpShapeManager::exportExtraData(physx::PxSerializationContext&)
{
}

undefined4 physx::NpShapeManager::findSceneQueryData(physx::NpShape const&)
{
  return (undefined4)0;
}

void physx::NpShapeManager::findSceneQueryData(physx::NpShape const&, unsigned int&)
{
}

uint physx::NpShapeManager::getShapes(physx::PxShape**, unsigned int, unsigned int)
{
  return (uint)0;
}

void physx::NpShapeManager::getWorldBounds(physx::PxRigidActor const&)
{
}

// ---- importExtraData @ 0x011dd034 ----
// 原库: 先调用内嵌 PtrTable 的反序列化, 再按 +0x0c 的条目数对齐上下文 +4 游标并写回本对象 +0x08.
void physx::NpShapeManager::importExtraData(physx::PxDeserializationContext& p1)
{
  unsigned char* self = reinterpret_cast<unsigned char*>(this);
  unsigned char* ctx = reinterpret_cast<unsigned char*>(&p1);
  static_cast<physx::Cm::PtrTable*>(static_cast<void*>(self))->importExtraData(p1);
  const unsigned int count = static_cast<unsigned int>(*reinterpret_cast<const unsigned short*>(self + 0x0c));
  if (count < 2)
  {
    return;
  }
  const unsigned int aligned = (*reinterpret_cast<const unsigned int*>(ctx + 4) + 0xfu) & 0xfffffff0u;
  *reinterpret_cast<unsigned int*>(ctx + 4) = aligned + count * 4u;
  *reinterpret_cast<unsigned int*>(self + 8) = aligned;
}

void physx::NpShapeManager::markAllSceneQueryForUpdate(physx::Sq::SceneQueryManager&, physx::PxRigidActor const&)
{
}

// ---- preExportDataReset @ 0x011dcf9c
// +0x04 是导出计数; +0x0c 为 1 时 +0x08 是内联值, 否则是 4 字节指针槽
void physx::NpShapeManager::preExportDataReset()
{
  const unsigned char* base = reinterpret_cast<const unsigned char*>(this);
  if (*reinterpret_cast<const short*>(base + 0x04) != 1)
  {
    return;
  }
  unsigned int* p;
  if (*reinterpret_cast<const short*>(base + 0x0c) == 1)
  {
    p = reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(this) + 0x08);
  }
  else
  {
    p = static_cast<unsigned int*>(physx_rt::ptrSlotGet(*reinterpret_cast<const unsigned int*>(base + 0x08)));
  }
  *p = 0xffffffffu;
}

void physx::NpShapeManager::releaseExclusiveUserReferences()
{
}

void physx::NpShapeManager::setupAllSceneQuery(_cg_ns_physx_NpScene*, physx::PxRigidActor const&, bool, physx::PxBounds3 const*, physx::Gu::BVHStructure const*)
{
}

void physx::NpShapeManager::setupSceneQuery(physx::Sq::SceneQueryManager&, physx::PxRigidActor const&, physx::NpShape const&)
{
}

void physx::NpShapeManager::setupSceneQuery(physx::Sq::SceneQueryManager&, physx::PxRigidActor const&, unsigned int)
{
}

void physx::NpShapeManager::teardownAllSceneQuery(physx::Sq::SceneQueryManager&, physx::PxRigidActor const&)
{
}

void physx::NpShapeManager::teardownSceneQuery(physx::Sq::SceneQueryManager&, physx::NpShape const&)
{
}

void physx::NpShapeManager::teardownSceneQuery(physx::Sq::SceneQueryManager&, unsigned int)
{
}

void physx::NpShapeManager::visualize(physx::Cm::RenderOutput&, _cg_ns_physx_NpScene*, physx::PxRigidActor const&)
{
}
