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
#include "ActorPray.h"
#include "gen/game/HomeLandMgr.h"

static_assert(sizeof(ActorPray) >= 764, "ActorPray 对象体需覆盖原库 764 字节");

// ---- ~ActorPray @ 00d102a4  (_ZN9ActorPrayD2Ev)
ActorPray::~ActorPray() {
  if (fld_0x2d0_u32() != 0) {
    ::operator delete((void *)(uintptr_t)0);
  }
}

// ---- ActorPray @ 00d10b18  (_ZN9ActorPrayC1Ev)
ActorPray::ActorPray() {
  fld_0x2d0_u32() = 0;
  fld_0x2d4_u32() = 0;
  fld_0x2d8_u32() = 0;
  fld_0x2cc_u32() = -1;
  createPrayIcon();
}

// ---- save @ 00d106b4  (_ZN9ActorPray4saveERN11flatbuffers17FlatBufferBuilderE)
void ActorPray::save(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  uint8_t *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint8_t *puVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  uint8_t *puVar13;
  int iStack_30;
  int iStack_2c;

  iVar1 = ((HomeLandMgr*)(uintptr_t)(**(uint32_t **)(uintptr_t)(iRam00d10920 + 0xd106c6)))->GetPrayStage();
  iVar2 = (ClientMonster::saveMob(__b_p1), 0);
  *(uint8_t *)(uintptr_t)(__b_p1 + 0x20) = 1;
  iVar6 = *(int *)(uintptr_t)(__b_p1 + 8);
  iVar4 = *(int *)(uintptr_t)(__b_p1 + 0xc);
  iVar7 = *(int *)(uintptr_t)(__b_p1 + 4);
  if ((iVar1 != 0) || (*(char *)(uintptr_t)(__b_p1 + 0x34) != '\0')) {
    iStack_30 = stub_FlatBufferBuilder_PushElement(__b_p1, iVar1);
    iStack_2c = CONCAT22(((uint16_t)((uint64_t)iStack_2c >> 16)),6);
    piVar8 = (decltype(piVar8))(uintptr_t)(*(int **)(uintptr_t)(__b_p1 + 0x18));
    if (piVar8 == *(int **)(uintptr_t)(__b_p1 + 0x1c)) {
      stub_func_0x00688924(__b_p1 + 0x14, &iStack_30);
    }
    else {
      iVar1 = 0;
      if (piVar8 != (int *)(uintptr_t)0x0) {
        *piVar8 = iStack_30;
        piVar8[1] = iStack_2c;
        iVar1 = *(int *)(uintptr_t)(__b_p1 + 0x18);
      }
      *(int *)(uintptr_t)(__b_p1 + 0x18) = iVar1 + 8;
    }
  }
  if (iVar2 != 0) {
    if (*(uint *)(uintptr_t)(__b_p1 + 0x30) < 4) {
      *(uint32_t *)(uintptr_t)(__b_p1 + 0x30) = 4;
    }
    iVar1 = *(int *)(uintptr_t)(__b_p1 + 8);
    iVar10 = *(int *)(uintptr_t)(__b_p1 + 0xc);
    iVar5 = *(int *)(uintptr_t)(__b_p1 + 4);
    uVar12 = (iVar10 - iVar1) - iVar5 & 3;
    if ((uint)(iVar10 - iVar1) < uVar12) {
      stub_vector_downward_reallocate(__b_p1 + 4, uVar12);
      puVar3 = (uint8_t *)(uintptr_t)(*(int *)(uintptr_t)(__b_p1 + 0xc) - uVar12);
      *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = (uint8_t *)(uintptr_t)(puVar3);
LAB_00d107f4:
      *puVar3 = 0;
      if ((uVar12 != 1) && (puVar3[1] = 0, uVar12 == 3)) {
        puVar3[2] = 0;
      }
      puVar3 = (decltype(puVar3))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 0xc));
      iVar1 = *(int *)(uintptr_t)(__b_p1 + 8);
      iVar5 = *(int *)(uintptr_t)(__b_p1 + 4);
    }
    else {
      puVar3 = (uint8_t *)(uintptr_t)(iVar10 - uVar12);
      *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = (uint8_t *)(uintptr_t)(puVar3);
      if (uVar12 != 0) goto LAB_00d107f4;
    }
    if ((((iVar5 + 4) - iVar2) + (iVar1 - (int)(uintptr_t)puVar3) != 0) || (*(char *)(uintptr_t)(__b_p1 + 0x34) != '\0'))
    {
      iStack_30 = stub_func_0x0068842c(__b_p1);
      iStack_2c = CONCAT22(((uint16_t)((uint64_t)iStack_2c >> 16)),4);
      piVar8 = (decltype(piVar8))(uintptr_t)(*(int **)(uintptr_t)(__b_p1 + 0x18));
      if (piVar8 == *(int **)(uintptr_t)(__b_p1 + 0x1c)) {
        stub_func_0x00688924(__b_p1 + 0x14, &iStack_30);
      }
      else {
        iVar1 = 0;
        if (piVar8 != (int *)(uintptr_t)0x0) {
          *piVar8 = iStack_30;
          piVar8[1] = iStack_2c;
          iVar1 = *(int *)(uintptr_t)(__b_p1 + 0x18);
        }
        *(int *)(uintptr_t)(__b_p1 + 0x18) = iVar1 + 8;
      }
    }
  }
  iVar1 = stub_FlatBufferBuilder_EndTable(__b_p1, (iVar6 - iVar4) + iVar7, 2);
  *(uint8_t *)(uintptr_t)(__b_p1 + 0x20) = 1;
  puVar3 = (decltype(puVar3))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 8));
  puVar9 = (decltype(puVar9))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 0xc));
  piVar8 = (int *)(uintptr_t)(__b_p1 + 4);
  iVar2 = *piVar8;
  puVar13 = (decltype(puVar13))(uintptr_t)(puVar3 + (iVar2 - (int)(uintptr_t)puVar9));
  if (iVar1 == 0) goto LAB_00d10760;
  if (*(uint *)(uintptr_t)(__b_p1 + 0x30) < 4) {
    *(uint32_t *)(uintptr_t)(__b_p1 + 0x30) = 4;
  }
  uVar12 = -(int)(uintptr_t)puVar13 & 3;
  if ((uint)(uintptr_t)((int)(uintptr_t)puVar9 - (int)(uintptr_t)puVar3) < uVar12) {
    stub_vector_downward_reallocate(piVar8, uVar12);
    puVar9 = (uint8_t *)(uintptr_t)(*(int *)(uintptr_t)(__b_p1 + 0xc) - uVar12);
    *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = (uint8_t *)(uintptr_t)(puVar9);
LAB_00d10868:
    *puVar9 = 0;
    if ((uVar12 != 1) && (puVar9[1] = 0, uVar12 == 3)) {
      puVar9[2] = 0;
    }
    puVar9 = (decltype(puVar9))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 0xc));
    puVar3 = (decltype(puVar3))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 8));
    iVar2 = *(int *)(uintptr_t)(__b_p1 + 4);
  }
  else {
    puVar9 = (decltype(puVar9))(uintptr_t)(puVar9 + -uVar12);
    *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = (uint8_t *)(uintptr_t)(puVar9);
    if (uVar12 != 0) goto LAB_00d10868;
  }
  if ((puVar3 + (((iVar2 + 4) - iVar1) - (int)(uintptr_t)puVar9) != (uint8_t *)(uintptr_t)0x0) ||
     (*(char *)(uintptr_t)(__b_p1 + 0x34) != '\0')) {
    iStack_30 = stub_func_0x0068842c(__b_p1, puVar3 + (((iVar2 + 4) - iVar1) - (int)(uintptr_t)puVar9));
    iStack_2c = CONCAT22(((uint16_t)((uint64_t)iStack_2c >> 16)),6);
    piVar11 = (decltype(piVar11))(uintptr_t)(*(int **)(uintptr_t)(__b_p1 + 0x18));
    if (piVar11 == *(int **)(uintptr_t)(__b_p1 + 0x1c)) {
      stub_func_0x00688924(__b_p1 + 0x14, &iStack_30);
    }
    else {
      iVar1 = 0;
      if (piVar11 != (int *)(uintptr_t)0x0) {
        *piVar11 = iStack_30;
        piVar11[1] = iStack_2c;
        iVar1 = *(int *)(uintptr_t)(__b_p1 + 0x18);
      }
      *(int *)(uintptr_t)(__b_p1 + 0x18) = iVar1 + 8;
    }
    puVar9 = (decltype(puVar9))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 0xc));
    puVar3 = (decltype(puVar3))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 8));
  }
