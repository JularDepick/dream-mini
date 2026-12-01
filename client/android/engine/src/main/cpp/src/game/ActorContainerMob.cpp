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
#include "ActorContainerMob.h"
#include "game/GameEventQue.h"

static_assert(sizeof(ActorContainerMob) >= 740, "ActorContainerMob 对象体需覆盖原库 740 字节");

// ---- ~ActorContainerMob: 原库无独立析构实现, 显式默认定义 (虚表锚点)
ActorContainerMob::~ActorContainerMob() = default;

// ---- ActorContainerMob @ 00ce6ae4  (_ZN17ActorContainerMobC2Ei)
ActorContainerMob::ActorContainerMob(int n1) : ClientMonster(), BaseContainer() {
  int iVar1;

  fld_0x2d0_u32() = n1;
  fld_0x2d4_u8() = 0;
  iVar1 = *(int *)(uintptr_t)(iRam00ce6b28 + 0xce6b02);
  fld_0x2cc_u32() = iVar1 + 0x324;
  *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00ce6b2c) = 0;
  fld_0x2d8_u32() = 0;
  fld_0x2dc_u32() = 0;
  fld_0x2e0_u32() = 0;
}

// ---- leaveWorld @ 00ce6c70  (_ZN17ActorContainerMob10leaveWorldEb)
void ActorContainerMob::leaveWorld(bool b1) {
  int iVar1;
  uint32_t uVar2;
  int *piVar3;
  int iVar4;
  uint32_t *puVar5;
  uint32_t *puVar6;
  uint uVar7;
  uint32_t *puVar8;
  FnPtr_t pcVar9;
  uintptr_t pcVar10;
  uint32_t *puVar11;
  uint32_t *puVar12;
  uint8_t auStack_3c [8];
  uint uStack_34;
  uint32_t uStack_2c;

  puVar11 = __ptr<uint32_t *>(fld_0x2d8_u32());
  puVar5 = __ptr<uint32_t *>(fld_0x2dc_u32());
  uVar7 =(( (int)(uintptr_t)puVar5 - (int)(uintptr_t)puVar11 )>> 2);
  puVar12 = (uint32_t *)(uintptr_t)0x0;
  if (uVar7 != 0) {
    if (uRam00ce6e20 < uVar7) {
      stub_func_0x018700cc();
      do {
        __cxa_end_cleanup();
      } while(true);
    }
    puVar12 = (uint32_t *)(uintptr_t)::operator new((size_t)uVar7 * 4u);
    puVar11 = __ptr<uint32_t *>(fld_0x2d8_u32());
    puVar5 = __ptr<uint32_t *>(fld_0x2dc_u32());
  }
  if (puVar11 == puVar5) {
    puVar5 = puVar12;
  }
  else {
    puVar6 = puVar12;
    puVar8 = puVar11;
    do {
      if (puVar6 != (uint32_t *)(uintptr_t)0x0) {
        *puVar6 = *puVar8;
      }
      puVar8 = (decltype(puVar8))(uintptr_t)(puVar8 + 1);
      puVar6 = (decltype(puVar6))(uintptr_t)(puVar6 + 1);
    } while (puVar5 != puVar8);
    puVar5 = (decltype(puVar5))(uintptr_t)(puVar12 + ((((uint)(uintptr_t)((int)(uintptr_t)puVar5 - (int)(uintptr_t)(puVar11 + 1)) )>> 2)) + 1);
  }
  if (((__ptr<int *>(fld_0x90_u32()) != (int *)(uintptr_t)0x0) &&
      (iVar1 = ((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 8)))(), iVar1 == 0)) &&
     ((((int)(uintptr_t)puVar5 - (int)(uintptr_t)puVar12 )>> 2) != 0)) {
    pcVar9 = (decltype(pcVar9))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0xa8));
    pcVar10 = (uintptr_t)(*(FnPtr_t *)(uintptr_t)(iRam00ce6e10 + 0xce6d16));
    if ((uintptr_t)pcVar9 == (uintptr_t)pcVar10) {
      iVar1 = (__ptr<int *>(fld_0x90_u32()))[0x168];
    }
    else {
      iVar1 = (*pcVar9)();
    }
    if (iVar1 != 0) {
      pcVar9 = (decltype(pcVar9))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0xa8));
      puVar11 = puVar12;
      if ((uintptr_t)pcVar9 == (uintptr_t)pcVar10) {
        iVar1 = (__ptr<int *>(fld_0x90_u32()))[0x168];
      }
      else {
        iVar1 = (*pcVar9)();
      }
      for (; puVar5 != puVar11; puVar11 = puVar11 + 1) {
        piVar3 = (int *)(uintptr_t)stub_ClientActorMgr_findPlayerByUin(iVar1, *puVar11);
        if (piVar3 != (int *)(uintptr_t)0x0) {
          ((FnPtr_t)(*(void **)(uintptr_t)(*piVar3 + 0x388)))();
          if (((uintptr_t)(*(FnPtr_t *)(uintptr_t)(*piVar3 + 0x300)) == (uintptr_t)(*(FnPtr_t *)(uintptr_t)(iRam00ce6e18 + 0xce6db4))) ||
             (iVar4 = ((FnPtr_t)(*(void **)(uintptr_t)(*piVar3 + 0x300)))(piVar3), iVar4 == 0)) {
            uStack_2c = fld_0x2d0_u32();
            uStack_34 = uStack_34 | 1;
            uVar2 = stub_GameNetManager_getInstance();
            stub_GameNetManager_sendToClient(uVar2, *puVar11, uRam00ce6e14, auStack_3c, 0, 1, 3, 1, 0);
          }
          else {
            ((GameEventQue*)(uintptr_t)(**(uint32_t **)(uintptr_t)(iRam00ce6e1c + 0xce6dc6)))->postCloseContainer((int)(fld_0x2d0_u32()));
          }
        }
      }
    }
  }
  fld_0x2dc_u32() = fld_0x2d8_u32();
  ClientMonster::leaveWorld(b1);
  if (puVar12 != (uint32_t *)(uintptr_t)0x0) {
    ::operator delete((void *)(uintptr_t)puVar12);
  }
}

