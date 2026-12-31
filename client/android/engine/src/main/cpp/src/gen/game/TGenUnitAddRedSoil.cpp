/* class: TGenUnitAddRedSoil */
#include "gen/game/TGenUnitAddRedSoil.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e14de4(int *param_1 = 0, int *param_2 = 0, int param_3 = 0, int param_4 = 0, int param_5 = 0, int param_6 = 0);
extern "C" int func_0x00d292f4(...);
extern "C" int func_0x00e147b0(...);
extern "C" int func_0x018414b4(...);

TGenUnitAddRedSoil::TGenUnitAddRedSoil()
{
}

// ---- ~TGenUnitAddRedSoil @ 00e146dc ----
TGenUnitAddRedSoil::~TGenUnitAddRedSoil()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  TerrIDGenUnit::~TerrIDGenUnit();
  return;
}

void TGenUnitAddRedSoil::genTerrainIDs(_cg_tmpl_std_vector_int_std_allocator_int& arg0, int arg1, int arg2, int arg3, int arg4)
{
  auto_00e14de4((int *)((uintptr_t)this), (int *)((uintptr_t)&arg0), (int)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)), (int)((uintptr_t)(arg3)), (int)((uintptr_t)(arg4)));
}

static_assert(sizeof(TGenUnitAddRedSoil_layout32) == 4, "sizeof mismatch for TGenUnitAddRedSoil");
static_assert(offsetof(TGenUnitAddRedSoil_layout32, f0000_vfptr) == 0, "offset mismatch");


static void auto_00e14de4(int *param_1, int *param_2, int param_3, int param_4, int param_5, int param_6){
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
  int iVar11;
  int iVar12;
  int iStack_68;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int aiStack_34 [4];
  
  aiStack_34[0] = 0;
  iVar2 = param_5 + 2;
  aiStack_34[1] = 0;
  aiStack_34[2] = 0;
  (**(code **)(*(int *)param_1[10] + 0x10))
            ((int *)param_1[10],aiStack_34,param_3 + -1,param_4 + -1,iVar2,param_6 + 2);
  uVar5 = param_5 * param_6;
  uVar3 = param_2[1] - *param_2 >> 2;
  if (uVar3 < uVar5) {
    func_0x00d292f4(param_2,uVar5 - uVar3);
  }
  else if (uVar5 < uVar3) {
    param_2[1] = *param_2 + uVar5 * 4;
  }
  if (0 < param_6) {
    iStack_54 = iVar2 * 8;
    iStack_50 = 0;
    iStack_68 = 0;
    iStack_58 = 1;
    do {
      if (0 < param_5) {
        iVar8 = iStack_50 << 2;
        iVar11 = param_3;
        iVar12 = iStack_54;
        do {
          iVar9 = *(int *)(aiStack_34[0] + iVar12);
          iVar10 = *(int *)(aiStack_34[0] + iVar8);
          iVar7 = *(int *)(aiStack_34[0] + iVar12 + 8);
          iVar4 = *(int *)(aiStack_34[0] + iVar8 + 8);
          iVar6 = *(int *)(aiStack_34[0] + iVar8 + iVar2 * 4 + 4);
          (**(code **)(*param_1 + 0xc))(param_1,iVar11,param_4 + -1 + iStack_58);
          if (((iVar7 == 0 && (iVar9 == 0 && (iVar4 == 0 && iVar10 == 0))) && iVar6 == 0) &&
             (iVar4 = func_0x00e147b0(param_1,100), iVar4 == 0)) {
            *(undefined4 *)(*param_2 + iVar8 + iStack_68) = 0xb;
          }
          else {
            *(int *)(*param_2 + iVar8 + iStack_68) = iVar6;
          }
          iVar12 = iVar12 + 4;
          iVar11 = iVar11 + 1;
          iVar8 = iVar8 + 4;
        } while (iVar11 != param_5 + param_3);
      }
      iStack_68 = iStack_68 + -8;
      iStack_54 = iStack_54 + iVar2 * 4;
      iStack_50 = iStack_50 + iVar2;
      bVar1 = iStack_58 < param_6;
      iStack_58 = iStack_58 + 1;
    } while (bVar1);
  }
  if (aiStack_34[0] != 0) {
    func_0x018414b4();
  }
  return;
}