LAB_00d10760:
  if (*(int *)(uintptr_t)(__b_p1 + 0x30) == 0) {
    *(uint32_t *)(uintptr_t)(__b_p1 + 0x30) = 1;
  }
  if (puVar3 == puVar9) {
    stub_vector_downward_reallocate(piVar8, 1);
    puVar9 = (decltype(puVar9))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 0xc));
  }
  *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = puVar9 + -1;
  puVar9[-1] = 0x36;
  iStack_2c = CONCAT22(((uint16_t)((uint64_t)iStack_2c >> 16)),4);
  piVar8 = (decltype(piVar8))(uintptr_t)(*(int **)(uintptr_t)(__b_p1 + 0x18));
  iStack_30 = (*(int *)(uintptr_t)(__b_p1 + 8) - *(int *)(uintptr_t)(__b_p1 + 0xc)) + *(int *)(uintptr_t)(__b_p1 + 4);
  if (piVar8 == *(int **)(uintptr_t)(__b_p1 + 0x1c)) {
    stub_func_0x00688924(__b_p1 + 0x14, &iStack_30);
  }
  else {
    iVar1 = 0;
    if (piVar8 != (int *)(uintptr_t)0x0) {
      *piVar8 = iStack_30;
      piVar8[1] = iStack_2c;
      iVar1 = *(int *)(uintptr_t)(__b_p1 + 0x18);
    }
    *(int *)(uintptr_t)(__b_p1 + 0x18) = iVar1 + 8;
  }
  stub_FlatBufferBuilder_EndTable(__b_p1, puVar13, 2);
}

