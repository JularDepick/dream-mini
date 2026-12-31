/* class: SectionCuller */
#include "gen/game/SectionCuller.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00de5ea8(int param_1 = 0, short *param_2 = 0, uint param_3 = 0);
extern "C" int func_0x018432a0(...);
extern "C" int func_0x01843530(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x018854f8(...);
extern "C" int func_0x01885520(...);
static uintptr_t iRam00de5f24 = 0;
static uintptr_t iRam00de5f28 = 0;
static uintptr_t iRam00de62f0 = 0;
static uintptr_t iRam00de62f8 = 0;
static uintptr_t iRam00de6300 = 0;
static uintptr_t iRam00de6304 = 0;
static uintptr_t uRam00de5f2c = 0;
static uintptr_t uRam00de62e8 = 0;
static uintptr_t uRam00de62ec = 0;
static uintptr_t uRam00de62f4 = 0;
static uintptr_t uRam00de62fc = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00de5cd0(int param_1 = 0);
extern "C" int func_0x009cb06c(...);
extern "C" int func_0x00de5c5c(...);
extern "C" int func_0x01885094(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00de5298(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x00642544(...);
extern "C" int func_0x00e5516c(...);
extern "C" int func_0x018846f0(...);
extern "C" int func_0x01884a38(...);
extern "C" int func_0x01884e50(...);
extern "C" int func_0x01884ef8(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885140(...);
static uintptr_t iRam00de5548 = 0;
static uintptr_t iRam00de554c = 0;
static uintptr_t uRam00de5540 = 0;
static uintptr_t uRam00de5544 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00de65a0(int *param_1 = 0);
extern "C" int func_0x009de8d0(...);
extern "C" int func_0x00de5b54(...);
extern "C" int func_0x01843798(...);

SectionCuller::SectionCuller()
{
  *(uint32_t *)((char *)this + 0x0) = 0;
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
  *(uint32_t *)((char *)this + 0x48) = 0;
  *(uint32_t *)((char *)this + 0x4c) = 0;
  *(uint32_t *)((char *)this + 0x270) = 0;
  *(uint32_t *)((char *)this + 0x274) = 0;
  *(uint32_t *)((char *)this + 0x278) = 0;
}

SectionCuller::~SectionCuller()
{
}

void SectionCuller::checkNeighbor(CullStep const& arg0, DirectionType arg1)
{
  auto_00de5ea8((int)((uintptr_t)this), (short *)((uintptr_t)&arg0), (uint)((uintptr_t)&arg1));
}

void SectionCuller::cullSectionActors(Section* arg0)
{
  auto_00de5298((int)((uintptr_t)this), (int)((uintptr_t)arg0));
}

undefined4 SectionCuller::doCull(Ogre::Camera*, BlockScene*, Ogre::RenderUsage)
{
  return (undefined4)0;
}

void SectionCuller::prepareOrtho(Ogre::Camera* arg0)
{
  auto_00de5cd0((int)((uintptr_t)this));
}

void SectionCuller::preparePerspective(Ogre::Camera* arg0)
{
  auto_00de65a0((int *)((uintptr_t)this));
}

static_assert(sizeof(SectionCuller_layout32) == 636, "sizeof mismatch for SectionCuller");
static_assert(offsetof(SectionCuller_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(SectionCuller_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(SectionCuller_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(SectionCuller_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(SectionCuller_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(SectionCuller_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(SectionCuller_layout32, f0018_ptr) == 24, "offset mismatch");
static_assert(offsetof(SectionCuller_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(SectionCuller_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(SectionCuller_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(SectionCuller_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(SectionCuller_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(SectionCuller_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(SectionCuller_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(SectionCuller_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(SectionCuller_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(SectionCuller_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(SectionCuller_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(SectionCuller_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(SectionCuller_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(SectionCuller_layout32, f0270_u32) == 624, "offset mismatch");
static_assert(offsetof(SectionCuller_layout32, f0274_u32) == 628, "offset mismatch");
static_assert(offsetof(SectionCuller_layout32, f0278_u32) == 632, "offset mismatch");


static void auto_00de65a0(int *param_1){
  short sVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  short *psVar6;
  int iVar7;
  
  uVar5 = param_1[0x11];
  sVar1 = (short)param_1[0x10];
  if ((intptr_t)uVar5 < 0x10) {
    uVar5 = uVar5 & (intptr_t)~uVar5 >> 0x1f;
  }
  else {
    uVar5 = 0xf;
  }
  sVar2 = (short)param_1[0x12];
  iVar3 = func_0x009de8d0(param_1[0x9c],(intptr_t)sVar1,uVar5,(intptr_t)sVar2);
  if (iVar3 != 0) {
    *(int *)(iVar3 + 0x24) = param_1[0x9e];
  }
  psVar6 = (short *)param_1[6];
  if (psVar6 == (short *)(param_1[8] + -0x10)) {
    iVar7 = param_1[9];
    if ((uintptr_t)(param_1[1] - (iVar7 - *param_1 >> 2)) < 2) {
      func_0x00de5b54(param_1,1,0);
      iVar7 = param_1[9];
    }
    uVar4 = func_0x01843798(0x200);
    *(undefined4 *)(iVar7 + 4) = uVar4;
    psVar6 = (short *)param_1[6];
    if (psVar6 != (short *)0x0) {
      psVar6[3] = 0;
      psVar6[4] = -1;
      psVar6[5] = -1;
      *psVar6 = sVar1;
      psVar6[1] = (short)uVar5;
      psVar6[2] = sVar2;
      *(int *)(psVar6 + 6) = iVar3;
    }
    iVar3 = param_1[9];
    param_1[9] = iVar3 + 4;
    iVar3 = *(int *)(iVar3 + 4);
    param_1[7] = iVar3;
    param_1[8] = iVar3 + 0x200;
    param_1[6] = iVar3;
  }
  else {
    iVar7 = 0;
    if (psVar6 != (short *)0x0) {
      psVar6[3] = 0;
      psVar6[4] = -1;
      psVar6[5] = -1;
      *psVar6 = sVar1;
      psVar6[1] = (short)uVar5;
      psVar6[2] = sVar2;
      *(int *)(psVar6 + 6) = iVar3;
      iVar7 = param_1[6];
    }
    param_1[6] = iVar7 + 0x10;
  }
  return;
}





static void auto_00de5298(int param_1, int param_2){
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  undefined8 uVar17;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iStack_5c = 0;
  iStack_58 = 0;
  iStack_54 = 0;
  iStack_50 = 0;
  iStack_4c = 0;
  iStack_48 = 0;
  if (param_2 != 0) {
    iVar11 = *(int *)(param_2 + 0x38);
    iVar10 = *(int *)(param_2 + 0x3c);
    uVar16 = 0;
    if (iVar10 - iVar11 >> 2 != 0) {
      do {
        while (piVar13 = *(int **)(iVar11 + uVar16 * 4), piVar13 != (int *)0x0) {
          iVar10 = (**(code **)(*piVar13 + 0x140))(piVar13);
          if ((((iVar10 == 0x1d) ||
               (iVar10 = (**(code **)(*piVar13 + 0x140))(piVar13), iVar10 == 0x27)) ||
              (iVar10 = (**(code **)(*piVar13 + 0x140))(piVar13), iVar10 == 0x2e)) ||
             ((iVar10 = (**(code **)(*piVar13 + 0x140))(piVar13), iVar10 == 0x2f ||
              (iVar10 = (**(code **)(*piVar13 + 0x140))(piVar13), iVar10 == 0x31)))) {
code_r0x00de5528:
            iVar11 = *(int *)(param_2 + 0x38);
            iVar10 = *(int *)(param_2 + 0x3c);
            break;
          }
          iVar11 = (**(code **)(*piVar13 + 0x48))(piVar13);
          iVar10 = iRam00de554c;
          if (iVar11 != 0) {
            (**(code **)(*(int *)piVar13[0x2a] + 0x18))((int *)piVar13[0x2a],&iStack_5c);
            iVar2 = iStack_54;
            iVar1 = iStack_58;
            iVar11 = iStack_5c;
            piVar14 = *(int **)(iVar10 + 0xde5394);
            iVar10 = *piVar14;
            uVar17 = func_0x018846f0(iStack_5c * 10 - iVar10);
            func_0x01884a38((intptr_t)uVar17,(intptr_t)((ulonglong)uVar17 >> 0x20),uRam00de5540,uRam00de5544);
            uVar3 = func_0x01884e50();
            iVar12 = piVar14[1];
            uVar17 = func_0x018846f0(iVar1 * 10 - iVar12);
            func_0x01884a38((intptr_t)uVar17,(intptr_t)((ulonglong)uVar17 >> 0x20),uRam00de5540,uRam00de5544);
            uVar4 = func_0x01884e50();
            iVar15 = piVar14[2];
            uVar17 = func_0x018846f0(iVar2 * 10 - iVar15);
            func_0x01884a38((intptr_t)uVar17,(intptr_t)((ulonglong)uVar17 >> 0x20),uRam00de5540,uRam00de5544);
            uVar5 = func_0x01884e50();
            uVar17 = func_0x018846f0((iStack_50 + iVar11) * 10 - iVar10);
            func_0x01884a38((intptr_t)uVar17,(intptr_t)((ulonglong)uVar17 >> 0x20),uRam00de5540,uRam00de5544);
            uVar6 = func_0x01884e50();
            uVar17 = func_0x018846f0((iStack_4c + iVar1) * 10 - iVar12);
            func_0x01884a38((intptr_t)uVar17,(intptr_t)((ulonglong)uVar17 >> 0x20),uRam00de5540,uRam00de5544);
            uVar7 = func_0x01884e50();
            uVar17 = func_0x018846f0((iVar2 + iStack_48) * 10 - iVar15);
            func_0x01884a38((intptr_t)uVar17,(intptr_t)((ulonglong)uVar17 >> 0x20),uRam00de5540,uRam00de5544);
            uVar8 = func_0x01884e50();
            uVar9 = func_0x01884efc(uVar3,uVar6);
            uStack_44 = func_0x01885140(uVar9,0x3f000000);
            uVar9 = func_0x01884efc(uVar4,uVar7);
            uStack_40 = func_0x01885140(uVar9,0x3f000000);
            uVar9 = func_0x01884efc(uVar5,uVar8);
            uStack_3c = func_0x01885140(uVar9,0x3f000000);
            uVar3 = func_0x01884ef8(uVar6,uVar3);
            uVar3 = func_0x01885140(uVar3,0x3f000000);
            uVar4 = func_0x01884ef8(uVar7,uVar4);
            uVar4 = func_0x01885140(uVar4,0x3f000000);
            uVar5 = func_0x01884ef8(uVar8,uVar5);
            uVar5 = func_0x01885140(uVar5,0x3f000000);
            uStack_38 = uVar3;
            uStack_34 = uVar4;
            uStack_30 = uVar5;
            uVar3 = func_0x01885140(uVar3,uVar3);
            uVar4 = func_0x01885140(uVar4,uVar4);
            uVar3 = func_0x01884efc(uVar3,uVar4);
            uVar4 = func_0x01885140(uVar5,uVar5);
            func_0x01884efc(uVar3,uVar4);
            uStack_2c = func_0x00642544();
            iVar10 = func_0x00e5516c(param_1 + 0x50,&uStack_44);
            if (iVar10 == 1) goto code_r0x00de5528;
          }
          uVar16 = uVar16 + 1;
          piVar13[7] = **(int **)(iRam00de5548 + 0xde5354);
          (**(code **)(*piVar13 + 0x7c))(piVar13,*(undefined4 *)(param_1 + 0x274),param_1 + 0x50);
          iVar11 = *(int *)(param_2 + 0x38);
          iVar10 = *(int *)(param_2 + 0x3c);
          if ((uintptr_t)(iVar10 - iVar11 >> 2) <= uVar16) {
            return;
          }
        }
        uVar16 = uVar16 + 1;
      } while (uVar16 < (uintptr_t)(iVar10 - iVar11 >> 2));
    }
  }
  return;
}





static void auto_00de5cd0(int param_1){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar8 = *(int *)(*(int *)(param_1 + 0x270) + 0x14);
  uVar10 = 0;
  if (*(int *)(*(int *)(param_1 + 0x270) + 0x18) - iVar8 >> 2 != 0) {
    do {
      iVar11 = *(int *)(uVar10 * 4 + iVar8);
      iVar8 = func_0x009cb06c(iVar11);
      iVar8 = (intptr_t)(((uintptr_t)(iVar8 >> 0x1f) >> 0x1c) + iVar8) >> 4;
      if (-1 < iVar8) {
        iVar12 = *(int *)((iVar8 + 0x170) * 4 + iVar11);
        iVar8 = *(int *)(iVar12 + 0xc) * 100;
        iVar11 = *(int *)(iVar12 + 0x10) * 100;
        iVar9 = *(int *)(iVar12 + 0x14) * 100;
        uVar1 = func_0x01885094(iVar8);
        uVar2 = func_0x01885094(iVar11);
        uVar3 = func_0x01885094(iVar9);
        uVar4 = func_0x01885094(iVar8 + 0x640);
        uVar5 = func_0x01885094(iVar11 + 0x640);
        uVar6 = func_0x01885094(iVar9 + 0x640);
        uVar7 = func_0x01884efc(uVar1,uVar4);
        uStack_44 = func_0x01885140(uVar7,0x3f000000);
        uVar7 = func_0x01884efc(uVar2,uVar5);
        uStack_40 = func_0x01885140(uVar7,0x3f000000);
        uVar7 = func_0x01884efc(uVar3,uVar6);
        uStack_3c = func_0x01885140(uVar7,0x3f000000);
        uVar1 = func_0x01884ef8(uVar4,uVar1);
        uVar1 = func_0x01885140(uVar1,0x3f000000);
        uVar2 = func_0x01884ef8(uVar5,uVar2);
        uVar2 = func_0x01885140(uVar2,0x3f000000);
        uVar3 = func_0x01884ef8(uVar6,uVar3);
        uVar3 = func_0x01885140(uVar3,0x3f000000);
        uStack_38 = uVar1;
        uStack_34 = uVar2;
        uStack_30 = uVar3;
        uVar1 = func_0x01885140(uVar1,uVar1);
        uVar2 = func_0x01885140(uVar2,uVar2);
        uVar1 = func_0x01884efc(uVar1,uVar2);
        uVar2 = func_0x01885140(uVar3,uVar3);
        func_0x01884efc(uVar1,uVar2);
        uStack_2c = func_0x00642544();
        iVar8 = func_0x00e5516c(param_1 + 0x50,&uStack_44);
        if (iVar8 != 1) {
          *(undefined4 *)(iVar12 + 0x24) = *(undefined4 *)(param_1 + 0x278);
          func_0x00de5c5c(param_1);
        }
      }
      uVar10 = uVar10 + 1;
      iVar8 = *(int *)(*(int *)(param_1 + 0x270) + 0x14);
    } while (uVar10 < (uintptr_t)(*(int *)(*(int *)(param_1 + 0x270) + 0x18) - iVar8 >> 2));
  }
  return;
}





static void auto_00de5ea8(int param_1, short *param_2, uint param_3){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  bool bVar15;
  undefined8 uVar16;
  int iStack_74;
  int iStack_70;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  piVar13 = (int *)(iRam00de5f24 + 0xde5ebe);
  if ((-1 < *piVar13 << 0x1f) &&
     (iVar8 = func_0x018432a0(piVar13), uVar1 = uRam00de5f2c, iVar11 = iRam00de5f28, iVar8 != 0)) {
    *(undefined4 *)(iRam00de5f28 + 0xde5ef8) = uRam00de5f2c;
    *(undefined4 *)(iVar11 + 0xde5f18) = uVar1;
    *(undefined4 *)(iVar11 + 0xde5f2c) = uVar1;
    *(undefined4 *)(iVar11 + 0xde5efc) = 0;
    *(undefined4 *)(iVar11 + 0xde5f00) = 0;
    *(undefined4 *)(iVar11 + 0xde5f04) = 0x3f800000;
    *(undefined4 *)(iVar11 + 0xde5f08) = 0;
    *(undefined4 *)(iVar11 + 0xde5f0c) = 0;
    *(undefined4 *)(iVar11 + 0xde5f10) = 0;
    *(undefined4 *)(iVar11 + 0xde5f14) = 0;
    *(undefined4 *)(iVar11 + 0xde5f1c) = 0;
    *(undefined4 *)(iVar11 + 0xde5f20) = 0;
    *(undefined4 *)(iVar11 + 0xde5f24) = 0x3f800000;
    *(undefined4 *)(iVar11 + 0xde5f28) = 0;
    *(undefined4 *)(iVar11 + 0xde5f30) = 0;
    *(undefined4 *)(iVar11 + 0xde5f34) = 0;
    *(undefined4 *)(iVar11 + 0xde5f38) = 0x3f800000;
    *(undefined4 *)(iVar11 + 0xde5f3c) = 0;
    func_0x01843530(piVar13);
  }
  if (-1 < ((intptr_t)param_2[3] >> (param_3 & 0xff)) << 0x1f) {
    iVar11 = iRam00de62f0 + 0xde5f3a + param_3 * 0xc;
    iVar8 = *(int *)(param_3 * 0xc + iRam00de62f0 + 0xde5f3a);
    iVar9 = *(int *)(iVar11 + 4);
    iVar12 = *(int *)(iVar11 + 8);
    uVar1 = func_0x01885094((*param_2 * 0x640 + 800 + iVar8 * 800) - *(int *)(param_1 + 0x34));
    uVar2 = func_0x01885094((param_2[1] * 0x640 + 800 + iVar9 * 800) - *(int *)(param_1 + 0x38));
    uVar3 = func_0x01885094((param_2[2] * 0x640 + 800 + iVar12 * 800) - *(int *)(param_1 + 0x3c));
    uVar4 = func_0x01885140(uVar1,uVar1);
    uVar5 = func_0x01885140(uVar2,uVar2);
    uVar6 = func_0x01885140(uVar3,uVar3);
    uVar4 = func_0x01884efc(uVar4,uVar5);
    func_0x01884efc(uVar4,uVar6);
    uVar4 = func_0x00642544();
    iVar11 = func_0x01885520(uVar4,uRam00de62f4);
    if (iVar11 == 0) {
      uVar3 = 0;
      uVar2 = 0;
      uVar1 = 0;
    }
    else {
      uVar4 = func_0x018852d8(0x3f800000,uVar4);
      uVar1 = func_0x01885140(uVar1,uVar4);
      uVar2 = func_0x01885140(uVar2,uVar4);
      uVar3 = func_0x01885140(uVar3,uVar4);
    }
    iVar11 = *(int *)(param_2 + 4);
    if (iVar11 == -1) {
      iVar14 = *(int *)(param_2 + 6);
      bVar15 = iVar14 != 0;
    }
    else {
      iVar14 = iRam00de62f8 + 0xde6030;
      uVar1 = func_0x01885140(uVar1,*(undefined4 *)(param_3 * 0xc + iVar14));
      iVar14 = iVar14 + param_3 * 0xc;
      uVar2 = func_0x01885140(uVar2,*(undefined4 *)(iVar14 + 4));
      uVar1 = func_0x01884efc(uVar1,uVar2);
      uVar2 = func_0x01885140(uVar3,*(undefined4 *)(iVar14 + 8));
      uVar1 = func_0x01884efc(uVar1,uVar2);
      iVar14 = func_0x018854f8(uVar1,uRam00de62fc);
      if (iVar14 != 0) {
        return;
      }
      iVar14 = *(int *)(param_2 + 6);
      if (iVar14 == 0) {
        bVar15 = false;
      }
      else {
        bVar15 = true;
        if (-1 < ((intptr_t)(uintptr_t)*(ushort *)(iVar14 + 0x28) >>
                 (*(uint *)((iVar11 * 6 + param_3) * 4 + *(int *)(iRam00de6300 + 0xde607e)) & 0xff))
                 << 0x1f) {
          return;
        }
      }
    }
    iVar10 = *(int *)(param_1 + 0x4c);
    iVar11 = (intptr_t)(short)(*param_2 + (short)iVar8);
    if ((*(int *)(param_1 + 0x40) - iVar10 <= iVar11) &&
       (iVar11 <= *(int *)(param_1 + 0x40) + iVar10)) {
      iVar8 = (intptr_t)(short)(param_2[2] + (short)iVar12);
      if (((*(int *)(param_1 + 0x48) - iVar10 <= iVar8) &&
          (((iVar8 <= iVar10 + *(int *)(param_1 + 0x48) && (*(int *)(param_1 + 0x270) != 0)) &&
           (iVar11 = func_0x009de8d0(*(int *)(param_1 + 0x270),iVar11,
                                     (intptr_t)(short)(param_2[1] + (short)iVar9)), iVar11 != 0)))) &&
         (*(int *)(iVar11 + 0x24) != *(int *)(param_1 + 0x278))) {
        iStack_70 = *(int *)(iVar11 + 0xc) * 100;
        iStack_74 = *(int *)(iVar11 + 0x10) * 100;
        iStack_64 = *(int *)(iVar11 + 0x14) * 100;
        iStack_68 = iStack_70 + 0x640;
        iVar8 = iStack_74 + 0x640;
        iStack_60 = iStack_64 + 0x640;
        if (bVar15) {
          iStack_70 = iStack_70 + *(int *)(iVar14 + 0x7c);
          iStack_74 = iStack_74 + *(int *)(iVar14 + 0x80);
          iStack_64 = iStack_64 + *(int *)(iVar14 + 0x84);
          iStack_68 = iStack_68 + *(int *)(iVar14 + 0x88);
          iVar8 = iVar8 + *(int *)(iVar14 + 0x8c);
          iStack_60 = iStack_60 + *(int *)(iVar14 + 0x90);
        }
        piVar13 = *(int **)(iRam00de6304 + 0xde61c0);
        iVar14 = *piVar13;
        uVar16 = func_0x018846f0(iStack_70 * 10 - iVar14);
        func_0x01884a38((intptr_t)uVar16,(intptr_t)((ulonglong)uVar16 >> 0x20),uRam00de62e8,uRam00de62ec);
        uVar1 = func_0x01884e50();
        iVar9 = piVar13[1];
        uVar16 = func_0x018846f0(iStack_74 * 10 - iVar9);
        func_0x01884a38((intptr_t)uVar16,(intptr_t)((ulonglong)uVar16 >> 0x20),uRam00de62e8,uRam00de62ec);
        uVar2 = func_0x01884e50();
        iVar12 = piVar13[2];
        uVar16 = func_0x018846f0(iStack_64 * 10 - iVar12);
        func_0x01884a38((intptr_t)uVar16,(intptr_t)((ulonglong)uVar16 >> 0x20),uRam00de62e8,uRam00de62ec);
        uVar3 = func_0x01884e50();
        uVar16 = func_0x018846f0(iStack_68 * 10 - iVar14);
        func_0x01884a38((intptr_t)uVar16,(intptr_t)((ulonglong)uVar16 >> 0x20),uRam00de62e8,uRam00de62ec);
        uVar4 = func_0x01884e50();
        uVar16 = func_0x018846f0(iVar8 * 10 - iVar9);
        func_0x01884a38((intptr_t)uVar16,(intptr_t)((ulonglong)uVar16 >> 0x20),uRam00de62e8,uRam00de62ec);
        uVar5 = func_0x01884e50();
        uVar16 = func_0x018846f0(iStack_60 * 10 - iVar12);
        func_0x01884a38((intptr_t)uVar16,(intptr_t)((ulonglong)uVar16 >> 0x20),uRam00de62e8,uRam00de62ec);
        uVar6 = func_0x01884e50();
        uVar7 = func_0x01884efc(uVar1,uVar4);
        uStack_44 = func_0x01885140(uVar7,0x3f000000);
        uVar7 = func_0x01884efc(uVar2,uVar5);
        uStack_40 = func_0x01885140(uVar7,0x3f000000);
        uVar7 = func_0x01884efc(uVar3,uVar6);
        uStack_3c = func_0x01885140(uVar7,0x3f000000);
        uVar1 = func_0x01884ef8(uVar4,uVar1);
        uVar1 = func_0x01885140(uVar1,0x3f000000);
        uVar2 = func_0x01884ef8(uVar5,uVar2);
        uVar2 = func_0x01885140(uVar2,0x3f000000);
        uVar3 = func_0x01884ef8(uVar6,uVar3);
        uVar3 = func_0x01885140(uVar3,0x3f000000);
        uStack_38 = uVar1;
        uStack_34 = uVar2;
        uStack_30 = uVar3;
        uVar1 = func_0x01885140(uVar1,uVar1);
        uVar2 = func_0x01885140(uVar2,uVar2);
        uVar1 = func_0x01884efc(uVar1,uVar2);
        uVar2 = func_0x01885140(uVar3,uVar3);
        func_0x01884efc(uVar1,uVar2);
        uStack_2c = func_0x00642544();
        iVar8 = func_0x00e5516c(param_1 + 0x50,&uStack_44);
        if (iVar8 != 1) {
          *(undefined4 *)(iVar11 + 0x24) = *(undefined4 *)(param_1 + 0x278);
          func_0x00de5c5c(param_1);
        }
      }
    }
  }
  return;
}



