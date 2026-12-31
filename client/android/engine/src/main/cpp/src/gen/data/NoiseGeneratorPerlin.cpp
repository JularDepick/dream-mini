/* class: NoiseGeneratorPerlin */
#include "gen/data/NoiseGeneratorPerlin.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e13400(undefined4 *param_1 = 0, int *param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0, undefined4 param_6 = 0, undefined4 param_7 = 0, undefined4 param_8 = 0, int param_9 = 0, int param_10 = 0, int param_11 = 0, undefined4 param_12 = 0, undefined4 param_13 = 0, undefined4 param_14 = 0, undefined4 param_15 = 0, undefined4 param_16 = 0, undefined4 param_17 = 0, undefined4 param_18 = 0, undefined4 param_19 = 0, undefined4 param_20 = 0);
extern "C" int func_0x00e13c40(...);
extern "C" int func_0x00e1408c(...);
extern "C" int func_0x00e14090(...);
extern "C" int func_0x00e14096(...);
extern "C" int func_0x0188441c(...);
extern "C" int func_0x01884420(...);
extern "C" int func_0x018846f0(...);
extern "C" int func_0x018847cc(...);
extern "C" int func_0x01884a38(...);
extern "C" int func_0x01884d18(...);
extern "C" int func_0x01884da0(...);
static uintptr_t uRam00e13608 = 0;
static uintptr_t uRam00e1360c = 0;
static uintptr_t uRam00e13610 = 0;
static uintptr_t uRam00e13614 = 0;
static uintptr_t uRam00e13618 = 0;
static uintptr_t uRam00e1361c = 0;
static uintptr_t uRam00e13620 = 0;
static uintptr_t uRam00e13624 = 0;
static uintptr_t uRam00e13628 = 0;
static uintptr_t uRam00e1362c = 0;
static uintptr_t uRam00e13a98 = 0;
static uintptr_t uRam00e13a9c = 0;
static uintptr_t uRam00e13aa0 = 0;
static uintptr_t uRam00e13aa4 = 0;
static uintptr_t uRam00e13aa8 = 0;
static uintptr_t uRam00e13aac = 0;
static uintptr_t uRam00e13ab0 = 0;
static uintptr_t uRam00e13ab4 = 0;


void NoiseGeneratorPerlin::populateNoiseArray(_cg_tmpl_std_vector_double_std_allocator_double& arg0, double arg1, double arg2, double arg3, int arg4, int arg5, int arg6, double arg7, double arg8, double arg9, double arg10)
{
  auto_00e13400((undefined4 *)((uintptr_t)this), (int *)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)), (undefined4)((uintptr_t)(arg3)), (undefined4)((uintptr_t)(arg4)), (undefined4)((uintptr_t)(arg5)), (undefined4)((uintptr_t)(arg6)), (int)((uintptr_t)(arg7)), (int)((uintptr_t)(arg8)), (int)((uintptr_t)(arg9)), (undefined4)((uintptr_t)(arg10)));
}

static_assert(sizeof(NoiseGeneratorPerlin_layout32) == 2072, "sizeof mismatch for NoiseGeneratorPerlin");
static_assert(offsetof(NoiseGeneratorPerlin_layout32, f0008_u64) == 8, "offset mismatch");
static_assert(offsetof(NoiseGeneratorPerlin_layout32, f0010_u64) == 16, "offset mismatch");

NoiseGeneratorPerlin::NoiseGeneratorPerlin(ChunkRandGen&)
{
}


/* WARNING: Possible PIC construction at 0x00e13436: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00e13c2e: Changing call to branch */

