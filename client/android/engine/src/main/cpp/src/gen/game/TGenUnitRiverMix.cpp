/* class: TGenUnitRiverMix */
#include "gen/game/TGenUnitRiverMix.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e15a34(int param_1 = 0, int *param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, int param_5 = 0, int param_6 = 0);
extern "C" int func_0x00d292f4(...);
extern "C" int func_0x018414b4(...);

TGenUnitRiverMix::TGenUnitRiverMix()
{
}

// ---- ~TGenUnitRiverMix @ 00e14538 ----
TGenUnitRiverMix::~TGenUnitRiverMix()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  TerrIDGenUnit::~TerrIDGenUnit();
  return;
}

void TGenUnitRiverMix::resetWorldSeed(unsigned long long seed)
{
  /* 0x30/0x34 为两个子生成器指针; 原库依次调用其 vt[2] resetWorldSeed, 再转发基类. */
  TerrIDGenUnit *subA = g14Ptr<TerrIDGenUnit *>(__fld<0x30, uint32_t>(this));
  TerrIDGenUnit *subB = g14Ptr<TerrIDGenUnit *>(__fld<0x34, uint32_t>(this));
  subA->resetWorldSeed(seed);
  subB->resetWorldSeed(seed);
  TerrIDGenUnit::resetWorldSeed(seed);
}

void TGenUnitRiverMix::genTerrainIDs(_cg_tmpl_std_vector_int_std_allocator_int& arg0, int arg1, int arg2, int arg3, int arg4)
{
  auto_00e15a34((int)((uintptr_t)this), (int *)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)), (int)((uintptr_t)(arg3)), (int)((uintptr_t)(arg4)));
}

static_assert(sizeof(TGenUnitRiverMix_layout32) == 4, "sizeof mismatch for TGenUnitRiverMix");
static_assert(offsetof(TGenUnitRiverMix_layout32, f0000_vfptr) == 0, "offset mismatch");


static void auto_00e15a34(int param_1, int *param_2, undefined4 param_3, undefined4 param_4, int param_5, int param_6){
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int aiStack_38 [7];
  
  aiStack_38[1] = 0;
  aiStack_38[2] = 0;
  aiStack_38[0] = 0;
  aiStack_38[3] = 0;
  aiStack_38[4] = 0;
  aiStack_38[5] = 0;
  (**(code **)(**(int **)(param_1 + 0x30) + 0x10))
            (*(int **)(param_1 + 0x30),aiStack_38,param_3,param_4,param_5,param_6);
  (**(code **)(**(int **)(param_1 + 0x34) + 0x10))
            (*(int **)(param_1 + 0x34),aiStack_38 + 3,param_3,param_4,param_5,param_6);
  uVar4 = param_5 * param_6;
  uVar1 = param_2[1] - *param_2 >> 2;
  if (uVar1 < uVar4) {
    func_0x00d292f4(param_2,uVar4 - uVar1);
  }
  else if (uVar4 < uVar1) {
    param_2[1] = *param_2 + uVar4 * 4;
  }
  uVar1 = 0;
  if (0 < (intptr_t)uVar4) {
    do {
      while( true ) {
        iVar2 = uVar1 * 4;
        iVar3 = *(int *)(aiStack_38[0] + iVar2);
        if ((iVar3 != 0) && (-1 < *(int *)(aiStack_38[3] + iVar2))) break;
        uVar1 = uVar1 + 1;
        *(int *)(*param_2 + iVar2) = iVar3;
        if (uVar1 == uVar4) goto code_r0x00e15ae6;
      }
      if (iVar3 == 8) {
        *(undefined4 *)(*param_2 + iVar2) = 10;
      }
      else if (iVar3 - 0xbU < 2) {
        *(undefined4 *)(*param_2 + iVar2) = 0xc;
        iVar3 = *(int *)(param_1 + 4);
        if (iVar3 == 5) {
          *(undefined4 *)(*param_2 + iVar2) = 0x1b;
          iVar3 = *(int *)(param_1 + 4);
        }
        if (iVar3 == 6) {
          *(undefined4 *)(*param_2 + iVar2) = 0x20;
        }
      }
      else {
        *(int *)(*param_2 + iVar2) = *(int *)(aiStack_38[3] + iVar2);
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 != uVar4);
  }
code_r0x00e15ae6:
  if (aiStack_38[3] != 0) {
    func_0x018414b4();
  }
  if (aiStack_38[0] != 0) {
    func_0x018414b4();
  }
  return;
}