// ---- interact @ 00ce699c  (_ZN17ActorContainerMob8interactEP12ClientPlayerbb)
uint32_t ActorContainerMob::interact(uintptr_t p1, bool b2, bool b3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  FnPtr_t pcVar2;

  iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 8)))());
  if (iVar1 == 0) {
    pcVar2 = (decltype(pcVar2))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(__fldd((uintptr_t)__b_p1, 0) + 900));
    (*pcVar2)(__b_p1,this,__fldd((uintptr_t)__b_p1, 0),pcVar2,b3);
  }
  return 1;
}

// ---- canDespawn @ 00ce6958  (_ZN17ActorContainerMob10canDespawnEv)
bool ActorContainerMob::canDespawn() {
  return 0;
}

// ---- onAttachUI @ 00ce695c  (_ZN17ActorContainerMob10onAttachUIEv)
void ActorContainerMob::onAttachUI() {
  *(uint8_t *)(uintptr_t)(((uintptr_t)this) + iRam00ce6964) = 1;
}

// ---- onDetachUI @ 00ce697c  (_ZN17ActorContainerMob10onDetachUIEv)
void ActorContainerMob::onDetachUI() {
  *(uint8_t *)(uintptr_t)(((uintptr_t)this) + iRam00ce6984) = 0;
}

