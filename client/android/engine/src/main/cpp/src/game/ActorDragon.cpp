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
#include "ActorDragon.h"
#include "game/ActorLocoMotion.h"
#include "game/ClientActorMgr.h"
#include "game/GameEventQue.h"
#include "game/World.h"
#include "game/WorldManager.h"
#include "gen/game/ActorBody.h"

static_assert(sizeof(ActorDragon) >= 684, "ActorDragon 对象体需覆盖原库 684 字节");

// ---- ~ActorDragon @ 00ce952c  (_ZN11ActorDragonD2Ev)
ActorDragon::~ActorDragon() {

}

// ---- ActorDragon @ 00ce9a10  (_ZN11ActorDragonC1Ev)
ActorDragon::ActorDragon() {
  fld_0x22c_u32() = 0;
  fld_0x238_u8() = 0;
  fld_0x240_u32() = 0;
  fld_0x244_u32() = -0x80000000;
  fld_0x248_u32() = 0;
  fld_0x24c_u32() = 0;
  fld_0x250_u32() = 0;
  fld_0x254_u32() = 0;
  fld_0x268_u32() = 0;
  fld_0x23c_u32() = -1;
  fld_0x258_u32() = 0;
  fld_0x25c_u8() = 0;
  fld_0x230_u32() = 0;
  fld_0x234_u32() = 0;
  *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00ce9ab4) = 0;
  fld_0x260_u32() = 0;
  fld_0x264_u32() = 0;
  *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00ce9ab8) = 0;
}

// ---- save @ 00ceb994  (_ZN11ActorDragon4saveERN11flatbuffers17FlatBufferBuilderE)
void ActorDragon::save(uintptr_t p1) {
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
  iVar2 = stub_FBSave_CreateActorDragon(__b_p1, uVar1, *__ptr<uint32_t *>(fld_0x268_u32()), *(uint32_t *)(uintptr_t)(fld_0xb0_i32() + 8), fld_0x22c_u32())
  ;
  *(uint8_t *)(uintptr_t)(__b_p1 + 0x20) = 1;
  puVar5 = (decltype(puVar5))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 0xc));
  puVar3 = (decltype(puVar3))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 8));
  iVar4 = *(int *)(uintptr_t)(__b_p1 + 4);
  puVar7 = (decltype(puVar7))(uintptr_t)(puVar3 + (iVar4 - (int)(uintptr_t)puVar5));
  if (iVar2 == 0) goto LAB_00ceb9e6;
  if (*(uint *)(uintptr_t)(__b_p1 + 0x30) < 4) {
    *(uint32_t *)(uintptr_t)(__b_p1 + 0x30) = 4;
  }
  uVar8 = -(int)(uintptr_t)puVar7 & 3;
  if ((uint)(uintptr_t)((int)(uintptr_t)puVar5 - (int)(uintptr_t)puVar3) < uVar8) {
    stub_vector_downward_reallocate(__b_p1 + 4, uVar8);
    puVar5 = (uint8_t *)(uintptr_t)(*(int *)(uintptr_t)(__b_p1 + 0xc) - uVar8);
    *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = (uint8_t *)(uintptr_t)(puVar5);
LAB_00ceba5c:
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
    if (uVar8 != 0) goto LAB_00ceba5c;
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
LAB_00ceb9e6:
  if (*(int *)(uintptr_t)(__b_p1 + 0x30) == 0) {
    *(uint32_t *)(uintptr_t)(__b_p1 + 0x30) = 1;
  }
  if (puVar3 == puVar5) {
    stub_vector_downward_reallocate(__b_p1 + 4, 1);
    puVar5 = (decltype(puVar5))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 0xc));
  }
  *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = puVar5 + -1;
  puVar5[-1] = 0xb;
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

// ---- load @ 00ce9c0c  (_ZN11ActorDragon4loadEPKvi)
void ActorDragon::load(uintptr_t p1, int n2) {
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
    uVar1 = __fb(__asf(*(uint32_t *)(uintptr_t)(iVar2 + 8)) * __asf(uRam00ce9c98));
    *(uint32_t *)(uintptr_t)(iVar2 + 8) = uVar1;
  }
  uVar1 = 0;
  if ((10 < *(uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0))) &&
     (uVar3 = (uint)((uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[5], uVar3 != 0)) {
    uVar1 = *(uint32_t *)(uintptr_t)((intptr_t)__b_p1 + uVar3);
  }
  fld_0x22c_u32() = uVar1;
}

