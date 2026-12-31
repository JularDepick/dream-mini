/* class: BlockStoneCore */
#include "gen/game/BlockStoneCore.h"
#include "gen/game/WCoord.h"
#include "game/World.h"
#include "game/ClientPlayer.h"
#include "gen/game/BaseSection.h"
#include "gen/physics/CollisionDetect.h"
#include "gen/game/BlockMaterialMgr.h"
#include "game/gt13_globals.h"
#include "game/gt13_rt.h"
#include <cstring>

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_006eb5d0(undefined4 param_1 = 0, int *param_2 = 0, undefined4 param_3 = 0);
extern "C" int func_0x006eb220(...);
extern "C" int func_0x006eb2f0(...);
extern "C" int func_0x0070c2ac(...);
extern "C" int func_0x00721c18(...);
extern "C" int func_0x009cac44(...);
extern "C" int func_0x00d5dff0(...);
extern "C" int func_0x00d679ec(...);
extern "C" int FUN_00a37b90(...);
static uintptr_t iRam006eb7c0 = 0;
static uintptr_t iRam006eb7c4 = 0;
static uintptr_t iRam006eb7c8 = 0;
static uintptr_t iRam006eb7d0 = 0;
static uintptr_t iRam006eb7d4 = 0;
static uintptr_t iRam006eb7d8 = 0;
static uintptr_t uRam006eb7cc = 0;

// ---- BlockStoneCore @ 006eb200 ----
BlockStoneCore::BlockStoneCore()
{
  // 原库 ModelBlockMaterial::ModelBlockMaterial() 由构造链完成, vptr 区(+0x0) 按口径跳过,
  // 之后把 f00a8_u32 (原库 +0xa8) 清零.
  f00a8_u32 = 0;
}

BlockStoneCore::~BlockStoneCore()
{
}

/* 原库 0x006eb818: 把定义 +0xb4 的贴图名 strcpy 进 256 字节栈缓冲 (栈内 sp+0x10 到 sp+0x110),
   再以该名与定义 +0x1c4 的渲染分类建渲染材质 (1, BlockDrawType 0, 0, 0), 结果存 +0xa8. */
void BlockStoneCore::init(int n1)
{
  ModelBlockMaterial::init(n1);
  uint32_t const def = *thAt<0xc, uint32_t>(this);
  char name[256];
  strcpy(name, reinterpret_cast<char const *>((uintptr_t)(*reinterpret_cast<uint32_t *>((char *)(uintptr_t)def + 0xb4))));
  BlockMaterialMgr *const mgr = reinterpret_cast<BlockMaterialMgr *>((uintptr_t)g_gt13BlockMaterialMgrSingleton);
  *thAt<0xa8, uint32_t>(this) = static_cast<uint32_t>(mgr->createRenderMaterial(
      name, reinterpret_cast<GameMod *>((uintptr_t)(*reinterpret_cast<uint32_t *>((char *)(uintptr_t)def + 0x1c4))), 1,
      static_cast<BlockDrawType>(0), 0, 0));
}

// ---- getClassName @ 0x006eaf6c
int BlockStoneCore::getClassName() const
{
  return (int)(uintptr_t)"BlockStoneCore";
}

// ---- getGeomName @ 0x006eaf78
int BlockStoneCore::getGeomName()
{
  return (int)(uintptr_t)"stonecore";
}

void BlockStoneCore::createBlockMesh(BaseSection* arg0, WCoord const& arg1, SectionMesh* arg2)
{
  BlockMaterial::createBlockMesh(arg0, arg1, arg2);
}

void BlockStoneCore::createCollideData(CollisionDetect* a1, World* a2, WCoord const& a3)
{
  /* 原库以 1/100 格为单位构造碰撞盒: 底面取格点, 三轴各 1 格. */
  WCoord wMin;
  wMin.x = a3.x * 100;
  wMin.y = a3.y * 100;
  wMin.z = a3.z * 100;
  WCoord wMax;
  wMax.x = wMin.x + 100;
  wMax.y = wMin.y + 100;
  wMax.z = wMin.z + 100;
  a1->addObstacle(wMin, wMax);
  return;
}

