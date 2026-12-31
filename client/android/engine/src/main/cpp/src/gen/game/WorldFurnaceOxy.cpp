/* class: WorldFurnaceOxy */
#include "gen/game/WorldFurnaceOxy.h"
#include "gen/game/World.h"
#include "gen/th_abi.h"
#include "gen/game/GameEventQue.h"
#include "gen/net/netrt_globals.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0072024c(int param_1 = 0);
extern "C" int func_0x009a1198(...);
extern "C" int func_0x009a6db0(...);
extern "C" int func_0x009a7014(...);
extern "C" int func_0x00a3aac0(...);
extern "C" int func_0x00d91414(...);
extern "C" int func_0x00d91444(...);
extern "C" int FUN_00a379d0(...);
extern "C" int FUN_00a37a0c(...);
static uintptr_t iRam007203a4 = 0;
static uintptr_t iRam007203a8 = 0;
static uintptr_t iRam007203b0 = 0;
static uintptr_t iRam007203b4 = 0;
static uintptr_t uRam007203ac = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_007203b8(int *param_1 = 0);
extern "C" int func_0x007201f8(...);
extern "C" int func_0x0072024c(...);
static uintptr_t iRam00720450 = 0;

WorldFurnaceOxy::WorldFurnaceOxy()
{
  *(uint32_t *)((char *)this + 0x118) = 0;
  *(uint32_t *)((char *)this + 0x11c) = 0;
  *(uint32_t *)((char *)this + 0x120) = 0;
  *(uint32_t *)((char *)this + 0x124) = 0;
  *(uint8_t *)((char *)this + 0x128) = 0;
  *(uint32_t *)((char *)this + 0x12c) = 0;
  *(uint32_t *)((char *)this + 0x130) = 0;
}

WorldFurnaceOxy::WorldFurnaceOxy(WCoord const&)
{
}

// ---- ~WorldFurnaceOxy @ 0071e854 ----
WorldFurnaceOxy::~WorldFurnaceOxy()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  WorldFurnace::~WorldFurnace();
  return;
}

void WorldFurnaceOxy::afterChangeGrid(int arg0)
{
  WorldFurnace::afterChangeGrid(arg0);
}

void WorldFurnaceOxy::onAttachUI()
{
  f0008_u8 = 1;
  netrt::gameEventQue()->postBackpackChange(0x5dc0);
  netrt::gameEventQue()->postBackpackChange(0x5dc1);
  netrt::gameEventQue()->postBackpackChange(0x5dc2);
  netrt::gameEventQue()->postBackPackAttribChange();
  return;
}

// ---- onDetachUI @ 0071c950
void WorldFurnaceOxy::onDetachUI()
{
  f0008_u8 = 0;
  return;
}

undefined4 WorldFurnaceOxy::onInsertItem(BackPackGrid const&, int, int)
{
  return (undefined4)0;
}

void WorldFurnaceOxy::enterWorld(World*)
{
}

// ---- leaveWorld @ 00728648 ----
void WorldFurnaceOxy::leaveWorld()
{
  (*thAt<0x11c, uint32_t>(this)) = 0;
  ShowCover();
  WorldContainer::leaveWorld();
  return;
}

// ---- getObjType @ 0071c874
undefined4 WorldFurnaceOxy::getObjType()
{
  return 7;
}

// ---- getUnionType @ 0071c878
undefined4 WorldFurnaceOxy::getUnionType()
{
  return 0x12;
}

undefined4 WorldFurnaceOxy::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

undefined4 WorldFurnaceOxy::load(void const*)
{
  return (undefined4)0;
}

undefined4 WorldFurnaceOxy::getItemAndAttrib(_cg_tmpl_google_protobuf_RepeatedPtrField_game_common_PB_ItemData*, _cg_tmpl_google_protobuf_RepeatedField_float*)
{
  return (undefined4)0;
}

void WorldFurnaceOxy::updateTick()
{
  WorldContainer::updateTick();
}