// ---- load @ 00d10b70  (_ZN9ActorPray4loadEPKvi)
void ActorPray::load(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint uVar1;
  int iVar2;
  uint32_t uVar3;
  int *piVar4;

  iVar2 = 0;
  if ((4 < *(uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0))) &&
     (uVar1 = (uint)((uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[2], piVar4 = (int *)(uintptr_t)((intptr_t)__b_p1 + uVar1)
     , uVar1 != 0)) {
    iVar2 = (int)(uintptr_t)piVar4 + *piVar4;
  }
  iVar2 = (ClientMonster::load((uintptr_t)this, iVar2), 0);
  if (iVar2 != 0) {
    uVar3 = 0;
    if ((6 < *(uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0))) &&
       (uVar1 = (uint)((uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[3], uVar1 != 0)) {
      uVar3 = *(uint32_t *)(uintptr_t)((intptr_t)__b_p1 + uVar1);
    }
    setPrayState(uVar3);
  }
}

// ---- needSaveInChunk @ 00d10298  (_ZN9ActorPray15needSaveInChunkEv)
uint32_t ActorPray::needSaveInChunk() {
  return 0;
}

// ---- tick @ 00d10bc0  (_ZN9ActorPray4tickEv)
void ActorPray::tick() {
  int *piVar1;
  int iVar2;
  int iVar3;

  ClientActor::tick();
  piVar1 = __ptr<int *>(fld_0x2d0_u32());
  if ((uint)(uintptr_t)(fld_0x2d4_i32() - (int)(uintptr_t)piVar1) < 8) {
    iVar3 = *(int *)(uintptr_t)(fld_0x70_i32() + 0x120);
    *(uint32_t *)(uintptr_t)(iVar3 + 0x150) = 0;
  }
  else {
    if (fld_0x2cc_i32() < 2) {
      iVar2 = *piVar1;
    }
    else {
      iVar2 = piVar1[1];
    }
    if (iVar2 == 0) {
    }
    if (**(int **)(uintptr_t)(iRam00d10c34 + 0xd10bf0) == 0) {
    }
    iVar3 = *(int *)(uintptr_t)(fld_0x70_i32() + 0x120);
    *(int *)(uintptr_t)(iVar3 + 0x150) = iVar2;
  }
  *(uint32_t *)(uintptr_t)(iVar3 + 0x15c) = 0xffffffff;
  *(uint32_t *)(uintptr_t)(iVar3 + 0x160) = 0x3e;
  *(uint32_t *)(uintptr_t)(iVar3 + 0x164) = 0x3e;
}

// ---- update @ 00d10c38  (_ZN9ActorPray6updateEf)
void ActorPray::update(float f1) {
  uint32_t __v_f1 = __fb(f1);
  ClientActor::update((uintptr_t)this);
}

// ---- attackedFrom @ 00d102a0  (_ZN9ActorPray12attackedFromER13OneAttackDataP11ClientActor)
uint32_t ActorPray::attackedFrom(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  return 0;
}

// ---- interact @ 00d103c0  (_ZN9ActorPray8interactEP12ClientPlayerbb)
uint32_t ActorPray::interact(uintptr_t p1, bool b2, bool b3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  uint32_t uVar2;

  if ((__b_p1 == 0) || (**(int **)(uintptr_t)(iRam00d103f0 + 0xd103cc) == 0)) {
    uVar1 = 0;
  }
  else {
    uVar2 = **(uint32_t **)(uintptr_t)(iRam00d103f4 + 0xd103da);
    uVar1 = stub_ClientPlayer_getUin(__b_p1);
    stub_HomeLandMgr_InteractPrayTree(uVar2, uVar1);
    uVar1 = 1;
  }
  return uVar1;
}

// ---- getObjType @ 00d1029c  (_ZN9ActorPray10getObjTypeEv)
int ActorPray::getObjType() {
  return 0x48;
}

// ---- LoadActorEventListen @ 00d10bb8  (_ZN9ActorPray20LoadActorEventListenEv)
void ActorPray::LoadActorEventListen() {
  ClientActor::LoadActorEventListen();
}

// ---- newActorBody @ 00d10494  (_ZN9ActorPray12newActorBodyEv)
uint32_t ActorPray::newActorBody() {
  uintptr_t v1 = 0;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  uint32_t uVar1;
  uint32_t extraout_r2;

  uVar1 = (uintptr_t)::operator new(0x31c);
  initMobBody(uVar1, fld_0x210_u32());
  return uVar1;
}

// ---- attackActor @ 00d10c40  (_ZN9ActorPray11attackActorEP11ClientActor)
uint32_t ActorPray::attackActor(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int *piVar2;

  iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)**(uint32_t **)(uintptr_t)(iRam00d10c8c + 0xd10c4a) + 0xbc)))());
  if ((iVar1 == 0) || (fld_0x2cc_i32() != 4)) {
    iVar1 = ClientLiving::attackActor(__b_p1);
  }
  else {
    piVar2 = (int *)(uintptr_t)**(int **)(uintptr_t)(iRam00d10c90 + 0xd10c78);
    if (piVar2 != (int *)(uintptr_t)0x0) {
      ((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + iRam00d10c94)))(piVar2,7);
    }
  }
  return iVar1;
}