// ---- afterChangeGrid @ 00ce69c4  (_ZN17ActorContainerMob15afterChangeGridEi)
void ActorContainerMob::afterChangeGrid(int n1) {
  int iVar1;
  int *piVar2;
  FnPtr_t pcVar3;
  uint32_t *puVar4;
  uint32_t *puVar5;

  if (fld_0x90_i32() != 0) {
    puVar4 = __ptr<uint32_t *>(fld_0x2dc_u32());
    for (puVar5 = __ptr<uint32_t *>(fld_0x2d8_u32()); puVar5 != puVar4; puVar5 = puVar5 + 1) {
      while(true) {
        pcVar3 = (decltype(pcVar3))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0xa8));
        if ((uintptr_t)(pcVar3) == (uintptr_t)(*(FnPtr_t *)(uintptr_t)(iRam00ce6ac0 + 0xce6a06))) {
          iVar1 = (__ptr<int *>(fld_0x90_u32()))[0x168];
        }
        else {
          iVar1 = (*pcVar3)();
        }
        piVar2 = (int *)(uintptr_t)stub_ClientActorMgr_findPlayerByUin(iVar1, *puVar5);
        if (((piVar2 != (int *)(uintptr_t)0x0) && (piVar2[0x8e] == fld_0xe0_i32())) &&
           (piVar2[0x8f] == fld_0xe4_i32())) break;
        puVar4 = __ptr<uint32_t *>(fld_0x2dc_u32());
        if ((puVar5 + 1 != puVar4) && ((((int)(uintptr_t)puVar4 - (int)(uintptr_t)(puVar5 + 1) )>> 2) != 0)) {
          stub_func_0x006424e4(puVar5);
          puVar4 = __ptr<uint32_t *>(fld_0x2dc_u32());
        }
        __pfldw<uint32_t >(fld_0x2dc_u32()) = (uint32_t)(uintptr_t)(puVar4 + -1);
        if (puVar5 == puVar4 + -1) {
        }
      }
      iVar1 = *piVar2;
      if ((uintptr_t)(*(FnPtr_t *)(uintptr_t)(iVar1 + 0x300)) == (uintptr_t)(*(FnPtr_t *)(uintptr_t)(iRam00ce6ac4 + 0xce6a7c))) {
LAB_00ce6a80:
        ((FnPtr_t)(*(void **)(uintptr_t)(iVar1 + iRam00ce6ac8)))(piVar2,n1);
      }
      else {
        iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(iVar1 + 0x300)))(piVar2));
        if (iVar1 == 0) {
          iVar1 = *piVar2;
          goto LAB_00ce6a80;
        }
        ((GameEventQue*)(uintptr_t)(**(uint32_t **)(uintptr_t)(iRam00ce6acc + 0xce6aa8)))->postBackpackChange((int)(n1));
      }
      puVar4 = __ptr<uint32_t *>(fld_0x2dc_u32());
    }
  }
}

// ---- removeOpenUIN @ 00ce6b30  (_ZN17ActorContainerMob13removeOpenUINEi)
void ActorContainerMob::removeOpenUIN(int n1) {
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int aiStack_14 [2];

  piVar3 = __ptr<int *>(fld_0x2dc_u32());
  aiStack_14[0] = n1;
  piVar2 = (int *)(uintptr_t)stub_func_0x0069b6f8(fld_0x2d8_u32(), piVar3, aiStack_14, 0);
  piVar1 = piVar2;
  if (piVar3 != piVar2) {
    while (piVar1 = piVar1 + 1, piVar3 != piVar1) {
      if (*piVar1 != aiStack_14[0]) {
        *piVar2 = *piVar1;
        piVar2 = (decltype(piVar2))(uintptr_t)(piVar2 + 1);
      }
    }
  }
  if (__ptr<int *>(fld_0x2dc_u32()) != piVar2) {
    __pfldw<int *>(fld_0x2dc_u32()) = piVar2;
  }
}

