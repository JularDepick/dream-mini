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
#include "ClientHomelandLives.h"
#include "game/ClientManager.h"
#include "game/WorldManager.h"

static_assert(sizeof(ClientHomelandLives) >= 740, "ClientHomelandLives 对象体需覆盖原库 740 字节");

// ---- ~ClientHomelandLives @ 00d75cc0  (_ZN19ClientHomelandLivesD2Ev)
ClientHomelandLives::~ClientHomelandLives() {
  if (fld_0x2cc_u32() != 0) {
    ::operator delete((void *)(uintptr_t)0);
  }
}

// ---- ClientHomelandLives @ 00d75f10  (_ZN19ClientHomelandLivesC1Ev)
ClientHomelandLives::ClientHomelandLives() {
  fld_0x2cc_u32() = 0;
  fld_0x2d0_u32() = 0;
  fld_0x2d4_u32() = 0;
  fld_0x2d8_u32() = 1;
  fld_0x2dc_u32() = 0;
  fld_0x2e0_u8() = 0;
  *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00d75f50) = 0;
}

// ---- save @ 00d7613c  (_ZN19ClientHomelandLives4saveERN11flatbuffers17FlatBufferBuilderE)
void ClientHomelandLives::save(uintptr_t p1) {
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
  iVar3 = fld_0x2d8_i32();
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
LAB_00d7626e:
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
      if (uVar12 != 0) goto LAB_00d7626e;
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
  if (iVar1 == 0) goto LAB_00d761da;
  if (*(uint *)(uintptr_t)(__b_p1 + 0x30) < 4) {
    *(uint32_t *)(uintptr_t)(__b_p1 + 0x30) = 4;
  }
  uVar12 = -(int)(uintptr_t)puVar13 & 3;
  if ((uint)(uintptr_t)((int)(uintptr_t)puVar9 - (int)(uintptr_t)puVar2) < uVar12) {
    stub_vector_downward_reallocate(piVar8, uVar12);
    puVar9 = (uint8_t *)(uintptr_t)(*(int *)(uintptr_t)(__b_p1 + 0xc) - uVar12);
    *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = (uint8_t *)(uintptr_t)(puVar9);
LAB_00d762e2:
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
    if (uVar12 != 0) goto LAB_00d762e2;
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
LAB_00d761da:
  if (*(int *)(uintptr_t)(__b_p1 + 0x30) == 0) {
    *(uint32_t *)(uintptr_t)(__b_p1 + 0x30) = 1;
  }
  if (puVar2 == puVar9) {
    stub_vector_downward_reallocate(piVar8, 1);
    puVar9 = (decltype(puVar9))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 0xc));
  }
  *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = puVar9 + -1;
  puVar9[-1] = 0x38;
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

