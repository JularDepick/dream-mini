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
#include "g6_stubs.h"
#include "g6_globals.h"
#include "g12_stubs.h"
#include "g12_globals.h"
#include "ActorEarthCoreMan.h"
#include "ClientPlayer.h"
#include "game/ClientActor.h"
#include "game/ClientActorMgr.h"
#include "game/World.h"

static_assert(sizeof(ActorEarthCoreMan) >= 752, "ActorEarthCoreMan 对象体需覆盖原库 752 字节");

// ---- ~ActorEarthCoreMan @ 00cee4e0  (_ZN17ActorEarthCoreManD2Ev)
ActorEarthCoreMan::~ActorEarthCoreMan() {

}

// ---- ActorEarthCoreMan @ 00cee564  (_ZN17ActorEarthCoreManC1Ev)
ActorEarthCoreMan::ActorEarthCoreMan() : ClientMonster() {
  fld_0x2cc_u32() = 0;
  fld_0x2d0_u8() = 0;
  *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00cee5b8) = 0;
  fld_0x2d8_u32() = 0;
  fld_0x2dc_u32() = 0;
  fld_0x2e0_u32() = 0;
  fld_0x2e4_u32() = 0;
  fld_0x2e8_u32() = 0;
  fld_0x2ec_u32() = 0;
}

// ---- save @ 00ceec60  (_ZN17ActorEarthCoreMan4saveERN11flatbuffers17FlatBufferBuilderE)
void ActorEarthCoreMan::save(uintptr_t p1) {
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

  uVar1 = (ClientMonster::saveMob((uintptr_t)this), 0);
  iVar2 = stub_FBSave_CreateActorEnderman(__b_p1, uVar1, fld_0x2e4_u16(), fld_0x2e8_u16());
  *(uint8_t *)(uintptr_t)(__b_p1 + 0x20) = 1;
  puVar5 = (decltype(puVar5))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 0xc));
  puVar3 = (decltype(puVar3))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 8));
  iVar4 = *(int *)(uintptr_t)(__b_p1 + 4);
  puVar7 = (decltype(puVar7))(uintptr_t)(puVar3 + (iVar4 - (int)(uintptr_t)puVar5));
  if (iVar2 == 0) goto LAB_00ceeca8;
  if (*(uint *)(uintptr_t)(__b_p1 + 0x30) < 4) {
    *(uint32_t *)(uintptr_t)(__b_p1 + 0x30) = 4;
  }
  uVar8 = -(int)(uintptr_t)puVar7 & 3;
  if ((uint)(uintptr_t)((int)(uintptr_t)puVar5 - (int)(uintptr_t)puVar3) < uVar8) {
    stub_vector_downward_reallocate(__b_p1 + 4, uVar8);
    puVar5 = (uint8_t *)(uintptr_t)(*(int *)(uintptr_t)(__b_p1 + 0xc) - uVar8);
    *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = (uint8_t *)(uintptr_t)(puVar5);
LAB_00ceed1e:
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
    if (uVar8 != 0) goto LAB_00ceed1e;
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
LAB_00ceeca8:
  if (*(int *)(uintptr_t)(__b_p1 + 0x30) == 0) {
    *(uint32_t *)(uintptr_t)(__b_p1 + 0x30) = 1;
  }
  if (puVar3 == puVar5) {
    stub_vector_downward_reallocate(__b_p1 + 4, 1);
    puVar5 = (decltype(puVar5))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 0xc));
  }
  *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = puVar5 + -1;
  puVar5[-1] = 10;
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

