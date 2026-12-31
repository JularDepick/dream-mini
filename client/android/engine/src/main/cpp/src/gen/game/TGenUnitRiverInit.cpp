/* class: TGenUnitRiverInit */
#include "gen/game/TGenUnitRiverInit.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e15938(int *param_1 = 0, int *param_2 = 0, int param_3 = 0, int param_4 = 0, int param_5 = 0, int param_6 = 0);
extern "C" int func_0x00d292f4(...);
extern "C" int func_0x00e147b0(...);

TGenUnitRiverInit::TGenUnitRiverInit()
{
}

// ---- ~TGenUnitRiverInit @ 00e14574 ----
TGenUnitRiverInit::~TGenUnitRiverInit()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  TerrIDGenUnit::~TerrIDGenUnit();
  return;
}

void TGenUnitRiverInit::genTerrainIDs(_cg_tmpl_std_vector_int_std_allocator_int& arg0, int arg1, int arg2, int arg3, int arg4)
{
  auto_00e15938((int *)((uintptr_t)this), (int *)((uintptr_t)&arg0), (int)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)), (int)((uintptr_t)(arg3)), (int)((uintptr_t)(arg4)));
}

static_assert(sizeof(TGenUnitRiverInit_layout32) == 4, "sizeof mismatch for TGenUnitRiverInit");
static_assert(offsetof(TGenUnitRiverInit_layout32, f0000_vfptr) == 0, "offset mismatch");


/* WARNING: Removing unreachable block (ram,0x00e15a0a) */

static void auto_00e15938(int *param_1, int *param_2, int param_3, int param_4, int param_5, int param_6){
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  
  iVar6 = param_5;
  iVar4 = param_6;
  (**(code **)(*(int *)param_1[10] + 0x10))();
  iVar3 = *param_2;
  uVar2 = param_6 * param_5;
  uVar1 = param_2[1] - iVar3 >> 2;
  if (uVar1 < uVar2) {
    func_0x00d292f4(param_2,uVar2 - uVar1,uVar2,iVar3,iVar6,iVar4);
  }
  else if (uVar2 < uVar1) {
    param_2[1] = iVar3 + uVar2 * 4;
  }
  if (0 < param_6) {
    param_6 = param_6 + param_4;
    piVar7 = (int *)0x0;
    do {
      if (0 < param_5) {
        piVar5 = piVar7;
        iVar6 = param_3;
        do {
          while( true ) {
            (**(code **)(*param_1 + 0xc))(param_1,iVar6,param_4);
            iVar4 = *param_2;
            if (0 < *piVar5) break;
            iVar6 = iVar6 + 1;
            *(int *)(iVar4 + (intptr_t)piVar5) = 0;
            piVar5 = piVar5 + 1;
            if (iVar6 == param_5 + param_3) goto code_r0x00e159f2;
          }
          iVar3 = func_0x00e147b0(param_1,2);
          iVar6 = iVar6 + 1;
          *(int *)(iVar4 + (intptr_t)piVar5) = iVar3 + 2;
          piVar5 = piVar5 + 1;
        } while (iVar6 != param_5 + param_3);
      }
code_r0x00e159f2:
      piVar7 = piVar7 + param_5;
      param_4 = param_4 + 1;
    } while (param_4 != param_6);
  }
  return;
}



