/* class: VehicleWorld */
#include "gen/game/VehicleWorld.h"
#include "gen/game/ActorVehicleAssemble.h"
#include "gen/game/VehicleBlockTickMgr.h"
#include "gen/game/VehicleContainerMgr.h"
#include "gen/game/MainWorldProxy.h"
#include "gen/game/BlockMaterialMgr.h"
#include "ogre/core/OgreSingleton.h"
#include "gen/th_abi.h"
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d8f7b8(int *param_1 = 0, int *param_2 = 0, undefined4 param_3 = 0, int param_4 = 0);
extern "C" int func_0x00d8f32c(...);
static uintptr_t iRam00d8fa38 = 0;
static uintptr_t iRam00d8fa3c = 0;
static uintptr_t iRam00d8fa40 = 0;
static uintptr_t iRam00d8fa44 = 0;
static uintptr_t iRam00d8fa48 = 0;
static uintptr_t iRam00d8fa4c = 0;
static uintptr_t iRam00d8fa50 = 0;
static uintptr_t iRam00d8fa54 = 0;

VehicleWorld::VehicleWorld()
{
}

VehicleWorld::~VehicleWorld()
{
}

bool VehicleWorld::isRemoteMode()
{
  /* 原库: obj=[this+0x610]; vt[8] blx, r0 位型原样返回. */
  uintptr_t const obj = (uintptr_t)*thAt<0x610, uint32_t>(this);
  uintptr_t const vt = *(uintptr_t*)obj;
  /* 原库未做 0/1 归一: 直接以 raw uint32 返回槽透传 r0, 覆盖 bool 形参位型. */
  return ((bool (*)(uintptr_t))(*(uintptr_t*)(vt + thVSlot<0x8>())))(obj);
}

// ---- isVehicleWorld @ 00d8e8d8
undefined4 VehicleWorld::isVehicleWorld()
{
  return 1;
}

uint32_t VehicleWorld::onServer()
{
  /* 原库: obj=[this+0x610]; vt[0x10] blx. */
  uintptr_t const obj = (uintptr_t)*thAt<0x610, uint32_t>(this);
  uintptr_t const vt = *(uintptr_t*)obj;
  return ((uint32_t (*)(uintptr_t))(*(uintptr_t*)(vt + thVSlot<0x10>())))(obj);
}

// ---- resetPortalPoint @ 0x00d8e8ec
void VehicleWorld::resetPortalPoint(WCoord const&)
{
  uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)thAt<0x610>(this)))) + thVSlot<0x14>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)thAt<0x610>(this)))));
  return;
}

undefined4 VehicleWorld::getChunkProvider()
{
  return (undefined4)0;
}

undefined4 VehicleWorld::getBlockTickMgr()
{
  // 原库: ldr r3,[pc,#4](字面池 0xd8e914 整字 0x634); ldr r0,[r0,r3]; bx lr.
  return *thAt<0x634, uint32_t>(this);
}

undefined4 VehicleWorld::getEffectMgr()
{
  /* 原库: obj=[this+0x610]; vt[0x20] blx. */
  uintptr_t const obj = (uintptr_t)*thAt<0x610, uint32_t>(this);
  uintptr_t const vt = *(uintptr_t*)obj;
  return ((undefined4 (*)(uintptr_t))(*(uintptr_t*)(vt + thVSlot<0x20>())))(obj);
}

undefined4 VehicleWorld::checkChunksExist(WCoord const&, WCoord const&)
{
  return (undefined4)0;
}

undefined4 VehicleWorld::getChunk(WCoord const& p1)
{
  /* 原库: obj=[this+0x610]; vt[0x28] blx. */
  uintptr_t const obj = (uintptr_t)*thAt<0x610, uint32_t>(this);
  uintptr_t const vt = *(uintptr_t*)obj;
  return ((undefined4 (*)(uintptr_t, WCoord const&))(*(uintptr_t*)(vt + thVSlot<0x28>())))(obj, p1);
}

// ---- getSection @ 00d8eaa4
undefined4 VehicleWorld::getSection(WCoord const& arg1)
{
  return (*(unsigned int *)((char *)thAt<0x638>(this)));
}

// ---- getBlockMaterial @ 00d8f0f8
void VehicleWorld::getBlockMaterial(WCoord const& a1)
{
  /* 原库: 对 vt[15] 等于自身 getBlockID 的情形走虚槽快路径, 再经材质管理器换材质. */
  BlockMaterialMgr *const mgr = Ogre::Singleton<BlockMaterialMgr>::ms_Singleton;
  (void)mgr->getMaterial((int)getBlockID(a1));
}

