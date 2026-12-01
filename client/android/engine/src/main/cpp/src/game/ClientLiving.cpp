#include "prelude.h"
#include "cm_rt.h"
#include "ClientActor.h"
#include "stubs.h"
#include "cm_stubs.h"
#include "ca_stubs.h"
#include "wm_stubs.h"
#include "ca_globals.h"
#include "cm_globals.h"
#include "wm_globals.h"
#include "cl_stubs.h"
#include "cl_globals.h"
#include "ClientLiving.h"
#include "game/ActorLocoMotion.h"
#include "game/ClientActor.h"
#include "game/ClientManager.h"
#include "game/DefManager.h"
#include "game/World.h"
#include "gen/game/LivingAttrib.h"

// ---- ActorLiving @ 00d638bc  (_ZN11ActorLivingC2Ev)
ClientLiving::ClientLiving() {
  fld_0x1b8_u32() = 0;
  fld_0x1bc_u32() = 0;
  fld_0x1c0_u32() = 0;
  fld_0x1c4_u32() = 0;
  fld_0x1c8_u32() = 0;
  fld_0x1cc_u32() = -1;
  fld_0x1d0_u32() = -1;
  fld_0x1d4_u32() = 0;
  fld_0x1d8_u32() = 0;
  fld_0x1dc_u32() = 0;
  fld_0x1e0_u32() = 0;
  fld_0x1e4_u32() = 0;
  fld_0x1e8_u32() = 0;
  fld_0x1ec_u32() = 0;
  fld_0x1f0_u32() = 0;
  fld_0x1f4_u32() = 0x3f800000;
  fld_0x1f8_u32() = 0;
  fld_0x1fc_u8() = 0;
  fld_0x200_u32() = 0;
  fld_0x204_u32() = 0;
  fld_0x208_u8() = 1;
  *(uint8_t *)((int)((uintptr_t)this) + iRam00d6396c) = 0;
  fld_0x20c_u32() = -1;
  return;
}

// ---- ~ActorLiving @ 00d63bec  (_ZN11ActorLivingD2Ev)
ClientLiving::~ClientLiving() {
  int iVar1;

  setAtkingTarget(0);
  iVar1 = fld_0x1d4_u32();
  if (iVar1 != 0) {
    ::operator delete((void *)iVar1);
    fld_0x1d4_u32() = 0;
  }
  return;
}

// ---- leaveWorld @ 00d64fac  (_ZN11ActorLiving10leaveWorldEb)
void ClientLiving::leaveWorld(bool b1) {
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  setAtkingTarget(0);
  ClientActor::leaveWorld(b1);
  return;
}

// ---- tick @ 00d64fc4  (_ZN11ActorLiving4tickEv)
void ClientLiving::tick() {
  uint32_t uVar1;
  uint32_t uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint64_t uVar15;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;

  iVar6 = iRam00d652c0 + 0xd64fdc;
  if (0 < fld_0x1ec_u32()) {
    __fb(__asf(fld_0x1e4_u32()) - __asf(*(uint32_t *)(fld_0xa8_u32() + 0xc)));
    uVar1 = WrapAngleTo180();
    uVar2 = __fb((float)(int32_t)__w32(fld_0x1ec_u32()));
    uVar1 = __fb(__asf(uVar1) / __asf(uVar2));
    iVar12 = fld_0xa8_u32();
    uVar1 = __fb(__asf(*(uint32_t *)(iVar12 + 0xc)) + __asf(uVar1));
    *(uint32_t *)(iVar12 + 0xc) = uVar1;
    __fb(__asf(fld_0x1e8_u32()) - __asf(*(uint32_t *)(fld_0xa8_u32() + 0x10)));
    uVar1 = WrapAngleTo180();
    uVar2 = __fb((float)(int32_t)__w32(fld_0x1ec_u32()));
    uVar1 = __fb(__asf(uVar1) / __asf(uVar2));
    iVar12 = fld_0xa8_u32();
    uVar1 = __fb(__asf(*(uint32_t *)(iVar12 + 0x10)) + __asf(uVar1));
    *(uint32_t *)(iVar12 + 0x10) = uVar1;
    piVar11 = (int *)(uintptr_t)fld_0xa8_u32();
    iVar7 = piVar11[0xf];
    iVar13 = piVar11[0x11];
    iVar8 = piVar11[0x10];
    iVar9 = fld_0x1ec_u32();
    iVar10 = *piVar11;
    iVar12 = __idiv(fld_0x1d8_u32() - iVar7, iVar9);
    iVar3 = __idiv(fld_0x1dc_u32() - iVar8, iVar9);
    iVar9 = __idiv(fld_0x1e0_u32() - iVar13, iVar9);
    ((FnPtr_t)(*(void **)(iVar10 + 0x20)))(piVar11,iVar12 + iVar7,iVar8 + iVar3,iVar9 + iVar13);
    fld_0x1ec_u32() = fld_0x1ec_u32() + -1;
  }
  fld_0x1f8_u32() = 0;
  ClientActor::tick();
  livingHPtick();
  iVar12 = ((FnPtr_t)(*(void **)(*(int *)(uintptr_t)fld_0x90_u32() + 8)))();
  if (iVar12 != 0) {
    return;
  }
  if ((0 < fld_0x1c8_u32()) && (iVar12 = fld_0x1c8_u32() + -1, fld_0x1c8_u32() = iVar12, iVar12 == 0)) {
    uVar15 = ((FnPtr_t)(*(void **)(*(int *)(uintptr_t)fld_0x90_u32() + 0xa8)))();
    uVar1 = stub_ClientActorMgr_findActorByWID((int)uVar15, (int)((uint64_t)uVar15 >> 0x20), fld_0x1b8_u32(), fld_0x1bc_u32());
    if (fld_0x1cc_u32() == 1) {
      iVar12 = 0xb2;
LAB_00d65284:
      ((FnPtr_t)(*(void **)(fld_0x0_u32() + iVar12 * 4)))(this,uVar1);
    }
    else if (fld_0x1cc_u32() == 0) {
      iVar12 = 0xb1;
      goto LAB_00d65284;
    }
    fld_0x1cc_u32() = -1;
  }
  iVar12 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0xb4)))(this);
  if (iVar12 != 0) {
    return;
  }
  iVar12 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x2b4)))(this);
  uVar4 = ((FnPtr_t)(*(void **)(*(int *)(uintptr_t)fld_0x90_u32() + 0xac)))();
  if (1 < uVar4) {
    iVar3 = ClientActor::get_lua_const();
    iVar12 = __fb(__asf(iVar12) * __asf(*(uint32_t *)(iVar3 + 0x78)));
  }
  iVar3 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x2b0)))(this);
  if (iVar3 == 0) {
    iVar3 = 0x3c;
  }
  iVar9 = (__asf(iVar12) > __asf(0));
  iVar7 = fld_0x4_u32();
  if ((((iVar9 == 0) == 1) || (iVar8 = (__asf(iVar12) < __asf(0x40000000)), iVar8 == 0)) ||
     (__idivmod(iVar7, iVar3), extraout_r1 != 0)) {
LAB_00d65168:
    uVar4 = 0;
  }
  else {
    iVar3 = ((ActorLocoMotion*)(uintptr_t)(fld_0xa8_u32()))->isInsideNoOxygenBlock();
    if (iVar3 == 0) {
      iVar7 = fld_0x4_u32();
      goto LAB_00d65168;
    }
    iVar7 = fld_0xb0_u32();
    iVar3 = (__asf(*(uint32_t *)(iVar7 + 0x3c)) > __asf(0));
    uVar4 = (uint)(iVar3 != 0);
    stub_LivingAttrib_addOxygen(iVar7, iVar12 + -0x80000000);
    iVar7 = fld_0x4_u32();
  }
  __idivmod(iVar7, 0x14);
  if (extraout_r1_00 == 0) {
    uVar14 = (uint)fld_0x144_u8();
    if ((uVar14 == 0) && (iVar3 = stub_ActorLocoMotion_isInsideOpaqueBlock_2(fld_0xa8_u32()), iVar3 != 0)
       ) {
      uStack_34 = uVar14;
      uStack_30 = uVar14;
      uStack_2c = uVar14;
      iVar3 = stub_ActorLocoMotion_getOneNoOpaqueBlock(fld_0xa8_u32(), &uStack_34);
      if (iVar3 == 0) {
        iVar3 = ClientActor::get_lua_const();
        uVar1 = __fb((float)(int32_t)__w32(*(uint32_t *)(iVar3 + 0x18)));
        ClientActor::attackedFromType(10, uVar1, 0);
      }
      else {
        ((FnPtr_t)(*(void **)(*(int *)(uintptr_t)fld_0xa8_u32() + 0x20)))
                  ((int *)(uintptr_t)fld_0xa8_u32(),uStack_34,uStack_30,uStack_2c);
      }
    }
    iVar3 = ((ActorLocoMotion*)(uintptr_t)(fld_0xa8_u32()))->isInsideNoOxygenBlock();
    if ((iVar3 != 0) && (iVar3 = isApplyOxyPack(), iVar3 == 0)) {
      if ((uVar4 < 1 - (iVar9 == 0)) &&
         (iVar3 = (__asf(*(uint32_t *)(fld_0xb0_u32() + 0x3c)) == __asf(0)), iVar3 != 0)) {
        uVar1 = *(uint32_t *)(iVar6 + iRam00d65630);
        iVar3 = __dynamic_cast(this,uVar1,*(uint32_t *)(iVar6 + iRam00d65634),0);
        if ((((iVar3 != 0) && (0 < *(int *)(iVar3 + 0x318))) &&
            (iVar3 = ClientActor::getRiddenByActor(0), iVar3 != 0)) &&
           (iVar3 = __dynamic_cast(iVar3,*(uint32_t *)(iVar6 + iRam00d65638),uVar1,0), iVar3 != 0)
           ) {
          return;
        }
        uVar4 = ((FnPtr_t)(*(void **)(*(int *)(uintptr_t)fld_0x90_u32() + 0xac)))();
        if (uVar4 < 2) {
          iVar3 = ClientActor::get_lua_const();
          uVar1 = __fb((float)(int32_t)__w32(*(uint32_t *)(iVar3 + 0x1c)));
        }
        else {
          iVar3 = ClientActor::get_lua_const();
          uVar1 = *(uint32_t *)(iVar3 + 0x7c);
        }
        ClientActor::attackedFromType(0xb, uVar1, 0);
        puVar5 = (uint *)ClientActor::getPosition();
        uStack_34 = *puVar5;
        uStack_30 = puVar5[1];
        uStack_2c = puVar5[2];
        iVar3 = GenRandomInt(100);
        iVar9 = GenRandomInt(100);
        uStack_34 = (iVar3 - iVar9) + uStack_34;
        iVar3 = GenRandomInt(100);
        iVar9 = GenRandomInt(100);
        uStack_30 = (iVar3 - iVar9) + uStack_30;
        iVar3 = GenRandomInt(100);
        iVar9 = GenRandomInt(100);
        uStack_2c = (iVar3 - iVar9) + uStack_2c;
        uVar1 = ((FnPtr_t)(*(void **)(*(int *)(uintptr_t)fld_0x90_u32() + 0x20)))();
        stub_EffectManager_playParticleEffect(uVar1, iRam00d6563c + 0xd653de, &uStack_34, 0x28, 0, 0, 1, 0x10, 0, 0xffffffff, 0);
      }
      if ((fld_0x38_u32() != 0 || fld_0x3c_u32() != 0) &&
         (iVar3 = ClientActor::getRidingActor(), iVar3 != 0)) {
        uVar1 = *(uint32_t *)(iVar6 + iRam00d65638);
        iVar3 = __dynamic_cast(iVar3,uVar1,*(uint32_t *)(iVar6 + iRam00d65630),0);
        if (iVar3 != 0) {
          iVar3 = ClientActor::getRidingActor();
          if (iVar3 == 0) {
            iVar3 = ClientActor::getRidingActor();
            if ((iVar3 != 0) &&
               (iVar6 = __dynamic_cast(iVar3,uVar1,*(uint32_t *)(iVar6 + iRam00d65634),0),
               iVar6 != 0)) {
              iVar3 = 0;
LAB_00d65456:
              iVar9 = stub_ActorHorse_getHorseSkill(iVar6, 10, 0);
              if ((((iVar9 != 0) || (iVar9 = stub_ActorHorse_getHorseSkill(iVar6, 0xc, 0), iVar9 != 0)) ||
                  (iVar9 = stub_ActorHorse_getHorseSkill(iVar6, 0xd, 0), iVar9 != 0)) ||
                 (((iVar9 = stub_ActorHorse_getHorseSkill(iVar6, 0xe, 0), iVar9 != 0 ||
                   (iVar9 = stub_ActorHorse_getHorseSkill(iVar6, 0x2b), iVar9 != 0)) ||
                  (iVar6 = stub_ActorHorse_getHorseSkill(iVar6, 0x2c), iVar6 != 0)))) goto LAB_00d65190;
              goto LAB_00d654b2;
            }
          }
          else {
            iVar3 = __dynamic_cast(iVar3,uVar1,*(uint32_t *)(iVar6 + iRam00d65640),0);
            iVar9 = ClientActor::getRidingActor();
            if ((iVar9 != 0) &&
               (iVar6 = __dynamic_cast(iVar9,uVar1,*(uint32_t *)(iVar6 + iRam00d65634),0),
               iVar6 != 0)) goto LAB_00d65456;
LAB_00d654b2:
            if (iVar3 != 0) goto LAB_00d65190;
          }
          ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x110)))(this,0,0,0xffffffff);
        }
      }
    }
