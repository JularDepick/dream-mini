/* class: TGenUnitAirlandEdge */
#include "gen/game/TGenUnitAirlandEdge.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e17138(int *param_1 = 0, int *param_2 = 0, int param_3 = 0, int param_4 = 0, int param_5 = 0, int param_6 = 0);
extern "C" int func_0x00d292f4(...);
extern "C" int func_0x00e14af0(...);
extern "C" int func_0x018414b4(...);

TGenUnitAirlandEdge::TGenUnitAirlandEdge()
{
}

// ---- ~TGenUnitAirlandEdge @ 00e14358 ----
TGenUnitAirlandEdge::~TGenUnitAirlandEdge()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  TerrIDGenUnit::~TerrIDGenUnit();
  return;
}

void TGenUnitAirlandEdge::genTerrainIDs(_cg_tmpl_std_vector_int_std_allocator_int& arg0, int arg1, int arg2, int arg3, int arg4)
{
  auto_00e17138((int *)((uintptr_t)this), (int *)((uintptr_t)&arg0), (int)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)), (int)((uintptr_t)(arg3)), (int)((uintptr_t)(arg4)));
}

// ---- isAirlandCenter @ 00e14af0
bool TGenUnitAirlandEdge::isAirlandCenter(int arg1)
{
  return ((uint32_t)((arg1 - 0x21)) < (uint32_t)(5));
}

static_assert(sizeof(TGenUnitAirlandEdge_layout32) == 4, "sizeof mismatch for TGenUnitAirlandEdge");
static_assert(offsetof(TGenUnitAirlandEdge_layout32, f0000_vfptr) == 0, "offset mismatch");


static void auto_00e17138(int *param_1, int *param_2, int param_3, int param_4, int param_5, int param_6){
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int aiStack_34 [4];
  
  iVar11 = param_5 + 2;
  aiStack_34[1] = 0;
  aiStack_34[2] = 0;
  aiStack_34[0] = 0;
  (**(code **)(*(int *)param_1[10] + 0x10))
            ((int *)param_1[10],aiStack_34,param_3 + -1,param_4 + -1,iVar11,param_6 + 2);
  uVar7 = param_5 * param_6;
  uVar2 = param_2[1] - *param_2 >> 2;
  if (uVar2 < uVar7) {
    func_0x00d292f4(param_2,uVar7 - uVar2);
  }
  else if (uVar7 < uVar2) {
    param_2[1] = *param_2 + uVar7 * 4;
  }
  iVar8 = 0;
  if (0 < param_6) {
    do {
      if (0 < param_5) {
        iVar3 = (iVar8 + 1) * iVar11;
        iVar9 = (iVar8 * param_5 - iVar3) * 4;
        iVar12 = iVar3 * 4;
        iVar13 = param_3;
        do {
          while( true ) {
            (**(code **)(*param_1 + 0xc))(param_1,iVar13,param_4 + iVar8);
            iVar14 = iVar12 + 4;
            uVar10 = *(undefined4 *)(aiStack_34[0] + iVar14);
            iVar1 = func_0x00e14af0(param_1,uVar10);
            if (iVar1 != 0) break;
code_r0x00e171f4:
            *(undefined4 *)(iVar12 + *param_2 + iVar9) = uVar10;
            iVar13 = iVar13 + 1;
            iVar12 = iVar14;
            if (iVar13 == param_3 + param_5) goto code_r0x00e1726c;
          }
          iVar1 = aiStack_34[0] + iVar12;
          uVar5 = *(undefined4 *)(aiStack_34[0] + iVar12);
          uVar4 = *(undefined4 *)(iVar1 + 8);
          uVar6 = *(undefined4 *)(iVar1 + ((iVar8 + 2) * iVar11 - iVar3) * 4 + 4);
          iVar1 = func_0x00e14af0(param_1,*(undefined4 *)(iVar1 + (iVar8 * iVar11 - iVar3) * 4 + 4))
          ;
          if ((((iVar1 != 0) && (iVar1 = func_0x00e14af0(param_1,uVar4), iVar1 != 0)) &&
              (iVar1 = func_0x00e14af0(param_1,uVar5), iVar1 != 0)) &&
             (iVar1 = func_0x00e14af0(param_1,uVar6), iVar1 != 0)) goto code_r0x00e171f4;
          *(undefined4 *)(iVar12 + *param_2 + iVar9) = 0x26;
          iVar13 = iVar13 + 1;
          iVar12 = iVar14;
        } while (iVar13 != param_3 + param_5);
      }
code_r0x00e1726c:
      iVar8 = iVar8 + 1;
    } while (iVar8 < param_6);
  }
  if (aiStack_34[0] != 0) {
    func_0x018414b4();
  }
  return;
}



