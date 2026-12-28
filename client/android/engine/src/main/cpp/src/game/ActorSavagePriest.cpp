#include "prelude.h"
#include "cm_rt.h"
#include "ClientFlyMob.h"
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
#include "g6_stubs.h"
#include "g6_globals.h"
#include "ActorSavagePriest.h"
#include "game/ActorLocoMotion.h"
#include "game/ObserverEvent.h"
#include "game/World.h"

static_assert(sizeof(ActorSavagePriest) >= 756, "ActorSavagePriest 对象体需覆盖原库 756 字节");

// ---- ~ActorSavagePriest @ 00d1449c  (_ZN17ActorSavagePriestD2Ev)
ActorSavagePriest::~ActorSavagePriest() {

}

// ---- ActorSavagePriest @ 00d144cc  (_ZN17ActorSavagePriestC1Ev)
ActorSavagePriest::ActorSavagePriest() {
  fld_0x2cc_u32() = 0;
  fld_0x2d4_u8() = 0;
  *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00d14520) = 0;
  fld_0x2d8_u32() = 0;
  fld_0x2dc_u32() = 0;
  fld_0x2e0_u32() = 0;
  fld_0x2e4_u32() = 0;
  fld_0x2e8_u8() = 0;
  fld_0x2ec_u32() = 0;
  fld_0x2f0_u8() = 1;
}

// ---- save @ 00d14a48  (_ZN17ActorSavagePriest4saveERN11flatbuffers17FlatBufferBuilderE)
void ActorSavagePriest::save(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  char cVar1;
  int iVar2;
  int iVar3;
  uint8_t *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint8_t *puVar8;
  uint uVar9;
  uint8_t *puVar10;
  uint8_t uVar11;
  int iStack_30;
  int iStack_2c;

  iVar2 = (ClientFlyMob::saveMob((uintptr_t)this), 0);
  cVar1 = fld_0x2e8_i8();
  *(uint8_t *)(uintptr_t)(__b_p1 + 0x20) = 1;
  puVar4 = (decltype(puVar4))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 8));
  iVar5 = *(int *)(uintptr_t)(__b_p1 + 0xc);
  iVar3 = *(int *)(uintptr_t)(__b_p1 + 4);
  puVar10 = (decltype(puVar10))(uintptr_t)(puVar4 + (iVar3 - iVar5));
  if (iVar2 == 0) {
LAB_00d14a8a:
    if (cVar1 != '\0') {
LAB_00d14bec:
      puVar8 = (decltype(puVar8))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 0xc));
      puVar4 = (decltype(puVar4))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 8));
      uVar11 = 1;
      goto LAB_00d14aa0;
    }
