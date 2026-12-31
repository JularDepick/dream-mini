/* class: BlockSThruster */
#include "gen/game/BlockSThruster.h"
#include "gen/game/WCoord.h"
#include "gen/game/BlockMaterial.h"
#include "gen/game/BlockMaterialMgr.h"
#include "gen/game/VehicleWorld.h"
#include "game/World.h"
#include "gen/th_abi.h"
#include "ogre/core/OgreSingleton.h"
#include <cstdio>
#include <new>

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_006dcff0(undefined4 param_1 = 0, int *param_2 = 0, undefined4 param_3 = 0, int param_4 = 0);
extern "C" int func_0x006dce54(...);
extern "C" int func_0x00a37d6c(...);
extern "C" int func_0x00d2527c(...);
static uintptr_t iRam006dd170 = 0;
static uintptr_t iRam006dd174 = 0;

static int32_t iTiWorld = 0; /* 原库 GOT 槽 0x01bb6bc0, typeinfo for World */
static int32_t iTiVehicleWorld = 0; /* 原库 GOT 槽 0x01bb6bc4, typeinfo for VehicleWorld */

BlockSThruster::BlockSThruster()
{
}

BlockSThruster::~BlockSThruster()
{
}

// ---- init @ 0x006dd1c4
void BlockSThruster::init(int arg1)
{
  ModelBlockMaterial::init(arg1);
  /* 只在非"仅加载逻辑"模式下建材质: 取方块定义 +0xb4 的名称加 "_2" 后缀. */
  if (BlockMaterial::m_LoadOnlyLogic != 0) {
    return;
  }
  uint32_t const def = *thAt<0xc, uint32_t>(this);
  char name[256];
  std::sprintf(name, "%s_2", (char const *)(uintptr_t)(*(uint32_t *)(uintptr_t)(def + 0xb4)));
  BlockMaterialMgr *const mgr = Ogre::Singleton<BlockMaterialMgr>::ms_Singleton;
  *thAt<0xa8, uint32_t>(this) = (uint32_t)mgr->createRenderMaterial(name,
      (GameMod *)(uintptr_t)(*(uint32_t *)(uintptr_t)(def + 0x1c4)), 1, (BlockDrawType)0, 0, 0);
  /* 新建材质的 +0x36 字节标志置 1. */
  *(uint8_t *)(uintptr_t)(*thAt<0xa4, uint32_t>(this) + 0x36) = 1;
}

// ---- getClassName @ 0x006dce00
int BlockSThruster::getClassName() const
{
  return (int)(uintptr_t)"BlockSThruster";
}

// ---- getGeomName @ 0x006dce0c
int BlockSThruster::getGeomName()
{
  return (int)(uintptr_t)"Spacecraft_thruster";
}

// ---- onNotify @ 0x006dd180
void BlockSThruster::onNotify(World* arg1, WCoord const& arg2, int arg3)
{
  /* world 为空或按 typeinfo 转 VehicleWorld 失败时什么都不做, 否则转车辆世界分支.
     目标侧不建模 RTTI, 转换恒等. */
  if (arg1 == 0) {
    return;
  }
  VehicleWorld *const pVehicleWorld = reinterpret_cast<VehicleWorld *>(__dynamic_cast(arg1,
      *reinterpret_cast<uint32_t *>(reinterpret_cast<uintptr_t>(&iTiWorld)),
      *reinterpret_cast<uint32_t *>(reinterpret_cast<uintptr_t>(&iTiVehicleWorld)), 0));
  if (pVehicleWorld == 0) {
    return;
  }
  onNotifyVehicleWorld(pVehicleWorld, arg2, arg3);
}

int BlockSThruster::getIndirectlyPower(VehicleWorld*, WCoord const&, _cg_tmpl_std_vector_int_std_allocator_int&)
{
  return (int)0;
}

// ---- newObject @ 006c3b4c ----
int * BlockSThruster::newObject()
{
  // 原库按 0xac 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new BlockSThruster();
}

