/* class: physx::PxVehicleGraph */
#include "gen/physics/physx_PxVehicleGraph.h"
#include "gen/physics/physx_fpu.h"
#include <cstring>
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"

physx::PxVehicleGraph::PxVehicleGraph()
{
}

// ---- ~PxVehicleGraph @ 0x013f4658 ----
// ---- ~PxVehicleGraph @ 013f4658 ----
physx::PxVehicleGraph::~PxVehicleGraph()
{
  return;
}

// ---- clearRecordedChannelData @ 0x013f477c ----
// 原库: +0x3dd0 置 0, 再从 +0xdb0 起按 0x400 步长 memset 到 +0x3db0 为止 (共 12 段).
void physx::PxVehicleGraph::clearRecordedChannelData()
{
  *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0x3dd0) = 0;
  char* const end = reinterpret_cast<char*>(this) + 0x3db0;
  for (char* p = reinterpret_cast<char*>(this) + 0xdb0; p != end; p += 0x400)
  {
    memset(p, 0, 0x400);
  }
}

void physx::PxVehicleGraph::computeGraphChannel(unsigned int, float*, physx::PxVec3*, char*)
{
}

static_assert(offsetof(physx::PxVehicleGraph, f3dd0_u32) == 0x3dd0, "PxVehicleGraph +0x3dd0");
static_assert(sizeof(physx::PxVehicleGraph) == 0x3de0, "PxVehicleGraph sizeof");

// ---- getLatestValue @ 0x013f4ac4
// 原库: add r3,r0,#0x3000; ldr r3,[r3,#0xdd0]; add r1,r3,r1,lsl #8; add r1,r1,#0x36c;
//       ldr r0,[r0,r1,lsl #2]. 下标 = +0x3dd0 + channel*0x100 + 0x36c, 再按 dword 取本对象内.
undefined4 physx::PxVehicleGraph::getLatestValue(unsigned int channel)
{
  const unsigned int index = f3dd0_u32 + channel * 0x100u + 0x36c;
  return *reinterpret_cast<const undefined4*>(reinterpret_cast<const char*>(this) + index * 4u);
}

void physx::PxVehicleGraph::setChannel(physx::PxVehicleGraphChannelDesc&, unsigned int)
{
}

// ---- setup @ 013f465c ----
void physx::PxVehicleGraph::setup(physx::PxVehicleGraphDesc const& p1, physx::PxVehicleGraphType::Enum p2)
{
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  uVar1 = physx_fpu::fmul(((uint32_t)(*((uint32_t *)((unsigned char *)((&p1)) + 4 * (2))))), ((uint32_t)(0x3f000000)));
  uVar5 = *(uint32_t *)((unsigned char *)((&p1)) + 0x0);
  uVar2 = physx_fpu::fsub(((uint32_t)(uVar5)), ((uint32_t)(uVar1)));
  *(uint32_t *)((unsigned char *)this + 0x3dc0) = uVar2;
  uVar1 = physx_fpu::fadd(((uint32_t)(uVar5)), ((uint32_t)(uVar1)));
  uVar5 = *((uint32_t *)((unsigned char *)((&p1)) + 4 * (1)));
  *(uint32_t *)((unsigned char *)this + 0x3dc4) = uVar1;
  uVar1 = physx_fpu::fmul(((uint32_t)(*((uint32_t *)((unsigned char *)((&p1)) + 4 * (3))))), ((uint32_t)(0x3f000000)));
  uVar2 = physx_fpu::fsub(((uint32_t)(uVar5)), ((uint32_t)(uVar1)));
  *(uint32_t *)((unsigned char *)this + 0x3dc8) = uVar2;
  uVar1 = physx_fpu::fadd(((uint32_t)(uVar5)), ((uint32_t)(uVar1)));
  if (p2 == 0) {
    uVar2 = 0xb;
  }
  else {
    uVar2 = 9;
  }
  uVar6 = *((uint32_t *)((unsigned char *)((&p1)) + 4 * (4)));
  uVar5 = *((uint32_t *)((unsigned char *)((&p1)) + 4 * (5)));
  uVar3 = *((uint32_t *)((unsigned char *)((&p1)) + 4 * (6)));
  uVar4 = *((uint32_t *)((unsigned char *)((&p1)) + 4 * (7)));
  *(uint32_t *)((unsigned char *)this + 0x3dcc) = uVar1;
  *(uint32_t *)((unsigned char *)this + 0x3db0) = uVar6;
  *(uint32_t *)((unsigned char *)this + 0x3db4) = uVar5;
  *(uint32_t *)((unsigned char *)this + 0x3db8) = uVar3;
  *(uint32_t *)((unsigned char *)this + 0x3dbc) = uVar4;
  *(uint32_t *)((unsigned char *)this + 0x3dd4) = uVar2;
  return;
}

void physx::PxVehicleGraph::setupEngineGraph(float, float, float, float, physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3 const&)
{
}

void physx::PxVehicleGraph::setupWheelGraph(float, float, float, float, physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3 const&)
{
}

void physx::PxVehicleGraph::updateTimeSlice(float const*)
{
}