static void auto_00e13400(undefined4 *param_1, int *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, int param_9, int param_10, int param_11, undefined4 param_12, undefined4 param_13, undefined4 param_14, undefined4 param_15, undefined4 param_16, undefined4 param_17, undefined4 param_18, undefined4 param_19, undefined4 param_20){
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint extraout_r1;
  undefined4 extraout_r2;
  undefined4 uVar14;
  undefined4 extraout_r2_00;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  undefined8 *puVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  int iStack_c4;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int iStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  int iStack_98;
  int iStack_94;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int iStack_44;
  int iStack_40;
  int iStack_34;
  
  uVar23 = func_0x01884a38(uRam00e13608,uRam00e1360c,param_19,param_20);
  if (param_10 == 1) {
    func_0x00e13c40();
  }
  if (0 < param_9) {
    uVar31 = CONCAT44(uRam00e13614,uRam00e13610);
    uVar33 = CONCAT44(uRam00e13614,uRam00e13610);
    uVar32 = CONCAT44(uRam00e13614,uRam00e13610);
    uVar30 = CONCAT44(uRam00e13614,uRam00e13610);
    iStack_34 = 0;
    uVar22 = 0xffffffff;
    iStack_40 = 0;
    do {
      uVar24 = func_0x018846f0(iStack_34);
      uVar24 = func_0x018847cc((intptr_t)uVar24,(intptr_t)((ulonglong)uVar24 >> 0x20),param_13,param_14);
      uVar24 = func_0x01884420((intptr_t)uVar24,(intptr_t)((ulonglong)uVar24 >> 0x20),param_3,param_4);
      uVar25 = func_0x01884420((intptr_t)uVar24,(intptr_t)((ulonglong)uVar24 >> 0x20),*param_1,param_1[1]);
      uVar7 = (uintptr_t)((ulonglong)uVar25 >> 0x20);
      uVar2 = func_0x01884da0();
      uVar24 = func_0x018846f0();
      iVar3 = func_0x01884d18((intptr_t)uVar25,uVar7,(intptr_t)uVar24,(intptr_t)((ulonglong)uVar24 >> 0x20));
      if (iVar3 != 0) {
        uVar2 = uVar2 - 1;
        uVar24 = func_0x018846f0(uVar2);
      }
      uVar24 = func_0x0188441c((intptr_t)uVar25,uVar7,(intptr_t)uVar24,(intptr_t)((ulonglong)uVar24 >> 0x20));
      uVar8 = (uintptr_t)((ulonglong)uVar24 >> 0x20);
      uVar7 = (uintptr_t)uVar24;
      uVar25 = func_0x018847cc(uVar7,uVar8,uVar7,uVar8);
      uVar25 = func_0x018847cc((intptr_t)uVar25,(intptr_t)((ulonglong)uVar25 >> 0x20),uVar7,uVar8);
      uVar26 = func_0x018847cc(uVar7,uVar8,uRam00e13618,uRam00e1361c);
      uVar26 = func_0x0188441c((intptr_t)uVar26,(intptr_t)((ulonglong)uVar26 >> 0x20),uRam00e13620,
                               uRam00e13624);
      uVar26 = func_0x018847cc((intptr_t)uVar26,(intptr_t)((ulonglong)uVar26 >> 0x20),uVar7,uVar8);
      uVar26 = func_0x01884420((intptr_t)uVar26,(intptr_t)((ulonglong)uVar26 >> 0x20),uRam00e13628,
                               uRam00e1362c);
      uVar25 = func_0x018847cc((intptr_t)uVar25,(intptr_t)((ulonglong)uVar25 >> 0x20),(intptr_t)uVar26,
                               (intptr_t)((ulonglong)uVar26 >> 0x20));
      uVar9 = (uintptr_t)((ulonglong)uVar25 >> 0x20);
      uVar4 = (uintptr_t)uVar25;
      if (0 < param_11) {
        iStack_44 = 0;
        do {
          uVar25 = func_0x018846f0(iStack_44);
          uVar25 = func_0x018847cc((intptr_t)uVar25,(intptr_t)((ulonglong)uVar25 >> 0x20),param_17,param_18);
          uVar25 = func_0x01884420((intptr_t)uVar25,(intptr_t)((ulonglong)uVar25 >> 0x20),param_7,param_8);
          uVar26 = func_0x01884420((intptr_t)uVar25,(intptr_t)((ulonglong)uVar25 >> 0x20),param_1[4],
                                   param_1[5]);
          uVar10 = (uintptr_t)((ulonglong)uVar26 >> 0x20);
          uVar5 = func_0x01884da0();
          uVar25 = func_0x018846f0();
          iVar3 = func_0x01884d18((intptr_t)uVar26,uVar10,(intptr_t)uVar25,(intptr_t)((ulonglong)uVar25 >> 0x20));
          if (iVar3 != 0) {
            uVar5 = uVar5 - 1;
            uVar25 = func_0x018846f0(uVar5);
          }
          uVar5 = uVar5 & 0xff;
          uVar25 = func_0x0188441c((intptr_t)uVar26,uVar10,(intptr_t)uVar25,(intptr_t)((ulonglong)uVar25 >> 0x20));
          uVar11 = (uintptr_t)((ulonglong)uVar25 >> 0x20);
          uVar10 = (uintptr_t)uVar25;
          uVar26 = func_0x018847cc(uVar10,uVar11,uVar10,uVar11);
          uVar26 = func_0x018847cc((intptr_t)uVar26,(intptr_t)((ulonglong)uVar26 >> 0x20),uVar10,uVar11);
          uVar27 = func_0x018847cc(uVar10,uVar11,uRam00e13618,uRam00e1361c);
          uVar27 = func_0x0188441c((intptr_t)uVar27,(intptr_t)((ulonglong)uVar27 >> 0x20),uRam00e13620,
                                   uRam00e13624);
          uVar27 = func_0x018847cc((intptr_t)uVar27,(intptr_t)((ulonglong)uVar27 >> 0x20),uVar10,uVar11);
          uVar27 = func_0x01884420((intptr_t)uVar27,(intptr_t)((ulonglong)uVar27 >> 0x20),uRam00e13628,
                                   uRam00e1362c);
          uVar26 = func_0x018847cc((intptr_t)uVar26,(intptr_t)((ulonglong)uVar26 >> 0x20),(intptr_t)uVar27,
                                   (intptr_t)((ulonglong)uVar27 >> 0x20));
          if (0 < param_10) {
            iStack_94 = iStack_40 << 3;
            iStack_c4 = 0;
            do {
              uVar27 = func_0x018846f0(iStack_c4);
              uVar27 = func_0x018847cc((intptr_t)uVar27,(intptr_t)((ulonglong)uVar27 >> 0x20),param_15,
                                       param_16);
              uVar27 = func_0x01884420((intptr_t)uVar27,(intptr_t)((ulonglong)uVar27 >> 0x20),param_5,param_6)
              ;
              uVar28 = func_0x01884420((intptr_t)uVar27,(intptr_t)((ulonglong)uVar27 >> 0x20),param_1[2],
                                       param_1[3]);
              uVar15 = (uintptr_t)((ulonglong)uVar28 >> 0x20);
              uVar6 = func_0x01884da0();
              uVar27 = func_0x018846f0();
              iVar3 = func_0x01884d18((intptr_t)uVar28,uVar15,(intptr_t)uVar27,
                                      (intptr_t)((ulonglong)uVar27 >> 0x20));
              if (iVar3 != 0) {
                uVar6 = uVar6 - 1;
                uVar27 = func_0x018846f0(uVar6);
              }
              uVar6 = uVar6 & 0xff;
              uVar27 = func_0x0188441c((intptr_t)uVar28,uVar15,(intptr_t)uVar27,
                                       (intptr_t)((ulonglong)uVar27 >> 0x20));
              uVar12 = (uintptr_t)((ulonglong)uVar27 >> 0x20);
              uVar15 = (uintptr_t)uVar27;
              uVar28 = func_0x018847cc(uVar15,uVar12,uVar15,uVar12);
              uVar28 = func_0x018847cc((intptr_t)uVar28,(intptr_t)((ulonglong)uVar28 >> 0x20),uVar15,uVar12);
              uVar29 = func_0x018847cc(uVar15,uVar12,uRam00e13a98,uRam00e13a9c);
              uVar29 = func_0x0188441c((intptr_t)uVar29,(intptr_t)((ulonglong)uVar29 >> 0x20),uRam00e13aa0,
                                       uRam00e13aa4);
              uVar29 = func_0x018847cc((intptr_t)uVar29,(intptr_t)((ulonglong)uVar29 >> 0x20),uVar15,uVar12);
              uVar29 = func_0x01884420((intptr_t)uVar29,(intptr_t)((ulonglong)uVar29 >> 0x20),uRam00e13aa8,
                                       uRam00e13aac);
              uVar28 = func_0x018847cc((intptr_t)uVar28,(intptr_t)((ulonglong)uVar28 >> 0x20),(intptr_t)uVar29,
                                       (intptr_t)((ulonglong)uVar29 >> 0x20));
              uVar13 = (uintptr_t)((ulonglong)uVar28 >> 0x20);
              if ((uVar6 != uVar22) || (iStack_c4 == 0)) {
                iVar21 = param_1[uVar6 + param_1[(uVar2 & 0xff) + 6] + 7];
                iVar19 = param_1[param_1[(uVar2 & 0xff) + 7] + uVar6 + 6];
                iVar16 = param_1[uVar6 + param_1[(uVar2 & 0xff) + 6] + 6];
                iVar3 = param_1[param_1[(uVar2 & 0xff) + 7] + uVar6 + 7];
                uVar22 = param_1[iVar16 + uVar5 + 6];
                if ((uVar22 & 0xf) < 8) {
                  uVar14 = uVar7;
                  if (3 < (uVar22 & 0xf)) {
                    func_0x00e1408c();
                    uVar22 = extraout_r1;
                    uVar14 = extraout_r2;
                  }
                  uVar30 = uVar27;
                  uVar32 = CONCAT44(uVar8,uVar14);
                }
                else {
                  uVar30 = uVar24;
                  uVar32 = uVar27;
                  if ((uVar22 & 0xd) != 0xc) {
                    uVar30 = uVar25;
                  }
                }
                iVar17 = (intptr_t)((ulonglong)uVar32 >> 0x20);
                iVar20 = (intptr_t)((ulonglong)uVar30 >> 0x20);
                if ((uVar22 & 1) != 0) {
                  iVar17 = iVar17 + -0x80000000;
                }
                if ((intptr_t)(uVar22 << 0x1e) < 0) {
                  iVar20 = iVar20 + -0x80000000;
                }
                uVar30 = func_0x01884420((intptr_t)uVar32,iVar17,(intptr_t)uVar30,iVar20);
                uVar14 = (uintptr_t)((ulonglong)uVar30 >> 0x20);
                uVar22 = param_1[uVar5 + iVar19 + 6];
                uVar31 = func_0x0188441c(uVar7,uVar8,uRam00e13ab0,uRam00e13ab4);
                if ((uVar22 & 0xf) < 8) {
                  uVar32 = uVar31;
                  uVar33 = uVar27;
                  if (3 < (uVar22 & 0xf)) {
                    func_0x00e14090();
                  }
                }
                else {
                  uVar32 = uVar27;
                  uVar33 = uVar31;
                  if ((uVar22 & 0xd) != 0xc) {
                    uVar33 = uVar25;
                  }
                }
                iStack_ac = (intptr_t)((ulonglong)uVar33 >> 0x20);
                uStack_b8 = (uintptr_t)uVar33;
                iVar17 = (intptr_t)((ulonglong)uVar32 >> 0x20);
                if ((uVar22 & 1) != 0) {
                  iVar17 = iVar17 + -0x80000000;
                }
                if ((intptr_t)(uVar22 << 0x1e) < 0) {
                  iStack_ac = iStack_ac + -0x80000000;
                }
                uVar32 = func_0x01884420((intptr_t)uVar32,iVar17,uStack_b8,iStack_ac);
                uVar32 = func_0x0188441c((intptr_t)uVar32,(intptr_t)((ulonglong)uVar32 >> 0x20),(intptr_t)uVar30,
                                         uVar14);
                uVar32 = func_0x018847cc(uVar4,uVar9,(intptr_t)uVar32,(intptr_t)((ulonglong)uVar32 >> 0x20));
                uVar30 = func_0x01884420((intptr_t)uVar30,uVar14,(intptr_t)uVar32,
                                         (intptr_t)((ulonglong)uVar32 >> 0x20));
                uVar22 = param_1[uVar5 + iVar21 + 6];
                uVar29 = func_0x0188441c(uVar15,uVar12,uRam00e13ab0,uRam00e13ab4);
                if ((uVar22 & 0xf) < 8) {
                  uVar15 = uVar7;
                  if (3 < (uVar22 & 0xf)) {
                    func_0x00e14096();
                    uVar15 = extraout_r2_00;
                  }
                  uVar32 = uVar29;
                  uVar33 = CONCAT44(uVar8,uVar15);
                }
                else {
                  uVar32 = uVar24;
                  uVar33 = uVar29;
                  if ((uVar22 & 0xd) != 0xc) {
                    uVar32 = uVar25;
                  }
                }
                iVar17 = (intptr_t)((ulonglong)uVar33 >> 0x20);
                iVar20 = (intptr_t)((ulonglong)uVar32 >> 0x20);
                if ((uVar22 & 1) != 0) {
                  iVar17 = iVar17 + -0x80000000;
                }
                if ((intptr_t)(uVar22 << 0x1e) < 0) {
                  iVar20 = iVar20 + -0x80000000;
                }
                uVar33 = func_0x01884420((intptr_t)uVar33,iVar17,(intptr_t)uVar32,iVar20);
                uVar15 = (uintptr_t)((ulonglong)uVar33 >> 0x20);
                uVar22 = param_1[iVar3 + uVar5 + 6];
                uVar32 = uVar29;
                if ((uVar22 & 0xf) < 8) {
                  uVar34 = uVar29;
                  uVar32 = uVar31;
                  if (3 < (uVar22 & 0xf)) goto code_r0x00e13b6e;
                }
                else {
code_r0x00e13b6e:
                  uVar34 = uVar31;
                  if ((uVar22 & 0xd) != 0xc) {
                    uVar34 = uVar25;
                  }
                }
                iVar17 = (intptr_t)((ulonglong)uVar32 >> 0x20);
                iVar20 = (intptr_t)((ulonglong)uVar34 >> 0x20);
                uStack_78 = (uintptr_t)uVar34;
                if ((uVar22 & 1) != 0) {
                  iVar17 = iVar17 + -0x80000000;
                }
                if ((intptr_t)(uVar22 << 0x1e) < 0) {
                  iVar20 = iVar20 + -0x80000000;
                }
                uVar32 = func_0x01884420((intptr_t)uVar32,iVar17,uStack_78,iVar20);
                uVar32 = func_0x0188441c((intptr_t)uVar32,(intptr_t)((ulonglong)uVar32 >> 0x20),(intptr_t)uVar33,
                                         uVar15);
                uVar32 = func_0x018847cc(uVar4,uVar9,(intptr_t)uVar32,(intptr_t)((ulonglong)uVar32 >> 0x20));
                uVar32 = func_0x01884420((intptr_t)uVar33,uVar15,(intptr_t)uVar32,
                                         (intptr_t)((ulonglong)uVar32 >> 0x20));
                uVar22 = param_1[iVar16 + uVar5 + 7];
                uVar34 = func_0x0188441c(uVar10,uVar11,uRam00e13ab0,uRam00e13ab4);
                uVar33 = uVar27;
                if ((uVar22 & 0xf) < 8) {
                  uVar33 = uVar24;
                  uVar1 = uVar27;
                  if (3 < (uVar22 & 0xf)) goto code_r0x00e13b5a;
                }
                else {
code_r0x00e13b5a:
                  uVar1 = uVar24;
                  if ((uVar22 & 0xd) != 0xc) {
                    uVar1 = uVar34;
                  }
                }
                iVar17 = (intptr_t)((ulonglong)uVar1 >> 0x20);
                iVar16 = (intptr_t)((ulonglong)uVar33 >> 0x20);
                if ((uVar22 & 1) != 0) {
                  iVar16 = iVar16 + -0x80000000;
                }
                if ((intptr_t)(uVar22 << 0x1e) < 0) {
                  iVar17 = iVar17 + -0x80000000;
                }
                uVar33 = func_0x01884420((intptr_t)uVar33,iVar16,(intptr_t)uVar1,iVar17);
                uVar15 = (uintptr_t)((ulonglong)uVar33 >> 0x20);
                uVar22 = param_1[uVar5 + iVar19 + 7];
                if ((uVar22 & 0xf) < 8) {
                  uVar1 = uVar27;
                  uVar27 = uVar31;
                  if (3 < (uVar22 & 0xf)) goto code_r0x00e13b44;
                }
                else {
code_r0x00e13b44:
                  uVar1 = uVar31;
                  if ((uVar22 & 0xd) != 0xc) {
                    uVar1 = uVar34;
                  }
                }
                iVar16 = (intptr_t)((ulonglong)uVar27 >> 0x20);
                iVar19 = (intptr_t)((ulonglong)uVar1 >> 0x20);
                if ((uVar22 & 1) != 0) {
                  iVar16 = iVar16 + -0x80000000;
                }
                if ((intptr_t)(uVar22 << 0x1e) < 0) {
                  iVar19 = iVar19 + -0x80000000;
                }
                uVar27 = func_0x01884420((intptr_t)uVar27,iVar16,(intptr_t)uVar1,iVar19);
                uVar27 = func_0x0188441c((intptr_t)uVar27,(intptr_t)((ulonglong)uVar27 >> 0x20),(intptr_t)uVar33,
                                         uVar15);
                uVar27 = func_0x018847cc(uVar4,uVar9,(intptr_t)uVar27,(intptr_t)((ulonglong)uVar27 >> 0x20));
                uVar33 = func_0x01884420((intptr_t)uVar33,uVar15,(intptr_t)uVar27,
                                         (intptr_t)((ulonglong)uVar27 >> 0x20));
                uVar22 = param_1[uVar5 + iVar21 + 7];
                uVar27 = uVar29;
                if ((uVar22 & 0xf) < 8) {
                  uVar27 = uVar24;
                  uVar1 = uVar29;
                  if (3 < (uVar22 & 0xf)) goto code_r0x00e13b32;
                }
                else {
code_r0x00e13b32:
                  uVar1 = uVar24;
                  if ((uVar22 & 0xd) != 0xc) {
                    uVar1 = uVar34;
                  }
                }
                iVar19 = (intptr_t)((ulonglong)uVar1 >> 0x20);
                iVar16 = (intptr_t)((ulonglong)uVar27 >> 0x20);
                if ((uVar22 & 1) != 0) {
                  iVar16 = iVar16 + -0x80000000;
                }
                if ((intptr_t)(uVar22 << 0x1e) < 0) {
                  iVar19 = iVar19 + -0x80000000;
                }
                uVar27 = func_0x01884420((intptr_t)uVar27,iVar16,(intptr_t)uVar1,iVar19);
                uVar15 = (uintptr_t)((ulonglong)uVar27 >> 0x20);
                uVar22 = param_1[iVar3 + uVar5 + 7];
                if ((uVar22 & 0xf) < 8) {
                  uVar1 = uVar29;
                  uVar29 = uVar31;
                  if (3 < (uVar22 & 0xf)) goto code_r0x00e13b14;
                }
                else {
code_r0x00e13b14:
                  uVar1 = uVar31;
                  if ((uVar22 & 0xd) != 0xc) {
                    uVar1 = uVar34;
                  }
                }
                iStack_98 = (intptr_t)((ulonglong)uVar29 >> 0x20);
                uStack_a0 = (uintptr_t)uVar29;
                iStack_ac = (intptr_t)((ulonglong)uVar1 >> 0x20);
                uStack_b8 = (uintptr_t)uVar1;
                if ((uVar22 & 1) != 0) {
                  iStack_98 = iStack_98 + -0x80000000;
                }
                if ((intptr_t)(uVar22 << 0x1e) < 0) {
                  iStack_ac = iStack_ac + -0x80000000;
                }
                uVar31 = func_0x01884420(uStack_a0,iStack_98,uStack_b8,iStack_ac);
                uVar31 = func_0x0188441c((intptr_t)uVar31,(intptr_t)((ulonglong)uVar31 >> 0x20),(intptr_t)uVar27,
                                         uVar15);
                uVar31 = func_0x018847cc(uVar4,uVar9,(intptr_t)uVar31,(intptr_t)((ulonglong)uVar31 >> 0x20));
                uVar31 = func_0x01884420((intptr_t)uVar27,uVar15,(intptr_t)uVar31,
                                         (intptr_t)((ulonglong)uVar31 >> 0x20));
                uVar22 = uVar6;
              }
              uStack_b4 = (uintptr_t)((ulonglong)uVar31 >> 0x20);
              uStack_b8 = (uintptr_t)uVar31;
              uStack_a4 = (uintptr_t)((ulonglong)uVar33 >> 0x20);
              uStack_a8 = (uintptr_t)uVar33;
              uStack_74 = (uintptr_t)((ulonglong)uVar32 >> 0x20);
              uStack_78 = (uintptr_t)uVar32;
              uStack_7c = (uintptr_t)((ulonglong)uVar30 >> 0x20);
              uStack_80 = (uintptr_t)uVar30;
              uVar27 = func_0x0188441c(uStack_78,uStack_74,uStack_80,uStack_7c);
              uVar27 = func_0x018847cc((intptr_t)uVar28,uVar13,(intptr_t)uVar27,
                                       (intptr_t)((ulonglong)uVar27 >> 0x20));
              uVar27 = func_0x01884420(uStack_80,uStack_7c,(intptr_t)uVar27,
                                       (intptr_t)((ulonglong)uVar27 >> 0x20));
              uVar15 = (uintptr_t)((ulonglong)uVar27 >> 0x20);
              puVar18 = (undefined8 *)(*param_2 + iStack_94);
              uVar29 = func_0x0188441c(uStack_b8,uStack_b4,uStack_a8,uStack_a4);
              uVar28 = func_0x018847cc((intptr_t)uVar28,uVar13,(intptr_t)uVar29,
                                       (intptr_t)((ulonglong)uVar29 >> 0x20));
              uVar28 = func_0x01884420(uStack_a8,uStack_a4,(intptr_t)uVar28,
                                       (intptr_t)((ulonglong)uVar28 >> 0x20));
              uVar28 = func_0x0188441c((intptr_t)uVar28,(intptr_t)((ulonglong)uVar28 >> 0x20),(intptr_t)uVar27,
                                       uVar15);
              uVar28 = func_0x018847cc((intptr_t)uVar26,(intptr_t)((ulonglong)uVar26 >> 0x20),(intptr_t)uVar28,
                                       (intptr_t)((ulonglong)uVar28 >> 0x20));
              uVar27 = func_0x01884420((intptr_t)uVar27,uVar15,(intptr_t)uVar28,
                                       (intptr_t)((ulonglong)uVar28 >> 0x20));
              uVar27 = func_0x018847cc((intptr_t)uVar23,(intptr_t)((ulonglong)uVar23 >> 0x20),(intptr_t)uVar27,
                                       (intptr_t)((ulonglong)uVar27 >> 0x20));
              uVar27 = func_0x01884420(*(undefined4 *)puVar18,*(undefined4 *)((intptr_t)puVar18 + 4),
                                       (intptr_t)uVar27,(intptr_t)((ulonglong)uVar27 >> 0x20));
              iStack_94 = iStack_94 + 8;
              iStack_c4 = iStack_c4 + 1;
              *puVar18 = uVar27;
            } while (iStack_c4 != param_10);
            iStack_40 = iStack_40 + param_10;
          }
          iStack_44 = iStack_44 + 1;
        } while (iStack_44 != param_11);
      }
      iStack_34 = iStack_34 + 1;
    } while (iStack_34 != param_9);
  }
  return;
}



