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
#include "ActorGiant.h"
#include "game/ActorLocoMotion.h"
#include "game/ClientActorMgr.h"
#include "game/GameEventQue.h"
#include "game/World.h"
#include "game/WorldManager.h"
#include "gen/game/ActorBody.h"

static_assert(sizeof(ActorGiant) >= 812, "ActorGiant 对象体需覆盖原库 812 字节");

// ---- ~ActorGiant @ 00cf75ac  (_ZN10ActorGiantD2Ev)
ActorGiant::~ActorGiant() {
  int *piVar1;

  piVar1 = (decltype(piVar1))(uintptr_t)(((uintptr_t)this) + 0x8e);
  do {
    if ((int *)(uintptr_t)*piVar1 != (int *)(uintptr_t)0x0) {
      ((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)*piVar1 + 4)))();
      *piVar1 = 0;
    }
    piVar1 = (decltype(piVar1))(uintptr_t)(piVar1 + 1);
  } while ((uintptr_t)(piVar1) != ((uintptr_t)this) + 0x92);
  if ((int *)(uintptr_t)fld_0x2a4_u32() != (int *)(uintptr_t)0x0) {
    ((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x2a4_u32() + 4)))();
    fld_0x2a4_u32() = 0;
  }
}

// ---- ActorGiant @ 00cf7b1c  (_ZN10ActorGiantC1Ev)
ActorGiant::ActorGiant() {
  int iVar1;
  int *piVar2;

  piVar2 = (int *)(uintptr_t)((uintptr_t)iRam00cf7d50);
  fld_0x22c_u32() = 0;
  fld_0x248_u32() = 0;
  fld_0x24c_u32() = 0;
  fld_0x250_u32() = 0;
  fld_0x254_u32() = 0;
  fld_0x258_u32() = 0;
  fld_0x25c_u32() = 0;
  fld_0x260_u32() = 0;
  fld_0x264_u32() = 0;
  fld_0x268_u32() = 0;
  fld_0x26c_u32() = 0;
  fld_0x270_u32() = 0;
  fld_0x274_u32() = 0;
  fld_0x298_u8() = 0;
  fld_0x2b0_u32() = 0;
  fld_0x2b4_u32() = 0;
  fld_0x2b8_u32() = 0;
  fld_0x2bc_u32() = 0;
  fld_0x2c0_u32() = 0;
  fld_0x2c4_u32() = 0;
  fld_0x328_u32() = 0;
  fld_0x2c8_u32() = 0;
  fld_0x2cc_u8() = 0;
  fld_0x2a8_u32() = 0;
  fld_0x2ac_u32() = 0;
  *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00cf7d58) = 0;
  *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00cf7d5c) = 0;
  fld_0x2d0_u32() = 0;
  fld_0x2d4_u32() = 0;
  fld_0x2d8_u32() = 0x3f000000;
  fld_0x2dc_u32() = 1000;
  fld_0x2e0_u32() = 500;
  fld_0x2e4_u32() = 1;
  fld_0x2e8_u32() = 1;
  fld_0x2ec_u32() = 0x40;
  fld_0x2f0_u32() = 100;
  fld_0x2f4_u32() = 0x1e;
  fld_0x2f8_u32() = 0x1e;
  fld_0x2fc_u32() = 0x1e;
  fld_0x300_u32() = 0x1e;
  fld_0x304_u32() = 0x1e;
  fld_0x308_u32() = 0x28;
  fld_0x30c_u32() = 100;
  fld_0x310_u32() = 0x1e;
  fld_0x314_u32() = 0x1e;
  fld_0x318_u32() = 0x28;
  fld_0x31c_u32() = 200;
  fld_0x320_u32() = 600;
  fld_0x324_u8() = 1;
  *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00cf7d60) = 0;
  *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00cf7d64) = 0;
  *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00cf7d68) = 0;
  fld_0x234_u32() = 0;
  fld_0x230_u32() = 0;
  iVar1 = (uintptr_t)::operator new(0x24);
  fld_0x238_u32() = iVar1;
  iVar1 = (uintptr_t)::operator new(0x24);
  fld_0x23c_u32() = iVar1;
  iVar1 = (uintptr_t)::operator new(0x24);
  fld_0x240_u32() = iVar1;
  iVar1 = (uintptr_t)::operator new(0x24);
  fld_0x244_u32() = iVar1;
  fld_0x29c_u32() = 0x18;
  fld_0x2a0_u32() = 0x40;
  iVar1 = (uintptr_t)::operator new(0x24);
  fld_0x2a4_u32() = iVar1;
}

// ---- save @ 00cfb1fc  (_ZN10ActorGiant4saveERN11flatbuffers17FlatBufferBuilderE)
void ActorGiant::save(uintptr_t p1) {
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
  iVar2 = stub_FBSave_CreateActorGiant(__b_p1, uVar1, *__ptr<uint32_t *>(fld_0x328_u32()), *(uint32_t *)(uintptr_t)(fld_0xb0_i32() + 8), fld_0x22c_u32())
  ;
  *(uint8_t *)(uintptr_t)(__b_p1 + 0x20) = 1;
  puVar5 = (decltype(puVar5))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 0xc));
  puVar3 = (decltype(puVar3))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 8));
  iVar4 = *(int *)(uintptr_t)(__b_p1 + 4);
  puVar7 = (decltype(puVar7))(uintptr_t)(puVar3 + (iVar4 - (int)(uintptr_t)puVar5));
  if (iVar2 == 0) goto LAB_00cfb24e;
  if (*(uint *)(uintptr_t)(__b_p1 + 0x30) < 4) {
    *(uint32_t *)(uintptr_t)(__b_p1 + 0x30) = 4;
  }
  uVar8 = -(int)(uintptr_t)puVar7 & 3;
  if ((uint)(uintptr_t)((int)(uintptr_t)puVar5 - (int)(uintptr_t)puVar3) < uVar8) {
    stub_vector_downward_reallocate(__b_p1 + 4, uVar8);
    puVar5 = (uint8_t *)(uintptr_t)(*(int *)(uintptr_t)(__b_p1 + 0xc) - uVar8);
    *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = (uint8_t *)(uintptr_t)(puVar5);
LAB_00cfb2c4:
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
    if (uVar8 != 0) goto LAB_00cfb2c4;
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
LAB_00cfb24e:
  if (*(int *)(uintptr_t)(__b_p1 + 0x30) == 0) {
    *(uint32_t *)(uintptr_t)(__b_p1 + 0x30) = 1;
  }
  if (puVar3 == puVar5) {
    stub_vector_downward_reallocate(__b_p1 + 4, 1);
    puVar5 = (decltype(puVar5))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 0xc));
  }
  *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = puVar5 + -1;
  puVar5[-1] = 0x24;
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

// ---- load @ 00cf7f60  (_ZN10ActorGiant4loadEPKvi)
void ActorGiant::load(uintptr_t p1, int n2) {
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
    uVar1 = __fb(__asf(*(uint32_t *)(uintptr_t)(iVar2 + 8)) * __asf(uRam00cf7fec));
    *(uint32_t *)(uintptr_t)(iVar2 + 8) = uVar1;
  }
  uVar1 = 0;
  if ((10 < *(uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0))) &&
     (uVar3 = (uint)((uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[5], uVar3 != 0)) {
    uVar1 = *(uint32_t *)(uintptr_t)((intptr_t)__b_p1 + uVar3);
  }
  fld_0x22c_u32() = uVar1;
}

// ---- enterWorld @ 00cf8928  (_ZN10ActorGiant10enterWorldEP5World)
void ActorGiant::enterWorld(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;
  int iVar2;
  uint32_t uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint32_t uVar8;
  int iStack_2c;
  int iStack_28;
  int iStack_24;

  ActorBoss::enterWorld((uintptr_t)this);
  if (fld_0x94_u16() < 2) {
    iVar6 = fld_0x2e0_i32() + 600;
  }
  else {
    iVar6 = fld_0x2e0_i32() + iRam00cf8a44;
  }
  fld_0x2e0_i32() = iVar6;
  stub_LivingAttrib_addBuff(fld_0xb0_u32(), 0xce, 2, 0xffffffff, 0);
  stub_LivingAttrib_addBuff(fld_0xb0_u32(), 0xcf, 2, 0xffffffff, 0);
  stub_LivingAttrib_addBuff(fld_0xb0_u32(), 0xd0, 2, 0xffffffff, 0);
  uVar8 = **(uint32_t **)(uintptr_t)((uintptr_t)iRam00cf8a48);
  piVar1 = (int *)(uintptr_t)ClientActor::getPosition();
  iVar7 = *piVar1;
  iVar6 = __idiv(iVar7, 100);
  iVar4 = piVar1[1];
  iVar2 = __idiv(iVar4, 100);
  iVar5 = piVar1[2];
  iStack_24 = __idiv(iVar5, 100);
  iStack_24 = iStack_24 + (((iStack_24 * -100 + iVar5 )>> 0x1f));
  iStack_2c = iVar6 + (((iVar7 + iVar6 * -100 )>> 0x1f));
  iStack_28 = iVar2 + (((iVar2 * -100 + iVar4 )>> 0x1f));
  uVar3 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0xac)))());
  ((WorldManager*)(uintptr_t)(uVar8))->addBossPoint((uintptr_t)(&iStack_2c),(int)(uVar3));
  iVar6 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 8)))());
  if (iVar6 == 0) {
    placeTotem();
  }
}