undefined4 WorldFurnaceOxy::getAttrib(int attr)
{
  uint32_t result;
  if (attr == 0) {
    result = __builtin_bit_cast(uint32_t, getHeatPercent());
  }
  else if (attr == 1) {
    result = __builtin_bit_cast(uint32_t, getMeltTicksPercent());
  }
  else if (attr == 2) {
    result = __builtin_bit_cast(uint32_t, GetOxygenValue());
  }
  else if (attr == 3) {
    result = GetDegree();
  }
  else {
    float fallback = static_cast<float>(*thAt<0x11c, int32_t>(this));
    result = __builtin_bit_cast(uint32_t, fallback);
  }
  return (undefined4)result;
}

undefined4 WorldFurnaceOxy::GetDegree()
{
  float value = static_cast<float>(*thAt<0x118, int32_t>(this));
  float denominator = static_cast<float>(*thAt<0x12c, int32_t>(this));
  float ratio = value / denominator;
  if (ratio < 0.0f) {
    return (undefined4)__builtin_bit_cast(uint32_t, 0.0f);
  }
  if (ratio > 1.0f) {
    return (undefined4)__builtin_bit_cast(uint32_t, 1.0f);
  }
  return (undefined4)__builtin_bit_cast(uint32_t, ratio);
}

float WorldFurnaceOxy::GetOxygenValue()
{
  return (float)*thAt<0x118, int32_t>(this);
}

void WorldFurnaceOxy::ShowCover()
{
  auto_0072024c((int)((uintptr_t)this));
}

void WorldFurnaceOxy::addHeatOnce()
{
  WorldFurnace::addHeatOnce();
}

void WorldFurnaceOxy::deleteOxy()
{
  auto_007203b8((int *)((uintptr_t)this));
}

void WorldFurnaceOxy::meltOnce()
{
  WorldFurnace::meltOnce();
}

void WorldFurnaceOxy::onHeatOnOff()
{
  /* 与熔炉同构: 氧气位为 0 时熄火, 有氧气时点亮方块数据 bit2. */
  World *const world = (World *)(uintptr_t)f0020_ptr;
  uintptr_t const pos = (uintptr_t)thAt<0x28, WCoord const>(this);
  uint32_t const data = (uint32_t)world->getBlockData(pos);
  if (f011c_u32 == 0) {
    if ((data & 4u) != 0) {
      world->setBlockData(pos, (int)(data & 3u), 2);
    }
  } else if ((data & 4u) == 0 && (int)f011c_u32 > 0) {
    world->setBlockData(pos, (int)(data | 4u), 2);
  }
  return;
}

