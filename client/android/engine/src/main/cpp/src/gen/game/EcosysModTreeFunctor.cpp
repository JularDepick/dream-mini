/* class: EcosysModTreeFunctor */
#include "gen/game/EcosysModTreeFunctor.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e0bec4(int param_1 = 0);
extern "C" int func_0x00812468(...);
extern "C" int func_0x00985e40(...);
extern "C" int func_0x00989c7c(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01843798(...);
extern "C" int FUN_006424e4(...);
static uintptr_t iRam00e0c1b8 = 0;
static uintptr_t iRam00e0c1bc = 0;
static uintptr_t iRam00e0c1c0 = 0;
static uintptr_t iRam00e0c1c4 = 0;
static uintptr_t iRam00e0c1c8 = 0;
static uintptr_t iRam00e0c1cc = 0;
static uintptr_t iRam00e0c1d0 = 0;
static uintptr_t iRam00e0c1d4 = 0;
static uintptr_t iRam00e0c1d8 = 0;
static uintptr_t iRam00e0c1dc = 0;
static uintptr_t iRam00e0c1e0 = 0;
static uintptr_t iRam00e0c1e4 = 0;
static uintptr_t iRam00e0c1e8 = 0;
static uintptr_t uRam00e0c1ec = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e0c2fc(int param_1 = 0);
extern "C" int func_0x009d3668(...);
extern "C" int func_0x00e0c22c(...);
extern "C" int func_0x018414c4(...);
extern "C" int func_0x01884338(...);
extern "C" int func_0x0188434c(...);
static uintptr_t iRam00e0c574 = 0;
static uintptr_t iRam00e0c578 = 0;
static uintptr_t iRam00e0c57c = 0;
static uintptr_t iRam00e0c580 = 0;

EcosysModTreeFunctor::EcosysModTreeFunctor()
{
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
}

// ---- EcosysModTreeFunctor @ 00e0c1f0 ----
EcosysModTreeFunctor::EcosysModTreeFunctor(Ecosystem *arg1, BiomeDef const *arg2)
{
  /* 原库 vptr 区(+0x0) 按口径跳过; 之后按 (生态, 生物群系) 填 +0x14 / +0x18,
     清零 +0x4 与 +0x20..+0x28, 生成树木清单, 最后把生物群系 +0x78 的整数抄进 +0x1c. */
  f0004_ptr = 0;
  f0014_u32 = (unsigned int)(uintptr_t)arg2;
  f0018_ptr = (unsigned int)(uintptr_t)arg1;
  f0020_u32 = 0;
  f0024_ptr = 0;
  f0028_ptr = 0;
  initModTreeGens();
  f001c_u32 = (*(uint32_t *)((char *)(uintptr_t)arg2 + 0x78));
}

EcosysModTreeFunctor::~EcosysModTreeFunctor()
{
}

// ---- doModTreeFunction @ 00e0beb8
void EcosysModTreeFunctor::doModTreeFunction(WorldProxy* arg1, ChunkRandGen* arg2, int arg3, int arg4)
{
  f000c_u32 = arg3;
  f0004_ptr = (uint32_t)(uintptr_t)arg1;
  f0008_u32 = (uint32_t)(uintptr_t)arg2;
  f0010_u32 = arg4;
  return;
}

int EcosysModTreeFunctor::genModTree(int, EcosysUnit*)
{
  return (int)0;
}

void EcosysModTreeFunctor::generateModTrees()
{
  auto_00e0c2fc((int)((uintptr_t)this));
}

void EcosysModTreeFunctor::initModTreeGens()
{
  auto_00e0bec4((int)((uintptr_t)this));
}

static_assert(sizeof(EcosysModTreeFunctor_layout32) == 44, "sizeof mismatch for EcosysModTreeFunctor");
static_assert(offsetof(EcosysModTreeFunctor_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(EcosysModTreeFunctor_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(EcosysModTreeFunctor_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(EcosysModTreeFunctor_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(EcosysModTreeFunctor_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(EcosysModTreeFunctor_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(EcosysModTreeFunctor_layout32, f0018_ptr) == 24, "offset mismatch");
static_assert(offsetof(EcosysModTreeFunctor_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(EcosysModTreeFunctor_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(EcosysModTreeFunctor_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(EcosysModTreeFunctor_layout32, f0028_ptr) == 40, "offset mismatch");


static void auto_00e0c2fc(int param_1){
  int iVar1;
  int extraout_r1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  code *pcVar7;
  code *pcVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  iVar5 = *(int *)(param_1 + 0x14);
  uVar2 = 0;
  if (*(int *)(iVar5 + 0xbc) != 0) {
    uVar2 = (uintptr_t)(*(int *)(iVar5 + 0xe4) != 0);
  }
  if (*(int *)(iVar5 + 0xc0) != 0) {
    uVar2 = uVar2 + (*(int *)(iVar5 + 0xe8) != 0);
  }
  if (*(int *)(iVar5 + 0xc4) != 0) {
    uVar2 = uVar2 + (*(int *)(iVar5 + 0xec) != 0);
  }
  if (*(int *)(iVar5 + 200) != 0) {
    uVar2 = uVar2 + (*(int *)(iVar5 + 0xf0) != 0);
  }
  if (*(int *)(iVar5 + 0xcc) != 0) {
    uVar2 = uVar2 + (*(int *)(iVar5 + 0xf4) != 0);
  }
  if (*(int *)(iVar5 + 0xd0) != 0) {
    uVar2 = uVar2 + (*(int *)(iVar5 + 0xf8) != 0);
  }
  if (*(int *)(iVar5 + 0xd4) != 0) {
    uVar2 = uVar2 + (*(int *)(iVar5 + 0xfc) != 0);
  }
  if (*(int *)(iVar5 + 0xd8) != 0) {
    uVar2 = uVar2 + (*(int *)(iVar5 + 0x100) != 0);
  }
  if ((*(int *)(iVar5 + 0xdc) == 0) || (*(int *)(iVar5 + 0x104) == 0)) {
    if (*(int *)(iVar5 + 0xe0) != 0) goto code_r0x00e0c3bc;
  }
  else {
    uVar2 = uVar2 + 1;
    if (*(int *)(iVar5 + 0xe0) == 0) goto code_r0x00e0c3c6;
code_r0x00e0c3bc:
    if (*(int *)(iVar5 + 0x108) != 0) goto code_r0x00e0c3c6;
  }
  if (uVar2 == 0) {
    iVar5 = *(int *)(param_1 + 8);
    if (*(int *)(param_1 + 0x1c) < 1) {
      return;
    }
    pcVar7 = *(code **)(iRam00e0c574 + 0xe0c448);
    iVar9 = 0;
    iVar1 = 0;
    do {
      piVar6 = *(int **)(param_1 + 0x18);
      if (*(code **)(*piVar6 + 0x10) == pcVar7) {
        func_0x009d3668(iVar5);
        func_0x01884338(*(undefined4 *)(iVar5 + 2),10);
        if (extraout_r1 == 0) {
          piVar6 = (int *)piVar6[0x27];
        }
        else {
          piVar6 = (int *)piVar6[0x26];
        }
      }
      else {
        piVar6 = (int *)(**(code **)(*piVar6 + 0x10))(piVar6,iVar5);
      }
      if (piVar6 != (int *)0x0) {
        iVar11 = func_0x018414c4(piVar6,*(undefined4 *)(iRam00e0c578 + 0xe0c462),
                                 *(undefined4 *)(iRam00e0c57c + 0xe0c464),0);
        iVar1 = iVar1 + (uintptr_t)(iVar11 != 0);
      }
      if (iVar1 < 2) {
        iVar11 = *piVar6;
        if (*(code **)(iVar11 + 0xc) != *(code **)(iRam00e0c580 + 0xe0c4e4)) {
          (**(code **)(iVar11 + 0xc))(piVar6,0x3f800000,0x3f800000,0x3f800000);
          iVar11 = *piVar6;
        }
        pcVar8 = *(code **)(iVar11 + 8);
        piVar4 = *(int **)(param_1 + 4);
        iVar11 = *(int *)(param_1 + 0x10);
        iVar3 = *(int *)(param_1 + 0xc);
        iStack_34 = 0;
        uStack_30 = 0;
        iStack_2c = 0;
        func_0x009d3668(iVar5);
        iVar3 = (*(uint *)(iVar5 + 2) & 0xf) + iVar3 + 8;
        iStack_34 = iVar3;
        func_0x009d3668(iVar5);
        iStack_2c = (*(uint *)(iVar5 + 2) & 0xf) + iVar11 + 8;
        uStack_30 = (**(code **)(*piVar4 + 0x28))(piVar4,iVar3);
        (*pcVar8)(piVar6,piVar4,iVar5,&iStack_34);
      }
      iVar9 = iVar9 + 1;
      iVar11 = func_0x0188434c(*(int *)(param_1 + 0x1c) + 99,100);
    } while (iVar9 < iVar11);
    return;
  }
code_r0x00e0c3c6:
  iVar9 = *(int *)(param_1 + 0x20);
  iVar5 = *(int *)(param_1 + 0x24) - iVar9;
  if (iVar5 >> 4 != 0) {
    iVar11 = 0;
    iVar1 = 0;
    piVar6 = (int *)(iVar9 + 0xc);
    do {
      iVar3 = *piVar6;
      iVar11 = iVar11 + iVar3;
      if (iVar1 < iVar3) {
        iVar1 = iVar3;
      }
      piVar6 = piVar6 + 4;
    } while (piVar6 != (int *)(iVar9 + iVar5 + 0xc));
    iVar5 = func_0x0188434c(iVar1 + 99,100);
    uVar2 = 0;
    do {
      puVar10 = (undefined4 *)(iVar9 + uVar2 * 0x10);
      iVar9 = puVar10[3];
      if (iVar9 == iVar1) {
        iVar9 = iVar5;
      }
      else {
        iVar9 = func_0x0188434c(iVar5 * iVar9,iVar11);
      }
      func_0x00e0c22c(param_1,iVar9,*puVar10);
      iVar9 = *(int *)(param_1 + 0x20);
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uintptr_t)(*(int *)(param_1 + 0x24) - iVar9 >> 4));
  }
  return;
}





static void auto_00e0bec4(int param_1){
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iStack_30;
  int iStack_2c;
  
  iVar4 = iRam00e0c1b8 + 0xe0bed8;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x20);
  if (((*(int *)(param_1 + 0x14) != 0) &&
      (iVar1 = func_0x00812468(**(undefined4 **)(iVar4 + iRam00e0c1bc)), 0 < iVar1)) &&
     ((*(int *)(**(int **)(iVar4 + iRam00e0c1c0) + 0x50) != iRam00e0c1c4 ||
      (*(int *)(**(int **)(iVar4 + iRam00e0c1c0) + 0x54) != 0)))) {
    iVar1 = 0;
    do {
      while( true ) {
        iVar5 = iVar1 * 4 + *(int *)(param_1 + 0x14);
        iVar7 = *(int *)(iVar5 + 0xbc);
        if (iVar7 == 0) {
          return;
        }
        if (*(int *)(iVar5 + 0xe4) != 0) break;
code_r0x00e0bfd8:
        iVar1 = iVar1 + 1;
        if (iVar1 == 10) {
          return;
        }
      }
      if (iVar7 == 0xe8) {
        piVar2 = (int *)func_0x01843798(8);
        *(undefined1 *)(piVar2 + 1) = 0;
        iVar5 = iRam00e0c1e8;
code_r0x00e0bf9e:
        *piVar2 = *(int *)(iVar4 + iVar5) + 8;
      }
      else if (iVar7 < 0xe9) {
        if (iVar7 == 0xd6) {
          piVar2 = (int *)func_0x01843798(8);
          *(undefined1 *)(piVar2 + 1) = 0;
          iVar5 = iRam00e0c1e4;
          goto code_r0x00e0bf9e;
        }
        if (iVar7 < 0xd7) {
          if (iVar7 != 0xd4) {
            if (iVar7 != 0xd5) goto code_r0x00e0c0e4;
            piVar2 = (int *)func_0x01843798(8);
            iVar5 = iRam00e0c1c8;
            *(undefined1 *)(piVar2 + 1) = 0;
            *piVar2 = *(int *)(iVar4 + iVar5) + 8;
            piVar2 = (int *)func_0x01843798(8);
            iVar5 = iRam00e0c1cc;
            *(undefined1 *)(piVar2 + 1) = 0;
            goto code_r0x00e0bf9e;
          }
          piVar2 = (int *)func_0x01843798(0x1c);
          iVar5 = iRam00e0c1d8;
          *(undefined1 *)(piVar2 + 1) = 0;
          iVar5 = *(int *)(iVar4 + iVar5);
          *(undefined1 *)(piVar2 + 4) = 0;
          *piVar2 = iVar5 + 8;
          piVar2[2] = 4;
          piVar2[3] = 7;
          piVar2[5] = 200;
          piVar2[6] = 0xda;
        }
        else if (iVar7 == 0xd7) {
          piVar2 = (int *)func_0x01843798(0x14);
          func_0x00989c7c(piVar2,0,10,0xcb,0xdd);
        }
        else {
          if (iVar7 != 0xdd) goto code_r0x00e0c0e4;
          piVar2 = (int *)func_0x01843798(0x1c);
          iVar5 = iRam00e0c1d8;
          *(undefined1 *)(piVar2 + 1) = 0;
          iVar5 = *(int *)(iVar4 + iVar5);
          *(undefined1 *)(piVar2 + 4) = 0;
          piVar2[6] = 0xdd;
          *piVar2 = iVar5 + 8;
          piVar2[2] = 4;
          piVar2[3] = 7;
          piVar2[5] = 0xcb;
        }
      }
      else if (iVar7 == 0x100) {
        piVar2 = (int *)func_0x01843798(0x14);
        *(undefined1 *)(piVar2 + 1) = 0;
        *piVar2 = *(int *)(iVar4 + iRam00e0c1d4) + 8;
        piVar2[2] = 7;
        piVar2[3] = 0xfe;
        piVar2[4] = 0xff;
      }
      else if (iVar7 < 0x101) {
        if (iVar7 == 0xfb) {
          piVar2 = (int *)func_0x01843798(0x14);
          *(undefined1 *)(piVar2 + 1) = 0;
          iVar5 = *(int *)(iVar4 + iRam00e0c1dc);
          piVar2[3] = 0xfb;
          *piVar2 = iVar5 + 8;
          piVar2[2] = 8;
          piVar2[4] = 0xfc;
        }
        else {
          if (iVar7 != 0xfe) goto code_r0x00e0c0e4;
          piVar2 = (int *)func_0x01843798(0x14);
          *(undefined1 *)(piVar2 + 1) = 0;
          iVar5 = *(int *)(iVar4 + iRam00e0c1d4);
          piVar2[3] = 0xfe;
          *piVar2 = iVar5 + 8;
          piVar2[2] = 7;
          piVar2[4] = 0xff;
        }
      }
      else {
        if (iVar7 != 0x17e) {
          if (iVar7 == 0x17f) {
            piVar2 = (int *)func_0x01843798(8);
            *(undefined1 *)(piVar2 + 1) = 0;
            iVar5 = iRam00e0c1d0;
            goto code_r0x00e0bf9e;
          }
code_r0x00e0c0e4:
          piVar2 = (int *)func_0x01843798(8);
          *(undefined1 *)(piVar2 + 1) = 0;
          iVar5 = iRam00e0c1e0;
          goto code_r0x00e0bf9e;
        }
        piVar2 = (int *)func_0x01843798(0x44);
        func_0x00985e40();
      }
      iVar5 = *(int *)((iVar1 + 0x38) * 4 + *(int *)(param_1 + 0x14) + 4);
      piVar8 = *(int **)(param_1 + 0x24);
      if (piVar8 != *(int **)(param_1 + 0x28)) {
        iVar7 = 0;
        if (piVar8 != (int *)0x0) {
          piVar8[1] = 0;
          piVar8[2] = 0;
          *piVar8 = (intptr_t)piVar2;
          piVar8[3] = iVar5;
          iVar7 = *(int *)(param_1 + 0x24);
        }
        *(int *)(param_1 + 0x24) = iVar7 + 0x10;
        goto code_r0x00e0bfd8;
      }
      iVar7 = *(int *)(param_1 + 0x20);
      iVar9 = (intptr_t)piVar8 - iVar7;
      uVar6 = iVar9 >> 4;
      if (uVar6 == 0) {
        iStack_2c = 0x10;
code_r0x00e0c128:
        iStack_30 = func_0x01843798(iStack_2c);
        iVar7 = *(int *)(param_1 + 0x20);
        iVar9 = *(int *)(param_1 + 0x24) - iVar7;
      }
      else {
        uVar3 = uVar6 * 2;
        if (uVar3 < uVar6) {
          iStack_2c = -0x10;
          goto code_r0x00e0c128;
        }
        iStack_2c = -0x10;
        if (uRam00e0c1ec < uVar3) goto code_r0x00e0c128;
        iStack_2c = uVar6 << 5;
        iStack_30 = 0;
        if (uVar3 != 0) goto code_r0x00e0c128;
      }
      piVar8 = (int *)(iStack_30 + iVar9);
      if (piVar8 != (int *)0x0) {
        piVar8[1] = 0;
        piVar8[2] = 0;
        *piVar8 = (intptr_t)piVar2;
        piVar8[3] = iVar5;
        iVar7 = *(int *)(param_1 + 0x20);
        iVar9 = *(int *)(param_1 + 0x24) - iVar7;
      }
      if (iVar9 >> 4 != 0) {
        FUN_006424e4(iStack_30,iVar7,iVar9);
        iVar7 = *(int *)(param_1 + 0x20);
      }
      if (iVar7 != 0) {
        func_0x018414b4(iVar7);
      }
      iVar1 = iVar1 + 1;
      *(int *)(param_1 + 0x20) = iStack_30;
      *(int *)(param_1 + 0x24) = iVar9 + 0x10 + iStack_30;
      *(int *)(param_1 + 0x28) = iStack_2c + iStack_30;
    } while (iVar1 != 10);
  }
  return;
}