// ---- load @ 00d763a0  (_ZN19ClientHomelandLives4loadEPKvi)
void ClientHomelandLives::load(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint32_t uVar6;
  int iVar7;
  uint uVar8;
  uint32_t uVar9;
  int iVar10;
  uint32_t uVar11;

  if (__b_p1 != 0) {
    iVar10 = 0;
    if ((4 < *(uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0))) &&
       (uVar8 = (uint)((uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[2],
       piVar4 = (int *)(uintptr_t)((intptr_t)__b_p1 + uVar8), uVar8 != 0)) {
      iVar10 = (int)(uintptr_t)piVar4 + *piVar4;
    }
    iVar10 = (ClientMonster::load((uintptr_t)this, iVar10), 0);
    if (iVar10 != 0) {
      if (((6 < *(uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0))) &&
          (uVar8 = (uint)((uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[3], uVar8 != 0)) &&
         (iVar5 = *(int *)(uintptr_t)((intptr_t)__b_p1 + uVar8), iVar5 != 0)) {
        fld_0x2d8_i32() = iVar5;
      }
      puVar1 = (uint32_t *)(uintptr_t)ClientActor::getPosition();
      uVar6 = puVar1[2];
      uVar9 = *puVar1;
      if (**(int **)(uintptr_t)(iRam00d76468 + 0xd763fe) == 0) {
      }
      iVar5 = stub_WorldManager_isRemote();
      if (iVar5 != 0) {
      }
      uVar11 = **(uint32_t **)(uintptr_t)(iRam00d7646c + 0xd76414);
      iVar5 = __idiv(uVar9, 100);
      iVar7 =(( (int)(((uint)(iVar5 >> 0x1f) >> 0x1c) + iVar5) )>> 4);
      iVar2 = __idiv(uVar6, 100);
      iVar3 =(( (int)(((uint)(iVar2 >> 0x1f) >> 0x1c) + iVar2) )>> 4);
      iVar5 = stub_HomeLandMgr_IsInChunkOfType(uVar11, 1, iVar7 + (((iVar5 + iVar7 * -0x10 )>> 0x1f)), iVar3 + (((iVar2 + iVar3 * -0x10 )>> 0x1f)));
      if (iVar5 == 0) {
      }
      ClientActor::setNeedClear(0);
    }
  }
}

// ---- tick @ 00d76c24  (_ZN19ClientHomelandLives4tickEv)
void ClientHomelandLives::tick() {
  ClientMonster::tick();
  setHomeLivesProgress();
}

// ---- update @ 00d76398  (_ZN19ClientHomelandLives6updateEf)
void ClientHomelandLives::update(float f1) {
  uint32_t __v_f1 = __fb(f1);
  ClientLiving::update((uintptr_t)this);
}

// ---- onDie @ 00d76470  (_ZN19ClientHomelandLives5onDieEv)
void ClientHomelandLives::onDie() {
  ClientMonster::onDie();
  reinterpret_cast<ActorBody *>((uintptr_t)fld_0x70_u32())->setCurAnim(3, 0);
}

// ---- interact @ 00d75d3c  (_ZN19ClientHomelandLives8interactEP12ClientPlayerbb)
uint32_t ClientHomelandLives::interact(uintptr_t p1, bool b2, bool b3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int *piVar2;
  int iVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  uint32_t *puVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint8_t auStack_98 [128];

  iVar7 = iRam00d75ed4 + 0xd75d4c;
  piVar8 = (decltype(piVar8))(uintptr_t)(*(int **)(uintptr_t)(iVar7 + iRam00d75ed8));
  iVar1 = ((ClientManager*)(uintptr_t)(*piVar8))->getCurGame();
  if (iVar1 != 0) {
    piVar2 = (int *)(uintptr_t)((ClientManager*)(uintptr_t)(*piVar8))->getCurGame();
    iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 0x18)))());
    if ((iVar1 != 0) && (0 < *(int *)(uintptr_t)(**(int **)(uintptr_t)(iVar7 + iRam00d75edc) + 0xd4))) {
      iVar9 = 0;
      if (*(int *)(uintptr_t)(*piVar8 + 0xb4) != 0) {
        iVar9 = *(int *)(uintptr_t)(*(int *)(uintptr_t)(*piVar8 + 0xb4) + 0x8c);
      }
      iVar3 = stub_ClientPlayer_getUin(__b_p1);
      if (iVar3 == iVar9) {
        if (fld_0x2d8_i32() == 2) {
          iVar9 = stub_ClientPlayer_getCurToolID(__b_p1);
          puVar6 = (uint32_t *)(uintptr_t)
                   stub_HomeLandMgr_getHomeLandLivingData(**(uint32_t **)(uintptr_t)(iVar7 + iRam00d75ee0), ((uintptr_t)this) + 0x2c8);
          if ((puVar6 != (uint32_t *)(uintptr_t)0x0) &&
             (iVar7 = stub_DefManager_getHomeAnimalDef(**(uint32_t **)(uintptr_t)(iVar7 + iRam00d75ef4), *puVar6),
             iVar7 != 0)) {
            if (iVar9 != *(int *)(uintptr_t)(iVar7 + 0xc)) {
              uVar4 = stub_ScriptVM_game();
              stub_ScriptVM_callFunction(uVar4, iRam00d75f04 + 0xd75eca, iRam00d75f08 + 0xd75ecc, uRam00d75f0c, iVar9, *(uint32_t *)(uintptr_t)(iVar7 + 0xc));
              return iVar1;
            }
            if (__ptr<int *>(fld_0x90_u32()) != (int *)(uintptr_t)0x0) {
              uVar4 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0x20)))());
              uVar5 = ClientActor::getPosition();
              stub_EffectManager_playSound_2(uVar4, uVar5, iRam00d75ef8 + 0xd75e8a, 0x3f800000, 0x3f800000, 6, 0xffffffff);
            }
            uVar4 = stub_ScriptVM_game();
            stub_ScriptVM_callFunction(uVar4, iRam00d75efc + 0xd75eb2, iRam00d75f00 + 0xd75eb4, fld_0x2c8_u32(), iVar9, 1, fld_0xe0_u32(), fld_0xe4_u32());
            return iVar1;
          }
        }
        else if ((fld_0x2d8_i32() == 3) &&
                (iVar7 = stub_HomeLandMgr_getHomeLandLivingData(**(uint32_t **)(uintptr_t)(iVar7 + iRam00d75ee0), ((uintptr_t)this) + 0x2c8),
                iVar7 != 0)) {
          stub_func_0x00642448(auStack_98, iRam00d75ee4 + 0xd75dd4, fld_0xe0_u32(), fld_0xe4_u32());
          if (__ptr<int *>(fld_0x90_u32()) != (int *)(uintptr_t)0x0) {
            uVar4 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0x20)))());
            uVar5 = ClientActor::getPosition();
            stub_EffectManager_playSound_2(uVar4, uVar5, iRam00d75ee8 + 0xd75e08, 0x3f800000, 0x3f800000, 6, 0xffffffff);
          }
          uVar4 = stub_ScriptVM_game();
          stub_ScriptVM_callFunction(uVar4, iRam00d75eec + 0xd75e20, iRam00d75ef0 + 0xd75e22, fld_0x2c8_u32(), auStack_98);
          return iVar1;
        }
      }
    }
  }
  return 0;
}