// ---- tick @ 00cfa7dc  (_ZN10ActorGiant4tickEv)
void ActorGiant::tick() {
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  uint32_t uVar4;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int iVar5;
  int iVar6;
  uint32_t uVar7;
  int *piVar8;
  int iVar9;
  FnPtr_t pcVar10;
  bool bVar11;
  uint64_t uVar12;
  uint64_t uVar13;
  uint64_t uVar14;
  uint8_t auStack_128 [260];

  ClientLiving::tick();
  iVar9 = (uintptr_t)iRam00cfab58;
  iVar1 = (uintptr_t)(this->isDead());
  if (iVar1 != 0) {
  }
  uVar2 = __fb((float)(int32_t)__w32(*(uint32_t *)(uintptr_t)(fld_0x328_u32() + 0x140)));
  uVar2 = __fb(__asf(uVar2) * __asf(uRam00cfab5c));
  uVar12 = ClientActor::getSquareDistToActor(**(uint32_t **)(uintptr_t)(iVar9 + iRam00cfab60));
  __fb(__asf(uVar2) * __asf(uVar2));
  uVar13 = __aeabi_f2d();
  iVar3 = __aeabi_dcmplt((int)(uintptr_t)uVar12, (int)((uint64_t)uVar12 >> 0x20),(int)(uintptr_t)uVar13,
                         (int)((uint64_t)uVar13 >> 0x20));
  iVar1 = iRam00cfab64;
  bVar11 = iVar3 != 0;
  if (*(char *)(uintptr_t)((int)((uintptr_t)this) + iRam00cfab64) == '\0') {
    if (bVar11) {
      ((GameEventQue*)(uintptr_t)(**(uint32_t **)(uintptr_t)(iVar9 + iRam00cfaf1c)))->postBossState((int)(*(uint32_t *)(uintptr_t)fld_0x328_u32()),(int)(0xfffffffe));
      iVar3 = iRam00cfaf30;
      fld_0x2d4_u32() = iRam00cfaf30;
      *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iVar1) = 1;
      goto LAB_00cfa86e;
    }
LAB_00cfa960:
    *(bool *)(uintptr_t)((int)((uintptr_t)this) + iRam00cfab64) = bVar11;
  }
  else {
    if (!bVar11) {
      ((GameEventQue*)(uintptr_t)(**(uint32_t **)(uintptr_t)(iVar9 + iRam00cfaf1c)))->postBossState((int)(*(uint32_t *)(uintptr_t)fld_0x328_u32()),(int)(0xffffffff));
      goto LAB_00cfa960;
    }
    iVar3 = fld_0x2d4_u32();
LAB_00cfa86e:
    iVar5 = fld_0xb0_u32();
    iVar6 = *(int *)(uintptr_t)(iVar5 + 8);
    iVar1 = (__asf(iVar6) == __asf(iVar3));
    if (iVar1 == 0) {
      fld_0x2d4_u32() = iVar6;
      uVar4 = **(uint32_t **)(uintptr_t)(iVar9 + iRam00cfab68);
      uVar7 = *(uint32_t *)(uintptr_t)fld_0x328_u32();
      uVar2 = ((int32_t)__asf(*(uint32_t *)(uintptr_t)(iVar5 + 8)));
      ((GameEventQue*)(uintptr_t)(uVar4))->postBossState((int)(uVar7),(int)(uVar2));
    }
  }
  iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 8)))());
  if (iVar1 != 0) {
  }
  uVar2 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0xa8)))());
  fld_0x2ac_u32() = fld_0x2ac_u32() + 1;
  uVar7 = *(uint32_t *)(uintptr_t)(fld_0xb0_u32() + 8);
  uVar4 = stub_ActorAttrib_getMaxHP(fld_0xb0_u32());
  uVar4 = __fb(__asf(uVar7) / __asf(uVar4));
  iVar1 = (__asf(uVar4) < __asf(fld_0x2d8_u32()));
  if (iVar1 == 0) {
    iVar3 = (__asf(uVar4) >= __asf(0x3f800000));
    iVar1 = iRam00cfab6c;
    if ((iVar3 != 0) && (*(char *)(uintptr_t)((int)((uintptr_t)this) + iRam00cfab6c) != '\0')) {
      stub_LivingAttrib_removeBuff(fld_0xb0_u32(), 0xce, 1, 0);
      stub_LivingAttrib_removeBuff(fld_0xb0_u32(), 0xcf, 1, 0);
      stub_LivingAttrib_removeBuff(fld_0xb0_u32(), 0xd0, 1, 0);
      stub_LivingAttrib_addBuff(fld_0xb0_u32(), 0xce, 2, 0xffffffff, 0);
      stub_LivingAttrib_addBuff(fld_0xb0_u32(), 0xcf, 2, 0xffffffff, 0);
      stub_LivingAttrib_addBuff(fld_0xb0_u32(), 0xd0, 2, 0xffffffff, 0);
      ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x124)))(this,**(uint32_t **)(uintptr_t)(iVar9 + iRam00cfab74),1);
      ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x128)))(this,**(uint32_t **)(uintptr_t)(iVar9 + iRam00cfab78),1);
      stub_func_0x00642448(auStack_128, (uintptr_t)iRam00cfab80, **(uint32_t **)(uintptr_t)(iVar9 + iRam00cfab7c));
      this->changeBodyTex((uintptr_t)(auStack_128), (uintptr_t)((uintptr_t)iRam00cfab84), (bool)(1));
      fld_0x324_u8() = 1;
      *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iVar1) = 0;
      *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00cfab88) = 0;
      if ((char)fld_0x298_u32() == '\0') {
        removeTotem();
      }
      placeTotem();
    }
  }
  else if (*(char *)(uintptr_t)((int)((uintptr_t)this) + iRam00cfab6c) == '\0') {
    if (*(char *)(uintptr_t)((int)((uintptr_t)this) + iRam00cfaf20) == '\0') {
      stub_LivingAttrib_removeBuff(fld_0xb0_u32(), 0xce, 1, 0);
      stub_LivingAttrib_removeBuff(fld_0xb0_u32(), 0xcf, 1, 0);
      stub_LivingAttrib_removeBuff(fld_0xb0_u32(), 0xd0, 1, 0);
      stub_LivingAttrib_addBuff(fld_0xb0_u32(), 0xce, 3, 0xffffffff, 0);
      stub_LivingAttrib_addBuff(fld_0xb0_u32(), 0xcf, 3, 0xffffffff, 0);
      stub_LivingAttrib_addBuff(fld_0xb0_u32(), 0xd0, 3, 0xffffffff, 0);
      ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x128)))(this,**(uint32_t **)(uintptr_t)(iVar9 + iRam00cfaf38),1);
      ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x124)))(this,**(uint32_t **)(uintptr_t)(iVar9 + iRam00cfaf3c),1);
    }
    *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00cfaf24) = 1;
  }
  checkTotemState();
  iVar1 = fld_0x2a8_u32();
  if (iVar1 == 0) {
    if (fld_0x2ac_u32() == 1) {
      stub_ActorBody_setCurAnim(fld_0x70_u32(), 0x40, 0);
      uVar2 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0x20)))());
      uVar4 = ClientActor::getPosition();
      stub_EffectManager_playSound_2(uVar2, uVar4, **(uint32_t **)(uintptr_t)(iVar9 + iRam00cfaf40), 0x3f800000, 0x3f800000, 6, 0xffffffff);
    }
    if (fld_0x2ac_u32() < 100) {
    }
    iVar1 = *(int *)(uintptr_t)(fld_0x328_u32() + 0x140);
    uVar4 = ClientActor::getPosition();
    iVar1 = ((ClientActorMgr*)(uintptr_t)(uVar2))->selectNearPlayer((uintptr_t)(uVar4),(int)(iVar1 * 100),(uintptr_t)(0),(uintptr_t)(0));
    if (iVar1 == 0) {
    }
    setAIState(0xe);
    ((GameEventQue*)(uintptr_t)(**(uint32_t **)(uintptr_t)(iVar9 + iRam00cfab68)))->postGameDialogue((int)(uRam00cfab70));
  }
  if (iVar1 == 1) {
    iVar1 = fld_0x2ac_u32();
    if (iVar1 < fld_0x2f0_u32()) {
      __idivmod(iVar1, 0x14);
      if (extraout_r1_02 != 0) {
        stub_ActorBody_setCurAnim(fld_0x70_u32(), 0, 0);
      }
LAB_00cfae26:
      iVar1 = findPlayerToAttack();
      if (iVar1 == 0) {
      }
      goto LAB_00cfab46;
    }
    __idivmod(iVar1, 0x14);
    if (extraout_r1_01 == 0) {
      piVar8 = (int *)(uintptr_t)fld_0xb0_u32();
      pcVar10 = (decltype(pcVar10))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*piVar8 + 0x28));
      uVar2 = stub_ActorAttrib_getMaxHP(piVar8);
      uVar2 = __fb(__asf(uVar2) * __asf(uRam00cfaf44));
      (*pcVar10)(piVar8,uVar2);
      __idivmod(fld_0x2ac_u32(), 0x14);
      if (extraout_r1_03 == 0) goto LAB_00cfae26;
    }
    piVar8 = (int *)(uintptr_t)ClientActor::getPosition();
    uVar12 = __db((double)(int32_t)__w32(fld_0x2b0_u32() - *piVar8));
    uVar2 = (uint32_t)((uint64_t)uVar12 >> 0x20);
    uVar13 = __db((double)(int32_t)__w32(fld_0x2b4_u32() - piVar8[1]));
    uVar14 = __db((double)(int32_t)__w32(fld_0x2b8_u32() - piVar8[2]));
    uVar12 = __aeabi_dmul((int)(uintptr_t)uVar12, uVar2, (int)(uintptr_t)uVar12, uVar2);
    uVar13 = __db(__asd((int)(uintptr_t)uVar13) * __asd((int)((uint64_t)uVar13 >> 0x20)));
    uVar12 = __aeabi_dadd((int)(uintptr_t)uVar12, (int)((uint64_t)uVar12 >> 0x20),(int)(uintptr_t)uVar13,
                          (int)((uint64_t)uVar13 >> 0x20));
    uVar13 = __db(__asd((int)(uintptr_t)uVar14) * __asd((int)((uint64_t)uVar14 >> 0x20)));
    __aeabi_dadd((int)(uintptr_t)uVar12, (int)((uint64_t)uVar12 >> 0x20),(int)(uintptr_t)uVar13,
                 (int)((uint64_t)uVar13 >> 0x20));
    stub_func_0x00642538();
    uVar2 = __aeabi_d2f();
    iVar1 = (__asf(uVar2) > __asf(uRam00cfaf34));
    if (iVar1 == 0) {
      stub_ActorBody_setCurAnim(fld_0x70_u32(), 0, 0);
      uVar4 = *(uint32_t *)(uintptr_t)(fld_0xb0_u32() + 8);
      uVar2 = stub_ActorAttrib_getMaxHP(fld_0xb0_u32());
      iVar1 = (__asf(uVar4) == __asf(uVar2));
      if (iVar1 == 0) {
      }
      setAIState(3);
    }
LAB_00cfaeae:
    ClientActor::setToAttackTarget(0);
    fld_0x2bc_u32() = fld_0x2b0_u32();
    fld_0x2c0_u32() = fld_0x2b4_u32();
    fld_0x2c4_u32() = fld_0x2b8_u32();
LAB_00cfac92:
    tickWalk(0);
  }
  if (iVar1 == 3) {
    if (299 < fld_0x2ac_u32()) {
      setAIState(0xe);
    }
    __idivmod(fld_0x2ac_u32(), 0x14);
    if (extraout_r1_00 != 0) {
      piVar8 = (int *)(uintptr_t)ClientActor::getPosition();
      uVar12 = __db((double)(int32_t)__w32(fld_0x2bc_u32() - *piVar8));
      uVar2 = (uint32_t)((uint64_t)uVar12 >> 0x20);
      uVar13 = __db((double)(int32_t)__w32(fld_0x2c0_u32() - piVar8[1]));
      uVar14 = __db((double)(int32_t)__w32(fld_0x2c4_u32() - piVar8[2]));
      uVar12 = __aeabi_dmul((int)(uintptr_t)uVar12, uVar2, (int)(uintptr_t)uVar12, uVar2);
      uVar13 = __db(__asd((int)(uintptr_t)uVar13) * __asd((int)((uint64_t)uVar13 >> 0x20)));
      uVar12 = __aeabi_dadd((int)(uintptr_t)uVar12, (int)((uint64_t)uVar12 >> 0x20),(int)(uintptr_t)uVar13,
                            (int)((uint64_t)uVar13 >> 0x20));
      uVar13 = __db(__asd((int)(uintptr_t)uVar14) * __asd((int)((uint64_t)uVar14 >> 0x20)));
      __aeabi_dadd((int)(uintptr_t)uVar12, (int)((uint64_t)uVar12 >> 0x20),(int)(uintptr_t)uVar13,
                   (int)((uint64_t)uVar13 >> 0x20));
      stub_func_0x00642538();
      uVar2 = __aeabi_d2f();
      iVar1 = (__asf(uVar2) < __asf(uRam00cfaf28));
      if ((((iVar1 != 0) || (iVar1 = (__asf(uVar2) > __asf(uRam00cfaf2c)), iVar1 != 0)) ||
          (*(char *)(uintptr_t)(fld_0xa8_u32() + 0xb4) != '\0')) || (*(char *)(uintptr_t)(fld_0xa8_u32() + 0xb5) != '\0')) {
        randomTarget();
      }
      goto LAB_00cfac92;
    }
  }
  else {
    if (iVar1 == 4) {
      tickAttack();
    }
    if (iVar1 == 5) {
      tickAttackGround();
    }
    if (iVar1 == 6) {
      tickAttackAir();
    }
    if (iVar1 == 7) {
      tickAttackCombo();
    }
    if (iVar1 == 8) {
      tickAttackLaser(0, 1);
    }
    if (iVar1 == 9) {
      tickAttackRockwave(0, 1);
    }
    if (iVar1 == 10) {
      tickAttackRevengeroar();
    }
    if (iVar1 == 0xd) {
      tickStun();
    }
    if (iVar1 != 0xe) {
    }
    piVar8 = (int *)(uintptr_t)ClientActor::getPosition();
    uVar12 = __db((double)(int32_t)__w32(*piVar8 - fld_0x2b0_u32()));
    uVar2 = (uint32_t)((uint64_t)uVar12 >> 0x20);
    uVar13 = __db((double)(int32_t)__w32(piVar8[1] - fld_0x2b4_u32()));
    uVar14 = __db((double)(int32_t)__w32(piVar8[2] - fld_0x2b8_u32()));
    uVar12 = __aeabi_dmul((int)(uintptr_t)uVar12, uVar2, (int)(uintptr_t)uVar12, uVar2);
    uVar13 = __db(__asd((int)(uintptr_t)uVar13) * __asd((int)((uint64_t)uVar13 >> 0x20)));
    uVar12 = __aeabi_dadd((int)(uintptr_t)uVar12, (int)((uint64_t)uVar12 >> 0x20),(int)(uintptr_t)uVar13,
                          (int)((uint64_t)uVar13 >> 0x20));
    uVar13 = __db(__asd((int)(uintptr_t)uVar14) * __asd((int)((uint64_t)uVar14 >> 0x20)));
    __aeabi_dadd((int)(uintptr_t)uVar12, (int)((uint64_t)uVar12 >> 0x20),(int)(uintptr_t)uVar13,
                 (int)((uint64_t)uVar13 >> 0x20));
    stub_func_0x00642538();
    uVar2 = __aeabi_d2f();
    iVar1 = (__asf(uVar2) > __asf(uRam00cfab8c));
    if (iVar1 != 0) goto LAB_00cfaeae;
    if (0x3b < fld_0x2ac_u32()) {
      setAIState(3);
      fld_0x234_u32() = 0;
      setTransformState(0);
    }
    __idivmod(fld_0x2ac_u32(), 0x14);
    if (extraout_r1 != 0) {
      stub_ActorBody_setCurAnim(fld_0x70_u32(), 0, 0);
    }
  }
  iVar1 = findPlayerToAttack();
  if (iVar1 == 0) {
    uVar4 = *(uint32_t *)(uintptr_t)(fld_0xb0_u32() + 8);
    uVar2 = stub_ActorAttrib_getMaxHP(fld_0xb0_u32());
    iVar1 = (__asf(uVar4) < __asf(uVar2));
    if (iVar1 == 0) {
    }
    setAIState(1);
  }
LAB_00cfab46:
  ClientActor::setToAttackTarget((uintptr_t)this);
  setAIState(4);
}

// ---- attackedFrom @ 00cf7668  (_ZN10ActorGiant12attackedFromER13OneAttackDataP11ClientActor)
uint32_t ActorGiant::attackedFrom(uintptr_t p1, uintptr_t p2) {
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
      stub_EffectManager_playSound_2(uVar2, uVar3, (uintptr_t)iRam00cf76d0, 0x3f800000, 0x3f800000, 6, 0xffffffff);
      return iVar1;
    }
  }
  return 0;
}

// ---- onClear @ 00cf7990  (_ZN10ActorGiant7onClearEv)
void ActorGiant::onClear() {
  int iVar1;
  int iVar2;
  uint32_t uVar3;
  int iVar4;
  int iVar5;
  FnPtr_t pcVar6;
  int iVar7;
  uint32_t uVar8;
  int *piVar9;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;

  ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x124)))(this,**(uint32_t **)(uintptr_t)((uintptr_t)iRam00cf7b08),1);
  iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 8)))());
  if (iVar1 == 0) {
    iVar7 = fld_0x2b0_u32();
    iVar1 = __idiv(iVar7, 100);
    iVar4 = fld_0x2b4_u32();
    iVar2 = __idiv(iVar4, 100);
    iVar5 = fld_0x2b8_u32();
    iStack_30 = __idiv(iVar5, 100);
    iStack_30 = iStack_30 + (((iStack_30 * -100 + iVar5 )>> 0x1f));
    iStack_34 = iVar2 + (((iVar2 * -100 + iVar4 )>> 0x1f)) + 1;
    iStack_38 = iVar1 + (((iVar7 + iVar1 * -100 )>> 0x1f));
    iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0x28)))((int *)(uintptr_t)fld_0x90_u32(),&iStack_38));
    piVar9 = (int *)(uintptr_t)fld_0x2a4_u32();
    pcVar6 = (decltype(pcVar6))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*piVar9 + 8));
    uVar3 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0xb0)))());
    (*pcVar6)(piVar9,uVar3,iVar1 + 0x106,&iStack_38);
    iStack_2c = iStack_38;
    iStack_28 = iStack_34 + 3;
    iStack_24 = iStack_30;
    ((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0x44)))((int *)(uintptr_t)fld_0x90_u32(),&iStack_2c,uRam00cf7b0c,8,2,0);
    uVar8 = **(uint32_t **)(uintptr_t)((uintptr_t)iRam00cf7b10);
    uVar3 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0xac)))());
    iVar1 = stub_WorldManager_getMapData(uVar8, uVar3, 0);
    if ((iVar1 != 0) && (*(int *)(uintptr_t)(iVar1 + 0x38) != *(int *)(uintptr_t)(iVar1 + 0x3c))) {
      *(int *)(uintptr_t)(iVar1 + 0x3c) = *(int *)(uintptr_t)(iVar1 + 0x38);
    }
    iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0x18)))());
    if ((iVar1 != 0) &&
       (iVar1 = __dynamic_cast(iVar1, *(uint32_t *)(uintptr_t)((uintptr_t)iRam00cf7b14), *(uint32_t *)(uintptr_t)((uintptr_t)iRam00cf7b18), 0), iVar1 != 0)) {
      *(uint32_t *)(uintptr_t)(iVar1 + 0x11c) = 0;
      *(uint32_t *)(uintptr_t)(iVar1 + 0x120) = 0;
      *(uint32_t *)(uintptr_t)(iVar1 + 0x124) = 0;
    }
  }
}