// ---- load @ 00ceedbc  (_ZN17ActorEarthCoreMan4loadEPKvi)
void ActorEarthCoreMan::load(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v3 = 0;
  uint16_t *puVar1;
  int iVar2;
  uint uVar3;
  uint16_t *puVar4;
  uint uVar5;

  puVar4 = (uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0));
  iVar2 = 0;
  if ((4 < *puVar4) &&
     (puVar1 = puVar4 + 2, puVar4 = (uint16_t *)(uintptr_t)((intptr_t)__b_p1 + (uint)*puVar1), *puVar1 != 0)) {
    iVar2 = (int)(uintptr_t)puVar4 + *(int *)(uintptr_t)puVar4;
  }
  iVar2 = stub_ClientMob_load(this, iVar2, n2, puVar4, v3);
  if (iVar2 != 0) {
    uVar3 = 0;
    if ((6 < *(uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0))) &&
       (uVar5 = (uint)((uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[3], uVar5 != 0)) {
      uVar3 = (uint)*(uint16_t *)(uintptr_t)((intptr_t)__b_p1 + uVar5);
    }
    fld_0x2e4_u32() = uVar3;
    uVar3 = 0;
    if ((8 < *(uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0))) &&
       (uVar5 = (uint)((uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[4], uVar5 != 0)) {
      uVar3 = (uint)*(uint16_t *)(uintptr_t)((intptr_t)__b_p1 + uVar5);
    }
    fld_0x2e8_u32() = uVar3;
  }
}

// ---- tick @ 00ceee20  (_ZN17ActorEarthCoreMan4tickEv)
void ActorEarthCoreMan::tick() {
  int iVar1;
  int *piVar2;
  uint32_t uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  FnPtr_t pcVar8;
  int iVar9;
  uint64_t uVar10;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iVar9 = iRam00cef158 + 0xceee36;
  iVar1 = ClientActor::isWet();
  if (iVar1 != 0) {
    iVar1 = ClientActor::get_lua_const();
    uVar3 = __fb((float)(int32_t)__w32(*(uint32_t *)(uintptr_t)(iVar1 + 0x1c)));
    ClientActor::attackedFromType(0xb, uVar3, 0);
  }
  fld_0x2d8_u32() = fld_0x48_u32();
  fld_0x2dc_u32() = fld_0x4c_u32();
  iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0x10)))());
  if ((iVar1 != 0) && (fld_0x40_u32() == 0 && fld_0x44_u32() == 0)) {
    if (fld_0x2e4_u32() == 0) {
      iVar1 = GenRandomInt(0x14);
      if (iVar1 == 0) {
        piVar2 = (int *)(uintptr_t)ClientActor::getPosition();
        iVar6 = *piVar2;
        iVar1 = __idiv(iVar6, 100);
        iVar5 = piVar2[1];
        iVar4 = __idiv(iVar5, 100);
        iVar7 = piVar2[2];
        iStack_2c = __idiv(iVar7, 100);
        iStack_2c = iStack_2c + (((iVar7 + iStack_2c * -100 )>> 0x1f));
        iStack_34 = iVar1 + (((iVar6 + iVar1 * -100 )>> 0x1f));
        iStack_30 = iVar4 + (((iVar4 * -100 + iVar5 )>> 0x1f));
        iVar1 = GenRandomInt_2(0xffffffff, 1);
        iStack_34 = iVar1 + iStack_34;
        iVar1 = GenRandomInt_2(0, 2);
        iStack_30 = iVar1 + iStack_30;
        iVar1 = GenRandomInt_2(0xffffffff, 1);
        iStack_2c = iVar1 + iStack_2c;
        iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0x3c)))((int *)(uintptr_t)fld_0x90_u32(),&iStack_34));
        if ((((((iVar1 == 100) || (iVar1 == 0x65)) || (iVar1 == 0x6a)) ||
             ((iVar1 == 0x6b || (iVar1 == iRam00cef164)))) ||
            ((iVar1 == 0xf2 || ((iVar1 == 0xef || (iVar1 == 0xe6)))))) || (iVar1 == 0xe9)) {
          fld_0x2e4_u32() = iVar1;
          iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0x40)))((int *)(uintptr_t)fld_0x90_u32(),&iStack_34));
          fld_0x2e8_u32() = iVar1;
          piVar2 = (int *)(uintptr_t)fld_0x90_u32();
          pcVar8 = (decltype(pcVar8))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*piVar2 + 0x48));
          if ((uintptr_t)(pcVar8) == (uintptr_t)(*(FnPtr_t *)(uintptr_t)(iVar9 + iRam00cef168))) {
            ((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 0x44)))
                      (piVar2,&iStack_34,0,0,3,0,*(FnPtr_t *)(uintptr_t)(iVar9 + iRam00cef168));
          }
          else {
            (*pcVar8)(piVar2,&iStack_34,3);
          }
        }
      }
    }
    else {
      iVar1 = GenRandomInt(2000);
      if (iVar1 == 0) {
        piVar2 = (int *)(uintptr_t)ClientActor::getPosition();
        iVar5 = *piVar2;
        iVar1 = __idiv(iVar5, 100);
        iVar6 = piVar2[1];
        iVar4 = __idiv(iVar6, 100);
        iVar7 = piVar2[2];
        iStack_38 = __idiv(iVar7, 100);
        iStack_38 = iStack_38 + (((iStack_38 * -100 + iVar7 )>> 0x1f));
        iStack_40 = iVar1 + (((iVar1 * -100 + iVar5 )>> 0x1f));
        iStack_3c = iVar4 + (((iVar4 * -100 + iVar6 )>> 0x1f));
        iVar1 = GenRandomInt_2(0, 1);
        iStack_3c = iVar1 + iStack_3c;
        iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0x3c)))((int *)(uintptr_t)fld_0x90_u32(),&iStack_40));
        iVar4 = *(int *)(uintptr_t)(iVar9 + iRam00cef16c);
        iStack_30 = iStack_3c + *(int *)(uintptr_t)(iVar4 + 0x34);
        iStack_2c = iStack_38 + *(int *)(uintptr_t)(iVar4 + 0x38);
        iStack_34 = *(int *)(uintptr_t)(iVar4 + 0x30) + iStack_40;
        iVar4 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0x3c)))());
        if ((0 < iVar4) && (iVar1 == 0)) {
          piVar2 = (int *)(uintptr_t)stub_BlockMaterialMgr_getMaterial(**(uint32_t **)(uintptr_t)(iVar9 + iRam00cef170));
          iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 0x5c)))());
          if (iVar1 != 0) {
            ((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0x44)))
                      ((int *)(uintptr_t)fld_0x90_u32(),&iStack_40,fld_0x2e4_u32(),fld_0x2e8_u32(),3,0);
            fld_0x2e4_u32() = 0;
          }
        }
      }
    }
  }
  iVar1 = ClientActor::isWet();
  if ((iVar1 != 0) || (iVar1 = ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x144)))(this), iVar1 != 0)) {
    ClientActor::setToAttackTarget(0);
    *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00cef15c) = 0;
    fld_0x2d0_u8() = 0;
    flashAway();
  }
  iVar1 = iRam00cef15c;
  if (((*(char *)(uintptr_t)((int)((uintptr_t)this) + iRam00cef15c) != '\0') && ((char)fld_0x2d0_u32() == '\0')) &&
     (iVar4 = GenRandomInt(100), iVar4 == 0)) {
    *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iVar1) = 0;
  }
  fld_0xc4_u32() = -1;
  piVar2 = (int *)(uintptr_t)ClientActor::getToAttackTarget();
  if (piVar2 == (int *)(uintptr_t)0x0) {
    fld_0x48_u32() = 0;
    fld_0x4c_u32() = 0;
    iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0x10)))());
  }
  else {
    ClientActor::faceActor((uintptr_t)(piVar2), uRam00cef160, uRam00cef160);
    iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0x10)))());
  }
  if ((iVar1 == 0) || (iVar1 = ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0xb4)))(this), iVar1 != 0))
  goto LAB_00ceeecc;
  if ((piVar2 == (int *)(uintptr_t)0x0) || (iVar1 = ((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 0xb4)))(piVar2), iVar1 != 0)) {
    *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00cef310) = 0;
    fld_0x2e0_u32() = 0;
    fld_0x48_u32() = 0;
    fld_0x4c_u32() = 0;
    fld_0x2d0_u8() = 0;
  }
  else {
    iVar1 = __dynamic_cast(piVar2, *(uint32_t *)(uintptr_t)(iVar9 + iRam00cef314), *(uint32_t *)(uintptr_t)(iVar9 + iRam00cef318), 0);
    if ((iVar1 == 0) || (iVar9 = shouldAttackPlayer(iVar1), iVar9 == 0)) {
      uVar10 = ((ClientActor*)(uintptr_t)(piVar2))->getSquareDistToActor((uintptr_t)(this));
      iVar1 = __aeabi_dcmpgt((int)(uintptr_t)uVar10, (int)((uint64_t)uVar10 >> 0x20),uRam00cef308,uRam00cef30c)
      ;
      if ((iVar1 == 0) ||
         ((iVar1 = fld_0x2e0_u32(), fld_0x2e0_u32() = iVar1 + 1, iVar1 < 0x1e ||
          (iVar1 = (teleportToActor((uintptr_t)(piVar2)), 0), iVar1 == 0)))) goto LAB_00cef1c6;
    }
    else {
      uVar10 = ((ClientActor*)(uintptr_t)(iVar1))->getSquareDistToActor((uintptr_t)(this));
      iVar1 = __aeabi_dcmplt((int)(uintptr_t)uVar10, (int)((uint64_t)uVar10 >> 0x20),uRam00cef308,uRam00cef30c)
      ;
      if ((iVar1 != 0) && (iVar1 = GenRandomInt(3), iVar1 == 0)) {
        flashAway();
      }
    }
    fld_0x2e0_u32() = 0;
  }
