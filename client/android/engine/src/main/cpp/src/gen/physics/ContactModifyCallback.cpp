/* namespace: ContactModifyCallback */
#include "gen/physics/ContactModifyCallback.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009ea66c(undefined4 param_1 = 0, int param_2 = 0, int param_3 = 0);
extern "C" int func_0x00e9c81c(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01843798(...);
extern "C" char UndefinedInstruction[];
static uintptr_t iRam009ea7dc = 0;
static uintptr_t iRam009ea7e0 = 0;
static uintptr_t iRam009ea7e4 = 0;
static uintptr_t uRam009ea7e8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009ea584(int param_1 = 0);
extern "C" int func_0x009ac8e8(...);
extern "C" int func_0x018414c4(...);
extern "C" int FUN_00ccb89c(...);
extern "C" int FUN_00ccfcd4(...);
extern "C" int FUN_00d6eab0(...);
static uintptr_t iRam009ea654 = 0;
static uintptr_t iRam009ea658 = 0;
static uintptr_t iRam009ea65c = 0;
static uintptr_t iRam009ea660 = 0;
static uintptr_t iRam009ea664 = 0;
static uintptr_t iRam009ea668 = 0;

void ContactModifyCallback::onContactModify(physx::PxContactModifyPair* arg0, unsigned int arg1)
{
  auto_009ea66c((undefined4)((uintptr_t)this), (int)((uintptr_t)arg0), (int)((uintptr_t)(arg1)));
}

void ContactModifyCallback::run()
{
  auto_009ea584((int)((uintptr_t)this));
}


static void auto_009ea584(int param_1){
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = iRam009ea654 + 0x9ea598;
  piVar4 = *(int **)(iVar7 + iRam009ea658);
  iVar1 = *piVar4;
  if ((iVar1 == 0) || (iVar3 = *(int *)(param_1 + 4), *(int *)(param_1 + 8) - iVar3 < 4)) {
    return;
  }
  iVar6 = 0;
  do {
    iVar1 = func_0x009ac8e8(iVar1,*(undefined4 *)(iVar3 + iVar6 * 4));
    if (iVar1 == 0) {
      iVar3 = *(int *)(param_1 + 4);
code_r0x009ea5fc:
      if (*(int *)(param_1 + 8) - iVar3 >> 2 <= iVar6 + 1) {
        return;
      }
    }
    else {
      iVar3 = *(int *)(param_1 + 4);
      iVar1 = *(int *)(iVar3 + iVar6 * 4);
      if (iVar1 != 0) {
        uVar5 = *(undefined4 *)(iVar7 + iRam009ea65c);
        iVar2 = func_0x018414c4(iVar1,uVar5,*(undefined4 *)(iVar7 + iRam009ea660),0,uVar5,
                                *(undefined4 *)(iVar7 + iRam009ea660));
        if (iVar2 == 0) {
          iVar2 = func_0x018414c4(iVar1,uVar5,*(undefined4 *)(iVar7 + iRam009ea664),0,uVar5,
                                  *(undefined4 *)(iVar7 + iRam009ea664));
          if (iVar2 == 0) {
            iVar1 = func_0x018414c4(iVar1,uVar5,*(undefined4 *)(iVar7 + iRam009ea668),0,uVar5,
                                    *(undefined4 *)(iVar7 + iRam009ea668));
            if (iVar1 != 0) {
              FUN_00ccfcd4();
              iVar3 = *(int *)(param_1 + 4);
              goto code_r0x009ea5fc;
            }
          }
          else {
            FUN_00ccb89c();
            iVar3 = *(int *)(param_1 + 4);
          }
        }
        else {
          FUN_00d6eab0();
          iVar3 = *(int *)(param_1 + 4);
        }
      }
      if (*(int *)(param_1 + 8) - iVar3 >> 2 <= iVar6 + 1) {
        return;
      }
    }
    iVar6 = iVar6 + 1;
    iVar1 = *piVar4;
  } while( true );
}





static void auto_009ea66c(undefined4 param_1, int param_2, int param_3){
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  code *pcVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int iStack_30;
  
  iVar7 = iRam009ea7dc + 0x9ea67e;
  piVar1 = (int *)func_0x01843798(0x10);
  iVar8 = *(int *)(iVar7 + iRam009ea7e0);
  piVar1[1] = 0;
  piVar1[2] = 0;
  piVar1[3] = 0;
  *piVar1 = iVar8 + 8;
  if (param_3 == 0) {
    pcVar11 = *(code **)(iVar8 + 0xc);
    if (pcVar11 == *(code **)(iVar7 + iRam009ea7e4)) goto code_r0x009ea788;
  }
  else {
    piVar15 = (int *)(param_2 + 0x10);
    iVar16 = 0;
    piVar12 = (int *)0x0;
    do {
      piVar4 = piVar12;
      piVar9 = piVar15 + -2;
      do {
        piVar13 = piVar9;
        piVar12 = piVar4;
        if ((*piVar13 != 0) && (iVar14 = *(int *)(*piVar13 + 8), iVar14 != 0)) {
          if ((int *)piVar1[3] == piVar4) {
            piVar9 = (int *)piVar1[1];
            iVar6 = (intptr_t)piVar4 - (intptr_t)piVar9;
            uVar5 = iVar6 >> 2;
            if (uVar5 == 0) {
              iStack_30 = 4;
code_r0x009ea706:
              piVar3 = (int *)func_0x01843798(iStack_30);
              piVar9 = (int *)piVar1[1];
              piVar4 = (int *)piVar1[2];
              piVar12 = piVar3 + 1;
              iVar6 = (intptr_t)piVar4 - (intptr_t)piVar9;
            }
            else {
              uVar2 = uVar5 * 2;
              if ((uVar2 < uVar5) || (uRam009ea7e8 < uVar2)) {
                iStack_30 = -4;
                goto code_r0x009ea706;
              }
              iStack_30 = uVar5 << 3;
              if (uVar2 != 0) goto code_r0x009ea706;
              piVar3 = (int *)0x0;
              piVar12 = (int *)&UndefinedInstruction;
            }
            if ((int *)(iVar6 + (intptr_t)piVar3) != (int *)0x0) {
              *(int *)(iVar6 + (intptr_t)piVar3) = iVar14;
              piVar9 = (int *)piVar1[1];
              piVar4 = (int *)piVar1[2];
            }
            if (piVar9 != piVar4) {
              piVar12 = piVar3;
              piVar10 = piVar9;
              do {
                if (piVar12 != (int *)0x0) {
                  *piVar12 = *piVar10;
                }
                piVar10 = piVar10 + 1;
                piVar12 = piVar12 + 1;
              } while (piVar4 != piVar10);
              uVar5 = (intptr_t)piVar4 - (intptr_t)(piVar9 + 1);
              piVar4 = (int *)piVar1[1];
              piVar12 = (int *)((uVar5 & 0xfffffffc) + 8 + (intptr_t)piVar3);
            }
            if (piVar4 != (int *)0x0) {
              func_0x018414b4();
            }
            piVar1[1] = (intptr_t)piVar3;
            piVar1[2] = (intptr_t)piVar12;
            piVar1[3] = iStack_30 + (intptr_t)piVar3;
          }
          else {
            iVar6 = 0;
            if (piVar4 != (int *)0x0) {
              *piVar4 = iVar14;
              iVar6 = piVar1[2];
            }
            piVar12 = (int *)(iVar6 + 4);
            piVar1[2] = (intptr_t)piVar12;
          }
        }
        piVar4 = piVar12;
        piVar9 = piVar13 + 1;
      } while (piVar13 + 1 != piVar15);
      iVar16 = iVar16 + 1;
      piVar15 = piVar13 + 0x15;
    } while (iVar16 != param_3);
    if ((intptr_t)piVar12 - piVar1[1] >> 2 != 0) {
      func_0x00e9c81c(piVar1);
      return;
    }
    pcVar11 = *(code **)(*piVar1 + 4);
    if (pcVar11 == *(code **)(iVar7 + iRam009ea7e4)) {
      *piVar1 = iVar8 + 8;
      if (piVar1[1] != 0) {
        func_0x018414b4();
      }
code_r0x009ea788:
      func_0x018414b4(piVar1);
      return;
    }
  }
  (*pcVar11)(piVar1);
  return;
}



