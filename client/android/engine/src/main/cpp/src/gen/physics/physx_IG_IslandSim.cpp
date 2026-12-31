/* class: physx::IG::IslandSim */
#include "gen/physics/physx_IG_IslandSim.h"
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"

physx::IG::IslandSim::IslandSim(_cg_tmpl_physx_shdfnd_Array_physx_PartitionEdge_physx_shdfnd_ReflectionAllocator_physx_PartitionEdge, _cg_tmpl_physx_Cm_BlockArray_physx_IG_NodeIndex, _cg_tmpl_physx_shdfnd_Array_physx_PartitionEdge_physx_shdfnd_ReflectionAllocator_physx_PartitionEdge, unsigned long long)
{
}

physx::IG::IslandSim::~IslandSim()
{
}

void physx::IG::IslandSim::activateIsland(unsigned int)
{
}

void physx::IG::IslandSim::activateNode(physx::IG::NodeIndex)
{
}

void physx::IG::IslandSim::activateNodeInternal(physx::IG::NodeIndex)
{
}

// 原库: addNode(param_4,param_3,0,1,node) 后把 artic 指针写到
//   *(this+0x10 基址 + (node 原始字 >>7)*0x18 + 0x14).
// 本模型 NodeIndex 为不透明占位类, 其前 4 字节即原库 uint 索引值.
void physx::IG::IslandSim::addArticulation(physx::Sc::ArticulationSim*, physx::Dy::ArticulationV* artic, bool kind, physx::IG::NodeIndex node)
{
  addNode(kind, false, static_cast<physx::IG::Node::NodeType>(1), node);
  const unsigned int raw = *reinterpret_cast<const unsigned int*>(&node);
  unsigned int* const slot = reinterpret_cast<unsigned int*>(
      *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0x10)
      + (raw >> 7) * 0x18u + 0x14u);
  *slot = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(artic));
}

void physx::IG::IslandSim::addConnection(physx::IG::NodeIndex, physx::IG::NodeIndex, physx::IG::Edge::EdgeType, unsigned int)
{
}

void physx::IG::IslandSim::addConnectionToGraph(unsigned int)
{
}

void physx::IG::IslandSim::addConstraint(physx::Dy::Constraint*, physx::IG::NodeIndex, physx::IG::NodeIndex, unsigned int)
{
}

void physx::IG::IslandSim::addContactManager(physx::PxsContactManager*, physx::IG::NodeIndex, physx::IG::NodeIndex, unsigned int)
{
}

void physx::IG::IslandSim::addNode(bool, bool, physx::IG::Node::NodeType, physx::IG::NodeIndex)
{
}

// 原库: addNode(param_4,param_3,0,node) 后把 body 指针写到 this+0x10 基址按 node>>7 索引的槽 +0x14.
void physx::IG::IslandSim::addRigidBody(physx::PxsRigidBody* body, bool isActive, bool isKinematic, physx::IG::NodeIndex node)
{
  addNode(isActive, isKinematic, physx::IG::Node::NodeType_placeholder, node);
  const unsigned int raw = *reinterpret_cast<const unsigned int*>(&node);
  unsigned int* const slot = reinterpret_cast<unsigned int*>(
      *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0x10)
      + (raw >> 7) * 0x18u + 0x14u);
  *slot = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(body));
}

undefined4 physx::IG::IslandSim::canFindRoot(physx::IG::NodeIndex, physx::IG::NodeIndex, _cg_tmpl_physx_shdfnd_Array_physx_IG_NodeIndex_physx_shdfnd_ReflectionAllocator_physx_IG_NodeIndex)
{
  return (undefined4)0;
}

undefined4 physx::IG::IslandSim::checkInternalConsistency()
{
  return (undefined4)1;
}

void physx::IG::IslandSim::connectEdge(physx::IG::EdgeInstance&, unsigned int, _cg_ns_physx_IG_Node&, physx::IG::NodeIndex)
{
}

void physx::IG::IslandSim::deactivateIsland(unsigned int)
{
}

void physx::IG::IslandSim::deactivateNode(physx::IG::NodeIndex)
{
}

void physx::IG::IslandSim::deactivateNodeInternal(physx::IG::NodeIndex)
{
}