LAB_00cef1c6:
  if (fld_0x40_u32() != 0 || fld_0x44_u32() != 0) {
    piVar2 = (int *)(uintptr_t)ClientActor::getRiddenByActor(0);
    if (piVar2 == (int *)(uintptr_t)0x0) {
      fld_0x40_u32() = 0;
      fld_0x44_u32() = 0;
    }
    else if ((piVar2[0xe] == fld_0xe0_u32()) && (piVar2[0xf] == fld_0xe4_u32())) {
      iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0xb4)))(this));
      if ((iVar1 != 0) || (-1 < fld_0x18_u32())) {
        ((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 0x110)))(piVar2,0,0,0xffffffff);
      }
    }
    else {
      ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x200)))(this,0,0);
    }
  }
LAB_00ceeecc:
  if (fld_0x48_u32() == 0 && fld_0x4c_u32() == 0) {
    uVar3 = findPlayerToAttack();
    ClientActor::setToAttackTarget(uVar3);
  }
  ClientMonster::tick();
}

// ---- attackedFrom @ 00cef36c  (_ZN17ActorEarthCoreMan12attackedFromER13OneAttackDataP11ClientActor)
uint32_t ActorEarthCoreMan::attackedFrom(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  piVar4 = (int *)(uintptr_t)__fldd((uintptr_t)__b_p1, (0xd) * 4);
  if (piVar4 == (int *)(uintptr_t)0x0) {
    *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00cef43c) = 1;
    if (__b_p2 != 0) goto LAB_00cef37e;
LAB_00cef41a:
    fld_0x2d0_u8() = 0;
    iVar1 = 0x40;
    do {
      iVar2 = (flashAway(), 0);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar1 = iVar1 + -1;
      iVar2 = 0;
    } while (iVar1 != 0);
  }
  else {
    *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00cef43c) = 1;
    __b_p2 = (uintptr_t) piVar4;