LAB_00d65190:
    uVar4 = ((ActorLocoMotion*)(uintptr_t)(fld_0xa8_u32()))->isInsideNoOxygenBlock();
    iVar6 = (__asf(iVar12) == __asf(0x40000000));
    if ((uVar4 <= (iVar6 != 0)) && (__idivmod(fld_0x4_u32(), 0x3c), extraout_r1_01 == 0)) {
      stub_LivingAttrib_addOxygen(fld_0xb0_u32(), 0x3f800000);
    }
  }
  if (fld_0x1f0_u32() + 1 < 0x14) {
    fld_0x1f0_u32() = fld_0x1f0_u32() + 1;
    return;
  }
  fld_0x1f0_u32() = 0;
  iVar6 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x140)))(this);
  if (iVar6 != 5) {
    return;
  }
  uVar4 = isNeedAddOxygenBuff();
  if (fld_0x94_u16() < 2) {
    iVar6 = stub_LivingAttrib_hasBuff(fld_0xb0_u32(), 0x3f, 0xffffffff);
    if (iVar6 != 0) {
      stub_LivingAttrib_removeBuff(fld_0xb0_u32(), 0x3f, 1, 0);
    }
    iVar6 = stub_LivingAttrib_hasBuff(fld_0xb0_u32(), 0x40, 0xffffffff);
    if (iVar6 != 0) {
      stub_LivingAttrib_removeBuff(fld_0xb0_u32(), 0x40, 1, 0);
    }
    if (((uVar4 & 0xff) == 0) &&
       (iVar6 = stub_LivingAttrib_hasBuff(fld_0xb0_u32(), 0x41, 0xffffffff), iVar6 != 0)) {
      stub_LivingAttrib_removeBuff(fld_0xb0_u32(), 0x41, 1, 0);
    }
    goto LAB_00d65234;
  }
  iVar6 = ((ActorLocoMotion*)(uintptr_t)(fld_0xa8_u32()))->isInsideNoOxygenBlock();
  if (iVar6 == 0) {
    if ((uVar4 == 0) && (iVar6 = hasActivatedFurnaceOxy(), iVar6 == 0)) {
      iVar6 = 0;
    }
    else {
LAB_00d65210:
      iVar6 = 0x41;
    }
  }
  else {
    uVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x2b4)))(this);
    iVar6 = (__asf(uVar1) > __asf(0));
    if (uVar4 < (iVar6 != 0)) {
      iVar6 = (__asf(*(uint32_t *)(fld_0xb0_u32() + 0x3c)) == __asf(0));
      iVar6 = 0x40 - (uint)(iVar6 == 0);
    }
    else {
      if (uVar4 != 0) goto LAB_00d65210;
      iVar6 = 0;
    }
  }
  iVar12 = 0x3f;
  do {
    if (iVar12 == iVar6) {
      iVar3 = stub_LivingAttrib_hasBuff(fld_0xb0_u32(), iVar12, 0xffffffff);
      if (iVar3 == 0) {
        stub_LivingAttrib_addBuff(fld_0xb0_u32(), iVar12, (iVar12 == 0x41) + '\x01', 0xffffffff, 0);
      }
    }
    else {
      iVar3 = stub_LivingAttrib_hasBuff(fld_0xb0_u32(), iVar12, 0xffffffff);
      if (iVar3 != 0) {
        stub_LivingAttrib_removeBuff(fld_0xb0_u32(), iVar12, 1, 0);
      }
    }
    iVar12 = iVar12 + 1;
  } while (iVar12 != 0x42);
LAB_00d65234:
  isInsideTotem();
  return;
}

// ---- update @ 00d65644  (_ZN11ActorLiving6updateEf)
void ClientLiving::update(float f1) {
  uint32_t __v_f1 = __fb(f1);
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;
  uint32_t extraout_r2;

  stub_ClientActor_update();
  iVar1 = fld_0x1d4_i32();
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x1cc) != 0)) {
    stub_ActorBody_update(iVar1, __v_f1, extraout_r2, *(int *)(iVar1 + 0x1cc), v3);
  }
  return;
}

// ---- needWalkEffects @ 0067fbc4  (_ZN11ActorLiving15needWalkEffectsEv)
uint32_t ClientLiving::needWalkEffects() {
  return 1;
}

// ---- preventActorSpawning @ 0067fbc0  (_ZN11ActorLiving20preventActorSpawningEv)
uint32_t ClientLiving::preventActorSpawning() {
  return 1;
}

// ---- canBeCollidedWith @ 0067fbcc  (_ZN11ActorLiving17canBeCollidedWithEv)
uint32_t ClientLiving::canBeCollidedWith() {
  uint8_t bVar1;

  bVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0xb4)))();
  return bVar1 ^ 1;
}

// ---- attackedFrom @ 00d64630  (_ZN11ActorLiving12attackedFromER13OneAttackDataP11ClientActor)
uint32_t ClientLiving::attackedFrom(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint32_t uVar6;
  uint32_t uVar7;
  uint32_t uVar8;
  uint32_t uVar9;
  uint extraout_r1;
  uint uVar10;
  char cVar11;
  uint32_t uVar12;
  uint32_t uVar13;
  int iVar14;
  int *piVar15;
  uint32_t uStack_3c;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;

  iVar14 = iRam00d64984 + 0xd6464c;
  iVar2 = ((FnPtr_t)(*(void **)(*(int *)(uintptr_t)fld_0x90_u32() + 8)))();
  if (iVar2 != 0) {
    return 0;
  }
  fld_0x1f8_u32() = 2 - (uint)(__b_p2 == 0);
  piVar15 = (int *)__fldd((uintptr_t)__b_p1, (0xd) * 4);
  if ((int *)__fldd((uintptr_t)__b_p1, (0xd) * 4) == (int *)0x0) {
    piVar15 =(int *)(uintptr_t)(__b_p2);
  }
  cVar11 = (char)__fldd((uintptr_t)__b_p1, (4) * 4);
  if (cVar11 == '\0') {
    cVar11 = (char)__fldd((uintptr_t)__b_p1, (0xe) * 4);
  }
  *(char *)((int)((uintptr_t)this) + iRam00d64988) = cVar11;
  if ((((piVar15 != (int *)0x0) && (__fldd((uintptr_t)__b_p1, (7) * 4) == 0)) &&
      (iVar3 = __dynamic_cast(piVar15,*(uint32_t *)(iVar14 + iRam00d6498c),
                              *(uint32_t *)(iVar14 + iRam00d64990),0,
                              *(uint32_t *)(iVar14 + iRam00d6498c),
                              *(uint32_t *)(iVar14 + iRam00d64990)), iVar2 = iRam00d64994,
      iVar3 != 0)) && (iVar4 = *(int *)(*(int *)(iVar3 + 0x210) + iRam00d64994), iVar4 != 0)) {
    uVar5 = __idiv(iVar4, 1000);
    __fldd((uintptr_t)__b_p1, (7) * 4) = uVar5;
    __idivmod(*(uint32_t *)(*(int *)(iVar3 + 0x210) + iVar2), 1000);
    __fldd((uintptr_t)__b_p1, (8) * 4) = extraout_r1;
  }
  uVar5 = __fldd((uintptr_t)__b_p1, 0);
  if (uVar5 == 2) goto LAB_00d6471e;
  if (piVar15 != (int *)0x0) {
    uVar13 = *(uint32_t *)(iVar14 + iRam00d64998);
    iVar2 = __dynamic_cast(piVar15,*(uint32_t *)(iVar14 + iRam00d6498c),uVar13,0);
  }
  else {
    iVar2 = 0;
    uVar13 = *(uint32_t *)(iVar14 + iRam00d64998);
  }
  iVar3 = __dynamic_cast(this,uVar13,*(uint32_t *)(iVar14 + iRam00d64990),0,
                         *(uint32_t *)(iVar14 + iRam00d64990));
  if (iVar3 != 0) goto LAB_00d6471e;
  if ((**(int **)(iVar14 + iRam00d649a4) == 0) ||
     (iVar3 = *(int *)(**(int **)(iVar14 + iRam00d649a4) + 0x18), iVar3 == 0)) {
LAB_00d6480e:
    if ((iVar2 != 0) && (iVar2 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x298)))(this,iVar2), iVar2 != 0)) {
      return 0;
    }
  }
  else {
    stub_GameMakerManager_getRuleOptionVal(iVar3, 0xd);
    iVar3 = __aeabi_f2iz();
    if (iVar3 != 0) goto LAB_00d6480e;
  }
  uVar5 = __fldd((uintptr_t)__b_p1, 0);