LAB_00d14a90:
    if (*(char *)(uintptr_t)(__b_p1 + 0x34) != '\0') {
      puVar8 = (decltype(puVar8))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 0xc));
      uVar11 = 0;
      puVar4 = (decltype(puVar4))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 8));
      goto LAB_00d14aa0;
    }
  }
  else {
    if (*(uint *)(uintptr_t)(__b_p1 + 0x30) < 4) {
      *(uint32_t *)(uintptr_t)(__b_p1 + 0x30) = 4;
    }
    uVar9 = -(int)(uintptr_t)puVar10 & 3;
    if ((uint)(uintptr_t)(iVar5 - (int)(uintptr_t)puVar4) < uVar9) {
      stub_vector_downward_reallocate(__b_p1 + 4, uVar9);
      puVar8 = (uint8_t *)(uintptr_t)(*(int *)(uintptr_t)(__b_p1 + 0xc) - uVar9);
      *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = (uint8_t *)(uintptr_t)(puVar8);
LAB_00d14b8c:
      *puVar8 = 0;
      if ((uVar9 != 1) && (puVar8[1] = 0, uVar9 == 3)) {
        puVar8[2] = 0;
      }
      puVar8 = (decltype(puVar8))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 0xc));
      puVar4 = (decltype(puVar4))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 8));
      iVar3 = *(int *)(uintptr_t)(__b_p1 + 4);
    }
    else {
      puVar8 = (uint8_t *)(uintptr_t)(iVar5 - uVar9);
      *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = (uint8_t *)(uintptr_t)(puVar8);
      if (uVar9 != 0) goto LAB_00d14b8c;
    }
    if ((puVar4 + (((iVar3 + 4) - iVar2) - (int)(uintptr_t)puVar8) != (uint8_t *)(uintptr_t)0x0) ||
       (*(char *)(uintptr_t)(__b_p1 + 0x34) != '\0')) {
      iStack_30 = stub_func_0x0068842c(__b_p1);
      iStack_2c = CONCAT22(((uint16_t)((uint64_t)iStack_2c >> 16)),4);
      piVar6 = (decltype(piVar6))(uintptr_t)(*(int **)(uintptr_t)(__b_p1 + 0x18));
      if (piVar6 == *(int **)(uintptr_t)(__b_p1 + 0x1c)) {
        stub_func_0x00688924(__b_p1 + 0x14, &iStack_30);
        goto LAB_00d14a8a;
      }
      iVar2 = 0;
      if (piVar6 != (int *)(uintptr_t)0x0) {
        *piVar6 = iStack_30;
        piVar6[1] = iStack_2c;
        iVar2 = *(int *)(uintptr_t)(__b_p1 + 0x18);
      }
      *(int *)(uintptr_t)(__b_p1 + 0x18) = iVar2 + 8;
      if (cVar1 == '\0') goto LAB_00d14a90;
      goto LAB_00d14bec;
    }
    if (cVar1 == '\0') goto LAB_00d14ae2;
    uVar11 = 1;
LAB_00d14aa0:
    if (*(int *)(uintptr_t)(__b_p1 + 0x30) == 0) {
      *(uint32_t *)(uintptr_t)(__b_p1 + 0x30) = 1;
    }
    if (puVar4 == puVar8) {
      stub_vector_downward_reallocate(__b_p1 + 4, 1);
      puVar8 = (decltype(puVar8))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 0xc));
    }
    *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = puVar8 + -1;
    puVar8[-1] = uVar11;
    iStack_2c = CONCAT22(((uint16_t)((uint64_t)iStack_2c >> 16)),6);
    piVar6 = (decltype(piVar6))(uintptr_t)(*(int **)(uintptr_t)(__b_p1 + 0x18));
    iStack_30 = (*(int *)(uintptr_t)(__b_p1 + 8) - *(int *)(uintptr_t)(__b_p1 + 0xc)) + *(int *)(uintptr_t)(__b_p1 + 4);
    if (piVar6 == *(int **)(uintptr_t)(__b_p1 + 0x1c)) {
      stub_func_0x00688924(__b_p1 + 0x14, &iStack_30);
    }
    else {
      iVar2 = 0;
      if (piVar6 != (int *)(uintptr_t)0x0) {
        *piVar6 = iStack_30;
        piVar6[1] = iStack_2c;
        iVar2 = *(int *)(uintptr_t)(__b_p1 + 0x18);
      }
      *(int *)(uintptr_t)(__b_p1 + 0x18) = iVar2 + 8;
    }
  }
