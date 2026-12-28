#include "prelude.h"
#include "cm_rt.h"
#include "ActorBoss.h"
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
#include "ActorHalfGiant.h"
#include "game/ActorLocoMotion.h"
#include "game/ClientActorMgr.h"
#include "game/GameEventQue.h"
#include "game/WorldManager.h"
#include "gen/game/ActorBody.h"

static_assert(sizeof(ActorHalfGiant) >= 696, "ActorHalfGiant 对象体需覆盖原库 696 字节");

// ---- ~ActorHalfGiant @ 00cfb3bc  (_ZN14ActorHalfGiantD2Ev)
ActorHalfGiant::~ActorHalfGiant() {

}

// ---- ActorHalfGiant @ 00cfb7f0  (_ZN14ActorHalfGiantC1Ev)
ActorHalfGiant::ActorHalfGiant() {
  fld_0x22c_u32() = 0;
  fld_0x268_u32() = 0;
  fld_0x26c_u32() = -0x80000000;
  fld_0x270_u32() = 0;
  fld_0x274_u32() = 0;
  fld_0x278_u32() = 0;
  fld_0x27c_u32() = 0;
  fld_0x2ac_u32() = 0;
  fld_0x260_u32() = 0;
  fld_0x264_u32() = 0;
  fld_0x280_u8() = 0;
  fld_0x284_u32() = 0;
  fld_0x288_u32() = 0;
  *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00cfb8dc) = 0;
  fld_0x28c_u32() = 8;
  fld_0x290_u32() = 8;
  fld_0x294_u32() = 0x10;
  fld_0x298_u32() = 100;
  fld_0x29c_u32() = 0x3c;
  fld_0x2a0_u32() = 0x3c;
  fld_0x2a4_u32() = 0x50;
  fld_0x2a8_u32() = 400;
  fld_0x230_u32() = 1;
  fld_0x234_u32() = 2;
  fld_0x238_u32() = 3;
  fld_0x240_u32() = 0;
  fld_0x23c_u32() = 0;
}

// ---- save @ 00cfcd64  (_ZN14ActorHalfGiant4saveERN11flatbuffers17FlatBufferBuilderE)
void ActorHalfGiant::save(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int iVar2;
  uint8_t *puVar3;
  int iVar4;
  uint8_t *puVar5;
  int *piVar6;
  uint8_t *puVar7;
  uint uVar8;
  int iStack_20;
  int iStack_1c;

  uVar1 = (ClientActor::saveActorCommon((uintptr_t)this), 0);
  iVar2 = stub_FBSave_CreateActorHalfGiant(__b_p1, uVar1, *__ptr<uint32_t *>(fld_0x2ac_u32()), *(uint32_t *)(uintptr_t)(fld_0xb0_i32() + 8), fld_0x22c_u32())
  ;
  *(uint8_t *)(uintptr_t)(__b_p1 + 0x20) = 1;
  puVar5 = (decltype(puVar5))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 0xc));
  puVar3 = (decltype(puVar3))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 8));
  iVar4 = *(int *)(uintptr_t)(__b_p1 + 4);
  puVar7 = (decltype(puVar7))(uintptr_t)(puVar3 + (iVar4 - (int)(uintptr_t)puVar5));
  if (iVar2 == 0) goto LAB_00cfcdb6;
  if (*(uint *)(uintptr_t)(__b_p1 + 0x30) < 4) {
    *(uint32_t *)(uintptr_t)(__b_p1 + 0x30) = 4;
  }
  uVar8 = -(int)(uintptr_t)puVar7 & 3;
  if ((uint)(uintptr_t)((int)(uintptr_t)puVar5 - (int)(uintptr_t)puVar3) < uVar8) {
    stub_vector_downward_reallocate(__b_p1 + 4, uVar8);
    puVar5 = (uint8_t *)(uintptr_t)(*(int *)(uintptr_t)(__b_p1 + 0xc) - uVar8);
    *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = (uint8_t *)(uintptr_t)(puVar5);
LAB_00cfce2c:
    *puVar5 = 0;
    if ((uVar8 != 1) && (puVar5[1] = 0, uVar8 == 3)) {
      puVar5[2] = 0;
    }
    puVar3 = (decltype(puVar3))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 8));
    puVar5 = (decltype(puVar5))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 0xc));
    iVar4 = *(int *)(uintptr_t)(__b_p1 + 4);
  }
  else {
    puVar5 = (decltype(puVar5))(uintptr_t)(puVar5 + -uVar8);
    *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = (uint8_t *)(uintptr_t)(puVar5);
    if (uVar8 != 0) goto LAB_00cfce2c;
  }
  if ((puVar3 + (((iVar4 + 4) - iVar2) - (int)(uintptr_t)puVar5) != (uint8_t *)(uintptr_t)0x0) ||
     (*(char *)(uintptr_t)(__b_p1 + 0x34) != '\0')) {
    iStack_20 = stub_func_0x0068842c(__b_p1, puVar3 + (((iVar4 + 4) - iVar2) - (int)(uintptr_t)puVar5));
    iStack_1c = CONCAT22(((uint16_t)((uint64_t)iStack_1c >> 16)),6);
    piVar6 = (decltype(piVar6))(uintptr_t)(*(int **)(uintptr_t)(__b_p1 + 0x18));
    if (piVar6 == *(int **)(uintptr_t)(__b_p1 + 0x1c)) {
      stub_func_0x00688924(__b_p1 + 0x14, &iStack_20);
    }
    else {
      iVar2 = 0;
      if (piVar6 != (int *)(uintptr_t)0x0) {
        *piVar6 = iStack_20;
        piVar6[1] = iStack_1c;
        iVar2 = *(int *)(uintptr_t)(__b_p1 + 0x18);
      }
      *(int *)(uintptr_t)(__b_p1 + 0x18) = iVar2 + 8;
    }
    puVar5 = (decltype(puVar5))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 0xc));
    puVar3 = (decltype(puVar3))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 8));
  }
LAB_00cfcdb6:
  if (*(int *)(uintptr_t)(__b_p1 + 0x30) == 0) {
    *(uint32_t *)(uintptr_t)(__b_p1 + 0x30) = 1;
  }
  if (puVar3 == puVar5) {
    stub_vector_downward_reallocate(__b_p1 + 4, 1);
    puVar5 = (decltype(puVar5))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 0xc));
  }
  *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = puVar5 + -1;
  puVar5[-1] = 0x22;
  iStack_1c = CONCAT22(((uint16_t)((uint64_t)iStack_1c >> 16)),4);
  piVar6 = (decltype(piVar6))(uintptr_t)(*(int **)(uintptr_t)(__b_p1 + 0x18));
  iStack_20 = (*(int *)(uintptr_t)(__b_p1 + 8) - *(int *)(uintptr_t)(__b_p1 + 0xc)) + *(int *)(uintptr_t)(__b_p1 + 4);
  if (piVar6 == *(int **)(uintptr_t)(__b_p1 + 0x1c)) {
    stub_func_0x00688924(__b_p1 + 0x14, &iStack_20);
  }
  else {
    iVar2 = 0;
    if (piVar6 != (int *)(uintptr_t)0x0) {
      *piVar6 = iStack_20;
      piVar6[1] = iStack_1c;
      iVar2 = *(int *)(uintptr_t)(__b_p1 + 0x18);
    }
    *(int *)(uintptr_t)(__b_p1 + 0x18) = iVar2 + 8;
  }
  stub_FlatBufferBuilder_EndTable(__b_p1, puVar7, 2);
}

