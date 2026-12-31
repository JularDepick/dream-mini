/* class: TGenUnitBasinEdge */
#include "gen/game/TGenUnitBasinEdge.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e16e74(int param_1 = 0, int *param_2 = 0, int param_3 = 0, int param_4 = 0, int param_5 = 0, int param_6 = 0);
extern "C" int func_0x00d292f4(...);
extern "C" int func_0x018414b4(...);

TGenUnitBasinEdge::TGenUnitBasinEdge()
{
}

// ---- ~TGenUnitBasinEdge @ 00e143d0 ----
TGenUnitBasinEdge::~TGenUnitBasinEdge()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  TerrIDGenUnit::~TerrIDGenUnit();
  return;
}

void TGenUnitBasinEdge::genTerrainIDs(_cg_tmpl_std_vector_int_std_allocator_int& arg0, int arg1, int arg2, int arg3, int arg4)
{
  auto_00e16e74((int)((uintptr_t)this), (int *)((uintptr_t)&arg0), (int)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)), (int)((uintptr_t)(arg3)), (int)((uintptr_t)(arg4)));
}

static_assert(sizeof(TGenUnitBasinEdge_layout32) == 4, "sizeof mismatch for TGenUnitBasinEdge");
static_assert(offsetof(TGenUnitBasinEdge_layout32, f0000_vfptr) == 0, "offset mismatch");


static void auto_00e16e74(int param_1, int *param_2, int param_3, int param_4, int param_5, int param_6){
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iStack_4c;
  int iStack_44;
  int aiStack_34 [4];
  
  aiStack_34[1] = 0;
  aiStack_34[2] = 0;
  aiStack_34[0] = 0;
  iVar7 = param_5 + 2;
  (**(code **)(**(int **)(param_1 + 0x28) + 0x10))
            (*(int **)(param_1 + 0x28),aiStack_34,param_3 + -1,param_4 + -1,iVar7,param_6 + 2);
  uVar3 = param_6 * param_5;
  uVar5 = param_2[1] - *param_2 >> 2;
  if (uVar5 < uVar3) {
    func_0x00d292f4(param_2,uVar3 - uVar5);
  }
  else if (uVar3 < uVar5) {
    param_2[1] = *param_2 + uVar3 * 4;
  }
  if (0 < param_6) {
    iVar10 = iVar7 * -4;
    iStack_44 = 0;
    iStack_4c = 1;
    do {
      if (0 < param_5) {
        iVar4 = 0;
        iVar9 = param_5 * 8 + 0x10 + iStack_44;
        iVar6 = iVar7 * 4 + iStack_44;
        iVar8 = iStack_44;
        do {
          while( true ) {
            iVar2 = iVar6 + 4;
            iVar4 = iVar4 + 1;
            if (*(int *)(aiStack_34[0] + iVar2) == 0x17) break;
code_r0x00e16f16:
            iVar8 = iVar8 + 4;
            iVar9 = iVar9 + 4;
            *(int *)(iVar6 + *param_2 + iVar10) = *(int *)(aiStack_34[0] + iVar2);
            iVar6 = iVar2;
            if (iVar4 == param_5) goto code_r0x00e16fae;
          }
          if (((((*(int *)(aiStack_34[0] + iVar8 + 4) == 0x17) &&
                (*(int *)(aiStack_34[0] + iVar6 + 8) == 0x17)) &&
               (*(int *)(aiStack_34[0] + iVar6) == 0x17)) &&
              ((*(int *)(aiStack_34[0] + iVar9 + 4) == 0x17 &&
               (*(int *)(aiStack_34[0] + iVar8) == 0x17)))) &&
             ((*(int *)(aiStack_34[0] + iVar8 + 8) == 0x17 &&
              ((*(int *)(aiStack_34[0] + iVar9) == 0x17 &&
               (*(int *)(aiStack_34[0] + iVar9 + 8) == 0x17)))))) goto code_r0x00e16f16;
          *(undefined4 *)(iVar6 + *param_2 + iVar10) = 0x18;
          iVar8 = iVar8 + 4;
          iVar9 = iVar9 + 4;
          iVar6 = iVar2;
        } while (iVar4 != param_5);
      }
code_r0x00e16fae:
      iStack_44 = iStack_44 + iVar7 * 4;
      iVar10 = iVar10 + -8;
      bVar1 = iStack_4c < param_6;
      iStack_4c = iStack_4c + 1;
    } while (bVar1);
  }
  if (aiStack_34[0] != 0) {
    func_0x018414b4();
  }
  return;
}