LAB_00d14ae2:
  iVar2 = stub_FlatBufferBuilder_EndTable(__b_p1, puVar10, 2);
  *(uint8_t *)(uintptr_t)(__b_p1 + 0x20) = 1;
  puVar4 = (decltype(puVar4))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 8));
  puVar10 = (decltype(puVar10))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 0xc));
  piVar6 = (int *)(uintptr_t)(__b_p1 + 4);
  iVar3 = *piVar6;
  puVar8 = (decltype(puVar8))(uintptr_t)(puVar4 + (iVar3 - (int)(uintptr_t)puVar10));
  if (iVar2 == 0) goto LAB_00d14b0c;
  if (*(uint *)(uintptr_t)(__b_p1 + 0x30) < 4) {
    *(uint32_t *)(uintptr_t)(__b_p1 + 0x30) = 4;
  }
  uVar9 = -(int)(uintptr_t)puVar8 & 3;
  if ((uint)(uintptr_t)((int)(uintptr_t)puVar10 - (int)(uintptr_t)puVar4) < uVar9) {
    stub_vector_downward_reallocate(piVar6, uVar9);
    puVar10 = (uint8_t *)(uintptr_t)(*(int *)(uintptr_t)(__b_p1 + 0xc) - uVar9);
    *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = (uint8_t *)(uintptr_t)(puVar10);
LAB_00d14c16:
    *puVar10 = 0;
    if ((uVar9 != 1) && (puVar10[1] = 0, uVar9 == 3)) {
      puVar10[2] = 0;
    }
    puVar10 = (decltype(puVar10))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 0xc));
    puVar4 = (decltype(puVar4))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 8));
    iVar3 = *(int *)(uintptr_t)(__b_p1 + 4);
  }
  else {
    puVar10 = (decltype(puVar10))(uintptr_t)(puVar10 + -uVar9);
    *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = (uint8_t *)(uintptr_t)(puVar10);
    if (uVar9 != 0) goto LAB_00d14c16;
  }
  if ((puVar4 + (((iVar3 + 4) - iVar2) - (int)(uintptr_t)puVar10) != (uint8_t *)(uintptr_t)0x0) ||
     (*(char *)(uintptr_t)(__b_p1 + 0x34) != '\0')) {
    iStack_30 = stub_func_0x0068842c(__b_p1, puVar4 + (((iVar3 + 4) - iVar2) - (int)(uintptr_t)puVar10));
    iStack_2c = CONCAT22(((uint16_t)((uint64_t)iStack_2c >> 16)),6);
    piVar7 = (decltype(piVar7))(uintptr_t)(*(int **)(uintptr_t)(__b_p1 + 0x18));
    if (piVar7 == *(int **)(uintptr_t)(__b_p1 + 0x1c)) {
      stub_func_0x00688924(__b_p1 + 0x14, &iStack_30);
    }
    else {
      iVar2 = 0;
      if (piVar7 != (int *)(uintptr_t)0x0) {
        *piVar7 = iStack_30;
        piVar7[1] = iStack_2c;
        iVar2 = *(int *)(uintptr_t)(__b_p1 + 0x18);
      }
      *(int *)(uintptr_t)(__b_p1 + 0x18) = iVar2 + 8;
    }
    puVar10 = (decltype(puVar10))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 0xc));
    puVar4 = (decltype(puVar4))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 8));
  }
LAB_00d14b0c:
  if (*(int *)(uintptr_t)(__b_p1 + 0x30) == 0) {
    *(uint32_t *)(uintptr_t)(__b_p1 + 0x30) = 1;
  }
  if (puVar4 == puVar10) {
    stub_vector_downward_reallocate(piVar6, 1);
    puVar10 = (decltype(puVar10))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 0xc));
  }
  *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = puVar10 + -1;
  puVar10[-1] = 0x33;
  iStack_2c = CONCAT22(((uint16_t)((uint64_t)iStack_2c >> 16)),4);
  piVar6 = (decltype(piVar6))(uintptr_t)(*(int **)(uintptr_t)(__b_p1 + 0x18));
  iStack_30 = (*(int *)(uintptr_t)(__b_p1 + 8) - *(int *)(uintptr_t)(__b_p1 + 0xc)) + *(int *)(uintptr_t)(__b_p1 + 4);
  if (piVar6 == *(int **)(uintptr_t)(__b_p1 + 0x1c)) {
    stub_func_0x00688924(__b_p1 + 0x14, &iStack_30);
  }
  else {
    iVar2 = 0;
    if (piVar6 != (int *)(uintptr_t)0x0) {
      *piVar6 = iStack_30;
      piVar6[1] = iStack_2c;
      iVar2 = *(int *)(uintptr_t)(__b_p1 + 0x18);
    }
    *(int *)(uintptr_t)(__b_p1 + 0x18) = iVar2 + 8;
  }
  stub_FlatBufferBuilder_EndTable(__b_p1, puVar8, 2);
}

