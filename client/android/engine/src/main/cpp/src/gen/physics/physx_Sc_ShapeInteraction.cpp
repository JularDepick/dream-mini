/* class: physx::Sc::ShapeInteraction */
#include "gen/physics/physx_Sc_ShapeInteraction.h"
#include "gen/th_abi.h"
#include "gen/physics/physx_ptr_slot.h"
#include "gen/physics/physx_IG_SimpleIslandManager.h"

physx::Sc::ShapeInteraction::ShapeInteraction()
{
}

physx::Sc::ShapeInteraction::ShapeInteraction(physx::Sc::ShapeSim&, physx::Sc::ShapeSim&, _cg_tmpl_physx_PxFlags_physx_PxPairFlag_Enum_unsigned_short, physx::PxsContactManager*)
{
}

physx::Sc::ShapeInteraction::~ShapeInteraction()
{
}

// ---- clearIslandGenData @ 0x012b8a90 ----
// 原库: 岛序号 (+0x3c) 为 -1 时无连接; 否则 +0x04 → +0x28 得场景, 场景 +0x3e8 是岛管理器 4 字节槽,
//   把序号本身交给 removeConnection, 最后把 +0x3c 置 -1.
void physx::Sc::ShapeInteraction::clearIslandGenData()
{
  int const islandIndex = *thAt<0x3c, int>(this);
  if (islandIndex == -1)
  {
    return;
  }
  unsigned char* const owner = static_cast<unsigned char*>(
      physx_rt::ptrSlotGet(*thAt<0x04, unsigned int>(this)));
  unsigned char* const scene = static_cast<unsigned char*>(
      physx_rt::ptrSlotGet(*reinterpret_cast<unsigned int*>(owner + 0x28)));
  physx::IG::SimpleIslandManager* const islands = static_cast<physx::IG::SimpleIslandManager*>(
      physx_rt::ptrSlotGet(*reinterpret_cast<unsigned int*>(scene + 0x3e8)));
  islands->removeConnection(static_cast<unsigned int>(islandIndex));
  *thAt<0x3c, int>(this) = -1;
}

void physx::Sc::ShapeInteraction::createManager(void*)
{
}

uint physx::Sc::ShapeInteraction::getContactPointData(void const*&, void const*&, unsigned int&, unsigned int&, unsigned int&, float const*&, unsigned int, physx::PxsContactManagerOutputIterator&)
{
  return (uint)0;
}

byte physx::Sc::ShapeInteraction::managerLostTouch(unsigned int, bool, physx::PxsContactManagerOutputIterator&, bool)
{
  return (byte)0;
}

void physx::Sc::ShapeInteraction::managerNewTouch(unsigned int, bool, physx::PxsContactManagerOutputIterator&, bool)
{
}

undefined4 physx::Sc::ShapeInteraction::onActivate_(void*)
{
  return (undefined4)0;
}

void physx::Sc::ShapeInteraction::onDeactivate_()
{
}

void physx::Sc::ShapeInteraction::onShapeChangeWhileSleeping(bool)
{
}

// ---- processUserNotification @ 0x012bc868 ----
// 原库先跑同步路径, 再把同样的入参连同空分配器转交异步路径.
void physx::Sc::ShapeInteraction::processUserNotification(unsigned int a0, unsigned short a1, bool a2, unsigned int a3, bool a4, physx::PxsContactManagerOutputIterator& iterator)
{
  processUserNotificationSync();
  processUserNotificationAsync(a0, a1, a2, a3, a4, iterator, nullptr);
}

void physx::Sc::ShapeInteraction::processUserNotificationAsync(unsigned int, unsigned short, bool, unsigned int, bool, physx::PxsContactManagerOutputIterator&, physx::Sc::ContactReportAllocationManager*)
{
}

void physx::Sc::ShapeInteraction::processUserNotificationSync()
{
}

void physx::Sc::ShapeInteraction::resetManagerCachedState()
{
}

void physx::Sc::ShapeInteraction::setContactReportPostSolverVelocity(physx::Sc::ContactStreamManager&)
{
}

void physx::Sc::ShapeInteraction::updateState(unsigned char)
{
}

void physx::Sc::ShapeInteraction::visualize(physx::Cm::RenderOutput&, physx::PxsContactManagerOutputIterator&)
{
}