// ---- hasContainer @ 006eaf84
undefined4 BlockStoneCore::hasContainer()
{
  return 1;
}

// ---- onBlockAdded @ 0x006eb810 ----
void BlockStoneCore::onBlockAdded(World* a1, WCoord const& a2)
{
  BlockStoneCore::updateState(a1, a2);
}


// ---- getPlaceBlockData @ 0x006eafe0 ----
undefined4 BlockStoneCore::getPlaceBlockData(World*, WCoord const&, DirectionType, float, float, float, int)
{
  return 7;
}

// ---- onBlockPlacedBy @ 006eb7dc
void BlockStoneCore::onBlockPlacedBy(World *world, WCoord const &pos, ClientPlayer *player)
{
  // 原库取玩家放置朝向, 经世界虚表 +0x50 槽写回 (坐标, 朝向, 2), 再刷新核心状态.
  undefined4 dir = player->getPlaceDirToBlock((int *)(uintptr_t)&pos);
  world->setBlockData((uintptr_t)&pos, (int)dir, 2);
  updateState(world, pos);
  return;
}

undefined4 BlockStoneCore::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

// ---- onNotify @ 006eb808 ----
void BlockStoneCore::onNotify(World *world, WCoord const &pos, int)
{
  // 原库尾调 updateState(World*, WCoord const&), 第三个实参不参与.
  updateState(world, pos);
  return;
}

undefined4 BlockStoneCore::convertDataByRotate(int, int)
{
  return (undefined4)0;
}

// ---- getBlockGeomID @ 0x006eafb0
int BlockStoneCore::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{
  int const *c = reinterpret_cast<int const *>(&arg4);
  uint16_t const *puVar2 = arg3->getBlock(c[0], c[1], c[2]);
  uint16_t uVar1 = *puVar2;
  *arg1 = (uint)((int)(uint)uVar1 >> 0xc) >> 3;
  *arg2 = (int)(uint)uVar1 >> 0xc & 7;
  return 1;
}

// ---- getProtoBlockGeomID @ 0x006eafd4
int BlockStoneCore::getProtoBlockGeomID(int *arg1, int *arg2)
{
  *arg1 = 0;
  *arg2 = 2;
  return 1;
}

undefined4 BlockStoneCore::getGeomMtl(BaseSection*, WCoord const&)
{
  return (undefined4)0;
}

int * BlockStoneCore::createContainer(World*, WCoord const&, int, int)
{
  return 0;
}

undefined4 BlockStoneCore::getIndirectlyPowered(World*, WCoord const&, int)
{
  /* decompiled semantic body */
  return (undefined4)0;
}

// ---- getMaxIndirectPowerOutput @ 006eb2d4
void BlockStoneCore::getMaxIndirectPowerOutput(World *world, WCoord const &pos, int arg3, int &out)
{
  // 原库经世界虚表 vt[35] (+0x8c) 取间接供能等级, 大于出参现值时写回.
  int level = (int)world->getIndirectPowerLevelTo((uintptr_t)&pos, (uintptr_t)arg3);
  if (out < level) {
    out = level;
  }
  return;
}

undefined4 BlockStoneCore::newObject()
{
  return (undefined4)0;
}

void BlockStoneCore::updateState(World* arg0, WCoord const& arg1)
{
  auto_006eb5d0((undefined4)((uintptr_t)this), (int *)((uintptr_t)arg0), (undefined4)((uintptr_t)&arg1));
}

