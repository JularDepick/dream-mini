/* class: TGenUnitAddIsland */
#include "gen/game/TGenUnitAddIsland.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e14b6c(int *param_1 = 0, int *param_2 = 0, int param_3 = 0, int param_4 = 0, int param_5 = 0, int param_6 = 0);
extern "C" int func_0x00d292f4(...);
extern "C" int func_0x00e147b0(...);
extern "C" int func_0x018414b4(...);

TGenUnitAddIsland::TGenUnitAddIsland()
{
}

// ---- ~TGenUnitAddIsland @ 00e14718 ----
TGenUnitAddIsland::~TGenUnitAddIsland()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  TerrIDGenUnit::~TerrIDGenUnit();
  return;
}

void TGenUnitAddIsland::genTerrainIDs(_cg_tmpl_std_vector_int_std_allocator_int& arg0, int arg1, int arg2, int arg3, int arg4)
{
  auto_00e14b6c((int *)((uintptr_t)this), (int *)((uintptr_t)&arg0), (int)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)), (int)((uintptr_t)(arg3)), (int)((uintptr_t)(arg4)));
}

static_assert(sizeof(TGenUnitAddIsland_layout32) == 4, "sizeof mismatch for TGenUnitAddIsland");
static_assert(offsetof(TGenUnitAddIsland_layout32, f0000_vfptr) == 0, "offset mismatch");


static void auto_00e14b6c(int *param_1, int *param_2, int param_3, int param_4, int param_5, int param_6){
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iStack_68;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iStack_34 = 0;
  iVar3 = param_5 + 2;
  uStack_30 = 0;
  uStack_2c = 0;
  (**(code **)(*(int *)param_1[10] + 0x10))
            ((int *)param_1[10],&iStack_34,param_3 + -1,param_4 + -1,iVar3,param_6 + 2);
  uVar8 = param_5 * param_6;
  uVar4 = param_2[1] - *param_2 >> 2;
  if (uVar4 < uVar8) {
    func_0x00d292f4(param_2,uVar8 - uVar4);
  }
  else if (uVar8 < uVar4) {
    param_2[1] = *param_2 + uVar8 * 4;
  }
  if (0 < param_6) {
    iStack_54 = iVar3 * 8;
    iStack_50 = 0;
    iStack_68 = 0;
    iStack_58 = 1;
    do {
      if (0 < param_5) {
        iVar10 = iStack_50 << 2;
        iVar11 = param_3;
        iVar13 = iStack_54;
        do {
          while( true ) {
            iVar7 = *(int *)(iStack_34 + iVar10);
            iVar5 = *(int *)(iStack_34 + iVar10 + 8);
            iVar6 = *(int *)(iStack_34 + iVar13);
            iVar9 = *(int *)(iStack_34 + iVar13 + 8);
            iVar12 = *(int *)(iStack_34 + iVar10 + iVar3 * 4 + 4);
            (**(code **)(*param_1 + 0xc))(param_1,iVar11,param_4 + -1 + iStack_58);
            if (iVar12 != 0) break;
            if (((iVar5 == 0 && iVar7 == 0) && iVar6 == 0) && iVar9 == 0) goto code_r0x00e14cc6;
            iVar12 = 1;
            if (iVar7 == 0) {
code_r0x00e14c38:
              iVar7 = 1;
              iVar2 = iVar12;
              if (iVar5 == 0) goto code_r0x00e14c44;
code_r0x00e14d68:
              iVar2 = iVar12 + 1;
              iVar12 = func_0x00e147b0(param_1,iVar12);
              if (iVar12 != 0) goto code_r0x00e14c44;
            }
            else {
              iVar2 = func_0x00e147b0(param_1,1);
              iVar12 = 2;
              if (iVar2 != 0) goto code_r0x00e14c38;
              iVar2 = iVar12;
              if (iVar5 != 0) goto code_r0x00e14d68;
code_r0x00e14c44:
              iVar5 = iVar7;
            }
            iVar7 = iVar2;
            if (iVar6 != 0) {
              iVar7 = iVar2 + 1;
              iVar12 = func_0x00e147b0(param_1,iVar2);
              if (iVar12 == 0) {
                iVar5 = iVar6;
              }
            }
            if ((iVar9 != 0) && (iVar6 = func_0x00e147b0(param_1,iVar7), iVar6 == 0)) {
              iVar5 = iVar9;
            }
            iVar6 = func_0x00e147b0(param_1,3);
            if (iVar6 == 0) {
              *(int *)(*param_2 + iVar10 + iStack_68) = iVar5;
            }
            else if (iVar5 == 8) {
              *(undefined4 *)(*param_2 + iVar10 + iStack_68) = 9;
            }
            else {
              *(undefined4 *)(*param_2 + iVar10 + iStack_68) = 0;
            }
code_r0x00e14c6c:
            iVar11 = iVar11 + 1;
            iVar10 = iVar10 + 4;
            iVar13 = iVar13 + 4;
            if (iVar11 == param_5 + param_3) goto code_r0x00e14ce0;
          }
          if (((0 < iVar12) && ((((iVar7 == 0 || (iVar5 == 0)) || (iVar6 == 0)) || (iVar9 == 0))))
             && (iVar5 = func_0x00e147b0(param_1,5), iVar5 == 0)) {
            if (iVar12 == 8) {
              *(undefined4 *)(*param_2 + iVar10 + iStack_68) = 9;
            }
            else {
              *(undefined4 *)(*param_2 + iVar10 + iStack_68) = 0;
            }
            goto code_r0x00e14c6c;
          }
code_r0x00e14cc6:
          iVar11 = iVar11 + 1;
          *(int *)(*param_2 + iVar10 + iStack_68) = iVar12;
          iVar10 = iVar10 + 4;
          iVar13 = iVar13 + 4;
        } while (iVar11 != param_5 + param_3);
      }
code_r0x00e14ce0:
      iStack_68 = iStack_68 + -8;
      iStack_54 = iStack_54 + iVar3 * 4;
      iStack_50 = iStack_50 + iVar3;
      bVar1 = iStack_58 < param_6;
      iStack_58 = iStack_58 + 1;
    } while (bVar1);
  }
  if (iStack_34 != 0) {
    func_0x018414b4();
  }
  return;
}



