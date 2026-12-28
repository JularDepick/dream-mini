#include "prelude.h"
#include "cm_rt.h"
#include "ClientLiving.h"
#include "stubs.h"
#include "cm_stubs.h"
#include "ca_stubs.h"
#include "wm_stubs.h"
#include "ca_globals.h"
#include "cm_globals.h"
#include "wm_globals.h"
#include "cl_stubs.h"
#include "cl_globals.h"
#include "ClientMonster.h"
#include "gen/game/ClientItem.h"
#include "World.h"
#include "game/ActorLocoMotion.h"
#include "game/ClientActor.h"
#include "game/ClientManager.h"
#include "game/GameEventQue.h"
#include "game/ObserverEvent.h"
#include "game/World.h"
#include "game/WorldManager.h"
#include "gen/game/ActorBody.h"
#include "gen/game/BackPackGrid.h"
#include "gen/game/LivingAttrib.h"
#include "gen/game/MobAttrib.h"
#include "gen/game/VillagerAttrib.h"

// ---- ClientMob @ 00680fd4  (_ZN9ClientMobC2Ev)
ClientMonster::ClientMonster() {
  int iVar1;

  fld_0x210_u32() = 0;
  fld_0x214_u32() = 0;
  fld_0x218_u32() = -1;
  fld_0x21c_u32() = -1;
  fld_0x220_u32() = 0;
  fld_0x224_u32() = 0;
  fld_0x228_u32() = 0;
  fld_0x22c_u32() = 0;
  fld_0x244_u8() = 0;
  fld_0x254_u32() = 0;
  fld_0x258_u32() = 0;
  fld_0x25c_u32() = 0;
  fld_0x268_u32() = 0;
  fld_0x27c_u32() = 0;
  fld_0x280_u32() = 0;
  fld_0x284_u32() = 0;
  fld_0x288_u32() = 0;
  fld_0x28c_u32() = 0;
  fld_0x290_u32() = 0;
  iVar1 = iRam006811a0;
  fld_0x2a8_u32() = 0;
  iVar1 = *(int *)(iVar1 + 0x681062);
  fld_0x2ac_u32() = -1;
  fld_0x2b0_u32() = 0;
  fld_0x2b4_u16() = 0;
  iVar1 = iVar1 + 0xc;
  fld_0x2b8_u32() = iVar1;
  fld_0x2c0_u32() = 0;
  fld_0x2c4_u32() = 0;
  fld_0x2c8_u32() = iVar1;
  *(uint8_t *)((int)((uintptr_t)this) + iRam006811a4) = 1;
  fld_0x230_u32() = 0xc80;
  fld_0x234_u32() = -1;
  *(uint8_t *)((int)((uintptr_t)this) + iRam006811a8) = 0;
  fld_0x240_u32() = 0;
  fld_0x238_u32() = 0;
  fld_0x23c_u32() = 0;
  *(uint8_t *)((int)((uintptr_t)this) + iRam006811ac) = 0;
  *(uint8_t *)((int)((uintptr_t)this) + iRam006811b0) = 0;
  fld_0x248_u8() = 1;
  fld_0x250_u8() = 1;
  fld_0x24c_u32() = 0x3f800000;
  fld_0x260_u8() = 1;
  *(uint8_t *)((int)((uintptr_t)this) + iRam006811b4) = 0;
  *(uint8_t *)((int)((uintptr_t)this) + iRam006811b8) = 1;
  fld_0x270_u32() = 0;
  fld_0x274_u32() = 0;
  fld_0x34_u32() = 1000;
  fld_0x294_u8() = 0;
  fld_0x29c_u32() = 0;
  fld_0x298_u32() = 0;
  fld_0x2a0_u32() = 0;
  fld_0x2a4_u32() = 0;
  fld_0x278_u8() = 0;
  stub_func_0x00a37b14(((uintptr_t)this) + 0xae,(uintptr_t)iRam006811bc,0);
  fld_0x264_u32() = 0;
  stub_func_0x00a37b14(((uintptr_t)this) + 0xb2,(uintptr_t)iRam006811c0);
  fld_0x2bc_u32() = -1;
  return;
}

// ---- ~ClientMob @ 006807ec  (_ZN9ClientMobD2Ev)
ClientMonster::~ClientMonster() {
  int iVar1;
  int iVar2;
  int iVar3;
  uint8_t auStack_1c [8];

  iVar3 = (uintptr_t)iRam0068090c;
  if (fld_0x2c4_u32() != 0) {
    stub_BTManager_DestoryBlackboard(*(uint32_t *)(**(int **)(iVar3 + iRam00680914) + 0x2a8));
    fld_0x2c4_u32() = 0;
  }
  if (fld_0x2c0_u32() != 0) {
    stub_BTManager_DestroyBTree(*(uint32_t *)(**(int **)(iVar3 + iRam00680914) + 0x2a8));
    fld_0x2c0_u32() = 0;
  }
  iVar2 = fld_0x254_u32();
  if (iVar2 == 0) {
    iVar2 = fld_0x258_u32();
  }
  else {
    stub_func_0x00a379c4(iVar2);
    fld_0x254_u32() = 0;
    iVar2 = fld_0x258_u32();
  }
  if (iVar2 != 0) {
    stub_func_0x00a379c4(iVar2);
    fld_0x258_u32() = 0;
  }
  if (fld_0x2a0_u32() != 0) {
    stub_func_0x00a379c4();
    fld_0x2a0_u32() = 0;
  }
  iVar3 = *(int *)(iVar3 + iRam00680918);
  iVar2 = fld_0x2c8_u32() + -0xc;
  if ((iVar2 != iVar3) && (iVar1 = stub_func_0x00a3795c(fld_0x2c8_u32() + -4,0xffffffff), iVar1 < 1)) {
    stub_func_0x00a3796c(iVar2,auStack_1c);
  }
  iVar2 = fld_0x2b8_u32() + -0xc;
  if ((iVar2 != iVar3) && (iVar3 = stub_func_0x00a3795c(fld_0x2b8_u32() + -4,0xffffffff), iVar3 < 1)) {
    stub_func_0x00a3796c(iVar2,auStack_1c);
  }
  if (fld_0x288_u32() != 0) {
    stub_func_0x00a379c4();
  }
  if (fld_0x27c_u32() != 0) {
    stub_func_0x00a379c4();
  }
}

// ---- save @ 00689900  (_ZN9ClientMob4saveERN11flatbuffers17FlatBufferBuilderE)
void ClientMonster::save(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint8_t *puVar2;
  int iVar3;
  uint8_t *puVar4;
  int *piVar5;
  uint8_t *puVar6;
  uint uVar7;
  int iStack_20;
  int iStack_1c;

  iVar1 = (saveMob(0), 0);
  *(uint8_t *)(__b_p1 + 0x20) = 1;
  puVar4 = *(uint8_t **)(__b_p1 + 0xc);
  puVar2 = *(uint8_t **)(__b_p1 + 8);
  iVar3 = *(int *)(__b_p1 + 4);
  puVar6 = puVar2 + (iVar3 - (intptr_t)puVar4);
  if (iVar1 == 0) goto LAB_00689932;
  if (*(uint *)(__b_p1 + 0x30) < 4) {
    *(uint32_t *)(__b_p1 + 0x30) = 4;
  }
  uVar7 = -(intptr_t)puVar6 & 3;
  if ((uint)((intptr_t)puVar4 - (intptr_t)puVar2) < uVar7) {
    stub_vector_downward_reallocate(__b_p1 + 4, uVar7);
    puVar4 = (uint8_t *)(*(int *)(__b_p1 + 0xc) - uVar7);
    *(uint8_t **)(__b_p1 + 0xc) = puVar4;
LAB_006899a8:
    *puVar4 = 0;
    if ((uVar7 != 1) && (puVar4[1] = 0, uVar7 == 3)) {
      puVar4[2] = 0;
    }
    puVar2 = *(uint8_t **)(__b_p1 + 8);
    puVar4 = *(uint8_t **)(__b_p1 + 0xc);
    iVar3 = *(int *)(__b_p1 + 4);
  }
  else {
    puVar4 = puVar4 + -uVar7;
    *(uint8_t **)(__b_p1 + 0xc) = puVar4;
    if (uVar7 != 0) goto LAB_006899a8;
  }
  if ((puVar2 + (((iVar3 + 4) - iVar1) - (intptr_t)puVar4) != (uint8_t *)0x0) ||
     (*(char *)(__b_p1 + 0x34) != '\0')) {
    iStack_20 = stub_func_0x0068842c(__b_p1,puVar2 + (((iVar3 + 4) - iVar1) - (intptr_t)puVar4));
    iStack_1c = CONCAT22(((uint16_t)((uint64_t)iStack_1c >> 16)),6);
    piVar5 = *(int **)(__b_p1 + 0x18);
    if (piVar5 == *(int **)(__b_p1 + 0x1c)) {
      stub_func_0x00688924(__b_p1 + 0x14,&iStack_20);
    }
    else {
      iVar1 = 0;
      if (piVar5 != (int *)0x0) {
        *piVar5 = iStack_20;
        piVar5[1] = iStack_1c;
        iVar1 = *(int *)(__b_p1 + 0x18);
      }
      *(int *)(__b_p1 + 0x18) = iVar1 + 8;
    }
    puVar4 = *(uint8_t **)(__b_p1 + 0xc);
    puVar2 = *(uint8_t **)(__b_p1 + 8);
  }
LAB_00689932:
  if (*(int *)(__b_p1 + 0x30) == 0) {
    *(uint32_t *)(__b_p1 + 0x30) = 1;
  }
  if (puVar2 == puVar4) {
    stub_vector_downward_reallocate(__b_p1 + 4, 1);
    puVar4 = *(uint8_t **)(__b_p1 + 0xc);
  }
  *(uint8_t **)(__b_p1 + 0xc) = puVar4 + -1;
  puVar4[-1] = 1;
  iStack_1c = CONCAT22(((uint16_t)((uint64_t)iStack_1c >> 16)),4);
  piVar5 = *(int **)(__b_p1 + 0x18);
  iStack_20 = (*(int *)(__b_p1 + 8) - *(int *)(__b_p1 + 0xc)) + *(int *)(__b_p1 + 4);
  if (piVar5 == *(int **)(__b_p1 + 0x1c)) {
    stub_func_0x00688924(__b_p1 + 0x14,&iStack_20);
  }
  else {
    iVar1 = 0;
    if (piVar5 != (int *)0x0) {
      *piVar5 = iStack_20;
      piVar5[1] = iStack_1c;
      iVar1 = *(int *)(__b_p1 + 0x18);
    }
    *(int *)(__b_p1 + 0x18) = iVar1 + 8;
  }
  stub_FlatBufferBuilder_EndTable(__b_p1, puVar6, 2);
  return;
}

// ---- load @ 0069d630  (_ZN9ClientMob4loadEPKvi)
void ClientMonster::load(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint32_t uVar5;
  uint16_t uVar6;
  uint16_t uVar7;
  int iVar8;
  uint32_t *puVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  uint32_t *puVar13;
  uint uVar14;
  uint16_t *puVar15;
  uint *puVar16;
  uint32_t *puVar17;
  int iVar18;
  uint32_t *puVar19;
  uint32_t *puVar20;
  FnPtr_t pcVar21;
  uint *puVar22;
  uint uVar23;
  uint32_t uVar24;
  uint *puVar25;
  int unaff_r11;
  bool bVar26;
  uint8_t auStack_68 [4];
  int iStack_64;
  uint32_t uStack_60;
  uint32_t uStack_5c;
  uint32_t uStack_58;
  uint32_t uStack_40;
  uint32_t uStack_3c;
  uint32_t uStack_38;
  uint32_t uStack_34;
  int iStack_30;
  int iStack_2c;

  iVar10 = (uintptr_t)iRam0069d840;
  uVar5 = 0;
  if ((6 < *(uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0))) &&
     (uVar11 = (uint)((uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[3], uVar11 != 0)) {
    uVar5 = *(uint32_t *)((intptr_t)__b_p1 + uVar11);
  }
  uVar11 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x2d4)))(this,uVar5);
  if (uVar11 == 0) {
    0;
  }
  if ((*(uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)) < 0x17) ||
     (uVar14 = (uint)((uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[0xb], uVar14 == 0)) {
    iVar8 = 0x3f800000;
  }
  else {
    iVar8 = *(int *)((intptr_t)__b_p1 + uVar14);
  }
  fld_0x24c_u32() = iVar8;
  if ((*(uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)) < 0x1f) ||
     (uVar14 = (uint)((uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[0xf], uVar14 == 0)) {
    uVar5 = 0x3f800000;
  }
  else {
    uVar5 = *(uint32_t *)((intptr_t)__b_p1 + uVar14);
  }
  ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x138)))(this,uVar5);
  pcVar21 = *(FnPtr_t *)(fld_0x0_u32() + 300);
  if ((*(uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)) < 0x17) ||
     (uVar14 = (uint)((uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[0xb], uVar14 == 0)) {
    uVar5 = 0x3f800000;
  }
  else {
    uVar5 = *(uint32_t *)((intptr_t)__b_p1 + uVar14);
  }
  uVar5 = stub_func_0x00a37cf4(uVar5,*(uint32_t *)(fld_0x210_u32() + iRam0069d844));
  if (pcVar21 == (FnPtr_t)((uintptr_t)iRam0069d848)) {
    stub_ActorLiving_setScale(this, uVar5);
    updateBound();
  }
  else {
    (*pcVar21)(this);
  }
  iVar8 = 0;
  if ((4 < *(uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0))) &&
     (uVar14 = (uint)((uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[2],
     piVar12 = (int *)((intptr_t)__b_p1 + uVar14), uVar14 != 0)) {
    iVar8 = (intptr_t)piVar12 + *piVar12;
  }
  ClientActor::loadActorCommon(iVar8);
  if ((*(uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)) < 9) ||
     (uVar14 = (uint)((uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[4], uVar14 == 0)) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(uint32_t *)((intptr_t)__b_p1 + uVar14);
  }
  *(uint32_t *)(fld_0xb0_u32() + 8) = uVar5;
  if (n2 == 0) {
    iVar8 = fld_0xb0_u32();
    uVar5 = stub_func_0x00a37cf4(*(uint32_t *)(iVar8 + 8),uRam0069d84c);
    *(uint32_t *)(iVar8 + 8) = uVar5;
  }
  if (*(uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)) < 0xb) {
    fld_0x240_u32() = 0;
    iVar8 = fld_0xb0_u32();
    if (iVar8 != 0) goto LAB_0069d778;
LAB_0069dc1e:
    puVar15 = (uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0));
    uVar7 = *puVar15;
LAB_0069dc24:
    if (0xc < uVar7) goto LAB_0069dc2a;
LAB_0069d854:
    fld_0x21c_u32() = 0;
    iVar2 = 0;
    uVar14 = fld_0x98_u32() & 0x20;
LAB_0069d868:
    stub_ActorBody_setBodyColor(fld_0x70_u32(), iVar2, uVar14 != 0);
  }
  else {
    uVar14 = (uint)((uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[5];
    iVar8 = 0;
    if (uVar14 != 0) {
      iVar8 = *(int *)((intptr_t)__b_p1 + uVar14);
    }
    fld_0x240_u32() = iVar8;
    iVar8 = fld_0xb0_u32();
    if (iVar8 == 0) goto LAB_0069dc1e;
LAB_0069d778:
    puVar25 = (uint *)0x0;
    if ((0xe < *(uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0))) &&
       (uVar14 = (uint)((uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[7],
       piVar12 = (int *)((intptr_t)__b_p1 + uVar14), uVar14 != 0)) {
      puVar25 = (uint *)(*piVar12 + (intptr_t)piVar12);
    }
    iVar2 = ((LivingAttrib*)(uintptr_t)(iVar8))->isNewStatus();
    if (iVar2 == 0) {
      puVar17 = *(uint32_t **)(iVar8 + 0x6c);
      uVar3 = *puVar25;
      puVar13 = *(uint32_t **)(iVar8 + 0x70);
      iVar2 = (intptr_t)puVar13 - (intptr_t)puVar17 >> 3;
      uVar14 = iVar2 * -0x55555555;
      if (uVar14 < uVar3) {
        uVar23 = uVar3 + iVar2 * 0x55555555;
        if (uVar23 != 0) {
          iVar18 = *(int *)(iVar8 + 0x74) - (intptr_t)puVar13 >> 3;
          puVar19 = (uint32_t *)(iVar18 * -0x55555556);
          if ((uint)(iVar18 * -0x55555555) < uVar23) {
            if (uRam0069deb8 + iVar2 * 0x55555555 < uVar23) {
              stub_func_0x00a37d24(("vector::_M_default_append"));
LAB_0069de46:
              puVar20 = puVar19;
            }
            else {
              uVar3 = uVar23;
              if (uVar23 < uVar14) {
                uVar3 = uVar14;
              }
              uVar3 = uVar3 + uVar14;
              if ((uVar3 < uVar14) || (uRam0069deb8 < uVar3)) {
                unaff_r11 = -0x10;
LAB_0069de2e:
                puVar20 = (uint32_t *)stub_func_0x00a37a0c(unaff_r11);
                puVar17 = *(uint32_t **)(iVar8 + 0x6c);
                puVar13 = *(uint32_t **)(iVar8 + 0x70);
              }
              else {
                if (uVar3 != 0) {
                  unaff_r11 = uVar3 * 0x18;
                  goto LAB_0069de2e;
                }
                unaff_r11 = 0;
                puVar20 = (uint32_t *)0x0;
              }
              puVar19 = puVar20;
              if (puVar17 == puVar13) goto LAB_0069de46;
              puVar9 = puVar17;
              do {
                if (puVar19 != (uint32_t *)0x0) {
                  uVar5 = puVar9[1];
                  uVar24 = puVar9[2];
                  *puVar19 = *puVar9;
                  puVar19[1] = uVar5;
                  puVar19[2] = uVar24;
                  uVar5 = puVar9[4];
                  uVar24 = puVar9[5];
                  puVar19[3] = puVar9[3];
                  puVar19[4] = uVar5;
                  puVar19[5] = uVar24;
                }
                puVar9 = puVar9 + 6;
                puVar19 = puVar19 + 6;
              } while (puVar9 != puVar13);
              puVar19 = puVar20 + ((((uint)((intptr_t)puVar9 - (intptr_t)(puVar17 + 6)) >> 3) * iRam0069debc &
                                   0x1fffffff) + 1) * 6;
            }
            uVar14 = uVar23;
            puVar17 = puVar19;
            do {
              if (puVar17 != (uint32_t *)0x0) {
                *puVar17 = 0;
                puVar17[1] = 0;
                puVar17[2] = 0;
                puVar17[3] = 0;
                puVar17[4] = 0;
                puVar17[5] = 0;
              }
              uVar14 = uVar14 - 1;
              puVar17 = puVar17 + 6;
            } while (uVar14 != 0);
            if (*(int *)(iVar8 + 0x6c) != 0) {
              stub_func_0x00a379c4();
            }
            *(int *)(iVar8 + 0x74) = (intptr_t)puVar20 + unaff_r11;
            *(uint32_t **)(iVar8 + 0x6c) = puVar20;
            *(uint32_t **)(iVar8 + 0x70) = puVar19 + uVar23 * 6;
            uVar3 = *puVar25;
          }
          else {
            uVar14 = uVar23;
            do {
              if (puVar13 != (uint32_t *)0x0) {
                *puVar13 = 0;
                puVar13[1] = 0;
                puVar13[2] = 0;
                puVar13[3] = 0;
                puVar13[4] = 0;
                puVar13[5] = 0;
              }
              uVar14 = uVar14 - 1;
              puVar13 = puVar13 + 6;
            } while (uVar14 != 0);
            *(uint *)(iVar8 + 0x70) = uVar23 * 0x18 + *(int *)(iVar8 + 0x70);
            uVar3 = *puVar25;
          }
        }
      }
      else if (uVar3 < uVar14) {
        *(uint32_t **)(iVar8 + 0x70) = puVar17 + uVar3 * 6;
        uVar3 = *puVar25;
      }
      if (uVar3 == 0) goto LAB_0069db3a;
      puVar16 = puVar25 + 1;
      puVar17 = *(uint32_t **)(iVar10 + iRam0069d850);
      uVar14 = 0;
      iVar2 = 0;
      do {
        uVar14 = uVar14 + 1;
        puVar22 = (uint *)(*(int *)(iVar8 + 0x6c) + iVar2);
        *puVar22 = *puVar16;
        iVar2 = iVar2 + 0x18;
        puVar22[1] = (uint)(uint16_t)puVar16[1];
        puVar1 = puVar16 + 2;
        puVar16 = puVar16 + 3;
        puVar22[2] = *puVar1;
        uVar3 = stub_DefManager_getBuffDef(*puVar17);
        puVar22[4] = uVar3;
      } while (uVar14 < *puVar25);
      puVar15 = (uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0));
      uVar7 = *puVar15;
    }
    else {
      puVar16 = puVar25 + 1;
      uVar14 = 0;
      if (*puVar25 != 0) {
        do {
          stub_LivingAttrib_addBuff(iVar8, *puVar16, (short)puVar16[1], puVar16[2], 0);
          uVar14 = uVar14 + 1;
          puVar16 = puVar16 + 3;
        } while (uVar14 < *puVar25);
      }
LAB_0069db3a:
      puVar15 = (uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0));
      uVar7 = *puVar15;
    }
    if ((uVar7 < 0x11) || (piVar12 = (int *)((intptr_t)__b_p1 + (uint)puVar15[8]), puVar15[8] == 0)) {
                    /* WARNING: Does not return */
      pcVar21 = (FnPtr_t)((uintptr_t)0);
      (*pcVar21)();
    }
    puVar25 = (uint *)((intptr_t)piVar12 + *piVar12);
    if (*puVar25 != 0) {
      uVar14 = 0;
      puVar16 = puVar25 + 1;
      do {
        uVar14 = uVar14 + 1;
        *(uint *)(*puVar16 * 4 + *(int *)(iVar8 + 0x78)) = puVar16[1];
        puVar16 = puVar16 + 2;
      } while (uVar14 < *puVar25);
      puVar15 = (uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0));
      uVar7 = *puVar15;
    }
    if (uVar7 < 0x13) goto LAB_0069dc24;
    piVar12 = (int *)((intptr_t)__b_p1 + (uint)puVar15[9]);
    if ((puVar15[9] != 0) && (puVar25 = (uint *)(*piVar12 + (intptr_t)piVar12), puVar25 != (uint *)0x0))
    {
      iStack_64 = 0;
      uStack_60 = 0;
      uStack_5c = 0;
      uStack_58 = 0;
      uStack_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      iVar2 = *(int *)(iVar10 + iRam0069deb4);
      iStack_30 = iVar2 + 0xc;
      iStack_2c = iStack_30;
      if (*puVar25 != 0) {
        uVar14 = 0;
        puVar16 = puVar25;
        do {
          puVar16 = puVar16 + 1;
          stub_BackPackGrid_load(&iStack_64, *puVar16 + (intptr_t)puVar16);
          uVar5 = ((BackPackGrid*)(uintptr_t)(&iStack_64))->getIndex();
          stub_MobAttrib_equip(iVar8, uVar5, &iStack_64);
          uVar14 = uVar14 + 1;
        } while (uVar14 < *puVar25);
      }
      iVar18 = iStack_2c + -0xc;
      if ((iVar18 != iVar2) && (iVar4 = stub_func_0x00a3795c(iStack_2c + -4,0xffffffff), iVar4 < 1)) {
        stub_func_0x00a3796c(iVar18,auStack_68);
      }
      iVar18 = iStack_30 + -0xc;
      if ((iVar18 != iVar2) && (iVar2 = stub_func_0x00a3795c(iStack_30 + -4,0xffffffff), iVar2 < 1)) {
        stub_func_0x00a3796c(iVar18,auStack_68);
      }
      goto LAB_0069dc1e;
    }
LAB_0069dc2a:
    if (puVar15[6] == 0) goto LAB_0069d854;
    iVar2 = *(int *)((intptr_t)__b_p1 + (uint)puVar15[6]);
    fld_0x21c_u32() = iVar2;
    if (-1 < iVar2) {
      uVar14 = fld_0x98_u32() & 0x20;
      goto LAB_0069d868;
    }
    uVar14 = fld_0x98_u32() & 0x20;
    if (uVar14 != 0) goto LAB_0069d868;
  }
  if (*(uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)) < 0x15) {
    iVar2 = 0;
    uVar14 = uVar11;
LAB_0069d892:
    fld_0x214_u32() = iVar2;
    if (uVar14 != 0) {
      iVar2 = *(int *)(fld_0x210_u32() + 8);
      goto joined_r0x0069dea8;
    }
  }
  else {
    uVar14 = (uint)((uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[10];
    if (uVar14 != 0) {
      iVar2 = *(int *)((intptr_t)__b_p1 + uVar14);
      uVar14 = (uint)(iVar2 == 0);
      goto LAB_0069d892;
    }
    fld_0x214_u32() = 0;
    iVar2 = *(int *)(fld_0x210_u32() + 8);
joined_r0x0069dea8:
    if (0 < iVar2) {
      fld_0x214_u32() = iRam0069db00;
    }
  }
  iVar2 = 0;
  if ((0x18 < *(uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0))) &&
     (uVar14 = (uint)((uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[0xc], uVar14 != 0)) {
    iVar2 = *(int *)((intptr_t)__b_p1 + uVar14);
  }
  fld_0x228_u32() = iVar2;
  if (iVar8 == 0) goto LAB_0069d988;
  puVar15 = (uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0));
  uVar7 = *puVar15;
  if (uVar7 < 0x1b) {
LAB_0069dc80:
    uVar5 = 0;
  }
  else {
    piVar12 = (int *)((intptr_t)__b_p1 + (uint)puVar15[0xd]);
    if ((puVar15[0xd] != 0) && (puVar25 = (uint *)(*piVar12 + (intptr_t)piVar12), puVar25 != (uint *)0x0)
       ) {
      iStack_64 = 0;
      uStack_60 = 0;
      uStack_5c = 0;
      uStack_58 = 0;
      uStack_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      iVar2 = *(int *)(iVar10 + iRam0069db04);
      iStack_30 = iVar2 + 0xc;
      iStack_2c = iStack_30;
      if (*puVar25 != 0) {
        uVar14 = 0;
        puVar16 = puVar25;
        do {
          puVar16 = puVar16 + 1;
          stub_BackPackGrid_load(&iStack_64, *puVar16 + (intptr_t)puVar16);
          uVar5 = ((BackPackGrid*)(uintptr_t)(&iStack_64))->getIndex();
          stub_MobAttrib_setBagItem(iVar8, uVar5, &iStack_64);
          uVar14 = uVar14 + 1;
        } while (uVar14 < *puVar25);
      }
      iVar18 = iStack_2c + -0xc;
      if ((iVar18 != iVar2) && (iVar4 = stub_func_0x00a3795c(iStack_2c + -4,0xffffffff), iVar4 < 1)) {
        stub_func_0x00a3796c(iVar18,auStack_68);
      }
      iVar18 = iStack_30 + -0xc;
      if ((iVar18 != iVar2) && (iVar2 = stub_func_0x00a3795c(iStack_30 + -4,0xffffffff), iVar2 < 1)) {
        stub_func_0x00a3796c(iVar18,auStack_68);
      }
      puVar15 = (uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0));
      uVar7 = *puVar15;
    }
    if ((uVar7 < 0x1d) || (puVar15[0xe] == 0)) goto LAB_0069dc80;
    uVar5 = *(uint32_t *)((intptr_t)__b_p1 + (uint)puVar15[0xe]);
  }
  *(uint32_t *)(iVar8 + 0xa4) = uVar5;
LAB_0069d988:
  uVar6 = 0;
  puVar15 = (uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0));
  uVar7 = *puVar15;
  if (0x20 < uVar7) {
    if (puVar15[0x10] != 0) {
      piVar12 = (int *)((intptr_t)__b_p1 + (uint)puVar15[0x10]);
      iVar8 = piVar12[1];
      iVar2 = piVar12[2];
      fld_0x2a8_u32() = *piVar12;
      fld_0x2ac_u32() = iVar8;
      fld_0x2b0_u32() = iVar2;
      puVar15 = (uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0));
      uVar7 = *puVar15;
    }
    uVar6 = 0;
    if ((0x22 < uVar7) && (puVar15[0x11] != 0)) {
      uVar6 = *(uint16_t *)((intptr_t)__b_p1 + (uint)puVar15[0x11]);
    }
  }
  fld_0x2b4_u16() = uVar6;
  puVar15 = (uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0));
  uVar7 = *puVar15;
  if (uVar7 < 0x25) {
    bVar26 = false;
  }
  else {
    piVar12 = (int *)((intptr_t)__b_p1 + (uint)puVar15[0x12]);
    if ((puVar15[0x12] != 0) &&
       (puVar17 = (uint32_t *)((intptr_t)piVar12 + *piVar12), puVar17 != (uint32_t *)0x0)) {
      stub_func_0x00a37c2c(&iStack_64,puVar17 + 1,*puVar17,auStack_68);
      iVar8 = stub_func_0x00a37b3c(&iStack_64,(uintptr_t)iRam0069db08);
      iVar2 = *(int *)(iVar10 + iRam0069db04);
      iVar18 = iStack_64 + -0xc;
      if ((iVar18 != iVar2) && (iVar4 = stub_func_0x00a3795c(iStack_64 + -4,0xffffffff), iVar4 < 1)) {
        stub_func_0x00a3796c(iVar18,auStack_68);
      }
      if (iVar8 != 0) {
        puVar17 = (uint32_t *)0x0;
        if ((0x24 < *(uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0))) &&
           (uVar14 = (uint)((uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[0x12],
           piVar12 = (int *)((intptr_t)__b_p1 + uVar14), uVar14 != 0)) {
          puVar17 = (uint32_t *)((intptr_t)piVar12 + *piVar12);
        }
        stub_func_0x00a37c2c(&iStack_64,puVar17 + 1,*puVar17,auStack_68);
        setDisplayName((uintptr_t)(&iStack_64));
        iVar8 = iStack_64 + -0xc;
        if ((iVar8 != iVar2) && (iVar2 = stub_func_0x00a3795c(iStack_64 + -4,0xffffffff), iVar2 < 1)) {
          stub_func_0x00a3796c(iVar8,auStack_68);
        }
      }
      puVar15 = (uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0));
      uVar7 = *puVar15;
    }
    bVar26 = false;
    if ((0x26 < uVar7) && (puVar15[0x13] != 0)) {
      bVar26 = *(char *)((intptr_t)__b_p1 + (uint)puVar15[0x13]) != '\0';
    }
  }
  fld_0x8b_u32() = bVar26;
  if (((0x28 < *(uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0))) &&
      (uVar14 = (uint)((uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[0x14],
      __b_p1 = (uintptr_t) (int *)((intptr_t)__b_p1 + uVar14), uVar14 != 0)) &&
     (puVar17 = (uint32_t *)((intptr_t)__b_p1 + __fldd((uintptr_t)__b_p1, 0)), puVar17 != (uint32_t *)0x0)) {
    stub_func_0x00a37c2c(&iStack_64,puVar17 + 1,*puVar17,auStack_68);
    stub_func_0x00a379f4(((uintptr_t)this) + 0xb2,&iStack_64);
    iVar8 = iStack_64 + -0xc;
    if ((iVar8 != *(int *)(iVar10 + iRam0069db04)) &&
       (iVar10 = stub_func_0x00a3795c(iStack_64 + -4,0xffffffff), iVar10 < 1)) {
      stub_func_0x00a3796c(iVar8,auStack_68);
    }
  }
  uVar11;
}

// ---- isSleeping @ 0067fc30  (_ZN9ClientMob10isSleepingEv)
uint32_t ClientMonster::isSleeping() {
  return (fld_0x98_u32() & 0x1ff) >> 8;
}

// ---- getJumpHighest @ 0067fca0  (_ZN9ClientMob14getJumpHighestEv)
uint32_t ClientMonster::getJumpHighest() {
  int iVar1;

  if (__ptr<int *>(fld_0x210_u32()) == (int *)0x0) {
    iVar1 = 1;
  }
  else {
    iVar1 = 2 - (uint)(2 < (uint)(*__ptr<int *>(fld_0x210_u32()) + iRam0067fcc4));
  }
  return iVar1;
}

// ---- getJumpLongest @ 0067fcc8  (_ZN9ClientMob14getJumpLongestEv)
uint32_t ClientMonster::getJumpLongest() {
  uint32_t uVar1;

  if ((__ptr<int *>(fld_0x210_u32()) == (int *)0x0) ||
     (2 < (uint)(*__ptr<int *>(fld_0x210_u32()) + iRam0067fce8))) {
    uVar1 = 1;
  }
  else {
    uVar1 = 4;
  }
  return uVar1;
}

// ---- enterWorld @ 0069b998  (_ZN9ClientMob10enterWorldEP5World)
void ClientMonster::enterWorld(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  uint uVar2;
  int iVar3;
  uint32_t uVar4;
  FnPtr_t pcVar5;

  if ((__b_p1 != 0) && (stub_ClientActor_enterWorld(), fld_0x210_u32() != 0)) {
    uVar1 = ((World *)__b_p1)->getActorMgr();
    stub_ClientActorMgr_addMobSpawnNum(uVar1, *(uint32_t *)(fld_0x210_u32() + 100), 1);
    if (fld_0x2c0_u32() != 0) {
      stub_BTreeIns_SetActive(fld_0x2c0_u32(), 1);
    }
    if (*(FnPtr_t *)(fld_0x0_u32() + 0x10) == *(FnPtr_t *)((uintptr_t)iRam0069ba94)) {
      uVar2 = (fld_0x98_u32() & 0x1ffU) >> 8;
    }
    else {
      uVar2 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x10)))(this);
    }
    if (uVar2 != 0) {
      iVar3 = fld_0xa8_u32();
      uVar1 = *(uint32_t *)(iVar3 + 0x40);
      uVar4 = *(uint32_t *)(iVar3 + 0x44);
      pcVar5 = *(FnPtr_t *)(__fldd((uintptr_t)__b_p1, 0) + 0x3c);
      stub_func_0x00a37b20(*(uint32_t *)(iVar3 + 0x3c),100);
      stub_func_0x00a37b20(uVar1,100);
      stub_func_0x00a37b20(uVar4,100);
      iVar3 = (*pcVar5)(__b_p1);
      if (iVar3 == 582u) {
        ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x2e8)))(this);
      }
    }
  }
  return;
}

// ---- leaveWorld @ 0069bc18  (_ZN9ClientMob10leaveWorldEb)
void ClientMonster::leaveWorld(bool b1) {
  int iVar1;
  uint32_t uVar2;

  if (fld_0x2c0_i32() != 0) {
    stub_BTreeIns_SetActive(fld_0x2c0_i32(), 0);
  }
  closeDialogue();
  if (((__ptr<int *>(fld_0x90_u32()) != (int *)0x0) && (fld_0x210_i32() != 0)) &&
     (iVar1 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x90_u32()) + 0xa8)))(), iVar1 != 0)) {
    uVar2 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x90_u32()) + 0xa8)))();
    stub_ClientActorMgr_addMobSpawnNum(uVar2, *(uint32_t *)(fld_0x210_i32() + 100), 0xffffffff);
    stub_ActorLiving_leaveWorld(this, b1);
  }
  return;
}

// ---- tick @ 0069d294  (_ZN9ClientMob4tickEv)
void ClientMonster::tick() {
  int iVar1;

  stub_ActorLiving_tick();
  MobTick();
  mobHPTick();
  iVar1 = fld_0x2a4_i32();
  if (9 < iVar1) {
    fld_0x2a4_u32() = 0;
    triggerActorAttribChunk();
    iVar1 = fld_0x2a4_i32();
  }
  fld_0x2a4_i32() = iVar1 + 1;
  return;
}

// ---- onCollideWithPlayer @ 0069dff0  (_ZN9ClientMob19onCollideWithPlayerEP12ClientPlayer)
void ClientMonster::onCollideWithPlayer(uintptr_t p1, uintptr_t v2, uintptr_t v3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  stub_ClientActor_onCollideWithPlayer();
  return;
}

// ---- getMoveMode @ 0067fc54  (_ZN9ClientMob11getMoveModeEv)
uint32_t ClientMonster::getMoveMode() {
  return (uint)(*__ptr<int *>(fld_0x210_u32()) + iRam0067fc6c) < 2;
}

// ---- getAttackTargetType @ 0067fcfc  (_ZN9ClientMob19getAttackTargetTypeEv)
uint32_t ClientMonster::getAttackTargetType() {
  return *(uint32_t *)(fld_0x210_i32() + 0x70);
}

// ---- attackedFrom @ 0069e3d0  (_ZN9ClientMob12attackedFromER13OneAttackDataP11ClientActor)
uint32_t ClientMonster::attackedFrom(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint32_t uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;

  piVar7 = (int *)__fldd((uintptr_t)__b_p1, (0xd) * 4);
  iVar8 = (uintptr_t)iRam0069e684;
  if (piVar7 == (int *)0x0) {
    iVar1 = checkIfSavageSleeping();
    piVar7 =(int *)(uintptr_t)(__b_p2);
    if ((iVar1 != 0) && (__b_p2 != 0)) {
      iVar1 = fld_0x18_u32();
      goto joined_r0x0069e41a;
    }
  }
  else {
    iVar1 = checkIfSavageSleeping();
    if (iVar1 != 0) {
      iVar1 = fld_0x18_u32();
joined_r0x0069e41a:
      if (-1 < iVar1) {
        return 0;
      }
      if ((((__fldd((uintptr_t)__b_p1, 0) == 0) &&
           (iVar1 = stub_func_0x00a37b90(piVar7,*(uint32_t *)(iVar8 + iRam0069e688),
                                    *(uint32_t *)(iVar8 + iRam0069e68c),0), iVar1 != 0)) &&
          (iVar2 = stub_ClientPlayer_getCurToolID(), iVar2 == iRam0069e690)) &&
         ((iVar2 = fld_0x70_u32(), iVar2 != 0 &&
          (iVar6 = *(int *)(iVar2 + 0x158), iVar2 = stub_ActorBody_seqType2ID(iVar2, 0xd), iVar6 == iVar2
          )))) {
        stub_ClientPlayer_shortcutItemUsed(iVar1, 0);
        ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x2ac)))(this,0x59,0,0x7f);
        ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x124)))(this,("mob_3200_freedom1"),1);
        uVar5 = GenRandomFloat();
        uVar5 = stub_func_0x00a37cf4(uVar5,uRam0069e6b4);
        uVar5 = stub_func_0x00a37b78(uVar5,uRam0069e6b8);
        uVar5 = stub_func_0x00a37cd0(0x3f800000,uVar5);
        ClientActor::playSound((uintptr_t)("misc.hit1"), 0x3f800000, uVar5, 3);
        ClientActor::playParticles((uintptr_t)("ball_hit.ent"), 100, 0, 1);
        ClientActor::setNeedClear(0x3c);
        fld_0x2b4_u16() = 0x3b;
        return 0;
      }
      fld_0x98_u32() = uRam0069e694 & fld_0x98_u32() | 0x20000000;
      fld_0x25c_u32() = 0;
      fld_0x230_u32() = 1000;
    }
  }
  if (*(int *)(uintptr_t)fld_0x210_u32() == 3121u) {
    iVar1 = __fldd((uintptr_t)__b_p1, 0);
    if (iVar1 != 3) {
      __fldd((uintptr_t)__b_p1, (5) * 4) = 0;
      goto LAB_0069e484;
    }
  }
  else {
    if (((*(int *)(uintptr_t)fld_0x210_u32() == 3017u) && (piVar7 != (int *)0x0)) &&
       ((iVar1 = stub_func_0x00a37b90(piVar7,*(uint32_t *)(iVar8 + iRam0069e688),
                                 *(uint32_t *)(iVar8 + iRam0069e68c),0), iVar1 != 0 &&
        (iVar2 = stub_LivingAttrib_hasBuff(*(uint32_t *)(iVar1 + 0xb0), 0x3f0, 0xffffffff), iVar2 == 0))
       )) {
      stub_LivingAttrib_addBuff(*(uint32_t *)(iVar1 + 0xb0), 0x3f0, 1, 0xffffffff, 0);
      iVar1 = __fldd((uintptr_t)__b_p1, 0);
    }
    else {
      iVar1 = __fldd((uintptr_t)__b_p1, 0);
    }
LAB_0069e484:
    if (iVar1 == 6) goto LAB_0069e488;
  }
  iVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x94)))(this,piVar7);
  if (iVar1 != 0) {
    ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x2ac)))(this,0x13,0,0x7f);
    return 0;
  }
LAB_0069e488:
  if (((fld_0x38_u32() != 0 || fld_0x3c_u32() != 0) &&
      (iVar1 = ClientActor::getRidingActor(), iVar1 != 0)) &&
     (piVar3 = (int *)stub_func_0x00a37b90(iVar1,*(uint32_t *)(iVar8 + iRam0069e688),
                                      *(uint32_t *)(iVar8 + iRam0069e6a0),0), piVar3 != (int *)0x0
     )) {
    uVar4 = ((FnPtr_t)(*(void **)(*piVar3 + 0x70)))(piVar3,__b_p1,piVar7);
    iVar8 = ((FnPtr_t)(*(void **)(*piVar3 + 0xb4)))(piVar3);
    if (iVar8 == 0) {
      return uVar4;
    }
    mountActor(0);
    return uVar4;
  }
  uVar4 = stub_ActorLiving_attackedFrom(this, __b_p1, piVar7);
  if (uVar4 == 0) {
    return 0;
  }
  fld_0x98_u32() = uRam0069e6a4 & fld_0x98_u32();
  fld_0x238_u32() = 0;
  fld_0x23c_u32() = 0;
  uVar9 = (uint)(piVar7 != (int *)0x0 && *(int *)(uintptr_t)fld_0x210_u32() + iRam0069e6a8 == 0);
  if (uVar9 == 0) {
    return uVar4;
  }
  iVar8 = ((FnPtr_t)(*(void **)(*piVar7 + 0x140)))(piVar7);
  if (iVar8 != 5) {
    return uVar4;
  }
  iVar8 = GenRandomInt(100);
  if (iVar8 < 0x14) {
    iVar8 = GenRandomInt(7);
    ClientActor::dropItem(*(uint32_t *)(iVar8 * 4 + (uintptr_t)iRam0069e6ac), 1);
    return uVar9;
  }
  return uVar9;
}

// ---- onClear @ 006804d0  (_ZN9ClientMob7onClearEv)
void ClientMonster::onClear() {
  if (fld_0x248_i8() != '\0') {
    ClientActor::playParticles((uintptr_t)("10021.ent"), 100, 0, 1);
  }
  return;
}

// ---- isInvulnerable @ 006804f8  (_ZN9ClientMob14isInvulnerableEP11ClientActor)
uint8_t ClientMonster::isInvulnerable(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int iVar2;
  uint uVar3;
  uint extraout_r1;

  if (fld_0x2c_i32() < 1) {
LAB_00680536:
    uVar3 = (uint)fld_0x29_u8();
  }
  else {
    if (fld_0x140_i32() << 0x1e < 0) {
      if (fld_0x2c_i32() != 100) {
        uVar1 = stub_func_0x0064252c();
        stub_func_0x00a37d90(uVar1,100);
        return (((int)fld_0x2c_u32() >> 0x1f) - ((int)extraout_r1 >> 0x1f)) +
               (uint)(extraout_r1 <= fld_0x2c_u32()) & 0xff;
      }
    }
    else {
      iVar2 = GenRandomInt(fld_0x2c_i32());
      if (iVar2 != 0) goto LAB_00680536;
    }
    uVar3 = 1;
  }
  return uVar3;
}

// ---- onDie @ 00681c5c  (_ZN9ClientMob5onDieEv)
void ClientMonster::onDie() {
  uintptr_t v1 = 0;
  uint8_t bVar1;
  int *piVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  uint32_t extraout_r1;
  uint32_t extraout_r1_00;
  uint32_t extraout_r1_01;
  uint32_t extraout_r1_02;
  uint32_t extraout_r1_03;
  FnPtr_t pcVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint32_t *puVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  uint64_t uVar18;
  uint32_t uStack_1e8;
  int aiStack_1d8 [54];
  int aiStack_100 [55];

  iVar7 = (uintptr_t)iRam00681f3c;
  if ((int *)(uintptr_t)fld_0x90_u32() == (int *)0x0) goto LAB_00681ec4;
  uVar18 = ((FnPtr_t)(*(void **)(*(int *)(uintptr_t)fld_0x90_u32() + 8)))();
  v1 = (uintptr_t)((uint64_t)uVar18 >> 0x20);
  if ((int)uVar18 != 0) goto LAB_00681ec4;
  piVar17 =(int *)(uintptr_t)(((uintptr_t)this) + 0x38);
  iVar11 = fld_0xe4_u32();
  iVar8 = *piVar17;
  iVar12 = fld_0x50_u32();
  iVar15 = fld_0x54_u32();
  0;
  iVar9 = *(int *)(iVar7 + iRam00681f40);
  aiStack_1d8[0] = iVar9 + 8;
  stub_ObserverEvent_SetData_EventObj(aiStack_1d8, iVar7, iVar8, iVar11);
  stub_ObserverEvent_SetData_ToObj(aiStack_1d8, extraout_r1, iVar12, iVar15);
  ((ObserverEvent*)(uintptr_t)(aiStack_1d8))->SetData_Hurt((int)(0));
  pcVar6 = *(FnPtr_t *)(iVar7 + iRam00681f44);
  if ((FnPtr_t)((FnPtr_t)((FnPtr_t)((FnPtr_t)(*(FnPtr_t *)(fld_0x0_u32() + 0x240))))) == pcVar6) {
    if ((uint32_t *)(uintptr_t)fld_0x210_u32() == (uint32_t *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(uint32_t *)(uintptr_t)fld_0x210_u32();
    }
  }
  else {
    uVar5 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x240)))(this);
  }
  ((ObserverEvent*)(uintptr_t)(aiStack_1d8))->SetData_Actor((int)(uVar5));
  piVar2 = (int *)ClientActor::getPosition();
  iVar16 = *piVar2;
  iVar8 = stub_func_0x00a37b20(iVar16,100);
  iVar15 = piVar2[1];
  iVar11 = stub_func_0x00a37b20(iVar15,100);
  iVar10 = piVar2[2];
  iVar12 = stub_func_0x00a37b20(iVar10,100);
  uVar5 = stub_func_0x00a379d0(iVar8 + (iVar16 + iVar8 * -100 >> 0x1f));
  uVar3 = stub_func_0x00a379d0(iVar11 + (iVar11 * -100 + iVar15 >> 0x1f));
  uVar4 = stub_func_0x00a379d0(iVar12 + (iVar12 * -100 + iVar10 >> 0x1f));
  stub_ObserverEvent_SetData_Position(aiStack_1d8, uVar5, uVar3, uVar4);
  puVar13 = *(uint32_t **)(iVar7 + iRam00681f48);
  stub_ObserverEventManager_OnTriggerEvent(*puVar13, ("Actor.Die"), aiStack_1d8);
  if (((0 < fld_0x54_u32()) || ((fld_0x54_u32() == 0 && (fld_0x50_u32() != 0)))) &&
     (fld_0x4_u32() <= fld_0xb4_u32() + 99)) {
    uVar18 = ((FnPtr_t)(*(void **)(*(int *)(uintptr_t)fld_0x90_u32() + 0xa8)))();
    uVar18 = stub_ClientActorMgr_findActorByWID((int)uVar18, (int)((uint64_t)uVar18 >> 0x20), fld_0x50_u32(), fld_0x54_u32());
    uVar5 = (uint32_t)((uint64_t)uVar18 >> 0x20);
    if ((int)uVar18 != 0) {
      uVar18 = stub_func_0x00a37b90((int)uVar18,*(uint32_t *)(iVar7 + iRam00681f50),
                               *(uint32_t *)(iVar7 + iRam00681f54),0);
      uVar5 = (uint32_t)((uint64_t)uVar18 >> 0x20);
      piVar2 = (int *)uVar18;
      if (piVar2 != (int *)0x0) {
        piVar14 = *(int **)(iVar7 + iRam00681f58);
        iVar8 = *piVar14;
        if (iVar8 == 0) {
          iVar8 = stub_func_0x00a37a0c(0x124);
          0;
          *piVar14 = iVar8;
        }
        if ((FnPtr_t)((FnPtr_t)((FnPtr_t)((FnPtr_t)(*(FnPtr_t *)(fld_0x0_u32() + 0x240))))) == pcVar6) {
          if ((uint32_t *)(uintptr_t)fld_0x210_u32() == (uint32_t *)0x0) {
            uVar5 = 0;
          }
          else {
            uVar5 = *(uint32_t *)(uintptr_t)fld_0x210_u32();
          }
        }
        else {
          uVar5 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x240)))(this);
        }
        stub_StatisticRainforest_onCondition_PlayerKillMonster(iVar8, uVar5);
        ((FnPtr_t)(*(void **)(*piVar2 + 0x2ec)))(piVar2,3,7,*(uint32_t *)(uintptr_t)fld_0x210_u32(),1);
        ((FnPtr_t)(*(void **)(*piVar2 + 0x2f0)))(piVar2,*(uint32_t *)(fld_0x210_u32() + 0x428));
        ((FnPtr_t)(*(void **)(*piVar2 + 0x29c)))(piVar2,0x11,1);
        stub_ClientPlayer_updateTask(piVar2, 1, *(uint32_t *)(uintptr_t)fld_0x210_u32(), 1);
        stub_ClientPlayer_defeatActorOnTrigger(piVar2, extraout_r1_00, *piVar17, fld_0xe4_u32(), *(uint32_t *)(uintptr_t)fld_0x210_u32());
        AddLevelExp2Killer((uintptr_t)(piVar2));
        uVar5 = *(uint32_t *)(uintptr_t)fld_0x210_u32();
        bVar1 = ((FnPtr_t)(*(void **)(*piVar2 + 0x300)))(piVar2);
        stub_ClientPlayer_addSFActivity(piVar2, 1, uVar5, 1, bVar1 ^ 1);
        goto LAB_00681eb0;
      }
    }
    piVar2 = (int *)((WorldManager*)(uintptr_t)(**(uint32_t **)(iVar7 + iRam00682104)))->findActorByWID((int64_t)(uVar5),(uintptr_t)(fld_0x50_u32()),(uintptr_t)(fld_0x54_u32()));
    if (piVar2 != (int *)0x0) {
      ((FnPtr_t)(*(void **)(*piVar2 + 0x140)))();
      iVar8 = stub_ClientActor_isTriggerProjectileType();
      if ((iVar8 == 0) || (iVar8 = ((FnPtr_t)(*(void **)(*piVar2 + 0x250)))(piVar2), iVar8 == 0)) {
        uStack_1e8 = *(uint32_t *)(iVar7 + iRam00682108);
        uVar5 = *(uint32_t *)(iVar7 + iRam0068210c);
      }
      else {
        piVar2 = (int *)((FnPtr_t)(*(void **)(*piVar2 + 0x250)))(piVar2);
        if (piVar2 == (int *)0x0) goto LAB_00681eb0;
        uStack_1e8 = *(uint32_t *)(iVar7 + iRam00682108);
        uVar5 = *(uint32_t *)(iVar7 + iRam0068210c);
      }
      piVar2 = (int *)stub_func_0x00a37b90(piVar2,uStack_1e8,uVar5,0);
      if (piVar2 != (int *)0x0) {
        ((FnPtr_t)(*(void **)(*piVar2 + 0x140)))();
        iVar8 = stub_ClientActor_isTriggerCreatureType();
        if (iVar8 != 0) {
          ((FnPtr_t)(*(void **)(*piVar2 + 0x29c)))(piVar2,0x11,1);
          iVar11 = piVar2[0x38];
          iVar15 = piVar2[0x39];
          iVar8 = *piVar17;
          iVar12 = fld_0xe4_u32();
          0;
          aiStack_100[0] = iVar9 + 8;
          stub_ObserverEvent_SetData_EventObj(aiStack_100, extraout_r1_02, iVar11, iVar15);
          stub_ObserverEvent_SetData_ToObj(aiStack_100, extraout_r1_03, iVar8, iVar12);
          ((ObserverEvent*)(uintptr_t)(aiStack_100))->SetData_Hurt((int)(0));
          if ((FnPtr_t)((FnPtr_t)((FnPtr_t)((FnPtr_t)(*(FnPtr_t *)(*piVar2 + 0x240))))) == pcVar6) {
            if ((uint32_t *)piVar2[0x84] == (uint32_t *)0x0) {
              uVar5 = 0;
            }
            else {
              uVar5 = *(uint32_t *)piVar2[0x84];
            }
          }
          else {
            uVar5 = ((FnPtr_t)(*(void **)(*piVar2 + 0x240)))(piVar2);
          }
          ((ObserverEvent*)(uintptr_t)(aiStack_100))->SetData_Actor((int)(uVar5));
          ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x140)))(this);
          iVar8 = stub_ClientActor_isTriggerCreatureType();
          if (iVar8 != 0) {
            if ((FnPtr_t)((FnPtr_t)((FnPtr_t)((FnPtr_t)(*(FnPtr_t *)(fld_0x0_u32() + 0x240))))) == pcVar6) {
              if ((uint32_t *)(uintptr_t)fld_0x210_u32() == (uint32_t *)0x0) {
                uVar5 = 0;
              }
              else {
                uVar5 = *(uint32_t *)(uintptr_t)fld_0x210_u32();
              }
            }
            else {
              uVar5 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x240)))(this);
            }
            ((ObserverEvent*)(uintptr_t)(aiStack_100))->SetData_TargetActorID((int)(uVar5));
          }
          stub_ObserverEventManager_OnTriggerEvent(*puVar13, ("Actor.Beat"), aiStack_100);
          aiStack_100[0] = iVar9 + 8;
          0;
        }
      }
    }
  }
LAB_00681eb0:
  aiStack_1d8[0] = iVar9 + 8;
  0;
  v1 = extraout_r1_01;
LAB_00681ec4:
  stub_GameEventQue_postMonsterDie(**(uint32_t **)(iVar7 + iRam00681f5c), v1, fld_0xe0_u32(), fld_0xe4_u32());
  ((ActorLocoMotion*)(uintptr_t)(fld_0xa8_u32()))->onDie();
  ((FnPtr_t)(*(void **)(*(int *)(uintptr_t)fld_0xb0_u32() + 0x14)))();
  ClientActor::setNeedClear(0x14);
  fld_0x48_u32() = 0;
  fld_0x4c_u32() = 0;
  fld_0x50_u32() = 0;
  fld_0x54_u32() = 0;
  fld_0x1b8_u32() = 0;
  fld_0x1bc_u32() = 0;
  return;
}

// ---- isDead @ 0067fd30  (_ZN9ClientMob6isDeadEv)
bool ClientMonster::isDead() {
  uintptr_t v1 = 0;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;
  bool bVar2;

  iVar1 = fld_0xb0_i32();
  if (iVar1 == 0) {
    bVar2 = false;
  }
  else {
    iVar1 = stub_func_0x00a37d6c(*(uint32_t *)(iVar1 + 8),0,v2,iVar1,v3);
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}

// ---- canNavigation @ 0067fd1c  (_ZN9ClientMob13canNavigationEv)
uint32_t ClientMonster::canNavigation() {
  uint8_t bVar1;

  if (fld_0xa8_i32() == 0) {
    bVar1 = 1;
  }
  else {
    bVar1 = *(uint8_t *)(fld_0xa8_i32() + 5) ^ 1;
  }
  return bVar1;
}

// ---- getViewDist @ 0067fc00  (_ZN9ClientMob11getViewDistEv)
uint32_t ClientMonster::getViewDist() {
  return *(int *)(fld_0x210_i32() + 0x140) * 100;
}

// ---- getVerticalFaceSpeed @ 0069cbd0  (_ZN9ClientMob20getVerticalFaceSpeedEv)
uint32_t ClientMonster::getVerticalFaceSpeed() {
  uint32_t uVar1;
  int iVar2;

  iVar2 = *__ptr<int *>(fld_0x210_u32());
  if ((uint)(iVar2 + iRam0069cc0c) < 3) {
    return 0;
  }
  if (((iVar2 + iRam0069cc10 == 0) || (iVar2 + iRam0069cc14 == 0)) &&
     (fld_0x98_i32() << 0x16 < 0)) {
    return uRam0069cc18;
  }
  uVar1 = stub_ClientActor_getVerticalFaceSpeed();
  return uVar1;
}

// ---- getRunWalkFactor @ 0068040c  (_ZN9ClientMob16getRunWalkFactorEv)
uint32_t ClientMonster::getRunWalkFactor() {
  uint32_t uVar1;
  uint32_t uVar2;

  uVar1 = stub_ClientActor_getAIMoveSpeed();
  uVar2 = stub_MobAttrib_defSpeed2MoveSpeed(*(uint32_t *)(fld_0x210_i32() + 0x148));
  return stub_func_0x00a37cd0(uVar1,uVar2);
}

// ---- interact @ 0069f050  (_ZN9ClientMob8interactEP12ClientPlayerbb)
uint32_t ClientMonster::interact(uintptr_t p1, bool b2, bool b3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint8_t bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint32_t uVar5;
  uint uVar6;
  uint8_t bStack_121;
  uint8_t auStack_120 [260];

  bStack_121 = 0;
  iVar2 = stub_ClientPlayer_getCurToolID(__b_p1);
  bVar1 = checkIfSavageSleeping();
  bVar1 = __b_p1 != 0 & bVar1;
  if ((((bVar1 != 0) && (iVar2 == 12599u)) && (fld_0x18_u32() < 0)) &&
     ((iVar3 = fld_0x70_u32(), iVar3 != 0 &&
      (iVar4 = *(int *)(iVar3 + 0x158), iVar3 = stub_ActorBody_seqType2ID(iVar3, 0xd), iVar4 == iVar3))))
  {
    stub_ClientPlayer_shortcutItemUsed(__b_p1, 0);
    ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x2ac)))(this,0x59,0,0x7f);
    ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x124)))(this,("mob_3200_freedom1"),1);
    uVar5 = GenRandomFloat();
    uVar5 = stub_func_0x00a37cf4(uVar5,uRam0069f2a0);
    uVar5 = stub_func_0x00a37b78(uVar5,uRam0069f2a4);
    uVar5 = stub_func_0x00a37cd0(0x3f800000,uVar5);
    ClientActor::playSound((uintptr_t)("misc.hit1"), 0x3f800000, uVar5, 3);
    ClientActor::playParticles((uintptr_t)("ball_hit.ent"), 100, 0, 1);
    ClientActor::setNeedClear(0x3c);
    fld_0x2b4_u16() = 0x3b;
    return bVar1;
  }
  iVar3 = isBreedItem((int)(uintptr_t)(iVar2));
  if (iVar3 < 1) {
    if (*(char *)(fld_0x210_u32() + 0xb8) != '\0') {
      uVar5 = stub_ScriptVM_game();
      stub_ScriptVM_callFunction(uVar5, fld_0x210_u32() + 0xb8, ("u[ClientMob]u[ClientPlayer]>b"), this, __b_p1, &bStack_121);
      return bStack_121;
    }
    iVar2 = getIsHomeLandPet();
    if (iVar2 == 0) {
      stub_func_0x00642460(auStack_120,0x100,("F%d_Interact"),*(uint32_t *)(uintptr_t)fld_0x210_u32());
    }
    else {
      stub_func_0x00642460(auStack_120,0x100,("F%d_Interact"),uRam0069f298);
    }
    uVar5 = stub_ScriptVM_game();
    stub_ScriptVM_callFunction(uVar5, auStack_120, ("u[ClientMob]u[ClientPlayer]>b"), this, __b_p1, &bStack_121);
    checkActorDisplayName((int)(uintptr_t)(*(uint32_t *)(uintptr_t)fld_0x210_u32()), (bool)(uintptr_t)(bStack_121 ^ 1));
    return bStack_121;
  }
  iVar4 = onFeed((int)(uintptr_t)(iVar2), 0, 0);
  uVar6 = (uint)(iVar4 == 1);
  if (iVar3 == 2) {
    if (fld_0x214_u32() == 0) {
      if (fld_0x238_u32() < 1) {
        fld_0x238_u32() = 600;
        goto LAB_0069f15a;
      }
    }
    else {
LAB_0069f0b0:
      if ((fld_0x238_u32() < 1) && (fld_0x23c_u32() < 1)) {
        if (uVar6 == 0) {
          if (iVar4 == -1) {
            ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x148)))(this,9);
            return 1;
          }
          return 1;
        }
        ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x148)))(this,8);
        goto LAB_0069f15a;
      }
    }
  }
  else {
    if (iVar3 != 3) goto LAB_0069f0b0;
    fld_0x23c_u32() = 600;
    if (iVar2 != 0xe4) goto LAB_0069f15a;
    uVar6 = ~((uint)fld_0x98_u32() >> 0xf) & 1;
  }
  if (uVar6 == 0) {
    return 1;
  }
LAB_0069f15a:
  stub_ClientPlayer_shortcutItemUsed(__b_p1, 0);
  return 1;
}

// ---- interactPlot @ 00680460  (_ZN9ClientMob12interactPlotEP12ClientPlayer)
uint32_t ClientMonster::interactPlot(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;

  iVar1 = ((FnPtr_t)(*(void **)(*(int *)(uintptr_t)fld_0x90_u32() + 8)))();
  if ((iVar1 == 0) &&
     ((iVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x104)))(this,__b_p1), iVar1 != 0 ||
      ((char)fld_0x278_u32() != '\0')))) {
    stub_ClientActor_getPosition(__b_p1);
    uVar2 = uRam006804cc;
    uVar3 = uRam006804cc;
    ClientActor::faceWorldPos(0, 0, 0, 0, 0);
    uVar2 = ((FnPtr_t)(*(void **)(__fldd((uintptr_t)__b_p1, 0) + 0x38c)))
                      (__b_p1,this,0,*(FnPtr_t *)(__fldd((uintptr_t)__b_p1, 0) + 0x38c),uVar2,uVar3);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

// ---- checkInteractPlot @ 00689b90  (_ZN9ClientMob17checkInteractPlotEP12ClientPlayer)
uint32_t ClientMonster::checkInteractPlot(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  uint32_t *puVar7;
  uint32_t uVar8;
  int iVar9;
  uint32_t uVar10;
  int iVar11;
  int iVar12;
  uint8_t auStack_38 [4];
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iVar4 = (uintptr_t)iRam00689ec4;
  if (((fld_0x254_i32() == 0) || (iVar1 = stub_AITask_canInterruptedByInteract(), iVar1 != 0))
     && (__b_p1 != 0)) {
    if (fld_0x294_i8() == '\0') {
      fld_0x294_u8() = 1;
      iVar11 = 0;
      puVar7 = *(uint32_t **)(iVar4 + iRam00689ec8);
      iVar1 = stub_DefManager_getNpcPlotDefNum(*puVar7);
      if (0 < iVar1) {
        do {
          while( true ) {
            piVar2 = (int *)stub_DefManager_getNpcPlotIds(*puVar7);
            piVar2 = (int *)stub_DefManager_getNpcPlotDef(*puVar7, *(uint32_t *)(iVar11 * 4 + *piVar2))
            ;
            if ((piVar2 != (int *)0x0) && (piVar2[3] == *__ptr<int *>(fld_0x210_u32()))) break;
LAB_00689ca0:
            iVar11 = iVar11 + 1;
            if (iVar11 == iVar1) goto LAB_00689d0e;
          }
          iStack_34 = CONCAT22(((uint16_t)((uint64_t)iStack_34 >> 16)),1);
          iStack_30 = *piVar2;
          iStack_2c = CONCAT31(((uint32_t)((uint64_t)iStack_2c >> 8)),1);
          piVar2 = __ptr<int *>(fld_0x28c_u32());
          if (piVar2 == __ptr<int *>(fld_0x290_u32())) {
            stub_func_0x00689a48(((uintptr_t)this) + 0x288,&iStack_34);
            goto LAB_00689ca0;
          }
          iVar6 = 0;
          if (piVar2 != (int *)0x0) {
            *piVar2 = iStack_34;
            piVar2[1] = iStack_30;
            piVar2[2] = iStack_2c;
            iVar6 = fld_0x28c_i32();
          }
          iVar11 = iVar11 + 1;
          fld_0x28c_i32() = iVar6 + 0xc;
        } while (iVar11 != iVar1);
      }
LAB_00689d0e:
      iVar1 = stub_DefManager_getNpcTaskDefNum(*puVar7);
      iVar11 = 0;
      if (0 < iVar1) {
        do {
          piVar2 = (int *)stub_DefManager_getNpcTaskIds(*puVar7);
          piVar2 = (int *)stub_DefManager_getNpcTaskDef(*puVar7, *(uint32_t *)(iVar11 * 4 + *piVar2));
          if (((piVar2 != (int *)0x0) && ((char)piVar2[3] != '\0')) &&
             (piVar2[4] == *__ptr<int *>(fld_0x210_u32()))) {
            iStack_34 = CONCAT22(((uint16_t)((uint64_t)iStack_34 >> 16)),2);
            iStack_30 = *piVar2;
            iStack_2c = CONCAT31(((uint32_t)((uint64_t)iStack_2c >> 8)),1);
            piVar2 = __ptr<int *>(fld_0x28c_u32());
            if (piVar2 == __ptr<int *>(fld_0x290_u32())) {
              stub_func_0x00689a48(((uintptr_t)this) + 0x288,&iStack_34);
            }
            else {
              iVar6 = 0;
              if (piVar2 != (int *)0x0) {
                *piVar2 = iStack_34;
                piVar2[1] = iStack_30;
                piVar2[2] = iStack_2c;
                iVar6 = fld_0x28c_i32();
              }
              fld_0x28c_i32() = iVar6 + 0xc;
            }
          }
          iVar11 = iVar11 + 1;
        } while (iVar11 != iVar1);
      }
      iVar1 = stub_DefManager_getNpcShopDefNum(*puVar7);
      iVar11 = 0;
      if (0 < iVar1) {
        do {
          while( true ) {
            uVar10 = *puVar7;
            stub_DefManager_getNpcShopIds(&iStack_34, uVar10);
            piVar2 = (int *)stub_DefManager_getNpcShopDef(uVar10, *(uint32_t *)(iVar11 * 4 + iStack_34));
            if (iStack_34 != 0) {
              stub_func_0x00a379c4();
            }
            if (piVar2 != (int *)0x0) break;
LAB_00689d86:
            iVar11 = iVar11 + 1;
            if (iVar11 == iVar1) goto LAB_00689bda;
          }
          uVar8 = *puVar7;
          stub_func_0x00a37990(&iStack_34,piVar2 + 4);
          uVar10 = stub_func_0x00a37b20(*piVar2,100);
          iVar6 = stub_DefManager_getNpcShopNpcInnerId(uVar8, &iStack_34, uVar10);
          iVar9 = *__ptr<int *>(fld_0x210_u32());
          iVar12 = iStack_34 + -0xc;
          if ((iVar12 != *(int *)(iVar4 + iRam00689ecc)) &&
             (iVar3 = stub_func_0x00a3795c(iStack_34 + -4,0xffffffff), iVar3 < 1)) {
            stub_func_0x00a3796c(iVar12,auStack_38);
          }
          if (iVar6 != iVar9) goto LAB_00689d86;
          iStack_34 = CONCAT22(((uint16_t)((uint64_t)iStack_34 >> 16)),4);
          iStack_30 = *piVar2;
          iStack_2c = CONCAT31(((uint32_t)((uint64_t)iStack_2c >> 8)),1);
          piVar2 = __ptr<int *>(fld_0x28c_u32());
          if (piVar2 == __ptr<int *>(fld_0x290_u32())) {
            stub_func_0x00689a48(((uintptr_t)this) + 0x288,&iStack_34);
            goto LAB_00689d86;
          }
          iVar6 = 0;
          if (piVar2 != (int *)0x0) {
            *piVar2 = iStack_34;
            piVar2[1] = iStack_30;
            piVar2[2] = iStack_2c;
            iVar6 = fld_0x28c_i32();
          }
          fld_0x28c_i32() = iVar6 + 0xc;
          iVar11 = iVar11 + 1;
        } while (iVar11 != iVar1);
      }
    }
LAB_00689bda:
    iVar4 = fld_0x288_i32();
    iVar1 = fld_0x28c_i32() - iVar4;
    if (((iVar1 >> 2) * -0x55555555 != 0) && (0xb < iVar1)) {
      iVar11 = 0;
      iVar1 = 0;
      do {
        psVar5 = (short *)(iVar4 + iVar1 * 0xc);
        iVar4 = stub_ClientPlayer_canShowInteract(__b_p1, (int)*psVar5, *(uint32_t *)(psVar5 + 2), 0);
        iVar6 = fld_0x288_i32() + iVar1 * 0xc;
        if (iVar4 == 0) {
          *(uint8_t *)(iVar6 + 8) = 0;
        }
        else {
          *(uint8_t *)(iVar6 + 8) = 1;
          iVar11 = iVar11 + 1;
        }
        iVar4 = fld_0x288_i32();
        iVar1 = iVar1 + 1;
      } while (iVar1 < (fld_0x28c_i32() - iVar4 >> 2) * -0x55555555);
      return (uint)((iVar11 >> 0x1f) - iVar11) >> 0x1f;
    }
  }
  return 0;
}

// ---- isPotionApplicable @ 00680194  (_ZN9ClientMob18isPotionApplicableEi)
uint32_t ClientMonster::isPotionApplicable(int n1) {
  int iVar1;
  uint32_t uVar2;
  int *piVar3;
  uint8_t uStack_111;
  uint8_t auStack_110 [256];

  uStack_111 = 1;
  piVar3 = __ptr<int *>(fld_0x90_u32());
  if (piVar3 == (int *)0x0) {
    uStack_111 = 1;
  }
  else {
    iVar1 = ((FnPtr_t)(*(void **)(*piVar3 + 8)))(piVar3);
    if (iVar1 == 0) {
      stub_func_0x00642460(auStack_110,0x100,("F%d_IsPotionApplicable"),*__ptr<uint32_t *>(fld_0x210_u32()));
      uVar2 = stub_ScriptVM_game();
      stub_ScriptVM_callFunction(uVar2, auStack_110, (uintptr_t)iRam006801f4, n1, &uStack_111);
    }
  }
  return uStack_111;
}

// ---- setScale @ 0069cc1c  (_ZN9ClientMob8setScaleEf)
void ClientMonster::setScale(float f1) {
  uint32_t __v_f1 = __fb(f1);
  stub_ActorLiving_setScale();
  updateBound();
  return;
}

// ---- getObjType @ 0067fc9c  (_ZN9ClientMob10getObjTypeEv)
int ClientMonster::getObjType() {
  return 0;
}

// ---- getFullyCustomModelKey @ 00680158  (_ZN9ClientMob22getFullyCustomModelKeyEv)
uint32_t ClientMonster::getFullyCustomModelKey() {
  uint32_t __sret[16];
  int iVar1;
  uint8_t auStack_c [4];

  iVar1 = fld_0x210_i32();
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x1c) != 50000u)) {
    stub_func_0x00a37978(__sret,(uintptr_t)iRam00680190,auStack_c);
    return (uint32_t)(uintptr_t)__sret;
  }
  stub_func_0x00a37990(__sret,iVar1 + 0x18);
  return (uint32_t)(uintptr_t)__sret;
}

// ---- updateBodyByFullyCustomModel @ 00680930  (_ZN9ClientMob28updateBodyByFullyCustomModelEv)
void ClientMonster::updateBodyByFullyCustomModel() {
  int iVar1;
  int iVar2;
  uint8_t auStack_18 [4];
  int aiStack_14 [2];

  iVar2 = fld_0x70_i32();
  if ((iVar2 != 0) && (iVar1 = fld_0x210_i32(), iVar1 != 0)) {
    if (*(int *)(iVar1 + 0x1c) == 50000u) {
      stub_func_0x00a37990(aiStack_14,iVar1 + 0x18);
      stub_ActorBody_initFullyCustomActor(iVar2, 0, 0, aiStack_14, 0, 0x3f800000);
      if ((aiStack_14[0] + -0xc != *(int *)((uintptr_t)iRam006809b4)) &&
         (iVar2 = stub_func_0x00a3795c(aiStack_14[0] + -4,0xffffffff), iVar2 < 1)) {
        stub_func_0x00a3796c(aiStack_14[0] + -0xc,auStack_18);
      }
    }
  }
  return;
}

// ---- updateBodyByImportModel @ 006809bc  (_ZN9ClientMob23updateBodyByImportModelEv)
void ClientMonster::updateBodyByImportModel() {
  int iVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  int iVar5;
  uint8_t auStack_20 [4];
  int iStack_1c;

  iVar3 = (uintptr_t)iRam00680aa4;
  if (((fld_0x70_i32() != 0) && (iVar2 = fld_0x210_i32(), iVar2 != 0)) &&
     (*(int *)(iVar2 + 0x1c) == 60000u)) {
    iVar5 = **(int **)(iVar3 + iRam00680aac);
    if (iVar5 != 0) {
      stub_func_0x00a37990(&iStack_1c,iVar2 + 0x18);
      iVar2 = stub_MpGameSurviveCdnResMgr_hasRes(iVar5, 2, &iStack_1c);
      iVar3 = *(int *)(iVar3 + iRam00680ab0);
      iVar5 = iStack_1c + -0xc;
      if ((iVar5 != iVar3) && (iVar1 = stub_func_0x00a3795c(iStack_1c + -4,0xffffffff), iVar1 < 1)) {
        stub_func_0x00a3796c(iVar5,auStack_20);
      }
      if (iVar2 != 0) {
        uVar4 = fld_0x70_u32();
        stub_func_0x00a37990(&iStack_1c,fld_0x210_i32() + 0x18);
        stub_ActorBody_initOffcialModel(uVar4, &iStack_1c, 0x3f800000, 0xffffffff);
        if ((iStack_1c + -0xc != iVar3) &&
           (iVar3 = stub_func_0x00a3795c(iStack_1c + -4,0xffffffff), iVar3 < 1)) {
          stub_func_0x00a3796c(iStack_1c + -0xc,auStack_20);
        }
      }
    }
  }
  return;
}

// ---- getMass @ 0067fc70  (_ZN9ClientMob7getMassEv)
uint32_t ClientMonster::getMass() {
  uint32_t uVar1;

  if (fld_0x210_i32() == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint32_t *)(fld_0x210_i32() + 0x1bc);
  }
  return uVar1;
}

// ---- getBags @ 00680238  (_ZN9ClientMob7getBagsEv)
uint32_t ClientMonster::getBags() {
  return (uint32_t)((MobAttrib*)(uintptr_t)(fld_0xb0_u32()))->getBags();
}

// ---- setRiddenByActor @ 0069cb38  (_ZN9ClientMob16setRiddenByActorEP11ClientActori)
void ClientMonster::setRiddenByActor(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int *piVar2;

  stub_ClientActor_setRiddenByActor();
  iVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x300)))(this);
  if (iVar1 == 0) {
    if (fld_0x254_u32() != 0) {
      stub_AITask_clearAllRunningTasks();
    }
    if (fld_0x258_u32() != 0) {
      stub_AITask_clearAllRunningTasks();
    }
    piVar2 = (int *)(uintptr_t)fld_0xa8_u32();
    ((FnPtr_t)(*(void **)(*piVar2 + 0x14)))(piVar2,piVar2 + 0xf,piVar2[3],piVar2[4]);
    iVar1 = fld_0xbc_u32();
    if (iVar1 != 0) {
      0;
      stub_func_0x00a379c4(iVar1);
      fld_0xbc_u32() = 0;
    }
    ((ActorBody*)(uintptr_t)(fld_0x70_u32()))->resetPos();
  }
  else if (fld_0xbc_u32() == 0) {
    iVar1 = stub_func_0x00a37a0c(0x40);
    0;
    fld_0xbc_u32() = iVar1;
  }
  fld_0x208_u8() = 1;
  return;
}

// ---- canAttackByItemSkill @ 00680384  (_ZN9ClientMob20canAttackByItemSkillEiP12ClientPlayer)
uint32_t ClientMonster::canAttackByItemSkill(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  short sVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  bool bVar5;

  iVar3 = stub_DefManager_getItemSkillDef(**(uint32_t **)((uintptr_t)iRam00680408));
  if (iVar3 != 0) {
    iVar4 = (int)*(short *)(iVar3 + 0x2a);
    bVar5 = (__ptr<int *>(fld_0x210_u32()))[0x19] == iVar4;
    bVar2 = bVar5 || iVar4 == -1;
    if (!bVar5 && iVar4 != -1) {
      return bVar2;
    }
    if ((*(int *)(iVar3 + 0x2c) == 0) || (*(int *)(iVar3 + 0x2c) == *__ptr<int *>(fld_0x210_u32()))) {
      sVar1 = *(short *)(iVar3 + 0x38);
      if (sVar1 == 0) {
        return bVar2;
      }
      if (sVar1 == 1) {
        return fld_0x1c4_i32() == *(int *)(__b_p2 + 0x1c4);
      }
      if (sVar1 == 2) {
        return fld_0x1c4_i32() != *(int *)(__b_p2 + 0x1c4) ||
               fld_0x1c4_i32() == 0;
      }
      return false;
    }
  }
  return false;
}

// ---- getDefID @ 0067fc3c  (_ZN9ClientMob8getDefIDEv)
uint32_t ClientMonster::getDefID() {
  uint32_t uVar1;

  if (__ptr<uint32_t *>(fld_0x210_u32()) == (uint32_t *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *__ptr<uint32_t *>(fld_0x210_u32());
  }
  return uVar1;
}

// ---- LoadActorEventListen @ 00680430  (_ZN9ClientMob20LoadActorEventListenEv)
void ClientMonster::LoadActorEventListen() {
  uint32_t uVar1;

  if (fld_0x1b4_i32() == 0) {
    uVar1 = stub_func_0x00a37a0c(0x10);
    0;
    fld_0x1b4_u32() = uVar1;
  }
  return;
}

// ---- checkNeedTickFactorForHPProgress @ 006800f4  (_ZN9ClientMob32checkNeedTickFactorForHPProgressEv)
uint32_t ClientMonster::checkNeedTickFactorForHPProgress() {
  uintptr_t v1 = 0;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;
  int *piVar2;

  piVar2 = __ptr<int *>(fld_0x90_u32());
  if ((piVar2 != (int *)0x0) && (0 < fld_0x240_i32())) {
    ((FnPtr_t)(*(void **)(*piVar2 + 0xa8)))(piVar2);
    iVar1 = stub_ClientActorMgr_findActorByWID();
    if ((iVar1 != 0) &&
       ((iVar1 = stub_func_0x00a37b90(iVar1,*(uint32_t *)((uintptr_t)iRam00680150),
                                 *(uint32_t *)((uintptr_t)iRam00680154),0,v3), iVar1 != 0 &&
        (*(int *)(iVar1 + 0x1c4) != fld_0x2bc_i32())))) {
      fld_0x2bc_i32() = *(int *)(iVar1 + 0x1c4);
      return 1;
    }
  }
  return 0;
}

// ---- playHurtSound @ 0069c9d8  (_ZN9ClientMob13playHurtSoundEv)
void ClientMonster::playHurtSound() {
  int iVar1;
  uint32_t uVar2;
  int *piVar3;

  piVar3 = (int *)(uintptr_t)fld_0x210_u32();
  if (*piVar3 == 0xd60) {
    uVar2 = getMusicPitch();
    ClientActor::playSound((uintptr_t)(piVar3 + 0x88), (float)(uintptr_t)(0x3f800000), (float)(uintptr_t)(uVar2), (int)(uintptr_t)(3));
    ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x124)))(this,("mob_3424_scream"),1);
  }
  else if ((char)piVar3[0x88] == '\0') {
    stub_ActorLiving_playHurtSound();
  }
  else {
    iVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x294)))();
    piVar3 = (int *)(uintptr_t)fld_0x210_u32();
    if ((*piVar3 + iRam0069ca78 & 0xfffffffbU) == 0) {
      iVar1 = iVar1 + -0x80000000;
    }
    uVar2 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x290)))(this);
    ClientActor::playSound((uintptr_t)(piVar3 + 0x88), (float)(uintptr_t)(uVar2), (float)(uintptr_t)(iVar1), (int)(uintptr_t)(3));
  }
  return;
}

// ---- playDeathSound @ 0069ca80  (_ZN9ClientMob14playDeathSoundEv)
void ClientMonster::playDeathSound() {
  int iVar1;
  uint32_t uVar2;
  int *piVar3;

  if (*(char *)(fld_0x210_u32() + 0x260) == '\0') {
    stub_ActorLiving_playDeathSound();
  }
  else {
    iVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x294)))();
    piVar3 = (int *)(uintptr_t)fld_0x210_u32();
    if ((*piVar3 + iRam0069cae8 & 0xfffffffbU) == 0) {
      iVar1 = iVar1 + -0x80000000;
    }
    uVar2 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x290)))(this);
    ClientActor::playSound((uintptr_t)(piVar3 + 0x98), (float)(uintptr_t)(uVar2), (float)(uintptr_t)(iVar1), (int)(uintptr_t)(3));
  }
  return;
}

// ---- playStepSound @ 0069caec  (_ZN9ClientMob13playStepSoundEv)
void ClientMonster::playStepSound() {
  uint32_t uVar1;
  uint32_t uVar2;
  int iVar3;

  iVar3 = fld_0x210_u32();
  if (*(char *)(iVar3 + 0x2e0) == '\0') {
    stub_ActorLiving_playStepSound();
  }
  else {
    uVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x290)))();
    uVar2 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x294)))(this);
    ClientActor::playSound(iVar3 + 0x2e0, uVar1, uVar2, 3);
  }
  return;
}

// ---- isSameTeam @ 0069b960  (_ZN9ClientMob10isSameTeamEP11ActorLiving)
uint ClientMonster::isSameTeam(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int *piVar1;
  uint32_t uVar2;
  FnPtr_t pcVar3;

  if (fld_0x240_i32() != 0) {
    piVar1 = (int *)getTamedOwner();
    if (piVar1 == (int *)(uintptr_t)__b_p1) {
      return 1;
    }
    if (piVar1 != (int *)0x0) {
      pcVar3 = *(FnPtr_t *)(*piVar1 + 0x298);
      uVar2 = (*pcVar3)(piVar1,__b_p1,*piVar1,pcVar3,v3);
      return uVar2;
    }
  }
  uVar2 = stub_ActorLiving_isSameTeam(this, __b_p1);
  return uVar2;
}

// ---- addGameScoreByRule @ 00680340  (_ZN9ClientMob18addGameScoreByRuleE14GAMEMAKER_RULEi)
void ClientMonster::addGameScoreByRule(uintptr_t v1, int n2) {
  uintptr_t __b_v1 = (uintptr_t)v1;
  uint32_t uVar1;
  uint32_t uVar2;
  int iVar3;
  uint32_t uVar4;

  iVar3 = *(int *)(**(int **)((uintptr_t)iRam00680380) + 0x18);
  if (iVar3 != 0) {
    uVar1 = stub_GameMakerManager_getRuleOptionVal(iVar3);
    uVar4 = fld_0x1c4_u32();
    uVar2 = stub_func_0x00a379d0(n2);
    stub_func_0x00a37cf4(uVar1,uVar2);
    uVar1 = stub_func_0x00a37bb4();
    stub_GameMakerManager_addTeamScore(iVar3, uVar4, uVar1);
  }
  return;
}

// ---- newActorBody @ 0069d2c8  (_ZN9ClientMob12newActorBodyEv)
uint32_t ClientMonster::newActorBody() {
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  int iVar4;
  uint32_t uVar5;
  FnPtr_t pcVar6;

  uVar1 = stub_func_0x00a37a0c(0x31c);
  0;
  initMobBody(uVar1,fld_0x210_u32(),0);
  if (fld_0x210_u32() == 0) {
    stub_func_0x00a37b14(((uintptr_t)this) + 0x52,(uintptr_t)iRam0069d37c,0);
  }
  else {
    uVar5 = *(uint32_t *)(fld_0x210_u32() + 0x100);
    uVar2 = GenRandomFloat();
    uVar3 = stub_func_0x00a37dd4(0x3f800000,uVar5);
    uVar2 = stub_func_0x00a37cf4(uVar3,uVar2);
    iVar4 = stub_func_0x00a37b78(uVar5,uVar2);
    fld_0x24c_u32() = iVar4;
    pcVar6 = *(FnPtr_t *)(fld_0x0_u32() + 300);
    uVar2 = stub_func_0x00a37cf4(iVar4,*(uint32_t *)(fld_0x210_u32() + iRam0069d374));
    if (pcVar6 == (FnPtr_t)((uintptr_t)iRam0069d378)) {
      stub_ActorLiving_setScale();
      updateBound();
    }
    else {
      (*pcVar6)(this,uVar2);
    }
    updateModelName();
  }
  return uVar1;
}

// ---- getOxygenUseRate @ 0067fd08  (_ZN9ClientMob16getOxygenUseRateEv)
uint32_t ClientMonster::getOxygenUseRate() {
  uint32_t uVar1;

  uVar1 = 0;
  if (*(char *)(((uintptr_t)this) + iRam0067fd18) != '\0') {
    uVar1 = 0x3f800000;
  }
  return uVar1;
}

// ---- getAttackAnimTicks @ 0067fcec  (_ZN9ClientMob18getAttackAnimTicksE11ATTACK_TYPE)
int ClientMonster::getAttackAnimTicks(uintptr_t v1) {
  uintptr_t __b_v1 = (uintptr_t)v1;
  return (int)*(short *)(fld_0x210_i32() + 0x124);
}

// ---- doActualAttack @ 006874dc  (_ZN9ClientMob14doActualAttackEP11ClientActor)
void ClientMonster::doActualAttack(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int iVar2;
  int iVar3;
  uint32_t extraout_r1;
  uint32_t extraout_r1_00;
  int iVar4;
  uint32_t uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  uint8_t uVar10;
  uint32_t *puVar11;
  int iVar12;
  uint32_t uVar13;
  uint64_t uVar14;
  char cStack_205;
  uint32_t uStack_204;
  int iStack_200;
  uint32_t uStack_1fc;
  uint32_t uStack_1f8;
  uint32_t uStack_1f4;
  uint8_t uStack_1ef;
  uint8_t uStack_1ee;
  uint32_t uStack_1ec;
  uint32_t uStack_1e4;
  uint32_t uStack_1e0;
  uint8_t auStack_128 [260];

  iVar4 = (uintptr_t)iRam00687858;
  if (__b_p1 != 0) {
    uVar14 = stub_ClientActor_getSquareDistToActor();
    puVar11 = (uint32_t *)(uintptr_t)fld_0x210_u32();
    uVar13 = puVar11[0x51];
    uVar5 = *(uint32_t *)((intptr_t)puVar11 + iRam0068785c);
    if (*(short *)(puVar11 + 0x45) == 0) {
      uVar1 = stub_func_0x00a379d0(puVar11[0x4b]);
      uVar5 = stub_func_0x00a37cf4(uVar1,uVar5);
      uVar5 = stub_func_0x00a37cf4(uVar5,0x3f000000);
      uVar5 = stub_func_0x00a37b78(uVar13,uVar5);
      uVar13 = stub_func_0x00a37dc8((int)uVar14,(int)((uint64_t)uVar14 >> 0x20));
      uVar1 = stub_func_0x00a37cf4(uVar5,uRam00687860);
      uVar5 = stub_func_0x00a37cf4(uVar1,uVar5);
      uVar5 = stub_func_0x00a37cf4(uVar5,uRam00687860);
      iVar2 = stub_func_0x00a37d54(uVar13,uVar5);
      if (iVar2 != 0) {
        return;
      }
    }
    cStack_205 = '\x01';
    stub_func_0x00642460(auStack_128,0x100,("F%d_AttackEntityAsMob"),*puVar11);
    uVar5 = stub_ScriptVM_game();
    stub_ScriptVM_callFunction(uVar5, auStack_128, ("u[ClientMob]u[ClientActor]>b"), this, __b_p1, &cStack_205);
    if ((cStack_205 != '\0') && (checkIfActorCanAttack(0, 0, 0), 0 != 0)) {
      if (-1 < fld_0x98_u32()) {
        ClientActor::setBeHurtTarget(__b_p1);
      }
      if (((int *)(uintptr_t)fld_0x90_u32() != (int *)0x0) &&
         (iVar2 = ((FnPtr_t)(*(void **)(*(int *)(uintptr_t)fld_0x90_u32() + 8)))(), iVar2 == 0)) {
        iVar3 = fld_0xe4_u32();
        iVar2 = fld_0xe0_u32();
        iVar6 = fld_0x50_u32();
        iVar8 = fld_0x54_u32();
        0;
        iVar12 = *(int *)(iVar4 + iRam0068786c);
        iStack_200 = iVar12 + 8;
        stub_ObserverEvent_SetData_EventObj(&iStack_200, iVar4, iVar2, iVar3);
        stub_ObserverEvent_SetData_ToObj(&iStack_200, extraout_r1, iVar6, iVar8);
        ((ObserverEvent*)(uintptr_t)(&iStack_200))->SetData_Hurt((int)(0));
        if (*(FnPtr_t *)(fld_0x0_u32() + 0x240) == *(FnPtr_t *)(iVar4 + iRam00687870)) {
          if ((uint32_t *)(uintptr_t)fld_0x210_u32() == (uint32_t *)0x0) {
            uVar5 = 0;
          }
          else {
            uVar5 = *(uint32_t *)(uintptr_t)fld_0x210_u32();
          }
        }
        else {
          uVar5 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x240)))(this);
        }
        ((ObserverEvent*)(uintptr_t)(&iStack_200))->SetData_Actor((int)(uVar5));
        ((FnPtr_t)(*(void **)(__fldd((uintptr_t)__b_p1, 0) + 0x140)))(__b_p1);
        iVar2 = stub_ClientActor_isTriggerCreatureType();
        if (iVar2 != 0) {
          uVar5 = ((ClientActor *)__b_p1)->getDefID();
          ((ObserverEvent*)(uintptr_t)(&iStack_200))->SetData_TargetActorID((int)(uVar5));
        }
        stub_ObserverEventManager_OnTriggerEvent(**(uint32_t **)(iVar4 + iRam00687874), ("Actor.Attack"), &iStack_200);
        iStack_200 = iVar12 + 8;
        0;
      }
      piVar9 = (int *)(uintptr_t)fld_0xb0_u32();
      stub_func_0x0064240c(&iStack_200,0,0x3c);
      piVar7 = (int *)(uintptr_t)fld_0x210_u32();
      uStack_1ef = 1;
      iVar2 = *piVar7;
      if ((uint)(iVar2 + iRam0068787c) < 2) {
        uStack_1e0 = 1;
        uStack_1e4 = uRam006878e4;
      }
      else if (iVar2 == 0xc30) {
        uStack_1e0 = 1;
        uStack_1e4 = uRam006878e8;
      }
      else if (iVar2 == 0) {
        uStack_1e4 = 0xffffffff;
        uStack_1e0 = 0xffffffff;
      }
      else {
        uVar5 = *(uint32_t *)((intptr_t)piVar7 + iRam00687880);
        uStack_1e4 = stub_func_0x00a37b20(uVar5,1000);
        stub_func_0x00a37d90(uVar5,1000);
        uStack_1e0 = extraout_r1_00;
      }
      iStack_200 = (int)(short)piVar7[0x45];
      uVar10 = 1;
      uVar5 = ((ClientActor *)__b_p1)->getAttackTargetType();
      uStack_1fc = stub_LivingAttrib_getAttackPoint(piVar9, iStack_200);
      uStack_1f8 = stub_LivingAttrib_getEnchantAttackPoint(piVar9, iStack_200, uVar5);
      uStack_1f4 = stub_LivingAttrib_getModAttrib(piVar9, iStack_200 + 3);
      uStack_1ec = ((FnPtr_t)(*(void **)(*piVar9 + 0x54)))(piVar9,iStack_200,uVar5);
      iVar2 = ((ClientActor *)__b_p1)->attackedFrom((uintptr_t)(&iStack_200), (uintptr_t)(this));
      if (iVar2 != 0) {
        iVar2 = stub_func_0x00a37d54(uStack_1ec,0);
        if (iVar2 != 0) {
          iVar2 = fld_0xa8_u32();
          uVar5 = stub_func_0x00a37cf4(*(uint32_t *)(iVar2 + 0x7c),uRam00687884);
          *(uint32_t *)(iVar2 + 0x7c) = uVar5;
          uVar5 = stub_func_0x00a37cf4(*(uint32_t *)(iVar2 + 0x80),uRam00687884);
          *(uint32_t *)(iVar2 + 0x80) = uVar5;
          uVar5 = stub_func_0x00a37cf4(*(uint32_t *)(iVar2 + 0x84),uRam00687884);
          *(uint32_t *)(iVar2 + 0x84) = uVar5;
        }
        iVar2 = stub_LivingAttrib_getFireAspect(fld_0xb0_u32(), &uStack_204);
        if (0 < iVar2) {
          ((ClientActor *)__b_p1)->setFire((int)(iVar2), (int)(uStack_204), (int)(0xffffffff));
        }
        uVar10 = 0;
      }
      iVar2 = 3;
      do {
        stub_func_0x0064240c(&iStack_200,0,0x3c);
        iStack_200 = iVar2;
        uStack_1ef = uVar10;
        uStack_1fc = stub_LivingAttrib_getAttackPoint(piVar9, iVar2);
        uStack_1f4 = stub_LivingAttrib_getModAttrib(piVar9, iStack_200 + 3);
        uStack_1ee = 1;
        iVar3 = stub_func_0x00a37d54(uStack_1fc,0);
        if (iVar3 != 0) {
          ((ClientActor *)__b_p1)->attackedFrom((uintptr_t)(&iStack_200), (uintptr_t)(this));
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != 6);
      iVar2 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x140)))(this);
      if (iVar2 == 0x3e) {
        if (fld_0xb0_u32() == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = stub_func_0x00a37b90(fld_0xb0_u32(),*(uint32_t *)(iVar4 + iRam00687888),
                                  *(uint32_t *)(iVar4 + iRam0068788c),0);
        }
        uStack_204 = 0;
        uVar13 = stub_ScriptVM_game();
        stub_ScriptVM_callFunction(uVar13, ("AIFunctionDefs_GetHungryReduceByType"), (uintptr_t)iRam00687894, ("attack"), &uStack_204);
        ((VillagerAttrib*)(uintptr_t)(uVar5))->addHugger((short)((int)(short)uStack_204));
      }
    }
  }
  return;
}

// ---- doActualRangeAttack @ 006878ec  (_ZN9ClientMob19doActualRangeAttackEP11ClientActor)
void ClientMonster::doActualRangeAttack(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint8_t uVar4;
  uint32_t extraout_r1;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int aiStack_f0 [55];

  iVar9 = (uintptr_t)iRam00687b30;
  if ((__b_p1 != 0) && (checkIfActorCanAttack(0, 0, 0), 0 != 0)) {
    ClientActor::setBeHurtTarget(__b_p1);
    iVar1 = 0;
    if ((int *)(uintptr_t)fld_0x90_u32() != (int *)0x0) {
      iVar1 = ((FnPtr_t)(*(void **)(*(int *)(uintptr_t)fld_0x90_u32() + 8)))();
      if (iVar1 == 0) {
        iVar1 = fld_0x50_u32();
        iVar5 = fld_0x54_u32();
        iVar8 = fld_0xe4_u32();
        iVar6 = fld_0xe0_u32();
        0;
        iVar7 = *(int *)(iVar9 + iRam00687b34);
        aiStack_f0[0] = iVar7 + 8;
        stub_ObserverEvent_SetData_EventObj(aiStack_f0, iVar7, iVar6, iVar8);
        stub_ObserverEvent_SetData_ToObj(aiStack_f0, extraout_r1, iVar1, iVar5);
        ((ObserverEvent*)(uintptr_t)(aiStack_f0))->SetData_Hurt((int)(0));
        if (*(FnPtr_t *)(fld_0x0_u32() + 0x240) == *(FnPtr_t *)(iVar9 + iRam00687b38)) {
          if ((uint32_t *)(uintptr_t)fld_0x210_u32() == (uint32_t *)0x0) {
            uVar2 = 0;
          }
          else {
            uVar2 = *(uint32_t *)(uintptr_t)fld_0x210_u32();
          }
        }
        else {
          uVar2 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x240)))(this);
        }
        ((ObserverEvent*)(uintptr_t)(aiStack_f0))->SetData_Actor((int)(uVar2));
        ((FnPtr_t)(*(void **)(__fldd((uintptr_t)__b_p1, 0) + 0x140)))(__b_p1);
        iVar1 = stub_ClientActor_isTriggerCreatureType();
        if (iVar1 != 0) {
          uVar2 = ((ClientActor *)__b_p1)->getDefID();
          ((ObserverEvent*)(uintptr_t)(aiStack_f0))->SetData_TargetActorID((int)(uVar2));
        }
        stub_ObserverEventManager_OnTriggerEvent(**(uint32_t **)(iVar9 + iRam00687b3c), ("Actor.Attack"), aiStack_f0);
        aiStack_f0[0] = iVar7 + 8;
        0;
        iVar1 = fld_0x90_u32();
      }
      else {
        iVar1 = fld_0x90_u32();
      }
    }
    if (*(int *)(uintptr_t)fld_0x210_u32() == 3131u) {
      uVar4 = 1;
      iVar7 = 0;
    }
    else {
      uVar4 = *(uint8_t *)((int)((uintptr_t)this) + iRam00687b48);
      iVar7 = 3 - (uint)(1 < (uint)(*(int *)(uintptr_t)fld_0x210_u32() + iRam00687b4c));
    }
    iVar1 = stub_ClientActorArrow_shootArrow(iVar1, this, __b_p1, uRam00687b50, 0x40000000, uVar4, iVar7);
    uVar2 = stub_LivingAttrib_getAttackPoint(fld_0xb0_u32(), 1);
    *(uint32_t *)(iVar1 + 0x1bc) = uVar2;
    uVar2 = ((FnPtr_t)(*(void **)(*(int *)(uintptr_t)fld_0xb0_u32() + 0x54)))((int *)(uintptr_t)fld_0xb0_u32(),1,0xffffffff);
    *(uint32_t *)(iVar1 + 0x1b8) = uVar2;
    if ((uint)(*(int *)(uintptr_t)fld_0x210_u32() + iRam00687b4c) < 2) {
      uVar2 = GenRandomFloat();
      uVar2 = stub_func_0x00a37cf4(uVar2,uRam00687b54);
      uVar2 = stub_func_0x00a37b78(uVar2,uRam00687b58);
      uVar2 = stub_func_0x00a37cd0(0x3f800000,uVar2);
      ClientActor::playSound((uintptr_t)("ent.3508.lavaball"), 0x3f800000, uVar2, 3);
    }
    else {
      uVar2 = GenRandomFloat();
      uVar2 = stub_func_0x00a37cf4(uVar2,uRam00687b54);
      uVar2 = stub_func_0x00a37b78(uVar2,uRam00687b58);
      uVar2 = stub_func_0x00a37cd0(0x3f800000,uVar2);
      ClientActor::playSound((uintptr_t)("misc.bow"), 0x3f800000, uVar2, 3);
    }
    iVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x140)))(this);
    if (iVar1 == 0x3e) {
      if (fld_0xb0_u32() == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = stub_func_0x00a37b90(fld_0xb0_u32(),*(uint32_t *)(iVar9 + iRam00687b60),
                                *(uint32_t *)(iVar9 + iRam00687b64),0);
      }
      aiStack_f0[0] = 0;
      uVar3 = stub_ScriptVM_game();
      stub_ScriptVM_callFunction(uVar3, ("AutoAddCurShortCutItem"), (uintptr_t)iRam00687b6c, ("attack"), aiStack_f0);
      ((VillagerAttrib*)(uintptr_t)(uVar2))->addHugger((short)((int)(short)aiStack_f0[0]));
    }
  }
  return;
}

// ---- updateHPProgress @ 0067fd4c  (_ZN9ClientMob16updateHPProgressEv)
void ClientMonster::updateHPProgress() {
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint32_t uVar6;
  FnPtr_t pcVar7;
  int iVar8;
  uint32_t *puVar9;
  uint32_t uVar10;
  int iVar11;
  int iStack_34;

  iVar8 = (uintptr_t)iRam00680090;
  if (fld_0x70_u32() == 0) {
    if ((char)fld_0x1fc_u32() == '\0') {
      return;
    }
  }
  else {
    iVar1 = stub_ActorBody_getHPVisible(fld_0x70_u32());
    if (((char)fld_0x1fc_u32() == '\0') && (iVar1 == 0)) {
      return;
    }
  }
  puVar9 = *(uint32_t **)(iVar8 + iRam00680094);
  iVar1 = ((ClientManager*)(uintptr_t)(*puVar9))->getCurGame();
  if (iVar1 == 0) {
    return;
  }
  piVar2 = (int *)((ClientManager*)(uintptr_t)(*puVar9))->getCurGame();
  iVar1 = ((FnPtr_t)(*(void **)(*piVar2 + 0x18)))();
  if (iVar1 == 0) {
    return;
  }
  piVar2 = (int *)((ClientManager*)(uintptr_t)(*puVar9))->getCurGame();
  piVar2 = (int *)((FnPtr_t)(*(void **)(*piVar2 + 0x38)))();
  iVar1 = *(int *)(**(int **)(iVar8 + iRam00680098) + 0x48);
  if ((char)fld_0x1fc_u32() == '\0') {
    if (fld_0x70_u32() == 0) {
      return;
    }
    stub_ActorBody_setHPVisible(fld_0x70_u32(), 0);
    return;
  }
  iVar11 = fld_0x70_u32();
  if (iVar11 == 0) {
    return;
  }
  stub_ActorBody_setHPColor(iVar11, *(uint8_t *)(iVar1 + 0x490), *(uint8_t *)(iVar1 + 0x491), *(uint8_t *)(iVar1 + 0x492), *(uint8_t *)(iVar1 + 0x493));
  stub_ActorBody_setHPTextrueName(iVar11, ("img_blood_strip_board_b.png"), ("img_blood_red.png"));
  iVar3 = stub_func_0x00a37b90(this,*(uint32_t *)(iVar8 + iRam006800a4),
                          *(uint32_t *)(iVar8 + iRam006800a8),0);
  if (iVar3 == 0) {
    iVar3 = fld_0x240_u32();
    iStack_34 = 0;
    if (iVar3 < 1) {
LAB_0067ff92:
      if (((0 < fld_0x1c4_u32()) && (piVar2 != (int *)0x0)) &&
         (iVar8 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x298)))(this,piVar2), iVar8 != 0)) {
        stub_ActorBody_setHPColor(iVar11, *(uint8_t *)(iVar1 + 0x48c), *(uint8_t *)(iVar1 + 0x48d), *(uint8_t *)(iVar1 + 0x48e), *(uint8_t *)(iVar1 + 0x48f));
        stub_ActorBody_setHPTextrueName(iVar11, ("img_blood_strip_board_b.png"), ("img_blood_blue.png"));
      }
    }
    else {
LAB_0067fe26:
      if (piVar2 != (int *)0x0) {
        iVar4 = stub_ClientPlayer_getUin(piVar2);
        if (iVar3 == iVar4) {
          stub_ActorBody_setHPColor(iVar11, *(uint8_t *)(iVar1 + 0x488), *(uint8_t *)(iVar1 + 0x489), *(uint8_t *)(iVar1 + 0x48a), *(uint8_t *)(iVar1 + 0x48b));
          stub_ActorBody_setHPTextrueName(iVar11, ("img_blood_strip_board_b.png"), ("img_blood_green.png"));
        }
        else {
          iVar3 = ((ClientManager*)(uintptr_t)(*puVar9))->getCurGame();
          if (((iVar3 != 0) &&
              (piVar5 = (int *)stub_func_0x00a37b90(iVar3,*(uint32_t *)(iVar8 + iRam006800ac),
                                               *(uint32_t *)(iVar8 + iRam006800b0),0),
              piVar5 != (int *)0x0)) &&
             (iVar8 = ((FnPtr_t)(*(void **)(*piVar5 + 0xb0)))(piVar5,fld_0x240_u32()), iVar8 != 0)) {
            pcVar7 = *(FnPtr_t *)(*piVar2 + 0x298);
            uVar6 = ((FnPtr_t)(*(void **)(*piVar5 + 0xb0)))(piVar5,fld_0x240_u32());
            iVar8 = (*pcVar7)(piVar2,uVar6);
            if (iVar8 != 0) {
              stub_ActorBody_setHPColor(iVar11, *(uint8_t *)(iVar1 + 0x48c), *(uint8_t *)(iVar1 + 0x48d), *(uint8_t *)(iVar1 + 0x48e), *(uint8_t *)(iVar1 + 0x48f));
              stub_ActorBody_setHPTextrueName(iVar11, ("img_blood_strip_board_b.png"), ("img_blood_blue.png"));
            }
          }
        }
      }
    }
  }
  else {
    iStack_34 = *(int *)(iVar3 + 0x2f4);
    iVar3 = fld_0x240_u32();
    if (0 < iVar3) goto LAB_0067fe26;
    if ((iStack_34 < 1) || (piVar2 == (int *)0x0)) goto LAB_0067ff92;
    iVar3 = stub_ClientPlayer_getUin(piVar2);
    if (iStack_34 == iVar3) {
      if (piVar2[0xe] != 0 || piVar2[0xf] != 0) goto LAB_0067ff2a;
      stub_ActorBody_setHPColor(iVar11, *(uint8_t *)(iVar1 + 0x488), *(uint8_t *)(iVar1 + 0x489), *(uint8_t *)(iVar1 + 0x48a), *(uint8_t *)(iVar1 + 0x48b));
      stub_ActorBody_setHPTextrueName(iVar11, ("img_blood_strip_board_b.png"), ("img_blood_green.png"));
    }
    else {
      iVar3 = ((ClientManager*)(uintptr_t)(*puVar9))->getCurGame();
      if ((iVar3 != 0) &&
         (piVar5 = (int *)stub_func_0x00a37b90(iVar3,*(uint32_t *)(iVar8 + iRam006800ac),
                                          *(uint32_t *)(iVar8 + iRam006800b0),0),
         piVar5 != (int *)0x0)) {
        pcVar7 = *(FnPtr_t *)(*piVar2 + 0x298);
        uVar6 = ((FnPtr_t)(*(void **)(*piVar5 + 0xb0)))(piVar5,iStack_34);
        iVar8 = (*pcVar7)(piVar2,uVar6);
        if (iVar8 != 0) {
          stub_ActorBody_setHPColor(iVar11, *(uint8_t *)(iVar1 + 0x48c), *(uint8_t *)(iVar1 + 0x48d), *(uint8_t *)(iVar1 + 0x48e), *(uint8_t *)(iVar1 + 0x48f));
          stub_ActorBody_setHPTextrueName(iVar11, ("img_blood_strip_board_b.png"), ("img_blood_blue.png"));
        }
      }
    }
  }
  iVar1 = fld_0xb0_u32();
  uVar10 = *(uint32_t *)(iVar1 + 8);
  uVar6 = stub_func_0x00642520(uVar10);
  iVar8 = stub_func_0x00a37d60(uVar10,0);
  if (iVar8 == 0) {
    uVar6 = stub_func_0x00a37bb4(uVar6);
  }
  else {
    uVar6 = 0;
  }
  stub_ActorAttrib_getMaxHP(iVar1);
  uVar10 = stub_func_0x00a37bb4();
  stub_ActorBody_setHPVale(iVar11, uVar6, uVar10);
  stub_ActorBody_setHPVisible(iVar11, 1);
  if (fld_0x1c4_u32() != 0) {
    return;
  }
  if (iStack_34 != 0 || fld_0x240_u32() != 0) {
    return;
  }
  iVar1 = stub_func_0x0064249c(0);
  iVar8 = fld_0x204_u32();
  if (fld_0x204_u32() < fld_0x200_u32()) {
    iVar8 = fld_0x200_u32();
  }
  if (iVar1 - iVar8 < 0xb) {
    return;
  }
LAB_0067ff2a:
  stub_ActorBody_setHPVisible(iVar11, 0);
  return;
}

// ---- init @ 0069ea6c  (_ZN9ClientMob4initEi)
uint32_t ClientMonster::init(int n1) {
  bool bVar1;
  uint32_t *puVar2;
  int iVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  int *piVar6;
  uint32_t *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint32_t uVar11;
  uint32_t uVar12;
  uint32_t *puVar13;
  int *piStack_144;
  int iStack_140;
  int iStack_128;
  int iStack_124;
  FnPtr_t pcStack_120;
  int iStack_11c;
  uint16_t uStack_118;
  uint8_t uStack_116;

  puVar13 = *(uint32_t **)((uintptr_t)iRam0069ee24);
  puVar2 = (uint32_t *)stub_DefManager_getMonsterDef(*puVar13, n1, 1);
  if (puVar2 == (uint32_t *)0x0) {
    return 0;
  }
  fld_0x210_u32() = (intptr_t)puVar2;
  iVar10 = fld_0x0_u32();
  if (*(FnPtr_t *)(iVar10 + 0x2b8) == *(FnPtr_t *)((uintptr_t)iRam0069ee2c)) {
    fld_0x1c4_u32() = *(int *)((intptr_t)puVar2 + iRam0069ee28);
    fld_0x208_u8() = 1;
    puVar7 = puVar2;
  }
  else {
    ((FnPtr_t)(*(void **)(iVar10 + 0x2b8)))(this);
    iVar10 = fld_0x0_u32();
    puVar7 = (uint32_t *)(uintptr_t)fld_0x210_u32();
  }
  fld_0x278_u8() = *(uint8_t *)((intptr_t)puVar7 + iRam0069ee30);
  iVar10 = ((FnPtr_t)(*(void **)(iVar10 + 0x2a4)))(this);
  fld_0x70_u32() = iVar10;
  iVar3 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x2fc)))(this);
  iVar10 = iRam0069ee34;
  fld_0xa8_u32() = iVar3;
  uVar11 = *(uint32_t *)((intptr_t)puVar2 + iVar10);
  uVar4 = stub_func_0x00a379d0(puVar2[0x4b]);
  stub_func_0x00a37cf4(uVar11,uVar4);
  uVar4 = stub_func_0x00a37bb4();
  uVar5 = stub_func_0x00a379d0(puVar2[0x4a]);
  stub_func_0x00a37cf4(uVar5,uVar11);
  uVar5 = stub_func_0x00a37bb4();
  *(uint32_t *)(iVar3 + 0x24) = uVar4;
  *(uint32_t *)(iVar3 + 0x28) = uVar5;
  uVar12 = *(uint32_t *)((intptr_t)puVar2 + iVar10);
  iVar10 = fld_0xa8_u32();
  uVar4 = stub_func_0x00a379d0(puVar2[0x4e]);
  stub_func_0x00a37cf4(uVar12,uVar4);
  uVar4 = stub_func_0x00a37bb4();
  uVar5 = stub_func_0x00a379d0(puVar2[0x4f]);
  stub_func_0x00a37cf4(uVar12,uVar5);
  uVar5 = stub_func_0x00a37bb4();
  uVar11 = stub_func_0x00a379d0(puVar2[0x4d]);
  stub_func_0x00a37cf4(uVar11,uVar12);
  uVar11 = stub_func_0x00a37bb4();
  *(uint32_t *)(iVar10 + 0x30) = uVar4;
  *(uint32_t *)(iVar10 + 0x34) = uVar11;
  *(uint32_t *)(iVar10 + 0x38) = uVar5;
  iVar10 = stub_func_0x00a37a0c(0x28);
  0;
  uVar4 = *puVar13;
  fld_0xac_u32() = iVar10;
  iVar10 = stub_DefManager_getMonsterDef(uVar4, n1, 0);
  if ((iVar10 == 0) || (*(int *)(iVar10 + 100) != 10)) {
    piVar6 = (int *)stub_func_0x00a37a0c(0xb8);
    0;
  }
  else {
    piVar6 = (int *)stub_func_0x00a37a0c(0xd8);
    0;
  }
  ((FnPtr_t)(*(void **)(*piVar6 + 0x68)))(piVar6,puVar2);
  pcStack_120 = (FnPtr_t)0x0;
  piStack_144 = (int *)stub_func_0x00a37a0c(4);
  *piStack_144 = (intptr_t)this;
  iStack_140 = iStack_124;
  iStack_128 = piVar6[0x21];
  iVar3 = piVar6[0x22];
  piVar6[0x21] = (intptr_t)piStack_144;
  iVar10 = iRam0069ee38;
  piVar6[0x22] = iStack_124;
  pcStack_120 = (FnPtr_t)piVar6[0x23];
  piVar6[0x23] = iVar10 + 0x69ebf8;
  iStack_11c = piVar6[0x24];
  piVar6[0x24] = (uintptr_t)iRam0069ee3c;
  iStack_124 = iVar3;
  if (pcStack_120 != (FnPtr_t)0x0) {
    (*pcStack_120)(&iStack_128,&iStack_128,3);
  }
  pcStack_120 = (FnPtr_t)0x0;
  piStack_144 = (int *)stub_func_0x00a37a0c(4);
  *piStack_144 = (intptr_t)this;
  iStack_140 = iStack_124;
  iStack_128 = piVar6[0x25];
  iVar3 = piVar6[0x26];
  piVar6[0x25] = (intptr_t)piStack_144;
  iVar10 = iRam0069ee40;
  piVar6[0x26] = iStack_124;
  pcStack_120 = (FnPtr_t)piVar6[0x27];
  piVar6[0x27] = iVar10 + 0x69ec48;
  iStack_11c = piVar6[0x28];
  piVar6[0x28] = (uintptr_t)iRam0069ee44;
  iStack_124 = iVar3;
  if (pcStack_120 != (FnPtr_t)0x0) {
    (*pcStack_120)(&iStack_128,&iStack_128,3);
  }
  fld_0xb0_u32() = (intptr_t)piVar6;
  iVar10 = 0;
  if (0 < (int)puVar2[2]) {
    iVar10 = iRam0069ee48;
  }
  fld_0x214_u32() = iVar10;
  iVar10 = stub_func_0x00a37a0c(0x40);
  0;
  fld_0xbc_u32() = iVar10;
  stub_func_0x00642460(&iStack_128,0x100,("F%d_Init"),*(uint32_t *)(uintptr_t)fld_0x210_u32());
  uVar4 = stub_ScriptVM_game();
  stub_ScriptVM_callFunction(uVar4, &iStack_128, ("u[ClientMob]"), this);
  piVar6 = *(int **)((uintptr_t)iRam0069ee54);
  if ((*piVar6 != 0) && (*(int *)(*piVar6 + 0x2a8) != 0)) {
    iVar3 = (intptr_t)(uintptr_t)("MOB_%d");
    stub_func_0x00642460(&iStack_128,0xff,iVar3,*(uint32_t *)(uintptr_t)fld_0x210_u32());
    iVar10 = stub_BTManager_CreateBTreeForTarget(*(uint32_t *)(*piVar6 + 0x2a8), &iStack_128, this);
    fld_0x2c0_u32() = iVar10;
    stub_func_0x00642460(&iStack_128,0xff,iVar3,*(uint32_t *)(uintptr_t)fld_0x210_u32());
    iVar10 = stub_BTManager_CreateBlackboard(*(uint32_t *)(*piVar6 + 0x2a8), &iStack_128);
    fld_0x2c4_u32() = iVar10;
    if ((iVar10 != 0) && (fld_0x2c0_u32() != 0)) {
      stub_BTManager_BTreeBindBlackboard(*(uint32_t *)(*piVar6 + 0x2a8));
      goto LAB_0069ed40;
    }
  }
  iVar10 = puVar2[0x118];
  if (iVar10 != 0) {
    if (*(int *)(iVar10 + iRam0069f02c) == 0) {
LAB_0069ef98:
      bVar1 = false;
      iVar3 = *(int *)(iVar10 + iRam0069f030);
      if (iVar3 == 0) goto LAB_0069ef36;
    }
    else {
      iVar3 = iVar10 + 0x448;
      iVar8 = *(int *)(iVar10 + iRam0069f02c);
      do {
        while (iVar9 = iVar8, *(int *)(iVar9 + 0x10) < n1) {
          piVar6 = (int *)(iVar9 + 0xc);
          iVar9 = iVar3;
          iVar8 = *piVar6;
          if (*piVar6 == 0) goto LAB_0069eeb4;
        }
        iVar3 = iVar9;
        iVar8 = *(int *)(iVar9 + 8);
      } while (*(int *)(iVar9 + 8) != 0);
LAB_0069eeb4:
      if ((iVar10 + 0x448 == iVar9) || (n1 < *(int *)(iVar9 + 0x10))) goto LAB_0069ef98;
      0;
      ParseAI(this,&piStack_144);
      0;
      iVar10 = puVar2[0x118];
      iVar3 = *(int *)(iVar10 + iRam0069f030);
      if (iVar3 == 0) goto LAB_0069ed40;
      bVar1 = true;
    }
    iVar8 = iVar10 + 0x460;
    do {
      while (iVar9 = iVar3, *(int *)(iVar9 + 0x10) < n1) {
        piVar6 = (int *)(iVar9 + 0xc);
        iVar9 = iVar8;
        iVar3 = *piVar6;
        if (*piVar6 == 0) goto LAB_0069ef0c;
      }
      iVar8 = iVar9;
      iVar3 = *(int *)(iVar9 + 8);
    } while (*(int *)(iVar9 + 8) != 0);
LAB_0069ef0c:
    if ((iVar10 + 0x460 != iVar9) && (*(int *)(iVar9 + 0x10) <= n1)) {
      stub_Object_Object_2(&piStack_144, iVar9 + 0x14);
      ParseAvatarInfo((uintptr_t)(&piStack_144));
      0;
    }
    if (bVar1) goto LAB_0069ed40;
  }
LAB_0069ef36:
  if ((*(int *)(fld_0x210_u32() + 0x1c) + iRam0069f034 == 0) ||
     (*(int *)(fld_0x210_u32() + 0x1c) + iRam0069f038 == 0)) {
    iStack_128 = *(int *)(("FCustomActor_SetAi"));
    iStack_124 = *(int *)((uintptr_t)iRam0069f048);
    pcStack_120 = *(FnPtr_t *)((uintptr_t)iRam0069f048);
    iStack_11c = *(int *)((uintptr_t)iRam0069f048);
    uStack_118 = *(uint16_t *)((uintptr_t)iRam0069f048);
    uStack_116 = *(uint8_t *)((uintptr_t)iRam0069f048);
  }
  else {
    iVar10 = getIsHomeLandPet();
    if (iVar10 == 0) {
      stub_func_0x00642460(&iStack_128,0x100,("F%d_SetAi"),*(uint32_t *)(uintptr_t)fld_0x210_u32());
    }
    else {
      stub_func_0x00642460(&iStack_128,0x100,("F%d_SetAi"),uRam0069f040);
    }
  }
  uVar4 = stub_ScriptVM_game();
  stub_ScriptVM_callFunction(uVar4, &iStack_128, ("u[ClientMob]"), this);
LAB_0069ed40:
  applyDisplayName();
  checkActorDisplayName((int)(uintptr_t)(*puVar2), 0);
  puVar2 = (uint32_t *)(uintptr_t)fld_0x2a0_u32();
  if (puVar2 == (uint32_t *)0x0) {
    puVar2 = (uint32_t *)stub_func_0x00a37a0c(0x5c);
    stub_func_0x0064240c(puVar2,0,0x5c);
    fld_0x2a0_u32() = (intptr_t)puVar2;
  }
  uVar4 = stub_ActorAttrib_getMaxHP(fld_0xb0_u32());
  *puVar2 = uVar4;
  *(uint32_t *)(fld_0x2a0_u32() + 4) = *(uint32_t *)(fld_0xb0_u32() + 8);
  *(uint32_t *)(fld_0x2a0_u32() + 8) = *(uint32_t *)(fld_0xb0_u32() + 0x10);
  iVar10 = fld_0x2a0_u32();
  uVar4 = stub_MobAttrib_getMaxFood(fld_0xb0_u32());
  *(uint32_t *)(iVar10 + 0xc) = uVar4;
  iVar10 = fld_0x2a0_u32();
  uVar4 = stub_func_0x00a37bb4(*(uint32_t *)(fld_0xb0_u32() + 0xa4));
  *(uint32_t *)(iVar10 + 0x10) = uVar4;
  *(uint32_t *)(fld_0x2a0_u32() + 0x14) = uRam0069ee5c;
  *(uint32_t *)(fld_0x2a0_u32() + 0x18) = *(uint32_t *)(fld_0xb0_u32() + 0x3c);
  iVar10 = fld_0x2a0_u32();
  uVar4 = stub_ActorAttrib_getSpeedAtt(fld_0xb0_u32(), 0);
  *(uint32_t *)(iVar10 + 0x1c) = uVar4;
  iVar10 = fld_0x2a0_u32();
  uVar4 = stub_ActorAttrib_getSpeedAtt(fld_0xb0_u32(), 0);
  *(uint32_t *)(iVar10 + 0x20) = uVar4;
  iVar10 = fld_0x2a0_u32();
  uVar4 = stub_ActorAttrib_getSpeedAtt(fld_0xb0_u32(), 3);
  *(uint32_t *)(iVar10 + 0x24) = uVar4;
  iVar10 = fld_0x2a0_u32();
  uVar4 = stub_ActorAttrib_getSpeedAtt(fld_0xb0_u32(), 4);
  *(uint32_t *)(iVar10 + 0x28) = uVar4;
  iVar10 = fld_0x2a0_u32();
  ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x1c4)))(this);
  uVar4 = stub_func_0x00a379d0();
  *(uint32_t *)(iVar10 + 0x2c) = uVar4;
  uVar4 = stub_func_0x00a379d0(fld_0x2c_u32());
  *(uint32_t *)(fld_0x2a0_u32() + 0x34) = uVar4;
  iVar10 = fld_0x2a0_u32();
  uVar4 = stub_LivingAttrib_getAttackBaseLua(fld_0xb0_u32(), 0);
  *(uint32_t *)(iVar10 + 0x38) = uVar4;
  iVar10 = fld_0x2a0_u32();
  uVar4 = stub_LivingAttrib_getAttackBaseLua(fld_0xb0_u32(), 1);
  *(uint32_t *)(iVar10 + 0x3c) = uVar4;
  iVar10 = fld_0x2a0_u32();
  uVar4 = stub_LivingAttrib_getArmorBaseLua(fld_0xb0_u32(), 0);
  *(uint32_t *)(iVar10 + 0x40) = uVar4;
  iVar10 = fld_0x2a0_u32();
  uVar4 = stub_LivingAttrib_getArmorBaseLua(fld_0xb0_u32(), 1);
  *(uint32_t *)(iVar10 + 0x44) = uVar4;
  return 1;
}

// ---- canSpawnHere @ 00682f48  (_ZN9ClientMob12canSpawnHereEP5WorldRK6WCoord)
int ClientMonster::canSpawnHere(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  int iVar2;
  uint32_t uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iVar5 = __fldd((uintptr_t)__b_p2, 0);
  iVar1 = stub_func_0x00a37b20(iVar5,100);
  iVar7 = __fldd((uintptr_t)__b_p2, (1) * 4);
  iVar1 = iVar1 + (iVar5 + iVar1 * -100 >> 0x1f);
  iVar2 = stub_func_0x00a37b20(iVar7,100);
  iVar6 = __fldd((uintptr_t)__b_p2, (2) * 4);
  iVar2 = iVar2 + (iVar7 + iVar2 * -100 >> 0x1f);
  iStack_5c = stub_func_0x00a37b20(iVar6,100);
  iStack_5c = iStack_5c + (iVar6 + iStack_5c * -100 >> 0x1f);
  iVar4 = *(int *)(fld_0x210_i32() + 100);
  iStack_64 = iVar1;
  iStack_60 = iVar2;
  if (iVar4 == 1) {
    iVar5 = *(int *)((uintptr_t)iRam00683148);
    iStack_3c = iVar2 + *(int *)(iVar5 + 0x34);
    iStack_38 = iStack_5c + *(int *)(iVar5 + 0x38);
    iStack_40 = *(int *)(iVar5 + 0x30) + iVar1;
    iVar1 = ((World *)__b_p1)->getBlockID((uintptr_t)(&iStack_40));
    if (iVar1 != 100) {
      return 0;
    }
    iVar1 = ((World*)(uintptr_t)(__b_p1))->getFullBlockLightValue((uintptr_t)(&iStack_64));
    if (iVar1 < 9) {
      return 0;
    }
    uVar3 = getBlockPathWeight((uintptr_t)(__b_p1), (uintptr_t)(&iStack_64));
    iVar1 = stub_func_0x00a37d60(uVar3,0);
    if (iVar1 != 0) {
      return 0;
    }
    iVar7 = __fldd((uintptr_t)__b_p2, (1) * 4);
    iVar5 = __fldd((uintptr_t)__b_p2, 0);
    iVar4 = *(int *)(fld_0x210_i32() + 100);
    iVar6 = __fldd((uintptr_t)__b_p2, (2) * 4);
  }
  else if (iVar4 == 0) {
    iVar1 = ((World*)(uintptr_t)(__b_p1))->isThundering();
    if (iVar1 == 0) {
      iVar1 = stub_World_getBlockLightValue(__b_p1, &iStack_64, 1);
    }
    else {
      uVar3 = *(uint32_t *)(__fldd((uintptr_t)__b_p1, (4) * 4) + 0x48);
      *(uint32_t *)(__fldd((uintptr_t)__b_p1, (4) * 4) + 0x48) = 10;
      iVar1 = stub_World_getBlockLightValue(__b_p1, &iStack_64, 1);
      *(uint32_t *)(__fldd((uintptr_t)__b_p1, (4) * 4) + 0x48) = uVar3;
    }
    iVar2 = GenRandomInt(8);
    if (iVar2 < iVar1) {
      return 0;
    }
    uVar3 = getBlockPathWeight((uintptr_t)(__b_p1), (uintptr_t)(&iStack_64));
    iVar1 = stub_func_0x00a37d60(uVar3,0);
    if (iVar1 != 0) {
      return 0;
    }
    iVar7 = __fldd((uintptr_t)__b_p2, (1) * 4);
    iVar5 = __fldd((uintptr_t)__b_p2, 0);
    iVar4 = *(int *)(fld_0x210_i32() + 100);
    iVar6 = __fldd((uintptr_t)__b_p2, (2) * 4);
  }
  iVar1 = fld_0xa8_i32();
  iStack_34 = *(int *)(iVar1 + 0x24);
  iStack_30 = *(int *)(iVar1 + 0x28);
  iStack_58 = iVar5 - iStack_34 / 2;
  iStack_50 = iVar6 - iStack_34 / 2;
  iStack_54 = iVar7 - *(int *)(iVar1 + 0x2c);
  iStack_40 = iStack_58;
  iStack_3c = iStack_54;
  iStack_38 = iStack_50;
  iStack_2c = iStack_34;
  if (iVar4 == 3) {
    iStack_4c = iStack_58 + iStack_34;
    iStack_44 = iStack_34 + iStack_50;
    iStack_48 = iStack_30 + iStack_54;
    iVar1 = ((World*)(uintptr_t)(__b_p1))->isAnyLiquid((uintptr_t)(&iStack_58),(uintptr_t)(&iStack_4c));
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  else {
    iStack_44 = iStack_34 + iStack_50;
    iStack_48 = iStack_30 + iStack_54;
    iStack_4c = iStack_58 + iStack_34;
    iVar1 = ((World*)(uintptr_t)(__b_p1))->isAnyLiquid((uintptr_t)(&iStack_58),(uintptr_t)(&iStack_4c));
    if (iVar1 != 0) {
      return 0;
    }
  }
  iVar1 = ((World*)(uintptr_t)(__b_p1))->checkNoActorCollision((uintptr_t)(&iStack_40),(uintptr_t)(0));
  return iVar1;
}

// ---- getAttackDist @ 0067fc14  (_ZN9ClientMob13getAttackDistEv)
void ClientMonster::getAttackDist() {
  uintptr_t v1 = 0;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  stub_func_0x00a37cf4(*(uint32_t *)(fld_0x210_i32() + 0x144),uRam0067fc2c,
                  fld_0x210_i32(),0x144,v3);
  return;
}

// ---- doProjectileAttack @ 006872c0  (_ZN9ClientMob18doProjectileAttackEP11ClientActorifii)
void ClientMonster::doProjectileAttack(uintptr_t p1, int n2, float f3, int n4, int n5) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t __v_f3 = __fb(f3);
  int iVar1;
  uint32_t uVar2;
  uint32_t extraout_r1;
  uint32_t extraout_r1_00;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int aiStack_f8 [54];

  if ((__b_p1 != 0) && (checkIfActorCanAttack(0, 0, 0), 0 != 0)) {
    ClientActor::setBeHurtTarget(__b_p1);
    if (((int *)(uintptr_t)fld_0x90_u32() != (int *)0x0) &&
       (iVar1 = ((FnPtr_t)(*(void **)(*(int *)(uintptr_t)fld_0x90_u32() + 8)))(), iVar1 == 0)) {
      iVar3 = fld_0xe0_u32();
      iVar5 = fld_0xe4_u32();
      iVar1 = fld_0x50_u32();
      iVar4 = fld_0x54_u32();
      0;
      iVar6 = *(int *)((uintptr_t)iRam006874b8);
      aiStack_f8[0] = iVar6 + 8;
      stub_ObserverEvent_SetData_EventObj(aiStack_f8, extraout_r1, iVar3, iVar5);
      stub_ObserverEvent_SetData_ToObj(aiStack_f8, extraout_r1_00, iVar1, iVar4);
      ((ObserverEvent*)(uintptr_t)(aiStack_f8))->SetData_Hurt((int)(0));
      if (*(FnPtr_t *)(fld_0x0_u32() + 0x240) == *(FnPtr_t *)((uintptr_t)iRam006874bc)) {
        if ((uint32_t *)(uintptr_t)fld_0x210_u32() == (uint32_t *)0x0) {
          uVar2 = 0;
        }
        else {
          uVar2 = *(uint32_t *)(uintptr_t)fld_0x210_u32();
        }
      }
      else {
        uVar2 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x240)))(this);
      }
      ((ObserverEvent*)(uintptr_t)(aiStack_f8))->SetData_Actor((int)(uVar2));
      ((FnPtr_t)(*(void **)(__fldd((uintptr_t)__b_p1, 0) + 0x140)))(__b_p1);
      iVar1 = stub_ClientActor_isTriggerCreatureType();
      if (iVar1 != 0) {
        uVar2 = ((ClientActor *)__b_p1)->getDefID();
        ((ObserverEvent*)(uintptr_t)(aiStack_f8))->SetData_TargetActorID((int)(uVar2));
      }
      stub_ObserverEventManager_OnTriggerEvent(**(uint32_t **)((uintptr_t)iRam006874c0), ("Actor.Attack"), aiStack_f8);
      aiStack_f8[0] = iVar6 + 8;
      0;
    }
    if (n5 == 1) {
      stub_ProjectileFactory_throwItemByMob(fld_0x90_u32(), this, __v_f3, n2, n4, 0, 0);
    }
    else if (1 < n5) {
      stub_ProjectileFactory_throwItemByMob(fld_0x90_u32(), this, __v_f3, n2, n4, 0, 0);
      iVar1 = 1;
      do {
        stub_ProjectileFactory_throwItemByMob(fld_0x90_u32(), this, __v_f3, n2, n4, 0x32, 0x14);
        iVar1 = iVar1 + 1;
      } while (iVar1 != n5);
    }
    if ((uint)(*(int *)(uintptr_t)fld_0x210_u32() + iRam006874c8) < 2) {
      uVar2 = GenRandomFloat();
      uVar2 = stub_func_0x00a37cf4(uVar2,uRam006874cc);
      uVar2 = stub_func_0x00a37b78(uVar2,uRam006874d0);
      uVar2 = stub_func_0x00a37cd0(0x3f800000,uVar2);
      ClientActor::playSound((uintptr_t)("ent.3508.lavaball"), 0x3f800000, uVar2, 3);
    }
    else {
      uVar2 = GenRandomFloat();
      uVar2 = stub_func_0x00a37cf4(uVar2,uRam006874cc);
      uVar2 = stub_func_0x00a37b78(uVar2,uRam006874d0);
      uVar2 = stub_func_0x00a37cd0(0x3f800000,uVar2);
      ClientActor::playSound((uintptr_t)("misc.bow"), 0x3f800000, uVar2, 3);
    }
  }
  return;
}

// ---- sleepInBed @ 0069e110  (_ZN9ClientMob10sleepInBedERK6WCoord)
uint32_t ClientMonster::sleepInBed(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  if ((int *)(uintptr_t)fld_0x90_u32() != (int *)0x0) {
    if (fld_0x68_u32() != 0 || fld_0x6c_u32() != 0) {
      return 1;
    }
    iVar1 = ((FnPtr_t)(*(void **)(*(int *)(uintptr_t)fld_0x90_u32() + 8)))();
    if (iVar1 == 0) {
      if (fld_0x98_u32() << 0x16 < 0) {
        return 1;
      }
      if (*(FnPtr_t *)(fld_0x0_u32() + 0x10) == *(FnPtr_t *)((uintptr_t)iRam0069e3c8)) {
        uVar5 = (uint)fld_0x98_u32() >> 8 & 1;
      }
      else {
        uVar5 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x10)))(this);
      }
      if (uVar5 != 0) {
        return 1;
      }
      iVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0xb4)))(this);
      if (iVar1 != 0) {
        return 1;
      }
      iVar1 = ((World*)(uintptr_t)(fld_0x90_u32()))->hasSky();
      if (iVar1 == 0) {
        return 2;
      }
      piVar2 = (int *)ClientActor::getPosition();
      iVar8 = *piVar2;
      iVar1 = stub_func_0x00a37b20(iVar8,100);
      iVar6 = piVar2[1];
      iVar3 = stub_func_0x00a37b20(iVar6,100);
      iVar7 = piVar2[2];
      iVar4 = stub_func_0x00a37b20(iVar7,100);
      iVar1 = (iVar1 + (iVar8 + iVar1 * -100 >> 0x1f)) - __fldd((uintptr_t)__b_p1, 0);
      uVar5 = iVar1 >> 0x1f;
      if (3 < (int)(iVar1 + uVar5 ^ uVar5)) {
        return 4;
      }
      iVar1 = (iVar3 + (iVar3 * -100 + iVar6 >> 0x1f)) - __fldd((uintptr_t)__b_p1, (1) * 4);
      uVar5 = iVar1 >> 0x1f;
      if (2 < (int)(iVar1 + uVar5 ^ uVar5)) {
        return 4;
      }
      iVar1 = (iVar4 + (iVar4 * -100 + iVar7 >> 0x1f)) - __fldd((uintptr_t)__b_p1, (2) * 4);
      uVar5 = iVar1 >> 0x1f;
      if (3 < (int)(iVar1 + uVar5 ^ uVar5)) {
        return 4;
      }
    }
    if (fld_0x38_u32() != 0 || fld_0x3c_u32() != 0) {
      mountActor(0);
    }
    *(uint32_t *)(fld_0xa8_u32() + 0x2c) = 0;
    iVar1 = ((World*)(uintptr_t)(fld_0x90_u32()))->blockExists((uintptr_t)(__b_p1));
    if (iVar1 == 0) {
      ((FnPtr_t)(*(void **)(*(int *)(uintptr_t)fld_0xa8_u32() + 0x20)))
                ((int *)(uintptr_t)fld_0xa8_u32(),__fldd((uintptr_t)__b_p1, 0) * 100 + 0x32,__fldd((uintptr_t)__b_p1, (1) * 4) * 100 + 0x32,
                 __fldd((uintptr_t)__b_p1, (2) * 4) * 100 + 0x32);
      *(uint32_t *)(fld_0xa8_u32() + 0xc) = 0;
      *(uint32_t *)(fld_0xa8_u32() + 0x18) = uRam0069e3cc;
    }
    else {
      uVar5 = ((FnPtr_t)(*(void **)(*(int *)(uintptr_t)fld_0x90_u32() + 0x40)))((int *)(uintptr_t)fld_0x90_u32(),__b_p1);
      ((FnPtr_t)(*(void **)(*(int *)(uintptr_t)fld_0xa8_u32() + 0x20)))
                ((int *)(uintptr_t)fld_0xa8_u32(),__fldd((uintptr_t)__b_p1, 0) * 100 + 0x32,__fldd((uintptr_t)__b_p1, (1) * 4) * 100 + 0x50,
                 __fldd((uintptr_t)__b_p1, (2) * 4) * 100 + 0x32);
      *(uint32_t *)(fld_0xa8_u32() + 0xc) =
           *(uint32_t *)((uVar5 & 3) * 4 + (uintptr_t)iRam0069e394);
      *(uint32_t *)(fld_0xa8_u32() + 0x10) = uRam0069e398;
    }
    iVar1 = ((FnPtr_t)(*(void **)(*(int *)(uintptr_t)fld_0x90_u32() + 0x3c)))((int *)(uintptr_t)fld_0x90_u32(),__b_p1);
    if ((((((iVar1 + iRam0069e39c == 0) || ((uint)(iVar1 + iRam0069e3a0) < 3)) ||
          (iVar1 + iRam0069e3a4 == 0)) ||
         ((iVar1 + iRam0069e3a8 == 0 || (iVar1 + iRam0069e3ac == 0)))) ||
        ((iVar1 + iRam0069e3b0 == 0 || ((iVar1 + iRam0069e3b4 == 0 || (iVar1 + iRam0069e3b8 == 0))))
        )) || ((iVar1 + iRam0069e3bc == 0 || (iVar1 + iRam0069e3c0 == 0)))) {
      stub_BlockBed_setBedOccupied(fld_0x90_u32(), __b_p1, 1);
    }
    fld_0x98_u32() = fld_0x98_u32() | 0x100;
    iVar3 = fld_0xa8_u32();
    *(uint32_t *)(iVar3 + 0x7c) = 0;
    *(uint32_t *)(iVar3 + 0x80) = 0;
    *(uint32_t *)(iVar3 + 0x84) = 0;
    if ((iVar1 == 582u) && (fld_0x70_u32() != 0)) {
      stub_ActorBody_show(fld_0x70_u32(), 0, 0);
    }
  }
  return 0;
}

// ---- wakeUp @ 00680624  (_ZN9ClientMob6wakeUpEv)
void ClientMonster::wakeUp() {
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;

  *(uint32_t *)(fld_0xa8_i32() + 0x2c) = 0;
  piVar1 = (int *)stub_ClientActor_getPosition((uintptr_t)this);
  iVar4 = *piVar1;
  iVar2 = stub_func_0x00a37b20(iVar4,100);
  iVar3 = piVar1[1];
  iVar2 = iVar2 + (iVar4 + iVar2 * -100 >> 0x1f);
  iVar4 = stub_func_0x00a37b20(iVar3,100);
  iVar5 = piVar1[2];
  iVar4 = iVar4 + (iVar4 * -100 + iVar3 >> 0x1f);
  iStack_3c = stub_func_0x00a37b20(iVar5,100);
  iStack_3c = iStack_3c + (iVar5 + iStack_3c * -100 >> 0x1f);
  iStack_44 = iVar2;
  iStack_40 = iVar4;
  iStack_38 = iVar2;
  iStack_34 = iVar4;
  iStack_30 = iStack_3c;
  iVar2 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x90_u32()) + 0x3c)))(__ptr<int *>(fld_0x90_u32()),&iStack_44);
  if ((((((iVar2 + iRam006807bc == 0) || ((uint)(iVar2 + iRam006807c0) < 3)) ||
        (iVar2 + iRam006807c4 == 0)) || ((iVar2 + iRam006807c8 == 0 || (iVar2 + iRam006807cc == 0)))
       ) || ((iVar2 + iRam006807d0 == 0 ||
             ((iVar2 + iRam006807d4 == 0 || (iVar2 + iRam006807d8 == 0)))))) ||
     ((iVar2 + iRam006807dc == 0 || (iVar2 + iRam006807e0 == 0)))) {
    stub_BlockBed_setBedOccupied(fld_0x90_u32(), &iStack_44, 0);
    iVar2 = stub_BlockBed_getNearestEmptyChunkCoordinates(&iStack_38, fld_0x90_u32(), &iStack_44, 0);
    if (iVar2 == 0) {
      iVar2 = *(int *)((uintptr_t)iRam006807e8);
      iStack_38 = iStack_44 + *(int *)(iVar2 + 0x3c);
      iStack_34 = iStack_40 + *(int *)(iVar2 + 0x40);
      iStack_30 = iStack_3c + *(int *)(iVar2 + 0x44);
    }
    piVar1 = __ptr<int *>(fld_0xa8_u32());
    iStack_2c = iStack_38 * 100 + 0x32;
    iStack_28 = iStack_34 * 100 + 0x32;
    iStack_24 = iStack_30 * 100 + 0x32;
    ((FnPtr_t)(*(void **)(*piVar1 + 0x14)))(piVar1,&iStack_2c,piVar1[3],piVar1[4]);
  }
  if (fld_0x70_i32() != 0) {
    stub_ActorBody_show(fld_0x70_i32(), 1, 0);
  }
  fld_0x98_u32() = uRam006807e4 & fld_0x98_u32();
  return;
}

// ---- playSaySound @ 00687208  (_ZN9ClientMob12playSaySoundEv)
void ClientMonster::playSaySound() {
  int iVar1;
  uint32_t uVar2;
  uint uVar3;
  int *piVar4;

  iVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x140)))();
  if (iVar1 == 0x3e) {
    if (*(FnPtr_t *)(fld_0x0_u32() + 0x10) == *(FnPtr_t *)((uintptr_t)iRam006872ac)) {
      uVar3 = (fld_0x98_u32() & 0x1ffU) >> 8;
    }
    else {
      uVar3 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x10)))(this);
    }
    if (uVar3 != 0) {
      return;
    }
  }
  if ((*(char *)(fld_0x210_u32() + 0x2a0) != '\0') &&
     (iVar1 = checkIfSavageSleeping(), iVar1 == 0)) {
    iVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x294)))(this);
    piVar4 = (int *)(uintptr_t)fld_0x210_u32();
    if ((*piVar4 + iRam006872a8 & 0xfffffffbU) == 0) {
      iVar1 = iVar1 + -0x80000000;
    }
    uVar2 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x290)))(this);
    ClientActor::playSound((uintptr_t)(piVar4 + 0xa8), (float)(uintptr_t)(uVar2), (float)(uintptr_t)(iVar1), (int)(uintptr_t)(3));
  }
  return;
}

// ---- canAttack @ 0067fc50  (_ZN9ClientMob9canAttackEv)
uint32_t ClientMonster::canAttack() {
  return 1;
}

// ---- canDespawn @ 0068053c  (_ZN9ClientMob10canDespawnEv)
bool ClientMonster::canDespawn() {
  bool bVar1;

  bVar1 = false;
  if (-1 < fld_0x98_i32() << 0x1e) {
    bVar1 = 1 < *(int *)(fld_0x210_i32() + 100) - 1U;
  }
  return bVar1;
}

// ---- pickUpLoot @ 00681aac  (_ZN9ClientMob10pickUpLootEv)
void ClientMonster::pickUpLoot() {
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint32_t *puVar8;
  int iStack_4c;
  int iStack_48;
  uint32_t uStack_44;
  int aiStack_40 [7];

  aiStack_40[0] = 0;
  aiStack_40[1] = 0;
  aiStack_40[2] = 0;
  aiStack_40[3] = 0;
  aiStack_40[4] = 0;
  aiStack_40[5] = 0;
  ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0xa8_u32()) + 0x18)))(__ptr<int *>(fld_0xa8_u32()),aiStack_40);
  aiStack_40[0] = aiStack_40[0] + -100;
  iStack_48 = 0;
  aiStack_40[2] = aiStack_40[2] + -100;
  uStack_44 = 0;
  iStack_4c = 0;
  aiStack_40[3] = aiStack_40[3] + 200;
  aiStack_40[5] = aiStack_40[5] + 200;
  ((World*)(uintptr_t)(fld_0x90_u32()))->getActorsOfTypeInBox((uintptr_t)(&iStack_4c),(uintptr_t)(aiStack_40),(int)(2),(int)(0xffffffff));
  if (iStack_48 - iStack_4c >> 2 != 0) {
    uVar6 = 0;
    do {
      iVar7 = *(int *)(uVar6 * 4 + iStack_4c);
      iVar2 = stub_ClientItem_getItemArmorPosition(iVar7);
      if (iVar2 != 6) {
        iVar3 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0xb0_u32()) + 0x48)))(__ptr<int *>(fld_0xb0_u32()),iVar2);
        if ((iVar3 != 0) && (*(int *)(iVar3 + 0x24) != 0)) {
          puVar8 = *(uint32_t **)((uintptr_t)iRam00681c04);
          iVar4 = stub_DefManager_getToolDef(*puVar8, **(uint32_t **)(iVar7 + 0x1dc));
          iVar5 = stub_DefManager_getToolDef(*puVar8, **(uint32_t **)(iVar3 + 0x24));
          if (iVar2 == 5) {
            iVar2 = (int)*(short *)(iVar4 + 0x56);
            iVar4 = (int)*(short *)(iVar5 + 0x56);
            if (iVar2 == iVar4) goto LAB_00681bce;
LAB_00681b92:
            bVar1 = true;
            if (iVar2 <= iVar4) {
LAB_00681be6:
              bVar1 = false;
            }
          }
          else {
            iVar2 = (int)*(short *)(iVar4 + 0x58) + (int)*(short *)(iVar4 + 0x5a) +
                    (int)*(short *)(iVar4 + 0x5c);
            iVar4 = (int)*(short *)(iVar5 + 0x58) + (int)*(short *)(iVar5 + 0x5a) +
                    (int)*(short *)(iVar5 + 0x5c);
            if (iVar2 != iVar4) goto LAB_00681b92;
LAB_00681bce:
            iVar2 = ((BackPackGrid*)(uintptr_t)(iVar7 + 0x1b8))->getDuration();
            iVar3 = ((BackPackGrid*)(uintptr_t)(iVar3))->getDuration();
            bVar1 = true;
            if (iVar2 <= iVar3) goto LAB_00681be6;
          }
          if (!bVar1) goto LAB_00681b9e;
        }
        pickItem((uintptr_t)(iVar7), 0);
      }
LAB_00681b9e:
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)(iStack_48 - iStack_4c >> 2));
  }
  if (iStack_4c != 0) {
    stub_func_0x00a379c4();
  }
  return;
}

// ---- newLocoMotion @ 006801f8  (_ZN9ClientMob13newLocoMotionEv)
uint32_t ClientMonster::newLocoMotion() {
  uint32_t uVar1;

  uVar1 = stub_func_0x00a37a0c(0x11c);
  0;
  return uVar1;
}

// ---- needUpdateAI @ 0067fc88  (_ZN9ClientMob12needUpdateAIEv)
uint8_t ClientMonster::needUpdateAI() {
  uint8_t uVar1;

  uVar1 = 0;
  if (fld_0x18_i32() < 0) {
    uVar1 = fld_0x250_u8();
  }
  return uVar1;
}

// ---- initMobBody @ 00680bd4  (_ZN9ClientMob11initMobBodyEP9ActorBodyPK10MonsterDefb)
void ClientMonster::initMobBody(uintptr_t p1, uintptr_t p2, bool b3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uint8_t *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  uint32_t uVar10;
  int iVar11;
  int iVar12;
  uint32_t uVar13;
  uint32_t *puVar14;
  uint8_t uVar15;
  uint8_t uStack000000f4;
  uint8_t uStack000000f8;
  uint8_t uStack000000fc;
  uint8_t uStack00000100;
  uint8_t uStack00000104;
  uint8_t uStack00000108;
  uint8_t uStack0000010c;
  uint8_t uStack00000110;
  uint8_t uStack00000114;
  int aiStack_224 [128];

  iVar4 = iRam00680f14;
  iVar6 = (uintptr_t)iRam00680f10;
  iVar5 = iRam00680f14 + 0x200;
  iVar9 = iRam00680f14 + 0x200;
  iVar11 = iRam00680f14 + 0x200;
  iVar12 = iRam00680f14 + 0x200;
  iVar3 = iRam00680f14 + 0x200;
  if (__b_p1 == 0) {
    return;
  }
  if (this == 0) {
    return;
  }
  iVar7 = __fldd((uintptr_t)__b_p1, (7) * 4);
  if (iVar7 == 40000u) {
    puVar1 = &uStack000000f4 + iRam00680f14;
    stub_func_0x00a37990(puVar1,__b_p1 + 6);
    uVar10 = *(uint32_t *)((intptr_t)__b_p1 + iRam00680f50);
    *(uint32_t *)((intptr_t)aiStack_224 + iVar12) = 0xffffffff;
    stub_ActorBody_initCustomActor(this, 0xffffffff, puVar1, uVar10);
  }
  else if (iVar7 == iRam00680f1c) {
    puVar1 = &uStack000000f4 + iRam00680f14;
    stub_func_0x00a37990(puVar1,__b_p1 + 6);
    *(uint32_t *)((intptr_t)aiStack_224 + iVar9) = 0;
    *(uint32_t *)((intptr_t)aiStack_224 + iVar4 + 0x204) = *(uint32_t *)((intptr_t)__b_p1 + iRam00680f50)
    ;
    stub_ActorBody_initFullyCustomActor(this, 0, 0, puVar1);
  }
  else {
    if (iVar7 != iRam00680f20) {
      uVar15 = *(uint8_t *)((intptr_t)__b_p1 + 0x1cd);
      iVar9 = stub_func_0x00a37b3c(__b_p1 + 6,("100026"));
      if ((iVar9 == 0) || (iVar9 = stub_func_0x00a37b3c(__b_p1 + 6,("100028")), iVar9 == 0)
         ) {
        uVar15 = 1;
      }
      iVar9 = __fldd((uintptr_t)__b_p1, 0);
      if ((iVar9 + iRam00680f28 == 0) || (iVar9 + iRam00680f2c == 0)) {
        stub_ActorBody_showNecklace(this, 1);
        iVar9 = __fldd((uintptr_t)__b_p1, 0);
      }
      if ((iVar9 + iRam00680f34 == 0 || iVar9 + iRam00680f30 == 0) ||
         ((uint)(iVar9 + iRam00680f38) < 2)) {
        fld_0x240_u8() = 1;
        iVar9 = __fldd((uintptr_t)__b_p1, 0);
      }
      if ((uint)(iVar9 + iRam00680f3c) < 5) {
        iVar12 = 0;
        iVar9 = (intptr_t)(uintptr_t)("ball0%d");
        do {
          iVar12 = iVar12 + 1;
          stub_func_0x00642448(&uStack000000f4 + iVar4,iVar9,iVar12);
          stub_ActorBody_showSkin(this, &uStack000000f4 + iVar4, (__fldd((uintptr_t)__b_p1, 0) - iVar12) + iRam00680f44 == 0);
        } while (iVar12 != 5);
      }
      iVar9 = __fldd((uintptr_t)__b_p1, (8) * 4);
      if ((char)iVar9 == '\0') {
        iVar9 = __fldd((uintptr_t)__b_p1, (3) * 4);
        *(uint32_t *)((intptr_t)aiStack_224 + iVar4 + 0x214) = 0;
        if (0 < iVar9) {
          iVar9 = (intptr_t)aiStack_224 + iVar4 + 0x218;
          stub_func_0x00642448(iVar9,("entity/%s/male%d.png"),__fldd((uintptr_t)__b_p1, (6) * 4));
          *(int *)((intptr_t)aiStack_224 + iVar4 + 0x214) = iVar9;
        }
      }
      else {
        *(int **)((intptr_t)aiStack_224 + iVar4 + 0x214) =(int *)(uintptr_t)(__b_p1 + 8);
        if (((char)iVar9 == '$') && (__fldd((uintptr_t)__b_p1, (0x118) * 4) != 0)) {
          iVar9 = (intptr_t)aiStack_224 + iVar4 + 0x218;
          stub_func_0x00642448(iVar9,("%s/resource/textures/entity/%s.png_"),*(uint32_t *)(__fldd((uintptr_t)__b_p1, (0x118) * 4) + 0x34),
                          (intptr_t)__b_p1 + 0x21);
          iVar12 = stub_FileManager_isStdioFileExist(**(uint32_t **)(iVar6 + iRam00680f60), iVar9);
          *(int *)((intptr_t)aiStack_224 + iVar4 + 0x214) = iVar9;
          if (iVar12 == 0) {
            stub_func_0x00642448(iVar9,("%s/resource/textures/entity/%s.png"),*(uint32_t *)(__fldd((uintptr_t)__b_p1, (0x118) * 4) + 0x34),
                            (intptr_t)__b_p1 + 0x21);
          }
        }
      }
      pcVar8 = (char *)__fldd((uintptr_t)__b_p1, (6) * 4);
      if ((pcVar8 == (char *)0x0) || (cVar2 = *pcVar8, cVar2 == '\0')) {
        uVar10 = *(uint32_t *)((intptr_t)__b_p1 + iRam00680f50);
        *(int *)((intptr_t)aiStack_224 + iVar11) = __fldd((uintptr_t)__b_p1, (0x108) * 4);
        *(uint32_t *)((intptr_t)aiStack_224 + iVar4 + 0x204) =
             *(uint32_t *)((intptr_t)aiStack_224 + iVar4 + 0x214);
        *(uint32_t *)((intptr_t)aiStack_224 + iVar4 + 0x208) = __b_p2;
        stub_ActorBody_initMonster(this, ("entity/100026/body.omod"), uVar10, uVar15);
        return;
      }
      if (cVar2 == '$') {
        puVar14 = (uint32_t *)(&uStack000000f4 + iVar4);
        stub_func_0x00642448(puVar14,("%s/resource/model/models/entity/%s.omod"),*(uint32_t *)(__fldd((uintptr_t)__b_p1, (0x118) * 4) + 0x34),
                        pcVar8 + 1);
      }
      else if (cVar2 == '@') {
        puVar14 = (uint32_t *)(&uStack000000f4 + iVar4);
        stub_func_0x00642448(puVar14,("entity/%s/body.omod"),pcVar8 + 1);
      }
      else {
        if (cVar2 == 'p') {
          stub_func_0x006424d8(&uStack000000f4 + iVar4,pcVar8 + 1);
          iVar5 = stub_func_0x0064243c(&uStack000000f4 + iVar4);
          if (0xe < iVar5 - 1U) {
            iVar5 = 1;
          }
          *(uint32_t *)((intptr_t)aiStack_224 + iVar3) = 0;
          stub_ActorBody_initPlayer(this, iVar5, 0);
          uVar10 = *(uint32_t *)((intptr_t)__b_p1 + iRam00680f50);
          iVar5 = stub_func_0x00a37db0(uVar10,0x3f800000);
          if (iVar5 == 0) {
            stub_ActorBody_setRealScale(this, uVar10);
            return;
          }
          return;
        }
        puVar14 = (uint32_t *)(&uStack000000f4 + iVar4);
        if (cVar2 == 'a') {
          uVar10 = *(uint32_t *)((uintptr_t)iRam00680f74);
          uVar13 = *(uint32_t *)((uintptr_t)iRam00680f74);
          *puVar14 = *(uint32_t *)(("entity/player/player12/body.omod"));
          *(uint32_t *)(&uStack000000f8 + iVar4) = uVar10;
          *(uint32_t *)(&uStack000000fc + iVar4) = uVar13;
          uVar10 = *(uint32_t *)((uintptr_t)iRam00680f74);
          uVar13 = *(uint32_t *)((uintptr_t)iRam00680f74);
          *(uint32_t *)(&uStack00000100 + iVar4) = *(uint32_t *)((uintptr_t)iRam00680f74);
          *(uint32_t *)(&uStack00000104 + iVar4) = uVar10;
          *(uint32_t *)(&uStack00000108 + iVar4) = uVar13;
          uVar10 = *(uint32_t *)((uintptr_t)iRam00680f74);
          *(uint32_t *)(&uStack0000010c + iVar4) = *(uint32_t *)((uintptr_t)iRam00680f74);
          *(uint32_t *)(&uStack00000110 + iVar4) = uVar10;
          (&uStack00000114)[iVar4] = *(uint8_t *)((uintptr_t)iRam00680f74);
        }
        else {
          stub_func_0x00642448(puVar14,("entity/%s/body.omod"),pcVar8);
        }
      }
      uVar10 = *(uint32_t *)((intptr_t)__b_p1 + iRam00680f50);
      *(int *)((intptr_t)aiStack_224 + iVar5) = __fldd((uintptr_t)__b_p1, (0x108) * 4);
      *(uint32_t *)((intptr_t)aiStack_224 + iVar4 + 0x204) =
           *(uint32_t *)((intptr_t)aiStack_224 + iVar4 + 0x214);
      *(uint32_t *)((intptr_t)aiStack_224 + iVar4 + 0x208) = __b_p2;
      stub_ActorBody_initMonster(this, puVar14, uVar10, uVar15);
      if (*pcVar8 == 'a') {
        fld_0x1b8_u32() = 3;
        stub_ActorBody_addAvatarPartModel(this, 2, 1);
        stub_ActorBody_addAvatarPartModel(this, 3, 4);
        stub_ActorBody_addAvatarPartModel(this, 4, 6);
        stub_ActorBody_addAnimModel(this, 2);
      }
      if (uRam00680f58 < (uint)(__fldd((uintptr_t)__b_p1, (7) * 4) + iRam00680f54)) {
        return;
      }
      fld_0x1c3_u8() = 1;
      return;
    }
    puVar1 = &uStack000000f4 + iRam00680f14;
    stub_func_0x00a37990(puVar1,__b_p1 + 6);
    stub_ActorBody_initOffcialModel(this, puVar1, *(uint32_t *)((intptr_t)__b_p1 + iRam00680f50), 0xffffffff);
  }
  iVar9 = *(int *)(&uStack000000f4 + iVar4);
  iVar11 = iVar9 + -0xc;
  iVar5 = *(int *)(iVar6 + iRam00680f68);
  *(int *)((intptr_t)aiStack_224 + iVar4 + 0x214) = iVar5;
  if ((iVar11 != iVar5) && (iVar5 = stub_func_0x00a3795c(iVar9 + -4,0xffffffff), iVar5 < 1)) {
    stub_func_0x00a3796c(iVar11,(intptr_t)aiStack_224 + iVar4 + 0x218);
  }
  return;
}

// ---- updateModelName @ 006811c4  (_ZN9ClientMob15updateModelNameEv)
void ClientMonster::updateModelName() {
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint8_t auStack_ec [4];
  int iStack_e8;
  int aiStack_e4 [2];
  int aiStack_dc [8];
  uint8_t auStack_bc [4];
  uint32_t uStack_b8;
  int iStack_b4;
  int aiStack_b0 [28];
  uint32_t uStack_40;
  uint8_t uStack_3c;
  uint8_t uStack_3b;
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;

  iVar7 = (uintptr_t)iRam00681490;
  if (fld_0x210_i32() == 0) {
    stub_func_0x00a37b14(((uintptr_t)this) + 0x148,(uintptr_t)iRam006814c8,0);
    return;
  }
  stub_func_0x00a37a84(aiStack_b0);
  iVar1 = *(int *)(iVar7 + iRam00681494);
  aiStack_b0[0] = iVar1 + 8;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_3b = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  iVar6 = *(int *)(iVar7 + iRam00681498);
  aiStack_e4[0] = *(int *)(iVar6 + 8);
  *(uint32_t *)((intptr_t)aiStack_e4 + *(int *)(aiStack_e4[0] + -0xc)) = *(uint32_t *)(iVar6 + 0xc);
  aiStack_e4[1] = 0;
  stub_func_0x00a37a90((intptr_t)aiStack_e4 + *(int *)(aiStack_e4[0] + -0xc),0);
  aiStack_dc[0] = *(int *)(iVar6 + 0x10);
  *(uint32_t *)((intptr_t)aiStack_dc + *(int *)(aiStack_dc[0] + -0xc)) = *(uint32_t *)(iVar6 + 0x14);
  stub_func_0x00a37a90(*(int *)(aiStack_dc[0] + -0xc) + (intptr_t)aiStack_dc,0);
  *(uint32_t *)((intptr_t)aiStack_e4 + *(int *)(*(int *)(iVar6 + 4) + -0xc)) =
       *(uint32_t *)(iVar6 + 0x18);
  iVar2 = *(int *)(iVar7 + iRam0068149c);
  aiStack_e4[0] = iVar2 + 0xc;
  aiStack_b0[0] = iVar2 + 0x34;
  aiStack_dc[0] = iVar2 + 0x20;
  iVar3 = *(int *)(iVar7 + iRam006814a0);
  aiStack_dc[1] = iVar3 + 8;
  aiStack_dc[2] = 0;
  aiStack_dc[3] = 0;
  aiStack_dc[4] = 0;
  aiStack_dc[5] = 0;
  aiStack_dc[6] = 0;
  aiStack_dc[7] = 0;
  stub_func_0x00a37a9c(auStack_bc);
  iVar4 = *(int *)(iVar7 + iRam006814a4);
  aiStack_dc[1] = iVar4 + 8;
  uStack_b8 = 0x18;
  iVar7 = *(int *)(iVar7 + iRam006814a8);
  iStack_b4 = iVar7 + 0xc;
  stub_func_0x00a37a90(aiStack_b0,aiStack_dc + 1);
  iVar5 = *(int *)(fld_0x210_i32() + 0x1c);
  if (iVar5 == iRam006814ac) {
    stub_func_0x00a37a30(aiStack_dc,("custom_"),7);
  }
  else if (iVar5 == iRam006814b0) {
    stub_func_0x00a37a30(aiStack_dc,("fullycustom_"),0xc);
  }
  else {
    if (iVar5 != iRam006814b4) {
      stub_func_0x00a37a30(aiStack_dc,("mob_"),4);
      stub_func_0x00a37dbc(aiStack_dc,*__ptr<uint32_t *>(fld_0x210_u32()));
      goto LAB_0068130e;
    }
    stub_func_0x00a37a30(aiStack_dc,("importmodel_"),0xc);
  }
  iVar5 = *(int *)(fld_0x210_i32() + 0x18);
  stub_func_0x00a37a30(aiStack_dc,iVar5,*(uint32_t *)(iVar5 + -0xc));
LAB_0068130e:
  stub_func_0x00a37c14(&iStack_e8,aiStack_dc + 1);
  stub_func_0x00a379f4(((uintptr_t)this) + 0x148,&iStack_e8);
  if ((iStack_e8 + -0xc != iVar7) && (iVar5 = stub_func_0x00a3795c(iStack_e8 + -4,0xffffffff), iVar5 < 1)
     ) {
    stub_func_0x00a3796c(iStack_e8 + -0xc,auStack_ec);
  }
  aiStack_e4[0] = iVar2 + 0xc;
  aiStack_b0[0] = iVar2 + 0x34;
  aiStack_dc[0] = iVar2 + 0x20;
  iVar2 = iStack_b4 + -0xc;
  aiStack_dc[1] = iVar4 + 8;
  if ((iVar2 != iVar7) && (iVar7 = stub_func_0x00a3795c(iStack_b4 + -4,0xffffffff), iVar7 < 1)) {
    stub_func_0x00a3796c(iVar2,&iStack_e8);
  }
  aiStack_dc[1] = iVar3 + 8;
  stub_func_0x00a37a54(auStack_bc);
  *(uint32_t *)((intptr_t)aiStack_e4 + *(int *)(*(int *)(iVar6 + 4) + -0xc)) =
       *(uint32_t *)(iVar6 + 0x18);
  aiStack_dc[0] = *(int *)(iVar6 + 0x10);
  *(uint32_t *)((intptr_t)aiStack_dc + *(int *)(aiStack_dc[0] + -0xc)) = *(uint32_t *)(iVar6 + 0x14);
  aiStack_e4[0] = *(int *)(iVar6 + 8);
  *(uint32_t *)((intptr_t)aiStack_e4 + *(int *)(aiStack_e4[0] + -0xc)) = *(uint32_t *)(iVar6 + 0xc);
  aiStack_b0[0] = iVar1 + 8;
  stub_func_0x00a37a60(aiStack_b0);
  return;
}

// ---- createFromDef @ 006814cc  (_ZN9ClientMob13createFromDefEii)
int * ClientMonster::createFromDef(int n1, int n2) {
  int iVar1;
  uint32_t uVar2;
  int *piVar3;
  uint32_t *puVar4;
  int iVar5;

  iVar5 = (uintptr_t)iRam00681718;
  if (n1 == 1) {
    piVar3 = (int *)stub_func_0x00a37a0c(0x2e8);
    0;
  }
  else if (n1 == 2) {
    piVar3 = (int *)stub_func_0x00a37a0c(0x2e8);
    0;
  }
  else if ((uintptr_t)this == iRam0068171c) {
    piVar3 = (int *)stub_func_0x00a37a0c(0x2f0);
    0;
  }
  else {
    if ((uintptr_t)this == iRam00681720) {
      piVar3 = (int *)stub_func_0x00a37a0c(0x2d0);
      ClientMob();
      iVar5 = *(int *)(iVar5 + iRam00681748) + 8;
      *piVar3 = iVar5;
      goto LAB_0068157a;
    }
    if ((uint)(((uintptr_t)this) + iRam00681724) < 0xb) {
      piVar3 = (int *)stub_func_0x00a37a0c(0x308);
      0;
    }
    else if ((uint)(((uintptr_t)this) + iRam00681728) < 3) {
      piVar3 = (int *)stub_func_0x00a37a0c(0x2e0);
      0;
    }
    else if ((uint)(((uintptr_t)this) + iRam0068172c) < 5) {
      piVar3 = (int *)stub_func_0x00a37a0c(0x2f8);
      0;
    }
    else if ((uint)(((uintptr_t)this) + iRam00681730) < 3) {
      piVar3 = (int *)stub_func_0x00a37a0c(0x438);
      0;
    }
    else if ((uint)(((uintptr_t)this) + iRam00681734) < 3) {
      piVar3 = (int *)stub_func_0x00a37a0c(0x438);
      0;
    }
    else if (((uint)(((uintptr_t)this) + iRam00681738) < 2) || ((uint)(((uintptr_t)this) + iRam0068173c) < 4)) {
      piVar3 = (int *)stub_func_0x00a37a0c(0x430);
      0;
    }
    else {
      puVar4 = *(uint32_t **)(iVar5 + iRam00681740);
      iVar1 = stub_DefManager_getMonsterDef(*puVar4, this, 0);
      if ((iVar1 != 0) && (*(int *)(iVar1 + 100) == 3)) {
        piVar3 = (int *)stub_func_0x00a37a0c(0x2d0);
        ClientMob();
        iVar5 = *(int *)(iVar5 + iRam00681744) + 8;
        *piVar3 = iVar5;
        goto LAB_0068157a;
      }
      iVar1 = stub_DefManager_getHorseDef(*puVar4, this);
      if (iVar1 == 0) {
        iVar1 = stub_DefManager_getMonsterDef(*puVar4, this, 0);
        if ((iVar1 != 0) && (*(int *)(iVar1 + 100) == 7)) {
          piVar3 = (int *)stub_func_0x00a37a0c(0x2d0);
          ClientMob();
          iVar5 = *(int *)(iVar5 + iRam0068174c) + 8;
          *piVar3 = iVar5;
          goto LAB_0068157a;
        }
        iVar1 = stub_DefManager_getMonsterDef(*puVar4, this, 0);
        if ((iVar1 != 0) && (*(int *)(iVar1 + 100) == 8)) {
          piVar3 = (int *)stub_func_0x00a37a0c(0x2d0);
          ClientMob();
          iVar5 = *(int *)(iVar5 + iRam00681750) + 8;
          *piVar3 = iVar5;
          goto LAB_0068157a;
        }
        iVar5 = stub_DefManager_getMonsterDef(*puVar4, this, 0);
        if ((iVar5 == 0) || (*(int *)(iVar5 + 100) != 10)) {
          piVar3 = (int *)stub_func_0x00a37a0c(0x2d0);
          ClientMob();
        }
        else {
          piVar3 = (int *)stub_func_0x00a37a0c(0x4a8);
          0;
        }
      }
      else {
        piVar3 = (int *)stub_func_0x00a37a0c(0x420);
        0;
      }
    }
  }
  iVar5 = *piVar3;
LAB_0068157a:
  iVar5 = ((FnPtr_t)(*(void **)(iVar5 + 0x2d4)))(piVar3,this);
  if (iVar5 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    uVar2 = ((FnPtr_t)(*(void **)(*piVar3 + 0x140)))(piVar3);
    stub_ClientActor_ActorCreateOnTrigger(piVar3, this, uVar2);
  }
  return piVar3;
}

// ---- isInteracting @ 00681754  (_ZN9ClientMob13isInteractingEv)
bool ClientMonster::isInteracting() {
  return fld_0x27c_i32() != fld_0x280_i32();
}

// ---- setImmuneToFire @ 00681768  (_ZN9ClientMob15setImmuneToFireEi)
void ClientMonster::setImmuneToFire(int n1) {
  *(uint32_t *)(fld_0xb0_i32() + 0x14) = n1;
  return;
}

// ---- pickItem @ 00681770  (_ZN9ClientMob8pickItemEP10ClientItemi)
void ClientMonster::pickItem(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;
  int *piVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  uint32_t uVar7;
  int iVar8;
  uint32_t extraout_r1;
  FnPtr_t pcVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint8_t auStack_104 [4];
  int aiStack_100 [10];
  uint32_t uStack_d8;
  int iStack_cc;
  int iStack_c8;

  iVar10 = (uintptr_t)iRam00681a8c;
  iVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x1a4)))(this,0x100);
  if (iVar1 != 0) {
    if (n2 == 0) {
      iVar1 = stub_ClientItem_getItemArmorPosition(__b_p1);
      if (iVar1 != 6) {
        iVar11 = fld_0xb0_u32();
        stub_MobAttrib_dropOneEquipItem(iVar11, iVar1);
        stub_MobAttrib_equip(iVar11, iVar1, __b_p1 + 0x6e);
        stub_ClientActor_setNeedClear(__b_p1, 0);
        fld_0x98_u32() = fld_0x98_u32() | 2;
      }
    }
    else {
      piVar3 = (int *)((MobAttrib*)(uintptr_t)(fld_0xb0_u32()))->getBags();
      if (piVar3 != (int *)0x0) {
        0;
        pcVar9 = *(FnPtr_t *)(*piVar3 + 0x2c);
        uVar6 = ((BackPackGrid*)(uintptr_t)(aiStack_100))->getItemID();
        uVar7 = ((BackPackGrid*)(uintptr_t)(aiStack_100))->getNum();
        uVar4 = ((BackPackGrid*)(uintptr_t)(aiStack_100))->getDuration();
        uVar5 = ((BackPackGrid*)(uintptr_t)(aiStack_100))->getNumEnchant();
        uVar2 = ((BackPackGrid*)(uintptr_t)(aiStack_100))->getEnchants();
        (*pcVar9)(piVar3,uVar6,uVar7,uVar4,uVar5,uVar2,uStack_d8,iStack_cc);
        stub_ClientActor_setNeedClear(__b_p1, 0);
        iVar1 = *(int *)(iVar10 + iRam00681a90);
        if ((iStack_c8 + -0xc != iVar1) &&
           (iVar11 = stub_func_0x00a3795c(iStack_c8 + -4,0xffffffff), iVar11 < 1)) {
          stub_func_0x00a3796c(iStack_c8 + -0xc,auStack_104);
        }
        if ((iStack_cc + -0xc != iVar1) &&
           (iVar1 = stub_func_0x00a3795c(iStack_cc + -4,0xffffffff), iVar1 < 1)) {
          stub_func_0x00a3796c(iStack_cc + -0xc,auStack_104);
        }
      }
    }
    pcVar9 = *(FnPtr_t *)(iVar10 + iRam00681a94);
    if (*(FnPtr_t *)(__fldd((uintptr_t)__b_p1, 0) + 0x240) == pcVar9) {
      uVar6 = ((BackPackGrid*)(uintptr_t)(__b_p1 + 0x6e))->getItemID();
    }
    else {
      uVar6 = ((ClientItem *)__b_p1)->getDefID();
    }
    iVar1 = stub_DefManager_getItemDef(**(uint32_t **)(iVar10 + iRam00681a98), uVar6, 0);
    if (iVar1 != 0) {
      iVar13 = fld_0xe4_u32();
      iVar11 = fld_0xe0_u32();
      if (*(FnPtr_t *)(__fldd((uintptr_t)__b_p1, 0) + 0x240) == pcVar9) {
        uVar7 = ((BackPackGrid*)(uintptr_t)(__b_p1 + 0x6e))->getItemID();
      }
      else {
        uVar7 = ((ClientItem *)__b_p1)->getDefID();
      }
      iVar14 = __fldd((uintptr_t)__b_p1, (0x39) * 4);
      iVar12 = __fldd((uintptr_t)__b_p1, (0x38) * 4);
      0;
      iVar8 = *(int *)(iVar10 + iRam00681a9c);
      aiStack_100[0] = iVar8 + 8;
      stub_ObserverEvent_SetData_EventObj(aiStack_100, aiStack_100[0], iVar11, iVar13);
      stub_ObserverEvent_SetData_ToObj(aiStack_100, extraout_r1, iVar12, iVar14);
      ((ObserverEvent*)(uintptr_t)(aiStack_100))->SetData_Item((int)(uVar7),(int)(1),(int)(0xffffffff));
      piVar3 = (int *)stub_ClientActor_getPosition(__b_p1);
      iVar14 = *piVar3;
      iVar16 = piVar3[1];
      iVar15 = piVar3[2];
      iVar11 = stub_func_0x00a37b20(iVar14,100);
      iVar13 = stub_func_0x00a37b20(iVar16,100);
      iVar12 = stub_func_0x00a37b20(iVar15,100);
      uVar7 = stub_func_0x00a379d0(iVar11 + (iVar11 * -100 + iVar14 >> 0x1f));
      uVar4 = stub_func_0x00a379d0(iVar13 + (iVar13 * -100 + iVar16 >> 0x1f));
      uVar5 = stub_func_0x00a379d0(iVar12 + (iVar12 * -100 + iVar15 >> 0x1f));
      stub_ObserverEvent_SetData_Position(aiStack_100, uVar7, uVar4, uVar5);
      if (*(int *)(iVar1 + 0x3c) == 1) {
        ((ObserverEvent*)(uintptr_t)(aiStack_100))->SetData_Block((int)(uVar6));
      }
      ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x140)))(this);
      iVar1 = stub_ClientActor_isTriggerCreatureType();
      if (iVar1 != 0) {
        if (*(FnPtr_t *)(fld_0x0_u32() + 0x240) == *(FnPtr_t *)(iVar10 + iRam00681aa0)) {
          if ((uint32_t *)(uintptr_t)fld_0x210_u32() == (uint32_t *)0x0) {
            uVar6 = 0;
          }
          else {
            uVar6 = *(uint32_t *)(uintptr_t)fld_0x210_u32();
          }
        }
        else {
          uVar6 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x240)))(this);
        }
        ((ObserverEvent*)(uintptr_t)(aiStack_100))->SetData_Actor((int)(uVar6));
      }
      stub_ObserverEventManager_OnTriggerEvent(**(uint32_t **)(iVar10 + iRam00681aa4), ("Item.Pickup"), aiStack_100);
      aiStack_100[0] = iVar8 + 8;
      0;
    }
  }
  return;
}

// ---- AddLevelExp2Killer @ 00681c08  (_ZN9ClientMob18AddLevelExp2KillerEP12ClientPlayer)
void ClientMonster::AddLevelExp2Killer(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)((uintptr_t)iRam00681c58);
  iVar1 = *piVar2;
  if ((iVar1 != 0) && (iVar1 = ((WorldManager*)(uintptr_t)(iVar1))->isGameMakerRunMode(), iVar1 != 0)) {
    if (((*(int *)(*piVar2 + 0x20) != 0) &&
        (((iVar1 = stub_BaseSettingManager_isOpenLevelModel(), iVar1 != 0 && (__b_p1 != 0)) &&
         (fld_0x210_i32() != 0)))) && (0 < *(int *)(fld_0x210_i32() + 0x1b0))) {
      stub_PlayerAttrib_addLevelModelExp(*(uint32_t *)(__b_p1 + 0xb0));
    }
  }
  return;
}

// ---- getIsPet @ 00682114  (_ZN9ClientMob8getIsPetEv)
bool ClientMonster::getIsPet() {
  int iVar1;

  iVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x140)))();
  return iVar1 == 0x4c;
}

// ---- playInteractionEffect @ 0068212c  (_ZN9ClientMob21playInteractionEffectEv)
void ClientMonster::playInteractionEffect(uint32_t v1, uint32_t v2, uint32_t v3) {
  FnPtr_t pcVar1;

  pcVar1 = *(FnPtr_t *)(fld_0x0_u32() + 0x148);
  (*pcVar1)(this,0x17,fld_0x0_u32(),pcVar1,v3);
  return;
}

// ---- playTameEffect @ 0068213c  (_ZN9ClientMob14playTameEffectEb)
void ClientMonster::playTameEffect(bool b1) {
  uint32_t uVar1;

  if (b1 == 0) {
    ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x148)))(this,7);
    uVar1 = ((FnPtr_t)(*(void **)(*(int *)(uintptr_t)fld_0x90_u32() + 0x20)))();
    stub_EffectManager_playSoundAtActor(uVar1, this, ("ui.info.tame_failed"), 0x3f800000, 0x3f800000, 3);
  }
  else {
    ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x148)))(this,6);
    uVar1 = ((FnPtr_t)(*(void **)(*(int *)(uintptr_t)fld_0x90_u32() + 0x20)))();
    stub_EffectManager_playSoundAtActor(uVar1, this, ("ui.info.tame_success"), 0x3f800000, 0x3f800000, 3);
  }
  return;
}

// ---- getTamedOwner @ 006821a0  (_ZN9ClientMob13getTamedOwnerEv)
uint32_t ClientMonster::getTamedOwner() {
  uint32_t uVar1;

  if (fld_0x240_i32() == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x90_u32()) + 0xa8)))();
    uVar1 = stub_ClientActorMgr_findPlayerByUin(uVar1, fld_0x240_u32());
  }
  return uVar1;
}

// ---- getNearbyItem @ 006821c8  (_ZN9ClientMob13getNearbyItemERKSt6vectorIiSaIiEEi)
int ClientMonster::getNearbyItem(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint64_t uVar10;
  uint64_t uVar11;
  uint64_t uVar12;
  uint32_t uStack_64;
  int iStack_54;
  int iStack_4c;
  int iStack_48;
  uint32_t uStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iStack_40 = 0;
  iStack_3c = 0;
  iStack_38 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  iStack_2c = 0;
  ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0xa8_u32()) + 0x18)))(__ptr<int *>(fld_0xa8_u32()),&iStack_40);
  iStack_40 = iStack_40 - n2;
  iStack_48 = 0;
  iStack_3c = iStack_3c - n2;
  uStack_44 = 0;
  iStack_4c = 0;
  iStack_38 = iStack_38 - n2;
  n2 = n2 * 2;
  iStack_34 = iStack_34 + n2;
  iStack_30 = n2 + iStack_30;
  iStack_2c = n2 + iStack_2c;
  ((World*)(uintptr_t)(fld_0x90_u32()))->getActorsOfTypeInBox_2((uintptr_t)(&iStack_4c),(uintptr_t)(&iStack_40),(int)(0x10),(uintptr_t)(__b_p1));
  iVar6 = fld_0xa8_i32();
  iVar3 = *(int *)(iVar6 + 0x3c);
  iVar4 = *(int *)(iVar6 + 0x40);
  iVar7 = *(int *)(iVar6 + 0x44);
  iVar6 = iStack_4c;
  if (iStack_48 - iStack_4c >> 2 == 0) {
    iStack_54 = 0;
  }
  else {
    uStack_64 = uRam0068233c;
    uVar9 = 0;
    iStack_54 = 0;
    iVar5 = iStack_48;
    do {
      iVar8 = *(int *)(iVar6 + uVar9 * 4);
      if (iVar8 != (uintptr_t)this) {
        iVar6 = *(int *)(iVar8 + 0xa8);
        uVar10 = stub_func_0x00a37b54(*(int *)(iVar6 + 0x3c) - iVar3);
        uVar1 = (uint32_t)((uint64_t)uVar10 >> 0x20);
        uVar11 = stub_func_0x00a37b54(*(int *)(iVar6 + 0x40) - iVar4);
        uVar2 = (uint32_t)((uint64_t)uVar11 >> 0x20);
        uVar12 = stub_func_0x00a37b54(*(int *)(iVar6 + 0x44) - iVar7);
        uVar10 = stub_func_0x00a37d0c((int)uVar10,uVar1,(int)uVar10,uVar1);
        uVar11 = stub_func_0x00a37d0c((int)uVar11,uVar2,(int)uVar11,uVar2);
        uVar10 = stub_func_0x00a37d18((int)uVar10,(int)((uint64_t)uVar10 >> 0x20),(int)uVar11,
                                 (int)((uint64_t)uVar11 >> 0x20));
        uVar11 = stub_func_0x00a37d0c((int)uVar12,(int)((uint64_t)uVar12 >> 0x20));
        stub_func_0x00a37d18((int)uVar10,(int)((uint64_t)uVar10 >> 0x20),(int)uVar11,
                        (int)((uint64_t)uVar11 >> 0x20));
        stub_func_0x00642538();
        uVar1 = stub_func_0x00a37dc8();
        iVar6 = stub_func_0x00a37d54(uStack_64,uVar1);
        if (iVar6 != 0) {
          uStack_64 = uVar1;
          iStack_54 = iVar8;
        }
        iVar6 = iStack_4c;
        iVar5 = iStack_48;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < (uint)(iVar5 - iVar6 >> 2));
  }
  if (iVar6 != 0) {
    stub_func_0x00a379c4();
  }
  return iStack_54;
}

// ---- getNearbyMobForCombine @ 00682340  (_ZN9ClientMob22getNearbyMobForCombineERKSt6vectorIiSaIiEEi)
int ClientMonster::getNearbyMobForCombine(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint32_t uVar9;
  uint64_t uVar10;
  uint64_t uVar11;
  uint64_t uVar12;
  int iStack_54;
  int iStack_4c;
  int iStack_48;
  uint32_t uStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iStack_40 = 0;
  iStack_3c = 0;
  iStack_38 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  iStack_2c = 0;
  ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0xa8_u32()) + 0x18)))(__ptr<int *>(fld_0xa8_u32()),&iStack_40);
  iStack_40 = iStack_40 - n2;
  iStack_48 = 0;
  iStack_3c = iStack_3c - n2;
  uStack_44 = 0;
  iStack_4c = 0;
  iStack_38 = iStack_38 - n2;
  n2 = n2 * 2;
  iStack_34 = iStack_34 + n2;
  iStack_30 = n2 + iStack_30;
  iStack_2c = n2 + iStack_2c;
  ((World*)(uintptr_t)(fld_0x90_u32()))->getActorsOfTypeInBox_2((uintptr_t)(&iStack_4c),(uintptr_t)(&iStack_40),(int)(0),(uintptr_t)(__b_p1));
  iVar5 = fld_0xa8_i32();
  iVar2 = *(int *)(iVar5 + 0x3c);
  iVar3 = *(int *)(iVar5 + 0x40);
  iVar6 = *(int *)(iVar5 + 0x44);
  iVar5 = iStack_4c;
  if (iStack_48 - iStack_4c >> 2 == 0) {
    iStack_54 = 0;
  }
  else {
    uVar7 = 0;
    iStack_54 = 0;
    iVar4 = iStack_48;
    uVar9 = uRam006824ec;
    do {
      iVar8 = *(int *)(iVar5 + uVar7 * 4);
      if ((((iVar8 != (uintptr_t)this) && (*(int *)(iVar8 + 0x270) == 0 && *(int *)(iVar8 + 0x274) == 0)) &&
          (fld_0x270_i32() == 0 && fld_0x274_i32() == 0)) &&
         ((*(char *)(iVar8 + iRam006824f0) == '\0' && (*(char *)(((uintptr_t)this) + iRam006824f0) == '\0'))))
      {
        iVar5 = *(int *)(iVar8 + 0xa8);
        uVar10 = stub_func_0x00a37b54(*(int *)(iVar5 + 0x3c) - iVar2);
        uVar1 = (uint32_t)((uint64_t)uVar10 >> 0x20);
        uVar11 = stub_func_0x00a37b54(*(int *)(iVar5 + 0x40) - iVar3);
        uVar12 = stub_func_0x00a37b54(*(int *)(iVar5 + 0x44) - iVar6);
        uVar10 = stub_func_0x00a37d0c((int)uVar10,uVar1,(int)uVar10,uVar1);
        uVar11 = stub_func_0x00a37d0c((int)uVar11,(int)((uint64_t)uVar11 >> 0x20));
        uVar10 = stub_func_0x00a37d18((int)uVar10,(int)((uint64_t)uVar10 >> 0x20),(int)uVar11,
                                 (int)((uint64_t)uVar11 >> 0x20));
        uVar11 = stub_func_0x00a37d0c((int)uVar12,(int)((uint64_t)uVar12 >> 0x20));
        stub_func_0x00a37d18((int)uVar10,(int)((uint64_t)uVar10 >> 0x20),(int)uVar11,
                        (int)((uint64_t)uVar11 >> 0x20));
        stub_func_0x00642538();
        uVar1 = stub_func_0x00a37dc8();
        iVar5 = stub_func_0x00a37d54(uVar9,uVar1);
        if (iVar5 != 0) {
          uVar9 = uVar1;
          iStack_54 = iVar8;
        }
        iVar5 = iStack_4c;
        iVar4 = iStack_48;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)(iVar4 - iVar5 >> 2));
  }
  if (iVar5 != 0) {
    stub_func_0x00a379c4();
  }
  return iStack_54;
}

// ---- getNearbyMob @ 006824f4  (_ZN9ClientMob12getNearbyMobEv)
int ClientMonster::getNearbyMob() {
  uint32_t uVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint64_t uVar10;
  uint64_t uVar11;
  uint64_t uVar12;
  uint32_t uStack_64;
  int iStack_54;
  int iStack_4c;
  int iStack_48;
  uint32_t uStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iStack_40 = 0;
  iStack_3c = 0;
  iStack_38 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  iStack_2c = 0;
  ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0xa8_u32()) + 0x18)))(__ptr<int *>(fld_0xa8_u32()),&iStack_40);
  iStack_40 = iStack_40 + iRam00682674;
  iStack_48 = 0;
  iStack_3c = iStack_3c + iRam00682674;
  uStack_44 = 0;
  iStack_4c = 0;
  iStack_38 = iStack_38 + iRam00682674;
  iStack_34 = iStack_34 + 0x640;
  iStack_30 = iStack_30 + 0x640;
  iStack_2c = iStack_2c + 0x640;
  ((World*)(uintptr_t)(fld_0x90_u32()))->getActorsOfTypeInBox((uintptr_t)(&iStack_4c),(uintptr_t)(&iStack_40),(int)(0),(int)(*__ptr<uint32_t *>(fld_0x210_u32())));
  iVar6 = fld_0xa8_i32();
  iVar3 = *(int *)(iVar6 + 0x3c);
  iVar4 = *(int *)(iVar6 + 0x40);
  iVar7 = *(int *)(iVar6 + 0x44);
  iVar6 = iStack_4c;
  if (iStack_48 - iStack_4c >> 2 == 0) {
    iStack_54 = 0;
  }
  else {
    uStack_64 = uRam00682678;
    uVar9 = 0;
    iStack_54 = 0;
    iVar5 = iStack_48;
    do {
      iVar8 = *(int *)(iVar6 + uVar9 * 4);
      if (iVar8 != (uintptr_t)this) {
        iVar6 = *(int *)(iVar8 + 0xa8);
        uVar10 = stub_func_0x00a37b54(*(int *)(iVar6 + 0x3c) - iVar3);
        uVar1 = (uint32_t)((uint64_t)uVar10 >> 0x20);
        uVar11 = stub_func_0x00a37b54(*(int *)(iVar6 + 0x40) - iVar4);
        uVar2 = (uint32_t)((uint64_t)uVar11 >> 0x20);
        uVar12 = stub_func_0x00a37b54(*(int *)(iVar6 + 0x44) - iVar7);
        uVar10 = stub_func_0x00a37d0c((int)uVar10,uVar1,(int)uVar10,uVar1);
        uVar11 = stub_func_0x00a37d0c((int)uVar11,uVar2,(int)uVar11,uVar2);
        uVar10 = stub_func_0x00a37d18((int)uVar10,(int)((uint64_t)uVar10 >> 0x20),(int)uVar11,
                                 (int)((uint64_t)uVar11 >> 0x20));
        uVar11 = stub_func_0x00a37d0c((int)uVar12,(int)((uint64_t)uVar12 >> 0x20));
        stub_func_0x00a37d18((int)uVar10,(int)((uint64_t)uVar10 >> 0x20),(int)uVar11,
                        (int)((uint64_t)uVar11 >> 0x20));
        stub_func_0x00642538();
        uVar1 = stub_func_0x00a37dc8();
        iVar6 = stub_func_0x00a37d54(uStack_64,uVar1);
        if (iVar6 != 0) {
          uStack_64 = uVar1;
          iStack_54 = iVar8;
        }
        iVar6 = iStack_4c;
        iVar5 = iStack_48;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < (uint)(iVar5 - iVar6 >> 2));
  }
  if (iVar6 != 0) {
    stub_func_0x00a379c4();
  }
  return iStack_54;
}

// ---- getNearbyMate @ 0068267c  (_ZN9ClientMob13getNearbyMateEv)
int * ClientMonster::getNearbyMate() {
  uint32_t uVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint64_t uVar10;
  uint64_t uVar11;
  uint64_t uVar12;
  int *piStack_54;
  int iStack_4c;
  int iStack_48;
  uint32_t uStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iStack_40 = 0;
  iStack_3c = 0;
  iStack_38 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  iStack_2c = 0;
  ((FnPtr_t)(*(void **)(*(int *)(uintptr_t)fld_0xa8_u32() + 0x18)))((int *)(uintptr_t)fld_0xa8_u32(),&iStack_40);
  iStack_40 = iStack_40 + iRam00682834;
  iStack_4c = 0;
  iStack_3c = iStack_3c + iRam00682834;
  iStack_48 = 0;
  uStack_44 = 0;
  iStack_38 = iStack_38 + iRam00682834;
  iStack_34 = iStack_34 + 0x640;
  iStack_30 = iStack_30 + 0x640;
  iStack_2c = iStack_2c + 0x640;
  iVar8 = fld_0x90_u32();
  uVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x140)))(this);
  ((World*)(uintptr_t)(iVar8))->getActorsOfTypeInBox((uintptr_t)(&iStack_4c),(uintptr_t)(&iStack_40),(int)(uVar1),(int)(*(uint32_t *)(uintptr_t)fld_0x210_u32()));
  iVar8 = fld_0xa8_u32();
  iVar3 = *(int *)(iVar8 + 0x3c);
  iVar4 = *(int *)(iVar8 + 0x40);
  iVar6 = *(int *)(iVar8 + 0x44);
  iVar8 = iStack_4c;
  if (iStack_48 - iStack_4c >> 2 == 0) {
    piStack_54 = (int *)0x0;
  }
  else {
    uVar9 = 0;
    piStack_54 = (int *)0x0;
    iVar5 = iStack_48;
    uVar1 = uRam00682838;
    do {
      while (piVar7 = *(int **)(iVar8 + uVar9 * 4), piVar7 != (int *)(uintptr_t)this) {
        if (piVar7[0x8e] < 1) {
          if ((piVar7[0x8e] == 0) || (-1 < fld_0x238_u32())) break;
        }
        else if (fld_0x238_u32() < 1) break;
        iVar8 = piVar7[0x2a];
        uVar10 = stub_func_0x00a37b54(*(int *)(iVar8 + 0x3c) - iVar3);
        uVar2 = (uint32_t)((uint64_t)uVar10 >> 0x20);
        uVar11 = stub_func_0x00a37b54(*(int *)(iVar8 + 0x40) - iVar4);
        uVar12 = stub_func_0x00a37b54(*(int *)(iVar8 + 0x44) - iVar6);
        uVar10 = stub_func_0x00a37d0c((int)uVar10,uVar2,(int)uVar10,uVar2);
        uVar11 = stub_func_0x00a37d0c((int)uVar11,(int)((uint64_t)uVar11 >> 0x20));
        uVar10 = stub_func_0x00a37d18((int)uVar10,(int)((uint64_t)uVar10 >> 0x20),(int)uVar11,
                                 (int)((uint64_t)uVar11 >> 0x20));
        uVar11 = stub_func_0x00a37d0c((int)uVar12,(int)((uint64_t)uVar12 >> 0x20));
        stub_func_0x00a37d18((int)uVar10,(int)((uint64_t)uVar10 >> 0x20),(int)uVar11,
                        (int)((uint64_t)uVar11 >> 0x20));
        stub_func_0x00642538();
        uVar2 = stub_func_0x00a37dc8();
        iVar8 = stub_func_0x00a37d60(uVar2,uVar1);
        if (iVar8 != 0) {
          uVar1 = uVar2;
          piStack_54 = piVar7;
        }
        uVar9 = uVar9 + 1;
        iVar8 = iStack_4c;
        iVar5 = iStack_48;
        if ((uint)(iStack_48 - iStack_4c >> 2) <= uVar9) goto LAB_00682806;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < (uint)(iVar5 - iVar8 >> 2));
  }
LAB_00682806:
  if (iVar8 != 0) {
    stub_func_0x00a379c4();
  }
  return piStack_54;
}

// ---- selectAllMobs @ 0068283c  (_ZN9ClientMob13selectAllMobsEiii)
int * ClientMonster::selectAllMobs(int n1, int n2, int n3) {
  uint32_t __sret[16];
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iStack_5c;
  int *piStack_58;
  int *piStack_54;
  int iStack_4c;
  int iStack_48;
  uint32_t uStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iStack_40 = 0;
  iStack_3c = 0;
  iStack_38 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  iStack_2c = 0;
  ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x2a0_u32()) + 0x18)))(__ptr<int *>(fld_0x2a0_u32()),&iStack_40);
  iStack_40 = iStack_40 - n3;
  *__sret = 0;
  iStack_3c = iStack_3c - n3 / 2;
  __sret[1] = 0;
  iStack_38 = iStack_38 - n3;
  __sret[2] = 0;
  iStack_4c = 0;
  iStack_34 = iStack_34 + n3 * 2;
  iStack_30 = (n3 / 2) * 2 + iStack_30;
  iStack_48 = 0;
  iStack_2c = n3 * 2 + iStack_2c;
  uStack_44 = 0;
  ((World*)(uintptr_t)(fld_0x240_u32()))->getActorsOfTypeInBox((uintptr_t)(&iStack_4c),(uintptr_t)(&iStack_40),(int)(0),(int)(0xffffffff));
  ClientActor::getPosition();
  iVar3 = iStack_4c;
  if (iStack_48 - iStack_4c >> 2 != 0) {
    uVar10 = 0;
    iVar5 = iStack_48;
    do {
      while( true ) {
        iVar11 = *(int *)(iVar3 + uVar10 * 4);
        if ((iVar11 != (uintptr_t)this) &&
           ((**(int **)(iVar11 + 0x210) == n1 ||
            ((n1 != 0 && ((*(int **)(iVar11 + 0x210))[1] == n1)))))) break;
LAB_006828f0:
        uVar10 = uVar10 + 1;
        if ((uint)(iVar5 - iVar3 >> 2) <= uVar10) goto LAB_0068292e;
      }
      piVar8 = (int *)__sret[1];
      if (piVar8 == (int *)__sret[2]) {
        piStack_54 = (int *)*__sret;
        iVar3 = (intptr_t)piVar8 - (intptr_t)piStack_54;
        uVar1 = iVar3 >> 2;
        if (uVar1 == 0) {
          iStack_5c = 4;
LAB_00682954:
          piVar2 = (int *)stub_func_0x00a37a0c(iStack_5c);
          piStack_54 = (int *)*__sret;
          piVar8 = (int *)__sret[1];
          iVar3 = (intptr_t)piVar8 - (intptr_t)piStack_54;
          piStack_58 = piVar2 + 1;
        }
        else {
          uVar7 = uVar1 * 2;
          if ((uVar7 < uVar1) || (uRam00682a04 < uVar7)) {
            iStack_5c = -4;
            goto LAB_00682954;
          }
          iStack_5c = uVar1 << 3;
          if (uVar7 != 0) goto LAB_00682954;
          piStack_58 = (int *)&UndefinedInstruction;
          piVar2 = (int *)0x0;
        }
        if ((int *)(iVar3 + (intptr_t)piVar2) != (int *)0x0) {
          *(int *)(iVar3 + (intptr_t)piVar2) = iVar11;
          piStack_54 = (int *)*__sret;
          piVar8 = (int *)__sret[1];
        }
        if (piStack_54 != piVar8) {
          piVar4 = piVar2;
          piVar6 = piStack_54;
          do {
            if (piVar4 != (int *)0x0) {
              *piVar4 = *piVar6;
            }
            piVar6 = piVar6 + 1;
            piVar4 = piVar4 + 1;
          } while (piVar8 != piVar6);
          uVar1 = (intptr_t)piVar8 - (intptr_t)(piStack_54 + 1);
          piVar8 = (int *)*__sret;
          piStack_58 = (int *)((uVar1 & 0xfffffffc) + 8 + (intptr_t)piVar2);
        }
        if (piVar8 != (int *)0x0) {
          stub_func_0x00a379c4();
        }
        *__sret = (intptr_t)piVar2;
        __sret[1] = (intptr_t)piStack_58;
        __sret[2] = iStack_5c + (intptr_t)piVar2;
        iVar3 = iStack_4c;
        iVar5 = iStack_48;
        goto LAB_006828f0;
      }
      iVar9 = 0;
      if (piVar8 != (int *)0x0) {
        *piVar8 = iVar11;
        iVar9 = __sret[1];
        iVar3 = iStack_4c;
        iVar5 = iStack_48;
      }
      __sret[1] = iVar9 + 4;
      uVar10 = uVar10 + 1;
    } while (uVar10 < (uint)(iVar5 - iVar3 >> 2));
  }
LAB_0068292e:
  if (iVar3 != 0) {
    stub_func_0x00a379c4();
  }
  return (int *)(uintptr_t)__sret;
}

// ---- selectNearMob @ 00682a08  (_ZN9ClientMob13selectNearMobEiii)
int ClientMonster::selectNearMob(int n1, int n2, int n3) {
  int iVar1;
  int *piVar2;
  uint32_t uVar3;
  int iVar4;
  uint8_t bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint32_t uVar9;
  uint uVar10;
  int iVar11;
  uint64_t uVar12;
  uint64_t uVar13;
  uint64_t uVar14;
  uint32_t uStack_64;
  int iStack_54;
  int iStack_4c;
  int iStack_48;
  uint32_t uStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iStack_40 = 0;
  iStack_3c = 0;
  iStack_38 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  iStack_2c = 0;
  ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0xa8_u32()) + 0x18)))(__ptr<int *>(fld_0xa8_u32()),&iStack_40);
  iStack_40 = iStack_40 - n3;
  iStack_3c = iStack_3c - n3 / 2;
  iStack_4c = 0;
  iStack_38 = iStack_38 - n3;
  iStack_48 = 0;
  iStack_34 = iStack_34 + n3 * 2;
  uStack_44 = 0;
  iStack_30 = (n3 / 2) * 2 + iStack_30;
  iStack_2c = n3 * 2 + iStack_2c;
  uVar9 = fld_0x90_u32();
  iVar1 = stub_DefManager_getMonsterDef(**(uint32_t **)((uintptr_t)iRam00682c00), n1, 0);
  if (iVar1 == 0) {
    bVar5 = 0;
  }
  else {
    bVar5 = -(*(int *)(iVar1 + 100) == 10) & 0x3e;
  }
  ((World*)(uintptr_t)(uVar9))->getActorsOfTypeInBox((uintptr_t)(&iStack_4c),(uintptr_t)(&iStack_40),(int)(bVar5),(int)(0xffffffff));
  piVar2 = (int *)ClientActor::getPosition();
  iVar6 = *piVar2;
  iVar7 = piVar2[1];
  iVar8 = piVar2[2];
  iVar1 = iStack_4c;
  if (iStack_48 - iStack_4c >> 2 == 0) {
    iStack_54 = 0;
  }
  else {
    uVar10 = 0;
    uStack_64 = uRam00682c04;
    iStack_54 = 0;
    iVar4 = iStack_48;
LAB_00682af6:
    do {
      iVar11 = *(int *)(iVar1 + uVar10 * 4);
      if (iVar11 != (uintptr_t)this) {
        if ((**(int **)(iVar11 + 0x210) == n1) ||
           ((n2 != 0 && ((*(int **)(iVar11 + 0x210))[1] == n1)))) {
          iVar1 = *(int *)(iVar11 + 0xa8);
          uVar12 = stub_func_0x00a37b54(*(int *)(iVar1 + 0x3c) - iVar6);
          uVar9 = (uint32_t)((uint64_t)uVar12 >> 0x20);
          uVar13 = stub_func_0x00a37b54(*(int *)(iVar1 + 0x40) - iVar7);
          uVar14 = stub_func_0x00a37b54(*(int *)(iVar1 + 0x44) - iVar8);
          uVar12 = stub_func_0x00a37d0c((int)uVar12,uVar9,(int)uVar12,uVar9);
          uVar13 = stub_func_0x00a37d0c((int)uVar13,(int)((uint64_t)uVar13 >> 0x20));
          uVar12 = stub_func_0x00a37d18((int)uVar12,(int)((uint64_t)uVar12 >> 0x20),(int)uVar13,
                                   (int)((uint64_t)uVar13 >> 0x20));
          uVar13 = stub_func_0x00a37d0c((int)uVar14,(int)((uint64_t)uVar14 >> 0x20));
          stub_func_0x00a37d18((int)uVar12,(int)((uint64_t)uVar12 >> 0x20),(int)uVar13,
                          (int)((uint64_t)uVar13 >> 0x20));
          stub_func_0x00642538();
          uVar9 = stub_func_0x00a37dc8();
          uVar3 = stub_func_0x00a379d0(n3);
          iVar1 = stub_func_0x00a37d54(uVar3,uVar9);
          if ((iVar1 != 0) && (iVar1 = stub_func_0x00a37d54(uStack_64,uVar9), iVar1 != 0)) {
            uStack_64 = uVar9;
            iStack_54 = iVar11;
          }
          uVar10 = uVar10 + 1;
          iVar1 = iStack_4c;
          iVar4 = iStack_48;
          if ((uint)(iStack_48 - iStack_4c >> 2) <= uVar10) break;
          goto LAB_00682af6;
        }
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < (uint)(iVar4 - iVar1 >> 2));
  }
  if (iVar1 != 0) {
    stub_func_0x00a379c4();
  }
  return iStack_54;
}

// ---- getOccupyMob @ 00682c08  (_ZN9ClientMob12getOccupyMobERK6WCoord)
uint32_t ClientMonster::getOccupyMob(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint32_t uVar5;
  int iVar6;
  int iVar7;
  int *piStack_3c;
  uint32_t uStack_38;
  uint32_t uStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  uint32_t uStack_24;
  uint32_t uStack_20;
  uint32_t uStack_1c;

  iStack_2c = __fldd((uintptr_t)__b_p1, (1) * 4) * 100;
  iStack_28 = __fldd((uintptr_t)__b_p1, (2) * 4) * 100;
  iStack_30 = __fldd((uintptr_t)__b_p1, 0) * 100;
  uStack_24 = 100;
  uStack_20 = 100;
  uStack_1c = 100;
  uStack_38 = 0;
  uStack_34 = 0;
  piStack_3c = (int *)0x0;
  iVar2 = stub_World_getActorsOfTypeInBox(fld_0x90_u32(), &piStack_3c, &iStack_30, 0, *__ptr<uint32_t *>(fld_0x210_u32()));
  piVar1 = piStack_3c;
  if (iVar2 == 0) {
    uVar5 = 0;
    if (piStack_3c == (int *)0x0) {
      return 0;
    }
  }
  else {
    iVar7 = *piStack_3c;
    if (iVar7 == (uintptr_t)this) {
      iVar4 = 0;
      piVar3 = piStack_3c;
      do {
        piVar3 = piVar3 + 1;
        iVar4 = iVar4 + 1;
        if (iVar4 == iVar2) goto LAB_00682c7a;
        iVar6 = *piVar3;
      } while (*piVar3 == iVar7);
    }
    else {
      iVar6 = iVar7;
    }
    if (iVar6 == 0) {
LAB_00682c7a:
      uVar5 = 0;
    }
    else {
      uVar5 = stub_func_0x00a37b90(iVar6,*(uint32_t *)((uintptr_t)iRam00682cc0),
                              *(uint32_t *)((uintptr_t)iRam00682cc4),0);
    }
  }
  stub_func_0x00a379c4(piVar1);
  return uVar5;
}

// ---- findNearRandomBlock @ 00682cc8  (_ZN9ClientMob19findNearRandomBlockEiR6WCoordiii)
uint32_t ClientMonster::findNearRandomBlock(int n1, uintptr_t p2, int n3, int n4, int n5) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iStack_4c;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  piVar1 = (int *)stub_ClientActor_getPosition((uintptr_t)this);
  iVar10 = *piVar1;
  iVar2 = stub_func_0x00a37b20(iVar10,100);
  iVar11 = piVar1[1];
  iVar3 = stub_func_0x00a37b20(iVar11,100);
  iVar9 = piVar1[2];
  iVar4 = stub_func_0x00a37b20(iVar9,100);
  if (0 < n5) {
    iStack_4c = 0;
    do {
      iVar5 = GenRandomInt_2(-n3,n3);
      iVar6 = GenRandomInt_2(-n3,n3);
      uVar8 = 0;
      if (-1 < n4 * 2) {
        do {
          uVar12 = uVar8 + 1;
          iStack_30 = ((int)uVar12 >> 1 ^ -(uVar8 & 1)) + (uVar8 & 1) +
                      iVar3 + (iVar11 + iVar3 * -100 >> 0x1f);
          iStack_34 = iVar5 + iVar2 + (iVar10 + iVar2 * -100 >> 0x1f);
          iStack_2c = iVar6 + iVar4 + (iVar9 + iVar4 * -100 >> 0x1f);
          iVar7 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x90_u32()) + 0x3c)))
                            (__ptr<int *>(fld_0x90_u32()),&iStack_34);
          if (iVar7 == n1) {
            __fldd((uintptr_t)__b_p2, 0) = iStack_34;
            __fldd((uintptr_t)__b_p2, (1) * 4) = iStack_30;
            __fldd((uintptr_t)__b_p2, (2) * 4) = iStack_2c;
            return 1;
          }
          uVar8 = uVar12;
        } while ((int)uVar12 <= n4 * 2);
      }
      iStack_4c = iStack_4c + 1;
    } while (iStack_4c != n5);
  }
  return 0;
}

// ---- getBlockPathWeight @ 00682de8  (_ZN9ClientMob18getBlockPathWeightEP5WorldRK6WCoord)
uint32_t ClientMonster::getBlockPathWeight(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_24;
  int iStack_20;
  int iStack_1c;

  iVar3 = *(int *)(fld_0x210_i32() + 100);
  if (iVar3 == 1) {
    iVar3 = *(int *)((uintptr_t)iRam00682f40);
    iStack_20 = __fldd((uintptr_t)__b_p2, (1) * 4) + *(int *)(iVar3 + 0x34);
    iStack_1c = __fldd((uintptr_t)__b_p2, (2) * 4) + *(int *)(iVar3 + 0x38);
    iStack_24 = *(int *)(iVar3 + 0x30) + __fldd((uintptr_t)__b_p2, 0);
    iVar3 = ((FnPtr_t)(*(void **)(__fldd((uintptr_t)__b_p1, 0) + 0x3c)))(__b_p1);
    if (iVar3 == 100) {
      return uRam00682f44;
    }
    uVar2 = ((World*)(uintptr_t)(__b_p1))->getBlockBright((uintptr_t)(__b_p2));
    uVar2 = stub_func_0x00a37dd4(uVar2,0x3f000000);
    return uVar2;
  }
  if (iVar3 == 0) {
    uVar2 = ((World*)(uintptr_t)(__b_p1))->getBlockBright((uintptr_t)(__b_p2));
    uVar2 = stub_func_0x00a37dd4(0x3f000000,uVar2);
    return uVar2;
  }
  if (iVar3 == 3) {
    iVar3 = ((World *)__b_p1)->getBlockID((uintptr_t)(__b_p2));
    if (iVar3 - 3U < 2) {
      if (*__ptr<int *>(fld_0x210_u32()) != iRam00682f38) {
        return uRam00682f3c;
      }
      stub_World_getBlockLightValue(__b_p1, __b_p2, 1);
      iVar4 = fld_0xa8_i32();
      iVar6 = *(int *)(iVar4 + 0x3c);
      iVar3 = stub_func_0x00a37b20(iVar6,100);
      iVar5 = *(int *)(iVar4 + 0x40);
      iVar1 = stub_func_0x00a37b20(iVar5,100);
      iVar4 = *(int *)(iVar4 + 0x44);
      iStack_1c = stub_func_0x00a37b20(iVar4,100);
      iStack_1c = iStack_1c + (iStack_1c * -100 + iVar4 >> 0x1f);
      iStack_24 = iVar3 + (iVar6 + iVar3 * -100 >> 0x1f);
      iStack_20 = iVar1 + (iVar5 + iVar1 * -100 >> 0x1f);
      stub_World_getBlockLightValue(__b_p1, &iStack_24, 1);
      if (__fldd((uintptr_t)__b_p2, (1) * 4) < iStack_20) {
        return uRam00682f44;
      }
      return uRam00682f3c;
    }
  }
  else {
    if (iVar3 != 8) {
      return 0;
    }
    iVar3 = ((World *)__b_p1)->getBlockID((uintptr_t)(__b_p2));
    if (iVar3 == 0) {
      return uRam00682f3c;
    }
  }
  return uRam00682f34;
}

// ---- isBreedItem @ 0068315c  (_ZN9ClientMob11isBreedItemEi)
uint32_t ClientMonster::isBreedItem(int n1) {
  int *piVar1;
  int iVar2;
  uint32_t uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar4 = *(int *)((uintptr_t)iRam006831a4);
  n1 = n1 | *__ptr<int *>(fld_0x210_u32()) << 0x10;
  if (*(int *)(iVar4 + 8) == 0) {
    uVar3 = 0;
  }
  else {
    iVar2 = *(int *)(iVar4 + 8);
    iVar5 = iVar4 + 4;
    do {
      while (iVar6 = iVar2, *(uint *)(iVar6 + 0x10) < n1) {
        piVar1 = (int *)(iVar6 + 0xc);
        iVar2 = *piVar1;
        iVar6 = iVar5;
        if (*piVar1 == 0) goto LAB_0068318e;
      }
      iVar2 = *(int *)(iVar6 + 8);
      iVar5 = iVar6;
    } while (*(int *)(iVar6 + 8) != 0);
LAB_0068318e:
    uVar3 = 0;
    if ((iVar6 != iVar4 + 4) && (*(uint *)(iVar6 + 0x10) <= n1)) {
      uVar3 = *(uint32_t *)(iVar6 + 0x14);
    }
  }
  return uVar3;
}

// ---- dropBagsAll @ 006831a8  (_ZN9ClientMob11dropBagsAllEv)
void ClientMonster::dropBagsAll(uint32_t v1, uint32_t v2, uint32_t v3) {
  int iVar1;

  if ((fld_0xb0_i32() != 0) &&
     (iVar1 = stub_func_0x00a37b90(fld_0xb0_i32(),*(uint32_t *)((uintptr_t)iRam006831d0),
                              *(uint32_t *)((uintptr_t)iRam006831d4),0,v3), iVar1 != 0)) {
    stub_MobAttrib_dropBagsItems();
  }
  return;
}

// ---- onFeed @ 006831d8  (_ZN9ClientMob6onFeedEi)
uint32_t ClientMonster::onFeed(int n1, uint32_t v2, uint32_t v3) {
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  uint32_t extraout_r2;
  FnPtr_t pcVar4;
  uint32_t uVar5;

  iVar1 = stub_DefManager_getFoodDef(**(uint32_t **)((uintptr_t)iRam00683228));
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x14) < 1)) {
    uVar2 = 0;
  }
  else {
    uVar5 = *(uint32_t *)(fld_0xb0_i32() + 8);
    uVar2 = stub_ActorAttrib_getMaxHP(fld_0xb0_u32());
    iVar3 = stub_func_0x00a37d60(uVar5,uVar2);
    if (iVar3 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = stub_func_0x00a379d0(*(uint32_t *)(iVar1 + 0x14));
      pcVar4 = *(FnPtr_t *)(*__ptr<int *>(fld_0xb0_u32()) + 0x28);
      (*pcVar4)(__ptr<int *>(fld_0xb0_u32()),uVar2,extraout_r2,pcVar4,v3);
      uVar2 = 1;
    }
  }
  return uVar2;
}

// ---- getInteractData @ 0068322c  (_ZN9ClientMob15getInteractDataEPN6google8protobuf16RepeatedPtrFieldIN4game6common16PB_IntertactDataEEE)
void ClientMonster::getInteractData(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint8_t bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  if ((__b_p1 != 0) && (0xb < fld_0x28c_i32() - fld_0x288_i32())) {
    iVar6 = 0;
    iVar5 = 0;
    do {
      iVar4 = __fldd((uintptr_t)__b_p1, (1) * 4);
      iVar3 = __fldd((uintptr_t)__b_p1, (2) * 4);
      if (iVar4 < iVar3) {
        __fldd((uintptr_t)__b_p1, (1) * 4) = iVar4 + 1;
        iVar3 = *(int *)(iVar4 * 4 + __fldd((uintptr_t)__b_p1, 0));
      }
      else {
        if (iVar3 == __fldd((uintptr_t)__b_p1, (3) * 4)) {
          stub_RepeatedPtrFieldBase_Reserve(__b_p1, iVar3 + 1);
        }
        iVar3 = stub_func_0x00a37a0c(0x1c);
        0;
        __fldd((uintptr_t)__b_p1, (2) * 4) = __fldd((uintptr_t)__b_p1, (2) * 4) + 1;
        iVar4 = __fldd((uintptr_t)__b_p1, (1) * 4);
        __fldd((uintptr_t)__b_p1, (1) * 4) = iVar4 + 1;
        *(int *)(iVar4 * 4 + __fldd((uintptr_t)__b_p1, 0)) = iVar3;
      }
      uVar2 = *(uint *)(iVar3 + 8);
      *(int *)(iVar3 + 0x10) = (int)*(short *)(fld_0x288_i32() + iVar5);
      *(uint *)(iVar3 + 8) = uVar2 | 1;
      *(uint32_t *)(iVar3 + 0x14) = *(uint32_t *)(fld_0x288_i32() + iVar5 + 4);
      *(uint *)(iVar3 + 8) = uVar2 | 3;
      bVar1 = *(uint8_t *)(fld_0x288_i32() + iVar5 + 8);
      *(uint *)(iVar3 + 8) = uVar2 | 7;
      *(uint *)(iVar3 + 0x18) = (uint)bVar1;
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + 0xc;
    } while (iVar6 < (fld_0x28c_i32() - fld_0x288_i32() >> 2) * -0x55555555);
  }
  return;
}

// ---- attackActorRanged @ 00683314  (_ZN9ClientMob17attackActorRangedEP11ClientActor)
uint32_t ClientMonster::attackActorRanged(uintptr_t p1, uint32_t v2, uint32_t v3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  FnPtr_t pcVar2;
  int iVar3;

  stub_ActorLiving_setAtkingTarget();
  fld_0x1cc_u32() = 1;
  iVar3 = fld_0x0_u32();
  pcVar2 = *(FnPtr_t *)(iVar3 + 700);
  if (pcVar2 == (FnPtr_t)((uintptr_t)iRam00683364)) {
    iVar1 = (int)*(short *)(fld_0x210_u32() + 0x124);
  }
  else {
    iVar1 = (*pcVar2)(this,1,pcVar2,iVar3,v3);
    iVar3 = fld_0x0_u32();
  }
  fld_0x1c8_u32() = iVar1;
  ((FnPtr_t)(*(void **)(iVar3 + 0x2ac)))(this,2,0,0x7f);
  return 1;
}

// ---- updateBound @ 00683368  (_ZN9ClientMob11updateBoundEv)
void ClientMonster::updateBound() {
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  int iVar4;
  uint32_t uVar5;
  int iVar6;
  int iVar7;

  iVar6 = fld_0x210_u32();
  if ((iVar6 != 0) && (iVar7 = fld_0xa8_u32(), iVar7 != 0)) {
    uVar5 = *(uint32_t *)(iVar6 + iRam00683444);
    if (*(FnPtr_t *)(fld_0x0_u32() + 0x13c) == *(FnPtr_t *)((uintptr_t)iRam00683448)) {
      iVar4 = fld_0x1f4_u32();
    }
    else {
      iVar4 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x13c)))();
      iVar7 = fld_0xa8_u32();
      iVar6 = fld_0x210_u32();
    }
    uVar5 = stub_func_0x00a37cf4(uVar5,iVar4);
    uVar1 = stub_func_0x00a379d0(*(uint32_t *)(iVar6 + 300));
    stub_func_0x00a37cf4(uVar1,uVar5);
    uVar1 = stub_func_0x00a37bb4();
    uVar2 = stub_func_0x00a379d0(*(uint32_t *)(iVar6 + 0x128));
    stub_func_0x00a37cf4(uVar2,uVar5);
    uVar2 = stub_func_0x00a37bb4();
    *(uint32_t *)(iVar7 + 0x24) = uVar1;
    *(uint32_t *)(iVar7 + 0x28) = uVar2;
    iVar7 = fld_0xa8_u32();
    iVar6 = fld_0x210_u32();
    uVar1 = stub_func_0x00a379d0(*(uint32_t *)(iVar6 + 0x138));
    stub_func_0x00a37cf4(uVar1,uVar5);
    uVar1 = stub_func_0x00a37bb4();
    uVar2 = stub_func_0x00a379d0(*(uint32_t *)(iVar6 + 0x13c));
    stub_func_0x00a37cf4(uVar2,uVar5);
    uVar2 = stub_func_0x00a37bb4();
    uVar3 = stub_func_0x00a379d0(*(uint32_t *)(iVar6 + 0x134));
    stub_func_0x00a37cf4(uVar3,uVar5);
    uVar5 = stub_func_0x00a37bb4();
    *(uint32_t *)(iVar7 + 0x34) = uVar5;
    *(uint32_t *)(iVar7 + 0x30) = uVar1;
    *(uint32_t *)(iVar7 + 0x38) = uVar2;
  }
  return;
}

// ---- getEquipItem @ 0068344c  (_ZN9ClientMob12getEquipItemEi)
void ClientMonster::getEquipItem(int n1) {
  ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0xb0_u32()) + 0x38)))();
  return;
}

// ---- addInitEquip @ 0068345c  (_ZN9ClientMob12addInitEquipEiii)
void ClientMonster::addInitEquip(int n1, int n2, int n3) {
  int iVar1;
  int *piVar2;
  int iStack_14;

  piVar2 = __ptr<int *>(fld_0xb0_u32());
  iStack_14 = n3;
  ((FnPtr_t)(*(void **)(*piVar2 + 0x34)))(piVar2,n1,n2,0xffffffff);
  iVar1 = ((FnPtr_t)(*(void **)(*piVar2 + 0x48)))(piVar2,n1);
  *(uint32_t *)(iVar1 + 0x28) = 1;
  if (-1 < iStack_14) {
    stub_BackPackGrid_setEnchants(iVar1, 1, &iStack_14);
    stub_BackPackGrid_onEnchantChange(iVar1, 0);
  }
  return;
}

// ---- setCollarColor @ 006834a0  (_ZN9ClientMob14setCollarColorEi)
void ClientMonster::setCollarColor(int n1) {
  fld_0x218_u32() = n1;
  return;
}

// ---- setHome @ 006834a8  (_ZN9ClientMob7setHomeEiiii)
void ClientMonster::setHome(int n1, int n2, int n3, int n4) {
  int iVar1;

  fld_0x234_u32() = n1;
  iVar1 = fld_0xa8_i32();
  *(uint32_t *)(iVar1 + 100) = n3;
  *(uint32_t *)(iVar1 + 0x60) = n2;
  *(uint32_t *)(iVar1 + 0x68) = n4;
  return;
}

// ---- isInHomeDist @ 006834c0  (_ZN9ClientMob12isInHomeDistEiii)
bool ClientMonster::isInHomeDist(int n1, int n2, int n3) {
  uint32_t uVar1;
  uint32_t uVar2;
  int iVar3;
  bool bVar4;
  uint64_t uVar5;
  uint64_t uVar6;
  uint64_t uVar7;

  bVar4 = true;
  if (fld_0x234_i32() != -1) {
    iVar3 = fld_0xa8_i32();
    uVar5 = stub_func_0x00a37b54(*(int *)(iVar3 + 0x60) - n1);
    uVar1 = (uint32_t)((uint64_t)uVar5 >> 0x20);
    uVar6 = stub_func_0x00a37b54(*(int *)(iVar3 + 100) - n2);
    uVar2 = (uint32_t)((uint64_t)uVar6 >> 0x20);
    uVar7 = stub_func_0x00a37b54(*(int *)(iVar3 + 0x68) - n3);
    uVar5 = stub_func_0x00a37d0c((int)uVar5,uVar1,(int)uVar5,uVar1);
    uVar6 = stub_func_0x00a37d0c((int)uVar6,uVar2,(int)uVar6,uVar2);
    uVar5 = stub_func_0x00a37d18((int)uVar5,(int)((uint64_t)uVar5 >> 0x20),(int)uVar6,
                            (int)((uint64_t)uVar6 >> 0x20));
    uVar6 = stub_func_0x00a37d0c((int)uVar7,(int)((uint64_t)uVar7 >> 0x20));
    stub_func_0x00a37d18((int)uVar5,(int)((uint64_t)uVar5 >> 0x20),(int)uVar6,
                    (int)((uint64_t)uVar6 >> 0x20));
    uVar5 = stub_func_0x00642538();
    uVar1 = stub_func_0x00a379d0(fld_0x234_u32());
    uVar2 = stub_func_0x00a37dc8((int)uVar5,(int)((uint64_t)uVar5 >> 0x20));
    iVar3 = stub_func_0x00a37d60(uVar1,uVar2);
    bVar4 = iVar3 == 0;
  }
  return bVar4;
}

// ---- followOwnerAttack @ 00683598  (_ZN9ClientMob17followOwnerAttackEP11ClientActorS1_)
uint32_t ClientMonster::followOwnerAttack(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;

  if ((__b_p1 != 0) && (__b_p2 != 0)) {
    iVar1 = stub_func_0x00a37b90(__b_p1,*(uint32_t *)((uintptr_t)iRam006835ec),
                            *(uint32_t *)((uintptr_t)iRam006835f0),0);
    if (iVar1 == 0) {
      return 1;
    }
    if ((**(int **)(iVar1 + 0x210) != iRam006835f4) &&
       ((*(int *)(iVar1 + 0x240) == 0 || (iVar1 = getTamedOwner(), __b_p2 != iVar1)))) {
      return 1;
    }
  }
  return 0;
}

// ---- tryMoveToXYZ @ 006835f8  (_ZN9ClientMob12tryMoveToXYZEiiif)
void ClientMonster::tryMoveToXYZ(int n1, int n2, int n3, float f4) {
  uint32_t __v_f4 = __fb(f4);
  stub_NavigationPath_tryMoveTo(fld_0xbc_u32());
  return;
}

// ---- calUnmountPos @ 00683618  (_ZN9ClientMob13calUnmountPosEP11ClientActor)
void ClientMonster::calUnmountPos(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int *piStack_54;
  int iStack_50;
  uint32_t uStack_4c;
  uint32_t uStack_48;
  uint32_t uStack_44;
  int iStack_40;
  int *piStack_3c;
  int iStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;

  iStack_58 = 0;
  piStack_54 = (int *)0x0;
  iStack_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0xa8_u32()) + 0x18)))(__ptr<int *>(fld_0xa8_u32()),&iStack_58);
  piVar1 = (int *)stub_ClientActor_getPosition(__b_p1);
  iVar8 = *piVar1;
  iVar9 = piVar1[1];
  iVar10 = piVar1[2];
  piVar1 = (int *)ClientActor::getPosition();
  iVar14 = (iVar8 - *piVar1) + iStack_58;
  piVar11 = (int *)((iVar9 - piVar1[1]) + (intptr_t)piStack_54);
  iVar13 = (iVar10 - piVar1[2]) + iStack_50;
  iStack_78 = *(int *)(*(int *)(__b_p1 + 0xa8) + 0x28) + 1 + iVar9;
  iStack_7c = iVar8;
  iStack_74 = iVar10;
  iStack_58 = iVar14;
  piStack_54 = piVar11;
  iStack_50 = iVar13;
  iVar2 = stub_func_0x00a37b20(iVar9,100);
  iVar6 = iVar8 + -0x96;
  piVar1 = &iStack_70;
  do {
    iVar7 = iVar6 - iVar8;
    iVar15 = iVar6;
    iVar3 = stub_func_0x00a37b20(iVar6,100,iVar7,piVar1,iVar7,iVar6,piVar11);
    piVar1 = piVar11;
    iVar12 = -0x96;
    while( true ) {
      iStack_38 = iVar13 + iVar12;
      iStack_40 = iVar14 + iVar7;
      piStack_3c = piVar1 + 0x19;
      uStack_34 = uStack_4c;
      uStack_30 = uStack_48;
      uStack_2c = uStack_44;
      iVar4 = ((World*)(uintptr_t)(fld_0x90_u32()))->checkNoGroundCollision((uintptr_t)(&iStack_40));
      iVar14 = iStack_58;
      piVar1 = piStack_54;
      iVar13 = iStack_50;
      if (iVar4 != 0) {
        iVar4 = iVar10 + iVar12;
        iVar14 = iVar2;
        if (iVar2 * -100 + iVar9 < 0) {
          iVar14 = iVar2 + -1;
        }
        iStack_68 = stub_func_0x00a37b20(iVar4,100);
        iStack_68 = iStack_68 + (iStack_68 * -100 + iVar4 >> 0x1f);
        iStack_70 = iVar3 + (iVar3 * -100 + iVar6 >> 0x1f);
        iStack_6c = iVar14;
        iVar14 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x90_u32()) + 0x78)))
                           (__ptr<int *>(fld_0x90_u32()),&iStack_70);
        if (iVar14 != 0) {
          piVar1 = __ptr<int *>(fld_0xa8_u32());
          iStack_60 = iVar9 + 100;
          iStack_64 = iVar15;
          iStack_5c = iVar4;
          ((FnPtr_t)(*(void **)(*piVar1 + 0x14)))(piVar1,&iStack_64,piVar1[3],piVar1[4]);
          return;
        }
        iVar14 = *(int *)((uintptr_t)iRam00683878);
        iStack_60 = iStack_6c + *(int *)(iVar14 + 0x34);
        iStack_5c = iStack_68 + *(int *)(iVar14 + 0x38);
        iStack_64 = *(int *)(iVar14 + 0x30) + iStack_70;
        iVar14 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x90_u32()) + 0x78)))
                           (__ptr<int *>(fld_0x90_u32()),&iStack_64);
        if ((iVar14 != 0) ||
           (iVar5 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x90_u32()) + 0x3c)))
                              (__ptr<int *>(fld_0x90_u32()),&iStack_64), iVar14 = iStack_58,
           piVar1 = piStack_54, iVar13 = iStack_50, iVar5 - 3U < 2)) {
          iStack_78 = iVar9 + 100;
          iStack_74 = iVar4;
          iStack_7c = iVar15;
          iVar14 = iStack_58;
          piVar1 = piStack_54;
          iVar13 = iStack_50;
        }
      }
      iStack_58 = iVar14;
      piStack_54 = piVar1;
      iStack_50 = iVar13;
      if (iVar12 == 0x96) break;
      iVar12 = iVar12 + 100;
    }
    iVar6 = iVar15 + 100;
    if (iVar6 == iVar8 + 0xfa) {
      piVar1 = __ptr<int *>(fld_0xa8_u32());
      ((FnPtr_t)(*(void **)(*piVar1 + 0x14)))(piVar1,&iStack_7c,piVar1[3],piVar1[4]);
      return;
    }
    piVar11 = piVar1;
  } while( true );
}

// ---- interactBlock @ 0068387c  (_ZN9ClientMob13interactBlockERK6WCoord)
uint32_t ClientMonster::interactBlock(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;
  int *piVar3;
  uint32_t extraout_r1;
  int iVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  int iVar7;
  int iVar8;
  int aiStack_100 [55];

  iVar1 = ((FnPtr_t)(*(void **)(*(int *)(uintptr_t)fld_0x90_u32() + 8)))();
  if (iVar1 == 0) {
    stub_LivingAttrib_removeBuff(fld_0xb0_u32(), uRam006839c0, 1, 0);
    uVar2 = ((FnPtr_t)(*(void **)(*(int *)(uintptr_t)fld_0x90_u32() + 0x3c)))((int *)(uintptr_t)fld_0x90_u32(),__b_p1);
    ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x2ac)))(this,2,0,0x7f);
    piVar3 = (int *)stub_BlockMaterialMgr_getMaterial(**(uint32_t **)((uintptr_t)iRam006839c4), uVar2);
    if (piVar3 != (int *)0x0) {
      aiStack_100[1] = 0;
      aiStack_100[2] = 0;
      aiStack_100[0] = 0;
      iVar1 = ((FnPtr_t)(*(void **)(*piVar3 + 0xa8)))(piVar3,fld_0x90_u32(),__b_p1,0,0,aiStack_100);
      if (iVar1 != 0) {
        iVar7 = fld_0xe0_u32();
        iVar8 = fld_0xe4_u32();
        iVar4 = piVar3[2];
        uVar2 = __fldd((uintptr_t)__b_p1, 0);
        uVar5 = __fldd((uintptr_t)__b_p1, (1) * 4);
        uVar6 = __fldd((uintptr_t)__b_p1, (2) * 4);
        0;
        iVar1 = *(int *)((uintptr_t)iRam006839c8);
        aiStack_100[0] = iVar1 + 8;
        stub_ObserverEvent_SetData_EventObj(aiStack_100, extraout_r1, iVar7, iVar8);
        ((ObserverEvent*)(uintptr_t)(aiStack_100))->SetData_Block((int)(iVar4));
        uVar2 = stub_func_0x00a379d0(uVar2);
        uVar5 = stub_func_0x00a379d0(uVar5);
        uVar6 = stub_func_0x00a379d0(uVar6);
        stub_ObserverEvent_SetData_Position(aiStack_100, uVar2, uVar5, uVar6);
        stub_ObserverEventManager_OnTriggerEvent(**(uint32_t **)((uintptr_t)iRam006839cc), ("Block.Trigger"), aiStack_100);
        ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x2ac)))(this,2,0,0x7f);
        aiStack_100[0] = iVar1 + 8;
        0;
      }
    }
  }
  return 1;
}

// ---- destroyBlock @ 006839d4  (_ZN9ClientMob12destroyBlockERK6WCoordb)
void ClientMonster::destroyBlock(uintptr_t p1, bool b2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  uint32_t *puVar4;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iVar1 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x90_u32()) + 8)))();
  iVar3 = iRam00683b04;
  if (iVar1 == 0) {
    uVar2 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x90_u32()) + 0x3c)))(__ptr<int *>(fld_0x90_u32()),__b_p1);
    puVar4 = *(uint32_t **)(iVar3 + 0x683a18);
    iVar3 = stub_DefManager_checkItemCrc(*puVar4, uVar2);
    if (iVar3 != 0) {
      ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x90_u32()) + 0x40)))(__ptr<int *>(fld_0x90_u32()),__b_p1);
      stub_BlockMaterialMgr_getMaterial(**(uint32_t **)((uintptr_t)iRam00683b08), uVar2);
      iVar3 = stub_DefManager_getBlockDef(*puVar4, uVar2, 1);
      if (b2 == 0) {
        ((World*)(uintptr_t)(__ptr<int *>(fld_0x90_u32())))->mobDestroyBlock((uintptr_t)(__b_p1));
      }
      else {
        uVar2 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x90_u32()) + 0x20)))();
        iStack_2c = __fldd((uintptr_t)__b_p1, (2) * 4) * 100 + 0x32;
        iStack_30 = __fldd((uintptr_t)__b_p1, (1) * 4) * 100 + 0x32;
        iStack_34 = __fldd((uintptr_t)__b_p1, 0) * 100 + 0x32;
        stub_EffectManager_playBlockDestroyEffect(uVar2, 0, &iStack_34, 0, 0x28, 0);
        ((World*)(uintptr_t)(fld_0x90_u32()))->mobDestroyBlock((uintptr_t)(__b_p1));
        iStack_2c = __fldd((uintptr_t)__b_p1, (2) * 4) * 100 + 0x32;
        iStack_34 = __fldd((uintptr_t)__b_p1, 0) * 100 + 0x32;
        iStack_30 = __fldd((uintptr_t)__b_p1, (1) * 4) * 100 + 0x32;
        if (*(char *)(iVar3 + 0xf8) != '\0') {
          uVar2 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x90_u32()) + 0x20)))();
          if (*(char *)(iVar3 + 0xf8) == '\0') {
            iVar3 = (intptr_t)(uintptr_t)("blockd.grass");
          }
          else {
            iVar3 = iVar3 + 0xf8;
          }
          stub_EffectManager_playSound(uVar2, &iStack_34, iVar3, 1, 3);
        }
      }
    }
  }
  return;
}

// ---- showSkin @ 00683b10  (_ZN9ClientMob8showSkinEPKcb)
void ClientMonster::showSkin(uintptr_t p1, bool b2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  if (fld_0x70_i32() != 0) {
    stub_ActorBody_showSkin();
  }
  return;
}

// ---- addBagsItem @ 00683b20  (_ZN9ClientMob11addBagsItemEii)
uint32_t ClientMonster::addBagsItem(int n1, int n2) {
  int iVar1;
  int *piVar2;
  uint32_t uVar3;

  uVar3 = fld_0xb0_u32();
  iVar1 = ((MobAttrib*)(uintptr_t)(uVar3))->getBags();
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    piVar2 = (int *)((MobAttrib*)(uintptr_t)(uVar3))->getBags();
    uVar3 = ((FnPtr_t)(*(void **)(*piVar2 + 0x2c)))
                      (piVar2,n1,n2,0xffffffff,0,0,0,(uintptr_t)iRam00683b60);
  }
  return uVar3;
}

// ---- getCurToolID @ 00683b64  (_ZN9ClientMob12getCurToolIDEv)
void ClientMonster::getCurToolID(uint32_t v1, uint32_t v2, uint32_t v3) {
  getEquipItem((int)(uintptr_t)(5));
  return;
}

// ---- playBlockPlaceSound @ 00683b70  (_ZN9ClientMob19playBlockPlaceSoundEiiii)
void ClientMonster::playBlockPlaceSound(int n1, int n2, int n3, int n4) {
  int iVar1;
  uint32_t uVar2;
  int iStack_24;
  int iStack_20;
  int iStack_1c;

  iVar1 = stub_DefManager_getBlockDef(**(uint32_t **)((uintptr_t)iRam00683be4), n1, 1);
  iStack_1c = n4 * 100 + 0x32;
  iStack_24 = n2 * 100 + 0x32;
  iStack_20 = n3 * 100 + 0x32;
  if (*(char *)(iVar1 + 0x138) == '\0') {
    if (*(char *)(iVar1 + 0xf8) == '\0') {
      iVar1 = (intptr_t)(uintptr_t)("blockd.grass");
    }
    else {
      iVar1 = iVar1 + 0xf8;
    }
  }
  else {
    iVar1 = iVar1 + 0x138;
  }
  uVar2 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x90_u32()) + 0x20)))();
  stub_EffectManager_playSound(uVar2, &iStack_24, iVar1, 2, 3);
  return;
}

// ---- playBlockDigSound @ 00683bec  (_ZN9ClientMob17playBlockDigSoundEiiii)
void ClientMonster::playBlockDigSound(int n1, int n2, int n3, int n4) {
  int iVar1;
  uint32_t uVar2;
  int iStack_24;
  int iStack_20;
  int iStack_1c;

  iVar1 = stub_DefManager_getBlockDef(**(uint32_t **)((uintptr_t)iRam00683c4c), n1, 1);
  iStack_1c = n4 * 100 + 0x32;
  iStack_24 = n2 * 100 + 0x32;
  iStack_20 = n3 * 100 + 0x32;
  if (*(char *)(iVar1 + 0xf8) == '\0') {
    iVar1 = (intptr_t)(uintptr_t)("blockd.grass");
  }
  else {
    iVar1 = iVar1 + 0xf8;
  }
  uVar2 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x90_u32()) + 0x20)))();
  stub_EffectManager_playSound(uVar2, &iStack_24, iVar1, 1, 3);
  return;
}

// ---- addCurToolDuration @ 00683c54  (_ZN9ClientMob18addCurToolDurationEi)
void ClientMonster::addCurToolDuration(int n1) {
  int iVar1;
  int *piVar2;

  if ((this != 0) && (piVar2 = __ptr<int *>(fld_0xb0_u32()), piVar2 != (int *)0x0)) {
    iVar1 = ((FnPtr_t)(*(void **)(*piVar2 + 0x48)))(piVar2,5);
    if ((*(uint32_t **)(iVar1 + 0x24) != (uint32_t *)0x0) &&
       ((iVar1 = stub_DefManager_getToolDef(**(uint32_t **)((uintptr_t)iRam00683c98), **(uint32_t **)(iVar1 + 0x24)), iVar1 != 0 &&
        (0 < *(int *)(iVar1 + 100))))) {
      stub_MobAttrib_onCurToolUsed(fld_0xb0_u32(), n1);
    }
  }
  return;
}

// ---- removeItemInNormalPack @ 00683c9c  (_ZN9ClientMob22removeItemInNormalPackEii)
int ClientMonster::removeItemInNormalPack(int n1, int n2) {
  int iVar1;
  int iVar2;

  iVar1 = ((MobAttrib*)(uintptr_t)(fld_0xb0_u32()))->getBags();
  if ((iVar1 == 0) || (iVar2 = stub_PackContainer_getItemCount(iVar1, n1), iVar2 < 1)) {
    iVar2 = 0;
  }
  else {
    if (n2 < iVar2) {
      iVar2 = n2;
    }
    stub_PackContainer_removeItemByCount(iVar1, n1, iVar2);
  }
  return iVar2;
}

// ---- shortcutItemUsed @ 00683cd4  (_ZN9ClientMob16shortcutItemUsedEb)
void ClientMonster::shortcutItemUsed(bool b1, uint32_t v2, uint32_t v3) {
  stub_MobAttrib_onCurToolUsed(fld_0xb0_u32(), 0xffffffff, v2, 0xb0, v3);
  return;
}

// ---- getInteractNum @ 00683ce4  (_ZN9ClientMob14getInteractNumEv)
int ClientMonster::getInteractNum() {
  return (fld_0x28c_i32() - fld_0x288_i32() >> 2) * -0x55555555;
}

// ---- getInteractDef @ 00683d0c  (_ZN9ClientMob14getInteractDefEi)
int ClientMonster::getInteractDef(int n1) {
  return fld_0x288_i32() + n1 * 0xc;
}

// ---- getMonsterDef @ 00683d1c  (_ZN9ClientMob13getMonsterDefEv)
uint32_t ClientMonster::getMonsterDef() {
  return fld_0x210_u32();
}

// ---- placeBlock @ 00683d24  (_ZN9ClientMob10placeBlockEiiiiifff)
uint32_t ClientMonster::placeBlock(int n1, int n2, int n3, int n4, int n5, float f6, float f7, float f8) {
  uint32_t __v_f6 = __fb(f6);
  uint32_t __v_f7 = __fb(f7);
  uint32_t __v_f8 = __fb(f8);
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  piVar5 = (int *)(uintptr_t)fld_0x90_u32();
  iStack_44 = n4;
  iStack_3c = 0;
  iStack_38 = 0;
  iStack_40 = 0;
  iStack_4c = n2;
  iStack_48 = n3;
  iVar1 = ((World*)(uintptr_t)(piVar5))->canPlaceActorOnSide((int)(n1),(uintptr_t)(&iStack_4c),(bool)(0),(int)(n5),(uintptr_t)(0),(uintptr_t)(&iStack_40),(bool)(0));
  if (iVar1 == 0) {
    iStack_3c = 0;
    iStack_38 = 0;
    iStack_40 = 0;
    iVar4 = ((World*)(uintptr_t)(piVar5))->canPlaceActorOnSide((int)(n1),(uintptr_t)(&iStack_4c),(bool)(0),(int)(n5),(uintptr_t)(this),(uintptr_t)(&iStack_40),(bool)(0));
    if (iVar4 == 0) {
      return 0;
    }
    piVar2 = (int *)(uintptr_t)fld_0xa8_u32();
    if ((char)piVar2[0x2a] == '\0') {
      return 0;
    }
    iStack_40 = iVar1;
    iStack_3c = iVar1;
    iStack_38 = iVar1;
    iStack_34 = iVar1;
    iStack_30 = iVar1;
    iStack_2c = iVar1;
    ((FnPtr_t)(*(void **)(*piVar2 + 0x18)))(piVar2,&iStack_40);
    iStack_3c = iStack_3c + 100;
    if ((((iStack_40 < iStack_4c * 100 + 100) && (iStack_3c < iStack_48 * 100 + 100)) &&
        (iStack_38 < iStack_44 * 100 + 100)) &&
       (((iStack_4c * 100 < iStack_40 + iStack_34 && (iStack_48 * 100 < iStack_3c + iStack_30)) &&
        (iStack_44 * 100 < iStack_2c + iStack_38)))) {
      return 0;
    }
    iVar1 = stub_World_checkNoCollisionBoundBox(piVar5, &iStack_40, this);
    if (iVar1 == 0) {
      return 0;
    }
    ((FnPtr_t)(*(void **)(*(int *)(uintptr_t)fld_0xa8_u32() + 100)))();
    ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x224)))(this,fld_0xa8_u32() + 0x7c,0,0);
  }
  piVar2 = (int *)stub_BlockMaterialMgr_getMaterial(**(uint32_t **)((uintptr_t)iRam00683f20), n1);
  uVar3 = ((FnPtr_t)(*(void **)(*piVar2 + 0x9c)))(piVar2,piVar5,&iStack_4c,n5,__v_f6,__v_f7,__v_f8,0);
  if ((int)uVar3 < 0) {
    return 0;
  }
  ((FnPtr_t)(*(void **)(*piVar5 + 0x44)))(piVar5,&iStack_4c,n1,uVar3,3,0);
  stub_MobAttrib_onCurToolUsed(fld_0xb0_u32(), 0xffffffff);
  iVar1 = stub_DefManager_getBlockDef(**(uint32_t **)((uintptr_t)iRam00683f24), n1, 1);
  if (1 < *(int *)(iVar1 + 0x50)) {
    iVar4 = 1;
    do {
      iStack_40 = iStack_4c;
      iStack_3c = iVar4 + iStack_48;
      iVar4 = iVar4 + 1;
      iStack_38 = iStack_44;
      ((FnPtr_t)(*(void **)(*piVar5 + 0x44)))(piVar5,&iStack_40,n1,uVar3 | 8,3,0);
    } while (iVar4 < *(int *)(iVar1 + 0x50));
  }
  playBlockPlaceSound((int)(uintptr_t)(n1), (int)(uintptr_t)(iStack_4c), (int)(uintptr_t)(iStack_48), (int)(uintptr_t)(iStack_44));
  return 1;
}

// ---- applyDisplayName @ 00683f28  (_ZN9ClientMob16applyDisplayNameEv)
void ClientMonster::applyDisplayName() {
  int iVar1;
  int iVar2;
  uint32_t uVar3;
  int iVar4;
  char cVar5;
  int aiStack_214 [128];

  iVar1 = iRam006840dc;
  if ((fld_0x70_u32() != 0) && (fld_0x210_u32() != 0)) {
    iVar2 = (intptr_t)aiStack_214 + iRam006840dc + 0x204;
    stub_func_0x00a37990(iVar2,fld_0x210_u32() + 0x10);
    cVar5 = *(char *)(fld_0x210_u32() + 0x438);
    if (cVar5 == '\0') {
      iVar4 = stub_func_0x00a37b3c(((uintptr_t)this) + 0xae,(uintptr_t)iRam006840f0);
      if (iVar4 != 0) {
        stub_func_0x00a37a18(iVar2,((uintptr_t)this) + 0xae);
        cVar5 = '\x01';
      }
    }
    stub_ActorBody_setDispayName(fld_0x70_u32(), *(uint32_t *)((intptr_t)aiStack_214 + iVar1 + 0x204), 0, 0);
    iVar2 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x140)))(this);
    if (iVar2 == 0x4c) {
      iVar2 = getTamedOwner();
      if (iVar2 == 0) {
        stub_func_0x00a37b14(*(int *)(fld_0x70_u32() + 0x120) + 0x1b0,(uintptr_t)iRam006840fc,0);
      }
      else {
        iVar2 = (intptr_t)aiStack_214 + iVar1 + 0x208;
        stub_func_0x0064240c(iVar2,0,0x200);
        getTamedOwner();
        uVar3 = stub_ClientPlayer_getNickname();
        stub_func_0x00642448(iVar2,("#c30c22c<%s>#n"),uVar3);
        uVar3 = stub_func_0x00642430(iVar2);
        stub_func_0x00a37b14(*(int *)(fld_0x70_u32() + 0x120) + 0x1b0,iVar2,uVar3);
      }
    }
    else {
      stub_func_0x00a37b14(*(int *)(fld_0x70_u32() + 0x120) + 0x1b0,(uintptr_t)iRam006840e0,0);
      stub_Text3D_setDescVisible(*(uint32_t *)(fld_0x70_u32() + 0x120), *(uint8_t *)(fld_0x210_u32() + iRam006840e4));
      iVar2 = *(int *)(fld_0x70_u32() + 0x120);
      iVar4 = *(int *)(fld_0x210_u32() + iRam006840e8);
      if (iVar4 == 0) {
        stub_func_0x00a37b14(iVar2 + 0x118,(uintptr_t)iRam006840f4,0);
      }
      else {
        uVar3 = stub_func_0x00642430(iVar4);
        stub_func_0x00a37b14(iVar2 + 0x118,iVar4,uVar3);
      }
    }
    stub_Text3D_setVisible(*(uint32_t *)(fld_0x70_u32() + 0x120), cVar5);
    stub_Text3D_setTextColor(*(uint32_t *)(fld_0x70_u32() + 0x120), 0xef, 0x80, 0x12);
    *(uint8_t *)(*(int *)(fld_0x70_u32() + 0x120) + 0x126) = 1;
    iVar2 = *(int *)((intptr_t)aiStack_214 + iVar1 + 0x204);
    iVar4 = iVar2 + -0xc;
    if ((iVar4 != *(int *)((uintptr_t)iRam006840ec)) &&
       (iVar2 = stub_func_0x00a3795c(iVar2 + -4,0xffffffff), iVar2 < 1)) {
      stub_func_0x00a3796c(iVar4,(intptr_t)aiStack_214 + iVar1 + 0x208);
    }
  }
  return;
}

// ---- setTamedOwnerUin @ 00684104  (_ZN9ClientMob16setTamedOwnerUinEi)
void ClientMonster::setTamedOwnerUin(int n1) {
  int iVar1;

  fld_0x240_u32() = n1;
  fld_0x208_u8() = 1;
  iVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x140)))();
  if (iVar1 == 0x4c) {
    applyDisplayName();
  }
  return;
}

// ---- mobTamed @ 00684130  (_ZN9ClientMob8mobTamedEii)
void ClientMonster::mobTamed(int n1, int n2) {
  uint8_t bVar1;
  int *piVar2;
  int *piVar3;
  uint32_t uVar4;
  int iVar5;

  piVar2 = (int *)createFromDef(n2,0);
  setTamedOwnerUin((int)(uintptr_t)(piVar2));
  piVar3 = (int *)piVar2[0x2a];
  ((FnPtr_t)(*(void **)(*piVar3 + 0x14)))(piVar3,fld_0xa8_i32() + 0x3c,piVar3[3],piVar3[4]);
  uVar4 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x90_u32()) + 0xa8)))();
  stub_ClientActorMgr_spawnActor(uVar4, piVar2);
  ((FnPtr_t)(*(void **)(*piVar2 + 0x2ac)))(piVar2,0x1d,0,0x7f);
  playTameEffect((bool)(uintptr_t)(piVar2));
  uVar4 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x90_u32()) + 0xa8)))();
  piVar2 = (int *)stub_ClientActorMgr_findPlayerByUin(uVar4, n1);
  if (piVar2 != (int *)0x0) {
    ((FnPtr_t)(*(void **)(*piVar2 + 0x2ec)))(piVar2,1,9,*__ptr<uint32_t *>(fld_0x210_u32()),1);
    ((FnPtr_t)(*(void **)(*piVar2 + 0x2f0)))(piVar2,*(uint32_t *)(fld_0x210_i32() + 0x430));
    uVar4 = *__ptr<uint32_t *>(fld_0x210_u32());
    bVar1 = ((FnPtr_t)(*(void **)(*piVar2 + 0x300)))(piVar2);
    stub_ClientPlayer_addSFActivity(piVar2, 2, uVar4, 1, bVar1 ^ 1);
  }
  fld_0x248_u8() = 0;
  ClientActor::setNeedClear(0);
  if (*__ptr<int *>(fld_0x210_u32()) == iRam00684238) {
    uVar4 = stub_StatisticsTools_getInstance();
    iVar5 = (uintptr_t)iRam0068423c;
    stub_StatisticsTools_gameEvent(uVar4, ("Tame"), ("MonsterName"), *(uint32_t *)(fld_0x210_i32() + 0x10), iVar5, iVar5, iVar5, iVar5);
  }
  return;
}

// ---- addAiTaskSwimming @ 00684248  (_ZN9ClientMob17addAiTaskSwimmingEi)
void ClientMonster::addAiTaskSwimming(int n1) {
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0xc);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskRandSwim @ 0068429c  (_ZN9ClientMob17addAiTaskRandSwimEii)
void ClientMonster::addAiTaskRandSwim(int n1, int n2) {
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x24);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskFearPlayer @ 006842fc  (_ZN9ClientMob19addAiTaskFearPlayerEiif)
void ClientMonster::addAiTaskFearPlayer(int n1, int n2, float f3) {
  uint32_t __v_f3 = __fb(f3);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x1c);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskFishBeg @ 00684364  (_ZN9ClientMob16addAiTaskFishBegEiiib)
void ClientMonster::addAiTaskFishBeg(int n1, int n2, int n3, bool b4) {
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x38);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskFishAttack @ 006843e0  (_ZN9ClientMob19addAiTaskFishAttackEibf)
void ClientMonster::addAiTaskFishAttack(int n1, bool b2, float f3) {
  uint32_t __v_f3 = __fb(f3);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x28);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskTransfiguration @ 00684448  (_ZN9ClientMob24addAiTaskTransfigurationEiii)
void ClientMonster::addAiTaskTransfiguration(int n1, int n2, int n3) {
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x18);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskRestrictSun @ 006844b0  (_ZN9ClientMob20addAiTaskRestrictSunEi)
void ClientMonster::addAiTaskRestrictSun(int n1) {
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0xc);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskFleeSun @ 00684504  (_ZN9ClientMob16addAiTaskFleeSunEif)
void ClientMonster::addAiTaskFleeSun(int n1, float f2) {
  uint32_t __v_f2 = __fb(f2);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x1c);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskSit @ 00684564  (_ZN9ClientMob12addAiTaskSitEi)
void ClientMonster::addAiTaskSit(int n1) {
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0xc);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskAtk @ 006845b8  (_ZN9ClientMob12addAiTaskAtkEiibf)
void ClientMonster::addAiTaskAtk(int n1, int n2, bool b3, float f4) {
  uint32_t __v_f4 = __fb(f4);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x24);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskArrowAttack @ 00684628  (_ZN9ClientMob20addAiTaskArrowAttackEifiiib)
void ClientMonster::addAiTaskArrowAttack(int n1, float f2, int n3, int n4, int n5, bool b6) {
  uint32_t __v_f2 = __fb(f2);
  uint32_t uVar1;
  uint32_t uVar2;
  int iVar3;

  iVar3 = fld_0x254_i32();
  if (iVar3 == 0) {
    iVar3 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar3;
  }
  uVar1 = stub_func_0x00a37a0c(0x50);
  uVar2 = stub_func_0x00a379d0(n5);
  0;
  stub_AITask_addTask(iVar3, n1, uVar1);
  return;
}

// ---- addAiTaskProjectileAttack @ 006846b0  (_ZN9ClientMob25addAiTaskProjectileAttackEifiiiifii)
void ClientMonster::addAiTaskProjectileAttack(int n1, float f2, int n3, int n4, int n5, int n6, float f7, int n8, int n9) {
  uint32_t __v_f2 = __fb(f2);
  uint32_t __v_f7 = __fb(f7);
  uint32_t uVar1;
  uint32_t uVar2;
  int iVar3;

  iVar3 = fld_0x254_i32();
  if (iVar3 == 0) {
    iVar3 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar3;
  }
  uVar1 = stub_func_0x00a37a0c(0x50);
  uVar2 = stub_func_0x00a379d0(n5);
  0;
  stub_AITask_addTask(iVar3, n1, uVar1);
  return;
}

// ---- addAiTaskPetFollowOwner @ 0068473c  (_ZN9ClientMob23addAiTaskPetFollowOwnerEifii)
void ClientMonster::addAiTaskPetFollowOwner(int n1, float f2, int n3, int n4) {
  uint32_t __v_f2 = __fb(f2);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x20);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskFollowOwner @ 006847ac  (_ZN9ClientMob20addAiTaskFollowOwnerEifiii)
void ClientMonster::addAiTaskFollowOwner(int n1, float f2, int n3, int n4, int n5) {
  uint32_t __v_f2 = __fb(f2);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x24);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskWander @ 00684820  (_ZN9ClientMob15addAiTaskWanderEifib)
void ClientMonster::addAiTaskWander(int n1, float f2, int n3, bool b4) {
  uint32_t __v_f2 = __fb(f2);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x28);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskPetWander @ 0068489c  (_ZN9ClientMob18addAiTaskPetWanderEifi)
void ClientMonster::addAiTaskPetWander(int n1, float f2, int n3) {
  uint32_t __v_f2 = __fb(f2);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x20);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAIHomeRankWander @ 00684904  (_ZN9ClientMob19addAIHomeRankWanderEifi)
void ClientMonster::addAIHomeRankWander(int n1, float f2, int n3) {
  uint32_t __v_f2 = __fb(f2);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x24);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskBeg @ 0068496c  (_ZN9ClientMob12addAiTaskBegEiii)
void ClientMonster::addAiTaskBeg(int n1, int n2, int n3) {
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x28);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskBegEx @ 006849d4  (_ZN9ClientMob14addAiTaskBegExEiPci)
void ClientMonster::addAiTaskBegEx(int n1, uintptr_t p2, int n3) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x30);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskWatchClosest @ 00684a3c  (_ZN9ClientMob21addAiTaskWatchClosestEiii)
void ClientMonster::addAiTaskWatchClosest(int n1, int n2, int n3) {
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x28);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskLookIdle @ 00684aa4  (_ZN9ClientMob17addAiTaskLookIdleEii)
void ClientMonster::addAiTaskLookIdle(int n1, int n2) {
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x28);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskBreakDoor @ 00684b04  (_ZN9ClientMob18addAiTaskBreakDoorEi)
void ClientMonster::addAiTaskBreakDoor(int n1) {
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x30);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskMoveTowardsRestriction @ 00684b58  (_ZN9ClientMob31addAiTaskMoveTowardsRestrictionEif)
void ClientMonster::addAiTaskMoveTowardsRestriction(int n1, float f2) {
  uint32_t __v_f2 = __fb(f2);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x1c);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskPanic @ 00684bb8  (_ZN9ClientMob14addAiTaskPanicEiff)
void ClientMonster::addAiTaskPanic(int n1, float f2, float f3) {
  uint32_t __v_f2 = __fb(f2);
  uint32_t __v_f3 = __fb(f3);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x28);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskTempt @ 00684c20  (_ZN9ClientMob14addAiTaskTemptEifib)
void ClientMonster::addAiTaskTempt(int n1, float f2, int n3, bool b4) {
  uint32_t __v_f2 = __fb(f2);
  uint32_t uVar1;

  if (fld_0x254_i32() == 0) {
    uVar1 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_u32() = uVar1;
  }
  uVar1 = stub_func_0x00a37a0c(0x38);
  0;
  fld_0x29c_u32() = uVar1;
  stub_AITask_addTask(fld_0x254_u32(), n1, uVar1);
  return;
}

// ---- removeAiTaskTempt @ 00684c98  (_ZN9ClientMob17removeAiTaskTemptEP6AIBase)
void ClientMonster::removeAiTaskTempt(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  if ((fld_0x254_i32() != 0) && (fld_0x29c_i32() != 0)) {
    stub_AITask_removeTask(fld_0x254_i32());
    fld_0x29c_u32() = 0;
  }
  return;
}

// ---- addAiLeapAtTarget @ 00684cbc  (_ZN9ClientMob17addAiLeapAtTargetEifii)
void ClientMonster::addAiLeapAtTarget(int n1, float f2, int n3, int n4) {
  uint32_t __v_f2 = __fb(f2);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x24);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiMate @ 00684d2c  (_ZN9ClientMob9addAiMateEifii)
void ClientMonster::addAiMate(int n1, float f2, int n3, int n4) {
  uint32_t __v_f2 = __fb(f2);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x40);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiLoggerHeads @ 00684d9c  (_ZN9ClientMob16addAiLoggerHeadsEifi)
void ClientMonster::addAiLoggerHeads(int n1, float f2, int n3) {
  uint32_t __v_f2 = __fb(f2);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x20);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskFollowParent @ 00684e04  (_ZN9ClientMob21addAiTaskFollowParentEif)
void ClientMonster::addAiTaskFollowParent(int n1, float f2) {
  uint32_t __v_f2 = __fb(f2);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x20);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskBoomAtk @ 00684e64  (_ZN9ClientMob16addAiTaskBoomAtkEi)
void ClientMonster::addAiTaskBoomAtk(int n1) {
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x20);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskEatGrass @ 00684eb8  (_ZN9ClientMob17addAiTaskEatGrassEi)
void ClientMonster::addAiTaskEatGrass(int n1) {
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x14);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskSleep @ 00684f0c  (_ZN9ClientMob14addAiTaskSleepEiii)
void ClientMonster::addAiTaskSleep(int n1, int n2, int n3) {
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x18);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskFollowDirection @ 00684f74  (_ZN9ClientMob24addAiTaskFollowDirectionEif)
void ClientMonster::addAiTaskFollowDirection(int n1, float f2) {
  uint32_t __v_f2 = __fb(f2);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x4c);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskLayEggs @ 00684fd4  (_ZN9ClientMob16addAiTaskLayEggsEiiPKciiiiii)
void ClientMonster::addAiTaskLayEggs(int n1, int n2, uintptr_t p3, int n4, int n5, int n6, int n7, int n8, int n9) {
  uintptr_t __b_p3 = (uintptr_t)p3;
  uint32_t uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int aiStack_48 [4];
  uint32_t auStack_38 [5];

  iVar4 = fld_0x254_i32();
  if (iVar4 == 0) {
    iVar4 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar4;
  }
  aiStack_48[0] = n4;
  auStack_38[0] = n5;
  if (n6 < 1) {
    iVar2 = 1;
  }
  else {
    iVar2 = 2;
    aiStack_48[1] = n6;
    auStack_38[1] = n7;
  }
  iVar3 = iVar2;
  if (0 < n8) {
    iVar3 = iVar2 + 1;
    aiStack_48[iVar2] = n8;
    auStack_38[iVar2] = n9;
  }
  uVar1 = stub_func_0x00a37a0c(0x44);
  0;
  stub_AITask_addTask(iVar4, n1, uVar1);
  return;
}

// ---- addAiTaskLayEggInNest @ 00685084  (_ZN9ClientMob21addAiTaskLayEggInNestEiiii)
void ClientMonster::addAiTaskLayEggInNest(int n1, int n2, int n3, int n4) {
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x2c);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskHatch @ 006850f4  (_ZN9ClientMob14addAiTaskHatchEiii)
void ClientMonster::addAiTaskHatch(int n1, int n2, int n3) {
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x24);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskEatFeedBlock @ 0068515c  (_ZN9ClientMob21addAiTaskEatFeedBlockEiii)
void ClientMonster::addAiTaskEatFeedBlock(int n1, int n2, int n3) {
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x24);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskMilking @ 006851c4  (_ZN9ClientMob16addAiTaskMilkingEi)
void ClientMonster::addAiTaskMilking(int n1) {
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x10);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskPetPlayToPlayer @ 00685218  (_ZN9ClientMob24addAiTaskPetPlayToPlayerEiiiiiifPKc)
void ClientMonster::addAiTaskPetPlayToPlayer(int n1, int n2, int n3, int n4, int n5, int n6, float f7, uintptr_t p8) {
  uintptr_t __b_p8 = (uintptr_t)p8;
  uint32_t __v_f7 = __fb(f7);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x40);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskPetDanceToPlayer @ 00685298  (_ZN9ClientMob25addAiTaskPetDanceToPlayerEiiiiif)
void ClientMonster::addAiTaskPetDanceToPlayer(int n1, int n2, int n3, int n4, int n5, float f6) {
  uint32_t __v_f6 = __fb(f6);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x40);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskTargetOnwnerHurtee @ 00685310  (_ZN9ClientMob27addAiTaskTargetOnwnerHurteeEi)
void ClientMonster::addAiTaskTargetOnwnerHurtee(int n1) {
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x258_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x258_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x18);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskTargetOnwnerHurter @ 00685364  (_ZN9ClientMob27addAiTaskTargetOnwnerHurterEi)
void ClientMonster::addAiTaskTargetOnwnerHurter(int n1) {
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x258_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x258_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x18);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskTargetHurtee @ 006853b8  (_ZN9ClientMob21addAiTaskTargetHurteeEibb)
void ClientMonster::addAiTaskTargetHurtee(int n1, bool b2, bool b3) {
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x258_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x258_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x1c);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskTargetNonTamed @ 00685420  (_ZN9ClientMob23addAiTaskTargetNonTamedEiii)
void ClientMonster::addAiTaskTargetNonTamed(int n1, int n2, int n3) {
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x258_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x258_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x28);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskTargetSpecificEntity @ 00685488  (_ZN9ClientMob29addAiTaskTargetSpecificEntityEiii)
void ClientMonster::addAiTaskTargetSpecificEntity(int n1, int n2, int n3) {
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x258_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x258_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x28);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskTargetNearest @ 006854f0  (_ZN9ClientMob22addAiTaskTargetNearestEiibff)
void ClientMonster::addAiTaskTargetNearest(int n1, int n2, bool b3, float f4, float f5) {
  uint32_t __v_f4 = __fb(f4);
  uint32_t __v_f5 = __fb(f5);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x258_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x258_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x30);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskClosestDance @ 00685564  (_ZN9ClientMob21addAiTaskClosestDanceEiiifiiii)
void ClientMonster::addAiTaskClosestDance(int n1, int n2, int n3, float f4, int n5, int n6, int n7, int n8) {
  uint32_t __v_f4 = __fb(f4);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x258_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x258_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x30);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTargetMutate @ 006855e4  (_ZN9ClientMob17addAiTargetMutateEiiiibi)
void ClientMonster::addAiTargetMutate(int n1, int n2, int n3, int n4, bool b5, int n6) {
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x258_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x258_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x30);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAITaskToppleOver @ 00685670  (_ZN9ClientMob19addAITaskToppleOverEi)
void ClientMonster::addAITaskToppleOver(int n1) {
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0xc);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAITaskSitbyItem @ 006856c4  (_ZN9ClientMob18addAITaskSitbyItemEif)
void ClientMonster::addAITaskSitbyItem(int n1, float f2) {
  uint32_t __v_f2 = __fb(f2);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x20);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskEatLeaf @ 00685724  (_ZN9ClientMob16addAiTaskEatLeafEiii)
void ClientMonster::addAiTaskEatLeaf(int n1, int n2, int n3) {
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x1c);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAITaskEatFlower @ 0068578c  (_ZN9ClientMob18addAITaskEatFlowerEiii)
void ClientMonster::addAITaskEatFlower(int n1, int n2, int n3) {
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x1c);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskRide @ 006857f4  (_ZN9ClientMob13addAiTaskRideEiii)
void ClientMonster::addAiTaskRide(int n1, int n2, int n3) {
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x20);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskKickAway @ 0068585c  (_ZN9ClientMob17addAiTaskKickAwayEiiii)
void ClientMonster::addAiTaskKickAway(int n1, int n2, int n3, int n4) {
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x38);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskMakeTrouble @ 006858cc  (_ZN9ClientMob20addAiTaskMakeTroubleEiiiffb)
void ClientMonster::addAiTaskMakeTrouble(int n1, int n2, int n3, float f4, float f5, bool b6) {
  uint32_t __v_f4 = __fb(f4);
  uint32_t __v_f5 = __fb(f5);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x34);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAIGetSpecialAttackattr @ 00685950  (_ZN9ClientMob25addAIGetSpecialAttackattrEiiif)
void ClientMonster::addAIGetSpecialAttackattr(int n1, int n2, int n3, float f4) {
  uint32_t __v_f4 = __fb(f4);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x2c);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAISitBlock @ 006859c0  (_ZN9ClientMob13addAISitBlockEiiifi)
void ClientMonster::addAISitBlock(int n1, int n2, int n3, float f4, int n5) {
  uint32_t __v_f4 = __fb(f4);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x34);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAILoveBlock @ 00685a34  (_ZN9ClientMob14addAILoveBlockEiiif)
void ClientMonster::addAILoveBlock(int n1, int n2, int n3, float f4) {
  uint32_t __v_f4 = __fb(f4);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x2c);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAITargetFollowingPlayer @ 00685aa4  (_ZN9ClientMob26addAITargetFollowingPlayerEiibi)
void ClientMonster::addAITargetFollowingPlayer(int n1, int n2, bool b3, int n4) {
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x40);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAIHoldMonster @ 00685b14  (_ZN9ClientMob16addAIHoldMonsterEiii)
void ClientMonster::addAIHoldMonster(int n1, int n2, int n3) {
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x38);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAICeilingAtk @ 00685b7c  (_ZN9ClientMob15addAICeilingAtkEii)
void ClientMonster::addAICeilingAtk(int n1, int n2) {
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x30);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAIGoCeiling @ 00685bdc  (_ZN9ClientMob14addAIGoCeilingEii)
void ClientMonster::addAIGoCeiling(int n1, int n2) {
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x10);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAITaskSpecialAct @ 00685c3c  (_ZN9ClientMob19addAITaskSpecialActEiiiii)
void ClientMonster::addAITaskSpecialAct(int n1, int n2, int n3, int n4, int n5) {
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x20);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAITaskHungry @ 00685cb0  (_ZN9ClientMob15addAITaskHungryEii)
void ClientMonster::addAITaskHungry(int n1, int n2) {
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x10);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskFlyAttack @ 00685d10  (_ZN9ClientMob18addAiTaskFlyAttackEibfii)
void ClientMonster::addAiTaskFlyAttack(int n1, bool b2, float f3, int n4, int n5) {
  uint32_t __v_f3 = __fb(f3);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x30);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskRandFly @ 00685d84  (_ZN9ClientMob16addAiTaskRandFlyEiiii)
void ClientMonster::addAiTaskRandFly(int n1, int n2, int n3, int n4) {
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x3c);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskFlyBeg @ 00685df4  (_ZN9ClientMob15addAiTaskFlyBegEiiib)
void ClientMonster::addAiTaskFlyBeg(int n1, int n2, int n3, bool b4) {
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x38);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskFlyLoveBlock @ 00685e70  (_ZN9ClientMob21addAiTaskFlyLoveBlockEiiifi)
void ClientMonster::addAiTaskFlyLoveBlock(int n1, int n2, int n3, float f4, int n5) {
  uint32_t __v_f4 = __fb(f4);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x34);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAITaskFearItem @ 00685ee4  (_ZN9ClientMob17addAITaskFearItemEifii)
void ClientMonster::addAITaskFearItem(int n1, float f2, int n3, int n4) {
  uint32_t __v_f2 = __fb(f2);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x40);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAITaskDissolvedByItem @ 00685f54  (_ZN9ClientMob24addAITaskDissolvedByItemEifi)
void ClientMonster::addAITaskDissolvedByItem(int n1, float f2, int n3) {
  uint32_t __v_f2 = __fb(f2);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x2c);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskItemPanic @ 00685fbc  (_ZN9ClientMob18addAiTaskItemPanicEifiiiii)
void ClientMonster::addAiTaskItemPanic(int n1, float f2, int n3, int n4, int n5, int n6, int n7) {
  uint32_t __v_f2 = __fb(f2);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x38);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskPlayerPanic @ 00686038  (_ZN9ClientMob20addAiTaskPlayerPanicEifiii)
void ClientMonster::addAiTaskPlayerPanic(int n1, float f2, int n3, int n4, int n5) {
  uint32_t __v_f2 = __fb(f2);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x30);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskSeparate @ 006860ac  (_ZN9ClientMob17addAiTaskSeparateEii)
void ClientMonster::addAiTaskSeparate(int n1, int n2) {
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x10);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskSeparatePanic @ 0068610c  (_ZN9ClientMob22addAiTaskSeparatePanicEifi)
void ClientMonster::addAiTaskSeparatePanic(int n1, float f2, int n3) {
  uint32_t __v_f2 = __fb(f2);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x20);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskCombine @ 00686174  (_ZN9ClientMob16addAiTaskCombineEifiiiff)
void ClientMonster::addAiTaskCombine(int n1, float f2, int n3, int n4, int n5, float f6, float f7) {
  uint32_t __v_f2 = __fb(f2);
  uint32_t __v_f6 = __fb(f6);
  uint32_t __v_f7 = __fb(f7);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x38);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskWizardFly @ 006861f0  (_ZN9ClientMob18addAiTaskWizardFlyEiiiii)
void ClientMonster::addAiTaskWizardFly(int n1, int n2, int n3, int n4, int n5) {
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x40);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskWizardAttack @ 00686264  (_ZN9ClientMob21addAiTaskWizardAttackEifiiiiiiii)
void ClientMonster::addAiTaskWizardAttack(int n1, float f2, int n3, int n4, int n5, int n6, int n7, int n8, int n9, int n10) {
  uint32_t __v_f2 = __fb(f2);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x50);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskWizardProjectileAttack @ 006862ec  (_ZN9ClientMob31addAiTaskWizardProjectileAttackEifiiiifii)
void ClientMonster::addAiTaskWizardProjectileAttack(int n1, float f2, int n3, int n4, int n5, int n6, float f7, int n8, int n9) {
  uint32_t __v_f2 = __fb(f2);
  uint32_t __v_f7 = __fb(f7);
  uint32_t uVar1;
  uint32_t uVar2;
  int iVar3;

  iVar3 = fld_0x254_i32();
  if (iVar3 == 0) {
    iVar3 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar3;
  }
  uVar1 = stub_func_0x00a37a0c(0x50);
  uVar2 = stub_func_0x00a379d0(n5);
  0;
  stub_AITask_addTask(iVar3, n1, uVar1);
  return;
}

// ---- addAITaskBumpAttack @ 00686378  (_ZN9ClientMob19addAITaskBumpAttackEiiiiifffi)
void ClientMonster::addAITaskBumpAttack(int n1, int n2, int n3, int n4, int n5, float f6, float f7, float f8, int n9) {
  uint32_t __v_f6 = __fb(f6);
  uint32_t __v_f7 = __fb(f7);
  uint32_t __v_f8 = __fb(f8);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x60);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAIDigBlock @ 006863fc  (_ZN9ClientMob13addAIDigBlockEiiiifiif)
void ClientMonster::addAIDigBlock(int n1, int n2, int n3, int n4, float f5, int n6, int n7, float f8) {
  uint32_t __v_f5 = __fb(f5);
  uint32_t __v_f8 = __fb(f8);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x4c);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAIPickupItem @ 0068647c  (_ZN9ClientMob15addAIPickupItemEiiiiifiif)
void ClientMonster::addAIPickupItem(int n1, int n2, int n3, int n4, int n5, float f6, int n7, int n8, float f9) {
  uint32_t __v_f6 = __fb(f6);
  uint32_t __v_f9 = __fb(f9);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x48);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAIStoreItem @ 00686500  (_ZN9ClientMob14addAIStoreItemEiiiiiiifiif)
void ClientMonster::addAIStoreItem(int n1, int n2, int n3, int n4, int n5, int n6, int n7, float f8, int n9, int n10, float f11) {
  uint32_t __v_f8 = __fb(f8);
  uint32_t __v_f11 = __fb(f11);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x48);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAITakeItem @ 0068658c  (_ZN9ClientMob13addAITakeItemEiiiiiiifiif)
void ClientMonster::addAITakeItem(int n1, int n2, int n3, int n4, int n5, int n6, int n7, float f8, int n9, int n10, float f11) {
  uint32_t __v_f8 = __fb(f8);
  uint32_t __v_f11 = __fb(f11);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x48);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAICraftItem @ 00686618  (_ZN9ClientMob14addAICraftItemEiiifif)
void ClientMonster::addAICraftItem(int n1, int n2, int n3, float f4, int n5, float f6) {
  uint32_t __v_f4 = __fb(f4);
  uint32_t __v_f6 = __fb(f6);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x28);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAINpcSleep @ 00686690  (_ZN9ClientMob13addAINpcSleepEiiififi)
void ClientMonster::addAINpcSleep(int n1, int n2, int n3, float f4, int n5, float f6, int n7) {
  uint32_t __v_f4 = __fb(f4);
  uint32_t __v_f6 = __fb(f6);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x40);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAIHunger @ 0068670c  (_ZN9ClientMob11addAIHungerEiiifii)
void ClientMonster::addAIHunger(int n1, int n2, int n3, float f4, int n5, int n6) {
  uint32_t __v_f4 = __fb(f4);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x24);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAIEatFood @ 00686784  (_ZN9ClientMob12addAIEatFoodEiiiiii)
void ClientMonster::addAIEatFood(int n1, int n2, int n3, int n4, int n5, int n6) {
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x2c);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAIEatThenMutate @ 006867fc  (_ZN9ClientMob18addAIEatThenMutateEiiifiiii)
void ClientMonster::addAIEatThenMutate(int n1, int n2, int n3, float f4, int n5, int n6, int n7, int n8) {
  uint32_t __v_f4 = __fb(f4);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x40);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAIMutateFly @ 0068687c  (_ZN9ClientMob14addAIMutateFlyEiiif)
void ClientMonster::addAIMutateFly(int n1, int n2, int n3, float f4) {
  uint32_t __v_f4 = __fb(f4);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x30);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAIPatrolOnBlock @ 006868ec  (_ZN9ClientMob18addAIPatrolOnBlockEiiif)
void ClientMonster::addAIPatrolOnBlock(int n1, int n2, int n3, float f4) {
  uint32_t __v_f4 = __fb(f4);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x3c);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAIPlant @ 0068695c  (_ZN9ClientMob10addAIPlantEiiiiifiif)
void ClientMonster::addAIPlant(int n1, int n2, int n3, int n4, int n5, float f6, int n7, int n8, float f9) {
  uint32_t __v_f6 = __fb(f6);
  uint32_t __v_f9 = __fb(f9);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x40);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAITargetScream @ 006869e0  (_ZN9ClientMob17addAITargetScreamEii)
void ClientMonster::addAITargetScream(int n1, int n2) {
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x14);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAITargetPanicBuff @ 00686a40  (_ZN9ClientMob20addAITargetPanicBuffEifi)
void ClientMonster::addAITargetPanicBuff(int n1, float f2, int n3) {
  uint32_t __v_f2 = __fb(f2);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x2c);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAiTaskGhostBombAttack @ 00686aa8  (_ZN9ClientMob24addAiTaskGhostBombAttackEifiiiifii)
void ClientMonster::addAiTaskGhostBombAttack(int n1, float f2, int n3, int n4, int n5, int n6, float f7, int n8, int n9) {
  uint32_t __v_f2 = __fb(f2);
  uint32_t __v_f7 = __fb(f7);
  uint32_t uVar1;
  uint32_t uVar2;
  int iVar3;

  iVar3 = fld_0x254_i32();
  if (iVar3 == 0) {
    iVar3 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar3;
  }
  uVar1 = stub_func_0x00a37a0c(0x50);
  uVar2 = stub_func_0x00a379d0(n5);
  0;
  stub_AITask_addTask(iVar3, n1, uVar1);
  return;
}

// ---- addAiTaskGhostIceAttack @ 00686b34  (_ZN9ClientMob23addAiTaskGhostIceAttackEifiiiifii)
void ClientMonster::addAiTaskGhostIceAttack(int n1, float f2, int n3, int n4, int n5, int n6, float f7, int n8, int n9) {
  uint32_t __v_f2 = __fb(f2);
  uint32_t __v_f7 = __fb(f7);
  uint32_t uVar1;
  uint32_t uVar2;
  int iVar3;

  iVar3 = fld_0x254_i32();
  if (iVar3 == 0) {
    iVar3 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar3;
  }
  uVar1 = stub_func_0x00a37a0c(0x50);
  uVar2 = stub_func_0x00a379d0(n5);
  0;
  stub_AITask_addTask(iVar3, n1, uVar1);
  return;
}

// ---- addAiTaskGhostBumpAttack @ 00686bc0  (_ZN9ClientMob24addAiTaskGhostBumpAttackEiiiiifffi)
void ClientMonster::addAiTaskGhostBumpAttack(int n1, int n2, int n3, int n4, int n5, float f6, float f7, float f8, int n9) {
  uint32_t __v_f6 = __fb(f6);
  uint32_t __v_f7 = __fb(f7);
  uint32_t __v_f8 = __fb(f8);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x60);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAIAttractBlock @ 00686c44  (_ZN9ClientMob17addAIAttractBlockEiiifi)
void ClientMonster::addAIAttractBlock(int n1, int n2, int n3, float f4, int n5) {
  uint32_t __v_f4 = __fb(f4);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x3c);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAISavageSleep @ 00686cb8  (_ZN9ClientMob16addAISavageSleepEi)
void ClientMonster::addAISavageSleep(int n1) {
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x14);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAIWarning @ 00686d0c  (_ZN9ClientMob12addAIWarningEiiii)
void ClientMonster::addAIWarning(int n1, int n2, int n3, int n4) {
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x34);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAIThief @ 00686d7c  (_ZN9ClientMob10addAIThiefEifi)
void ClientMonster::addAIThief(int n1, float f2, int n3) {
  uint32_t __v_f2 = __fb(f2);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x38);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAIBananaFan @ 00686de4  (_ZN9ClientMob14addAIBananaFanEifi)
void ClientMonster::addAIBananaFan(int n1, float f2, int n3) {
  uint32_t __v_f2 = __fb(f2);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x30);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAIBananaFanTamed @ 00686e4c  (_ZN9ClientMob19addAIBananaFanTamedEifi)
void ClientMonster::addAIBananaFanTamed(int n1, float f2, int n3) {
  uint32_t __v_f2 = __fb(f2);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x30);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAIClimbTree @ 00686eb4  (_ZN9ClientMob14addAIClimbTreeEifi)
void ClientMonster::addAIClimbTree(int n1, float f2, int n3) {
  uint32_t __v_f2 = __fb(f2);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x50);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAILeopardAtk @ 00686f1c  (_ZN9ClientMob15addAILeopardAtkEibiiifff)
void ClientMonster::addAILeopardAtk(int n1, bool b2, int n3, int n4, int n5, float f6, float f7, float f8) {
  uint32_t __v_f6 = __fb(f6);
  uint32_t __v_f7 = __fb(f7);
  uint32_t __v_f8 = __fb(f8);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x58);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAIEvade @ 00686f9c  (_ZN9ClientMob10addAIEvadeEifii)
void ClientMonster::addAIEvade(int n1, float f2, int n3, int n4) {
  uint32_t __v_f2 = __fb(f2);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x34);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- addAIPosWander @ 0068700c  (_ZN9ClientMob14addAIPosWanderEiiiifi)
void ClientMonster::addAIPosWander(int n1, int n2, int n3, int n4, float f5, int n6) {
  uint32_t __v_f5 = __fb(f5);
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x254_i32();
  if (iVar2 == 0) {
    iVar2 = stub_func_0x00a37a0c(0x30);
    0;
    fld_0x254_i32() = iVar2;
  }
  uVar1 = stub_func_0x00a37a0c(0x34);
  0;
  stub_AITask_addTask(iVar2, n1, uVar1);
  return;
}

// ---- updateActorDisplayName @ 00687084  (_ZN9ClientMob22updateActorDisplayNameEiiii)
void ClientMonster::updateActorDisplayName(int n1, int n2, int n3, int n4) {
  uint32_t uVar1;
  int iVar2;
  int iVar3;
  uint32_t uStack_17c;
  uint32_t uStack_178;
  uint8_t auStack_174 [4];
  uint8_t auStack_170 [4];
  uint8_t auStack_16c [4];
  uint8_t auStack_168 [4];
  uint8_t auStack_164 [4];
  uint8_t auStack_160 [4];
  uint8_t auStack_15c [4];
  uint8_t auStack_158 [64];
  uint8_t auStack_118 [260];

  if (n1 == iRam006871a4) {
    if (n4 != 0) {
      stub_ActorBody_playAnimBySeqId(fld_0x70_u32(), n4, 0xffffffff);
    }
    if (n2 == 0) {
      *(uint32_t *)(fld_0x70_i32() + 300) =
           *(uint32_t *)(**(int **)((uintptr_t)iRam006871a8) + 0x134);
    }
    else {
      uStack_17c = 0;
      uStack_178 = 0;
      stub_func_0x00642448(auStack_158,("F%d_GetCurNeedItemCount"),iRam006871a4);
      uVar1 = stub_ScriptVM_game();
      stub_ScriptVM_callFunction(uVar1, auStack_158, (uintptr_t)iRam006871b0, &uStack_17c, &uStack_178);
      uStack_17c = n3;
      if (**(int **)((uintptr_t)iRam006871b4) != 0) {
        iVar2 = ((ClientManager*)(uintptr_t)(**(uint32_t **)((uintptr_t)iRam006871b8)))->getItemIcon((int)(n2),(uintptr_t)(auStack_174),(uintptr_t)(auStack_170),(uintptr_t)(auStack_16c),(uintptr_t)(auStack_168),(uintptr_t)(auStack_164),(uintptr_t)(auStack_160),(uintptr_t)(auStack_15c));
        if (iVar2 != 0) {
          stub_Text3D_setVisible(*(uint32_t *)(fld_0x70_i32() + 0x120), 1);
          iVar3 = *(int *)(fld_0x70_i32() + 0x120);
          *(int *)(iVar3 + 0x150) = iVar2;
          *(uint32_t *)(iVar3 + 0x15c) = 0xffffffff;
          *(uint32_t *)(iVar3 + 0x160) = 0x3e;
          *(uint32_t *)(iVar3 + 0x164) = 0x3e;
          stub_func_0x00642448(auStack_118,("%d/%d"),uStack_17c,uStack_178);
          uVar1 = stub_func_0x00642430(auStack_118);
          stub_func_0x00a37b14(*(int *)(fld_0x70_i32() + 0x120) + 0x114,auStack_118,uVar1);
        }
      }
      removeAiTaskTempt((uintptr_t)(fld_0x29c_u32()));
      addAiTaskTempt((int)(uintptr_t)(3), (float)(uintptr_t)(0x3f800000), (int)(uintptr_t)(n2), 0);
    }
  }
  return;
}

// ---- checkIfSavageSleeping @ 006871c0  (_ZN9ClientMob21checkIfSavageSleepingEv)
uint ClientMonster::checkIfSavageSleeping() {
  uint uVar1;
  int iVar2;

  if (__ptr<int *>(fld_0x210_u32()) == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    iVar2 = *__ptr<int *>(fld_0x210_u32());
    uVar1 = 0;
    if ((uint)(iVar2 + iRam00687200) < 2 || iVar2 + iRam00687204 == 0) {
      uVar1 = fld_0x98_u32() >> 0xb & 1;
    }
  }
  return uVar1;
}

// ---- checkIfActorCanAttack @ 006872b0  (_ZN9ClientMob21checkIfActorCanAttackEv)
void ClientMonster::checkIfActorCanAttack(uint32_t v1, uint32_t v2, uint32_t v3) {
  FnPtr_t pcVar1;

  pcVar1 = *(FnPtr_t *)(fld_0x0_u32() + 0x1a4);
  (*pcVar1)(this,0x20,fld_0x0_u32(),pcVar1,v3);
  return;
}

// ---- mobHPTick @ 00687b78  (_ZN9ClientMob9mobHPTickEv)
void ClientMonster::mobHPTick() {
  int iVar1;
  int iVar2;
  int iVar3;

  if (fld_0x70_i32() == 0) {
    stub_func_0x0064249c(0);
  }
  else {
    iVar1 = stub_ActorBody_getHPVisible(fld_0x70_u32());
    iVar2 = stub_func_0x0064249c(0);
    iVar3 = fld_0x200_i32();
    if (iVar3 <= fld_0x204_i32()) {
      iVar3 = fld_0x204_i32();
    }
    if ((10 < iVar2 - iVar3) && (iVar1 != 0)) {
      fld_0x208_u8() = 1;
    }
  }
  return;
}

// ---- onBuffAppend @ 00687bd0  (_ZN9ClientMob12onBuffAppendEii)
void ClientMonster::onBuffAppend(int n1, int n2) {
  uint32_t extraout_r1;
  uint32_t uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int aiStack_f8 [54];

  if (fld_0x90_u32() != 0) {
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/actors/ClientMob.cpp"), uRam00687ca0, 2);
    stub_Ogre_LogMessage(("BUFF for callback.[mob]: append! buffid=%d, bufflvl=%d"), n1, n2);
    iVar4 = fld_0xe0_u32();
    iVar5 = fld_0xe4_u32();
    piVar2 = (int *)((uintptr_t)iRam00687ca8);
    0;
    iVar3 = *piVar2;
    aiStack_f8[0] = iVar3 + 8;
    stub_ObserverEvent_SetData_EventObj(aiStack_f8, extraout_r1, iVar4, iVar5);
    ((ObserverEvent*)(uintptr_t)(aiStack_f8))->SetData_Buff((int)(n1),(int)(n2));
    if (*(FnPtr_t *)(fld_0x0_u32() + 0x240) == *(FnPtr_t *)((uintptr_t)iRam00687cac)) {
      if ((uint32_t *)(uintptr_t)fld_0x210_u32() == (uint32_t *)0x0) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(uint32_t *)(uintptr_t)fld_0x210_u32();
      }
    }
    else {
      uVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x240)))(this);
    }
    ((ObserverEvent*)(uintptr_t)(aiStack_f8))->SetData_Actor((int)(uVar1));
    stub_ObserverEventManager_OnTriggerEvent(**(uint32_t **)((uintptr_t)iRam00687cb0), ("Actor.AddBuff"), aiStack_f8);
    aiStack_f8[0] = iVar3 + 8;
    0;
  }
  return;
}

// ---- onBuffRemove @ 00687cc4  (_ZN9ClientMob12onBuffRemoveEii)
void ClientMonster::onBuffRemove(int n1, int n2) {
  uint32_t extraout_r1;
  uint32_t uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int aiStack_f8 [54];

  if (fld_0x90_u32() != 0) {
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/actors/ClientMob.cpp"), uRam00687d94, 2);
    stub_Ogre_LogMessage(("BUFF for callback.[mob]: remove! buffid=%d, bufflvl=%d"), n1, n2);
    iVar4 = fld_0xe0_u32();
    iVar5 = fld_0xe4_u32();
    piVar2 = (int *)((uintptr_t)iRam00687d9c);
    0;
    iVar3 = *piVar2;
    aiStack_f8[0] = iVar3 + 8;
    stub_ObserverEvent_SetData_EventObj(aiStack_f8, extraout_r1, iVar4, iVar5);
    ((ObserverEvent*)(uintptr_t)(aiStack_f8))->SetData_Buff((int)(n1),(int)(n2));
    if (*(FnPtr_t *)(fld_0x0_u32() + 0x240) == *(FnPtr_t *)((uintptr_t)iRam00687da0)) {
      if ((uint32_t *)(uintptr_t)fld_0x210_u32() == (uint32_t *)0x0) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(uint32_t *)(uintptr_t)fld_0x210_u32();
      }
    }
    else {
      uVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x240)))(this);
    }
    ((ObserverEvent*)(uintptr_t)(aiStack_f8))->SetData_Actor((int)(uVar1));
    stub_ObserverEventManager_OnTriggerEvent(**(uint32_t **)((uintptr_t)iRam00687da4), ("Actor.RemoveBuff"), aiStack_f8);
    aiStack_f8[0] = iVar3 + 8;
    0;
  }
  return;
}

// ---- transToNewSavage @ 00687db8  (_ZN9ClientMob16transToNewSavageEv)
void ClientMonster::transToNewSavage() {
  uint uVar1;
  int *piVar2;
  uint32_t uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iStack_54;
  int aiStack_40 [4];
  int iStack_30;
  uint32_t uStack_2c;

  iVar6 = (uintptr_t)iRam00687fd0;
  iVar7 = *__ptr<int *>(fld_0x210_u32());
  if (iVar7 == iRam00687fd4) {
    uVar3 = 0xc80;
  }
  else if (iVar7 == iRam00687fd8) {
    uVar3 = uRam00688008;
  }
  else {
    uVar3 = 0;
    if (iVar7 == iRam00687fdc) {
      uVar3 = uRam0068800c;
    }
  }
  piVar2 = (int *)createFromDef(uVar3,0);
  if (piVar2 != (int *)0x0) {
    iVar7 = fld_0xa8_i32();
    ((FnPtr_t)(*(void **)(*(int *)piVar2[0x2a] + 0x14)))
              ((int *)piVar2[0x2a],iVar7 + 0x3c,*(uint32_t *)(iVar7 + 0xc),
               *(uint32_t *)(iVar7 + 0x10));
    uVar3 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x90_u32()) + 0xa8)))();
    stub_ClientActorMgr_spawnActor(uVar3, piVar2);
    ((FnPtr_t)(*(void **)(*piVar2 + 0x124)))(piVar2,("mob_3200_freedom2"),1);
    uVar3 = GenRandomFloat();
    uVar3 = stub_func_0x00a37cf4(uVar3,uRam00687fe4);
    uVar3 = stub_func_0x00a37b78(uVar3,uRam00687fe8);
    uVar3 = stub_func_0x00a37cd0(0x3f800000,uVar3);
    stub_ClientActor_playSound(piVar2, ("ent.3200.freedom2"), 0x3f800000, uVar3, 3);
  }
  piVar2 = (int *)((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x90_u32()) + 0xa4)))();
  aiStack_40[3] = fld_0x2a8_i32();
  iStack_30 = fld_0x2ac_i32();
  uStack_2c = fld_0x2b0_u32();
  iVar7 = ((FnPtr_t)(*(void **)(*piVar2 + 0x14)))();
  if ((iVar7 != 0) &&
     (iVar7 = stub_func_0x00a37b90(iVar7,*(uint32_t *)(iVar6 + iRam00687ff0),
                              *(uint32_t *)(iVar6 + iRam00687ff4),0), iVar7 != 0)) {
    stub_WorldBonFire_wakeMobAndEndAttract();
    aiStack_40[0] = iRam00687fd4;
    aiStack_40[1] = iRam00687fd8;
    aiStack_40[2] = iRam00687fdc;
    iStack_54 = 0;
    piVar2 = *(int **)(iVar6 + iRam00687ff8);
    do {
      selectAllMobs((int)(uintptr_t)(aiStack_40 + 3),(int)(uintptr_t)this,*(uint32_t *)((intptr_t)aiStack_40 + iStack_54));
      uVar1 = uRam00687ffc;
      iVar7 = aiStack_40[3];
      if (iStack_30 - aiStack_40[3] >> 2 != 0) {
        uVar8 = 0;
        iVar9 = iStack_30;
LAB_00687f30:
        do {
          iVar4 = *(int *)(iVar7 + uVar8 * 4);
          if (iVar4 != 0) {
            iVar4 = stub_func_0x00a37b90(iVar4,*(uint32_t *)(iVar6 + iRam00688000),
                                    *(uint32_t *)(iVar6 + iRam00688004),0);
            if (iVar4 != 0) {
              iVar5 = checkIfSavageSleeping();
              iVar7 = aiStack_40[3];
              iVar9 = iStack_30;
              if (iVar5 != 0) {
                uVar8 = uVar8 + 1;
                *(uint *)(iVar4 + 0x98) = *(uint *)(iVar4 + 0x98) & uVar1 | 0x20000000;
                *(uint32_t *)(iVar4 + 0x230) = 1000;
                *(uint32_t *)(iVar4 + 0x25c) = 0;
                if ((uint)(iStack_30 - aiStack_40[3] >> 2) <= uVar8) break;
                goto LAB_00687f30;
              }
            }
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < (uint)(iVar9 - iVar7 >> 2));
      }
      if (iVar7 != 0) {
        stub_func_0x00a379c4(iVar7);
      }
      iStack_54 = iStack_54 + 4;
    } while (iStack_54 != 0xc);
  }
  return;
}

// ---- getDisplayName @ 00688010  (_ZN9ClientMob14getDisplayNameEv)
uint32_t ClientMonster::getDisplayName() {
  uint32_t __sret[16];
  stub_func_0x00a37990(__sret,((uintptr_t)this) + 0x2b8);
  return (uint32_t)(uintptr_t)__sret;
}

// ---- ResetBTree @ 00688024  (_ZN9ClientMob10ResetBTreeEv)
void ClientMonster::ResetBTree() {
  uint uVar1;
  int iVar2;

  if (fld_0x2c0_u32() != 0) {
    fld_0x9c_u32() = 0;
    if (*(FnPtr_t *)(fld_0x0_u32() + 0x10) == *(FnPtr_t *)((uintptr_t)iRam006880ac)) {
      uVar1 = (fld_0x98_u32() & 0x1ffU) >> 8;
    }
    else {
      uVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x10)))();
    }
    if (uVar1 == 0) {
      if (fld_0x98_u32() << 0x16 < 0) {
        fld_0x98_u32() = fld_0x98_u32() & uRam006880b0;
        iVar2 = stub_func_0x00a37b90(this,*(uint32_t *)((uintptr_t)iRam006880b4),
                                *(uint32_t *)((uintptr_t)iRam006880b8),0);
        if (iVar2 != 0) {
          stub_ActorVillager_standUp();
        }
      }
    }
    else {
      ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x2e8)))(this);
    }
    ClientActor::setAIJumping(0);
    fld_0xa2_u8() = 0;
    stub_BTreeIns_Reset(fld_0x2c0_u32());
  }
  return;
}

// ---- OpenBTreeForTest @ 006880bc  (_ZN9ClientMob16OpenBTreeForTestEv)
bool ClientMonster::OpenBTreeForTest(uint32_t v1, uint32_t v2, uint32_t v3) {
  uint32_t uVar1;
  bool bVar2;

  bVar2 = fld_0x2c0_i32() != 0;
  if (bVar2) {
    uVar1 = stub_ScriptVM_game();
    stub_ScriptVM_callFunction(uVar1, ("OpenBTreeForTest"), (uintptr_t)iRam006880ec, *(uint32_t *)(fld_0x2c0_i32() + 4), v3);
  }
  return bVar2;
}

// ---- GetBlackboardID @ 006880f0  (_ZNK9ClientMob15GetBlackboardIDEv)
uint32_t ClientMonster::GetBlackboardID() {
  uint32_t uVar1;

  if (fld_0x2c4_i32() == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint32_t *)(fld_0x2c4_i32() + 4);
  }
  return uVar1;
}

// ---- setHomeLandServerId @ 00688104  (_ZN9ClientMob19setHomeLandServerIdESs)
void ClientMonster::setHomeLandServerId(uintptr_t o1) {
  uintptr_t __b_o1 = (uintptr_t)o1;
  stub_func_0x00a37a18(((uintptr_t)this) + 0x2c8);
  return;
}

// ---- getIsHomeLandPet @ 00688114  (_ZN9ClientMob16getIsHomeLandPetEv)
bool ClientMonster::getIsHomeLandPet() {
  bool bVar1;

  if (__ptr<int *>(fld_0x210_u32()) == (int *)0x0) {
    bVar1 = false;
  }
  else {
    bVar1 = (uint)(*__ptr<int *>(fld_0x210_u32()) + iRam00688138) <= uRam0068813c;
  }
  return bVar1;
}

// ---- saveMob @ 006896f8  (_ZN9ClientMob7saveMobERN11flatbuffers17FlatBufferBuilderE)
void ClientMonster::saveMob(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t *puVar1;
  uint8_t uVar2;
  int iVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  int iVar7;
  int iVar8;
  uint32_t uVar9;
  uint32_t uVar10;
  uint32_t uVar11;
  int iVar12;
  int iVar13;
  uint32_t *puVar14;
  uint32_t uVar15;
  int iVar16;
  int *piVar17;
  uint32_t uVar18;
  int iVar19;
  int iStack_168;
  uint32_t uStack_158;
  uint32_t uStack_154;
  int iStack_14c;
  int iStack_148;
  int iStack_144;
  uint32_t auStack_140 [70];
  uint32_t uStack_28;

  piVar17 = (int *)(uintptr_t)fld_0xb0_u32();
  uVar4 = stub_ClientActor_saveActorCommon();
  uVar5 = SaveActorBuffs(__b_p1,piVar17);
  uVar6 = SaveActorMods(__b_p1,piVar17);
  iVar16 = 0;
  auStack_140[0] = 0;
  auStack_140[1] = 0;
  auStack_140[2] = 0;
  auStack_140[3] = 0;
  auStack_140[4] = 0;
  auStack_140[5] = 0;
  iVar12 = 0;
  do {
    iVar7 = ((FnPtr_t)(*(void **)(*piVar17 + 0x48)))(piVar17,iVar16);
    iVar13 = iVar12;
    if ((iVar7 != 0) && (iVar8 = stub_BackPackGrid_isEmpty(iVar7), iVar8 == 0)) {
      iVar13 = iVar12 + 1;
      uVar9 = stub_BackPackGrid_saveWithIndex(iVar7, __b_p1);
      auStack_140[iVar12] = uVar9;
    }
    iVar16 = iVar16 + 1;
    iVar12 = iVar13;
  } while (iVar16 != 6);
  if (iVar13 == 0) {
    uStack_158 = 0;
  }
  else {
    uStack_158 = stub_func_0x006887fc(__b_p1,auStack_140,iVar13);
  }
  puVar1 = auStack_140 + 6;
  puVar14 = puVar1;
  do {
    *puVar14 = 0;
    puVar14 = puVar14 + 1;
  } while (puVar14 != &uStack_28);
  piVar17 = (int *)((MobAttrib*)(uintptr_t)(piVar17))->getBags();
  if (piVar17 != (int *)0x0) {
    iVar16 = 0;
    iVar12 = 0;
    do {
      iVar7 = ((FnPtr_t)(*(void **)(*piVar17 + 8)))(piVar17,iVar16);
      iVar13 = iVar12;
      if ((iVar7 != 0) && (iVar8 = stub_BackPackGrid_isEmpty(iVar7), iVar8 == 0)) {
        iVar13 = iVar12 + 1;
        uVar9 = stub_BackPackGrid_saveWithIndex(iVar7, __b_p1);
        puVar1[iVar12] = uVar9;
      }
      iVar16 = iVar16 + 1;
      iVar12 = iVar13;
    } while (iVar16 != 0x40);
    if (iVar13 != 0) {
      uStack_154 = stub_func_0x006887fc(__b_p1,puVar1,iVar13);
      goto LAB_006897e2;
    }
  }
  uStack_154 = 0;
LAB_006897e2:
  iStack_148 = fld_0x2ac_u32();
  iStack_144 = fld_0x2b0_u32();
  iStack_14c = fld_0x2a8_u32();
  uVar18 = *(uint32_t *)(uintptr_t)fld_0x210_u32();
  uVar9 = *(uint32_t *)(fld_0xb0_u32() + 8);
  iVar12 = fld_0x240_u32();
  iVar16 = fld_0x21c_u32();
  iVar13 = fld_0x214_u32();
  iVar7 = fld_0x24c_u32();
  iVar8 = fld_0x228_u32();
  uVar15 = *(uint32_t *)(fld_0xb0_u32() + 0xa4);
  if (*(FnPtr_t *)(fld_0x0_u32() + 0x13c) == *(FnPtr_t *)((uintptr_t)iRam006898fc)) {
    iStack_168 = fld_0x1f4_u32();
  }
  else {
    iStack_168 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x13c)))(this);
  }
  iVar3 = fld_0x2b4_u32();
  iVar19 = fld_0x2b8_u32();
  uVar10 = stub_func_0x00642430(iVar19);
  uVar10 = stub_FlatBufferBuilder_CreateString(__b_p1, iVar19, uVar10);
  uVar2 = fld_0x8b_u8();
  iVar19 = fld_0x2c8_u32();
  uVar11 = stub_func_0x00642430(iVar19);
  uVar11 = stub_FlatBufferBuilder_CreateString(__b_p1, iVar19, uVar11);
  stub_FBSave_CreateActorMob(__b_p1, uVar4, uVar18, uVar9, iVar12, iVar16, uVar5, uVar6, uStack_158, iVar13, iVar7, iVar8, uStack_154, uVar15, iStack_168, &iStack_14c, (int)(short)iVar3, uVar10, uVar2, uVar11);
  return;
}

// ---- resetInteractData @ 00689b20  (_ZN9ClientMob17resetInteractDataEPKN6google8protobuf16RepeatedPtrFieldIN4game6common16PB_IntertactDataEEE)
void ClientMonster::resetInteractData(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t *puVar2;
  int iVar3;
  uint32_t uStack_24;
  uint32_t uStack_20;
  uint32_t uStack_1c;

  puVar2 = __ptr<uint32_t *>(fld_0x288_u32());
  __pfldw<uint32_t *>(fld_0x28c_u32()) = puVar2;
  if (0 < __fldd((uintptr_t)__b_p1, (1) * 4)) {
    iVar3 = 0;
    while( true ) {
      iVar1 = *(int *)(iVar3 * 4 + __fldd((uintptr_t)__b_p1, 0));
      uStack_24 = CONCAT22(((uint16_t)((uint64_t)uStack_24 >> 16)),*(uint16_t *)(iVar1 + 0x10));
      uStack_20 = *(uint32_t *)(iVar1 + 0x14);
      uStack_1c = CONCAT31(((uint32_t)((uint64_t)uStack_1c >> 8)),
                           (uint8_t)((uint)((*(int *)(iVar1 + 0x18) >> 0x1f) - *(int *)(iVar1 + 0x18))
                                 >> 0x1f));
      if (__ptr<uint32_t *>(fld_0x290_u32()) == puVar2) {
        stub_func_0x00689a48(((uintptr_t)this) + 0x288,&uStack_24);
      }
      else {
        iVar1 = 0;
        if (puVar2 != (uint32_t *)0x0) {
          *puVar2 = uStack_24;
          puVar2[1] = uStack_20;
          puVar2[2] = uStack_1c;
          iVar1 = fld_0x28c_i32();
        }
        fld_0x28c_i32() = iVar1 + 0xc;
      }
      iVar3 = iVar3 + 1;
      if (__fldd((uintptr_t)__b_p1, (1) * 4) <= iVar3) break;
      puVar2 = __ptr<uint32_t *>(fld_0x28c_u32());
    }
  }
  return;
}

// ---- initBreedItem @ 00689efc  (_ZN9ClientMob13initBreedItemEv)
void ClientMonster::initBreedItem() {
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;
  uint32_t uStack_110;
  uint32_t uStack_10c;
  uint32_t uStack_108;
  uint32_t uStack_104;
  uint8_t uStack_100;

  iVar3 = *(int *)((uintptr_t)iRam00689f50);
  iVar1 = *(int *)(iVar3 + 8);
  while (iVar1 != 0) {
    stub_func_0x00689edc(iVar3,*(uint32_t *)(iVar1 + 0xc));
    iVar4 = *(int *)(iVar1 + 8);
    stub_func_0x00a379c4(iVar1);
    iVar1 = iVar4;
  }
  *(int *)(iVar3 + 0xc) = iVar3 + 4;
  *(int *)(iVar3 + 0x10) = iVar3 + 4;
  *(uint32_t *)(iVar3 + 8) = 0;
  *(uint32_t *)(iVar3 + 0x14) = 0;
  uStack_110 = *(uint32_t *)(("InitBreedingItem"));
  uStack_10c = *(uint32_t *)((uintptr_t)iRam00689f54);
  uStack_108 = *(uint32_t *)((uintptr_t)iRam00689f54);
  uStack_104 = *(uint32_t *)((uintptr_t)iRam00689f54);
  uStack_100 = *(uint8_t *)((uintptr_t)iRam00689f54);
  uVar2 = stub_ScriptVM_game();
  stub_ScriptVM_callFunction(uVar2, &uStack_110, (uintptr_t)iRam00689f58);
  return;
}

// ---- ParseAvatarInfo @ 0068a050  (_ZN9ClientMob15ParseAvatarInfoEN6jsonxx6ObjectE)
uintptr_t ClientMonster::ParseAvatarInfo(uintptr_t v1) {
  uintptr_t __b_v1 = (uintptr_t)v1;
  int iVar1;
  uint32_t uVar2;
  uint32_t *puVar3;
  uint uVar4;
  uint8_t *puVar5;
  uint32_t uVar6;
  uint uVar7;
  uint32_t uVar8;
  uint32_t uVar9;
  uint32_t uVar10;
  uint32_t uVar11;
  uint32_t uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint32_t uVar16;
  uint32_t uVar17;
  int *piVar18;
  uint32_t uVar19;
  uint32_t uVar20;
  int iVar21;
  bool bVar22;
  uint uStack_108;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  uint8_t auStack_a0 [12];
  int iStack_94;
  int iStack_90;
  int aiStack_88 [3];
  uint8_t auStack_7c [4];
  uint8_t auStack_78 [24];
  int iStack_60;
  uint8_t auStack_5c [24];
  int iStack_44;
  uint8_t auStack_40 [28];

  stub_func_0x00a37978(&iStack_44,("skin"));
  iVar1 = stub_func_0x00676918(__b_v1,&iStack_44);
  if (iVar1 == __b_v1 + 4) {
    bVar22 = false;
  }
  else {
    bVar22 = **(int **)(iVar1 + 0x14) == 4;
  }
  iVar1 = *(int *)((uintptr_t)iRam0068a0fc);
  iVar21 = iStack_44 + -0xc;
  if ((iVar21 != iVar1) && (iVar15 = stub_func_0x00a3795c(iStack_44 + -4,0xffffffff), iVar15 < 1)) {
    stub_func_0x00a3796c(iVar21,&iStack_60);
  }
  if (bVar22) {
    stub_func_0x00a37978(&iStack_44,("skin"),auStack_7c);
    uVar2 = stub_Object_get(__b_v1, &iStack_44);
    0;
    iVar21 = iStack_44 + -0xc;
    if ((iVar21 != iVar1) && (iVar15 = stub_func_0x00a3795c(iStack_44 + -4,0xffffffff), iVar15 < 1)) {
      stub_func_0x00a3796c(iVar21,&iStack_60);
    }
    iVar21 = (uintptr_t)iRam0068a104;
    for (uStack_108 = 0; uVar4 = stub_Array_size(auStack_a0), uStack_108 < uVar4;
        uStack_108 = uStack_108 + 1) {
      uVar2 = stub_Array_get(auStack_a0, uStack_108);
      stub_Object_Object_2(auStack_7c, uVar2);
      stub_func_0x00a37978(&iStack_d0,iVar21,&iStack_60);
      puVar5 = (uint8_t *)stub_func_0x00676918(auStack_7c,&iStack_d0);
      if (auStack_78 == puVar5) {
        bVar22 = false;
      }
      else {
        bVar22 = **(int **)(puVar5 + 0x14) == 5;
      }
      if (iStack_d0 + -0xc != iVar1) {
        iVar13 = iStack_d0 + -0xc;
        iVar15 = stub_func_0x00a3795c(iStack_d0 + -4,0xffffffff);
        if (iVar15 < 1) {
          stub_func_0x00a3796c(iVar13,&iStack_44);
        }
      }
      if (bVar22) {
        stub_func_0x00a37978(&iStack_cc,(uintptr_t)iRam0068a4b0,aiStack_88);
        uVar2 = stub_Object_get(auStack_7c, &iStack_cc);
        stub_Object_Object_2(&iStack_44, uVar2);
        iVar15 = iStack_cc + -0xc;
        if ((iVar15 != iVar1) && (iVar13 = stub_func_0x00a3795c(iStack_cc + -4,0xffffffff), iVar13 < 1))
        {
          stub_func_0x00a3796c(iVar15,&iStack_60);
        }
        stub_func_0x00a37978(&iStack_c8,("ModelID"),&iStack_94);
        puVar5 = (uint8_t *)stub_func_0x00676918(&iStack_44,&iStack_c8);
        if ((auStack_40 == puVar5) || (**(int **)(puVar5 + 0x14) != 0)) {
          bVar22 = false;
        }
        else {
          stub_func_0x00a37978(&iStack_c4,("Part"),aiStack_88);
          puVar5 = (uint8_t *)stub_func_0x00676918(&iStack_44,&iStack_c4);
          if (auStack_40 == puVar5) {
            bVar22 = false;
          }
          else {
            bVar22 = **(int **)(puVar5 + 0x14) == 0;
          }
          iVar15 = iStack_c4 + -0xc;
          if ((iVar15 != iVar1) && (iVar13 = stub_func_0x00a3795c(iStack_c4 + -4,0xffffffff), iVar13 < 1)
             ) {
            stub_func_0x00a3796c(iVar15,&iStack_60);
          }
        }
        iVar15 = iStack_c8 + -0xc;
        if ((iVar15 != iVar1) && (iVar13 = stub_func_0x00a3795c(iStack_c8 + -4,0xffffffff), iVar13 < 1))
        {
          stub_func_0x00a3796c(iVar15,&iStack_60);
        }
        if (bVar22) {
          stub_func_0x00a37978(&iStack_c0,("ModelID"),aiStack_88);
          puVar3 = (uint32_t *)stub_func_0x00676a20(&iStack_44,&iStack_c0);
          uVar2 = stub_func_0x00a37bcc(*puVar3,puVar3[1]);
          iVar15 = iStack_c0 + -0xc;
          if ((iVar15 != iVar1) && (iVar13 = stub_func_0x00a3795c(iStack_c0 + -4,0xffffffff), iVar13 < 1)
             ) {
            stub_func_0x00a3796c(iVar15,&iStack_60);
          }
          stub_func_0x00a37978(&iStack_bc,("Part"),aiStack_88);
          puVar3 = (uint32_t *)stub_func_0x00676a20(&iStack_44,&iStack_bc);
          iVar15 = stub_func_0x00a37bcc(*puVar3,puVar3[1]);
          iVar13 = iStack_bc + -0xc;
          if ((iVar13 != iVar1) && (iVar14 = stub_func_0x00a3795c(iStack_bc + -4,0xffffffff), iVar14 < 1)
             ) {
            stub_func_0x00a3796c(iVar13,&iStack_60);
          }
          if (iVar15 == 2) {
            stub_ActorBody_exchangePartFace(fld_0x70_u32(), uVar2, 2, 1, 0);
          }
          else {
            stub_ActorBody_addAvatarPartModel(fld_0x70_u32(), uVar2, iVar15);
          }
        }
        0;
      }
      stub_func_0x00a37978(&iStack_60,("skin"),aiStack_88);
      puVar5 = (uint8_t *)stub_func_0x00676918(auStack_7c,&iStack_60);
      if (auStack_78 == puVar5) {
        bVar22 = false;
      }
      else {
        bVar22 = **(int **)(puVar5 + 0x14) == 5;
      }
      if (iStack_60 + -0xc != iVar1) {
        iVar13 = iStack_60 + -0xc;
        iVar15 = stub_func_0x00a3795c(iStack_60 + -4,0xffffffff);
        if (iVar15 < 1) {
          stub_func_0x00a3796c(iVar13,&iStack_44);
        }
      }
      if (bVar22) {
        stub_func_0x00a37978(&iStack_b8,("skin"),aiStack_88);
        uVar2 = stub_Object_get(auStack_7c, &iStack_b8);
        stub_Object_Object_2(&iStack_60, uVar2);
        iVar15 = iStack_b8 + -0xc;
        if ((iVar15 != iVar1) && (iVar13 = stub_func_0x00a3795c(iStack_b8 + -4,0xffffffff), iVar13 < 1))
        {
          stub_func_0x00a3796c(iVar15,&iStack_44);
        }
        stub_func_0x00a37978(&iStack_b4,("ModelID"),&iStack_94);
        puVar5 = (uint8_t *)stub_func_0x00676918(&iStack_60,&iStack_b4);
        if ((auStack_5c == puVar5) || (**(int **)(puVar5 + 0x14) != 0)) {
          bVar22 = false;
        }
        else {
          stub_func_0x00a37978(&iStack_b0,("Part"),aiStack_88);
          puVar5 = (uint8_t *)stub_func_0x00676918(&iStack_60,&iStack_b0);
          if (auStack_5c == puVar5) {
            bVar22 = false;
          }
          else {
            bVar22 = **(int **)(puVar5 + 0x14) == 0;
          }
          iVar15 = iStack_b0 + -0xc;
          if ((iVar15 != iVar1) && (iVar13 = stub_func_0x00a3795c(iStack_b0 + -4,0xffffffff), iVar13 < 1)
             ) {
            stub_func_0x00a3796c(iVar15,&iStack_44);
          }
        }
        iVar15 = iStack_b4 + -0xc;
        if ((iVar15 != iVar1) && (iVar13 = stub_func_0x00a3795c(iStack_b4 + -4,0xffffffff), iVar13 < 1))
        {
          stub_func_0x00a3796c(iVar15,&iStack_44);
        }
        if (bVar22) {
          stub_func_0x00a37978(&iStack_ac,("ModelID"),aiStack_88);
          puVar3 = (uint32_t *)stub_func_0x00676a20(&iStack_60,&iStack_ac);
          uVar2 = *puVar3;
          uVar16 = puVar3[1];
          iVar15 = iStack_ac + -0xc;
          if ((iVar15 != iVar1) && (iVar13 = stub_func_0x00a3795c(iStack_ac + -4,0xffffffff), iVar13 < 1)
             ) {
            stub_func_0x00a3796c(iVar15,&iStack_44);
          }
          stub_func_0x00a37978(&iStack_a8,("Part"),aiStack_88);
          puVar3 = (uint32_t *)stub_func_0x00676a20(&iStack_60,&iStack_a8);
          uVar17 = *puVar3;
          uVar20 = puVar3[1];
          iVar15 = iStack_a8 + -0xc;
          if ((iVar15 != iVar1) && (iVar13 = stub_func_0x00a3795c(iStack_a8 + -4,0xffffffff), iVar13 < 1)
             ) {
            stub_func_0x00a3796c(iVar15,&iStack_44);
          }
          stub_func_0x00a37978(&iStack_44,("Data"),&iStack_94);
          puVar5 = (uint8_t *)stub_func_0x00676918(&iStack_60,&iStack_44);
          if (auStack_5c == puVar5) {
            bVar22 = false;
          }
          else {
            bVar22 = **(int **)(puVar5 + 0x14) == 5;
          }
          if (iStack_44 + -0xc != iVar1) {
            iVar13 = iStack_44 + -0xc;
            iVar15 = stub_func_0x00a3795c(iStack_44 + -4,0xffffffff);
            if (iVar15 < 1) {
              stub_func_0x00a3796c(iVar13,aiStack_88);
            }
          }
          if (bVar22) {
            stub_func_0x00a37978(&iStack_a4,("Data"),&iStack_94);
            uVar6 = stub_Object_get(&iStack_60, &iStack_a4);
            stub_Object_Object_2(&iStack_44, uVar6);
            iVar15 = iStack_a4 + -0xc;
            if ((iVar15 != iVar1) &&
               (iVar13 = stub_func_0x00a3795c(iStack_a4 + -4,0xffffffff), iVar13 < 1)) {
              stub_func_0x00a3796c(iVar15,aiStack_88);
            }
            stub_func_0x00a37978(&iStack_94,("DyeInfo"),&iStack_a4);
            puVar5 = (uint8_t *)stub_func_0x00676918(&iStack_44,&iStack_94);
            if (puVar5 == auStack_40) {
              bVar22 = false;
            }
            else {
              bVar22 = **(int **)(puVar5 + 0x14) == 4;
            }
            if (iStack_94 + -0xc != iVar1) {
              iVar13 = iStack_94 + -0xc;
              iVar15 = stub_func_0x00a3795c(iStack_94 + -4,0xffffffff);
              if (iVar15 < 1) {
                stub_func_0x00a3796c(iVar13,aiStack_88);
              }
            }
            if (bVar22) {
              stub_func_0x00a37978(aiStack_88,("DyeInfo"),&iStack_a8);
              uVar6 = stub_Object_get(&iStack_44, aiStack_88);
              0;
              iVar15 = aiStack_88[0] + -0xc;
              if ((iVar15 != iVar1) &&
                 (iVar13 = stub_func_0x00a3795c(aiStack_88[0] + -4,0xffffffff), iVar13 < 1)) {
                stub_func_0x00a3796c(iVar15,&iStack_a4);
              }
              uVar4 = 0;
              iVar15 = (intptr_t)(uintptr_t)("F:/trunk/env2/client/external/json/jsonxx.h");
              while (uVar7 = stub_Array_size(&iStack_94), uVar4 < uVar7) {
                uVar7 = stub_Array_size(&iStack_94);
                if (uVar4 < uVar7) {
                  if ((uint)(iStack_90 - iStack_94 >> 2) <= uVar4) goto LAB_0068a8a0;
                  if (**(int **)(iStack_94 + uVar4 * 4) != 4) goto LAB_0068a594;
                  uVar7 = stub_Array_size(&iStack_94);
                  stub_jsonxx_assertion(iVar15, 0x152, ("i < size()"), uVar4 < uVar7);
                  if ((uint)(iStack_90 - iStack_94 >> 2) <= uVar4) {
                    stub_func_0x00a37b48(("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)"),uVar4);
                    do {
                      0;
                      0;
                      0;
                      0;
                      0;
                      stub_func_0x00a37984();
LAB_0068a8a0:
                      stub_func_0x00a37b48(("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)"),uVar4);
                      0;
                    } while( true );
                  }
                  piVar18 = *(int **)(iStack_94 + uVar4 * 4);
                  stub_jsonxx_assertion(("F:/trunk/env2/client/external/json/jsonxx.h"), 0x1c4, ("is<Array>()"), *piVar18 == 4);
                  0;
                  iVar13 = stub_Array_size(aiStack_88);
                  if (iVar13 == 4) {
                    puVar3 = (uint32_t *)stub_func_0x00688794(aiStack_88,1);
                    uVar6 = stub_func_0x00a37dc8(*puVar3,puVar3[1]);
                    puVar3 = (uint32_t *)stub_func_0x00688794(aiStack_88,2);
                    uVar8 = stub_func_0x00a37dc8(*puVar3,puVar3[1]);
                    puVar3 = (uint32_t *)stub_func_0x00688794(aiStack_88,3);
                    uVar9 = stub_func_0x00a37dc8(*puVar3,puVar3[1]);
                    puVar3 = (uint32_t *)stub_func_0x00688794(aiStack_88,0);
                    uVar19 = fld_0x70_u32();
                    uVar10 = stub_func_0x00a37bcc(uVar17,uVar20);
                    uVar11 = stub_func_0x00a37bcc(uVar2,uVar16);
                    uVar12 = stub_func_0x00a37bcc(*puVar3,puVar3[1]);
                    stub_ActorBody_alterAvatarPartColor(uVar19, uVar6, uVar8, uVar9, uVar10, uVar11, uVar12);
                  }
                  0;
                  uVar4 = uVar4 + 1;
                }
                else {
LAB_0068a594:
                  uVar4 = uVar4 + 1;
                }
              }
              0;
            }
            0;
          }
        }
        0;
      }
      0;
    }
    0;
  }
  return 0;
}

// ---- closeDialogue @ 0069ba9c  (_ZN9ClientMob13closeDialogueEv)
uintptr_t ClientMonster::closeDialogue() {
  int iVar1;
  uint32_t *puVar2;
  uint32_t uVar3;
  int *piVar4;
  uint32_t uVar5;
  uint32_t *puVar6;
  uint uVar7;
  uint32_t *puVar8;
  uint32_t *puVar9;
  uint32_t *puVar10;
  uint8_t auStack_38 [20];

  puVar9 = (uint32_t *)(uintptr_t)fld_0x27c_u32();
  puVar6 = (uint32_t *)(uintptr_t)fld_0x280_u32();
  if (puVar9 == puVar6) {
  return 0;
  }
  uVar7 = (intptr_t)puVar6 - (intptr_t)puVar9 >> 2;
  puVar10 = (uint32_t *)0x0;
  if (uVar7 != 0) {
    if (uRam0069bc0c < uVar7) {
      do {
        stub_func_0x00a37bd8();
        stub_func_0x00a37984();
      } while( true );
    }
    puVar2 = (uint32_t *)stub_func_0x00a37a0c();
    puVar9 = (uint32_t *)(uintptr_t)fld_0x27c_u32();
    puVar6 = (uint32_t *)(uintptr_t)fld_0x280_u32();
    puVar10 = puVar2;
    if (puVar9 == puVar6) goto LAB_0069bae6;
  }
  puVar2 = puVar10;
  puVar8 = puVar9;
  do {
    if (puVar2 != (uint32_t *)0x0) {
      *puVar2 = *puVar8;
    }
    puVar8 = puVar8 + 1;
    puVar2 = puVar2 + 1;
  } while (puVar6 != puVar8);
  puVar2 = puVar10 + ((uint)((intptr_t)puVar6 - (intptr_t)(puVar9 + 1)) >> 2) + 1;
LAB_0069bae6:
  if (((((int *)(uintptr_t)fld_0x90_u32() != (int *)0x0) &&
       (iVar1 = ((FnPtr_t)(*(void **)(*(int *)(uintptr_t)fld_0x90_u32() + 8)))(), iVar1 == 0)) &&
      (iVar1 = ((FnPtr_t)(*(void **)(*(int *)(uintptr_t)fld_0x90_u32() + 0xa8)))(), iVar1 != 0)) &&
     (uVar3 = ((FnPtr_t)(*(void **)(*(int *)(uintptr_t)fld_0x90_u32() + 0xa8)))(), puVar2 != puVar10)) {
    puVar6 = puVar10;
    do {
      piVar4 = (int *)stub_ClientActorMgr_findPlayerByUin(uVar3, *puVar6);
      if (piVar4 != (int *)0x0) {
        ((FnPtr_t)(*(void **)(*piVar4 + 0x388)))();
        iVar1 = ((FnPtr_t)(*(void **)(*piVar4 + 0x300)))(piVar4);
        if (iVar1 == 0) {
          0;
          uVar5 = stub_GameNetManager_getInstance();
          stub_GameNetManager_sendToClient(uVar5, *puVar6, uRam0069bc14, auStack_38, 0, 1, 3, 1, 0);
          0;
        }
        else {
          ((GameEventQue*)(uintptr_t)(**(uint32_t **)((uintptr_t)iRam0069bc10)))->postClosePlotDialogue();
        }
      }
      puVar6 = puVar6 + 1;
    } while (puVar2 != puVar6);
  }
  ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x128)))(this,("NPC_talk"),1);
  fld_0x280_u32() = fld_0x27c_u32();
  if (puVar10 != (uint32_t *)0x0) {
    stub_func_0x00a379c4(puVar10);
  }
  return 0;
}

// ---- triggerActorAttribChunk @ 0069bc78  (_ZN9ClientMob23triggerActorAttribChunkEv)
uintptr_t ClientMonster::triggerActorAttribChunk() {
  uint32_t uVar1;
  int iVar2;
  int iVar3;
  uint32_t extraout_r1;
  uint32_t extraout_r1_00;
  uint32_t extraout_r1_01;
  uint32_t extraout_r1_02;
  uint32_t extraout_r1_03;
  uint32_t extraout_r1_04;
  uint32_t extraout_r1_05;
  uint32_t extraout_r1_06;
  uint32_t extraout_r1_07;
  uint32_t extraout_r1_08;
  uint32_t extraout_r1_09;
  uint32_t extraout_r1_10;
  uint32_t extraout_r1_11;
  uint32_t extraout_r1_12;
  uint32_t extraout_r1_13;
  uint32_t extraout_r1_14;
  uint32_t extraout_r1_15;
  int iVar4;
  int extraout_r3;
  uint32_t *puVar5;
  uint32_t *extraout_r3_00;
  uint32_t *extraout_r3_01;
  uint32_t *extraout_r3_02;
  uint32_t *extraout_r3_03;
  uint32_t uVar6;
  uint32_t *puVar7;
  int iVar8;
  uint8_t auStack_f8 [220];

  puVar7 = (uint32_t *)(uintptr_t)fld_0x2a0_u32();
  iVar4 = fld_0xb0_u32();
  iVar8 = (uintptr_t)iRam0069c014;
  if (puVar7 == (uint32_t *)0x0) {
  return 0;
  }
  iVar2 = iVar4;
  if (iVar4 == 0) {
  (void)stub_func_0x0069c480();
    iVar2 = extraout_r3;
  }
  uVar1 = stub_ActorAttrib_getMaxHP(iVar2);
  iVar2 = stub_func_0x00a37db0(uVar1,*puVar7);
  if (iVar2 == 0) {
    uVar1 = stub_ActorAttrib_getMaxHP(fld_0xb0_u32());
    *puVar7 = uVar1;
    0;
    stub_ObserverEvent_SetData_EventObj(auStack_f8, extraout_r1, fld_0xe0_u32(), fld_0xe4_u32());
    uVar1 = stub_func_0x00a37bb4(*puVar7);
    stub_ObserverEvent_SetData_ActorAttr(auStack_f8, 1, uVar1);
    if (*(int *)(fld_0x0_u32() + 0x240) != *(int *)(iVar8 + iRam0069c018)) {
      stub_func_0x0069c5dc();
    }
    puVar5 = (uint32_t *)(uintptr_t)fld_0x210_u32();
    if (puVar5 == (uint32_t *)0x0) {
      stub_func_0x0069c61a();
      puVar5 = extraout_r3_00;
    }
    ((ObserverEvent*)(uintptr_t)(auStack_f8))->SetData_Actor((int)(*puVar5));
    stub_ObserverEventManager_OnTriggerEvent(**(uint32_t **)(iVar8 + iRam0069c01c), ("Actor.ChangeAttr"), auStack_f8);
    0;
  }
  iVar2 = fld_0xb0_u32();
  if (iVar2 != 0) {
    uVar1 = *(uint32_t *)(iVar2 + 8);
    iVar3 = stub_func_0x00a37db0(uVar1,puVar7[1]);
    if (iVar3 == 0) {
      puVar7[1] = uVar1;
      0;
      stub_ObserverEvent_SetData_EventObj(auStack_f8, extraout_r1_00, fld_0xe0_u32(), fld_0xe4_u32());
      uVar1 = stub_func_0x00a37bb4(puVar7[1]);
      stub_ObserverEvent_SetData_ActorAttr(auStack_f8, 2, uVar1);
      if (*(int *)(fld_0x0_u32() + 0x240) != *(int *)(iVar8 + iRam0069c018)) {
        stub_func_0x0069c5b0();
      }
      puVar5 = (uint32_t *)(uintptr_t)fld_0x210_u32();
      if (puVar5 == (uint32_t *)0x0) {
        stub_func_0x0069c634();
        puVar5 = extraout_r3_01;
      }
      ((ObserverEvent*)(uintptr_t)(auStack_f8))->SetData_Actor((int)(*puVar5));
      stub_ObserverEventManager_OnTriggerEvent(**(uint32_t **)(iVar8 + iRam0069c01c), ("Actor.ChangeAttr"), auStack_f8);
      0;
      iVar2 = fld_0xb0_u32();
      if (iVar2 == 0) goto LAB_0069be2a;
    }
    uVar1 = *(uint32_t *)(iVar2 + 0x10);
    iVar2 = stub_func_0x00a37db0(uVar1,puVar7[2]);
    if (iVar2 == 0) {
      puVar7[2] = uVar1;
      0;
      stub_ObserverEvent_SetData_EventObj(auStack_f8, extraout_r1_01, fld_0xe0_u32(), fld_0xe4_u32());
      uVar1 = stub_func_0x00a37bb4(puVar7[2]);
      stub_ObserverEvent_SetData_ActorAttr(auStack_f8, 3, uVar1);
      if (*(int *)(fld_0x0_u32() + 0x240) != *(int *)(iVar8 + iRam0069c018)) {
        stub_func_0x0069c5c2();
      }
      puVar5 = (uint32_t *)(uintptr_t)fld_0x210_u32();
      if (puVar5 == (uint32_t *)0x0) {
        stub_func_0x0069c62e();
        puVar5 = extraout_r3_02;
      }
      ((ObserverEvent*)(uintptr_t)(auStack_f8))->SetData_Actor((int)(*puVar5));
      stub_ObserverEventManager_OnTriggerEvent(**(uint32_t **)(iVar8 + iRam0069c01c), ("Actor.ChangeAttr"), auStack_f8);
      0;
    }
  }
LAB_0069be2a:
  uVar1 = stub_MobAttrib_getMaxFood(iVar4);
  iVar2 = stub_func_0x00a37db0(uVar1,puVar7[3]);
  if (iVar2 == 0) {
    uVar1 = stub_MobAttrib_getMaxFood(iVar4);
    puVar7[3] = uVar1;
    0;
    stub_ObserverEvent_SetData_EventObj(auStack_f8, extraout_r1_02, fld_0xe0_u32(), fld_0xe4_u32());
    uVar1 = stub_func_0x00a37bb4(puVar7[3]);
    stub_ObserverEvent_SetData_ActorAttr(auStack_f8, 5, uVar1);
    if (*(FnPtr_t *)(fld_0x0_u32() + 0x240) == *(FnPtr_t *)(iVar8 + iRam0069c018)) {
      puVar5 = (uint32_t *)(uintptr_t)fld_0x210_u32();
      if (puVar5 == (uint32_t *)0x0) {
        stub_func_0x0069c628();
        puVar5 = extraout_r3_03;
      }
      uVar1 = *puVar5;
    }
    else {
      uVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x240)))(this);
    }
    ((ObserverEvent*)(uintptr_t)(auStack_f8))->SetData_Actor((int)(uVar1));
    stub_ObserverEventManager_OnTriggerEvent(**(uint32_t **)(iVar8 + iRam0069c01c), ("Actor.ChangeAttr"), auStack_f8);
    0;
  }
  uVar6 = *(uint32_t *)(iVar4 + 0xa4);
  uVar1 = stub_func_0x00a379d0(puVar7[4]);
  iVar2 = stub_func_0x00a37db0(uVar6,uVar1);
  if (iVar2 == 0) {
    uVar1 = stub_func_0x00a37bb4(uVar6);
    puVar7[4] = uVar1;
    0;
    stub_ObserverEvent_SetData_EventObj(auStack_f8, extraout_r1_03, fld_0xe0_u32(), fld_0xe4_u32());
    stub_ObserverEvent_SetData_ActorAttr(auStack_f8, 6, puVar7[4]);
    if (*(FnPtr_t *)(fld_0x0_u32() + 0x240) == *(FnPtr_t *)(iVar8 + iRam0069c018)) {
      if ((uint32_t *)(uintptr_t)fld_0x210_u32() == (uint32_t *)0x0) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(uint32_t *)(uintptr_t)fld_0x210_u32();
      }
    }
    else {
      uVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x240)))(this);
    }
    ((ObserverEvent*)(uintptr_t)(auStack_f8))->SetData_Actor((int)(uVar1));
    stub_ObserverEventManager_OnTriggerEvent(**(uint32_t **)(iVar8 + iRam0069c01c), ("Actor.ChangeAttr"), auStack_f8);
    0;
  }
  uVar1 = uRam0069c034;
  iVar2 = stub_func_0x00a37db0(puVar7[5],uRam0069c034);
  if (iVar2 == 0) {
    puVar7[5] = uVar1;
    0;
    stub_ObserverEvent_SetData_EventObj(auStack_f8, extraout_r1_04, fld_0xe0_u32(), fld_0xe4_u32());
    uVar1 = stub_func_0x00a37bb4(puVar7[5]);
    stub_ObserverEvent_SetData_ActorAttr(auStack_f8, 7, uVar1);
    if (*(FnPtr_t *)(fld_0x0_u32() + 0x240) == *(FnPtr_t *)(iVar8 + iRam0069c018)) {
      if ((uint32_t *)(uintptr_t)fld_0x210_u32() == (uint32_t *)0x0) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(uint32_t *)(uintptr_t)fld_0x210_u32();
      }
    }
    else {
      uVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x240)))(this);
    }
    ((ObserverEvent*)(uintptr_t)(auStack_f8))->SetData_Actor((int)(uVar1));
    stub_ObserverEventManager_OnTriggerEvent(**(uint32_t **)(iVar8 + iRam0069c01c), ("Actor.ChangeAttr"), auStack_f8);
    0;
  }
  uVar1 = *(uint32_t *)(iVar4 + 0x3c);
  iVar2 = stub_func_0x00a37db0(uVar1,puVar7[6]);
  if (iVar2 == 0) {
    puVar7[6] = uVar1;
    0;
    stub_ObserverEvent_SetData_EventObj(auStack_f8, extraout_r1_05, fld_0xe0_u32(), fld_0xe4_u32());
    uVar1 = stub_func_0x00a37bb4(puVar7[6]);
    stub_ObserverEvent_SetData_ActorAttr(auStack_f8, 8, uVar1);
    if (*(FnPtr_t *)(fld_0x0_u32() + 0x240) == *(FnPtr_t *)(iVar8 + iRam0069c018)) {
      if ((uint32_t *)(uintptr_t)fld_0x210_u32() == (uint32_t *)0x0) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(uint32_t *)(uintptr_t)fld_0x210_u32();
      }
    }
    else {
      uVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x240)))(this);
    }
    ((ObserverEvent*)(uintptr_t)(auStack_f8))->SetData_Actor((int)(uVar1));
    stub_ObserverEventManager_OnTriggerEvent(**(uint32_t **)(iVar8 + iRam0069c01c), ("Actor.ChangeAttr"), auStack_f8);
    0;
  }
  uVar1 = stub_ActorAttrib_getSpeedAtt(iVar4, 0);
  iVar2 = stub_func_0x00a37db0(uVar1,puVar7[7]);
  if (iVar2 == 0) {
    uVar1 = stub_ActorAttrib_getSpeedAtt(iVar4, 0);
    puVar7[7] = uVar1;
    0;
    stub_ObserverEvent_SetData_EventObj(auStack_f8, extraout_r1_06, fld_0xe0_u32(), fld_0xe4_u32());
    uVar1 = stub_func_0x00a37bb4(puVar7[7]);
    stub_ObserverEvent_SetData_ActorAttr(auStack_f8, 10, uVar1);
    if (*(FnPtr_t *)(fld_0x0_u32() + 0x240) == *(FnPtr_t *)(iVar8 + iRam0069c3cc)) {
      if ((uint32_t *)(uintptr_t)fld_0x210_u32() == (uint32_t *)0x0) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(uint32_t *)(uintptr_t)fld_0x210_u32();
      }
    }
    else {
      uVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x240)))(this);
    }
    ((ObserverEvent*)(uintptr_t)(auStack_f8))->SetData_Actor((int)(uVar1));
    stub_ObserverEventManager_OnTriggerEvent(**(uint32_t **)(iVar8 + iRam0069c3d0), ("Actor.ChangeAttr"), auStack_f8);
    0;
  }
  uVar1 = stub_ActorAttrib_getSpeedAtt(iVar4, 0);
  iVar2 = stub_func_0x00a37db0(uVar1,puVar7[8]);
  if (iVar2 == 0) {
    uVar1 = stub_ActorAttrib_getSpeedAtt(iVar4, 0);
    puVar7[8] = uVar1;
    0;
    stub_ObserverEvent_SetData_EventObj(auStack_f8, extraout_r1_07, fld_0xe0_u32(), fld_0xe4_u32());
    uVar1 = stub_func_0x00a37bb4(puVar7[8]);
    stub_ObserverEvent_SetData_ActorAttr(auStack_f8, 0xb, uVar1);
    if (*(FnPtr_t *)(fld_0x0_u32() + 0x240) == *(FnPtr_t *)(iVar8 + iRam0069c3cc)) {
      if ((uint32_t *)(uintptr_t)fld_0x210_u32() == (uint32_t *)0x0) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(uint32_t *)(uintptr_t)fld_0x210_u32();
      }
    }
    else {
      uVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x240)))(this);
    }
    ((ObserverEvent*)(uintptr_t)(auStack_f8))->SetData_Actor((int)(uVar1));
    stub_ObserverEventManager_OnTriggerEvent(**(uint32_t **)(iVar8 + iRam0069c3d0), ("Actor.ChangeAttr"), auStack_f8);
    0;
  }
  uVar1 = stub_ActorAttrib_getSpeedAtt(iVar4, 3);
  iVar2 = stub_func_0x00a37db0(uVar1,puVar7[9]);
  if (iVar2 == 0) {
    uVar1 = stub_ActorAttrib_getSpeedAtt(iVar4, 3);
    puVar7[9] = uVar1;
    0;
    stub_ObserverEvent_SetData_EventObj(auStack_f8, extraout_r1_08, fld_0xe0_u32(), fld_0xe4_u32());
    uVar1 = stub_func_0x00a37bb4(puVar7[9]);
    stub_ObserverEvent_SetData_ActorAttr(auStack_f8, 0xd, uVar1);
    if (*(FnPtr_t *)(fld_0x0_u32() + 0x240) == *(FnPtr_t *)(iVar8 + iRam0069c3cc)) {
      if ((uint32_t *)(uintptr_t)fld_0x210_u32() == (uint32_t *)0x0) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(uint32_t *)(uintptr_t)fld_0x210_u32();
      }
    }
    else {
      uVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x240)))(this);
    }
    ((ObserverEvent*)(uintptr_t)(auStack_f8))->SetData_Actor((int)(uVar1));
    stub_ObserverEventManager_OnTriggerEvent(**(uint32_t **)(iVar8 + iRam0069c3d0), ("Actor.ChangeAttr"), auStack_f8);
    0;
  }
  uVar1 = stub_ActorAttrib_getSpeedAtt(iVar4, 4);
  iVar2 = stub_func_0x00a37db0(uVar1,puVar7[10]);
  if (iVar2 == 0) {
    uVar1 = stub_ActorAttrib_getSpeedAtt(iVar4, 4);
    puVar7[10] = uVar1;
    0;
    stub_ObserverEvent_SetData_EventObj(auStack_f8, extraout_r1_09, fld_0xe0_u32(), fld_0xe4_u32());
    uVar1 = stub_func_0x00a37bb4(puVar7[10]);
    stub_ObserverEvent_SetData_ActorAttr(auStack_f8, 0xe, uVar1);
    if (*(FnPtr_t *)(fld_0x0_u32() + 0x240) == *(FnPtr_t *)(iVar8 + iRam0069c3cc)) {
      if ((uint32_t *)(uintptr_t)fld_0x210_u32() == (uint32_t *)0x0) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(uint32_t *)(uintptr_t)fld_0x210_u32();
      }
    }
    else {
      uVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x240)))(this);
    }
    ((ObserverEvent*)(uintptr_t)(auStack_f8))->SetData_Actor((int)(uVar1));
    stub_ObserverEventManager_OnTriggerEvent(**(uint32_t **)(iVar8 + iRam0069c3d0), ("Actor.ChangeAttr"), auStack_f8);
    0;
  }
  ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x1c4)))(this);
  uVar1 = stub_func_0x00a379d0();
  iVar2 = stub_func_0x00a37db0(uVar1,puVar7[0xb]);
  if (iVar2 == 0) {
    ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x1c4)))(this);
    uVar1 = stub_func_0x00a379d0();
    puVar7[0xb] = uVar1;
    0;
    stub_ObserverEvent_SetData_EventObj(auStack_f8, extraout_r1_15, fld_0xe0_u32(), fld_0xe4_u32());
    uVar1 = stub_func_0x00a37bb4(puVar7[0xb]);
    stub_ObserverEvent_SetData_ActorAttr(auStack_f8, 0xf, uVar1);
    if (*(FnPtr_t *)(fld_0x0_u32() + 0x240) == *(FnPtr_t *)(iVar8 + iRam0069c664)) {
      if ((uint32_t *)(uintptr_t)fld_0x210_u32() == (uint32_t *)0x0) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(uint32_t *)(uintptr_t)fld_0x210_u32();
      }
    }
    else {
      uVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x240)))(this);
    }
    ((ObserverEvent*)(uintptr_t)(auStack_f8))->SetData_Actor((int)(uVar1));
    stub_ObserverEventManager_OnTriggerEvent(**(uint32_t **)(iVar8 + iRam0069c668), ("Actor.ChangeAttr"), auStack_f8);
    0;
  }
  uVar1 = stub_func_0x00a379d0(fld_0x2c_u32());
  iVar2 = stub_func_0x00a37db0(uVar1,puVar7[0xd]);
  if (iVar2 == 0) {
    puVar7[0xd] = uVar1;
    0;
    stub_ObserverEvent_SetData_EventObj(auStack_f8, extraout_r1_10, fld_0xe0_u32(), fld_0xe4_u32());
    uVar1 = stub_func_0x00a37bb4(puVar7[0xd]);
    stub_ObserverEvent_SetData_ActorAttr(auStack_f8, 0x10, uVar1);
    if (*(FnPtr_t *)(fld_0x0_u32() + 0x240) == *(FnPtr_t *)(iVar8 + iRam0069c3cc)) {
      if ((uint32_t *)(uintptr_t)fld_0x210_u32() == (uint32_t *)0x0) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(uint32_t *)(uintptr_t)fld_0x210_u32();
      }
    }
    else {
      uVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x240)))(this);
    }
    ((ObserverEvent*)(uintptr_t)(auStack_f8))->SetData_Actor((int)(uVar1));
    stub_ObserverEventManager_OnTriggerEvent(**(uint32_t **)(iVar8 + iRam0069c3d0), ("Actor.ChangeAttr"), auStack_f8);
    0;
  }
  uVar1 = stub_LivingAttrib_getAttackBaseLua(iVar4, 0);
  iVar2 = stub_func_0x00a37db0(uVar1,puVar7[0x10]);
  if (iVar2 == 0) {
    puVar7[0x10] = uVar1;
    0;
    stub_ObserverEvent_SetData_EventObj(auStack_f8, extraout_r1_11, fld_0xe0_u32(), fld_0xe4_u32());
    uVar6 = stub_func_0x00a37bb4(puVar7[0x10]);
    stub_ObserverEvent_SetData_ActorAttr(auStack_f8, 0x11, uVar6);
    if (*(FnPtr_t *)(fld_0x0_u32() + 0x240) == *(FnPtr_t *)(iVar8 + iRam0069c3cc)) {
      if ((uint32_t *)(uintptr_t)fld_0x210_u32() == (uint32_t *)0x0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(uint32_t *)(uintptr_t)fld_0x210_u32();
      }
    }
    else {
      uVar6 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x240)))(this);
    }
    ((ObserverEvent*)(uintptr_t)(auStack_f8))->SetData_Actor((int)(uVar6));
    stub_ObserverEventManager_OnTriggerEvent(**(uint32_t **)(iVar8 + iRam0069c3d0), ("Actor.ChangeAttr"), auStack_f8);
    0;
  }
  uVar6 = stub_LivingAttrib_getAttackBaseLua(iVar4, 1);
  iVar2 = stub_func_0x00a37db0(uVar6,puVar7[0xf]);
  if (iVar2 == 0) {
    puVar7[0xf] = uVar6;
    0;
    stub_ObserverEvent_SetData_EventObj(auStack_f8, extraout_r1_12, fld_0xe0_u32(), fld_0xe4_u32());
    uVar6 = stub_func_0x00a37bb4(puVar7[0xf]);
    stub_ObserverEvent_SetData_ActorAttr(auStack_f8, 0x12, uVar6);
    if (*(FnPtr_t *)(fld_0x0_u32() + 0x240) == *(FnPtr_t *)(iVar8 + iRam0069c3cc)) {
      if ((uint32_t *)(uintptr_t)fld_0x210_u32() == (uint32_t *)0x0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(uint32_t *)(uintptr_t)fld_0x210_u32();
      }
    }
    else {
      uVar6 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x240)))(this);
    }
    ((ObserverEvent*)(uintptr_t)(auStack_f8))->SetData_Actor((int)(uVar6));
    stub_ObserverEventManager_OnTriggerEvent(**(uint32_t **)(iVar8 + iRam0069c3d0), ("Actor.ChangeAttr"), auStack_f8);
    0;
  }
  uVar6 = stub_LivingAttrib_getArmorBaseLua(iVar4, 0);
  iVar2 = stub_func_0x00a37db0(uVar1,puVar7[0x10]);
  if (iVar2 == 0) {
    puVar7[0x10] = uVar6;
    0;
    stub_ObserverEvent_SetData_EventObj(auStack_f8, extraout_r1_13, fld_0xe0_u32(), fld_0xe4_u32());
    uVar1 = stub_func_0x00a37bb4(puVar7[0x10]);
    stub_ObserverEvent_SetData_ActorAttr(auStack_f8, 0x13, uVar1);
    if (*(FnPtr_t *)(fld_0x0_u32() + 0x240) == *(FnPtr_t *)(iVar8 + iRam0069c664)) {
      if ((uint32_t *)(uintptr_t)fld_0x210_u32() == (uint32_t *)0x0) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(uint32_t *)(uintptr_t)fld_0x210_u32();
      }
    }
    else {
      uVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x240)))(this);
    }
    ((ObserverEvent*)(uintptr_t)(auStack_f8))->SetData_Actor((int)(uVar1));
    stub_ObserverEventManager_OnTriggerEvent(**(uint32_t **)(iVar8 + iRam0069c668), ("Actor.ChangeAttr"), auStack_f8);
    0;
  }
  uVar1 = stub_LivingAttrib_getArmorBaseLua(iVar4, 1);
  iVar4 = stub_func_0x00a37db0(uVar1,puVar7[0x11]);
  if (iVar4 == 0) {
    puVar7[0x11] = uVar1;
    0;
    stub_ObserverEvent_SetData_EventObj(auStack_f8, extraout_r1_14, fld_0xe0_u32(), fld_0xe4_u32());
    uVar1 = stub_func_0x00a37bb4(puVar7[0x11]);
    stub_ObserverEvent_SetData_ActorAttr(auStack_f8, 0x14, uVar1);
    if (*(FnPtr_t *)(fld_0x0_u32() + 0x240) == *(FnPtr_t *)(iVar8 + iRam0069c664)) {
      if ((uint32_t *)(uintptr_t)fld_0x210_u32() == (uint32_t *)0x0) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(uint32_t *)(uintptr_t)fld_0x210_u32();
      }
    }
    else {
      uVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x240)))(this);
    }
    ((ObserverEvent*)(uintptr_t)(auStack_f8))->SetData_Actor((int)(uVar1));
    stub_ObserverEventManager_OnTriggerEvent(**(uint32_t **)(iVar8 + iRam0069c668), ("Actor.ChangeAttr"), auStack_f8);
    0;
  }
  return 0;
}

// ---- addOpenDialogueUIN @ 0069c678  (_ZN9ClientMob18addOpenDialogueUINEi)
void ClientMonster::addOpenDialogueUIN(int n1) {
  int *piVar1;
  uint32_t *puVar2;
  uint uVar3;
  uint32_t extraout_r1;
  uint32_t extraout_r1_00;
  uint32_t uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  uint32_t *puVar12;
  int iStack_fc;
  uint8_t auStack_f8 [216];

  iStack_fc = n1;
  piVar1 = (int *)stub_func_0x0069b6f8(fld_0x27c_u32(),fld_0x280_u32(),&iStack_fc,0);
  piVar6 = (int *)(uintptr_t)fld_0x280_u32();
  if (piVar6 != piVar1) {
    return;
  }
  if (piVar6 != (int *)(uintptr_t)fld_0x284_u32()) {
    iVar7 = 0;
    if (piVar6 != (int *)0x0) {
      *piVar6 = iStack_fc;
      iVar7 = fld_0x280_u32();
    }
    piVar8 = (int *)(iVar7 + 4);
    fld_0x280_u32() = (intptr_t)piVar8;
    piVar10 = (int *)(uintptr_t)fld_0x27c_u32();
    goto LAB_0069c6ca;
  }
  piVar1 = (int *)(uintptr_t)fld_0x27c_u32();
  iVar7 = (intptr_t)piVar6 - (intptr_t)piVar1;
  uVar3 = iVar7 >> 2;
  if (uVar3 == 0) {
    iVar9 = 4;
LAB_0069c7ba:
    piVar10 = (int *)stub_func_0x00a37a0c(iVar9);
    piVar1 = (int *)(uintptr_t)fld_0x27c_u32();
    piVar6 = (int *)(uintptr_t)fld_0x280_u32();
    piVar8 = piVar10 + 1;
    iVar7 = (intptr_t)piVar6 - (intptr_t)piVar1;
  }
  else {
    uVar11 = uVar3 * 2;
    if (uVar11 < uVar3) {
      iVar9 = -4;
      goto LAB_0069c7ba;
    }
    iVar9 = -4;
    if ((uRam0069c878 < uVar11) || (iVar9 = uVar3 << 3, uVar11 != 0)) goto LAB_0069c7ba;
    piVar8 = (int *)&UndefinedInstruction;
    piVar10 = (int *)0x0;
  }
  if ((int *)(iVar7 + (intptr_t)piVar10) != (int *)0x0) {
    *(int *)(iVar7 + (intptr_t)piVar10) = iStack_fc;
    piVar1 = (int *)(uintptr_t)fld_0x27c_u32();
    piVar6 = (int *)(uintptr_t)fld_0x280_u32();
  }
  if (piVar1 != piVar6) {
    piVar8 = piVar10;
    piVar5 = piVar1;
    do {
      if (piVar8 != (int *)0x0) {
        *piVar8 = *piVar5;
      }
      piVar5 = piVar5 + 1;
      piVar8 = piVar8 + 1;
    } while (piVar6 != piVar5);
    piVar8 = (int *)(((intptr_t)piVar6 - (intptr_t)(piVar1 + 1) & 0xfffffffcU) + 8 + (intptr_t)piVar10);
    piVar6 = (int *)(uintptr_t)fld_0x27c_u32();
  }
  if (piVar6 != (int *)0x0) {
    stub_func_0x00a379c4();
  }
  fld_0x27c_u32() = (intptr_t)piVar10;
  fld_0x284_u32() = (intptr_t)piVar10 + iVar9;
  fld_0x280_u32() = (intptr_t)piVar8;
LAB_0069c6ca:
  if ((intptr_t)piVar8 - (intptr_t)piVar10 >> 2 == 1) {
    ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x124)))(this,("NPC_talk"),1);
  }
  if (fld_0x210_u32() != 0) {
    puVar12 = *(uint32_t **)((uintptr_t)iRam0069c864);
    iVar7 = stub_DefManager_getNpcPlotDefNum(*puVar12);
    piVar1 = (int *)stub_DefManager_getNpcPlotIds(*puVar12);
    if (0 < iVar7) {
      iVar9 = 0;
      do {
        puVar2 = (uint32_t *)
                 stub_DefManager_getNpcPlotDef(*puVar12, *(uint32_t *)(iVar9 * 4 + *piVar1));
        if ((puVar2 != (uint32_t *)0x0) && (puVar2[3] == *(int *)(uintptr_t)fld_0x210_u32())) {
          0;
          stub_ObserverEvent_SetData_EventObj(auStack_f8, extraout_r1, iStack_fc, iStack_fc >> 0x1f);
          stub_ObserverEvent_SetData_ToObj(auStack_f8, extraout_r1_00, fld_0xe0_u32(), fld_0xe4_u32());
          ((ObserverEvent*)(uintptr_t)(auStack_f8))->SetData_Plot((int)(*puVar2));
          if (*(FnPtr_t *)(fld_0x0_u32() + 0x240) == *(FnPtr_t *)((uintptr_t)iRam0069c868)) {
            if ((uint32_t *)(uintptr_t)fld_0x210_u32() == (uint32_t *)0x0) {
              uVar4 = 0;
            }
            else {
              uVar4 = *(uint32_t *)(uintptr_t)fld_0x210_u32();
            }
          }
          else {
            uVar4 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x240)))(this);
          }
          ((ObserverEvent*)(uintptr_t)(auStack_f8))->SetData_TargetActorID((int)(uVar4));
          stub_ObserverEventManager_OnTriggerEvent(**(uint32_t **)((uintptr_t)iRam0069c86c), ("Plot.begin"), auStack_f8);
          0;
          return;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 != iVar7);
    }
  }
  return;
}

// ---- removeOpenDialogueUIN @ 0069c87c  (_ZN9ClientMob21removeOpenDialogueUINEi)
void ClientMonster::removeOpenDialogueUIN(int n1) {
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint32_t *puVar4;
  uint32_t extraout_r1;
  uint32_t extraout_r1_00;
  uint32_t uVar5;
  int iVar6;
  int *piVar7;
  uint32_t *puVar8;
  int iStack_fc;
  uint8_t auStack_f8 [216];

  piVar7 = (int *)(uintptr_t)fld_0x280_u32();
  iStack_fc = n1;
  piVar1 = (int *)stub_func_0x0069b6f8(fld_0x27c_u32(),piVar7,&iStack_fc,0);
  piVar3 = piVar1;
  if (piVar7 != piVar1) {
    while (piVar3 = piVar3 + 1, piVar7 != piVar3) {
      if (*piVar3 != iStack_fc) {
        *piVar1 = *piVar3;
        piVar1 = piVar1 + 1;
      }
    }
  }
  if ((int *)(uintptr_t)fld_0x280_u32() != piVar1) {
    fld_0x280_u32() = (intptr_t)piVar1;
  }
  if ((intptr_t)piVar1 - fld_0x27c_u32() >> 2 == 0) {
    ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x128)))(this,("NPC_talk"),1);
  }
  if (fld_0x210_u32() != 0) {
    puVar8 = *(uint32_t **)((uintptr_t)iRam0069c9c4);
    iVar2 = stub_DefManager_getNpcPlotDefNum(*puVar8);
    piVar3 = (int *)stub_DefManager_getNpcPlotIds(*puVar8);
    if (0 < iVar2) {
      iVar6 = 0;
      do {
        puVar4 = (uint32_t *)
                 stub_DefManager_getNpcPlotDef(*puVar8, *(uint32_t *)(iVar6 * 4 + *piVar3));
        if ((puVar4 != (uint32_t *)0x0) && (puVar4[3] == *(int *)(uintptr_t)fld_0x210_u32())) {
          0;
          stub_ObserverEvent_SetData_EventObj(auStack_f8, extraout_r1, iStack_fc, iStack_fc >> 0x1f);
          stub_ObserverEvent_SetData_ToObj(auStack_f8, extraout_r1_00, fld_0xe0_u32(), fld_0xe4_u32());
          ((ObserverEvent*)(uintptr_t)(auStack_f8))->SetData_Plot((int)(*puVar4));
          if (*(FnPtr_t *)(fld_0x0_u32() + 0x240) == *(FnPtr_t *)((uintptr_t)iRam0069c9c8)) {
            if ((uint32_t *)(uintptr_t)fld_0x210_u32() == (uint32_t *)0x0) {
              uVar5 = 0;
            }
            else {
              uVar5 = *(uint32_t *)(uintptr_t)fld_0x210_u32();
            }
          }
          else {
            uVar5 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x240)))(this);
          }
          ((ObserverEvent*)(uintptr_t)(auStack_f8))->SetData_TargetActorID((int)(uVar5));
          stub_ObserverEventManager_OnTriggerEvent(**(uint32_t **)((uintptr_t)iRam0069c9cc), ("Plot.end"), auStack_f8);
          0;
          return;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 != iVar2);
    }
  }
  return;
}

// ---- mobAdult @ 0069cc2c  (_ZN9ClientMob8mobAdultEv)
void ClientMonster::mobAdult() {
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  int *piVar4;
  int iVar5;
  uint32_t *puVar6;
  uint32_t uVar7;
  FnPtr_t pcVar8;

  if ((fld_0x210_u32() != 0) && (*(int *)(fld_0x210_u32() + 8) != 0)) {
    puVar6 = *(uint32_t **)((uintptr_t)iRam0069cd48);
    iVar1 = stub_DefManager_getHorseDef(*puVar6);
    if (iVar1 == 0) {
      iVar5 = fld_0x90_u32();
      ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x24)))(this,0);
      iVar1 = stub_DefManager_getMonsterDef(*puVar6, *(uint32_t *)(fld_0x210_u32() + 8), 0);
      fld_0x210_u32() = iVar1;
      uVar7 = *(uint32_t *)(iVar1 + 0x100);
      uVar2 = GenRandomFloat();
      uVar3 = stub_func_0x00a37dd4(0x3f800000,uVar7);
      uVar2 = stub_func_0x00a37cf4(uVar3,uVar2);
      iVar1 = stub_func_0x00a37b78(uVar7,uVar2);
      fld_0x24c_u32() = iVar1;
      initMobBody(fld_0x70_u32(),fld_0x210_u32(),0);
      updateModelName();
      pcVar8 = *(FnPtr_t *)(fld_0x0_u32() + 300);
      uVar2 = stub_func_0x00a37cf4(*(uint32_t *)(fld_0x210_u32() + iRam0069cd4c),fld_0x24c_u32());
      if (pcVar8 == (FnPtr_t)((uintptr_t)iRam0069cd50)) {
        stub_ActorLiving_setScale();
        updateBound();
      }
      else {
        (*pcVar8)(this,uVar2);
      }
      piVar4 = (int *)(uintptr_t)fld_0xb0_u32();
      iVar1 = piVar4[2];
      ((FnPtr_t)(*(void **)(*piVar4 + 0x68)))(piVar4,fld_0x210_u32());
      *(int *)(fld_0xb0_u32() + 8) = iVar1;
      ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x20)))(this,iVar5);
    }
    else {
      iVar1 =(int)(uintptr_t)(createFromDef(*(uint32_t *)(fld_0x210_u32() + 8),0));
      setTamedOwnerUin((int)(uintptr_t)(iVar1));
      iVar5 = fld_0xa8_u32();
      ((FnPtr_t)(*(void **)(**(int **)(iVar1 + 0xa8) + 0x14)))
                (*(int **)(iVar1 + 0xa8),iVar5 + 0x3c,*(uint32_t *)(iVar5 + 0xc),
                 *(uint32_t *)(iVar5 + 0x10));
      uVar2 = ((FnPtr_t)(*(void **)(*(int *)(uintptr_t)fld_0x90_u32() + 0xa8)))();
      stub_ClientActorMgr_spawnActor(uVar2, iVar1);
      ClientActor::setNeedClear(0);
    }
  }
  return;
}

// ---- MobTick @ 0069cd54  (_ZN9ClientMob7MobTickEv)
void ClientMonster::MobTick() {
  int iVar1;
  uint uVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  int extraout_r1;
  short sVar5;
  int *piVar6;
  int iVar7;
  int aiStack_f0 [4];
  uint8_t auStack_e0 [64];
  uint8_t auStack_a0 [64];
  uint8_t auStack_60 [68];

  piVar6 = (int *)(uintptr_t)fld_0x90_u32();
  if (piVar6 == (int *)0x0) {
    return;
  }
  iVar1 = ((FnPtr_t)(*(void **)(*piVar6 + 8)))(piVar6);
  if (iVar1 != 0) {
    return;
  }
  iVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x300)))(this);
  if (iVar1 != 0) {
    if (fld_0xbc_u32() == 0) {
      iVar1 = stub_func_0x00a37a0c(0x40);
      0;
      fld_0xbc_u32() = iVar1;
    }
    if (fld_0x254_u32() != 0) {
      stub_AITask_onUpdateTasks();
    }
    if (fld_0x258_u32() != 0) {
      stub_AITask_onUpdateTasks();
    }
  }
  iVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0xb4)))(this);
  if (iVar1 != 0) {
    if (fld_0x254_u32() != 0) {
      stub_AITask_clearAllRunningTasks();
      fld_0x254_u32() = 0;
    }
    if (fld_0x258_u32() != 0) {
      stub_AITask_clearAllRunningTasks();
      fld_0x258_u32() = 0;
    }
  }
  if (((0 < fld_0x4c_u32()) || ((fld_0x4c_u32() == 0 && (fld_0x48_u32() != 0)))) &&
     (iVar1 = ClientActor::getToAttackTarget(), iVar1 != 0)) {
    ClientActor::faceActor(iVar1, uRam0069d0bc, uRam0069d0bc);
  }
  iVar1 = fld_0x214_u32();
  if (iVar1 < 1) {
    if (iVar1 != 0) {
      fld_0x214_u32() = iVar1 + 1;
      if (iVar1 + 1 == 0) {
        mobAdult();
        fld_0x294_u8() = 0;
        iVar1 = fld_0x214_u32();
        goto LAB_0069ce12;
      }
      goto LAB_0069ce18;
    }
LAB_0069cf8a:
    iVar1 = fld_0x238_u32();
    if (iVar1 < 1) {
      if (iVar1 != 0) {
        fld_0x238_u32() = iVar1 + 1;
      }
    }
    else {
      fld_0x238_u32() = iVar1 + -1;
      stub_func_0x00a37d90(iVar1 + -1,10);
      if ((extraout_r1 == 0) && (*(int *)(uintptr_t)fld_0x210_u32() != iRam0069d0cc)) {
        ClientActor::playParticles((uintptr_t)("1004.ent"), 100, 0, 1);
      }
    }
  }
  else {
    iVar1 = iVar1 + -1;
    fld_0x214_u32() = iVar1;
LAB_0069ce12:
    if (iVar1 == 0) goto LAB_0069cf8a;
LAB_0069ce18:
    fld_0x238_u32() = 0;
  }
  if (0 < fld_0x23c_u32()) {
    fld_0x23c_u32() = fld_0x23c_u32() + -1;
  }
  if (*(char *)((int)((uintptr_t)this) + iRam0069d0c0) == '\0') {
    if ((fld_0x48_u32() != 0 || fld_0x4c_u32() != 0) && (fld_0x240_u32() == 0)) {
      *(uint8_t *)((int)((uintptr_t)this) + iRam0069d0c0) = 1;
    }
  }
  else if (fld_0x48_u32() == 0 && fld_0x4c_u32() == 0) {
    *(uint8_t *)((int)((uintptr_t)this) + iRam0069d0c0) = 0;
  }
  iVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0xb4)))(this);
  if (((iVar1 == 0) && (fld_0x18_u32() < 0)) && ((char)fld_0x244_u32() != '\0')) {
    ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x2f8)))(this);
  }
  iVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0xb4)))(this);
  if ((iVar1 == 0) && (fld_0x18_u32() < 0)) {
    iVar1 = GenRandomInt(uRam0069d288);
    iVar7 = fld_0x22c_u32();
    if (iVar1 < iVar7) {
      fld_0x22c_u32() = iVar7 + iRam0069d28c;
      if ((6 < (uint)(*(int *)(uintptr_t)fld_0x210_u32() + iRam0069d290)) && ((char)fld_0x144_u32() == '\0')) {
        ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x2ec)))(this);
      }
    }
    else {
      fld_0x22c_u32() = iVar7 + 1;
    }
  }
  fld_0x224_u32() = fld_0x224_u32() + 1;
  uVar2 = ((FnPtr_t)(*(void **)(*(int *)(uintptr_t)fld_0x90_u32() + 0xac)))();
  if (uVar2 < 2) {
    uVar4 = stub_ActorLocoMotion_getBrightness(fld_0xa8_u32());
    iVar1 = stub_func_0x00a37d54(uVar4,0x3f000000);
    if (iVar1 != 0) {
      fld_0x224_u32() = fld_0x224_u32() + 2;
    }
  }
  uVar4 = ((FnPtr_t)(*(void **)(*(int *)(uintptr_t)fld_0x90_u32() + 0xa8)))();
  uVar3 = ClientActor::getPosition();
  uVar4 = stub_ClientActorMgr_minDistToPlayer(uVar4, uVar3, 0, 0);
  iVar1 = stub_func_0x00a37b20(uVar4,100);
  iVar7 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x2f4)))(this);
  if (iVar7 == 0) {
LAB_0069cec4:
    iVar7 = fld_0x228_u32();
    if (0 < iVar7) goto LAB_0069cece;
  }
  else {
    if (*(FnPtr_t *)(fld_0x0_u32() + 0x240) == *(FnPtr_t *)((uintptr_t)iRam0069d0d4)) {
      if ((int *)(uintptr_t)fld_0x210_u32() != (int *)0x0) {
        iVar7 = *(int *)(uintptr_t)fld_0x210_u32();
        goto LAB_0069cff4;
      }
    }
    else {
      iVar7 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x240)))(this);
LAB_0069cff4:
      if (iVar7 == iRam0069d0c8) goto LAB_0069cec4;
    }
    if (0x5f < iVar1) {
      ClientActor::setNeedClear(0);
      goto LAB_0069cec4;
    }
    if (((iVar1 < 0x18) || (fld_0x224_u32() < 0x259)) || (iVar7 = GenRandomInt(800), iVar7 != 0))
    goto LAB_0069cec4;
    ClientActor::setNeedClear(0);
    iVar7 = fld_0x228_u32();
    if (iVar7 < 1) goto LAB_0069cee8;
LAB_0069cece:
    fld_0x228_u32() = iVar7 + -1;
    if (iVar7 + -1 == 0) {
      ClientActor::setNeedClear(0);
      iVar7 = stub_func_0x00a37db0(*(uint32_t *)(fld_0xb0_u32() + 8),0x3f800000);
      if (iVar7 != 0) {
        ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x98)))(this);
      }
    }
  }
  if (iVar1 < 0x18) {
    fld_0x224_u32() = 0;
  }
LAB_0069cee8:
  iVar7 = fld_0xb0_u32();
  iVar1 = stub_func_0x00a37d54(*(uint32_t *)(iVar7 + 0xa4),0);
  if (iVar1 != 0) {
    stub_MobAttrib_getFoodReduce(iVar7);
    iVar1 = fld_0xb0_u32();
    uVar4 = stub_func_0x00a379d0();
    uVar4 = stub_func_0x00a37cd0(uVar4,uRam0069d0c4);
    uVar4 = stub_func_0x00a37dd4(*(uint32_t *)(iVar1 + 0xa4),uVar4);
    *(uint32_t *)(iVar1 + 0xa4) = uVar4;
    iVar7 = fld_0xb0_u32();
    iVar1 = stub_func_0x00a37d60(*(uint32_t *)(iVar7 + 0xa4),0);
    if (iVar1 != 0) {
      *(uint32_t *)(iVar7 + 0xa4) = 0;
    }
  }
  aiStack_f0[0] = iRam0069d0c8;
  if (*(int *)(uintptr_t)fld_0x210_u32() == iRam0069d0c8) {
    aiStack_f0[1] = 0;
    aiStack_f0[2] = 0;
    aiStack_f0[3] = 0;
    stub_func_0x00642448(auStack_e0,("F%d_GetInfo"));
    uVar4 = stub_ScriptVM_game();
    iVar1 = iRam0069d26c;
    stub_ScriptVM_callFunction(uVar4, auStack_e0, ("i>iiii"), 0, aiStack_f0, aiStack_f0 + 1, aiStack_f0 + 2, aiStack_f0 + 3);
    piVar6 = *(int **)(iVar1 + 0x69d116);
    iVar1 = *piVar6;
    aiStack_f0[2] = aiStack_f0[2] * 1000;
    if (aiStack_f0[2] + *(int *)(iVar1 + 0x178) <= *(int *)(iVar1 + 0x134)) {
      ClientActor::setNeedClear(0);
      stub_func_0x00642448(auStack_a0,("F%d_SetCurNeedItemId"),aiStack_f0[0]);
      stub_func_0x00642448(auStack_60,("F%d_SetCurNeedItemCount"),aiStack_f0[0]);
      uVar4 = stub_ScriptVM_game();
      iVar1 = (uintptr_t)iRam0069d278;
      stub_ScriptVM_callFunction(uVar4, auStack_a0, iVar1, 0);
      uVar4 = stub_ScriptVM_game();
      stub_ScriptVM_callFunction(uVar4, auStack_60, iVar1, 0);
      *(uint32_t *)(*piVar6 + 0x178) = 0;
    }
  }
  if (0 < (short)fld_0x2b4_u32()) {
    sVar5 = (short)fld_0x2b4_u32() + -1;
    fld_0x2b4_i16() = sVar5;
    if (sVar5 == 0x19) {
      uVar4 = GenRandomFloat();
      uVar4 = stub_func_0x00a37cf4(uVar4,uRam0069d27c);
      uVar4 = stub_func_0x00a37b78(uVar4,uRam0069d280);
      uVar4 = stub_func_0x00a37cd0(0x3f800000,uVar4);
      ClientActor::playSound((uintptr_t)("ent.3200.freedom1"), 0x3f800000, uVar4, 3);
    }
    else if ((sVar5 == 0) && (iVar1 = checkIfSavageSleeping(), iVar1 != 0)) {
      transToNewSavage();
    }
  }
  if (0 < fld_0x264_u32()) {
    fld_0x264_u32() = fld_0x264_u32() + -1;
  }
  return;
}

// ---- notifyBodyChange @ 0069d380  (_ZN9ClientMob16notifyBodyChangeEv)
void ClientMonster::notifyBodyChange() {
  int iVar1;
  int *piVar2;
  uint8_t auStack_38 [8];
  uint uStack_30;
  uint32_t uStack_28;
  uint32_t uStack_24;
  uint32_t uStack_20;
  uint uStack_1c;

  piVar2 = __ptr<int *>(fld_0x90_u32());
  if ((piVar2 != (int *)0x0) && (iVar1 = ((FnPtr_t)(*(void **)(*piVar2 + 8)))(piVar2), iVar1 == 0)) {
    0;
    uStack_28 = fld_0xe0_u32();
    uStack_24 = fld_0xe4_u32();
    uStack_20 = fld_0x21c_u32();
    uStack_1c = (fld_0x98_u32() & 0x3f) >> 5;
    uStack_30 = uStack_30 | 7;
    stub_MpActorManager_sendMsgToTrackingPlayers(*(uint32_t *)(fld_0x90_i32() + 0x5b8), uRam0069d3f4, auStack_38, this, 0, 3);
    0;
  }
  return;
}

// ---- setSheared @ 0069d3f8  (_ZN9ClientMob10setShearedEb)
void ClientMonster::setSheared(bool b1) {
  uint uVar1;

  uVar1 = fld_0x98_u32();
  if (b1 != (uVar1 & 0x3f) >> 5) {
    if (b1 == 0) {
      uVar1 = uVar1 & 0xffffffdf;
    }
    else {
      uVar1 = uVar1 | 0x20;
    }
    fld_0x98_u32() = uVar1;
    stub_ActorBody_setBodyColor(fld_0x70_u32(), fld_0x21c_u32(), (uVar1 & 0x3f) >> 5)
    ;
    notifyBodyChange();
  }
  return;
}

// ---- setColor @ 0069d430  (_ZN9ClientMob8setColorEi)
void ClientMonster::setColor(int n1) {
  if (fld_0x21c_i32() != n1) {
    stub_ActorBody_setBodyColor(fld_0x70_u32(), n1, (fld_0x98_u32() & 0x3f) >> 5);
    fld_0x21c_i32() = n1;
    notifyBodyChange();
  }
  return;
}

// ---- setColorEx @ 0069d458  (_ZN9ClientMob10setColorExEj)
void ClientMonster::setColorEx(uint32_t v1) {
  if (fld_0x21c_i32() != v1) {
    stub_ActorBody_setBodyColor(fld_0x70_u32(), v1, (fld_0x98_u32() & 0x3f) >> 5);
    fld_0x21c_i32() = v1;
    notifyBodyChange();
  }
  return;
}

// ---- notifyVillagerChange @ 0069d480  (_ZN9ClientMob20notifyVillagerChangeEijSs)
void ClientMonster::notifyVillagerChange(int n1, uint32_t v2, uintptr_t o3) {
  uintptr_t __b_o3 = (uintptr_t)o3;
  int *piVar1;
  uint8_t auStack_48 [8];
  uint uStack_40;
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  int iStack_2c;
  int *piStack_28;
  uint32_t uStack_24;

  piVar1 = __ptr<int *>(fld_0x90_u32());
  if ((piVar1 != (int *)0x0) && (iStack_2c = ((FnPtr_t)(*(void **)(*piVar1 + 8)))(piVar1), iStack_2c == 0)) {
    0;
    uStack_38 = fld_0xe0_u32();
    uStack_34 = fld_0xe4_u32();
    uStack_40 = uStack_40 | 0xf;
    uStack_30 = v2;
    uStack_24 = n1;
    if (piStack_28 == (int *)**(int **)((uintptr_t)iRam0069d52c)) {
      piStack_28 = (int *)stub_func_0x00a37a0c(4);
      *piStack_28 = *(int *)((uintptr_t)iRam0069d534) + 0xc;
    }
    stub_func_0x00a37a18(piStack_28,__b_o3);
    stub_MpActorManager_sendMsgToTrackingPlayers(*(uint32_t *)(fld_0x90_i32() + 0x5b8), uRam0069d530, auStack_48, this, 0, 3);
    0;
  }
  return;
}

// ---- setDisplayName @ 0069d538  (_ZN9ClientMob14setDisplayNameESs)
void ClientMonster::setDisplayName(uintptr_t o1) {
  uintptr_t __b_o1 = (uintptr_t)o1;
  int iVar1;
  int iVar2;
  int iVar3;
  uint8_t auStack_20 [4];
  int iStack_1c;

  stub_func_0x00a37a18(((uintptr_t)this) + 0x2b8);
  iVar3 = iRam0069d620;
  stub_ActorBody_setDispayName(fld_0x70_u32(), fld_0x2b8_u32(), 0, 0);
  iVar3 = iVar3 + 0x69d566;
  if ((**(int **)(iVar3 + iRam0069d624) != 0) &&
     (iVar1 = stub_WorldManager_IsRentServerHost(), iVar1 == 0)) {
    stub_Text3D_setVisible(*(uint32_t *)(fld_0x70_i32() + 0x120), 1);
    if ((**(int **)(iVar3 + iRam0069d62c) == 0) ||
       (iVar2 = fld_0x240_i32(), iVar1 = stub_ClientPlayer_getUin(), iVar2 != iVar1)) {
      stub_Text3D_setTextColor(*(uint32_t *)(fld_0x70_i32() + 0x120), 0x93, 0x8e, 0x92);
    }
    else {
      stub_Text3D_setTextColor(*(uint32_t *)(fld_0x70_i32() + 0x120), 0, 0xfa, 0x9a);
    }
  }
  stub_func_0x00a37990(&iStack_1c,__b_o1);
  notifyVillagerChange((int)(uintptr_t)(1), 0, (uintptr_t)(&iStack_1c));
  if ((iStack_1c + -0xc != *(int *)(iVar3 + iRam0069d628)) &&
     (iVar3 = stub_func_0x00a3795c(iStack_1c + -4,0xffffffff), iVar3 < 1)) {
    stub_func_0x00a3796c(iStack_1c + -0xc,auStack_20);
  }
  return;
}

// ---- setRandWildmanName @ 0069dec4  (_ZN9ClientMob18setRandWildmanNameESs)
void ClientMonster::setRandWildmanName(uintptr_t o1) {
  uintptr_t __b_o1 = (uintptr_t)o1;
  int iVar1;
  int iVar2;
  uint8_t auStack_18 [4];
  int iStack_14;

  iVar2 = (uintptr_t)iRam0069df44;
  iVar1 = stub_func_0x00a37b3c(((uintptr_t)this) + 0x2b8,iVar2);
  if ((iVar1 == 0) && (iVar1 = stub_func_0x00a37b3c(__b_o1,iVar2), iVar1 != 0)) {
    stub_func_0x00a37990(&iStack_14,__b_o1);
    setDisplayName((uintptr_t)(&iStack_14));
    if ((iStack_14 + -0xc != *(int *)((uintptr_t)iRam0069df48)) &&
       (iVar1 = stub_func_0x00a3795c(iStack_14 + -4,0xffffffff), iVar1 < 1)) {
      stub_func_0x00a3796c(iStack_14 + -0xc,auStack_18);
    }
  }
  return;
}

// ---- notifyVillagerClothChange @ 0069df50  (_ZN9ClientMob25notifyVillagerClothChangeESsb)
void ClientMonster::notifyVillagerClothChange(uintptr_t o1, bool b2) {
  uintptr_t __b_o1 = (uintptr_t)o1;
  int iVar1;
  uint8_t auStack_38 [8];
  uint uStack_30;
  uint32_t uStack_28;
  uint32_t uStack_24;
  int *piStack_20;
  uint8_t uStack_1c;

  if ((__ptr<int *>(fld_0x90_u32()) != (int *)0x0) &&
     (iVar1 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x90_u32()) + 8)))(), iVar1 == 0)) {
    0;
    uStack_28 = fld_0xe0_u32();
    uStack_24 = fld_0xe4_u32();
    uStack_30 = uStack_30 | 7;
    uStack_1c = b2;
    if (piStack_20 == (int *)**(int **)((uintptr_t)iRam0069dfe4)) {
      piStack_20 = (int *)stub_func_0x00a37a0c(4);
      *piStack_20 = *(int *)((uintptr_t)iRam0069dfec) + 0xc;
    }
    stub_func_0x00a37a18(piStack_20,__b_o1);
    stub_MpActorManager_sendMsgToTrackingPlayers(*(uint32_t *)(fld_0x90_i32() + 0x5b8), uRam0069dfe8, auStack_38, this, 0, 3);
    0;
  }
  return;
}

// ---- mountActor @ 0069dff8  (_ZN9ClientMob10mountActorEP11ClientActor)
int ClientMonster::mountActor(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint8_t auStack_38 [8];
  uint uStack_30;
  int iStack_28;
  int iStack_24;
  uint32_t uStack_20;
  uint32_t uStack_1c;

  if ((fld_0x38_u32() == 0 && fld_0x3c_u32() == 0) || (__b_p1 != 0)) {
    iVar1 = ClientActor::mountActor((ClientActor *)__b_p1, 0, 0xffffffff);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = ((FnPtr_t)(*(void **)(*(int *)(uintptr_t)fld_0x90_u32() + 8)))();
  }
  else {
    piVar2 = (int *)stub_ClientActor_getRidingActor();
    if (piVar2 != (int *)0x0) {
      iVar1 = ((FnPtr_t)(*(void **)(*(int *)(uintptr_t)fld_0x90_u32() + 8)))();
      if (iVar1 == 0) {
        iVar1 = ((FnPtr_t)(*(void **)(*piVar2 + 0xb4)))(piVar2);
        if ((((iVar1 == 0) && (piVar2[6] < 0)) &&
            (iVar1 = ((FnPtr_t)(*(void **)(*piVar2 + 0x204)))(piVar2), 1 < iVar1)) &&
           (piVar3 = (int *)((ClientActor*)(uintptr_t)(piVar2))->getRiddenByActor((int)(0)), (int *)(uintptr_t)(int *)(uintptr_t)(int *)(uintptr_t)(int *)(uintptr_t)this == piVar3)) {
          ((ClientActor*)(uintptr_t)(piVar2))->getRiddenByActor((int)(1));
        }
        calUnmountPos((uintptr_t)(piVar2));
      }
      stub_ClientActor_clearRiddenActor(piVar2, this);
    }
    ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x1ec)))(this,0);
    iVar1 = ((FnPtr_t)(*(void **)(*(int *)(uintptr_t)fld_0x90_u32() + 8)))();
  }
  if (iVar1 == 0) {
    0;
    iStack_28 = fld_0xe0_u32();
    iStack_24 = fld_0xe4_u32();
    if (__b_p1 == 0) {
      uStack_20 = 0;
      uStack_1c = 0;
    }
    else {
      uStack_20 = *(uint32_t *)(__b_p1 + 0xe0);
      uStack_1c = *(uint32_t *)(__b_p1 + 0xe4);
    }
    uStack_30 = uStack_30 | 3;
    stub_MpActorManager_sendMsgToTrackingPlayers(*(uint32_t *)(fld_0x90_u32() + 0x5b8), uRam0069e10c, auStack_38, this, 1, 3);
    0;
    iVar1 = 1;
  }
  return iVar1;
}

// ---- syscActorDisplayNameToClient @ 0069e6c4  (_ZN9ClientMob28syscActorDisplayNameToClientEb)
void ClientMonster::syscActorDisplayNameToClient(bool b1) {
  uint32_t uVar1;
  uint32_t uStack_110;
  uint32_t uStack_10c;
  uint32_t uStack_108;
  uint32_t uStack_104;
  uint8_t auStack_100 [8];
  uint uStack_f8;
  uint32_t uStack_f0;
  uint32_t uStack_ec;
  uint32_t uStack_e8;
  uint32_t uStack_e4;
  uint8_t auStack_e0 [64];
  uint8_t auStack_a0 [64];
  uint8_t auStack_60 [64];

  if (*__ptr<int *>(fld_0x210_u32()) == iRam0069e7c0) {
    0;
    uStack_110 = 0;
    uStack_10c = 0;
    uStack_108 = 0;
    uStack_104 = 0;
    stub_func_0x00642448(auStack_e0,("F%d_GetCurNeedItemIdWithOutRandom"),*__ptr<uint32_t *>(fld_0x210_u32()));
    stub_func_0x00642448(auStack_a0,("F%d_GetCurNeedItemCount"),*__ptr<uint32_t *>(fld_0x210_u32()));
    stub_func_0x00642448(auStack_60,("F%d_GetCurAnimId"),*__ptr<uint32_t *>(fld_0x210_u32()));
    uVar1 = stub_ScriptVM_game();
    stub_ScriptVM_callFunction(uVar1, auStack_e0, (uintptr_t)iRam0069e7d0, &uStack_110);
    if (b1 != 0) {
      uStack_110 = 0;
    }
    uVar1 = stub_ScriptVM_game();
    stub_ScriptVM_callFunction(uVar1, auStack_a0, (uintptr_t)iRam0069e7d4, &uStack_10c, &uStack_108);
    uVar1 = stub_ScriptVM_game();
    stub_ScriptVM_callFunction(uVar1, auStack_60, (uintptr_t)iRam0069e7d8, &uStack_104);
    uStack_ec = uStack_110;
    uStack_f0 = *__ptr<uint32_t *>(fld_0x210_u32());
    uStack_e8 = uStack_10c;
    uStack_f8 = uStack_f8 | 0xf;
    uStack_e4 = uStack_104;
    uVar1 = stub_GameNetManager_getInstance();
    stub_GameNetManager_sendBroadCast(uVar1, uRam0069e7dc, auStack_100, 0, 1, 3);
    0;
  }
  return;
}

// ---- syscActorDisplayNameFromHost @ 0069e7e0  (_ZN9ClientMob28syscActorDisplayNameFromHostEv)
void ClientMonster::syscActorDisplayNameFromHost() {
  uint32_t uVar1;
  uint8_t auStack_30 [8];
  uint uStack_28;
  uint32_t uStack_20;
  uint32_t uStack_1c;
  uint32_t uStack_18;

  if (*__ptr<int *>(fld_0x210_u32()) == iRam0069e844) {
    0;
    uStack_1c = 0;
    uStack_20 = *__ptr<uint32_t *>(fld_0x210_u32());
    uStack_18 = 0;
    uStack_28 = uStack_28 | 7;
    uVar1 = stub_GameNetManager_getInstance();
    stub_GameNetManager_sendToHost(uVar1, uRam0069e848, auStack_30, 0, 3, 1);
    0;
  }
  return;
}

// ---- checkActorDisplayName @ 0069ea58  (_ZN9ClientMob21checkActorDisplayNameEib)
void ClientMonster::checkActorDisplayName(int n1, bool b2) {
  if (n1 == iRam0069ea68) {
    stub_func_0x0069e84c();
  }
  return;
}

