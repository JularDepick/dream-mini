#include "prelude.h"
#include "cm_rt.h"
#include "ClientMonster.h"
#include "stubs.h"
#include "cm_stubs.h"
#include "ca_stubs.h"
#include "wm_stubs.h"
#include "ca_globals.h"
#include "cm_globals.h"
#include "wm_globals.h"
#include "cl_stubs.h"
#include "cl_globals.h"
#include "g5_stubs.h"
#include "g5_globals.h"
#include "ClientAquaticMob.h"

// ---- ~ClientAquaticMob @ 00d74d54  (_ZN16ClientAquaticMobD2Ev)
ClientAquaticMob::~ClientAquaticMob() {
  return;
}

// ---- save @ 00d751bc  (_ZN16ClientAquaticMob4saveERN11flatbuffers17FlatBufferBuilderE)
void ClientAquaticMob::save(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint8_t *puVar9;
  uint uVar10;
  int iVar11;
  int iStack_34;
  int iStack_30;
  uint32_t uStack_2c;

  iVar1 =(ClientMonster::saveMob(p1), 0);
  iVar4 = fld_0xa8_i32();
  iStack_34 = *(int *)(uintptr_t)(uint32_t)(iVar4 + 0x118);
  iStack_30 = *(uint32_t *)(uintptr_t)(uint32_t)(iVar4 + 0x11c);
  iVar5 = fld_0x2cc_i32();
  uStack_2c = *(uint32_t *)(uintptr_t)(uint32_t)(iVar4 + 0x120);
  *(uint8_t *)(__b_p1 + 0x20) = 1;
  iVar4 = *(int *)(__b_p1 + 8);
  iVar6 = *(int *)(__b_p1 + 0xc);
  iVar11 = (iVar4 - iVar6) + *(int *)(__b_p1 + 4);
  if (*(uint *)(__b_p1 + 0x30) < 4) {
    *(uint32_t *)(__b_p1 + 0x30) = 4;
  }
  iVar3 = __b_p1 + 4;
  uVar10 = -iVar11 & 3;
  if ((uint)(iVar6 - iVar4) < uVar10) {
    stub_vector_downward_reallocate(iVar3, uVar10);
    puVar9 = (uint8_t *)(uintptr_t)(uint32_t)(*(int *)(__b_p1 + 0xc) - uVar10);
    *(uint8_t **)(__b_p1 + 0xc) = puVar9;
LAB_00d7522e:
    *puVar9 = 0;
    if ((uVar10 != 1) && (puVar9[1] = 0, uVar10 == 3)) {
      puVar9[2] = 0;
    }
    puVar9 = *(uint8_t **)(__b_p1 + 0xc);
    iVar4 = *(int *)(__b_p1 + 8);
  }
  else {
    puVar9 = (uint8_t *)(uintptr_t)(uint32_t)(iVar6 - uVar10);
    *(uint8_t **)(__b_p1 + 0xc) = puVar9;
    if (uVar10 != 0) goto LAB_00d7522e;
  }
  if ((uint)((int)(uintptr_t)puVar9 - iVar4) < 0xc) {
    stub_vector_downward_reallocate(iVar3, 0xc);
    puVar9 = *(uint8_t **)(__b_p1 + 0xc);
  }
  *(uint8_t **)(__b_p1 + 0xc) = puVar9 + -0xc;
  *(int *)(puVar9 + -0xc) = iStack_34;
  *(int *)(puVar9 + -8) = iStack_30;
  *(uint32_t *)(puVar9 + -4) = uStack_2c;
  iStack_30 = CONCAT22(((uint16_t)((uint64_t)iStack_30 >> 16)),8);
  piVar7 = *(int **)(__b_p1 + 0x18);
  iStack_34 = (*(int *)(__b_p1 + 8) - *(int *)(__b_p1 + 0xc)) + *(int *)(__b_p1 + 4);
  iVar4 = __b_p1 + 0x14;
  if (piVar7 == *(int **)(__b_p1 + 0x1c)) {
    stub_func_0x00688924(iVar4,&iStack_34);
  }
  else {
    iVar6 = 0;
    if (piVar7 != (int *)0x0) {
      *piVar7 = iStack_34;
      piVar7[1] = iStack_30;
      iVar6 = *(int *)(__b_p1 + 0x18);
    }
    *(int *)(__b_p1 + 0x18) = iVar6 + 8;
  }
  if ((iVar5 != 0) || (*(char *)(__b_p1 + 0x34) != '\0')) {
    if (*(uint *)(__b_p1 + 0x30) < 4) {
      *(uint32_t *)(__b_p1 + 0x30) = 4;
    }
    iVar6 = *(int *)(__b_p1 + 8);
    iVar8 = *(int *)(__b_p1 + 0xc);
    uVar10 = (iVar8 - iVar6) - *(int *)(__b_p1 + 4) & 3;
    if ((uint)(iVar8 - iVar6) < uVar10) {
      stub_vector_downward_reallocate(iVar3, uVar10);
      puVar9 = (uint8_t *)(uintptr_t)(uint32_t)(*(int *)(__b_p1 + 0xc) - uVar10);
      *(uint8_t **)(__b_p1 + 0xc) = puVar9;
LAB_00d752d6:
      *puVar9 = 0;
      if ((uVar10 != 1) && (puVar9[1] = 0, uVar10 == 3)) {
        puVar9[2] = 0;
      }
      puVar9 = *(uint8_t **)(__b_p1 + 0xc);
      iVar6 = *(int *)(__b_p1 + 8);
    }
    else {
      puVar9 = (uint8_t *)(uintptr_t)(uint32_t)(iVar8 - uVar10);
      *(uint8_t **)(__b_p1 + 0xc) = puVar9;
      if (uVar10 != 0) goto LAB_00d752d6;
    }
    if ((uint)((int)(uintptr_t)puVar9 - iVar6) < 4) {
      stub_vector_downward_reallocate(iVar3, 4);
      puVar9 = *(uint8_t **)(__b_p1 + 0xc);
    }
    *(uint8_t **)(__b_p1 + 0xc) = puVar9 + -4;
    *(int *)(puVar9 + -4) = iVar5;
    iStack_30 = CONCAT22(((uint16_t)((uint64_t)iStack_30 >> 16)),6);
    piVar7 = *(int **)(__b_p1 + 0x18);
    iStack_34 = (*(int *)(__b_p1 + 8) - *(int *)(__b_p1 + 0xc)) + *(int *)(__b_p1 + 4);
    if (piVar7 == *(int **)(__b_p1 + 0x1c)) {
      stub_func_0x00688924(iVar4,&iStack_34);
    }
    else {
      iVar5 = 0;
      if (piVar7 != (int *)0x0) {
        *piVar7 = iStack_34;
        piVar7[1] = iStack_30;
        iVar5 = *(int *)(__b_p1 + 0x18);
      }
      *(int *)(__b_p1 + 0x18) = iVar5 + 8;
    }
  }
  if (iVar1 == 0) goto LAB_00d7532c;
  if (*(uint *)(__b_p1 + 0x30) < 4) {
    *(uint32_t *)(__b_p1 + 0x30) = 4;
  }
  iVar6 = *(int *)(__b_p1 + 8);
  iVar8 = *(int *)(__b_p1 + 0xc);
  iVar5 = *(int *)(__b_p1 + 4);
  uVar10 = (iVar8 - iVar6) - iVar5 & 3;
  if ((uint)(iVar8 - iVar6) < uVar10) {
    stub_vector_downward_reallocate(iVar3, uVar10);
    puVar9 = (uint8_t *)(uintptr_t)(uint32_t)(*(int *)(__b_p1 + 0xc) - uVar10);
    *(uint8_t **)(__b_p1 + 0xc) = puVar9;
LAB_00d75386:
    *puVar9 = 0;
    if ((uVar10 != 1) && (puVar9[1] = 0, uVar10 == 3)) {
      puVar9[2] = 0;
    }
    puVar9 = *(uint8_t **)(__b_p1 + 0xc);
    iVar6 = *(int *)(__b_p1 + 8);
    iVar5 = *(int *)(__b_p1 + 4);
  }
  else {
    puVar9 = (uint8_t *)(uintptr_t)(uint32_t)(iVar8 - uVar10);
    *(uint8_t **)(__b_p1 + 0xc) = puVar9;
    if (uVar10 != 0) goto LAB_00d75386;
  }
  if ((((iVar5 + 4) - iVar1) + (iVar6 - (int)(uintptr_t)puVar9) != 0) || (*(char *)(__b_p1 + 0x34) != '\0')) {
    iStack_34 = stub_func_0x0068842c(__b_p1);
    iStack_30 = CONCAT22(((uint16_t)((uint64_t)iStack_30 >> 16)),4);
    piVar7 = *(int **)(__b_p1 + 0x18);
    if (piVar7 == *(int **)(__b_p1 + 0x1c)) {
      stub_func_0x00688924(iVar4,&iStack_34);
    }
    else {
      iVar1 = 0;
      if (piVar7 != (int *)0x0) {
        *piVar7 = iStack_34;
        piVar7[1] = iStack_30;
        iVar1 = *(int *)(__b_p1 + 0x18);
      }
      *(int *)(__b_p1 + 0x18) = iVar1 + 8;
    }
  }
LAB_00d7532c:
  uVar2 = stub_FlatBufferBuilder_EndTable(__b_p1, iVar11, 3);
  stub_FBSave_CreateSectionActor(__b_p1, 0x19, uVar2);
  return;
}