// ---- init @ 00d102e4  (_ZN9ActorPray4initEi)
uint32_t ActorPray::init(int n1) {
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  int *piVar4;
  int iVar5;
  uint32_t uVar6;

  iVar1 = stub_DefManager_getMonsterDef(**(uint32_t **)(uintptr_t)(iRam00d103b8 + 0xd102f0), n1, 0);
  fld_0x210_u32() = iVar1;
  iVar1 = (uintptr_t)(this->newLocoMotion());
  fld_0xa8_u32() = iVar1;
  iVar5 = fld_0x210_u32();
  uVar6 = *(uint32_t *)(uintptr_t)(iVar5 + iRam00d103bc);
  uVar2 = __fb((float)(int32_t)__w32(*(uint32_t *)(uintptr_t)(iVar5 + 300)));
  __fb(__asf(uVar6) * __asf(uVar2));
  uVar2 = __aeabi_f2iz();
  uVar3 = __fb((float)(int32_t)__w32(*(uint32_t *)(uintptr_t)(iVar5 + 0x128)));
  __fb(__asf(uVar3) * __asf(uVar6));
  uVar3 = __aeabi_f2iz();
  *(uint32_t *)(uintptr_t)(iVar1 + 0x28) = uVar3;
  *(uint32_t *)(uintptr_t)(iVar1 + 0x24) = uVar2;
  piVar4 = (int *)(uintptr_t)::operator new(0xb8);
  ((FnPtr_t)(*(void **)(uintptr_t)(*piVar4 + 0x68)))(piVar4,fld_0x210_u32());
  fld_0xb0_u32() = (int)(uintptr_t)piVar4;
  iVar1 = (uintptr_t)::operator new(0x31c);
  fld_0x70_u32() = iVar1;
  ClientMonster::initMobBody(iVar1, fld_0x210_u32(), 0);
  ClientMonster::applyDisplayName();
  stub_Text3D_setTextColor(*(uint32_t *)(uintptr_t)(fld_0x70_u32() + 0x120), 0xff, 0xfa, 0xff);
  return 1;
}

// ---- canDespawn @ 00d10294  (_ZN9ActorPray10canDespawnEv)
bool ActorPray::canDespawn() {
  return 0;
}