void BlockSThruster::onNotifyVehicleWorld(VehicleWorld* arg0, WCoord const& arg1, int arg2)
{
  auto_006dcff0((undefined4)((uintptr_t)this), (int *)((uintptr_t)arg0), (undefined4)((uintptr_t)&arg1), (int)((uintptr_t)(arg2)));
}

static_assert(sizeof(BlockSThruster_layout32) == 4, "sizeof mismatch for BlockSThruster");
static_assert(offsetof(BlockSThruster_layout32, f0000_vfptr) == 0, "offset mismatch");


/* WARNING: Removing unreachable block (ram,0x006dd066) */
/* WARNING: Removing unreachable block (ram,0x006dd070) */
/* WARNING: Removing unreachable block (ram,0x006dd07a) */
/* WARNING: Removing unreachable block (ram,0x006dd07c) */
/* WARNING: Removing unreachable block (ram,0x006dd080) */
/* WARNING: Removing unreachable block (ram,0x006dd08a) */
/* WARNING: Removing unreachable block (ram,0x006dd094) */
/* WARNING: Removing unreachable block (ram,0x006dd0de) */
/* WARNING: Removing unreachable block (ram,0x006dd0a6) */
/* WARNING: Removing unreachable block (ram,0x006dd0ac) */

static void auto_006dcff0(undefined4 param_1, int *param_2, undefined4 param_3, int param_4){
  int iVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *(int *)((intptr_t)param_2 + iRam006dd170);
  iVar1 = func_0x00d2527c(iVar5,param_3);
  if (iVar1 != 0) {
    if (*(char *)(iVar5 + iRam006dd174) == '\0') {
      *(undefined4 *)(iVar1 + 0x50) = 0;
      *(undefined4 *)(iVar1 + 0x44) = 0;
      *(undefined4 *)(iVar1 + 0x48) = 0;
      pcVar4 = *(code **)(*param_2 + 0x50);
      uVar2 = (**(code **)(*param_2 + 0x40))(param_2,param_3);
      (*pcVar4)(param_2,param_3,uVar2 & 7,6);
    }
    else {
      uVar2 = (**(code **)(*param_2 + 0x40))(param_2,param_3);
      (**(code **)(*param_2 + 0x50))(param_2,param_3,uVar2 & 7 | 8,6);
      iVar6 = param_4 >> 0x10;
      iVar3 = param_4 + iVar6 * -0x10000 >> 0xc;
      iVar5 = func_0x006dce54(param_1,param_2,param_3);
      if (iVar5 < 1) {
        if (*(char *)(iVar1 + 0x4c) == '\0') {
          iVar5 = func_0x00a37d6c(*(undefined4 *)(iVar1 + 0x44),0);
          if (iVar5 == 0) {
            *(undefined4 *)(iVar1 + 0x50) = 2;
            return;
          }
          *(undefined4 *)(iVar1 + 0x50) = 0;
        }
        else {
          if (iVar3 != 0) {
            return;
          }
          *(undefined4 *)(iVar1 + 0x50) = 0;
          iVar1 = func_0x00a37d6c(*(undefined4 *)(iVar1 + 0x44),0);
          if (iVar1 == 0) {
            return;
          }
        }
        pcVar4 = *(code **)(*param_2 + 0x50);
        uVar2 = (**(code **)(*param_2 + 0x40))(param_2,param_3);
        (*pcVar4)(param_2,param_3,uVar2 & 7,6);
      }
      else {
        *(undefined1 *)(iVar1 + 0x4c) = 1;
        if ((iVar3 != 0) && (iVar6 != 0)) {
          if (iVar6 == 0x13) {
            *(undefined4 *)(iVar1 + 0x50) = 2;
          }
          else if (iVar6 == 0x14) {
            *(undefined4 *)(iVar1 + 0x50) = 1;
          }
        }
      }
    }
  }
  return;
}