// ---- load @ 00d75478  (_ZN16ClientAquaticMob4loadEPKvi)
void ClientAquaticMob::load(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  FnPtr_t pcVar1;
  uint uVar2;
  int iVar3;
  uint32_t uVar4;
  int *piVar5;
  uint32_t *puVar6;
  uint32_t uVar7;

  iVar3 = 0;
  if ((4 < *(uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0))) &&
     (uVar2 = (uint)((uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[2], piVar5 = (int *)((intptr_t)__b_p1 + uVar2)
     , uVar2 != 0)) {
    iVar3 = (int)(uintptr_t)piVar5 + *piVar5;
  }
  iVar3 =(ClientMonster::load((uintptr_t)(iVar3), 0), 0);
  if (iVar3 != 0) {
    uVar4 = 0;
    if ((6 < *(uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0))) &&
       (uVar2 = (uint)((uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[3], uVar2 != 0)) {
      uVar4 = *(uint32_t *)((intptr_t)__b_p1 + uVar2);
    }
    fld_0x2cc_u32() = uVar4;
    iVar3 = fld_0xa8_i32();
    puVar6 = *(uint32_t **)(uintptr_t)(uint32_t)(iRam00d75518 + 0xd754c6);
    *(uint32_t *)(uintptr_t)(uint32_t)(iVar3 + 0x7c) = *puVar6;
    uVar4 = puVar6[2];
    *(uint32_t *)(uintptr_t)(uint32_t)(iVar3 + 0x80) = puVar6[1];
    *(uint32_t *)(uintptr_t)(uint32_t)(iVar3 + 0x84) = uVar4;
    iVar3 = fld_0xa8_i32();
    if (iVar3 != 0) {
      if ((*(uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)) < 9) ||
         (uVar2 = (uint)((uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[4],
         puVar6 = (uint32_t *)((intptr_t)__b_p1 + uVar2), uVar2 == 0)) {
                    /* WARNING: Does not return */
        pcVar1 = (FnPtr_t)((uintptr_t)0);
        (*pcVar1)();
      }
      uVar7 = puVar6[1];
      uVar4 = puVar6[2];
      *(uint32_t *)(uintptr_t)(uint32_t)(iVar3 + 0x118) = *puVar6;
      *(uint32_t *)(uintptr_t)(uint32_t)(iVar3 + 0x11c) = uVar7;
      *(uint32_t *)(uintptr_t)(uint32_t)(iVar3 + 0x120) = uVar4;
    }
  }
  return;
}

// ---- tick @ 00d74fa4  (_ZN16ClientAquaticMob4tickEv)
void ClientAquaticMob::tick() {
  bool bVar1;
  uint32_t uVar2;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  FnPtr_t pcVar3;
  int iVar4;
  uint64_t uVar5;

  ((FnPtr_t)(*(void **)(uintptr_t)(uint32_t)(*(int *)(uintptr_t)fld_0xa8_u32() + 0xc)))();
  ((FnPtr_t)(*(void **)(uintptr_t)(uint32_t)(*(int *)(uintptr_t)fld_0xa8_u32() + 0x50)))();
  ((FnPtr_t)(*(void **)(uintptr_t)(uint32_t)(*(int *)(uintptr_t)fld_0xa8_u32() + 0x3c)))((int *)(uintptr_t)fld_0xa8_u32(),0);
  if ((int *)(uintptr_t)fld_0xb0_u32() != (int *)0x0) {
    ((FnPtr_t)(*(void **)(uintptr_t)(uint32_t)(*(int *)(uintptr_t)fld_0xb0_u32() + 0xc)))();
  }
  if (fld_0x70_u32() != 0) {
    stub_ActorBody_tick();
  }
  uVar5 = ((FnPtr_t)(*(void **)(uintptr_t)(uint32_t)(*(int *)(uintptr_t)fld_0x90_u32() + 8)))();
  if ((int)(uintptr_t)uVar5 != 0) {
    return;
  }
  if ((0 < fld_0x1c8_u32()) && (iVar4 = fld_0x1c8_u32() + -1, fld_0x1c8_u32() = iVar4, iVar4 == 0)) {
    pcVar3 = *(FnPtr_t *)(uintptr_t)(uint32_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0xa8);
    if (pcVar3 == *(FnPtr_t *)(uintptr_t)(uint32_t)(iRam00d75168 + 0xd750b0)) {
      uVar5 = CONCAT44((int)((uint64_t)uVar5 >> 0x20),((int *)(uintptr_t)fld_0x90_u32())[0x168]);
    }
    else {
      uVar5 = (*pcVar3)();
    }
    uVar2 = stub_ClientActorMgr_findActorByWID((int)(uintptr_t)uVar5, (int)((uint64_t)uVar5 >> 0x20), fld_0x1b8_u32(), fld_0x1bc_u32());
    if (fld_0x1cc_u32() == 1) {
      iVar4 = 0xb2;
LAB_00d75106:
      ((FnPtr_t)(*(void **)(uintptr_t)(uint32_t)(fld_0x0_u32() + iVar4 * 4)))(this,uVar2);
    }
    else if (fld_0x1cc_u32() == 0) {
      iVar4 = 0xb1;
      goto LAB_00d75106;
    }
    fld_0x1cc_u32() = -1;
  }
  iVar4 = ((FnPtr_t)(*(void **)(uintptr_t)(uint32_t)(fld_0x0_u32() + 0xb4)))(this);
  if (iVar4 != 0) goto LAB_00d7500a;
  iVar4 = fld_0x4_u32();
  uVar2 = getWaterUseInterval();
  __idivmod(iVar4, uVar2);
  if (extraout_r1 == 0) {
    if (*(char *)(uintptr_t)(uint32_t)(fld_0xa8_u32() + 0xa9) == '\0') {
      bVar1 = true;
      fld_0x2cc_u32() = fld_0x2cc_u32() + -1;
      goto LAB_00d7504a;
    }
    __idivmod(fld_0x4_u32(), 10);
    if (extraout_r1_01 != 0) goto LAB_00d7500a;
  }
  else {
    bVar1 = false;
LAB_00d7504a:
    __idivmod(fld_0x4_u32(), 10);
    if (extraout_r1_00 != 0) goto LAB_00d7500a;
    if (*(char *)(uintptr_t)(uint32_t)(fld_0xa8_u32() + 0xa9) == '\0') {
      if ((!bVar1) && (fld_0x2cc_u32() < 1)) {
        iVar4 = ClientActor::get_lua_const();
        uVar2 = __fb((float)(int32_t)__w32(*(uint32_t *)(uintptr_t)(uint32_t)(iVar4 + 0x28)));
        uVar2 = __fb(__asf(uVar2) + __asf(uVar2));
        ClientActor::attackedFromType(0xc, uVar2, 0);
        ClientActor::getPosition();
        GenRandomInt(100);
        GenRandomInt(100);
        GenRandomInt(100);
        GenRandomInt(100);
        GenRandomInt(100);
        GenRandomInt(100);
      }
      if (((fld_0x38_u32() != 0 || fld_0x3c_u32() != 0) &&
          (iVar4 = ClientActor::getRidingActor(), iVar4 != 0)) &&
         (iVar4 = __dynamic_cast(iVar4,*(uint32_t *)(uintptr_t)(uint32_t)(iRam00d75160 + 0xd7508c),
                                 *(uint32_t *)(uintptr_t)(uint32_t)(iRam00d75164 + 0xd7508e),0), iVar4 != 0)) {
        ClientMonster::mountActor(0);
      }
      goto LAB_00d7500a;
    }
  }
  fld_0x2cc_u32() = 0x14;
LAB_00d7500a:
  ClientMonster::MobTick();
  ClientLiving::livingHPtick();
  ClientMonster::mobHPTick();
  return;
}

// ---- update @ 00d75470  (_ZN16ClientAquaticMob6updateEf)
void ClientAquaticMob::update(float f1) {
  uint32_t __v_f1 = __fb(f1);
  ClientLiving::update(f1);
  return;
}

// ---- applyActorCollision @ 00d74d90  (_ZN16ClientAquaticMob19applyActorCollisionEP11ClientActor)
void ClientAquaticMob::applyActorCollision(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int iVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;

  if (__fldd((uintptr_t)__b_p1, (0xe) * 4) == fld_0xe0_i32()) {
    if (__fldd((uintptr_t)__b_p1, (0xf) * 4) == fld_0xe4_i32()) {
      return;
    }
    iVar9 = __fldd((uintptr_t)__b_p1, (0x10) * 4);
  }
  else {
    iVar9 = __fldd((uintptr_t)__b_p1, (0x10) * 4);
  }
  if ((iVar9 != fld_0xe0_i32()) || (__fldd((uintptr_t)__b_p1, (0x11) * 4) != fld_0xe4_i32())) {
    iVar10 = __fldd((uintptr_t)__b_p1, (0x2a) * 4);
    iVar11 = fld_0xa8_i32();
    iVar7 = *(int *)(uintptr_t)(uint32_t)(iVar10 + 0x40);
    iVar8 = *(int *)(uintptr_t)(uint32_t)(iVar11 + 0x40);
    uVar1 = __fb((float)(int32_t)__w32(*(int *)(uintptr_t)(uint32_t)(iVar10 + 0x3c) - *(int *)(uintptr_t)(uint32_t)(iVar11 + 0x3c)));
    iVar9 = __fb(__asf(uVar1) / __asf(uRam00d74f94));
    uVar1 = __fb((float)(int32_t)__w32(*(int *)(uintptr_t)(uint32_t)(iVar10 + 0x44) - *(int *)(uintptr_t)(uint32_t)(iVar11 + 0x44)));
    iVar10 = __fb(__asf(uVar1) / __asf(uRam00d74f94));
    iVar2 = (__asf(iVar9) < __asf(0));
    if (iVar2 == 0) {
      iVar6 = (__asf(iVar10) < __asf(0));
      iVar2 = iVar9;
    }
    else {
      iVar2 = iVar9 + -0x80000000;
      iVar6 = (__asf(iVar10) < __asf(0));
    }
    iVar12 = iVar10;
    if (iVar6 != 0) {
      iVar12 = iVar10 + -0x80000000;
    }
    iVar6 = (__asf(iVar2) > __asf(iVar12));
    if (iVar6 == 0) {
      iVar2 = iVar12;
    }
    iVar6 = (__asf(iVar2) > __asf(0));
    if (iVar6 == 0) {
      *(uint32_t *)(uintptr_t)(uint32_t)(iVar11 + 0x100) = 0;
      *(uint32_t *)(uintptr_t)(uint32_t)(iVar11 + 0x104) = 0;
      *(uint32_t *)(uintptr_t)(uint32_t)(iVar11 + 0x108) = 0;
    }
    else {
      uVar1 = stub_func_0x00642544(iVar2);
      uVar3 = __fb(__asf(iVar9) / __asf(uVar1));
      uVar4 = __fb((float)(int32_t)__w32(iVar7 - iVar8));
      uVar4 = __fb(__asf(uVar4) / __asf(uRam00d74f94));
      uVar4 = __fb(__asf(uVar4) / __asf(uVar1));
      uVar5 = __fb(__asf(iVar10) / __asf(uVar1));
      uVar1 = __fb(__asf(0x3f800000) / __asf(uVar1));
      iVar9 = (__asf(uVar1) > __asf(0x3f800000));
      if (iVar9 == 0) {
        uVar1 = __fb(__asf(uVar1) * __asf(uRam00d74f98));
      }
      else {
        uVar1 = uRam00d74f98;
      }
      iVar9 = __fb(__asf(uVar3) * __asf(uVar1));
      iVar10 = __fb(__asf(uVar5) * __asf(uVar1));
      iVar2 = __fb(__asf(uVar4) * __asf(uVar1));
      iVar7 = fld_0xa8_i32();
      if (iVar7 != 0) {
        *(int *)(uintptr_t)(uint32_t)(iVar7 + 0x100) = iVar9 + -0x80000000;
        *(int *)(uintptr_t)(uint32_t)(iVar7 + 0x104) = iVar2 + -0x80000000;
        *(int *)(uintptr_t)(uint32_t)(iVar7 + 0x108) = iVar10 + -0x80000000;
      }
      uVar1 = __fb((float)(int32_t)__w32(*(uint32_t *)(uintptr_t)(uint32_t)(fld_0x210_i32() + 0x1bc)));
      ((FnPtr_t)(*(void **)(uintptr_t)(uint32_t)(__fldd((uintptr_t)__b_p1, 0) + 0x1c4)))(__b_p1);
      uVar3 = __aeabi_i2f();
      uVar3 = __fb(__asf(uVar3) * __asf(uRam00d74f9c));
      iVar7 = (__asf(uVar1) > __asf(uVar3));
      if (iVar7 != 0) {
        iVar7 = __fldd((uintptr_t)__b_p1, (0x2a) * 4);
        if (iVar7 == 0) {
          stub_ActorLocoMotion_addMotion(0, iVar9, iVar2, iVar10);
        }
        else {
          *(int *)(uintptr_t)(uint32_t)(iVar7 + 0x100) = iVar9;
          *(int *)(uintptr_t)(uint32_t)(iVar7 + 0x104) = iVar2;
          *(int *)(uintptr_t)(uint32_t)(iVar7 + 0x108) = iVar10;
        }
      }
    }
  }
  return;
}

// ---- onClear @ 00d74d1c  (_ZN16ClientAquaticMob7onClearEv)
void ClientAquaticMob::onClear() {
  return;
}

// ---- onDie @ 00d7551c  (_ZN16ClientAquaticMob5onDieEv)
void ClientAquaticMob::onDie() {
  ClientMonster::onDie();
  stub_ActorBody_setCurAnim(fld_0x70_u32(), 3, 0);
  return;
}

// ---- moveToPosition @ 00d74d20  (_ZN16ClientAquaticMob14moveToPositionERK6WCoordffi)
void ClientAquaticMob::moveToPosition(uintptr_t p1, float f2, float f3, int n4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t __v_f2 = __fb(f2);
  uint32_t __v_f3 = __fb(f3);
  int iVar1;

  iVar1 = fld_0xa8_i32();
  *(uint32_t *)(uintptr_t)(uint32_t)(iVar1 + 0x140) = 5;
  *(uint32_t *)(uintptr_t)(uint32_t)(iVar1 + 0x144) = __fldd((uintptr_t)__b_p1, 0);
  *(uint32_t *)(uintptr_t)(uint32_t)(iVar1 + 0x148) = __fldd((uintptr_t)__b_p1, (1) * 4);
  *(uint32_t *)(uintptr_t)(uint32_t)(iVar1 + 0x14c) = __fldd((uintptr_t)__b_p1, (2) * 4);
  *(uint32_t *)(uintptr_t)(uint32_t)(iVar1 + 0x150) = __v_f2;
  *(uint32_t *)(uintptr_t)(uint32_t)(iVar1 + 0x154) = __v_f3;
  return;
}

// ---- getObjType @ 00d74d14  (_ZN16ClientAquaticMob10getObjTypeEv)
int ClientAquaticMob::getObjType() {
  return 0x2b;
}

// ---- init @ 00d75428  (_ZN16ClientAquaticMob4initEi)
uint32_t ClientAquaticMob::init(int n1) {
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;

  iVar1 = ClientMonster::init(n1);
  if (iVar1 != 0) {
    fld_0x2cc_u32() = 2;
    stub_ActorBody_setNeedUpdateAnim(fld_0x70_u32(), 0, 2, 0x2cc, v3);
    *(uint8_t *)(uintptr_t)(uint32_t)(fld_0x70_i32() + 0x145) = 0;
    *(uint8_t *)(uintptr_t)(uint32_t)(fld_0x70_i32() + 0x1e9) = 0;
    *(uint8_t *)(uintptr_t)(uint32_t)(fld_0x70_i32() + 0x1e8) = 0;
    *(uint8_t *)(uintptr_t)(uint32_t)(fld_0x70_i32() + 0x1d4) = 0;
    fld_0x34_u32() = 1000;
  }
  return iVar1;
}

// ---- canDespawn @ 00d74d18  (_ZN16ClientAquaticMob10canDespawnEv)
bool ClientAquaticMob::canDespawn() {
  return 0;
}

// ---- newLocoMotion @ 00d75180  (_ZN16ClientAquaticMob13newLocoMotionEv)
uint32_t ClientAquaticMob::newLocoMotion() {
  int iVar1;
  uint32_t uVar2;

  iVar1 = (uintptr_t)::operator new(0x180);
  uVar2 = getSwimSpeed();
  *(uint32_t *)(uintptr_t)(uint32_t)(iVar1 + 0x138) = uVar2;
  *(uint *)(uintptr_t)(uint32_t)(iVar1 + 0x158) = *(uint *)(uintptr_t)(uint32_t)(iVar1 + 0x158) | 0x300;
  return iVar1;
}

// ---- getWaterUseInterval @ 00d74fa0  (_ZN16ClientAquaticMob19getWaterUseIntervalEv)
uint32_t ClientAquaticMob::getWaterUseInterval() {
  return 0x14;
}

// ---- getSwimSpeed @ 00d7516c  (_ZN16ClientAquaticMob12getSwimSpeedEv)
uint32_t ClientAquaticMob::getSwimSpeed() {
  return __fb((float)(int32_t)__w32(*(uint32_t *)(uintptr_t)(uint32_t)(fld_0x210_i32() + 0x148)));

}

