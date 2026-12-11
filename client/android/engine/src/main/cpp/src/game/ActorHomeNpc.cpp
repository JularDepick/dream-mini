#include "prelude.h"
#include "gen/game/ActorBody.h"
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
#include "ActorHomeNpc.h"
#include "game/DefManager.h"
#include "game/GameEventQue.h"

static_assert(sizeof(ActorHomeNpc) >= 724, "ActorHomeNpc 对象体需覆盖原库 724 字节");

// ---- ~ActorHomeNpc @ 00cfcedc  (_ZN12ActorHomeNpcD2Ev)
ActorHomeNpc::~ActorHomeNpc() {
  if ((int *)(uintptr_t)fld_0x2d0_u32() != (int *)(uintptr_t)0x0) {
    ((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x2d0_u32() + 0x38)))();
    if ((int *)(uintptr_t)fld_0x2d0_u32() != (int *)(uintptr_t)0x0) {
      ((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x2d0_u32() + 0x18)))();
      fld_0x2d0_u32() = 0;
    }
  }
}

// ---- ActorHomeNpc @ 00cfcf58  (_ZN12ActorHomeNpcC1Ev)
ActorHomeNpc::ActorHomeNpc() {
  fld_0x2d0_u32() = 0;
  fld_0x2cc_u32() = 0;
}

// ---- save @ 00cfd1bc  (_ZN12ActorHomeNpc4saveERN11flatbuffers17FlatBufferBuilderE)
void ActorHomeNpc::save(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint8_t *puVar2;
  int iVar3;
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

  iVar1 = (ClientMonster::saveMob((uintptr_t)this), 0);
  iVar3 = fld_0x2cc_i32();
  *(uint8_t *)(uintptr_t)(__b_p1 + 0x20) = 1;
  iVar6 = *(int *)(uintptr_t)(__b_p1 + 8);
  iVar4 = *(int *)(uintptr_t)(__b_p1 + 0xc);
  iVar7 = *(int *)(uintptr_t)(__b_p1 + 4);
  if ((iVar3 != 0) || (*(char *)(uintptr_t)(__b_p1 + 0x34) != '\0')) {
    iStack_30 = stub_FlatBufferBuilder_PushElement(__b_p1);
    iStack_2c = CONCAT22(((uint16_t)((uint64_t)iStack_2c >> 16)),6);
    piVar8 = (decltype(piVar8))(uintptr_t)(*(int **)(uintptr_t)(__b_p1 + 0x18));
    if (piVar8 == *(int **)(uintptr_t)(__b_p1 + 0x1c)) {
      stub_func_0x00688924(__b_p1 + 0x14, &iStack_30);
    }
    else {
      iVar3 = 0;
      if (piVar8 != (int *)(uintptr_t)0x0) {
        *piVar8 = iStack_30;
        piVar8[1] = iStack_2c;
        iVar3 = *(int *)(uintptr_t)(__b_p1 + 0x18);
      }
      *(int *)(uintptr_t)(__b_p1 + 0x18) = iVar3 + 8;
    }
  }
  if (iVar1 != 0) {
    if (*(uint *)(uintptr_t)(__b_p1 + 0x30) < 4) {
      *(uint32_t *)(uintptr_t)(__b_p1 + 0x30) = 4;
    }
    iVar3 = *(int *)(uintptr_t)(__b_p1 + 8);
    iVar10 = *(int *)(uintptr_t)(__b_p1 + 0xc);
    iVar5 = *(int *)(uintptr_t)(__b_p1 + 4);
    uVar12 = (iVar10 - iVar3) - iVar5 & 3;
    if ((uint)(iVar10 - iVar3) < uVar12) {
      stub_vector_downward_reallocate(__b_p1 + 4, uVar12);
      puVar2 = (uint8_t *)(uintptr_t)(*(int *)(uintptr_t)(__b_p1 + 0xc) - uVar12);
      *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = (uint8_t *)(uintptr_t)(puVar2);
LAB_00cfd2ee:
      *puVar2 = 0;
      if ((uVar12 != 1) && (puVar2[1] = 0, uVar12 == 3)) {
        puVar2[2] = 0;
      }
      puVar2 = (decltype(puVar2))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 0xc));
      iVar3 = *(int *)(uintptr_t)(__b_p1 + 8);
      iVar5 = *(int *)(uintptr_t)(__b_p1 + 4);
    }
    else {
      puVar2 = (uint8_t *)(uintptr_t)(iVar10 - uVar12);
      *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = (uint8_t *)(uintptr_t)(puVar2);
      if (uVar12 != 0) goto LAB_00cfd2ee;
    }
    if ((((iVar5 + 4) - iVar1) + (iVar3 - (int)(uintptr_t)puVar2) != 0) || (*(char *)(uintptr_t)(__b_p1 + 0x34) != '\0'))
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
  puVar2 = (decltype(puVar2))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 8));
  puVar9 = (decltype(puVar9))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 0xc));
  piVar8 = (int *)(uintptr_t)(__b_p1 + 4);
  iVar3 = *piVar8;
  puVar13 = (decltype(puVar13))(uintptr_t)(puVar2 + (iVar3 - (int)(uintptr_t)puVar9));
  if (iVar1 == 0) goto LAB_00cfd25a;
  if (*(uint *)(uintptr_t)(__b_p1 + 0x30) < 4) {
    *(uint32_t *)(uintptr_t)(__b_p1 + 0x30) = 4;
  }
  uVar12 = -(int)(uintptr_t)puVar13 & 3;
  if ((uint)(uintptr_t)((int)(uintptr_t)puVar9 - (int)(uintptr_t)puVar2) < uVar12) {
    stub_vector_downward_reallocate(piVar8, uVar12);
    puVar9 = (uint8_t *)(uintptr_t)(*(int *)(uintptr_t)(__b_p1 + 0xc) - uVar12);
    *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = (uint8_t *)(uintptr_t)(puVar9);
LAB_00cfd362:
    *puVar9 = 0;
    if ((uVar12 != 1) && (puVar9[1] = 0, uVar12 == 3)) {
      puVar9[2] = 0;
    }
    puVar9 = (decltype(puVar9))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 0xc));
    puVar2 = (decltype(puVar2))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 8));
    iVar3 = *(int *)(uintptr_t)(__b_p1 + 4);
  }
  else {
    puVar9 = (decltype(puVar9))(uintptr_t)(puVar9 + -uVar12);
    *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = (uint8_t *)(uintptr_t)(puVar9);
    if (uVar12 != 0) goto LAB_00cfd362;
  }
  if ((puVar2 + (((iVar3 + 4) - iVar1) - (int)(uintptr_t)puVar9) != (uint8_t *)(uintptr_t)0x0) ||
     (*(char *)(uintptr_t)(__b_p1 + 0x34) != '\0')) {
    iStack_30 = stub_func_0x0068842c(__b_p1, puVar2 + (((iVar3 + 4) - iVar1) - (int)(uintptr_t)puVar9));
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
    puVar2 = (decltype(puVar2))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 8));
  }