// ---- load @ 00d1444c  (_ZN17ActorSavagePriest4loadEPKvi)
void ActorSavagePriest::load(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v3 = 0;
  uint uVar1;
  int iVar2;
  bool bVar3;

  bVar3 = false;
  if ((6 < *(uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0))) &&
     (uVar1 = (uint)((uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[3], uVar1 != 0)) {
    bVar3 = *(char *)(uintptr_t)((intptr_t)__b_p1 + uVar1) != '\0';
  }
  fld_0x2e8_u32() = bVar3;
  iVar2 = 0;
  if ((4 < *(uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0))) &&
     (uVar1 = (uint)((uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[2],
     __b_p1 = (uintptr_t) (int *)(uintptr_t)((intptr_t)__b_p1 + uVar1), uVar1 != 0)) {
    iVar2 = (intptr_t)__b_p1 + __fldd((uintptr_t)__b_p1, 0);
  }
  stub_ClientFlyMob_load(this, iVar2, n2, __b_p1, v3);
}

// ---- tick @ 00d147f4  (_ZN17ActorSavagePriest4tickEv)
void ActorSavagePriest::tick() {
  int iVar1;

  ClientFlyMob::tick();
  if (0 < fld_0x264_u32()) {
    fld_0x264_u32() = fld_0x264_u32() + -1;
  }
  if ((*(char *)(uintptr_t)((int)((uintptr_t)this) + iRam00d1484c) != '\0') &&
     (iVar1 = stub_ActorBody_hasAnimPlaying(fld_0x70_u32(), 0x33), iVar1 == 0)) {
    cloneSelf();
  }
  if (((char)fld_0x2e8_u32() != '\0') &&
     (iVar1 = fld_0x2ec_u32(), fld_0x2ec_u32() = iVar1 + -1, iVar1 + -1 < 1)) {
    this->onDie();
  }
}

// ---- onDie @ 00d14cf4  (_ZN17ActorSavagePriest5onDieEv)
void ActorSavagePriest::onDie() {
  uint32_t uVar1;
  int *piVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  int iVar5;
  uint32_t extraout_r1;
  FnPtr_t pcVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int aiStack_f8 [54];

  iVar13 = (uintptr_t)iRam00d14f14;
  if ((char)fld_0x2e8_u32() == '\0') {
    ClientFlyMob::onDie();
  }
  else {
    pcVar6 = (decltype(pcVar6))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0x20));
    if ((uintptr_t)(pcVar6) == (uintptr_t)(*(FnPtr_t *)(uintptr_t)(iVar13 + iRam00d14f18))) {
      iVar5 = ((int *)(uintptr_t)fld_0x90_u32())[0x16a];
    }
    else {
      iVar5 = (*pcVar6)();
    }
    uVar1 = ClientActor::getPosition();
    stub_EffectManager_playParticleEffect(iVar5, (uintptr_t)iRam00d14f1c, uVar1, 0x28, 0, 0, 1, 0x10, 0, 0xffffffff, 0);
    if (((int *)(uintptr_t)fld_0x90_u32() != (int *)(uintptr_t)0x0) &&
       (iVar5 = ((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 8)))(), iVar5 == 0)) {
      iVar9 = fld_0xe4_u32();
      iVar7 = fld_0xe0_u32();
      iVar10 = fld_0x50_u32();
      iVar11 = fld_0x54_u32();
      iVar5 = *(int *)(uintptr_t)(iVar13 + iRam00d14f20);
      aiStack_f8[0] = iVar5 + 8;
      stub_ObserverEvent_SetData_EventObj(aiStack_f8, aiStack_f8[0], iVar7, iVar9);
      stub_ObserverEvent_SetData_ToObj(aiStack_f8, extraout_r1, iVar10, iVar11);
      ((ObserverEvent*)(uintptr_t)(aiStack_f8))->SetData_Hurt((int)(0));
      if ((uintptr_t)(*(FnPtr_t *)(uintptr_t)(fld_0x0_u32() + 0x240)) == (uintptr_t)(*(FnPtr_t *)(uintptr_t)(iVar13 + iRam00d14f24))) {
        if ((uint32_t *)(uintptr_t)fld_0x210_u32() == (uint32_t *)(uintptr_t)0x0) {
          uVar1 = 0;
        }
        else {
          uVar1 = *(uint32_t *)(uintptr_t)fld_0x210_u32();
        }
      }
      else {
        uVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x240)))(this));
      }
      ((ObserverEvent*)(uintptr_t)(aiStack_f8))->SetData_Actor((int)(uVar1));
      piVar2 = (int *)(uintptr_t)ClientActor::getPosition();
      iVar12 = *piVar2;
      iVar7 = __idiv(iVar12, 100);
      iVar11 = piVar2[1];
      iVar9 = __idiv(iVar11, 100);
      iVar8 = piVar2[2];
      iVar10 = __idiv(iVar8, 100);
      uVar1 = __fb((float)(int32_t)__w32(iVar7 + (((iVar12 + iVar7 * -100 )>> 0x1f))));
      uVar3 = __fb((float)(int32_t)__w32(iVar9 + (((iVar9 * -100 + iVar11 )>> 0x1f))));
      uVar4 = __fb((float)(int32_t)__w32(iVar10 + (((iVar10 * -100 + iVar8 )>> 0x1f))));
      stub_ObserverEvent_SetData_Position(aiStack_f8, uVar1, uVar3, uVar4);
      stub_ObserverEventManager_OnTriggerEvent(**(uint32_t **)(uintptr_t)(iVar13 + iRam00d14f28), (uintptr_t)iRam00d14f2c, aiStack_f8);
      aiStack_f8[0] = iVar5 + 8;
    }
    ((ActorLocoMotion*)(uintptr_t)(fld_0xa8_u32()))->onDie();
    stub_ActorAttrib_onDie(fld_0xb0_u32());
    if ((fld_0xb0_u32() != 0) &&
       (iVar13 = __dynamic_cast(fld_0xb0_u32(), *(uint32_t *)(uintptr_t)(iVar13 + iRam00d14f30), *(uint32_t *)(uintptr_t)(iVar13 + iRam00d14f34), 0), iVar13 != 0)) {
      *(uint32_t *)(uintptr_t)(iVar13 + 0x3c) = 0;
      stub_LivingAttrib_clearBuff(iVar13, 1);
    }
    ClientActor::setNeedClear(0x14);
    fld_0x48_u32() = 0;
    fld_0x4c_u32() = 0;
    fld_0x50_u32() = 0;
    fld_0x54_u32() = 0;
    fld_0x1b8_u32() = 0;
    fld_0x1bc_u32() = 0;
    stub_ActorBody_setCurAnim(fld_0x70_u32(), 3, 0);
  }
}

