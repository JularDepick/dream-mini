/* class: TGenUnitRiver */
#include "gen/game/TGenUnitRiver.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e157bc(int param_1 = 0, int *param_2 = 0, int param_3 = 0, int param_4 = 0, int param_5 = 0, int param_6 = 0);
extern "C" int func_0x00d292f4(...);
extern "C" int func_0x018414b4(...);

TGenUnitRiver::TGenUnitRiver()
{
}

// ---- ~TGenUnitRiver @ 00e145b0 ----
TGenUnitRiver::~TGenUnitRiver()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  TerrIDGenUnit::~TerrIDGenUnit();
  return;
}

void TGenUnitRiver::genTerrainIDs(_cg_tmpl_std_vector_int_std_allocator_int& arg0, int arg1, int arg2, int arg3, int arg4)
{
  auto_00e157bc((int)((uintptr_t)this), (int *)((uintptr_t)&arg0), (int)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)), (int)((uintptr_t)(arg3)), (int)((uintptr_t)(arg4)));
}

static_assert(sizeof(TGenUnitRiver_layout32) == 4, "sizeof mismatch for TGenUnitRiver");
static_assert(offsetof(TGenUnitRiver_layout32, f0000_vfptr) == 0, "offset mismatch");


static void auto_00e157bc(int param_1, int *param_2, int param_3, int param_4, int param_5, int param_6){
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iStack_48;
  int iStack_44;
  int aiStack_34 [4];
  
  aiStack_34[0] = 0;
  iVar10 = param_5 + 2;
  aiStack_34[1] = 0;
  aiStack_34[2] = 0;
  (**(code **)(**(int **)(param_1 + 0x28) + 0x10))
            (*(int **)(param_1 + 0x28),aiStack_34,param_3 + -1,param_4 + -1,iVar10,param_6 + 2);
  uVar5 = param_6 * param_5;
  uVar8 = param_2[1] - *param_2 >> 2;
  if (uVar8 < uVar5) {
    func_0x00d292f4(param_2,uVar5 - uVar8);
  }
  else if (uVar5 < uVar8) {
    param_2[1] = *param_2 + uVar5 * 4;
  }
  if (0 < param_6) {
    iVar12 = iVar10 * -4;
    iVar10 = iVar10 * 4;
    iStack_48 = 1;
    iStack_44 = iVar10;
    do {
      if (0 < param_5) {
        iVar6 = 0;
        iVar9 = iStack_44;
        do {
          while( true ) {
            iVar6 = iVar6 + 1;
            iVar2 = aiStack_34[0] + iVar9;
            iVar3 = *(int *)(iVar2 + iVar10 + 4);
            iVar11 = *(int *)(iVar2 + (-2 - param_5) * 4 + 4);
            iVar4 = iVar9 + 4;
            iVar7 = *(int *)(aiStack_34[0] + iVar4);
            if (((((iVar7 == 0) || (*(int *)(aiStack_34[0] + iVar9) == 0)) ||
                 (*(int *)(iVar2 + 8) == 0)) || ((iVar11 == 0 || (iVar3 == 0)))) ||
               ((iVar7 != *(int *)(aiStack_34[0] + iVar9) ||
                ((iVar7 != *(int *)(iVar2 + 8) || iVar7 != iVar11 || (iVar3 != iVar7)))))) break;
            *(undefined4 *)(iVar9 + *param_2 + iVar12) = 0xffffffff;
code_r0x00e1584a:
            iVar9 = iVar4;
            if (iVar6 == param_5) goto code_r0x00e158c6;
          }
          iVar9 = iVar9 + iVar12;
          *(undefined4 *)(*param_2 + iVar9) = 0x12;
          iVar2 = *(int *)(param_1 + 4);
          if (iVar2 == 5) {
            *(undefined4 *)(*param_2 + iVar9) = 0x1b;
            iVar2 = *(int *)(param_1 + 4);
          }
          if (iVar2 != 6) goto code_r0x00e1584a;
          *(undefined4 *)(*param_2 + iVar9) = 0x20;
          iVar9 = iVar4;
        } while (iVar6 != param_5);
      }
code_r0x00e158c6:
      iVar12 = iVar12 + -8;
      iStack_44 = iStack_44 + iVar10;
      bVar1 = iStack_48 < param_6;
      iStack_48 = iStack_48 + 1;
    } while (bVar1);
  }
  if (aiStack_34[0] != 0) {
    func_0x018414b4();
  }
  return;
}



