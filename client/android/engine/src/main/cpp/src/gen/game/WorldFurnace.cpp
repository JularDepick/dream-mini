/* class: WorldFurnace */
#include "gen/game/WorldFurnace.h"
#include "gen/game/World.h"
#include "gen/th_abi.h"
#include "gen/game/BackPackGrid.h"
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
static void auto_00728ec4(int *param_1 = 0);
extern "C" int func_0x006f7f74(...);
extern "C" int func_0x006f7fa8(...);
extern "C" int func_0x006f8450(...);
extern "C" int func_0x00ab40c4(...);
extern "C" int func_0x00ab4520(...);
extern "C" int func_0x00ab4e30(...);
extern "C" int func_0x00ab50a8(...);
extern "C" int func_0x00ab746c(...);
extern "C" int func_0x00abd3fc(...);
extern "C" int func_0x00adb174(...);
extern "C" int func_0x00d68274(...);
extern "C" int FUN_00a379d0(...);
extern "C" int FUN_00add6c8(...);
static uintptr_t iRam007290fc = 0;
static uintptr_t iRam00729100 = 0;
static uintptr_t iRam00729104 = 0;
static uintptr_t iRam00729108 = 0;
static uintptr_t iRam0072910c = 0;
static uintptr_t iRam00729110 = 0;
static uintptr_t iRam00729114 = 0;
static uintptr_t iRam00729118 = 0;
static uintptr_t iRam0072911c = 0;

WorldFurnace::WorldFurnace()
{
}

WorldFurnace::WorldFurnace(WCoord const&)
{
}

WorldFurnace::~WorldFurnace()
{
}

// ---- index2Grid @ 0071c92c
undefined4 WorldFurnace::index2Grid(int arg1)
{
  return (((uint32_t)reinterpret_cast<uintptr_t>(this) + ((arg1 - ((int32_t)(*(unsigned int *)((char *)thAt<0x4>(this))))) * 0x3c)) + 0x50);
}

void WorldFurnace::afterChangeGrid(int _a0)
{
  WorldContainer::afterChangeGrid(_a0);
}

// ---- canPutItem @ 0071c944
undefined4 WorldFurnace::canPutItem(int arg1)
{
  return ((((int32_t)(*(unsigned int *)((char *)thAt<0x4>(this)))) + 2) != arg1);
}

// ---- onAttachUI @ 0071cb88
void WorldFurnace::onAttachUI()
{
  f0008_u8 = 1;
  netrt::gameEventQue()->postBackpackChange(0x28);
  netrt::gameEventQue()->postBackpackChange(0x29);
  netrt::gameEventQue()->postBackpackChange(0x2a);
  netrt::gameEventQue()->postBackPackAttribChange();
  return;
}

// ---- onDetachUI @ 0071c93c
void WorldFurnace::onDetachUI()
{
  f0008_u8 = 0;
  return;
}

undefined4 WorldFurnace::onInsertItem(BackPackGrid const&, int, int)
{
  return (undefined4)0;
}

undefined4 WorldFurnace::onExtractItem(int)
{

  // 原库: 池 0x71de7c 整字 0xffffd4d6 (-10802); this+0xc8 为空返回 idx+0xc8, 否则按 id 判定.
  uintptr_t const grid = (uintptr_t)*thAt<0xc8, uint32_t>(this);
  uint32_t const base = (uint32_t)((uintptr_t)this + 0xc8u);
  if (grid == 0) return base;
  uint32_t const id = (uint32_t)(reinterpret_cast<uintptr_t>(this) + 0x8cu);
  uint32_t const r = (uint32_t)(id + 0xFFFFD4D6u);
  return (uint32_t)(grid + 0x8cu) & (uint32_t)(0u - (uint32_t)(r == 0));

}

// ---- getObjType @ 0071c868
undefined4 WorldFurnace::getObjType()
{
  return 7;
}

// ---- getUnionType @ 0071c86c
undefined4 WorldFurnace::getUnionType()
{
  return 3;
}

undefined4 WorldFurnace::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

undefined4 WorldFurnace::load(void const*)
{
  return (undefined4)0;
}

undefined4 WorldFurnace::getItemAndAttrib(_cg_tmpl_google_protobuf_RepeatedPtrField_game_common_PB_ItemData*, _cg_tmpl_google_protobuf_RepeatedField_float*)
{
  return (undefined4)0;
}

void WorldFurnace::updateTick()
{
  WorldContainer::updateTick();
}

// ---- dropItems @ 0x0071fec8 ----
void WorldFurnace::dropItems()
{
  WorldContainer::dropOneItem((uintptr_t)thAt<0x50>(this));
  WorldContainer::dropOneItem((uintptr_t)thAt<0x8c>(this));
  WorldContainer::dropOneItem((uintptr_t)thAt<0xc8>(this));
  return;
}

undefined4 WorldFurnace::calComparatorInputOverride()
{

  return (undefined4)0;
}