int VehicleWorld::getBlock(WCoord const&)
{
  return (int)0;
}

undefined1* VehicleWorld::getBlockLight(WCoord const& p1)
{
  /* 原库: obj=[this+0x610]; vt[0x38] blx. */
  uintptr_t const obj = (uintptr_t)*thAt<0x610, uint32_t>(this);
  uintptr_t const vt = *(uintptr_t*)obj;
  return ((undefined1* (*)(uintptr_t, WCoord const&))(*(uintptr_t*)(vt + thVSlot<0x38>())))(obj, p1);
}

ushort VehicleWorld::getBlockID(WCoord const& a1)
{
  // 原库: 字面池 0xd8edac 整字 0x614; 取该槽指针当 this 转发 getBlockID, 返回值原样(16 位).
  return (ushort)((ActorVehicleAssemble *)(uintptr_t)(*thAt<0x614, uint32_t>(this)))
      ->getBlockID((uintptr_t)(const void *)&a1);
}

int VehicleWorld::getBlockData(WCoord const& a1)
{
  // 原库: ldr r3,[pc,#8](字面池 0xd8edbc 整字 0x614); ldr r0,[r0,r3];
  // bl ActorVehicleAssemble::getBlockData; 实参 r1 原样透传.
  return ((ActorVehicleAssemble *)(uintptr_t)(*thAt<0x614, uint32_t>(this)))
      ->getBlockData((uintptr_t)(const void *)&a1);
}

int VehicleWorld::setBlockAll(WCoord const&, int, int, int, bool)
{
  return (int)0;
}

// ---- setBlockAir @ 0x00d8eabc
void VehicleWorld::setBlockAir(WCoord const& a1, int a2)
{
  uint8_t _lcl[0x410] = {0};

  *(uint32_t *)(_lcl + 0x3F8) = a2;
  *(uint32_t *)(_lcl + 0x3FC) = 0;
  uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)((uintptr_t)this + 0x0)) + thVSlot<0x44>())))((void *)(uintptr_t)(*(uint32_t *)((uintptr_t)this + 0x0)));
  return;
}

// ---- destroyBlock @ 0x00d8ead4 ----
undefined4 VehicleWorld::destroyBlock(WCoord const& arg1, BLOCK_MINE_TYPE arg2, int arg3)
{
  return 0;
}

void VehicleWorld::setBlockData(WCoord const&, int, int)
{
}

void VehicleWorld::notifyBlockSides(WCoord const&, int)
{
}

void VehicleWorld::notifyBlockSidesExceptDir(WCoord const& arg0, int arg1, DirectionType arg2)
{
  auto_00d8f7b8((int *)((uintptr_t)this), (int *)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)), (int)((uintptr_t)&arg2));
}

void VehicleWorld::notifyBlock(WCoord const& _a0, int _a1, bool _a2)
{
  World::notifyBlock(reinterpret_cast<uintptr_t>(&_a0), _a1, _a2);
}

void VehicleWorld::notifyBlockLine(WCoord const& _a0, int _a1, bool _a2)
{
  World::notifyBlockLine(reinterpret_cast<uintptr_t>(&_a0), _a1, _a2);
}

// ---- createExplosion @ 0x00d8e928
void VehicleWorld::createExplosion(ClientActor*, WCoord const&, int, bool, bool, int)
{
  uint8_t _lcl[0x45C] = {0};
  *(uint32_t *)(_lcl + 0x3F4) = *(uint8_t *)(uintptr_t)(((_lcl + 0x400) + 0x24));
  *(uint32_t *)(_lcl + 0x3F0) = *(uint8_t *)(uintptr_t)(((_lcl + 0x400) + 0x20));
  *(uint32_t *)(_lcl + 0x3F8) = *(uint32_t *)(_lcl + 0x418);
  uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)thAt<0x610>(this)))) + thVSlot<0x64>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)thAt<0x610>(this)))));
  return;
}

// ---- markBlockForUpdate @ 0x00d8eeb8
void VehicleWorld::markBlockForUpdate(WCoord const& a1, bool a2)
{
  ((ActorVehicleAssemble *)(uintptr_t)(*thAt<0x614, uint32_t>(this)))->markBlockForUpdate((uintptr_t)(const void *)&a1, (bool)(a2));
  return;
}