static_assert(sizeof(WorldFurnaceOxy_layout32) == 308, "sizeof mismatch for WorldFurnaceOxy");
static_assert(offsetof(WorldFurnaceOxy_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(WorldFurnaceOxy_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(WorldFurnaceOxy_layout32, f0008_u8) == 8, "offset mismatch");
static_assert(offsetof(WorldFurnaceOxy_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(WorldFurnaceOxy_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(WorldFurnaceOxy_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(WorldFurnaceOxy_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(WorldFurnaceOxy_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(WorldFurnaceOxy_layout32, f0040_u8) == 64, "offset mismatch");
static_assert(offsetof(WorldFurnaceOxy_layout32, f0044_u8) == 68, "offset mismatch");
static_assert(offsetof(WorldFurnaceOxy_layout32, f004a_u8) == 74, "offset mismatch");
static_assert(offsetof(WorldFurnaceOxy_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(WorldFurnaceOxy_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(WorldFurnaceOxy_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(WorldFurnaceOxy_layout32, f0110_u8) == 272, "offset mismatch");
static_assert(offsetof(WorldFurnaceOxy_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(WorldFurnaceOxy_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(WorldFurnaceOxy_layout32, f011c_u32) == 284, "offset mismatch");
static_assert(offsetof(WorldFurnaceOxy_layout32, f0120_u32) == 288, "offset mismatch");
static_assert(offsetof(WorldFurnaceOxy_layout32, f0124_u32) == 292, "offset mismatch");
static_assert(offsetof(WorldFurnaceOxy_layout32, f0128_u8) == 296, "offset mismatch");
static_assert(offsetof(WorldFurnaceOxy_layout32, f012c_u32) == 300, "offset mismatch");
static_assert(offsetof(WorldFurnaceOxy_layout32, f0130_u32) == 304, "offset mismatch");


static void auto_007203b8(int *param_1){
  int iVar1;
  int *piVar2;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  param_1[0x48] = 0;
  iStack_1c = param_1[10];
  iStack_18 = param_1[0xb] + 1;
  iStack_14 = param_1[0xc];
  piVar2 = (int *)param_1[8];
  iVar1 = (**(code **)(*piVar2 + 0x3c))(piVar2,&iStack_1c);
  if ((iVar1 == iRam00720450) &&
     (iVar1 = (**(code **)(*piVar2 + 0x40))(piVar2,&iStack_1c), 3 < iVar1)) {
    iVar1 = param_1[0x46];
    if (iVar1 < 1) goto code_r0x00720434;
  }
  else {
    iVar1 = param_1[0x46];
    if (iVar1 < 1) {
code_r0x00720434:
      if (param_1[0x47] == 1) {
        param_1[0x47] = 0;
        func_0x0072024c(param_1);
      }
      goto code_r0x007203fc;
    }
    if (param_1[0x47] == 0) goto code_r0x007203fc;
  }
  param_1[0x46] = iVar1 + -1;
code_r0x007203fc:
  (**(code **)(*param_1 + 0xc))(param_1,param_1[1] + 2);
  func_0x007201f8(param_1);
  return;
}





static void auto_0072024c(int param_1){
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  uStack_38 = *(undefined4 *)(param_1 + 0x28);
  iStack_34 = *(int *)(param_1 + 0x2c) + 1;
  uStack_30 = *(undefined4 *)(param_1 + 0x30);
  piVar4 = *(int **)(param_1 + 0x20);
  iVar6 = param_1 + 0x28;
  (**(code **)(*piVar4 + 0x40))(piVar4,iVar6);
  iVar5 = iRam007203a4 + 0x720286;
  if ((*(int *)(param_1 + 0x11c) == 1) &&
     (iVar1 = (**(code **)(*piVar4 + 0x3c))(piVar4,&uStack_38), iVar1 != iRam007203b0)) {
    *(undefined4 *)(param_1 + 0x130) = 0;
    if (*(char *)(param_1 + 0x128) == '\0') {
      iStack_28 = *(int *)(param_1 + 0x2c) * 100;
      iStack_24 = *(int *)(param_1 + 0x30) * 100 + 0x32;
      iStack_2c = *(int *)(param_1 + 0x28) * 100 + 0x32;
      uVar3 = FUN_00a37a0c(0x24);
      func_0x009a6db0(uVar3,*(undefined4 *)(param_1 + 0x20),iRam007203b4 + 0x720336,&iStack_2c,0,0,0
                      ,0xffffffff,0);
      *(undefined4 *)(param_1 + 0x124) = uVar3;
      iVar1 = func_0x00a3aac0(**(undefined4 **)(iVar5 + iRam007203a8));
      uVar2 = FUN_00a379d0(*(undefined4 *)(iVar1 + 0x80));
      func_0x009a7014(uVar3,uVar2);
      uVar3 = (**(code **)(**(int **)(param_1 + 0x20) + 0x20))();
      func_0x009a1198(uVar3,*(undefined4 *)(param_1 + 0x124));
      *(undefined1 *)(param_1 + 0x128) = 1;
    }
    iVar1 = (**(code **)(**(int **)(param_1 + 0x20) + 8))();
    if (iVar1 == 0) {
      uVar3 = *(undefined4 *)(param_1 + 0x20);
      iVar5 = func_0x00a3aac0(**(undefined4 **)(iVar5 + iRam007203a8));
      func_0x00d91414(uVar3,iVar6,*(undefined4 *)(iVar5 + 0x80));
    }
  }
  else {
    if (*(int *)(param_1 + 0x124) != 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x124) + 4) = 1;
      *(undefined4 *)(param_1 + 0x124) = 0;
    }
    *(undefined1 *)(param_1 + 0x128) = 0;
    iVar1 = (**(code **)(**(int **)(param_1 + 0x20) + 8))();
    if (iVar1 == 0) {
      uVar3 = *(undefined4 *)(param_1 + 0x20);
      iVar5 = func_0x00a3aac0(**(undefined4 **)(iVar5 + iRam007203a8));
      func_0x00d91444(uRam007203ac,uVar3,iVar6,*(undefined4 *)(iVar5 + 0x80));
    }
  }
  return;
}