LAB_00d6471e:
  uVar1 = (uint)(piVar15 != (int *)0x0);
  if (((uint)(uVar5 < 3) != (int)uVar5 >> 0x1f) && (uVar1 != 0)) {
    ClientActor::setBeHurtTarget((uintptr_t)(piVar15));
  }
  uVar5 = ((FnPtr_t)(*(void **)(*(int *)(uintptr_t)fld_0xb0_u32() + 0x10)))((int *)(uintptr_t)fld_0xb0_u32(),__b_p1,piVar15);
  if (uVar5 == 0) {
    return 0;
  }
  if ((uVar1 != 0) && (__fldd((uintptr_t)__b_p1, 0) == 0)) {
    uVar13 = stub_LivingAttrib_antiInjuryEnchant(fld_0xb0_u32(), 0);
    uVar12 = stub_LivingAttrib_getRandomAttValueWithStatus(fld_0xb0_u32(), uRam00d6499c);
    uVar13 = __fb(__asf(uVar13) + __asf(uVar12));
    iVar2 = (__asf(uVar13) > __asf(0));
    if (iVar2 != 0) {
      stub_ClientActor_attackedFromType(piVar15, 0xd, uVar13, 0);
    }
    iVar2 = (__asf(__fldd((uintptr_t)__b_p1, (5) * 4)) > __asf(0));
    if ((iVar2 != 0) && (__fldd((uintptr_t)__b_p1, 0) == 0)) {
      uVar10 = *(int *)(piVar15[0x2a] + 0x3c) - *(int *)(fld_0xa8_u32() + 0x3c);
      if (uVar10 == 0 && *(int *)(piVar15[0x2a] + 0x44) == *(int *)(fld_0xa8_u32() + 0x44)) {
        iVar2 = GenRandomInt(2);
        uVar10 = -(uint)(iVar2 == 0) | 1;
        iVar2 = GenRandomInt(2);
        if (iVar2 == 0) {
          uVar13 = 0x3f800000;
          uStack_3c = uRam00d649a0;
        }
        else {
          uVar13 = 0x3f800000;
          uStack_3c = 0x3f800000;
        }
      }
      else {
        uStack_3c = __aeabi_i2f();
        uVar13 = __fb(__asf(uStack_3c) * __asf(uStack_3c));
      }
      uVar12 = __fb((float)(int32_t)__w32(uVar10));
      uVar6 = __fb(__asf(uVar12) * __asf(uVar12));
      uVar6 = __fb(__asf(uVar6) + __asf(0));
      __fb(__asf(uVar6) + __asf(uVar13));
      uVar13 = stub_func_0x00642544();
      uVar6 = __fb(__asf(__fldd((uintptr_t)__b_p1, (5) * 4)) * __asf(uRam00d649a8));
      iVar2 = fld_0xa8_u32();
      uVar7 = __fb(__asf(*(uint32_t *)(iVar2 + 0x80)) * __asf(0x3f000000));
      uVar8 = __fb(__asf(*(uint32_t *)(iVar2 + 0x84)) * __asf(0x3f000000));
      uVar9 = __fb(__asf(*(uint32_t *)(iVar2 + 0x7c)) * __asf(0x3f000000));
      uVar12 = __fb(__asf(uVar12) / __asf(uVar13));
      uVar12 = __fb(__asf(uVar6) * __asf(uVar12));
      uStack_34 = __fb(__asf(uVar9) - __asf(uVar12));
      uVar13 = __fb(__asf(uStack_3c) / __asf(uVar13));
      uVar13 = __fb(__asf(uVar6) * __asf(uVar13));
      uStack_2c = __fb(__asf(uVar8) - __asf(uVar13));
      uVar13 = __fb(__asf(__fldd((uintptr_t)__b_p1, (6) * 4)) * __asf(uRam00d649a8));
      uVar13 = __fb(__asf(uVar13) + __asf(uRam00d649a8));
      uStack_30 = __fb(__asf(uVar7) + __asf(uVar13));
      ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x224)))(this,&uStack_34,0,0);
    }
  }
  iVar2 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0xb4)))(this);
  iVar3 = 0xa1;
  if (iVar2 == 0) {
    iVar3 = 0xa0;
  }
  ((FnPtr_t)(*(void **)(fld_0x0_u32() + iVar3 * 4)))(this);
  fld_0x1d0_u32() = __fldd((uintptr_t)__b_p1, 0);
  iVar2 = stub_func_0x0064249c(0);
  fld_0x204_u32() = iVar2;
  if (uVar1 != 0) {
    uVar13 = *(uint32_t *)(iVar14 + iRam00d6498c);
    uVar12 = *(uint32_t *)(iVar14 + iRam00d64998);
    iVar2 = __dynamic_cast(piVar15,uVar13,uVar12,0);
    if ((iVar2 != 0) ||
       ((iVar2 = ((FnPtr_t)(*(void **)(*piVar15 + 0x250)))(piVar15), iVar2 != 0 &&
        (iVar2 = __dynamic_cast(iVar2,uVar13,uVar12,0), iVar2 != 0)))) {
      updateLastAttackTime();
      return uVar1;
    }
  }
  return uVar5;
}

// ---- canBePushed @ 00d63314  (_ZN11ActorLiving11canBePushedEv)
uint32_t ClientLiving::canBePushed() {
  return fld_0x18_u32() >> 0x1f;
}

// ---- moveToPosition @ 00d633ec  (_ZN11ActorLiving14moveToPositionERK6WCoordffi)
void ClientLiving::moveToPosition(uintptr_t p1, float f2, float f3, int n4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t __v_f2 = __fb(f2);
  uint32_t __v_f3 = __fb(f3);
  int iVar1;
  uint32_t *puVar2;

  puVar2 = *(uint32_t **)(iRam00d6346c + 0xd633f8);
  iVar1 = ((ClientManager*)(uintptr_t)(*puVar2))->getCurGame();
  if (((iVar1 != 0) && (iVar1 = ((ClientManager*)(uintptr_t)(*puVar2))->getCurGame(), iVar1 != 0)) &&
     (iVar1 = __dynamic_cast(iVar1,*(uint32_t *)(iRam00d63470 + 0xd6341e),
                             *(uint32_t *)(iRam00d63474 + 0xd63420),0), iVar1 != 0)) {
    n4 = n4 + *(int *)(iVar1 + 0xf8);
  }
  fld_0x1d8_u32() = __fldd((uintptr_t)__b_p1, 0);
  fld_0x1dc_u32() = __fldd((uintptr_t)__b_p1, (1) * 4);
  fld_0x1e0_u32() = __fldd((uintptr_t)__b_p1, (2) * 4);
  fld_0x1e4_u32() = __v_f2;
  fld_0x1e8_u32() = __v_f3;
  fld_0x1ec_i32() = n4;
  return;
}

// ---- getStepHeight @ 0067fbc8  (_ZN11ActorLiving13getStepHeightEv)
uint32_t ClientLiving::getStepHeight() {
  return 0x32;
}

// ---- castShadow @ 00d6331c  (_ZN11ActorLiving10castShadowEv)
uint32_t ClientLiving::castShadow() {
  return fld_0x38_i32() == 0 && fld_0x3c_i32() == 0;
}

// ---- getEyePosition @ 00d63478  (_ZN11ActorLiving14getEyePositionEv)
uint32_t * ClientLiving::getEyePosition() {
  uint32_t __sret[16];
  uint32_t uVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;

  uVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x130)))(this);
  if (fld_0xb0_u32() == 0) {
    uVar2 = 0x3f800000;
  }
  else {
    uVar2 = stub_LivingAttrib_getModAttrib(fld_0xb0_u32(), 0x1b);
    uVar2 = __fb(__asf(uVar2) + __asf(0x3f800000));
  }
  uVar1 = __fb(__asf(uVar2) * __asf(uVar1));
  uVar1 = __fb(__asf(uVar1) * __asf(fld_0x1f4_u32()));
  ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x15c)))(this);
  iVar4 = fld_0xa8_u32();
  uVar2 = __aeabi_i2f();
  __fb(__asf(uVar2) * __asf(uVar1));
  iVar3 = __aeabi_f2iz();
  uVar1 = *(uint32_t *)(iVar4 + 0x44);
  __sret[1] = iVar3 + *(int *)(iVar4 + 0x40);
  __sret[2] = uVar1;
  *__sret = *(uint32_t *)(iVar4 + 0x3c);
  return (uint32_t *)(uintptr_t)__sret;
}

// ---- setScale @ 00d65710  (_ZN11ActorLiving8setScaleEf)
void ClientLiving::setScale(float f1) {
  uint32_t __v_f1 = __fb(f1);
  int iVar1;
  uint32_t uVar2;
  uint8_t auStack_38 [8];
  uint uStack_30;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;

  if (fld_0x70_u32() != 0) {
    iVar1 = (__asf(__v_f1) <= __asf(uRam00d657d4));
    if (iVar1 != 0) {
      __v_f1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x130)))(this);
    }
    if (fld_0xb0_u32() != 0) {
      uVar2 = stub_LivingAttrib_getModAttrib(fld_0xb0_u32(), 0x1b);
      stub_ActorBody_setScale(fld_0x70_u32(), __v_f1);
      uVar2 = __fb(__asf(uVar2) + __asf(0x3f800000));
      uVar2 = __fb(__asf(uVar2) * __asf(__v_f1));
      uVar2 = __fb(__asf(uVar2) * __asf(fld_0x1f4_u32()));
      stub_ActorBody_setRealScale(fld_0x70_u32(), uVar2);
      if (((int *)(uintptr_t)fld_0x90_u32() != (int *)0x0) &&
         (iStack_28 = ((FnPtr_t)(*(void **)(*(int *)(uintptr_t)fld_0x90_u32() + 8)))(), iStack_28 == 0)) {
        0;
        iStack_24 = fld_0x1f4_u32();
        iStack_20 = fld_0xe0_u32();
        iStack_1c = fld_0xe4_u32();
        uStack_30 = uStack_30 | 7;
        uVar2 = stub_GameNetManager_getInstance();
        stub_GameNetManager_sendBroadCast(uVar2, uRam00d657d8, auStack_38, 0, 1, 3);
        0;
      }
    }
  }
  return;
}

// ---- getScale @ 00d6332c  (_ZN11ActorLiving8getScaleEv)
uint32_t ClientLiving::getScale() {
  uint32_t uVar1;

  if (fld_0x70_i32() == 0) {
    uVar1 = 0x3f800000;
  }
  else {
    uVar1 = *(uint32_t *)(fld_0x70_i32() + 0x1bc);
  }
  return uVar1;
}

// ---- updateScale @ 00d63340  (_ZN11ActorLiving11updateScaleEv)
void ClientLiving::updateScale() {
  uintptr_t v1 = 0;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  FnPtr_t pcVar1;

  pcVar1 = *(FnPtr_t *)(fld_0x0_u32() + 300);
  (*pcVar1)(this,0,fld_0x0_u32(),pcVar1,v3);
  return;
}

// ---- setCustomScale @ 00d63350  (_ZN11ActorLiving14setCustomScaleEf)
void ClientLiving::setCustomScale(float f1) {
  uint32_t __v_f1 = __fb(f1);
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;

  iVar1 = __aeabi_fcmpgt(__v_f1,iRam00d63388,v2,v3,v3);
  if (iVar1 == 0) {
    iVar1 = (__asf(__v_f1) < __asf(iRam00d6338c));
    if (iVar1 != 0) {
      __v_f1 = iRam00d6338c;
    }
  }
  else {
    __v_f1 = iRam00d63388;
  }
  fld_0x1f4_u32() = __v_f1;
  ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x134)))(this);
  return;
}

// ---- getCustomScale @ 0067fbe0  (_ZN11ActorLiving14getCustomScaleEv)
uint32_t ClientLiving::getCustomScale() {
  return fld_0x1f4_u32();
}