void physx::IG::IslandSim::disconnectEdge(physx::IG::EdgeInstance&, unsigned int, _cg_ns_physx_IG_Node&)
{
}

int physx::IG::IslandSim::findRoute(physx::IG::NodeIndex, physx::IG::NodeIndex, unsigned int)
{
  return 0;
}

void physx::IG::IslandSim::insertNewEdges()
{
}

undefined4 physx::IG::IslandSim::isPathTo(physx::IG::NodeIndex, physx::IG::NodeIndex)
{
  return (undefined4)0;
}

uint physx::IG::IslandSim::mergeIslands(unsigned int, unsigned int, physx::IG::NodeIndex, physx::IG::NodeIndex)
{
  return (uint)0;
}

// ---- NodeIndex p7) @ 0x0139ec0c ----
// 反解体原文逐句迁移; param_6/param_7 为 NodeIndex; __aeabi_uidiv/uidivmod 用 C++ 的 / 与 % 表达.
void physx::IG::IslandSim::mergeIslandsInternal(physx::IG::Island& a, physx::IG::Island& b, unsigned int p4, unsigned int p5, physx::IG::NodeIndex p6, physx::IG::NodeIndex p7)
{
  uintptr_t const param_1 = reinterpret_cast<uintptr_t>(this);
  uintptr_t const param_2 = reinterpret_cast<uintptr_t>(&a);
  uintptr_t const param_3 = reinterpret_cast<uintptr_t>(&b);
  uintptr_t const param_4 = static_cast<uintptr_t>(p4);
  uintptr_t const param_5 = static_cast<uintptr_t>(p5);
  uintptr_t const param_6 = reinterpret_cast<uintptr_t>(&p6);
  uintptr_t const param_7 = reinterpret_cast<uintptr_t>(&p7);
  undefined4 uVar1;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  iVar3 = *(int *)(param_1 + 0xb4);
  iVar7 = *(int *)(iVar3 + (param_7 >> 7) * 4);
  iVar2 = *(int *)(iVar3 + (param_6 >> 7) * 4);
  uVar6 = *reinterpret_cast<int*>(param_3) >> 7;
  if (uVar6 == 0x1ffffff) {
    iVar4 = *(int *)(param_1 + 0x10);
  }
  else {
    iVar5 = *(int *)(param_1 + 0xcc);
    iVar4 = *(int *)(param_1 + 0x10);
    do {
      *(int *)(iVar3 + uVar6 * 4) = *(int *)(iVar3 + uVar6 * 4) + iVar2 + iVar7 + 1;
      *(int *)(iVar5 + uVar6 * 4) = param_4;
      uVar6 = *(uint *)(uVar6 * 0x18 + iVar4 + 8) >> 7;
    } while (uVar6 != 0x1ffffff);
    iVar2 = *(int *)(iVar3 + (param_6 >> 7) * 4);
  }
  *(int *)(iVar3 + (param_7 >> 7) * 4) = iVar2 + 1;
  uVar6 = *reinterpret_cast<int*>(param_3);
  iVar2 = *(int *)(param_2 + 8);
  uVar8 = *reinterpret_cast<int*>(param_3 + 4*(2));
  uVar1 = *(undefined4 *)(param_2 + 4);
  *(uint *)((*(uint *)(param_2 + 4) >> 7) * 0x18 + iVar4 + 8) = uVar6;
  *(undefined4 *)((uVar6 >> 7) * 0x18 + iVar4 + 0xc) = uVar1;
  uVar6 = *reinterpret_cast<int*>(param_3 + 4*(1));
  *(uint *)(param_2 + 8) = iVar2 + uVar8;
  uVar8 = *reinterpret_cast<int*>(param_3 + 4*(3));
  iVar2 = *(int *)(param_1 + 100);
  *(uint *)(param_2 + 4) = uVar6;
  *(uint *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + uVar8;
  *(int *)(iVar2 + param_4 * 4) = *(int *)(iVar2 + param_4 * 4) + *(int *)(iVar2 + param_5 * 4);
  iVar3 = *(int *)(param_2 + 0x1c);
  if (iVar3 == -1) {
    *(uint *)(param_2 + 0x14) = *reinterpret_cast<int*>(param_3 + 4*(5));
    uVar6 = *reinterpret_cast<int*>(param_3 + 4*(5));
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x3c);
    iVar7 = ((iVar3)/(uVar1));
    extraout_r1 = (iVar3) % (uVar1);
    uVar6 = *reinterpret_cast<int*>(param_3 + 4*(5));
    *(uint *)(*(int *)(*(int *)(param_1 + 0x28) + iVar7 * 4) + extraout_r1 * 0x10 + 8) = uVar6;
  }
  if (uVar6 != 0xffffffff) {
    uVar1 = *(undefined4 *)(param_1 + 0x3c);
    iVar7 = ((uVar6)/(uVar1));
    extraout_r1_00 = (uVar6) % (uVar1);
    uVar6 = *reinterpret_cast<int*>(param_3 + 4*(7));
    *(int *)(*(int *)(*(int *)(param_1 + 0x28) + iVar7 * 4) + extraout_r1_00 * 0x10 + 0xc) = iVar3;
    *(uint *)(param_2 + 0x1c) = uVar6;
  }
  *(uint *)(param_2 + 0x24) = *(int *)(param_2 + 0x24) + *reinterpret_cast<int*>(param_3 + 4*(9));
  *reinterpret_cast<int*>(param_3 + 4*(5)) = 0xffffffff;
  *reinterpret_cast<int*>(param_3 + 4*(7)) = 0xffffffff;
  *reinterpret_cast<int*>(param_3 + 4*(9)) = 0;
  iVar3 = *(int *)(param_2 + 0x20);
  if (iVar3 == -1) {
    *(uint *)(param_2 + 0x18) = *reinterpret_cast<int*>(param_3 + 4*(6));
    uVar6 = *reinterpret_cast<int*>(param_3 + 4*(6));
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x3c);
    iVar7 = ((iVar3)/(uVar1));
    extraout_r1_01 = (iVar3) % (uVar1);
    uVar6 = *reinterpret_cast<int*>(param_3 + 4*(6));
    *(uint *)(*(int *)(*(int *)(param_1 + 0x28) + iVar7 * 4) + extraout_r1_01 * 0x10 + 8) = uVar6;
  }
  if (uVar6 != 0xffffffff) {
    uVar1 = *(undefined4 *)(param_1 + 0x3c);
    iVar7 = ((uVar6)/(uVar1));
    extraout_r1_02 = (uVar6) % (uVar1);
    uVar6 = *reinterpret_cast<int*>(param_3 + 4*(8));
    *(int *)(*(int *)(*(int *)(param_1 + 0x28) + iVar7 * 4) + extraout_r1_02 * 0x10 + 0xc) = iVar3;
    *(uint *)(param_2 + 0x20) = uVar6;
  }
  *(uint *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + *reinterpret_cast<int*>(param_3 + 4*(10));
  *reinterpret_cast<int*>(param_3 + 4*(10)) = 0;
  *reinterpret_cast<int*>(param_3 + 4*(2)) = 0;
  *reinterpret_cast<int*>(param_3 + 4*(3)) = 0;
  *reinterpret_cast<int*>(param_3 + 4*(6)) = 0xffffffff;
  *reinterpret_cast<int*>(param_3 + 4*(8)) = 0xffffffff;
  *reinterpret_cast<int*>(param_3 + 4*(1)) = 0xffffff80;
  *reinterpret_cast<int*>(param_3) = 0xffffff80;
  *(undefined4 *)(iVar2 + param_5 * 4) = 0;
  if (*reinterpret_cast<int*>(param_3 + 4*(4)) != 0xffffffff) {
    iVar3 = *(int *)(param_1 + 0xf0);
    iVar7 = *(int *)(iVar3 + (*(int *)(param_1 + 0xf4) + -1) * 4);
    iVar4 = *(int *)(param_1 + 0xd8);
    iVar2 = param_5 * 0x2c + *(int *)(param_1 + 0x58);
    *(undefined4 *)(iVar7 * 0x2c + *(int *)(param_1 + 0x58) + 0x10) = *(undefined4 *)(iVar2 + 0x10);
    *(int *)(iVar3 + *(int *)(iVar2 + 0x10) * 4) = iVar7;
    *(int *)(param_1 + 0xf4) = *(int *)(param_1 + 0xf4) + -1;
    *(undefined4 *)(iVar2 + 0x10) = 0xffffffff;
    *(uint *)(iVar4 + (param_5 >> 5) * 4) =
         *(uint *)(iVar4 + (param_5 >> 5) * 4) & ~(1 << (param_5 & 0x1f));
  }
  return;
}