// ---- tick @ 00ceaf10  (_ZN11ActorDragon4tickEv)
void ActorDragon::tick() {
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  uint32_t uVar4;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int iVar5;
  uint uVar6;
  char cVar7;
  int iVar8;
  uint32_t *puVar9;
  int *piVar10;
  int iVar11;
  uint32_t uVar12;
  FnPtr_t pcVar13;
  uint32_t uVar14;
  bool bVar15;
  uint64_t uVar16;
  uint64_t uVar17;
  uint64_t uVar18;
  uint8_t auStack_64 [4];
  uint32_t uStack_60;
  uint32_t uStack_50;

  iVar5 = (uintptr_t)iRam00ceb268;
  ClientLiving::tick();
  iVar1 = (uintptr_t)(this->isDead());
  if (iVar1 != 0) {
  }
  uVar2 = __fb((float)(int32_t)__w32(*(uint32_t *)(uintptr_t)(fld_0x268_u32() + 0x140)));
  uVar2 = __fb(__asf(uVar2) * __asf(uRam00ceb26c));
  uVar16 = ClientActor::getSquareDistToActor(**(uint32_t **)(uintptr_t)(iVar5 + iRam00ceb270));
  __fb(__asf(uVar2) * __asf(uVar2));
  uVar17 = __aeabi_f2d();
  iVar3 = __aeabi_dcmplt((int)(uintptr_t)uVar16, (int)((uint64_t)uVar16 >> 0x20),(int)(uintptr_t)uVar17,
                         (int)((uint64_t)uVar17 >> 0x20));
  iVar1 = iRam00ceb274;
  bVar15 = iVar3 != 0;
  if (*(char *)(uintptr_t)((int)((uintptr_t)this) + iRam00ceb274) == '\0') {
    if (!bVar15) goto LAB_00ceb0a6;
    ((GameEventQue*)(uintptr_t)(**(uint32_t **)(uintptr_t)(iVar5 + iRam00ceb5e8)))->postBossState((int)(*(uint32_t *)(uintptr_t)fld_0x268_u32()),(int)(0xfffffffe));
    iVar3 = iRam00ceb5ec;
    fld_0x264_u32() = iRam00ceb5ec;
    *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iVar1) = 1;
LAB_00ceafa4:
    iVar8 = fld_0xb0_u32();
    iVar11 = *(int *)(uintptr_t)(iVar8 + 8);
    iVar1 = (__asf(iVar11) == __asf(iVar3));
    if (iVar1 == 0) {
      fld_0x264_u32() = iVar11;
      uVar14 = **(uint32_t **)(uintptr_t)(iVar5 + iRam00ceb278);
      uVar12 = *(uint32_t *)(uintptr_t)fld_0x268_u32();
      uVar4 = ((int32_t)__asf(*(uint32_t *)(uintptr_t)(iVar8 + 8)));
      ((GameEventQue*)(uintptr_t)(uVar14))->postBossState((int)(uVar12),(int)(uVar4));
    }
  }
  else {
    if (bVar15) {
      iVar3 = fld_0x264_u32();
      goto LAB_00ceafa4;
    }
    ((GameEventQue*)(uintptr_t)(**(uint32_t **)(uintptr_t)(iVar5 + iRam00ceb278)))->postBossState((int)(*(uint32_t *)(uintptr_t)fld_0x268_u32()),(int)(0xffffffff));
LAB_00ceb0a6:
    *(bool *)(uintptr_t)((int)((uintptr_t)this) + iRam00ceb274) = bVar15;
  }
  iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 8)))());
  if (iVar1 != 0) {
  }
  uVar4 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0xa8)))());
  uVar12 = ClientActor::getPosition();
  uVar2 = ((int32_t)__asf(uVar2));
  iVar1 = ((ClientActorMgr*)(uintptr_t)(uVar4))->selectNearPlayer((uintptr_t)(uVar12),(int)(uVar2),(uintptr_t)(0),(uintptr_t)(0));
  *(bool *)(uintptr_t)((int)((uintptr_t)this) + iRam00ceb27c) = iVar1 != 0;
  iVar3 = fld_0x234_u32();
  fld_0x234_u32() = iVar3 + 1;
  iVar8 = fld_0x230_u32();
  if (iVar8 == 0) {
    __idivmod(iVar3 + 1, 0x14);
    if (extraout_r1 == 0) {
      piVar10 = (int *)(uintptr_t)fld_0xb0_u32();
      pcVar13 = (decltype(pcVar13))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*piVar10 + 0x28));
      uVar2 = stub_ActorAttrib_getMaxHP(piVar10);
      uVar2 = __fb(__asf(uVar2) * __asf(uRam00ceb5f0));
      (*pcVar13)(piVar10,uVar2);
    }
    stub_ActorBody_setCurAnim(fld_0x70_u32(), 0, 0);
    iVar1 = *(int *)(uintptr_t)(fld_0x268_u32() + 0x140);
    uVar2 = ClientActor::getPosition();
    iVar1 = ((ClientActorMgr*)(uintptr_t)(uVar4))->selectNearPlayer((uintptr_t)(uVar2),(int)(iVar1 * 100),(uintptr_t)(0),(uintptr_t)(0));
    if (iVar1 != 0) {
      setAIState(1);
      fld_0x23c_u32() = 0;
      if (fld_0x22c_u32() == 0) {
        ActorBoss::addMissionFlags(1);
        puVar9 = (decltype(puVar9))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar5 + iRam00ceb278));
        ((GameEventQue*)(uintptr_t)(*puVar9))->postMissionComplete((int)(1));
        ((GameEventQue*)(uintptr_t)(*puVar9))->postGameDialogue((int)(1000));
      }
    }
    goto LAB_00ceb08e;
  }
  if (iVar8 == 1) {
    uVar6 = fld_0x23c_u32() + 1;
    fld_0x23c_u32() = uVar6;
    if ((iVar1 != 0) && (((uint)(uVar6 <= uRam00ceb5f4) - ((int)(uintptr_t)uVar6 >> 0x1f) & 0xff) != 0)) {
      piVar10 = (int *)(uintptr_t)ClientActor::getPosition();
      uVar16 = __db((double)(int32_t)__w32(fld_0x24c_u32() - *piVar10));
      uVar2 = (uint32_t)((uint64_t)uVar16 >> 0x20);
      uVar17 = __db((double)(int32_t)__w32(fld_0x250_u32() - piVar10[1]));
      uVar18 = __db((double)(int32_t)__w32(fld_0x254_u32() - piVar10[2]));
      uVar16 = __aeabi_dmul((int)(uintptr_t)uVar16, uVar2, (int)(uintptr_t)uVar16, uVar2);
      uVar17 = __db(__asd((int)(uintptr_t)uVar17) * __asd((int)((uint64_t)uVar17 >> 0x20)));
      uVar16 = __aeabi_dadd((int)(uintptr_t)uVar16, (int)((uint64_t)uVar16 >> 0x20),(int)(uintptr_t)uVar17,
                            (int)((uint64_t)uVar17 >> 0x20));
      uVar17 = __db(__asd((int)(uintptr_t)uVar18) * __asd((int)((uint64_t)uVar18 >> 0x20)));
      __aeabi_dadd((int)(uintptr_t)uVar16, (int)((uint64_t)uVar16 >> 0x20),(int)(uintptr_t)uVar17,
                   (int)((uint64_t)uVar17 >> 0x20));
      stub_func_0x00642538();
      uVar2 = __aeabi_d2f();
      iVar1 = (__asf(uVar2) < __asf(uRam00ceb5fc));
      if ((((iVar1 != 0) || (iVar1 = (__asf(uVar2) > __asf(uRam00ceb600)), iVar1 != 0)) ||
          (*(char *)(uintptr_t)(fld_0xa8_u32() + 0xb4) != '\0')) || (*(char *)(uintptr_t)(fld_0xa8_u32() + 0xb5) != '\0')) {
        setNewTarget();
      }
      tickFly(1);
    }
    else {
      setAIState(2);
      fld_0x23c_u32() = 0;
    }
    goto LAB_00ceb08e;
  }
  if (iVar8 != 2) {
    if (iVar8 == 4) {
      piVar10 = (int *)(uintptr_t)ClientActor::getToAttackTarget();
      if (piVar10 != (int *)(uintptr_t)0x0) {
        ClientActor::faceActor((uintptr_t)(piVar10), uRam00ceb5f8, uRam00ceb5f8);
      }
      iVar1 = fld_0x234_u32();
      if (iVar1 == 1) {
        ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x2ac)))(this,0xc,0,0x7f);
        goto LAB_00ceb08e;
      }
      if (iVar1 == 10) {
        if (piVar10 != (int *)(uintptr_t)0x0) {
          uVar16 = ClientActor::getSquareDistToActor((uintptr_t)(piVar10));
          iVar1 = __aeabi_dcmplt((int)(uintptr_t)uVar16, (int)((uint64_t)uVar16 >> 0x20),uRam00ceb5e0,
                                 uRam00ceb5e4);
          if (iVar1 != 0) {
            stub_func_0x0064240c(auStack_64, 0, 0x3c);
            uStack_60 = __fb((float)(int32_t)__w32((int)*(short *)(uintptr_t)(fld_0x268_u32() + 0x116)));
            iVar1 = ((World*)(uintptr_t)(fld_0x90_u32()))->isExtremityMode();
            if (iVar1 != 0) {
              iVar5 = fld_0x268_u32();
              uVar2 = *(uint32_t *)(uintptr_t)(iVar5 + 0x120);
              iVar1 = (__asf(uVar2) > __asf(0));
              if (iVar1 != 0) {
                uVar4 = __fb((float)(int32_t)__w32((int)*(short *)(uintptr_t)(iVar5 + 0x116)));
                uStack_60 = __fb(__asf(uVar2) * __asf(uVar4));
              }
            }
            uStack_50 = uRam00ceb610;
            ((FnPtr_t)(*(void **)(uintptr_t)(*piVar10 + 0x70)))(piVar10,auStack_64,this);
          }
        }
        goto LAB_00ceb08e;
      }
      if (iVar1 != 0x14) goto LAB_00ceb08e;
    }
    else {
      if (iVar8 != 3) goto LAB_00ceb08e;
      iVar1 = ClientActor::getToAttackTarget();
      if (iVar1 != 0) {
        ClientActor::faceActor(iVar1, uRam00ceb280, uRam00ceb280);
      }
      iVar5 = fld_0x234_u32();
      if (iVar5 == 1) {
        cVar7 = '\0';
        if (*(int *)(uintptr_t)fld_0x268_u32() == iRam00ceb608) {
          uVar6 = GenRandomInt(100);
          cVar7 = (uVar6 < 0x14) - (char)((int)(uintptr_t)uVar6 >> 0x1f);
        }
        fld_0x238_i8() = cVar7;
        stub_ActorBody_setCurAnim(fld_0x70_u32(), 9, 0);
        ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x148)))(this,3);
        goto LAB_00ceb08e;
      }
      if (iVar5 == 0x1e) {
        ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x2ac)))(this,2,0,0x7f);
        if ((char)fld_0x238_u32() == '\0') {
          ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x148)))(this,4);
        }
        else {
          ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x148)))(this,5);
        }
        goto LAB_00ceb08e;
      }
      if (iVar5 == 0x28) {
        uVar2 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0x20)))());
        uVar4 = ClientActor::getPosition();
        stub_EffectManager_playSound_2(uVar2, uVar4, (uintptr_t)iRam00ceb710, 0x3f800000, 0x3f800000, 6, 0xffffffff);
        if ((char)fld_0x238_u32() == '\0') {
          if ((*(int *)(uintptr_t)fld_0x268_u32() == 0xdb0) && (iVar5 = GenRandomInt(100), iVar5 < 0xf)) {
            iVar5 = 3;
            iVar3 = iVar1;
            while (iVar3 != 0) {
              shootFireball(iVar1, 1);
              iVar5 = iVar5 + -1;
              iVar3 = iVar5;
            }
          }
          else {
            iVar5 = GenRandomInt(100);
            if (iVar5 < 0x32) {
              shootFireball(0, 0);
            }
            else if (iVar1 != 0) {
              shootFireball(iVar1, 0);
            }
          }
        }
        else {
          summonMonsters(iRam00ceb718 - (uint)(*(int *)(uintptr_t)fld_0x268_u32() + iRam00ceb714 == 0));
        }
        goto LAB_00ceb08e;
      }
      if (iVar5 != 0x32) goto LAB_00ceb08e;
    }
    ClientActor::setToAttackTarget(0);
    setAIState(2);
    goto LAB_00ceb08e;
  }
  piVar10 = (int *)(uintptr_t)ClientActor::getPosition();
  iVar1 = piVar10[1];
  iVar8 = fld_0x244_u32();
  iVar3 = fld_0x248_u32();
  iVar11 = piVar10[2];
  if (*(int *)(uintptr_t)fld_0x268_u32() == 0xdb0) {
    uVar2 = 0xc80;
  }
  else {
    uVar2 = 500;
  }
  uVar16 = __db((double)(int32_t)__w32(*piVar10 - fld_0x240_u32()));
  uVar12 = (uint32_t)((uint64_t)uVar16 >> 0x20);
  uVar17 = __db((double)(int32_t)__w32(iVar1 - iVar8));
  uVar18 = __db((double)(int32_t)__w32(iVar11 - iVar3));
  uVar16 = __aeabi_dmul((int)(uintptr_t)uVar16, uVar12, (int)(uintptr_t)uVar16, uVar12);
  uVar17 = __db(__asd((int)(uintptr_t)uVar17) * __asd((int)((uint64_t)uVar17 >> 0x20)));
  uVar16 = __aeabi_dadd((int)(uintptr_t)uVar16, (int)((uint64_t)uVar16 >> 0x20),(int)(uintptr_t)uVar17,
                        (int)((uint64_t)uVar17 >> 0x20));
  uVar17 = __db(__asd((int)(uintptr_t)uVar18) * __asd((int)((uint64_t)uVar18 >> 0x20)));
  __aeabi_dadd((int)(uintptr_t)uVar16, (int)((uint64_t)uVar16 >> 0x20),(int)(uintptr_t)uVar17,
               (int)((uint64_t)uVar17 >> 0x20));
  uVar16 = stub_func_0x00642538();
  uVar2 = __fb((float)(int32_t)__w32(uVar2));
  uVar12 = __aeabi_d2f((int)(uintptr_t)uVar16, (int)((uint64_t)uVar16 >> 0x20));
  iVar1 = (__asf(uVar2) < __asf(uVar12));
  if (iVar1 != 0) {
    ClientActor::setToAttackTarget(0);
    fld_0x24c_u32() = fld_0x240_u32();
    fld_0x250_u32() = fld_0x244_u32();
    fld_0x254_u32() = fld_0x248_u32();
    tickFly(0);
    goto LAB_00ceb08e;
  }
  if (*(char *)(uintptr_t)((int)((uintptr_t)this) + iRam00ceb27c) == '\0') {
    setAIState(0);
    goto LAB_00ceb08e;
  }
  iVar1 = fld_0x23c_u32();
  if (iVar1 == 0) {
    if (*(int *)(uintptr_t)fld_0x268_u32() == iRam00ceb284) {
      uVar2 = uRam00ceb71c;
    }
    else if (*(int *)(uintptr_t)fld_0x268_u32() == iRam00ceb288) {
      uVar2 = uRam00ceb720;
    }
    else {
      uVar2 = uRam00ceb28c;
    }
    ((GameEventQue*)(uintptr_t)(**(uint32_t **)(uintptr_t)(iVar5 + iRam00ceb278)))->postGameDialogue((int)(uVar2));
    iVar1 = fld_0x23c_u32();
  }
  iVar5 = iRam00ceb290;
  fld_0x23c_u32() = iVar1 + 1;
  if (iVar5 < iVar1 + 1) {
    setAIState(1);
    fld_0x23c_u32() = 0;
    goto LAB_00ceb08e;
  }
  stub_ActorBody_setCurAnim(fld_0x70_u32(), 0, 0);
  if (*(int *)(uintptr_t)fld_0x268_u32() == 3502u) {
    __idivmod(fld_0x234_u32(), 0x28);
    iVar1 = extraout_r1_01;
LAB_00ceb5ca:
    if (iVar1 != 0) goto LAB_00ceb08e;
  }
  else if (*(int *)(uintptr_t)fld_0x268_u32() == iRam00ceb608) {
    __idivmod(fld_0x234_u32(), 10);
    iVar1 = extraout_r1_02;
    goto LAB_00ceb5ca;
  }
  uVar2 = ClientActor::getPosition();
  __fb(__asf(*(uint32_t *)(uintptr_t)(fld_0x268_u32() + 0x144)) * __asf(uRam00ceb60c));
  uVar12 = __aeabi_f2iz();
  iVar1 = ((ClientActorMgr*)(uintptr_t)(uVar4))->selectNearPlayer((uintptr_t)(uVar2),(int)(uVar12),(uintptr_t)(0),(uintptr_t)(0));
  if (iVar1 != 0) {
    ClientActor::setToAttackTarget(iVar1);
    uVar16 = ClientActor::getSquareDistToActor(iVar1);
    iVar1 = __aeabi_dcmplt((int)(uintptr_t)uVar16, (int)((uint64_t)uVar16 >> 0x20),uRam00ceb5d8,uRam00ceb5dc);
    if (iVar1 == 0) {
      __idivmod(fld_0x234_u32(), 0x50);
      if (extraout_r1_00 == 0) {
        setAIState(3);
      }
    }
    else {
      setAIState(4);
    }
  }