// ---- attackActor @ 00d1453c  (_ZN17ActorSavagePriest11attackActorEP11ClientActor)
uint32_t ActorSavagePriest::attackActor(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  bool bVar1;

  bVar1 = *(char *)(uintptr_t)(((uintptr_t)this) + iRam00d1455c) == '\0';
  if (bVar1) {
    ClientLiving::attackActor((uintptr_t)this);
    addAtkNum(1);
  }
  return bVar1;
}

// ---- init @ 00d1448c  (_ZN17ActorSavagePriest4initEi)
uint32_t ActorSavagePriest::init(int n1) {
  fld_0x2d0_u32() = n1;
  ClientFlyMob::init((uintptr_t)this);
  return 0;
}

// ---- doProjectileAttack @ 00d14a08  (_ZN17ActorSavagePriest18doProjectileAttackEP11ClientActorifii)
void ActorSavagePriest::doProjectileAttack(uintptr_t p1, int n2, float f3, int n4, int n5) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t __v_f3 = __fb(f3);
  uint32_t extraout_r2;
  uint32_t extraout_r3;
  uint32_t in_stack_00000000;
  uint32_t in_stack_00000004;

  if (*(char *)(uintptr_t)(((uintptr_t)this) + iRam00d14a44) == '\0') {
    if (fld_0x2cc_i32() == 4) {
      fld_0x2cc_u32() = 0;
      tryCloneSelf();
    }
    else {
      stub_ClientMob_doProjectileAttack(this);
      addAtkNum((uintptr_t)(this));
    }
  }
}

// ---- canAttack @ 00d14444  (_ZN17ActorSavagePriest9canAttackEv)
uint32_t ActorSavagePriest::canAttack() {
  return fld_0x2f0_u8();
}