// ---- onDie @ 00cf76d4  (_ZN10ActorGiant5onDieEv)
void ActorGiant::onDie() {
  uint8_t bVar1;
  int iVar2;
  int *piVar3;
  uint32_t uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint32_t *puVar8;
  int *piVar9;
  uint32_t uVar10;
  uint64_t uVar11;

  iVar7 = (uintptr_t)iRam00cf795c;
  iVar2 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 8)))());
  piVar9 = (decltype(piVar9))(uintptr_t)(*(int **)(uintptr_t)(iVar7 + iRam00cf7960));
  if (iVar2 == 0) {
    piVar3 = (int *)(uintptr_t)*piVar9;
    if (piVar3 != (int *)(uintptr_t)0x0) {
      ((FnPtr_t)(*(void **)(uintptr_t)(*piVar3 + 0x2ec)))(piVar3,3,7,*(uint32_t *)(uintptr_t)fld_0x328_u32(),1);
      ((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)*piVar9 + 0x2f0)))((int *)(uintptr_t)*piVar9,*(uint32_t *)(uintptr_t)(fld_0x328_u32() + 0x428));
      goto LAB_00cf7726;
    }
  }
  else {
LAB_00cf7726:
    iVar2 = *piVar9;
    if ((iVar2 != 0) && (iVar6 = *(int *)(uintptr_t)fld_0x328_u32(), iVar6 == 3514u)) {
      iVar5 = fld_0x50_u32();
      if (fld_0x54_u32() != 0 || iVar5 != 0) {
        iVar5 = stub_ClientPlayer_getUin();
        if ((fld_0x50_u32() != iVar5) || (fld_0x54_u32() != iVar5 >> 0x1f)) goto LAB_00cf773c;
        iVar2 = *piVar9;
        iVar6 = *(int *)(uintptr_t)fld_0x328_u32();
      }
      stub_ClientPlayer_ReportKillBoss(iVar2, fld_0x90_u32(), iVar5, iVar6, fld_0x2b0_u32(), fld_0x2b4_u32(), fld_0x2b8_u32());
    }
  }
LAB_00cf773c:
  if ((((((int *)(uintptr_t)fld_0x90_u32() != (int *)(uintptr_t)0x0) &&
        (iVar2 = ((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 8)))(), iVar2 == 0)) &&
       ((0 < fld_0x54_u32() || ((fld_0x54_u32() == 0 && (fld_0x50_u32() != 0)))))) &&
      (fld_0x4_u32() <= fld_0xb4_u32() + 99)) &&
     (iVar2 = ((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0xa8)))(), iVar2 != 0)) {
    uVar11 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0xa8)))());
    iVar2 = stub_ClientActorMgr_findActorByWID((int)(uintptr_t)uVar11, (int)((uint64_t)uVar11 >> 0x20), fld_0x50_u32(), fld_0x54_u32());
    if ((iVar2 != 0) &&
       (piVar9 = (int *)(uintptr_t)__dynamic_cast(iVar2, *(uint32_t *)(uintptr_t)(iVar7 + iRam00cf7980), *(uint32_t *)(uintptr_t)(iVar7 + iRam00cf7984), 0),
       piVar9 != (int *)(uintptr_t)0x0)) {
      uVar4 = *(uint32_t *)(uintptr_t)fld_0x328_u32();
      bVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar9 + 0x300)))());
      stub_ClientPlayer_addSFActivity(piVar9, 1, uVar4, 1, bVar1 ^ 1);
      piVar9 = (decltype(piVar9))(uintptr_t)(*(int **)(uintptr_t)(iVar7 + iRam00cf7968));
      iVar2 = *piVar9;
      goto joined_r0x00cf7756;
    }
  }
  piVar9 = (decltype(piVar9))(uintptr_t)(*(int **)(uintptr_t)(iVar7 + iRam00cf7968));
  iVar2 = *piVar9;
joined_r0x00cf7756:
  if (iVar2 == 0) {
    iVar2 = (uintptr_t)::operator new(0x124);
    *piVar9 = iVar2;
  }
  stub_StatisticRainforest_reportKillBossByOldInterface(iVar2, *(uint32_t *)(uintptr_t)fld_0x328_u32());
  iVar2 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 8)))());
  if (((iVar2 != 0) && (iVar2 = ((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0x18)))(), iVar2 != 0)) &&
     (iVar2 = __dynamic_cast(iVar2, *(uint32_t *)(uintptr_t)(iVar7 + iRam00cf7988), *(uint32_t *)(uintptr_t)(iVar7 + iRam00cf798c), 0), iVar2 != 0)) {
    *(uint32_t *)(uintptr_t)(iVar2 + 0x11c) = 0;
    *(uint32_t *)(uintptr_t)(iVar2 + 0x120) = 0;
    *(uint32_t *)(uintptr_t)(iVar2 + 0x124) = 0;
  }
  uVar10 = **(uint32_t **)(uintptr_t)(iVar7 + iRam00cf796c);
  uVar4 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0xac)))());
  ((WorldManager*)(uintptr_t)(uVar10))->removeBossPoint((int)(uVar4));
  ((ActorLocoMotion*)(uintptr_t)(fld_0xa8_u32()))->onDie();
  if ((int *)(uintptr_t)fld_0xb0_u32() != (int *)(uintptr_t)0x0) {
    ((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0xb0_u32() + 0x14)))();
  }
  ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x2ac)))(this,3,0,0x7f);
  ClientActor::setNeedClear(0x28);
  uVar4 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0x20)))());
  uVar10 = ClientActor::getPosition();
  stub_EffectManager_playSound_2(uVar4, uVar10, **(uint32_t **)(uintptr_t)(iVar7 + iRam00cf7970), 0x3f800000, 0x3f800000, 6, 0xffffffff);
  if (*(char *)(uintptr_t)((int)((uintptr_t)this) + iRam00cf7974) != '\0') {
    puVar8 = (decltype(puVar8))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar7 + iRam00cf7978));
    ((GameEventQue*)(uintptr_t)(*puVar8))->postGameDialogue((int)(uRam00cf797c));
    ((GameEventQue*)(uintptr_t)(*puVar8))->postBossState((int)(*(uint32_t *)(uintptr_t)fld_0x328_u32()),(int)(0xffffffff));
  }
}

// ---- getEyePosition @ 00cf7580  (_ZN10ActorGiant14getEyePositionEv)
uint32_t * ActorGiant::getEyePosition() {
  static uint32_t __sret[16];
  int iVar1;
  uint32_t uVar2;
  int iVar3;

  iVar3 = fld_0xa8_u32();
  iVar1 = (uintptr_t)(this->getEyeHeight());
  uVar2 = *(uint32_t *)(uintptr_t)(iVar3 + 0x44);
  __sret[1] = iVar1 + *(int *)(uintptr_t)(iVar3 + 0x40);
  __sret[2] = uVar2;
  *__sret = *(uint32_t *)(uintptr_t)(iVar3 + 0x3c);
  return (uint32_t *)(uintptr_t)__sret;
}

// ---- getObjType @ 00cf7548  (_ZN10ActorGiant10getObjTypeEv)
int ActorGiant::getObjType() {
  return 0x28;
}

// ---- getDefID @ 00cf7534  (_ZN10ActorGiant8getDefIDEv)
uint32_t ActorGiant::getDefID() {
  uint32_t uVar1;

  if (__ptr<uint32_t *>(fld_0x328_u32()) == (uint32_t *)(uintptr_t)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *__ptr<uint32_t *>(fld_0x328_u32());
  }
  return uVar1;
}

// ---- getOxygenUseRate @ 00cf75a8  (_ZN10ActorGiant16getOxygenUseRateEv)
uint32_t ActorGiant::getOxygenUseRate() {
  return 0;
}

// ---- saveBossData @ 00cf754c  (_ZN10ActorGiant12saveBossDataEP13WorldBossData)
void ActorGiant::saveBossData(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  __fldd((uintptr_t)__b_p1, 0) = *__ptr<uint32_t *>(fld_0x328_u32());
  __fldd((uintptr_t)__b_p1, (2) * 4) = fld_0x22c_u32();
  __fldd((uintptr_t)__b_p1, (1) * 4) = *(uint32_t *)(uintptr_t)(fld_0xb0_i32() + 8);
  __fldd((uintptr_t)__b_p1, (3) * 4) = fld_0x2b0_u32();
  __fldd((uintptr_t)__b_p1, (4) * 4) = fld_0x2b4_u32();
  __fldd((uintptr_t)__b_p1, (5) * 4) = fld_0x2b8_u32();
}

// ---- loadBossData @ 00cf762c  (_ZN10ActorGiant12loadBossDataEP13WorldBossData)
void ActorGiant::loadBossData(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0xb0_i32();
  uVar1 = stub_ActorAttrib_getMaxHP(iVar2);
  *(uint32_t *)(uintptr_t)(iVar2 + 8) = uVar1;
  fld_0x22c_u32() = *(uint32_t *)(uintptr_t)(__b_p1 + 8);
  fld_0x2b0_u32() = *(uint32_t *)(uintptr_t)(__b_p1 + 0xc);
  fld_0x2b4_u32() = *(uint32_t *)(uintptr_t)(__b_p1 + 0x10);
  fld_0x2b8_u32() = *(uint32_t *)(uintptr_t)(__b_p1 + 0x14);
  ((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0xa8_u32()) + 0x14)))(__ptr<int *>(fld_0xa8_u32()),((uintptr_t)this) + 0x2b0,0);
}

// ---- init @ 00cf7d80  (_ZN10ActorGiant4initEi)
void ActorGiant::init(int n1) {
  int iVar1;
  int iVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  int *piVar5;
  uint32_t uVar6;
  uint32_t uVar7;
  int iVar8;
  uint8_t auStack_128 [260];

  iVar1 = stub_DefManager_getMonsterDef(**(uint32_t **)(uintptr_t)((uintptr_t)iRam00cf7f44), n1, 0);
  fld_0x328_u32() = iVar1;
  if ((uintptr_t)(*(FnPtr_t *)(uintptr_t)(fld_0x0_u32() + 0x2b8)) == (uintptr_t)(*(FnPtr_t *)(uintptr_t)((uintptr_t)iRam00cf7f4c))) {
    fld_0x1c4_u32() = *(int *)(uintptr_t)(iVar1 + iRam00cf7f48);
    fld_0x208_u8() = 1;
  }
  else {
    ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x2b8)))(this);
  }
  iVar2 = (uintptr_t)::operator new(0xf4);
  fld_0xa8_u32() = iVar2;
  iVar1 = iRam00cf7f50;
  iVar8 = fld_0x328_u32();
  uVar6 = *(uint32_t *)(uintptr_t)(iVar8 + iRam00cf7f50);
  uVar3 = __fb((float)(int32_t)__w32(*(uint32_t *)(uintptr_t)(iVar8 + 300)));
  __fb(__asf(uVar6) * __asf(uVar3));
  uVar3 = __aeabi_f2iz();
  uVar4 = __fb((float)(int32_t)__w32(*(uint32_t *)(uintptr_t)(iVar8 + 0x128)));
  __fb(__asf(uVar4) * __asf(uVar6));
  uVar4 = __aeabi_f2iz();
  *(uint32_t *)(uintptr_t)(iVar2 + 0x24) = uVar3;
  *(uint32_t *)(uintptr_t)(iVar2 + 0x28) = uVar4;
  iVar2 = fld_0x328_u32();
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
  *(uint8_t *)(uintptr_t)(fld_0xa8_u32() + 0xba) = 1;
  piVar5 = (int *)(uintptr_t)::operator new(0xb8);
  ((FnPtr_t)(*(void **)(uintptr_t)(*piVar5 + 0x68)))(piVar5,fld_0x328_u32());
  fld_0xb0_u32() = (int)(uintptr_t)piVar5;
  piVar5[5] = 2;
  iVar1 = (uintptr_t)::operator new(0x31c);
  fld_0x70_u32() = iVar1;
  stub_ClientMob_initMobBody(iVar1, fld_0x328_u32(), 0);
  ((ActorBody*)(uintptr_t)(fld_0x70_u32()))->setNeedUpdateAnim((bool)(0));
  *(uint8_t *)(uintptr_t)(fld_0x70_u32() + 0x234) = 1;
  stub_ActorBody_playMotion(fld_0x70_u32(), **(uint32_t **)(uintptr_t)((uintptr_t)iRam00cf7f54), 0, 0);
  stub_func_0x00642460(auStack_128, 0x100, (uintptr_t)iRam00cf7f58, *(uint32_t *)(uintptr_t)fld_0x328_u32());
  uVar3 = stub_ScriptVM_game();
  stub_ScriptVM_callFunction(uVar3, auStack_128, (uintptr_t)iRam00cf7f5c, this);
}

// ---- setSpawnPoint @ 00cf7ff0  (_ZN10ActorGiant13setSpawnPointERK6WCoord)
void ActorGiant::setSpawnPoint(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;
  int iVar2;

  iVar1 = __fldd((uintptr_t)__b_p1, (1) * 4);
  iVar2 = __fldd((uintptr_t)__b_p1, (2) * 4);
  fld_0x2b0_i32() = __fldd((uintptr_t)__b_p1, 0) * 100 + 0x32;
  fld_0x2b4_i32() = iVar1 * 100;
  fld_0x2b8_i32() = iVar2 * 100 + 0x32;
  ((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0xa8_u32()) + 0x14)))
            (__ptr<int *>(fld_0xa8_u32()),((uintptr_t)this) + 0x2b0,0,0,v3);
}

