/* class: EcosysUnitPlanetsDungeons */
#include "gen/game/EcosysUnitPlanetsDungeons.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static undefined4 auto_00e0fe00(undefined4 param_1 = 0, undefined4 param_2 = 0, int param_3 = 0, int *param_4 = 0);
extern "C" int func_0x009b4088(...);
extern "C" int func_0x009c1670(...);
extern "C" int func_0x009d3668(...);
extern "C" int func_0x00d692a8(...);
extern "C" int func_0x01884338(...);
static uintptr_t iRam00e0ffa0 = 0;
static uintptr_t iRam00e0ffa4 = 0;
static uintptr_t iRam00e0ffa8 = 0;
static uintptr_t uRam00e0ffac = 0;

EcosysUnitPlanetsDungeons::EcosysUnitPlanetsDungeons()
{
  *(uint8_t *)((char *)this + 0x10) = 0;
}

// ---- ~EcosysUnitPlanetsDungeons @ 0x00e0fdbc ----
EcosysUnitPlanetsDungeons::~EcosysUnitPlanetsDungeons()
{
  return;
}

int EcosysUnitPlanetsDungeons::addToWorld(WorldProxy*, ChunkRandGen&, WCoord const&)
{
  return (int)0;
}

char EcosysUnitPlanetsDungeons::addJewBlock(WorldProxy*, ChunkRandGen&, int, int, int, int, int)
{
  return (char)0;
}

void EcosysUnitPlanetsDungeons::addMobBlock(WorldProxy* arg0, ChunkRandGen& arg1, WCoord const& arg2)
{
  auto_00e0fe00((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (int)((uintptr_t)&arg1), (int *)((uintptr_t)&arg2));
}

bool EcosysUnitPlanetsDungeons::isAirBlock(WorldProxy*, int, int, int)
{
  return (bool)0;
}

// ---- setIsIntialJew @ 00e0fdfc
void EcosysUnitPlanetsDungeons::setIsIntialJew(bool arg1)
{
  f0010_u8 = arg1;
  return;
}

static_assert(sizeof(EcosysUnitPlanetsDungeons_layout32) == 20, "sizeof mismatch for EcosysUnitPlanetsDungeons");
static_assert(offsetof(EcosysUnitPlanetsDungeons_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(EcosysUnitPlanetsDungeons_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(EcosysUnitPlanetsDungeons_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(EcosysUnitPlanetsDungeons_layout32, _pad_0011) == 17, "offset mismatch");


static undefined4 auto_00e0fe00(undefined4 param_1, undefined4 param_2, int param_3, int *param_4){
  ushort uVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int extraout_r1;
  int extraout_r1_00;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  func_0x009d3668(param_3);
  uVar2 = *(uint *)(param_3 + 2);
  func_0x009d3668(param_3);
  iVar5 = *param_4;
  iVar9 = (uVar2 & 1) + 2;
  iVar7 = (*(uint *)(param_3 + 2) & 1) + 2;
  func_0x009d3668(param_3);
  func_0x01884338(*(undefined4 *)(param_3 + 2),iVar9 * 2 + 1);
  iVar6 = param_4[2];
  func_0x009d3668(param_3);
  func_0x01884338(*(undefined4 *)(param_3 + 2),iVar7 * 2 + 1);
  iStack_3c = param_4[1];
  iStack_38 = (extraout_r1_00 + iVar6) - iVar7;
  iStack_40 = (extraout_r1 + iVar5) - iVar9;
  while( true ) {
    piVar3 = (int *)func_0x009c1670(param_2,&iStack_40);
    iVar5 = (**(code **)(*piVar3 + 0x44))();
    if ((iVar5 != 0) || (iStack_3c < 3)) break;
    iStack_3c = iStack_3c + -1;
  }
  puVar8 = (undefined4 *)(iRam00e0ffa0 + 0xe0feae);
  func_0x009d3668(param_3);
  puVar8 = (undefined4 *)*puVar8;
  uVar1 = *(ushort *)(param_3 + 2);
  iVar5 = func_0x009b4088(*puVar8,2);
  if (iVar5 != 0) {
    piVar3 = (int *)func_0x009b4088(*puVar8,2);
    uVar4 = (**(code **)(*piVar3 + 0xa8))();
    iVar7 = 0;
    iVar5 = *(int *)(iRam00e0ffa4 + 0xe0fee6);
    iVar6 = 0;
    do {
      func_0x009d3668(param_3);
      iStack_34 = (iStack_40 + *(int *)(iVar5 + 0x3c) + (uintptr_t)(iVar7 != 0)) * 100 + 0x32;
      iStack_30 = (iStack_3c + *(int *)(iVar5 + 0x40)) * 100;
      iStack_2c = (iStack_38 + *(int *)(iVar5 + 0x44)) * 100 + 0x32;
      iVar9 = func_0x00d692a8(uVar4,&iStack_34,(*(uint *)(param_3 + 2) & 1) + iRam00e0ffa8,0,0,
                              uRam00e0ffac,0);
      iVar6 = iVar6 + (uintptr_t)(iVar9 != 0);
      if ((intptr_t)(uVar1 & 1) < iVar6) {
        return 0;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 != 8);
  }
  return 0;
}