// ---- load @ 00cfbab0  (_ZN14ActorHalfGiant4loadEPKvi)
void ActorHalfGiant::load(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;

  uVar1 = 0;
  if ((6 < *(uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0))) &&
     (uVar3 = (uint)((uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[3], uVar3 != 0)) {
    uVar1 = *(uint32_t *)(uintptr_t)((intptr_t)__b_p1 + uVar3);
  }
  init(uVar1);
  iVar2 = 0;
  if (4 < *(uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0))) {
    uVar3 = (uint)((uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[2];
    piVar4 = (int *)(uintptr_t)((intptr_t)__b_p1 + uVar3);
    if (uVar3 != 0) {
      iVar2 = (int)(uintptr_t)piVar4 + *piVar4;
    }
  }
  ClientActor::loadActorCommon(iVar2);
  if ((*(uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)) < 9) ||
     (uVar3 = (uint)((uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[4], uVar3 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint32_t *)(uintptr_t)((intptr_t)__b_p1 + uVar3);
  }
  *(uint32_t *)(uintptr_t)(fld_0xb0_i32() + 8) = uVar1;
  if (n2 == 0) {
    iVar2 = fld_0xb0_i32();
    uVar1 = __fb(__asf(*(uint32_t *)(uintptr_t)(iVar2 + 8)) * __asf(uRam00cfbb3c));
    *(uint32_t *)(uintptr_t)(iVar2 + 8) = uVar1;
  }
  uVar1 = 0;
  if ((10 < *(uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0))) &&
     (uVar3 = (uint)((uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[5], uVar3 != 0)) {
    uVar1 = *(uint32_t *)(uintptr_t)((intptr_t)__b_p1 + uVar3);
  }
  fld_0x22c_u32() = uVar1;
}

// ---- enterWorld @ 00cfca04  (_ZN14ActorHalfGiant10enterWorldEP5World)
void ActorHalfGiant::enterWorld(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint32_t uVar8;
  int iStack_2c;
  int iStack_28;
  int iStack_24;

  ActorBoss::enterWorld((uintptr_t)this);
  stub_LivingAttrib_addBuff(fld_0xb0_u32(), 0xce, 1, 0xffffffff, 0);
  stub_LivingAttrib_addBuff(fld_0xb0_u32(), 0xcf, 1, 0xffffffff, 0);
  stub_LivingAttrib_addBuff(fld_0xb0_u32(), 0xd0, 1, 0xffffffff, 0);
  uVar8 = **(uint32_t **)(uintptr_t)((uintptr_t)iRam00cfcaf4);
  piVar1 = (int *)(uintptr_t)ClientActor::getPosition();
  iVar7 = *piVar1;
  iVar2 = __idiv(iVar7, 100);
  iVar5 = piVar1[1];
  iVar3 = __idiv(iVar5, 100);
  iVar6 = piVar1[2];
  iStack_24 = __idiv(iVar6, 100);
  iStack_24 = iStack_24 + (((iStack_24 * -100 + iVar6 )>> 0x1f));
  iStack_2c = iVar2 + (((iVar7 + iVar2 * -100 )>> 0x1f));
  iStack_28 = iVar3 + (((iVar3 * -100 + iVar5 )>> 0x1f));
  uVar4 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0xac)))());
  ((WorldManager*)(uintptr_t)(uVar8))->addBossPoint((uintptr_t)(&iStack_2c),(int)(uVar4));
  iVar2 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 8)))());
  if (iVar2 == 0) {
    summonGhosts();
  }
}

// ---- tick @ 00cfc324  (_ZN14ActorHalfGiant4tickEv)
void ActorHalfGiant::tick() {
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  uint32_t *puVar6;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int *piVar7;
  int iVar8;
  FnPtr_t pcVar9;
  int iVar10;
  int iVar11;
  uint32_t uVar12;
  bool bVar13;
  uint64_t uVar14;
  uint64_t uVar15;
  uint32_t uStack_34;
  int iStack_30;
  uint32_t uStack_2c;

  ClientLiving::tick();
  iVar8 = (uintptr_t)iRam00cfc670;
  iVar1 = (uintptr_t)(this->isDead());
  if (iVar1 != 0) {
  }
  uVar2 = __fb((float)(int32_t)__w32(*(uint32_t *)(uintptr_t)(fld_0x2ac_u32() + 0x140)));
  uVar2 = __fb(__asf(uVar2) * __asf(uRam00cfc674));
  uVar14 = ClientActor::getSquareDistToActor(**(uint32_t **)(uintptr_t)(iVar8 + iRam00cfc678));
  __fb(__asf(uVar2) * __asf(uVar2));
  uVar15 = __aeabi_f2d();
  iVar3 = __aeabi_dcmplt((int)(uintptr_t)uVar14, (int)((uint64_t)uVar14 >> 0x20),(int)(uintptr_t)uVar15,
                         (int)((uint64_t)uVar15 >> 0x20));
  iVar1 = iRam00cfc67c;
  bVar13 = iVar3 != 0;
  if (*(char *)(uintptr_t)((int)((uintptr_t)this) + iRam00cfc67c) == '\0') {
    if (!bVar13) goto LAB_00cfc4b0;
    ((GameEventQue*)(uintptr_t)(**(uint32_t **)(uintptr_t)(iVar8 + iRam00cfc680)))->postBossState((int)(*(uint32_t *)(uintptr_t)fld_0x2ac_u32()),(int)(0xfffffffe));
    iVar3 = iRam00cfc688;
    fld_0x288_u32() = iRam00cfc688;
    *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iVar1) = 1;
LAB_00cfc3b8:
    iVar10 = fld_0xb0_u32();
    iVar11 = *(int *)(uintptr_t)(iVar10 + 8);
    iVar1 = (__asf(iVar11) == __asf(iVar3));
    if (iVar1 == 0) {
      fld_0x288_u32() = iVar11;
      uVar5 = **(uint32_t **)(uintptr_t)(iVar8 + iRam00cfc680);
      uVar12 = *(uint32_t *)(uintptr_t)fld_0x2ac_u32();
      uVar4 = ((int32_t)__asf(*(uint32_t *)(uintptr_t)(iVar10 + 8)));
      ((GameEventQue*)(uintptr_t)(uVar5))->postBossState((int)(uVar12),(int)(uVar4));
    }
  }
  else {
    if (bVar13) {
      iVar3 = fld_0x288_u32();
      goto LAB_00cfc3b8;
    }
    ((GameEventQue*)(uintptr_t)(**(uint32_t **)(uintptr_t)(iVar8 + iRam00cfc680)))->postBossState((int)(*(uint32_t *)(uintptr_t)fld_0x2ac_u32()),(int)(0xffffffff));
LAB_00cfc4b0:
    *(bool *)(uintptr_t)((int)((uintptr_t)this) + iRam00cfc67c) = bVar13;
  }
  iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 8)))());
  if (iVar1 != 0) {
  }
  uVar4 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0xa8)))());
  uVar5 = ClientActor::getPosition();
  uVar2 = ((int32_t)__asf(uVar2));
  iVar1 = ((ClientActorMgr*)(uintptr_t)(uVar4))->selectNearPlayer((uintptr_t)(uVar5),(int)(uVar2),(uintptr_t)(0),(uintptr_t)(0));
  fld_0x280_i8() = '\x01' - (iVar1 == 0);
  fld_0x264_u32() = fld_0x264_u32() + 1;
  iVar1 = getGhostsDeadNum();
  if (2 < iVar1) {
    piVar7 = (int *)(uintptr_t)fld_0xb0_u32();
    pcVar9 = (decltype(pcVar9))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*piVar7 + 0x28));
    iVar1 = stub_ActorAttrib_getMaxHP(piVar7);
    (*pcVar9)(piVar7,iVar1 + -0x80000000);
  }
  if (0 < iVar1) {
    addGhostsBuff(iVar1 + 1);
  }
  iVar1 = fld_0x260_u32();
  if (iVar1 == 0) {
    if (fld_0x264_u32() == 1) {
      stub_ActorBody_setCurAnim(fld_0x70_u32(), 0x3b, 0);
      uVar2 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0x20)))());
      uVar5 = **(uint32_t **)(uintptr_t)(iVar8 + iRam00cfc690);
      puVar6 = (uint32_t *)(uintptr_t)ClientActor::getPosition();
      uStack_34 = *puVar6;
      uStack_2c = puVar6[2];
      iStack_30 = puVar6[1] + 200;
      stub_EffectManager_playParticleEffect(uVar2, uVar5, &uStack_34, 200, 0, 0, 1, 0, 0, 0xffffffff, 0);
      uVar2 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0x20)))());
      uVar5 = ClientActor::getPosition();
      stub_EffectManager_playSound_2(uVar2, uVar5, **(uint32_t **)(uintptr_t)(iVar8 + iRam00cfc694), 0x3f800000, 0x3f800000, 6, 0xffffffff);
    }
    iVar1 = *(int *)(uintptr_t)(fld_0x2ac_u32() + 0x140);
    uVar2 = ClientActor::getPosition();
    iVar1 = ((ClientActorMgr*)(uintptr_t)(uVar4))->selectNearPlayer((uintptr_t)(uVar2),(int)(iVar1 * 100),(uintptr_t)(0),(uintptr_t)(0));
    if (iVar1 == 0) {
    }
    setAIState(2);
    ((GameEventQue*)(uintptr_t)(**(uint32_t **)(uintptr_t)(iVar8 + iRam00cfc680)))->postGameDialogue((int)(uRam00cfc684));
  }
  if (iVar1 == 1) {
    iVar1 = fld_0x264_u32();
    if (iVar1 < fld_0x298_u32()) {
      __idivmod(iVar1, 0x14);
      if (extraout_r1_02 != 0) {
LAB_00cfc4f4:
        stub_ActorBody_setCurAnim(fld_0x70_u32(), 0, 0);
      }
LAB_00cfc5be:
      iVar1 = findPlayerToAttack();
      if (iVar1 == 0) {
      }
      ClientActor::setToAttackTarget((uintptr_t)this);
      setAIState(2);
    }
    __idivmod(iVar1, 0x14);
    if (extraout_r1_00 == 0) {
      piVar7 = (int *)(uintptr_t)fld_0xb0_u32();
      pcVar9 = (decltype(pcVar9))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*piVar7 + 0x28));
      uVar2 = stub_ActorAttrib_getMaxHP(piVar7);
      uVar2 = __fb(__asf(uVar2) * __asf(uRam00cfc68c));
      (*pcVar9)(piVar7,uVar2);
      __idivmod(fld_0x264_u32(), 0x14);
      if (extraout_r1_01 == 0) goto LAB_00cfc5be;
    }
    stub_ActorBody_setCurAnim(fld_0x70_u32(), 0, 0);
    uVar4 = *(uint32_t *)(uintptr_t)(fld_0xb0_u32() + 8);
    uVar2 = stub_ActorAttrib_getMaxHP(fld_0xb0_u32());
    iVar1 = (__asf(uVar4) == __asf(uVar2));
    if (iVar1 == 0) {
    }