// ---- getTransformState @ 00cf8034  (_ZN10ActorGiant17getTransformStateEv)
uint32_t ActorGiant::getTransformState() {
  return fld_0x230_u32();
}

// ---- setTransformState @ 00cf803c  (_ZN10ActorGiant17setTransformStateENS_14TransformStateE)
void ActorGiant::setTransformState(uintptr_t v1) {
  uintptr_t __b_v1 = (uintptr_t)v1;
  int iVar1;
  int iVar2;
  uint32_t uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iStack_140;
  int iStack_13c;
  int iStack_138;
  int iStack_134;
  int iStack_130;
  int iStack_12c;
  uint8_t auStack_128 [260];

  iVar4 = (uintptr_t)iRam00cf83b4;
  if (fld_0x230_u32() != __b_v1) {
    fld_0x230_u32() = __b_v1;
    if (__b_v1 == 1) {
      ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x124)))(this,**(uint32_t **)(uintptr_t)(iVar4 + iRam00cf83b8),1);
      stub_func_0x00642448(auStack_128, (uintptr_t)iRam00cf83d4, **(uint32_t **)(uintptr_t)(iVar4 + iRam00cf83c4));
    }
    else if (__b_v1 == 2) {
      ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x124)))(this,**(uint32_t **)(uintptr_t)(iVar4 + iRam00cf8474),1);
      stub_func_0x00642448(auStack_128, (uintptr_t)iRam00cf847c, **(uint32_t **)(uintptr_t)(iVar4 + iRam00cf8478));
    }
    else if (__b_v1 == 3) {
      ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x124)))(this,**(uint32_t **)(uintptr_t)(iVar4 + iRam00cf83c0),1);
      stub_func_0x00642448(auStack_128, (uintptr_t)iRam00cf83d0, **(uint32_t **)(uintptr_t)(iVar4 + iRam00cf83c4));
    }
    else {
      ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x128)))(this,**(uint32_t **)(uintptr_t)(iVar4 + iRam00cf83b8),1);
      ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x128)))(this,**(uint32_t **)(uintptr_t)(iVar4 + iRam00cf83bc),1);
      ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x128)))(this,**(uint32_t **)(uintptr_t)(iVar4 + iRam00cf83c0),1);
      stub_func_0x00642448(auStack_128, (uintptr_t)iRam00cf83c8, **(uint32_t **)(uintptr_t)(iVar4 + iRam00cf83c4));
    }
    this->changeBodyTex((uintptr_t)(auStack_128), (uintptr_t)((uintptr_t)iRam00cf83cc), (bool)(1));
    if ((char)fld_0x298_u32() == '\0') {
      if (fld_0x230_u32() == 0) {
        piVar7 = (decltype(piVar7))(uintptr_t)(((uintptr_t)this) + 0x92);
        piVar8 = (decltype(piVar8))(uintptr_t)(((uintptr_t)this) + 0x94);
        piVar5 = (decltype(piVar5))(uintptr_t)(((uintptr_t)this) + 0x93);
        piVar6 = (decltype(piVar6))(uintptr_t)(((uintptr_t)this) + 0x9e);
        do {
          iStack_140 = *piVar7;
          iStack_13c = *piVar5 + 0xd;
          iStack_138 = *piVar8;
          iVar4 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0x3c)))((int *)(uintptr_t)fld_0x90_u32(),&iStack_140));
          if ((iVar4 != 0x14) && (iVar4 != 0)) {
            iVar4 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0x40)))((int *)(uintptr_t)fld_0x90_u32(),&iStack_140));
            iStack_130 = *piVar5 + 0xd;
            iStack_134 = *piVar7;
            iStack_12c = *piVar8;
            ((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0x50)))
                      ((int *)(uintptr_t)fld_0x90_u32(),&iStack_134,iVar4 % 4,6);
          }
          *piVar6 = 0;
          piVar6 = (decltype(piVar6))(uintptr_t)(piVar6 + 1);
          piVar7 = (decltype(piVar7))(uintptr_t)(piVar7 + 3);
          piVar5 = (decltype(piVar5))(uintptr_t)(piVar5 + 3);
          piVar8 = (decltype(piVar8))(uintptr_t)(piVar8 + 3);
        } while ((uintptr_t)(piVar7) != ((uintptr_t)this) + 0x9e);
      }
      else {
        piVar7 = (decltype(piVar7))(uintptr_t)(((uintptr_t)this) + 0x92);
        piVar8 = (decltype(piVar8))(uintptr_t)(((uintptr_t)this) + 0x9e);
        iStack_140 = 0;
        iStack_13c = 0;
        iStack_138 = 0;
        piVar6 = piVar7;
        piVar5 = piVar8;
        do {
          iVar1 = GenRandomInt(3);
          iStack_140 = *piVar6;
          iStack_13c = piVar6[1] + 0xd;
          iStack_138 = piVar6[2];
          iVar2 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0x3c)))((int *)(uintptr_t)fld_0x90_u32(),&iStack_140));
          if ((iVar2 == 0x14) || (iVar2 == 0)) {
            ((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0x44)))
                      ((int *)(uintptr_t)fld_0x90_u32(),&iStack_140,0x8b,piVar5[4],6,0);
          }
          piVar6 = (decltype(piVar6))(uintptr_t)(piVar6 + 3);
          iVar2 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0x40)))((int *)(uintptr_t)fld_0x90_u32(),&iStack_140));
          ((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0x50)))
                    ((int *)(uintptr_t)fld_0x90_u32(),&iStack_140,iVar2 % 4 + (iVar1 + 1) * 4,6);
          *piVar5 = iVar1 + 1;
          piVar5 = (decltype(piVar5))(uintptr_t)(piVar5 + 1);
        } while (piVar6 != piVar8);
        iVar1 = GenRandomInt(4);
        iStack_138 = __fldd((uintptr_t)this, (iVar1 * 3 + 0x94) * 4);
        iStack_140 = __fldd((uintptr_t)this, (iVar1 * 3 + 0x92) * 4);
        iStack_13c = __fldd((uintptr_t)this, (iVar1 * 3 + 0x93) * 4) + 0xd;
        iVar2 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0x40)))((int *)(uintptr_t)fld_0x90_u32(),&iStack_140));
        ((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0x50)))
                  ((int *)(uintptr_t)fld_0x90_u32(),&iStack_140,iVar2 % 4 + fld_0x230_u32() * 4,6);
        __fldd((uintptr_t)this, (iVar1 + 0x9e) * 4) = fld_0x230_u32();
        piVar6 = piVar8;
        do {
          iStack_140 = *piVar7;
          iVar1 = *piVar6;
          iStack_13c = piVar7[1] + 0xd;
          iStack_138 = piVar7[2];
          if (iVar1 == 1) {
            uVar3 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0x20)))());
            iStack_130 = iStack_13c * 100;
            iStack_12c = iStack_138 * 100 + 0x32;
            iStack_134 = iStack_140 * 100 + 0x32;
            stub_EffectManager_playParticleEffect(uVar3, **(uint32_t **)(uintptr_t)(iVar4 + iRam00cf83d8), &iStack_134, 300, 0, 0, 1, 0, 0, 0xffffffff, 0);
          }
          else {
            if (iVar1 == 2) {
              uVar3 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0x20)))());
              iVar1 = iRam00cf8470;
            }
            else {
              if (iVar1 != 3) goto LAB_00cf82da;
              uVar3 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0x20)))());
              iVar1 = iRam00cf8480;
            }
            iStack_130 = iStack_13c * 100;
            iStack_12c = iStack_138 * 100 + 0x32;
            iStack_134 = iStack_140 * 100 + 0x32;
            stub_EffectManager_playParticleEffect(uVar3, **(uint32_t **)(uintptr_t)(iVar4 + iVar1), &iStack_134, 300, 0, 0, 1, 0, 0, 0xffffffff, 0);
          }
LAB_00cf82da:
          piVar7 = (decltype(piVar7))(uintptr_t)(piVar7 + 3);
          piVar6 = (decltype(piVar6))(uintptr_t)(piVar6 + 1);
        } while (piVar7 != piVar8);
      }
    }
  }
}

// ---- randomPlaceTotem @ 00cf8484  (_ZN10ActorGiant16randomPlaceTotemEv)
void ActorGiant::randomPlaceTotem() {
  int iVar1;
  int iVar2;
  uint32_t uVar3;
  int iVar4;
  uint32_t *puVar5;
  int *piVar6;
  FnPtr_t pcVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  uint32_t *puVar11;
  int *piStack_50;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iVar8 = fld_0x2b0_i32();
  iVar1 = __idiv(iVar8, 100);
  iVar4 = fld_0x2b4_i32();
  iVar2 = __idiv(iVar4, 100);
  iVar10 = fld_0x2b8_i32();
  iStack_38 = __idiv(iVar10, 100);
  iStack_38 = iStack_38 + (((iVar10 + iStack_38 * -100 )>> 0x1f));
  iStack_40 = iVar1 + (((iVar8 + iVar1 * -100 )>> 0x1f));
  iStack_3c = iVar2 + (((iVar2 * -100 + iVar4 )>> 0x1f));
  stub_World_syncLoadChunk(fld_0x90_u32(), &iStack_40, fld_0x2a0_u32());
  iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0x28)))(__ptr<int *>(fld_0x90_u32()),&iStack_40));
  iVar2 = GenRandomInt_2(0xffffffe8, 0x18);
  iVar4 = GenRandomInt_2(fld_0x29c_u32(), fld_0x2a0_u32());
  fld_0x248_i32() = iStack_40 + iVar2;
  fld_0x24c_i32() = iStack_3c + 1;
  fld_0x250_i32() = iVar4 + iStack_38;
  iVar2 = GenRandomInt_2(fld_0x29c_u32(), fld_0x2a0_u32());
  iVar4 = GenRandomInt_2(0xffffffe8, 0x18);
  fld_0x254_i32() = iStack_40 + iVar2;
  fld_0x258_i32() = iStack_3c + 1;
  fld_0x25c_i32() = iVar4 + iStack_38;
  iVar2 = GenRandomInt_2(0xffffffe8, 0x18);
  iVar4 = GenRandomInt_2(fld_0x29c_u32(), fld_0x2a0_u32());
  fld_0x260_i32() = iStack_40 + iVar2;
  fld_0x264_i32() = iStack_3c + 1;
  fld_0x268_i32() = iStack_38 - iVar4;
  iVar2 = GenRandomInt_2(fld_0x29c_u32(), fld_0x2a0_u32());
  iVar4 = GenRandomInt_2(0xffffffe8, 0x18);
  fld_0x26c_i32() = iStack_40 - iVar2;
  fld_0x270_i32() = iStack_3c + 1;
  fld_0x274_i32() = iVar4 + iStack_38;
  piVar9 = (int *)(uintptr_t)(((uintptr_t)this) + 0x248);
  piStack_50 = (int *)(uintptr_t)(((uintptr_t)this) + 0x24c);
  puVar5 = (decltype(puVar5))(uintptr_t)(*(uint32_t **)(uintptr_t)((uintptr_t)iRam00cf870c));
  puVar11 = (uint32_t *)(uintptr_t)(((uintptr_t)this) + 0x238);
  do {
    piVar6 = (int *)(uintptr_t)*puVar11;
    pcVar7 = (decltype(pcVar7))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*piVar6 + 8));
    uVar3 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0xb0)))());
    (*pcVar7)(piVar6,uVar3,iVar1 + 0x106,piVar9);
    uVar3 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0x20)))());
    iStack_30 = (*piStack_50 + 1) * 100;
    iStack_2c = piVar9[2] * 100 + 0x32;
    iStack_34 = *piVar9 * 100 + 0x32;
    stub_EffectManager_playParticleEffect(uVar3, *puVar5, &iStack_34, 100, 0, 0, 1, 0, 0, 0xffffffff, 0);
    iStack_34 = *piVar9;
    iStack_30 = *piStack_50 + 0xd;
    iStack_2c = piVar9[2];
    piVar9 = (decltype(piVar9))(uintptr_t)(piVar9 + 3);
    iVar2 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0x40)))(__ptr<int *>(fld_0x90_u32()),&iStack_34));
    piStack_50 = (decltype(piStack_50))(uintptr_t)(piStack_50 + 3);
    puVar11[0x14] = iVar2 % 4;
    puVar11 = (decltype(puVar11))(uintptr_t)(puVar11 + 1);
  } while (piVar9 != (int *)(uintptr_t)(((uintptr_t)this) + 0x278));
  fld_0x298_u8() = 0;
}