static_assert(sizeof(BlockStoneCore_layout32) == 172, "sizeof mismatch for BlockStoneCore");
static_assert(offsetof(BlockStoneCore_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockStoneCore_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(BlockStoneCore_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(BlockStoneCore_layout32, _pad_0004) == 4, "offset mismatch");


static void auto_006eb5d0(undefined4 param_1, int *param_2, undefined4 param_3){
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  
  iVar6 = iRam006eb7c0 + 0x6eb5e4;
  uVar1 = (**(code **)(*param_2 + 0x40))(param_2,param_3);
  uVar7 = uVar1 & 7;
  if (uVar7 != 7) {
    iVar2 = func_0x006eb2f0(param_1,param_2,param_3,uVar7);
    if (iVar2 < 1) {
      if ((iVar2 == 0) && (iVar2 = (**(code **)(*param_2 + 0xa4))(param_2), iVar2 != 0)) {
        piVar4 = (int *)(**(code **)(*param_2 + 0xa4))(param_2);
        iVar2 = (**(code **)(*piVar4 + 0x14))(piVar4,param_3);
        if ((iVar2 != 0) &&
           (iVar2 = FUN_00a37b90(iVar2,*(undefined4 *)(iVar6 + iRam006eb7c4),
                                 *(undefined4 *)(iVar6 + iRam006eb7c8),0), iVar2 != 0)) {
          uVar8 = (**(code **)(*param_2 + 0xa8))(param_2);
          iVar3 = func_0x00d679ec((intptr_t)uVar8,(intptr_t)((ulonglong)uVar8 >> 0x20),
                                  *(undefined4 *)(iVar2 + 0x50),*(undefined4 *)(iVar2 + 0x54));
          if (iVar3 == 0) {
            piVar4 = (int *)0x0;
          }
          else {
            piVar4 = (int *)FUN_00a37b90(iVar3,*(undefined4 *)(iVar6 + iRam006eb7d0),
                                         *(undefined4 *)(iVar6 + iRam006eb7d4),0);
          }
          iVar6 = (**(code **)(*param_2 + 0xa4))(param_2);
          if (iVar6 != 0) {
            func_0x00721c18(iVar6,iVar2);
          }
          iVar6 = (**(code **)(*param_2 + 0xc))(param_2);
          if ((iVar6 == 0) && (iVar6 = (**(code **)(*param_2 + 0x28))(param_2,param_3), iVar6 != 0))
          {
            uVar5 = (**(code **)(*param_2 + 0x28))(param_2,param_3);
            func_0x009cac44(uVar5,iVar2,1);
          }
          if (piVar4 != (int *)0x0) {
            (**(code **)(*piVar4 + 0x28c))(piVar4,0);
          }
        }
      }
    }
    else {
      if (-1 < (intptr_t)(uVar1 << 0x1c)) {
        iVar2 = iVar2 + -0xf;
      }
      iVar3 = (**(code **)(*param_2 + 0xa4))(param_2);
      if (iVar3 != 0) {
        piVar4 = (int *)(**(code **)(*param_2 + 0xa4))(param_2);
        iVar3 = (**(code **)(*piVar4 + 0x14))(piVar4,param_3);
        if ((iVar3 == 0) ||
           (iVar3 = FUN_00a37b90(iVar3,*(undefined4 *)(iVar6 + iRam006eb7c4),
                                 *(undefined4 *)(iVar6 + iRam006eb7c8),0), iVar3 == 0)) {
          if (**(char **)(iVar6 + iRam006eb7d8) != '\0') {
            func_0x006eb220(param_1,param_2,param_3,uVar7,iVar2);
          }
        }
        else {
          *(int *)(iVar3 + 0x5c) = iVar2;
          if (*(uint *)(iVar3 + 0x58) == uVar7) {
            uVar8 = (**(code **)(*param_2 + 0xa8))(param_2);
            iVar3 = func_0x00d679ec((intptr_t)uVar8,(intptr_t)((ulonglong)uVar8 >> 0x20),
                                    *(undefined4 *)(iVar3 + 0x50),*(undefined4 *)(iVar3 + 0x54));
            if ((iVar3 != 0) &&
               (iVar6 = FUN_00a37b90(iVar3,*(undefined4 *)(iVar6 + iRam006eb7d0),
                                     *(undefined4 *)(iVar6 + iRam006eb7d4),0), iVar6 != 0)) {
              func_0x00d5dff0(iVar6,iVar2);
            }
          }
          else {
            *(uint *)(iVar3 + 0x58) = uVar7;
            func_0x0070c2ac(iVar3,param_2,uRam006eb7cc,param_3,uVar7,iVar2,0);
          }
        }
      }
    }
    (**(code **)(*param_2 + 0x68))(param_2,param_3,1);
  }
  return;
}