LAB_00ceb08e:
  if (*(int *)(uintptr_t)(fld_0xa8_u32() + 0x40) < 0) {
    *(uint32_t *)(uintptr_t)(fld_0xa8_u32() + 0x40) = 0;
  }
}

// ---- attackedFrom @ 00ce9568  (_ZN11ActorDragon12attackedFromER13OneAttackDataP11ClientActor)
uint32_t ActorDragon::attackedFrom(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;

  iVar1 = (uintptr_t)(this->isDead());
  if ((iVar1 == 0) && (__fldd((uintptr_t)__b_p1, 0) < 7)) {
    __fldd((uintptr_t)__b_p1, (5) * 4) = 0;
    __fldd((uintptr_t)__b_p1, (6) * 4) = 0;
    iVar1 = ClientLiving::attackedFrom(__b_p1, __b_p2);
    if (iVar1 != 0) {
      uVar2 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0x20)))());
      uVar3 = ClientActor::getPosition();
      stub_EffectManager_playSound_2(uVar2, uVar3, (uintptr_t)iRam00ce95d0, 0x3f800000, 0x3f800000, 6, 0xffffffff);
      return iVar1;
    }
  }
  return 0;
}

// ---- onDie @ 00ce95d4  (_ZN11ActorDragon5onDieEv)
void ActorDragon::onDie() {
  uint8_t bVar1;
  int iVar2;
  int *piVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint32_t *puVar9;
  int *piVar10;
  uint32_t *puVar11;
  uint64_t uVar12;
  int iStack_2c;
  int iStack_28;
  int iStack_24;

  iVar8 = (uintptr_t)iRam00ce9940;
  iVar2 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 8)))());
  piVar10 = (decltype(piVar10))(uintptr_t)(*(int **)(uintptr_t)(iVar8 + iRam00ce9944));
  if (iVar2 == 0) {
    piVar3 = (int *)(uintptr_t)*piVar10;
    if (piVar3 == (int *)(uintptr_t)0x0) goto LAB_00ce9662;
    ((FnPtr_t)(*(void **)(uintptr_t)(*piVar3 + 0x2ec)))(piVar3,3,7,*(uint32_t *)(uintptr_t)fld_0x268_u32(),1);
    ((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)*piVar10 + 0x2f0)))((int *)(uintptr_t)*piVar10,*(uint32_t *)(uintptr_t)(fld_0x268_u32() + 0x428));
  }
  iVar2 = *piVar10;
  if (iVar2 != 0) {
    iVar6 = fld_0x50_u32();
    if (fld_0x54_u32() != 0 || iVar6 != 0) {
      iVar6 = stub_ClientPlayer_getUin();
      if ((fld_0x50_u32() != iVar6) || (fld_0x54_u32() != iVar6 >> 0x1f)) goto LAB_00ce9662;
      iVar2 = *piVar10;
    }
    stub_ClientPlayer_ReportKillBoss(iVar2, fld_0x90_u32(), iVar6, *(uint32_t *)(uintptr_t)fld_0x268_u32(), fld_0x240_u32(), fld_0x244_u32(), fld_0x248_u32());
  }
LAB_00ce9662:
  if ((((((int *)(uintptr_t)fld_0x90_u32() != (int *)(uintptr_t)0x0) &&
        (iVar2 = ((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 8)))(), iVar2 == 0)) &&
       ((0 < fld_0x54_u32() || ((fld_0x54_u32() == 0 && (fld_0x50_u32() != 0)))))) &&
      (fld_0x4_u32() <= fld_0xb4_u32() + 99)) &&
     (iVar2 = ((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0xa8)))(), iVar2 != 0)) {
    uVar12 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0xa8)))());
    iVar2 = stub_ClientActorMgr_findActorByWID((int)(uintptr_t)uVar12, (int)((uint64_t)uVar12 >> 0x20), fld_0x50_u32(), fld_0x54_u32());
    if ((iVar2 != 0) &&
       (piVar10 = (int *)(uintptr_t)__dynamic_cast(iVar2, *(uint32_t *)(uintptr_t)(iVar8 + iRam00ce9968), *(uint32_t *)(uintptr_t)(iVar8 + iRam00ce996c), 0),
       piVar10 != (int *)(uintptr_t)0x0)) {
      uVar4 = *(uint32_t *)(uintptr_t)fld_0x268_u32();
      bVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar10 + 0x300)))());
      stub_ClientPlayer_addSFActivity(piVar10, 1, uVar4, 1, bVar1 ^ 1);
    }
  }
  ((ActorLocoMotion*)(uintptr_t)(fld_0xa8_u32()))->onDie();
  if ((int *)(uintptr_t)fld_0xb0_u32() != (int *)(uintptr_t)0x0) {
    ((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0xb0_u32() + 0x14)))();
  }
  stub_ActorBody_setCurAnim(fld_0x70_u32(), 3, 0);
  ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x148)))(this,*(int *)(uintptr_t)fld_0x268_u32() + iRam00ce9948);
  ClientActor::setNeedClear(0x28);
  piVar10 = (decltype(piVar10))(uintptr_t)(*(int **)(uintptr_t)(iVar8 + iRam00ce994c));
  iVar2 = *piVar10;
  if (iVar2 == 0) {
    iVar2 = (uintptr_t)::operator new(0x124);
    *piVar10 = iVar2;
  }
  stub_StatisticRainforest_reportKillBossByOldInterface(iVar2, *(uint32_t *)(uintptr_t)fld_0x268_u32());
  if (*(int *)(uintptr_t)fld_0x268_u32() == 3502u) {
    puVar11 = (decltype(puVar11))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar8 + iRam00ce9a08));
    ((GameEventQue*)(uintptr_t)(*puVar11))->postMissionComplete((int)(2));
    puVar9 = (decltype(puVar9))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar8 + iRam00ce9a0c));
    ((WorldManager*)(uintptr_t)(*puVar9))->addUnlockItem((int)(1));
    ((WorldManager*)(uintptr_t)(*puVar9))->setTraderCertainID((int)(0x2b40));
  }
  else if (*(int *)(uintptr_t)fld_0x268_u32() == 3503u) {
    puVar11 = (decltype(puVar11))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar8 + iRam00ce9958));
    ((GameEventQue*)(uintptr_t)(*puVar11))->postMissionComplete((int)(4));
    ((GameEventQue*)(uintptr_t)(*puVar11))->postGameDialogue((int)(uRam00ce997c));
    ((WorldManager*)(uintptr_t)(**(uint32_t **)(uintptr_t)(iVar8 + iRam00ce9960)))->addUnlockItem((int)(2));
  }
  else {
    puVar11 = (decltype(puVar11))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar8 + iRam00ce9958));
    ((GameEventQue*)(uintptr_t)(*puVar11))->postMissionComplete((int)(6));
    ((GameEventQue*)(uintptr_t)(*puVar11))->postGameDialogue((int)(uRam00ce995c));
    ((WorldManager*)(uintptr_t)(**(uint32_t **)(uintptr_t)(iVar8 + iRam00ce9960)))->addUnlockItem((int)(3));
  }
  if (*(char *)(uintptr_t)((int)((uintptr_t)this) + iRam00ce9964) != '\0') {
    ((GameEventQue*)(uintptr_t)(*puVar11))->postBossState((int)(*(uint32_t *)(uintptr_t)fld_0x268_u32()),(int)(0xffffffff));
  }
  iVar2 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 8)))());
  if ((iVar2 == 0) && (iVar2 = this->checkActionAttrState((int)(0x200)), iVar2 != 0)) {
    iVar8 = *(int *)(uintptr_t)fld_0x268_u32();
    iVar2 = fld_0x240_u32();
    iStack_2c = __idiv(iVar2, 100);
    if (iVar2 + iStack_2c * -100 < 0) {
      iStack_2c = iStack_2c + -1;
    }
    iVar6 = fld_0x244_u32();
    iVar2 = __idiv(iVar6, 100);
    iVar7 = fld_0x248_u32();
    iStack_24 = __idiv(iVar7, 100);
    iStack_24 = iStack_24 + (((iStack_24 * -100 + iVar7 )>> 0x1f));
    iStack_28 = iVar2 + (((iVar2 * -100 + iVar6 )>> 0x1f)) + -9;
    if (iVar8 == iRam00ce9950) {
      ((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0x44)))((int *)(uintptr_t)fld_0x90_u32(),&iStack_2c,0x2e4,0,3,0);
      iVar2 = iRam00ce9a04;
    }
    else {
      ((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0x44)))
                ((int *)(uintptr_t)fld_0x90_u32(),&iStack_2c,uRam00ce9970,0,3,0);
      iVar2 = 0x2e8 - (uint)(iVar8 + iRam00ce9974 == 0);
    }
    iStack_24 = iStack_24 + 1;
    iStack_2c = iStack_2c + 1;
    ((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0x44)))((int *)(uintptr_t)fld_0x90_u32(),&iStack_2c,iVar2,0,3,0);
    uVar4 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0x20)))());
    uVar5 = ClientActor::getPosition();
    stub_EffectManager_playSound_2(uVar4, uVar5, (uintptr_t)iRam00ce9978, 0x3f800000, 0x3f800000, 6, 0xffffffff);
    if (*(int *)(uintptr_t)fld_0x268_u32() == iRam00ce9950) {
      ActorBoss::addMissionFlags(2);
    }
    else if (*(int *)(uintptr_t)fld_0x268_u32() == iRam00ce9954) {
      ActorBoss::addMissionFlags(8);
    }
    else {
      ActorBoss::addMissionFlags(0x20);
    }
  }
}

