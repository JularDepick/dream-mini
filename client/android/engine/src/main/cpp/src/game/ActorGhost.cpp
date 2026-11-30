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
#include "ActorGhost.h"

static_assert(sizeof(ActorGhost) >= 728, "ActorGhost 对象体需覆盖原库 728 字节");

// ---- ~ActorGhost @ 00cf6fe8  (_ZN10ActorGhostD2Ev)
ActorGhost::~ActorGhost() {

}

// ---- ActorGhost @ 00cf7134  (_ZN10ActorGhostC1Ev)
ActorGhost::ActorGhost() {
  fld_0x2d0_u32() = 0;
  fld_0x2d4_u32() = 0;
  fld_0xb6_u8() = 0;
}

// ---- save @ 00cf73d0  (_ZN10ActorGhost4saveERN11flatbuffers17FlatBufferBuilderE)
void ActorGhost::save(uintptr_t p1) {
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
  iVar2 = stub_FBSave_CreateActorGhost(__b_p1, uVar1, *__ptr<uint32_t *>(fld_0x210_u32()), *(uint32_t *)(uintptr_t)(fld_0xb0_i32() + 8), 0);
  *(uint8_t *)(uintptr_t)(__b_p1 + 0x20) = 1;
  puVar5 = (decltype(puVar5))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 0xc));
  puVar3 = (decltype(puVar3))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 8));
  iVar4 = *(int *)(uintptr_t)(__b_p1 + 4);
  puVar7 = (decltype(puVar7))(uintptr_t)(puVar3 + (iVar4 - (int)(uintptr_t)puVar5));
  if (iVar2 == 0) goto LAB_00cf741e;
  if (*(uint *)(uintptr_t)(__b_p1 + 0x30) < 4) {
    *(uint32_t *)(uintptr_t)(__b_p1 + 0x30) = 4;
  }
  uVar8 = -(int)(uintptr_t)puVar7 & 3;
  if ((uint)(uintptr_t)((int)(uintptr_t)puVar5 - (int)(uintptr_t)puVar3) < uVar8) {
    stub_vector_downward_reallocate(__b_p1 + 4, uVar8);
    puVar5 = (uint8_t *)(uintptr_t)(*(int *)(uintptr_t)(__b_p1 + 0xc) - uVar8);
    *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = (uint8_t *)(uintptr_t)(puVar5);
LAB_00cf7494:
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
    if (uVar8 != 0) goto LAB_00cf7494;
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
LAB_00cf741e:
  if (*(int *)(uintptr_t)(__b_p1 + 0x30) == 0) {
    *(uint32_t *)(uintptr_t)(__b_p1 + 0x30) = 1;
  }
  if (puVar3 == puVar5) {
    stub_vector_downward_reallocate(__b_p1 + 4, 1);
    puVar5 = (decltype(puVar5))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 0xc));
  }
  *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = puVar5 + -1;
  puVar5[-1] = 0x23;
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

// ---- load @ 00cf7018  (_ZN10ActorGhost4loadEPKvi)
void ActorGhost::load(uintptr_t p1, int n2) {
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
  ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x2d4)))(this,uVar1);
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
  *(uint32_t *)(uintptr_t)(fld_0xb0_u32() + 8) = uVar1;
  if (n2 == 0) {
    iVar2 = fld_0xb0_u32();
    uVar1 = __fb(__asf(*(uint32_t *)(uintptr_t)(iVar2 + 8)) * __asf(uRam00cf7090));
    *(uint32_t *)(uintptr_t)(iVar2 + 8) = uVar1;
  }
}

// ---- needSaveInChunk @ 00cf6fdc  (_ZN10ActorGhost15needSaveInChunkEv)
uint32_t ActorGhost::needSaveInChunk() {
  return 0;
}

// ---- tick @ 00cf6fe0  (_ZN10ActorGhost4tickEv)
void ActorGhost::tick() {
  ClientFlyMob::tick();
}

// ---- attackedFrom @ 00cf7094  (_ZN10ActorGhost12attackedFromER13OneAttackDataP11ClientActor)
uint32_t ActorGhost::attackedFrom(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint64_t uVar5;

  iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0xb4)))());
  if (iVar1 == 0) {
    *(uint32_t *)(uintptr_t)(__b_p1 + 0x14) = 0;
    *(uint32_t *)(uintptr_t)(__b_p1 + 0x18) = 0;
    uVar2 = ClientMonster::attackedFrom(__b_p1, __b_p2);
    if (uVar2 != 0) {
      uVar5 = ClientActor::getActorMgr();
      iVar1 = stub_ClientActorMgr_findActorByWID((int)(uintptr_t)uVar5, (int)((uint64_t)uVar5 >> 0x20), fld_0x2d0_u32(), fld_0x2d4_u32());
      if (iVar1 == 0) {
        return uVar2;
      }
      piVar3 = (int *)(uintptr_t)__dynamic_cast(iVar1, *(uint32_t *)(uintptr_t)(iRam00cf712c + 0xcf70ec), *(uint32_t *)(uintptr_t)(iRam00cf7130 + 0xcf70ee), 0);
      uVar4 = (uint)(uintptr_t)(fld_0xb6_u8() & (piVar3 != (int *)(uintptr_t)0x0));
      if (uVar4 == 0) {
        return uVar2;
      }
      ((FnPtr_t)(*(void **)(uintptr_t)(*piVar3 + 0x70)))(piVar3,__b_p1,__b_p2);
      ((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)piVar3[0x2c] + 0x28)))
                ((int *)(uintptr_t)piVar3[0x2c],*(int *)(uintptr_t)(__b_p1 + 4) + -0x80000000);
      return uVar4;
    }
  }
  return 0;
}

