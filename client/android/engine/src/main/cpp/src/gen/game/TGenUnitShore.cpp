/* class: TGenUnitShore */
#include "gen/game/TGenUnitShore.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e15b58(int *param_1 = 0, int *param_2 = 0, int param_3 = 0, int param_4 = 0, int param_5 = 0, int param_6 = 0);
extern "C" int func_0x00d292f4(...);
extern "C" int func_0x018414b4(...);

TGenUnitShore::TGenUnitShore()
{
}

// ---- ~TGenUnitShore @ 00e144fc ----
TGenUnitShore::~TGenUnitShore()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  TerrIDGenUnit::~TerrIDGenUnit();
  return;
}

void TGenUnitShore::genTerrainIDs(_cg_tmpl_std_vector_int_std_allocator_int& arg0, int arg1, int arg2, int arg3, int arg4)
{
  auto_00e15b58((int *)((uintptr_t)this), (int *)((uintptr_t)&arg0), (int)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)), (int)((uintptr_t)(arg3)), (int)((uintptr_t)(arg4)));
}

static_assert(sizeof(TGenUnitShore_layout32) == 4, "sizeof mismatch for TGenUnitShore");
static_assert(offsetof(TGenUnitShore_layout32, f0000_vfptr) == 0, "offset mismatch");


static void auto_00e15b58(int *param_1, int *param_2, int param_3, int param_4, int param_5, int param_6){
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iStack_68;
  int aiStack_34 [4];
  
  iVar8 = param_5 + 2;
  aiStack_34[1] = 0;
  aiStack_34[2] = 0;
  aiStack_34[0] = 0;
  (**(code **)(*(int *)param_1[10] + 0x10))
            ((int *)param_1[10],aiStack_34,param_3 + -1,param_4 + -1,iVar8,param_6 + 2);
  uVar1 = param_5 * param_6;
  uVar5 = param_2[1] - *param_2 >> 2;
  if (uVar5 < uVar1) {
    func_0x00d292f4(param_2,uVar1 - uVar5);
  }
  else if (uVar1 < uVar5) {
    param_2[1] = *param_2 + uVar1 * 4;
  }
  iVar6 = 0;
  if (0 < param_6) {
    do {
      if (0 < param_5) {
        iVar10 = 0;
        iVar11 = (iVar6 + 1) * iVar8;
        iVar3 = iVar6 * iVar8 * 4;
        iStack_68 = (iVar11 + 2) * 4;
        iVar4 = (iVar6 + 2) * iVar8 * 4;
        iVar7 = iVar6 * param_5 * 4;
        iVar9 = 0;
        iVar11 = iVar11 * 4;
        iVar12 = iVar3;
        iVar13 = iVar4;
        do {
          (**(code **)(*param_1 + 0xc))(param_1,iVar9 + param_3,param_4 + iVar6);
          iVar9 = iVar9 + 1;
          iVar2 = *(int *)(aiStack_34[0] + iVar11 + 4);
          if (iVar2 == 0xb) {
            if ((((*(int *)(aiStack_34[0] + iVar10 + iVar3 + 4) != 0) &&
                 (*(int *)(aiStack_34[0] + iStack_68) != 0)) &&
                (*(int *)(aiStack_34[0] + iVar11) != 0)) &&
               (*(int *)(iVar4 + aiStack_34[0] + iVar10 + 4) != 0)) goto code_r0x00e15c52;
            *(undefined4 *)(*param_2 + iVar10 + iVar7) = 0xc;
          }
          else if ((((iVar2 == 0) || (iVar2 == 0x12)) || (iVar2 == 0x17)) || (iVar2 - 4U < 2)) {
            if (iVar2 == 4) {
              if (((*(int *)(aiStack_34[0] + iVar10 + iVar3 + 4) == 4) &&
                  (*(int *)(aiStack_34[0] + iStack_68) == 4)) &&
                 ((*(int *)(aiStack_34[0] + iVar11) == 4 &&
                  (*(int *)(iVar4 + aiStack_34[0] + iVar10 + 4) == 4)))) goto code_r0x00e15c52;
              *(undefined4 *)(*param_2 + iVar10 + iVar7) = 0x14;
            }
            else if (iVar2 == 0x17) {
              if (((*(int *)(aiStack_34[0] + iVar12 + 4) == 0x17) &&
                  (*(int *)(aiStack_34[0] + iStack_68) == 0x17)) &&
                 (((*(int *)(aiStack_34[0] + iVar11) == 0x17 &&
                   (((*(int *)(aiStack_34[0] + iVar13 + 4) == 0x17 &&
                     (*(int *)(aiStack_34[0] + iVar12) == 0x17)) &&
                    (*(int *)(aiStack_34[0] + iVar12 + 8) == 0x17)))) &&
                  ((*(int *)(aiStack_34[0] + iVar13) == 0x17 &&
                   (*(int *)(aiStack_34[0] + iVar13 + 8) == 0x17)))))) {
                *(undefined4 *)(*param_2 + iVar10 + iVar7) = 0x17;
              }
              else {
                *(undefined4 *)(*param_2 + iVar10 + iVar7) = 0x18;
              }
            }
            else {
code_r0x00e15c52:
              *(int *)(*param_2 + iVar10 + iVar7) = iVar2;
            }
          }
          else {
            if (((*(int *)(aiStack_34[0] + iVar10 + iVar3 + 4) != 0) &&
                (*(int *)(aiStack_34[0] + iStack_68) != 0)) &&
               ((*(int *)(aiStack_34[0] + iVar11) != 0 &&
                (*(int *)(iVar4 + aiStack_34[0] + iVar10 + 4) != 0)))) goto code_r0x00e15c52;
            *(undefined4 *)(*param_2 + iVar10 + iVar7) = 0x13;
          }
          iVar10 = iVar10 + 4;
          iVar12 = iVar12 + 4;
          iStack_68 = iStack_68 + 4;
          iVar13 = iVar13 + 4;
          iVar11 = iVar11 + 4;
        } while (iVar9 != param_5);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < param_6);
  }
  if (aiStack_34[0] != 0) {
    func_0x018414b4();
  }
  return;
}