LAB_00cfc552:
    setAIState(4);
  }
  else {
    if (iVar1 == 2) {
      iVar1 = findPlayerToAttack();
      if (iVar1 != 0) {
        ClientActor::faceActor(iVar1, uRam00cfc86c, uRam00cfc86c);
        iVar1 = fld_0x264_u32();
        if (iVar1 == 1) {
          iVar1 = fld_0x240_u32();
          if (iVar1 == 0) {
            stub_func_0x00645608(((uintptr_t)this) + 0x24, ((uintptr_t)this) + 0x8c);
            iVar1 = fld_0x240_u32();
          }
          if (iVar1 + 1 < 4) {
            fld_0x240_u32() = iVar1 + 1;
          }
          fld_0x240_u32() = 1;
          stub_func_0x00645608(((uintptr_t)this) + 0x24, ((uintptr_t)this) + 0x8c);
        }
        if (iVar1 == fld_0x2a8_u32() + -0x14) {
          if (__fldd((uintptr_t)this, (fld_0x240_u32() + 0x8b) * 4) == 0) {
          }
          ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x2ac)))(this,0x3d,0,0x7f);
        }
        if (iVar1 == fld_0x2a8_u32()) {
          ClientActor::setToAttackTarget(0);
          setAIState(3);
          setTransformState(__fldd((uintptr_t)this, (fld_0x240_u32() + 0x8b) * 4));
        }
      }
      uVar4 = *(uint32_t *)(uintptr_t)(fld_0xb0_u32() + 8);
      uVar2 = stub_ActorAttrib_getMaxHP(fld_0xb0_u32());
      iVar1 = (__asf(uVar4) < __asf(uVar2));
      if (iVar1 == 0) goto LAB_00cfc552;
    }
    else {
      if (iVar1 == 3) {
        iVar1 = findPlayerToAttack();
        if (iVar1 != 0) {
          ClientActor::faceActor(iVar1, uRam00cfc86c, uRam00cfc86c);
        }
        iVar8 = fld_0x264_u32();
        if (iVar8 == 1) {
          ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x2ac)))(this,0x39,0,0x7f);
        }
        if (iVar8 == 0xf) {
          beatGround(iVar1, 0);
        }
        iVar3 = fld_0x29c_u32();
        if (iVar8 == iVar3) {
          ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x2ac)))(this,0x38,0,0x7f);
        }
        if (iVar8 == iVar3 + 0xf) {
          beatGround(iVar1, 1);
        }
        iVar3 = iVar3 + fld_0x2a0_u32();
        if (iVar8 == iVar3) {
          ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x2ac)))(this,0x3a,0,0x7f);
        }
        if (iVar8 == iVar3 + 0xf) {
          beatGround(iVar1, 2);
        }
        if (iVar8 == iVar3 + fld_0x2a4_u32()) {
          ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x2ac)))(this,0,0,0x7f);
          beatGround(iVar1, 3);
          ClientActor::setToAttackTarget(0);
          setAIState(2);
          setTransformState(0);
        }
      }
      if (iVar1 != 4) {
      }
      __idivmod(fld_0x264_u32(), 0x14);
      if (extraout_r1 == 0) goto LAB_00cfc5be;
      uVar4 = *(uint32_t *)(uintptr_t)(fld_0xb0_u32() + 8);
      uVar2 = stub_ActorAttrib_getMaxHP(fld_0xb0_u32());
      iVar1 = (__asf(uVar4) < __asf(uVar2));
      if (iVar1 == 0) goto LAB_00cfc4f4;
    }
    setAIState(1);
  }
}