LAB_00cef37e:
    iVar1 = __dynamic_cast(__b_p2, *(uint32_t *)(uintptr_t)(iRam00cef440 + 0xcef388), *(uint32_t *)(uintptr_t)(iRam00cef444 + 0xcef38a), 0);
    if ((iVar1 == 0) || (iVar1 = ((FnPtr_t)(*(void **)(uintptr_t)(__fldd((uintptr_t)__b_p2, 0) + 0x94)))(__b_p2,0), iVar1 != 0)) {
      if (__b_p2 == 0) goto LAB_00cef41a;
    }
    else {
      fld_0x2d0_u8() = 1;
      ClientActor::setToAttackTarget(__b_p2);
    }
    if (__fldd((uintptr_t)__b_p1, 0) == 1) {
      iVar2 = 0;
      iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0xb4)))(this));
    }
    else {
      iVar2 = ClientMonster::attackedFrom(__b_p1, __b_p2);
      iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0xb4)))(this));
    }
    if ((iVar1 == 0) && (iVar1 = GenRandomInt(100), iVar1 < 0x21)) {
      iVar1 = 0x40;
      do {
        iVar3 = (flashAway(), 0);
        if (iVar3 != 0) break;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  return iVar2;
}

// ---- getRiderPosition @ 00cee52c  (_ZN17ActorEarthCoreMan16getRiderPositionEP11ClientActor)
void ActorEarthCoreMan::getRiderPosition(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t *puVar1;
  int iVar2;

  puVar1 = (uint32_t *)(uintptr_t)stub_ClientActor_getPosition(__b_p1);
  iVar2 = puVar1[1];
  fld_0x8_u32() = puVar1[2];
  fld_0x0_u32() = *puVar1;
  fld_0x4_u32() = iVar2 + 0x96;
}

// ---- getRiddenBindPos @ 00cee548  (_ZN17ActorEarthCoreMan16getRiddenBindPosEP11ClientActor)
uint32_t * ActorEarthCoreMan::getRiddenBindPos(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;

  iVar1 = *(int *)(uintptr_t)(__b_p1 + 0x2ec);
  if (iVar1 < 1) {
    iVar1 = 0xcb;
  }
  stub_ActorBody_getBindPointPos(this, *(uint32_t *)(uintptr_t)(__b_p1 + 0x70), iVar1, 0);
  return (uint32_t *)(uintptr_t)this;
}

// ---- playSaySound @ 00cef320  (_ZN17ActorEarthCoreMan12playSaySoundEv)
void ActorEarthCoreMan::playSaySound() {
  uint32_t uVar1;
  uint32_t uVar2;

  if (*(char *)(uintptr_t)((int)((uintptr_t)this) + iRam00cef364) == '\0') {
    ClientMonster::playSaySound();
  }
  else {
    uVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x290)))());
    uVar2 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x294)))(this));
    ClientActor::playSound(iRam00cef368 + 0xcef35c, uVar1, uVar2, 3);
  }
}