undefined4 VehicleWorld::isGodMode()
{
  /* 原库: obj=[this+0x610]; vt[0x6c] blx. */
  uintptr_t const obj = (uintptr_t)*thAt<0x610, uint32_t>(this);
  uintptr_t const vt = *(uintptr_t*)obj;
  return ((undefined4 (*)(uintptr_t))(*(uintptr_t*)(vt + thVSlot<0x6c>())))(obj);
}

undefined4 VehicleWorld::isGameMakerMode()
{
  return (undefined4)0;
}

bool VehicleWorld::isBlockNormalCube(WCoord const&)
{
  return false;
}

undefined4 VehicleWorld::doesBlockHaveSolidTopSurface(WCoord const&)
{
  return (undefined4)0;
}

// ---- getActorsInBox @ 0x00d8ead8 ----
int VehicleWorld::getActorsInBox(_cg_tmpl_std_vector_ClientActor_std_allocator_ClientActor arg1,
                                   CollideAABB const& arg2, int arg3, bool arg4)
{
  // 载具世界不参与围攻判定, 原库此处直接返回 0.
  return 0;
}

int VehicleWorld::getBlockPowerInput(WCoord const&)
{
  return (int)0;
}

void VehicleWorld::isBlockProvidingPowerTo(WCoord const&, DirectionType)
{
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

void VehicleWorld::isBlockProvidingPowerTo(WCoord const&, WCoord const&)
{
}

uint VehicleWorld::getIndirectPowerLevelTo(WCoord const&, DirectionType)
{
  return (uint)0;
}

undefined4 VehicleWorld::getLinePowerLevelTo(WCoord const&)
{
  return (undefined4)0;
}

uint VehicleWorld::getIndirectPowerOutput(WCoord const&, DirectionType)
{
  return (uint)0;
}

undefined4 VehicleWorld::isBlockIndirectlyGettingPowered(WCoord const&)
{
  return (undefined4)0;
}

int VehicleWorld::getStrongestIndirectPower(WCoord const&)
{
  return (int)0;
}

undefined4 VehicleWorld::isGameMakerRunMode()
{
  return (undefined4)0;
}

// ---- getContainerMgr @ 00d8ecac
undefined4 VehicleWorld::getContainerMgr()
{
  return (*(unsigned int *)((char *)thAt<0x618>(this)));
}

undefined4 VehicleWorld::getActorMgr()
{
  /* 原库: obj=[this+0x610]; vt[0xa8] blx. */
  uintptr_t const obj = (uintptr_t)*thAt<0x610, uint32_t>(this);
  uintptr_t const vt = *(uintptr_t*)obj;
  return ((undefined4 (*)(uintptr_t))(*(uintptr_t*)(vt + thVSlot<0xa8>())))(obj);
}

uint32_t VehicleWorld::getCurMapID()
{
  /* 原库: obj=[this+0x610]; obj2=[obj]; vt[0xac] blx. */
  uintptr_t const obj = (uintptr_t)*thAt<0x610, uint32_t>(this);
  uintptr_t const vt = *(uintptr_t*)obj;
  return ((uint32_t (*)(uintptr_t))(*(uintptr_t*)(vt + thVSlot<0xac>())))(obj);
}

undefined4 VehicleWorld::getWorldProxy()
{
  // 原库: ldr r3,[pc,#4](字面池 0xd8e9b0 整字 0x61c); ldr r0,[r0,r3]; bx lr.
  return *thAt<0x61c, uint32_t>(this);
}

void VehicleWorld::getBlockID(int a1, int a2, int a3)
{
}

void VehicleWorld::getBlockData(int a1, int a2, int a3)
{
}

// ---- isBlockSolid @ 0x00d8ecb4
void VehicleWorld::isBlockSolid(int a1, int a2, int a3)
{
  uint8_t _lcl[0x440] = {0};
  *(uint32_t *)(_lcl + 0x3F4) = a1;
  *(uint32_t *)((uintptr_t)(((_lcl + 0x400) + 4)) + 0x8) = a3;
  *(uint32_t *)((uintptr_t)(((_lcl + 0x400) + 4)) + 0x4) = a2;
  uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)((uintptr_t)this + 0x0)) + thVSlot<0x30>())))((void *)(uintptr_t)(*(uint32_t *)((uintptr_t)this + 0x0)));
  uintptr_t _t1 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(_t0)) + thVSlot<0x44>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(_t0)));
  return;
}

int VehicleWorld::getSpecialBlockPower(WCoord const&)
{
  return (int)0;
}

int VehicleWorld::clear()
{
  return (int)0;
}