// ---- isBurning @ 00d63514  (_ZN11ActorLiving9isBurningEv)
uint32_t ClientLiving::isBurning() {
  uintptr_t v1 = 0;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  stub_LivingAttrib_hasBuffByNature(fld_0xb0_u32(), 1, v2, 0xb0, v3);
  return 0;
}

// ---- setFire @ 00d63524  (_ZN11ActorLiving7setFireEiii)
void ClientLiving::setFire(int n1, int n2, int n3) {
  if (fld_0xb0_i32() != 0) {
    if (n1 < 1) {
      stub_LivingAttrib_removeBuffByNature(fld_0xb0_i32(), 1);
    }
    else {
      stub_LivingAttrib_addBuff();
    }
  }
  return;
}

// ---- playActForTrigger @ 00d63548  (_ZN11ActorLiving17playActForTriggerEi)
uint32_t ClientLiving::playActForTrigger(int n1) {
  int iVar1;
  int iVar2;

  iVar1 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x90_u32()) + 8)))();
  if (((iVar1 == 0) && (fld_0x70_i32() != 0)) &&
     (iVar2 = ClientActor::getRidingActor(), iVar2 == 0)) {
    iVar1 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x70_u32()) + 4)))(__ptr<int *>(fld_0x70_u32()),n1);
  }
  return iVar1;
}

// ---- setRidingActor @ 00d633cc  (_ZN11ActorLiving14setRidingActorEP11ClientActor)
void ClientLiving::setRidingActor(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  uint32_t uVar2;

  if (__b_p1 == 0) {
    uVar1 = 0;
    uVar2 = 0;
  }
  else {
    uVar1 = *(uint32_t *)(__b_p1 + 0xe0);
    uVar2 = *(uint32_t *)(__b_p1 + 0xe4);
  }
  fld_0x38_u32() = uVar1;
  fld_0x3c_u32() = uVar2;
  fld_0x208_u8() = 1;
  return;
}

// ---- addHPEffect @ 00d649f0  (_ZN11ActorLiving11addHPEffectEf)
void ClientLiving::addHPEffect(float f1) {
  uint32_t __v_f1 = __fb(f1);
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint32_t uVar6;
  FnPtr_t pcVar7;
  int iVar8;
  int iVar9;
  uint32_t *puVar10;
  int *piVar11;
  bool bVar12;
  uint64_t uVar13;
  int iStack_a4;
  uint32_t uStack_a0;
  uint32_t uStack_98;
  uint32_t uStack_94;
  uint8_t uStack_90;
  uint8_t uStack_8f;
  uint8_t uStack_8e;
  uint8_t uStack_8d;
  uint8_t auStack_8c [104];

  iVar9 = iRam00d64c18;
  updateLastAttackTime();
  iVar9 = iVar9 + 0xd64a10;
  iVar2 = (__asf(__v_f1) > __asf(uRam00d64c1c));
  if ((iVar2 != 0) && (iVar2 = (__asf(__v_f1) < __asf(0x3f800000)), iVar2 != 0)) {
    return;
  }
  puVar10 = *(uint32_t **)(iVar9 + iRam00d64c20);
  iVar2 = ((ClientManager*)(uintptr_t)(*puVar10))->getCurGame();
  if (iVar2 == 0) {
    return;
  }
  piVar3 = (int *)((ClientManager*)(uintptr_t)(*puVar10))->getCurGame();
  iVar2 = ((FnPtr_t)(*(void **)(*piVar3 + 0x18)))();
  if (iVar2 == 0) {
    return;
  }
  iVar2 = stub_ClientManager_getGameData(*puVar10, iRam00d64c24 + 0xd64a58);
  if (iVar2 == 0) {
    return;
  }
  uStack_98 = 0;
  uStack_94 = uRam00d64c28;
  piVar3 = *(int **)(iVar9 + iRam00d64c2c);
  iVar2 = *piVar3;
  if (iVar2 == 0) {
    return;
  }
  iVar2 = *(int *)(iVar2 + 0x90);
  if (iVar2 == 0) {
    return;
  }
  ((World*)(uintptr_t)(iVar2))->getRuleOptionID((int)(0x31),(uintptr_t)(&uStack_98),(uintptr_t)(&uStack_94));
  piVar4 = (int *)((ClientManager*)(uintptr_t)(*puVar10))->getCurGame();
  piVar4 = (int *)((FnPtr_t)(*(void **)(*piVar4 + 0x38)))();
  if ((int *)(uintptr_t)this == (int *)0x0) {
    piVar11 = (int *)0x0;
    iVar2 = 0;
  }
  else {
    uVar6 = *(uint32_t *)(iVar9 + iRam00d64c30);
    piVar11 = (int *)__dynamic_cast(this,uVar6,*(uint32_t *)(iVar9 + iRam00d64c34),0);
    iVar2 = __dynamic_cast(this,uVar6,*(uint32_t *)(iVar9 + iRam00d64c38),0);
  }
  if (piVar4 == (int *)0x0) {
    return;
  }
  if ((piVar11 == piVar4) && (*(int *)(*piVar3 + 0x610) == 0)) {
    return;
  }
  iVar5 = (__asf(uStack_94) == __asf(0));
  if (iVar5 != 0) {
    return;
  }
  iVar5 = (__asf(__v_f1) < __asf(0));
  if (iVar5 == 0) {
LAB_00d64aea:
    bVar12 = false;
    goto LAB_00d64aee;
  }
  iVar5 = ((ClientManager*)(uintptr_t)(*puVar10))->getCurGame();
  if (iVar5 == 0) {
    return;
  }
  piVar3 = (int *)((ClientManager*)(uintptr_t)(*puVar10))->getCurGame();
  iVar5 = ((FnPtr_t)(*(void **)(*piVar3 + 0x18)))();
  if (iVar5 == 0) {
    return;
  }
  if (piVar11 == (int *)0x0) {
    if (iVar2 == 0) {
      iVar5 = ClientActor::getBeHurtTarget();
      if (iVar5 == 0) {
        iVar5 = ClientActor::getBeHurtTarget();
        if (iVar5 != 0) {
          uVar6 = *(uint32_t *)(iVar9 + iRam00d64f78);
          iStack_a4 = 0;
          goto LAB_00d64ef6;
        }
        piVar3 = (int *)0x0;
      }
      else {
        uVar6 = *(uint32_t *)(iVar9 + iRam00d64f78);
        iStack_a4 = __dynamic_cast(iVar5,uVar6,*(uint32_t *)(iVar9 + iRam00d64f88),0);
        iVar5 = ClientActor::getBeHurtTarget();
        if (iVar5 == 0) {
          piVar3 = (int *)0x0;
        }
        else {
LAB_00d64ef6:
          piVar3 = (int *)__dynamic_cast(iVar5,uVar6,*(uint32_t *)(iVar9 + iRam00d64f9c),0);
        }
        if ((iStack_a4 != 0) &&
           (iVar8 = *(int *)(iStack_a4 + 0x240), iVar5 = stub_ClientPlayer_getUin(piVar4),
           iVar8 == iVar5)) goto LAB_00d64aea;
      }
      bVar1 = piVar3 != (int *)0x0 && piVar3 == piVar4;
      bVar12 = false;
    }
    else {
      iVar5 = ((ClientActor*)(uintptr_t)(iVar2))->getBeHurtTarget();
      if (iVar5 == 0) {
        iStack_a4 = 0;
      }
      else {
        iStack_a4 = __dynamic_cast(iVar5,*(uint32_t *)(iVar9 + iRam00d64f78),
                                   *(uint32_t *)(iVar9 + iRam00d64f88),0);
      }
      iVar5 = ((ClientActor*)(uintptr_t)(iVar2))->getBeHurtTarget();
      if (iVar5 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)__dynamic_cast(iVar5,*(uint32_t *)(iVar9 + iRam00d64f78),
                                       *(uint32_t *)(iVar9 + iRam00d64f9c),0);
      }
      iVar8 = *(int *)(iVar2 + 0x240);
      iVar5 = stub_ClientPlayer_getUin(piVar4);
      if (iVar8 == iVar5) {
        bVar12 = true;
        goto LAB_00d64aee;
      }
      if ((iStack_a4 != 0) &&
         (iVar8 = *(int *)(iStack_a4 + 0x240), iVar5 = stub_ClientPlayer_getUin(piVar4), iVar8 == iVar5)
         ) goto LAB_00d64aea;
      bVar1 = piVar3 != (int *)0x0 && piVar3 == piVar4;
      bVar12 = false;
    }
  }
  else {
    if ((piVar11 == piVar4) ||
       (piVar3 = (int *)((ClientActor*)(uintptr_t)(piVar11))->getBeHurtTarget(), piVar4 == piVar3)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    bVar12 = piVar4 == piVar11;
  }
  uVar6 = uStack_94;
  if (bVar1) goto LAB_00d64aee;
  iVar5 = (__asf(uStack_94) == __asf(0x3f800000));
  if (iVar5 != 0) {
    return;
  }
  iVar5 = (__asf(uVar6) == __asf(0x40000000));
  if (iVar5 == 0) goto LAB_00d64aee;
  iVar5 = ClientActor::getBeHurtTarget();
  if (iVar5 == 0) {
    iVar5 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x298)))(this,piVar4);
    if (iVar5 != 0) goto LAB_00d64aee;
LAB_00d64f6c:
    iVar5 = 0;
  }
  else {
    iVar5 = __dynamic_cast(iVar5,*(uint32_t *)(iVar9 + iRam00d64f78),
                           *(uint32_t *)(iVar9 + iRam00d64f7c),0);
    iVar8 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x298)))(this,piVar4);
    if (iVar8 != 0) goto LAB_00d64aee;
    if (iVar5 == 0) goto LAB_00d64f6c;
    iVar8 = ((FnPtr_t)(*(void **)(*piVar4 + 0x298)))(piVar4,iVar5);
    if (iVar8 != 0) goto LAB_00d64aee;
  }
  iVar8 = ((ClientManager*)(uintptr_t)(*puVar10))->getCurGame();
  if (iVar8 == 0) {
    return;
  }
  piVar3 = (int *)__dynamic_cast(iVar8,*(uint32_t *)(iVar9 + iRam00d64f80),
                                 *(uint32_t *)(iVar9 + iRam00d64f84),0);
  if (piVar3 == (int *)0x0) {
    return;
  }
  if ((iVar2 != 0) && (0 < *(int *)(iVar2 + 0x240))) {
    pcVar7 = *(FnPtr_t *)(*piVar4 + 0x298);
    uVar6 = ((FnPtr_t)(*(void **)(*piVar3 + 0xb0)))();
    iVar2 = (*pcVar7)(piVar4,uVar6);
    if (iVar2 != 0) goto LAB_00d64aee;
  }
  if (iVar5 == 0) {
    return;
  }
  iVar2 = __dynamic_cast(iVar5,*(uint32_t *)(iVar9 + iRam00d64f7c),
                         *(uint32_t *)(iVar9 + iRam00d64f88),0);
  if (iVar2 == 0) {
    return;
  }
  if (*(int *)(iVar2 + 0x240) < 1) {
    return;
  }
  pcVar7 = *(FnPtr_t *)(*piVar4 + 0x298);
  uVar6 = ((FnPtr_t)(*(void **)(*piVar3 + 0xb0)))(piVar3);
  iVar2 = (*pcVar7)(piVar4,uVar6);
  if (iVar2 == 0) {
    return;
  }