LAB_00cfd25a:
  if (*(int *)(uintptr_t)(__b_p1 + 0x30) == 0) {
    *(uint32_t *)(uintptr_t)(__b_p1 + 0x30) = 1;
  }
  if (puVar2 == puVar9) {
    stub_vector_downward_reallocate(piVar8, 1);
    puVar9 = (decltype(puVar9))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 0xc));
  }
  *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = puVar9 + -1;
  puVar9[-1] = 0x37;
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

// ---- load @ 00cfd418  (_ZN12ActorHomeNpc4loadEPKvi)
void ActorHomeNpc::load(uintptr_t p1, int n2) {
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
    setOpenType(uVar3);
  }
}

// ---- needSaveInChunk @ 00cfcecc  (_ZN12ActorHomeNpc15needSaveInChunkEv)
uint32_t ActorHomeNpc::needSaveInChunk() {
  return 0;
}

// ---- update @ 00cfd5d0  (_ZN12ActorHomeNpc6updateEf)
void ActorHomeNpc::update(float f1) {
  uint32_t __v_f1 = __fb(f1);
  uint32_t uVar1;
  int *piVar2;

  ClientLiving::update((uintptr_t)this);
  piVar2 = __ptr<int *>(fld_0x2d0_u32());
  if (piVar2 != (int *)(uintptr_t)0x0) {
    uVar1 = ((uint32_t)__asf(__v_f1));
    ((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 0x2c)))(piVar2,uVar1);
  }
}

// ---- collideWithActor @ 00cfd5c8  (_ZN12ActorHomeNpc16collideWithActorEP11ClientActor)
void ActorHomeNpc::collideWithActor(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  ClientActor::collideWithActor((uintptr_t)this);
}

