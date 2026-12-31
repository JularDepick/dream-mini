/* class: TGenUnitSwampRiver */
#include "gen/game/TGenUnitSwampRiver.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e15f3c(int *param_1 = 0, int *param_2 = 0, int param_3 = 0, int param_4 = 0, int param_5 = 0, int param_6 = 0);
extern "C" int func_0x00d292f4(...);
extern "C" int func_0x00e147b0(...);
extern "C" int func_0x018414b4(...);

TGenUnitSwampRiver::TGenUnitSwampRiver()
{
}

// ---- ~TGenUnitSwampRiver @ 00e14484 ----
TGenUnitSwampRiver::~TGenUnitSwampRiver()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  TerrIDGenUnit::~TerrIDGenUnit();
  return;
}

void TGenUnitSwampRiver::genTerrainIDs(_cg_tmpl_std_vector_int_std_allocator_int& arg0, int arg1, int arg2, int arg3, int arg4)
{
  auto_00e15f3c((int *)((uintptr_t)this), (int *)((uintptr_t)&arg0), (int)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)), (int)((uintptr_t)(arg3)), (int)((uintptr_t)(arg4)));
}

static_assert(sizeof(TGenUnitSwampRiver_layout32) == 4, "sizeof mismatch for TGenUnitSwampRiver");
static_assert(offsetof(TGenUnitSwampRiver_layout32, f0000_vfptr) == 0, "offset mismatch");


static void auto_00e15f3c(int *param_1, int *param_2, int param_3, int param_4, int param_5, int param_6){
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int aiStack_34 [4];
  
  aiStack_34[1] = 0;
  aiStack_34[2] = 0;
  aiStack_34[0] = 0;
  (**(code **)(*(int *)param_1[10] + 0x10))
            ((int *)param_1[10],aiStack_34,param_3 + -1,param_4 + -1,param_5 + 2,param_6 + 2);
  uVar3 = param_5 * param_6;
  uVar2 = param_2[1] - *param_2 >> 2;
  if (uVar2 < uVar3) {
    func_0x00d292f4(param_2,uVar3 - uVar2);
  }
  else if (uVar3 < uVar2) {
    param_2[1] = *param_2 + uVar3 * 4;
  }
  iVar4 = 0;
  if (0 < param_6) {
    do {
      if (0 < param_5) {
        iVar5 = iVar4 * param_5 * 4;
        iVar7 = param_3;
        do {
          while( true ) {
            (**(code **)(*param_1 + 0xc))(param_1,iVar7,param_4 + iVar4);
            iVar6 = *(int *)(aiStack_34[0] + iVar5 +
                             ((iVar4 + 1) * (param_5 + 2) - iVar4 * param_5) * 4 + 4);
            if (iVar6 == 5) break;
            if ((iVar6 == 0x11) || (iVar6 == 7)) {
              iVar1 = func_0x00e147b0(param_1,8);
              goto code_r0x00e16014;
            }
code_r0x00e15fe6:
            *(int *)(*param_2 + iVar5) = iVar6;
code_r0x00e15fec:
            iVar7 = iVar7 + 1;
            iVar5 = iVar5 + 4;
            if (iVar7 == param_5 + param_3) goto code_r0x00e1603c;
          }
          iVar1 = func_0x00e147b0(param_1,6);
code_r0x00e16014:
          if (iVar1 != 0) goto code_r0x00e15fe6;
          *(undefined4 *)(*param_2 + iVar5) = 0x12;
          iVar6 = param_1[1];
          if (iVar6 == 5) {
            *(undefined4 *)(*param_2 + iVar5) = 0x1b;
            iVar6 = param_1[1];
          }
          if (iVar6 != 6) goto code_r0x00e15fec;
          iVar7 = iVar7 + 1;
          *(undefined4 *)(*param_2 + iVar5) = 0x20;
          iVar5 = iVar5 + 4;
        } while (iVar7 != param_5 + param_3);
      }
code_r0x00e1603c:
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_6);
  }
  if (aiStack_34[0] != 0) {
    func_0x018414b4();
  }
  return;
}



