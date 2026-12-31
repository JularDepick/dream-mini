/* class: FurnaceOxygenBlockMaterial */
#include "gen/game/FurnaceOxygenBlockMaterial.h"
#include "gen/th_abi.h"
#include "game/ClientActor.h"
#include "gen/game/EffectManager.h"
#include "game/World.h"
#include "gen/game/WCoord.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00db0770(int *param_1 = 0, int *param_2 = 0, undefined4 *param_3 = 0);
extern "C" int func_0x0072024c(...);
extern "C" int func_0x018414c4(...);
static uintptr_t iRam00db0828 = 0;
static uintptr_t iRam00db082c = 0;
static uintptr_t iRam00db0830 = 0;
static uintptr_t iRam00db0834 = 0;

FurnaceOxygenBlockMaterial::FurnaceOxygenBlockMaterial()
{
}

// ---- ~FurnaceOxygenBlockMaterial @ 00db02a0 ----
FurnaceOxygenBlockMaterial::~FurnaceOxygenBlockMaterial()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

int FurnaceOxygenBlockMaterial::getClassName() const
{
  return (int)0;
}

// ---- hasContainer @ 00db0228
undefined4 FurnaceOxygenBlockMaterial::hasContainer()
{
  return 1;
}

undefined4 FurnaceOxygenBlockMaterial::createContainer(World*, WCoord const&)
{
  return (undefined4)0;
}

void FurnaceOxygenBlockMaterial::blockTick(World*, WCoord const&)
{
}

void FurnaceOxygenBlockMaterial::onPlayRandEffect(World* world, WCoord const& pos)
{
  if ((world->getBlockData(reinterpret_cast<uintptr_t>(&pos)) & 4) == 0) {
    return;
  }
  EffectManager* const em = reinterpret_cast<EffectManager*>(
      static_cast<uintptr_t>(world->getEffectMgr()));
  WCoord wp;
  wp.x = pos.x * 100 + 0x32;
  wp.y = pos.y * 100 + 0x28;
  wp.z = pos.z * 100 + 0x32;
  em->playParticleEffect("particles/item_1045_work.ent", wp, 0x14, 0.0f, 0.0f, false, 0x10, 0, static_cast<Ogre::ColorQuad>(-1), 0);
}

// ---- getTickInterval @ 00db0230
undefined4 FurnaceOxygenBlockMaterial::getTickInterval()
{
  return 300;
}

void FurnaceOxygenBlockMaterial::onBlockAdded(World*, WCoord const&)
{
}

void FurnaceOxygenBlockMaterial::onBlockPlacedBy(World* world, WCoord const& pos, ClientPlayer* player)
{
  // 原库虚槽 World vt[20] +0x50 -> void setBlockData(WCoord const&, int, int).
  int32_t const dir = (int32_t)((ClientActor *)(uintptr_t)player)->getCurPlaceDir();
  ((void (*)(void *, void const *, int32_t, int32_t))(*(uintptr_t *)(*(uintptr_t *)world + thVSlot<0x50>())))((void *)world, &pos, dir, 3);
}

undefined4 FurnaceOxygenBlockMaterial::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

// ---- canOutputQuantityEnergy @ 00db022c
undefined4 FurnaceOxygenBlockMaterial::canOutputQuantityEnergy()
{
  return 1;
}

undefined4 FurnaceOxygenBlockMaterial::outputQuantityEnergy(World*, WCoord const&, DirectionType)
{
  return (undefined4)0;
}

undefined4 FurnaceOxygenBlockMaterial::convertDataByRotate(int, int)
{
  return (undefined4)0;
}

void FurnaceOxygenBlockMaterial::TriggerOxygenJar(World* arg0, WCoord const& arg1)
{
  auto_00db0770((int *)((uintptr_t)this), (int *)((uintptr_t)arg0), (undefined4 *)((uintptr_t)&arg1));
}

// ---- newObject @ 006c3910 ----
int * FurnaceOxygenBlockMaterial::newObject()
{
  // 原库按 0xa8 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new FurnaceOxygenBlockMaterial();
}

static_assert(sizeof(FurnaceOxygenBlockMaterial_layout32) == 140, "sizeof mismatch for FurnaceOxygenBlockMaterial");
static_assert(offsetof(FurnaceOxygenBlockMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(FurnaceOxygenBlockMaterial_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(FurnaceOxygenBlockMaterial_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(FurnaceOxygenBlockMaterial_layout32, _pad_000c) == 12, "offset mismatch");


static void auto_00db0770(int *param_1, int *param_2, undefined4 *param_3){
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  uStack_2c = *param_3;
  iStack_28 = param_3[1] + 1;
  uStack_24 = param_3[2];
  iVar1 = (**(code **)(*param_2 + 0x3c))(param_2,&uStack_2c);
  if ((iVar1 == iRam00db0828) &&
     (iVar1 = (**(code **)(*param_2 + 0x40))(param_2,&uStack_2c), iVar1 < 4)) {
    piVar2 = (int *)(**(code **)(*param_2 + 0xa4))(param_2);
    iVar1 = (**(code **)(*piVar2 + 0x14))(piVar2,param_3);
    if ((iVar1 != 0) &&
       (iVar1 = func_0x018414c4(iVar1,*(undefined4 *)(iRam00db082c + 0xdb07d8),
                                *(undefined4 *)(iRam00db0830 + 0xdb07da),0), iVar1 != 0)) {
      piVar2 = (int *)(**(code **)(*param_2 + 0x1c))(param_2);
      pcVar3 = *(code **)(*piVar2 + 0xc);
      iVar4 = param_1[2];
      if (*(code **)(*param_1 + 0x8c) == *(code **)(iRam00db0834 + 0xdb0804)) {
        uVar5 = 300;
      }
      else {
        uVar5 = (**(code **)(*param_1 + 0x8c))(param_1);
      }
      (*pcVar3)(piVar2,param_3,iVar4,uVar5,0);
      func_0x0072024c(iVar1);
    }
  }
  return;
}