// ---- findEmptyRiddenIndex @ 00cee510  (_ZN17ActorEarthCoreMan20findEmptyRiddenIndexEv)
uint32_t ActorEarthCoreMan::findEmptyRiddenIndex() {
  uintptr_t v1 = 0;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  uint32_t uVar1;

  if (fld_0x2e4_i32() < 1) {
    uVar1 = stub_ClientActor_findEmptyRiddenIndex(this, 0, v2, fld_0x2e4_i32(), v3);
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- shouldAttackPlayer @ 00cee5bc  (_ZN17ActorEarthCoreMan18shouldAttackPlayerEP12ClientPlayer)
int ActorEarthCoreMan::shouldAttackPlayer(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;

  iVar1 = (uintptr_t)(((ClientPlayer *)__b_p1)->isInvulnerable((uintptr_t)(this)));
  if (((iVar1 == 0) && (iVar1 = ((ClientPlayer *)__b_p1)->isDead(), iVar1 == 0)) &&
     (iVar1 = ((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)__fldd((uintptr_t)__b_p1, (0x2c) * 4) + 0x38)))((int *)(uintptr_t)__fldd((uintptr_t)__b_p1, (0x2c) * 4),0),
     iVar1 != iRam00cee618)) {
    iVar2 = stub_ActorLiving_isActorInLookDir(__b_p1, this, uRam00cee61c, 0);
    iVar1 = 0;
    if ((iVar2 != 0) && (iVar2 = stub_ActorLiving_canActorBeSeen(__b_p1, this), iVar2 != 0)) {
      iVar1 = iVar2;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

// ---- findPlayerToAttack @ 00cee620  (_ZN17ActorEarthCoreMan18findPlayerToAttackEv)
int ActorEarthCoreMan::findPlayerToAttack() {
  uint32_t uVar1;
  int iVar2;
  FnPtr_t pcVar3;
  int iVar4;

  pcVar3 = (decltype(pcVar3))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0xa8));
  if ((uintptr_t)(pcVar3) == (uintptr_t)(*(FnPtr_t *)(uintptr_t)(iRam00cee6e8 + 0xcee636))) {
    iVar4 = (__ptr<int *>(fld_0x90_u32()))[0x168];
  }
  else {
    iVar4 = (*pcVar3)();
  }
  uVar1 = ClientActor::getPosition();
  iVar4 = ((ClientActorMgr*)(uintptr_t)(iVar4))->selectNearPlayer((uintptr_t)(uVar1),(int)(0x1900),(uintptr_t)(0),(uintptr_t)(0));
  if (iVar4 != 0) {
    iVar2 = shouldAttackPlayer(iVar4);
    if (iVar2 != 0) {
      fld_0x2d0_u8() = 1;
      iVar2 = fld_0x2cc_i32();
      if (iVar2 == 0) {
        pcVar3 = (decltype(pcVar3))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0x20));
        if ((uintptr_t)(pcVar3) == (uintptr_t)(*(FnPtr_t *)(uintptr_t)(iRam00cee6f0 + 0xcee6a8))) {
          iVar2 = (__ptr<int *>(fld_0x90_u32()))[0x16a];
        }
        else {
          iVar2 = (*pcVar3)();
        }
        stub_EffectManager_playSoundAtActor(iVar2, iVar4, iRam00cee6f4 + 0xcee6c4, 0x3f800000, 0x3f800000, 3)
        ;
        iVar2 = fld_0x2cc_i32();
      }
      if (iVar2 == 5) {
        fld_0x2cc_u32() = 0;
        *(uint8_t *)(uintptr_t)(((uintptr_t)this) + iRam00cee6ec) = 1;
        return iVar4;
      }
      fld_0x2cc_i32() = iVar2 + 1;
      return 0;
    }
    fld_0x2cc_u32() = 0;
  }
  return 0;
}