// ---- onClear @ 00cfb434  (_ZN14ActorHalfGiant7onClearEv)
void ActorHalfGiant::onClear() {
  uint32_t uVar1;
  uint32_t *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint32_t uVar11;
  uint32_t uStack_2c;
  int iStack_28;
  uint32_t uStack_24;

  uVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0x20)))());
  uVar11 = **(uint32_t **)(uintptr_t)((uintptr_t)iRam00cfb55c);
  puVar2 = (uint32_t *)(uintptr_t)ClientActor::getPosition();
  uStack_2c = *puVar2;
  uStack_24 = puVar2[2];
  iStack_28 = puVar2[1] + 400;
  stub_EffectManager_playParticleEffect(uVar1, uVar11, &uStack_2c, 200, 0, 0, 1, 0, 0, 0xffffffff, 0);
  iVar3 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0x18)))());
  if ((iVar3 != 0) &&
     (piVar4 = (int *)(uintptr_t)__dynamic_cast(iVar3, *(uint32_t *)(uintptr_t)((uintptr_t)iRam00cfb560), *(uint32_t *)(uintptr_t)((uintptr_t)iRam00cfb564), 0),
     piVar4 != (int *)(uintptr_t)0x0)) {
    piVar5 = (int *)(uintptr_t)ClientActor::getPosition();
    iVar10 = *piVar5;
    iVar3 = __idiv(iVar10, 100);
    iVar8 = piVar5[1];
    iVar6 = __idiv(iVar8, 100);
    iVar9 = piVar5[2];
    iVar7 = __idiv(iVar9, 100);
    piVar4[0x47] = iVar3 + (((iVar10 + iVar3 * -100 )>> 0x1f));
    piVar4[0x48] = iVar6 + (((iVar6 * -100 + iVar8 )>> 0x1f));
    piVar4[0x49] = iVar7 + (((iVar7 * -100 + iVar9 )>> 0x1f));
    iVar3 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 8)))());
    if (iVar3 == 0) {
      ((FnPtr_t)(*(void **)(uintptr_t)(*piVar4 + 0x30)))(piVar4,uRam00cfb568);
    }
  }
}

// ---- onDie @ 00cfb56c  (_ZN14ActorHalfGiant5onDieEv)
void ActorHalfGiant::onDie() {
  uint8_t bVar1;
  int iVar2;
  int *piVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  int *piVar6;
  int iVar7;
  uint64_t uVar8;

  iVar7 = (uintptr_t)iRam00cfb788;
  iVar2 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 8)))());
  if (iVar2 == 0) {
    piVar6 = (decltype(piVar6))(uintptr_t)(*(int **)(uintptr_t)(iVar7 + iRam00cfb78c));
    piVar3 = (int *)(uintptr_t)*piVar6;
    if (piVar3 != (int *)(uintptr_t)0x0) {
      ((FnPtr_t)(*(void **)(uintptr_t)(*piVar3 + 0x2ec)))(piVar3,3,7,*(uint32_t *)(uintptr_t)fld_0x2ac_u32(),1);
      piVar6 = (int *)(uintptr_t)*piVar6;
      ((FnPtr_t)(*(void **)(uintptr_t)(*piVar6 + 0x2f0)))(piVar6,*(uint32_t *)(uintptr_t)(fld_0x2ac_u32() + 0x428));
    }
  }
  if ((((((int *)(uintptr_t)fld_0x90_u32() != (int *)(uintptr_t)0x0) &&
        (iVar2 = ((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 8)))(), iVar2 == 0)) &&
       ((0 < fld_0x54_u32() || ((fld_0x54_u32() == 0 && (fld_0x50_u32() != 0)))))) &&
      (fld_0x4_u32() <= fld_0xb4_u32() + 99)) &&
     (iVar2 = ((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0xa8)))(), iVar2 != 0)) {
    uVar8 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0xa8)))());
    iVar2 = stub_ClientActorMgr_findActorByWID((int)(uintptr_t)uVar8, (int)((uint64_t)uVar8 >> 0x20), fld_0x50_u32(), fld_0x54_u32());
    if ((iVar2 != 0) &&
       (piVar3 = (int *)(uintptr_t)__dynamic_cast(iVar2, *(uint32_t *)(uintptr_t)(iVar7 + iRam00cfb798), *(uint32_t *)(uintptr_t)(iVar7 + iRam00cfb7a8), 0),
       piVar3 != (int *)(uintptr_t)0x0)) {
      uVar4 = *(uint32_t *)(uintptr_t)fld_0x2ac_u32();
      bVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar3 + 0x300)))());
      stub_ClientPlayer_addSFActivity(piVar3, 1, uVar4, 1, bVar1 ^ 1);
      piVar3 = (decltype(piVar3))(uintptr_t)(*(int **)(uintptr_t)(iVar7 + iRam00cfb790));
      iVar2 = *piVar3;
      goto joined_r0x00cfb5e0;
    }
  }
  piVar3 = (decltype(piVar3))(uintptr_t)(*(int **)(uintptr_t)(iVar7 + iRam00cfb790));
  iVar2 = *piVar3;
joined_r0x00cfb5e0:
  if (iVar2 == 0) {
    iVar2 = (uintptr_t)::operator new(0x124);
    *piVar3 = iVar2;
  }
  stub_StatisticRainforest_reportKillBossByOldInterface(iVar2, *(uint32_t *)(uintptr_t)fld_0x2ac_u32());
  ((ActorLocoMotion*)(uintptr_t)(fld_0xa8_u32()))->onDie();
  if ((int *)(uintptr_t)fld_0xb0_u32() != (int *)(uintptr_t)0x0) {
    ((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0xb0_u32() + 0x14)))();
  }
  ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x2ac)))(this,3,0,0x7f);
  ClientActor::setNeedClear(0x28);
  uVar4 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0x20)))());
  uVar5 = ClientActor::getPosition();
  stub_EffectManager_playSound_2(uVar4, uVar5, **(uint32_t **)(uintptr_t)(iVar7 + iRam00cfb794), 0x3f800000, 0x3f800000, 6, 0xffffffff)
  ;
  piVar3 = (decltype(piVar3))(uintptr_t)(((uintptr_t)this) + 0x92);
  do {
    uVar8 = ClientActor::getActorMgr();
    iVar2 = stub_ClientActorMgr_findActorByWID((int)(uintptr_t)uVar8, (int)((uint64_t)uVar8 >> 0x20), *piVar3, piVar3[1]);
    if (((iVar2 != 0) &&
        (piVar6 = (int *)(uintptr_t)__dynamic_cast(iVar2, *(uint32_t *)(uintptr_t)(iVar7 + iRam00cfb798), *(uint32_t *)(uintptr_t)(iVar7 + iRam00cfb79c), 0),
        piVar6 != (int *)(uintptr_t)0x0)) && (iVar2 = ((FnPtr_t)(*(void **)(uintptr_t)(*piVar6 + 0xb4)))(), iVar2 == 0)) {
      stub_ClientActor_kill(piVar6);
    }
    piVar3 = (decltype(piVar3))(uintptr_t)(piVar3 + 2);
  } while ((uintptr_t)(piVar3) != ((uintptr_t)this) + 0x98);
  if (*(char *)(uintptr_t)((int)((uintptr_t)this) + iRam00cfb7a0) != '\0') {
    ((GameEventQue*)(uintptr_t)(**(uint32_t **)(uintptr_t)(iVar7 + iRam00cfb7a4)))->postBossState((int)(*(uint32_t *)(uintptr_t)fld_0x2ac_u32()),(int)(0xffffffff));
  }
}

// ---- getObjType @ 00cfb364  (_ZN14ActorHalfGiant10getObjTypeEv)
int ActorHalfGiant::getObjType() {
  return 0x28;
}

// ---- getOxygenUseRate @ 00cfb39c  (_ZN14ActorHalfGiant16getOxygenUseRateEv)
uint32_t ActorHalfGiant::getOxygenUseRate() {
  return 0;
}

// ---- saveBossData @ 00cfb368  (_ZN14ActorHalfGiant12saveBossDataEP13WorldBossData)
void ActorHalfGiant::saveBossData(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  __fldd((uintptr_t)__b_p1, 0) = *__ptr<uint32_t *>(fld_0x2ac_u32());
  __fldd((uintptr_t)__b_p1, (2) * 4) = fld_0x22c_u32();
  __fldd((uintptr_t)__b_p1, (1) * 4) = *(uint32_t *)(uintptr_t)(fld_0xb0_i32() + 8);
  __fldd((uintptr_t)__b_p1, (3) * 4) = fld_0x268_u32();
  __fldd((uintptr_t)__b_p1, (4) * 4) = fld_0x26c_u32();
  __fldd((uintptr_t)__b_p1, (5) * 4) = fld_0x270_u32();
}

