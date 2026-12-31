/* class: TGenUnitPlanetsAirLandSub */
#include "gen/game/TGenUnitPlanetsAirLandSub.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e172cc(int *param_1 = 0, int *param_2 = 0, int param_3 = 0, int param_4 = 0, int param_5 = 0, int param_6 = 0);
extern "C" int func_0x00d292f4(...);
extern "C" int func_0x00e147b0(...);
extern "C" int func_0x018414b4(...);

TGenUnitPlanetsAirLandSub::TGenUnitPlanetsAirLandSub()
{
}

// ---- ~TGenUnitPlanetsAirLandSub @ 00e1431c ----
TGenUnitPlanetsAirLandSub::~TGenUnitPlanetsAirLandSub()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  TerrIDGenUnit::~TerrIDGenUnit();
  return;
}

void TGenUnitPlanetsAirLandSub::genTerrainIDs(_cg_tmpl_std_vector_int_std_allocator_int& arg0, int arg1, int arg2, int arg3, int arg4)
{
  auto_00e172cc((int *)((uintptr_t)this), (int *)((uintptr_t)&arg0), (int)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)), (int)((uintptr_t)(arg3)), (int)((uintptr_t)(arg4)));
}

static_assert(sizeof(TGenUnitPlanetsAirLandSub_layout32) == 4, "sizeof mismatch for TGenUnitPlanetsAirLandSub");
static_assert(offsetof(TGenUnitPlanetsAirLandSub_layout32, f0000_vfptr) == 0, "offset mismatch");


static void auto_00e172cc(int *param_1, int *param_2, int param_3, int param_4, int param_5, int param_6){
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int aiStack_34 [4];
  
  aiStack_34[1] = 0;
  aiStack_34[2] = 0;
  aiStack_34[0] = 0;
  (**(code **)(*(int *)param_1[10] + 0x10))
            ((int *)param_1[10],aiStack_34,param_3,param_4,param_5,param_6);
  uVar1 = param_6 * param_5;
  uVar4 = param_2[1] - *param_2 >> 2;
  if (uVar4 < uVar1) {
    func_0x00d292f4(param_2,uVar1 - uVar4);
  }
  else if (uVar1 < uVar4) {
    param_2[1] = *param_2 + uVar1 * 4;
  }
  if (0 < param_6) {
    iVar2 = (param_5 + -1) * (param_6 + -1);
    param_6 = param_6 + param_4;
    iVar6 = 0;
    do {
      if (0 < param_5) {
        iVar7 = iVar6 << 2;
        iVar3 = iVar6;
        do {
          while( true ) {
            (**(code **)(*param_1 + 0xc))(param_1,iVar3 + param_3,param_4);
            iVar5 = *(int *)(aiStack_34[0] + iVar7);
            if (iVar5 != 0x21) break;
            iVar3 = iVar3 + 1;
            iVar7 = iVar7 + 4;
            if (iVar3 == param_5 + iVar6) goto code_r0x00e17388;
          }
          *(undefined4 *)(*param_2 + iVar7) = 0x20;
          if ((iVar5 == 0x20) && (iVar5 = func_0x00e147b0(param_1,4), iVar5 == 0)) {
            if (iVar3 < iVar2) {
              *(undefined4 *)(*param_2 + iVar7) = 0x21;
            }
            if (iVar3 + 1 < iVar2) {
              *(undefined4 *)(*param_2 + iVar7 + 4) = 0x21;
            }
            if (iVar3 + 2 < iVar2) {
              *(undefined4 *)(*param_2 + iVar7 + 8) = 0x21;
            }
          }
          iVar3 = iVar3 + 1;
          iVar7 = iVar7 + 4;
        } while (iVar3 != param_5 + iVar6);
      }
code_r0x00e17388:
      iVar6 = param_5 + iVar6;
      param_4 = param_4 + 1;
      param_3 = param_3 - param_5;
    } while (param_4 != param_6);
  }
  if (aiStack_34[0] != 0) {
    func_0x018414b4();
  }
  return;
}