// ---- addOpenUIN @ 00ce6b78  (_ZN17ActorContainerMob10addOpenUINEi)
void ActorContainerMob::addOpenUIN(int n1) {
  uint32_t *puVar1;
  uint uVar2;
  uint32_t *puVar3;
  uint32_t *puVar4;
  int iVar5;
  uint32_t *puVar6;
  uint uVar7;
  int iVar8;
  uint32_t *puVar9;
  uint32_t auStack_24 [2];

  auStack_24[0] = n1;
  puVar1 = (uint32_t *)(uintptr_t)
           stub_func_0x0069b6f8(fld_0x2d8_u32(), fld_0x2dc_u32(), auStack_24, 0);
  puVar4 = __ptr<uint32_t *>(fld_0x2dc_u32());
  if (puVar4 != puVar1) {
  }
  if (puVar4 != __ptr<uint32_t *>(fld_0x2e0_u32())) {
    iVar5 = 0;
    if (puVar4 != (uint32_t *)(uintptr_t)0x0) {
      *puVar4 = auStack_24[0];
      iVar5 = fld_0x2dc_i32();
    }
    fld_0x2dc_i32() = iVar5 + 4;
  }
  puVar1 = __ptr<uint32_t *>(fld_0x2d8_u32());
  iVar5 = (int)(uintptr_t)puVar4 - (int)(uintptr_t)puVar1;
  uVar2 = iVar5 >> 2;
  if (uVar2 == 0) {
    iVar8 = 4;
  }
  else {
    uVar7 = uVar2 * 2;
    iVar8 = -4;
    if (((uVar2 <= uVar7) && (uVar7 <= uRam00ce6c6c)) && (iVar8 = uVar2 << 3, uVar7 == 0)) {
      puVar9 = (uint32_t *)(uintptr_t)&UndefinedInstruction;
      puVar3 = (uint32_t *)(uintptr_t)0x0;
      goto LAB_00ce6bf0;
    }
  }
  puVar3 = (uint32_t *)(uintptr_t)::operator new(iVar8);
  puVar1 = __ptr<uint32_t *>(fld_0x2d8_u32());
  puVar9 = (decltype(puVar9))(uintptr_t)(puVar3 + 1);
  puVar4 = __ptr<uint32_t *>(fld_0x2dc_u32());
  iVar5 = (int)(uintptr_t)puVar4 - (int)(uintptr_t)puVar1;
LAB_00ce6bf0:
  if ((uint32_t *)(uintptr_t)((int)(uintptr_t)puVar3 + iVar5) != (uint32_t *)(uintptr_t)0x0) {
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)puVar3 + iVar5) = auStack_24[0];
    puVar1 = __ptr<uint32_t *>(fld_0x2d8_u32());
    puVar4 = __ptr<uint32_t *>(fld_0x2dc_u32());
  }
  if (puVar1 != puVar4) {
    puVar9 = puVar3;
    puVar6 = puVar1;
    do {
      if (puVar9 != (uint32_t *)(uintptr_t)0x0) {
        *puVar9 = *puVar6;
      }
      puVar6 = (decltype(puVar6))(uintptr_t)(puVar6 + 1);
      puVar9 = (decltype(puVar9))(uintptr_t)(puVar9 + 1);
    } while (puVar4 != puVar6);
    uVar2 = (int)(uintptr_t)puVar4 - (int)(uintptr_t)(puVar1 + 1);
    puVar4 = __ptr<uint32_t *>(fld_0x2d8_u32());
    puVar9 = (uint32_t *)(uintptr_t)((uVar2 & 0xfffffffc) + 8 + (int)(uintptr_t)puVar3);
  }
  if (puVar4 != (uint32_t *)(uintptr_t)0x0) {
    ::operator delete((void *)(uintptr_t)0);
  }
  __pfldw<uint32_t *>(fld_0x2d8_u32()) = puVar3;
  __pfldw<uint32_t *>(fld_0x2dc_u32()) = puVar9;
  fld_0x2e0_i32() = (int)(uintptr_t)puVar3 + iVar8;
}