// ---- getAttrib @ 0x0071ff6c ----
undefined4 WorldFurnace::getAttrib(int arg1)
{
  if (arg1 == 0) {
    return getHeatPercent();
  }
  return getMeltTicksPercent();
}

void WorldFurnace::clear()
{
}

undefined4 WorldFurnace::addItemByCount(int, int)
{
  return (undefined4)0;
}

// ---- removeItemByCount @ 0071e108
void WorldFurnace::removeItemByCount(int itemId, int count)
{
  int const gridCount = static_cast<int>(getGridNum());
  for (int i = 0; i < gridCount; ++i) {
    BackPackGrid *const grid = reinterpret_cast<BackPackGrid *>(index2Grid(i));
    if (grid == 0) continue;
    if (static_cast<int>(grid->getItemID()) != itemId) continue;

    int const num = static_cast<int>(grid->getNum());
    int const index = static_cast<int>(grid->getIndex());
    if (count < num) {
      grid->addNum(-count);
      afterChangeGrid(index);
      return;
    }

    count -= num;
    grid->addNum(-num);
    grid->clear();
    afterChangeGrid(index);
  }
  return;
}

// ---- getGridNum @ 0071c870
undefined4 WorldFurnace::getGridNum()
{
  return 3;
}

undefined4 WorldFurnace::addHeatOnce()
{
  return (undefined4)3;
}

float WorldFurnace::getHeatPercent()
{
  return (float)*thAt<0x104, int32_t>(this) / (float)*thAt<0x108, int32_t>(this);
}

float WorldFurnace::getMeltTicksPercent()
{
  return (float)*thAt<0x10c, int32_t>(this) / (float)*thAt<0x114, int32_t>(this);
}

void WorldFurnace::meltOnce()
{
  auto_00728ec4((int *)((uintptr_t)this));
}

void WorldFurnace::onHeatOnOff()
{
  /* 方块数据 bit2 = 点燃; 熔炉在燃料位为 0 时熄火, 有燃料时点亮. */
  World *const world = (World *)(uintptr_t)f0020_ptr;
  uintptr_t const pos = (uintptr_t)thAt<0x28, WCoord const>(this);
  uint32_t const data = (uint32_t)world->getBlockData(pos);
  if (f0104_u32 == 0) {
    if ((data & 4u) != 0) {
      world->setBlockData(pos, (int)(data & 3u), 2);
    }
  } else if ((data & 4u) == 0 && (int)f0104_u32 > 0) {
    world->setBlockData(pos, (int)(data | 4u), 2);
  }
  return;
}