// ---- attackedFrom @ 00cfcf2c  (_ZN12ActorHomeNpc12attackedFromER13OneAttackDataP11ClientActor)
uint32_t ActorHomeNpc::attackedFrom(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uint32_t uVar1;
  int iVar2;

  if ((fld_0x2cc_i32() == 5) && (iVar2 = fld_0x70_i32(), iVar2 != 0)) {
    uVar1 = stub_ActorBody_seqType2ID(iVar2, 0x78);
    stub_ActorBody_playAnimBySeqId(iVar2, uVar1, 0xffffffff);
  }
  return 0;
}

// ---- canBePushed @ 00cfced8  (_ZN12ActorHomeNpc11canBePushedEv)
uint32_t ActorHomeNpc::canBePushed() {
  return 1;
}

// ---- interact @ 00cfd5f8  (_ZN12ActorHomeNpc8interactEP12ClientPlayerbb)
uint32_t ActorHomeNpc::interact(uintptr_t p1, bool b2, bool b3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  int iVar4;
  uint8_t auStack_28 [8];
  uint uStack_20;
  uint32_t uStack_14;

  if ((__b_p1 == 0) || (**(int **)(uintptr_t)(iRam00cfd6ac + 0xcfd606) == 0)) {
    uVar2 = 0;
  }
  else {
    iVar4 = *(int *)(uintptr_t)(*(int *)(uintptr_t)(**(int **)(uintptr_t)(iRam00cfd6b0 + 0xcfd614) + 0xb4) + 0x8c);
    iVar1 = stub_ClientPlayer_getUin(__b_p1);
    if ((iVar4 != iVar1) && (*(int *)(uintptr_t)(**(int **)(uintptr_t)(iRam00cfd6b4 + 0xcfd630) + 0xd4) != 0)) {
      uStack_14 = fld_0x2cc_u32();
      uStack_20 = uStack_20 | 2;
      uVar2 = stub_GameNetManager_getInstance();
      uVar3 = stub_ClientPlayer_getUin(__b_p1);
      stub_GameNetManager_sendToClient(uVar2, uVar3, uRam00cfd6b8, auStack_28, 0, 1, 3, 1, 0);
      return 1;
    }
    ((GameEventQue*)(uintptr_t)(**(uint32_t **)(uintptr_t)(iRam00cfd6bc + 0xcfd68a)))->postOpenHomeNpc((int)(fld_0x2cc_u32()));
    uVar2 = 1;
  }
  return uVar2;
}

// ---- getObjType @ 00cfced4  (_ZN12ActorHomeNpc10getObjTypeEv)
int ActorHomeNpc::getObjType() {
  return 0x49;
}

// ---- getMass @ 00cfd5ac  (_ZN12ActorHomeNpc7getMassEv)
uint32_t ActorHomeNpc::getMass() {
  int iVar1;
  uint32_t uVar2;

  iVar1 = canBeDeed();
  if (iVar1 == 0) {
    uVar2 = ClientActor::getMass();
  }
  else {
    uVar2 = uRam00cfd5c4;
  }
  return uVar2;
}

// ---- newActorBody @ 00cfd024  (_ZN12ActorHomeNpc12newActorBodyEv)
uint32_t ActorHomeNpc::newActorBody() {
  uintptr_t v1 = 0;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  uint32_t uVar1;
  uint32_t extraout_r2;

  uVar1 = (uintptr_t)::operator new(0x31c);
  initMobBody(uVar1, fld_0x210_u32());
  return uVar1;
}