// ---- getObjType @ 00ce94cc  (_ZN11ActorDragon10getObjTypeEv)
int ActorDragon::getObjType() {
  return 0x29;
}

// ---- saveBossData @ 00ce94d0  (_ZN11ActorDragon12saveBossDataEP13WorldBossData)
void ActorDragon::saveBossData(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  __fldd((uintptr_t)__b_p1, 0) = *__ptr<uint32_t *>(fld_0x268_u32());
  __fldd((uintptr_t)__b_p1, (2) * 4) = fld_0x22c_u32();
  __fldd((uintptr_t)__b_p1, (1) * 4) = *(uint32_t *)(uintptr_t)(fld_0xb0_i32() + 8);
  __fldd((uintptr_t)__b_p1, (3) * 4) = fld_0x240_u32();
  __fldd((uintptr_t)__b_p1, (4) * 4) = fld_0x244_u32();
  __fldd((uintptr_t)__b_p1, (5) * 4) = fld_0x248_u32();
}

// ---- loadBossData @ 00ce9504  (_ZN11ActorDragon12loadBossDataEP13WorldBossData)
void ActorDragon::loadBossData(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  *(uint32_t *)(uintptr_t)(fld_0xb0_i32() + 8) = *(uint32_t *)(uintptr_t)(__b_p1 + 4);
  fld_0x22c_u32() = *(uint32_t *)(uintptr_t)(__b_p1 + 8);
  fld_0x240_u32() = *(uint32_t *)(uintptr_t)(__b_p1 + 0xc);
  fld_0x244_u32() = *(uint32_t *)(uintptr_t)(__b_p1 + 0x10);
  fld_0x248_u32() = *(uint32_t *)(uintptr_t)(__b_p1 + 0x14);
}

// ---- init @ 00ce9abc  (_ZN11ActorDragon4initEi)
void ActorDragon::init(int n1) {
  uint32_t uVar1;
  int iVar2;
  uint32_t uVar3;
  int *piVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  int iVar7;
  int iVar8;

  uVar1 = stub_DefManager_getMonsterDef(**(uint32_t **)(uintptr_t)((uintptr_t)iRam00ce9c04), n1, 0);
  fld_0x268_u32() = uVar1;
  iVar2 = (uintptr_t)::operator new(0xf4);
  fld_0xa8_i32() = iVar2;
  iVar8 = iRam00ce9c08;
  iVar7 = fld_0x268_i32();
  uVar5 = *(uint32_t *)(uintptr_t)(iVar7 + iRam00ce9c08);
  uVar1 = __fb((float)(int32_t)__w32(*(uint32_t *)(uintptr_t)(iVar7 + 300)));
  __fb(__asf(uVar5) * __asf(uVar1));
  uVar1 = __aeabi_f2iz();
  uVar3 = __fb((float)(int32_t)__w32(*(uint32_t *)(uintptr_t)(iVar7 + 0x128)));
  __fb(__asf(uVar3) * __asf(uVar5));
  uVar3 = __aeabi_f2iz();
  *(uint32_t *)(uintptr_t)(iVar2 + 0x24) = uVar1;
  *(uint32_t *)(uintptr_t)(iVar2 + 0x28) = uVar3;
  iVar2 = fld_0x268_i32();
  uVar6 = *(uint32_t *)(uintptr_t)(iVar2 + iVar8);
  iVar8 = fld_0xa8_i32();
  uVar1 = __fb((float)(int32_t)__w32(*(uint32_t *)(uintptr_t)(iVar2 + 0x138)));
  __fb(__asf(uVar6) * __asf(uVar1));
  uVar1 = __aeabi_f2iz();
  uVar3 = __fb((float)(int32_t)__w32(*(uint32_t *)(uintptr_t)(iVar2 + 0x13c)));
  __fb(__asf(uVar6) * __asf(uVar3));
  uVar3 = __aeabi_f2iz();
  uVar5 = __fb((float)(int32_t)__w32(*(uint32_t *)(uintptr_t)(iVar2 + 0x134)));
  __fb(__asf(uVar5) * __asf(uVar6));
  uVar5 = __aeabi_f2iz();
  *(uint32_t *)(uintptr_t)(iVar8 + 0x30) = uVar1;
  *(uint32_t *)(uintptr_t)(iVar8 + 0x38) = uVar3;
  *(uint32_t *)(uintptr_t)(iVar8 + 0x34) = uVar5;
  *(uint8_t *)(uintptr_t)(fld_0xa8_i32() + 0xb6) = 1;
  *(uint32_t *)(uintptr_t)(fld_0xa8_i32() + 0x2c) = 0xffffff9c;
  piVar4 = (int *)(uintptr_t)::operator new(0xb8);
  ((FnPtr_t)(*(void **)(uintptr_t)(*piVar4 + 0x68)))(piVar4,fld_0x268_u32());
  __pfldw<int *>(fld_0xb0_u32()) = piVar4;
  piVar4[5] = 2;
  uVar1 = (uintptr_t)::operator new(0x31c);
  fld_0x70_u32() = uVar1;
  stub_ClientMob_initMobBody(uVar1, fld_0x268_u32(), 0);
  ((ActorBody*)(uintptr_t)(fld_0x70_u32()))->setNeedUpdateAnim((bool)(0));
}

// ---- setSpawnPoint @ 00ce9c9c  (_ZN11ActorDragon13setSpawnPointERK6WCoord)
void ActorDragon::setSpawnPoint(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  int *piVar4;
  FnPtr_t pcVar5;

  iVar3 = __fldd((uintptr_t)__b_p1, (2) * 4);
  iVar1 = __fldd((uintptr_t)__b_p1, (1) * 4);
  fld_0x240_i32() = __fldd((uintptr_t)__b_p1, 0) * 100 + 0x32;
  fld_0x244_i32() = (iVar1 + 0xf) * 100;
  fld_0x248_i32() = iVar3 * 100 + 0x32;
  piVar4 = __ptr<int *>(fld_0xa8_u32());
  pcVar5 = (decltype(pcVar5))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*piVar4 + 0x14));
  uVar2 = GenRandomFloat();
  uVar2 = __fb(__asf(uVar2) * __asf(uRam00ce9cf4));
  (*pcVar5)(piVar4,((uintptr_t)this) + 0x240,uVar2,0);
}