static_assert(sizeof(WorldFurnace_layout32) == 316, "sizeof mismatch for WorldFurnace");
static_assert(offsetof(WorldFurnace_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(WorldFurnace_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(WorldFurnace_layout32, f0008_u8) == 8, "offset mismatch");
static_assert(offsetof(WorldFurnace_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(WorldFurnace_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(WorldFurnace_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(WorldFurnace_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(WorldFurnace_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(WorldFurnace_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(WorldFurnace_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(WorldFurnace_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(WorldFurnace_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(WorldFurnace_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(WorldFurnace_layout32, f0040_u8) == 64, "offset mismatch");
static_assert(offsetof(WorldFurnace_layout32, f0041_u8) == 65, "offset mismatch");
static_assert(offsetof(WorldFurnace_layout32, f0044_u8) == 68, "offset mismatch");
static_assert(offsetof(WorldFurnace_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(WorldFurnace_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(WorldFurnace_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(WorldFurnace_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(WorldFurnace_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(WorldFurnace_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(WorldFurnace_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(WorldFurnace_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(WorldFurnace_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(WorldFurnace_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(WorldFurnace_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(WorldFurnace_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(WorldFurnace_layout32, f008c_u32) == 140, "offset mismatch");
static_assert(offsetof(WorldFurnace_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(WorldFurnace_layout32, f0094_u32) == 148, "offset mismatch");
static_assert(offsetof(WorldFurnace_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(WorldFurnace_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(WorldFurnace_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(WorldFurnace_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(WorldFurnace_layout32, f00bc_u32) == 188, "offset mismatch");
static_assert(offsetof(WorldFurnace_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(WorldFurnace_layout32, f00c4_u32) == 196, "offset mismatch");
static_assert(offsetof(WorldFurnace_layout32, f00c8_u32) == 200, "offset mismatch");
static_assert(offsetof(WorldFurnace_layout32, f00cc_u32) == 204, "offset mismatch");
static_assert(offsetof(WorldFurnace_layout32, f00d0_u32) == 208, "offset mismatch");
static_assert(offsetof(WorldFurnace_layout32, f00d4_u32) == 212, "offset mismatch");
static_assert(offsetof(WorldFurnace_layout32, f00ec_u32) == 236, "offset mismatch");
static_assert(offsetof(WorldFurnace_layout32, f00f0_u32) == 240, "offset mismatch");
static_assert(offsetof(WorldFurnace_layout32, f00f4_u32) == 244, "offset mismatch");
static_assert(offsetof(WorldFurnace_layout32, f00f8_u32) == 248, "offset mismatch");
static_assert(offsetof(WorldFurnace_layout32, f00fc_u32) == 252, "offset mismatch");
static_assert(offsetof(WorldFurnace_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(WorldFurnace_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(WorldFurnace_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(WorldFurnace_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(WorldFurnace_layout32, f0110_u8) == 272, "offset mismatch");
static_assert(offsetof(WorldFurnace_layout32, f0114_u32) == 276, "offset mismatch");


static void auto_00728ec4(int *param_1){
  bool bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int *piVar11;
  int *piVar12;
  int iStack_f8;
  int iStack_f4;
  int iStack_f0;
  
  puVar8 = *(undefined4 **)(iRam007290fc + 0x728ed6);
  piVar12 = param_1 + 0x14;
  uVar9 = *puVar8;
  uVar2 = func_0x006f7fa8(piVar12);
  puVar3 = (undefined4 *)func_0x00adb174(uVar9,uVar2,0);
  if (puVar3 == (undefined4 *)0x0) {
    return;
  }
  puVar10 = (undefined4 *)(iRam00729100 + 0x728efe);
  func_0x00abd3fc(*puVar8,6);
  piVar11 = (int *)*puVar10;
  piVar4 = (int *)*piVar11;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x2ec))(piVar4,1,3,puVar3[0x14],1);
    piVar11 = (int *)*piVar11;
    (**(code **)(*piVar11 + 0x2f0))(piVar11,puVar3[0x18]);
  }
  if (param_1[0x3d] == 0) {
    iVar6 = 1;
    uVar2 = puVar3[0x14];
    iVar7 = iRam00729104 + 0x728f4a;
  }
  else {
    iVar6 = FUN_00add6c8(*puVar8,puVar3[0x14],0);
    if ((iVar6 != 0) && (iVar7 = func_0x006f7f74(param_1 + 0x32), *(int *)(iVar6 + 0x144) <= iVar7))
    {
      piVar4 = (int *)(iRam00729114 + 0x72903e);
      uVar2 = (**(code **)(*(int *)param_1[8] + 0xa8))();
      iVar6 = *piVar4;
      iStack_f4 = (param_1[0xb] + *(int *)(iVar6 + 0x40)) * 100;
      iStack_f0 = (param_1[0xc] + *(int *)(iVar6 + 0x44)) * 100 + 0x32;
      iStack_f8 = (*(int *)(iVar6 + 0x3c) + param_1[10]) * 100 + 0x32;
      func_0x00d68274(uVar2,&iStack_f8,puVar3[0x14],1,0);
      iVar6 = puVar3[1];
      iVar7 = func_0x006f7f74(piVar12);
      bVar1 = false;
      goto joined_r0x00728f66;
    }
    uVar2 = puVar3[0x14];
    iVar6 = func_0x006f7f74(param_1 + 0x32);
    iVar6 = iVar6 + 1;
    iVar7 = iRam0072911c + 0x7290da;
  }
  func_0x006f8450(param_1 + 0x32,uVar2,iVar6,0xffffffff,0,1,0,iVar7,iVar7);
  iVar6 = puVar3[1];
  iVar7 = func_0x006f7f74(piVar12);
  bVar1 = true;
joined_r0x00728f66:
  if ((iVar7 + -1 == 0) || (iVar6 == 0)) {
    func_0x006f8450(piVar12,0,0,0xffffffff,0,1,0,iRam00729118 + 0x7290ac,iRam00729118 + 0x7290ac);
  }
  else {
    func_0x006f8450(piVar12,iVar6,iVar7 + -1,0xffffffff,0,1,0,iRam00729108 + 0x728f82,
                    iRam00729108 + 0x728f82);
  }
  iVar6 = func_0x006f7f74(piVar12);
  if (iVar6 == 0) {
    *(undefined1 *)(param_1 + 0x44) = 0;
  }
  param_1[0x43] = 0;
  if (bVar1) {
    (**(code **)(*param_1 + 0xc))(param_1,param_1[1] + 2);
  }
  (**(code **)(*param_1 + 0xc))(param_1,param_1[1]);
  func_0x00ab4520(&iStack_f8);
  uVar2 = FUN_00a379d0(param_1[10]);
  uVar9 = FUN_00a379d0(param_1[0xb]);
  uVar5 = FUN_00a379d0(param_1[0xc]);
  func_0x00ab4e30(&iStack_f8,uVar2,uVar9,uVar5);
  func_0x00ab50a8(&iStack_f8,*puVar3);
  func_0x00ab746c(**(undefined4 **)(iRam0072910c + 0x728ff4),iRam00729110 + 0x728ff8,&iStack_f8);
  func_0x00ab40c4(&iStack_f8);
  return;
}