// ---- init @ 00cfd460  (_ZN12ActorHomeNpc4initEi)
uint32_t ActorHomeNpc::init(int n1) {
  FnPtr_t pcVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  int extraout_r1;
  int extraout_r1_00;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  uint32_t uVar11;

  iVar3 = ClientMonster::init((uintptr_t)this);
  if (iVar3 == 0) {
    return 0;
  }
  piVar4 = (int *)(uintptr_t)((DefManager*)(uintptr_t)(**(uint32_t **)(uintptr_t)(iRam00cfd59c + 0xcfd48e)))->getMonsters();
  if (piVar4[3] != 0) {
    iVar7 = piVar4[1];
    __uidivmod(n1, iVar7);
    piVar4 = (decltype(piVar4))(uintptr_t)(*(int **)(uintptr_t)(extraout_r1 * 4 + *piVar4));
    if (piVar4 != (int *)(uintptr_t)0x0) {
      iVar8 = ((int *)(uintptr_t)*piVar4)[1];
      piVar2 = (int *)(uintptr_t)*piVar4;
      do {
        if (n1 == iVar8) {
          iVar7 = *piVar4;
          if (iVar7 != 0) {
            fld_0x210_i32() = iVar7 + 8;
            stub_ActorBody_setDispayName(fld_0x70_u32(), *(uint32_t *)(uintptr_t)(iVar7 + 0x18), 0, 0);
            iVar8 = *(int *)(uintptr_t)(fld_0x70_i32() + 0x120);
            iVar10 = *(int *)(uintptr_t)(iVar7 + iRam00cfd5a0);
            if (iVar10 == 0) {
              stub_func_0x0187157c(iVar8 + 0x118, iRam00cfd5a8 + 0xcfd594, 0);
            }
            else {
              uVar5 = stub_func_0x00642430(iVar10);
              stub_func_0x0187157c(iVar8 + 0x118, iVar10, uVar5);
            }
            stub_Text3D_setTextColor(*(uint32_t *)(uintptr_t)(fld_0x70_i32() + 0x120), 0xfa, 0x7a, 0xf);
            iVar8 = fld_0xa8_i32();
            uVar11 = *(uint32_t *)(uintptr_t)(iVar7 + iRam00cfd5a4);
            uVar5 = __fb((float)(int32_t)__w32(*(uint32_t *)(uintptr_t)(iVar7 + 0x134)));
            __fb(__asf(uVar11) * __asf(uVar5));
            uVar5 = __aeabi_f2iz();
            uVar6 = __fb((float)(int32_t)__w32(*(uint32_t *)(uintptr_t)(iVar7 + 0x130)));
            __fb(__asf(uVar6) * __asf(uVar11));
            uVar6 = __aeabi_f2iz();
            *(uint32_t *)(uintptr_t)(iVar8 + 0x28) = uVar6;
            *(uint32_t *)(uintptr_t)(iVar8 + 0x24) = uVar5;
            iVar7 = canBeDeed();
            if (iVar7 == 0) {
              fld_0xcc_u8() = 0;
              return iVar3;
            }
            return iVar7;
          }
        }
        piVar9 = (int *)(uintptr_t)*piVar2;
        if (piVar9 == (int *)(uintptr_t)0x0) break;
        iVar8 = piVar9[1];
        __uidivmod(iVar8, iVar7);
        piVar4 = piVar2;
        piVar2 = piVar9;
      } while (extraout_r1 == extraout_r1_00);
    }
  }
  fld_0x210_u32() = 0;
                    /* WARNING: Does not return */
  pcVar1 = (decltype(pcVar1))(uintptr_t)((FnPtr_t)(uintptr_t)&halt_baddata);
  (*pcVar1)();
  return 0;
}

// ---- canDespawn @ 00cfced0  (_ZN12ActorHomeNpc10canDespawnEv)
bool ActorHomeNpc::canDespawn() {
  return 0;
}

// ---- initMobBody @ 00cfcf80  (_ZN12ActorHomeNpc11initMobBodyEP9ActorBodyPK10MonsterDef)
void ActorHomeNpc::initMobBody(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  char *pcVar1;
  uint32_t uVar2;
  int iVar3;
  uint8_t auStack_110 [256];

  pcVar1 = (decltype(pcVar1))(uintptr_t)(*(char **)(uintptr_t)(__b_p1 + 0x18));
  if ((pcVar1 == (char *)(uintptr_t)0x0) || (*pcVar1 != 'p')) {
    uVar2 = stub_func_0x0064243c();
    stub_func_0x00642448(auStack_110, iRam00cfd01c + 0xcfcfa4, uVar2);
    stub_ActorBody_initMonster(this, auStack_110, 0x3f800000, 0, 0, 0, 0);
  }
  else {
    stub_func_0x006424d8(auStack_110, pcVar1 + 1);
    iVar3 = stub_func_0x0064243c(auStack_110);
    if (0xe < iVar3 - 1U) {
      iVar3 = 1;
    }
    if ((uintptr_t)this != 0) {
      stub_ActorBody_initPlayer(this, iVar3, 0, 0, 0);
      uVar2 = *(uint32_t *)(uintptr_t)(__b_p1 + iRam00cfd020);
      iVar3 = (__asf(uVar2) == __asf(0x3f800000));
      if (iVar3 == 0) {
        stub_ActorBody_setRealScale(this, uVar2);
      }
    }
  }
  uVar2 = stub_ActorBody_seqType2ID(this, 0x77);
  stub_ActorBody_playAnimBySeqId(this, uVar2, 0xffffffff);
}