// ---- shootFireball @ 00ce9cf8  (_ZN11ActorDragon13shootFireballEP11ClientActorb)
void ActorDragon::shootFireball(uintptr_t p1, bool b2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  bool bVar1;
  int iVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  int *piStack_94;
  int iStack_8c;
  int *piStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  uint32_t uStack_74;
  uint32_t uStack_70;
  uint32_t uStack_6c;
  uint8_t auStack_68 [48];
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;

  piVar8 = (decltype(piVar8))(uintptr_t)(*(int **)(uintptr_t)(fld_0x70_i32() + 0x48));
  ((FnPtr_t)(*(void **)(uintptr_t)(*piVar8 + 0x40)))(auStack_68,piVar8,200);
  iStack_80 = ((int32_t)__asf(uStack_38));
  iStack_7c = ((int32_t)__asf(uStack_34));
  iStack_78 = ((int32_t)__asf(uStack_30));
  if (__b_p1 == 0) {
    piVar13 = (int *)(uintptr_t)0x0;
    piVar8 = (int *)(uintptr_t)0x0;
    piStack_84 = (int *)(uintptr_t)0x0;
    uVar11 = 0;
    while(true) {
      uVar3 = (uintptr_t)((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0xa8)))();
      uVar5 = stub_ClientActorMgr_getNumPlayer(uVar3);
      if (uVar5 <= uVar11) break;
      uVar3 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0xa8)))());
      piVar6 = (int *)(uintptr_t)stub_ClientActorMgr_getIthPlayer(uVar3, uVar11);
      iVar2 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar6 + 0xb4)))());
      if (iVar2 == 0) {
        piVar7 = (int *)(uintptr_t)stub_ClientActor_getPosition(piVar6);
        __fb((float)(int32_t)__w32((*piVar7 - iStack_80) * (*piVar7 - iStack_80) +
                    (piVar7[1] - iStack_7c) * (piVar7[1] - iStack_7c) +
                    (piVar7[2] - iStack_78) * (piVar7[2] - iStack_78)));
        uVar3 = stub_func_0x00642544();
        iVar2 = (__asf(uVar3) < __asf(uRam00cea0a8));
        if (iVar2 == 0) goto LAB_00ce9f96;
        if (piVar13 == piVar8) {
          uVar5 =(( (int)(uintptr_t)piVar13 - (int)(uintptr_t)piStack_84 )>> 2);
          if (uVar5 == 0) {
            iStack_8c = 4;
LAB_00cea002:
            piStack_94 = (int *)(uintptr_t)::operator new(iStack_8c);
            piVar8 = (decltype(piVar8))(uintptr_t)(piStack_94 + 1);
          }
          else {
            uVar9 = uVar5 * 2;
            if ((uVar9 < uVar5) || (uRam00cea0ac < uVar9)) {
              iStack_8c = -4;
              goto LAB_00cea002;
            }
            iStack_8c = uVar5 << 3;
            piVar8 = (int *)(uintptr_t)&UndefinedInstruction;
            piStack_94 = (int *)(uintptr_t)0x0;
            if (uVar9 != 0) goto LAB_00cea002;
          }
          piVar7 = (int *)(uintptr_t)((int)(uintptr_t)piStack_94 + ((int)(uintptr_t)piVar13 - (int)(uintptr_t)piStack_84));
          if (piVar7 != (int *)(uintptr_t)0x0) {
            *piVar7 = (int)(uintptr_t)piVar6;
          }
          if (piVar13 != piStack_84) {
            piVar8 = piStack_94;
            piVar6 = piStack_84;
            do {
              if (piVar8 != (int *)(uintptr_t)0x0) {
                *piVar8 = *piVar6;
              }
              piVar6 = (decltype(piVar6))(uintptr_t)(piVar6 + 1);
              piVar8 = (decltype(piVar8))(uintptr_t)(piVar8 + 1);
            } while (piVar13 != piVar6);
            piVar8 = (int *)(uintptr_t)((int)(uintptr_t)piStack_94 +
                            ((int)(uintptr_t)piVar13 - (int)(uintptr_t)(piStack_84 + 1) & 0xfffffffcU) + 8);
          }
          if (piStack_84 != (int *)(uintptr_t)0x0) {
            ::operator delete((void *)(uintptr_t)piStack_84);
          }
          uVar11 = uVar11 + 1;
          piStack_84 = piStack_94;
          piVar13 = (int *)(uintptr_t)(iStack_8c + (int)(uintptr_t)piStack_94);
        }
        else {
          if (piVar8 != (int *)(uintptr_t)0x0) {
            *piVar8 = (int)(uintptr_t)piVar6;
          }
          uVar11 = uVar11 + 1;
          piVar8 = (decltype(piVar8))(uintptr_t)(piVar8 + 1);
        }
      }
      else {
LAB_00ce9f96:
        uVar11 = uVar11 + 1;
      }
    }
  }
  else {
    piStack_84 = (int *)(uintptr_t)::operator new(4);
    *piStack_84 = __b_p1;
    piVar8 = (decltype(piVar8))(uintptr_t)(piStack_84 + 1);
  }
  if (b2 == 0) {
    iVar2 = GenRandomInt(100);
    bVar1 = true;
    if (iVar2 < 0x42) {
      bVar1 = false;
    }
  }
  else {
    bVar1 = true;
  }
  iVar2 = ((World*)(uintptr_t)(fld_0x90_u32()))->isExtremityMode();
  if (iVar2 != 0) {
    iStack_8c = *(uint32_t *)(uintptr_t)(fld_0x268_i32() + 0x120);
    iVar2 = (__asf(iStack_8c) > __asf(0));
    if (iVar2 != 0) goto LAB_00ce9d98;
  }
  iStack_8c = 0x3f800000;
LAB_00ce9d98:
  iVar2 =(( (int)(uintptr_t)piVar8 - (int)(uintptr_t)piStack_84 )>> 2);
  iVar12 = 0;
  piVar8 = piStack_84;
  if (iVar2 != 0) {
    do {
      iVar10 = *piVar8;
      piVar13 = (int *)(uintptr_t)stub_ClientActor_getPosition(iVar10);
      uVar3 = __fb((float)(int32_t)__w32((*(int *)(uintptr_t)(*(int *)(uintptr_t)(iVar10 + 0xa8) + 0x28) / 2 + piVar13[1]) - iStack_7c));
      uVar4 = __fb((float)(int32_t)__w32(piVar13[2] - iStack_78));
      uStack_74 = __fb((float)(int32_t)__w32(*piVar13 - iStack_80));
      uStack_70 = uVar3;
      uStack_6c = uVar4;
      if (*__ptr<int *>(fld_0x268_u32()) == iRam00cea0a0) {
        iVar10 = (uintptr_t)::operator new(0x1e0);
        uVar3 = __fb((float)(int32_t)__w32((int)*(short *)(uintptr_t)(fld_0x268_i32() + 0x118)));
        __fb(__asf(uVar3) * __asf(iStack_8c));
        uVar3 = __aeabi_f2iz();
        stub_ActorLargeFireBall_ActorLargeFireBall_2(iVar10, this, &uStack_74, uVar3);
      }
      else if (*__ptr<int *>(fld_0x268_u32()) == 3503u) {
        iVar10 = (uintptr_t)::operator new(0x1e0);
        uVar3 = __fb((float)(int32_t)__w32((int)*(short *)(uintptr_t)(fld_0x268_i32() + 0x118)));
        __fb(__asf(uVar3) * __asf(iStack_8c));
        uVar3 = __aeabi_f2iz();
        stub_ActorLavaBall_ActorLavaBall_2(iVar10, this, &uStack_74, uVar3);
      }
      else if (bVar1) {
        iVar10 = (uintptr_t)::operator new(0x1e0);
        uVar3 = __fb((float)(int32_t)__w32((int)*(short *)(uintptr_t)(fld_0x268_i32() + 0x118)));
        __fb(__asf(uVar3) * __asf(iStack_8c));
        uVar3 = __aeabi_f2iz();
        stub_ActorChaosBall_ActorChaosBall_2(iVar10, this, &uStack_74, uVar3);
      }
      else {
        iVar10 = (uintptr_t)::operator new(0x1e0);
        uVar3 = __fb((float)(int32_t)__w32((int)*(short *)(uintptr_t)(fld_0x268_i32() + 0x118)));
        __fb(__asf(uVar3) * __asf(iStack_8c));
        uVar3 = __aeabi_f2iz();
        stub_ActorLavaBall_ActorLavaBall_2(iVar10, this, &uStack_74, uVar3);
      }
      PitchYaw2Direction(auStack_68, *(uint32_t *)(uintptr_t)(fld_0xa8_i32() + 0xc), *(uint32_t *)(uintptr_t)(fld_0xa8_i32() + 0x10));
      ((FnPtr_t)(*(void **)(uintptr_t)(**(int **)(uintptr_t)(iVar10 + 0xa8) + 0x14)))
                (*(int **)(uintptr_t)(iVar10 + 0xa8),&iStack_80,*(uint32_t *)(uintptr_t)(fld_0xa8_i32() + 0xc)
                 ,*(uint32_t *)(uintptr_t)(fld_0xa8_i32() + 0x10));
      uVar3 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0xa8)))());
      stub_ClientActorMgr_spawnActor(uVar3, iVar10);
      iVar12 = iVar12 + 1;
      piVar8 = (decltype(piVar8))(uintptr_t)(piVar8 + 1);
    } while (iVar12 != iVar2);
  }
  if (piStack_84 != (int *)(uintptr_t)0x0) {
    ::operator delete((void *)(uintptr_t)piStack_84);
  }
}

// ---- summonMonsters @ 00cea0b0  (_ZN11ActorDragon14summonMonstersEi)
void ActorDragon::summonMonsters(int n1) {
  int *piVar1;
  uint uVar2;
  uint32_t uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint8_t auStack_34 [16];

  piVar1 = (int *)(uintptr_t)ClientActor::getPosition();
  iVar6 = *piVar1;
  uVar9 = 0;
  iVar7 = piVar1[1];
  iVar8 = piVar1[2];
  do {
    while(true) {
      uVar3 = (uintptr_t)((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0xa8)))();
      uVar2 = stub_ClientActorMgr_getNumPlayer(uVar3);
      if (uVar2 <= uVar9) {
      }
      uVar3 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0xa8)))());
      piVar1 = (int *)(uintptr_t)stub_ClientActorMgr_getIthPlayer(uVar3, uVar9);
      iVar4 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar1 + 0xb4)))());
      if (iVar4 == 0) break;
LAB_00cea110:
      uVar9 = uVar9 + 1;
    }
    piVar5 = (int *)(uintptr_t)stub_ClientActor_getPosition(piVar1);
    __fb((float)(int32_t)__w32((*piVar5 - iVar6) * (*piVar5 - iVar6) + (piVar5[1] - iVar7) * (piVar5[1] - iVar7) +
                (piVar5[2] - iVar8) * (piVar5[2] - iVar8)));
    uVar3 = stub_func_0x00642544();
    iVar4 = (__asf(uVar3) < __asf(uRam00cea1b8));
    if (iVar4 == 0) goto LAB_00cea110;
    GetNearMobSpawnPos(auStack_34, piVar1);
    uVar9 = uVar9 + 1;
    uVar3 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0x20)))());
    stub_EffectManager_playParticleEffect(uVar3, (uintptr_t)iRam00cea1bc, auStack_34, 0x14, 0, 0, 1, 0x10, 0, 0xffffffff, 0);
    uVar3 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0xa8)))());
    stub_ClientActorMgr_spawnMob(uVar3, auStack_34, n1, 0, 0, uRam00cea1c0, 0);
  } while(true);
}

// ---- attackAndCollideActors @ 00cea1c4  (_ZN11ActorDragon22attackAndCollideActorsERSt6vectorIP11ClientActorSaIS2_EE)
void ActorDragon::attackAndCollideActors(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint8_t auStack_54 [4];
  uint32_t uStack_50;
  uint32_t uStack_40;

  stub_func_0x0064240c(auStack_54, 0, 0x3c);
  iVar1 = ClientActor::get_lua_const();
  uStack_50 = __fb((float)(int32_t)__w32(*(uint32_t *)(uintptr_t)(iVar1 + 0x28)));
  uStack_40 = 0x40000000;
  iVar1 = __fldd((uintptr_t)__b_p1, 0);
  uVar3 = 0;
  if (((__fldd((uintptr_t)__b_p1, (1) * 4) - iVar1 )>> 2) != 0) {
    do {
      piVar2 = (decltype(piVar2))(uintptr_t)(*(int **)(uintptr_t)(uVar3 * 4 + iVar1));
      ((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 0x70)))(piVar2,auStack_54,this);
      iVar1 = __fldd((uintptr_t)__b_p1, 0);
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(((__fldd((uintptr_t)__b_p1, (1) * 4) - iVar1 )>> 2)));
  }
}