// ---- addAtkNum @ 00d14524  (_ZN17ActorSavagePriest9addAtkNumEi)
void ActorSavagePriest::addAtkNum(int n1) {
  if (fld_0x2e8_i8() == '\0') {
    fld_0x2cc_i32() = n1 + fld_0x2cc_i32();
  }
}

// ---- cloneAttribut @ 00d14560  (_ZN17ActorSavagePriest13cloneAttributEP13ActorAttribut)
void ActorSavagePriest::cloneAttribut(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  *(uint32_t *)(uintptr_t)(fld_0x2a0_i32() + 0x48) = __fldd((uintptr_t)__b_p1, (0x12) * 4);
  *(uint32_t *)(uintptr_t)(fld_0x2a0_i32() + 0x34) = __fldd((uintptr_t)__b_p1, (0xd) * 4);
  *(uint32_t *)(uintptr_t)(fld_0x2a0_i32() + 8) = __fldd((uintptr_t)__b_p1, (2) * 4);
  *(uint32_t *)(uintptr_t)(fld_0x2a0_i32() + 0x28) = __fldd((uintptr_t)__b_p1, (10) * 4);
  *(uint32_t *)(uintptr_t)(fld_0x2a0_i32() + 0x50) = __fldd((uintptr_t)__b_p1, (0x14) * 4);
  __pfldw<uint32_t >(fld_0x2a0_u32()) = __fldd((uintptr_t)__b_p1, 0);
  *(uint32_t *)(uintptr_t)(fld_0x2a0_i32() + 0xc) = __fldd((uintptr_t)__b_p1, (3) * 4);
  *(uint32_t *)(uintptr_t)(fld_0x2a0_i32() + 0x14) = __fldd((uintptr_t)__b_p1, (5) * 4);
  *(uint32_t *)(uintptr_t)(fld_0x2a0_i32() + 0x1c) = __fldd((uintptr_t)__b_p1, (7) * 4);
  *(uint32_t *)(uintptr_t)(fld_0x2a0_i32() + 0x40) = __fldd((uintptr_t)__b_p1, (0x10) * 4);
  *(uint32_t *)(uintptr_t)(fld_0x2a0_i32() + 0x38) = __fldd((uintptr_t)__b_p1, (0xe) * 4);
  *(uint32_t *)(uintptr_t)(fld_0x2a0_i32() + 4) = __fldd((uintptr_t)__b_p1, (1) * 4);
  *(uint32_t *)(uintptr_t)(fld_0x2a0_i32() + 0x10) = __fldd((uintptr_t)__b_p1, (4) * 4);
  *(uint32_t *)(uintptr_t)(fld_0x2a0_i32() + 0x18) = __fldd((uintptr_t)__b_p1, (6) * 4);
  *(uint32_t *)(uintptr_t)(fld_0x2a0_i32() + 0x44) = __fldd((uintptr_t)__b_p1, (0x11) * 4);
  *(uint32_t *)(uintptr_t)(fld_0x2a0_i32() + 0x3c) = __fldd((uintptr_t)__b_p1, (0xf) * 4);
  *(uint32_t *)(uintptr_t)(fld_0x2a0_i32() + 0x20) = __fldd((uintptr_t)__b_p1, (8) * 4);
  *(uint32_t *)(uintptr_t)(fld_0x2a0_i32() + 0x4c) = __fldd((uintptr_t)__b_p1, (0x13) * 4);
  *(uint32_t *)(uintptr_t)(fld_0x2a0_i32() + 0x30) = __fldd((uintptr_t)__b_p1, (0xc) * 4);
  *(uint32_t *)(uintptr_t)(fld_0x2a0_i32() + 0x24) = __fldd((uintptr_t)__b_p1, (9) * 4);
  *(uint32_t *)(uintptr_t)(fld_0x2a0_i32() + 0x2c) = __fldd((uintptr_t)__b_p1, (0xb) * 4);
}