LAB_00d64aee:
  iVar2 = fld_0x70_u32();
  if (iVar2 != 0) {
    stub_func_0x0064240c(auStack_8c,0,100);
    iVar5 = *(int *)(**(int **)(iVar9 + iRam00d64c3c) + 0x48);
    iVar8 = iRam00d64c44 + iVar5;
    uStack_90 = *(uint8_t *)(iVar5 + iRam00d64c40);
    uStack_8e = *(uint8_t *)(iVar5 + iRam00d64c48);
    uStack_8f = *(uint8_t *)(iVar5 + iRam00d64c4c);
    uStack_8d = *(uint8_t *)(iVar5 + 0x4f0);
    uStack_a0 = *(uint32_t *)(iVar8 + 4);
    iVar9 = (__asf(__v_f1) > __asf(0));
    if (iVar9 == 0) {
      uVar13 = __db((double)__asf(__v_f1));
      __db(__asd((uint64_t)CONCAT44((int)((uint64_t)uVar13 >> 0x20), (int)uVar13)) - __asd((uint64_t)CONCAT44(uRam00d64c14, uRam00d64c10)));
      uVar6 = __aeabi_d2iz();
      stub_func_0x00642448(auStack_8c,iRam00d64c64 + 0xd64bd6,uVar6);
      if (*(char *)((int)((uintptr_t)this) + iRam00d64c68) == '\0') {
        if (bVar12) {
          uStack_8e = *(uint8_t *)(iVar5 + iRam00d64f8c);
          uStack_8f = *(uint8_t *)(iVar5 + iRam00d64f90);
          uStack_90 = *(uint8_t *)(iVar5 + iRam00d64f94);
          uStack_8d = *(uint8_t *)(iVar5 + iRam00d64f98);
        }
      }
      else {
        uStack_8e = *(uint8_t *)(iVar5 + iRam00d64c6c);
        uStack_8f = *(uint8_t *)(iVar5 + iRam00d64c70);
        uStack_90 = *(uint8_t *)(iVar5 + iRam00d64c74);
        uStack_8d = *(uint8_t *)(iVar5 + 0x4e8);
        uStack_a0 = *(uint32_t *)(iVar8 + 8);
      }
    }
    else {
      uVar13 = __db((double)__asf(__v_f1));
      __aeabi_dadd((int)uVar13,(int)((uint64_t)uVar13 >> 0x20),uRam00d64c10,uRam00d64c14);
      uVar6 = __aeabi_d2iz();
      stub_func_0x00642448(auStack_8c,iRam00d64c50 + 0xd64b62,uVar6);
      uStack_8e = *(uint8_t *)(iVar5 + iRam00d64c54);
      uStack_8f = *(uint8_t *)(iVar5 + iRam00d64c58);
      uStack_90 = *(uint8_t *)(iVar5 + iRam00d64c5c);
      uStack_8d = *(uint8_t *)(iVar5 + iRam00d64c60);
    }
    stub_ActorBody_createHPChangeText(iVar2, auStack_8c, uStack_a0, &uStack_90, piVar11 == piVar4);
  }
  return;
}

// ---- checkNeedTickFactorForHPProgress @ 00d63310  (_ZN11ActorLiving32checkNeedTickFactorForHPProgressEv)
uint32_t ClientLiving::checkNeedTickFactorForHPProgress() {
  return 0;
}

// ---- playHurtSound @ 00d63684  (_ZN11ActorLiving13playHurtSoundEv)
void ClientLiving::playHurtSound() {
  uint32_t uVar1;
  uint32_t uVar2;
  int iVar3;

  iVar3 = fld_0x0_u32();
  if (*(FnPtr_t *)(iVar3 + 0x290) == (FnPtr_t)(iRam00d636c4 + 0xd63696)) {
    uVar2 = uRam00d636c8;
  }
  else {
    uVar2 = ((FnPtr_t)(*(void **)(iVar3 + 0x290)))();
    iVar3 = fld_0x0_u32();
  }
  uVar1 = ((FnPtr_t)(*(void **)(iVar3 + 0x294)))(this);
  ClientActor::playSound(iRam00d636cc + 0xd636b4, uVar2, uVar1, 3);
  return;
}

// ---- playDeathSound @ 00d636d0  (_ZN11ActorLiving14playDeathSoundEv)
void ClientLiving::playDeathSound() {
  uint32_t uVar1;
  uint32_t uVar2;
  int iVar3;

  iVar3 = fld_0x0_u32();
  if (*(FnPtr_t *)(iVar3 + 0x290) == (FnPtr_t)(iRam00d63710 + 0xd636e2)) {
    uVar2 = uRam00d63714;
  }
  else {
    uVar2 = ((FnPtr_t)(*(void **)(iVar3 + 0x290)))();
    iVar3 = fld_0x0_u32();
  }
  uVar1 = ((FnPtr_t)(*(void **)(iVar3 + 0x294)))(this);
  ClientActor::playSound(iRam00d63718 + 0xd63700, uVar2, uVar1, 3);
  return;
}

// ---- playStepSound @ 00d6371c  (_ZN11ActorLiving13playStepSoundEv)
void ClientLiving::playStepSound() {
  int iVar1;
  int iVar2;
  uint32_t uVar3;

  iVar2 = fld_0xa8_i32();
  iVar1 = *(int *)(iVar2 + 0x40);
  uVar3 = *(uint32_t *)(iVar2 + 0x44);
  __idiv(*(uint32_t *)(iVar2 + 0x3c), 100);
  __idiv(iVar1 + -1, 100);
  __idiv(uVar3, 100);
  iVar1 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x90_u32()) + 0x3c)))();
  if ((0 < iVar1) &&
     (iVar1 = stub_DefManager_getBlockDef(**(uint32_t **)(iRam00d637c4 + 0xd637a6), iVar1, 1),
     iVar1 != 0)) {
    stub_ClientActor_playSound_2(iVar1 + 0xb8, 4);
  }
  return;
}

// ---- playClimbStepSound @ 00d637c8  (_ZN11ActorLiving18playClimbStepSoundEv)
void ClientLiving::playClimbStepSound() {
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iVar5 = fld_0xa8_i32();
  iVar8 = *(int *)(iVar5 + 0x3c);
  iVar4 = *(int *)(iVar5 + 0x2c) + *(int *)(iVar5 + 0x40);
  iVar6 = *(int *)(iVar5 + 0x44);
  iVar5 = __idiv(iVar8, 100);
  iVar1 = __idiv(iVar4, 100);
  iVar2 = __idiv(iVar6, 100);
  piVar7 = *(int **)(iRam00d638b4 + 0xd63850);
  piVar9 = piVar7 + 0xc;
  while( true ) {
    iStack_30 = iVar1 + (iVar4 + iVar1 * -100 >> 0x1f) + piVar7[1];
    iStack_2c = piVar7[2] + iVar2 + (iVar6 + iVar2 * -100 >> 0x1f);
    iStack_34 = *piVar7 + iVar5 + (iVar8 + iVar5 * -100 >> 0x1f);
    iVar3 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x90_u32()) + 0x3c)))(__ptr<int *>(fld_0x90_u32()),&iStack_34);
    if ((iVar3 != 0x14) && (iVar3 != 0)) break;
    piVar7 = piVar7 + 3;
    if (piVar7 == piVar9) {
      return;
    }
  }
  iVar5 = stub_DefManager_getBlockDef(**(uint32_t **)(iRam00d638b8 + 0xd63898), iVar3, 1);
  ClientActor::playSound(iVar5 + 0xb8, 0x3f800000, 0x3f800000, 3);
  return;
}

// ---- getSoundVolume @ 00d6339c  (_ZN11ActorLiving14getSoundVolumeEv)
uint32_t ClientLiving::getSoundVolume() {
  return 0x3f4ccccd;
}

// ---- getSoundPitch @ 00d634ec  (_ZN11ActorLiving13getSoundPitchEv)
void ClientLiving::getSoundPitch() {
  uint32_t uVar1;
  uint32_t uVar2;

  uVar1 = GenRandomFloat();
  uVar2 = GenRandomFloat();
  uVar1 = __fb(__asf(uVar1) - __asf(uVar2));
  uVar1 = __fb(__asf(uVar1) * __asf(uRam00d63510));
  __fb(__asf(uVar1) + __asf(0x3f800000));
  return;
}

// ---- isSameTeam @ 00d633a4  (_ZN11ActorLiving10isSameTeamEPS_)
uint ClientLiving::isSameTeam(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint uVar1;
  int iVar2;

  if (__b_p1 == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = fld_0x1c4_i32();
    uVar1 = (uint)((iVar2 >> 0x1f) - iVar2) >> 0x1f & (uint)(iVar2 == *(int *)(__b_p1 + 0x1c4));
  }
  return uVar1;
}

// ---- addGameScoreByRule @ 00d633c8  (_ZN11ActorLiving18addGameScoreByRuleE14GAMEMAKER_RULEi)
void ClientLiving::addGameScoreByRule(uintptr_t v1, int n2) {
  uintptr_t __b_v1 = (uintptr_t)v1;
  return;
}

// ---- onBuffChange @ 00d657dc  (_ZN11ActorLiving12onBuffChangeEiiiii)
void ClientLiving::onBuffChange(int n1, int n2, int n3, int n4, int n5) {
  int iVar1;
  uint32_t uVar2;
  int *piVar3;
  uint8_t auStack_48 [8];
  uint uStack_40;
  uint32_t uStack_38;
  uint32_t uStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;

  piVar3 = __ptr<int *>(fld_0x90_u32());
  if ((piVar3 != (int *)0x0) && (iVar1 = ((FnPtr_t)(*(void **)(*piVar3 + 8)))(piVar3), iVar1 == 0)) {
    0;
    uStack_38 = fld_0xe0_u32();
    uStack_34 = fld_0xe4_u32();
    uStack_40 = uStack_40 | 1;
    if (n1 != 2) {
      if (iStack_2c < iStack_28) {
        iVar1 = *(int *)(iStack_2c * 4 + iStack_30);
      }
      else {
        if (iStack_28 == iStack_24) {
          stub_RepeatedPtrFieldBase_Reserve(&iStack_30, iStack_28 + 1);
        }
        iVar1 = (uintptr_t)::operator new(0x20);
        0;
        iStack_28 = iStack_28 + 1;
        *(int *)(iStack_2c * 4 + iStack_30) = iVar1;
      }
      iStack_2c = iStack_2c + 1;
      *(uint32_t *)(iVar1 + 0x10) = n2;
      uVar2 = 0;
      if (n1 == 0) {
        uVar2 = n3;
      }
      *(uint32_t *)(iVar1 + 0x14) = uVar2;
      *(uint32_t *)(iVar1 + 0x18) = n4;
      *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 0xf;
      *(uint32_t *)(iVar1 + 0x1c) = n5;
    }
    stub_MpActorManager_sendMsgToTrackingPlayers(*(uint32_t *)(fld_0x90_i32() + 0x5b8), uRam00d658c4, auStack_48, this, 1, 3);
    0;
  }
  return;
}

