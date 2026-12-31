/* class: physx::IG::SimpleIslandManager */
#include "gen/physics/physx_IG_SimpleIslandManager.h"
#include "gen/physics/physx_IG_IslandSim.h"

#include <cstdint>

#include "gen/physics/physx_ptr_slot.h"
#include "gen/fullrt.h"

#include <stddef.h>

physx::IG::SimpleIslandManager::SimpleIslandManager()
{
}

physx::IG::SimpleIslandManager::SimpleIslandManager(bool, unsigned long long)
{
}

physx::IG::SimpleIslandManager::~SimpleIslandManager()
{
}

void physx::IG::SimpleIslandManager::activateNode(physx::IG::NodeIndex)
{
}

int physx::IG::SimpleIslandManager::addArticulation(physx::Sc::ArticulationSim*, physx::Dy::ArticulationV*, bool)
{
  return (int)0;
}

uint physx::IG::SimpleIslandManager::addConstraint(physx::Dy::Constraint*, physx::IG::NodeIndex, physx::IG::NodeIndex, physx::Sc::Interaction*)
{
  return (uint)0;
}

uint physx::IG::SimpleIslandManager::addContactManager(physx::PxsContactManager*, physx::IG::NodeIndex, physx::IG::NodeIndex, physx::Sc::Interaction*)
{
  return (uint)0;
}

int physx::IG::SimpleIslandManager::addRigidBody(physx::PxsRigidBody*, bool, bool)
{
  return (int)0;
}

void physx::IG::SimpleIslandManager::additionalSpeculativeActivation()
{
}

// ---- checkInternalConsistency @ 0x01303cc8
// 原库: 委托内嵌 IslandSim(+0xa8) 的同名检查, 结果原样返回.
undefined4 physx::IG::SimpleIslandManager::checkInternalConsistency()
{
  return reinterpret_cast<physx::IG::IslandSim*>(
      reinterpret_cast<unsigned char*>(this) + 0xa8)->checkInternalConsistency();
}

// ---- clearDestroyedEdges @ 0x01303cf0
void physx::IG::SimpleIslandManager::clearDestroyedEdges()
{
  mNbDestroyedEdges = 0u;
}

void physx::IG::SimpleIslandManager::clearEdgeRigidCM(unsigned int)
{
}

void physx::IG::SimpleIslandManager::deactivateEdge(unsigned int)
{
}

void physx::IG::SimpleIslandManager::deactivateNode(physx::IG::NodeIndex)
{
}

// ---- firstPassIslandGen @ 0x01303af8
// 原库: 先把 +0x388/+0x394/+0x428/+0x434 四个计数清零, 再在内嵌 IslandSim(+0x280) 上依次
//   wakeIslands / processNewEdges / removeDestroyedEdges, 最后 processLostEdges(+0x20 的边数组,
//   两个 false 与 +0x4c8 的阈值).
void physx::IG::SimpleIslandManager::firstPassIslandGen()
{
  unsigned char* const self = reinterpret_cast<unsigned char*>(this);
  *reinterpret_cast<unsigned int*>(self + 0x388) = 0;
  *reinterpret_cast<unsigned int*>(self + 0x394) = 0;
  *reinterpret_cast<unsigned int*>(self + 0x428) = 0;
  *reinterpret_cast<unsigned int*>(self + 0x434) = 0;
  physx::IG::IslandSim* const islandSim = reinterpret_cast<physx::IG::IslandSim*>(self + 0x280);
  islandSim->wakeIslands();
  islandSim->processNewEdges();
  islandSim->removeDestroyedEdges();
  islandSim->processLostEdges(
      *reinterpret_cast<_cg_tmpl_physx_shdfnd_Array_physx_IG_NodeIndex_physx_shdfnd_ReflectionAllocator_physx_IG_NodeIndex*>(self + 0x20),
      false, false, *reinterpret_cast<unsigned int*>(self + 0x4c8));
}

// ---- getIsEdgeConnected @ 0x01303df4
// 原库: 位图 + (index>>5)*4 处取字, 测 index&31 位.
bool physx::IG::SimpleIslandManager::getIsEdgeConnected(unsigned int index)
{
  const unsigned int* bits =
      static_cast<const unsigned int*>(physx_rt::ptrSlotGet(mEdgeConnectivity));
  return (bits[index >> 5] & (1u << (index & 0x1fu))) != 0u;
}

void physx::IG::SimpleIslandManager::putNodeToSleep(physx::IG::NodeIndex)
{
}

void physx::IG::SimpleIslandManager::removeConnection(unsigned int)
{
}

void physx::IG::SimpleIslandManager::removeNode(physx::IG::NodeIndex)
{
}