// ---- loadBossData @ 00cfb3f8  (_ZN14ActorHalfGiant12loadBossDataEP13WorldBossData)
void ActorHalfGiant::loadBossData(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0xb0_i32();
  uVar1 = stub_ActorAttrib_getMaxHP(iVar2);
  *(uint32_t *)(uintptr_t)(iVar2 + 8) = uVar1;
  fld_0x22c_u32() = *(uint32_t *)(uintptr_t)(__b_p1 + 8);
  fld_0x268_u32() = *(uint32_t *)(uintptr_t)(__b_p1 + 0xc);
  fld_0x26c_u32() = *(uint32_t *)(uintptr_t)(__b_p1 + 0x10);
  fld_0x270_u32() = *(uint32_t *)(uintptr_t)(__b_p1 + 0x14);
  ((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0xa8_u32()) + 0x14)))(__ptr<int *>(fld_0xa8_u32()),((uintptr_t)this) + 0x268,0);
}

// ---- init @ 00cfb8e0  (_ZN14ActorHalfGiant4initEi)
void ActorHalfGiant::init(int n1) {
  int iVar1;
  int iVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  int *piVar5;
  uint32_t uVar6;
  uint32_t uVar7;
  int iVar8;
  uint8_t auStack_128 [260];

  iVar1 = stub_DefManager_getMonsterDef(**(uint32_t **)(uintptr_t)((uintptr_t)iRam00cfba94), n1, 0);
  fld_0x2ac_u32() = iVar1;
  if ((uintptr_t)(*(FnPtr_t *)(uintptr_t)(fld_0x0_u32() + 0x2b8)) == (uintptr_t)(*(FnPtr_t *)(uintptr_t)((uintptr_t)iRam00cfba9c))) {
    fld_0x1c4_u32() = *(int *)(uintptr_t)(iVar1 + iRam00cfba98);
    fld_0x208_u8() = 1;
  }
  else {
    ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x2b8)))(this);
  }
  iVar2 = (uintptr_t)::operator new(0xf4);
  fld_0xa8_u32() = iVar2;
  iVar1 = iRam00cfbaa0;
  iVar8 = fld_0x2ac_u32();
  uVar6 = *(uint32_t *)(uintptr_t)(iVar8 + iRam00cfbaa0);
  uVar3 = __fb((float)(int32_t)__w32(*(uint32_t *)(uintptr_t)(iVar8 + 300)));
  __fb(__asf(uVar6) * __asf(uVar3));
  uVar3 = __aeabi_f2iz();
  uVar4 = __fb((float)(int32_t)__w32(*(uint32_t *)(uintptr_t)(iVar8 + 0x128)));
  __fb(__asf(uVar4) * __asf(uVar6));
  uVar4 = __aeabi_f2iz();
  *(uint32_t *)(uintptr_t)(iVar2 + 0x24) = uVar3;
  *(uint32_t *)(uintptr_t)(iVar2 + 0x28) = uVar4;
  iVar2 = fld_0x2ac_u32();
  uVar7 = *(uint32_t *)(uintptr_t)(iVar2 + iVar1);
  iVar1 = fld_0xa8_u32();
  uVar3 = __fb((float)(int32_t)__w32(*(uint32_t *)(uintptr_t)(iVar2 + 0x138)));
  __fb(__asf(uVar7) * __asf(uVar3));
  uVar3 = __aeabi_f2iz();
  uVar4 = __fb((float)(int32_t)__w32(*(uint32_t *)(uintptr_t)(iVar2 + 0x13c)));
  __fb(__asf(uVar7) * __asf(uVar4));
  uVar4 = __aeabi_f2iz();
  uVar6 = __fb((float)(int32_t)__w32(*(uint32_t *)(uintptr_t)(iVar2 + 0x134)));
  __fb(__asf(uVar6) * __asf(uVar7));
  uVar6 = __aeabi_f2iz();
  *(uint32_t *)(uintptr_t)(iVar1 + 0x30) = uVar3;
  *(uint32_t *)(uintptr_t)(iVar1 + 0x38) = uVar4;
  *(uint32_t *)(uintptr_t)(iVar1 + 0x34) = uVar6;
  *(uint8_t *)(uintptr_t)(fld_0xa8_u32() + 0xb6) = 1;
  *(uint32_t *)(uintptr_t)(fld_0xa8_u32() + 0x2c) = 0xffffff9c;
  piVar5 = (int *)(uintptr_t)::operator new(0xb8);
  ((FnPtr_t)(*(void **)(uintptr_t)(*piVar5 + 0x68)))(piVar5,fld_0x2ac_u32());
  fld_0xb0_u32() = (int)(uintptr_t)piVar5;
  piVar5[5] = 2;
  iVar1 = (uintptr_t)::operator new(0x31c);
  fld_0x70_u32() = iVar1;
  stub_ClientMob_initMobBody(iVar1, fld_0x2ac_u32(), 0);
  ((ActorBody*)(uintptr_t)(fld_0x70_u32()))->setNeedUpdateAnim((bool)(0));
  *(uint8_t *)(uintptr_t)(fld_0x70_u32() + 0x234) = 1;
  stub_ActorBody_playMotion(fld_0x70_u32(), **(uint32_t **)(uintptr_t)((uintptr_t)iRam00cfbaa4), 0, 0);
  stub_func_0x00642460(auStack_128, 0x100, (uintptr_t)iRam00cfbaa8, *(uint32_t *)(uintptr_t)fld_0x2ac_u32());
  uVar3 = stub_ScriptVM_game();
  stub_ScriptVM_callFunction(uVar3, auStack_128, (uintptr_t)iRam00cfbaac, this);
}

// ---- setSpawnPoint @ 00cfbb40  (_ZN14ActorHalfGiant13setSpawnPointERK6WCoord)
void ActorHalfGiant::setSpawnPoint(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;
  int iVar2;

  iVar1 = __fldd((uintptr_t)__b_p1, (1) * 4);
  iVar2 = __fldd((uintptr_t)__b_p1, (2) * 4);
  fld_0x268_i32() = __fldd((uintptr_t)__b_p1, 0) * 100 + 0x32;
  fld_0x26c_i32() = iVar1 * 100;
  fld_0x270_i32() = iVar2 * 100 + 0x32;
  ((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0xa8_u32()) + 0x14)))
            (__ptr<int *>(fld_0xa8_u32()),((uintptr_t)this) + 0x268,0,0,v3);
}