// ---- destroyBlocksInBox @ 00cea220  (_ZN11ActorDragon18destroyBlocksInBoxERK11CollideAABB)
uintptr_t ActorDragon::destroyBlocksInBox(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint32_t uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  bool bVar16;
  int64_t lVar17;
  int64_t lVar18;
  int64_t lVar19;
  uint32_t uStack_70;
  int iStack_34;
  int iStack_30;
  uint uStack_2c;

  iVar13 = __fldd((uintptr_t)__b_p1, 0);
  iVar15 = __fldd((uintptr_t)__b_p1, (1) * 4);
  iVar11 = __fldd((uintptr_t)__b_p1, (2) * 4);
  iVar2 = __idiv(iVar13, 100);
  iVar2 = iVar2 + (((iVar13 + iVar2 * -100 )>> 0x1f));
  iVar3 = __idiv(iVar15, 100);
  iVar3 = iVar3 + (((iVar15 + iVar3 * -100 )>> 0x1f));
  iVar4 = __idiv(iVar11, 100);
  iVar8 = __fldd((uintptr_t)__b_p1, (3) * 4);
  iVar9 = __fldd((uintptr_t)__b_p1, (4) * 4);
  iVar10 = __fldd((uintptr_t)__b_p1, (5) * 4);
  uVar5 = iVar4 + (((iVar11 + iVar4 * -100 )>> 0x1f));
  iVar4 = __idiv(iVar13 + iVar8, 100);
  iVar4 = iVar4 + (((iVar13 + iVar8 + iVar4 * -100 )>> 0x1f));
  iVar8 = __idiv(iVar15 + iVar9, 100);
  iVar8 = iVar8 + (((iVar15 + iVar9 + iVar8 * -100 )>> 0x1f));
  iVar9 = __idiv(iVar11 + iVar10, 100);
  iVar13 = iVar2 + iVar4;
  iVar9 = iVar9 + (((iVar11 + iVar10 + iVar9 * -100 )>> 0x1f));
  iVar10 = uVar5 + iVar9;
  bVar1 = false;
  uStack_70 = 0;
  if (iVar2 <= iVar4) {
    do {
      if (iVar3 <= iVar8) {
        iVar11 = iVar2 - iVar13 / 2;
        lVar17 = __lmul(iVar11, iVar11 >> 0x1f);
        iVar11 = iVar3;
        do {
          if ((int)(uintptr_t)uVar5 <= iVar9) {
            iVar15 = iVar11 - (iVar3 + iVar8) / 2;
            lVar18 = __lmul(iVar15, iVar15 >> 0x1f);
            uVar14 = uVar5 - iVar10 / 2;
            iVar15 = (((int)(uintptr_t)uVar5 >> 0x1f) - (((iVar10 - (iVar10 >> 0x1f) )>> 0x1f))) -
                     (uint)(uVar5 < (uint)(iVar10 / 2));
            uVar12 = uVar5;
LAB_00cea3d8:
            do {
              iVar6 = ((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0xb4)))
                                (__ptr<int *>(fld_0x90_u32()),iVar2,iVar11,uVar12);
              if (iVar6 != 0) {
                iVar6 = stub_DefManager_getBlockDef(**(uint32_t **)(uintptr_t)((uintptr_t)iRam00cea528), iVar6, 1);
                if ((iVar6 == 0) ||
                   (iVar6 = (__asf(*(uint32_t *)(uintptr_t)(iVar6 + 0x2c)) >= __asf(0)), iVar6 == 0)) {
                  uStack_70 = 1;
                }
                else {
                  lVar19 = __aeabi_lmul(uVar14, iVar15, uVar14, iVar15);
                  iVar6 = GenRandomInt_2(3, 0x14);
                  if (lVar17 + lVar18 + lVar19 < (int64_t)iVar6) {
                    iStack_34 = iVar2;
                    iStack_30 = iVar11;
                    uStack_2c = uVar12;
                    ((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0x48)))
                              (__ptr<int *>(fld_0x90_u32()),&iStack_34,3);
                    bVar1 = true;
                    uVar12 = uVar12 + 1;
                    bVar16 = 0xfffffffe < uVar14;
                    uVar14 = uVar14 + 1;
                    iVar15 = iVar15 + (uint)(uintptr_t)bVar16;
                    if (iVar9 < (int)(uintptr_t)uVar12) break;
                    goto LAB_00cea3d8;
                  }
                }
              }
              uVar12 = uVar12 + 1;
              bVar16 = 0xfffffffe < uVar14;
              uVar14 = uVar14 + 1;
              iVar15 = iVar15 + (uint)(uintptr_t)bVar16;
            } while ((int)(uintptr_t)uVar12 <= iVar9);
          }
          iVar11 = iVar11 + 1;
        } while (iVar11 <= iVar8);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 <= iVar4);
    if (bVar1) {
      iStack_34 = 0;
      iStack_30 = 0;
      uStack_2c = 0;
      iStack_34 = GenRandomInt_2(__fldd((uintptr_t)__b_p1, 0), __fldd((uintptr_t)__b_p1, 0) + __fldd((uintptr_t)__b_p1, (3) * 4));
      iStack_30 = GenRandomInt_2(__fldd((uintptr_t)__b_p1, (1) * 4), __fldd((uintptr_t)__b_p1, (1) * 4) + __fldd((uintptr_t)__b_p1, (4) * 4));
      uStack_2c = GenRandomInt_2(__fldd((uintptr_t)__b_p1, (2) * 4), __fldd((uintptr_t)__b_p1, (2) * 4) + __fldd((uintptr_t)__b_p1, (5) * 4));
      uVar7 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0x20)))());
      stub_EffectManager_playParticleEffect(uVar7, (uintptr_t)iRam00cea52c, &iStack_34, 100, 0, 0, 1, 0x10, 0, 0xffffffff, 0);
    }
  }
  return uStack_70;
}

