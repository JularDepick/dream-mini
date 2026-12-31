/* class: Graphicsdata */
#include "gen/game/Graphicsdata.h"
#include "gen/th_abi.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e1c6f4(int param_1 = 0);
extern "C" int func_0x00642430(...);
extern "C" int func_0x00846d38(...);
extern "C" int func_0x008497e8(...);
extern "C" int func_0x008bd744(...);
extern "C" int func_0x0090e4e4(...);
extern "C" int func_0x0090e550(...);
extern "C" int func_0x01665760(...);
extern "C" int func_0x0187157c(...);
static uintptr_t iRam00e1c938 = 0;
static uintptr_t iRam00e1c93c = 0;
static uintptr_t iRam00e1c940 = 0;
static uintptr_t uRam00e1c944 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e1bda0(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0);
extern "C" int func_0x00e1bc10(...);
extern "C" int func_0x01870a48(...);
extern "C" int func_0x01871e10(...);
extern "C" int func_0x018722e4(...);
static uintptr_t iRam00e1beec = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e1b8f4(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01843798(...);
extern "C" int FUN_006424e4(...);
static uintptr_t uRam00e1ba40 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e1b7a0(int param_1 = 0);
extern "C" int func_0x01871148(...);
extern "C" int func_0x018858cc(...);
static uintptr_t iRam00e1b808 = 0;

// ---- Graphicsdata @ 0x00e1b80c ----
Graphicsdata::Graphicsdata()
{
  *thAt<0x4, uint32_t>(this) = 0x0;
  *thAt<0x8, uint32_t>(this) = 0x0;
  *thAt<0xC, uint32_t>(this) = 0x0;
  *thAt<0x10, uint32_t>(this) = 0x0;
  *thAt<0x14, uint32_t>(this) = 0x0;
  *thAt<0x18, uint32_t>(this) = 0x0;
  Graphicsdata::clear();
  return;
}

Graphicsdata::~Graphicsdata()
{
}

void Graphicsdata::addProValue(int arg0, int arg1, int arg2, int arg3)
{
  auto_00e1b8f4((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)));
}

void Graphicsdata::addTxtTitle(int arg0, char const* arg1, int arg2, int arg3)
{
  auto_00e1bda0((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (undefined4)((uintptr_t)arg1), (undefined4)((uintptr_t)(arg2)), (undefined4)((uintptr_t)(arg3)));
}

void Graphicsdata::clear()
{
  auto_00e1b7a0((int)((uintptr_t)this));
}

void Graphicsdata::senddata()
{
  auto_00e1c6f4((int)((uintptr_t)this));
}

static_assert(sizeof(Graphicsdata_layout32) == 28, "sizeof mismatch for Graphicsdata");
static_assert(offsetof(Graphicsdata_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(Graphicsdata_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Graphicsdata_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Graphicsdata_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Graphicsdata_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Graphicsdata_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(Graphicsdata_layout32, _pad_0018) == 24, "offset mismatch");


static void auto_00e1b7a0(int param_1){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_24 [4];
  
  iVar2 = *(int *)(param_1 + 4);
  iVar6 = *(int *)(param_1 + 8);
  if (iVar2 != iVar6) {
    iVar5 = *(int *)(iRam00e1b808 + 0xe1b7c2);
    iVar3 = iVar2;
    do {
      while( true ) {
        iVar4 = *(int *)(iVar3 + 4) + -0xc;
        if ((iVar4 == iVar5) ||
           (iVar1 = func_0x018858cc(*(int *)(iVar3 + 4) + -4,0xffffffff), 0 < iVar1)) break;
        iVar3 = iVar3 + 0x10;
        func_0x01871148(iVar4,auStack_24);
        if (iVar6 == iVar3) goto code_r0x00e1b7f2;
      }
      iVar3 = iVar3 + 0x10;
    } while (iVar6 != iVar3);
  }
code_r0x00e1b7f2:
  *(int *)(param_1 + 8) = iVar2;
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x10);
  return;
}





static void auto_00e1b8f4(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4){
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  puVar4 = *(undefined4 **)(param_1 + 0x14);
  if (puVar4 != *(undefined4 **)(param_1 + 0x18)) {
    iVar5 = 0;
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = param_2;
      puVar4[1] = param_3;
      puVar4[2] = param_4;
      iVar5 = *(int *)(param_1 + 0x14);
    }
    iVar1 = *(int *)(param_1 + 0x10);
    iVar5 = iVar5 + 0xc;
    *(int *)(param_1 + 0x14) = iVar5;
    goto code_r0x00e1b924;
  }
  iVar2 = *(int *)(param_1 + 0x10);
  iVar6 = (intptr_t)puVar4 - iVar2;
  iVar5 = iVar6 >> 2;
  if (iVar5 * -0x55555555 == 0) {
    iVar7 = 0xc;
code_r0x00e1b9ae:
    iVar1 = func_0x01843798(iVar7);
    iVar2 = *(int *)(param_1 + 0x10);
    iVar6 = *(int *)(param_1 + 0x14) - iVar2;
  }
  else {
    uVar3 = iVar5 * 0x55555556;
    if (uVar3 < (uintptr_t)(iVar5 * -0x55555555)) {
      iVar7 = -4;
      goto code_r0x00e1b9ae;
    }
    iVar7 = -4;
    if (uRam00e1ba40 < uVar3) goto code_r0x00e1b9ae;
    iVar7 = iVar5 * 8;
    iVar1 = 0;
    if (uVar3 != 0) goto code_r0x00e1b9ae;
  }
  puVar4 = (undefined4 *)(iVar1 + iVar6);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = param_2;
    puVar4[2] = param_4;
    puVar4[1] = param_3;
    iVar2 = *(int *)(param_1 + 0x10);
    iVar6 = *(int *)(param_1 + 0x14) - iVar2;
  }
  if ((iVar6 >> 2) * -0x55555555 != 0) {
    FUN_006424e4(iVar1,iVar2,iVar6);
    iVar2 = *(int *)(param_1 + 0x10);
  }
  iVar5 = iVar6 + 0xc + iVar1;
  if (iVar2 != 0) {
    func_0x018414b4(iVar2);
  }
  *(int *)(param_1 + 0x10) = iVar1;
  *(int *)(param_1 + 0x14) = iVar5;
  *(int *)(param_1 + 0x18) = iVar7 + iVar1;
code_r0x00e1b924:
  if (500 < (uintptr_t)((iVar5 - iVar1 >> 2) * -0x55555555)) {
    iVar1 = iVar1 + 0xc;
    if (iVar1 != iVar5) {
      if ((iVar5 - iVar1 >> 2) * -0x55555555 == 0) {
        iVar1 = iVar5;
      }
      else {
        FUN_006424e4();
        iVar1 = *(int *)(param_1 + 0x14);
      }
    }
    *(int *)(param_1 + 0x14) = iVar1 + -0xc;
  }
  return;
}