// ---- placeTotem @ 00cf8710  (_ZN10ActorGiant10placeTotemEv)
void ActorGiant::placeTotem() {
  int iVar1;
  int iVar2;
  uint32_t uVar3;
  int iVar4;
  uint32_t *puVar5;
  int *piVar6;
  FnPtr_t pcVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  uint32_t *puVar11;
  int *piStack_50;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iVar8 = fld_0x2b0_i32();
  iVar1 = __idiv(iVar8, 100);
  iVar4 = fld_0x2b4_i32();
  iVar2 = __idiv(iVar4, 100);
  iVar10 = fld_0x2b8_i32();
  iStack_38 = __idiv(iVar10, 100);
  iStack_38 = iStack_38 + (((iVar10 + iStack_38 * -100 )>> 0x1f));
  iStack_40 = iVar1 + (((iVar8 + iVar1 * -100 )>> 0x1f));
  iStack_3c = iVar2 + (((iVar2 * -100 + iVar4 )>> 0x1f));
  stub_World_syncLoadChunk(fld_0x90_u32(), &iStack_40, fld_0x2a0_u32());
  iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0x28)))(__ptr<int *>(fld_0x90_u32()),&iStack_40));
  fld_0x248_i32() = iStack_40;
  iVar2 = iStack_3c + 1;
  fld_0x24c_i32() = iVar2;
  fld_0x250_i32() = iStack_38 + 0x18;
  fld_0x254_i32() = iStack_40 + 0x18;
  fld_0x258_i32() = iVar2;
  fld_0x25c_i32() = iStack_38;
  fld_0x260_i32() = iStack_40;
  fld_0x264_i32() = iVar2;
  fld_0x268_i32() = iStack_38 + -0x18;
  fld_0x26c_i32() = iStack_40 + -0x18;
  fld_0x270_i32() = iVar2;
  fld_0x274_i32() = iStack_38;
  piVar9 = (int *)(uintptr_t)(((uintptr_t)this) + 0x248);
  piStack_50 = (int *)(uintptr_t)(((uintptr_t)this) + 0x24c);
  puVar5 = (decltype(puVar5))(uintptr_t)(*(uint32_t **)(uintptr_t)((uintptr_t)iRam00cf8924));
  puVar11 = (uint32_t *)(uintptr_t)(((uintptr_t)this) + 0x238);
  do {
    piVar6 = (int *)(uintptr_t)*puVar11;
    pcVar7 = (decltype(pcVar7))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*piVar6 + 8));
    uVar3 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0xb0)))());
    (*pcVar7)(piVar6,uVar3,iVar1 + 0x106,piVar9);
    uVar3 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0x20)))());
    iStack_30 = (*piStack_50 + 1) * 100;
    iStack_2c = piVar9[2] * 100 + 0x32;
    iStack_34 = *piVar9 * 100 + 0x32;
    stub_EffectManager_playParticleEffect(uVar3, *puVar5, &iStack_34, 100, 0, 0, 1, 0, 0, 0xffffffff, 0);
    iStack_34 = *piVar9;
    iStack_30 = *piStack_50 + 0xd;
    iStack_2c = piVar9[2];
    piVar9 = (decltype(piVar9))(uintptr_t)(piVar9 + 3);
    iVar2 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0x40)))(__ptr<int *>(fld_0x90_u32()),&iStack_34));
    piStack_50 = (decltype(piStack_50))(uintptr_t)(piStack_50 + 3);
    puVar11[0x14] = iVar2 % 4;
    puVar11 = (decltype(puVar11))(uintptr_t)(puVar11 + 1);
  } while (piVar9 != (int *)(uintptr_t)(((uintptr_t)this) + 0x278));
  fld_0x298_u8() = 0;
}

// ---- removeTotem @ 00cf8a4c  (_ZN10ActorGiant11removeTotemEv)
void ActorGiant::removeTotem() {
  int *piVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  int iVar5;
  uint32_t *puVar6;
  uint32_t uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  uint32_t *puVar11;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iVar8 = fld_0x2b0_i32();
  iVar2 = __idiv(iVar8, 100);
  iVar5 = fld_0x2b4_i32();
  iVar3 = __idiv(iVar5, 100);
  iVar10 = fld_0x2b8_i32();
  iStack_38 = __idiv(iVar10, 100);
  iStack_38 = iStack_38 + (((iVar10 + iStack_38 * -100 )>> 0x1f));
  iStack_40 = iVar2 + (((iVar8 + iVar2 * -100 )>> 0x1f));
  iStack_3c = iVar3 + (((iVar3 * -100 + iVar5 )>> 0x1f));
  stub_World_syncLoadChunk(fld_0x90_u32(), &iStack_40, fld_0x2a0_u32());
  iVar2 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0x28)))(__ptr<int *>(fld_0x90_u32()),&iStack_40));
  piVar9 = (int *)(uintptr_t)(((uintptr_t)this) + 0x248);
  puVar11 = (uint32_t *)(uintptr_t)(((uintptr_t)this) + 0x238);
  puVar6 = (decltype(puVar6))(uintptr_t)(*(uint32_t **)(uintptr_t)((uintptr_t)iRam00cf8bbc));
  do {
    uVar7 = *puVar11;
    puVar11 = (decltype(puVar11))(uintptr_t)(puVar11 + 1);
    uVar4 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0xb0)))());
    stub_EcosysUnitVoxelModel_removeToWorld(uVar7, uVar4, iVar2 + 0x106, piVar9);
    uVar4 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0x20)))());
    iStack_30 = (piVar9[1] + 1) * 100;
    piVar1 = (decltype(piVar1))(uintptr_t)(piVar9 + 2);
    iVar3 = *piVar9;
    piVar9 = (decltype(piVar9))(uintptr_t)(piVar9 + 3);
    iStack_34 = iVar3 * 100 + 0x32;
    iStack_2c = *piVar1 * 100 + 0x32;
    stub_EffectManager_playParticleEffect(uVar4, *puVar6, &iStack_34, 100, 0, 0, 1, 0, 0, 0xffffffff, 0);
  } while (piVar9 != (int *)(uintptr_t)(((uintptr_t)this) + 0x278));
  fld_0x298_u8() = 1;
}

// ---- setAIState @ 00cf8bc0  (_ZN10ActorGiant10setAIStateENS_7AIStateE)
void ActorGiant::setAIState(uintptr_t v1) {
  uintptr_t __b_v1 = (uintptr_t)v1;
  uint32_t uStack_14;
  uint32_t uStack_10;
  uint32_t uStack_c;

  if (fld_0x2a8_u32() != __b_v1) {
    fld_0x2a8_u32() = __b_v1;
    fld_0x2ac_u32() = 0;
    uStack_14 = 0;
    uStack_10 = 0;
    uStack_c = 0;
    this->setMotionChange((uintptr_t)(&uStack_14), (bool)(0), (bool)(0));
  }
}

// ---- checkTotemState @ 00cf8bf4  (_ZN10ActorGiant15checkTotemStateEv)
void ActorGiant::checkTotemState() {
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  if (fld_0x298_i8() == '\0') {
    piVar3 = (int *)(uintptr_t)(((uintptr_t)this) + 0x248);
    bVar5 = false;
    bVar1 = false;
    piVar4 = (int *)(uintptr_t)(((uintptr_t)this) + 0x278);
    do {
      iStack_34 = *piVar3;
      iStack_30 = piVar3[1] + 0xd;
      iStack_2c = piVar3[2];
      iVar2 = ((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0x3c)))(__ptr<int *>(fld_0x90_u32()),&iStack_34)
      ;
      if (((iVar2 == 0x14) || (iVar2 == 0)) && (fld_0x230_i32() != 0)) {
        if (fld_0x230_i32() == *piVar4) {
          bVar1 = true;
        }
        else {
          bVar5 = true;
        }
      }
      piVar3 = (decltype(piVar3))(uintptr_t)(piVar3 + 3);
      piVar4 = (decltype(piVar4))(uintptr_t)(piVar4 + 1);
    } while ((int *)(uintptr_t)(((uintptr_t)this) + 0x278) != piVar3);
    if (bVar1) {
      setTransformState(0);
      ClientActor::setToAttackTarget(0);
      setAIState(0xd);
    }
    else if (bVar5) {
      setTransformState(0);
    }
  }
}

// ---- tickStun @ 00cf8cb4  (_ZN10ActorGiant8tickStunEv)
void ActorGiant::tickStun() {
  int iVar1;

  iVar1 = (uintptr_t)iRam00cf8e84;
  if (fld_0x2ac_u32() == 1) {
    ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x128)))(this,**(uint32_t **)(uintptr_t)(iVar1 + iRam00cf8e98),1);
    ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x128)))(this,**(uint32_t **)(uintptr_t)(iVar1 + iRam00cf8e9c),1);
    ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x128)))(this,**(uint32_t **)(uintptr_t)(iVar1 + iRam00cf8ea0),1);
    ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x2ac)))(this,0x41,0,0x7f);
    stub_LivingAttrib_removeBuff(fld_0xb0_u32(), 0xce, 1, 0);
    stub_LivingAttrib_removeBuff(fld_0xb0_u32(), 0xcf, 1, 0);
    stub_LivingAttrib_removeBuff(fld_0xb0_u32(), 0xd0, 1, 0);
    ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x128)))(this,**(uint32_t **)(uintptr_t)(iVar1 + iRam00cf8e94),1);
    ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x128)))(this,**(uint32_t **)(uintptr_t)(iVar1 + iRam00cf8ea4),1);
    ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x128)))(this,**(uint32_t **)(uintptr_t)(iVar1 + iRam00cf8ea8),1);
    *(uint8_t *)(uintptr_t)(fld_0x70_u32() + 0x234) = 0;
    ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x124)))(this,**(uint32_t **)(uintptr_t)(iVar1 + iRam00cf8e8c),1);
    *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00cf8e88) = 1;
  }
  else if (fld_0x2ac_u32() == fld_0x31c_u32()) {
    *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00cf8e88) = 0;
    ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x128)))(this,**(uint32_t **)(uintptr_t)(iVar1 + iRam00cf8e8c),1);
    *(uint8_t *)(uintptr_t)(fld_0x70_u32() + 0x234) = 1;
    if (*(char *)(uintptr_t)((int)((uintptr_t)this) + iRam00cf8e90) == '\0') {
      stub_LivingAttrib_addBuff(fld_0xb0_u32(), 0xce, 2, 0xffffffff, 0);
      stub_LivingAttrib_addBuff(fld_0xb0_u32(), 0xcf, 2, 0xffffffff, 0);
      stub_LivingAttrib_addBuff(fld_0xb0_u32(), 0xd0, 2, 0xffffffff, 0);
      ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x124)))(this,**(uint32_t **)(uintptr_t)(iVar1 + iRam00cf8e94),1);
      ClientActor::setToAttackTarget(0);
      setAIState(0xe);
    }
    else {
      stub_LivingAttrib_addBuff(fld_0xb0_u32(), 0xce, 3, 0xffffffff, 0);
      stub_LivingAttrib_addBuff(fld_0xb0_u32(), 0xcf, 3, 0xffffffff, 0);
      stub_LivingAttrib_addBuff(fld_0xb0_u32(), 0xd0, 3, 0xffffffff, 0);
      ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x124)))(this,**(uint32_t **)(uintptr_t)(iVar1 + iRam00cf8ea4),1);
      ClientActor::setToAttackTarget(0);
      setAIState(10);
    }
  }
}

// ---- tickTransformState @ 00cf8eac  (_ZN10ActorGiant18tickTransformStateEv)
void ActorGiant::tickTransformState() {
  int iVar1;

  if (*(char *)(uintptr_t)(((uintptr_t)this) + iRam00cf8ef4) == '\0') {
    iVar1 = fld_0x234_i32() + 1;
    fld_0x234_i32() = iVar1;
    if (fld_0x320_i32() <= iVar1) {
      fld_0x234_u32() = 0;
      iVar1 = getTransformState();
      if (iVar1 == 0) {
        iVar1 = GenRandomInt(3);
        setTransformState(iVar1 + 1);
      }
      else {
        setTransformState(0);
      }
    }
  }
}

// ---- tickAttack @ 00cf8ef8  (_ZN10ActorGiant10tickAttackEv)
void ActorGiant::tickAttack() {
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  int iVar6;
  uint64_t uVar7;
  uint64_t uVar8;
  uint64_t uVar9;

  iVar1 = ClientActor::getToAttackTarget();
  if (iVar1 == 0) {
    setAIState(0xe);
  }
  else {
    if (*(char *)(uintptr_t)(((uintptr_t)this) + iRam00cf9030) == '\0') {
      piVar2 = (int *)(uintptr_t)ClientActor::getPosition();
      piVar3 = (int *)(uintptr_t)ClientActor::getPosition();
      uVar7 = __db((double)(int32_t)__w32(*piVar2 - *piVar3));
      uVar4 = (uint32_t)((uint64_t)uVar7 >> 0x20);
      uVar8 = __db((double)(int32_t)__w32(piVar2[1] - piVar3[1]));
      uVar9 = __db((double)(int32_t)__w32(piVar2[2] - piVar3[2]));
      uVar7 = __aeabi_dmul((int)(uintptr_t)uVar7, uVar4, (int)(uintptr_t)uVar7, uVar4);
      uVar8 = __db(__asd((int)(uintptr_t)uVar8) * __asd((int)((uint64_t)uVar8 >> 0x20)));
      uVar7 = __aeabi_dadd((int)(uintptr_t)uVar7, (int)((uint64_t)uVar7 >> 0x20),(int)(uintptr_t)uVar8,
                           (int)((uint64_t)uVar8 >> 0x20));
      uVar8 = __db(__asd((int)(uintptr_t)uVar9) * __asd((int)((uint64_t)uVar9 >> 0x20)));
      __aeabi_dadd((int)(uintptr_t)uVar7, (int)((uint64_t)uVar7 >> 0x20),(int)(uintptr_t)uVar8,
                   (int)((uint64_t)uVar8 >> 0x20));
      uVar7 = stub_func_0x00642538();
      uVar4 = __fb((float)(int32_t)__w32(fld_0x2dc_u32()));
      uVar5 = __aeabi_d2f((int)(uintptr_t)uVar7, (int)((uint64_t)uVar7 >> 0x20));
      iVar6 = (__asf(uVar4) > __asf(uVar5));
      if (iVar6 == 0) {
        setAIState(8);
      }
      else {
        iVar1 = stub_ClientActor_getPosition(iVar1);
        if (fld_0x2e0_i32() < *(int *)(uintptr_t)(iVar1 + 4)) {
          setAIState(6);
        }
        else {
          setAIState(5);
        }
      }
    }
    else if (fld_0x324_i8() == '\0') {
      setAIState(7);
    }
    else {
      fld_0x324_u8() = 0;
      setAIState(10);
    }
    tickTransformState();
  }
}