// ---- tickFly @ 00cea530  (_ZN11ActorDragon7tickFlyEb)
void ActorDragon::tickFly(bool b1) {
  uint8_t uVar1;
  int iVar2;
  uint32_t *puVar3;
  int iVar4;
  uint32_t uVar5;
  int iVar6;
  int *piVar7;
  uint32_t uVar8;
  uint32_t uVar9;
  int extraout_r1;
  int iVar10;
  uint32_t uVar11;
  uint uVar12;
  FnPtr_t pcVar13;
  uint32_t uVar14;
  uint32_t uVar15;
  uint64_t uVar16;
  uint64_t uVar17;
  uint32_t uStack_a4;
  uint32_t uStack_a0;
  uint32_t uStack_9c;
  uint32_t uStack_98;
  uint32_t uStack_90;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  uint32_t uStack_7c;
  uint32_t uStack_78;
  uint32_t uStack_74;
  uint32_t uStack_70;
  uint32_t uStack_6c;
  uint32_t uStack_68;
  uint32_t uStack_64;
  uint32_t uStack_60;
  uint32_t uStack_5c;
  uint32_t uStack_50;

  stub_ActorBody_setCurAnim(fld_0x70_u32(), 0xb, 0);
  __idivmod(fld_0x234_u32(), 0x28);
  if (extraout_r1 == 0) {
    uVar8 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0x20)))());
    uVar9 = ClientActor::getPosition();
    stub_EffectManager_playSound_2(uVar8, uVar9, (uintptr_t)iRam00cead34, 0x3f800000, 0x3f800000, 6, 0xffffffff);
  }
  iVar10 = fld_0xa8_i32();
  iVar2 = ClientActor::getToAttackTarget();
  if (iVar2 == 0) {
    if (b1 != 0) {
      uVar8 = GenGaussian();
      uVar8 = __fb(__asf(uVar8) + __asf(uVar8));
      __fb(__asf(uVar8) * __asf(uRam00cead30));
      iVar2 = __aeabi_f2iz();
      fld_0x24c_i32() = iVar2 + fld_0x24c_i32();
      uVar8 = GenGaussian();
      uVar8 = __fb(__asf(uVar8) + __asf(uVar8));
      __fb(__asf(uVar8) * __asf(uRam00cead30));
      iVar2 = __aeabi_f2iz();
      fld_0x254_i32() = iVar2 + fld_0x254_i32();
    }
  }
  else {
    puVar3 = (uint32_t *)(uintptr_t)ClientActor::getPosition();
    iVar4 = puVar3[1];
    uVar8 = puVar3[2];
    fld_0x24c_u32() = *puVar3;
    fld_0x254_u32() = uVar8;
    piVar7 = (int *)(uintptr_t)ClientActor::getPosition();
    uVar16 = __db((double)(int32_t)__w32(fld_0x24c_i32() - *piVar7));
    uVar8 = (uint32_t)((uint64_t)uVar16 >> 0x20);
    uVar17 = __db((double)(int32_t)__w32(fld_0x254_i32() - piVar7[2]));
    uVar9 = (uint32_t)((uint64_t)uVar17 >> 0x20);
    uVar16 = __aeabi_dmul((int)(uintptr_t)uVar16, uVar8, (int)(uintptr_t)uVar16, uVar8);
    uVar16 = __aeabi_dadd((int)(uintptr_t)uVar16, (int)((uint64_t)uVar16 >> 0x20),uRam00cea998,uRam00cea99c);
    uVar17 = __aeabi_dmul((int)(uintptr_t)uVar17, uVar9, (int)(uintptr_t)uVar17, uVar9);
    __aeabi_dadd((int)(uintptr_t)uVar16, (int)((uint64_t)uVar16 >> 0x20),(int)(uintptr_t)uVar17,
                 (int)((uint64_t)uVar17 >> 0x20));
    stub_func_0x00642538();
    uVar8 = __aeabi_d2f();
    uVar8 = __fb(__asf(uVar8) / __asf(uRam00cea9a0));
    uVar8 = __fb(__asf(uVar8) / __asf(uRam00cea9a4));
    uVar8 = __fb(__asf(uVar8) - __asf(uRam00cea9a8));
    iVar2 = (__asf(uVar8) > __asf(uRam00cea9ac));
    if (iVar2 == 0) {
      __fb(__asf(uVar8) * __asf(uRam00cea9a0));
      iVar2 = __aeabi_f2iz();
    }
    else {
      iVar2 = 1000;
    }
    fld_0x250_i32() = iVar2 + iVar4;
  }
  uVar9 = *(uint32_t *)(uintptr_t)(iVar10 + 0x84);
  uVar8 = __fb(__asf(*(uint32_t *)(uintptr_t)(iVar10 + 0x7c)) * __asf(*(uint32_t *)(uintptr_t)(iVar10 + 0x7c)));
  uVar9 = __fb(__asf(uVar9) * __asf(uVar9));
  __fb(__asf(uVar8) + __asf(uVar9));
  uVar8 = stub_func_0x00642544();
  uStack_98 = __fb(__asf(uVar8) + __asf(uRam00cea9a0));
  iVar2 = (__asf(uStack_98) > __asf(uRam00cea9b0));
  if (iVar2 != 0) {
    uStack_98 = uRam00cea9b0;
  }
  __fb(__asf(*(uint32_t *)(uintptr_t)(iVar10 + 0xc)) * __asf(uRam00cea9b4));
  uVar16 = __aeabi_f2d();
  stub_func_0x0064255c();
  iVar2 = __aeabi_d2f();
  iVar2 = iVar2 + -0x80000000;
  stub_func_0x00642568((int)(uintptr_t)uVar16, (int)((uint64_t)uVar16 >> 0x20));
  iVar4 = __aeabi_d2f();
  iVar4 = iVar4 + -0x80000000;
  uVar11 = *(uint32_t *)(uintptr_t)(iVar10 + 0x80);
  uVar8 = __fb(__asf(iVar2) * __asf(iVar2));
  uVar9 = __fb(__asf(uVar11) * __asf(uVar11));
  uVar5 = __fb(__asf(iVar4) * __asf(iVar4));
  uVar8 = __fb(__asf(uVar8) + __asf(uVar9));
  __fb(__asf(uVar8) + __asf(uVar5));
  uVar8 = stub_func_0x00642544();
  iVar6 = (__asf(uVar8) > __asf(uRam00cea9b8));
  if (iVar6 == 0) {
    uStack_9c = 0;
    uStack_a0 = 0;
    uStack_a4 = 0;
  }
  else {
    uVar8 = __fb(__asf(0x3f800000) / __asf(uVar8));
    uStack_a4 = __fb(__asf(iVar2) * __asf(uVar8));
    uStack_a0 = __fb(__asf(uVar11) * __asf(uVar8));
    uStack_9c = __fb(__asf(iVar4) * __asf(uVar8));
  }
  piVar7 = (int *)(uintptr_t)ClientActor::getPosition();
  iVar6 = fld_0x24c_i32() - *piVar7;
  iVar4 = fld_0x254_i32() - piVar7[2];
  uVar8 = __fb((float)(int32_t)__w32(iVar6));
  uVar9 = __fb((float)(int32_t)__w32(fld_0x250_i32() - piVar7[1]));
  uVar5 = __fb((float)(int32_t)__w32(iVar4));
  uStack_64 = uVar8;
  uStack_60 = uVar9;
  uStack_5c = uVar5;
  uVar11 = __fb(__asf(uVar9) * __asf(uVar9));
  uVar8 = __fb(__asf(uVar8) * __asf(uVar8));
  uVar8 = __fb(__asf(uVar8) + __asf(uVar11));
  uVar5 = __fb(__asf(uVar5) * __asf(uVar5));
  __fb(__asf(uVar8) + __asf(uVar5));
  uVar8 = stub_func_0x00642544();
  iVar2 = (__asf(uVar8) > __asf(uRam00cea9b8));
  if (iVar2 == 0) {
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
  }
  else {
    uVar8 = __fb(__asf(0x3f800000) / __asf(uVar8));
    uStack_64 = __fb(__asf(uVar8) * __asf(uStack_64));
    uStack_60 = __fb(__asf(uVar8) * __asf(uStack_60));
    uStack_5c = __fb(__asf(uVar8) * __asf(uStack_5c));
  }
  uVar16 = __db((double)(int32_t)__w32(iVar6));
  uVar8 = (uint32_t)((uint64_t)uVar16 >> 0x20);
  uVar17 = __db((double)(int32_t)__w32(iVar4));
  uVar16 = __aeabi_dmul((int)(uintptr_t)uVar16, uVar8, (int)(uintptr_t)uVar16, uVar8);
  uVar17 = __db(__asd((int)(uintptr_t)uVar17) * __asd((int)((uint64_t)uVar17 >> 0x20)));
  __aeabi_dadd((int)(uintptr_t)uVar16, (int)((uint64_t)uVar16 >> 0x20),(int)(uintptr_t)uVar17,
               (int)((uint64_t)uVar17 >> 0x20));
  stub_func_0x00642538();
  uVar8 = __aeabi_d2f();
  uVar8 = __fb(__asf(uVar9) / __asf(uVar8));
  iVar2 = (__asf(uVar8) < __asf(uRam00cea9bc));
  if (iVar2 == 0) {
    iVar2 = (__asf(uVar8) > __asf(uRam00cea9a8));
    if (iVar2 == 0) {
      uVar8 = __fb(__asf(uVar8) * __asf(uRam00cea9ac));
    }
    else {
      uVar8 = uRam00cead38;
    }
  }
  else {
    uVar8 = uRam00cead24;
  }
  uVar8 = __fb(__asf(uVar8) + __asf(*(uint32_t *)(uintptr_t)(iVar10 + 0x80)));
  *(uint32_t *)(uintptr_t)(iVar10 + 0x80) = uVar8;
  uVar8 = WrapAngleTo180(*(uint32_t *)(uintptr_t)(iVar10 + 0xc));
  *(uint32_t *)(uintptr_t)(iVar10 + 0xc) = uVar8;
  Direction2PitchYaw(&uStack_7c, 0, &uStack_64);
  __fb(__asf(uStack_7c) - __asf(*(uint32_t *)(uintptr_t)(iVar10 + 0xc)));
  uVar8 = WrapAngleTo180();
  iVar2 = (__asf(uVar8) < __asf(uRam00cea9c0));
  if (iVar2 == 0) {
    iVar2 = (__asf(uVar8) > __asf(uRam00cea9c4));
    if (iVar2 != 0) {
      uVar8 = uRam00cea9c4;
    }
  }
  else {
    uVar8 = uRam00cead20;
  }
  uVar9 = __fb(__asf(uStack_a4) * __asf(uStack_64));
  uVar5 = __fb(__asf(uStack_a0) * __asf(uStack_60));
  uVar9 = __fb(__asf(uVar9) + __asf(uVar5));
  uVar5 = __fb(__asf(uStack_9c) * __asf(uStack_5c));
  uVar9 = __fb(__asf(uVar9) + __asf(uVar5));
  uVar9 = __fb(__asf(uVar9) + __asf(0x3f000000));
  uStack_90 = __fb(__asf(uVar9) / __asf(0x3fc00000));
  iVar2 = (__asf(uStack_90) < __asf(0));
  if (iVar2 != 0) {
    uStack_90 = 0;
  }
  uVar9 = __fb(__asf(fld_0x258_u32()) * __asf(uRam00cea9c8));
  fld_0x258_u32() = uVar9;
  uVar5 = *(uint32_t *)(uintptr_t)(iVar10 + 0x84);
  uVar9 = __fb(__asf(*(uint32_t *)(uintptr_t)(iVar10 + 0x7c)) * __asf(*(uint32_t *)(uintptr_t)(iVar10 + 0x7c)));
  uVar5 = __fb(__asf(uVar5) * __asf(uVar5));
  __fb(__asf(uVar9) + __asf(uVar5));
  uVar9 = stub_func_0x00642544();
  uVar9 = __fb(__asf(uVar9) + __asf(uRam00cea9a0));
  iVar2 = (__asf(uVar9) > __asf(uRam00cea9b0));
  if (iVar2 == 0) {
    uVar5 = __fb(__asf(uRam00cea9cc) / __asf(uVar9));
  }
  else {
    uVar5 = uRam00cead28;
  }
  if (b1 == 0) {
    uVar9 = __fb(__asf(uVar5) / __asf(uVar9));
    uVar8 = __fb(__asf(uVar9) * __asf(uVar8));
    uVar8 = __fb(__asf(uVar8) + __asf(0));
    fld_0x258_u32() = uVar8;
  }
  else {
    uVar9 = __fb(__asf(uVar5) / __asf(uVar9));
    uVar8 = __fb(__asf(uVar9) * __asf(uVar8));
    uVar9 = __fb(__asf(uVar8) + __asf(fld_0x258_u32()));
    uVar8 = uRam00cea9d0;
    fld_0x258_u32() = uVar9;
    uVar8 = __fb(__asf(uVar9) * __asf(uVar8));
  }
  uVar9 = __fb(__asf(*(uint32_t *)(uintptr_t)(iVar10 + 0xc)) + __asf(uVar8));
  uVar8 = uRam00cea9a0;
  *(uint32_t *)(uintptr_t)(iVar10 + 0xc) = uVar9;
  uVar8 = __fb(__asf(uStack_98) + __asf(uVar8));
  uVar8 = __fb(__asf(uRam00cea9d4) / __asf(uVar8));
  piVar7 = __ptr<int *>(fld_0xa8_u32());
  iVar2 = *piVar7;
  uVar9 = __fb(__asf(uVar8) * __asf(uStack_90));
  uVar8 = __fb(__asf(0x3f800000) - __asf(uVar8));
  uVar8 = __fb(__asf(uVar9) + __asf(uVar8));
  uVar8 = __fb(__asf(uVar8) * __asf(uRam00cea9d8));
  ((FnPtr_t)(*(void **)(uintptr_t)(iVar2 + 0x38)))(piVar7,0,0x3f800000,uVar8);
  if (fld_0x25c_i8() == '\0') {
    ((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0xa8_u32()) + 0x4c)))(__ptr<int *>(fld_0xa8_u32()),iVar10 + 0x7c);
  }
  else {
    piVar7 = __ptr<int *>(fld_0xa8_u32());
    pcVar13 = (decltype(pcVar13))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*piVar7 + 0x4c));
    uVar8 = __fb(__asf(*(uint32_t *)(uintptr_t)(iVar10 + 0x80)) * __asf(uRam00cea9c8));
    uVar9 = __fb(__asf(*(uint32_t *)(uintptr_t)(iVar10 + 0x84)) * __asf(uRam00cea9c8));
    uStack_64 = __fb(__asf(*(uint32_t *)(uintptr_t)(iVar10 + 0x7c)) * __asf(uRam00cea9c8));
    uStack_60 = uVar8;
    uStack_5c = uVar9;
    (*pcVar13)(piVar7,&uStack_64);
  }
  uVar15 = *(uint32_t *)(uintptr_t)(iVar10 + 0x7c);
  uVar14 = *(uint32_t *)(uintptr_t)(iVar10 + 0x80);
  uVar11 = *(uint32_t *)(uintptr_t)(iVar10 + 0x84);
  uVar8 = __fb(__asf(uVar15) * __asf(uVar15));
  uVar9 = __fb(__asf(uVar14) * __asf(uVar14));
  uVar5 = __fb(__asf(uVar11) * __asf(uVar11));
  uVar8 = __fb(__asf(uVar8) + __asf(uVar9));
  __fb(__asf(uVar8) + __asf(uVar5));
  uVar8 = stub_func_0x00642544();
  iVar2 = (__asf(uVar8) > __asf(uRam00cead10));
  if (iVar2 == 0) {
    uVar5 = 0;
    uVar9 = 0;
    uVar8 = 0;
  }
  else {
    uVar5 = __fb(__asf(0x3f800000) / __asf(uVar8));
    uVar8 = __fb(__asf(uVar15) * __asf(uVar5));
    uVar9 = __fb(__asf(uVar14) * __asf(uVar5));
    uVar5 = __fb(__asf(uVar11) * __asf(uVar5));
  }
  uVar8 = __fb(__asf(uStack_a4) * __asf(uVar8));
  uVar9 = __fb(__asf(uStack_a0) * __asf(uVar9));
  uVar8 = __fb(__asf(uVar8) + __asf(uVar9));
  uVar9 = __fb(__asf(uStack_9c) * __asf(uVar5));
  uVar8 = __fb(__asf(uVar8) + __asf(uVar9));
  uVar8 = __fb(__asf(uVar8) + __asf(0x3f800000));
  uVar8 = __fb(__asf(uVar8) * __asf(0x3f000000));
  uVar8 = __fb(__asf(uVar8) * __asf(uRam00cead14));
  uVar8 = __fb(__asf(uVar8) + __asf(uRam00cead18));
  iVar2 = fld_0xa8_i32();
  uVar9 = __fb(__asf(*(uint32_t *)(uintptr_t)(iVar2 + 0x7c)) * __asf(uVar8));
  *(uint32_t *)(uintptr_t)(iVar2 + 0x7c) = uVar9;
  iVar2 = fld_0xa8_i32();
  uVar8 = __fb(__asf(*(uint32_t *)(uintptr_t)(iVar2 + 0x84)) * __asf(uVar8));
  *(uint32_t *)(uintptr_t)(iVar2 + 0x84) = uVar8;
  iVar2 = fld_0xa8_i32();
  uVar8 = __fb(__asf(*(uint32_t *)(uintptr_t)(iVar2 + 0x80)) * __asf(uRam00cead1c));
  *(uint32_t *)(uintptr_t)(iVar2 + 0x80) = uVar8;
  uStack_7c = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  ((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0xa8_u32()) + 0x18)))(__ptr<int *>(fld_0xa8_u32()),&uStack_7c);
  uVar1 = destroyBlocksInBox((uintptr_t)(&uStack_7c));
  fld_0x25c_u8() = uVar1;
  iStack_88 = fld_0x260_i32();
  if (iStack_88 == 0) {
    fld_0x260_u32() = 3;
    iStack_84 = iStack_88;
    iStack_80 = iStack_88;
    ((World*)(uintptr_t)(fld_0x90_u32()))->getActorsInBoxExclude((uintptr_t)(&iStack_88),(uintptr_t)(&uStack_7c),(uintptr_t)(this));
    if (((iStack_84 - iStack_88 )>> 2) != 0) {
      uVar12 = 0;
      do {
        stub_func_0x0064240c(&uStack_64, 0, 0x3c);
        uStack_60 = __fb((float)(int32_t)__w32((int)*(short *)(uintptr_t)(fld_0x268_i32() + 0x116)));
        iVar2 = ((World*)(uintptr_t)(fld_0x90_u32()))->isExtremityMode();
        if (iVar2 != 0) {
          iVar10 = fld_0x268_i32();
          uVar8 = *(uint32_t *)(uintptr_t)(iVar10 + 0x120);
          iVar2 = (__asf(uVar8) > __asf(0));
          if (iVar2 != 0) {
            uVar9 = __fb((float)(int32_t)__w32((int)*(short *)(uintptr_t)(iVar10 + 0x116)));
            uStack_60 = __fb(__asf(uVar8) * __asf(uVar9));
          }
        }
        uStack_50 = uRam00cead2c;
        piVar7 = (decltype(piVar7))(uintptr_t)(*(int **)(uintptr_t)(uVar12 * 4 + iStack_88));
        ((FnPtr_t)(*(void **)(uintptr_t)(*piVar7 + 0x70)))(piVar7,&uStack_64,this);
        uVar12 = uVar12 + 1;
      } while (uVar12 < (uint)(((iStack_84 - iStack_88 )>> 2)));
    }
    if (iStack_88 != 0) {
      ::operator delete((void *)(uintptr_t)0);
    }
    iStack_88 = fld_0x260_i32();
  }
  fld_0x260_i32() = iStack_88 + -1;
}