// ---- newLocoMotion @ 00d10450  (_ZN9ActorPray13newLocoMotionEv)
uint32_t ActorPray::newLocoMotion() {
  uint32_t uVar1;

  uVar1 = (uintptr_t)::operator new(0x11c);
  return uVar1;
}

// ---- initMobBody @ 00d10474  (_ZN9ActorPray11initMobBodyEP9ActorBodyPK10MonsterDef)
void ActorPray::initMobBody(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uint32_t uVar1;

  uVar1 = stub_func_0x0064243c(*(uint32_t *)(uintptr_t)(__b_p1 + 0x18));
  stub_ActorBody_initPlayer(this, uVar1, 0, 0, 0);
}

// ---- setPrayState @ 00d104c4  (_ZN9ActorPray12setPrayStateEi)
void ActorPray::setPrayState(int n1) {
  fld_0x2cc_u32() = n1;
}

// ---- getToFinalPosition @ 00d104cc  (_ZN9ActorPray18getToFinalPositionEv)
int * ActorPray::getToFinalPosition() {
  static uint32_t __sret[16];
  int *piVar1;
  int iVar2;
  int iVar3;
  uint16_t *puVar4;
  int iVar5;
  uint32_t *puVar6;
  int iVar7;
  int iVar8;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  *__sret = 0;
  __sret[1] = 0;
  __sret[2] = 0;
  piVar1 = (int *)(uintptr_t)ClientActor::getPosition();
  iVar7 = *piVar1;
  iVar5 = piVar1[1];
  iVar8 = piVar1[2];
  iVar2 = __idiv(iVar7, 100);
  iVar3 = __idiv(iVar5 + -100, 100);
  iStack_2c = __idiv(iVar8, 100);
  iStack_2c = iStack_2c + (((iVar8 + iStack_2c * -100 )>> 0x1f));
  iStack_34 = iVar2 + (((iVar7 + iVar2 * -100 )>> 0x1f));
  iStack_30 = iVar3 + (((iVar3 * -100 + iVar5 + -100 )>> 0x1f));
  puVar4 = (uint16_t *)(uintptr_t)
           ((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x240_u32()) + 0x34)))(__ptr<int *>(fld_0x240_u32()),&iStack_34);
  puVar6 = (decltype(puVar6))(uintptr_t)(*(uint32_t **)(uintptr_t)(iRam00d106b0 + 0xd1056e));
  piVar1 = (int *)(uintptr_t)stub_BlockMaterialMgr_getMaterial(*puVar6, *puVar4 & 0xfff);
  if (piVar1 == (int *)(uintptr_t)0x0) {
    if ((*puVar4 & 0xfff) != 0) {
      return (int *)(uintptr_t)__sret;
    }
  }
  else {
    iVar2 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar1 + 0x44)))());
    if (iVar2 != 0) {
      iVar2 = 0x14;
      while(true) {
        iStack_30 = iStack_30 + 1;
        puVar4 = (uint16_t *)(uintptr_t)
                 ((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x240_u32()) + 0x34)))
                           (__ptr<int *>(fld_0x240_u32()),&iStack_34);
        if (((puVar4 != (uint16_t *)(uintptr_t)0x0) &&
            (piVar1 = (int *)(uintptr_t)stub_BlockMaterialMgr_getMaterial(*puVar6, *puVar4 & 0xfff),
            piVar1 != (int *)(uintptr_t)0x0)) &&
           (((*puVar4 & 0xfff) == 0 ||
            ((iVar3 = ((FnPtr_t)(*(void **)(uintptr_t)(*piVar1 + 0x48)))(), iVar3 == 0 &&
             (*(int *)(uintptr_t)(piVar1[3] + 0x14) == 0)))))) break;
        iVar2 = iVar2 + -1;
        if (iVar2 == 0) {
          return (int *)(uintptr_t)__sret;
        }
      }
