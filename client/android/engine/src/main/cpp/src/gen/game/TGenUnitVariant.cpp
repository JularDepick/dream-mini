/* class: TGenUnitVariant */
#include "gen/game/TGenUnitVariant.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e17010(int *param_1 = 0, int *param_2 = 0, int param_3 = 0, int param_4 = 0, int param_5 = 0, int param_6 = 0);
extern "C" int func_0x00d292f4(...);
extern "C" int func_0x00e147b0(...);

TGenUnitVariant::TGenUnitVariant()
{
}

// ---- ~TGenUnitVariant @ 00e14394 ----
TGenUnitVariant::~TGenUnitVariant()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  TerrIDGenUnit::~TerrIDGenUnit();
  return;
}

void TGenUnitVariant::genTerrainIDs(_cg_tmpl_std_vector_int_std_allocator_int& arg0, int arg1, int arg2, int arg3, int arg4)
{
  auto_00e17010((int *)((uintptr_t)this), (int *)((uintptr_t)&arg0), (int)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)), (int)((uintptr_t)(arg3)), (int)((uintptr_t)(arg4)));
}

static_assert(sizeof(TGenUnitVariant_layout32) == 4, "sizeof mismatch for TGenUnitVariant");
static_assert(offsetof(TGenUnitVariant_layout32, f0000_vfptr) == 0, "offset mismatch");


/* WARNING: Removing unreachable block (ram,0x00e170fe) */

static void auto_00e17010(int *param_1, int *param_2, int param_3, int param_4, int param_5, int param_6){
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piStack_48;
  
  iVar5 = param_5;
  iVar1 = param_6;
  (**(code **)(*(int *)param_1[10] + 0x10))();
  iVar4 = *param_2;
  uVar3 = param_6 * param_5;
  uVar2 = param_2[1] - iVar4 >> 2;
  if (uVar2 < uVar3) {
    func_0x00d292f4(param_2,uVar3 - uVar2,uVar3,iVar4,iVar5,iVar1);
  }
  else if (uVar3 < uVar2) {
    param_2[1] = iVar4 + uVar3 * 4;
  }
  if (0 < param_6) {
    param_6 = param_6 + param_4;
    piStack_48 = (int *)0x0;
    do {
      if (0 < param_5) {
        iVar5 = param_3;
        piVar6 = piStack_48;
        do {
          while( true ) {
            (**(code **)(*param_1 + 0xc))
                      (param_1,(intptr_t)(((uintptr_t)(iVar5 >> 0x1f) >> 0x1d) + iVar5) >> 3,
                       (intptr_t)(((uintptr_t)(param_4 >> 0x1f) >> 0x1d) + param_4) >> 3);
            if (*piVar6 == 0x17) break;
            *(int *)(*param_2 + (intptr_t)piVar6) = *piVar6;
code_r0x00e170a4:
            iVar5 = iVar5 + 1;
            piVar6 = piVar6 + 1;
            if (iVar5 == param_3 + param_5) goto code_r0x00e170e2;
          }
          iVar1 = func_0x00e147b0(param_1,3);
          iVar4 = *param_2;
          if (iVar1 != 0) {
            if (iVar1 == 1) {
              *(undefined4 *)(iVar4 + (intptr_t)piVar6) = 0x1a;
            }
            else {
              *(undefined4 *)(iVar4 + (intptr_t)piVar6) = 0x17;
            }
            goto code_r0x00e170a4;
          }
          iVar5 = iVar5 + 1;
          *(undefined4 *)(iVar4 + (intptr_t)piVar6) = 0x19;
          piVar6 = piVar6 + 1;
        } while (iVar5 != param_3 + param_5);
      }
code_r0x00e170e2:
      piStack_48 = piStack_48 + param_5;
      param_4 = param_4 + 1;
    } while (param_4 != param_6);
  }
  return;
}