// ---- teleportTo @ 00cee6f8  (_ZN17ActorEarthCoreMan10teleportToERK6WCoord)
int ActorEarthCoreMan::teleportTo(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  FnPtr_t pcVar5;
  int iVar6;
  int iVar7;
  uintptr_t pcVar8;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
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

  iVar7 = __fldd((uintptr_t)__b_p1, (2) * 4);
  iVar6 = __fldd((uintptr_t)__b_p1, 0);
  iVar4 = __fldd((uintptr_t)__b_p1, (1) * 4);
  iStack_70 = iVar6;
  iStack_6c = iVar4;
  iStack_68 = iVar7;
  iVar1 = __idiv(iVar6, 100);
  iVar2 = __idiv(iVar4, 100);
  iStack_5c = __idiv(iVar7, 100);
  iStack_5c = iStack_5c + (((iVar7 + iStack_5c * -100 )>> 0x1f));
  iStack_64 = iVar1 + (((iVar6 + iVar1 * -100 )>> 0x1f));
  iStack_60 = iVar2 + (((iVar2 * -100 + iVar4 )>> 0x1f));
  iVar1 = ((World*)(uintptr_t)(fld_0x90_u32()))->blockExists((uintptr_t)(&iStack_64));
  if (iVar1 != 0) {
    for (; 0 < iStack_60; iStack_60 = iStack_60 + -1) {
      iVar1 = *(int *)(uintptr_t)(iRam00cee908 + 0xcee7b4);
      iStack_3c = iStack_60 + *(int *)(uintptr_t)(iVar1 + 0x34);
      iStack_38 = iStack_5c + *(int *)(uintptr_t)(iVar1 + 0x38);
      iStack_40 = *(int *)(uintptr_t)(iVar1 + 0x30) + iStack_64;
      iVar1 = ((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0x3c)))(__ptr<int *>(fld_0x90_u32()),&iStack_40)
      ;
      if (iVar1 != 0) {
        iVar1 = stub_BlockMaterialMgr_getMaterial(**(uint32_t **)(uintptr_t)(iRam00cee90c + 0xcee7de));
        if ((*(int *)(uintptr_t)(iVar1 + 0xc) != 0) && ((*(uint *)(uintptr_t)(*(int *)(uintptr_t)(iVar1 + 0xc) + 0x10) & 1) != 0)) {
          iStack_34 = *(int *)(uintptr_t)(fld_0xa8_i32() + 0x24);
          iStack_38 = iStack_68 - iStack_34 / 2;
          iStack_40 = iStack_70 - iStack_34 / 2;
          iStack_3c = iStack_6c;
          iStack_30 = *(int *)(uintptr_t)(fld_0xa8_i32() + 0x28);
          iStack_2c = iStack_34;
          iVar1 = stub_World_checkNoCollisionBoundBox(fld_0x90_u32(), &iStack_40);
          if (iVar1 == 0) {
            return 0;
          }
          iStack_48 = iStack_3c + iStack_30;
          iStack_54 = iStack_3c;
          iStack_50 = iStack_38;
          iStack_44 = iStack_38 + iStack_2c;
          iStack_58 = iStack_40;
          iStack_4c = iStack_40 + iStack_34;
          iVar2 = stub_World_isAnyLiquid(fld_0x90_u32());
          if (iVar2 != 0) {
            return 0;
          }
          piVar3 = (int *)(uintptr_t)ClientActor::getPosition();
          iStack_40 = *piVar3;
          iStack_3c = piVar3[1];
          iStack_38 = piVar3[2];
          piVar3 = __ptr<int *>(fld_0xa8_u32());
          ((FnPtr_t)(*(void **)(uintptr_t)(*piVar3 + 0x14)))(piVar3,&iStack_70,piVar3[3],piVar3[4]);
          pcVar8 = (uintptr_t)(*(FnPtr_t *)(uintptr_t)(iRam00cee910 + 0xcee8a4));
          pcVar5 = (decltype(pcVar5))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0x20));
          if ((uintptr_t)pcVar5 == (uintptr_t)pcVar8) {
            iVar2 = (__ptr<int *>(fld_0x90_u32()))[0x16a];
          }
          else {
            iVar2 = (*pcVar5)();
          }
          stub_EffectManager_playSound_2(iVar2, &iStack_40, iRam00cee914 + 0xcee8c6, 0x3f800000, 0x3f800000, 0, 0xffffffff);
          pcVar5 = (decltype(pcVar5))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0x20));
          if ((uintptr_t)pcVar5 == (uintptr_t)pcVar8) {
            iVar2 = (__ptr<int *>(fld_0x90_u32()))[0x16a];
          }
          else {
            iVar2 = (*pcVar5)();
          }
          stub_EffectManager_playSound_2(iVar2, &iStack_70, iRam00cee918 + 0xcee8f6, 0x3f800000, 0x3f800000, 0, 0xffffffff);
          return iVar1;
        }
      }
      iStack_6c = iStack_6c + -100;
    }
  }
  return 0;
}