// ---- attackActor @ 00d63c3c  (_ZN11ActorLiving11attackActorEP11ClientActor)
uint32_t ClientLiving::attackActor(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;
  FnPtr_t pcVar2;

  setAtkingTarget(0);
  fld_0x1cc_u32() = 0;
  pcVar2 = *(FnPtr_t *)(fld_0x0_u32() + 700);
  iVar1 = (*pcVar2)(this,0,fld_0x0_u32(),pcVar2,v3);
  fld_0x1c8_u32() = iVar1;
  ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x2ac)))(this,2,0,0x7f);
  iVar1 = stub_func_0x0064249c(0);
  fld_0x200_u32() = iVar1;
  return 1;
}

// ---- playAnim @ 00d656e8  (_ZN11ActorLiving8playAnimEibi)
void ClientLiving::playAnim(int n1, bool b2, int n3) {
  uint32_t uVar1;

  if (fld_0x70_i32() != 0) {
    uVar1 = n3;
    stub_ActorBody_playAnim(fld_0x70_i32());
    notifyPlayAnim2Tracking((int)(uintptr_t)(n1), (bool)(uintptr_t)(b2), 0);
  }
  return;
}

// ---- getOxygenUseInterval @ 00d63390  (_ZN11ActorLiving20getOxygenUseIntervalEv)
uint32_t ClientLiving::getOxygenUseInterval() {
  return 0x3c;
}

// ---- getOxygenUseRate @ 00d63394  (_ZN11ActorLiving16getOxygenUseRateEv)
uint32_t ClientLiving::getOxygenUseRate() {
  return 0x3f800000;
}

// ---- setTeam @ 0067fbe8  (_ZN11ActorLiving7setTeamEi)
void ClientLiving::setTeam(int n1) {
  fld_0x1c4_u32() = n1;
  fld_0x208_u8() = 1;
  return;
}

// ---- doActualItemSkillAttack @ 00d63580  (_ZN11ActorLiving23doActualItemSkillAttackEP11ClientActor11ATTACK_TYPEi)
void ClientLiving::doActualItemSkillAttack(uintptr_t p1, uintptr_t v2, int n3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_v2 = (uintptr_t)v2;
  int iVar1;
  uint32_t uVar2;
  uint32_t uStack_5c;
  uint32_t uStack_58;
  uint32_t uStack_50;
  uint8_t uStack_4c;
  uint8_t uStack_4b;
  uint32_t uStack_28;

  if ((__b_p1 != 0) && (iVar1 = ((ClientActor *)__b_p1)->isDead(), iVar1 == 0)) {
    iVar1 = __fldd((uintptr_t)__b_p1, 0);
    if (*(FnPtr_t *)(iVar1 + 0x44) != *(FnPtr_t *)(iRam00d63678 + 0xd635b0)) {
      iVar1 = ((FnPtr_t)(*(void **)(iVar1 + 0x44)))(__b_p1);
      if (iVar1 == 0) {
        return;
      }
      iVar1 = __fldd((uintptr_t)__b_p1, 0);
    }
    iVar1 = ((FnPtr_t)(*(void **)(iVar1 + 0x58)))(__b_p1);
    stub_func_0x0064240c(&uStack_5c,0,0x3c);
    uStack_4b = 1;
    uStack_5c = __b_v2;
    uStack_58 = __fb((float)(int32_t)__w32(n3));
    if (iVar1 < 5) {
      uVar2 = stub_LivingAttrib_getModAttrib(fld_0xb0_u32(), iVar1 + 9);
      uStack_50 = __fb(__asf(uVar2) + __asf(uStack_50));
    }
    iVar1 = (__asf(fld_0x24_u32()) > __asf(0));
    uStack_4c = false;
    if ((((iVar1 != 0) && ((char)(__ptr<int *>(fld_0xa8_u32()))[0x2a] == '\0')) &&
        (iVar1 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0xa8_u32()) + 0x2c)))(), iVar1 == 0)) &&
       (*(char *)(fld_0xa8_i32() + 0xa9) == '\0')) {
      uStack_4c = fld_0x38_i32() == 0 && fld_0x3c_i32() == 0;
    }
    uStack_28 = __dynamic_cast(this,*(uint32_t *)(iRam00d6367c + 0xd6360c),
                               *(uint32_t *)(iRam00d63680 + 0xd63610),0);
    ((ClientActor *)__b_p1)->attackedFrom((uintptr_t)(&uStack_5c), (uintptr_t)(this));
  }
  return;
}

// ---- getUIModelViewScale @ 0067fbf8  (_ZN11ActorLiving19getUIModelViewScaleEv)
uint32_t ClientLiving::getUIModelViewScale() {
  return 0x3f800000;
}

// ---- updateHPProgress @ 00ce4e2c  (_ZN11ActorLiving16updateHPProgressEv)
void ClientLiving::updateHPProgress() {
  return;
}

// ---- livingHPtick @ 00d63970  (_ZN11ActorLiving12livingHPtickEv)
void ClientLiving::livingHPtick() {
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  char cVar5;
  uint32_t uStack_20;
  uint32_t uStack_1c;

  iVar1 = stub_ClientManager_getGameData(**(uint32_t **)(iRam00d63a60 + 0xd6397c), iRam00d63a64 + 0xd63986);
  uStack_20 = 0;
  piVar4 = *(int **)(iRam00d63a68 + 0xd63998);
  iVar3 = *piVar4;
  uStack_1c = 0x3f800000;
  if ((iVar3 == 0) || (*(int *)(iVar3 + 0x90) == 0)) {
    cVar5 = (char)fld_0x1fc_u32();
    if (iVar1 == 1) {
      cVar2 = '\x01';
      goto LAB_00d639c4;
    }
  }
  else {
    ((World*)(uintptr_t)(*(int *)(iVar3 + 0x90)))->getRuleOptionID((int)(0x32),(uintptr_t)(&uStack_20),(uintptr_t)(&uStack_1c));
    cVar5 = (char)fld_0x1fc_u32();
    if (iVar1 == 1) {
      iVar1 = (__asf(uStack_1c) == __asf(0x3f800000));
      iVar3 = *piVar4;
      if (iVar1 != 0) {
        cVar2 = '\x01';
        goto LAB_00d639c4;
      }
    }
    else {
      iVar3 = *piVar4;
    }
  }
  cVar2 = '\0';
LAB_00d639c4:
  fld_0x1fc_i8() = cVar2;
  if (cVar5 != cVar2) {
    fld_0x208_u8() = 1;
  }
  if (iVar3 != 0) {
    iVar1 = *(int *)(iVar3 + 0x1c4);
    if (fld_0x20c_u32() == -1) {
      fld_0x20c_u32() = iVar1;
    }
    else if (iVar1 != fld_0x20c_u32()) {
      fld_0x20c_u32() = iVar1;
      fld_0x208_u8() = 1;
    }
  }
  iVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x27c)))(this);
  if (iVar1 == 0) {
    if ((char)fld_0x208_u32() == '\0') {
      return;
    }
  }
  else {
    fld_0x208_u8() = 1;
  }
  ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x2d0)))(this);
  fld_0x208_u8() = 0;
  return;
}

// ---- attachUIModelView @ 00d63a6c  (_ZN11ActorLiving17attachUIModelViewEP9ModelViewi)
void ClientLiving::attachUIModelView(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x1d4_u32();
  if (iVar2 == 0) {
    iVar2 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x2a4)))();
    fld_0x1d4_u32() = iVar2;
    stub_Ogre_LogSetCurParam(iRam00d63b28 + 0xd63b06, 0x1ae, 2);
    stub_Ogre_LogMessage(iRam00d63b2c + 0xd63b12, fld_0x1d4_u32());
    iVar2 = fld_0x1d4_u32();
    if (iVar2 == 0) {
      return;
    }
  }
  uVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x2cc)))(this);
  stub_ActorBody_setScale(iVar2, uVar1);
  stub_LivingAttrib_applyEquips(fld_0xb0_u32(), fld_0x1d4_u32(), 6);
  stub_Ogre_LogSetCurParam(iRam00d63b20 + 0xd63ab6, 0x1b4, 2);
  stub_Ogre_LogMessage(iRam00d63b24 + 0xd63ac2, fld_0x1d4_u32(), __b_p1, n2);
  stub_ActorBody_attachUIModelView(fld_0x1d4_u32(), __b_p1, n2, 1);
  ((FnPtr_t)(*(void **)(*(int *)(uintptr_t)fld_0xb0_u32() + 0x4c)))((int *)(uintptr_t)fld_0xb0_u32(),fld_0x1d4_u32());
  stub_ActorBody_playAnim(fld_0x1d4_u32(), 0);
  return;
}

// ---- detachUIModelView @ 00d63b30  (_ZN11ActorLiving17detachUIModelViewEi)
void ClientLiving::detachUIModelView(int n1, uint32_t v2, uint32_t v3) {
  stub_Ogre_LogSetCurParam(iRam00d63b60 + 0xd63b42, 0x1be, 2, v3, v3);
  stub_Ogre_LogMessage(iRam00d63b64 + 0xd63b4e, fld_0x1d4_u32());
  if (fld_0x1d4_i32() != 0) {
    stub_ActorBody_detachUIModelView(fld_0x1d4_i32(), 0, 0);
  }
  return;
}

// ---- getUIViewBody @ 00d63b68  (_ZN11ActorLiving13getUIViewBodyEv)
uint32_t ClientLiving::getUIViewBody() {
  return fld_0x1d4_u32();
}

// ---- setAtkingTarget @ 00d63b70  (_ZN11ActorLiving15setAtkingTargetEP11ClientActor)
void ClientLiving::setAtkingTarget(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int64_t lVar2;
  uint64_t uVar3;

  if (__b_p1 == 0) {
    fld_0x1b8_u32() = 0;
    fld_0x1bc_u32() = 0;
    fld_0x1c0_u32() = 0;
    return;
  }
  iVar1 = ((FnPtr_t)(*(void **)(__fldd((uintptr_t)__b_p1, 0) + 0x140)))(__b_p1);
  if (((iVar1 == 5) &&
      (iVar1 = __dynamic_cast(__b_p1,*(uint32_t *)(iRam00d63be4 + 0xd63bb0),
                              *(uint32_t *)(iRam00d63be8 + 0xd63bb2),0), iVar1 != 0)) &&
     (lVar2 = stub_ClientPlayer_getRidingVehicle(), lVar2 != 0)) {
    uVar3 = stub_ClientPlayer_getRidingVehicle(iVar1);
  }
  else {
    uVar3 = *(uint64_t *)(__b_p1 + 0x38);
  }
  fld_0x1b8_u64() = uVar3;
  fld_0x1c0_u32() = fld_0x4_u32();
  return;
}

// ---- getAtkingTarget @ 00d63c84  (_ZN11ActorLiving15getAtkingTargetEv)
uint32_t ClientLiving::getAtkingTarget() {
  int iVar1;
  uint32_t uVar2;
  uint64_t uVar3;

  uVar3 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x90_u32()) + 0xa8)))();
  iVar1 = stub_ClientActorMgr_findActorByWID((int)uVar3, (int)((uint64_t)uVar3 >> 0x20), fld_0x1b8_u32(), fld_0x1bc_u32());
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = __dynamic_cast(iVar1,*(uint32_t *)(iRam00d63cbc + 0xd63cae),
                           *(uint32_t *)(iRam00d63cc0 + 0xd63cb0),0);
  }
  return uVar2;
}

