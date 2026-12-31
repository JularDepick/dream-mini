/* class: ExplosionDir */
#include "gen/game/ExplosionDir.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e24888(int param_1 = 0);
extern "C" int func_0x0064240c(...);
extern "C" int func_0x009e6b78(...);
extern "C" int func_0x00abd76c(...);
extern "C" int func_0x00d4fd6c(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x018414bc(...);
extern "C" int func_0x018414c4(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x01843874(...);
extern "C" int func_0x01884338(...);
extern "C" int func_0x0188434c(...);
extern "C" int func_0x018854e4(...);
extern "C" int func_0x01885520(...);
extern "C" int func_0x0188556c(...);
extern "C" char PrefetchAbort[];
static uintptr_t iRam00e24be0 = 0;
static uintptr_t iRam00e24be4 = 0;
static uintptr_t iRam00e24be8 = 0;
static uintptr_t iRam00e24bec = 0;
static uintptr_t iRam00e24bf0 = 0;
static uintptr_t iRam00e24bf4 = 0;
static uintptr_t iRam00e24bfc = 0;
static uintptr_t iRam00e24f10 = 0;
static uintptr_t iRam00e24f14 = 0;
static uintptr_t iRam00e24f18 = 0;
static uintptr_t uRam00e24bf8 = 0;
static uintptr_t uRam00e24c00 = 0;
static uintptr_t uRam00e24f0c = 0;
static uintptr_t uRam00e24f1c = 0;
static uintptr_t uRam00e24f20 = 0;
static uintptr_t uRam00e24f24 = 0;
static uintptr_t uRam00e24f28 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e24524(int param_1 = 0);
extern "C" int func_0x006c615c(...);
extern "C" int func_0x00997a98(...);
extern "C" int func_0x00997ac0(...);
extern "C" int func_0x009a37dc(...);
extern "C" int func_0x009a3f54(...);
extern "C" int func_0x00ab40c4(...);
extern "C" int func_0x00ab4520(...);
extern "C" int func_0x00ab4e30(...);
extern "C" int func_0x00ab4eb0(...);
extern "C" int func_0x00e237f0(...);
extern "C" int func_0x01884ef8(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018852d8(...);
extern "C" int FUN_00ab746c(...);
static uintptr_t iRam00e24854 = 0;
static uintptr_t iRam00e24858 = 0;
static uintptr_t iRam00e24864 = 0;
static uintptr_t iRam00e24868 = 0;
static uintptr_t iRam00e2486c = 0;
static uintptr_t iRam00e24874 = 0;
static uintptr_t iRam00e24878 = 0;
static uintptr_t iRam00e2487c = 0;
static uintptr_t iRam00e24880 = 0;
static uintptr_t iRam00e24884 = 0;
static uintptr_t uRam00e2485c = 0;
static uintptr_t uRam00e24860 = 0;
static uintptr_t uRam00e24870 = 0;

ExplosionDir::ExplosionDir()
{
  *(uint32_t *)((char *)this + 0x2c) = 0;
}

void ExplosionDir::doExplosionA()
{
  auto_00e24888((int)((uintptr_t)this));
}

void ExplosionDir::doExplosionB()
{
  auto_00e24524((int)((uintptr_t)this));
}

undefined4 ExplosionDir::getExplodeDirStrength(WCoord const&, int)
{
  return (undefined4)0;
}

static_assert(sizeof(ExplosionDir_layout32) == 48, "sizeof mismatch for ExplosionDir");
static_assert(offsetof(ExplosionDir_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ExplosionDir_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(ExplosionDir_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(ExplosionDir_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ExplosionDir_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(ExplosionDir_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(ExplosionDir_layout32, f0018_f32) == 24, "offset mismatch");
static_assert(offsetof(ExplosionDir_layout32, f001c_u8) == 28, "offset mismatch");
static_assert(offsetof(ExplosionDir_layout32, f001d_u8) == 29, "offset mismatch");
static_assert(offsetof(ExplosionDir_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(ExplosionDir_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(ExplosionDir_layout32, f0028_ptr) == 40, "offset mismatch");
static_assert(offsetof(ExplosionDir_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(ExplosionDir_layout32, _pad_001e) == 30, "offset mismatch");


static void auto_00e24524(int param_1){
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  code *pcVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  undefined4 uVar14;
  int iStack_114;
  int iStack_10c;
  int iStack_108;
  int iStack_104;
  int iStack_100;
  int iStack_fc;
  int iStack_f8;
  
  iVar7 = iRam00e24854 + 0xe2452c;
  pcVar8 = *(code **)(**(int **)(param_1 + 4) + 0x20);
  if (pcVar8 == *(code **)(iVar7 + iRam00e24858)) {
    iStack_114 = (*(int **)(param_1 + 4))[0x16a];
  }
  else {
    iStack_114 = (*pcVar8)();
  }
  uVar2 = func_0x00997ac0();
  uVar3 = func_0x00997ac0();
  uVar2 = func_0x01884ef8(uVar2,uVar3);
  uVar2 = func_0x01885140(uVar2,uRam00e2485c);
  uVar2 = func_0x01884efc(uVar2,0x3f800000);
  uVar2 = func_0x01885140(uVar2,uRam00e24860);
  func_0x009a3f54(iStack_114,param_1 + 0xc,iRam00e24864 + 0xe24598,0x40800000,uVar2,3,0xffffffff);
  if (*(char *)(param_1 + 0x1c) != '\0') {
    iVar5 = *(int *)(param_1 + 0x20);
    if ((*(int *)(param_1 + 0x24) - iVar5 >> 2) * -0x55555555 == 0) {
      return;
    }
    uVar10 = 0;
    do {
      iStack_10c = *(int *)(uVar10 * 0xc + iVar5);
      iVar5 = iVar5 + uVar10 * 0xc;
      iStack_108 = *(int *)(iVar5 + 4);
      iStack_104 = *(int *)(iVar5 + 8);
      iVar5 = (**(code **)(**(int **)(param_1 + 4) + 0x3c))(*(int **)(param_1 + 4),&iStack_10c);
      if (0 < iVar5) {
        piVar13 = (int *)func_0x006c615c(**(undefined4 **)(iVar7 + iRam00e24868),iVar5);
        uVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x40))(*(int **)(param_1 + 4),&iStack_10c);
        if (iVar5 != iRam00e2486c) {
          iVar5 = *piVar13;
          uVar6 = *(undefined4 *)(param_1 + 4);
          uVar14 = 1;
          uVar3 = func_0x018852d8(uRam00e24870,*(undefined4 *)(param_1 + 0x18),uVar6,1,1);
          (**(code **)(iVar5 + 0xf0))(piVar13,uVar6,&iStack_10c,uVar2,uVar14,uVar3);
        }
        (**(code **)(**(int **)(param_1 + 4) + 0x44))(*(int **)(param_1 + 4),&iStack_10c,0,0,3,0);
        pcVar8 = *(code **)(*piVar13 + 0xa4);
        uVar6 = *(undefined4 *)(param_1 + 4);
        uVar3 = func_0x00e237f0(param_1);
        (*pcVar8)(piVar13,uVar6,&iStack_10c,uVar2,1,uVar3);
        iVar1 = iStack_104;
        iVar11 = iStack_108;
        iVar5 = iStack_10c;
        iVar12 = piVar13[2];
        func_0x00ab4520(&iStack_100);
        iVar9 = *(int *)(iVar7 + iRam00e24874);
        iStack_100 = iVar9 + 8;
        uVar2 = func_0x01885094(iVar5);
        uVar3 = func_0x01885094(iVar11);
        uVar6 = func_0x01885094(iVar1);
        func_0x00ab4e30(&iStack_100,uVar2,uVar3,uVar6);
        func_0x00ab4eb0(&iStack_100,iVar12);
        FUN_00ab746c(**(undefined4 **)(iVar7 + iRam00e24878),iRam00e2487c + 0xe246ca,&iStack_100);
        iStack_100 = iVar9 + 8;
        func_0x00ab40c4(&iStack_100);
      }
      iStack_100 = iStack_10c * 100 + 0x32;
      iStack_fc = iStack_108 * 100 + 0x32;
      iStack_f8 = iStack_104 * 100 + 0x32;
      func_0x009a37dc(iStack_114,iRam00e24880 + 0xe24720,&iStack_100,0x32,0,0,1,0x10,0,0xffffffff,0)
      ;
      iVar5 = *(int *)(param_1 + 0x20);
      uVar10 = uVar10 + 1;
    } while (uVar10 < (uintptr_t)((*(int *)(param_1 + 0x24) - iVar5 >> 2) * -0x55555555));
  }
  if ((*(char *)(param_1 + 0x1d) != '\0') &&
     (iVar5 = *(int *)(param_1 + 0x20), (*(int *)(param_1 + 0x24) - iVar5 >> 2) * -0x55555555 != 0))
  {
    iVar11 = 0;
    uVar10 = 0;
    do {
      piVar13 = (int *)(iVar5 + iVar11);
      iVar5 = (**(code **)(**(int **)(param_1 + 4) + 0x3c))(*(int **)(param_1 + 4),piVar13);
      if (iVar5 == 0) {
        iVar5 = *(int *)(iVar7 + iRam00e24884);
        iStack_fc = piVar13[1] + *(int *)(iVar5 + 0x34);
        iStack_f8 = piVar13[2] + *(int *)(iVar5 + 0x38);
        iStack_100 = *(int *)(iVar5 + 0x30) + *piVar13;
        uVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x3c))(*(int **)(param_1 + 4),&iStack_100);
        piVar4 = (int *)func_0x006c615c(**(undefined4 **)(iVar7 + iRam00e24868),uVar2);
        iVar5 = (**(code **)(*piVar4 + 0x5c))();
        if ((iVar5 != 0) && (iVar5 = func_0x00997a98(3), iVar5 == 0)) {
          (**(code **)(**(int **)(param_1 + 4) + 0x44))(*(int **)(param_1 + 4),piVar13,500,0,3,0);
        }
      }
      iVar5 = *(int *)(param_1 + 0x20);
      uVar10 = uVar10 + 1;
      iVar11 = iVar11 + 0xc;
    } while (uVar10 < (uintptr_t)((*(int *)(param_1 + 0x24) - iVar5 >> 2) * -0x55555555));
  }
  return;
}





static void auto_00e24888(int param_1){
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  int *piVar17;
  int iVar18;
  undefined4 *puVar19;
  code *pcVar20;
  int iVar21;
  uint uVar22;
  undefined4 *puVar23;
  int iVar24;
  int iStack_b4;
  int *piStack_b0;
  int iStack_ac;
  uint uStack_90;
  undefined4 *puStack_8c;
  int iStack_88;
  int iStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  undefined1 uStack_53;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  iVar15 = iRam00e24be0 + 0xe2489e;
  piVar1 = (int *)func_0x01843874(0x7c);
  func_0x0064240c(piVar1,0,0x7c);
  puStack_8c = *(undefined4 **)(iVar15 + iRam00e24be4);
  uStack_90 = 0;
  do {
    if ((*(int *)(param_1 + 0x2c) >> (uStack_90 & 0xff) & 1U) != 0) {
      uVar7 = func_0x01885094(*puStack_8c);
      uVar2 = func_0x01885094(puStack_8c[1]);
      uVar3 = func_0x01885094(puStack_8c[2]);
      iVar6 = *(int *)(param_1 + 0xc);
      iStack_b4 = *(int *)(param_1 + 0x18);
      iVar21 = *(int *)(param_1 + 0x10);
      iVar14 = *(int *)(param_1 + 0x14);
      iVar12 = func_0x01885520(iStack_b4,0);
      if (iVar12 != 0) {
        iStack_ac = iStack_b4;
        do {
          if ((uStack_90 & 0xfffffffd) == 1) {
            iVar8 = iVar6 + -1;
            iVar18 = iVar14 + -1;
            iVar12 = func_0x0188434c(iVar8,100);
            iVar12 = iVar12 + (iVar8 + iVar12 * -100 >> 0x1f);
            iVar8 = func_0x0188434c(iVar21,100);
            iVar8 = iVar8 + (iVar8 * -100 + iVar21 >> 0x1f);
            iStack_5c = func_0x0188434c(iVar18,100);
            iVar18 = iStack_5c * -100 + iVar18;
          }
          else {
            iVar4 = iVar6;
            iVar12 = func_0x0188434c(iVar6,100);
            iVar12 = iVar12 + (iVar12 * -100 + iVar6 >> 0x1f);
            iVar8 = func_0x0188434c(iVar21,100);
            iVar8 = iVar8 + (iVar8 * -100 + iVar21 >> 0x1f);
            iVar24 = iVar14;
            iStack_5c = func_0x0188434c(iVar14,100);
            iVar18 = iStack_5c * -100 + iVar14;
            iVar6 = iVar4;
            iVar14 = iVar24;
          }
          iStack_5c = iStack_5c + (iVar18 >> 0x1f);
          iStack_64 = iVar12;
          iStack_60 = iVar8;
          iVar12 = (**(code **)(**(int **)(param_1 + 4) + 0x3c))(*(int **)(param_1 + 4),&iStack_64);
          if ((0 < iVar12) &&
             ((iVar8 = func_0x006c615c(**(undefined4 **)(iVar15 + iRam00e24be8),iVar12), iVar8 == 0
              || (iVar8 = func_0x018414c4(iVar8,*(undefined4 *)(iVar15 + iRam00e24bec),
                                          *(undefined4 *)(iVar15 + iRam00e24bf0),0), iVar8 == 0))))
          {
            iVar12 = func_0x00abd76c(**(undefined4 **)(iVar15 + iRam00e24f18),iVar12,1);
            uVar9 = func_0x01885094(*(undefined4 *)(iVar12 + 0x28));
            uVar9 = func_0x018852d8(uVar9,uRam00e24f1c);
            iVar12 = func_0x018854e4(uVar9,0);
            if (iVar12 != 0) break;
            uVar9 = func_0x01884efc(uVar9,uRam00e24f20);
            func_0x01885140(uVar9,uRam00e24f24);
            func_0x0188556c();
            uVar9 = func_0x01885094();
            iStack_ac = func_0x01884ef8(iStack_ac,uVar9);
          }
          iVar4 = func_0x01885520(iStack_ac,0);
          iVar18 = iStack_5c;
          iVar8 = iStack_60;
          iVar12 = iStack_64;
          if (iVar4 != 0) {
            iVar4 = iRam00e24bf4 + iStack_60 + (iStack_64 * 0x1f + iStack_5c) * 0x1f;
            func_0x01884338(iVar4,0x1f);
            piVar5 = (int *)piVar1[extraout_r1];
            if (piVar5 == (int *)0x0) {
              piVar5 = (int *)func_0x01843798(0x18);
              piVar5[1] = iVar8;
              *piVar5 = iVar12;
              piVar5[2] = iVar18;
              piVar5[5] = 0;
              piVar1[extraout_r1] = (intptr_t)piVar5;
            }
            else {
              piVar17 = piVar5;
              do {
                if (((iVar12 == *piVar17) && (iVar8 == piVar17[1])) && (iVar18 == piVar17[2]))
                goto code_r0x00e24a30;
                piVar17 = (int *)piVar17[5];
              } while (piVar17 != (int *)0x0);
              while( true ) {
                if (iVar12 == *piVar5) {
                  if ((iVar8 == piVar5[1]) && (iVar18 == piVar5[2])) goto code_r0x00e24d2a;
                  piVar17 = (int *)piVar5[5];
                }
                else {
                  piVar17 = (int *)piVar5[5];
                }
                if (piVar17 == (int *)0x0) break;
                piVar5 = piVar17;
              }
              piVar17 = (int *)func_0x01843798(0x18);
              piVar17[1] = iVar8;
              *piVar17 = iVar12;
              piVar17[2] = iVar18;
              piVar17[5] = 0;
              piVar5[5] = (intptr_t)piVar17;
              piVar5 = piVar17;
            }
code_r0x00e24d2a:
            piVar5[3] = iVar4;
            piVar5[4] = iStack_ac;
          }
code_r0x00e24a30:
          iStack_b4 = func_0x01884ef8(iStack_b4,uRam00e24bf8);
          func_0x01885140(uVar7,uRam00e24bf8);
          iVar12 = func_0x0188556c();
          iVar6 = iVar6 + iVar12;
          func_0x01885140(uVar2,uRam00e24bf8);
          iVar12 = func_0x0188556c();
          iVar21 = iVar21 + iVar12;
          func_0x01885140(uVar3,uRam00e24bf8);
          iVar12 = func_0x0188556c();
          iVar14 = iVar14 + iVar12;
          iVar12 = func_0x01885520(iStack_b4,0);
        } while (iVar12 != 0);
      }
    }
    iVar6 = iRam00e24bfc;
    uStack_90 = uStack_90 + 1;
    puStack_8c = puStack_8c + 3;
  } while (uStack_90 != 4);
  puVar19 = (undefined4 *)*piVar1;
  if (puVar19 == (undefined4 *)0x0) {
    piVar5 = piVar1 + 1;
    do {
      puVar19 = (undefined4 *)*piVar5;
      if (puVar19 != (undefined4 *)0x0) goto code_r0x00e24aba;
      piVar5 = piVar5 + 1;
    } while (piVar1 + 0x1f != piVar5);
  }
  else {
code_r0x00e24aba:
    do {
      puVar16 = *(undefined4 **)(param_1 + 0x24);
      if (puVar16 == *(undefined4 **)(param_1 + 0x28)) {
        puVar10 = *(undefined4 **)(param_1 + 0x20);
        iVar12 = (intptr_t)puVar16 - (intptr_t)puVar10;
        iVar14 = iVar12 >> 2;
        if (iVar14 * -0x55555555 == 0) {
          iVar14 = 0xc;
code_r0x00e24e12:
          puVar11 = (undefined4 *)func_0x01843798(iVar14);
          puVar10 = *(undefined4 **)(param_1 + 0x20);
          puVar16 = *(undefined4 **)(param_1 + 0x24);
          puVar23 = puVar11 + 3;
          iVar12 = (intptr_t)puVar16 - (intptr_t)puVar10;
        }
        else {
          uVar22 = iVar14 * 0x55555556;
          if ((uVar22 < (uintptr_t)(iVar14 * -0x55555555)) || (uRam00e24f28 < uVar22)) {
            iVar14 = -4;
            goto code_r0x00e24e12;
          }
          iVar14 = iVar14 * 8;
          if (uVar22 != 0) goto code_r0x00e24e12;
          puVar11 = (undefined4 *)0x0;
          puVar23 = (undefined4 *)&PrefetchAbort;
        }
        puVar13 = (undefined4 *)((intptr_t)puVar11 + iVar12);
        if (puVar13 != (undefined4 *)0x0) {
          *puVar13 = *puVar19;
          puVar13[1] = puVar19[1];
          puVar13[2] = puVar19[2];
          puVar16 = *(undefined4 **)(param_1 + 0x24);
          puVar10 = *(undefined4 **)(param_1 + 0x20);
        }
        if (puVar10 != puVar16) {
          puVar23 = puVar10;
          puVar13 = puVar11;
          do {
            if (puVar13 != (undefined4 *)0x0) {
              *puVar13 = *puVar23;
              puVar13[1] = puVar23[1];
              puVar13[2] = puVar23[2];
            }
            puVar23 = puVar23 + 3;
            puVar13 = puVar13 + 3;
          } while (puVar23 != puVar16);
          uVar22 = (intptr_t)puVar16 - (intptr_t)(puVar10 + 3);
          puVar16 = *(undefined4 **)(param_1 + 0x20);
          puVar23 = puVar11 + (((uVar22 >> 2) * iVar6 & 0x3fffffff) + 1) * 3 + 3;
        }
        if (puVar16 != (undefined4 *)0x0) {
          func_0x018414b4(puVar16);
        }
        *(undefined4 **)(param_1 + 0x20) = puVar11;
        *(undefined4 **)(param_1 + 0x24) = puVar23;
        *(int *)(param_1 + 0x28) = (intptr_t)puVar11 + iVar14;
      }
      else {
        iVar14 = 0;
        if (puVar16 != (undefined4 *)0x0) {
          *puVar16 = *puVar19;
          puVar16[1] = puVar19[1];
          puVar16[2] = puVar19[2];
          iVar14 = *(int *)(param_1 + 0x24);
        }
        *(int *)(param_1 + 0x24) = iVar14 + 0xc;
      }
      func_0x01884338(puVar19[3],0x1f);
      puVar19 = (undefined4 *)puVar19[5];
    } while (puVar19 != (undefined4 *)0x0);
    iVar14 = extraout_r1_00 + 1;
    if (iVar14 != 0x1f) {
      piVar5 = piVar1 + iVar14;
      while (puVar19 = (undefined4 *)*piVar5, puVar19 == (undefined4 *)0x0) {
        iVar14 = iVar14 + 1;
        piVar5 = piVar5 + 1;
        if (iVar14 == 0x1f) goto code_r0x00e24b04;
      }
      goto code_r0x00e24aba;
    }
  }
code_r0x00e24b04:
  piStack_b0 = piVar1 + 0x1f;
  func_0x01884efc(*(undefined4 *)(param_1 + 0x18),uRam00e24c00);
  iStack_70 = func_0x0188556c();
  iStack_78 = *(int *)(param_1 + 0x10) - iStack_70;
  iStack_7c = *(int *)(param_1 + 0xc) - iStack_70;
  iStack_74 = *(int *)(param_1 + 0x14) - iStack_70;
  iStack_70 = iStack_70 << 1;
  iStack_88 = 0;
  iStack_84 = 0;
  uStack_80 = 0;
  iStack_6c = iStack_70;
  iStack_68 = iStack_70;
  func_0x009e6b78(*(undefined4 *)(param_1 + 4),&iStack_88,&iStack_7c,*(undefined4 *)(param_1 + 8));
  if (iStack_84 - iStack_88 >> 2 != 0) {
    uVar22 = 0;
    do {
      piVar17 = *(int **)(uVar22 * 4 + iStack_88);
      piVar5 = (int *)func_0x00d4fd6c(piVar17);
      iVar14 = *piVar5;
      iVar6 = func_0x0188434c(iVar14,100);
      iVar6 = iVar6 + (iVar14 + iVar6 * -100 >> 0x1f);
      iVar12 = piVar5[1];
      iVar14 = func_0x0188434c(iVar12,100);
      iVar21 = piVar5[2];
      iVar14 = iVar14 + (iVar12 + iVar14 * -100 >> 0x1f);
      iVar12 = func_0x0188434c(iVar21,100);
      iVar12 = iVar12 + (iVar21 + iVar12 * -100 >> 0x1f);
      func_0x01884338(iVar14 + iRam00e24bf4 + (iVar12 + iVar6 * 0x1f) * 0x1f,0x1f);
      for (piVar5 = (int *)piVar1[extraout_r1_01]; piVar5 != (int *)0x0; piVar5 = (int *)piVar5[5])
      {
        if (((iVar6 == *piVar5) && (iVar14 == piVar5[1])) && (iVar12 == piVar5[2])) {
          uVar7 = func_0x01885140(piVar5[4],uRam00e24f0c);
          iVar6 = func_0x018852d8(uVar7,*(undefined4 *)(param_1 + 0x18));
          iVar14 = func_0x018854e4(iVar6,0x3f800000);
          if (iVar14 != 0) {
            iVar6 = 0x3f800000;
          }
          func_0x0064240c(&iStack_64,0,0x3c);
          uStack_53 = 1;
          iStack_64 = 2;
          iStack_60 = iVar6;
          iVar6 = func_0x00e237f0(param_1);
          if (iVar6 == 0) {
            uStack_30 = 0;
          }
          else {
            uStack_30 = func_0x018414c4(iVar6,*(undefined4 *)(iVar15 + iRam00e24f10),
                                        *(undefined4 *)(iVar15 + iRam00e24f14),0,
                                        *(undefined4 *)(iVar15 + iRam00e24f10),
                                        *(undefined4 *)(iVar15 + iRam00e24f14));
          }
          uStack_40 = *(undefined4 *)(param_1 + 0xc);
          uStack_3c = *(undefined4 *)(param_1 + 0x10);
          uStack_38 = *(undefined4 *)(param_1 + 0x14);
          uStack_34 = *(undefined4 *)(param_1 + 0x18);
          pcVar20 = *(code **)(*piVar17 + 0x70);
          uVar7 = func_0x00e237f0(param_1);
          (*pcVar20)(piVar17,&iStack_64,uVar7);
          break;
        }
      }
      uVar22 = uVar22 + 1;
    } while (uVar22 < (uintptr_t)(iStack_84 - iStack_88 >> 2));
  }
  if (iStack_88 != 0) {
    func_0x018414b4();
  }
  piVar5 = piVar1;
  do {
    iVar15 = *piVar5;
    while (iVar15 != 0) {
      iVar15 = *(int *)(iVar15 + 0x14);
      func_0x018414b4();
    }
    *piVar5 = 0;
    piVar5 = piVar5 + 1;
  } while (piStack_b0 != piVar5);
  func_0x018414bc(piVar1);
  return;
}