// ---- setTransformState @ 00cfbb84  (_ZN14ActorHalfGiant17setTransformStateENS_14TransformStateE)
void ActorHalfGiant::setTransformState(uintptr_t v1) {
  uintptr_t __b_v1 = (uintptr_t)v1;
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint64_t uVar7;
  uint8_t auStack_128 [260];

  iVar5 = (uintptr_t)iRam00cfbdb0;
  if (fld_0x23c_u32() == __b_v1) {
  }
  fld_0x23c_u32() = __b_v1;
  piVar6 = (decltype(piVar6))(uintptr_t)(((uintptr_t)this) + 0x92);
  piVar3 = piVar6;
  do {
    uVar7 = ClientActor::getActorMgr();
    iVar1 = stub_ClientActorMgr_findActorByWID((int)(uintptr_t)uVar7, (int)((uint64_t)uVar7 >> 0x20), *piVar3, piVar3[1]);
    if (((iVar1 != 0) &&
        (piVar2 = (int *)(uintptr_t)__dynamic_cast(iVar1, *(uint32_t *)(uintptr_t)(iVar5 + iRam00cfbdb4), *(uint32_t *)(uintptr_t)(iVar5 + iRam00cfbdb8), 0, *(uint32_t *)(uintptr_t)(iVar5 + iRam00cfbdb4), *(uint32_t *)(uintptr_t)(iVar5 + iRam00cfbdb8)), piVar2 != (int *)(uintptr_t)0x0
        )) && (iVar1 = ((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 0xb4)))(), iVar1 == 0)) {
      *(uint8_t *)(uintptr_t)(piVar2 + 0xb6) = 0;
    }
    piVar3 = (decltype(piVar3))(uintptr_t)(piVar3 + 2);
  } while ((uintptr_t)(piVar3) != ((uintptr_t)this) + 0x98);
  if (fld_0x23c_u32() != 0) {
    uVar7 = ClientActor::getActorMgr();
    iVar1 = stub_ClientActorMgr_findActorByWID((int)(uintptr_t)uVar7, (int)((uint64_t)uVar7 >> 0x20), __fldd((uintptr_t)this, ((fld_0x23c_u32() + 0x48) * 2) * 4), ((uint32_t *)(uintptr_t)(((uintptr_t)this) + (fld_0x23c_u32() + 0x48) * 2))[1]);
    if (((iVar1 == 0) ||
        (piVar3 = (int *)(uintptr_t)__dynamic_cast(iVar1, *(uint32_t *)(uintptr_t)(iVar5 + iRam00cfbdb4), *(uint32_t *)(uintptr_t)(iVar5 + iRam00cfbdb8), 0, *(uint32_t *)(uintptr_t)(iVar5 + iRam00cfbdb4), *(uint32_t *)(uintptr_t)(iVar5 + iRam00cfbdb8)), piVar3 == (int *)(uintptr_t)0x0
        )) || (iVar1 = ((FnPtr_t)(*(void **)(uintptr_t)(*piVar3 + 0xb4)))(), iVar1 != 0)) {
      iVar1 = 0;
      do {
        uVar7 = ClientActor::getActorMgr();
        iVar4 = stub_ClientActorMgr_findActorByWID((int)(uintptr_t)uVar7, (int)((uint64_t)uVar7 >> 0x20), *piVar6, piVar6[1]);
        if (((iVar4 != 0) &&
            (piVar3 = (int *)(uintptr_t)__dynamic_cast(iVar4, *(uint32_t *)(uintptr_t)(iVar5 + iRam00cfbdb4), *(uint32_t *)(uintptr_t)(iVar5 + iRam00cfbdb8), 0, *(uint32_t *)(uintptr_t)(iVar5 + iRam00cfbdb4), *(uint32_t *)(uintptr_t)(iVar5 + iRam00cfbdb8)),
            piVar3 != (int *)(uintptr_t)0x0)) && (iVar4 = ((FnPtr_t)(*(void **)(uintptr_t)(*piVar3 + 0xb4)))(), iVar4 == 0)) {
          fld_0x23c_u32() = iVar1 + 1;
          *(uint8_t *)(uintptr_t)(piVar3 + 0xb6) = 1;
          goto LAB_00cfbcbc;
        }
        iVar1 = iVar1 + 1;
        piVar6 = (decltype(piVar6))(uintptr_t)(piVar6 + 2);
      } while (iVar1 != 3);
      fld_0x23c_u32() = 0;
    }
    else {
      *(uint8_t *)(uintptr_t)(piVar3 + 0xb6) = 1;
LAB_00cfbcbc:
      iVar1 = fld_0x23c_u32();
      if (iVar1 == 1) {
        ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x124)))(this,**(uint32_t **)(uintptr_t)(iVar5 + iRam00cfbdbc),1);
        stub_func_0x00642448(auStack_128, (uintptr_t)iRam00cfbdd8, **(uint32_t **)(uintptr_t)(iVar5 + iRam00cfbdc8))
        ;
        goto LAB_00cfbc52;
      }
      if (iVar1 == 2) {
        ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x124)))(this,**(uint32_t **)(uintptr_t)(iVar5 + iRam00cfbdc0),1);
        stub_func_0x00642448(auStack_128, (uintptr_t)iRam00cfbddc, **(uint32_t **)(uintptr_t)(iVar5 + iRam00cfbdc8))
        ;
        goto LAB_00cfbc52;
      }
      if (iVar1 == 3) {
        ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x124)))(this,**(uint32_t **)(uintptr_t)(iVar5 + iRam00cfbdc4),1);
        stub_func_0x00642448(auStack_128, (uintptr_t)iRam00cfbdd4, **(uint32_t **)(uintptr_t)(iVar5 + iRam00cfbdc8))
        ;
        goto LAB_00cfbc52;
      }
    }
  }
  ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x128)))(this,**(uint32_t **)(uintptr_t)(iVar5 + iRam00cfbdbc),1);
  ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x128)))(this,**(uint32_t **)(uintptr_t)(iVar5 + iRam00cfbdc0),1);
  ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x128)))(this,**(uint32_t **)(uintptr_t)(iVar5 + iRam00cfbdc4),1);
  stub_func_0x00642448(auStack_128, (uintptr_t)iRam00cfbdcc, **(uint32_t **)(uintptr_t)(iVar5 + iRam00cfbdc8));
LAB_00cfbc52:
  this->changeBodyTex((uintptr_t)(auStack_128), (uintptr_t)((uintptr_t)iRam00cfbdd0), (bool)(1));
}

// ---- getGhostsDeadNum @ 00cfbde0  (_ZN14ActorHalfGiant16getGhostsDeadNumEv)
int ActorHalfGiant::getGhostsDeadNum() {
  int iVar1;
  int *piVar2;
  uint32_t *puVar3;
  int iVar4;
  uint64_t uVar5;

  puVar3 = (uint32_t *)(uintptr_t)(((uintptr_t)this) + 0x248);
  iVar4 = 0;
  do {
    uVar5 = ClientActor::getActorMgr();
    iVar1 = stub_ClientActorMgr_findActorByWID((int)(uintptr_t)uVar5, (int)((uint64_t)uVar5 >> 0x20), *puVar3, puVar3[1]);
    if (((iVar1 == 0) ||
        (piVar2 = (int *)(uintptr_t)__dynamic_cast(iVar1, *(uint32_t *)(uintptr_t)((uintptr_t)iRam00cfbe40), *(uint32_t *)(uintptr_t)((uintptr_t)iRam00cfbe44), 0),
        piVar2 == (int *)(uintptr_t)0x0)) || (iVar1 = ((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 0xb4)))(), iVar1 != 0)) {
      iVar4 = iVar4 + 1;
    }
    puVar3 = (decltype(puVar3))(uintptr_t)(puVar3 + 2);
  } while (puVar3 != (uint32_t *)(uintptr_t)(((uintptr_t)this) + 0x260));
  return iVar4;
}

