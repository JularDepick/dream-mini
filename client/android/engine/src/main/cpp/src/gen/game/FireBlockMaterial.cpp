/* class: FireBlockMaterial */
#include "gen/game/FireBlockMaterial.h"
#include "gen/th_abi.h"
#include "gen/game/RenderBlockMaterial.h"
#include "gen/game/WCoord.h"
#include "game/gt13_globals.h"
#include "gen/game/BlockMaterial.h"
#include "gen/game/BlockMaterialMgr.h"
#include "ogre/core/OgreSingleton.h"
#include "game/World.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00daaa4c(int param_1 = 0, int *param_2 = 0, undefined4 *param_3 = 0, undefined4 param_4 = 0, int param_5 = 0);
extern "C" int func_0x006c615c(...);
extern "C" int func_0x00997a98(...);
extern "C" int func_0x009e0040(...);
extern "C" int func_0x00ab40c4(...);
extern "C" int func_0x00ab4520(...);
extern "C" int func_0x00ab4e30(...);
extern "C" int func_0x00ab4eb0(...);
extern "C" int func_0x00ab746c(...);
extern "C" int func_0x00abd76c(...);
extern "C" int func_0x018414c4(...);
extern "C" int func_0x01885094(...);
static uintptr_t iRam00daabfc = 0;
static uintptr_t iRam00daac00 = 0;
static uintptr_t iRam00daac04 = 0;
static uintptr_t iRam00daac08 = 0;
static uintptr_t iRam00daac0c = 0;
static uintptr_t iRam00daac10 = 0;
static uintptr_t iRam00daac14 = 0;
static uintptr_t iRam00daac18 = 0;
static uintptr_t iRam00daac1c = 0;

// ---- FireBlockMaterial @ 00daaa24 ----
FireBlockMaterial::FireBlockMaterial()
{
  // 原库 BlockMaterial::BlockMaterial() 由构造链完成, vptr 区(+0x0) 按口径跳过; 之后初始化本类新增字段.
  f00a4_u32 = 0;
  f00a8_u32 = 0;
  f00ac_u32 = 0;
}

FireBlockMaterial::~FireBlockMaterial()
{
}

// ---- init @ 0x00dab4a0
// 先调 BlockMaterial::init; m_LoadOnlyLogic 置位时不再建材质; 否则对 +0xb0 与 +0xb4 两个
// 名称串各建一次渲染材质(第三实参 2, 绘制类型 7, 尾两实参 0), 结果分别存入 +0xa4 / +0xa8.
void FireBlockMaterial::init(int arg1)
{
  BlockMaterial::init(arg1);
  if (BlockMaterial::m_LoadOnlyLogic != 0)
  {
    return;
  }
  uint32_t const def = *thAt<0xc, uint32_t>(this);
  BlockMaterialMgr *const mgr = Ogre::Singleton<BlockMaterialMgr>::ms_Singleton;
  GameMod *const gameMod = reinterpret_cast<GameMod *>(static_cast<uintptr_t>(
      *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(def + 0x1c4))));
  f00a4_u32 = static_cast<uint32_t>(mgr->createRenderMaterial(
      reinterpret_cast<char const *>(static_cast<uintptr_t>(
          *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(def + 0xb0)))),
      gameMod, 2, static_cast<BlockDrawType>(7), 0, 0));
  f00a8_u32 = static_cast<uint32_t>(mgr->createRenderMaterial(
      reinterpret_cast<char const *>(static_cast<uintptr_t>(
          *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(def + 0xb4)))),
      gameMod, 2, static_cast<BlockDrawType>(7), 0, 0));
}

// ---- getClassName @ 0x00daa678
int FireBlockMaterial::getClassName() const
{
  return (int)(uintptr_t)"FireBlockMaterial";
}