void physx::IG::IslandSim::processLostEdges(_cg_tmpl_physx_shdfnd_Array_physx_IG_NodeIndex_physx_shdfnd_ReflectionAllocator_physx_IG_NodeIndex, bool, bool, unsigned int)
{
}

void physx::IG::IslandSim::processNewEdges()
{
}

void physx::IG::IslandSim::putNodeToSleep(physx::IG::NodeIndex)
{
}

void physx::IG::IslandSim::removeConnection(unsigned int)
{
}

void physx::IG::IslandSim::removeConnectionFromGraph(unsigned int)
{
}

void physx::IG::IslandSim::removeConnectionInternal(unsigned int)
{
}

void physx::IG::IslandSim::removeDestroyedEdges()
{
}

void physx::IG::IslandSim::removeEdgeFromActivatingList(unsigned int)
{
}

void physx::IG::IslandSim::resize(unsigned int, unsigned int, unsigned int)
{
}

void physx::IG::IslandSim::setDynamic(physx::IG::NodeIndex)
{
}

void physx::IG::IslandSim::setKinematic(physx::IG::NodeIndex)
{
}

int physx::IG::IslandSim::tryFastPath(physx::IG::NodeIndex, physx::IG::NodeIndex, unsigned int)
{
  return 0;
}

// ---- unwindRoute @ 0x0139eae0 ----
// 原始 ARMv7 指令流逐句迁移 (寄存器 r0=this, r1=p1, r2=NodeIndex 值, r3=p3, [sp+0x1c]=p4):
//   mvn r7,#-33554432 -> 0x01ffffff 终止值; 四张表基址从 this+0x174/+0xb4/+0xcc/+0xc0 裸读;
//   路由项 0x10 字节步进 (uint32_t 下标 node*4), 索引为 route>>7, 三张目标表 4 字节写.
// 精确 mangled _ZN5physx2IG9IslandSim11unwindRouteEjNS0_9NodeIndexEjj
// 解码为 (uint, NodeIndex, uint, uint) 四显式形参, 与头声明一致;
// Ghidra 的 param_5 是第 4 显式形参 (栈上传参), 不是缺失声明. NodeIndex 占位类前 4 字节
// 即原库 4 字节索引值, 与 addRigidBody/addArticulation 同族; 表基址按 mergeIslandsInternal
// 的裸 32 位读法, 不用 ptrSlotGet.
void physx::IG::IslandSim::unwindRoute(unsigned int p1, physx::IG::NodeIndex p2, unsigned int p3, unsigned int p4)
{
  unsigned char* const base = reinterpret_cast<unsigned char*>(this);
  uint32_t* const routeTable = reinterpret_cast<uint32_t*>(*reinterpret_cast<uint32_t*>(base + 0x174));
  uint32_t* const stampTable = reinterpret_cast<uint32_t*>(*reinterpret_cast<uint32_t*>(base + 0xb4));
  uint32_t* const tableCC = reinterpret_cast<uint32_t*>(*reinterpret_cast<uint32_t*>(base + 0xcc));
  uint32_t* const tableC0 = reinterpret_cast<uint32_t*>(*reinterpret_cast<uint32_t*>(base + 0xc0));
  uint32_t node = p1;
  uint32_t val = *reinterpret_cast<const uint32_t*>(&p2);
  uint32_t counter = p3;
  for (;;)
  {
    counter = counter + 1u;
    const uint32_t route = routeTable[node * 4u];
    const uint32_t slot = route >> 7;
    stampTable[slot] = counter;
    counter = counter + 1u;
    tableCC[slot] = p4;
    const uint32_t next = routeTable[node * 4u + 2u];
    tableC0[slot] = val;
    node = next;
    if (node == 0x01ffffffu)
    {
      break;
    }
    val = route;
  }
}

void physx::IG::IslandSim::wakeIslands()
{
}

void physx::IG::IslandSim::wakeIslands2()
{
}
