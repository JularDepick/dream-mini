/* class: TGenUnitBiome */
#include "gen/game/TGenUnitBiome.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e1509c(int *param_1 = 0, int *param_2 = 0, int param_3 = 0, int param_4 = 0, int param_5 = 0, int param_6 = 0);
extern "C" int func_0x00d292f4(...);
extern "C" int func_0x00e142dc(...);
extern "C" int func_0x00e14948(...);
extern "C" int func_0x018414b4(...);

TGenUnitBiome::TGenUnitBiome()
{
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
}

TGenUnitBiome::~TGenUnitBiome()
{
}

void TGenUnitBiome::genTerrainIDs(_cg_tmpl_std_vector_int_std_allocator_int& arg0, int arg1, int arg2, int arg3, int arg4)
{
  auto_00e1509c((int *)((uintptr_t)this), (int *)((uintptr_t)&arg0), (int)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)), (int)((uintptr_t)(arg3)), (int)((uintptr_t)(arg4)));
}

int TGenUnitBiome::genRandomBiome()
{
  return (int)0;
}

static_assert(sizeof(TGenUnitBiome_layout32) == 72, "sizeof mismatch for TGenUnitBiome");
static_assert(offsetof(TGenUnitBiome_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(TGenUnitBiome_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(TGenUnitBiome_layout32, f0044_u32) == 68, "offset mismatch");


static void auto_00e1509c(int *param_1, int *param_2, int param_3, int param_4, int param_5, int param_6){
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iStack_44;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  piVar1 = (int *)param_1[10];
  iStack_34 = 0;
  iStack_30 = 0;
  uStack_2c = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))(piVar1,&iStack_34,param_3,param_4,param_5,param_6);
  }
  uVar4 = param_6 * param_5;
  uVar3 = param_2[1] - *param_2 >> 2;
  if (uVar3 < uVar4) {
    func_0x00d292f4(param_2,uVar4 - uVar3);
  }
  else if (uVar4 < uVar3) {
    param_2[1] = *param_2 + uVar4 * 4;
  }
  if (0 < param_6) {
    param_6 = param_6 + param_4;
    iStack_44 = 0;
    do {
      if (0 < param_5) {
        iVar7 = iStack_44 << 2;
        iVar6 = param_3;
code_r0x00e15140:
        do {
          (**(code **)(*param_1 + 0xc))(param_1,iVar6,param_4);
          if ((iStack_30 - iStack_34 >> 2 == 0) || (iVar5 = *(int *)(iStack_34 + iVar7), iVar5 == 0)
             ) {
            iVar5 = func_0x00e142dc(0);
            if ((iVar5 != 0) && (1 < param_1[1] - 5U)) {
              iVar5 = 0;
              goto code_r0x00e15134;
            }
            iVar5 = *param_2;
            uVar2 = func_0x00e14948(param_1);
            *(undefined4 *)(iVar5 + iVar7) = uVar2;
          }
          else if (((iVar5 == 0xb) || (iVar5 == 0x1b)) || (iVar5 == 0x20)) {
code_r0x00e15134:
            *(int *)(*param_2 + iVar7) = iVar5;
          }
          else if (iVar5 == 1) {
            iVar5 = *param_2;
            uVar2 = func_0x00e14948(param_1);
            *(undefined4 *)(iVar5 + iVar7) = uVar2;
          }
          else {
            iVar5 = func_0x00e14948(param_1);
            if (iVar5 == 6) {
              *(undefined4 *)(*param_2 + iVar7) = 6;
            }
            else {
              *(undefined4 *)(*param_2 + iVar7) = 8;
            }
            iVar5 = param_1[1];
            if (iVar5 == 5) {
              *(undefined4 *)(*param_2 + iVar7) = 0x1b;
              iVar5 = param_1[1];
            }
            if (iVar5 == 6) {
              iVar6 = iVar6 + 1;
              *(undefined4 *)(*param_2 + iVar7) = 0x20;
              iVar7 = iVar7 + 4;
              if (iVar6 == param_5 + param_3) break;
              goto code_r0x00e15140;
            }
          }
          iVar6 = iVar6 + 1;
          iVar7 = iVar7 + 4;
        } while (iVar6 != param_5 + param_3);
      }
      iStack_44 = iStack_44 + param_5;
      param_4 = param_4 + 1;
    } while (param_4 != param_6);
  }
  if (iStack_34 != 0) {
    func_0x018414b4();
  }
  return;
}