void physx::IG::SimpleIslandManager::secondPassIslandGen()
{
}

void physx::IG::SimpleIslandManager::setDynamic(physx::IG::NodeIndex)
{
}

void physx::IG::SimpleIslandManager::setEdgeConnected(unsigned int)
{
}

// ---- setEdgeDisconnected @ 0x01303e18
// 原库: 若边连通位图的对应位为 1, 在内嵌 IslandSim(+0xa8) 上移除该边并清位.
// 反编译体漏了 removeConnection 的第二个实参, 原生 ARM 指令 e1a05000/e28000a8/eb026c96
// 证实 r0=this+0xa8, r1=原样传入的边号, 与 _ZN5physx2IG9IslandSim16removeConnectionEj 的双参原型一致.
void physx::IG::SimpleIslandManager::setEdgeDisconnected(unsigned int edge)
{
  const unsigned int word = edge >> 5;
  const unsigned int mask = 1u << (edge & 0x1fu);
  unsigned int* const bits =
      static_cast<unsigned int*>(physx_rt::ptrSlotGet(mEdgeConnectivity));
  if ((bits[word] & mask) == 0u)
  {
    return;
  }
  reinterpret_cast<physx::IG::IslandSim*>(reinterpret_cast<unsigned char*>(this) + 0xa8)->removeConnection(edge);
  bits[word] &= ~mask;
}

// ---- setEdgeRigidCM @ 0x01303e5c ----
// 原库: 以 edge / [this+0x94] 做整除与取余, 用商索引 [this+0x80] 的表,
//   余数索引内层表, 把 cm 指针落到该槽, 并回写 cm+0x40 = edge.
void physx::IG::SimpleIslandManager::setEdgeRigidCM(unsigned int edge, physx::PxsContactManager* cm)
{
  const unsigned int divisor = *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0x94);
  const unsigned int q = __uidiv(edge, divisor);
  const unsigned int r = static_cast<unsigned int>(__uidivmod(edge, divisor));
  unsigned char* const outer = static_cast<unsigned char*>(
      physx_rt::ptrSlotGet(*reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0x80)));
  const unsigned int innerSlot = *reinterpret_cast<unsigned int*>(outer + q * 4u);
  unsigned char* const inner = static_cast<unsigned char*>(physx_rt::ptrSlotGet(innerSlot));
  *reinterpret_cast<unsigned int*>(inner + r * 4u) = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(cm));
  *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(cm) + 0x40) = edge;
}

void physx::IG::SimpleIslandManager::setKinematic(physx::IG::NodeIndex)
{
}

void physx::IG::SimpleIslandManager::thirdPassIslandGen(physx::PxBaseTask*)
{
}

// ---- validateDeactivations @ 0x01303b60
// 原库: +0x388 为待删节点个数, 个数为 0 直接返回 1; 否则按 +0x384 的索引表逐个取 NodeIndex,
//   右移 7 位乘 0x18 定位节点记录, 比较 +0xb8 表与 +0x290 表记录里 +0x04 的标志位 2:
//   前者置位而后者未置位即返回 0 (取后者该字节 & 2), 扫完返回 1.
byte physx::IG::SimpleIslandManager::validateDeactivations()
{
  const unsigned int count = *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0x388);
  if (count == 0u)
  {
    return 1;
  }
  unsigned int* const deleted = static_cast<unsigned int*>(
      physx_rt::ptrSlotGet(*reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0x384)));
  unsigned char* const nodesA = static_cast<unsigned char*>(
      physx_rt::ptrSlotGet(*reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0xb8)));
  unsigned char* const nodesB = static_cast<unsigned char*>(
      physx_rt::ptrSlotGet(*reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0x290)));

  for (unsigned int i = 0; i < count; ++i)
  {
    const unsigned int record = (deleted[i] >> 7) * 0x18u;
    if (((nodesA[record + 4u] & 2u) != 0u) && ((nodesB[record + 4u] & 2u) == 0u))
    {
      return static_cast<byte>(nodesB[record + 4u] & 2u);
    }
  }
  return 1;
}

static_assert(sizeof(physx::IG::physx_IG_SimpleIslandManager_layout32) == 0x4d0, "sizeof mismatch");
static_assert(offsetof(physx::IG::physx_IG_SimpleIslandManager_layout32, mNbDestroyedEdges) == 0x60, "mNbDestroyedEdges");
static_assert(offsetof(physx::IG::physx_IG_SimpleIslandManager_layout32, mEdgeConnectivity) == 0x98, "mEdgeConnectivity");

static_assert(sizeof(physx::IG::SimpleIslandManager) == 0x4d0, "SimpleIslandManager sizeof mismatch");