// ---- update @ 0x00daa69c
void FireBlockMaterial::update(unsigned int a1)
{
  *thAt<0xAC, uint32_t>(this) = (a1 + *thAt<0xAC, uint32_t>(this));
  ((RenderBlockMaterial *)(uintptr_t)(*thAt<0xA4, uint32_t>(this)))->setTextureUVTrans((int)((a1 + *thAt<0xAC, uint32_t>(this))));
  ((RenderBlockMaterial *)(uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0xA8)))->setTextureUVTrans((int)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0xAC)));
  return;
}

// ---- getGeomName @ 0x00daa690
int FireBlockMaterial::getGeomName()
{
  return (int)(uintptr_t)"fire";
}

void FireBlockMaterial::createBlockMesh(BaseSection* arg0, WCoord const& arg1, SectionMesh* arg2)
{
  BlockMaterial::createBlockMesh(arg0, arg1, arg2);
}

// ---- getTickRandomly @ 00daa684
undefined4 FireBlockMaterial::getTickRandomly()
{
  return 1;
}

void FireBlockMaterial::blockTick(World*, WCoord const&)
{
}

void FireBlockMaterial::onPlayRandEffect(World*, WCoord const&)
{
}

// ---- getTickInterval @ 00daa688
undefined4 FireBlockMaterial::getTickInterval()
{
  return 0x1e;
}

// ---- canTickImmediate @ 00daa68c
undefined4 FireBlockMaterial::canTickImmediate()
{
  return 0;
}

void FireBlockMaterial::onBlockAdded(World*, WCoord const&)
{
}

void FireBlockMaterial::onNotify(World* world, WCoord const& pos, int)
{
  WorldProxy* const proxy = reinterpret_cast<WorldProxy*>(
      static_cast<uintptr_t>(world->getWorldProxy()));
  if (canPutOntoPos(proxy, pos) != 0) {
    return;
  }
  world->setBlockAir(reinterpret_cast<uintptr_t>(&pos), 3);
}

uint FireBlockMaterial::canPutOntoPos(WorldProxy*, WCoord const&)
{
  return (uint)0;
}

uint FireBlockMaterial::canBlockCatchFire(WorldProxy*, WCoord const&)
{
  return (uint)0;
}

// ---- canNeighborBurn @ 0x00daaf64
// 遍历六个方向偏移, 邻居坐标 = 当前坐标 + 方向偏移; 任一邻居 canBlockCatchFire 为真即返回.
void FireBlockMaterial::canNeighborBurn(WorldProxy* proxy, WCoord const& coord)
{
  for (int dir = 0; dir < 6; dir++)
  {
    WCoord neighbor;
    neighbor.x = coord.x + g_DirectionCoord[dir * 3];
    neighbor.y = coord.y + g_DirectionCoord[dir * 3 + 1];
    neighbor.z = coord.z + g_DirectionCoord[dir * 3 + 2];
    if (canBlockCatchFire(proxy, neighbor) != 0)
    {
      return;
    }
  }
}

undefined4 FireBlockMaterial::getChanceOfNeighborsEncouragingFire(World*, WCoord const&)
{
  return (undefined4)0;
}

int FireBlockMaterial::getChanceToEncourageFire(World*, WCoord const&, int)
{
  return (int)0;
}

// ---- newObject @ 006c544c
undefined4 FireBlockMaterial::newObject()
{
  return (undefined4)(uintptr_t)new FireBlockMaterial();
}