// ---- tickAttackGround @ 00cf9038  (_ZN10ActorGiant16tickAttackGroundEv)
void ActorGiant::tickAttackGround() {
  int *piVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  int iVar4;
  int iVar5;
  uint64_t uVar6;
  uint8_t auStack_5c [4];
  uint32_t uStack_58;
  uint32_t uStack_48;

  piVar1 = (int *)(uintptr_t)ClientActor::getToAttackTarget();
  if (piVar1 != (int *)(uintptr_t)0x0) {
    ClientActor::faceActor((uintptr_t)(piVar1), uRam00cf9180, uRam00cf9180);
  }
  iVar4 = fld_0x2ac_u32();
  if (iVar4 == 1) {
    ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x2ac)))(this,0x3f,0,0x7f);
  }
  else if (iVar4 == 0xf) {
    ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x124)))(this,**(uint32_t **)(uintptr_t)((uintptr_t)iRam00cf9184),1);
    uVar2 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0x20)))());
    uVar3 = ClientActor::getPosition();
    stub_EffectManager_playSound_2(uVar2, uVar3, **(uint32_t **)(uintptr_t)((uintptr_t)iRam00cf9188), 0x3f800000, 0x3f800000, 6, 0xffffffff);
    if (piVar1 != (int *)(uintptr_t)0x0) {
      uVar6 = ClientActor::getSquareDistToActor((uintptr_t)(piVar1));
      iVar4 = __aeabi_dcmplt((int)(uintptr_t)uVar6, (int)((uint64_t)uVar6 >> 0x20),uRam00cf9178,uRam00cf917c);
      if (iVar4 != 0) {
        stub_func_0x0064240c(auStack_5c, 0, 0x3c);
        uStack_58 = __fb((float)(int32_t)__w32((int)*(short *)(uintptr_t)(fld_0x328_u32() + 0x116)));
        iVar4 = ((World*)(uintptr_t)(fld_0x90_u32()))->isExtremityMode();
        if (iVar4 != 0) {
          iVar5 = fld_0x328_u32();
          uVar2 = *(uint32_t *)(uintptr_t)(iVar5 + 0x120);
          iVar4 = (__asf(uVar2) > __asf(0));
          if (iVar4 != 0) {
            uVar3 = __fb((float)(int32_t)__w32((int)*(short *)(uintptr_t)(iVar5 + 0x116)));
            uStack_58 = __fb(__asf(uVar2) * __asf(uVar3));
          }
        }
        uStack_48 = uRam00cf918c;
        ((FnPtr_t)(*(void **)(uintptr_t)(*piVar1 + 0x70)))(piVar1,auStack_5c,this);
      }
    }
  }
  else if (iVar4 == fld_0x2f4_u32()) {
    ClientActor::setToAttackTarget(0);
    setAIState(0xe);
  }
  tickTransformState();
}

// ---- tickAttackAir @ 00cf9190  (_ZN10ActorGiant13tickAttackAirEv)
void ActorGiant::tickAttackAir() {
  int *piVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;
  uint32_t uVar5;
  uint64_t uVar6;
  uint8_t auStack_5c [4];
  uint32_t uStack_58;
  uint32_t uStack_48;

  piVar1 = (int *)(uintptr_t)ClientActor::getToAttackTarget();
  if (piVar1 == (int *)(uintptr_t)0x0) {
    iVar3 = fld_0x2ac_u32();
    if (iVar3 == 1) {
      ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x2ac)))(this,0x45,0,0x7f);
      goto LAB_00cf91c4;
    }
  }
  else {
    ClientActor::faceActor((uintptr_t)(piVar1), uRam00cf9298, uRam00cf9298);
    iVar3 = fld_0x2ac_u32();
    if (iVar3 == 1) {
      ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x2ac)))(this,0x45,0,0x7f);
      uVar6 = ClientActor::getSquareDistToActor((uintptr_t)(piVar1));
      iVar3 = __aeabi_dcmplt((int)(uintptr_t)uVar6, (int)((uint64_t)uVar6 >> 0x20),uRam00cf9290,uRam00cf9294);
      if (iVar3 != 0) {
        stub_func_0x0064240c(auStack_5c, 0, 0x3c);
        uStack_58 = __fb((float)(int32_t)__w32((int)*(short *)(uintptr_t)(fld_0x328_u32() + 0x116)));
        iVar3 = ((World*)(uintptr_t)(fld_0x90_u32()))->isExtremityMode();
        if (iVar3 != 0) {
          iVar4 = fld_0x328_u32();
          uVar5 = *(uint32_t *)(uintptr_t)(iVar4 + 0x120);
          iVar3 = (__asf(uVar5) > __asf(0));
          if (iVar3 != 0) {
            uVar2 = __fb((float)(int32_t)__w32((int)*(short *)(uintptr_t)(iVar4 + 0x116)));
            uStack_58 = __fb(__asf(uVar5) * __asf(uVar2));
          }
        }
        uStack_48 = uRam00cf929c;
        ((FnPtr_t)(*(void **)(uintptr_t)(*piVar1 + 0x70)))(piVar1,auStack_5c,this);
      }
      goto LAB_00cf91c4;
    }
  }
  if (iVar3 == fld_0x2f8_u32()) {
    ClientActor::setToAttackTarget(0);
    setAIState(0xe);
  }
LAB_00cf91c4:
  tickTransformState();
}

// ---- tickAttackRevengeroar @ 00cf92a0  (_ZN10ActorGiant21tickAttackRevengeroarEv)
void ActorGiant::tickAttackRevengeroar() {
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  int iVar4;
  uint8_t auStack_118 [260];

  iVar1 = ClientActor::getToAttackTarget();
  if (iVar1 != 0) {
    ClientActor::faceActor(iVar1, uRam00cf9380, uRam00cf9380);
  }
  iVar1 = iRam00cf9384;
  iVar4 = fld_0x2ac_u32();
  if (iVar4 == 1) {
    ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x2ac)))(this,0x44,0,0x7f);
    ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x124)))(this,**(uint32_t **)(uintptr_t)((uintptr_t)iRam00cf9394),1);
    uVar2 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0x20)))());
    uVar3 = ClientActor::getPosition();
    stub_EffectManager_playSound_2(uVar2, uVar3, **(uint32_t **)(uintptr_t)((uintptr_t)iRam00cf9398), 0x3f800000, 0x3f800000, 6, 0xffffffff);
    removeTotem();
  }
  else if (iVar4 == 0xf) {
    if (*(char *)(uintptr_t)((int)((uintptr_t)this) + iRam00cf9384) == '\0') {
      stub_func_0x00642448(auStack_118, (uintptr_t)iRam00cf938c, **(uint32_t **)(uintptr_t)((uintptr_t)iRam00cf9388));
      this->changeBodyTex((uintptr_t)(auStack_118), (uintptr_t)((uintptr_t)iRam00cf9390), (bool)(1));
      *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iVar1) = 1;
    }
  }
  else if (iVar4 == fld_0x318_u32()) {
    ClientActor::setToAttackTarget(0);
    setAIState(0xe);
  }
  tickTransformState();
}

// ---- shootFireball @ 00cf939c  (_ZN10ActorGiant13shootFireballEP11ClientActor)
void ActorGiant::shootFireball(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int *piStack_6c;
  int iStack_68;
  int *piStack_5c;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  uint32_t uStack_40;
  uint32_t uStack_3c;
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;

  stub_ActorBody_getBindPointPos(&uStack_34, fld_0x70_u32(), 0x6b);
  iStack_4c = ((int32_t)__asf(uStack_34));
  iStack_48 = ((int32_t)__asf(uStack_30));
  iStack_44 = ((int32_t)__asf(uStack_2c));
  if (__b_p1 == 0) {
    piVar12 = (int *)(uintptr_t)0x0;
    piVar10 = (int *)(uintptr_t)0x0;
    piStack_5c = (int *)(uintptr_t)0x0;
    uVar9 = 0;
    while(true) {
      uVar2 = (uintptr_t)((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0xa8)))();
      uVar4 = stub_ClientActorMgr_getNumPlayer(uVar2);
      if (uVar4 <= uVar9) break;
      uVar2 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0xa8)))());
      piVar5 = (int *)(uintptr_t)stub_ClientActorMgr_getIthPlayer(uVar2, uVar9);
      iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar5 + 0xb4)))());
      if (iVar1 == 0) {
        piVar6 = (int *)(uintptr_t)stub_ClientActor_getPosition(piVar5);
        __fb((float)(int32_t)__w32((*piVar6 - iStack_4c) * (*piVar6 - iStack_4c) +
                    (piVar6[1] - iStack_48) * (piVar6[1] - iStack_48) +
                    (piVar6[2] - iStack_44) * (piVar6[2] - iStack_44)));
        uVar2 = stub_func_0x00642544();
        iVar1 = (__asf(uVar2) < __asf(uRam00cf9670));
        if (iVar1 == 0) goto LAB_00cf9568;
        if (piVar12 == piVar10) {
          uVar4 =(( (int)(uintptr_t)piVar12 - (int)(uintptr_t)piStack_5c )>> 2);
          if (uVar4 == 0) {
            iStack_68 = 4;
LAB_00cf95d4:
            piStack_6c = (int *)(uintptr_t)::operator new(iStack_68);
            piVar10 = (decltype(piVar10))(uintptr_t)(piStack_6c + 1);
          }
          else {
            uVar7 = uVar4 * 2;
            if ((uVar7 < uVar4) || (uRam00cf9674 < uVar7)) {
              iStack_68 = -4;
              goto LAB_00cf95d4;
            }
            iStack_68 = uVar4 << 3;
            piVar10 = (int *)(uintptr_t)&UndefinedInstruction;
            piStack_6c = (int *)(uintptr_t)0x0;
            if (uVar7 != 0) goto LAB_00cf95d4;
          }
          piVar6 = (int *)(uintptr_t)((int)(uintptr_t)piStack_6c + ((int)(uintptr_t)piVar12 - (int)(uintptr_t)piStack_5c));
          if (piVar6 != (int *)(uintptr_t)0x0) {
            *piVar6 = (int)(uintptr_t)piVar5;
          }
          if (piVar12 != piStack_5c) {
            piVar10 = piStack_6c;
            piVar5 = piStack_5c;
            do {
              if (piVar10 != (int *)(uintptr_t)0x0) {
                *piVar10 = *piVar5;
              }
              piVar5 = (decltype(piVar5))(uintptr_t)(piVar5 + 1);
              piVar10 = (decltype(piVar10))(uintptr_t)(piVar10 + 1);
            } while (piVar12 != piVar5);
            piVar10 = (int *)(uintptr_t)((int)(uintptr_t)piStack_6c +
                             ((int)(uintptr_t)piVar12 - (int)(uintptr_t)(piStack_5c + 1) & 0xfffffffcU) + 8);
          }
          if (piStack_5c != (int *)(uintptr_t)0x0) {
            ::operator delete((void *)(uintptr_t)piStack_5c);
          }
          uVar9 = uVar9 + 1;
          piStack_5c = piStack_6c;
          piVar12 = (int *)(uintptr_t)(iStack_68 + (int)(uintptr_t)piStack_6c);
        }
        else {
          if (piVar10 != (int *)(uintptr_t)0x0) {
            *piVar10 = (int)(uintptr_t)piVar5;
          }
          uVar9 = uVar9 + 1;
          piVar10 = (decltype(piVar10))(uintptr_t)(piVar10 + 1);
        }
      }
      else {
LAB_00cf9568:
        uVar9 = uVar9 + 1;
      }
    }
  }
  else {
    piStack_5c = (int *)(uintptr_t)::operator new(4);
    *piStack_5c = __b_p1;
    piVar10 = (decltype(piVar10))(uintptr_t)(piStack_5c + 1);
  }
  iVar1 = ((World*)(uintptr_t)(fld_0x90_u32()))->isExtremityMode();
  if (iVar1 != 0) {
    iStack_68 = *(uint32_t *)(uintptr_t)(fld_0x328_i32() + 0x120);
    iVar1 = (__asf(iStack_68) > __asf(0));
    if (iVar1 != 0) goto LAB_00cf9422;
  }
  iStack_68 = 0x3f800000;
LAB_00cf9422:
  iVar1 =(( (int)(uintptr_t)piVar10 - (int)(uintptr_t)piStack_5c )>> 2);
  iVar11 = 0;
  piVar10 = piStack_5c;
  if (iVar1 != 0) {
    do {
      iVar8 = *piVar10;
      piVar12 = (int *)(uintptr_t)stub_ClientActor_getPosition(iVar8);
      uVar2 = __fb((float)(int32_t)__w32((*(int *)(uintptr_t)(*(int *)(uintptr_t)(iVar8 + 0xa8) + 0x28) / 2 + piVar12[1]) - iStack_48));
      uVar3 = __fb((float)(int32_t)__w32(piVar12[2] - iStack_44));
      uStack_40 = __fb((float)(int32_t)__w32(*piVar12 - iStack_4c));
      uStack_3c = uVar2;
      uStack_38 = uVar3;
      iVar8 = (uintptr_t)::operator new(0x1e0);
      uVar2 = __fb((float)(int32_t)__w32((int)*(short *)(uintptr_t)(fld_0x328_i32() + 0x118)));
      __fb(__asf(uVar2) * __asf(iStack_68));
      uVar2 = __aeabi_f2iz();
      stub_ActorLargeFireBall_ActorLargeFireBall_2(iVar8, this, &uStack_40, uVar2);
      PitchYaw2Direction(&uStack_34, *(uint32_t *)(uintptr_t)(fld_0xa8_i32() + 0xc), *(uint32_t *)(uintptr_t)(fld_0xa8_i32() + 0x10));
      ((FnPtr_t)(*(void **)(uintptr_t)(**(int **)(uintptr_t)(iVar8 + 0xa8) + 0x14)))
                (*(int **)(uintptr_t)(iVar8 + 0xa8),&iStack_4c,*(uint32_t *)(uintptr_t)(fld_0xa8_i32() + 0xc),
                 *(uint32_t *)(uintptr_t)(fld_0xa8_i32() + 0x10));
      uVar2 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0xa8)))());
      stub_ClientActorMgr_spawnActor(uVar2, iVar8);
      iVar11 = iVar11 + 1;
      piVar10 = (decltype(piVar10))(uintptr_t)(piVar10 + 1);
    } while (iVar11 != iVar1);
  }
  if (piStack_5c != (int *)(uintptr_t)0x0) {
    ::operator delete((void *)(uintptr_t)piStack_5c);
  }
}

