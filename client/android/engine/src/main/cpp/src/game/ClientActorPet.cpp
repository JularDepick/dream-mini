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
#include "ClientActorPet.h"

static_assert(sizeof(ClientActorPet) >= 744, "ClientActorPet 对象体需覆盖原库 744 字节");

// ---- ~ClientActorPet @ 00d6c86c  (_ZN14ClientActorPetD2Ev)
ClientActorPet::~ClientActorPet() {
  int iVar1;
  int iVar2;
  int iVar3;
  uint8_t auStack_14 [4];

  iVar2 = iRam00d6c8e0;
  iVar2 = *(int *)(uintptr_t)(iVar2 + 0xd6c886);
  iVar3 = fld_0x2e4_u32() + -0xc;
  if ((iVar3 != iVar2) && (iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(fld_0x2e4_u32() + -4),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
    stub_func_0x01871148(iVar3, auStack_14);
  }
  iVar3 = fld_0x2e0_u32() + -0xc;
  if ((iVar3 != iVar2) && (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(fld_0x2e0_u32() + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
    stub_func_0x01871148(iVar3, auStack_14);
  }
}

// ---- ClientActorPet @ 00d6c960  (_ZN14ClientActorPetC1Ev)
ClientActorPet::ClientActorPet() {
  int iVar1;
  uint8_t auStack_14 [8];

  iVar1 = iRam00d6c9e4;
  fld_0x2cc_u32() = 0;
  fld_0x2d0_u32() = 0;
  fld_0x2d4_u32() = 0;
  fld_0x2d8_u32() = 0;
  fld_0x2dc_u32() = 0;
  stub_func_0x018722e4(((uintptr_t)this) + 0xb8, iVar1 + 0xd6c9a2, auStack_14);
  stub_func_0x018722e4(((uintptr_t)this) + 0xb9, iRam00d6c9e8 + 0xd6c9b2, auStack_14);
}

// ---- save @ 00d6cce0  (_ZN14ClientActorPet4saveERN11flatbuffers17FlatBufferBuilderE)
void ClientActorPet::save(uintptr_t p1) {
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
  iVar2 = stub_FBSave_CreateActorPet(__b_p1, uVar1, fld_0x2d4_u32(), fld_0x2d8_u32(), fld_0x2dc_u32());
  *(uint8_t *)(uintptr_t)(__b_p1 + 0x20) = 1;
  puVar5 = (decltype(puVar5))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 0xc));
  puVar3 = (decltype(puVar3))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 8));
  iVar4 = *(int *)(uintptr_t)(__b_p1 + 4);
  puVar7 = (decltype(puVar7))(uintptr_t)(puVar3 + (iVar4 - (int)(uintptr_t)puVar5));
  if (iVar2 == 0) goto LAB_00d6cd30;
  if (*(uint *)(uintptr_t)(__b_p1 + 0x30) < 4) {
    *(uint32_t *)(uintptr_t)(__b_p1 + 0x30) = 4;
  }
  uVar8 = -(int)(uintptr_t)puVar7 & 3;
  if ((uint)(uintptr_t)((int)(uintptr_t)puVar5 - (int)(uintptr_t)puVar3) < uVar8) {
    stub_vector_downward_reallocate(__b_p1 + 4, uVar8);
    puVar5 = (uint8_t *)(uintptr_t)(*(int *)(uintptr_t)(__b_p1 + 0xc) - uVar8);
    *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = (uint8_t *)(uintptr_t)(puVar5);
LAB_00d6cda6:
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
    if (uVar8 != 0) goto LAB_00d6cda6;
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
LAB_00d6cd30:
  if (*(int *)(uintptr_t)(__b_p1 + 0x30) == 0) {
    *(uint32_t *)(uintptr_t)(__b_p1 + 0x30) = 1;
  }
  if (puVar3 == puVar5) {
    stub_vector_downward_reallocate(__b_p1 + 4, 1);
    puVar5 = (decltype(puVar5))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 0xc));
  }
  *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = puVar5 + -1;
  puVar5[-1] = 0x39;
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

// ---- load @ 00d6cf30  (_ZN14ClientActorPet4loadEPKvi)
void ClientActorPet::load(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v3 = 0;
  uint16_t *puVar1;
  uint16_t uVar2;
  int iVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  uint16_t *puVar6;
  uint32_t uVar7;
  int iVar8;

  if (__b_p1 != 0) {
    iVar8 = 0;
    puVar6 = (uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0));
    if ((4 < *puVar6) &&
       (puVar1 = puVar6 + 2, puVar6 = (uint16_t *)(uintptr_t)((intptr_t)__b_p1 + (uint)*puVar1), *puVar1 != 0)) {
      iVar8 = (int)(uintptr_t)puVar6 + *(int *)(uintptr_t)puVar6;
    }
    iVar8 = stub_ClientMob_load(this, iVar8, n2, puVar6, v3);
    if (iVar8 != 0) {
      if ((**(int **)(uintptr_t)(iRam00d6cfc4 + 0xd6cf62) != 0) &&
         (iVar3 = stub_WorldManager_isRemote(), iVar3 == 0)) {
        ClientActor::setNeedClear(0);
      }
      puVar6 = (uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0));
      uVar2 = *puVar6;
      if (uVar2 < 7) {
        uVar4 = 0;
        uVar5 = 0;
        uVar7 = 0;
      }
      else {
        uVar4 = 0;
        if (puVar6[3] != 0) {
          uVar4 = *(uint32_t *)(uintptr_t)((intptr_t)__b_p1 + (uint)(uintptr_t)puVar6[3]);
        }
        if (uVar2 < 9) {
          uVar5 = 0;
          uVar7 = 0;
        }
        else {
          uVar5 = 0;
          if (puVar6[4] != 0) {
            uVar5 = *(uint32_t *)(uintptr_t)((intptr_t)__b_p1 + (uint)(uintptr_t)puVar6[4]);
          }
          uVar7 = 0;
          if ((10 < uVar2) && (puVar6[5] != 0)) {
            uVar7 = *(uint32_t *)(uintptr_t)((intptr_t)__b_p1 + (uint)(uintptr_t)puVar6[5]);
          }
        }
      }
      setPetData(uVar4, uVar5, uVar7);
    }
  }
}