// ---- getObjType @ 00d75cb4  (_ZN19ClientHomelandLives10getObjTypeEv)
int ClientHomelandLives::getObjType() {
  return 0x47;
}

// ---- canPlaySunHurtEffet @ 00d75cbc  (_ZN19ClientHomelandLives19canPlaySunHurtEffetEv)
uint32_t ClientHomelandLives::canPlaySunHurtEffet() {
  return 0;
}

// ---- canDespawn @ 00d75cb8  (_ZN19ClientHomelandLives10canDespawnEv)
bool ClientHomelandLives::canDespawn() {
  return 0;
}

// ---- updateHomeLandLivesDropData @ 00d75f54  (_ZN19ClientHomelandLives27updateHomeLandLivesDropDataEix)
void ClientHomelandLives::updateHomeLandLivesDropData(int n1, int64_t v2) {
  uintptr_t v3 = 0;
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iStack_2c;

  piVar10 = __ptr<int *>(fld_0x2cc_u32());
  piVar3 = __ptr<int *>(fld_0x2d0_u32());
  bVar6 = false;
  while (piVar10 != piVar3) {
    while ((*piVar10 != v2 || (piVar10[1] != v3))) {
      piVar10 = (decltype(piVar10))(uintptr_t)(piVar10 + 2);
      if (piVar10 == piVar3) goto LAB_00d75f92;
    }
    if (n1 == 2) {
      if (**(int **)(uintptr_t)(iRam00d760fc + 0xd75fe2) != 0) {
        iVar4 = ((WorldManager*)(uintptr_t)(**(int **)(uintptr_t)(iRam00d760fc + 0xd75fe2)))->findActorByWID((int64_t)(piVar3),(uintptr_t)(v2),(uintptr_t)(v3));
        if (iVar4 != 0) {
          stub_ClientActor_setNeedClear(iVar4, 0);
        }
        piVar3 = __ptr<int *>(fld_0x2d0_u32());
      }
      piVar2 = (decltype(piVar2))(uintptr_t)(piVar10 + 2);
      if (piVar2 != piVar3) {
        if ((((int)(uintptr_t)piVar3 - (int)(uintptr_t)piVar2 )>> 3) == 0) {
          piVar2 = piVar3;
        }
        else {
          stub_func_0x006424e4(piVar10);
          piVar2 = __ptr<int *>(fld_0x2d0_u32());
        }
      }
      piVar3 = (decltype(piVar3))(uintptr_t)(piVar2 + -2);
      __pfldw<int *>(fld_0x2d0_u32()) = piVar3;
      if (piVar10 == piVar3) {
      }
      if ((((int)(uintptr_t)piVar3 - fld_0x2cc_i32() )>> 3) == 0) {
      }
      bVar6 = true;
    }
    else {
      piVar10 = (decltype(piVar10))(uintptr_t)(piVar10 + 2);
      bVar6 = true;
    }
  }
LAB_00d75f92:
  if ((n1 == 1) <= bVar6) {
  }
  if (__ptr<int *>(fld_0x2d4_u32()) != piVar10) {
    iVar4 = 0;
    if (piVar10 != (int *)(uintptr_t)0x0) {
      *piVar10 = v2;
      piVar10[1] = v3;
      iVar4 = fld_0x2d0_i32();
    }
    fld_0x2d0_i32() = iVar4 + 8;
  }
  piVar3 = __ptr<int *>(fld_0x2cc_u32());
  iStack_2c = (int)(uintptr_t)piVar10 - (int)(uintptr_t)piVar3;
  uVar5 = iStack_2c >> 3;
  if (uVar5 == 0) {
    iVar4 = 8;
  }
  else {
    uVar1 = uVar5 * 2;
    if ((uVar1 < uVar5) || (uRam00d76100 < uVar1)) {
      iVar4 = -8;
    }
    else {
      iVar4 = uVar5 << 4;
      if (uVar1 == 0) {
        piVar9 = (int *)(uintptr_t)&SupervisorCall;
        piVar2 = (int *)(uintptr_t)0x0;
        goto LAB_00d7606e;
      }
    }
  }
  piVar2 = (int *)(uintptr_t)::operator new(iVar4);
  piVar9 = (decltype(piVar9))(uintptr_t)(piVar2 + 2);
  piVar3 = __ptr<int *>(fld_0x2cc_u32());
  piVar10 = __ptr<int *>(fld_0x2d0_u32());
  iStack_2c = (int)(uintptr_t)piVar10 - (int)(uintptr_t)piVar3;
LAB_00d7606e:
  piVar7 = (int *)(uintptr_t)(iStack_2c + (int)(uintptr_t)piVar2);
  if (piVar7 != (int *)(uintptr_t)0x0) {
    *piVar7 = v2;
    piVar7[1] = v3;
    piVar3 = __ptr<int *>(fld_0x2cc_u32());
    piVar10 = __ptr<int *>(fld_0x2d0_u32());
  }
  if (piVar3 != piVar10) {
    piVar9 = piVar2;
    piVar7 = piVar3;
    do {
      iVar8 = piVar7[1];
      if (piVar9 != (int *)(uintptr_t)0x0) {
        *piVar9 = *piVar7;
        piVar9[1] = iVar8;
      }
      piVar7 = (decltype(piVar7))(uintptr_t)(piVar7 + 2);
      piVar9 = (decltype(piVar9))(uintptr_t)(piVar9 + 2);
    } while (piVar10 != piVar7);
    piVar9 = (int *)(uintptr_t)(((int)(uintptr_t)piVar10 - (int)(uintptr_t)(piVar3 + 2) & 0xfffffff8U) + 0x10 + (int)(uintptr_t)piVar2);
    piVar10 = __ptr<int *>(fld_0x2cc_u32());
  }
  if (piVar10 != (int *)(uintptr_t)0x0) {
    ::operator delete((void *)(uintptr_t)piVar10);
  }
  __pfldw<int *>(fld_0x2cc_u32()) = piVar2;
  __pfldw<int *>(fld_0x2d0_u32()) = piVar9;
  fld_0x2d4_i32() = (int)(uintptr_t)piVar2 + iVar4;
}

