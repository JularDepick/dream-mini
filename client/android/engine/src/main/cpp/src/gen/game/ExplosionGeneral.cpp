/* class: ExplosionGeneral */
#include "gen/game/ExplosionGeneral.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e23ba8(int param_1 = 0);
extern "C" int func_0x0064240c(...);
extern "C" int func_0x00642544(...);
extern "C" int func_0x009dfff8(...);
extern "C" int func_0x009e6b78(...);
extern "C" int func_0x00abd76c(...);
extern "C" int func_0x00aef144(...);
extern "C" int func_0x00d4fd6c(...);
extern "C" int func_0x00e23564(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x018414bc(...);
extern "C" int func_0x018414c4(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x01843874(...);
extern "C" int func_0x01884338(...);
extern "C" int func_0x0188434c(...);
extern "C" int func_0x018854d0(...);
extern "C" int func_0x018854e4(...);
extern "C" int func_0x018854f8(...);
extern "C" int func_0x01885520(...);
extern "C" int func_0x0188556c(...);
extern "C" char PrefetchAbort[];
static uintptr_t iRam00e23eb8 = 0;
static uintptr_t iRam00e23ecc = 0;
static uintptr_t iRam00e23ee0 = 0;
static uintptr_t iRam00e242c8 = 0;
static uintptr_t iRam00e242cc = 0;
static uintptr_t iRam00e242d4 = 0;
static uintptr_t iRam00e242d8 = 0;
static uintptr_t iRam00e242dc = 0;
static uintptr_t iRam00e242e0 = 0;
static uintptr_t iRam00e242e8 = 0;
static uintptr_t iRam00e242ec = 0;
static uintptr_t iRam00e24518 = 0;
static uintptr_t iRam00e2451c = 0;
static uintptr_t uRam00e23ebc = 0;
static uintptr_t uRam00e23ec0 = 0;
static uintptr_t uRam00e23ec4 = 0;
static uintptr_t uRam00e23ec8 = 0;
static uintptr_t uRam00e23ed0 = 0;
static uintptr_t uRam00e23ed4 = 0;
static uintptr_t uRam00e23ed8 = 0;
static uintptr_t uRam00e23edc = 0;
static uintptr_t uRam00e242c4 = 0;
static uintptr_t uRam00e242d0 = 0;
static uintptr_t uRam00e242e4 = 0;
static uintptr_t uRam00e242f0 = 0;
static uintptr_t uRam00e24514 = 0;
static uintptr_t uRam00e24520 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e23844(int param_1 = 0);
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
extern "C" int func_0x0188550c(...);
extern "C" int FUN_00ab746c(...);
static uintptr_t iRam00e23b70 = 0;
static uintptr_t iRam00e23b7c = 0;
static uintptr_t iRam00e23b84 = 0;
static uintptr_t iRam00e23b88 = 0;
static uintptr_t iRam00e23b8c = 0;
static uintptr_t iRam00e23b94 = 0;
static uintptr_t iRam00e23b98 = 0;
static uintptr_t iRam00e23b9c = 0;
static uintptr_t iRam00e23ba0 = 0;
static uintptr_t iRam00e23ba4 = 0;
static uintptr_t uRam00e23b74 = 0;
static uintptr_t uRam00e23b78 = 0;
static uintptr_t uRam00e23b80 = 0;
static uintptr_t uRam00e23b90 = 0;

ExplosionGeneral::ExplosionGeneral()
{
}

void ExplosionGeneral::doExplosionA()
{
  auto_00e23ba8((int)((uintptr_t)this));
}

void ExplosionGeneral::doExplosionB()
{
  auto_00e23844((int)((uintptr_t)this));
}

static_assert(sizeof(ExplosionGeneral_layout32) == 44, "sizeof mismatch for ExplosionGeneral");
static_assert(offsetof(ExplosionGeneral_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ExplosionGeneral_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(ExplosionGeneral_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(ExplosionGeneral_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ExplosionGeneral_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(ExplosionGeneral_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(ExplosionGeneral_layout32, f0018_f32) == 24, "offset mismatch");
static_assert(offsetof(ExplosionGeneral_layout32, f001c_u8) == 28, "offset mismatch");
static_assert(offsetof(ExplosionGeneral_layout32, f001d_u8) == 29, "offset mismatch");
static_assert(offsetof(ExplosionGeneral_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(ExplosionGeneral_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(ExplosionGeneral_layout32, f0028_ptr) == 40, "offset mismatch");
static_assert(offsetof(ExplosionGeneral_layout32, _pad_001e) == 30, "offset mismatch");


static void auto_00e23844(int param_1){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  code *pcVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  int iStack_100;
  int iStack_fc;
  int iStack_f8;
  
  iVar6 = iRam00e23b70 + 0xe2385a;
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x20))();
  uVar2 = func_0x00997ac0();
  uVar3 = func_0x00997ac0();
  uVar2 = func_0x01884ef8(uVar2,uVar3);
  uVar2 = func_0x01885140(uVar2,uRam00e23b74);
  uVar2 = func_0x01884efc(uVar2,0x3f800000);
  uVar2 = func_0x01885140(uVar2,uRam00e23b78);
  iVar9 = param_1 + 0xc;
  func_0x009a3f54(uVar1,iVar9,iRam00e23b7c + 0xe238a6,0x40800000,uVar2,3,0xffffffff);
  iVar4 = func_0x0188550c(*(undefined4 *)(param_1 + 0x18),uRam00e23b80);
  if ((iVar4 == 0) || (*(char *)(param_1 + 0x1c) == '\0')) {
    func_0x009a37dc(uVar1,iRam00e23b84 + 0xe238de,iVar9,100,0,0,1,0,1,0xffffffff,0);
  }
  else {
    func_0x009a37dc(uVar1,iRam00e23ba4 + 0xe23b54,iVar9,100,0,0,1,0,1,0xffffffff,0);
  }
  if (*(char *)(param_1 + 0x1c) != '\0') {
    iVar4 = *(int *)(param_1 + 0x20);
    if ((*(int *)(param_1 + 0x24) - iVar4 >> 2) * -0x55555555 == 0) {
      return;
    }
    iVar9 = 0;
    uVar10 = 0;
    do {
      uStack_10c = *(undefined4 *)(iVar4 + iVar9);
      uStack_108 = *(undefined4 *)(iVar4 + iVar9 + 4);
      uStack_104 = *(undefined4 *)(iVar4 + iVar9 + 8);
      iVar4 = (**(code **)(**(int **)(param_1 + 4) + 0x3c))(*(int **)(param_1 + 4),&uStack_10c);
      if (0 < iVar4) {
        piVar11 = (int *)func_0x006c615c(**(undefined4 **)(iVar6 + iRam00e23b88),iVar4);
        uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x40))(*(int **)(param_1 + 4),&uStack_10c);
        if (iVar4 != iRam00e23b8c) {
          iVar4 = *piVar11;
          uVar3 = *(undefined4 *)(param_1 + 4);
          uVar12 = 1;
          uVar2 = func_0x018852d8(uRam00e23b90,*(undefined4 *)(param_1 + 0x18),uVar3,1,1);
          (**(code **)(iVar4 + 0xf0))(piVar11,uVar3,&uStack_10c,uVar1,uVar12,uVar2);
        }
        (**(code **)(**(int **)(param_1 + 4) + 0x44))(*(int **)(param_1 + 4),&uStack_10c,0,0,3,0);
        pcVar7 = *(code **)(*piVar11 + 0xa4);
        uVar3 = *(undefined4 *)(param_1 + 4);
        uVar2 = func_0x00e237f0(param_1);
        (*pcVar7)(piVar11,uVar3,&uStack_10c,uVar1,1,uVar2);
        uVar3 = uStack_104;
        uVar2 = uStack_108;
        uVar1 = uStack_10c;
        iVar4 = piVar11[2];
        func_0x00ab4520(&iStack_100);
        iVar8 = *(int *)(iVar6 + iRam00e23b94);
        iStack_100 = iVar8 + 8;
        uVar1 = func_0x01885094(uVar1);
        uVar2 = func_0x01885094(uVar2);
        uVar3 = func_0x01885094(uVar3);
        func_0x00ab4e30(&iStack_100,uVar1,uVar2,uVar3);
        func_0x00ab4eb0(&iStack_100,iVar4);
        FUN_00ab746c(**(undefined4 **)(iVar6 + iRam00e23b98),iRam00e23b9c + 0xe23a10,&iStack_100);
        iStack_100 = iVar8 + 8;
        func_0x00ab40c4(&iStack_100);
      }
      iVar4 = *(int *)(param_1 + 0x20);
      uVar10 = uVar10 + 1;
      iVar9 = iVar9 + 0xc;
    } while (uVar10 < (uintptr_t)((*(int *)(param_1 + 0x24) - iVar4 >> 2) * -0x55555555));
  }
  if ((*(char *)(param_1 + 0x1d) != '\0') &&
     (iVar4 = *(int *)(param_1 + 0x20), (*(int *)(param_1 + 0x24) - iVar4 >> 2) * -0x55555555 != 0))
  {
    iVar9 = 0;
    uVar10 = 0;
    do {
      piVar11 = (int *)(iVar4 + iVar9);
      iVar4 = (**(code **)(**(int **)(param_1 + 4) + 0x3c))(*(int **)(param_1 + 4),piVar11);
      if (iVar4 == 0) {
        iVar4 = *(int *)(iVar6 + iRam00e23ba0);
        iStack_fc = piVar11[1] + *(int *)(iVar4 + 0x34);
        iStack_f8 = piVar11[2] + *(int *)(iVar4 + 0x38);
        iStack_100 = *(int *)(iVar4 + 0x30) + *piVar11;
        uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x3c))(*(int **)(param_1 + 4),&iStack_100);
        piVar5 = (int *)func_0x006c615c(**(undefined4 **)(iVar6 + iRam00e23b88),uVar1);
        iVar4 = (**(code **)(*piVar5 + 0x5c))();
        if ((iVar4 != 0) && (iVar4 = func_0x00997a98(3), iVar4 == 0)) {
          (**(code **)(**(int **)(param_1 + 4) + 0x44))(*(int **)(param_1 + 4),piVar11,500,0,3,0);
        }
      }
      iVar4 = *(int *)(param_1 + 0x20);
      uVar10 = uVar10 + 1;
      iVar9 = iVar9 + 0xc;
    } while (uVar10 < (uintptr_t)((*(int *)(param_1 + 0x24) - iVar4 >> 2) * -0x55555555));
  }
  return;
}





static void auto_00e23ba8(int param_1){
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 *puVar16;
  int iVar17;
  undefined4 uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int *piVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  code *pcVar25;
  uint uVar26;
  undefined4 *puVar27;
  int *piVar28;
  uint uStack_d4;
  int iStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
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
  
  iVar17 = iRam00e23eb8 + 0xe23bbe;
  uVar18 = *(undefined4 *)(param_1 + 0x18);
  piVar2 = (int *)func_0x01843874(0x1fc);
  func_0x0064240c(piVar2,0,0x1fc);
  iStack_a4 = 0;
  do {
    iStack_a8 = 0;
    do {
      iStack_ac = 0;
      piVar28 = piVar2 + 0x7f;
      do {
        if ((((iStack_a4 == 0xf || iStack_a4 == 0) || (iStack_a8 == 0)) || (iStack_a8 == 0xf)) ||
           ((iStack_ac == 0 || (iStack_ac == 0xf)))) {
          uVar3 = func_0x01885094(iStack_a4);
          uVar3 = func_0x01885140(uVar3,uRam00e23ebc);
          uVar3 = func_0x01884ef8(uVar3,0x3f800000);
          uVar4 = func_0x01885094(iStack_a8);
          uVar4 = func_0x01885140(uVar4,uRam00e23ebc);
          uVar4 = func_0x01884ef8(uVar4,0x3f800000);
          uVar5 = func_0x01885094(iStack_ac);
          uVar5 = func_0x01885140(uVar5,uRam00e23ebc);
          uVar5 = func_0x01884ef8(uVar5,0x3f800000);
          uVar6 = func_0x01885140(uVar3,uVar3);
          uVar7 = func_0x01885140(uVar4,uVar4);
          uVar8 = func_0x01885140(uVar5,uVar5);
          uVar6 = func_0x01884efc(uVar6,uVar7);
          func_0x01884efc(uVar6,uVar8);
          uVar6 = func_0x00642544();
          iVar9 = func_0x01885520(uVar6,uRam00e23ec0);
          if (iVar9 == 0) {
            uStack_bc = 0;
            iStack_c4 = 0;
            uStack_c0 = 0;
          }
          else {
            uVar6 = func_0x018852d8(0x3f800000,uVar6);
            uStack_c0 = func_0x01885140(uVar3,uVar6);
            iStack_c4 = func_0x01885140(uVar4,uVar6);
            uStack_bc = func_0x01885140(uVar5,uVar6);
          }
          uVar4 = *(undefined4 *)(param_1 + 0x18);
          uVar3 = func_0x00997ac0();
          uVar3 = func_0x01885140(uVar3,uRam00e23ec4);
          uVar3 = func_0x01884efc(uVar3,uRam00e23ec8);
          func_0x01885140(uVar4,uVar3);
          iVar10 = func_0x0188556c();
          iVar9 = *(int *)(param_1 + 0xc);
          iVar19 = *(int *)(param_1 + 0x10);
          iVar20 = *(int *)(param_1 + 0x14);
          while (0 < iVar10) {
            iVar11 = func_0x0188434c(iVar9,100);
            iVar12 = func_0x0188434c(iVar19,100);
            iStack_5c = func_0x0188434c(iVar20,100);
            iStack_5c = iStack_5c + (iStack_5c * -100 + iVar20 >> 0x1f);
            piVar22 = piVar28;
            iStack_64 = iVar11 + (iVar11 * -100 + iVar9 >> 0x1f);
            iStack_60 = iVar12 + (iVar12 * -100 + iVar19 >> 0x1f);
            iVar11 = (**(code **)(**(int **)(param_1 + 4) + 0x3c))
                               (*(int **)(param_1 + 4),&iStack_64);
            if (iVar11 < 1) {
code_r0x00e23de8:
              iVar1 = iStack_5c;
              iVar12 = iStack_60;
              iVar11 = iStack_64;
              iVar21 = iRam00e23ee0 + iStack_60 + (iStack_64 * 0x1f + iStack_5c) * 0x1f;
              func_0x01884338(iVar21,0x7f,iRam00e23ee0 + iStack_60,iVar21,piVar22);
              piVar22 = (int *)piVar2[extraout_r1];
              if (piVar22 == (int *)0x0) {
                piVar13 = (int *)func_0x01843798(0x18);
                *piVar13 = iVar11;
                piVar13[1] = iVar12;
                piVar13[2] = iVar1;
                piVar13[5] = 0;
                piVar2[extraout_r1] = (intptr_t)piVar13;
              }
              else {
                while( true ) {
                  if (((iVar11 == *piVar22) && (iVar12 == piVar22[1])) && (iVar1 == piVar22[2])) {
                    piVar13 = piVar22;
                    goto code_r0x00e23e46;
                  }
                  if ((int *)piVar22[5] == (int *)0x0) break;
                  piVar22 = (int *)piVar22[5];
                }
                piVar13 = (int *)func_0x01843798(0x18);
                *piVar13 = iVar11;
                piVar13[1] = iVar12;
                piVar13[2] = iVar1;
                piVar13[5] = 0;
                piVar22[5] = (intptr_t)piVar13;
              }
code_r0x00e23e46:
              piVar13[3] = iVar21;
              *(undefined1 *)(piVar13 + 4) = 1;
            }
            else {
              piVar22 = piVar28;
              iVar11 = func_0x00abd76c(**(undefined4 **)(iVar17 + iRam00e23ecc),iVar11,1,
                                       *(undefined4 **)(iVar17 + iRam00e23ecc),piVar28);
              uVar3 = func_0x01885094(*(undefined4 *)(iVar11 + 0x28));
              uVar3 = func_0x018852d8(uVar3,uRam00e23ed0);
              iVar11 = func_0x018854e4(uVar3,0);
              if (iVar11 != 0) break;
              uVar3 = func_0x01884efc(uVar3,uRam00e23ed4);
              func_0x01885140(uVar3,uRam00e23ed8);
              iVar11 = func_0x0188556c();
              iVar10 = iVar10 - iVar11;
              if (0 < iVar10) goto code_r0x00e23de8;
            }
            uVar3 = func_0x01885094(iVar10);
            func_0x01884ef8(uVar3,uRam00e23edc);
            iVar10 = func_0x0188556c();
            func_0x01885140(uStack_c0,uRam00e23ed8);
            iVar11 = func_0x0188556c();
            iVar9 = iVar9 + iVar11;
            func_0x01885140(iStack_c4,uRam00e23ed8);
            iVar11 = func_0x0188556c();
            iVar19 = iVar19 + iVar11;
            func_0x01885140(uStack_bc,uRam00e23ed8);
            iVar11 = func_0x0188556c();
            iVar20 = iVar20 + iVar11;
          }
        }
        iVar9 = iRam00e2451c;
        iStack_ac = iStack_ac + 1;
      } while (iStack_ac != 0x10);
      iStack_a8 = iStack_a8 + 1;
    } while (iStack_a8 != 0x10);
    iStack_a4 = iStack_a4 + 1;
  } while (iStack_a4 != 0x10);
  puVar24 = (undefined4 *)*piVar2;
  if (puVar24 == (undefined4 *)0x0) {
    piVar28 = piVar2 + 0x7f;
    piVar22 = piVar2 + 1;
    do {
      puVar24 = (undefined4 *)*piVar22;
      if (puVar24 != (undefined4 *)0x0) goto code_r0x00e243f8;
      piVar22 = piVar22 + 1;
    } while (piVar28 != piVar22);
  }
  else {
code_r0x00e243f8:
    piVar28 = piVar2 + 0x7f;
code_r0x00e243fc:
    do {
      puVar14 = *(undefined4 **)(param_1 + 0x24);
      if (puVar14 == *(undefined4 **)(param_1 + 0x28)) {
        puVar23 = *(undefined4 **)(param_1 + 0x20);
        iVar20 = (intptr_t)puVar14 - (intptr_t)puVar23;
        iVar19 = iVar20 >> 2;
        if (iVar19 * -0x55555555 == 0) {
          iVar19 = 0xc;
code_r0x00e24478:
          puVar15 = (undefined4 *)func_0x01843798(iVar19);
          puVar23 = *(undefined4 **)(param_1 + 0x20);
          puVar14 = *(undefined4 **)(param_1 + 0x24);
          puVar27 = puVar15 + 3;
          iVar20 = (intptr_t)puVar14 - (intptr_t)puVar23;
        }
        else {
          uVar26 = iVar19 * 0x55555556;
          if ((uVar26 < (uintptr_t)(iVar19 * -0x55555555)) || (uRam00e24520 < uVar26)) {
            iVar19 = -4;
            goto code_r0x00e24478;
          }
          iVar19 = iVar19 * 8;
          if (uVar26 != 0) goto code_r0x00e24478;
          puVar27 = (undefined4 *)&PrefetchAbort;
          puVar15 = (undefined4 *)0x0;
        }
        puVar16 = (undefined4 *)((intptr_t)puVar15 + iVar20);
        if (puVar16 != (undefined4 *)0x0) {
          *puVar16 = *puVar24;
          puVar16[1] = puVar24[1];
          puVar16[2] = puVar24[2];
          puVar14 = *(undefined4 **)(param_1 + 0x24);
          puVar23 = *(undefined4 **)(param_1 + 0x20);
        }
        if (puVar23 != puVar14) {
          puVar27 = puVar23;
          puVar16 = puVar15;
          do {
            if (puVar16 != (undefined4 *)0x0) {
              *puVar16 = *puVar27;
              puVar16[1] = puVar27[1];
              puVar16[2] = puVar27[2];
            }
            puVar27 = puVar27 + 3;
            puVar16 = puVar16 + 3;
          } while (puVar27 != puVar14);
          uVar26 = (intptr_t)puVar14 - (intptr_t)(puVar23 + 3);
          puVar14 = *(undefined4 **)(param_1 + 0x20);
          puVar27 = puVar15 + (((uVar26 >> 2) * iVar9 & 0x3fffffff) + 1) * 3 + 3;
        }
        if (puVar14 != (undefined4 *)0x0) {
          func_0x018414b4();
        }
        *(undefined4 **)(param_1 + 0x20) = puVar15;
        *(undefined4 **)(param_1 + 0x24) = puVar27;
        *(int *)(param_1 + 0x28) = (intptr_t)puVar15 + iVar19;
      }
      else {
        iVar19 = 0;
        if (puVar14 != (undefined4 *)0x0) {
          *puVar14 = *puVar24;
          puVar14[1] = puVar24[1];
          puVar14[2] = puVar24[2];
          iVar19 = *(int *)(param_1 + 0x24);
        }
        *(int *)(param_1 + 0x24) = iVar19 + 0xc;
      }
      func_0x01884338(puVar24[3],0x7f);
      puVar24 = (undefined4 *)puVar24[5];
    } while (puVar24 != (undefined4 *)0x0);
    iVar19 = extraout_r1_00 + 1;
    if (iVar19 != 0x7f) {
      piVar22 = piVar2 + iVar19;
      while (puVar24 = (undefined4 *)*piVar22, puVar24 == (undefined4 *)0x0) {
        iVar19 = iVar19 + 1;
        piVar22 = piVar22 + 1;
        if (iVar19 == 0x7f) goto code_r0x00e23f22;
      }
      goto code_r0x00e243fc;
    }
  }
code_r0x00e23f22:
  uVar4 = func_0x01884efc(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x18));
  uVar3 = uRam00e242c4;
  *(undefined4 *)(param_1 + 0x18) = uVar4;
  func_0x01884efc(uVar4,uVar3);
  iStack_70 = func_0x0188556c();
  iStack_78 = *(int *)(param_1 + 0x10) - iStack_70;
  iStack_74 = *(int *)(param_1 + 0x14) - iStack_70;
  iStack_7c = *(int *)(param_1 + 0xc) - iStack_70;
  iStack_94 = 0;
  iStack_90 = 0;
  uStack_8c = 0;
  iStack_70 = iStack_70 << 1;
  iStack_6c = iStack_70;
  iStack_68 = iStack_70;
  func_0x009e6b78(*(undefined4 *)(param_1 + 4),&iStack_94,&iStack_7c,*(undefined4 *)(param_1 + 8));
  if (iStack_90 - iStack_94 >> 2 != 0) {
    uStack_d4 = 0;
    do {
      piVar22 = *(int **)(uStack_d4 * 4 + iStack_94);
      if (piVar22[0x2a] == 0) {
        iVar9 = 0;
      }
      else {
        iVar9 = func_0x018414c4(piVar22[0x2a],*(undefined4 *)(iVar17 + iRam00e242c8),
                                *(undefined4 *)(iVar17 + iRam00e242cc),0);
      }
      piVar13 = (int *)func_0x00d4fd6c(piVar22);
      uVar3 = func_0x01885094(*piVar13 - *(int *)(param_1 + 0xc));
      uVar4 = func_0x01885094(piVar13[1] - *(int *)(param_1 + 0x10));
      uVar5 = func_0x01885094(piVar13[2] - *(int *)(param_1 + 0x14));
      uVar6 = func_0x01885140(uVar3,uVar3);
      uVar7 = func_0x01885140(uVar4,uVar4);
      uVar8 = func_0x01885140(uVar5,uVar5);
      uVar6 = func_0x01884efc(uVar6,uVar7);
      func_0x01884efc(uVar6,uVar8);
      uVar6 = func_0x00642544();
      uVar7 = func_0x018852d8(uVar6,*(undefined4 *)(param_1 + 0x18));
      iVar19 = func_0x018854f8(uVar7,0x3f800000);
      if (((iVar19 != 0) && (iVar19 = func_0x018854d0(uVar6,0), iVar19 == 0)) || (iVar9 != 0)) {
        (**(code **)(*(int *)piVar22[0x2a] + 0x18))((int *)piVar22[0x2a],&iStack_7c);
        if (iStack_70 < 0xc9) {
          iVar9 = 0;
          iVar19 = 0;
        }
        else {
          iVar9 = (200 - iStack_70) / 2;
          iVar19 = iVar9 << 1;
        }
        if (iStack_6c < 0x191) {
          iVar20 = 0;
          iStack_c4 = 0;
        }
        else {
          iVar20 = (400 - iStack_6c) / 2;
          iStack_c4 = iVar20 << 1;
        }
        if (iStack_68 < 0xc9) {
          iVar10 = 0;
          iStack_c8 = 0;
        }
        else {
          iVar10 = (200 - iStack_68) / 2;
          iStack_c8 = iVar10 << 1;
        }
        iStack_70 = iStack_70 + iVar19;
        iStack_7c = iStack_7c - iVar9;
        iStack_78 = iStack_78 - iVar20;
        iStack_74 = iStack_74 - iVar10;
        iStack_6c = iStack_6c + iStack_c4;
        iStack_68 = iStack_c8 + iStack_68;
        uVar6 = func_0x00e23564(*(undefined4 *)(param_1 + 4),param_1 + 0xc,&iStack_7c);
        uVar7 = func_0x01884ef8(0x3f800000,uVar7);
        uVar6 = func_0x01885140(uVar6,uVar7);
        uVar7 = func_0x01885140(uVar6,uVar6);
        uVar7 = func_0x01884efc(uVar7,uVar6);
        uVar7 = func_0x01885140(uVar7,0x41000000);
        uVar8 = func_0x018852d8(*(undefined4 *)(param_1 + 0x18),uRam00e242d0);
        uVar7 = func_0x01885140(uVar7,uVar8);
        func_0x01884efc(uVar7,0x3f800000);
        iVar9 = func_0x0188556c();
        func_0x0064240c(&iStack_64,0,0x3c);
        uStack_53 = 1;
        iStack_64 = 2;
        iStack_60 = func_0x01885094(iVar9 * 5);
        iVar9 = func_0x00e237f0(param_1);
        if (iVar9 == 0) {
          uStack_30 = 0;
        }
        else {
          uStack_30 = func_0x018414c4(iVar9,*(undefined4 *)(iVar17 + iRam00e242d4),
                                      *(undefined4 *)(iVar17 + iRam00e242d8),0);
        }
        uStack_40 = *(undefined4 *)(param_1 + 0xc);
        uStack_3c = *(undefined4 *)(param_1 + 0x10);
        uStack_38 = *(undefined4 *)(param_1 + 0x14);
        uStack_34 = *(undefined4 *)(param_1 + 0x18);
        if (((*(int *)(param_1 + 4) != 0) && (iVar9 = func_0x009dfff8(), iVar9 != 0)) &&
           (((*(int *)(param_1 + 8) != 0 &&
             ((iVar9 = func_0x018414c4(*(int *)(param_1 + 8),*(undefined4 *)(iVar17 + iRam00e242d4),
                                       *(undefined4 *)(iVar17 + iRam00e242dc),0), iVar9 != 0 &&
              (*(int **)(iVar9 + 0x210) != (int *)0x0)))) &&
            (**(int **)(iVar9 + 0x210) == iRam00e242e0)))) {
          iStack_60 = func_0x01885140(iStack_60,uRam00e242e4);
        }
        pcVar25 = *(code **)(*piVar22 + 0x70);
        uVar7 = func_0x00e237f0(param_1);
        (*pcVar25)(piVar22,&iStack_64,uVar7);
        iVar9 = piVar22[0x2a];
        if (iVar9 != 0) {
          uVar7 = *(undefined4 *)(iVar17 + iRam00e242c8);
          iVar19 = func_0x018414c4(iVar9,uVar7,*(undefined4 *)(iVar17 + iRam00e242e8),0);
          iVar9 = func_0x018414c4(iVar9,uVar7,*(undefined4 *)(iVar17 + iRam00e242cc),0);
          if ((iVar19 == 0) || (*(int *)(iVar19 + 0xf4) == 0)) {
            pcVar25 = *(code **)(*piVar22 + 0x224);
            uStack_88 = func_0x01885140(uVar6,uVar3);
            uStack_84 = func_0x01885140(uVar6,uVar4);
            uStack_80 = func_0x01885140(uVar6,uVar5);
            (*pcVar25)(piVar22,&uStack_88,1,0);
          }
          else {
            if (iVar9 == 0) {
              uVar8 = **(undefined4 **)(iVar17 + iRam00e24518);
              uVar7 = (**(code **)(*piVar22 + 0x1b0))(piVar22);
              iVar9 = func_0x00aef144(uVar8,uVar7);
              if (iVar9 != 0) {
                iVar9 = *(int *)(iVar9 + 0xc);
                goto code_r0x00e24214;
              }
code_r0x00e2437c:
              uVar7 = uRam00e24514;
            }
            else {
              iVar9 = (**(code **)(*piVar22 + 0x1c4))(piVar22);
code_r0x00e24214:
              if (((**(int **)(iVar17 + iRam00e242ec) == 0) ||
                  (iVar20 = *(int *)(**(int **)(iVar17 + iRam00e242ec) + 0x48), iVar9 < 1)) ||
                 (iVar20 == 0)) goto code_r0x00e2437c;
              uVar7 = func_0x01885094();
              uVar7 = func_0x018852d8(*(undefined4 *)(iVar20 + 0x22c),uVar7);
              iVar9 = func_0x018854e4(uVar7,uRam00e242f0);
              if (iVar9 == 0) {
                uVar7 = uRam00e242f0;
              }
            }
            uVar3 = func_0x01885140(uVar6,uVar3);
            uStack_88 = func_0x01885140(uVar7,uVar3);
            uVar3 = func_0x01885140(uVar6,uVar4);
            uStack_84 = func_0x01885140(uVar7,uVar3);
            uVar3 = func_0x01885140(uVar6,uVar5);
            uStack_80 = func_0x01885140(uVar7,uVar3);
            (**(code **)**(undefined4 **)(iVar19 + 0xf4))
                      (*(undefined4 **)(iVar19 + 0xf4),&uStack_88);
          }
        }
      }
      uStack_d4 = uStack_d4 + 1;
    } while (uStack_d4 < (uintptr_t)(iStack_90 - iStack_94 >> 2));
  }
  *(undefined4 *)(param_1 + 0x18) = uVar18;
  if (iStack_94 != 0) {
    func_0x018414b4();
  }
  piVar22 = piVar2;
  do {
    iVar17 = *piVar22;
    while (iVar17 != 0) {
      iVar17 = *(int *)(iVar17 + 0x14);
      func_0x018414b4();
    }
    *piVar22 = 0;
    piVar22 = piVar22 + 1;
  } while (piVar28 != piVar22);
  func_0x018414bc(piVar2);
  return;
}