// ---- canActorBeSeen @ 00d63cc4  (_ZN11ActorLiving14canActorBeSeenEP11ClientActor)
uint8_t ClientLiving::canActorBeSeen(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint8_t bVar1;
  uint8_t auStack_30 [12];
  uint8_t auStack_24 [16];

  ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0xd4)))(auStack_30,this);
  ((FnPtr_t)(*(void **)(__fldd((uintptr_t)__b_p1, 0) + 0xd4)))(auStack_24,__b_p1);
  bVar1 = ((World*)(uintptr_t)(fld_0x90_u32()))->clip((uintptr_t)(auStack_30),(uintptr_t)(auStack_24));
  return bVar1 ^ 1;
}

// ---- isActorInLookDir @ 00d63cfc  (_ZN11ActorLiving16isActorInLookDirEP11ClientActorfb)
bool ClientLiving::isActorInLookDir(uintptr_t p1, float f2, bool b3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t __v_f2 = __fb(f2);
  uint32_t uVar1;
  uint32_t uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint32_t uVar6;
  uint32_t uVar7;
  uint32_t uVar8;
  int iVar9;
  uint32_t uVar10;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;

  stub_ActorLocoMotion_getLookDir(&uStack_34, fld_0xa8_u32());
  if (b3 == 0) {
    uVar10 = __fb(__asf(uStack_30) * __asf(uStack_30));
  }
  else {
    uVar10 = 0;
    uStack_30 = 0;
  }
  uVar2 = uStack_2c;
  uVar1 = __fb(__asf(uStack_34) * __asf(uStack_34));
  uVar10 = __fb(__asf(uVar1) + __asf(uVar10));
  uVar2 = __fb(__asf(uVar2) * __asf(uVar2));
  __fb(__asf(uVar10) + __asf(uVar2));
  uVar10 = stub_func_0x00642544();
  iVar3 = (__asf(uVar10) > __asf(uRam00d63ea0));
  if (iVar3 == 0) {
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
  }
  else {
    uVar10 = __fb(__asf(0x3f800000) / __asf(uVar10));
    uStack_34 = __fb(__asf(uVar10) * __asf(uStack_34));
    uStack_30 = __fb(__asf(uVar10) * __asf(uStack_30));
    uStack_2c = __fb(__asf(uVar10) * __asf(uStack_2c));
  }
  piVar4 = (int *)stub_ClientActor_getPosition(__b_p1);
  piVar5 = (int *)ClientActor::getPosition();
  iVar3 = piVar4[1];
  iVar9 = piVar5[1];
  uVar10 = __fb((float)(int32_t)__w32(*piVar4 - *piVar5));
  uVar2 = __fb((float)(int32_t)__w32(piVar4[2] - piVar5[2]));
  if (b3 == 0) {
    uVar1 = __fb((float)(int32_t)__w32(iVar3 - iVar9));
    uVar6 = __fb(__asf(uVar1) * __asf(uVar1));
  }
  else {
    uVar6 = 0;
    uVar1 = 0;
  }
  uVar7 = __fb(__asf(uVar10) * __asf(uVar10));
  uVar8 = __fb(__asf(uVar2) * __asf(uVar2));
  uVar6 = __fb(__asf(uVar7) + __asf(uVar6));
  __fb(__asf(uVar6) + __asf(uVar8));
  uVar6 = stub_func_0x00642544();
  iVar3 = (__asf(uVar6) < __asf(uRam00d63ea0));
  if (iVar3 != 0) {
    uVar6 = uRam00d63ea0;
  }
  uVar10 = __fb(__asf(uVar10) / __asf(uVar6));
  uVar10 = __fb(__asf(uVar10) * __asf(uStack_34));
  uVar1 = __fb(__asf(uVar1) / __asf(uVar6));
  uVar1 = __fb(__asf(uVar1) * __asf(uStack_30));
  uVar10 = __fb(__asf(uVar10) + __asf(uVar1));
  uVar2 = __fb(__asf(uVar2) / __asf(uVar6));
  uVar2 = __fb(__asf(uVar2) * __asf(uStack_2c));
  uVar10 = __fb(__asf(uVar10) + __asf(uVar2));
  uVar2 = __fb(__asf(__v_f2) / __asf(uVar6));
  uVar2 = __fb(__asf(0x3f800000) - __asf(uVar2));
  iVar3 = (__asf(uVar2) < __asf(0));
  if (iVar3 != 0) {
    uVar2 = 0;
  }
  iVar3 = (__asf(uVar2) < __asf(uVar10));
  return iVar3 != 0;
}

// ---- isApplyOxyPack @ 00d63ea4  (_ZN11ActorLiving14isApplyOxyPackEv)
bool ClientLiving::isApplyOxyPack() {
  int iVar1;
  bool bVar2;

  iVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x140)))();
  bVar2 = false;
  if (iVar1 == 5) {
    iVar1 = ((FnPtr_t)(*(void **)(*(int *)(uintptr_t)fld_0xb0_u32() + 0x38)))((int *)(uintptr_t)fld_0xb0_u32(),4);
    bVar2 = iVar1 + iRam00d63ed4 == 0;
  }
  return bVar2;
}

// ---- isNeedAddOxygenBuff @ 00d63ed8  (_ZN11ActorLiving19isNeedAddOxygenBuffEv)
uint32_t ClientLiving::isNeedAddOxygenBuff() {
  int iVar1;
  uint32_t uVar2;

  iVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x140)))();
  uVar2 = 0;
  if ((iVar1 == 5) && (1 < fld_0x94_u16())) {
    iVar1 = ClientActor::getRidingActor();
    if ((iVar1 == 0) ||
       ((iVar1 = __dynamic_cast(iVar1,*(uint32_t *)(iRam00d63f30 + 0xd63f0c),
                                *(uint32_t *)(iRam00d63f34 + 0xd63f0e),0), iVar1 == 0 ||
        ((*(uint *)(iVar1 + 0x1c4) & 0xfffffffb) == 0)))) {
      uVar2 = isApplyOxyPack();
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}

// ---- isInsideTotem @ 00d63f38  (_ZN11ActorLiving13isInsideTotemEv)
uintptr_t ClientLiving::isInsideTotem() {
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  uint32_t uVar5;
  uint32_t *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iStack_74;
  int iStack_70;
  uint32_t uStack_6c;
  int iStack_64;
  int iStack_60;
  uint32_t uStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;

  iVar1 = ((LivingAttrib*)(uintptr_t)(fld_0xb0_u32()))->isNewStatus();
  iVar9 = iRam00d6422c + 0xd63f58;
  puVar6 = *(uint32_t **)(iVar9 + iRam00d64230);
  if (iVar1 == 0) {
    iVar1 = stub_DefManager_getBuffDef(*puVar6, 0x43, 1);
  }
  else {
    uVar5 = ((DefManager*)(uintptr_t)(*puVar6))->getRealStatusId((int)(0x43),(int)(1));
    iVar1 = stub_DefManager_getStatusDef(*puVar6, uVar5);
  }
  if (iVar1 == 0) {
    return 1;
  }
  iStack_74 = *(int *)(iVar1 + 0x28c);
  iStack_64 = 0;
  iStack_60 = 0;
  uStack_5c = 0;
  iVar1 = stub_LuaInterface_get_lua_const(**(uint32_t **)(iVar9 + iRam00d64234));
  iVar7 = *(int *)(iVar1 + 0x80);
  iVar8 = fld_0xa8_i32();
  iVar9 = *(int *)(iVar8 + 0x3c);
  iVar1 = __idiv(iVar9, 100);
  iVar10 = *(int *)(iVar8 + 0x40);
  iVar1 = iVar1 + (iVar9 + iVar1 * -100 >> 0x1f);
  iVar9 = __idiv(iVar10, 100);
  iVar8 = *(int *)(iVar8 + 0x44);
  iVar9 = iVar9 + (iVar10 + iVar9 * -100 >> 0x1f);
  iStack_50 = __idiv(iVar8, 100);
  iStack_50 = iStack_50 + (iVar8 + iStack_50 * -100 >> 0x1f);
  iStack_4c = iVar1 - iVar7;
  iStack_44 = iStack_50 - iVar7;
  iStack_38 = iStack_50 + iVar7;
  iStack_40 = iVar1 + iVar7;
  iStack_58 = iVar1;
  iStack_54 = iVar9;
  iStack_48 = iVar9;
  iStack_3c = iVar9;
  iVar1 = ((World*)(uintptr_t)(fld_0x90_u32()))->findAllBlock((uintptr_t)(&iStack_64),(uintptr_t)(&iStack_58),(uintptr_t)(&iStack_4c),(uintptr_t)(&iStack_40),(int)(uRam00d64238),(int)(iVar7),(bool)(0));
  if (((iVar1 != 0) ||
      (iVar1 = ((World*)(uintptr_t)(fld_0x90_u32()))->findAllBlock((uintptr_t)(&iStack_64),(uintptr_t)(&iStack_58),(uintptr_t)(&iStack_4c),(uintptr_t)(&iStack_40),(int)(iRam00d6423c),(int)(iVar7),(bool)(0)), iVar1 != 0)) &&
     (iVar1 = iStack_60 - iStack_64, 0 < (iVar1 >> 2) * -0x55555555)) {
    iVar9 = 0;
    uStack_6c = 1;
    iStack_70 = iStack_74;
    while( true ) {
      uStack_34 = *(uint32_t *)(iStack_64 + iVar9);
      uStack_30 = *(uint32_t *)(iStack_64 + iVar9 + 4);
      uStack_2c = *(uint32_t *)(iStack_64 + iVar9 + 8);
      piVar2 = (int *)((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x90_u32()) + 0xa4)))();
      piVar2 = (int *)((FnPtr_t)(*(void **)(*piVar2 + 0x14)))(piVar2,&uStack_34);
      uVar3 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x90_u32()) + 0x40)))(__ptr<int *>(fld_0x90_u32()),&uStack_34)
      ;
      if ((piVar2 != (int *)0x0) && (iVar7 = ((FnPtr_t)(*(void **)(*piVar2 + 0x3c)))(piVar2), iVar7 == 0x19))
      {
        piVar4 = __ptr<int *>(fld_0x90_u32());
        if ((piVar4 != (int *)0x0) &&
           (iVar7 = ((FnPtr_t)(*(void **)(*piVar4 + 0x3c)))(piVar4,&uStack_34), iVar7 == iRam00d6423c)) {
          iVar7 = ((LivingAttrib*)(uintptr_t)(fld_0xb0_u32()))->isNewStatus();
          if (iVar7 == 0) {
            iVar7 = stub_DefManager_getBuffDef(*puVar6, 0x43, 1);
          }
          else {
            uVar5 = ((DefManager*)(uintptr_t)(*puVar6))->getRealStatusId((int)(0x43),(int)(2));
            iVar7 = stub_DefManager_getStatusDef(*puVar6, uVar5);
          }
          iStack_74 = *(int *)(iVar7 + 0x28c);
          uStack_6c = 2;
          iStack_70 = iStack_74;
        }
        if ((((uVar3 & 4) != 0) && (iVar7 = piVar2[0x14], iVar7 < iStack_74)) && (-1 < iVar7)) {
          iStack_74 = iVar7;
        }
      }
      if (iVar9 + 0xc == iVar1) break;
      iVar9 = iVar9 + 0xc;
    }
    if ((iStack_74 < iStack_70) && (-1 < iStack_74)) {
      iStack_70 = iStack_70 - iStack_74;
      if (0 < iStack_70) {
        iVar1 = stub_LivingAttrib_hasBuff(fld_0xb0_u32(), 0x43, 0xffffffff);
        if (iVar1 == 0) {
          stub_LivingAttrib_addBuff(fld_0xb0_u32(), 0x43, uStack_6c, iStack_70, 0);
        }
        iVar1 = stub_LivingAttrib_hasBuff(fld_0xb0_u32(), 0x43, 0xffffffff);
        if (iVar1 != 0) {
          stub_LivingAttrib_SetBuffTick(fld_0xb0_u32(), 0x43, uStack_6c, iStack_70);
        }
      }
      goto LAB_00d64148;
    }
  }
  iVar1 = stub_LivingAttrib_hasBuff(fld_0xb0_u32(), 0x43, 0xffffffff);
  if (iVar1 != 0) {
    stub_LivingAttrib_removeBuff(fld_0xb0_u32(), 0x43, 1, 0);
  }