LAB_00d105d6:
      *__sret = iStack_34;
      __sret[1] = iStack_30;
      __sret[2] = iStack_2c;
      return (int *)(uintptr_t)__sret;
    }
    if ((*puVar4 & 0xfff) != 0) {
      iVar2 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar1 + 0x48)))(piVar1));
      if (iVar2 != 0) {
        return (int *)(uintptr_t)__sret;
      }
      if (*(int *)(uintptr_t)(piVar1[3] + 0x14) != 0) {
        return (int *)(uintptr_t)__sret;
      }
    }
  }
  iVar2 = 100;
  do {
    iStack_30 = iStack_30 + -1;
    puVar4 = (uint16_t *)(uintptr_t)
             ((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x240_u32()) + 0x34)))(__ptr<int *>(fld_0x240_u32()),&iStack_34);
    if ((puVar4 != (uint16_t *)(uintptr_t)0x0) &&
       (piVar1 = (int *)(uintptr_t)stub_BlockMaterialMgr_getMaterial(*puVar6, *puVar4 & 0xfff), piVar1 != (int *)(uintptr_t)0x0
       )) {
      iVar3 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar1 + 0x44)))());
      if ((iVar3 == 0) || (*(int *)(uintptr_t)(piVar1[3] + 0x14) == 0)) {
        iVar3 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar1 + 0x44)))(piVar1));
        if ((iVar3 == 0) && ((*puVar4 & 0xfff) != 0)) goto LAB_00d105d6;
      }
      else {
        iStack_30 = iStack_30 + 1;
        puVar4 = (uint16_t *)(uintptr_t)
                 ((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x240_u32()) + 0x34)))
                           (__ptr<int *>(fld_0x240_u32()),&iStack_34);
        if ((puVar4 != (uint16_t *)(uintptr_t)0x0) &&
           (iVar3 = stub_BlockMaterialMgr_getMaterial(*puVar6, *puVar4 & 0xfff), iVar3 != 0))
        goto LAB_00d105d6;
      }
    }
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      return (int *)(uintptr_t)__sret;
    }
  } while(true);
  return 0;
}

// ---- createPrayIcon @ 00d109c8  (_ZN9ActorPray14createPrayIconEv)
void ActorPray::createPrayIcon() {
  int iVar1;
  int *piVar2;
  int iVar3;
  uint32_t *puVar4;
  int iStack_28;
  int aiStack_24 [2];

  iVar3 = iRam00d10b04;
  stub_func_0x018722e4(&iStack_28, iRam00d10b00 + 0xd109dc, aiStack_24);
  iVar3 = iVar3 + 0xd109ee;
  puVar4 = (decltype(puVar4))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar3 + iRam00d10b08));
  iVar1 = stub_FileManager_isFileExist(*puVar4, iStack_28);
  if ((iVar1 != 0) && (piVar2 = (int *)(uintptr_t)**(int **)(uintptr_t)(iVar3 + iRam00d10b0c), piVar2 != (int *)(uintptr_t)0x0)) {
    aiStack_24[0] = ((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 0x4c)))(piVar2,iStack_28,0,0,1,0,0);
    if (aiStack_24[0] != 0) {
      piVar2 = __ptr<int *>(fld_0x2d4_u32());
      if (piVar2 == __ptr<int *>(fld_0x2d8_u32())) {
        stub_func_0x00d10924(((uintptr_t)this) + 0x2d0, aiStack_24);
      }
      else {
        iVar1 = 0;
        if (piVar2 != (int *)(uintptr_t)0x0) {
          *piVar2 = aiStack_24[0];
          iVar1 = fld_0x2d4_i32();
        }
        fld_0x2d4_i32() = iVar1 + 4;
      }
    }
  }
  stub_func_0x0187157c(&iStack_28, iRam00d10b10 + 0xd10a40, 0x13);
  iVar1 = stub_FileManager_isFileExist(*puVar4, iStack_28);
  if ((iVar1 != 0) && (piVar2 = (int *)(uintptr_t)**(int **)(uintptr_t)(iVar3 + iRam00d10b0c), piVar2 != (int *)(uintptr_t)0x0)) {
    aiStack_24[0] = ((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 0x4c)))(piVar2,iStack_28,0,0,1,0,0);
    if (aiStack_24[0] != 0) {
      piVar2 = __ptr<int *>(fld_0x2d4_u32());
      if (piVar2 == __ptr<int *>(fld_0x2d8_u32())) {
        stub_func_0x00d10924(((uintptr_t)this) + 0x2d0, aiStack_24);
      }
      else {
        iVar1 = 0;
        if (piVar2 != (int *)(uintptr_t)0x0) {
          *piVar2 = aiStack_24[0];
          iVar1 = fld_0x2d4_i32();
        }
        fld_0x2d4_i32() = iVar1 + 4;
      }
    }
  }
  if ((iStack_28 + -0xc != *(int *)(uintptr_t)(iVar3 + iRam00d10b14)) &&
     (iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_28 + -4),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
    stub_func_0x01871148(iStack_28 + -0xc, aiStack_24);
  }
}