// ---- tick @ 00d8ea80
void VehicleWorld::tick()
{
  return;
  return;
}

// ---- getRealWorld @ 006dfe1c
undefined4 VehicleWorld::getRealWorld()
{
  return (*(unsigned int *)((char *)thAt<0x610>(this)));
}

// ---- getBlock @ 0x00d8fbf4
void VehicleWorld::getBlock(int a1, int a2, int a3)
{
  uintptr_t _t0 = ((ActorVehicleAssemble *)(uintptr_t)(*thAt<0x614, uint32_t>(this)))->getBlock((int)(a1), (int)(a2), (int)(a3));
  return;
}

// ---- getGroupIdWithPos @ 00d8fc40
uint32_t VehicleWorld::getGroupIdWithPos(WCoord const& a1)
{
  /* 原库: 转发给载具装配体的 getPartGroupIdWithPos, 返回值随 r0 透传. */
  return ((ActorVehicleAssemble *)(uintptr_t)(*thAt<0x614, uint32_t>(this)))
      ->getPartGroupIdWithPos((uintptr_t)(const void *)&a1);
}

int VehicleWorld::getLinePowerLevelToForId(WCoord const&, _cg_tmpl_std_vector_int_std_allocator_int&)
{
  return (int)0;
}

// ---- getNeighborBlock @ 00d8fc30
void VehicleWorld::getNeighborBlock(WCoord const& a1, DirectionType a2)
{
  /* 原库: 转发给载具装配体的同名方法. */
  ((ActorVehicleAssemble *)(uintptr_t)(*thAt<0x614, uint32_t>(this)))
      ->getNeighborBlock((uintptr_t)(const void *)&a1, (uintptr_t)a2);
}

// ---- init @ 0x00d8fb88
void VehicleWorld::init(World* arg1, ActorVehicleAssemble* arg2)
{
  /* 原库先记下真实世界 (+0x610) 与载具装配体 (+0x614), 再依次新建方块 tick 管理器 (+0x634)、
     容器管理器 (+0x618) 与世界代理 (+0x61c, 回指本世界). */
  *thAt<0x610, uint32_t>(this) = (uint32_t)(uintptr_t)arg1;
  *thAt<0x614, uint32_t>(this) = (uint32_t)(uintptr_t)arg2;
  *thAt<0x634, uint32_t>(this) = (uint32_t)(uintptr_t)new VehicleBlockTickMgr(arg1, this);
  *thAt<0x618, uint32_t>(this) = (uint32_t)(uintptr_t)new VehicleContainerMgr(this);
  MainWorldProxy *const pProxy = new MainWorldProxy();
  pProxy->f0004_ptr = (uint32_t)(uintptr_t)this;
  *thAt<0x61c, uint32_t>(this) = (uint32_t)(uintptr_t)pProxy;
}

undefined4 VehicleWorld::notifyBlockLineIncludeBlock(WCoord const&, int)
{
  return (undefined4)0;
}