static void auto_00e1bda0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5){
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar5 = *(int *)(iRam00e1beec + 0xe1bdae);
  iStack_2c = iVar5 + 0xc;
  uStack_24 = param_5;
  uStack_30 = param_2;
  uStack_28 = param_4;
  func_0x018722e4(&iStack_34,param_3,auStack_3c);
  func_0x01870a48(&iStack_2c,&iStack_34);
  if ((iStack_34 + -0xc != iVar5) && (iVar3 = func_0x018858cc(iStack_34 + -4,0xffffffff), iVar3 < 1)
     ) {
    func_0x01871148(iStack_34 + -0xc,auStack_38);
  }
  puVar2 = *(undefined4 **)(param_1 + 8);
  if (puVar2 == *(undefined4 **)(param_1 + 0xc)) {
    func_0x00e1bc10(param_1 + 4,&uStack_30);
    puVar2 = *(undefined4 **)(param_1 + 8);
  }
  else {
    iVar3 = 0;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = uStack_30;
      func_0x01871e10(puVar2 + 1,&iStack_2c);
      puVar2[2] = uStack_28;
      puVar2[3] = uStack_24;
      iVar3 = *(int *)(param_1 + 8);
    }
    puVar2 = (undefined4 *)(iVar3 + 0x10);
    *(undefined4 **)(param_1 + 8) = puVar2;
  }
  puVar4 = *(undefined4 **)(param_1 + 4);
  if (500 < (uintptr_t)((intptr_t)puVar2 - (intptr_t)puVar4 >> 4)) {
    if ((puVar4 + 4 != puVar2) && (iVar3 = (intptr_t)puVar2 - (intptr_t)(puVar4 + 4), 0xf < iVar3)) {
      puVar2 = (undefined4 *)(iVar3 + (intptr_t)puVar4);
      do {
        *puVar4 = puVar4[4];
        func_0x01870a48(puVar4 + 1,puVar4 + 5);
        puVar4[2] = puVar4[6];
        puVar4[3] = puVar4[7];
        puVar4 = puVar4 + 4;
      } while (puVar4 != puVar2);
      puVar2 = *(undefined4 **)(param_1 + 8);
    }
    *(undefined4 **)(param_1 + 8) = puVar2 + -4;
    iVar3 = puVar2[-3] + -0xc;
    if ((iVar3 != iVar5) && (iVar1 = func_0x018858cc(puVar2[-3] + -4,0xffffffff), iVar1 < 1)) {
      func_0x01871148(iVar3,&iStack_34);
    }
  }
  iVar3 = iStack_2c + -0xc;
  if ((iVar3 != iVar5) && (iVar5 = func_0x018858cc(iStack_2c + -4,0xffffffff), iVar5 < 1)) {
    func_0x01871148(iVar3,&iStack_34);
  }
  return;
}





