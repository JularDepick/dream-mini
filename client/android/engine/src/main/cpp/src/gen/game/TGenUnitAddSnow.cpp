/* class: TGenUnitAddSnow */
#include "gen/game/TGenUnitAddSnow.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e14f64(int *param_1 = 0, int *param_2 = 0, int param_3 = 0, int param_4 = 0, int param_5 = 0, int param_6 = 0);
extern "C" int func_0x00d292f4(...);
extern "C" int func_0x00e147b0(...);
extern "C" int func_0x018414b4(...);

TGenUnitAddSnow::TGenUnitAddSnow()
{
}

// ---- ~TGenUnitAddSnow @ 00e146a0 ----
TGenUnitAddSnow::~TGenUnitAddSnow()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  TerrIDGenUnit::~TerrIDGenUnit();
  return;
}

void TGenUnitAddSnow::genTerrainIDs(_cg_tmpl_std_vector_int_std_allocator_int& arg0, int arg1, int arg2, int arg3, int arg4)
{
  auto_00e14f64((int *)((uintptr_t)this), (int *)((uintptr_t)&arg0), (int)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)), (int)((uintptr_t)(arg3)), (int)((uintptr_t)(arg4)));
}

static_assert(sizeof(TGenUnitAddSnow_layout32) == 4, "sizeof mismatch for TGenUnitAddSnow");
static_assert(offsetof(TGenUnitAddSnow_layout32, f0000_vfptr) == 0, "offset mismatch");


static void auto_00e14f64(int *param_1, int *param_2, int param_3, int param_4, int param_5, int param_6){
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iStack_4c;
  int iStack_48;
  int aiStack_34 [4];
  
  aiStack_34[0] = 0;
  aiStack_34[1] = 0;
  aiStack_34[2] = 0;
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
  if (0 < param_6) {
    iVar4 = (param_5 + 2) * 4;
    iStack_48 = 0;
    iStack_4c = 1;
    do {
      if (0 < param_5) {
        iVar6 = iStack_48 << 2;
        iVar5 = param_3;
        do {
          while (iVar7 = *(int *)(aiStack_34[0] + iVar6 + iVar4 + 4),
                (**(code **)(*param_1 + 0xc))(param_1,iVar5,param_4 + -1 + iStack_4c), iVar7 == 0) {
            *(undefined4 *)(*param_2 + iVar6) = 0;
code_r0x00e15004:
            iVar5 = iVar5 + 1;
            iVar6 = iVar6 + 4;
            if (iVar5 == param_3 + param_5) goto code_r0x00e15040;
          }
          iVar7 = func_0x00e147b0(param_1,5);
          if (iVar7 != 0) {
            *(undefined4 *)(*param_2 + iVar6) = 1;
            goto code_r0x00e15004;
          }
          iVar5 = iVar5 + 1;
          *(undefined4 *)(*param_2 + iVar6) = 8;
          iVar6 = iVar6 + 4;
        } while (iVar5 != param_3 + param_5);
      }
code_r0x00e15040:
      iStack_48 = iStack_48 + param_5;
      iVar4 = iVar4 + 8;
      bVar1 = iStack_4c < param_6;
      iStack_4c = iStack_4c + 1;
    } while (bVar1);
  }
  if (aiStack_34[0] != 0) {
    func_0x018414b4();
  }
  return;
}



