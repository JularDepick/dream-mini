/* class: TGenUnitHills */
#include "gen/game/TGenUnitHills.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e15464(int *param_1 = 0, int *param_2 = 0, int param_3 = 0, int param_4 = 0, int param_5 = 0, int param_6 = 0);
extern "C" int func_0x00d292f4(...);
extern "C" int func_0x00e142dc(...);
extern "C" int func_0x00e147b0(...);
extern "C" int func_0x018414b4(...);

TGenUnitHills::TGenUnitHills()
{
}

// ---- ~TGenUnitHills @ 00e14628 ----
TGenUnitHills::~TGenUnitHills()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  TerrIDGenUnit::~TerrIDGenUnit();
  return;
}

void TGenUnitHills::genTerrainIDs(_cg_tmpl_std_vector_int_std_allocator_int& arg0, int arg1, int arg2, int arg3, int arg4)
{
  auto_00e15464((int *)((uintptr_t)this), (int *)((uintptr_t)&arg0), (int)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)), (int)((uintptr_t)(arg3)), (int)((uintptr_t)(arg4)));
}

static_assert(sizeof(TGenUnitHills_layout32) == 4, "sizeof mismatch for TGenUnitHills");
static_assert(offsetof(TGenUnitHills_layout32, f0000_vfptr) == 0, "offset mismatch");


static void auto_00e15464(int *param_1, int *param_2, int param_3, int param_4, int param_5, int param_6){
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int aiStack_34 [4];
  
  iVar9 = param_5 + 2;
  aiStack_34[1] = 0;
  aiStack_34[2] = 0;
  aiStack_34[0] = 0;
  (**(code **)(*(int *)param_1[10] + 0x10))
            ((int *)param_1[10],aiStack_34,param_3 + -1,param_4 + -1,iVar9,param_6 + 2);
  uVar6 = param_5 * param_6;
  uVar2 = param_2[1] - *param_2 >> 2;
  if (uVar2 < uVar6) {
    func_0x00d292f4(param_2,uVar6 - uVar2);
  }
  else if (uVar6 < uVar2) {
    param_2[1] = *param_2 + uVar6 * 4;
  }
  iVar7 = 0;
  if (0 < param_6) {
    do {
      if (0 < param_5) {
        iVar5 = (iVar7 + 1) * iVar9;
        iVar3 = (iVar7 * param_5 - iVar5) * 4;
        iVar11 = param_3;
        iVar12 = iVar5 * 4;
        do {
          while( true ) {
            (**(code **)(*param_1 + 0xc))(param_1,iVar11,param_4 + iVar7);
            iVar8 = iVar12 + 4;
            uVar4 = 2;
            iVar10 = *(int *)(aiStack_34[0] + iVar8);
            if (param_1[2] < 2) {
              uVar4 = 3;
            }
            iVar1 = func_0x00e147b0(param_1,uVar4);
            if (iVar1 != 0) goto code_r0x00e15554;
            if (iVar10 == 2) break;
            if (iVar10 == 0x1b) {
              iVar1 = func_0x00e147b0(param_1,4);
              uVar4 = 0x1d;
              if (iVar1 != 0) {
                iVar1 = func_0x00e147b0(param_1,2);
                if (iVar1 == 0) {
                  uVar4 = 0x1c;
                }
                else {
                  iVar1 = func_0x00e147b0(param_1,2);
                  if ((iVar1 == 0) || (iVar1 = func_0x00e147b0(param_1,5), iVar1 == 0)) {
                    uVar4 = 0x1e;
                  }
                  else {
                    iVar1 = func_0x00e147b0(param_1,6);
                    uVar4 = 0x1d;
                    if (iVar1 != 0) {
                      uVar4 = 0x1f;
                    }
                  }
                }
              }
              goto code_r0x00e1558e;
            }
            if (iVar10 == 0x21) {
              iVar1 = func_0x00e147b0(param_1,4);
              if (iVar1 == 0) {
                uVar4 = 0x22;
              }
              else {
                iVar1 = func_0x00e147b0(param_1,5);
                uVar4 = 0x23;
                if (iVar1 != 0) {
                  iVar1 = func_0x00e147b0(param_1,5);
                  uVar4 = 0x24;
                  if (iVar1 != 0) {
                    iVar1 = func_0x00e147b0(param_1,4);
                    uVar4 = 0x25;
                    if (iVar1 != 0) {
                      uVar4 = 0x22;
                    }
                  }
                }
              }
              goto code_r0x00e1558e;
            }
            if (iVar10 == 3) {
              uVar4 = 0xe;
              goto code_r0x00e1558e;
            }
            if (iVar10 == 6) {
              uVar4 = 0xf;
              goto code_r0x00e1558e;
            }
            if (iVar10 != 1) {
              if (iVar10 == 8) {
                uVar4 = 0x10;
              }
              else {
                if (iVar10 != 7) goto code_r0x00e15554;
                uVar4 = 0x11;
              }
              goto code_r0x00e1558e;
            }
            iVar1 = func_0x00e142dc(3);
            if (iVar1 != 0) {
              uVar4 = 3;
              goto code_r0x00e1558e;
            }
code_r0x00e15554:
            iVar11 = iVar11 + 1;
            *(int *)(iVar12 + *param_2 + iVar3) = iVar10;
            iVar12 = iVar8;
            if (iVar11 == param_3 + param_5) goto code_r0x00e155cc;
          }
          uVar4 = 0xd;
code_r0x00e1558e:
          iVar1 = aiStack_34[0] + iVar12;
          if ((((*(int *)(iVar1 + (iVar7 * iVar9 - iVar5) * 4 + 4) != iVar10) ||
               (*(int *)(iVar1 + 8) != iVar10)) || (*(int *)(aiStack_34[0] + iVar12) != iVar10)) ||
             (*(int *)(iVar1 + ((iVar7 + 2) * iVar9 - iVar5) * 4 + 4) != iVar10))
          goto code_r0x00e15554;
          iVar11 = iVar11 + 1;
          *(undefined4 *)(iVar12 + *param_2 + iVar3) = uVar4;
          iVar12 = iVar8;
        } while (iVar11 != param_3 + param_5);
      }
code_r0x00e155cc:
      iVar7 = iVar7 + 1;
    } while (iVar7 < param_6);
  }
  if (aiStack_34[0] != 0) {
    func_0x018414b4();
  }
  return;
}