// ---- doProjectileAttack @ 00cf9678  (_ZN10ActorGiant18doProjectileAttackEP11ClientActorifiiii)
void ActorGiant::doProjectileAttack(uintptr_t p1, int n2, float f3, int n4, int n5, int n6, int n7) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t __v_f3 = __fb(f3);
  int iVar1;

  if (__b_p1 != 0) {
    if (n5 == 1) {
      stub_ProjectileFactory_throwItemByMob(fld_0x90_u32(), this, __v_f3, n2, n4, 0, 0);
    }
    else if (1 < n5) {
      stub_ProjectileFactory_throwItemByMob(fld_0x90_u32(), this, __v_f3, n2, n4, 0, 0);
      iVar1 = 1;
      do {
        iVar1 = iVar1 + 1;
        stub_ProjectileFactory_throwItemByMob(fld_0x90_u32(), this, __v_f3, n2, n4, n6, n7);
      } while (iVar1 != n5);
    }
  }
}

// ---- tickAttackLaser @ 00cf9710  (_ZN10ActorGiant15tickAttackLaserEib)
void ActorGiant::tickAttackLaser(int n1, bool b2) {
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;

  iVar1 = ClientActor::getToAttackTarget();
  iVar4 = (uintptr_t)iRam00cf985c;
  if (iVar1 == 0) {
    iVar3 = fld_0x2ac_u32();
LAB_00cf9746:
    if (n1 + 1 == iVar3) {
LAB_00cf978e:
      ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x2ac)))(this,0x3e,0,0x7f);
      iVar1 = fld_0x230_u32();
      if (iVar1 == 1) {
LAB_00cf97b2:
        iVar1 = iRam00cf9864;
      }
      else if (iVar1 == 2) {
        iVar1 = iRam00cf986c;
      }
      else {
        if (iVar1 != 3) goto LAB_00cf97b2;
        iVar1 = iRam00cf9870;
      }
      ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x124)))(this,**(uint32_t **)(uintptr_t)(iVar4 + iVar1),1);
      goto LAB_00cf9766;
    }
  }
  else {
    iVar3 = fld_0x2ac_u32();
    if (n1 + fld_0x308_u32() <= iVar3) goto LAB_00cf9746;
    ClientActor::faceActor(iVar1, uRam00cf9860, uRam00cf9860);
    iVar3 = fld_0x2ac_u32();
    if (n1 + 1 == iVar3) goto LAB_00cf978e;
  }
  if (fld_0x308_u32() + n1 != iVar3) {
    if (fld_0x308_u32() + fld_0x30c_u32() + n1 == iVar3) {
      ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x128)))(this,**(uint32_t **)(uintptr_t)(iVar4 + iRam00cf9864),1);
      ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x128)))(this,**(uint32_t **)(uintptr_t)(iVar4 + iRam00cf986c),1);
      ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x128)))(this,**(uint32_t **)(uintptr_t)(iVar4 + iRam00cf9870),1);
      if (b2 != 0) {
        ClientActor::setToAttackTarget(0);
        setAIState(0xe);
      }
    }
    goto LAB_00cf9766;
  }
  iVar4 = fld_0x230_u32();
  if (iVar4 == 1) {
LAB_00cf97da:
    uVar2 = uRam00cf9868;
  }
  else if (iVar4 == 2) {
    uVar2 = uRam00cf9878;
  }
  else {
    if (iVar4 != 3) goto LAB_00cf97da;
    uVar2 = uRam00cf9874;
  }
  doProjectileAttack(iVar1, uVar2, 0x3f800000, 0, 1, 0, 0);
LAB_00cf9766:
  tickTransformState();
}

// ---- tickAttackRockwave @ 00cf987c  (_ZN10ActorGiant18tickAttackRockwaveEib)
void ActorGiant::tickAttackRockwave(int n1, bool b2) {
  uint32_t uVar1;
  uint32_t uVar2;
  int extraout_r1;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar3 = (uintptr_t)iRam00cf9a0c;
  uVar1 = ClientActor::getToAttackTarget();
  iVar5 = fld_0x2ac_u32();
  if (iVar5 == n1 + 1) {
    randomPlaceTotem();
    iVar5 = GenRandomInt(3);
    setTransformState(iVar5 + 1);
    ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x2ac)))(this,0x42,0,0x7f);
    ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x124)))(this,**(uint32_t **)(uintptr_t)(iVar3 + iRam00cf9a14),1);
    ((GameEventQue*)(uintptr_t)(**(uint32_t **)(uintptr_t)(iVar3 + iRam00cf9a18)))->postGameDialogue((int)(0x3f8));
    goto LAB_00cf98e6;
  }
  iVar4 = fld_0x310_u32();
  iVar6 = iVar4 + n1;
  if (iVar5 < iVar6) {
    __idivmod(iVar5, 0x28);
    if (extraout_r1 == 0) {
      uVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0x20)))());
      uVar2 = ClientActor::getPosition();
      iVar5 = iRam00cf9a10;
      goto LAB_00cf991c;
    }
  }
  else if (iVar5 == iVar6) {
    removeTotem();
    setTransformState(0);
    ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x2ac)))(this,0x43,0,0x7f);
    ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x128)))(this,**(uint32_t **)(uintptr_t)(iVar3 + iRam00cf9a14),1);
    ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x124)))(this,**(uint32_t **)(uintptr_t)(iVar3 + iRam00cf9a1c),1);
    uVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0x20)))());
    uVar2 = ClientActor::getPosition();
    iVar5 = iRam00cf9a20;
LAB_00cf991c:
    stub_EffectManager_playSound_2(uVar1, uVar2, **(uint32_t **)(uintptr_t)(iVar3 + iVar5), 0x3f800000, 0x3f800000, 6, 0xffffffff);
    goto LAB_00cf98e6;
  }
  if (iVar5 == iVar6 + 0xf) {
    doProjectileAttack(uVar1, uRam00cf9a24, 0x3f800000, 0, fld_0x2ec_u32(), 0xb4, 0x3c);
  }
  else if ((iVar5 == fld_0x314_u32() + iVar4 + n1) && (b2 != 0)) {
    ClientActor::setToAttackTarget(0);
    setAIState(0xe);
  }
LAB_00cf98e6:
  tickTransformState();
}

// ---- tickAttackCombo @ 00cf9a28  (_ZN10ActorGiant15tickAttackComboEv)
uintptr_t ActorGiant::tickAttackCombo() {
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = fld_0x2fc_u32() + fld_0x300_u32() + fld_0x308_u32() + fld_0x30c_u32() + fld_0x304_u32();
  iVar3 = fld_0x310_u32();
  iVar1 = ClientActor::getToAttackTarget();
  iVar3 = iVar4 + iVar3;
  iVar2 = fld_0x2ac_u32();
  if ((iVar1 == 0) || ((iVar2 <= iVar3 && (fld_0x2fc_u32() + fld_0x300_u32() <= iVar2)))) {
    if (iVar2 == 1) goto LAB_00cf9af6;
LAB_00cf9a98:
    if (fld_0x2fc_u32() == iVar2) {
      doProjectileAttack(iVar1, uRam00cf9bf0, 0x3f800000, 0, fld_0x2e8_u32(), 0x32, 0x14);
LAB_00cf9bb2:
      iVar2 = fld_0x2ac_u32();
LAB_00cf9ac6:
      iVar1 = iVar3 + fld_0x314_u32();
    }
    else {
      iVar1 = fld_0x2fc_u32() + fld_0x300_u32();
      if (iVar2 <= iVar1 + fld_0x308_u32() + fld_0x30c_u32()) {
        tickAttackLaser(iVar1, 0);
        goto LAB_00cf9bb2;
      }
      if (iVar2 <= iVar4) goto LAB_00cf9ac6;
      iVar1 = iVar3 + fld_0x314_u32();
      if (iVar2 <= iVar1) {
        tickAttackRockwave(iVar4, 1);
        iVar2 = fld_0x2ac_u32();
        iVar1 = iVar3 + fld_0x314_u32();
      }
    }
    if (iVar2 != iVar1) goto LAB_00cf9ad2;
  }
  else {
    ClientActor::faceActor(iVar1, uRam00cf9be0, uRam00cf9be0);
    iVar2 = fld_0x2ac_u32();
    if (iVar2 != 1) goto LAB_00cf9a98;
LAB_00cf9af6:
    ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x2ac)))(this,2,0,0x7f);
    ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x124)))(this,**(uint32_t **)(uintptr_t)((uintptr_t)iRam00cf9be4),1);
    ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x124)))(this,**(uint32_t **)(uintptr_t)((uintptr_t)iRam00cf9be8),1);
    doProjectileAttack(iVar1, uRam00cf9bec, 0x3f800000, 0, fld_0x2e4_u32(), 0x32, 0x14);
    if (fld_0x2ac_u32() != iVar3 + fld_0x314_u32()) goto LAB_00cf9ad2;
  }
  ClientActor::setToAttackTarget(0);
  setAIState(0xe);
LAB_00cf9ad2:
  tickTransformState();
  return 0;
}

// ---- doLaserAttack @ 00cf9bf4  (_ZN10ActorGiant13doLaserAttackEP11ClientActorifii)
void ActorGiant::doLaserAttack(uintptr_t p1, int n2, float f3, int n4, int n5) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t __v_f3 = __fb(f3);
  int iVar1;

  if (__b_p1 != 0) {
    if (n5 == 1) {
      stub_ProjectileFactory_throwItemByMob(fld_0x90_u32(), this, __v_f3, n2, n4, 0, 0);
    }
    else if (1 < n5) {
      stub_ProjectileFactory_throwItemByMob(fld_0x90_u32(), this, __v_f3, n2, n4, 0, 0);
      iVar1 = 1;
      do {
        iVar1 = iVar1 + 1;
        stub_ProjectileFactory_throwItemByMob(fld_0x90_u32(), this, __v_f3, n2, n4, 0x32, 0x14);
      } while (iVar1 != n5);
    }
  }
}

// ---- isSuitableTarget @ 00cf9c84  (_ZN10ActorGiant16isSuitableTargetEP11ClientActor)
uint8_t ActorGiant::isSuitableTarget(uintptr_t p1) {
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
    iVar2 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)((uintptr_t)iRam00cf9cd8), *(uint32_t *)(uintptr_t)((uintptr_t)iRam00cf9cdc), 0, v3);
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

// ---- findPlayerToAttack @ 00cf9ce0  (_ZN10ActorGiant18findPlayerToAttackEv)
int ActorGiant::findPlayerToAttack() {
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  int iVar4;
  int iVar5;

  uVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0xa8)))());
  uVar2 = ClientActor::getPosition();
  __fb(__asf(*(uint32_t *)(uintptr_t)(fld_0x328_i32() + 0x144)) * __asf(uRam00cf9d3c));
  uVar3 = __aeabi_f2iz();
  iVar4 = ((ClientActorMgr*)(uintptr_t)(uVar1))->selectNearPlayer((uintptr_t)(uVar2),(int)(uVar3),(uintptr_t)(0),(uintptr_t)(0));
  if ((iVar4 == 0) || (iVar5 = isSuitableTarget(iVar4), iVar5 == 0)) {
    iVar4 = 0;
  }
  return iVar4;
}

// ---- destroyBlocksInBox @ 00cf9d40  (_ZN10ActorGiant18destroyBlocksInBoxERK11CollideAABB)
uintptr_t ActorGiant::destroyBlocksInBox(uintptr_t p1) {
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
LAB_00cf9ef8:
            do {
              iVar6 = ((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0xb4)))
                                (__ptr<int *>(fld_0x90_u32()),iVar2,iVar11,uVar12);
              if (iVar6 != 0) {
                iVar6 = stub_DefManager_getBlockDef(**(uint32_t **)(uintptr_t)((uintptr_t)iRam00cfa048), iVar6, 1);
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
                    goto LAB_00cf9ef8;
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
      stub_EffectManager_playParticleEffect(uVar7, (uintptr_t)iRam00cfa04c, &iStack_34, 100, 0, 0, 1, 0x10, 0, 0xffffffff, 0);
    }
  }
  return uStack_70;
}