// ---- tick @ 00d6ce44  (_ZN14ClientActorPet4tickEv)
void ClientActorPet::tick() {
  uint32_t *puVar1;
  int iVar2;
  int iVar3;
  uint8_t auStack_24 [4];
  int iStack_20;
  uint32_t uStack_1c;
  uint32_t uStack_18;
  uint32_t uStack_14;

  ClientMonster::tick();
  iVar2 = fld_0x2cc_i32();
  iVar3 = iRam00d6cf1c + 0xd6ce5a;
  if (0x1e < iVar2) {
    fld_0x2cc_u32() = 0;
    stub_func_0x01871e10(&iStack_20, ((uintptr_t)this) + 0x2c8);
    puVar1 = (uint32_t *)(uintptr_t)ClientActor::getPosition();
    uStack_1c = *puVar1;
    uStack_18 = puVar1[1];
    uStack_14 = puVar1[2];
    stub_HomeLandMgr_updatePetPostion(**(uint32_t **)(uintptr_t)(iVar3 + iRam00d6cf20), &iStack_20, &uStack_1c, 0);
    if ((iStack_20 + -0xc != *(int *)(uintptr_t)(iVar3 + iRam00d6cf24)) &&
       (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_20 + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
      stub_func_0x01871148(iStack_20 + -0xc, auStack_24);
    }
    iVar2 = fld_0x2cc_i32();
  }
  fld_0x2cc_i32() = iVar2 + 1;
  if (*(int *)(uintptr_t)(fld_0x2e4_i32() + -0xc) != 0) {
    iVar2 = fld_0x2d0_i32();
    if (10 < iVar2) {
      fld_0x2d0_u32() = 0;
      ClientActor::playParticles(fld_0x2e4_i32(), 0x1e, 0, 1);
      iVar2 = fld_0x2d0_i32();
    }
    fld_0x2d0_i32() = iVar2 + 1;
  }
}

// ---- update @ 00d6cf28  (_ZN14ClientActorPet6updateEf)
void ClientActorPet::update(float f1) {
  uint32_t __v_f1 = __fb(f1);
  ClientLiving::update((uintptr_t)this);
}

// ---- onDie @ 00d6cfc8  (_ZN14ClientActorPet5onDieEv)
void ClientActorPet::onDie() {
  ClientMonster::onDie();
  reinterpret_cast<ActorBody *>((uintptr_t)fld_0x70_u32())->setCurAnim(3, 0);
}

// ---- getObjType @ 00d6c840  (_ZN14ClientActorPet10getObjTypeEv)
int ClientActorPet::getObjType() {
  return 0x4c;
}

// ---- canPlaySunHurtEffet @ 00d6c848  (_ZN14ClientActorPet19canPlaySunHurtEffetEv)
uint32_t ClientActorPet::canPlaySunHurtEffet() {
  return 0;
}

// ---- canDespawn @ 00d6c844  (_ZN14ClientActorPet10canDespawnEv)
bool ClientActorPet::canDespawn() {
  return 0;
}

// ---- setPetData @ 00d6c9f0  (_ZN14ClientActorPet10setPetDataEjjj)
void ClientActorPet::setPetData(uint32_t v1, uint32_t v2, uint32_t v3) {
  int iVar1;
  int iVar2;
  uint8_t auStack_20 [4];
  int iStack_1c;

  fld_0x2d4_u32() = v1;
  fld_0x2d8_u32() = v2;
  fld_0x2dc_u32() = v3;
  iVar2 = iRam00d6cb04 + 0xd6ca20;
  if (*(int *)(uintptr_t)(fld_0x2e0_u32() + -0xc) != 0) {
    ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x128)))(this,fld_0x2e0_u32(),1);
    v2 = fld_0x2d8_u32();
    v1 = fld_0x2d4_u32();
    v3 = fld_0x2dc_u32();
  }
  iVar1 = stub_DefManager_getPetDef(**(uint32_t **)(uintptr_t)(iVar2 + iRam00d6cb08), v1, v2, v3);
  if (iVar1 != 0) {
    stub_func_0x01871e84(((uintptr_t)this) + 0xb8, iVar1 + 0x30);
    if (*(int *)(uintptr_t)(*(int *)(uintptr_t)(iVar1 + 0x34) + -0xc) == 0) {
      stub_func_0x0187157c(((uintptr_t)this) + 0xb9, iRam00d6cb14 + 0xd6cab2, 0);
    }
    else {
      stub_func_0x01871e10(&iStack_1c, iVar1 + 0x34);
      stub_func_0x01871b44(&iStack_1c, iRam00d6cb0c + 0xd6ca62, 4);
      stub_func_0x01870a48(((uintptr_t)this) + 0xb9, &iStack_1c);
      if ((iStack_1c + -0xc != *(int *)(uintptr_t)(iVar2 + iRam00d6cb10)) &&
         (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_1c + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
        stub_func_0x01871148(iStack_1c + -0xc, auStack_20);
      }
    }
    if (*(int *)(uintptr_t)(fld_0x2e0_u32() + -0xc) != 0) {
      ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x124)))(this,fld_0x2e0_u32(),1);
    }
  }
}