// ---- addGhostsBuff @ 00cfbe48  (_ZN14ActorHalfGiant13addGhostsBuffEi)
void ActorHalfGiant::addGhostsBuff(int n1) {
  int iVar1;
  int *piVar2;
  uint32_t *puVar3;
  uint64_t uVar4;

  puVar3 = (uint32_t *)(uintptr_t)(((uintptr_t)this) + 0x248);
  do {
    uVar4 = ClientActor::getActorMgr();
    iVar1 = stub_ClientActorMgr_findActorByWID((int)(uintptr_t)uVar4, (int)((uint64_t)uVar4 >> 0x20), *puVar3, puVar3[1]);
    if (((iVar1 != 0) &&
        (piVar2 = (int *)(uintptr_t)__dynamic_cast(iVar1, *(uint32_t *)(uintptr_t)((uintptr_t)iRam00cfbf0c), *(uint32_t *)(uintptr_t)((uintptr_t)iRam00cfbf10), 0),
        piVar2 != (int *)(uintptr_t)0x0)) && (iVar1 = ((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 0xb4)))(), iVar1 == 0)) {
      stub_LivingAttrib_addBuff(piVar2[0x2c], 4, n1, 0xffffffff, 0);
      stub_LivingAttrib_addBuff(piVar2[0x2c], 0x11, n1, 0xffffffff, 0);
      stub_LivingAttrib_addBuff(piVar2[0x2c], 0x12, n1, 0xffffffff, 0);
      stub_LivingAttrib_addBuff(piVar2[0x2c], 0x13, n1, 0xffffffff, 0);
    }
    puVar3 = (decltype(puVar3))(uintptr_t)(puVar3 + 2);
  } while (puVar3 != (uint32_t *)(uintptr_t)(((uintptr_t)this) + 0x260));
}

// ---- setAIState @ 00cfbf14  (_ZN14ActorHalfGiant10setAIStateENS_7AIStateE)
void ActorHalfGiant::setAIState(uintptr_t v1) {
  uintptr_t __b_v1 = (uintptr_t)v1;
  if (fld_0x260_i32() != __b_v1) {
    fld_0x260_i32() = __b_v1;
    fld_0x264_u32() = 0;
  }
}

// ---- beatGround @ 00cfbf2c  (_ZN14ActorHalfGiant10beatGroundEP11ClientActorNS_15BeatGroundPhaseE)
void ActorHalfGiant::beatGround(uintptr_t p1, uintptr_t v2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_v2 = (uintptr_t)v2;
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int iStack_38;
  int iStack_34;
  uint32_t uStack_30;
  int *piStack_2c;
  int *piStack_28;
  uint32_t uStack_24;

  iVar5 = (uintptr_t)iRam00cfc248;
  iStack_34 = 0;
  uStack_30 = 0;
  iStack_38 = 0;
  uVar1 = ClientActor::getActorMgr();
  uVar2 = ClientActor::getPosition();
  __fb(__asf(*(uint32_t *)(uintptr_t)(fld_0x2ac_u32() + 0x144)) * __asf(uRam00cfc24c));
  uVar3 = __aeabi_f2iz();
  ((ClientActorMgr*)(uintptr_t)(uVar1))->selectNearAllPlayers((uintptr_t)(&iStack_38),(uintptr_t)(uVar2),(int)(uVar3),(uintptr_t)((uintptr_t)iRam00cfc250),(uintptr_t)(0));
  piStack_28 = (int *)(uintptr_t)0x0;
  uStack_24 = 0;
  piStack_2c = (int *)(uintptr_t)0x0;
  uVar1 = ClientActor::getActorMgr();
  uVar2 = ClientActor::getPosition();
  __fb(__asf(*(uint32_t *)(uintptr_t)(fld_0x2ac_u32() + 0x144)) * __asf(uRam00cfc24c));
  uVar3 = __aeabi_f2iz();
  ((ClientActorMgr*)(uintptr_t)(uVar1))->selectNearAllMobs((uintptr_t)(&piStack_2c),(uintptr_t)(uVar2),(int)(uVar3),(uintptr_t)((uintptr_t)iRam00cfc254),(uintptr_t)(0));
  if (__b_v2 == 0) {
    if (((iStack_34 - iStack_38 )>> 2) != 0) {
      uVar8 = 0;
      do {
        piVar4 = (decltype(piVar4))(uintptr_t)(*(int **)(uintptr_t)(*(int *)(uintptr_t)(uVar8 * 4 + iStack_38) + 0xa8));
        ((FnPtr_t)(*(void **)(uintptr_t)(*piVar4 + 0x20)))
                  (piVar4,piVar4[0xf],fld_0x28c_u32() * 100 + piVar4[0x10],piVar4[0x11]);
        uVar8 = uVar8 + 1;
      } while (uVar8 < (uint)(((iStack_34 - iStack_38 )>> 2)));
    }
    piVar4 = piStack_2c;
    if ((((int)(uintptr_t)piStack_28 - (int)(uintptr_t)piStack_2c )>> 2) != 0) {
      do {
        piVar9 = (decltype(piVar9))(uintptr_t)(piVar4 + 1);
        *(int *)(uintptr_t)(*(int *)(uintptr_t)(*piVar4 + 0xa8) + 0x40) =
             fld_0x28c_u32() * 100 + *(int *)(uintptr_t)(*(int *)(uintptr_t)(*piVar4 + 0xa8) + 0x40);
        piVar4 = piVar9;
      } while (piStack_28 != piVar9);
    }
    iVar6 = iRam00cfc258;
LAB_00cfc046:
    ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x124)))(this,**(uint32_t **)(uintptr_t)(iVar5 + iVar6),1);
    uVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0x20)))());
    uVar2 = ClientActor::getPosition();
    iVar6 = iRam00cfc25c;
  }
  else {
    if (__b_v2 == 1) {
      uVar8 = 0;
      if (((iStack_34 - iStack_38 )>> 2) != 0) {
        do {
          piVar4 = (decltype(piVar4))(uintptr_t)(*(int **)(uintptr_t)(*(int *)(uintptr_t)(uVar8 * 4 + iStack_38) + 0xa8));
          ((FnPtr_t)(*(void **)(uintptr_t)(*piVar4 + 0x20)))
                    (piVar4,piVar4[0xf],fld_0x290_u32() * 100 + piVar4[0x10],piVar4[0x11]);
          uVar8 = uVar8 + 1;
        } while (uVar8 < (uint)(((iStack_34 - iStack_38 )>> 2)));
      }
      piVar4 = piStack_2c;
      if ((((int)(uintptr_t)piStack_28 - (int)(uintptr_t)piStack_2c )>> 2) != 0) {
        do {
          piVar9 = (decltype(piVar9))(uintptr_t)(piVar4 + 1);
          *(int *)(uintptr_t)(*(int *)(uintptr_t)(*piVar4 + 0xa8) + 0x40) =
               fld_0x290_u32() * 100 + *(int *)(uintptr_t)(*(int *)(uintptr_t)(*piVar4 + 0xa8) + 0x40);
          piVar4 = piVar9;
        } while (piStack_28 != piVar9);
      }
      iVar6 = iRam00cfc260;
      goto LAB_00cfc046;
    }
    if (__b_v2 != 2) goto LAB_00cfc090;
    uVar8 = 0;
    if (((iStack_34 - iStack_38 )>> 2) != 0) {
      do {
        piVar4 = (decltype(piVar4))(uintptr_t)(*(int **)(uintptr_t)(*(int *)(uintptr_t)(uVar8 * 4 + iStack_38) + 0xa8));
        ((FnPtr_t)(*(void **)(uintptr_t)(*piVar4 + 0x20)))
                  (piVar4,piVar4[0xf],fld_0x294_u32() * 100 + piVar4[0x10],piVar4[0x11]);
        uVar8 = uVar8 + 1;
      } while (uVar8 < (uint)(((iStack_34 - iStack_38 )>> 2)));
    }
    piVar4 = piStack_2c;
    if ((((int)(uintptr_t)piStack_28 - (int)(uintptr_t)piStack_2c )>> 2) != 0) {
      do {
        piVar9 = (decltype(piVar9))(uintptr_t)(piVar4 + 1);
        *(int *)(uintptr_t)(*(int *)(uintptr_t)(*piVar4 + 0xa8) + 0x40) =
             fld_0x294_u32() * 100 + *(int *)(uintptr_t)(*(int *)(uintptr_t)(*piVar4 + 0xa8) + 0x40);
        piVar4 = piVar9;
      } while (piStack_28 != piVar9);
    }
    ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x124)))(this,**(uint32_t **)(uintptr_t)(iVar5 + iRam00cfc258),1);
    ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x124)))(this,**(uint32_t **)(uintptr_t)(iVar5 + iRam00cfc260),1);
    uVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0x20)))());
    uVar2 = ClientActor::getPosition();
    iVar6 = iRam00cfc264;
  }
  stub_EffectManager_playSound_2(uVar1, uVar2, **(uint32_t **)(uintptr_t)(iVar5 + iVar6), 0x3f800000, 0x3f800000, 6, 0xffffffff);