// ---- cloneSelf @ 00d145e8  (_ZN17ActorSavagePriest9cloneSelfEv)
void ActorSavagePriest::cloneSelf() {
  int *piVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  FnPtr_t pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint64_t uVar10;

  fld_0x2f0_u8() = 1;
  *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00d147d8) = 0;
  fld_0x2e4_u32() = 0;
  if (fld_0x70_u32() != 0) {
    stub_ActorBody_setCurAnim(fld_0x70_u32(), 0xffffffff, 0);
  }
  ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x2ac)))(this,0,0,0xffffffff);
  piVar1 = (int *)(uintptr_t)::operator new(0x2f8);
  ActorSavagePriest();
  if ((uintptr_t)(*(FnPtr_t *)(uintptr_t)(*piVar1 + 0x2d4)) == (uintptr_t)((uintptr_t)iRam00d147dc)) {
    piVar1[0xb4] = fld_0x2d0_u32();
    uVar10 = ClientFlyMob::init((uintptr_t)(piVar1));
  }
  else {
    uVar10 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar1 + 0x2d4)))(piVar1));
  }
  if ((int)(uintptr_t)uVar10 == 0) {
    if ((uintptr_t)(*(FnPtr_t *)(uintptr_t)(*piVar1 + 0x26c)) == (uintptr_t)((uintptr_t)iRam00d147e0)) {
      ((ActorSavagePriest *)(uintptr_t)(piVar1))->~ActorSavagePriest();
      ::operator delete((void *)(uintptr_t)piVar1);
    }
    else {
      ((FnPtr_t)(*(void **)(uintptr_t)(*piVar1 + 0x26c)))();
    }
  }
  else {
    iVar9 = fld_0x2d0_u32();
    uVar2 = 0x2a;
    if ((uintptr_t)(*(FnPtr_t *)(uintptr_t)(*piVar1 + 0x140)) != (uintptr_t)(*(FnPtr_t *)(uintptr_t)((uintptr_t)iRam00d147e4))) {
      uVar2 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar1 + 0x140)))(piVar1,(int)((uint64_t)uVar10 >> 0x20),0x2a));
    }
    stub_ClientActor_ActorCreateOnTrigger(piVar1, iVar9, uVar2);
    iVar9 = fld_0xa8_u32();
    iVar5 = piVar1[0x2a];
    uVar2 = *(uint32_t *)(uintptr_t)(iVar9 + 100);
    uVar3 = *(uint32_t *)(uintptr_t)(iVar9 + 0x68);
    *(uint32_t *)(uintptr_t)(iVar5 + 0x60) = *(uint32_t *)(uintptr_t)(iVar9 + 0x60);
    *(uint32_t *)(uintptr_t)(iVar5 + 100) = uVar2;
    *(uint32_t *)(uintptr_t)(iVar5 + 0x68) = uVar3;
    cloneAttribut((uintptr_t)(piVar1));
    *(uint8_t *)(uintptr_t)(piVar1 + 0xba) = 1;
    piVar1[0xbb] = 100;
    stub_ClientActor_setPosition_2(piVar1, ((uintptr_t)this) + 0xb6);
    stub_ActorLocoMotion_setLookDir(piVar1[0x2a], *(uint32_t *)(uintptr_t)(fld_0xa8_u32() + 0x10), *(uint32_t *)(uintptr_t)(fld_0xa8_u32() + 0xc));
    iVar6 = fld_0x90_u32();
    iVar8 = fld_0x2d8_u32();
    iVar9 = __idiv(iVar8, 0x640);
    iVar7 = fld_0x2e0_u32();
    iVar5 = __idiv(iVar7, 0x640);
    stub_World_syncLoadChunk_2(iVar6, iVar9 + (((iVar8 + iVar9 * -0x640 )>> 0x1f)), iVar5 + (((iVar5 * -0x640 + iVar7 )>> 0x1f)));
    pcVar4 = (decltype(pcVar4))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0xa8));
    if ((uintptr_t)(pcVar4) == (uintptr_t)(*(FnPtr_t *)(uintptr_t)((uintptr_t)iRam00d147e8))) {
      iVar9 = ((int *)(uintptr_t)fld_0x90_u32())[0x168];
    }
    else {
      iVar9 = (*pcVar4)();
    }
    stub_ClientActorMgr_spawnActor(iVar9, piVar1);
    pcVar4 = (decltype(pcVar4))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0x20));
    if ((uintptr_t)(pcVar4) == (uintptr_t)(*(FnPtr_t *)(uintptr_t)((uintptr_t)iRam00d147ec))) {
      iVar9 = ((int *)(uintptr_t)fld_0x90_u32())[0x16a];
    }
    else {
      iVar9 = (*pcVar4)();
    }
    stub_EffectManager_playParticleEffect(iVar9, (uintptr_t)iRam00d147f0, ((uintptr_t)this) + 0xb6, 0x14, 0, 0, 1, 0x10, 0, 0xffffffff, 0);
  }
}