void FireBlockMaterial::tryToCatchBlockOnFire(World* arg0, WCoord const& arg1, int arg2, int arg3)
{
  auto_00daaa4c((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (undefined4 *)((uintptr_t)&arg1), (undefined4)((uintptr_t)(arg2)), (int)((uintptr_t)(arg3)));
}

static_assert(sizeof(FireBlockMaterial_layout32) == 196, "sizeof mismatch for FireBlockMaterial");
static_assert(offsetof(FireBlockMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(FireBlockMaterial_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(FireBlockMaterial_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(FireBlockMaterial_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(FireBlockMaterial_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(FireBlockMaterial_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(FireBlockMaterial_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(FireBlockMaterial_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(FireBlockMaterial_layout32, _pad_0018) == 24, "offset mismatch");
static_assert(offsetof(FireBlockMaterial_layout32, _pad_0029) == 41, "offset mismatch");
static_assert(offsetof(FireBlockMaterial_layout32, _pad_002b) == 43, "offset mismatch");
static_assert(offsetof(FireBlockMaterial_layout32, _pad_008c) == 140, "offset mismatch");
static_assert(offsetof(FireBlockMaterial_layout32, _pad_00b0) == 176, "offset mismatch");


static void auto_00daaa4c(int param_1, int *param_2, undefined4 *param_3, undefined4 param_4, int param_5){
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  code *pcVar7;
  int *piVar8;
  int aiStack_100 [55];
  
  uVar1 = (**(code **)(*param_2 + 0x3c))(param_2,param_3);
  iVar6 = iRam00daabfc + 0xdaaa78;
  iVar2 = func_0x00abd76c(**(undefined4 **)(iVar6 + iRam00daac00),uVar1,1);
  iVar3 = func_0x00997a98(param_4);
  if (iVar3 < *(int *)(iVar2 + 0x38)) {
    iVar2 = func_0x006c615c(**(undefined4 **)(iVar6 + iRam00daac04),uVar1);
    if (iVar2 == 0) {
      piVar8 = (int *)0x0;
      uVar1 = 0;
    }
    else {
      piVar8 = (int *)func_0x018414c4(iVar2,*(undefined4 *)(iVar6 + iRam00daac08),
                                      *(undefined4 *)(iVar6 + iRam00daac0c),0);
      if (piVar8 == (int *)0x0) {
        uVar1 = 0;
      }
      else {
        uVar1 = (**(code **)(*param_2 + 0x40))(param_2,param_3);
      }
    }
    iVar2 = func_0x00997a98(param_5 + 10);
    if ((iVar2 < 5) && (iVar2 = func_0x009e0040(param_2,param_3), iVar2 == 0)) {
      iVar2 = func_0x00997a98(5);
      param_5 = ((intptr_t)(((uintptr_t)(iVar2 >> 0x1f) >> 0x1e) + iVar2) >> 2) + param_5;
      if (0xf < param_5) {
        param_5 = 0xf;
      }
      (**(code **)(*param_2 + 0x44))(param_2,param_3,*(undefined4 *)(param_1 + 8),param_5,3,0);
    }
    else {
      pcVar7 = *(code **)(*param_2 + 0x48);
      if (pcVar7 == *(code **)(iVar6 + iRam00daac10)) {
        (**(code **)(*param_2 + 0x44))(param_2,param_3,0,0,3,0,*(code **)(iVar6 + iRam00daac10));
      }
      else {
        (*pcVar7)(param_2,param_3,3);
      }
    }
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 0xa4))(piVar8,param_2,param_3,uVar1,2,0);
      uVar1 = *param_3;
      uVar4 = param_3[1];
      uVar5 = param_3[2];
      iVar3 = piVar8[2];
      func_0x00ab4520(aiStack_100);
      iVar2 = *(int *)(iVar6 + iRam00daac14);
      aiStack_100[0] = iVar2 + 8;
      uVar1 = func_0x01885094(uVar1);
      uVar4 = func_0x01885094(uVar4);
      uVar5 = func_0x01885094(uVar5);
      func_0x00ab4e30(aiStack_100,uVar1,uVar4,uVar5);
      func_0x00ab4eb0(aiStack_100,iVar3);
      func_0x00ab746c(**(undefined4 **)(iVar6 + iRam00daac18),iRam00daac1c + 0xdaab7c,aiStack_100);
      aiStack_100[0] = iVar2 + 8;
      func_0x00ab40c4(aiStack_100);
    }
  }
  return;
}