LAB_00cfc090:
  uVar8 = 0;
  if (((iStack_34 - iStack_38 )>> 2) != 0) {
    do {
      stub_func_0x00cfb7ac(*(uint32_t *)(uintptr_t)(iStack_38 + uVar8 * 4));
      uVar7 = 0;
      if ((((int)(uintptr_t)piStack_28 - (int)(uintptr_t)piStack_2c )>> 2) != 0) {
        do {
          stub_func_0x00cfb7ac(*(uint32_t *)(uintptr_t)(iStack_38 + uVar8 * 4), piStack_2c[uVar7]);
          uVar7 = uVar7 + 1;
        } while (uVar7 < (uint)(uintptr_t)((((int)(uintptr_t)piStack_28 - (int)(uintptr_t)piStack_2c )>> 2)));
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < (uint)(((iStack_34 - iStack_38 )>> 2)));
  }
  if (piStack_2c != (int *)(uintptr_t)0x0) {
    ::operator delete((void *)(uintptr_t)0);
  }
  if (iStack_38 != 0) {
    ::operator delete((void *)(uintptr_t)0);
  }
}

// ---- isSuitableTarget @ 00cfc268  (_ZN14ActorHalfGiant16isSuitableTargetEP11ClientActor)
uint8_t ActorHalfGiant::isSuitableTarget(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  uint8_t bVar1;
  int iVar2;

  if (((__b_p1 == 0) || ((uintptr_t)this == __b_p1)) ||
     (iVar2 = ((ClientActor *)__b_p1)->isDead(), iVar2 != 0)) {
    bVar1 = 0;
  }
  else {
    iVar2 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)((uintptr_t)iRam00cfc2bc), *(uint32_t *)(uintptr_t)((uintptr_t)iRam00cfc2c0), 0, v3);
    if (iVar2 == 0) {
      bVar1 = 1;
    }
    else {
      bVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x298)))(this));
      bVar1 = bVar1 ^ 1;
    }
  }
  return (uint8_t)(bVar1);
}

// ---- findPlayerToAttack @ 00cfc2c4  (_ZN14ActorHalfGiant18findPlayerToAttackEv)
int ActorHalfGiant::findPlayerToAttack() {
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  int iVar4;
  int iVar5;

  uVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0xa8)))());
  uVar2 = ClientActor::getPosition();
  __fb(__asf(*(uint32_t *)(uintptr_t)(fld_0x2ac_i32() + 0x144)) * __asf(uRam00cfc320));
  uVar3 = __aeabi_f2iz();
  iVar4 = ((ClientActorMgr*)(uintptr_t)(uVar1))->selectNearPlayer((uintptr_t)(uVar2),(int)(uVar3),(uintptr_t)(0),(uintptr_t)(0));
  if ((iVar4 == 0) || (iVar5 = isSuitableTarget(iVar4), iVar5 == 0)) {
    iVar4 = 0;
  }
  return iVar4;
}

// ---- summonGhosts @ 00cfc870  (_ZN14ActorHalfGiant12summonGhostsEv)
void ActorHalfGiant::summonGhosts() {
  FnPtr_t pcVar1;
  int *piVar2;
  uint32_t uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint32_t uVar9;
  uint32_t *puVar10;
  uint32_t uVar11;
  uint32_t uVar12;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  piVar2 = (int *)(uintptr_t)ClientActor::getPosition();
  iVar5 = *piVar2;
  iVar6 = piVar2[1];
  iVar7 = piVar2[2];
  uVar3 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0xa8)))());
  uVar9 = uRam00cfc9ec;
  iVar8 = iRam00cfc9e8 + iVar6;
  iStack_34 = iVar5 + -300;
  iStack_30 = iVar8;
  iStack_2c = iVar7;
  iVar4 = stub_ClientActorMgr_spawnMob(uVar3, &iStack_34, uRam00cfc9f0, 0, 0, uRam00cfc9ec, 0);
  if (iVar4 != 0) {
    uVar12 = *(uint32_t *)(uintptr_t)((uintptr_t)iRam00cfc9f4);
    uVar11 = *(uint32_t *)(uintptr_t)((uintptr_t)iRam00cfc9f8);
    iVar4 = __dynamic_cast(iVar4, uVar12, uVar11, 0);
    uVar3 = *(uint32_t *)(uintptr_t)(iVar4 + 0xe4);
    fld_0x248_u32() = *(uint32_t *)(uintptr_t)(iVar4 + 0xe0);
    fld_0x24c_u32() = uVar3;
    uVar3 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0xa8)))());
    iStack_30 = iVar6 + 0x4b0;
    iStack_34 = iVar5;
    iStack_2c = iVar7;
    iVar6 = stub_ClientActorMgr_spawnMob(uVar3, &iStack_34, uRam00cfc9fc, 0, 0, uVar9, 0);
    if (iVar6 != 0) {
      iVar6 = __dynamic_cast(iVar6, uVar12, uVar11, 0);
      uVar3 = *(uint32_t *)(uintptr_t)(iVar6 + 0xe4);
      fld_0x250_u32() = *(uint32_t *)(uintptr_t)(iVar6 + 0xe0);
      fld_0x254_u32() = uVar3;
      uVar3 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0xa8)))());
      iStack_34 = iVar5 + 300;
      iStack_30 = iVar8;
      iStack_2c = iVar7;
      iVar5 = stub_ClientActorMgr_spawnMob(uVar3, &iStack_34, uRam00cfca00, 0, 0, uVar9, 0);
      if (iVar5 != 0) {
        iVar5 = __dynamic_cast(iVar5, uVar12, uVar11, 0);
        uVar9 = *(uint32_t *)(uintptr_t)(iVar5 + 0xe4);
        fld_0x258_u32() = *(uint32_t *)(uintptr_t)(iVar5 + 0xe0);
        fld_0x25c_u32() = uVar9;
        puVar10 = (uint32_t *)(uintptr_t)(((uintptr_t)this) + 0xe0);
        uVar9 = fld_0xe4_u32();
        *(uint32_t *)(uintptr_t)(iVar4 + 0x2d0) = *puVar10;
        *(uint32_t *)(uintptr_t)(iVar4 + 0x2d4) = uVar9;
        uVar9 = fld_0xe4_u32();
        *(uint32_t *)(uintptr_t)(iVar6 + 0x2d0) = *puVar10;
        *(uint32_t *)(uintptr_t)(iVar6 + 0x2d4) = uVar9;
        uVar9 = fld_0xe4_u32();
        *(uint32_t *)(uintptr_t)(iVar5 + 0x2d0) = *puVar10;
        *(uint32_t *)(uintptr_t)(iVar5 + 0x2d4) = uVar9;
      }
    }
  }
                    /* WARNING: Does not return */
  pcVar1 = (decltype(pcVar1))(uintptr_t)((FnPtr_t)(uintptr_t)&halt_baddata);
  (*pcVar1)();
}