// ---- flashAway @ 00cee91c  (_ZN17ActorEarthCoreMan9flashAwayEv)
void ActorEarthCoreMan::flashAway() {
  int *piVar1;
  int iVar2;
  int iStack_1c;
  int iStack_18;
  int iStack_14;

  if (fld_0xcc_i8() != '\0') {
    piVar1 = (int *)(uintptr_t)ClientActor::getPosition();
    iStack_1c = *piVar1;
    iStack_18 = piVar1[1];
    iStack_14 = piVar1[2];
    iVar2 = GenRandomInt_2(uRam00cee98c, 0x640);
    iStack_1c = iVar2 + iStack_1c;
    iVar2 = GenRandomInt_2(uRam00cee98c, 0x640);
    iStack_14 = iVar2 + iStack_14;
    iVar2 = GenRandomInt_2(0xfffffff0, 0x10);
    iStack_18 = iVar2 * 100 + iStack_18;
    teleportTo((uintptr_t)(&iStack_1c));
  }
}

// ---- teleportToActor @ 00cee990  (_ZN17ActorEarthCoreMan15teleportToActorEP11ClientActor)
void ActorEarthCoreMan::teleportToActor(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;
  int iVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  uint32_t uVar7;
  uint32_t uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  if (fld_0xcc_i8() != '\0') {
    piVar1 = (int *)(uintptr_t)ClientActor::getPosition();
    iVar11 = *piVar1;
    iVar12 = piVar1[1];
    iVar13 = piVar1[2];
    piVar1 = (int *)(uintptr_t)stub_ClientActor_getPosition(__b_p1);
    iVar10 = piVar1[2];
    iVar9 = *piVar1;
    iVar14 = *(int *)(uintptr_t)(fld_0xa8_i32() + 0x28);
    iVar15 = piVar1[1];
    iVar2 = (uintptr_t)(((ClientActor *)__b_p1)->getEyeHeight());
    uVar3 = __fb((float)(int32_t)__w32(iVar11 - iVar9));
    uVar4 = __fb((float)(int32_t)__w32(((iVar14 / 2 + iVar12) - iVar15) + iVar2));
    uVar5 = __fb((float)(int32_t)__w32(iVar13 - iVar10));
    uVar6 = __fb(__asf(uVar3) * __asf(uVar3));
    uVar7 = __fb(__asf(uVar4) * __asf(uVar4));
    uVar8 = __fb(__asf(uVar5) * __asf(uVar5));
    uVar6 = __fb(__asf(uVar6) + __asf(uVar7));
    __fb(__asf(uVar6) + __asf(uVar8));
    uVar6 = stub_func_0x00642544();
    iVar2 = (__asf(uVar6) > __asf(uRam00ceeaf8));
    if (iVar2 == 0) {
      uVar5 = 0;
      uVar4 = 0;
      uVar3 = 0;
    }
    else {
      uVar6 = __fb(__asf(0x3f800000) / __asf(uVar6));
      uVar3 = __fb(__asf(uVar3) * __asf(uVar6));
      uVar4 = __fb(__asf(uVar4) * __asf(uVar6));
      uVar5 = __fb(__asf(uVar5) * __asf(uVar6));
    }
    iStack_34 = 0;
    iStack_30 = 0;
    iStack_2c = 0;
    iVar2 = GenRandomInt_2(uRam00ceeafc, 400);
    __fb(__asf(uVar3) * __asf(uRam00ceeb00));
    iStack_34 = __aeabi_f2iz();
    iStack_34 = (iVar11 + iVar2) - iStack_34;
    iVar2 = GenRandomInt_2(uRam00ceeafc, 400);
    __fb(__asf(uVar5) * __asf(uRam00ceeb00));
    iStack_2c = __aeabi_f2iz();
    iStack_2c = (iVar13 + iVar2) - iStack_2c;
    iVar2 = GenRandomInt_2(0xfffffff8, 8);
    __fb(__asf(uVar4) * __asf(uRam00ceeb00));
    iStack_30 = __aeabi_f2iz();
    iStack_30 = (iVar2 * 100 + iVar12) - iStack_30;
    teleportTo((uintptr_t)(&iStack_34));
  }
}

