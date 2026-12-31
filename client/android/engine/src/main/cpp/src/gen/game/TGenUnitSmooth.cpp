/* class: TGenUnitSmooth */
#include "gen/game/TGenUnitSmooth.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e15dcc(int *param_1 = 0, int *param_2 = 0, int param_3 = 0, int param_4 = 0, int param_5 = 0, int param_6 = 0);
extern "C" int func_0x00d292f4(...);
extern "C" int func_0x00e147b0(...);
extern "C" int func_0x018414b4(...);

TGenUnitSmooth::TGenUnitSmooth()
{
}

// ---- ~TGenUnitSmooth @ 00e144c0 ----
TGenUnitSmooth::~TGenUnitSmooth()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  TerrIDGenUnit::~TerrIDGenUnit();
  return;
}

void TGenUnitSmooth::genTerrainIDs(_cg_tmpl_std_vector_int_std_allocator_int& arg0, int arg1, int arg2, int arg3, int arg4)
{
  auto_00e15dcc((int *)((uintptr_t)this), (int *)((uintptr_t)&arg0), (int)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)), (int)((uintptr_t)(arg3)), (int)((uintptr_t)(arg4)));
}

static_assert(sizeof(TGenUnitSmooth_layout32) == 4, "sizeof mismatch for TGenUnitSmooth");
static_assert(offsetof(TGenUnitSmooth_layout32, f0000_vfptr) == 0, "offset mismatch");


static void auto_00e15dcc(int *param_1, int *param_2, int param_3, int param_4, int param_5, int param_6){
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  int iStack_54;
  int iStack_50;
  int aiStack_34 [4];
  
  aiStack_34[0] = 0;
  iVar1 = param_5 + 2;
  aiStack_34[1] = 0;
  aiStack_34[2] = 0;
  (**(code **)(*(int *)param_1[10] + 0x10))
            ((int *)param_1[10],aiStack_34,param_3 + -1,param_4 + -1,iVar1,param_6 + 2);
  uVar3 = param_5 * param_6;
  uVar2 = param_2[1] - *param_2 >> 2;
  if (uVar2 < uVar3) {
    func_0x00d292f4(param_2,uVar3 - uVar2);
  }
  else if (uVar3 < uVar2) {
    param_2[1] = *param_2 + uVar3 * 4;
  }
  if (0 < param_6) {
    iVar9 = iVar1 * -4;
    iStack_54 = 1;
    iStack_50 = iVar1 * 4;
    do {
      if (0 < param_5) {
        iVar6 = iStack_50;
        iVar8 = param_3;
        do {
          iVar4 = *(int *)(aiStack_34[0] + iVar6);
          iVar5 = aiStack_34[0] + iVar6;
          iVar7 = *(int *)(iVar5 + (-2 - param_5) * 4 + 4);
          bVar10 = iVar4 == *(int *)(iVar5 + 8);
          if (iVar7 == *(int *)(iVar5 + iVar1 * 4 + 4)) {
            if (bVar10) {
              (**(code **)(*param_1 + 0xc))(param_1,iVar8,param_4 + -1 + iStack_54);
              iVar5 = func_0x00e147b0(param_1,2);
              if (iVar5 == 0) {
                iVar7 = iVar4;
              }
            }
          }
          else {
            iVar7 = *(int *)(aiStack_34[0] + iVar6 + 4);
            if (bVar10) {
              iVar7 = iVar4;
            }
          }
          iVar8 = iVar8 + 1;
          *(int *)(*param_2 + iVar9 + iVar6) = iVar7;
          iVar6 = iVar6 + 4;
        } while (iVar8 != param_5 + param_3);
      }
      iVar9 = iVar9 + -8;
      iStack_50 = iStack_50 + iVar1 * 4;
      bVar10 = iStack_54 < param_6;
      iStack_54 = iStack_54 + 1;
    } while (bVar10);
  }
  if (aiStack_34[0] != 0) {
    func_0x018414b4();
  }
  return;
}