// ---- setHomelandLifeStage @ 00d76104  (_ZN19ClientHomelandLives20setHomelandLifeStageEi)
void ClientHomelandLives::setHomelandLifeStage(int n1) {
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  fld_0x2d8_i32() = n1;
  if (n1 == 3) {
    stub_ActorBody_playMotion(fld_0x70_u32(), iRam00d76124 + 0xd7611c, 0, 0, v3);
  }
}

// ---- setHomelandLivingType @ 00d76128  (_ZN19ClientHomelandLives21setHomelandLivingTypeE18HomelandLivingType)
void ClientHomelandLives::setHomelandLivingType(uintptr_t v1) {
  uintptr_t __b_v1 = (uintptr_t)v1;
  fld_0x2dc_u32() = __b_v1;
}

// ---- setHomeLivesChosen @ 00d76130  (_ZN19ClientHomelandLives18setHomeLivesChosenEb)
void ClientHomelandLives::setHomeLivesChosen(bool b1) {
  *(uint8_t *)(uintptr_t)(((uintptr_t)this) + iRam00d76138) = b1;
}

// ---- setHomeLivesProgress @ 00d76484  (_ZN19ClientHomelandLives20setHomeLivesProgressEv)
void ClientHomelandLives::setHomeLivesProgress() {
  int iVar1;
  int iVar2;
  int iVar3;
  uint32_t *puVar4;
  uint32_t uVar5;
  uint32_t extraout_r1;
  uint32_t extraout_r1_00;
  uint uVar6;
  int iVar7;
  uint32_t uVar8;
  uint32_t uVar9;
  uint32_t uVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  uint8_t *puVar19;
  uint8_t uStack00000000;
  uint8_t uStack00000004;
  uint8_t uStack00000008;
  uint8_t uStack0000000c;
  uint8_t uStack00000010;
  uint8_t uStack00000014;
  uint8_t uStack00000018;
  uint8_t uStack0000001c;
  uint8_t uStack00000024;
  uint8_t uStack0000002c;
  uint8_t uStack00000030;
  uint8_t uStack00000034;
  uint8_t uStack00000038;
  int aiStack_224 [128];

  iVar3 = iRam00d766f4;
  iVar12 = iRam00d766f4 + 0x200;
  iVar13 = iRam00d766f4 + 0x200;
  iVar14 = iRam00d766f4 + 0x200;
  iVar1 = iRam00d766f4 + 0x200;
  iVar17 = iRam00d766f4 + 0x200;
  iVar2 = iRam00d766f4 + 0x200;
  iVar15 = iRam00d766f8 + 0xd7649c;
  if ((fld_0x70_i32() != 0) &&
     (iVar7 = *(int *)(uintptr_t)(fld_0x70_i32() + 0x120), iVar7 != 0)) {
    piVar18 = (decltype(piVar18))(uintptr_t)(*(int **)(uintptr_t)(iVar15 + iRam00d766fc));
    iVar16 = *piVar18;
    if (iVar16 != 0) {
      puVar4 = (uint32_t *)(uintptr_t)ClientActor::getPosition();
      uVar8 = *puVar4;
      iVar7 = ClientActor::getPosition();
      uVar9 = *(uint32_t *)(uintptr_t)(iVar7 + 4);
      iVar7 = ClientActor::getPosition();
      uVar10 = *(uint32_t *)(uintptr_t)(iVar7 + 8);
      puVar4 = (uint32_t *)(uintptr_t)stub_ClientActor_getPosition(iVar16);
      uVar5 = __fb((float)(int32_t)__w32(*puVar4));
      uVar8 = __fb((float)(int32_t)__w32(uVar8));
      uVar5 = __fb(__asf(uVar5) - __asf(uVar8));
      uVar8 = __fb((float)(int32_t)__w32(puVar4[1]));
      uVar9 = __fb((float)(int32_t)__w32(uVar9));
      uVar8 = __fb(__asf(uVar8) - __asf(uVar9));
      uVar9 = __fb((float)(int32_t)__w32(puVar4[2]));
      uVar10 = __fb((float)(int32_t)__w32(uVar10));
      uVar9 = __fb(__asf(uVar9) - __asf(uVar10));
      uVar5 = __fb(__asf(uVar5) * __asf(uVar5));
      uVar8 = __fb(__asf(uVar8) * __asf(uVar8));
      uVar5 = __fb(__asf(uVar5) + __asf(uVar8));
      uVar8 = __fb(__asf(uVar9) * __asf(uVar9));
      __fb(__asf(uVar5) + __asf(uVar8));
      uVar5 = stub_func_0x00642544();
      if ((*piVar18 != 0) && (iVar7 = (__asf(uVar5) > __asf(uRam00d76700)), iVar7 == 0)) {
        if (fld_0x2e0_i8() == '\0') {
          stub_func_0x01871e10(&uStack0000001c + iVar3, ((uintptr_t)this) + 0x2c8);
          stub_HomeLandMgr_updateViewAnimal(**(uint32_t **)(uintptr_t)(iVar15 + iRam00d76704), &uStack0000001c + iVar3, 1);
          fld_0x2e0_u8() = 1;
          iVar7 = *(int *)(uintptr_t)(&uStack0000001c + iVar3) + -0xc;
          if ((iVar7 != *(int *)(uintptr_t)(iVar15 + iRam00d76710)) &&
             (iVar16 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(uintptr_t)(&uStack0000001c + iVar3) + -4),-1,__ATOMIC_SEQ_CST),
             iVar16 < 1)) {
            stub_func_0x01871148(iVar7, &uStack00000018 + iVar3);
          }
        }
        if (fld_0x2d8_i32() == 3) {
        }
        iVar16 = ((uintptr_t)this) + 0x2c8;
        piVar11 = (decltype(piVar11))(uintptr_t)(*(int **)(uintptr_t)(iVar15 + iRam00d76704));
        iVar7 = stub_HomeLandMgr_getHomeLandLivingProgressData(*piVar11, iVar16, (int)(uintptr_t)aiStack_224 + iVar3 + 0x220, &uStack00000000 + iVar3)
        ;
        if (iVar7 == 2) {
          puVar4 = (uint32_t *)(uintptr_t)stub_HomeLandMgr_getHomeLandLivingData(*piVar11, iVar16);
          if ((puVar4 == (uint32_t *)(uintptr_t)0x0) ||
             (iVar12 = stub_DefManager_getHomeAnimalDef(**(uint32_t **)(uintptr_t)(iVar15 + iRam00d76a7c), *puVar4), iVar12 == 0)) {
            uVar5 = uRam00d76a9c;
          }
          else {
            uVar5 = *(uint32_t *)(uintptr_t)(iVar12 + 0xc);
          }
          stub_Text3D_setProgressVisible(*(uint32_t *)(uintptr_t)(fld_0x70_i32() + 0x120), 0);
          iVar17 = *(int *)(uintptr_t)(fld_0x70_i32() + 0x120);
          iVar12 = ClientMonster::getMonsterDef();
          iVar12 = *(int *)(uintptr_t)(iVar12 + 0x10);
          if (iVar12 == 0) {
            stub_func_0x0187157c(iVar17 + 0x114, iRam00d76aa0 + 0xd76a06, 0);
          }
          else {
            uVar8 = stub_func_0x00642430(iVar12);
            stub_func_0x0187157c(iVar17 + 0x114, iVar12, uVar8);
          }
          if (*piVar18 != 0) {
            uVar8 = **(uint32_t **)(uintptr_t)(iVar15 + iRam00d76a80);
            *(uint8_t **)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar13) = (uint8_t *)(uintptr_t)(&uStack0000000c + iVar3);
            *(uint8_t **)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x204) = (uint8_t *)(uintptr_t)(&uStack00000010 + iVar3);
            *(uint8_t **)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x208) = (uint8_t *)(uintptr_t)(&uStack00000014 + iVar3);
            *(uint8_t **)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x20c) = (uint8_t *)(uintptr_t)(&uStack00000018 + iVar3);
            *(uint8_t **)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x210) = (uint8_t *)(uintptr_t)(&uStack0000001c + iVar3);
            iVar12 = stub_ClientManager_getItemIcon(uVar8, uVar5, &uStack00000004 + iVar3, &uStack00000008 + iVar3);
            if (iVar12 != 0) {
              stub_Text3D_setVisible(*(uint32_t *)(uintptr_t)(fld_0x70_i32() + 0x120), 1);
              iVar13 = *(int *)(uintptr_t)(fld_0x70_i32() + 0x120);
              *(int *)(uintptr_t)(iVar13 + 0x150) = iVar12;
              *(uint32_t *)(uintptr_t)(iVar13 + 0x15c) = 0xffffffff;
              *(uint32_t *)(uintptr_t)(iVar13 + 0x160) = *(uint32_t *)(uintptr_t)(&uStack0000000c + iVar3);
              *(uint32_t *)(uintptr_t)(iVar13 + 0x164) = *(uint32_t *)(uintptr_t)(&uStack00000010 + iVar3);
            }
          }
          if (fld_0x2d8_i32() == 2) {
          }
          if ((**(int **)(uintptr_t)(iVar15 + iRam00d76a84) == 0) ||
             (iVar12 = stub_WorldManager_isRemote(), iVar12 == 0)) {
            puVar19 = &uStack0000001c + iVar3;
          }
          else {
            puVar19 = &uStack0000001c + iVar3;
            *(uint *)(uintptr_t)(&uStack00000024 + iVar3) = *(uint *)(uintptr_t)(&uStack00000024 + iVar3) | 2;
            *(uint32_t *)(uintptr_t)(&uStack00000038 + iVar3) = 2;
            stub_func_0x01871e10(&uStack00000018 + iVar3, iVar16);
            uVar6 = *(uint *)(uintptr_t)(&uStack00000024 + iVar3);
            *(uint *)(uintptr_t)(&uStack00000024 + iVar3) = uVar6 | 4;
            piVar18 = (decltype(piVar18))(uintptr_t)(*(int **)(uintptr_t)(&uStack00000034 + iVar3));
            if (piVar18 == (int *)(uintptr_t)**(int **)(uintptr_t)(iVar15 + iRam00d76a88)) {
              piVar18 = (int *)(uintptr_t)::operator new(4);
              iVar12 = *(int *)(uintptr_t)(iVar15 + iRam00d76a78);
              *piVar18 = iVar12 + 0xc;
              *(int **)(uintptr_t)(&uStack00000034 + iVar3) = (int *)(uintptr_t)(piVar18);
            }
            else {
              iVar12 = *(int *)(uintptr_t)(iVar15 + iRam00d76a78);
            }
            stub_func_0x01871e84(piVar18, &uStack00000018 + iVar3);
            if (*(int *)(uintptr_t)(&uStack00000018 + iVar3) + -0xc != iVar12) {
              stub_func_0x00d75d1c(*(int *)(uintptr_t)(&uStack00000018 + iVar3) + -0xc, &uStack00000014 + iVar3);
            }
            *(uint *)(uintptr_t)(&uStack00000024 + iVar3) = *(uint *)(uintptr_t)(&uStack00000024 + iVar3) | 1;
            uVar5 = fld_0xe4_u32();
            *(uint32_t *)(uintptr_t)(&uStack0000002c + iVar3) = fld_0xe0_u32();
            *(uint32_t *)(uintptr_t)(&uStack00000030 + iVar3) = uVar5;
            uVar5 = stub_GameNetManager_getInstance();
            *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar14) = 3;
            *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x204) = 1;
            stub_GameNetManager_sendToHost(uVar5, uRam00d76a8c, puVar19, 0);
          }
          stub_func_0x00642448(puVar19, iRam00d76a90 + 0xd769c4, fld_0xe0_u32(), fld_0xe4_u32());
          uVar5 = stub_ScriptVM_game();
          uVar8 = fld_0x2c8_u32();
          *(uint8_t **)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar1) = (uint8_t *)(uintptr_t)(puVar19);
          stub_ScriptVM_callFunction(uVar5, iRam00d76a94 + 0xd769dc, iRam00d76a98 + 0xd769de, uVar8);
          fld_0x2d8_u32() = 2;
        }
        if (iVar7 == 3) {
          if (fld_0x2d8_i32() == 3) {
          }
          if ((**(int **)(uintptr_t)(iVar15 + iRam00d76c04) == 0) ||
             (iVar12 = stub_WorldManager_isRemote(), iVar12 == 0)) {
            puVar19 = &uStack0000001c + iVar3;
          }
          else {
            puVar19 = &uStack0000001c + iVar3;
            *(uint *)(uintptr_t)(&uStack00000024 + iVar3) = *(uint *)(uintptr_t)(&uStack00000024 + iVar3) | 2;
            *(uint32_t *)(uintptr_t)(&uStack00000038 + iVar3) = 3;
            stub_func_0x01871e10(&uStack00000018 + iVar3, iVar16);
            uVar6 = *(uint *)(uintptr_t)(&uStack00000024 + iVar3);
            *(uint *)(uintptr_t)(&uStack00000024 + iVar3) = uVar6 | 4;
            piVar18 = (decltype(piVar18))(uintptr_t)(*(int **)(uintptr_t)(&uStack00000034 + iVar3));
            if (piVar18 == (int *)(uintptr_t)**(int **)(uintptr_t)(iVar15 + iRam00d76c08)) {
              piVar18 = (int *)(uintptr_t)::operator new(4);
              iVar12 = *(int *)(uintptr_t)(iVar15 + iRam00d76c0c);
              *piVar18 = iVar12 + 0xc;
              *(int **)(uintptr_t)(&uStack00000034 + iVar3) = (int *)(uintptr_t)(piVar18);
            }
            else {
              iVar12 = *(int *)(uintptr_t)(iVar15 + iRam00d76c0c);
            }
            stub_func_0x01871e84(piVar18, &uStack00000018 + iVar3);
            iVar13 = *(int *)(uintptr_t)(&uStack00000018 + iVar3) + -0xc;
            if ((iVar13 != iVar12) &&
               (iVar12 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(uintptr_t)(&uStack00000018 + iVar3) + -4),-1,__ATOMIC_SEQ_CST),
               iVar12 < 1)) {
              stub_func_0x01871148(iVar13, &uStack00000014 + iVar3);
            }
            *(uint *)(uintptr_t)(&uStack00000024 + iVar3) = *(uint *)(uintptr_t)(&uStack00000024 + iVar3) | 1;
            uVar5 = fld_0xe4_u32();
            *(uint32_t *)(uintptr_t)(&uStack0000002c + iVar3) = fld_0xe0_u32();
            *(uint32_t *)(uintptr_t)(&uStack00000030 + iVar3) = uVar5;
            uVar5 = stub_GameNetManager_getInstance();
            *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar17) = 3;
            *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x204) = 1;
            stub_GameNetManager_sendToHost(uVar5, uRam00d76c10, puVar19, 0);
          }
          stub_func_0x0187157c(*(int *)(uintptr_t)(fld_0x70_i32() + 0x120) + 0x114, iRam00d76c14 + 0xd76b4a, 0);
          stub_func_0x00642448(puVar19, iRam00d76c18 + 0xd76b5a, fld_0xe0_u32(), fld_0xe4_u32());
          uVar5 = stub_ScriptVM_game();
          uVar9 = fld_0x2c8_u32();
          puVar4 = (uint32_t *)(uintptr_t)ClientActor::getPosition();
          uVar8 = *puVar4;
          iVar12 = ClientActor::getPosition();
          uVar10 = *(uint32_t *)(uintptr_t)(iVar12 + 4);
          iVar12 = ClientActor::getPosition();
          *(uint8_t **)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2) = (uint8_t *)(uintptr_t)(puVar19);
          *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x208) = uVar10;
          *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x204) = uVar8;
          *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x20c) = *(uint32_t *)(uintptr_t)(iVar12 + 8);
          stub_ScriptVM_callFunction(uVar5, iRam00d76c1c + 0xd76b9c, iRam00d76c20 + 0xd76b98, uVar9);
          fld_0x2d8_u32() = 3;
        }
        if (iVar7 != 1) {
          stub_Text3D_setVisible(*(uint32_t *)(uintptr_t)(fld_0x70_i32() + 0x120), 0);
          stub_Text3D_setProgressVisible(*(uint32_t *)(uintptr_t)(fld_0x70_i32() + 0x120), 0);
          iVar12 = *(int *)(uintptr_t)(fld_0x70_i32() + 0x120);
          *(uint32_t *)(uintptr_t)(iVar12 + 0x150) = 0;
          *(uint32_t *)(uintptr_t)(iVar12 + 0x15c) = 0xffffffff;
          *(uint32_t *)(uintptr_t)(iVar12 + 0x160) = 0x3e;
          *(uint32_t *)(uintptr_t)(iVar12 + 0x164) = 0x3e;
        }
        stub_Text3D_setVisible(*(uint32_t *)(uintptr_t)(fld_0x70_i32() + 0x120), 0);
        stub_Text3D_setProgressVisible(*(uint32_t *)(uintptr_t)(fld_0x70_i32() + 0x120), 1);
        puVar19 = &uStack0000001c + iVar3;
        stub_func_0x0064240c(puVar19, 0, 0x400);
        uVar5 = stub_ScriptVM_game();
        *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar12) = 4;
        *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x204) = 2;
        *(uint8_t **)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x208) = (uint8_t *)(uintptr_t)(puVar19);
        stub_ScriptVM_callFunction(uVar5, iRam00d76a60 + 0xd7675a, iRam00d76a64 + 0xd7675e, *(uint32_t *)(uintptr_t)(&uStack00000000 + iVar3));
        stub_func_0x018722e4(&uStack00000018 + iVar3, puVar19, &uStack00000014 + iVar3);
        stub_Text3D_setTextColor(*(uint32_t *)(uintptr_t)(fld_0x70_i32() + 0x120), 0xff, 0xff, 0xff)
        ;
        stub_Text3D_setProgressValue(*(uint32_t *)(uintptr_t)(fld_0x70_i32() + 0x120), *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x220), &uStack00000018 + iVar3);
        stub_Text3D_setProgressScale(*(uint32_t *)(uintptr_t)(fld_0x70_i32() + 0x120), uRam00d76a68, uRam00d76a68);
        stub_Text3D_setProgressBarScale(*(uint32_t *)(uintptr_t)(fld_0x70_i32() + 0x120), uRam00d76a68, uRam00d76a68);
        uVar6 = *(int *)(uintptr_t)(fld_0xa8_i32() + 0x28) - 0x5a;
        uVar8 = *(uint32_t *)(uintptr_t)(fld_0x70_i32() + 0x120);
        uVar5 = __fb((float)(int32_t)__w32(uVar6 & (int)~uVar6 >> 0x1f));
        uVar5 = __fb(__asf(uRam00d76a6c) - __asf(uVar5));
        stub_Text3D_setProgressOffset(uVar8, uRam00d76a70, uVar5);
        stub_Text3D_setProgressBarOffset(*(uint32_t *)(uintptr_t)(fld_0x70_i32() + 0x120), uRam00d76a74, 0x3f800000);
        fld_0x2d8_u32() = 1;
        iVar12 = *(int *)(uintptr_t)(fld_0x70_i32() + 0x120);
        *(uint32_t *)(uintptr_t)(iVar12 + 0x150) = 0;
        *(uint32_t *)(uintptr_t)(iVar12 + 0x15c) = 0xffffffff;
        *(uint32_t *)(uintptr_t)(iVar12 + 0x160) = 0x3e;
        *(uint32_t *)(uintptr_t)(iVar12 + 0x164) = 0x3e;
        iVar12 = *piVar11;
        if (iVar12 != 0) {
          puVar4 = (uint32_t *)(uintptr_t)ClientMonster::getMonsterDef();
          iVar12 = stub_HomeLandMgr_createMobIcon(iVar12, *puVar4);
          if (iVar12 != 0) {
            stub_Text3D_setProgressIcon(*(uint32_t *)(uintptr_t)(fld_0x70_i32() + 0x120), iVar12, 0x80, 0x80);
          }
        }
        iVar13 = *(int *)(uintptr_t)(&uStack00000018 + iVar3);
        iVar12 = *(int *)(uintptr_t)(iVar15 + iRam00d76a78);
        iVar14 = iVar13 + -0xc;
        *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x21c) = iVar12;
        if (iVar14 == iVar12) {
        }
        iVar12 = __atomic_fetch_add((int32_t *)(uintptr_t)(iVar13 + -4),-1,__ATOMIC_SEQ_CST);
        if (iVar12 < 1) {
          stub_func_0x01871148(iVar14, &uStack00000014 + iVar3);
        }
      }
      iVar7 = *(int *)(uintptr_t)(fld_0x70_i32() + 0x120);
    }
    stub_Text3D_setVisible(iVar7, 0);
    stub_Text3D_setProgressVisible(*(uint32_t *)(uintptr_t)(fld_0x70_i32() + 0x120), 0);
    iVar12 = *(int *)(uintptr_t)(fld_0x70_i32() + 0x120);
    *(uint32_t *)(uintptr_t)(iVar12 + 0x150) = 0;
    *(uint32_t *)(uintptr_t)(iVar12 + 0x15c) = 0xffffffff;
    *(uint32_t *)(uintptr_t)(iVar12 + 0x160) = 0x3e;
    *(uint32_t *)(uintptr_t)(iVar12 + 0x164) = 0x3e;
    stub_func_0x0187157c(*(int *)(uintptr_t)(fld_0x70_i32() + 0x120) + 0x114, iRam00d7670c + 0xd76648, 0);
    if (fld_0x2e0_i8() != '\0') {
      stub_func_0x01871e10(&uStack0000001c + iVar3, ((uintptr_t)this) + 0x2c8);
      stub_HomeLandMgr_updateViewAnimal(**(uint32_t **)(uintptr_t)(iVar15 + iRam00d76704), &uStack0000001c + iVar3, 0);
      fld_0x2e0_u8() = 0;
      iVar13 = *(int *)(uintptr_t)(&uStack0000001c + iVar3);
      iVar12 = *(int *)(uintptr_t)(iVar15 + iRam00d76710);
      iVar14 = iVar13 + -0xc;
      *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x21c) = iVar12;
      if ((iVar14 != iVar12) && (iVar12 = __atomic_fetch_add((int32_t *)(uintptr_t)(iVar13 + -4),-1,__ATOMIC_SEQ_CST), iVar12 < 1)) {
        stub_func_0x01871148(iVar14, &uStack00000018 + iVar3);
      }
    }
  }
}