// ---- canBeDeed @ 00cfd054  (_ZN12ActorHomeNpc9canBeDeedEv)
bool ActorHomeNpc::canBeDeed() {
  return fld_0x2cc_i32() == 1;
}

// ---- showDialog @ 00cfd064  (_ZN12ActorHomeNpc10showDialogEb)
void ActorHomeNpc::showDialog(bool b1) {
  reinterpret_cast<ActorBody *>((uintptr_t)fld_0x70_u32())->setShowDialog(b1);
}

// ---- setOpenType @ 00cfd070  (_ZN12ActorHomeNpc11setOpenTypeE15HomeLandNpcType)
void ActorHomeNpc::setOpenType(uintptr_t v1) {
  uintptr_t __b_v1 = (uintptr_t)v1;
  fld_0x2cc_u32() = __b_v1;
}

// ---- initHomeFruitEffect @ 00cfd078  (_ZN12ActorHomeNpc19initHomeFruitEffectEv)
void ActorHomeNpc::initHomeFruitEffect() {
  uint32_t uVar1;
  int iVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t *puVar5;
  int *piVar6;
  FnPtr_t pcVar7;
  int iVar8;
  uint32_t uStack_2c;
  uint32_t uStack_28;
  uint32_t uStack_24;

  piVar6 = __ptr<int *>(fld_0x2d0_u32());
  if (piVar6 == (int *)(uintptr_t)0x0) {
    puVar5 = (decltype(puVar5))(uintptr_t)(*(uint32_t **)(uintptr_t)(iRam00cfd184 + 0xcfd0c4));
    uStack_2c = *puVar5;
    uStack_28 = puVar5[1];
    uStack_24 = puVar5[2];
    iVar2 = (uintptr_t)::operator new(0x1bc);
    fld_0x2d0_i32() = iVar2;
    iVar8 = fld_0xa8_i32();
    uVar1 = __fb((float)(int32_t)__w32(*(uint32_t *)(uintptr_t)(iVar8 + 0x3c)));
    uVar3 = __fb((float)(int32_t)__w32(*(uint32_t *)(uintptr_t)(iVar8 + 0x40)));
    uVar4 = __fb((float)(int32_t)__w32(*(uint32_t *)(uintptr_t)(iVar8 + 0x44)));
    *(uint32_t *)(uintptr_t)(iVar2 + 0x100) = uRam00cfd194;
    *(uint8_t *)(uintptr_t)(fld_0x2d0_i32() + 0x1ac) = 1;
    stub_Text3D_setTextColor(fld_0x2d0_u32(), 0xff, 0xff, 0xff);
    iVar2 = ((int32_t)__asf(uVar1));
    piVar6 = __ptr<int *>(fld_0x2d0_u32());
    piVar6[2] = iVar2 * 10;
    iVar2 = ((int32_t)__asf(uVar3));
    piVar6[3] = (iVar2 + 300) * 10;
    iVar2 = ((int32_t)__asf(uVar4));
    piVar6[4] = iVar2 * 10;
    ((FnPtr_t)(*(void **)(uintptr_t)(*piVar6 + 0x44)))(piVar6);
    piVar6 = __ptr<int *>(fld_0x2d0_u32());
  }
  if ((piVar6 != (int *)(uintptr_t)0x0) && (fld_0x90_i32() != 0)) {
    pcVar7 = (decltype(pcVar7))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*piVar6 + 0x34));
    uVar1 = stub_World_getScene();
    (*pcVar7)(piVar6,uVar1,0);
  }
}

// ---- refreshHomeFruitEffect @ 00cfd198  (_ZN12ActorHomeNpc22refreshHomeFruitEffectEii)
void ActorHomeNpc::refreshHomeFruitEffect(int n1, int n2) {
  int iVar1;

  iVar1 = fld_0x2d0_i32();
  if (iVar1 != 0) {
    *(uint *)(uintptr_t)(iVar1 + 0x1b4) = n1 & (int)~n1 >> 0x1f;
    *(uint *)(uintptr_t)(iVar1 + 0x1b8) = n2 & (int)~n2 >> 0x1f;
  }
}