LAB_00d64148:
  if (iStack_64 != 0) {
    ::operator delete((void *)0);
  }
  return 1;
}

// ---- hasActivatedFurnaceOxy @ 00d64240  (_ZN11ActorLiving22hasActivatedFurnaceOxyEv)
int ClientLiving::hasActivatedFurnaceOxy() {
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iStack_6c;
  int iStack_64;
  int iStack_60;
  uint32_t uStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;

  iStack_64 = 0;
  iStack_60 = 0;
  uStack_5c = 0;
  iVar1 = stub_LuaInterface_get_lua_const(**(uint32_t **)(iRam00d643b4 + 0xd64264));
  iVar7 = *(int *)(iVar1 + 0x80);
  iVar4 = fld_0xa8_i32();
  iVar6 = *(int *)(iVar4 + 0x3c);
  iVar1 = __idiv(iVar6, 100);
  iVar5 = *(int *)(iVar4 + 0x40);
  iVar1 = iVar1 + (iVar6 + iVar1 * -100 >> 0x1f);
  iVar6 = __idiv(iVar5, 100);
  iVar4 = *(int *)(iVar4 + 0x44);
  iVar6 = iVar6 + (iVar6 * -100 + iVar5 >> 0x1f);
  iStack_50 = __idiv(iVar4, 100);
  iStack_50 = iStack_50 + (iStack_50 * -100 + iVar4 >> 0x1f);
  iStack_4c = iVar1 - iVar7;
  iStack_44 = iStack_50 - iVar7;
  iStack_38 = iVar7 + iStack_50;
  iStack_40 = iVar7 + iVar1;
  iStack_58 = iVar1;
  iStack_54 = iVar6;
  iStack_48 = iVar6;
  iStack_3c = iVar6;
  iStack_6c = ((World*)(uintptr_t)(fld_0x90_u32()))->findAllBlock((uintptr_t)(&iStack_64),(uintptr_t)(&iStack_58),(uintptr_t)(&iStack_4c),(uintptr_t)(&iStack_40),(int)(uRam00d643b8),(int)(iVar7),(bool)(0));
  if (iStack_6c != 0) {
    iVar1 = iStack_60 - iStack_64;
    if ((iVar1 >> 2) * -0x55555555 < 1) {
      iStack_6c = 0;
    }
    else {
      iVar6 = 0;
      do {
        uStack_34 = *(uint32_t *)(iStack_64 + iVar6);
        uStack_30 = *(uint32_t *)(iStack_64 + iVar6 + 4);
        uStack_2c = *(uint32_t *)(iStack_64 + iVar6 + 8);
        piVar2 = (int *)((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x90_u32()) + 0xa4)))();
        ((FnPtr_t)(*(void **)(*piVar2 + 0x14)))(piVar2,&uStack_34);
        uVar3 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x90_u32()) + 0x40)))
                          (__ptr<int *>(fld_0x90_u32()),&uStack_34);
        if ((uVar3 & 4) != 0) goto LAB_00d64380;
        iVar6 = iVar6 + 0xc;
      } while (iVar6 != iVar1);
      iStack_6c = 0;
    }
  }
LAB_00d64380:
  if (iStack_64 != 0) {
    ::operator delete((void *)0);
  }
  return iStack_6c;
}

// ---- isMineTool @ 00d643bc  (_ZN11ActorLiving10isMineToolEiPK7ToolDeff)
uint ClientLiving::isMineTool(int n1, uintptr_t p2, float f3) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  uint32_t __v_f3 = __fb(f3);
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = stub_DefManager_getBlockDef(**(uint32_t **)(iRam00d64414 + 0xd643c4), n1, 1);
  iVar2 = (__asf(*(uint32_t *)(iVar1 + 0x2c)) >= __asf(__v_f3));
  uVar3 = 0;
  if (iVar2 == 0) {
    iVar2 = *(int *)(iVar1 + 0x80);
    uVar3 = 0;
    if ((((uint)((iVar2 >> 0x1f) - iVar2) >> 0x1f & (uint)(__b_p2 != 0)) != 0) &&
       (uVar3 = 0, *(int *)(__b_p2 + 0x44) == iVar2)) {
      uVar3 = (((int)*(uint *)(__b_p2 + 0x48) >> 0x1f) - ((int)*(uint *)(iVar1 + 0x84) >> 0x1f)) +
              (uint)(*(uint *)(iVar1 + 0x84) <= *(uint *)(__b_p2 + 0x48)) & 0xff;
    }
  }
  return uVar3;
}

// ---- getMineBlockTicks @ 00d64418  (_ZN11ActorLiving17getMineBlockTicksEiiiP15BLOCK_MINE_TYPE)
uint32_t ClientLiving::getMineBlockTicks(int n1, int n2, int n3, uintptr_t p4) {
  uintptr_t __b_p4 = (uintptr_t)p4;
  int iVar1;
  int *piVar2;
  uint32_t uVar3;
  int iVar4;
  int iVar5;
  uint32_t uVar6;
  uint32_t uVar7;
  int iVar8;

  if (__b_p4 != 0) {
    __fldd((uintptr_t)__b_p4, 0) = 0;
  }
  iVar1 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x90_u32()) + 0x6c)))();
  if ((iVar1 == 0) &&
     (piVar2 = (int *)stub_BlockMaterialMgr_getMaterial(**(uint32_t **)(iRam00d645e8 + 0xd6445a), n2),
     piVar2 != (int *)0x0)) {
    iVar1 = __dynamic_cast(this,*(uint32_t *)(iRam00d645ec + 0xd64470),
                           *(uint32_t *)(iRam00d645f0 + 0xd64472),0);
    uVar3 = ((FnPtr_t)(*(void **)(*piVar2 + 0xf8)))(piVar2,n3,iVar1);
    iVar4 = (__asf(uVar3) < __asf(0));
    if (iVar4 != 0) {
      return uRam00d64610;
    }
    if (n1 == 0) {
      n1 = iRam00d645f4;
    }
    iVar4 = stub_DefManager_getToolDef(**(uint32_t **)(iRam00d645f8 + 0xd644ac), n1);
    iVar5 = isMineTool((int)(uintptr_t)(n2), (uintptr_t)(iVar4), (float)(uintptr_t)(uRam00d645fc));
    iVar8 = 1;
    if (iVar5 != 0) {
      uVar6 = stub_LivingAttrib_getEquipEnchantValue(fld_0xb0_u32(), 5, 0x13, 0xffffffff, 0xffffffff, 0);
      iVar5 = (__asf(uVar6) > __asf(0));
      iVar8 = 3 - (uint)(iVar5 == 0);
    }
    if (__b_p4 != 0) {
      __fldd((uintptr_t)__b_p4, 0) = iVar8;
    }
    iVar5 = (__asf(uVar3) == __asf(0));
    if (iVar5 == 0) {
      if (iVar4 == 0) {
        uVar6 = 0x3f800000;
      }
      else {
        uVar6 = __fb(__asf(*(uint32_t *)(iVar4 + 0x50)) / __asf(uRam00d64600));
        uVar6 = __fb(__asf(uVar6) + __asf(0x3f800000));
        uVar7 = stub_LivingAttrib_getEquipEnchantValue(fld_0xb0_u32(), 5, 0x10, 0xffffffff, 0xffffffff, 0);
        uVar7 = __fb(__asf(uVar7) + __asf(0x3f800000));
        uVar6 = __fb(__asf(uVar6) * __asf(uVar7));
      }
      uVar3 = __fb(__asf(uVar3) * __asf(uRam00d64604));
      if (iVar8 == 1) {
        uVar3 = __fb(__asf(uVar3) * __asf(0x40800000));
        uVar6 = 0x3f800000;
      }
      if (iVar1 == 0) {
        uVar3 = __fb(__asf(uVar3) * __asf(uRam00d64608));
        uVar3 = __fb(__asf(uVar3) / __asf(uVar6));
      }
      else {
        uVar7 = stub_ClientPlayer_getGeniusValue(iVar1, 0x12, 0);
        uVar3 = __fb(__asf(uVar3) * __asf(uRam00d64608));
        uVar7 = __fb(__asf(uVar7) + __asf(0x3f800000));
        uVar6 = __fb(__asf(uVar7) * __asf(uVar6));
        uVar3 = __fb(__asf(uVar3) / __asf(uVar6));
        uVar6 = stub_LivingAttrib_getActorAttValueWithStatus(*(uint32_t *)(iVar1 + 0xb0), uRam00d6460c, 0x3f800000);
        uVar6 = __fb(__asf(0x3f800000) - __asf(uVar6));
        uVar3 = __fb(__asf(uVar6) * __asf(uVar3));
        iVar1 = (__asf(uVar3) < __asf(0x3f800000));
        if (iVar1 != 0) {
          uVar3 = 0x3f800000;
        }
      }
      stub_func_0x00642520(uVar3);
      uVar3 = __aeabi_f2iz();
      return uVar3;
    }
  }
  return 0;
}

// ---- updateLastAttackTime @ 00d64614  (_ZN11ActorLiving20updateLastAttackTimeEv)
void ClientLiving::updateLastAttackTime() {
  uint32_t uVar1;

  uVar1 = stub_func_0x0064249c(0);
  fld_0x200_u32() = uVar1;
  fld_0x208_u8() = 1;
  return;
}

// ---- setHPProgressDirty @ 00d64fa0  (_ZN11ActorLiving18setHPProgressDirtyEv)
void ClientLiving::setHPProgressDirty() {
  fld_0x208_u8() = 1;
  return;
}

// ---- notifyPlayAnim2Tracking @ 00d6566c  (_ZN11ActorLiving23notifyPlayAnim2TrackingEibi)
void ClientLiving::notifyPlayAnim2Tracking(int n1, bool b2, int n3) {
  int iVar1;
  uint8_t auStack_50 [8];
  uint uStack_48;
  uint32_t uStack_40;
  uint32_t uStack_3c;
  uint32_t uStack_38;
  uint32_t uStack_34;

  iVar1 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x90_u32()) + 8)))();
  if (iVar1 == 0) {
    0;
    uStack_40 = fld_0xe0_u32();
    uStack_3c = fld_0xe4_u32();
    uStack_48 = uStack_48 | 7;
    uStack_38 = n1;
    uStack_34 = n3;
    stub_MpActorManager_sendMsgToTrackingPlayers(*(uint32_t *)(fld_0x90_i32() + 0x5b8), uRam00d656e4, auStack_50, this, b2, 1);
    0;
  }
  return;
}