// ---- tickWalk @ 00cfa050  (_ZN10ActorGiant8tickWalkEb)
void ActorGiant::tickWalk(bool b1) {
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
  FnPtr_t pcVar11;
  uint32_t uVar12;
  uint32_t uVar13;
  uint uVar14;
  uint32_t uVar15;
  uint64_t uVar16;
  uint64_t uVar17;
  uint32_t uStack_9c;
  uint32_t uStack_98;
  uint32_t uStack_94;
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

  stub_ActorBody_setCurAnim(fld_0x70_u32(), 1, 0);
  __idivmod(fld_0x2ac_u32(), 0x28);
  if (extraout_r1 == 0) {
    uVar8 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0x20)))());
    uVar9 = ClientActor::getPosition();
    stub_EffectManager_playSound_2(uVar8, uVar9, **(uint32_t **)(uintptr_t)((uintptr_t)iRam00cfa6d4), 0x3f800000, 0x3f800000, 6, 0xffffffff);
  }
  iVar10 = fld_0xa8_i32();
  iVar2 = ClientActor::getToAttackTarget();
  if (iVar2 == 0) {
    if (b1 != 0) {
      uVar8 = GenGaussian();
      uVar8 = __fb(__asf(uVar8) + __asf(uVar8));
      __fb(__asf(uVar8) * __asf(uRam00cfa6d0));
      iVar2 = __aeabi_f2iz();
      fld_0x2bc_i32() = iVar2 + fld_0x2bc_i32();
      uVar8 = GenGaussian();
      uVar8 = __fb(__asf(uVar8) + __asf(uVar8));
      __fb(__asf(uVar8) * __asf(uRam00cfa6d0));
      iVar2 = __aeabi_f2iz();
      fld_0x2c4_i32() = iVar2 + fld_0x2c4_i32();
    }
  }
  else {
    puVar3 = (uint32_t *)(uintptr_t)ClientActor::getPosition();
    uVar8 = puVar3[2];
    fld_0x2bc_u32() = *puVar3;
    fld_0x2c4_u32() = uVar8;
  }
  __fb(__asf(*(uint32_t *)(uintptr_t)(iVar10 + 0xc)) * __asf(uRam00cfa21c));
  uVar16 = __aeabi_f2d();
  stub_func_0x0064255c();
  iVar2 = __aeabi_d2f();
  iVar2 = iVar2 + -0x80000000;
  stub_func_0x00642568((int)(uintptr_t)uVar16, (int)((uint64_t)uVar16 >> 0x20));
  iVar4 = __aeabi_d2f();
  iVar4 = iVar4 + -0x80000000;
  uVar13 = *(uint32_t *)(uintptr_t)(iVar10 + 0x80);
  uVar8 = __fb(__asf(iVar2) * __asf(iVar2));
  uVar9 = __fb(__asf(uVar13) * __asf(uVar13));
  uVar5 = __fb(__asf(iVar4) * __asf(iVar4));
  uVar8 = __fb(__asf(uVar8) + __asf(uVar9));
  __fb(__asf(uVar8) + __asf(uVar5));
  uVar8 = stub_func_0x00642544();
  iVar6 = (__asf(uVar8) > __asf(uRam00cfa220));
  if (iVar6 == 0) {
    uStack_94 = 0;
    uStack_98 = 0;
    uStack_9c = 0;
  }
  else {
    uVar8 = __fb(__asf(0x3f800000) / __asf(uVar8));
    uStack_9c = __fb(__asf(iVar2) * __asf(uVar8));
    uStack_98 = __fb(__asf(uVar13) * __asf(uVar8));
    uStack_94 = __fb(__asf(iVar4) * __asf(uVar8));
  }
  piVar7 = (int *)(uintptr_t)ClientActor::getPosition();
  iVar6 = fld_0x2bc_i32() - *piVar7;
  iVar4 = fld_0x2c4_i32() - piVar7[2];
  uVar8 = __fb((float)(int32_t)__w32(iVar6));
  uVar9 = __fb((float)(int32_t)__w32(fld_0x2c0_i32() - piVar7[1]));
  uVar5 = __fb((float)(int32_t)__w32(iVar4));
  uStack_64 = uVar8;
  uStack_60 = uVar9;
  uStack_5c = uVar5;
  uVar13 = __fb(__asf(uVar9) * __asf(uVar9));
  uVar8 = __fb(__asf(uVar8) * __asf(uVar8));
  uVar8 = __fb(__asf(uVar8) + __asf(uVar13));
  uVar5 = __fb(__asf(uVar5) * __asf(uVar5));
  __fb(__asf(uVar8) + __asf(uVar5));
  uVar8 = stub_func_0x00642544();
  iVar2 = (__asf(uVar8) > __asf(uRam00cfa220));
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
  iVar2 = (__asf(uVar8) < __asf(uRam00cfa224));
  if (iVar2 == 0) {
    iVar2 = (__asf(uVar8) > __asf(uRam00cfa228));
    if (iVar2 == 0) {
      uVar8 = __fb(__asf(uVar8) * __asf(uRam00cfa560));
    }
    else {
      uVar8 = uRam00cfa22c;
    }
  }
  else {
    uVar8 = uRam00cfa534;
  }
  uVar8 = __fb(__asf(*(uint32_t *)(uintptr_t)(iVar10 + 0x80)) + __asf(uVar8));
  *(uint32_t *)(uintptr_t)(iVar10 + 0x80) = uVar8;
  uVar8 = WrapAngleTo180(*(uint32_t *)(uintptr_t)(iVar10 + 0xc));
  *(uint32_t *)(uintptr_t)(iVar10 + 0xc) = uVar8;
  Direction2PitchYaw(&uStack_7c, 0, &uStack_64);
  __fb(__asf(uStack_7c) - __asf(*(uint32_t *)(uintptr_t)(iVar10 + 0xc)));
  uVar8 = WrapAngleTo180();
  iVar2 = (__asf(uVar8) < __asf(uRam00cfa538));
  if (iVar2 == 0) {
    iVar2 = (__asf(uVar8) > __asf(uRam00cfa53c));
    if (iVar2 != 0) {
      uVar8 = uRam00cfa53c;
    }
  }
  else {
    uVar8 = uRam00cfa538;
  }
  uVar9 = __fb(__asf(fld_0x2c8_u32()) * __asf(uRam00cfa540));
  fld_0x2c8_u32() = uVar9;
  uVar5 = *(uint32_t *)(uintptr_t)(iVar10 + 0x84);
  uVar9 = __fb(__asf(*(uint32_t *)(uintptr_t)(iVar10 + 0x7c)) * __asf(*(uint32_t *)(uintptr_t)(iVar10 + 0x7c)));
  uVar5 = __fb(__asf(uVar5) * __asf(uVar5));
  __fb(__asf(uVar9) + __asf(uVar5));
  uVar9 = stub_func_0x00642544();
  uVar9 = __fb(__asf(uVar9) + __asf(uRam00cfa544));
  iVar2 = (__asf(uVar9) > __asf(uRam00cfa548));
  if (iVar2 == 0) {
    uVar5 = __fb(__asf(uRam00cfa54c) / __asf(uVar9));
  }
  else {
    uVar5 = uRam00cfa55c;
  }
  if (b1 == 0) {
    uVar9 = __fb(__asf(uVar5) / __asf(uVar9));
    uVar8 = __fb(__asf(uVar9) * __asf(uVar8));
    uVar8 = __fb(__asf(uVar8) + __asf(0));
    fld_0x2c8_u32() = uVar8;
  }
  else {
    uVar9 = __fb(__asf(uVar5) / __asf(uVar9));
    uVar8 = __fb(__asf(uVar9) * __asf(uVar8));
    uVar9 = __fb(__asf(uVar8) + __asf(fld_0x2c8_u32()));
    uVar8 = uRam00cfa550;
    fld_0x2c8_u32() = uVar9;
    uVar8 = __fb(__asf(uVar9) * __asf(uVar8));
  }
  uVar8 = __fb(__asf(*(uint32_t *)(uintptr_t)(iVar10 + 0xc)) + __asf(uVar8));
  *(uint32_t *)(uintptr_t)(iVar10 + 0xc) = uVar8;
  ((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0xa8_u32()) + 0x38)))
            (__ptr<int *>(fld_0xa8_u32()),0,0x3f800000,uRam00cfa540);
  if (fld_0x2cc_i8() == '\0') {
    ((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0xa8_u32()) + 0x4c)))(__ptr<int *>(fld_0xa8_u32()),iVar10 + 0x7c);
  }
  else {
    piVar7 = __ptr<int *>(fld_0xa8_u32());
    pcVar11 = (decltype(pcVar11))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*piVar7 + 0x4c));
    uVar8 = __fb(__asf(*(uint32_t *)(uintptr_t)(iVar10 + 0x80)) * __asf(uRam00cfa540));
    uVar9 = __fb(__asf(*(uint32_t *)(uintptr_t)(iVar10 + 0x84)) * __asf(uRam00cfa540));
    uStack_64 = __fb(__asf(*(uint32_t *)(uintptr_t)(iVar10 + 0x7c)) * __asf(uRam00cfa540));
    uStack_60 = uVar8;
    uStack_5c = uVar9;
    (*pcVar11)(piVar7,&uStack_64);
  }
  uVar13 = *(uint32_t *)(uintptr_t)(iVar10 + 0x7c);
  uVar12 = *(uint32_t *)(uintptr_t)(iVar10 + 0x80);
  uVar15 = *(uint32_t *)(uintptr_t)(iVar10 + 0x84);
  uVar8 = __fb(__asf(uVar13) * __asf(uVar13));
  uVar9 = __fb(__asf(uVar12) * __asf(uVar12));
  uVar5 = __fb(__asf(uVar15) * __asf(uVar15));
  uVar8 = __fb(__asf(uVar8) + __asf(uVar9));
  __fb(__asf(uVar8) + __asf(uVar5));
  uVar8 = stub_func_0x00642544();
  iVar2 = (__asf(uVar8) > __asf(uRam00cfa554));
  if (iVar2 == 0) {
    uVar5 = 0;
    uVar9 = 0;
    uVar8 = 0;
  }
  else {
    uVar5 = __fb(__asf(0x3f800000) / __asf(uVar8));
    uVar8 = __fb(__asf(uVar13) * __asf(uVar5));
    uVar9 = __fb(__asf(uVar12) * __asf(uVar5));
    uVar5 = __fb(__asf(uVar15) * __asf(uVar5));
  }
  uVar8 = __fb(__asf(uStack_9c) * __asf(uVar8));
  uVar9 = __fb(__asf(uStack_98) * __asf(uVar9));
  uVar8 = __fb(__asf(uVar8) + __asf(uVar9));
  uVar9 = __fb(__asf(uStack_94) * __asf(uVar5));
  uVar8 = __fb(__asf(uVar8) + __asf(uVar9));
  uVar8 = __fb(__asf(uVar8) + __asf(0x3f800000));
  uVar8 = __fb(__asf(uVar8) * __asf(0x3f000000));
  uVar8 = __fb(__asf(uVar8) * __asf(uRam00cfa550));
  uVar8 = __fb(__asf(uVar8) + __asf(uRam00cfa540));
  iVar2 = fld_0xa8_i32();
  uVar9 = __fb(__asf(*(uint32_t *)(uintptr_t)(iVar2 + 0x7c)) * __asf(uVar8));
  *(uint32_t *)(uintptr_t)(iVar2 + 0x7c) = uVar9;
  iVar2 = fld_0xa8_i32();
  uVar8 = __fb(__asf(*(uint32_t *)(uintptr_t)(iVar2 + 0x84)) * __asf(uVar8));
  *(uint32_t *)(uintptr_t)(iVar2 + 0x84) = uVar8;
  iVar2 = fld_0xa8_i32();
  uVar8 = __fb(__asf(*(uint32_t *)(uintptr_t)(iVar2 + 0x80)) * __asf(uRam00cfa558));
  *(uint32_t *)(uintptr_t)(iVar2 + 0x80) = uVar8;
  uStack_7c = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  ((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0xa8_u32()) + 0x18)))(__ptr<int *>(fld_0xa8_u32()),&uStack_7c);
  uVar1 = destroyBlocksInBox((uintptr_t)(&uStack_7c));
  fld_0x2cc_u8() = uVar1;
  iStack_88 = fld_0x2d0_i32();
  if (iStack_88 == 0) {
    fld_0x2d0_u32() = 3;
    iStack_84 = iStack_88;
    iStack_80 = iStack_88;
    ((World*)(uintptr_t)(fld_0x90_u32()))->getActorsInBoxExclude((uintptr_t)(&iStack_88),(uintptr_t)(&uStack_7c),(uintptr_t)(this));
    if (((iStack_84 - iStack_88 )>> 2) != 0) {
      uVar14 = 0;
      do {
        stub_func_0x0064240c(&uStack_64, 0, 0x3c);
        uStack_60 = __fb((float)(int32_t)__w32((int)*(short *)(uintptr_t)(fld_0x328_i32() + 0x116)));
        iVar2 = ((World*)(uintptr_t)(fld_0x90_u32()))->isExtremityMode();
        if (iVar2 != 0) {
          iVar10 = fld_0x328_i32();
          uVar8 = *(uint32_t *)(uintptr_t)(iVar10 + 0x120);
          iVar2 = (__asf(uVar8) > __asf(0));
          if (iVar2 != 0) {
            uVar9 = __fb((float)(int32_t)__w32((int)*(short *)(uintptr_t)(iVar10 + 0x116)));
            uStack_60 = __fb(__asf(uVar8) * __asf(uVar9));
          }
        }
        uStack_50 = uRam00cfa6cc;
        piVar7 = (decltype(piVar7))(uintptr_t)(*(int **)(uintptr_t)(uVar14 * 4 + iStack_88));
        ((FnPtr_t)(*(void **)(uintptr_t)(*piVar7 + 0x70)))(piVar7,&uStack_64,this);
        uVar14 = uVar14 + 1;
      } while (uVar14 < (uint)(((iStack_84 - iStack_88 )>> 2)));
    }
    if (iStack_88 != 0) {
      ::operator delete((void *)(uintptr_t)0);
    }
    iStack_88 = fld_0x2d0_i32();
  }
  fld_0x2d0_i32() = iStack_88 + -1;
}

// ---- randomTarget @ 00cfa6d8  (_ZN10ActorGiant12randomTargetEv)
void ActorGiant::randomTarget() {
  int iVar1;
  int *piVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  int iVar5;
  uint64_t uVar6;
  uint64_t uVar7;
  uint64_t uVar8;

  do {
    fld_0x2c0_u32() = fld_0x2b4_u32();
    iVar5 = fld_0x2b0_i32();
    iVar1 = GenRandomInt_2(uRam00cfa7d0, uRam00cfa7d4);
    fld_0x2bc_i32() = iVar5 + iVar1;
    iVar5 = fld_0x2b8_i32();
    iVar1 = GenRandomInt_2(uRam00cfa7d0, uRam00cfa7d4);
    fld_0x2c4_i32() = iVar5 + iVar1;
    piVar2 = (int *)(uintptr_t)ClientActor::getPosition();
    uVar6 = __db((double)(int32_t)__w32(*piVar2 - fld_0x2bc_i32()));
    uVar3 = (uint32_t)((uint64_t)uVar6 >> 0x20);
    uVar7 = __db((double)(int32_t)__w32(piVar2[1] - fld_0x2c0_i32()));
    uVar4 = (uint32_t)((uint64_t)uVar7 >> 0x20);
    uVar8 = __db((double)(int32_t)__w32(piVar2[2] - fld_0x2c4_i32()));
    uVar6 = __aeabi_dmul((int)(uintptr_t)uVar6, uVar3, (int)(uintptr_t)uVar6, uVar3);
    uVar7 = __aeabi_dmul((int)(uintptr_t)uVar7, uVar4, (int)(uintptr_t)uVar7, uVar4);
    uVar6 = __aeabi_dadd((int)(uintptr_t)uVar6, (int)((uint64_t)uVar6 >> 0x20),(int)(uintptr_t)uVar7,
                         (int)((uint64_t)uVar7 >> 0x20));
    uVar7 = __db(__asd((int)(uintptr_t)uVar8) * __asd((int)((uint64_t)uVar8 >> 0x20)));
    __aeabi_dadd((int)(uintptr_t)uVar6, (int)((uint64_t)uVar6 >> 0x20),(int)(uintptr_t)uVar7,
                 (int)((uint64_t)uVar7 >> 0x20));
    stub_func_0x00642538();
    uVar3 = __aeabi_d2f();
    iVar1 = (__asf(uVar3) > __asf(uRam00cfa7d8));
  } while (iVar1 == 0);
}