static_assert(sizeof(VehicleWorld_layout32) == 1596, "sizeof mismatch for VehicleWorld");
static_assert(offsetof(VehicleWorld_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(VehicleWorld_layout32, f0188_u8) == 392, "offset mismatch");
static_assert(offsetof(VehicleWorld_layout32, f0610_ptr) == 1552, "offset mismatch");
static_assert(offsetof(VehicleWorld_layout32, f0618_ptr) == 1560, "offset mismatch");
static_assert(offsetof(VehicleWorld_layout32, f0620_u32) == 1568, "offset mismatch");
static_assert(offsetof(VehicleWorld_layout32, f0638_u32) == 1592, "offset mismatch");


static void auto_00d8f7b8(int *param_1, int *param_2, undefined4 param_3, int param_4){
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iStack_44;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar2 = *param_1;
  if (param_4 == 0) {
    iVar3 = param_2[1];
    iVar1 = param_2[2];
    iStack_44 = *param_2;
    piVar4 = *(int **)(iRam00d8fa54 + 0xd8fa30);
code_r0x00d8f82c:
    iStack_30 = piVar4[4] + iVar3;
    iStack_2c = piVar4[5] + iVar1;
    iStack_34 = piVar4[3] + iStack_44;
    if (*(code **)(iVar2 + 0x5c) == (code *)(iRam00d8fa40 + 0xd8f858)) {
      if ((char)param_1[0x188] == '\0') {
        func_0x00d8f32c(param_1,&iStack_34,param_3);
        goto code_r0x00d8f9ba;
      }
    }
    else {
      (**(code **)(iVar2 + 0x5c))(param_1,&iStack_34,param_3,0);
code_r0x00d8f9ba:
      iStack_44 = *param_2;
      iVar2 = *param_1;
      iVar3 = param_2[1];
      iVar1 = param_2[2];
    }
    if (param_4 != 2) goto code_r0x00d8f86e;
code_r0x00d8f8b0:
    iStack_30 = piVar4[10] + iVar3;
    iStack_2c = piVar4[0xb] + iVar1;
    iStack_34 = piVar4[9] + iStack_44;
    if (*(code **)(iVar2 + 0x5c) == (code *)(iRam00d8fa48 + 0xd8f8dc)) {
      if ((char)param_1[0x188] == '\0') {
        func_0x00d8f32c(param_1,&iStack_34,param_3);
        goto code_r0x00d8f98e;
      }
    }
    else {
      (**(code **)(iVar2 + 0x5c))(param_1,&iStack_34,param_3,0);
code_r0x00d8f98e:
      iStack_44 = *param_2;
      iVar2 = *param_1;
      iVar3 = param_2[1];
      iVar1 = param_2[2];
    }
    if (param_4 == 4) goto code_r0x00d8f932;
  }
  else {
    iVar1 = param_2[2];
    piVar4 = *(int **)(iRam00d8fa38 + 0xd8f7e0);
    iVar3 = param_2[1];
    iStack_30 = piVar4[1] + iVar3;
    iStack_2c = piVar4[2] + iVar1;
    iStack_44 = *param_2;
    iStack_34 = *piVar4 + iStack_44;
    if (*(code **)(iVar2 + 0x5c) == (code *)(iRam00d8fa3c + 0xd8f816)) {
      if ((char)param_1[0x188] == '\0') {
        func_0x00d8f32c(param_1,&iStack_34,param_3);
        goto code_r0x00d8f9d0;
      }
    }
    else {
      (**(code **)(iVar2 + 0x5c))(param_1,&iStack_34,param_3,0);
code_r0x00d8f9d0:
      iStack_44 = *param_2;
      iVar2 = *param_1;
      iVar3 = param_2[1];
      iVar1 = param_2[2];
    }
    if (param_4 != 1) goto code_r0x00d8f82c;
code_r0x00d8f86e:
    iStack_30 = piVar4[7] + iVar3;
    iStack_2c = piVar4[8] + iVar1;
    iStack_34 = piVar4[6] + iStack_44;
    if (*(code **)(iVar2 + 0x5c) == (code *)(iRam00d8fa44 + 0xd8f89a)) {
      if ((char)param_1[0x188] == '\0') {
        func_0x00d8f32c(param_1,&iStack_34,param_3);
        goto code_r0x00d8f9a4;
      }
    }
    else {
      (**(code **)(iVar2 + 0x5c))(param_1,&iStack_34,param_3,0);
code_r0x00d8f9a4:
      iStack_44 = *param_2;
      iVar2 = *param_1;
      iVar3 = param_2[1];
      iVar1 = param_2[2];
    }
    if (param_4 != 3) goto code_r0x00d8f8b0;
  }
  iStack_30 = iVar3 + piVar4[0xd];
  iStack_2c = iVar1 + piVar4[0xe];
  iStack_34 = iStack_44 + piVar4[0xc];
  if (*(code **)(iVar2 + 0x5c) == (code *)(iRam00d8fa4c + 0xd8f90e)) {
    if ((char)param_1[0x188] == '\0') {
      func_0x00d8f32c(param_1,&iStack_34,param_3);
    }
  }
  else {
    (**(code **)(iVar2 + 0x5c))(param_1,&iStack_34,param_3,0);
  }
  if (param_4 == 5) {
    return;
  }
  iStack_44 = *param_2;
  iVar2 = *param_1;
  iVar3 = param_2[1];
  iVar1 = param_2[2];
code_r0x00d8f932:
  iStack_30 = iVar3 + piVar4[0x10];
  iStack_2c = iVar1 + piVar4[0x11];
  iStack_34 = iStack_44 + piVar4[0xf];
  if (*(code **)(iVar2 + 0x5c) == (code *)(iRam00d8fa50 + 0xd8f94c)) {
    if ((char)param_1[0x188] == '\0') {
      func_0x00d8f32c(param_1,&iStack_34,param_3);
    }
  }
  else {
    (**(code **)(iVar2 + 0x5c))(param_1,&iStack_34,param_3,0);
  }
  return;
}