// ---- setNewTarget @ 00cead40  (_ZN11ActorDragon12setNewTargetEv)
void ActorDragon::setNewTarget() {
  int iVar1;
  int iVar2;
  int *piVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  uint64_t uVar6;
  uint64_t uVar7;
  uint64_t uVar8;

  iVar1 = GenRandomInt(2);
  if (iVar1 == 0) {
    ((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0xa8)))();
    iVar1 = stub_ClientActorMgr_selectRandomPlayer();
    uVar5 = *(uint32_t *)(uintptr_t)(fld_0x268_i32() + 0x140);
    if (iVar1 != 0) {
      uVar6 = ClientActor::getSquareDistToActor(iVar1);
      uVar5 = __fb((float)(int32_t)__w32(uVar5));
      __fb(__asf(uVar5) * __asf(uRam00ceaed0));
      uVar7 = __aeabi_f2d();
      uVar5 = (uint32_t)((uint64_t)uVar7 >> 0x20);
      uVar7 = __aeabi_dmul((int)(uintptr_t)uVar7, uVar5, (int)(uintptr_t)uVar7, uVar5);
      iVar2 = __aeabi_dcmplt((int)(uintptr_t)uVar6, (int)((uint64_t)uVar6 >> 0x20),(int)(uintptr_t)uVar7,
                             (int)((uint64_t)uVar7 >> 0x20));
      if (iVar2 != 0) {
        ClientActor::setToAttackTarget(iVar1);
      }
    }
  }
  ClientActor::setToAttackTarget(0);
  do {
    iVar2 = fld_0x244_i32();
    iVar1 = GenRandomInt_2(uRam00ceaed4, uRam00ceaed8);
    iVar2 = iVar2 + iVar1;
    iVar1 = 200;
    if ((199 < iVar2) && (iVar1 = iVar2, 25500u < iVar2)) {
      iVar1 = iRam00ceaedc;
    }
    fld_0x250_i32() = iVar1;
    iVar2 = fld_0x240_i32();
    iVar1 = GenRandomInt_2(uRam00ceaee0, uRam00ceaee4);
    fld_0x24c_i32() = iVar2 + iVar1;
    iVar2 = fld_0x248_i32();
    iVar1 = GenRandomInt_2(uRam00ceaee0, uRam00ceaee4);
    fld_0x254_i32() = iVar2 + iVar1;
    piVar3 = (int *)(uintptr_t)ClientActor::getPosition();
    uVar6 = __db((double)(int32_t)__w32(*piVar3 - fld_0x24c_i32()));
    uVar5 = (uint32_t)((uint64_t)uVar6 >> 0x20);
    uVar7 = __db((double)(int32_t)__w32(piVar3[1] - fld_0x250_i32()));
    uVar4 = (uint32_t)((uint64_t)uVar7 >> 0x20);
    uVar8 = __db((double)(int32_t)__w32(piVar3[2] - fld_0x254_i32()));
    uVar6 = __aeabi_dmul((int)(uintptr_t)uVar6, uVar5, (int)(uintptr_t)uVar6, uVar5);
    uVar7 = __aeabi_dmul((int)(uintptr_t)uVar7, uVar4, (int)(uintptr_t)uVar7, uVar4);
    uVar6 = __aeabi_dadd((int)(uintptr_t)uVar6, (int)((uint64_t)uVar6 >> 0x20),(int)(uintptr_t)uVar7,
                         (int)((uint64_t)uVar7 >> 0x20));
    uVar7 = __db(__asd((int)(uintptr_t)uVar8) * __asd((int)((uint64_t)uVar8 >> 0x20)));
    __aeabi_dadd((int)(uintptr_t)uVar6, (int)((uint64_t)uVar6 >> 0x20),(int)(uintptr_t)uVar7,
                 (int)((uint64_t)uVar7 >> 0x20));
    stub_func_0x00642538();
    uVar5 = __aeabi_d2f();
    iVar1 = (__asf(uVar5) > __asf(uRam00ceaee8));
  } while (iVar1 == 0);
}

// ---- setAIState @ 00ceaeec  (_ZN11ActorDragon10setAIStateEi)
void ActorDragon::setAIState(int n1) {
  if (fld_0x230_i32() != n1) {
    fld_0x230_i32() = n1;
    fld_0x234_u32() = 0;
    if (n1 == 1) {
      setNewTarget();
    }
  }
}