static void auto_00e1c6f4(int param_1){
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined1 auStack_4c [8];
  uint uStack_44;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  if (((**(int **)(iRam00e1c938 + 0xe1c706) == 0) ||
      (piVar2 = *(int **)(**(int **)(iRam00e1c938 + 0xe1c706) + 0x90), piVar2 == (int *)0x0)) ||
     (iVar3 = (**(code **)(*piVar2 + 8))(), iVar3 == 0)) {
    func_0x0090e4e4(auStack_4c);
    uStack_44 = uStack_44 | 1;
    iVar3 = *(int *)(param_1 + 4);
    uStack_2c = 2;
    uVar10 = 0;
    if (*(int *)(param_1 + 8) - iVar3 >> 4 != 0) {
      do {
        if (iStack_38 < iStack_34) {
          iVar5 = iStack_38 + 1;
          iVar9 = *(int *)(iStack_38 * 4 + iStack_3c);
          iStack_38 = iVar5;
          if (iVar9 == 0) goto code_r0x00e1c804;
        }
        else {
          if (iStack_34 == iStack_30) {
            func_0x01665760(&iStack_3c,iStack_34 + 1);
          }
          iVar9 = func_0x01843798(0x48);
          func_0x008bd744();
          iStack_34 = iStack_34 + 1;
          *(int *)(iStack_38 * 4 + iStack_3c) = iVar9;
          iVar3 = *(int *)(param_1 + 4);
          iStack_38 = iStack_38 + 1;
        }
        iVar5 = uVar10 * 0x10;
        uVar6 = *(undefined4 *)(iVar3 + iVar5 + 4);
        *(uint *)(iVar9 + 8) = *(uint *)(iVar9 + 8) | 8;
        piVar2 = *(int **)(iVar9 + 0x18);
        if (piVar2 == (int *)**(int **)(iRam00e1c93c + 0xe1c792)) {
          piVar2 = (int *)func_0x01843798(4);
          *piVar2 = *(int *)(iRam00e1c940 + 0xe1c826) + 0xc;
          *(int **)(iVar9 + 0x18) = piVar2;
        }
        uVar4 = func_0x00642430(uVar6);
        func_0x0187157c(piVar2,uVar6,uVar4);
        *(undefined4 *)(iVar9 + 0x10) = *(undefined4 *)(*(int *)(param_1 + 4) + iVar5);
        uVar7 = *(uint *)(iVar9 + 8);
        *(uint *)(iVar9 + 8) = uVar7 | 1;
        *(undefined4 *)(iVar9 + 0x30) = *(undefined4 *)(*(int *)(param_1 + 4) + iVar5 + 8);
        *(uint *)(iVar9 + 8) = uVar7 | 0x101;
        *(undefined4 *)(iVar9 + 0x20) = *(undefined4 *)(iVar5 + *(int *)(param_1 + 4) + 0xc);
        *(uint *)(iVar9 + 8) = uVar7 | 0x113;
        *(undefined4 *)(iVar9 + 0x14) = 1;
        iVar3 = *(int *)(param_1 + 4);
        uVar10 = uVar10 + 1;
      } while (uVar10 < (uintptr_t)(*(int *)(param_1 + 8) - iVar3 >> 4));
    }
    iVar3 = *(int *)(param_1 + 0x10);
    iVar9 = 0;
    uVar10 = 0;
    if ((*(int *)(param_1 + 0x14) - iVar3 >> 2) * -0x55555555 != 0) {
      do {
        if (iStack_38 < iStack_34) {
          iVar8 = iStack_38 + 1;
          iVar5 = *(int *)(iStack_38 * 4 + iStack_3c);
          iStack_38 = iVar8;
          if (iVar5 == 0) goto code_r0x00e1c804;
        }
        else {
          if (iStack_34 == iStack_30) {
            func_0x01665760(&iStack_3c,iStack_34 + 1);
          }
          iVar5 = func_0x01843798(0x48);
          func_0x008bd744();
          iStack_34 = iStack_34 + 1;
          *(int *)(iStack_38 * 4 + iStack_3c) = iVar5;
          iVar3 = *(int *)(param_1 + 0x10);
          iStack_38 = iStack_38 + 1;
        }
        uVar7 = *(uint *)(iVar5 + 8);
        uVar10 = uVar10 + 1;
        *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)(iVar3 + iVar9 + 4);
        *(uint *)(iVar5 + 8) = uVar7 | 0x20;
        *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)(*(int *)(param_1 + 0x10) + iVar9 + 8);
        *(uint *)(iVar5 + 8) = uVar7 | 0x60;
        puVar1 = (undefined4 *)(*(int *)(param_1 + 0x10) + iVar9);
        iVar9 = iVar9 + 0xc;
        *(undefined4 *)(iVar5 + 0x10) = *puVar1;
        *(uint *)(iVar5 + 8) = uVar7 | 99;
        *(undefined4 *)(iVar5 + 0x14) = 3;
        iVar3 = *(int *)(param_1 + 0x10);
      } while (uVar10 < (uintptr_t)((*(int *)(param_1 + 0x14) - iVar3 >> 2) * -0x55555555));
    }
    uVar6 = func_0x00846d38();
    func_0x008497e8(uVar6,uRam00e1c944,auStack_4c,0,1,3);
code_r0x00e1c804:
    func_0x0090e550(auStack_4c);
  }
  return;
}



