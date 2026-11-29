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
#include "ClientFlyMob.h"

// ---- ~ClientFlyMob @ 00d75564  (_ZN12ClientFlyMobD2Ev)
ClientFlyMob::~ClientFlyMob() {
  return;
}

// ---- save @ 00d75a84  (_ZN12ClientFlyMob4saveERN11flatbuffers17FlatBufferBuilderE)
void ClientFlyMob::save(uintptr_t p1) {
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

  iVar1 =(ClientMonster::saveMob(p1), 0);
  *(uint8_t *)(__b_p1 + 0x20) = 1;
  puVar4 = *(uint8_t **)(__b_p1 + 0xc);
  puVar2 = *(uint8_t **)(__b_p1 + 8);
  iVar3 = *(int *)(__b_p1 + 4);
  puVar6 = puVar2 + (iVar3 - (int)(uintptr_t)puVar4);
  if (iVar1 == 0) goto LAB_00d75ab6;
  if (*(uint *)(__b_p1 + 0x30) < 4) {
    *(uint32_t *)(__b_p1 + 0x30) = 4;
  }
  uVar7 = -(int)(uintptr_t)puVar6 & 3;
  if ((uint)((int)(uintptr_t)puVar4 - (int)(uintptr_t)puVar2) < uVar7) {
    stub_vector_downward_reallocate(__b_p1 + 4, uVar7);
    puVar4 = (uint8_t *)(uintptr_t)(uint32_t)(*(int *)(__b_p1 + 0xc) - uVar7);
    *(uint8_t **)(__b_p1 + 0xc) = puVar4;
LAB_00d75b2c:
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
    if (uVar7 != 0) goto LAB_00d75b2c;
  }
  if ((puVar2 + (((iVar3 + 4) - iVar1) - (int)(uintptr_t)puVar4) != (uint8_t *)0x0) ||
     (*(char *)(__b_p1 + 0x34) != '\0')) {
    iStack_20 = stub_func_0x0068842c(__b_p1,puVar2 + (((iVar3 + 4) - iVar1) - (int)(uintptr_t)puVar4));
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
LAB_00d75ab6:
  if (*(int *)(__b_p1 + 0x30) == 0) {
    *(uint32_t *)(__b_p1 + 0x30) = 1;
  }
  if (puVar2 == puVar4) {
    stub_vector_downward_reallocate(__b_p1 + 4, 1);
    puVar4 = *(uint8_t **)(__b_p1 + 0xc);
  }
  *(uint8_t **)(__b_p1 + 0xc) = puVar4 + -1;
  puVar4[-1] = 0x1d;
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

// ---- load @ 00d75c14  (_ZN12ClientFlyMob4loadEPKvi)
void ClientFlyMob::load(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  FnPtr_t pcVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint32_t *puVar5;
  uint32_t uVar6;
  uint32_t uVar7;

  iVar3 = 0;
  if ((4 < *(uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0))) &&
     (uVar2 = (uint)((uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[2], piVar4 = (int *)((intptr_t)__b_p1 + uVar2)
     , uVar2 != 0)) {
    iVar3 = (int)(uintptr_t)piVar4 + *piVar4;
  }
  iVar3 =(ClientMonster::load((uintptr_t)(iVar3), 0), 0);
  if (iVar3 != 0) {
    iVar3 = fld_0xa8_i32();
    puVar5 = *(uint32_t **)(uintptr_t)(uint32_t)(iRam00d75c9c + 0xd75c48);
    *(uint32_t *)(uintptr_t)(uint32_t)(iVar3 + 0x7c) = *puVar5;
    uVar6 = puVar5[2];
    *(uint32_t *)(uintptr_t)(uint32_t)(iVar3 + 0x80) = puVar5[1];
    *(uint32_t *)(uintptr_t)(uint32_t)(iVar3 + 0x84) = uVar6;
    iVar3 = fld_0xa8_i32();
    if (iVar3 != 0) {
      if ((*(uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)) < 7) ||
         (uVar2 = (uint)((uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[3],
         puVar5 = (uint32_t *)((intptr_t)__b_p1 + uVar2), uVar2 == 0)) {
                    /* WARNING: Does not return */
        pcVar1 = (FnPtr_t)((uintptr_t)0);
        (*pcVar1)();
      }
      uVar7 = puVar5[1];
      uVar6 = puVar5[2];
      *(uint32_t *)(uintptr_t)(uint32_t)(iVar3 + 0x118) = *puVar5;
      *(uint32_t *)(uintptr_t)(uint32_t)(iVar3 + 0x11c) = uVar7;
      *(uint32_t *)(uintptr_t)(uint32_t)(iVar3 + 0x120) = uVar6;
    }
  }
  return;
}

// ---- tick @ 00d757b0  (_ZN12ClientFlyMob4tickEv)
void ClientFlyMob::tick() {
  uint32_t uVar1;
  uint32_t extraout_r1;
  FnPtr_t pcVar2;
  int iVar3;
  uint64_t uVar4;

  ((FnPtr_t)(*(void **)(uintptr_t)(uint32_t)(*(int *)(uintptr_t)fld_0xa8_u32() + 0xc)))();
  ((FnPtr_t)(*(void **)(uintptr_t)(uint32_t)(*(int *)(uintptr_t)fld_0xa8_u32() + 0x50)))();
  ((FnPtr_t)(*(void **)(uintptr_t)(uint32_t)(*(int *)(uintptr_t)fld_0xa8_u32() + 0x3c)))((int *)(uintptr_t)fld_0xa8_u32(),0);
  if ((int *)(uintptr_t)fld_0xb0_u32() != (int *)0x0) {
    ((FnPtr_t)(*(void **)(uintptr_t)(uint32_t)(*(int *)(uintptr_t)fld_0xb0_u32() + 0xc)))();
  }
  if (fld_0x70_u32() != 0) {
    stub_ActorBody_tick();
  }
  uVar4 = ((FnPtr_t)(*(void **)(uintptr_t)(uint32_t)(*(int *)(uintptr_t)fld_0x90_u32() + 8)))();
  uVar1 = (uint32_t)((uint64_t)uVar4 >> 0x20);
  if ((int)(uintptr_t)uVar4 != 0) {
    return;
  }
  if (fld_0xc1_i8() == '\0') {
    iVar3 = fld_0x1c8_u32();
  }
  else {
    ClientActor::updateSunHurt();
    iVar3 = fld_0x1c8_u32();
    uVar1 = extraout_r1;
  }
  if ((iVar3 < 1) || (fld_0x1c8_u32() = iVar3 + -1, iVar3 + -1 != 0)) goto LAB_00d75810;
  pcVar2 = *(FnPtr_t *)(uintptr_t)(uint32_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0xa8);
  if (pcVar2 == *(FnPtr_t *)(uintptr_t)(uint32_t)(iRam00d75890 + 0xd75846)) {
    uVar4 = CONCAT44(uVar1,((int *)(uintptr_t)fld_0x90_u32())[0x168]);
  }
  else {
    uVar4 = (*pcVar2)();
  }
  uVar1 = stub_ClientActorMgr_findActorByWID((int)(uintptr_t)uVar4, (int)((uint64_t)uVar4 >> 0x20), fld_0x1b8_u32(), fld_0x1bc_u32());
  if (fld_0x1cc_u32() == 1) {
    iVar3 = 0xb2;
LAB_00d75880:
    ((FnPtr_t)(*(void **)(uintptr_t)(uint32_t)(fld_0x0_u32() + iVar3 * 4)))(this,uVar1);
  }
  else if (fld_0x1cc_u32() == 0) {
    iVar3 = 0xb1;
    goto LAB_00d75880;
  }
  fld_0x1cc_u32() = -1;
LAB_00d75810:
  ClientMonster::MobTick();
  ClientLiving::livingHPtick();
  ClientMonster::mobHPTick();
  return;
}

// ---- update @ 00d75c0c  (_ZN12ClientFlyMob6updateEf)
void ClientFlyMob::update(float f1) {
  uint32_t __v_f1 = __fb(f1);
  ClientLiving::update(f1);
  return;
}

// ---- applyActorCollision @ 00d755a0  (_ZN12ClientFlyMob19applyActorCollisionEP11ClientActor)
void ClientFlyMob::applyActorCollision(uintptr_t p1) {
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
    iVar9 = __fb(__asf(uVar1) / __asf(uRam00d757a4));
    uVar1 = __fb((float)(int32_t)__w32(*(int *)(uintptr_t)(uint32_t)(iVar10 + 0x44) - *(int *)(uintptr_t)(uint32_t)(iVar11 + 0x44)));
    iVar10 = __fb(__asf(uVar1) / __asf(uRam00d757a4));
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
      uVar4 = __fb(__asf(uVar4) / __asf(uRam00d757a4));
      uVar4 = __fb(__asf(uVar4) / __asf(uVar1));
      uVar5 = __fb(__asf(iVar10) / __asf(uVar1));
      uVar1 = __fb(__asf(0x3f800000) / __asf(uVar1));
      iVar9 = (__asf(uVar1) > __asf(0x3f800000));
      if (iVar9 == 0) {
        uVar1 = __fb(__asf(uVar1) * __asf(uRam00d757a8));
      }
      else {
        uVar1 = uRam00d757a8;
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
      uVar3 = __fb(__asf(uVar3) * __asf(uRam00d757ac));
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

// ---- onDie @ 00d75ca0  (_ZN12ClientFlyMob5onDieEv)
void ClientFlyMob::onDie() {
  ClientMonster::onDie();
  stub_ActorBody_setCurAnim(fld_0x70_u32(), 3, 0);
  return;
}

// ---- moveToPosition @ 00d75530  (_ZN12ClientFlyMob14moveToPositionERK6WCoordffi)
void ClientFlyMob::moveToPosition(uintptr_t p1, float f2, float f3, int n4) {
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

// ---- getObjType @ 00cf6fd0  (_ZN12ClientFlyMob10getObjTypeEv)
int ClientFlyMob::getObjType() {
  return 0x2a;
}

// ---- canPlaySunHurtEffet @ 00cf6fd8  (_ZN12ClientFlyMob19canPlaySunHurtEffetEv)
uint32_t ClientFlyMob::canPlaySunHurtEffet() {
  return 0;
}

// ---- init @ 00d75bcc  (_ZN12ClientFlyMob4initEi)
uint32_t ClientFlyMob::init(int n1) {
  int iVar1;

  iVar1 = ClientMonster::init(n1);
  if (iVar1 != 0) {
    stub_ActorBody_setNeedUpdateAnim(fld_0x70_u32(), 0);
    *(uint8_t *)(uintptr_t)(uint32_t)(fld_0x70_i32() + 0x145) = 0;
    *(uint8_t *)(uintptr_t)(uint32_t)(fld_0x70_i32() + 0x1e9) = 0;
    *(uint8_t *)(uintptr_t)(uint32_t)(fld_0x70_i32() + 0x1e8) = 0;
    *(uint8_t *)(uintptr_t)(uint32_t)(fld_0x70_i32() + 0x1d4) = 0;
    fld_0x34_u32() = 1000;
  }
  return iVar1;
}

// ---- canDespawn @ 00cf6fd4  (_ZN12ClientFlyMob10canDespawnEv)
bool ClientFlyMob::canDespawn() {
  return 0;
}

// ---- newLocoMotion @ 00d758a8  (_ZN12ClientFlyMob13newLocoMotionEv)
uint32_t ClientFlyMob::newLocoMotion() {
  int iVar1;
  uint32_t uVar2;

  iVar1 = (uintptr_t)::operator new(0x180);
  uVar2 = getAirSpeed();
  *(uint32_t *)(uintptr_t)(uint32_t)(iVar1 + 0x138) = uVar2;
  return iVar1;
}

// ---- getAirSpeed @ 00d75894  (_ZN12ClientFlyMob11getAirSpeedEv)
uint32_t ClientFlyMob::getAirSpeed() {
  return __fb((float)(int32_t)__w32(*(uint32_t *)(uintptr_t)(uint32_t)(fld_0x210_i32() + 0x148)));

}

// ---- saveMob @ 00d758d8  (_ZN12ClientFlyMob7saveMobERN11flatbuffers17FlatBufferBuilderE)
void ClientFlyMob::saveMob(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint8_t *puVar7;
  uint uVar8;
  int iVar9;
  int iStack_34;
  int iStack_30;
  uint32_t uStack_2c;

  iVar1 =(ClientMonster::saveMob(p1), 0);
  iVar3 = fld_0xa8_i32();
  iStack_30 = *(uint32_t *)(uintptr_t)(uint32_t)(iVar3 + 0x11c);
  iStack_34 = *(int *)(uintptr_t)(uint32_t)(iVar3 + 0x118);
  uStack_2c = *(uint32_t *)(uintptr_t)(uint32_t)(iVar3 + 0x120);
  *(uint8_t *)(__b_p1 + 0x20) = 1;
  iVar3 = *(int *)(__b_p1 + 8);
  iVar4 = *(int *)(__b_p1 + 0xc);
  iVar9 = (iVar3 - iVar4) + *(int *)(__b_p1 + 4);
  if (*(uint *)(__b_p1 + 0x30) < 4) {
    *(uint32_t *)(__b_p1 + 0x30) = 4;
  }
  iVar2 = __b_p1 + 4;
  uVar8 = -iVar9 & 3;
  if ((uint)(iVar4 - iVar3) < uVar8) {
    stub_vector_downward_reallocate(iVar2, uVar8);
    puVar7 = (uint8_t *)(uintptr_t)(uint32_t)(*(int *)(__b_p1 + 0xc) - uVar8);
    *(uint8_t **)(__b_p1 + 0xc) = puVar7;
LAB_00d75942:
    *puVar7 = 0;
    if ((uVar8 != 1) && (puVar7[1] = 0, uVar8 == 3)) {
      puVar7[2] = 0;
    }
    puVar7 = *(uint8_t **)(__b_p1 + 0xc);
    iVar3 = *(int *)(__b_p1 + 8);
  }
  else {
    puVar7 = (uint8_t *)(uintptr_t)(uint32_t)(iVar4 - uVar8);
    *(uint8_t **)(__b_p1 + 0xc) = puVar7;
    if (uVar8 != 0) goto LAB_00d75942;
  }
  if ((uint)((int)(uintptr_t)puVar7 - iVar3) < 0xc) {
    stub_vector_downward_reallocate(iVar2, 0xc);
    puVar7 = *(uint8_t **)(__b_p1 + 0xc);
  }
  *(uint8_t **)(__b_p1 + 0xc) = puVar7 + -0xc;
  *(int *)(puVar7 + -0xc) = iStack_34;
  *(int *)(puVar7 + -8) = iStack_30;
  *(uint32_t *)(puVar7 + -4) = uStack_2c;
  iStack_30 = CONCAT22(((uint16_t)((uint64_t)iStack_30 >> 16)),6);
  piVar5 = *(int **)(__b_p1 + 0x18);
  iStack_34 = (*(int *)(__b_p1 + 8) - *(int *)(__b_p1 + 0xc)) + *(int *)(__b_p1 + 4);
  if (piVar5 == *(int **)(__b_p1 + 0x1c)) {
    stub_func_0x00688924(__b_p1 + 0x14,&iStack_34);
  }
  else {
    iVar3 = 0;
    if (piVar5 != (int *)0x0) {
      *piVar5 = iStack_34;
      piVar5[1] = iStack_30;
      iVar3 = *(int *)(__b_p1 + 0x18);
    }
    *(int *)(__b_p1 + 0x18) = iVar3 + 8;
  }
  if (iVar1 == 0) goto LAB_00d759ba;
  if (*(uint *)(__b_p1 + 0x30) < 4) {
    *(uint32_t *)(__b_p1 + 0x30) = 4;
  }
  iVar4 = *(int *)(__b_p1 + 8);
  iVar6 = *(int *)(__b_p1 + 0xc);
  iVar3 = *(int *)(__b_p1 + 4);
  uVar8 = (iVar6 - iVar4) - iVar3 & 3;
  if ((uint)(iVar6 - iVar4) < uVar8) {
    stub_vector_downward_reallocate(iVar2, uVar8);
    puVar7 = (uint8_t *)(uintptr_t)(uint32_t)(*(int *)(__b_p1 + 0xc) - uVar8);
    *(uint8_t **)(__b_p1 + 0xc) = puVar7;
LAB_00d759fa:
    *puVar7 = 0;
    if ((uVar8 != 1) && (puVar7[1] = 0, uVar8 == 3)) {
      puVar7[2] = 0;
    }
    puVar7 = *(uint8_t **)(__b_p1 + 0xc);
    iVar4 = *(int *)(__b_p1 + 8);
    iVar3 = *(int *)(__b_p1 + 4);
  }
  else {
    puVar7 = (uint8_t *)(uintptr_t)(uint32_t)(iVar6 - uVar8);
    *(uint8_t **)(__b_p1 + 0xc) = puVar7;
    if (uVar8 != 0) goto LAB_00d759fa;
  }
  if ((((iVar3 + 4) - iVar1) + (iVar4 - (int)(uintptr_t)puVar7) != 0) || (*(char *)(__b_p1 + 0x34) != '\0')) {
    iStack_34 = stub_func_0x0068842c(__b_p1);
    iStack_30 = CONCAT22(((uint16_t)((uint64_t)iStack_30 >> 16)),4);
    piVar5 = *(int **)(__b_p1 + 0x18);
    if (piVar5 == *(int **)(__b_p1 + 0x1c)) {
      stub_func_0x00688924(__b_p1 + 0x14,&iStack_34);
    }
    else {
      iVar1 = 0;
      if (piVar5 != (int *)0x0) {
        *piVar5 = iStack_34;
        piVar5[1] = iStack_30;
        iVar1 = *(int *)(__b_p1 + 0x18);
      }
      *(int *)(__b_p1 + 0x18) = iVar1 + 8;
    }
  }
LAB_00d759ba:
  stub_FlatBufferBuilder_EndTable(__b_p1, iVar9, 2);
  return;
}