// ---- findClonePos @ 00d14850  (_ZN17ActorSavagePriest12findClonePosEiii)
uint32_t ActorSavagePriest::findClonePos(int n1, int n2, int n3) {
  int *piVar1;
  int iVar2;
  int iVar3;
  uint16_t *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iStack_34 = 0;
  iStack_30 = 0;
  iStack_2c = 0;
  iVar9 = 0;
  if (0 < n3) {
    do {
      iVar5 = GenRandomInt(2);
      if (iVar5 < 1) {
        iStack_34 = GenRandomInt_2(-n1, 0xffffffff);
        iVar5 = GenRandomInt(2);
        if (iVar5 < 1) goto LAB_00d14980;
LAB_00d14890:
        iStack_2c = GenRandomInt_2(1, n1);
      }
      else {
        iStack_34 = GenRandomInt_2(1, n1);
        iVar5 = GenRandomInt(2);
        if (0 < iVar5) goto LAB_00d14890;
LAB_00d14980:
        iStack_2c = GenRandomInt_2(-n1, 0xffffffff);
      }
      iStack_30 = 0;
      piVar1 = (int *)(uintptr_t)ClientActor::getPosition();
      iVar6 = *piVar1;
      iVar5 = __idiv(iVar6, 100);
      iVar7 = piVar1[1];
      iVar2 = __idiv(iVar7, 100);
      iVar8 = piVar1[2];
      iVar3 = __idiv(iVar8, 100);
      iStack_34 = iVar5 + (((iVar6 + iVar5 * -100 )>> 0x1f)) + iStack_34;
      iStack_30 = iVar2 + (((iVar7 + iVar2 * -100 )>> 0x1f)) + iStack_30;
      iStack_2c = iVar3 + (((iVar8 + iVar3 * -100 )>> 0x1f)) + iStack_2c;
      puVar4 = (uint16_t *)(uintptr_t)
               ((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0x34)))
                         (__ptr<int *>(fld_0x90_u32()),&iStack_34);
      if ((puVar4 != (uint16_t *)(uintptr_t)0x0) &&
         (iVar5 = stub_BlockMaterialMgr_getMaterial(**(uint32_t **)(uintptr_t)((uintptr_t)iRam00d149cc), *puVar4 & 0xfff), iVar5 != 0
         )) {
        if ((*puVar4 & 0xfff) == 0) {
          iVar5 = iStack_30;
LAB_00d14990:
          fld_0x2d8_i32() = iStack_34 * 100;
          fld_0x2dc_i32() = iVar5 * 100;
          fld_0x2e0_i32() = iStack_2c * 100;
          return 1;
        }
        iVar5 = ((World*)(uintptr_t)(fld_0x90_u32()))->getTopSolidOrLiquidBlock((int)(iStack_34),(int)(iStack_2c))
        ;
        if (iVar5 != -1) goto LAB_00d14990;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 != n3);
  }
  return 0;
}

// ---- tryCloneSelf @ 00d149d0  (_ZN17ActorSavagePriest12tryCloneSelfEv)
void ActorSavagePriest::tryCloneSelf() {
  int iVar1;

  iVar1 = findClonePos(4, 2, 10);
  if (iVar1 != 0) {
    *(uint8_t *)(uintptr_t)(((uintptr_t)this) + iRam00d14a04) = 1;
    fld_0x2e4_u32() = 10;
    fld_0x2f0_u8() = 0;
    stub_ActorBody_playAnimBySeqId(fld_0x70_u32(), 0x33, 1);
  }
}

