#include "prelude.h"
#include "cm_rt.h"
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
#include "g13_abi.h"
#include "g13_stubs.h"
#include "g13_globals.h"
#include "AIFunctionMgr.h"
#include "ClientActor.h"
#include "game/ActorVillager.h"
#include "game/ClientActor.h"
#include "game/ClientActorMgr.h"
#include "game/DefManager.h"
#include "game/World.h"
#include "game/WorldManager.h"
#include "gen/game/ActorBody.h"
#include "gen/game/BackPackGrid.h"
#include "gen/game/VillagerAttrib.h"

static_assert(sizeof(AIFunctionMgr) >= 96, "AIFunctionMgr 对象体需覆盖原库 96 字节");

// ---- ~AIFunctionMgr @ 00a55b04  (_ZN13AIFunctionMgrD2Ev)
AIFunctionMgr::~AIFunctionMgr() {
  if (fld_0x54_i32() != 0) {
    ::operator delete((void *)(uintptr_t)0);
  }
  if (fld_0x2c_i32() != 0) {
    ::operator delete((void *)(uintptr_t)0);
  }
  if (fld_0x20_i32() != 0) {
    ::operator delete((void *)(uintptr_t)0);
  }
  **(uint32_t **)(uintptr_t)(iRam00a55b34 + 0xa55b30) = (uint32_t)(uintptr_t)(0);
  return;
}

// ---- AIFunctionMgr @ 00a55ab0  (_ZN13AIFunctionMgrC1Ev)
AIFunctionMgr::AIFunctionMgr() {
  int iVar1;

  iVar1 = iRam00a55b00;
  fld_0x3c_u32() = (uint32_t)(uintptr_t)(1);
  fld_0x14_u32() = (uint32_t)(uintptr_t)(0xb);
  **(uint32_t **)(uintptr_t)(iVar1 + 0xa55abe) = (uint32_t)(uintptr_t)(this);
  fld_0x18_u32() = (uint32_t)(uintptr_t)(5);
  fld_0x4c_u32() = (uint32_t)(uintptr_t)(0xffffffff);
  fld_0x4_u32() = (uint32_t)(uintptr_t)(0);
  fld_0x8_u32() = (uint32_t)(uintptr_t)(0);
  fld_0xc_u32() = (uint32_t)(uintptr_t)(0);
  fld_0x10_u32() = (uint32_t)(uintptr_t)(0);
  fld_0x1c_u32() = (uint32_t)(uintptr_t)(1000);
  fld_0x20_u32() = (uint32_t)(uintptr_t)(0);
  fld_0x24_u32() = (uint32_t)(uintptr_t)(0);
  fld_0x28_u32() = (uint32_t)(uintptr_t)(0);
  fld_0x2c_u32() = (uint32_t)(uintptr_t)(0);
  fld_0x30_u32() = (uint32_t)(uintptr_t)(0);
  fld_0x34_u32() = (uint32_t)(uintptr_t)(0);
  fld_0x38_u32() = (uint32_t)(uintptr_t)(0);
  fld_0x40_u32() = (uint32_t)(uintptr_t)(0);
  fld_0x44_u32() = (uint32_t)(uintptr_t)(0);
  fld_0x48_u32() = (uint32_t)(uintptr_t)(0);
  fld_0x50_u8() = (uint32_t)(uintptr_t)(0);
  fld_0x54_u32() = (uint32_t)(uintptr_t)(0);
  fld_0x58_u32() = (uint32_t)(uintptr_t)(0);
  fld_0x5c_u32() = (uint32_t)(uintptr_t)(0);
  return;
}

// ---- GetHoldItemId @ 00a55b38  (_ZN13AIFunctionMgr13GetHoldItemIdEP11ClientActor)
uint32_t AIFunctionMgr::GetHoldItemId(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;
  uint32_t uVar2;

  if ((__b_p1 == 0) ||
     (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a55b68 + 0xa55b4a), *(uint32_t *)(uintptr_t)(iRam00a55b64 + 0xa55b4c), 0, v3), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = stub_ClientMob_getEquipItem(iVar1, 5);
  }
  return uVar2;
}

// ---- GetInteractDis @ 00a55b6c  (_ZN13AIFunctionMgr14GetInteractDisEi)
uint32_t AIFunctionMgr::GetInteractDis(int n1) {
  uint32_t uVar1;
  uint32_t auStack_c [2];

  auStack_c[0] = 0;
  if (n1 == 1) {
    uVar1 = stub_ScriptVM_game();
    stub_ScriptVM_callFunction(uVar1, iRam00a55be8 + 0xa55bb4, iRam00a55bec + 0xa55bb6, iRam00a55bf0 + 0xa55bb8, auStack_c);
    uVar1 = auStack_c[0];
  }
  else if (n1 == 2) {
    uVar1 = stub_ScriptVM_game();
    stub_ScriptVM_callFunction(uVar1, iRam00a55bf4 + 0xa55bd0, iRam00a55bf8 + 0xa55bd2, iRam00a55bfc + 0xa55bd4, auStack_c);
    uVar1 = auStack_c[0];
  }
  else {
    uVar1 = 0;
    if (n1 == 3) {
      uVar1 = stub_ScriptVM_game(0);
      stub_ScriptVM_callFunction(uVar1, iRam00a55bdc + 0xa55b98, iRam00a55be0 + 0xa55b9a, iRam00a55be4 + 0xa55b9c, auStack_c);
      uVar1 = auStack_c[0];
    }
  }
  return uVar1;
}

// ---- GetTargetDis @ 00a55c00  (_ZN13AIFunctionMgr12GetTargetDisEP11ClientActoriii)
uint32_t AIFunctionMgr::GetTargetDis(uintptr_t p1, int n2, int n3, int n4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t *puVar1;
  int iVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t uVar5;

  if (__b_p1 == 0) {
    uVar3 = 0;
  }
  else {
    puVar1 = (decltype(puVar1))(uintptr_t)((uint32_t *)(uintptr_t)stub_ClientActor_getPosition(__b_p1));
    iVar2 = __idiv(*puVar1, 100);
    uVar3 = __fb((float)(int32_t)__w32(n2 - iVar2));
    iVar2 = __idiv(puVar1[1], 100);
    uVar4 = __fb((float)(int32_t)__w32(n3 - iVar2));
    iVar2 = __idiv(puVar1[2], 100);
    uVar5 = __fb((float)(int32_t)__w32(n4 - iVar2));
    uVar3 = __fb(__asf(uVar3) * __asf(uVar3));
    uVar4 = __fb(__asf(uVar4) * __asf(uVar4));
    uVar3 = __fb(__asf(uVar3) + __asf(uVar4));
    uVar4 = __fb(__asf(uVar5) * __asf(uVar5));
    __fb(__asf(uVar3) + __asf(uVar4));
    stub_func_0x00642544();
    uVar3 = __aeabi_f2iz();
  }
  return uVar3;
}

// ---- GetItemOwnedCount @ 00a55c80  (_ZN13AIFunctionMgr17GetItemOwnedCountEP11ClientActorib)
int AIFunctionMgr::GetItemOwnedCount(uintptr_t p1, int n2, bool b3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int *piVar2;
  int iVar3;
  uint32_t *puVar4;
  int iVar5;
  int iVar6;
  uint32_t *puVar7;
  int iVar8;
  int iVar9;
  int aiStack_80 [24];

  iVar9 = iRam00a55f38 + 0xa55c98;
  if (b3 == 0) {
    if ((0 < n2) && (__b_p1 != 0)) {
      iVar1 = (uintptr_t)(((ClientActor *)__b_p1)->getBags());
      if ((iVar1 == 0) || (iVar1 = stub_PackContainer_getGridByItemID(iVar1, n2), iVar1 == 0)) {
        iVar1 = 0;
      }
      else {
        iVar1 = stub_BackPackGrid_getNum();
      }
      iVar9 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iVar9 + iRam00a55f3c), *(uint32_t *)(uintptr_t)(iVar9 + iRam00a55f40), 0, *(uint32_t *)(uintptr_t)(iVar9 + iRam00a55f3c), *(uint32_t *)(uintptr_t)(iVar9 + iRam00a55f40));
      if ((((iVar9 == 0) || (piVar2 = *(int **)(uintptr_t)(iVar9 + 0xb0), piVar2 == (int *)(uintptr_t)0x0)) ||
          (iVar9 = ((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 0x48)))(piVar2,5), iVar9 == 0)) ||
         ((iVar3 = stub_BackPackGrid_isEmpty(), iVar3 != 0 ||
          (iVar3 = ((BackPackGrid*)(uintptr_t)(iVar9))->getItemID(), n2 != iVar3)))) {
        return iVar1;
      }
      iVar9 = ((BackPackGrid*)(uintptr_t)(iVar9))->getNum();
      return iVar1 + iVar9;
    }
  }
  else if (n2 == 1) {
    puVar7 = (decltype(puVar7))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar9 + iRam00a55f44));
    iVar9 = ((DefManager*)(uintptr_t)(*puVar7))->getFoodNum();
    if (0 < iVar9) {
      iVar1 = 0;
      iVar3 = 0;
      do {
        puVar4 = (decltype(puVar4))(uintptr_t)((uint32_t *)(uintptr_t)stub_DefManager_getFoodDefByIndex(*puVar7, iVar1));
        if ((puVar4 != (uint32_t *)(uintptr_t)0x0) && (puVar4[0x14] != 0)) {
          iVar5 = GetItemOwnedCount(__b_p1, *puVar4, 0);
          iVar3 = iVar3 + iVar5;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != iVar9);
      return iVar3;
    }
  }
  else if (n2 == 2) {
    if ((__b_p1 != 0) && (iVar9 = ((ClientActor *)__b_p1)->getBags(), iVar9 != 0)) {
      piVar2 = (decltype(piVar2))(uintptr_t)(aiStack_80);
      stub_func_0x0064237c(piVar2, iRam00a55f48 + 0xa55dc6, 0x60);
      iVar1 = 0;
      do {
        iVar3 = stub_PackContainer_getGridByItemID(iVar9, *piVar2);
        if (iVar3 != 0) {
          iVar3 = stub_BackPackGrid_getNum();
          iVar1 = iVar1 + iVar3;
        }
        piVar2 = (decltype(piVar2))(uintptr_t)(piVar2 + 1);
      } while (piVar2 != aiStack_80 + 0x18);
      return iVar1;
    }
  }
  else if (((99 < n2) && (__b_p1 != 0)) &&
          (iVar1 = ((ClientActor *)__b_p1)->getBags(), iVar1 != 0)) {
    if (n2 == 100) {
      aiStack_80[0] = *(int *)(uintptr_t)(iRam00a55f58 + 0xa55ee0);
      aiStack_80[1] = *(uint32_t *)(uintptr_t)(iRam00a55f58 + 0xa55ee4);
      aiStack_80[2] = *(uint32_t *)(uintptr_t)(iRam00a55f58 + 0xa55ee8);
      aiStack_80[3] = *(uint32_t *)(uintptr_t)(iRam00a55f58 + 0xa55eec);
      aiStack_80[4] = *(uint32_t *)(uintptr_t)(iRam00a55f58 + 0xa55ef0);
      piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)0x0);
      iVar9 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iVar9 + iRam00a55f3c), *(uint32_t *)(uintptr_t)(iVar9 + iRam00a55f40), 0, *(uint32_t *)(uintptr_t)(iVar9 + iRam00a55f3c), *(uint32_t *)(uintptr_t)(iVar9 + iRam00a55f40));
      if (iVar9 != 0) {
        piVar2 = (decltype(piVar2))(uintptr_t)(*(int **)(uintptr_t)(iVar9 + 0xb0));
      }
      iVar3 = 0;
      iVar9 = 0;
      do {
        iVar8 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_80 + iVar3);
        iVar5 = stub_PackContainer_getGridByItemID(iVar1, iVar8);
        if (iVar5 != 0) {
          iVar5 = stub_BackPackGrid_getNum();
          iVar9 = iVar9 + iVar5;
        }
        if (((piVar2 != (int *)(uintptr_t)0x0) && (iVar5 = ((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 0x48)))(piVar2,5), iVar5 != 0)
            ) && ((iVar6 = stub_BackPackGrid_isEmpty(), iVar6 == 0 &&
                  (iVar6 = ((BackPackGrid*)(uintptr_t)(iVar5))->getItemID(), iVar8 == iVar6)))) {
          iVar5 = ((BackPackGrid*)(uintptr_t)(iVar5))->getNum();
          iVar9 = iVar9 + iVar5;
        }
        iVar3 = iVar3 + 4;
      } while (iVar3 != 0x14);
      return iVar9;
    }
    if (n2 == 0x65) {
      aiStack_80[0] = *(int *)(uintptr_t)(iRam00a55f5c + 0xa55f7c);
      aiStack_80[1] = *(uint32_t *)(uintptr_t)(iRam00a55f5c + 0xa55f80);
      aiStack_80[2] = *(uint32_t *)(uintptr_t)(iRam00a55f5c + 0xa55f84);
      aiStack_80[3] = *(uint32_t *)(uintptr_t)(iRam00a55f5c + 0xa55f88);
      piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)0x0);
      iVar9 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iVar9 + iRam00a55f3c), *(uint32_t *)(uintptr_t)(iVar9 + iRam00a55f40), 0, *(uint32_t *)(uintptr_t)(iVar9 + iRam00a55f3c), *(uint32_t *)(uintptr_t)(iVar9 + iRam00a55f40));
      if (iVar9 != 0) {
        piVar2 = (decltype(piVar2))(uintptr_t)(*(int **)(uintptr_t)(iVar9 + 0xb0));
      }
      iVar3 = 0;
      iVar9 = 0;
      do {
        iVar8 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_80 + iVar3);
        iVar5 = stub_PackContainer_getGridByItemID(iVar1, iVar8);
        if (iVar5 != 0) {
          iVar5 = stub_BackPackGrid_getNum();
          iVar9 = iVar9 + iVar5;
        }
        if (((piVar2 != (int *)(uintptr_t)0x0) && (iVar5 = ((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 0x48)))(piVar2,5), iVar5 != 0)
            ) && ((iVar6 = stub_BackPackGrid_isEmpty(), iVar6 == 0 &&
                  (iVar6 = ((BackPackGrid*)(uintptr_t)(iVar5))->getItemID(), iVar8 == iVar6)))) {
          iVar5 = ((BackPackGrid*)(uintptr_t)(iVar5))->getNum();
          iVar9 = iVar9 + iVar5;
        }
        iVar3 = iVar3 + 4;
      } while (iVar3 != 0x10);
      return iVar9;
    }
    if (n2 == 0x66) {
      aiStack_80[0] = *(int *)(uintptr_t)(iRam00a560c4 + 0xa55fbc);
      aiStack_80[1] = *(uint32_t *)(uintptr_t)(iRam00a560c4 + 0xa55fc0);
      aiStack_80[2] = *(uint32_t *)(uintptr_t)(iRam00a560c4 + 0xa55fc4);
      aiStack_80[3] = *(uint32_t *)(uintptr_t)(iRam00a560c4 + 0xa55fc8);
      aiStack_80[4] = *(uint32_t *)(uintptr_t)(iRam00a560c4 + 0xa55fcc);
      iVar9 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iVar9 + iRam00a560c8), *(uint32_t *)(uintptr_t)(iVar9 + iRam00a560cc), 0, *(uint32_t *)(uintptr_t)(iVar9 + iRam00a560c8), *(uint32_t *)(uintptr_t)(iVar9 + iRam00a560cc));
      if (iVar9 == 0) {
        piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)0x0);
      }
      else {
        piVar2 = (decltype(piVar2))(uintptr_t)(*(int **)(uintptr_t)(iVar9 + 0xb0));
      }
      iVar3 = 0;
      iVar9 = 0;
      do {
        iVar8 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_80 + iVar3);
        iVar5 = stub_PackContainer_getGridByItemID(iVar1, iVar8);
        if (iVar5 != 0) {
          iVar5 = stub_BackPackGrid_getNum();
          iVar9 = iVar9 + iVar5;
        }
        if ((((piVar2 != (int *)(uintptr_t)0x0) &&
             (iVar5 = ((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 0x48)))(piVar2,5), iVar5 != 0)) &&
            (iVar6 = stub_BackPackGrid_isEmpty(), iVar6 == 0)) &&
           (iVar6 = ((BackPackGrid*)(uintptr_t)(iVar5))->getItemID(), iVar8 == iVar6)) {
          iVar5 = ((BackPackGrid*)(uintptr_t)(iVar5))->getNum();
          iVar9 = iVar9 + iVar5;
        }
        iVar3 = iVar3 + 4;
      } while (iVar3 != 0x14);
      return iVar9;
    }
    if (n2 == 0x67) {
      aiStack_80[0] = *(int *)(uintptr_t)(iRam00a560d0 + 0xa56056);
      aiStack_80[1] = *(uint32_t *)(uintptr_t)(iRam00a560d0 + 0xa5605a);
      aiStack_80[2] = *(uint32_t *)(uintptr_t)(iRam00a560d0 + 0xa5605e);
      aiStack_80[3] = *(uint32_t *)(uintptr_t)(iRam00a560d0 + 0xa56062);
      aiStack_80[4] = *(uint32_t *)(uintptr_t)(iRam00a560d0 + 0xa56066);
      iVar9 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iVar9 + iRam00a560c8), *(uint32_t *)(uintptr_t)(iVar9 + iRam00a560cc), 0, *(uint32_t *)(uintptr_t)(iVar9 + iRam00a560c8), *(uint32_t *)(uintptr_t)(iVar9 + iRam00a560cc));
      if (iVar9 == 0) {
        piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)0x0);
      }
      else {
        piVar2 = (decltype(piVar2))(uintptr_t)(*(int **)(uintptr_t)(iVar9 + 0xb0));
      }
      iVar3 = 0;
      iVar9 = 0;
      do {
        iVar8 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_80 + iVar3);
        iVar5 = stub_PackContainer_getGridByItemID(iVar1, iVar8);
        if (iVar5 != 0) {
          iVar5 = stub_BackPackGrid_getNum();
          iVar9 = iVar9 + iVar5;
        }
        if (((piVar2 != (int *)(uintptr_t)0x0) && (iVar5 = ((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 0x48)))(piVar2,5), iVar5 != 0)
            ) && ((iVar6 = stub_BackPackGrid_isEmpty(), iVar6 == 0 &&
                  (iVar6 = ((BackPackGrid*)(uintptr_t)(iVar5))->getItemID(), iVar8 == iVar6)))) {
          iVar5 = ((BackPackGrid*)(uintptr_t)(iVar5))->getNum();
          iVar9 = iVar9 + iVar5;
        }
        iVar3 = iVar3 + 4;
      } while (iVar3 != 0x14);
      return iVar9;
    }
    if (n2 != 0x68) {
      return 0;
    }
    aiStack_80[0] = iRam00a55f4c;
    aiStack_80[1] = uRam00a55f50;
    aiStack_80[2] = uRam00a55f54;
    piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)0x0);
    iVar9 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iVar9 + iRam00a55f3c), *(uint32_t *)(uintptr_t)(iVar9 + iRam00a55f40), 0, *(uint32_t *)(uintptr_t)(iVar9 + iRam00a55f3c), *(uint32_t *)(uintptr_t)(iVar9 + iRam00a55f40));
    if (iVar9 != 0) {
      piVar2 = (decltype(piVar2))(uintptr_t)(*(int **)(uintptr_t)(iVar9 + 0xb0));
    }
    iVar3 = 0;
    iVar9 = 0;
    do {
      iVar8 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_80 + iVar3);
      iVar5 = stub_PackContainer_getGridByItemID(iVar1, iVar8);
      if (iVar5 != 0) {
        iVar5 = stub_BackPackGrid_getNum();
        iVar9 = iVar9 + iVar5;
      }
      if (((piVar2 != (int *)(uintptr_t)0x0) && (iVar5 = ((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 0x48)))(piVar2,5), iVar5 != 0))
         && ((iVar6 = stub_BackPackGrid_isEmpty(), iVar6 == 0 &&
             (iVar6 = ((BackPackGrid*)(uintptr_t)(iVar5))->getItemID(), iVar8 == iVar6)))) {
        iVar5 = ((BackPackGrid*)(uintptr_t)(iVar5))->getNum();
        iVar9 = iVar9 + iVar5;
      }
      iVar3 = iVar3 + 4;
    } while (iVar3 != 0xc);
    return iVar9;
  }
  return 0;
}

// ---- GetEmptyGridCount @ 00a560d4  (_ZN13AIFunctionMgr17GetEmptyGridCountEP11ClientActor)
int AIFunctionMgr::GetEmptyGridCount(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;
  int iVar2;
  FnPtr_t pcVar3;
  int iVar4;
  uintptr_t pcVar5;
  int iVar6;

  if ((__b_p1 == 0) ||
     (piVar1 = (int *)(uintptr_t)((ClientActor *)__b_p1)->getBags(), piVar1 == (int *)(uintptr_t)0x0)) {
    iVar6 = 0;
  }
  else {
    iVar4 = 0;
    pcVar5 = (uintptr_t)(*(FnPtr_t *)(uintptr_t)(iRam00a5614c + 0xa560f4));
    pcVar3 = (decltype(pcVar3))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*piVar1 + 0x28));
    iVar6 = 0;
    if ((uintptr_t)pcVar3 != pcVar5) goto LAB_00a56136;
    while (iVar4 < (((piVar1[4] - piVar1[3] )>> 2)) * -0x11111111) {
      while(true) {
        iVar2 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar1 + 8)))(piVar1,iVar4));
        if ((iVar2 == 0) || (iVar2 = stub_BackPackGrid_getNum(), iVar2 < 1)) {
          iVar6 = iVar6 + 1;
        }
        iVar4 = iVar4 + 1;
        pcVar3 = (decltype(pcVar3))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*piVar1 + 0x28));
        if ((uintptr_t)pcVar3 == pcVar5) break;
LAB_00a56136:
        iVar2 = (*pcVar3)(piVar1);
        if (iVar2 <= iVar4) {
          return iVar6;
        }
      }
    }
  }
  return iVar6;
}

// ---- GetOwnedFoodCount @ 00a56150  (_ZN13AIFunctionMgr17GetOwnedFoodCountEP11ClientActor)
int AIFunctionMgr::GetOwnedFoodCount(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  uint32_t uVar3;
  int *piVar4;
  int iVar5;
  uint32_t uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;

  iVar8 = iRam00a5625c + 0xa56162;
  if (__b_p1 == 0) {
    return 0;
  }
  iVar1 = (uintptr_t)(((ClientActor *)__b_p1)->getBags());
  if ((iVar1 == 0) ||
     (iVar5 = *(int *)(uintptr_t)(iVar1 + 0xc), (((*(int *)(uintptr_t)(iVar1 + 0x10) - iVar5 )>> 2)) * 0x11111111 == 0)) {
    iVar9 = 0;
  }
  else {
    uVar7 = 0;
    iVar9 = 0;
    do {
      iVar5 = iVar5 + uVar7 * 0x3c;
      iVar2 = ((BackPackGrid*)(uintptr_t)(iVar5))->isEmpty();
      if (iVar2 == 0) {
        uVar6 = **(uint32_t **)(uintptr_t)(iVar8 + iRam00a56260);
        uVar3 = ((BackPackGrid*)(uintptr_t)(iVar5))->getItemID();
        iVar2 = stub_DefManager_getFoodDef(uVar6, uVar3);
        if (iVar2 != 0) {
          iVar5 = ((BackPackGrid*)(uintptr_t)(iVar5))->getNum();
          iVar9 = iVar9 + iVar5;
        }
      }
      iVar5 = *(int *)(uintptr_t)(iVar1 + 0xc);
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)((((*(int *)(uintptr_t)(iVar1 + 0x10) - iVar5 )>> 2)) * -0x11111111));
  }
  iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iVar8 + iRam00a56264), *(uint32_t *)(uintptr_t)(iVar8 + iRam00a56268), 0, *(uint32_t *)(uintptr_t)(iVar8 + iRam00a56264), *(uint32_t *)(uintptr_t)(iVar8 + iRam00a56268));
  if ((((iVar1 != 0) && (piVar4 = *(int **)(uintptr_t)(iVar1 + 0xb0), piVar4 != (int *)(uintptr_t)0x0)) &&
      (iVar1 = ((FnPtr_t)(*(void **)(uintptr_t)(*piVar4 + 0x48)))(piVar4,5), iVar1 != 0)) &&
     (iVar5 = stub_BackPackGrid_isEmpty(), iVar5 == 0)) {
    uVar6 = **(uint32_t **)(uintptr_t)(iVar8 + iRam00a56260);
    uVar3 = ((BackPackGrid*)(uintptr_t)(iVar1))->getItemID();
    iVar8 = stub_DefManager_getFoodDef(uVar6, uVar3);
    if (iVar8 != 0) {
      iVar8 = ((BackPackGrid*)(uintptr_t)(iVar1))->getNum();
      iVar9 = iVar9 + iVar8;
    }
  }
  return iVar9;
}

// ---- GetActorPos @ 00a5626c  (_ZN13AIFunctionMgr11GetActorPosEP11ClientActorRiS2_S2_)
void AIFunctionMgr::GetActorPos(uintptr_t p1, uintptr_t p2, uintptr_t p3, uintptr_t p4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  uint32_t *puVar1;
  uint32_t uVar2;
  int iVar3;

  if (__b_p1 != 0) {
    puVar1 = (decltype(puVar1))(uintptr_t)((uint32_t *)(uintptr_t)stub_ClientActor_getPosition(__b_p1));
    uVar2 = __idiv(*puVar1, 100);
    __fldd((uintptr_t)__b_p2, 0) = uVar2;
    iVar3 = stub_ClientActor_getPosition(__b_p1);
    uVar2 = __idiv(*(uint32_t *)(uintptr_t)(iVar3 + 4), 100);
    __fldd((uintptr_t)__b_p3, 0) = uVar2;
    iVar3 = stub_ClientActor_getPosition(__b_p1);
    uVar2 = __idiv(*(uint32_t *)(uintptr_t)(iVar3 + 8), 100);
    __fldd((uintptr_t)__b_p4, 0) = uVar2;
  }
  return;
}

// ---- GetPlayerPos @ 00a562ac  (_ZN13AIFunctionMgr12GetPlayerPosEP12ClientPlayerRiS2_S2_)
void AIFunctionMgr::GetPlayerPos(uintptr_t p1, uintptr_t p2, uintptr_t p3, uintptr_t p4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  uint32_t *puVar1;
  uint32_t uVar2;
  int iVar3;

  if (__b_p1 != 0) {
    puVar1 = (decltype(puVar1))(uintptr_t)((uint32_t *)(uintptr_t)stub_ClientActor_getPosition(__b_p1));
    uVar2 = __idiv(*puVar1, 100);
    __fldd((uintptr_t)__b_p2, 0) = uVar2;
    iVar3 = stub_ClientActor_getPosition(__b_p1);
    uVar2 = __idiv(*(uint32_t *)(uintptr_t)(iVar3 + 4), 100);
    __fldd((uintptr_t)__b_p3, 0) = uVar2;
    iVar3 = stub_ClientActor_getPosition(__b_p1);
    uVar2 = __idiv(*(uint32_t *)(uintptr_t)(iVar3 + 8), 100);
    __fldd((uintptr_t)__b_p4, 0) = uVar2;
  }
  return;
}

// ---- GetPlayerSavageCount @ 00a562ec  (_ZN13AIFunctionMgr20GetPlayerSavageCountEP12ClientPlayeri)
int AIFunctionMgr::GetPlayerSavageCount(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int iVar2;
  int iStack_1c;
  int iStack_18;

  iVar2 = **(int **)(uintptr_t)(iRam00a56330 + 0xa562f6);
  if ((__b_p1 == 0) || (iVar2 == 0)) {
    iVar2 = 0;
  }
  else {
    uVar1 = stub_ClientPlayer_getUin(__b_p1);
    stub_WorldManager_getVillagersByProfession(&iStack_1c, iVar2, uVar1, n2);
    iVar2 =(( iStack_18 - iStack_1c )>> 3);
    if (iStack_1c != 0) {
      ::operator delete((void *)(uintptr_t)0);
    }
  }
  return iVar2;
}

// ---- IsPlayerHaveBindPoint @ 00a56334  (_ZN13AIFunctionMgr21IsPlayerHaveBindPointEP12ClientPlayer)
bool AIFunctionMgr::IsPlayerHaveBindPoint(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int iVar2;
  bool bVar3;
  int iStack_14;
  int iStack_10;

  iVar2 = **(int **)(uintptr_t)(iRam00a56390 + 0xa5633c);
  bVar3 = false;
  if (iVar2 != 0 && __b_p1 != 0) {
    uVar1 = stub_ClientPlayer_getUin(__b_p1);
    stub_WorldManager_getAllVillageTotems(&iStack_14, iVar2, uVar1);
    if (iStack_14 != 0) {
      ::operator delete((void *)(uintptr_t)0);
    }
    bVar3 = (((iStack_10 - iStack_14 )>> 2)) * -0x55555555 != 0;
  }
  return bVar3;
}

// ---- GetOwner @ 00a56394  (_ZN13AIFunctionMgr8GetOwnerEP11ClientActor)
uint32_t AIFunctionMgr::GetOwner(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;
  uint32_t uVar2;

  if ((__b_p1 == 0) ||
     (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a563c0 + 0xa563a6), *(uint32_t *)(uintptr_t)(iRam00a563bc + 0xa563a8), 0, v3), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = stub_ClientMob_getTamedOwner();
  }
  return uVar2;
}

// ---- GetOwnerRevivePos @ 00a563c4  (_ZN13AIFunctionMgr17GetOwnerRevivePosEP11ClientActorRiS2_S2_)
void AIFunctionMgr::GetOwnerRevivePos(uintptr_t p1, uintptr_t p2, uintptr_t p3, uintptr_t p4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  int iVar1;

  if (((__b_p1 != 0) &&
      (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a56410 + 0xa563d8), *(uint32_t *)(uintptr_t)(iRam00a5640c + 0xa563da), 0, __b_p3), iVar1 != 0)) &&
     (iVar1 = stub_ClientMob_getTamedOwner(), iVar1 != 0)) {
    __fldd((uintptr_t)__b_p2, 0) = *(uint32_t *)(uintptr_t)(iVar1 + 0x388);
    __fldd((uintptr_t)__b_p3, 0) = *(uint32_t *)(uintptr_t)(iVar1 + 0x38c);
    __fldd((uintptr_t)__b_p4, 0) = *(uint32_t *)(uintptr_t)(iVar1 + 0x390);
  }
  return;
}

// ---- GetFullUp @ 00a56414  (_ZN13AIFunctionMgr9GetFullUpEP11ClientActor)
uint32_t AIFunctionMgr::GetFullUp(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;
  uint32_t uVar2;

  if (((__b_p1 == 0) ||
      (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a56448 + 0xa56426), *(uint32_t *)(uintptr_t)(iRam00a56444 + 0xa56428), 0, v3), iVar1 == 0)) ||
     (*(int *)(uintptr_t)(iVar1 + 0xb0) == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(iVar1 + 0xb0) + 0xa4);
  }
  return uVar2;
}

// ---- GetFatigue @ 00a5644c  (_ZN13AIFunctionMgr10GetFatigueEP11ClientActor)
int AIFunctionMgr::GetFatigue(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;
  short sVar2;

  if (__b_p1 == 0) {
    sVar2 = 0;
  }
  else {
    iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a56488 + 0xa5645e), *(uint32_t *)(uintptr_t)(iRam00a56484 + 0xa56460), 0, v3);
    sVar2 = 0;
    if ((iVar1 != 0) && (*(int *)(uintptr_t)(iVar1 + 0xb0) != 0)) {
      sVar2 = *(short *)(uintptr_t)(*(int *)(uintptr_t)(iVar1 + 0xb0) + 0xba);
    }
  }
  return (int)(uintptr_t)sVar2;
}

// ---- GetTime @ 00a5648c  (_ZN13AIFunctionMgr7GetTimeEv)
uint32_t AIFunctionMgr::GetTime() {
  uint32_t uVar1;
  int iVar2;
  uint32_t extraout_r1;

  if (**(int **)(uintptr_t)(iRam00a564dc + 0xa56494) == 0) {
    uVar1 = 0;
  }
  else {
    __idivmod(*(uint32_t *)(uintptr_t)(**(int **)(uintptr_t)(iRam00a564dc + 0xa56494) + 0x138), uRam00a564e0);
    uVar1 = __fb((float)(int32_t)__w32(extraout_r1));
    uVar1 = __fb(__asf(uVar1) * __asf(uRam00a564e4));
    uVar1 = __fb(__asf(uVar1) / __asf(uRam00a564e8));
    uVar1 = __fb(__asf(uVar1) + __asf(uRam00a564ec));
    iVar2 = (__asf(uVar1) >= __asf(uRam00a564e4));
    if (iVar2 != 0) {
      uVar1 = __fb(__asf(uVar1) - __asf(uRam00a564e4));
    }
  }
  return uVar1;
}

// ---- GetSearchRange @ 00a564f0  (_ZN13AIFunctionMgr14GetSearchRangeEv)
uint32_t AIFunctionMgr::GetSearchRange() {
  uint32_t uVar1;
  uint32_t auStack_c [2];

  auStack_c[0] = 0;
  uVar1 = stub_ScriptVM_game();
  stub_ScriptVM_callFunction(uVar1, iRam00a56518 + 0xa5650a, iRam00a5651c + 0xa5650c, iRam00a56520 + 0xa5650e, auStack_c);
  return auStack_c[0];
}

// ---- GetWorkRange @ 00a56524  (_ZN13AIFunctionMgr12GetWorkRangeE17AI_BINDPOINT_TYPE)
uint32_t AIFunctionMgr::GetWorkRange(uintptr_t v1) {
  uintptr_t __b_v1 = (uintptr_t)v1;
  uint32_t uVar1;
  uint32_t auStack_c [2];

  auStack_c[0] = 0;
  uVar1 = stub_ScriptVM_game();
  stub_ScriptVM_callFunction(uVar1, iRam00a5654c + 0xa5653e, iRam00a56550 + 0xa56540, iRam00a56554 + 0xa56542, auStack_c);
  return auStack_c[0];
}

// ---- GetPlantWorkRange @ 00a56558  (_ZN13AIFunctionMgr17GetPlantWorkRangeE16PLANT_WORK_RANGE)
uint32_t AIFunctionMgr::GetPlantWorkRange(uintptr_t v1) {
  uintptr_t __b_v1 = (uintptr_t)v1;
  uint32_t uVar1;
  int iVar2;
  int iVar3;
  uint8_t auStack_1c [4];
  int iStack_18;
  uint32_t uStack_14;

  iVar2 = *(int *)(uintptr_t)(iRam00a56608 + 0xa56564);
  iStack_18 = iVar2 + 0xc;
  if (__b_v1 == 1) {
    stub_func_0x0187157c(&iStack_18, iRam00a5660c + 0xa56592, 0x19);
  }
  else if (__b_v1 == 2) {
    stub_func_0x0187157c(&iStack_18, iRam00a56618 + 0xa565da, 0x1c);
  }
  else if (__b_v1 == 3) {
    stub_func_0x0187157c(&iStack_18, iRam00a5661c + 0xa565e6, 0x1a);
  }
  else {
    if (__b_v1 != 4) {
      return 0;
    }
    stub_func_0x0187157c(&iStack_18, iRam00a56620 + 0xa565f2, 0x1d);
  }
  uStack_14 = 0;
  uVar1 = stub_ScriptVM_game();
  stub_ScriptVM_callFunction(uVar1, iRam00a56610 + 0xa565a8, iRam00a56614 + 0xa565aa, iStack_18, &uStack_14);
  uVar1 = uStack_14;
  iVar3 = iStack_18 + -0xc;
  if ((iVar3 != iVar2) && (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_18 + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
    stub_func_0x01871148(iVar3, auStack_1c);
  }
  return uVar1;
}

// ---- GetMobAttackedType @ 00a56624  (_ZN13AIFunctionMgr18GetMobAttackedTypeEP11ClientActor)
uint32_t AIFunctionMgr::GetMobAttackedType(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;
  uint32_t uVar2;

  if ((__b_p1 == 0) ||
     (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a56654 + 0xa56636), *(uint32_t *)(uintptr_t)(iRam00a56650 + 0xa56638), 0, v3), iVar1 == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(uint32_t *)(uintptr_t)(iVar1 + 0x1d0);
  }
  return uVar2;
}

// ---- GetActorInFrontPos @ 00a56658  (_ZN13AIFunctionMgr18GetActorInFrontPosEP11ClientActoriRiS2_S2_)
void AIFunctionMgr::GetActorInFrontPos(uintptr_t p1, int n2, uintptr_t p3, uintptr_t p4, uintptr_t p5) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  uintptr_t __b_p5 = (uintptr_t)p5;
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  int iVar4;
  uint32_t uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;

  if (__b_p1 != 0) {
    stub_ActorLocoMotion_getLookDir(&uStack_34, *(uint32_t *)(uintptr_t)(__b_p1 + 0xa8));
    uVar3 = uStack_2c;
    uVar2 = uStack_30;
    uVar1 = __fb(__asf(uStack_34) * __asf(uStack_34));
    uVar2 = __fb(__asf(uVar2) * __asf(uVar2));
    uVar2 = __fb(__asf(uVar1) + __asf(uVar2));
    uVar3 = __fb(__asf(uVar3) * __asf(uVar3));
    __fb(__asf(uVar2) + __asf(uVar3));
    uVar2 = stub_func_0x00642544();
    iVar4 = (__asf(uVar2) > __asf(uRam00a5675c));
    if (iVar4 == 0) {
      uVar2 = 0;
      uVar1 = 0;
      uVar3 = 0;
    }
    else {
      uVar2 = __fb(__asf(0x3f800000) / __asf(uVar2));
      uVar3 = __fb(__asf(uVar2) * __asf(uStack_34));
      uVar1 = __fb(__asf(uVar2) * __asf(uStack_30));
      uVar2 = __fb(__asf(uVar2) * __asf(uStack_2c));
    }
    uVar5 = __fb((float)(int32_t)__w32(n2));
    uVar5 = __fb(__asf(uVar5) * __asf(uRam00a56760));
    uStack_34 = __fb(__asf(uVar5) * __asf(uVar3));
    uStack_30 = __fb(__asf(uVar5) * __asf(uVar1));
    uStack_2c = __fb(__asf(uVar5) * __asf(uVar2));
    piVar6 = (decltype(piVar6))(uintptr_t)((int *)(uintptr_t)stub_ClientActor_getPosition(__b_p1));
    iVar4 = ((int32_t)__asf(uStack_30));
    iVar9 = piVar6[1];
    iVar7 = ((int32_t)__asf(uStack_2c));
    iVar10 = piVar6[2];
    iVar8 = ((int32_t)__asf(uStack_34));
    __fldd((uintptr_t)__b_p3, 0) = *piVar6 + iVar8;
    __fldd((uintptr_t)__b_p4, 0) = iVar4 + iVar9;
    __fldd((uintptr_t)__b_p5, 0) = iVar7 + iVar10;
  }
  return;
}

// ---- findEnemyAttacked @ 00a56764  (_ZN13AIFunctionMgr17findEnemyAttackedEP11ClientActor)
int AIFunctionMgr::findEnemyAttacked(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;
  int iVar2;

  if (((__b_p1 == 0) || (iVar1 = ((ClientActor*)(uintptr_t)(__b_p1))->getBeHurtTarget(), iVar1 == 0)) ||
     ((iVar2 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a567b0 + 0xa56780), *(uint32_t *)(uintptr_t)(iRam00a567b4 + 0xa56782), 0, v3), iVar2 != 0 &&
      ((*(int *)(uintptr_t)(iVar1 + 0xe0) == *(int *)(uintptr_t)(iVar2 + 0x240) &&
       (*(int *)(uintptr_t)(iVar1 + 0xe4) ==(( *(int *)(uintptr_t)(iVar2 + 0x240) )>> 0x1f))))))) {
    iVar1 = 0;
  }
  return iVar1;
}

// ---- getExtremisVal @ 00a567b8  (_ZN13AIFunctionMgr14getExtremisValEP11ClientActor)
int AIFunctionMgr::getExtremisVal(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;
  short sVar2;

  if (__b_p1 == 0) {
    sVar2 = 0;
  }
  else {
    iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a567f4 + 0xa567ca), *(uint32_t *)(uintptr_t)(iRam00a567f0 + 0xa567cc), 0, v3);
    sVar2 = 0;
    if ((iVar1 != 0) && (*(int *)(uintptr_t)(iVar1 + 0xb0) != 0)) {
      sVar2 = *(short *)(uintptr_t)(*(int *)(uintptr_t)(iVar1 + 0xb0) + 0xbc);
    }
  }
  return (int)(uintptr_t)sVar2;
}

// ---- TakeItem @ 00a567f8  (_ZN13AIFunctionMgr8TakeItemEP11ClientActoriiiiib)
int AIFunctionMgr::TakeItem(uintptr_t p1, int n2, int n3, int n4, int n5, int n6, bool b7) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  uint32_t uVar7;
  FnPtr_t pcVar8;
  int *piVar9;
  int iVar10;
  int in_stack_00000004;
  int in_stack_00000008;
  char in_stack_0000000c;
  int iStack_44;

  if ((((__b_p1 != 0) && (piVar9 = (int *)(uintptr_t)__fldd((uintptr_t)__b_p1, (0x24) * 4), piVar9 != (int *)(uintptr_t)0x0)) &&
      (0 < in_stack_00000004)) && (0 < in_stack_00000008)) {
    piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)((ClientActor *)__b_p1)->getBags());
    piVar9 = (decltype(piVar9))(uintptr_t)((int *)(uintptr_t)((FnPtr_t)(*(void **)(uintptr_t)(*piVar9 + 0xa4)))(piVar9));
    piVar9 = (decltype(piVar9))(uintptr_t)((int *)(uintptr_t)((FnPtr_t)(*(void **)(uintptr_t)(*piVar9 + 0x14)))());
    if (((piVar9 != (int *)(uintptr_t)0x0) && (piVar1 != (int *)(uintptr_t)0x0)) &&
       (iVar2 = ((FnPtr_t)(*(void **)(uintptr_t)(*piVar9 + 0x28)))(), 0 < iVar2)) {
      iStack_44 = in_stack_00000008;
      iVar10 = 0;
      iVar2 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar9 + 0x28)))(piVar9));
      if (0 < iVar2) {
        do {
          if (iStack_44 == 0) break;
          iVar2 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar9 + 8)))(piVar9,iVar10 + iRam00a56950));
          if (((iVar2 != 0) && (iVar3 = stub_BackPackGrid_isEmpty(), iVar3 == 0)) &&
             ((iVar3 = ((BackPackGrid*)(uintptr_t)(iVar2))->getItemID(), in_stack_00000004 == iVar3 ||
              ((in_stack_0000000c != '\0' &&
               (*(int *)(uintptr_t)(*(int *)(uintptr_t)(iVar2 + 0x24) + 0x150) == in_stack_00000004)))))) {
            iVar4 = ((BackPackGrid*)(uintptr_t)(iVar2))->getNum();
            iVar3 = iVar4;
            if (iStack_44 < iVar4) {
              iVar3 = iStack_44;
            }
            pcVar8 = (decltype(pcVar8))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*piVar1 + 0x2c));
            uVar5 = ((BackPackGrid*)(uintptr_t)(iVar2))->getDuration();
            uVar6 = ((BackPackGrid*)(uintptr_t)(iVar2))->getNumEnchant();
            uVar7 = ((BackPackGrid*)(uintptr_t)(iVar2))->getEnchants();
            iVar3 = (*pcVar8)(piVar1,in_stack_00000004,iVar3,uVar5,uVar6,uVar7,
                              *(uint32_t *)(uintptr_t)(iVar2 + 0x28),*(uint32_t *)(uintptr_t)(iVar2 + 0x34));
            if (iVar3 == 0) break;
            if (iVar3 < iVar4) {
              ((BackPackGrid*)(uintptr_t)(iVar2))->setNum((int)(iVar4 - iVar3));
            }
            else {
              ((BackPackGrid*)(uintptr_t)(iVar2))->clear();
            }
            iStack_44 = iStack_44 - iVar3;
          }
          iVar10 = iVar10 + 1;
          iVar2 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar9 + 0x28)))(piVar9));
        } while (iVar10 < iVar2);
      }
      return in_stack_00000008 - iStack_44;
    }
  }
  return 0;
}

// ---- StoreItem @ 00a56954  (_ZN13AIFunctionMgr9StoreItemEP11ClientActoriiiii)
uint32_t AIFunctionMgr::StoreItem(uintptr_t p1, int n2, int n3, int n4, int n5, int n6) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint32_t uStack_24;
  uint32_t uStack_20;
  uint32_t uStack_1c;

  if (-1 < (int)(n6 - 1 | n6 | n5 | n5 - 1) && __b_p1 != 0) {
    uStack_1c = n4;
    uStack_24 = n2;
    uStack_20 = n3;
    iVar1 = (uintptr_t)(((ClientActor *)__b_p1)->getBags());
    piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)__fldd((uintptr_t)__b_p1, (0x24) * 4) + 0xa4)))());
    piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 0x14)))(piVar2,&uStack_24));
    if (iVar1 == 0 || piVar2 == (int *)(uintptr_t)0x0) {
      return 0;
    }
    iVar1 = stub_PackContainer_getGridByItemID(iVar1, n5);
    if (iVar1 == 0) {
      return 0;
    }
    iVar3 = stub_BackPackGrid_getNum();
    if (iVar3 < (int)(uintptr_t)n6) {
      n6 = ((BackPackGrid*)(uintptr_t)(iVar1))->getNum();
    }
    iVar3 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 0x1c)))(piVar2,iVar1,n6,0));
    if (0 < iVar3) {
      iVar4 = ((BackPackGrid*)(uintptr_t)(iVar1))->getNum();
      ((BackPackGrid*)(uintptr_t)(iVar1))->setNum((int)(iVar4 - iVar3));
      iVar3 = ((BackPackGrid*)(uintptr_t)(iVar1))->getNum();
      if (iVar3 < 1) {
        ((BackPackGrid*)(uintptr_t)(iVar1))->clear();
        return 1;
      }
      return 1;
    }
  }
  return 0;
}

// ---- StoreAllItem @ 00a56a0c  (_ZN13AIFunctionMgr12StoreAllItemEP11ClientActoriii)
uint32_t AIFunctionMgr::StoreAllItem(uintptr_t p1, int n2, int n3, int n4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint32_t uVar5;
  uintptr_t pcVar6;
  FnPtr_t pcVar7;
  int iVar8;
  uint32_t uStack_2c;
  uint32_t uStack_28;
  uint32_t uStack_24;

  if (__b_p1 != 0) {
    uStack_24 = n4;
    uStack_2c = n2;
    uStack_28 = n3;
    piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)((ClientActor *)__b_p1)->getBags());
    piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)__fldd((uintptr_t)__b_p1, (0x24) * 4) + 0xa4)))());
    piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 0x14)))(piVar2,&uStack_2c));
    if ((piVar2 != (int *)(uintptr_t)0x0) && (piVar1 != (int *)(uintptr_t)0x0)) {
      iVar8 = 0;
      pcVar6 = (uintptr_t)(*(FnPtr_t *)(uintptr_t)(iRam00a56b38 + 0xa56a5c));
      pcVar7 = (decltype(pcVar7))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*piVar1 + 0x28));
      if ((uintptr_t)pcVar7 != pcVar6) goto LAB_00a56aa6;
      do {
        if ((((piVar1[4] - piVar1[3] )>> 2)) * -0x11111111 <= iVar8) {
          return 1;
        }
        while(true) {
          iVar3 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar1 + 8)))(piVar1,iVar8));
          if (((iVar3 != 0) && (iVar4 = stub_BackPackGrid_isEmpty(), iVar4 == 0)) &&
             (iVar4 = ((BackPackGrid*)(uintptr_t)(iVar3))->getNum(), 0 < iVar4)) {
            uVar5 = ((BackPackGrid*)(uintptr_t)(iVar3))->getItemID();
            iVar4 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 0x90)))(piVar2,uVar5));
            if (iVar4 != 0) {
              uVar5 = ((BackPackGrid*)(uintptr_t)(iVar3))->getNum();
              ((BackPackGrid*)(uintptr_t)(iVar4))->addNum((int)(uVar5));
              ((BackPackGrid*)(uintptr_t)(iVar3))->clear();
            }
            iVar4 = ((BackPackGrid*)(uintptr_t)(iVar3))->getNum();
            if (0 < iVar4) {
              pcVar7 = (decltype(pcVar7))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*piVar2 + 0x1c));
              uVar5 = ((BackPackGrid*)(uintptr_t)(iVar3))->getNum();
              iVar4 = (*pcVar7)(piVar2,iVar3,uVar5,0);
              if (0 < iVar4) {
                ((BackPackGrid*)(uintptr_t)(iVar3))->addNum((int)(-iVar4));
                iVar4 = ((BackPackGrid*)(uintptr_t)(iVar3))->getNum();
                if (iVar4 < 1) {
                  ((BackPackGrid*)(uintptr_t)(iVar3))->clear();
                }
              }
            }
          }
          iVar8 = iVar8 + 1;
          pcVar7 = (decltype(pcVar7))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*piVar1 + 0x28));
          if ((uintptr_t)pcVar7 == pcVar6) break;
LAB_00a56aa6:
          iVar3 = (*pcVar7)(piVar1);
          if (iVar3 <= iVar8) {
            return 1;
          }
        }
      } while(true);
    }
  }
  return 0;
}

// ---- DigBlock @ 00a56b3c  (_ZN13AIFunctionMgr8DigBlockEP11ClientActorii)
uint32_t AIFunctionMgr::DigBlock(uintptr_t p1, int n2, int n3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;

  if ((int)(n2 - 1 | n2) < 0 || __b_p1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a56b94 + 0xa56b5c), *(uint32_t *)(uintptr_t)(iRam00a56b90 + 0xa56b5e), 0);
    uVar2 = 0;
    if (iVar1 != 0) {
      stub_ClientMob_addAIDigBlock(iVar1, 10, 1, n3, n2, 0x3f800000, 10, 1, 0x3f800000);
      uVar2 = 1;
    }
  }
  return uVar2;
}

// ---- GetRangeBlockPos @ 00a56b98  (_ZN13AIFunctionMgr16GetRangeBlockPosEP11ClientActori)
uint32_t * AIFunctionMgr::GetRangeBlockPos(uintptr_t p1, int n2) {
  static uintptr_t __sret[16];
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *piStack_58;
  int iStack_4c;
  int *piStack_48;
  int *piStack_44;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  *__sret = 0;
  __sret[1] = 0;
  __sret[2] = 0;
  if (__b_p1 != 0) {
    piVar3 = (decltype(piVar3))(uintptr_t)((int *)(uintptr_t)stub_ClientActor_getPosition(__b_p1));
    iVar12 = *piVar3;
    iVar4 = __idiv(iVar12, 100);
    iVar13 = piVar3[1];
    iVar4 = iVar4 + (((iVar12 + iVar4 * -100 )>> 0x1f));
    iVar12 = __idiv(iVar13, 100);
    iVar14 = piVar3[2];
    iVar12 = iVar12 + (((iVar13 + iVar12 * -100 )>> 0x1f));
    iVar13 = __idiv(iVar14, 100);
    iVar13 = iVar13 + (((iVar14 + iVar13 * -100 )>> 0x1f));
    piVar3 = (decltype(piVar3))(uintptr_t)(*(int **)(uintptr_t)(__b_p1 + 0x90));
    if (piVar3 != (int *)(uintptr_t)0x0) {
      iVar14 = GetSearchRange();
      iVar8 = iVar13 - iVar14;
      iVar13 = iVar14 + iVar13;
      if (iVar8 <= iVar13) {
        iVar9 = iVar4 - iVar14;
        iVar1 = iVar9;
joined_r0x00a56c4e:
        do {
          iVar2 = iVar12 - iVar14;
          if (iVar1 <= iVar14 + iVar4) {
joined_r0x00a56c58:
            do {
              if (iVar14 + iVar12 < iVar2) goto LAB_00a56cb8;
              iStack_34 = iVar1;
              iStack_30 = iVar2;
              iStack_2c = iVar8;
              iVar5 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar3 + 0x34)))(piVar3,&iStack_34));
              if (iVar5 != 0) {
                iStack_34 = iVar1;
                iStack_30 = iVar2;
                iStack_2c = iVar8;
                iVar5 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar3 + 0x30)))(piVar3,&iStack_34));
                if (*(int *)(uintptr_t)(iVar5 + 8) == n2) {
                  piVar10 = (decltype(piVar10))(uintptr_t)((int *)(uintptr_t)__sret[1]);
                  if (piVar10 != (int *)(uintptr_t)__sret[2]) {
                    iVar5 = 0;
                    if (piVar10 != (int *)(uintptr_t)0x0) {
                      piVar10[1] = iVar2;
                      *piVar10 = iVar1;
                      piVar10[2] = iVar8;
                      iVar5 = __sret[1];
                    }
                    __sret[1] = iVar5 + 0xc;
                    iVar2 = iVar2 + 1;
                    goto joined_r0x00a56c58;
                  }
                  piStack_44 = (decltype(piStack_44))(uintptr_t)((int *)(uintptr_t)*__sret);
                  iVar5 = (int)(uintptr_t)piVar10 - (int)(uintptr_t)piStack_44;
                  iStack_4c = iVar5 >> 2;
                  if (iStack_4c * -0x55555555 == 0) {
                    iStack_4c = 0xc;
LAB_00a56d0e:
                    piStack_58 = (int *)(uintptr_t)::operator new(iStack_4c);
                    piStack_44 = (decltype(piStack_44))(uintptr_t)((int *)(uintptr_t)*__sret);
                    piVar10 = (decltype(piVar10))(uintptr_t)((int *)(uintptr_t)__sret[1]);
                    iVar5 = (int)(uintptr_t)piVar10 - (int)(uintptr_t)piStack_44;
                    piStack_48 = (decltype(piStack_48))(uintptr_t)(piStack_58 + 3);
                  }
                  else {
                    uVar7 = iStack_4c * 0x55555556;
                    if ((uVar7 < (uint)(iStack_4c * -0x55555555)) || (uRam00a56df0 < uVar7)) {
                      iStack_4c = -4;
                      goto LAB_00a56d0e;
                    }
                    iStack_4c = iStack_4c << 3;
                    if (uVar7 != 0) goto LAB_00a56d0e;
                    piStack_48 = (decltype(piStack_48))(uintptr_t)((int *)(uintptr_t)&PrefetchAbort);
                    piStack_58 = (decltype(piStack_58))(uintptr_t)((int *)(uintptr_t)0x0);
                  }
                  piVar6 = (decltype(piVar6))(uintptr_t)((int *)(uintptr_t)(iVar5 + (int)(uintptr_t)piStack_58));
                  if (piVar6 != (int *)(uintptr_t)0x0) {
                    piVar6[2] = iVar8;
                    *piVar6 = iVar1;
                    piVar6[1] = iVar2;
                    piVar10 = (decltype(piVar10))(uintptr_t)((int *)(uintptr_t)__sret[1]);
                    piStack_44 = (decltype(piStack_44))(uintptr_t)((int *)(uintptr_t)*__sret);
                  }
                  if (piVar10 != piStack_44) {
                    piVar6 = (decltype(piVar6))(uintptr_t)(piStack_44);
                    piVar11 = (decltype(piVar11))(uintptr_t)(piStack_58);
                    do {
                      if (piVar11 != (int *)(uintptr_t)0x0) {
                        *piVar11 = *piVar6;
                        piVar11[1] = piVar6[1];
                        piVar11[2] = piVar6[2];
                      }
                      piVar6 = (decltype(piVar6))(uintptr_t)(piVar6 + 3);
                      piVar11 = (decltype(piVar11))(uintptr_t)(piVar11 + 3);
                    } while (piVar10 != piVar6);
                    uVar7 = (int)(uintptr_t)piVar10 - (int)(uintptr_t)(piStack_44 + 3);
                    piVar10 = (decltype(piVar10))(uintptr_t)((int *)(uintptr_t)*__sret);
                    piStack_48 = piStack_58 +
                                 (((uVar7 >> 2) * iRam00a56dec & 0x3fffffff) + 1) * 3 + 3;
                  }
                  if (piVar10 != (int *)(uintptr_t)0x0) {
                    ::operator delete((void *)(uintptr_t)0);
                  }
                  *__sret = (uintptr_t)(uintptr_t)(piStack_58);
                  __sret[1] = (uint32_t)(uintptr_t)(piStack_48);
                  __sret[2] = (uint32_t)(uintptr_t)(iStack_4c + (int)(uintptr_t)piStack_58);
                }
              }
              iVar2 = iVar2 + 1;
            } while(true);
          }
          iVar8 = iVar8 + 1;
          iVar1 = iVar9;
        } while (iVar8 <= iVar13);
      }
    }
  }
  return (uint32_t *)(uintptr_t)__sret;
LAB_00a56cb8:
  iVar1 = iVar1 + 1;
  goto joined_r0x00a56c4e;
  return 0;
}

// ---- hasProp @ 00a56df4  (_ZN13AIFunctionMgr7hasPropEP11ClientActoriRiS2_S2_b)
uint32_t AIFunctionMgr::hasProp(uintptr_t p1, int n2, uintptr_t p3, uintptr_t p4, uintptr_t p5, bool b6) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  uintptr_t __b_p5 = (uintptr_t)p5;
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint32_t *puVar9;
  uint32_t uVar10;
  uint32_t uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  uint uVar17;
  uint32_t uStack_64;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  uint32_t uStack_3c;
  int *piStack_34;
  int *piStack_30;

  if (__b_p1 == 0) {
    uStack_3c = 0;
  }
  else {
    GetRangeBlockPos((uintptr_t)(&piStack_34), (uintptr_t)(this));
    puVar9 = (decltype(puVar9))(uintptr_t)(*(uint32_t **)(uintptr_t)(iRam00a5707c + 0xa56e28));
    uVar10 = *puVar9;
    iVar1 = stub_DefManager_getItemDef(uVar10, n2, 0, uVar10, uVar10);
    if (piStack_34 == piStack_30) {
      iStack_50 = 0;
      iStack_48 = 0;
      iStack_4c = 0;
      uStack_3c = 0;
      piStack_34 = (decltype(piStack_34))(uintptr_t)(piStack_30);
    }
    else {
      uStack_64 = 0;
      iStack_50 = 0;
      iStack_48 = 0;
      iStack_4c = 0;
      uStack_3c = 0;
      uVar17 = (uint)(iVar1 != 0);
      piVar16 = (decltype(piVar16))(uintptr_t)(piStack_34);
      do {
        piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)((FnPtr_t)(*(void **)(uintptr_t)(**(int **)(uintptr_t)(__b_p1 + 0x90) + 0xa4)))());
        piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 0x14)))(piVar2,piVar16));
        if (piVar2 != (int *)(uintptr_t)0x0) {
          iVar3 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 0x28)))());
          uVar15 = 0;
          if (0 < iVar3) {
            while (uVar4 = ((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 0x28)))(piVar2), uVar15 < uVar4) {
              iVar3 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 8)))(piVar2,uVar15 + iRam00a57080));
              if (iVar3 == 0) {
LAB_00a56eb0:
                uVar15 = uVar15 + 1;
              }
              else {
                iVar5 = stub_BackPackGrid_isEmpty();
                if ((iVar5 != 0) || (iVar5 = ((BackPackGrid*)(uintptr_t)(iVar3))->getNum(), iVar5 < 1)) {
                  if (n2 != 0) goto LAB_00a56eb0;
                  uStack_3c = 1;
                  iVar1 = piVar16[1];
                  iVar3 = piVar16[2];
                  __fldd((uintptr_t)__b_p3, 0) = *piVar16;
                  __fldd((uintptr_t)__b_p4, 0) = iVar1;
                  __fldd((uintptr_t)__b_p5, 0) = iVar3;
                  goto LAB_00a56ecc;
                }
                iVar5 = ((BackPackGrid*)(uintptr_t)(iVar3))->getItemID();
                if (n2 != iVar5) {
                  if (((uVar17 != 0) && (b6 != '\0')) &&
                     (iVar5 = *(int *)(uintptr_t)(iVar1 + 0x150), 0 < iVar5)) {
                    uVar11 = *puVar9;
                    uVar10 = ((BackPackGrid*)(uintptr_t)(iVar3))->getItemID();
                    iVar6 = stub_DefManager_getItemDef(uVar11, uVar10, 0);
                    if (iVar5 == *(int *)(uintptr_t)(iVar6 + 0x150)) goto LAB_00a56f30;
                  }
                  goto LAB_00a56eb0;
                }
LAB_00a56f30:
                piVar7 = (decltype(piVar7))(uintptr_t)((int *)(uintptr_t)stub_ClientActor_getPosition(__b_p1));
                iVar6 = *piVar7;
                iVar5 = __idiv(iVar6, 100);
                iVar5 = iVar5 + (((iVar5 * -100 + iVar6 )>> 0x1f));
                iVar12 = piVar7[1];
                iVar6 = __idiv(iVar12, 100);
                iVar6 = iVar6 + (((iVar6 * -100 + iVar12 )>> 0x1f));
                iVar13 = piVar7[2];
                iVar12 = __idiv(iVar13, 100);
                iVar12 = iVar12 + (((iVar12 * -100 + iVar13 )>> 0x1f));
                iVar13 = (__asf(uStack_64) < __asf(uRam00a57084));
                if (iVar13 != 0) {
LAB_00a56fb4:
                  iStack_50 = piVar16[1];
                  iStack_4c = piVar16[2];
                  iStack_48 = *piVar16;
                  iVar12 = iVar12 - iStack_4c;
                  iVar5 = iVar5 - iStack_48;
                  iVar6 = iVar6 - iStack_50;
                  __fb((float)(int32_t)__w32(iVar5 * iVar5 + iVar6 * iVar6 + iVar12 * iVar12));
                  uStack_64 = stub_func_0x00642544();
                  uStack_3c = ((BackPackGrid*)(uintptr_t)(iVar3))->getItemID();
                  break;
                }
                iVar13 = iVar5 - *piVar16;
                iVar8 = iVar6 - piVar16[1];
                iVar14 = iVar12 - piVar16[2];
                __fb((float)(int32_t)__w32(iVar13 * iVar13 + iVar8 * iVar8 + iVar14 * iVar14));
                uVar10 = stub_func_0x00642544();
                iVar13 = (__asf(uVar10) < __asf(uStack_64));
                if (iVar13 != 0) goto LAB_00a56fb4;
                uVar15 = uVar15 + 1;
              }
            }
          }
        }
        piVar16 = (decltype(piVar16))(uintptr_t)(piVar16 + 3);
      } while (piStack_30 != piVar16);
    }
    __fldd((uintptr_t)__b_p3, 0) = iStack_48;
    __fldd((uintptr_t)__b_p4, 0) = iStack_50;
    __fldd((uintptr_t)__b_p5, 0) = iStack_4c;
LAB_00a56ecc:
    if (piStack_34 != (int *)(uintptr_t)0x0) {
      ::operator delete((void *)(uintptr_t)0);
    }
  }
  return uStack_3c;
}

// ---- hasitemByType @ 00a57088  (_ZN13AIFunctionMgr13hasitemByTypeEP11ClientActoriRiS2_S2_i)
int AIFunctionMgr::hasitemByType(uintptr_t p1, int n2, uintptr_t p3, uintptr_t p4, uintptr_t p5, int n6) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  uintptr_t __b_p5 = (uintptr_t)p5;
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint32_t uVar6;
  int *piVar7;
  int iVar8;
  uint32_t uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint64_t uVar15;
  int iStack_6c;
  int iStack_68;
  uint32_t uStack_5c;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int *piStack_34;
  int *piStack_30;

  iVar10 = iRam00a57390 + 0xa5709c;
  if (__b_p1 == 0) {
    iStack_4c = 0;
    goto LAB_00a572b6;
  }
  piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_ClientActor_getPosition(__b_p1));
  iVar13 = *piVar1;
  iVar2 = __idiv(iVar13, 100);
  iVar14 = piVar1[1];
  iVar2 = iVar2 + (((iVar13 + iVar2 * -100 )>> 0x1f));
  iVar13 = __idiv(iVar14, 100);
  iVar11 = piVar1[2];
  iVar13 = iVar13 + (((iVar14 + iVar13 * -100 )>> 0x1f));
  iVar14 = __idiv(iVar11, 100);
  iVar14 = iVar14 + (((iVar11 + iVar14 * -100 )>> 0x1f));
  GetRangeBlockPos((uintptr_t)(&piStack_34), (uintptr_t)(this));
  if (piStack_30 != piStack_34) {
    uStack_5c = 0;
    iStack_48 = 0;
    iStack_44 = 0;
    iStack_40 = 0;
    iStack_4c = 0;
    piVar1 = (decltype(piVar1))(uintptr_t)(piStack_34);
LAB_00a5713a:
    piVar3 = (decltype(piVar3))(uintptr_t)((int *)(uintptr_t)((FnPtr_t)(*(void **)(uintptr_t)(**(int **)(uintptr_t)(__b_p1 + 0x90) + 0xa4)))());
    piVar3 = (decltype(piVar3))(uintptr_t)((int *)(uintptr_t)((FnPtr_t)(*(void **)(uintptr_t)(*piVar3 + 0x14)))(piVar3,piVar1));
    if ((piVar3 != (int *)(uintptr_t)0x0) && (iVar11 = ((FnPtr_t)(*(void **)(uintptr_t)(*piVar3 + 0x28)))(), 0 < iVar11)) {
      iStack_6c = 0;
      iStack_68 = 0;
      uVar12 = 0;
LAB_00a57178:
      uVar4 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar3 + 0x28)))(piVar3));
      if (uVar4 <= uVar12) goto LAB_00a57234;
      iVar11 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar3 + 8)))(piVar3,uVar12 + iRam00a57398));
      if ((iVar11 != 0) && (iVar5 = stub_BackPackGrid_isEmpty(), iVar5 == 0)) {
        if (n2 == 2) {
          uVar9 = **(uint32_t **)(uintptr_t)(iVar10 + iRam00a5739c);
          uVar6 = ((BackPackGrid*)(uintptr_t)(iVar11))->getItemID();
          piVar7 = (decltype(piVar7))(uintptr_t)((int *)(uintptr_t)stub_DefManager_getFoodDef(uVar9, uVar6));
          if ((piVar7 != (int *)(uintptr_t)0x0) && (iVar11 = piVar7[0x14], 0 < iVar11)) {
            if ((iStack_6c == 0) || (iVar11 < iStack_6c)) {
              iStack_68 = *piVar7;
              iStack_6c = iVar11;
            }
            if (iStack_6c != 1) goto LAB_00a571ac;
            goto LAB_00a57234;
          }
        }
        else {
          if (n2 == 1) {
            uVar9 = **(uint32_t **)(uintptr_t)(iVar10 + iRam00a5739c);
            uVar6 = ((BackPackGrid*)(uintptr_t)(iVar11))->getItemID();
            piVar7 = (decltype(piVar7))(uintptr_t)((int *)(uintptr_t)stub_DefManager_getToolDef(uVar9, uVar6));
            if (piVar7 == (int *)(uintptr_t)0x0) goto LAB_00a571ac;
            if ((3 < n6) || (piVar7[0x11] == n6 + 8)) goto LAB_00a571e0;
            uVar12 = uVar12 + 1;
            goto LAB_00a57178;
          }
          if (n2 - 100U < 3) {
            iVar11 = ((BackPackGrid*)(uintptr_t)(iVar11))->getItemID();
            piVar7 = (decltype(piVar7))(uintptr_t)((int *)(uintptr_t)stub_DefManager_getToolDef(**(uint32_t **)(uintptr_t)(iVar10 + iRam00a5739c), iVar11));
            if (piVar7 == (int *)(uintptr_t)0x0) goto LAB_00a571ac;
            if (n2 == 100) {
              if (4 < (uint)(iVar11 + iRam00a573a4)) {
                uVar12 = uVar12 + 1;
                goto LAB_00a57178;
              }
            }
            else if (n2 == 0x66) {
              if (4 < (uint)(iVar11 + iRam00a573a8)) {
                uVar12 = uVar12 + 1;
                goto LAB_00a57178;
              }
            }
            else if (3 < (uint)(iVar11 + iRam00a573a0)) goto LAB_00a571ac;
LAB_00a571e0:
            if (iStack_6c == 0) {
              iStack_6c = piVar7[0x12];
            }
            else {
              if (piVar7[0x12] <= iStack_6c) goto LAB_00a571ac;
              iStack_6c = piVar7[0x12];
            }
            iStack_68 = *piVar7;
            uVar12 = uVar12 + 1;
            goto LAB_00a57178;
          }
        }
      }
LAB_00a571ac:
      uVar12 = uVar12 + 1;
      goto LAB_00a57178;
    }
    goto LAB_00a5728a;
  }
  iStack_48 = 0;
  iStack_44 = 0;
  iStack_40 = 0;
  iStack_4c = 0;
  goto LAB_00a5729a;
LAB_00a57234:
  if (0 < iStack_68) {
    uVar15 = __db((double)__asf(uStack_5c));
    iVar11 = __aeabi_dcmplt((int)(uintptr_t)uVar15, (int)((uint64_t)uVar15 >> 0x20),uRam00a57388,uRam00a5738c);
    if (iVar11 == 0) {
      iVar11 = iVar2 - *piVar1;
      iVar5 = iVar13 - piVar1[1];
      iVar8 = iVar14 - piVar1[2];
      __fb((float)(int32_t)__w32(iVar11 * iVar11 + iVar5 * iVar5 + iVar8 * iVar8));
      uVar6 = stub_func_0x00642544();
      iVar11 = (__asf(uVar6) < __asf(uStack_5c));
      if (iVar11 == 0) goto LAB_00a5728a;
    }
    iStack_44 = *piVar1;
    iStack_48 = piVar1[1];
    iVar11 = iVar2 - iStack_44;
    iStack_40 = piVar1[2];
    iVar5 = iVar13 - iStack_48;
    iVar8 = iVar14 - iStack_40;
    __fb((float)(int32_t)__w32(iVar11 * iVar11 + iVar5 * iVar5 + iVar8 * iVar8));
    uStack_5c = stub_func_0x00642544();
    iStack_4c = iStack_68;
  }
LAB_00a5728a:
  piVar1 = (decltype(piVar1))(uintptr_t)(piVar1 + 3);
  if (piStack_30 == piVar1) goto LAB_00a57298;
  goto LAB_00a5713a;
LAB_00a57298:
  piStack_30 = (decltype(piStack_30))(uintptr_t)(piStack_34);
LAB_00a5729a:
  __fldd((uintptr_t)__b_p3, 0) = iStack_44;
  __fldd((uintptr_t)__b_p4, 0) = iStack_48;
  __fldd((uintptr_t)__b_p5, 0) = iStack_40;
  if (piStack_30 != (int *)(uintptr_t)0x0) {
    ::operator delete((void *)(uintptr_t)0);
  }
LAB_00a572b6:
  return iStack_4c;
}

// ---- getMeleeAttackDist @ 00a573b0  (_ZN13AIFunctionMgr18getMeleeAttackDistEP11ClientActorS1_)
uint64_t AIFunctionMgr::getMeleeAttackDist(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  int iVar5;
  uint64_t uVar6;
  uint32_t uStack_40;
  uint32_t uStack_3c;
  uint32_t uStack_38;
  int iStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;

  if (__b_p1 != 0) {
    uVar4 = *(uint32_t *)(uintptr_t)(iRam00a57520 + 0xa573ce);
    iVar1 = __dynamic_cast(__b_p1, uVar4, *(uint32_t *)(uintptr_t)(iRam00a57524 + 0xa573d8), 0);
    if (iVar1 != 0) {
      uStack_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      iStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      ((FnPtr_t)(*(void **)(uintptr_t)(**(int **)(uintptr_t)(__b_p1 + 0xa8) + 0x18)))(*(int **)(uintptr_t)(__b_p1 + 0xa8),&uStack_40);
      iVar5 = *(int *)(uintptr_t)(iVar1 + 0x210);
      uVar2 = __fb(__asf(*(uint32_t *)(uintptr_t)(iVar5 + 0x144)) * __asf(uRam00a57528));
      uVar3 = __fb((float)(int32_t)__w32(*(uint32_t *)(uintptr_t)(iVar5 + 300)));
      uVar3 = __fb(__asf(uVar3) * __asf(*(uint32_t *)(uintptr_t)(iVar5 + iRam00a5752c)));
      uVar3 = __fb(__asf(uVar3) * __asf(0x3f000000));
      uVar2 = __fb(__asf(uVar2) + __asf(uVar3));
      uVar3 = __fb((float)(int32_t)__w32(iStack_34 / 2));
      __fb(__asf(uVar2) + __asf(uVar3));
      uVar6 = __aeabi_f2d();
      if (__b_p2 == 0) {
        return uVar6;
      }
      iVar5 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(__fldd((uintptr_t)__b_p2, 0) + 0x140)))(__b_p2));
      if (iVar5 != 5) {
        return uVar6;
      }
      iVar5 = __dynamic_cast(__b_p2, uVar4, *(uint32_t *)(uintptr_t)(iRam00a57530 + 0xa57490), 0);
      if (iVar5 == 0) {
        return uVar6;
      }
      if (*(int *)(uintptr_t)(iVar5 + 0x38) == 0 && *(int *)(uintptr_t)(iVar5 + 0x3c) == 0) {
        return uVar6;
      }
      iVar5 = stub_ClientActor_getRidingActor();
      if (iVar5 == 0) {
        return uVar6;
      }
      ((FnPtr_t)(*(void **)(uintptr_t)(**(int **)(uintptr_t)(iVar5 + 0xa8) + 0x18)))(*(int **)(uintptr_t)(iVar5 + 0xa8),&uStack_40);
      iVar1 = *(int *)(uintptr_t)(iVar1 + 0x210);
      if (iVar1 == 0) {
        return uVar6;
      }
      uVar4 = __fb(__asf(*(uint32_t *)(uintptr_t)(iVar1 + 0x144)) * __asf(uRam00a57528));
      uVar2 = __fb((float)(int32_t)__w32(*(uint32_t *)(uintptr_t)(iVar1 + 300)));
      uVar2 = __fb(__asf(uVar2) * __asf(*(uint32_t *)(uintptr_t)(iVar1 + iRam00a5752c)));
      uVar2 = __fb(__asf(uVar2) * __asf(0x3f000000));
      uVar4 = __fb(__asf(uVar4) + __asf(uVar2));
      uVar2 = __fb((float)(int32_t)__w32(iStack_34 / 2));
      __fb(__asf(uVar4) + __asf(uVar2));
      uVar6 = __aeabi_f2d();
      return uVar6;
    }
  }
  return CONCAT44(uRam00a5751c, uRam00a57518);
}

// ---- GetMoveSpeed @ 00a57538  (_ZN13AIFunctionMgr12GetMoveSpeedEP11ClientActori)
uint32_t AIFunctionMgr::GetMoveSpeed(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int *piVar2;
  uint32_t uVar3;

  if (((__b_p1 == 0) ||
      (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a57574 + 0xa5754c), *(uint32_t *)(uintptr_t)(iRam00a57570 + 0xa5754e), 0), iVar1 == 0)) ||
     (piVar2 = *(int **)(uintptr_t)(iVar1 + 0xb0), piVar2 == (int *)(uintptr_t)0x0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 0x1c)))(piVar2,n2));
  }
  return uVar3;
}

// ---- SetMoveSpeed @ 00a57578  (_ZN13AIFunctionMgr12SetMoveSpeedEP11ClientActorfi)
void AIFunctionMgr::SetMoveSpeed(uintptr_t p1, float f2, int n3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t __v_f2 = __fb(f2);
  int iVar1;
  int *piVar2;

  if (((__b_p1 != 0) &&
      (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a575b4 + 0xa5758c), *(uint32_t *)(uintptr_t)(iRam00a575b0 + 0xa5758e), 0, n3), iVar1 != 0)) &&
     (piVar2 = *(int **)(uintptr_t)(iVar1 + 0xb0), piVar2 != (int *)(uintptr_t)0x0)) {
    ((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 0x70)))(piVar2,__v_f2,n3);
  }
  return;
}

// ---- GetMoveBaseSpeed @ 00a575b8  (_ZN13AIFunctionMgr16GetMoveBaseSpeedEP11ClientActori)
uint32_t AIFunctionMgr::GetMoveBaseSpeed(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int *piVar2;
  uint32_t uVar3;

  if (((__b_p1 == 0) ||
      (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a575f4 + 0xa575cc), *(uint32_t *)(uintptr_t)(iRam00a575f0 + 0xa575ce), 0), iVar1 == 0)) ||
     (piVar2 = *(int **)(uintptr_t)(iVar1 + 0xb0), piVar2 == (int *)(uintptr_t)0x0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 0x6c)))(piVar2,n2));
  }
  return uVar3;
}

// ---- GetAttackBase @ 00a575f8  (_ZN13AIFunctionMgr13GetAttackBaseEP11ClientActori)
uint32_t AIFunctionMgr::GetAttackBase(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;

  if (((__b_p1 == 0) ||
      (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a57630 + 0xa5760c), *(uint32_t *)(uintptr_t)(iRam00a5762c + 0xa5760e), 0), iVar1 == 0)) ||
     (*(int *)(uintptr_t)(iVar1 + 0xb0) == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = stub_LivingAttrib_getAttackBaseLua(*(int *)(uintptr_t)(iVar1 + 0xb0), n2);
  }
  return uVar2;
}

// ---- GetBlockId @ 00a57634  (_ZN13AIFunctionMgr10GetBlockIdEiii)
uint32_t AIFunctionMgr::GetBlockId(int n1, int n2, int n3) {
  int iVar1;
  uint32_t uVar2;
  int *piVar3;

  piVar3 = (decltype(piVar3))(uintptr_t)(*(int **)(uintptr_t)(iRam00a57688 + 0xa57640));
  if ((*piVar3 == 0) || (iVar1 = stub_WorldManager_IsRentServerHost(), iVar1 == 0)) {
    if (**(int **)(uintptr_t)(iRam00a5768c + 0xa57658) == 0) {
      return 0;
    }
    piVar3 = (decltype(piVar3))(uintptr_t)(*(int **)(uintptr_t)(**(int **)(uintptr_t)(iRam00a5768c + 0xa57658) + 0x90));
  }
  else {
    piVar3 = (decltype(piVar3))(uintptr_t)((int *)(uintptr_t)((WorldManager*)(uintptr_t)(*piVar3))->getWorld((int)(0)));
  }
  if (piVar3 == (int *)(uintptr_t)0x0) {
    return 0;
  }
  uVar2 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar3 + 0x3c)))());
  return uVar2;
}

// ---- getHugger @ 00a57690  (_ZN13AIFunctionMgr9getHuggerEP11ClientActor)
int AIFunctionMgr::getHugger(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;
  short sVar2;

  if (__b_p1 == 0) {
    sVar2 = 0;
  }
  else {
    iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a576cc + 0xa576a2), *(uint32_t *)(uintptr_t)(iRam00a576c8 + 0xa576a4), 0, v3);
    sVar2 = 0;
    if ((iVar1 != 0) && (*(int *)(uintptr_t)(iVar1 + 0xb0) != 0)) {
      sVar2 = *(short *)(uintptr_t)(*(int *)(uintptr_t)(iVar1 + 0xb0) + 0xbe);
    }
  }
  return (int)(uintptr_t)sVar2;
}

// ---- getHuggerStatus @ 00a576d0  (_ZN13AIFunctionMgr15getHuggerStatusEP11ClientActor)
int AIFunctionMgr::getHuggerStatus(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;
  short sVar2;

  if (__b_p1 == 0) {
    sVar2 = 0;
  }
  else {
    iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5770c + 0xa576e2), *(uint32_t *)(uintptr_t)(iRam00a57708 + 0xa576e4), 0, v3);
    sVar2 = 0;
    if ((iVar1 != 0) && (*(int *)(uintptr_t)(iVar1 + 0xb0) != 0)) {
      sVar2 = *(short *)(uintptr_t)(*(int *)(uintptr_t)(iVar1 + 0xb0) + 0xc0);
    }
  }
  return (int)(uintptr_t)sVar2;
}

// ---- getMonsterId @ 00a57710  (_ZN13AIFunctionMgr12getMonsterIdEP11ClientActor)
uint32_t AIFunctionMgr::getMonsterId(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;
  uint32_t uVar2;

  if (((__b_p1 == 0) ||
      (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a57748 + 0xa57722), *(uint32_t *)(uintptr_t)(iRam00a57744 + 0xa57724), 0, v3), iVar1 == 0)) ||
     (*(uint32_t **)(uintptr_t)(iVar1 + 0x210) == (uint32_t *)(uintptr_t)0x0)) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = **(uint32_t **)(uintptr_t)(iVar1 + 0x210);
  }
  return uVar2;
}

// ---- getProfession @ 00a5774c  (_ZN13AIFunctionMgr13getProfessionEP11ClientActor)
int AIFunctionMgr::getProfession(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  short sVar1;
  int iVar2;

  if ((__b_p1 == 0) ||
     (iVar2 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a57780 + 0xa5775e), *(uint32_t *)(uintptr_t)(iRam00a5777c + 0xa57760), 0, v3), iVar2 == 0)) {
    sVar1 = (short)(uintptr_t)uRam00a57784;
  }
  else {
    sVar1 = *(short *)(uintptr_t)(iVar2 + 0x2f0);
  }
  return (int)(uintptr_t)sVar1;
}

// ---- getDisposition @ 00a57788  (_ZN13AIFunctionMgr14getDispositionEP11ClientActor)
int AIFunctionMgr::getDisposition(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;
  short sVar2;

  if (__b_p1 == 0) {
    sVar2 = 0;
  }
  else {
    iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a577c4 + 0xa5779a), *(uint32_t *)(uintptr_t)(iRam00a577c0 + 0xa5779c), 0, v3);
    sVar2 = 0;
    if ((iVar1 != 0) && (*(int *)(uintptr_t)(iVar1 + 0xb0) != 0)) {
      sVar2 = *(short *)(uintptr_t)(*(int *)(uintptr_t)(iVar1 + 0xb0) + 0xc2);
    }
  }
  return (int)(uintptr_t)sVar2;
}

// ---- getFavor @ 00a577c8  (_ZN13AIFunctionMgr8getFavorEP11ClientActor)
int AIFunctionMgr::getFavor(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;
  short sVar2;

  if (__b_p1 == 0) {
    sVar2 = 0;
  }
  else {
    iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a57804 + 0xa577da), *(uint32_t *)(uintptr_t)(iRam00a57800 + 0xa577dc), 0, v3);
    sVar2 = 0;
    if ((iVar1 != 0) && (*(int *)(uintptr_t)(iVar1 + 0xb0) != 0)) {
      sVar2 = *(short *)(uintptr_t)(*(int *)(uintptr_t)(iVar1 + 0xb0) + 0xc4);
    }
  }
  return (int)(uintptr_t)sVar2;
}

// ---- getDemand @ 00a57808  (_ZN13AIFunctionMgr9getDemandEP11ClientActor)
int AIFunctionMgr::getDemand(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;
  short sVar2;

  if (__b_p1 == 0) {
    sVar2 = 0;
  }
  else {
    iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5783c + 0xa5781a), *(uint32_t *)(uintptr_t)(iRam00a57838 + 0xa5781c), 0, v3);
    sVar2 = 0;
    if (iVar1 != 0) {
      sVar2 = *(short *)(uintptr_t)(iVar1 + 0x2f4);
    }
  }
  return (int)(uintptr_t)sVar2;
}

// ---- getSitState @ 00a57840  (_ZN13AIFunctionMgr11getSitStateEP11ClientActor)
uint AIFunctionMgr::getSitState(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;
  uint uVar2;

  if (__b_p1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a57874 + 0xa57852), *(uint32_t *)(uintptr_t)(iRam00a57870 + 0xa57854), 0, v3);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 =(( (*(uint *)(uintptr_t)(iVar1 + 0x98) & 0x3ff) )>> 9);
    }
  }
  return uVar2;
}

// ---- GetBlockOccupieState @ 00a57878  (_ZN13AIFunctionMgr20GetBlockOccupieStateEiii)
uint32_t AIFunctionMgr::GetBlockOccupieState(int n1, int n2, int n3) {
  int iVar1;
  uint32_t uVar2;
  int *piVar3;

  piVar3 = (decltype(piVar3))(uintptr_t)(*(int **)(uintptr_t)(iRam00a578d0 + 0xa57884));
  if ((*piVar3 == 0) || (iVar1 = stub_WorldManager_IsRentServerHost(), iVar1 == 0)) {
    if (**(int **)(uintptr_t)(iRam00a578d4 + 0xa5789c) == 0) {
      return 0;
    }
    piVar3 = (decltype(piVar3))(uintptr_t)(*(int **)(uintptr_t)(**(int **)(uintptr_t)(iRam00a578d4 + 0xa5789c) + 0x90));
  }
  else {
    piVar3 = (decltype(piVar3))(uintptr_t)((int *)(uintptr_t)((WorldManager*)(uintptr_t)(*piVar3))->getWorld((int)(0)));
  }
  if (piVar3 == (int *)(uintptr_t)0x0) {
    return 0;
  }
  ((FnPtr_t)(*(void **)(uintptr_t)(*piVar3 + 0x40)))();
  uVar2 = stub_BlockBed_IsBedOccupied();
  return uVar2;
}

// ---- IsBedCanBeBind @ 00a578d8  (_ZN13AIFunctionMgr14IsBedCanBeBindEiii)
uint32_t AIFunctionMgr::IsBedCanBeBind(int n1, int n2, int n3) {
  int iVar1;
  int *piVar2;
  int64_t lVar3;
  uint32_t uStack_24;
  uint32_t uStack_20;
  uint32_t uStack_1c;

  piVar2 = (decltype(piVar2))(uintptr_t)(*(int **)(uintptr_t)(iRam00a579c0 + 0xa578e4));
  if ((*piVar2 == 0) || (iVar1 = stub_WorldManager_IsRentServerHost(), iVar1 == 0)) {
    if (**(int **)(uintptr_t)(iRam00a579c4 + 0xa57900) == 0) {
      return 0;
    }
    piVar2 = (decltype(piVar2))(uintptr_t)(*(int **)(uintptr_t)(**(int **)(uintptr_t)(iRam00a579c4 + 0xa57900) + 0x90));
  }
  else {
    piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)((WorldManager*)(uintptr_t)(*piVar2))->getWorld((int)(0)));
  }
  if (piVar2 != (int *)(uintptr_t)0x0) {
    uStack_24 = n1;
    uStack_20 = n2;
    uStack_1c = n3;
    iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 0x30)))(piVar2,&uStack_24));
    if (iVar1 != 0) {
      iVar1 = *(int *)(uintptr_t)(iVar1 + 8);
      if ((((((iVar1 + iRam00a579c8 != 0) && (2 < (uint)(iVar1 + iRam00a579cc))) &&
            (iVar1 + iRam00a579d0 != 0)) &&
           ((iVar1 + iRam00a579d4 != 0 && (iVar1 + iRam00a579d8 != 0)))) &&
          ((iVar1 + iRam00a579dc != 0 &&
           ((iVar1 + iRam00a579e0 != 0 && (iVar1 + iRam00a579e4 != 0)))))) &&
         (iVar1 + iRam00a579e8 != 0 && iVar1 + iRam00a579ec != 0)) {
        return 0;
      }
      ((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 0x40)))(piVar2,&uStack_24);
      iVar1 = stub_BlockBed_IsBedOccupied();
      if ((iVar1 == 0) && (lVar3 = stub_BlockBed_getBindActor(piVar2, &uStack_24), lVar3 == 0)) {
        return 1;
      }
    }
  }
  return 0;
}

// ---- canSeeInAICache @ 00a579f0  (_ZN13AIFunctionMgr15canSeeInAICacheEP11ClientActorx)
uint32_t AIFunctionMgr::canSeeInAICache(uintptr_t p1, int64_t v2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v3 = 0;
  int iVar1;
  int iVar2;
  uint32_t uVar3;
  uint64_t uVar4;

  if (((__b_p1 != 0) &&
      (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a57a3c + 0xa57a04), *(uint32_t *)(uintptr_t)(iRam00a57a40 + 0xa57a06), 0), iVar1 != 0)) &&
     (*(int **)(uintptr_t)(iVar1 + 0x90) != (int *)(uintptr_t)0x0)) {
    uVar4 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(**(int **)(uintptr_t)(iVar1 + 0x90) + 0xa8)))());
    iVar2 = stub_ClientActorMgr_findActorByWID((int)(uintptr_t)uVar4, (int)((uint64_t)uVar4 >> 0x20), v2, v3);
    if (iVar2 != 0) {
      uVar3 = stub_ActorVision_canSeeInAICache(*(uint32_t *)(uintptr_t)(iVar1 + 0xac));
      return uVar3;
    }
  }
  return 0;
}

// ---- GetNearestBlockPos @ 00a57a44  (_ZN13AIFunctionMgr18GetNearestBlockPosEP11ClientActoriiRiS2_S2_)
uint32_t AIFunctionMgr::GetNearestBlockPos(uintptr_t p1, int n2, int n3, uintptr_t p4, uintptr_t p5, uintptr_t p6) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p4 = (uintptr_t)p4;
  uintptr_t __b_p5 = (uintptr_t)p5;
  uintptr_t __b_p6 = (uintptr_t)p6;
  uint32_t uVar1;

  if (__b_p1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = stub_ClientActor_findNearestBlock_2(__b_p1, __b_p4, __b_p5, __b_p6, n2, n3);
  }
  return uVar1;
}

// ---- GenRandomIntAi @ 00a57a64  (_ZN13AIFunctionMgr14GenRandomIntAiEi)
void AIFunctionMgr::GenRandomIntAi(int n1) {
  GenRandomInt(n1);
  return;
}

// ---- GetNearestPlayerPos @ 00a57a70  (_ZN13AIFunctionMgr19GetNearestPlayerPosEP11ClientActorRxiRiS3_S3_)
uint32_t AIFunctionMgr::GetNearestPlayerPos(uintptr_t p1, uintptr_t p2, int n3, uintptr_t p4, uintptr_t p5, uintptr_t p6) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p4 = (uintptr_t)p4;
  uintptr_t __b_p5 = (uintptr_t)p5;
  uintptr_t __b_p6 = (uintptr_t)p6;
  uint32_t uVar1;
  uint32_t uVar2;
  int iVar3;
  uint32_t *puVar4;
  int iVar5;

  if (__b_p1 != 0) {
    uVar1 = ((ClientActor*)(uintptr_t)(__b_p1))->getActorMgr();
    uVar2 = stub_ClientActor_getPosition(__b_p1);
    iVar3 = ((ClientActorMgr*)(uintptr_t)(uVar1))->selectNearPlayer((uintptr_t)(uVar2),(int)(n3 * 100),(uintptr_t)(0),(uintptr_t)(0));
    if (iVar3 != 0) {
      uVar1 = *(uint32_t *)(uintptr_t)(iVar3 + 0xe4);
      __fldd((uintptr_t)__b_p2, 0) = *(uint32_t *)(uintptr_t)(iVar3 + 0xe0);
      __fldd((uintptr_t)__b_p2, (1) * 4) = uVar1;
      puVar4 = (decltype(puVar4))(uintptr_t)((uint32_t *)(uintptr_t)stub_ClientActor_getPosition());
      uVar1 = __idiv(*puVar4, 100);
      __fldd((uintptr_t)__b_p4, 0) = uVar1;
      iVar5 = stub_ClientActor_getPosition(iVar3);
      uVar1 = __idiv(*(uint32_t *)(uintptr_t)(iVar5 + 4), 100);
      __fldd((uintptr_t)__b_p5, 0) = uVar1;
      iVar3 = stub_ClientActor_getPosition(iVar3);
      uVar1 = __idiv(*(uint32_t *)(uintptr_t)(iVar3 + 8), 100);
      __fldd((uintptr_t)__b_p6, 0) = uVar1;
      return 1;
    }
  }
  return 0;
}

// ---- GetNearBlockPosByType @ 00a57af0  (_ZN13AIFunctionMgr21GetNearBlockPosByTypeEP11ClientActoriRiS2_S2_b)
uint AIFunctionMgr::GetNearBlockPosByType(uintptr_t p1, int n2, uintptr_t p3, uintptr_t p4, uintptr_t p5, bool b6) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  uintptr_t __b_p5 = (uintptr_t)p5;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint32_t uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint64_t uVar16;
  uint32_t uStack_98;
  int iStack_84;
  uint uStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_48;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  if (__b_p1 == 0) {
    return 0;
  }
  piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_ClientActor_getPosition(__b_p1));
  iVar10 = *piVar1;
  iVar2 = __idiv(iVar10, 100);
  iVar11 = piVar1[1];
  iVar2 = iVar2 + (((iVar10 + iVar2 * -100 )>> 0x1f));
  iVar10 = __idiv(iVar11, 100);
  iVar9 = piVar1[2];
  iVar10 = iVar10 + (((iVar11 + iVar10 * -100 )>> 0x1f));
  iVar11 = __idiv(iVar9, 100);
  iVar11 = iVar11 + (((iVar9 + iVar11 * -100 )>> 0x1f));
  piVar1 = (decltype(piVar1))(uintptr_t)(*(int **)(uintptr_t)(__b_p1 + 0x90));
  if (piVar1 != (int *)(uintptr_t)0x0) {
    iVar9 = GetSearchRange();
    iVar7 = iVar11 - iVar9;
    if (iVar7 <= iVar11 + iVar9) {
      iStack_48 = iVar11 - iVar7;
      iStack_70 = 0;
      iStack_74 = 0;
      iStack_78 = 0;
      uStack_98 = 0;
      iVar8 = iVar2 - iVar9;
      uStack_7c = 0;
      iVar3 = iVar10 + iVar9;
      do {
        if (iVar8 <= iVar2 + iVar9) {
          iStack_84 = iVar2 - iVar8;
          iVar15 = iVar8;
          do {
            if (iVar10 - iVar9 <= iVar3) {
              iVar12 = iVar10 - iVar9;
              iVar14 = iVar9;
LAB_00a57c4c:
              do {
                iStack_34 = iVar15;
                iStack_30 = iVar12;
                iStack_2c = iVar7;
                iVar4 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar1 + 0x30)))(piVar1,&iStack_34));
                if (iVar4 != 0) {
                  uVar13 = *(uint *)(uintptr_t)(iVar4 + 8);
                  if (n2 == 3) {
                    if ((((((uVar13 + iRam00a57e60 == 0) || (uVar13 + iRam00a57e64 < 3)) ||
                          (uVar13 + iRam00a57e68 == 0)) ||
                         (((uVar13 + iRam00a57e6c == 0 || (uVar13 + iRam00a57e70 == 0)) ||
                          ((uVar13 + iRam00a57e74 == 0 ||
                           ((uVar13 + iRam00a57e78 == 0 || (uVar13 + iRam00a57e7c == 0)))))))) ||
                        (uVar13 + iRam00a57e80 == 0)) || (uVar13 + iRam00a57e84 == 0)) {
                      iStack_34 = iVar15;
                      iStack_30 = iVar12;
                      iStack_2c = iVar7;
                      uVar16 = __db((double)__asf(uStack_98));
                      iVar4 = __aeabi_dcmplt((int)(uintptr_t)uVar16, (int)((uint64_t)uVar16 >> 0x20),
                                             uRam00a57e58,uRam00a57e5c);
                      if (iVar4 == 0) {
                        __fb((float)(int32_t)__w32(iVar14 * iVar14 + iStack_84 * iStack_84 + iStack_48 * iStack_48))
                        ;
                        uVar6 = stub_func_0x00642544();
                        iVar4 = (__asf(uVar6) < __asf(uStack_98));
                        if (iVar4 == 0) goto LAB_00a57c3a;
                      }
                      uVar5 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar1 + 0x40)))(piVar1,&iStack_34));
                      uVar5 = uVar5 & 4;
                      if ((b6 == '\0') ||
                         (iVar4 = IsBedCanBeBind(iVar15, iVar12, iVar7), iVar4 != 0)) {
joined_r0x00a57dde:
                        if (uVar5 == 0) goto LAB_00a57d02;
                      }
                    }
                  }
                  else if (n2 == 4) {
                    iStack_34 = iVar15;
                    iStack_30 = iVar12;
                    iStack_2c = iVar7;
                    uVar16 = __db((double)__asf(uStack_98));
                    iVar4 = __aeabi_dcmplt((int)(uintptr_t)uVar16, (int)((uint64_t)uVar16 >> 0x20),uRam00a57e58
                                           ,uRam00a57e5c);
                    if (iVar4 == 0) {
                      __fb((float)(int32_t)__w32((iVar10 - iVar12) * (iVar10 - iVar12) +
                                  (iVar2 - iVar15) * (iVar2 - iVar15) +
                                  (iVar11 - iVar7) * (iVar11 - iVar7)));
                      uVar6 = stub_func_0x00642544();
                      iVar4 = (__asf(uVar6) < __asf(uStack_98));
                      if (iVar4 == 0) goto LAB_00a57c3a;
                    }
                    if ((((uVar13 & 0xfffffffd) == uRam00a57e88) ||
                        ((uVar13 + iRam00a57e8c & 0xfffffffd) == 0)) ||
                       ((uVar13 + iRam00a57e90 & 0xfffffffd) == 0)) {
                      ((FnPtr_t)(*(void **)(uintptr_t)(**(int **)(uintptr_t)(__b_p1 + 0x90) + 0x40)))
                                (*(int **)(uintptr_t)(__b_p1 + 0x90),&iStack_34);
                      if (b6 != '\0') {
                        uVar5 = stub_BlockBed_IsBedOccupied();
                        goto joined_r0x00a57dde;
                      }
LAB_00a57d02:
                      iStack_74 = iStack_34;
                      iStack_78 = iStack_30;
                      iStack_70 = iStack_2c;
                      iVar12 = iVar12 + 1;
                      __fb((float)(int32_t)__w32((iVar2 - iStack_34) * (iVar2 - iStack_34) +
                                  (iVar10 - iStack_30) * (iVar10 - iStack_30) +
                                  (iVar11 - iStack_2c) * (iVar11 - iStack_2c)));
                      uStack_98 = stub_func_0x00642544();
                      iVar14 = iVar14 + -1;
                      uStack_7c = uVar13;
                      if (iVar3 < iVar12) break;
                      goto LAB_00a57c4c;
                    }
                  }
                }
LAB_00a57c3a:
                iVar12 = iVar12 + 1;
                iVar14 = iVar14 + -1;
              } while (iVar12 <= iVar3);
            }
            iVar15 = iVar15 + 1;
            iStack_84 = iStack_84 + -1;
          } while (iVar15 <= iVar2 + iVar9);
        }
        iVar7 = iVar7 + 1;
        iStack_48 = iStack_48 + -1;
      } while (iVar7 <= iVar11 + iVar9);
      goto LAB_00a57d72;
    }
  }
  iStack_70 = 0;
  iStack_78 = 0;
  iStack_74 = 0;
  uStack_7c = 0;
LAB_00a57d72:
  __fldd((uintptr_t)__b_p3, 0) = iStack_74;
  __fldd((uintptr_t)__b_p4, 0) = iStack_78;
  __fldd((uintptr_t)__b_p5, 0) = iStack_70;
  return uStack_7c;
}

// ---- GetRandStrollPos @ 00a57e98  (_ZN13AIFunctionMgr16GetRandStrollPosEP11ClientActorRiS2_S2_iiiii)
void AIFunctionMgr::GetRandStrollPos(uintptr_t p1, uintptr_t p2, uintptr_t p3, uintptr_t p4, int n5, int n6, int n7, int n8, int n9) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  uint32_t uStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;

  if (__b_p1 != 0) {
    iStack_38 = 0;
    uVar1 = stub_ScriptVM_game();
    stub_ScriptVM_callFunction(uVar1, iRam00a57f58 + 0xa57ebc, iRam00a57f5c + 0xa57ebe, iRam00a57f60 + 0xa57ec0, &iStack_38);
    if (n8 != 0) {
      iStack_38 = n8;
    }
    iStack_34 = 0;
    uVar1 = stub_ScriptVM_game();
    stub_ScriptVM_callFunction(uVar1, iRam00a57f64 + 0xa57ee0, iRam00a57f68 + 0xa57ee2, iRam00a57f6c + 0xa57ee4, &iStack_34);
    if (n9 != 0) {
      iStack_34 = n9;
    }
    iStack_24 = n5 * 100;
    iStack_20 = n6 * 100;
    iStack_30 = 0;
    iStack_1c = n7 * 100;
    uStack_2c = 0;
    iStack_28 = 0;
    stub_ActorLocoMotion_findRandTargetBlockTowards(*(uint32_t *)(uintptr_t)(__b_p1 + 0xa8), &iStack_30, iStack_38, iStack_34, &iStack_24);
    uVar1 = __idiv(uStack_2c, 100);
    uVar2 = __idiv(iStack_28 + -0x32, 100);
    uVar3 = __idiv(iStack_30 + -0x32, 100);
    __fldd((uintptr_t)__b_p2, 0) = uVar3;
    __fldd((uintptr_t)__b_p3, 0) = uVar1;
    __fldd((uintptr_t)__b_p4, 0) = uVar2;
  }
  return;
}

// ---- GetRandStrollPosBySelf @ 00a57f70  (_ZN13AIFunctionMgr22GetRandStrollPosBySelfEP11ClientActorRiS2_S2_ii)
void AIFunctionMgr::GetRandStrollPosBySelf(uintptr_t p1, uintptr_t p2, uintptr_t p3, uintptr_t p4, int n5, int n6) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  uint32_t uStack_20;
  int iStack_1c;

  if (__b_p1 != 0) {
    iStack_2c = 0;
    uVar1 = stub_ScriptVM_game();
    stub_ScriptVM_callFunction(uVar1, iRam00a58020 + 0xa57f98, iRam00a58024 + 0xa57f9a, iRam00a58028 + 0xa57f9c, &iStack_2c);
    if (n5 != 0) {
      iStack_2c = n5;
    }
    iStack_28 = 0;
    uVar1 = stub_ScriptVM_game();
    stub_ScriptVM_callFunction(uVar1, iRam00a5802c + 0xa57fbc, iRam00a58030 + 0xa57fbe, iRam00a58034 + 0xa57fc0, &iStack_28);
    if (n6 != 0) {
      iStack_28 = n6;
    }
    iStack_24 = 0;
    uStack_20 = 0;
    iStack_1c = 0;
    stub_ActorLocoMotion_findRandTargetBlock(*(uint32_t *)(uintptr_t)(__b_p1 + 0xa8), &iStack_24, iStack_2c, iStack_28, 0, 10);
    uVar1 = __idiv(uStack_20, 100);
    uVar2 = __idiv(iStack_1c + -0x32, 100);
    uVar3 = __idiv(iStack_24 + -0x32, 100);
    __fldd((uintptr_t)__b_p2, 0) = uVar3;
    __fldd((uintptr_t)__b_p3, 0) = uVar1;
    __fldd((uintptr_t)__b_p4, 0) = uVar2;
  }
  return;
}

// ---- GetAttackTarget @ 00a58038  (_ZN13AIFunctionMgr15GetAttackTargetEP11ClientActor)
uint64_t AIFunctionMgr::GetAttackTarget(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;

  if (((__b_p1 == 0) || (iVar1 = ((ClientActor*)(uintptr_t)(__b_p1))->getBeHurtTarget(), iVar1 == 0)) ||
     (iVar1 = ((ClientActor*)(uintptr_t)(__b_p1))->getBeHurtTarget(), iVar1 == 0)) {
    uVar2 = 0;
    uVar3 = 0;
  }
  else {
    uVar3 = *(uint32_t *)(uintptr_t)(iVar1 + 0xe4);
    uVar2 = *(uint32_t *)(uintptr_t)(iVar1 + 0xe0);
  }
  return CONCAT44(uVar3, uVar2);
}

// ---- GetSurvivableStorePosInRange @ 00a58064  (_ZN13AIFunctionMgr28GetSurvivableStorePosInRangeEP11ClientActoriiiiiRiS2_S2_)
uint AIFunctionMgr::GetSurvivableStorePosInRange(uintptr_t p1, int n2, int n3, int n4, int n5, int n6, uintptr_t p7, uintptr_t p8, uintptr_t p9) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p7 = (uintptr_t)p7;
  uintptr_t __b_p8 = (uintptr_t)p8;
  uintptr_t __b_p9 = (uintptr_t)p9;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iStack_44;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  if (__b_p1 != 0) {
    piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_ClientActor_getPosition(__b_p1));
    iVar10 = *piVar1;
    iVar2 = __idiv(iVar10, 100);
    iVar9 = piVar1[1];
    iVar3 = __idiv(iVar9, 100);
    iVar12 = piVar1[2];
    iVar4 = __idiv(iVar12, 100);
    piVar1 = (decltype(piVar1))(uintptr_t)(*(int **)(uintptr_t)(__b_p1 + 0x90));
    if (piVar1 != (int *)(uintptr_t)0x0) {
      iVar4 = iVar4 + (((iVar12 + iVar4 * -100 )>> 0x1f));
      iVar3 = iVar3 + (((iVar3 * -100 + iVar9 )>> 0x1f));
      iVar2 = iVar2 + (((iVar10 + iVar2 * -100 )>> 0x1f));
      if (n2 == 1) {
        iVar4 = n6;
        iVar3 = n5;
        iVar2 = n4;
      }
      iVar9 = iVar4 - n3;
      if (iVar9 <= iVar4 + n3) {
        iStack_44 = 0;
        iVar10 = iVar2 - n3;
joined_r0x00a58132:
        while (iVar12 = iVar3 - n3, n3 + iVar2 < iVar10) {
          iVar9 = iVar9 + 1;
          iVar10 = iVar2 - n3;
          if (iVar4 + n3 < iVar9) {
(((uint)((iStack_44 >> 0x1f) - iStack_44) )>> 0x1f);
          }
        }
joined_r0x00a5813e:
        do {
          if (iVar3 + n3 < iVar12) goto LAB_00a58216;
          iStack_34 = iVar10;
          iStack_30 = iVar12;
          iStack_2c = iVar9;
          iVar5 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar1 + 0x34)))(piVar1,&iStack_34));
          if ((iVar5 != 0) &&
             (iStack_34 = iVar10, iStack_30 = iVar12, iStack_2c = iVar9,
             iVar5 = ((FnPtr_t)(*(void **)(uintptr_t)(*piVar1 + 0x30)))(piVar1,&iStack_34),
             *(int *)(uintptr_t)(iVar5 + 8) == iRam00a58258)) {
            piVar6 = (decltype(piVar6))(uintptr_t)((int *)(uintptr_t)((FnPtr_t)(*(void **)(uintptr_t)(**(int **)(uintptr_t)(__b_p1 + 0x90) + 0xa4)))());
            iStack_34 = iVar10;
            iStack_30 = iVar12;
            iStack_2c = iVar9;
            piVar6 = (decltype(piVar6))(uintptr_t)((int *)(uintptr_t)((FnPtr_t)(*(void **)(uintptr_t)(*piVar6 + 0x14)))(piVar6,&iStack_34));
            if ((piVar6 != (int *)(uintptr_t)0x0) && (iVar5 = ((FnPtr_t)(*(void **)(uintptr_t)(*piVar6 + 0x28)))(), 0 < iVar5)) {
              uVar11 = 0;
              iVar13 = 0;
              iVar5 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar6 + 0x28)))(piVar6));
              if (iVar5 != 0) {
                do {
                  iVar5 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar6 + 8)))(piVar6,uVar11 + iRam00a5825c));
                  if ((iVar5 != 0) &&
                     ((iVar7 = stub_BackPackGrid_isEmpty(), iVar7 != 0 ||
                      (iVar5 = ((BackPackGrid*)(uintptr_t)(iVar5))->getNum(), iVar5 < 1)))) {
                    iVar13 = iVar13 + 1;
                  }
                  uVar11 = uVar11 + 1;
                  uVar8 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar6 + 0x28)))(piVar6));
                } while (uVar11 < uVar8);
              }
              if (iStack_44 < iVar13) {
                __fldd((uintptr_t)__b_p7, 0) = iVar10;
                __fldd((uintptr_t)__b_p8, 0) = iVar12;
                __fldd((uintptr_t)__b_p9, 0) = iVar9;
                iVar12 = iVar12 + 1;
                iStack_44 = iVar13;
                goto joined_r0x00a5813e;
              }
            }
          }
          iVar12 = iVar12 + 1;
        } while(true);
      }
    }
  }
  return 0;
LAB_00a58216:
  iVar10 = iVar10 + 1;
  goto joined_r0x00a58132;
  return 0;
}

// ---- getBedBindPos @ 00a58260  (_ZN13AIFunctionMgr13getBedBindPosEP11ClientActorRiS2_S2_)
void AIFunctionMgr::getBedBindPos(uintptr_t p1, uintptr_t p2, uintptr_t p3, uintptr_t p4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uVar4;

  if (__b_p1 != 0) {
    iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a582ac + 0xa58274), *(uint32_t *)(uintptr_t)(iRam00a582a8 + 0xa58276), 0, __b_p3);
    if (iVar1 == 0) {
      uVar3 = 0;
      uVar2 = 0;
      uVar4 = 0xffffffff;
    }
    else {
      uVar2 = *(uint32_t *)(uintptr_t)(iVar1 + 0x2d8);
      uVar4 = *(uint32_t *)(uintptr_t)(iVar1 + 0x2dc);
      uVar3 = *(uint32_t *)(uintptr_t)(iVar1 + 0x2e0);
    }
    __fldd((uintptr_t)__b_p2, 0) = uVar2;
    __fldd((uintptr_t)__b_p3, 0) = uVar4;
    __fldd((uintptr_t)__b_p4, 0) = uVar3;
  }
  return;
}

// ---- IsDefection @ 00a582b0  (_ZN13AIFunctionMgr11IsDefectionEP11ClientActor)
uint8_t AIFunctionMgr::IsDefection(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  uint8_t uVar1;
  int iVar2;

  if (__b_p1 == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a582e0 + 0xa582c2), *(uint32_t *)(uintptr_t)(iRam00a582dc + 0xa582c4), 0, v3);
    uVar1 = 0;
    if (iVar2 != 0) {
      uVar1 = *(uint8_t *)(uintptr_t)(iVar2 + iRam00a582e4);
    }
  }
  return (uint8_t)(uVar1);
}

// ---- SetIsDefection @ 00a582e8  (_ZN13AIFunctionMgr14SetIsDefectionEP11ClientActorb)
void AIFunctionMgr::SetIsDefection(uintptr_t p1, bool b2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;

  if ((__b_p1 != 0) &&
     (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a58314 + 0xa582fc), *(uint32_t *)(uintptr_t)(iRam00a58310 + 0xa582fe), 0), iVar1 != 0)) {
    ((ActorVillager*)(uintptr_t)(iVar1))->setIsTraitor((bool)(b2));
  }
  return;
}

// ---- IsBindWithPoint @ 00a58318  (_ZN13AIFunctionMgr15IsBindWithPointEP11ClientActor17AI_BINDPOINT_TYPEiii)
bool AIFunctionMgr::IsBindWithPoint(uintptr_t p1, uintptr_t v2, int n3, int n4, int n5) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_v2 = (uintptr_t)v2;
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  int *piStack_30;
  int iStack_2c;
  int iStack_28;
  int *piStack_24;
  int iStack_20;
  int iStack_1c;

  iVar4 = iRam00a584c4 + 0xa58326;
  if (__b_p1 == 0) {
    return false;
  }
  iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iVar4 + iRam00a584c8), *(uint32_t *)(uintptr_t)(iVar4 + iRam00a584cc), 0, *(uint32_t *)(uintptr_t)(iVar4 + iRam00a584c8), *(uint32_t *)(uintptr_t)(iVar4 + iRam00a584cc));
  if (iVar1 == 0) {
    return false;
  }
  iStack_2c = n4;
  iStack_28 = n5;
  piStack_30 = (decltype(piStack_30))(uintptr_t)(n3);
  if (__b_v2 == 1) {
    if (**(int **)(uintptr_t)(iVar4 + iRam00a584d0) != 0) {
      iStack_20 = n4;
      iStack_1c = n5;
      piStack_24 = (decltype(piStack_24))(uintptr_t)(n3);
      iVar4 = ((WorldManager*)(uintptr_t)(**(int **)(uintptr_t)(iVar4 + iRam00a584d0)))->isExistFlag((int)(*(uint32_t *)(uintptr_t)(iVar1 + 0x240)),(uintptr_t)(&piStack_24),(int)(0));
      if (iVar4 != 0) {
        if ((piStack_30 == *(int **)(uintptr_t)(iVar1 + 0x2e4)) && (*(int *)(uintptr_t)(iVar1 + 0x2e8) == iStack_2c)) {
          return iStack_28 == *(int *)(uintptr_t)(iVar1 + 0x2ec);
        }
      }
    }
  }
  else if (__b_v2 == 2) {
    piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)((FnPtr_t)(*(void **)(uintptr_t)(**(int **)(uintptr_t)(iVar1 + 0x90) + 0xa4)))());
    iVar3 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 0x14)))(piVar2,&piStack_30));
    if ((iVar3 != 0) &&
       (iVar4 = __dynamic_cast(iVar3, *(uint32_t *)(uintptr_t)(iVar4 + iRam00a584d4), *(uint32_t *)(uintptr_t)(iVar4 + iRam00a584d8), 0, *(uint32_t *)(uintptr_t)(iVar4 + iRam00a584d4), *(uint32_t *)(uintptr_t)(iVar4 + iRam00a584d8)), iVar4 != 0)) {
      iVar3 = *(int *)(uintptr_t)(iVar4 + 0x54);
      if ((((0 < iVar3) || ((iVar3 == 0 && (*(int *)(uintptr_t)(iVar4 + 0x50) != 0)))) &&
          (*(int *)(uintptr_t)(iVar1 + 0xe0) == *(int *)(uintptr_t)(iVar4 + 0x50))) && (*(int *)(uintptr_t)(iVar1 + 0xe4) == iVar3))
      {
        if ((piStack_30 == *(int **)(uintptr_t)(iVar1 + 0x2d8)) && (*(int *)(uintptr_t)(iVar1 + 0x2dc) == iStack_2c)) {
          return *(int *)(uintptr_t)(iVar1 + 0x2e0) == iStack_28;
        }
      }
    }
  }
  else if ((__b_v2 == 3) && (**(int **)(uintptr_t)(iVar4 + iRam00a584d0) != 0)) {
    stub_WorldManager_getAllVillageTotems(&piStack_24, **(int **)(uintptr_t)(iVar4 + iRam00a584d0), *(uint32_t *)(uintptr_t)(iVar1 + 0x240));
    bVar5 = false;
    if ((((iStack_20 - (int)(uintptr_t)piStack_24 )>> 2)) * -0x55555555 == 0) {
      if (piStack_24 == (int *)(uintptr_t)0x0) {
        return false;
      }
    }
    else if (((int *)(uintptr_t)*piStack_24 == piStack_30) && (piStack_24[1] == iStack_2c)) {
      bVar5 = piStack_24[2] == iStack_28;
    }
    ::operator delete((void *)(uintptr_t)0);
    return bVar5;
  }
  return false;
}

// ---- getEscapePos @ 00a584e0  (_ZN13AIFunctionMgr12getEscapePosEP11ClientActorS1_iRiS2_S2_)
bool AIFunctionMgr::getEscapePos(uintptr_t p1, uintptr_t p2, int n3, uintptr_t p4, uintptr_t p5, uintptr_t p6) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p4 = (uintptr_t)p4;
  uintptr_t __b_p5 = (uintptr_t)p5;
  uintptr_t __b_p6 = (uintptr_t)p6;
  int iVar1;
  bool bVar2;
  int iVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  int iVar6;
  uint32_t uVar7;
  uint64_t uVar8;
  uint64_t uVar9;
  uint64_t uVar10;
  uint64_t uVar11;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  if (__b_p1 == 0) {
    __fldd((uintptr_t)__b_p4, 0) = 0;
    __fldd((uintptr_t)__b_p5, 0) = 0;
    __fldd((uintptr_t)__b_p6, 0) = 0;
    return false;
  }
  iStack_34 = 0;
  iStack_30 = 0;
  iStack_2c = 0;
  if (__b_p2 == 0) {
    iVar6 = 3;
    do {
      iVar3 = stub_ActorLocoMotion_findRandTargetBlock(*(uint32_t *)(uintptr_t)(__b_p1 + 0xa8), &iStack_34, n3, 1, 0, 10);
      if (iVar3 != 0) {
        uVar9 = __db((double)(int32_t)__w32(iStack_34));
        uVar10 = __db((double)(int32_t)__w32(iStack_30));
        uVar11 = __db((double)(int32_t)__w32(iStack_2c));
        uVar9 = stub_ClientActor_getSquareDistToPos(__b_p1, (int)((uint64_t)uVar11 >> 0x20), (int)(uintptr_t)uVar9, (int)((uint64_t)uVar9 >> 0x20), uVar10, uVar11);
        iVar3 = __aeabi_dcmpgt((int)(uintptr_t)uVar9, (int)((uint64_t)uVar9 >> 0x20),uRam00a58670,uRam00a58674)
        ;
        if (iVar3 != 0) goto LAB_00a585bc;
      }
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  else {
    iVar6 = 3;
    do {
      iVar3 = stub_ActorLocoMotion_findRandTargetBlock(*(uint32_t *)(uintptr_t)(__b_p2 + 0xa8), &iStack_34, n3, 1, 0, 10);
      if (iVar3 != 0) {
        uVar9 = __db((double)(int32_t)__w32(iStack_34));
        uVar10 = __db((double)(int32_t)__w32(iStack_30));
        uVar11 = __db((double)(int32_t)__w32(iStack_2c));
        uVar9 = stub_ClientActor_getSquareDistToPos(__b_p2, (int)((uint64_t)uVar11 >> 0x20), (int)(uintptr_t)uVar9, (int)((uint64_t)uVar9 >> 0x20), uVar10, uVar11);
        uVar10 = __db((double)(int32_t)__w32(iStack_34));
        uVar11 = __db((double)(int32_t)__w32(iStack_30));
        uVar8 = __db((double)(int32_t)__w32(iStack_2c));
        uVar10 = stub_ClientActor_getSquareDistToPos(__b_p1, (int)((uint64_t)uVar8 >> 0x20), (int)(uintptr_t)uVar10, (int)((uint64_t)uVar10 >> 0x20), uVar11, uVar8);
        iVar3 = __aeabi_dcmpgt((int)(uintptr_t)uVar9, (int)((uint64_t)uVar9 >> 0x20),(int)(uintptr_t)uVar10,
                               (int)((uint64_t)uVar10 >> 0x20));
        if (iVar3 != 0) goto LAB_00a585bc;
      }
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  bVar2 = false;
  uVar4 = 0;
  uVar5 = 0;
  uVar7 = 0;
LAB_00a5853e:
  __fldd((uintptr_t)__b_p4, 0) = uVar7;
  __fldd((uintptr_t)__b_p5, 0) = uVar5;
  __fldd((uintptr_t)__b_p6, 0) = uVar4;
  return bVar2;
LAB_00a585bc:
  iVar3 = iStack_30;
  iVar6 = iStack_34;
  uVar7 = __idiv(iStack_34, 100);
  uVar5 = __idiv(iVar3, 100);
  iVar1 = iStack_2c;
  uVar4 = __idiv(iStack_2c, 100);
  bVar2 = iVar1 != 0 || (iVar3 != 0 || iVar6 != 0);
  goto LAB_00a5853e;
  return 0;
}

// ---- isWalkOrRun @ 00a58678  (_ZN13AIFunctionMgr11isWalkOrRunEP11ClientActor)
int AIFunctionMgr::isWalkOrRun(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  int iVar3;

  if ((__b_p1 == 0) || (iVar3 = *(int *)(uintptr_t)(__b_p1 + 0x70), iVar3 == 0)) {
    iVar2 = -1;
  }
  else {
    iVar1 = stub_ActorBody_hasAnimPlaying(iVar3, 1);
    iVar2 = 1;
    if (iVar1 == 0) {
      iVar3 = stub_ActorBody_hasAnimPlaying(iVar3, 10);
      iVar2 = (uint)(iVar3 != 0) * 2;
    }
  }
  return iVar2;
}

// ---- showSkinByName @ 00a586ac  (_ZN13AIFunctionMgr14showSkinByNameEP11ClientActorPKc)
uint32_t AIFunctionMgr::showSkinByName(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  uint32_t uVar2;

  if ((__b_p1 == 0) ||
     (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a586e0 + 0xa586c0), *(uint32_t *)(uintptr_t)(iRam00a586dc + 0xa586c2), 0), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    stub_ClientMob_showSkin(iVar1, __b_p2, 1);
    uVar2 = 1;
  }
  return uVar2;
}

// ---- hideSkinByName @ 00a586e4  (_ZN13AIFunctionMgr14hideSkinByNameEP11ClientActorPKc)
uint32_t AIFunctionMgr::hideSkinByName(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  uint32_t uVar2;

  if ((__b_p1 == 0) ||
     (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a58718 + 0xa586f8), *(uint32_t *)(uintptr_t)(iRam00a58714 + 0xa586fa), 0), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    stub_ClientMob_showSkin(iVar1, __b_p2, 0);
    uVar2 = 1;
  }
  return uVar2;
}

// ---- rotateFaceToActor @ 00a5871c  (_ZN13AIFunctionMgr17rotateFaceToActorEP11ClientActorS1_)
bool AIFunctionMgr::rotateFaceToActor(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  bool bVar1;
  int *piVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint32_t uStack_34;
  uint8_t auStack_30 [4];
  uint32_t uStack_2c;
  uint32_t uStack_28;
  uint32_t uStack_24;

  bVar1 = __b_p2 != 0 && __b_p1 != 0;
  if (bVar1) {
    piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)stub_ClientActor_getPosition(__b_p1));
    iVar6 = *piVar2;
    iVar8 = piVar2[2];
    iVar7 = piVar2[1];
    piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)stub_ClientActor_getPosition(__b_p2));
    uVar3 = __fb((float)(int32_t)__w32(*piVar2 - iVar6));
    uVar4 = __fb((float)(int32_t)__w32(piVar2[1] - iVar7));
    uVar5 = __fb((float)(int32_t)__w32(piVar2[2] - iVar8));
    uStack_2c = uVar3;
    uStack_28 = uVar4;
    uStack_24 = uVar5;
    uVar3 = __fb(__asf(uVar3) * __asf(uVar3));
    uVar4 = __fb(__asf(uVar4) * __asf(uVar4));
    uVar3 = __fb(__asf(uVar3) + __asf(uVar4));
    uVar4 = __fb(__asf(uVar5) * __asf(uVar5));
    __fb(__asf(uVar3) + __asf(uVar4));
    uVar3 = stub_func_0x00642544();
    iVar6 = (__asf(uVar3) > __asf(uRam00a58814));
    if (iVar6 == 0) {
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
    }
    else {
      uVar3 = __fb(__asf(0x3f800000) / __asf(uVar3));
      uStack_2c = __fb(__asf(uVar3) * __asf(uStack_2c));
      uStack_28 = __fb(__asf(uVar3) * __asf(uStack_28));
      uStack_24 = __fb(__asf(uVar3) * __asf(uStack_24));
    }
    Direction2PitchYaw(&uStack_34, auStack_30, &uStack_2c);
    stub_ClientActor_setFaceYaw(__b_p1, uStack_34, 0);
  }
  return bVar1;
}

// ---- rotateBodyToActor @ 00a58818  (_ZN13AIFunctionMgr17rotateBodyToActorEP11ClientActorS1_)
bool AIFunctionMgr::rotateBodyToActor(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uint32_t uVar1;
  bool bVar2;
  int iVar3;

  bVar2 = __b_p2 != 0 && __b_p1 != 0;
  if (bVar2) {
    iVar3 = *(int *)(uintptr_t)(__b_p1 + 0x70);
    if (iVar3 == 0) {
      bVar2 = false;
    }
    else {
      uVar1 = stub_ClientActor_getPosition(__b_p2);
      stub_ActorBody_rotateBodyTo(iVar3, uVar1, 0);
    }
  }
  return bVar2;
}

// ---- playAnim @ 00a58848  (_ZN13AIFunctionMgr8playAnimEP11ClientActorib)
uint32_t AIFunctionMgr::playAnim(uintptr_t p1, int n2, bool b3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;

  if ((__b_p1 == 0) || (*(int *)(uintptr_t)(__b_p1 + 0x70) == 0)) {
    uVar2 = 0;
  }
  else {
    iVar1 = *(int *)(uintptr_t)(*(int *)(uintptr_t)(__b_p1 + 0x70) + 0x48);
    uVar2 = 0;
    if (iVar1 != 0) {
      stub_Model_playAnim(iVar1, n2, 0x3f800000, 0x3f800000, 0xffffffff);
      uVar2 = 1;
    }
  }
  return uVar2;
}

// ---- playAnimBySeqId @ 00a58878  (_ZN13AIFunctionMgr15playAnimBySeqIdEP11ClientActori)
uint32_t AIFunctionMgr::playAnimBySeqId(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v3 = 0;
  uint32_t uVar1;
  FnPtr_t pcVar2;

  if (__b_p1 == 0) {
    uVar1 = 0;
  }
  else {
    pcVar2 = (decltype(pcVar2))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(__fldd((uintptr_t)__b_p1, 0) + 0x168));
    uVar1 = (*pcVar2)(__b_p1,n2,__fldd((uintptr_t)__b_p1, 0),pcVar2,v3);
  }
  return uVar1;
}

// ---- setFlagBit @ 00a58890  (_ZN13AIFunctionMgr10setFlagBitEP11ClientActoribb)
uint AIFunctionMgr::setFlagBit(uintptr_t p1, int n2, bool b3, bool b4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint uVar2;

  if (__b_p1 == 0) {
    uVar2 = 0;
  }
  else {
    if (b3 == 0) {
      uVar2 = *(uint *)(uintptr_t)(__b_p1 + 0x9c) & ~(1 << (n2 & 0xff));
    }
    else {
      uVar2 = 1 << (n2 & 0xff) | *(uint *)(uintptr_t)(__b_p1 + 0x9c);
    }
    *(uint *)(uintptr_t)(__b_p1 + 0x9c) = (uint32_t)(uintptr_t)(uVar2);
    iVar1 = *(int *)(uintptr_t)(__b_p1 + 0x70);
    uVar2 = (iVar1 - (iVar1 + -1)) - (uint)(iVar1 == 0) & (uint)(uintptr_t)b4;
    if (uVar2 == 0) {
      uVar2 = 1;
    }
    else {
      stub_ActorBody_setCurAnim(iVar1, 0xffffffff, 0, iVar1 + -1, b3);
      stub_ActorBody_setCurAnim(*(uint32_t *)(uintptr_t)(__b_p1 + 0x70), 0xffffffff, 1);
    }
  }
  return uVar2;
}

// ---- clearFlagBit @ 00a588ec  (_ZN13AIFunctionMgr12clearFlagBitEP11ClientActor)
void AIFunctionMgr::clearFlagBit(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  if (__b_p1 != 0) {
    *(uint32_t *)(uintptr_t)(__b_p1 + 0x9c) = (uint32_t)(uintptr_t)(0);
  }
  return;
}

// ---- playAnimToTarget @ 00a588f8  (_ZN13AIFunctionMgr16playAnimToTargetEP11ClientActorS1_ib)
bool AIFunctionMgr::playAnimToTarget(uintptr_t p1, uintptr_t p2, int n3, bool b4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  bool bVar1;

  bVar1 = __b_p2 != 0 && __b_p1 != 0;
  if (bVar1) {
    ((ClientActor*)(uintptr_t)(__b_p1))->rotateBodyToActor((uintptr_t)(__b_p2));
    ((ClientActor *)__b_p1)->playAnim((int)(n3), (bool)(b4));
  }
  return bVar1;
}

// ---- playEffect @ 00a58938  (_ZN13AIFunctionMgr10playEffectEP11ClientActor16ACTORBODY_EFFECT)
void AIFunctionMgr::playEffect(uintptr_t p1, uintptr_t v2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_v2 = (uintptr_t)v2;
  uintptr_t v3 = 0;
  FnPtr_t pcVar1;

  if (__b_p1 != 0) {
    pcVar1 = (decltype(pcVar1))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(__fldd((uintptr_t)__b_p1, 0) + 0x148));
    (*pcVar1)(__b_p1,__b_v2,__fldd((uintptr_t)__b_p1, 0),pcVar1,v3);
  }
  return;
}

// ---- playEffect @ 00a5894c  (_ZN13AIFunctionMgr10playEffectEP11ClientActorPKcb)
void AIFunctionMgr::playEffect(uintptr_t p1, uintptr_t p2, bool b3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  if (__b_p1 != 0) {
    ((FnPtr_t)(*(void **)(uintptr_t)(__fldd((uintptr_t)__b_p1, 0) + 0x124)))(__b_p1,__b_p2,b3);
  }
  return;
}

// ---- stopEffect @ 00a58964  (_ZN13AIFunctionMgr10stopEffectEP11ClientActorPKcb)
void AIFunctionMgr::stopEffect(uintptr_t p1, uintptr_t p2, bool b3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  if (__b_p1 != 0) {
    ((FnPtr_t)(*(void **)(uintptr_t)(__fldd((uintptr_t)__b_p1, 0) + 0x128)))(__b_p1,__b_p2,b3);
  }
  return;
}

// ---- stopEffect @ 00a5897c  (_ZN13AIFunctionMgr10stopEffectEP11ClientActor16ACTORBODY_EFFECT)
void AIFunctionMgr::stopEffect(uintptr_t p1, uintptr_t v2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_v2 = (uintptr_t)v2;
  uintptr_t v3 = 0;
  FnPtr_t pcVar1;

  if (__b_p1 != 0) {
    pcVar1 = (decltype(pcVar1))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(__fldd((uintptr_t)__b_p1, 0) + 0x14c));
    (*pcVar1)(__b_p1,__b_v2,__fldd((uintptr_t)__b_p1, 0),pcVar1,v3);
  }
  return;
}

// ---- playSound @ 00a58990  (_ZN13AIFunctionMgr9playSoundEP11ClientActorPKcffi)
void AIFunctionMgr::playSound(uintptr_t p1, uintptr_t p2, float f3, float f4, int n5) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uint32_t __v_f3 = __fb(f3);
  uint32_t __v_f4 = __fb(f4);
  if (((__b_p2 != 0) && (__fldd((uintptr_t)__b_p2, 0) != '\0')) && (__b_p1 != 0)) {
    stub_ClientActor_playSound(__b_p1, __b_p2, __v_f3, __v_f4, n5);
  }
  return;
}

// ---- findNearestActor @ 00a589bc  (_ZN13AIFunctionMgr16findNearestActorEP11ClientActoriii)
uint64_t AIFunctionMgr::findNearestActor(uintptr_t p1, int n2, int n3, int n4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint8_t auStack_2c [4];
  uint8_t auStack_28 [4];
  int iStack_24;
  uint32_t uStack_20;
  uint32_t uStack_1c;

  uStack_20 = 0;
  uStack_1c = 0;
  if (__b_p1 == 0) {
    uStack_20 = 0;
    uStack_1c = 0;
  }
  else {
    stub_func_0x018722e4(&iStack_24, iRam00a58a48 + 0xa589d8, auStack_2c);
    ((ClientActor*)(uintptr_t)(__b_p1))->findNearestActor((uintptr_t)(&uStack_20),(int)(n3),(int)(n4),(int)(n2),(int)(uRam00a58a4c),(uint64_t)(0),(uint64_t)(&iStack_24),(bool)(0));
    if ((iStack_24 + -0xc != *(int *)(uintptr_t)(iRam00a58a50 + 0xa58a04)) &&
       (iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_24 + -4),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
      stub_func_0x01871148(iStack_24 + -0xc, auStack_28);
    }
  }
  return CONCAT44(uStack_1c, uStack_20);
}

// ---- findNearPlayer @ 00a58a58  (_ZN13AIFunctionMgr14findNearPlayerEP11ClientActori)
uint64_t AIFunctionMgr::findNearPlayer(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  uint32_t uVar2;
  int iVar3;

  if (__b_p1 != 0) {
    uVar1 = ((ClientActor*)(uintptr_t)(__b_p1))->getActorMgr();
    uVar2 = stub_ClientActor_getPosition(__b_p1);
    iVar3 = ((ClientActorMgr*)(uintptr_t)(uVar1))->selectNearPlayer((uintptr_t)(uVar2),(int)(n2),(uintptr_t)(0),(uintptr_t)(0));
    if (iVar3 != 0) {
      uVar2 = *(uint32_t *)(uintptr_t)(iVar3 + 0xe4);
      uVar1 = *(uint32_t *)(uintptr_t)(iVar3 + 0xe0);
      goto LAB_00a58a8a;
    }
  }
  uVar1 = 0;
  uVar2 = 0;
LAB_00a58a8a:
  return CONCAT44(uVar2, uVar1);
}

// ---- attackActor @ 00a58a94  (_ZN13AIFunctionMgr11attackActorEP11ClientActorS1_)
void AIFunctionMgr::attackActor(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int *piVar1;

  if ((__b_p1 != 0) &&
     (piVar1 = (int *)(uintptr_t)__dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a58ac8 + 0xa58aa8), *(uint32_t *)(uintptr_t)(iRam00a58ac4 + 0xa58aaa), 0),
     piVar1 != (int *)(uintptr_t)0x0)) {
    ((FnPtr_t)(*(void **)(uintptr_t)(*piVar1 + 0x2a8)))(piVar1,__b_p2);
  }
  return;
}

// ---- giveItem @ 00a58acc  (_ZN13AIFunctionMgr8giveItemEiiP11ClientActorS1_b)
int AIFunctionMgr::giveItem(int n1, int n2, uintptr_t p3, uintptr_t p4, bool b5) {
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint32_t uVar6;
  uint32_t uVar7;
  uint32_t uVar8;
  FnPtr_t pcVar9;
  uint32_t uVar10;
  uint32_t uVar11;
  int iVar12;
  uint8_t auStack_30 [4];
  int aiStack_2c [2];

  iVar12 = iRam00a58d70 + 0xa58aec;
  if ((__b_p3 != 0) && (__b_p4 != 0)) {
    iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(__fldd((uintptr_t)__b_p4, 0) + 0x140)))(__b_p4));
    if (iVar1 == 5) {
      uVar10 = *(uint32_t *)(uintptr_t)(iVar12 + iRam00a58d74);
      iVar1 = __dynamic_cast(__b_p4, uVar10, *(uint32_t *)(uintptr_t)(iVar12 + iRam00a58d7c), 0);
      if ((iVar1 != 0) && (iVar1 = stub_ClientPlayer_getBackPack(), iVar1 != 0)) {
        if (b5 == '\0') {
          iVar3 = (uintptr_t)(((ClientActor *)__b_p3)->getBags());
          if (iVar3 == 0) {
            return 0;
          }
          iVar5 = stub_PackContainer_getItemCount(iVar3, n1);
          if (iVar5 < n2) {
            return 0;
          }
          iVar5 = stub_PackContainer_getGridByItemID(iVar3, n1);
        }
        else {
          iVar3 = __dynamic_cast(__b_p3, uVar10, *(uint32_t *)(uintptr_t)(iVar12 + iRam00a58d78), 0);
          if (iVar3 == 0) {
            return 0;
          }
          piVar4 = (decltype(piVar4))(uintptr_t)(*(int **)(uintptr_t)(iVar3 + 0xb0));
          if (piVar4 == (int *)(uintptr_t)0x0) {
            return 0;
          }
          iVar5 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar4 + 0x48)))(piVar4,5));
        }
        if (iVar5 != 0) {
          uVar6 = ((BackPackGrid*)(uintptr_t)(iVar5))->getDuration();
          uVar7 = ((BackPackGrid*)(uintptr_t)(iVar5))->getNumEnchant();
          uVar8 = ((BackPackGrid*)(uintptr_t)(iVar5))->getEnchants();
          uVar11 = *(uint32_t *)(uintptr_t)(iVar5 + 0x28);
          stub_func_0x01871e10(aiStack_2c, iVar5 + 0x34);
          iVar3 = stub_BackPack_tryAddItem(iVar1, n1, n2, uVar6, uVar7, uVar8, uVar11, aiStack_2c[0])
          ;
          if ((aiStack_2c[0] + -0xc != *(int *)(uintptr_t)(iVar12 + iRam00a58d80)) &&
             (iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(aiStack_2c[0] + -4),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
            stub_func_0x01871148(aiStack_2c[0] + -0xc, auStack_30);
          }
          iVar1 = ((BackPackGrid*)(uintptr_t)(iVar5))->getNum();
          ((BackPackGrid*)(uintptr_t)(iVar5))->setNum((int)(iVar1 - iVar3));
          iVar1 = ((BackPackGrid*)(uintptr_t)(iVar5))->getNum();
          if (0 < iVar1) {
            return iVar3;
          }
          ((BackPackGrid*)(uintptr_t)(iVar5))->clear();
          if (b5 == '\0') {
            return iVar3;
          }
          iVar12 = __dynamic_cast(__b_p3, uVar10, *(uint32_t *)(uintptr_t)(iVar12 + iRam00a58d78), 0);
joined_r0x00a58bc8:
          if (iVar12 == 0) {
            return iVar3;
          }
          if (*(int *)(uintptr_t)(iVar12 + 0xb0) == 0) {
            return iVar3;
          }
          if (__fldd((uintptr_t)__b_p3, (0x1c) * 4) == 0) {
            return iVar3;
          }
          stub_LivingAttrib_applyEquips(*(int *)(uintptr_t)(iVar12 + 0xb0), __fldd((uintptr_t)__b_p3, (0x1c) * 4), 5);
          return iVar3;
        }
      }
    }
    else {
      piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)((ClientActor *)__b_p4)->getBags());
      if (piVar4 != (int *)(uintptr_t)0x0) {
        if (b5 == '\0') {
          iVar1 = (uintptr_t)(((ClientActor *)__b_p3)->getBags());
          if (iVar1 == 0) {
            return 0;
          }
          iVar3 = stub_PackContainer_getItemCount(iVar1, n1);
          if (iVar3 < n2) {
            return 0;
          }
          iVar1 = stub_PackContainer_getGridByItemID(iVar1, n1);
        }
        else {
          iVar1 = __dynamic_cast(__b_p3, *(uint32_t *)(uintptr_t)(iVar12 + iRam00a58d74), *(uint32_t *)(uintptr_t)(iVar12 + iRam00a58d78), 0);
          if (iVar1 == 0) {
            return 0;
          }
          piVar2 = (decltype(piVar2))(uintptr_t)(*(int **)(uintptr_t)(iVar1 + 0xb0));
          if (piVar2 == (int *)(uintptr_t)0x0) {
            return 0;
          }
          iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 0x48)))(piVar2,5));
        }
        if (iVar1 != 0) {
          pcVar9 = (decltype(pcVar9))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*piVar4 + 0x2c));
          uVar10 = ((BackPackGrid*)(uintptr_t)(iVar1))->getDuration();
          uVar6 = ((BackPackGrid*)(uintptr_t)(iVar1))->getNumEnchant();
          uVar7 = ((BackPackGrid*)(uintptr_t)(iVar1))->getEnchants();
          iVar3 = (*pcVar9)(piVar4,n1,n2,uVar10,uVar6,uVar7,*(uint32_t *)(uintptr_t)(iVar1 + 0x28),
                            *(uint32_t *)(uintptr_t)(iVar1 + 0x34));
          iVar5 = ((BackPackGrid*)(uintptr_t)(iVar1))->getNum();
          ((BackPackGrid*)(uintptr_t)(iVar1))->setNum((int)(iVar5 - iVar3));
          iVar5 = ((BackPackGrid*)(uintptr_t)(iVar1))->getNum();
          if (0 < iVar5) {
            return iVar3;
          }
          ((BackPackGrid*)(uintptr_t)(iVar1))->clear();
          if (b5 == '\0') {
            return iVar3;
          }
          iVar12 = __dynamic_cast(__b_p3, *(uint32_t *)(uintptr_t)(iVar12 + iRam00a58d74), *(uint32_t *)(uintptr_t)(iVar12 + iRam00a58d78), 0);
          goto joined_r0x00a58bc8;
        }
      }
    }
  }
  return 0;
}

// ---- giveAllItem @ 00a58d84  (_ZN13AIFunctionMgr11giveAllItemEP11ClientActorS1_)
uintptr_t AIFunctionMgr::giveAllItem(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  uint32_t uVar7;
  uint32_t uVar8;
  uint32_t uVar9;
  int iVar10;
  int iVar11;
  uint32_t uVar12;
  int iVar13;
  FnPtr_t pcVar14;
  uint uVar15;
  int iVar16;
  uint8_t auStack_30 [4];
  int aiStack_2c [2];

  iVar13 = iRam00a59040 + 0xa58d98;
  if ((__b_p1 != 0) && (__b_p2 != 0)) {
    iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(__fldd((uintptr_t)__b_p2, 0) + 0x140)))(__b_p2));
    if (iVar1 == 5) {
      iVar1 = __dynamic_cast(__b_p2, *(uint32_t *)(uintptr_t)(iVar13 + iRam00a59048), *(uint32_t *)(uintptr_t)(iVar13 + iRam00a5904c), 0);
      if (((iVar1 != 0) && (iVar1 = stub_ClientPlayer_getBackPack(), iVar1 != 0)) &&
         ((iVar3 = ((ClientActor *)__b_p1)->getBags(), iVar3 != 0 &&
          (iVar11 = *(int *)(uintptr_t)(iVar3 + 0xc), (((*(int *)(uintptr_t)(iVar3 + 0x10) - iVar11 )>> 2)) * 0x11111111 != 0)
          ))) {
        uVar15 = 0;
        do {
          iVar11 = iVar11 + uVar15 * 0x3c;
          iVar4 = ((BackPackGrid*)(uintptr_t)(iVar11))->isEmpty();
          if (iVar4 == 0) {
            uVar5 = ((BackPackGrid*)(uintptr_t)(iVar11))->getItemID();
            uVar6 = ((BackPackGrid*)(uintptr_t)(iVar11))->getNum();
            uVar7 = ((BackPackGrid*)(uintptr_t)(iVar11))->getDuration();
            uVar8 = ((BackPackGrid*)(uintptr_t)(iVar11))->getNumEnchant();
            uVar9 = ((BackPackGrid*)(uintptr_t)(iVar11))->getEnchants();
            uVar12 = *(uint32_t *)(uintptr_t)(iVar11 + 0x28);
            stub_func_0x01871e10(aiStack_2c, iVar11 + 0x34);
            iVar4 = stub_BackPack_tryAddItem(iVar1, uVar5, uVar6, uVar7, uVar8, uVar9, uVar12, aiStack_2c[0]);
            iVar16 = aiStack_2c[0] + -0xc;
            if ((iVar16 != *(int *)(uintptr_t)(iVar13 + iRam00a59044)) &&
               (iVar10 = __atomic_fetch_add((int32_t *)(uintptr_t)(aiStack_2c[0] + -4),-1,__ATOMIC_SEQ_CST), iVar10 < 1)) {
              stub_func_0x01871148(iVar16, auStack_30);
            }
            iVar16 = ((BackPackGrid*)(uintptr_t)(iVar11))->getNum();
            ((BackPackGrid*)(uintptr_t)(iVar11))->setNum((int)(iVar16 - iVar4));
            iVar4 = ((BackPackGrid*)(uintptr_t)(iVar11))->getNum();
            if (iVar4 < 1) {
              ((BackPackGrid*)(uintptr_t)(iVar11))->clear();
            }
          }
          iVar11 = *(int *)(uintptr_t)(iVar3 + 0xc);
          uVar15 = uVar15 + 1;
        } while (uVar15 < (uint)((((*(int *)(uintptr_t)(iVar3 + 0x10) - iVar11 )>> 2)) * -0x11111111));
      }
    }
    else {
      piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)((ClientActor *)__b_p2)->getBags());
      if (((piVar2 != (int *)(uintptr_t)0x0) && (iVar1 = ((ClientActor *)__b_p1)->getBags(), iVar1 != 0))
         && (iVar3 = *(int *)(uintptr_t)(iVar1 + 0xc), (((*(int *)(uintptr_t)(iVar1 + 0x10) - iVar3 )>> 2)) * 0x11111111 != 0)) {
        uVar15 = 0;
        do {
          iVar3 = iVar3 + uVar15 * 0x3c;
          iVar11 = ((BackPackGrid*)(uintptr_t)(iVar3))->isEmpty();
          if (iVar11 == 0) {
            pcVar14 = (decltype(pcVar14))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*piVar2 + 0x2c));
            uVar5 = ((BackPackGrid*)(uintptr_t)(iVar3))->getItemID();
            uVar6 = ((BackPackGrid*)(uintptr_t)(iVar3))->getNum();
            uVar7 = ((BackPackGrid*)(uintptr_t)(iVar3))->getDuration();
            uVar8 = ((BackPackGrid*)(uintptr_t)(iVar3))->getNumEnchant();
            uVar9 = ((BackPackGrid*)(uintptr_t)(iVar3))->getEnchants();
            uVar12 = *(uint32_t *)(uintptr_t)(iVar3 + 0x28);
            stub_func_0x01871e10(aiStack_2c, iVar3 + 0x34);
            iVar11 = (*pcVar14)(piVar2,uVar5,uVar6,uVar7,uVar8,uVar9,uVar12,aiStack_2c[0]);
            iVar4 = aiStack_2c[0] + -0xc;
            if ((iVar4 != *(int *)(uintptr_t)(iVar13 + iRam00a59044)) &&
               (iVar16 = __atomic_fetch_add((int32_t *)(uintptr_t)(aiStack_2c[0] + -4),-1,__ATOMIC_SEQ_CST), iVar16 < 1)) {
              stub_func_0x01871148(iVar4, auStack_30);
            }
            iVar4 = ((BackPackGrid*)(uintptr_t)(iVar3))->getNum();
            ((BackPackGrid*)(uintptr_t)(iVar3))->setNum((int)(iVar4 - iVar11));
            iVar11 = ((BackPackGrid*)(uintptr_t)(iVar3))->getNum();
            if (iVar11 < 1) {
              ((BackPackGrid*)(uintptr_t)(iVar3))->clear();
            }
          }
          iVar3 = *(int *)(uintptr_t)(iVar1 + 0xc);
          uVar15 = uVar15 + 1;
        } while (uVar15 < (uint)((((*(int *)(uintptr_t)(iVar1 + 0x10) - iVar3 )>> 2)) * -0x11111111));
      }
    }
  }
  return 0;
}

// ---- checkPutItem @ 00a59050  (_ZN13AIFunctionMgr12checkPutItemEP11ClientActorii)
int AIFunctionMgr::checkPutItem(uintptr_t p1, int n2, int n3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;

  if (((__b_p1 == 0) || (iVar1 = ((ClientActor *)__b_p1)->getBags(), iVar1 == 0)) ||
     (iVar1 = stub_PackContainer_checkPutItem(iVar1, n2, n3), iVar1 == 0)) {
    iVar1 = 0;
  }
  return iVar1;
}

// ---- pickItem @ 00a5907c  (_ZN13AIFunctionMgr8pickItemEP11ClientActorS1_)
void AIFunctionMgr::pickItem(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  int iVar2;
  uint32_t uVar3;

  if (__b_p1 != 0) {
    uVar3 = *(uint32_t *)(uintptr_t)(iRam00a590c4 + 0xa5908a);
    iVar1 = __dynamic_cast(__b_p1, uVar3, *(uint32_t *)(uintptr_t)(iRam00a590c8 + 0xa59092), 0);
    if (((__b_p2 != 0) &&
        (iVar2 = __dynamic_cast(__b_p2, uVar3, *(uint32_t *)(uintptr_t)(iRam00a590cc + 0xa590a8), 0),
        iVar2 != 0)) && (iVar1 != 0)) {
      stub_ClientMob_pickItem(iVar1, iVar2, 1);
    }
  }
  return;
}

// ---- discardItem @ 00a590d0  (_ZN13AIFunctionMgr11discardItemEP11ClientActorii)
void AIFunctionMgr::discardItem(uintptr_t p1, int n2, int n3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  uint32_t *puVar5;
  int iVar6;
  int iVar7;
  uint32_t uVar8;
  uint32_t uVar9;
  int iVar10;
  uint64_t uVar11;
  int iStack_88;
  uint32_t uStack_70;
  int iStack_6c;
  uint32_t uStack_68;
  uint8_t auStack_64 [52];
  int iStack_30;
  int iStack_2c;

  iVar10 = iRam00a59368 + 0xa590ea;
  if ((__b_p1 != 0) && (iVar1 = ((ClientActor *)__b_p1)->getBags(), iVar1 != 0)) {
    iStack_88 = n3;
    while (iVar2 = stub_PackContainer_getGridByItemID(iVar1, n2), iVar2 != 0) {
      iVar3 = stub_BackPackGrid_getNum();
      if (iStack_88 < iVar3) {
        iVar3 = iStack_88;
      }
      ((BackPackGrid*)(uintptr_t)(auStack_64))->setNum((int)(iVar3));
      uVar4 = ((ClientActor*)(uintptr_t)(__b_p1))->getActorMgr();
      puVar5 = (decltype(puVar5))(uintptr_t)((uint32_t *)(uintptr_t)stub_ClientActor_getPosition(__b_p1));
      uStack_70 = *puVar5;
      uStack_68 = puVar5[2];
      iStack_6c = puVar5[1] + 0x6e;
      iVar6 = stub_ClientActorMgr_spawnItem_2(uVar4, &uStack_70, auStack_64, 0);
      if (iVar6 == 0) {
LAB_00a592ae:
        iVar10 = *(int *)(uintptr_t)(iVar10 + iRam00a5936c);
        if ((iStack_2c + -0xc != iVar10) &&
           (iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_2c + -4),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
          stub_func_0x01871148(iStack_2c + -0xc, &uStack_70);
        }
        if (iStack_30 + -0xc == iVar10) {
          return;
        }
        iVar10 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_30 + -4),-1,__ATOMIC_SEQ_CST);
        if (iVar10 < 1) {
          stub_func_0x01871148(iStack_30 + -0xc, &uStack_70);
          return;
        }
        return;
      }
      *(uint32_t *)(uintptr_t)(iVar6 + 0x204) = 0x28;
      if (((int *)(uintptr_t)__fldd((uintptr_t)__b_p1, (0x24) * 4) != (int *)(uintptr_t)0x0) &&
         (iVar7 = ((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)__fldd((uintptr_t)__b_p1, (0x24) * 4) + 0x6c)))(), iVar7 != 0)) {
        *(uint32_t *)(uintptr_t)(iVar6 + 4) = 0x12c0;
      }
      iVar7 = *(int *)(uintptr_t)(iVar6 + 0xa8);
      stub_ActorLocoMotion_getLookDir(&uStack_70, __fldd((uintptr_t)__b_p1, (0x2a) * 4));
      uVar9 = uStack_68;
      iVar6 = iStack_6c;
      uVar8 = __fb(__asf(uStack_70) * __asf(uRam00a59370));
      uVar4 = uRam00a59370;
      *(uint32_t *)(uintptr_t)(iVar7 + 0x7c) = uVar8;
      uVar9 = __fb(__asf(uVar9) * __asf(uVar4));
      uVar4 = uRam00a59370;
      *(uint32_t *)(uintptr_t)(iVar7 + 0x84) = uVar9;
      uVar4 = __fb(__asf(iVar6) * __asf(uVar4));
      uVar4 = __fb(__asf(uVar4) + __asf(uRam00a59374));
      *(uint32_t *)(uintptr_t)(iVar7 + 0x80) = uVar4;
      uVar4 = GenRandomFloat();
      uVar4 = __fb(__asf(uVar4) + __asf(uVar4));
      uVar9 = GenRandomFloat();
      uVar9 = __fb(__asf(uVar9) * __asf(uRam00a59378));
      __fb(__asf(uVar9) * __asf(uRam00a5937c));
      uVar11 = __aeabi_f2d();
      stub_func_0x00642568();
      uVar9 = __aeabi_d2f();
      uVar9 = __fb(__asf(uVar4) * __asf(uVar9));
      uVar9 = __fb(__asf(*(uint32_t *)(uintptr_t)(iVar7 + 0x7c)) + __asf(uVar9));
      *(uint32_t *)(uintptr_t)(iVar7 + 0x7c) = uVar9;
      stub_func_0x0064255c((int)(uintptr_t)uVar11, (int)((uint64_t)uVar11 >> 0x20));
      uVar9 = __aeabi_d2f();
      uVar4 = __fb(__asf(uVar4) * __asf(uVar9));
      uVar4 = __fb(__asf(*(uint32_t *)(uintptr_t)(iVar7 + 0x84)) + __asf(uVar4));
      *(uint32_t *)(uintptr_t)(iVar7 + 0x84) = uVar4;
      uVar4 = GenRandomFloat();
      uVar9 = GenRandomFloat();
      uVar4 = __fb(__asf(uVar4) - __asf(uVar9));
      uVar4 = __fb(__asf(uVar4) * __asf(uRam00a59374));
      uVar4 = __fb(__asf(*(uint32_t *)(uintptr_t)(iVar7 + 0x80)) + __asf(uVar4));
      *(uint32_t *)(uintptr_t)(iVar7 + 0x80) = uVar4;
      iVar6 = ((BackPackGrid*)(uintptr_t)(iVar2))->getNum();
      ((BackPackGrid*)(uintptr_t)(iVar2))->setNum((int)(iVar6 - iVar3));
      iVar6 = ((BackPackGrid*)(uintptr_t)(iVar2))->getNum();
      if (iVar6 < 1) {
        ((BackPackGrid*)(uintptr_t)(iVar2))->clear();
      }
      iStack_88 = iStack_88 - iVar3;
      if (iStack_88 < 1) goto LAB_00a592ae;
      iVar2 = *(int *)(uintptr_t)(iVar10 + iRam00a5936c);
      iVar3 = iStack_2c + -0xc;
      if ((iVar3 != iVar2) && (iVar6 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_2c + -4),-1,__ATOMIC_SEQ_CST), iVar6 < 1)) {
        stub_func_0x01871148(iVar3, &uStack_70);
      }
      iVar3 = iStack_30 + -0xc;
      if ((iVar3 != iVar2) && (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_30 + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
        stub_func_0x01871148(iVar3, &uStack_70);
      }
    }
  }
  return;
}

// ---- dropItem @ 00a59380  (_ZN13AIFunctionMgr8dropItemEP11ClientActorii)
void AIFunctionMgr::dropItem(uintptr_t p1, int n2, int n3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  if (__b_p1 != 0) {
    stub_ClientActor_dropItem(__b_p1, n2, n3, n3, n3);
  }
  return;
}

// ---- removeItem @ 00a59390  (_ZN13AIFunctionMgr10removeItemEP11ClientActoriib)
void AIFunctionMgr::removeItem(uintptr_t p1, int n2, int n3, bool b4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  if (__b_p1 != 0) {
    if (b4 == '\0') {
      iVar1 = (uintptr_t)(((ClientActor *)__b_p1)->getBags());
      if (iVar1 != 0) {
        while (iVar3 = stub_PackContainer_getGridByItemID(iVar1, n2), iVar3 != 0) {
          iVar2 = stub_BackPackGrid_getNum();
          if (n3 <= iVar2) {
            ((BackPackGrid*)(uintptr_t)(iVar3))->setNum((int)(iVar2 - n3));
            return;
          }
          ((BackPackGrid*)(uintptr_t)(iVar3))->clear();
          n3 = n3 - iVar2;
        }
      }
    }
    else {
      iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a59450 + 0xa593b2), *(uint32_t *)(uintptr_t)(iRam00a59454 + 0xa593b4), 0);
      if (((iVar1 != 0) && (piVar4 = *(int **)(uintptr_t)(iVar1 + 0xb0), piVar4 != (int *)(uintptr_t)0x0)) &&
         (iVar1 = ((FnPtr_t)(*(void **)(uintptr_t)(*piVar4 + 0x48)))(piVar4,5), iVar1 != 0)) {
        iVar2 = stub_BackPackGrid_getNum();
        iVar3 = iVar2;
        if (n3 < iVar2) {
          iVar3 = n3;
        }
        ((BackPackGrid*)(uintptr_t)(iVar1))->setNum((int)(iVar2 - iVar3));
        iVar3 = ((BackPackGrid*)(uintptr_t)(iVar1))->getNum();
        if (iVar3 < 1) {
          ((BackPackGrid*)(uintptr_t)(iVar1))->clear();
          if (__fldd((uintptr_t)__b_p1, (0x1c) * 4) != 0) {
            stub_LivingAttrib_applyEquips(piVar4, __fldd((uintptr_t)__b_p1, (0x1c) * 4), 5);
          }
        }
      }
    }
  }
  return;
}

// ---- equipWeapon @ 00a59458  (_ZN13AIFunctionMgr11equipWeaponEP11ClientActorii)
void AIFunctionMgr::equipWeapon(uintptr_t p1, int n2, int n3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint8_t auStack_68 [4];
  uint32_t uStack_64;
  uint32_t uStack_60;
  uint32_t uStack_5c;
  uint32_t uStack_58;
  uint32_t uStack_40;
  uint32_t uStack_3c;
  uint32_t uStack_38;
  uint32_t uStack_34;
  int iStack_30;
  int iStack_2c;

  if (((((0 < n3) && (__b_p1 != 0)) &&
       (iVar1 = ((ClientActor *)__b_p1)->getBags(), iVar1 != 0)) &&
      ((iVar2 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a595ec + 0xa5949c), *(uint32_t *)(uintptr_t)(iRam00a595f0 + 0xa5949e), 0), iVar2 != 0 &&
       (piVar6 = *(int **)(uintptr_t)(iVar2 + 0xb0), piVar6 != (int *)(uintptr_t)0x0)))) &&
     ((iVar2 = ((FnPtr_t)(*(void **)(uintptr_t)(*piVar6 + 0x48)))(piVar6,5), iVar2 != 0 &&
      (iVar3 = stub_BackPackGrid_getItemID(), iVar3 != n2)))) {
    while (iVar3 = stub_PackContainer_getGridByItemID(iVar1, n2), iVar3 != 0) {
      iVar4 = stub_BackPackGrid_getNum();
      iVar7 = iVar4;
      if (n3 < iVar4) {
        iVar7 = n3;
      }
      if (iVar7 < 1) break;
      iVar5 = ((BackPackGrid*)(uintptr_t)(iVar2))->getItemID();
      if (n2 == iVar5) {
        ((BackPackGrid*)(uintptr_t)(iVar2))->addNum((int)(iVar7));
        ((BackPackGrid*)(uintptr_t)(iVar3))->setNum((int)(iVar4 - iVar7));
        iVar4 = ((BackPackGrid*)(uintptr_t)(iVar3))->getNum();
        if (iVar4 < 1) {
          ((BackPackGrid*)(uintptr_t)(iVar3))->clear();
        }
      }
      else {
        iVar4 = *(int *)(uintptr_t)(iRam00a595f4 + 0xa594d8);
        iStack_30 = iVar4 + 0xc;
        uStack_64 = 0;
        uStack_60 = 0;
        uStack_5c = 0;
        uStack_58 = 0;
        uStack_40 = 0;
        uStack_3c = 0;
        uStack_38 = 0;
        uStack_34 = 0;
        iStack_2c = iStack_30;
        stub_BackPackGrid_setItem(&uStack_64, iVar3, 0xffffffff);
        stub_BackPackGrid_setItem(iVar3, iVar2, 0xffffffff);
        stub_BackPackGrid_setItem(iVar2, &uStack_64, 0xffffffff);
        iVar3 = iStack_2c + -0xc;
        if ((iVar3 != iVar4) && (iVar5 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_2c + -4),-1,__ATOMIC_SEQ_CST), iVar5 < 1)) {
          stub_func_0x01871148(iVar3, auStack_68);
        }
        iVar3 = iStack_30 + -0xc;
        if ((iVar3 != iVar4) && (iVar4 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_30 + -4),-1,__ATOMIC_SEQ_CST), iVar4 < 1)) {
          stub_func_0x01871148(iVar3, auStack_68);
        }
      }
      n3 = n3 - iVar7;
    }
    if (__fldd((uintptr_t)__b_p1, (0x1c) * 4) != 0) {
      stub_LivingAttrib_applyEquips(piVar6, __fldd((uintptr_t)__b_p1, (0x1c) * 4), 5);
    }
  }
  return;
}

// ---- putHandItemInBags @ 00a595f8  (_ZN13AIFunctionMgr17putHandItemInBagsEP11ClientActor)
void AIFunctionMgr::putHandItemInBags(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;
  int iVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  uint32_t uVar7;
  int iVar8;
  int iVar9;
  FnPtr_t pcVar10;
  int *piVar11;

  if ((((__b_p1 != 0) &&
       (piVar1 = (int *)(uintptr_t)((ClientActor *)__b_p1)->getBags(), piVar1 != (int *)(uintptr_t)0x0)) &&
      (iVar2 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a596cc + 0xa59626), *(uint32_t *)(uintptr_t)(iRam00a596d0 + 0xa59628), 0), iVar2 != 0)) &&
     ((piVar11 = *(int **)(uintptr_t)(iVar2 + 0xb0), piVar11 != (int *)(uintptr_t)0x0 &&
      (iVar2 = ((FnPtr_t)(*(void **)(uintptr_t)(*piVar11 + 0x48)))(piVar11,5), iVar2 != 0)))) {
    uVar3 = stub_BackPackGrid_getNum();
    pcVar10 = (decltype(pcVar10))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*piVar1 + 0x2c));
    uVar4 = ((BackPackGrid*)(uintptr_t)(iVar2))->getItemID();
    uVar5 = ((BackPackGrid*)(uintptr_t)(iVar2))->getDuration();
    uVar6 = ((BackPackGrid*)(uintptr_t)(iVar2))->getNumEnchant();
    uVar7 = ((BackPackGrid*)(uintptr_t)(iVar2))->getEnchants();
    iVar8 = (*pcVar10)(piVar1,uVar4,uVar3,uVar5,uVar6,uVar7,*(uint32_t *)(uintptr_t)(iVar2 + 0x28),
                       *(uint32_t *)(uintptr_t)(iVar2 + 0x34));
    if (0 < iVar8) {
      iVar9 = ((BackPackGrid*)(uintptr_t)(iVar2))->getNum();
      ((BackPackGrid*)(uintptr_t)(iVar2))->setNum((int)(iVar9 - iVar8));
      iVar8 = ((BackPackGrid*)(uintptr_t)(iVar2))->getNum();
      if (iVar8 < 1) {
        ((BackPackGrid*)(uintptr_t)(iVar2))->clear();
        if (__fldd((uintptr_t)__b_p1, (0x1c) * 4) != 0) {
          stub_LivingAttrib_applyEquips(piVar11, __fldd((uintptr_t)__b_p1, (0x1c) * 4), 5);
        }
      }
    }
  }
  return;
}

// ---- sleepInBed @ 00a596d4  (_ZN13AIFunctionMgr10sleepInBedEP11ClientActoriii)
uint32_t AIFunctionMgr::sleepInBed(uintptr_t p1, int n2, int n3, int n4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;
  int iVar2;
  uint32_t uVar3;
  uint32_t uStack_2c;
  uint32_t uStack_28;
  uint32_t uStack_24;

  if (__b_p1 != 0) {
    uVar3 = *(uint32_t *)(uintptr_t)(iRam00a597d4 + 0xa596ee);
    piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)__dynamic_cast(__b_p1, uVar3, *(uint32_t *)(uintptr_t)(iRam00a597d8 + 0xa596f6), 0));
    if (piVar1 != (int *)(uintptr_t)0x0) {
      uStack_24 = n4;
      uStack_2c = n2;
      uStack_28 = n3;
      iVar2 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)piVar1[0x24] + 0x30)))((int *)(uintptr_t)piVar1[0x24],&uStack_2c));
      if ((iVar2 != 0) &&
         ((((((iVar2 = *(int *)(uintptr_t)(iVar2 + 8), iVar2 + iRam00a597dc == 0 ||
              ((uint)(iVar2 + iRam00a597e0) < 3)) || (iVar2 + iRam00a597e4 == 0)) ||
            ((iVar2 + iRam00a597e8 == 0 || (iVar2 + iRam00a597ec == 0)))) ||
           ((iVar2 + iRam00a597f0 == 0 ||
            ((iVar2 + iRam00a597f4 == 0 || (iVar2 + iRam00a597f8 == 0)))))) ||
          ((iVar2 + iRam00a597fc == 0 || (iVar2 + iRam00a59804 == 0)))))) {
        iVar2 = __dynamic_cast(__b_p1, uVar3, *(uint32_t *)(uintptr_t)(iRam00a59800 + 0xa59784), 0);
        if ((iVar2 != 0) && (*(int *)(uintptr_t)(iVar2 + 0xb0) != 0)) {
          *(uint16_t *)(uintptr_t)(*(int *)(uintptr_t)(iVar2 + 0xb0) + 0xba) = 0;
        }
        uStack_24 = n4;
        uStack_2c = n2;
        uStack_28 = n3;
        uVar3 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar1 + 0x2e4)))(piVar1,&uStack_2c));
        return uVar3;
      }
    }
  }
  return 1;
}

// ---- sitDown @ 00a59808  (_ZN13AIFunctionMgr7sitDownEP11ClientActoriii)
uint32_t AIFunctionMgr::sitDown(uintptr_t p1, int n2, int n3, int n4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;

  if (__b_p1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a59858 + 0xa5981e), *(uint32_t *)(uintptr_t)(iRam00a5985c + 0xa59820), 0);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = 1;
      if ((*(uint *)(uintptr_t)(iVar1 + 0x98) & 0x200) == 0) {
        *(uint *)(uintptr_t)(iVar1 + 0x98) = (uint32_t)(uintptr_t)(*(uint *)(uintptr_t)(iVar1 + 0x98) | 0x200);
        stub_ActorVillager_sitInChair(iVar1, n2, n3, n4);
      }
    }
  }
  return uVar2;
}

// ---- sitDown @ 00a59860  (_ZN13AIFunctionMgr7sitDownEP11ClientActor)
uint32_t AIFunctionMgr::sitDown(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;

  if (__b_p1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a598a4 + 0xa59872), *(uint32_t *)(uintptr_t)(iRam00a598a0 + 0xa59874), 0);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = 1;
      if ((*(uint *)(uintptr_t)(iVar1 + 0x98) & 0x200) == 0) {
        *(uint *)(uintptr_t)(iVar1 + 0x98) = (uint32_t)(uintptr_t)(*(uint *)(uintptr_t)(iVar1 + 0x98) | 0x200);
        stub_ActorVillager_sitInBackround();
      }
    }
  }
  return uVar2;
}

// ---- standUp @ 00a598a8  (_ZN13AIFunctionMgr7standUpEP11ClientActor)
uint32_t AIFunctionMgr::standUp(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;

  if (__b_p1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a598ec + 0xa598ba), *(uint32_t *)(uintptr_t)(iRam00a598e8 + 0xa598bc), 0);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = 1;
      if ((int)(((*(uint *)(uintptr_t)(iVar1 + 0x98) )<< 0x16)) < 0) {
        *(uint *)(uintptr_t)(iVar1 + 0x98) = (uint32_t)(uintptr_t)(*(uint *)(uintptr_t)(iVar1 + 0x98) & uRam00a598f0);
        stub_ActorVillager_standUp();
      }
    }
  }
  return uVar2;
}

// ---- setSitting @ 00a598f4  (_ZN13AIFunctionMgr10setSittingEP11ClientActorb)
void AIFunctionMgr::setSitting(uintptr_t p1, bool b2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;

  if ((__b_p1 != 0) &&
     (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a59934 + 0xa59908), *(uint32_t *)(uintptr_t)(iRam00a59930 + 0xa5990a), 0), iVar1 != 0)) {
    if (b2 == 0) {
      *(uint *)(uintptr_t)(iVar1 + 0x98) = (uint32_t)(uintptr_t)(uRam00a59938 & *(uint *)(uintptr_t)(iVar1 + 0x98));
    }
    else {
      *(uint *)(uintptr_t)(iVar1 + 0x98) = (uint32_t)(uintptr_t)(*(uint *)(uintptr_t)(iVar1 + 0x98) | 0x200);
    }
  }
  return;
}

// ---- wakeUp @ 00a5993c  (_ZN13AIFunctionMgr6wakeUpEP11ClientActor)
void AIFunctionMgr::wakeUp(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int *piVar1;

  if ((__b_p1 != 0) &&
     (piVar1 = (int *)(uintptr_t)__dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5996c + 0xa5994e), *(uint32_t *)(uintptr_t)(iRam00a59968 + 0xa59950), 0, v3),
     piVar1 != (int *)(uintptr_t)0x0)) {
    ((FnPtr_t)(*(void **)(uintptr_t)(*piVar1 + 0x2e8)))();
  }
  return;
}

// ---- setSleeping @ 00a59970  (_ZN13AIFunctionMgr11setSleepingEP11ClientActorb)
void AIFunctionMgr::setSleeping(uintptr_t p1, bool b2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  int *piVar3;
  uint32_t uStack_24;
  uint32_t uStack_20;
  uint32_t uStack_1c;

  if ((__b_p1 != 0) &&
     (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a59a78 + 0xa5998a), *(uint32_t *)(uintptr_t)(iRam00a59a7c + 0xa5998c), 0), iVar1 != 0)) {
    uStack_24 = *(uint32_t *)(uintptr_t)(iVar1 + 0x2d8);
    uStack_20 = *(uint32_t *)(uintptr_t)(iVar1 + 0x2dc);
    uStack_1c = *(uint32_t *)(uintptr_t)(iVar1 + 0x2e0);
    piVar3 = (decltype(piVar3))(uintptr_t)(*(int **)(uintptr_t)(iVar1 + 0x90));
    iVar2 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar3 + 0x3c)))(piVar3,&uStack_24));
    if (((iVar2 + iRam00a59a80 == 0) ||
        (((((uint)(iVar2 + iRam00a59a84) < 3 || (iVar2 + iRam00a59a88 == 0)) ||
          (iVar2 + iRam00a59a8c == 0)) ||
         ((iVar2 + iRam00a59a90 == 0 || (iVar2 + iRam00a59a94 == 0)))))) ||
       ((iVar2 + iRam00a59a98 == 0 ||
        (((iVar2 + iRam00a59a9c == 0 || (iVar2 + iRam00a59aa0 == 0)) || (iVar2 + iRam00a59aa4 == 0))
        )))) {
      stub_BlockBed_setBedOccupied(piVar3, &uStack_24, b2);
    }
    if (b2 == 0) {
      *(uint *)(uintptr_t)(iVar1 + 0x98) = uRam00a59aac & *(uint *)(uintptr_t)(iVar1 + 0x98);
      stub_ClientMob_updateBound(iVar1);
      if (*(int *)(uintptr_t)(iVar1 + 0x70) != 0) {
        stub_ActorBody_show(*(int *)(uintptr_t)(iVar1 + 0x70), 1, 0);
      }
    }
    else {
      *(uint *)(uintptr_t)(iVar1 + 0x98) = *(uint *)(uintptr_t)(iVar1 + 0x98) | 0x100;
      stub_ClientMob_updateBound(iVar1);
      if ((iVar2 == iRam00a59aa8) && (*(int *)(uintptr_t)(iVar1 + 0x70) != 0)) {
        stub_ActorBody_show(*(int *)(uintptr_t)(iVar1 + 0x70), 0, 0);
      }
    }
  }
  return;
}

// ---- findFoodByBags @ 00a59ab0  (_ZN13AIFunctionMgr14findFoodByBagsEP11ClientActor)
uintptr_t AIFunctionMgr::findFoodByBags(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  int *piVar3;
  uint32_t uVar4;
  uint32_t *puVar5;
  uint32_t uVar6;
  int iVar7;
  uint uVar8;
  uint32_t uVar9;
  int iVar10;
  int iVar11;

  iVar10 = iRam00a59c04 + 0xa59ac4;
  if ((__b_p1 == 0) || (iVar1 = ((ClientActor *)__b_p1)->getBags(), iVar1 == 0)) {
    uVar6 = 0;
  }
  else {
    iVar7 = *(int *)(uintptr_t)(iVar1 + 0xc);
    if ((((*(int *)(uintptr_t)(iVar1 + 0x10) - iVar7 )>> 2)) * 0x11111111 == 0) {
      uVar6 = 0;
      iVar11 = 0;
    }
    else {
      uVar8 = 0;
      uVar6 = 0;
      iVar11 = 0;
      do {
        iVar7 = iVar7 + uVar8 * 0x3c;
        iVar2 = ((BackPackGrid*)(uintptr_t)(iVar7))->isEmpty();
        if (iVar2 == 0) {
          uVar9 = **(uint32_t **)(uintptr_t)(iVar10 + iRam00a59c08);
          uVar4 = ((BackPackGrid*)(uintptr_t)(iVar7))->getItemID();
          puVar5 = (decltype(puVar5))(uintptr_t)((uint32_t *)(uintptr_t)stub_DefManager_getFoodDef(uVar9, uVar4));
          if (puVar5 != (uint32_t *)(uintptr_t)0x0) {
            iVar7 = puVar5[0x14];
            if ((iVar7 != 0) && ((iVar11 == 0 || (iVar7 < iVar11)))) {
              uVar6 = *puVar5;
              if (iVar7 == 1) {
                iVar11 = 1;
                break;
              }
              iVar11 = iVar7;
            }
          }
        }
        iVar7 = *(int *)(uintptr_t)(iVar1 + 0xc);
        uVar8 = uVar8 + 1;
      } while (uVar8 < (uint)((((*(int *)(uintptr_t)(iVar1 + 0x10) - iVar7 )>> 2)) * -0x11111111));
    }
    iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iVar10 + iRam00a59c0c), *(uint32_t *)(uintptr_t)(iVar10 + iRam00a59c10), 0, *(uint32_t *)(uintptr_t)(iVar10 + iRam00a59c0c), *(uint32_t *)(uintptr_t)(iVar10 + iRam00a59c10));
    if ((((iVar1 != 0) && (piVar3 = *(int **)(uintptr_t)(iVar1 + 0xb0), piVar3 != (int *)(uintptr_t)0x0)) &&
        (iVar1 = ((FnPtr_t)(*(void **)(uintptr_t)(*piVar3 + 0x48)))(piVar3,5), iVar1 != 0)) &&
       (iVar7 = stub_BackPackGrid_isEmpty(), iVar7 == 0)) {
      uVar9 = **(uint32_t **)(uintptr_t)(iVar10 + iRam00a59c08);
      uVar4 = ((BackPackGrid*)(uintptr_t)(iVar1))->getItemID();
      puVar5 = (decltype(puVar5))(uintptr_t)((uint32_t *)(uintptr_t)stub_DefManager_getFoodDef(uVar9, uVar4));
      if (puVar5 != (uint32_t *)(uintptr_t)0x0) {
        if (puVar5[0x14] == 0) {
          return uVar6;
        }
        if ((iVar11 == 0) || ((int)(uintptr_t)puVar5[0x14] < iVar11)) {
          return *puVar5;
        }
        return uVar6;
      }
    }
  }
  return uVar6;
}

// ---- spwanActor @ 00a59c14  (_ZN13AIFunctionMgr10spwanActorEiiii)
void AIFunctionMgr::spwanActor(int n1, int n2, int n3, int n4) {
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uStack_24;
  uint32_t uStack_20;
  uint32_t uStack_1c;

  iVar1 = stub_ClientMob_createFromDef(n1, 0);
  if ((iVar1 != 0) && (*(int **)(uintptr_t)(iVar1 + 0x90) != (int *)(uintptr_t)0x0)) {
    uVar2 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(**(int **)(uintptr_t)(iVar1 + 0x90) + 0xa8)))());
    uStack_1c = n4;
    uStack_24 = n2;
    uStack_20 = n3;
    uVar3 = GenRandomFloat();
    uVar3 = __fb(__asf(uVar3) * __asf(uRam00a59c64));
    stub_ClientActorMgr_spawnActor_2(uVar2, iVar1, &uStack_24, uVar3, 0);
  }
  return;
}

// ---- PutCrops @ 00a59c68  (_ZN13AIFunctionMgr8PutCropsEP11ClientActoriiiii)
uint AIFunctionMgr::PutCrops(uintptr_t p1, int n2, int n3, int n4, int n5, int n6) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint uVar1;
  int iVar2;
  uint32_t uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int64_t lVar9;
  int iStack_3c;
  int iStack_34;
  uint auStack_2c [2];

  uVar1 =(( (uint)((n6 >> 0x1f) - n6) )>> 0x1f) & (uint)(__b_p1 != 0);
  if (uVar1 != 0) {
    iVar2 = (uintptr_t)(((ClientActor *)__b_p1)->getBags());
    iVar6 = __fldd((uintptr_t)__b_p1, (0x24) * 4);
    auStack_2c[0] = (uint)(iVar2 == 0 || iVar6 == 0);
    if ((auStack_2c[0] == 0) && (iVar2 = stub_PackContainer_getGridByItemID(iVar2, n2), iVar2 != 0))
    {
      uVar3 = stub_ScriptVM_game();
      stub_ScriptVM_callFunction(uVar3, iRam00a59d90 + 0xa59ce4, iRam00a59d94 + 0xa59ce6, iRam00a59d98 + 0xa59ce8, auStack_2c);
      iVar8 = -auStack_2c[0];
      if (iVar8 <= (int)(uintptr_t)auStack_2c[0]) {
        iVar5 = iRam00a59d9c + 0xa59cfc;
        uVar7 = auStack_2c[0];
        iStack_34 = iVar8;
        while(true) {
          iStack_3c = iVar8;
          if (iVar8 <= (int)(uintptr_t)uVar7) {
            while(true) {
              for (; iVar8 <= (int)(uintptr_t)uVar7; iVar8 = iVar8 + 1) {
                lVar9 = ((World*)(uintptr_t)(iVar6))->spawnItem((int)(n3),(int)(n4),(int)(n5),(int)(n2),(int)(n6));
                if (lVar9 != 0) {
                  ((ClientActor *)__b_p1)->playAnim((int)(2), (bool)(0));
                  stub_ClientActor_playSound(__b_p1, iVar5, 0x3f800000, 0x3f800000, 3);
                  iVar4 = ((BackPackGrid*)(uintptr_t)(iVar2))->getNum();
                  ((BackPackGrid*)(uintptr_t)(iVar2))->setNum((int)(iVar4 - n6));
                  iVar4 = ((BackPackGrid*)(uintptr_t)(iVar2))->getNum();
                  if (iVar4 < 1) {
                    ((BackPackGrid*)(uintptr_t)(iVar2))->clear();
                    return uVar1;
                  }
                }
                uVar7 = auStack_2c[0];
              }
              iStack_3c = iStack_3c + 1;
              if ((int)(uintptr_t)uVar7 < iStack_3c) break;
              iVar8 = -uVar7;
            }
          }
          iStack_34 = iStack_34 + 1;
          if ((int)(uintptr_t)uVar7 < iStack_34) break;
          iVar8 = -uVar7;
        }
      }
    }
  }
  return 0;
}

// ---- TurnSwitch @ 00a59da0  (_ZN13AIFunctionMgr10TurnSwitchEP11ClientActoriiib)
uint32_t AIFunctionMgr::TurnSwitch(uintptr_t p1, int n2, int n3, int n4, bool b5) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;
  int iVar2;
  uint32_t uVar3;
  FnPtr_t pcVar4;
  uint32_t uVar5;
  uint32_t uStack_40;
  uint32_t uStack_3c;
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;

  if (__b_p1 != 0) {
    uStack_2c = n4;
    uStack_34 = n2;
    uStack_30 = n3;
    piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)__fldd((uintptr_t)__b_p1, (0x24) * 4) + 0x30)))((int *)(uintptr_t)__fldd((uintptr_t)__b_p1, (0x24) * 4),&uStack_34));
    if (piVar1 != (int *)(uintptr_t)0x0) {
      uVar5 = *(uint32_t *)(uintptr_t)(iRam00a59e6c + 0xa59de0);
      iVar2 = __dynamic_cast(__b_p1, uVar5, *(uint32_t *)(uintptr_t)(iRam00a59e70 + 0xa59de4), 0);
      if (iVar2 != 0) {
        uVar3 = stub_ClientMob_getEquipItem(iVar2, 5);
        iVar2 = CanActivateBlock(piVar1[2], uVar3);
        if ((iVar2 != 0) && (iVar2 = ((ClientActor *)__b_p1)->checkActionAttrState((int)(4)), iVar2 != 0)) {
          pcVar4 = (decltype(pcVar4))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*piVar1 + 0xa8));
          iVar2 = __fldd((uintptr_t)__b_p1, (0x24) * 4);
          uStack_38 = n4;
          uStack_40 = n2;
          uStack_3c = n3;
          uVar5 = __dynamic_cast(__b_p1, uVar5, *(uint32_t *)(uintptr_t)(iRam00a59e74 + 0xa59e48), 0);
          uStack_34 = 0;
          uStack_30 = 0;
          uStack_2c = 0;
          uVar5 = (*pcVar4)(piVar1,iVar2,&uStack_40,3,uVar5,&uStack_34);
          return uVar5;
        }
      }
    }
  }
  return 0;
}

// ---- addBufferByType @ 00a59e78  (_ZN13AIFunctionMgr15addBufferByTypeEP11ClientActoriif)
uint32_t AIFunctionMgr::addBufferByType(uintptr_t p1, int n2, int n3, float f4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t __v_f4 = __fb(f4);
  int iVar1;
  uint32_t uVar2;

  if (__b_p1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a59eb8 + 0xa59e8c), *(uint32_t *)(uintptr_t)(iRam00a59ebc + 0xa59e8e), 0, n3);
    uVar2 = 0;
    if ((iVar1 != 0) && (*(int *)(uintptr_t)(iVar1 + 0xb0) != 0)) {
      stub_LivingAttrib_addBuffTimeExtended(*(int *)(uintptr_t)(iVar1 + 0xb0), n2, n3, __v_f4);
      uVar2 = 1;
    }
  }
  return uVar2;
}

// ---- setBedBindPos @ 00a59ec0  (_ZN13AIFunctionMgr13setBedBindPosEP11ClientActoriii)
void AIFunctionMgr::setBedBindPos(uintptr_t p1, int n2, int n3, int n4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int *piVar2;
  int iVar3;
  uint32_t uStack_30;
  uint32_t uStack_2c;
  uint32_t uStack_28;
  uint32_t uStack_24;
  uint32_t uStack_20;
  uint32_t uStack_1c;

  if ((__b_p1 != 0) &&
     (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a59f84 + 0xa59eda), *(uint32_t *)(uintptr_t)(iRam00a59f88 + 0xa59edc), 0), iVar1 != 0)) {
    uStack_30 = *(uint32_t *)(uintptr_t)(iVar1 + 0x2d8);
    uStack_2c = *(uint32_t *)(uintptr_t)(iVar1 + 0x2dc);
    uStack_28 = *(uint32_t *)(uintptr_t)(iVar1 + 0x2e0);
    piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)((FnPtr_t)(*(void **)(uintptr_t)(**(int **)(uintptr_t)(iVar1 + 0x90) + 0xa4)))());
    iVar3 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 0x14)))(piVar2,&uStack_30));
    if ((iVar3 != 0) &&
       (((iVar3 = __dynamic_cast(iVar3, *(uint32_t *)(uintptr_t)(iRam00a59f8c + 0xa59f22), *(uint32_t *)(uintptr_t)(iRam00a59f90 + 0xa59f24), 0), iVar3 != 0 &&
         (*(int *)(uintptr_t)(iVar3 + 0x50) == *(int *)(uintptr_t)(iVar1 + 0xe0))) &&
        (*(int *)(uintptr_t)(iVar3 + 0x54) == *(int *)(uintptr_t)(iVar1 + 0xe4))))) {
      *(uint32_t *)(uintptr_t)(iVar3 + 0x50) = 0;
      *(uint32_t *)(uintptr_t)(iVar3 + 0x54) = 0;
      stub_WorldBed_setBedStatus(iVar3, 0);
    }
    *(uint32_t *)(uintptr_t)(iVar1 + 0x2d8) = n2;
    *(uint32_t *)(uintptr_t)(iVar1 + 0x2dc) = n3;
    *(uint32_t *)(uintptr_t)(iVar1 + 0x2e0) = n4;
    uStack_1c = n4;
    uStack_24 = n2;
    uStack_20 = n3;
    stub_BlockBed_setBindActor(*(uint32_t *)(uintptr_t)(__b_p1 + 0x90), &uStack_24, *(uint32_t *)(uintptr_t)(__b_p1 + 0xe0), *(uint32_t *)(uintptr_t)(__b_p1 + 0xe4));
  }
  return;
}

// ---- addFullUp @ 00a59f94  (_ZN13AIFunctionMgr9addFullUpEP11ClientActorf)
void AIFunctionMgr::addFullUp(uintptr_t p1, float f2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t __v_f2 = __fb(f2);
  int iVar1;
  uint32_t uVar2;

  if (((__b_p1 != 0) &&
      (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a59fd0 + 0xa59fa8), *(uint32_t *)(uintptr_t)(iRam00a59fcc + 0xa59faa), 0), iVar1 != 0)) &&
     (iVar1 = *(int *)(uintptr_t)(iVar1 + 0xb0), iVar1 != 0)) {
    uVar2 = __fb(__asf(__v_f2) + __asf(*(uint32_t *)(uintptr_t)(iVar1 + 0xa4)));
    *(uint32_t *)(uintptr_t)(iVar1 + 0xa4) = (uint32_t)(uintptr_t)(uVar2);
  }
  return;
}

// ---- addFatigue @ 00a59fd4  (_ZN13AIFunctionMgr10addFatigueEP11ClientActors)
void AIFunctionMgr::addFatigue(uintptr_t p1, short h2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;

  if (((__b_p1 != 0) &&
      (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5a018 + 0xa59fe8), *(uint32_t *)(uintptr_t)(iRam00a5a014 + 0xa59fea), 0), iVar1 != 0)) &&
     (iVar1 = *(int *)(uintptr_t)(iVar1 + 0xb0), iVar1 != 0)) {
    h2 = *(short *)(uintptr_t)(iVar1 + 0xba) + h2;
    if (4 < h2) {
      h2 = 4;
    }
    *(short *)(uintptr_t)(iVar1 + 0xba) = h2;
  }
  return;
}

// ---- addExtremisVal @ 00a5a01c  (_ZN13AIFunctionMgr14addExtremisValEP11ClientActors)
void AIFunctionMgr::addExtremisVal(uintptr_t p1, short h2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;

  if (((__b_p1 != 0) &&
      (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5a050 + 0xa5a030), *(uint32_t *)(uintptr_t)(iRam00a5a04c + 0xa5a032), 0), iVar1 != 0)) &&
     (*(int *)(uintptr_t)(iVar1 + 0xb0) != 0)) {
    stub_VillagerAttrib_addExtremisVal(*(int *)(uintptr_t)(iVar1 + 0xb0), h2);
  }
  return;
}

// ---- addHugger @ 00a5a054  (_ZN13AIFunctionMgr9addHuggerEP11ClientActors)
void AIFunctionMgr::addHugger(uintptr_t p1, short h2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;

  if (((__b_p1 != 0) &&
      (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5a088 + 0xa5a068), *(uint32_t *)(uintptr_t)(iRam00a5a084 + 0xa5a06a), 0), iVar1 != 0)) &&
     (*(int *)(uintptr_t)(iVar1 + 0xb0) != 0)) {
    ((VillagerAttrib*)(uintptr_t)(*(int *)(uintptr_t)(iVar1 + 0xb0)))->addHugger((short)(h2));
  }
  return;
}

// ---- addHuggerStatus @ 00a5a08c  (_ZN13AIFunctionMgr15addHuggerStatusEP11ClientActors)
void AIFunctionMgr::addHuggerStatus(uintptr_t p1, short h2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;

  if (((__b_p1 != 0) &&
      (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5a0d0 + 0xa5a0a0), *(uint32_t *)(uintptr_t)(iRam00a5a0cc + 0xa5a0a2), 0), iVar1 != 0)) &&
     (iVar1 = *(int *)(uintptr_t)(iVar1 + 0xb0), iVar1 != 0)) {
    h2 = *(short *)(uintptr_t)(iVar1 + 0xc0) + h2;
    if (4 < h2) {
      h2 = 4;
    }
    *(short *)(uintptr_t)(iVar1 + 0xc0) = h2;
  }
  return;
}

// ---- addFavor @ 00a5a0d4  (_ZN13AIFunctionMgr8addFavorEP11ClientActors)
void AIFunctionMgr::addFavor(uintptr_t p1, short h2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;

  if (((__b_p1 != 0) &&
      (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5a12c + 0xa5a0e8), *(uint32_t *)(uintptr_t)(iRam00a5a128 + 0xa5a0ea), 0), iVar1 != 0)) &&
     (iVar1 = *(int *)(uintptr_t)(iVar1 + 0xb0), iVar1 != 0)) {
    h2 = *(short *)(uintptr_t)(iVar1 + 0xc4) + h2;
    if (*(short *)(uintptr_t)(iVar1 + 0xb8) < h2) {
      *(short *)(uintptr_t)(iVar1 + 0xc4) = *(short *)(uintptr_t)(iVar1 + 0xb8);
    }
    else if (h2 < 0) {
      *(uint16_t *)(uintptr_t)(iVar1 + 0xc4) = (uint32_t)(uintptr_t)(0);
    }
    else {
      *(short *)(uintptr_t)(iVar1 + 0xc4) = h2;
    }
  }
  return;
}

// ---- addHP @ 00a5a130  (_ZN13AIFunctionMgr5addHPEP11ClientActors)
void AIFunctionMgr::addHP(uintptr_t p1, short h2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;
  int *piVar3;

  if (((__b_p1 != 0) &&
      (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5a170 + 0xa5a144), *(uint32_t *)(uintptr_t)(iRam00a5a16c + 0xa5a146), 0), iVar1 != 0)) &&
     (piVar3 = *(int **)(uintptr_t)(iVar1 + 0xb0), piVar3 != (int *)(uintptr_t)0x0)) {
    uVar2 = __fb((float)(int32_t)__w32(h2));
    ((FnPtr_t)(*(void **)(uintptr_t)(*piVar3 + 0x28)))(piVar3,uVar2);
  }
  return;
}

// ---- setFullUp @ 00a5a174  (_ZN13AIFunctionMgr9setFullUpEP11ClientActorf)
void AIFunctionMgr::setFullUp(uintptr_t p1, float f2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t __v_f2 = __fb(f2);
  int iVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;

  if (__b_p1 != 0) {
    uVar4 = *(uint32_t *)(uintptr_t)(iRam00a5a1e0 + 0xa5a18a);
    iVar1 = __dynamic_cast(__b_p1, uVar4, *(uint32_t *)(uintptr_t)(iRam00a5a1e4 + 0xa5a18e), 0);
    if ((iVar1 != 0) && (iVar3 = *(int *)(uintptr_t)(iVar1 + 0xb0), iVar3 != 0)) {
      iVar2 = __dynamic_cast(__b_p1, uVar4, *(uint32_t *)(uintptr_t)(iRam00a5a1e8 + 0xa5a1b2), 0);
      if ((iVar2 != 0) && (*(int *)(uintptr_t)(iVar2 + 0xb0) != 0)) {
        *(uint16_t *)(uintptr_t)(*(int *)(uintptr_t)(iVar2 + 0xb0) + 0xc0) = (uint32_t)(uintptr_t)(0);
        iVar3 = *(int *)(uintptr_t)(iVar1 + 0xb0);
      }
      *(uint32_t *)(uintptr_t)(iVar3 + 0xa4) = (uint32_t)(uintptr_t)(__v_f2);
    }
  }
  return;
}

// ---- setFatigue @ 00a5a1ec  (_ZN13AIFunctionMgr10setFatigueEP11ClientActors)
void AIFunctionMgr::setFatigue(uintptr_t p1, short h2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v3 = 0;
  int iVar1;

  if (((__b_p1 != 0) &&
      (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5a228 + 0xa5a1fe), *(uint32_t *)(uintptr_t)(iRam00a5a22c + 0xa5a202), 0, v3), iVar1 != 0)) &&
     (iVar1 = *(int *)(uintptr_t)(iVar1 + 0xb0), iVar1 != 0)) {
    if (h2 < 5) {
      *(short *)(uintptr_t)(iVar1 + 0xba) = (short)(uintptr_t)h2;
    }
    else {
      *(uint16_t *)(uintptr_t)(iVar1 + 0xba) = (uint32_t)(uintptr_t)(4);
    }
  }
  return;
}

// ---- setExtremisVal @ 00a5a230  (_ZN13AIFunctionMgr14setExtremisValEP11ClientActors)
void AIFunctionMgr::setExtremisVal(uintptr_t p1, short h2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;

  if (((__b_p1 != 0) &&
      (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5a264 + 0xa5a244), *(uint32_t *)(uintptr_t)(iRam00a5a260 + 0xa5a246), 0), iVar1 != 0)) &&
     (*(int *)(uintptr_t)(iVar1 + 0xb0) != 0)) {
    stub_VillagerAttrib_setExtremisVal(*(int *)(uintptr_t)(iVar1 + 0xb0), h2);
  }
  return;
}

// ---- setHugger @ 00a5a268  (_ZN13AIFunctionMgr9setHuggerEP11ClientActors)
void AIFunctionMgr::setHugger(uintptr_t p1, short h2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;

  if (((__b_p1 != 0) &&
      (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5a29c + 0xa5a27c), *(uint32_t *)(uintptr_t)(iRam00a5a298 + 0xa5a27e), 0), iVar1 != 0)) &&
     (*(int *)(uintptr_t)(iVar1 + 0xb0) != 0)) {
    ((VillagerAttrib*)(uintptr_t)(*(int *)(uintptr_t)(iVar1 + 0xb0)))->setHugger((short)(h2));
  }
  return;
}

// ---- setHuggerStatus @ 00a5a2a0  (_ZN13AIFunctionMgr15setHuggerStatusEP11ClientActors)
void AIFunctionMgr::setHuggerStatus(uintptr_t p1, short h2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v3 = 0;
  int iVar1;

  if (((__b_p1 != 0) &&
      (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5a2dc + 0xa5a2b2), *(uint32_t *)(uintptr_t)(iRam00a5a2e0 + 0xa5a2b6), 0, v3), iVar1 != 0)) &&
     (iVar1 = *(int *)(uintptr_t)(iVar1 + 0xb0), iVar1 != 0)) {
    if (h2 < 5) {
      *(short *)(uintptr_t)(iVar1 + 0xc0) = (short)(uintptr_t)h2;
    }
    else {
      *(uint16_t *)(uintptr_t)(iVar1 + 0xc0) = (uint32_t)(uintptr_t)(4);
    }
  }
  return;
}

// ---- setFavor @ 00a5a2e4  (_ZN13AIFunctionMgr8setFavorEP11ClientActors)
void AIFunctionMgr::setFavor(uintptr_t p1, short h2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v3 = 0;
  int iVar1;

  if (((__b_p1 != 0) &&
      (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5a334 + 0xa5a2f6), *(uint32_t *)(uintptr_t)(iRam00a5a338 + 0xa5a2fa), 0, v3), iVar1 != 0)) &&
     (iVar1 = *(int *)(uintptr_t)(iVar1 + 0xb0), iVar1 != 0)) {
    if (*(short *)(uintptr_t)(iVar1 + 0xb8) < h2) {
      *(short *)(uintptr_t)(iVar1 + 0xc4) = *(short *)(uintptr_t)(iVar1 + 0xb8);
    }
    else if (h2 < 0) {
      *(uint16_t *)(uintptr_t)(iVar1 + 0xc4) = (uint32_t)(uintptr_t)(0);
    }
    else {
      *(short *)(uintptr_t)(iVar1 + 0xc4) = (short)(uintptr_t)h2;
    }
  }
  return;
}

// ---- setDemand @ 00a5a33c  (_ZN13AIFunctionMgr9setDemandEP11ClientActors)
void AIFunctionMgr::setDemand(uintptr_t p1, short h2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;

  if ((__b_p1 != 0) &&
     (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5a368 + 0xa5a350), *(uint32_t *)(uintptr_t)(iRam00a5a364 + 0xa5a352), 0), iVar1 != 0)) {
    ((ActorVillager*)(uintptr_t)(iVar1))->setDemand((short)(h2));
  }
  return;
}

// ---- setFoodByTamed @ 00a5a36c  (_ZN13AIFunctionMgr14setFoodByTamedEP11ClientActors)
void AIFunctionMgr::setFoodByTamed(uintptr_t p1, short h2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v3 = 0;
  int iVar1;

  if ((__b_p1 != 0) &&
     (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5a398 + 0xa5a37e), *(uint32_t *)(uintptr_t)(iRam00a5a39c + 0xa5a382), 0, v3), iVar1 != 0)) {
    *(uint16_t *)(uintptr_t)(iVar1 + 0x2fc) = (uint32_t)(uintptr_t)(h2);
  }
  return;
}

// ---- setDisposition @ 00a5a3a0  (_ZN13AIFunctionMgr14setDispositionEP11ClientActors)
void AIFunctionMgr::setDisposition(uintptr_t p1, short h2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v3 = 0;
  int iVar1;

  if (((__b_p1 != 0) &&
      (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5a3d0 + 0xa5a3b2), *(uint32_t *)(uintptr_t)(iRam00a5a3d4 + 0xa5a3b6), 0, v3), iVar1 != 0)) &&
     (*(int *)(uintptr_t)(iVar1 + 0xb0) != 0)) {
    *(uint16_t *)(uintptr_t)(*(int *)(uintptr_t)(iVar1 + 0xb0) + 0xc2) = (uint32_t)(uintptr_t)(h2);
  }
  return;
}

// ---- setProfession @ 00a5a3d8  (_ZN13AIFunctionMgr13setProfessionEP11ClientActors)
void AIFunctionMgr::setProfession(uintptr_t p1, short h2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v3 = 0;
  int iVar1;
  int iVar2;

  if (((__b_p1 != 0) &&
      (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5a418 + 0xa5a3ee), *(uint32_t *)(uintptr_t)(iRam00a5a41c + 0xa5a3f0), 0, v3), iVar1 != 0)) &&
     (iVar2 = getProfession(__b_p1), iVar2 != h2)) {
    stub_ClientMob_ResetBTree(iVar1);
    *(short *)(uintptr_t)(iVar1 + 0x2f0) = (short)(uintptr_t)h2;
  }
  return;
}

// ---- AttackWithProjectile @ 00a5a420  (_ZN13AIFunctionMgr20AttackWithProjectileEP11ClientActorS1_iiii)
uint32_t AIFunctionMgr::AttackWithProjectile(uintptr_t p1, uintptr_t p2, int n3, int n4, int n5, int n6) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int *piVar1;
  uint32_t uVar2;
  int iVar3;

  if ((__b_p1 == 0) ||
     (piVar1 = (int *)(uintptr_t)__dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5a470 + 0xa5a436), *(uint32_t *)(uintptr_t)(iRam00a5a474 + 0xa5a438), 0),
     piVar1 == (int *)(uintptr_t)0x0)) {
    uVar2 = 0;
  }
  else {
    iVar3 = *piVar1;
    uVar2 = __fb((float)(int32_t)__w32(n4));
    ((FnPtr_t)(*(void **)(uintptr_t)(iVar3 + 0x2e0)))(piVar1,__b_p2,n3,uVar2,n5,n6);
    uVar2 = 1;
  }
  return uVar2;
}

// ---- addItemToBags @ 00a5a478  (_ZN13AIFunctionMgr13addItemToBagsEP11ClientActorii)
void AIFunctionMgr::addItemToBags(uintptr_t p1, int n2, int n3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;

  if ((__b_p1 != 0) &&
     (piVar1 = (int *)(uintptr_t)((ClientActor *)__b_p1)->getBags(), piVar1 != (int *)(uintptr_t)0x0)) {
    ((FnPtr_t)(*(void **)(uintptr_t)(*piVar1 + 0x2c)))(piVar1,n2,n3,0xffffffff,0,0,0,iRam00a5a4b4 + 0xa5a4a0);
  }
  return;
}

// ---- TryMoveToPos @ 00a5a4b8  (_ZN13AIFunctionMgr12TryMoveToPosEP11ClientActoriiif)
void AIFunctionMgr::TryMoveToPos(uintptr_t p1, int n2, int n3, int n4, float f5) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t __v_f5 = __fb(f5);
  if (__b_p1 != 0) {
    ((FnPtr_t)(*(void **)(uintptr_t)(__fldd((uintptr_t)__b_p1, 0) + 0x184)))(__b_p1,n2,n3,n4,__v_f5);
  }
  return;
}

// ---- SetMoveBaseSpeed @ 00a5a4dc  (_ZN13AIFunctionMgr16SetMoveBaseSpeedEP11ClientActorfi)
void AIFunctionMgr::SetMoveBaseSpeed(uintptr_t p1, float f2, int n3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t __v_f2 = __fb(f2);
  int iVar1;
  int *piVar2;

  if (((__b_p1 != 0) &&
      (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5a518 + 0xa5a4f0), *(uint32_t *)(uintptr_t)(iRam00a5a514 + 0xa5a4f2), 0, n3), iVar1 != 0)) &&
     (piVar2 = *(int **)(uintptr_t)(iVar1 + 0xb0), piVar2 != (int *)(uintptr_t)0x0)) {
    ((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 0x70)))(piVar2,__v_f2,n3);
  }
  return;
}

// ---- SetAttackBase @ 00a5a51c  (_ZN13AIFunctionMgr13SetAttackBaseEP11ClientActorfi)
void AIFunctionMgr::SetAttackBase(uintptr_t p1, float f2, int n3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t __v_f2 = __fb(f2);
  int iVar1;

  if (((__b_p1 != 0) &&
      (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5a554 + 0xa5a530), *(uint32_t *)(uintptr_t)(iRam00a5a550 + 0xa5a532), 0, n3), iVar1 != 0)) &&
     (*(int *)(uintptr_t)(iVar1 + 0xb0) != 0)) {
    stub_LivingAttrib_setAttackBaseLua(*(int *)(uintptr_t)(iVar1 + 0xb0), n3, __v_f2);
  }
  return;
}

// ---- placeBlock @ 00a5a558  (_ZN13AIFunctionMgr10placeBlockEP11ClientActoriiiii)
void AIFunctionMgr::placeBlock(uintptr_t p1, int n2, int n3, int n4, int n5, int n6) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;

  if ((__b_p1 != 0) &&
     (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5a5a0 + 0xa5a56e), *(uint32_t *)(uintptr_t)(iRam00a5a59c + 0xa5a570), 0), iVar1 != 0)) {
    stub_ClientMob_placeBlock(iVar1, n2, n3, n4, n5, n6, 0, 0, 0);
  }
  return;
}

// ---- GetTamedStatus @ 00a5a5a4  (_ZN13AIFunctionMgr14GetTamedStatusEP11ClientActor)
bool AIFunctionMgr::GetTamedStatus(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;
  bool bVar2;

  if (__b_p1 == 0) {
    bVar2 = false;
  }
  else {
    iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5a5dc + 0xa5a5b6), *(uint32_t *)(uintptr_t)(iRam00a5a5d8 + 0xa5a5b8), 0, v3);
    bVar2 = false;
    if (iVar1 != 0) {
      bVar2 = *(int *)(uintptr_t)(iVar1 + 0x240) != 0;
    }
  }
  return bVar2;
}

// ---- SetHeadDisplayIcon @ 00a5a5e0  (_ZN13AIFunctionMgr18SetHeadDisplayIconEP11ClientActorii)
void AIFunctionMgr::SetHeadDisplayIcon(uintptr_t p1, int n2, int n3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  if (__b_p1 != 0) {
    stub_ClientActor_setHeadDisplayIcon(__b_p1, n2, n3, n3, n3);
  }
  return;
}

// ---- getWakeupTime @ 00a5a5f0  (_ZN13AIFunctionMgr13getWakeupTimeEP11ClientActor)
uint32_t AIFunctionMgr::getWakeupTime(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;
  uint32_t uVar2;

  if (((__b_p1 == 0) ||
      (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5a634 + 0xa5a602), *(uint32_t *)(uintptr_t)(iRam00a5a630 + 0xa5a604), 0, v3), iVar1 == 0)) ||
     (*(int *)(uintptr_t)(iVar1 + 0xb0) == 0)) {
    uVar2 = uRam00a5a640;
  }
  else {
    uVar2 = __fb((float)(int32_t)__w32((int)*(short *)(uintptr_t)(*(int *)(uintptr_t)(iVar1 + 0xb0) + 0xcc)));
    uVar2 = __fb(__asf(uVar2) * __asf(uRam00a5a638));
    uVar2 = __fb(__asf(uVar2) / __asf(uRam00a5a63c));
  }
  return uVar2;
}

// ---- setWakeupTime @ 00a5a644  (_ZN13AIFunctionMgr13setWakeupTimeEP11ClientActorf)
void AIFunctionMgr::setWakeupTime(uintptr_t p1, float f2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t __v_f2 = __fb(f2);
  uintptr_t v3 = 0;
  short sVar1;
  int iVar2;
  uint32_t uVar3;

  if (((__b_p1 != 0) &&
      (iVar2 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5a6a0 + 0xa5a658), *(uint32_t *)(uintptr_t)(iRam00a5a69c + 0xa5a65a), 0, v3), iVar2 != 0)) &&
     (iVar2 = *(int *)(uintptr_t)(iVar2 + 0xb0), iVar2 != 0)) {
    uVar3 = __fb(__asf(__v_f2) * __asf(uRam00a5a6a4));
    __fb(__asf(uVar3) / __asf(uRam00a5a6a8));
    sVar1 = __aeabi_f2iz();
    if (iRam00a5a6ac < sVar1) {
      *(uint16_t *)(uintptr_t)(iVar2 + 0xcc) = (uint32_t)(uintptr_t)(0);
    }
    else {
      *(short *)(uintptr_t)(iVar2 + 0xcc) = sVar1;
    }
  }
  return;
}

// ---- getSleepTime @ 00a5a6b0  (_ZN13AIFunctionMgr12getSleepTimeEP11ClientActor)
uint32_t AIFunctionMgr::getSleepTime(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;
  uint32_t uVar2;

  if (((__b_p1 == 0) ||
      (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5a6f4 + 0xa5a6c2), *(uint32_t *)(uintptr_t)(iRam00a5a6f0 + 0xa5a6c4), 0, v3), iVar1 == 0)) ||
     (*(int *)(uintptr_t)(iVar1 + 0xb0) == 0)) {
    uVar2 = uRam00a5a700;
  }
  else {
    uVar2 = __fb((float)(int32_t)__w32((int)*(short *)(uintptr_t)(*(int *)(uintptr_t)(iVar1 + 0xb0) + 0xce)));
    uVar2 = __fb(__asf(uVar2) * __asf(uRam00a5a6f8));
    uVar2 = __fb(__asf(uVar2) / __asf(uRam00a5a6fc));
  }
  return uVar2;
}

// ---- setSleepTime @ 00a5a704  (_ZN13AIFunctionMgr12setSleepTimeEP11ClientActorf)
void AIFunctionMgr::setSleepTime(uintptr_t p1, float f2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t __v_f2 = __fb(f2);
  uintptr_t v3 = 0;
  short sVar1;
  int iVar2;
  uint32_t uVar3;

  if (((__b_p1 != 0) &&
      (iVar2 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5a760 + 0xa5a718), *(uint32_t *)(uintptr_t)(iRam00a5a75c + 0xa5a71a), 0, v3), iVar2 != 0)) &&
     (iVar2 = *(int *)(uintptr_t)(iVar2 + 0xb0), iVar2 != 0)) {
    uVar3 = __fb(__asf(__v_f2) * __asf(uRam00a5a764));
    __fb(__asf(uVar3) / __asf(uRam00a5a768));
    sVar1 = __aeabi_f2iz();
    if (iRam00a5a76c < sVar1) {
      *(uint16_t *)(uintptr_t)(iVar2 + 0xce) = (uint32_t)(uintptr_t)(0);
    }
    else {
      *(short *)(uintptr_t)(iVar2 + 0xce) = sVar1;
    }
  }
  return;
}

// ---- getStayupTime @ 00a5a770  (_ZN13AIFunctionMgr13getStayupTimeEP11ClientActor)
uint32_t AIFunctionMgr::getStayupTime(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;
  uint32_t uVar2;

  if (((__b_p1 == 0) ||
      (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5a7b4 + 0xa5a782), *(uint32_t *)(uintptr_t)(iRam00a5a7b0 + 0xa5a784), 0, v3), iVar1 == 0)) ||
     (*(int *)(uintptr_t)(iVar1 + 0xb0) == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = __fb((float)(int32_t)__w32((int)*(short *)(uintptr_t)(*(int *)(uintptr_t)(iVar1 + 0xb0) + 0xd0)));
    uVar2 = __fb(__asf(uVar2) * __asf(uRam00a5a7b8));
    uVar2 = __fb(__asf(uVar2) / __asf(uRam00a5a7bc));
  }
  return uVar2;
}

// ---- setStayupTime @ 00a5a7c0  (_ZN13AIFunctionMgr13setStayupTimeEP11ClientActorf)
void AIFunctionMgr::setStayupTime(uintptr_t p1, float f2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t __v_f2 = __fb(f2);
  uintptr_t v3 = 0;
  short sVar1;
  int iVar2;
  uint32_t uVar3;

  if (((__b_p1 != 0) &&
      (iVar2 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5a81c + 0xa5a7d4), *(uint32_t *)(uintptr_t)(iRam00a5a818 + 0xa5a7d6), 0, v3), iVar2 != 0)) &&
     (iVar2 = *(int *)(uintptr_t)(iVar2 + 0xb0), iVar2 != 0)) {
    uVar3 = __fb(__asf(__v_f2) * __asf(uRam00a5a820));
    __fb(__asf(uVar3) / __asf(uRam00a5a824));
    sVar1 = __aeabi_f2iz();
    if (iRam00a5a828 < sVar1) {
      *(uint16_t *)(uintptr_t)(iVar2 + 0xd0) = (uint32_t)(uintptr_t)(0);
    }
    else {
      *(short *)(uintptr_t)(iVar2 + 0xd0) = sVar1;
    }
  }
  return;
}

// ---- isSleeping @ 00a5a82c  (_ZN13AIFunctionMgr10isSleepingEP11ClientActor)
uint AIFunctionMgr::isSleeping(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int *piVar1;
  uint uVar2;

  if ((__b_p1 == 0) ||
     (piVar1 = (int *)(uintptr_t)__dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5a870 + 0xa5a83e), *(uint32_t *)(uintptr_t)(iRam00a5a86c + 0xa5a840), 0, v3),
     piVar1 == (int *)(uintptr_t)0x0)) {
    uVar2 = 0;
  }
  else if ((uintptr_t)(*(FnPtr_t *)(uintptr_t)(*piVar1 + 0x10)) == (uintptr_t)(*(FnPtr_t *)(uintptr_t)(iRam00a5a874 + 0xa5a854))) {
    uVar2 = (piVar1[0x26] & 0x1ffU) >> 8;
  }
  else {
    uVar2 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar1 + 0x10)))());
  }
  return uVar2;
}

// ---- setHairColor @ 00a5a878  (_ZN13AIFunctionMgr12setHairColorEP11ClientActorji)
void AIFunctionMgr::setHairColor(uintptr_t p1, uint32_t v2, int n3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;

  if ((__b_p1 != 0) &&
     (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5a8a8 + 0xa5a88c), *(uint32_t *)(uintptr_t)(iRam00a5a8a4 + 0xa5a88e), 0, n3), iVar1 != 0)) {
    ((ActorVillager*)(uintptr_t)(iVar1))->setHairColor((uint32_t)(v2),(int)(n3));
  }
  return;
}

// ---- getHairColor @ 00a5a8ac  (_ZN13AIFunctionMgr12getHairColorEP11ClientActor)
uint32_t AIFunctionMgr::getHairColor(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;
  uint32_t uVar2;

  if (__b_p1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5a8e0 + 0xa5a8be), *(uint32_t *)(uintptr_t)(iRam00a5a8dc + 0xa5a8c0), 0, v3);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = *(uint32_t *)(uintptr_t)(iVar1 + 0x2d0);
    }
  }
  return uVar2;
}

// ---- setRandHair @ 00a5a8e4  (_ZN13AIFunctionMgr11setRandHairEP11ClientActori)
void AIFunctionMgr::setRandHair(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;

  if ((__b_p1 != 0) &&
     (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5a910 + 0xa5a8f8), *(uint32_t *)(uintptr_t)(iRam00a5a90c + 0xa5a8fa), 0), iVar1 != 0)) {
    ((ActorVillager*)(uintptr_t)(iVar1))->setRandHair((int)(n2));
  }
  return;
}

// ---- setHairId @ 00a5a914  (_ZN13AIFunctionMgr9setHairIdEP11ClientActori)
void AIFunctionMgr::setHairId(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;

  if ((__b_p1 != 0) &&
     (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5a940 + 0xa5a928), *(uint32_t *)(uintptr_t)(iRam00a5a93c + 0xa5a92a), 0), iVar1 != 0)) {
    ((ActorVillager*)(uintptr_t)(iVar1))->setHairId((int)(n2));
  }
  return;
}

// ---- getHairId @ 00a5a944  (_ZN13AIFunctionMgr9getHairIdEP11ClientActor)
uint32_t AIFunctionMgr::getHairId(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;
  uint32_t uVar2;

  if (__b_p1 == 0) {
    uVar2 = 1;
  }
  else {
    iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5a978 + 0xa5a956), *(uint32_t *)(uintptr_t)(iRam00a5a974 + 0xa5a958), 0, v3);
    uVar2 = 1;
    if (iVar1 != 0) {
      uVar2 = *(uint32_t *)(uintptr_t)(iVar1 + 0x2cc);
    }
  }
  return uVar2;
}

// ---- setFaceId @ 00a5a97c  (_ZN13AIFunctionMgr9setFaceIdEP11ClientActori)
void AIFunctionMgr::setFaceId(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;

  if ((__b_p1 != 0) &&
     (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5a9a8 + 0xa5a990), *(uint32_t *)(uintptr_t)(iRam00a5a9a4 + 0xa5a992), 0), iVar1 != 0)) {
    ((ActorVillager*)(uintptr_t)(iVar1))->setFaceId((int)(n2));
  }
  return;
}

// ---- getFaceId @ 00a5a9ac  (_ZN13AIFunctionMgr9getFaceIdEP11ClientActor)
uint32_t AIFunctionMgr::getFaceId(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;
  uint32_t uVar2;

  if (__b_p1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5a9e0 + 0xa5a9be), *(uint32_t *)(uintptr_t)(iRam00a5a9dc + 0xa5a9c0), 0, v3);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = *(uint32_t *)(uintptr_t)(iVar1 + 0x2d4);
    }
  }
  return uVar2;
}

// ---- isStayingUp @ 00a5a9e4  (_ZN13AIFunctionMgr11isStayingUpEP11ClientActor)
uint8_t AIFunctionMgr::isStayingUp(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  uint8_t uVar1;
  int iVar2;

  if (__b_p1 == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5aa1c + 0xa5a9f6), *(uint32_t *)(uintptr_t)(iRam00a5aa18 + 0xa5a9f8), 0, v3);
    uVar1 = 0;
    if ((iVar2 != 0) && (*(int *)(uintptr_t)(iVar2 + 0xb0) != 0)) {
      uVar1 = *(uint8_t *)(uintptr_t)(*(int *)(uintptr_t)(iVar2 + 0xb0) + 0xd2);
    }
  }
  return (uint8_t)(uVar1);
}

// ---- setStayingUp @ 00a5aa20  (_ZN13AIFunctionMgr12setStayingUpEP11ClientActorb)
void AIFunctionMgr::setStayingUp(uintptr_t p1, bool b2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v3 = 0;
  int iVar1;

  if (((__b_p1 != 0) &&
      (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5aa50 + 0xa5aa32), *(uint32_t *)(uintptr_t)(iRam00a5aa54 + 0xa5aa36), 0, v3), iVar1 != 0)) &&
     (*(int *)(uintptr_t)(iVar1 + 0xb0) != 0)) {
    *(uint8_t *)(uintptr_t)(*(int *)(uintptr_t)(iVar1 + 0xb0) + 0xd2) = (uint32_t)(uintptr_t)(b2);
  }
  return;
}

// ---- stopLookAt @ 00a5aa58  (_ZN13AIFunctionMgr10stopLookAtEP11ClientActor)
void AIFunctionMgr::stopLookAt(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  if ((__b_p1 != 0) && (*(int *)(uintptr_t)(__b_p1 + 0x70) != 0)) {
    stub_ActorBody_setkeeplook(*(int *)(uintptr_t)(__b_p1 + 0x70), 0, v2, v3, v3);
  }
  return;
}

// ---- GetVillagePoint @ 00a5aa6c  (_ZN13AIFunctionMgr15GetVillagePointEP11ClientActorRiS2_S2_)
void AIFunctionMgr::GetVillagePoint(uintptr_t p1, uintptr_t p2, uintptr_t p3, uintptr_t p4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  int iVar1;
  uint32_t uStack_1c;
  uint32_t uStack_18;
  uint32_t uStack_14;

  if (((__b_p1 != 0) &&
      (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5aac0 + 0xa5aa82), *(uint32_t *)(uintptr_t)(iRam00a5aabc + 0xa5aa84), 0), iVar1 != 0)) &&
     (**(int **)(uintptr_t)(iRam00a5aac4 + 0xa5aa96) != 0)) {
    stub_WorldManager_getVillagePoint(&uStack_1c, **(int **)(uintptr_t)(iRam00a5aac4 + 0xa5aa96), *(uint32_t *)(uintptr_t)(iVar1 + 0x240));
    __fldd((uintptr_t)__b_p2, 0) = uStack_1c;
    __fldd((uintptr_t)__b_p3, 0) = uStack_18;
    __fldd((uintptr_t)__b_p4, 0) = uStack_14;
  }
  return;
}

// ---- getWorkBindPos @ 00a5aac8  (_ZN13AIFunctionMgr14getWorkBindPosEP11ClientActorRiS2_S2_)
void AIFunctionMgr::getWorkBindPos(uintptr_t p1, uintptr_t p2, uintptr_t p3, uintptr_t p4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;

  if ((__b_p1 != 0) &&
     (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5ab0c + 0xa5aadc), *(uint32_t *)(uintptr_t)(iRam00a5ab08 + 0xa5aade), 0, __b_p3), iVar1 != 0)) {
    uVar3 = *(uint32_t *)(uintptr_t)(iVar1 + 0x2e8);
    uVar2 = *(uint32_t *)(uintptr_t)(iVar1 + 0x2ec);
    __fldd((uintptr_t)__b_p2, 0) = *(uint32_t *)(uintptr_t)(iVar1 + 0x2e4);
    __fldd((uintptr_t)__b_p3, 0) = uVar3;
    __fldd((uintptr_t)__b_p4, 0) = uVar2;
  }
  return;
}

// ---- keepLookAt @ 00a5ab10  (_ZN13AIFunctionMgr10keepLookAtEP11ClientActorx)
void AIFunctionMgr::keepLookAt(uintptr_t p1, int64_t v2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v3 = 0;
  int iVar1;
  uint32_t uVar2;
  uint64_t uVar3;

  if ((__b_p1 != 0) && (v2 != 0 || v3 != 0)) {
    uVar3 = ((ClientActor*)(uintptr_t)(__b_p1))->getActorMgr();
    iVar1 = stub_ClientActorMgr_findActorByWID((int)(uintptr_t)uVar3, (int)((uint64_t)uVar3 >> 0x20), v2, v3);
    if (iVar1 != 0) {
      if (__fldd((uintptr_t)__b_p1, (0x1c) * 4) != 0) {
        ((ActorBody*)(uintptr_t)(__fldd((uintptr_t)__b_p1, (0x1c) * 4)))->setkeeplook((bool)(1));
      }
      uVar2 = (uintptr_t)(((ClientActor *)__b_p1)->getVerticalFaceSpeed());
      stub_ClientActor_setLookAt(__b_p1, iVar1, uRam00a5ab5c, uVar2);
    }
  }
  return;
}

// ---- keepLookAt @ 00a5ab60  (_ZN13AIFunctionMgr10keepLookAtEP11ClientActorff)
void AIFunctionMgr::keepLookAt(uintptr_t p1, float f2, float f3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t __v_f2 = __fb(f2);
  uint32_t __v_f3 = __fb(f3);
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  int iVar5;

  if (__b_p1 != 0) {
    iVar5 = __fldd((uintptr_t)__b_p1, (0x2a) * 4);
    uVar3 = *(uint32_t *)(uintptr_t)(iVar5 + 0x3c);
    uVar4 = *(uint32_t *)(uintptr_t)(iVar5 + 0x44);
    iVar5 = *(int *)(uintptr_t)(iVar5 + 0x40);
    if (__fldd((uintptr_t)__b_p1, (0x1c) * 4) != 0) {
      ((ActorBody*)(uintptr_t)(__fldd((uintptr_t)__b_p1, (0x1c) * 4)))->setkeeplook((bool)(1));
    }
    iVar1 = (uintptr_t)(((ClientActor *)__b_p1)->getEyeHeight());
    uVar2 = (uintptr_t)(((ClientActor *)__b_p1)->getVerticalFaceSpeed());
    uVar3 = __fb((float)(int32_t)__w32(uVar3));
    __fb(__asf(uVar3) + __asf(__v_f2));
    uVar3 = __aeabi_f2iz();
    uVar4 = __fb((float)(int32_t)__w32(uVar4));
    __fb(__asf(uVar4) + __asf(__v_f3));
    uVar4 = __aeabi_f2iz();
    stub_ClientActor_setLookAt_2(__b_p1, uVar3, iVar1 + iVar5, uVar4, uRam00a5abec, uVar2);
  }
  return;
}

// ---- getActorByObjId @ 00a5abf0  (_ZN13AIFunctionMgr15getActorByObjIdEP11ClientActorx)
uint32_t AIFunctionMgr::getActorByObjId(uintptr_t p1, int64_t v2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v3 = 0;
  int iVar1;
  uint32_t uVar2;
  uint64_t uVar3;

  if ((__b_p1 == 0) || (iVar1 = ((ClientActor*)(uintptr_t)(__b_p1))->getActorMgr(), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar3 = ((ClientActor*)(uintptr_t)(__b_p1))->getActorMgr();
    uVar2 = stub_ClientActorMgr_findActorByWID((int)(uintptr_t)uVar3, (int)((uint64_t)uVar3 >> 0x20), v2, v3);
  }
  return uVar2;
}

// ---- GetNearestActorPos @ 00a5ac1c  (_ZN13AIFunctionMgr18GetNearestActorPosEP11ClientActoriRxiiRiS3_S3_)
uint32_t AIFunctionMgr::GetNearestActorPos(uintptr_t p1, int n2, uintptr_t p3, int n4, int n5, uintptr_t p6, uintptr_t p7, uintptr_t p8) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p6 = (uintptr_t)p6;
  uintptr_t __b_p7 = (uintptr_t)p7;
  uintptr_t __b_p8 = (uintptr_t)p8;
  int iVar1;
  uint32_t *puVar2;
  uint32_t uVar3;
  int iVar4;
  uint8_t auStack_2c [4];
  uint8_t auStack_28 [4];
  int aiStack_24 [2];

  if (__b_p1 != 0) {
    stub_func_0x018722e4(aiStack_24, iRam00a5ad0c + 0xa5ac3a, auStack_2c);
    iVar1 = ((ClientActor*)(uintptr_t)(__b_p1))->findNearestActor((uintptr_t)(__b_p3),(int)(((((int)(((uint)(n5 >> 0x1f) >> 0x1c) + n5) )>> 4)) + 1),(int)(n4),(int)(n2),(int)(iRam00a5ad10 * n5 * n5),(uint64_t)(0),(uint64_t)(aiStack_24),(bool)(0));
    if ((aiStack_24[0] + -0xc != *(int *)(uintptr_t)(iRam00a5ad14 + 0xa5ac7c)) &&
       (iVar4 = __atomic_fetch_add((int32_t *)(uintptr_t)(aiStack_24[0] + -4),-1,__ATOMIC_SEQ_CST), iVar4 < 1)) {
      stub_func_0x01871148(aiStack_24[0] + -0xc, auStack_28);
    }
    if ((iVar1 != 0) && (iVar1 = getActorByObjId((uintptr_t)(this), __b_p1), iVar1 != 0))
    {
      puVar2 = (decltype(puVar2))(uintptr_t)((uint32_t *)(uintptr_t)stub_ClientActor_getPosition());
      uVar3 = __idiv(*puVar2, 100);
      __fldd((uintptr_t)__b_p6, 0) = uVar3;
      iVar4 = stub_ClientActor_getPosition(iVar1);
      uVar3 = __idiv(*(uint32_t *)(uintptr_t)(iVar4 + 4), 100);
      __fldd((uintptr_t)__b_p7, 0) = uVar3;
      iVar1 = stub_ClientActor_getPosition(iVar1);
      uVar3 = __idiv(*(uint32_t *)(uintptr_t)(iVar1 + 8), 100);
      __fldd((uintptr_t)__b_p8, 0) = uVar3;
      return 1;
    }
  }
  return 0;
}

// ---- getActorObjId @ 00a5ad1c  (_ZN13AIFunctionMgr13getActorObjIdEP11ClientActor)
uint64_t AIFunctionMgr::getActorObjId(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  uint32_t uVar2;

  if (__b_p1 == 0) {
    uVar1 = 0;
    uVar2 = 0;
  }
  else {
    uVar1 = *(uint32_t *)(uintptr_t)(__b_p1 + 0xe0);
    uVar2 = *(uint32_t *)(uintptr_t)(__b_p1 + 0xe4);
  }
  return CONCAT44(uVar2, uVar1);
}

// ---- getActorDefId @ 00a5ad30  (_ZN13AIFunctionMgr13getActorDefIdEP11ClientActor)
uint32_t AIFunctionMgr::getActorDefId(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;

  if (__b_p1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (uintptr_t)(((ClientActor *)__b_p1)->getDefID());
  }
  return uVar1;
}

// ---- getNearBoxItemCount @ 00a5ad48  (_ZN13AIFunctionMgr19getNearBoxItemCountEP11ClientActoriRKSt6vectorI6WCoordSaIS3_EE)
int AIFunctionMgr::getNearBoxItemCount(uintptr_t p1, int n2, uintptr_t p3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p3 = (uintptr_t)p3;
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint32_t uVar6;
  int iVar7;
  uint32_t *puVar8;
  uint32_t uVar9;
  uint uVar10;
  int iVar11;
  int iStack_38;

  if (__b_p1 == 0) {
    iStack_38 = 0;
  }
  else {
    puVar8 = (decltype(puVar8))(uintptr_t)(*(uint32_t **)(uintptr_t)(iRam00a5ae60 + 0xa5ad6a));
    iVar1 = stub_DefManager_getItemDef(*puVar8, n2, 0);
    iVar11 = __fldd((uintptr_t)__b_p3, 0);
    if (iVar11 == __fldd((uintptr_t)__b_p3, (1) * 4)) {
      iStack_38 = 0;
    }
    else {
      iStack_38 = 0;
      do {
        piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)((FnPtr_t)(*(void **)(uintptr_t)(**(int **)(uintptr_t)(__b_p1 + 0x90) + 0xa4)))());
        piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 0x14)))(piVar2,iVar11));
        if (piVar2 != (int *)(uintptr_t)0x0) {
          uVar10 = 0;
          iVar3 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 0x28)))(piVar2));
          if (iVar3 != 0) {
            do {
              iVar3 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 8)))(piVar2,uVar10 + iRam00a5ae64));
              if (((iVar3 != 0) && (iVar4 = stub_BackPackGrid_isEmpty(), iVar4 == 0)) &&
                 (iVar4 = ((BackPackGrid*)(uintptr_t)(iVar3))->getNum(), 0 < iVar4)) {
                iVar4 = ((BackPackGrid*)(uintptr_t)(iVar3))->getItemID();
                if (n2 == iVar4) {
LAB_00a5ae40:
                  iVar3 = ((BackPackGrid*)(uintptr_t)(iVar3))->getNum();
                  iStack_38 = iStack_38 + iVar3;
                }
                else if ((iVar1 != 0) && (iVar4 = *(int *)(uintptr_t)(iVar1 + 0x150), 0 < iVar4)) {
                  uVar9 = *puVar8;
                  uVar6 = ((BackPackGrid*)(uintptr_t)(iVar3))->getItemID();
                  iVar7 = stub_DefManager_getItemDef(uVar9, uVar6, 0);
                  if (iVar4 == *(int *)(uintptr_t)(iVar7 + 0x150)) goto LAB_00a5ae40;
                }
              }
              uVar10 = uVar10 + 1;
              uVar5 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 0x28)))(piVar2));
            } while (uVar10 < uVar5);
          }
        }
        iVar11 = iVar11 + 0xc;
      } while (__fldd((uintptr_t)__b_p3, (1) * 4) != iVar11);
    }
  }
  return iStack_38;
}

// ---- getBagItemCount @ 00a5ae68  (_ZN13AIFunctionMgr15getBagItemCountEP11ClientActori)
int AIFunctionMgr::getBagItemCount(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint32_t uVar5;
  int iVar6;
  uint32_t *puVar7;
  FnPtr_t pcVar8;
  uint32_t uVar9;
  int iVar10;
  uintptr_t pcVar11;
  int iStack_30;

  if (__b_p1 != 0) {
    puVar7 = (decltype(puVar7))(uintptr_t)(*(uint32_t **)(uintptr_t)(iRam00a5af74 + 0xa5ae86));
    iVar1 = stub_DefManager_getItemDef(*puVar7, n2, 0);
    piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)((ClientActor *)__b_p1)->getBags());
    if (piVar2 != (int *)(uintptr_t)0x0) {
      iStack_30 = 0;
      pcVar11 = (uintptr_t)(*(FnPtr_t *)(uintptr_t)(iRam00a5af78 + 0xa5aeb4));
      pcVar8 = (decltype(pcVar8))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*piVar2 + 0x28));
      iVar10 = 0;
      if ((uintptr_t)pcVar8 != pcVar11) goto LAB_00a5aef6;
LAB_00a5aebc:
      if ((((piVar2[4] - piVar2[3] )>> 2)) * -0x11111111 <= iVar10) {
        return iStack_30;
      }
      do {
        iVar3 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 8)))(piVar2,iVar10));
        if (((iVar3 != 0) && (iVar4 = stub_BackPackGrid_isEmpty(), iVar4 == 0)) &&
           (iVar4 = ((BackPackGrid*)(uintptr_t)(iVar3))->getNum(), 0 < iVar4)) {
          ((BackPackGrid*)(uintptr_t)(iVar3))->getNum();
          iVar4 = ((BackPackGrid*)(uintptr_t)(iVar3))->getItemID();
          if (n2 == iVar4) {
LAB_00a5af5a:
            iVar3 = ((BackPackGrid*)(uintptr_t)(iVar3))->getNum();
            iStack_30 = iStack_30 + iVar3;
          }
          else if ((iVar1 != 0) && (iVar4 = *(int *)(uintptr_t)(iVar1 + 0x150), 0 < iVar4)) {
            uVar9 = *puVar7;
            uVar5 = ((BackPackGrid*)(uintptr_t)(iVar3))->getItemID();
            iVar6 = stub_DefManager_getItemDef(uVar9, uVar5, 0);
            if (iVar4 == *(int *)(uintptr_t)(iVar6 + 0x150)) goto LAB_00a5af5a;
          }
        }
        iVar10 = iVar10 + 1;
        pcVar8 = (decltype(pcVar8))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*piVar2 + 0x28));
        if ((uintptr_t)pcVar8 == pcVar11) goto LAB_00a5aebc;
LAB_00a5aef6:
        iVar3 = (*pcVar8)(piVar2);
        if (iVar3 <= iVar10) {
          return iStack_30;
        }
      } while(true);
    }
  }
  return 0;
}

// ---- eatHandFood @ 00a5af7c  (_ZN13AIFunctionMgr11eatHandFoodEP11ClientActorRi)
uint32_t AIFunctionMgr::eatHandFood(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  int *piVar2;
  int iVar3;
  uint32_t uVar4;
  uint32_t uVar5;

  if ((((__b_p1 != 0) &&
       (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5b010 + 0xa5af96), *(uint32_t *)(uintptr_t)(iRam00a5b014 + 0xa5af98), 0), iVar1 != 0)) &&
      (piVar2 = *(int **)(uintptr_t)(iVar1 + 0xb0), piVar2 != (int *)(uintptr_t)0x0)) &&
     ((iVar1 = ((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 0x48)))(piVar2,5), iVar1 != 0 &&
      (iVar3 = stub_BackPackGrid_isEmpty(), iVar3 == 0)))) {
    uVar5 = **(uint32_t **)(uintptr_t)(iRam00a5b018 + 0xa5afca);
    uVar4 = ((BackPackGrid*)(uintptr_t)(iVar1))->getItemID();
    iVar3 = stub_DefManager_getFoodDef(uVar5, uVar4);
    if (iVar3 != 0) {
      __fldd((uintptr_t)__b_p2, 0) = *(uint32_t *)(uintptr_t)(iVar3 + 4);
      addFullUp(__b_p1, *(uint32_t *)(uintptr_t)(iVar3 + 8));
      uVar4 = ((BackPackGrid*)(uintptr_t)(iVar1))->getItemID();
      removeItem(__b_p1, uVar4, 1, 1);
      return 1;
    }
  }
  return 0;
}

// ---- setCoolingTime @ 00a5b01c  (_ZN13AIFunctionMgr14setCoolingTimeEP11ClientActorii)
void AIFunctionMgr::setCoolingTime(uintptr_t p1, int n2, int n3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;

  if ((__b_p1 != 0) &&
     (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5b04c + 0xa5b030), *(uint32_t *)(uintptr_t)(iRam00a5b048 + 0xa5b032), 0, n3), iVar1 != 0)) {
    ((ActorVillager*)(uintptr_t)(iVar1))->setCoolingTime((int)(n2),(int)(n3));
  }
  return;
}

// ---- getCoolingTime @ 00a5b050  (_ZN13AIFunctionMgr14getCoolingTimeEP11ClientActori)
uint32_t AIFunctionMgr::getCoolingTime(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;

  if ((__b_p1 == 0) ||
     (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5b080 + 0xa5b064), *(uint32_t *)(uintptr_t)(iRam00a5b07c + 0xa5b066), 0), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = ((ActorVillager*)(uintptr_t)(iVar1))->getCoolingTime((int)(n2));
  }
  return uVar2;
}

// ---- IsCooling @ 00a5b084  (_ZN13AIFunctionMgr9IsCoolingEP11ClientActorii)
bool AIFunctionMgr::IsCooling(uintptr_t p1, int n2, int n3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  bool bVar1;
  int iVar2;

  if (__b_p1 == 0) {
    bVar1 = false;
  }
  else {
    iVar2 = getCoolingTime(0, 0);
    bVar1 = n3 < iVar2;
  }
  return bVar1;
}

// ---- getFoodByTamed @ 00a5b0a4  (_ZN13AIFunctionMgr14getFoodByTamedEP11ClientActor)
int AIFunctionMgr::getFoodByTamed(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;
  short sVar2;

  if (__b_p1 == 0) {
    sVar2 = 0;
  }
  else {
    iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5b0d8 + 0xa5b0b6), *(uint32_t *)(uintptr_t)(iRam00a5b0d4 + 0xa5b0b8), 0, v3);
    sVar2 = 0;
    if (iVar1 != 0) {
      sVar2 = *(short *)(uintptr_t)(iVar1 + 0x2fc);
    }
  }
  return (int)(uintptr_t)sVar2;
}

// ---- setSpeedOfBreakingBlock @ 00a5b0dc  (_ZN13AIFunctionMgr23setSpeedOfBreakingBlockEP11ClientActorf)
void AIFunctionMgr::setSpeedOfBreakingBlock(uintptr_t p1, float f2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t __v_f2 = __fb(f2);
  int iVar1;

  if (((__b_p1 != 0) &&
      (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5b110 + 0xa5b0f0), *(uint32_t *)(uintptr_t)(iRam00a5b10c + 0xa5b0f2), 0), iVar1 != 0)) &&
     (*(int *)(uintptr_t)(iVar1 + 0xb0) != 0)) {
    *(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(iVar1 + 0xb0) + 200) = (uint32_t)(uintptr_t)(__v_f2);
  }
  return;
}

// ---- getSpeedOfBreakingBlock @ 00a5b114  (_ZN13AIFunctionMgr23getSpeedOfBreakingBlockEP11ClientActor)
uint32_t AIFunctionMgr::getSpeedOfBreakingBlock(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;
  uint32_t uVar2;

  if (((__b_p1 == 0) ||
      (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5b148 + 0xa5b126), *(uint32_t *)(uintptr_t)(iRam00a5b144 + 0xa5b128), 0, v3), iVar1 == 0)) ||
     (*(int *)(uintptr_t)(iVar1 + 0xb0) == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(iVar1 + 0xb0) + 200);
  }
  return uVar2;
}

// ---- setMaxHp @ 00a5b14c  (_ZN13AIFunctionMgr8setMaxHpEP11ClientActorf)
void AIFunctionMgr::setMaxHp(uintptr_t p1, float f2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t __v_f2 = __fb(f2);
  int iVar1;

  if (((__b_p1 != 0) &&
      (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5b180 + 0xa5b160), *(uint32_t *)(uintptr_t)(iRam00a5b17c + 0xa5b162), 0), iVar1 != 0)) &&
     (*(int *)(uintptr_t)(iVar1 + 0xb0) != 0)) {
    stub_ActorAttrib_setMaxHP(*(int *)(uintptr_t)(iVar1 + 0xb0), __v_f2);
  }
  return;
}

// ---- getMaxHp @ 00a5b184  (_ZN13AIFunctionMgr8getMaxHpEP11ClientActor)
uint32_t AIFunctionMgr::getMaxHp(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;
  uint32_t uVar2;

  if (((__b_p1 == 0) ||
      (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5b1b8 + 0xa5b196), *(uint32_t *)(uintptr_t)(iRam00a5b1b4 + 0xa5b198), 0, v3), iVar1 == 0)) ||
     (*(int *)(uintptr_t)(iVar1 + 0xb0) == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = stub_ActorAttrib_getMaxHP();
  }
  return uVar2;
}

// ---- setHp @ 00a5b1bc  (_ZN13AIFunctionMgr5setHpEP11ClientActorf)
void AIFunctionMgr::setHp(uintptr_t p1, float f2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t __v_f2 = __fb(f2);
  uintptr_t v3 = 0;
  int iVar1;
  uint32_t uVar2;
  int iVar3;

  if (((__b_p1 != 0) &&
      (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5b208 + 0xa5b1d0), *(uint32_t *)(uintptr_t)(iRam00a5b204 + 0xa5b1d2), 0, v3), iVar1 != 0)) &&
     (iVar1 = *(int *)(uintptr_t)(iVar1 + 0xb0), iVar1 != 0)) {
    uVar2 = stub_ActorAttrib_getMaxHP(iVar1);
    iVar3 = (__asf(__v_f2) > __asf(uVar2));
    if (iVar3 == 0) {
      *(uint32_t *)(uintptr_t)(iVar1 + 8) = (uint32_t)(uintptr_t)(__v_f2);
    }
    else {
      uVar2 = stub_ActorAttrib_getMaxHP(iVar1);
      *(uint32_t *)(uintptr_t)(iVar1 + 8) = (uint32_t)(uintptr_t)(uVar2);
    }
  }
  return;
}

// ---- getHp @ 00a5b20c  (_ZN13AIFunctionMgr5getHpEP11ClientActor)
uint32_t AIFunctionMgr::getHp(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;
  uint32_t uVar2;

  if (((__b_p1 == 0) ||
      (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5b240 + 0xa5b21e), *(uint32_t *)(uintptr_t)(iRam00a5b23c + 0xa5b220), 0, v3), iVar1 == 0)) ||
     (*(int *)(uintptr_t)(iVar1 + 0xb0) == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(iVar1 + 0xb0) + 8);
  }
  return uVar2;
}

// ---- SetDefenseBase @ 00a5b244  (_ZN13AIFunctionMgr14SetDefenseBaseEP11ClientActorfi)
void AIFunctionMgr::SetDefenseBase(uintptr_t p1, float f2, int n3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t __v_f2 = __fb(f2);
  int iVar1;

  if (((__b_p1 != 0) &&
      (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5b27c + 0xa5b258), *(uint32_t *)(uintptr_t)(iRam00a5b278 + 0xa5b25a), 0, n3), iVar1 != 0)) &&
     (*(int *)(uintptr_t)(iVar1 + 0xb0) != 0)) {
    stub_LivingAttrib_setArmorBaseLua(*(int *)(uintptr_t)(iVar1 + 0xb0), n3, __v_f2);
  }
  return;
}

// ---- GetDefenseBase @ 00a5b280  (_ZN13AIFunctionMgr14GetDefenseBaseEP11ClientActori)
uint32_t AIFunctionMgr::GetDefenseBase(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;

  if (((__b_p1 == 0) ||
      (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5b2b8 + 0xa5b294), *(uint32_t *)(uintptr_t)(iRam00a5b2b4 + 0xa5b296), 0), iVar1 == 0)) ||
     (*(int *)(uintptr_t)(iVar1 + 0xb0) == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = stub_LivingAttrib_getArmorBaseLua(*(int *)(uintptr_t)(iVar1 + 0xb0), n2);
  }
  return uVar2;
}

// ---- setScale @ 00a5b2bc  (_ZN13AIFunctionMgr8setScaleEP11ClientActorf)
void AIFunctionMgr::setScale(uintptr_t p1, float f2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t __v_f2 = __fb(f2);
  int *piVar1;

  if ((__b_p1 != 0) &&
     (piVar1 = (int *)(uintptr_t)__dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5b2f0 + 0xa5b2d0), *(uint32_t *)(uintptr_t)(iRam00a5b2ec + 0xa5b2d2), 0),
     piVar1 != (int *)(uintptr_t)0x0)) {
    ((FnPtr_t)(*(void **)(uintptr_t)(*piVar1 + 300)))(piVar1,__v_f2);
  }
  return;
}

// ---- getScale @ 00a5b2f4  (_ZN13AIFunctionMgr8getScaleEP11ClientActor)
uint32_t AIFunctionMgr::getScale(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int *piVar1;
  uint32_t uVar2;

  if ((__b_p1 == 0) ||
     (piVar1 = (int *)(uintptr_t)__dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5b328 + 0xa5b306), *(uint32_t *)(uintptr_t)(iRam00a5b324 + 0xa5b308), 0, v3),
     piVar1 == (int *)(uintptr_t)0x0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar1 + 0x130)))());
  }
  return uVar2;
}

// ---- setWorkBindPos @ 00a5b32c  (_ZN13AIFunctionMgr14setWorkBindPosEP11ClientActoriii)
void AIFunctionMgr::setWorkBindPos(uintptr_t p1, int n2, int n3, int n4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;

  if ((__b_p1 != 0) &&
     (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5b368 + 0xa5b340), *(uint32_t *)(uintptr_t)(iRam00a5b364 + 0xa5b342), 0, n3), iVar1 != 0)) {
    *(uint32_t *)(uintptr_t)(iVar1 + 0x2e4) = (uint32_t)(uintptr_t)(n2);
    *(uint32_t *)(uintptr_t)(iVar1 + 0x2e8) = (uint32_t)(uintptr_t)(n3);
    *(uint32_t *)(uintptr_t)(iVar1 + 0x2ec) = (uint32_t)(uintptr_t)(n4);
  }
  return;
}

// ---- GetOneOfBlockPosInRange @ 00a5b36c  (_ZN13AIFunctionMgr23GetOneOfBlockPosInRangeEP11ClientActoriiiiiiPcRiS3_S3_)
uintptr_t AIFunctionMgr::GetOneOfBlockPosInRange(uintptr_t p1, int n2, int n3, int n4, int n5, int n6, int n7, uintptr_t p8, uintptr_t p9, uintptr_t p10, uintptr_t p11) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p8 = (uintptr_t)p8;
  uintptr_t __b_p9 = (uintptr_t)p9;
  uintptr_t __b_p10 = (uintptr_t)p10;
  uintptr_t __b_p11 = (uintptr_t)p11;
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint64_t uVar9;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_60;
  uint32_t uStack_5c;
  uint8_t auStack_48 [4];
  uint8_t auStack_44 [4];
  int iStack_40;
  int iStack_3c;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  if (__b_p1 == 0) {
    return 0;
  }
  iStack_60 = n5 * n5 + n6 * n6 + n7 * n7 + 1;
  stub_Array_Array_2(&iStack_40);
  stub_func_0x018722e4(&iStack_34, __b_p8, auStack_48);
  stub_Array_parse(&iStack_40, &iStack_34);
  iVar8 = iStack_34 + -0xc;
  if ((iVar8 == *(int *)(uintptr_t)(iRam00a5b628 + 0xa5b3cc)) ||
     (iVar4 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_34 + -4),-1,__ATOMIC_SEQ_CST), 0 < iVar4)) {
    piVar5 = (decltype(piVar5))(uintptr_t)(*(int **)(uintptr_t)(__b_p1 + 0x90));
  }
  else {
    stub_func_0x01871148(iVar8, auStack_44);
    piVar5 = (decltype(piVar5))(uintptr_t)(*(int **)(uintptr_t)(__b_p1 + 0x90));
  }
  if (piVar5 != (int *)(uintptr_t)0x0) {
    iStack_70 = n4 - n7;
    if (iStack_70 <= n7 + n4) {
      uStack_5c = 0;
      iVar8 = n6 + n3;
      do {
        if (n2 - n5 <= n5 + n2) {
          iVar4 = iRam00a5b62c + 0xa5b426;
          iStack_74 = n2 - n5;
          do {
            if (n3 - n6 <= iVar8) {
              iStack_78 = n3 - n6;
              do {
                while(true) {
                  iStack_34 = iStack_74;
                  iStack_30 = iStack_78;
                  iStack_2c = iStack_70;
                  iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar5 + 0x34)))(piVar5,&iStack_34));
                  if (iVar1 != 0) break;
joined_r0x00a5b5a0:
                  iStack_78 = iStack_78 + 1;
                  if (iVar8 < iStack_78) goto LAB_00a5b516;
                }
                iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar5 + 0x3c)))(piVar5,&iStack_34));
                if ((((1 < iVar1 - 0xe5U) && ((iVar1 - 0xeaU & 0xfffffffd) != 0)) &&
                    ((iVar1 - 0xefU & 0xfffffffd) != 0)) ||
                   (iVar3 = ((FnPtr_t)(*(void **)(uintptr_t)(*piVar5 + 0xb8)))(piVar5,iStack_34,iStack_30,iStack_2c),
                   6 < iVar3)) {
                  if ((iStack_34 - n2) * (iStack_34 - n2) +
                      (iStack_30 - n3) * (iStack_30 - n3) +
                      (iStack_2c - n4) * (iStack_2c - n4) < iStack_60) {
                    for (uVar7 = 0; iVar3 = stub_Array_size(&iStack_40), (int)(uintptr_t)uVar7 < iVar3;
                        uVar7 = uVar7 + 1) {
                      uVar9 = __db((double)(int32_t)__w32(iVar1));
                      uVar2 = stub_Array_size(&iStack_40);
                      stub_jsonxx_assertion(iVar4, 0x152, iRam00a5b630 + 0xa5b4c2, uVar7 < uVar2);
                      if ((uint)(((iStack_3c - iStack_40 )>> 2)) <= uVar7) {
                        stub_func_0x018702cc(iRam00a5b63c + 0xa5b5ae, uVar7);
                        return 0;
                      }
                      piVar6 = (decltype(piVar6))(uintptr_t)(*(int **)(uintptr_t)(uVar7 * 4 + iStack_40));
                      stub_jsonxx_assertion(iRam00a5b634 + 0xa5b4e2, 0x1be, iRam00a5b638 + 0xa5b4ea, *piVar6 == 0);
                      iVar3 = __aeabi_dcmpeq((int)(uintptr_t)uVar9, (int)((uint64_t)uVar9 >> 0x20),piVar6[2],
                                             piVar6[3]);
                      if (iVar3 != 0) {
                        __fldd((uintptr_t)__b_p9, 0) = iStack_74;
                        __fldd((uintptr_t)__b_p10, 0) = iStack_78;
                        __fldd((uintptr_t)__b_p11, 0) = iStack_70;
                        iStack_60 = (iStack_34 - n2) * (iStack_34 - n2) +
                                    (iStack_30 - n3) * (iStack_30 - n3) +
                                    (iStack_2c - n4) * (iStack_2c - n4);
                        uStack_5c = 1;
                        break;
                      }
                    }
                  }
                  goto joined_r0x00a5b5a0;
                }
                iStack_78 = iStack_78 + 1;
              } while (iStack_78 <= iVar8);
            }
LAB_00a5b516:
            iStack_74 = iStack_74 + 1;
          } while (iStack_74 <= n5 + n2);
        }
        iStack_70 = iStack_70 + 1;
      } while (iStack_70 <= n7 + n4);
      goto LAB_00a5b61c;
    }
  }
  uStack_5c = 0;
LAB_00a5b61c:
  return uStack_5c;
}

// ---- isCarried @ 00a5b644  (_ZN13AIFunctionMgr9isCarriedEP11ClientActor)
bool AIFunctionMgr::isCarried(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  bool bVar1;

  if (__b_p1 == 0) {
    bVar1 = false;
  }
  else {
    bVar1 = *(int *)(uintptr_t)(__b_p1 + 0x68) != 0 || *(int *)(uintptr_t)(__b_p1 + 0x6c) != 0;
  }
  return bVar1;
}

// ---- IsHelperHasWorkTarget @ 00a5b658  (_ZN13AIFunctionMgr21IsHelperHasWorkTargetEP11ClientActorRxRiS3_)
uint32_t AIFunctionMgr::IsHelperHasWorkTarget(uintptr_t p1, uintptr_t p2, uintptr_t p3, uintptr_t p4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  int iVar1;
  uint32_t uVar2;

  if (__b_p1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5b6b4 + 0xa5b66e), *(uint32_t *)(uintptr_t)(iRam00a5b6b8 + 0xa5b670), 0);
    uVar2 = 0;
    if (**(int **)(uintptr_t)(iRam00a5b6bc + 0xa5b680) != 0 && iVar1 != 0) {
      uVar2 = ((WorldManager*)(uintptr_t)(**(int **)(uintptr_t)(iRam00a5b6bc + 0xa5b680)))->getVillageHelperRelationship((int)(*(uint32_t *)(uintptr_t)(iVar1 + 0x240)),(int64_t)(*(uint32_t *)(uintptr_t)(iVar1 + 0xe0)),(uintptr_t)(*(uint32_t *)(uintptr_t)(iVar1 + 0xe4)),(uintptr_t)(__b_p2),(uintptr_t)(__b_p3),(uintptr_t)(__b_p4));
    }
  }
  return uVar2;
}

// ---- RemoveHelperRelationship @ 00a5b6c0  (_ZN13AIFunctionMgr24RemoveHelperRelationshipEP11ClientActor)
void AIFunctionMgr::RemoveHelperRelationship(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;

  if (__b_p1 != 0) {
    iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5b704 + 0xa5b6d2), *(uint32_t *)(uintptr_t)(iRam00a5b700 + 0xa5b6d4), 0);
    if ((iVar1 != 0) && (**(int **)(uintptr_t)(iRam00a5b708 + 0xa5b6e0) != 0)) {
      ((WorldManager*)(uintptr_t)(**(int **)(uintptr_t)(iRam00a5b708 + 0xa5b6e0)))->removeVillageHelperRelationship((int)(*(uint32_t *)(uintptr_t)(iVar1 + 0x240)),(int64_t)(*(uint32_t *)(uintptr_t)(iVar1 + 0xe0)),(uintptr_t)(*(uint32_t *)(uintptr_t)(iVar1 + 0xe4)));
    }
  }
  return;
}

// ---- IsVillagerHasHelper @ 00a5b70c  (_ZN13AIFunctionMgr19IsVillagerHasHelperEP11ClientActor)
uint32_t AIFunctionMgr::IsVillagerHasHelper(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;

  if (__b_p1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5b75c + 0xa5b71e), *(uint32_t *)(uintptr_t)(iRam00a5b758 + 0xa5b720), 0);
    uVar2 = 0;
    if (**(int **)(uintptr_t)(iRam00a5b760 + 0xa5b72e) != 0 && iVar1 != 0) {
      uVar2 = ((WorldManager*)(uintptr_t)(**(int **)(uintptr_t)(iRam00a5b760 + 0xa5b72e)))->hadVillageHelperRelationship((int)(*(uint32_t *)(uintptr_t)(iVar1 + 0x240)),(int64_t)(*(uint32_t *)(uintptr_t)(iVar1 + 0xe0)),(uintptr_t)(*(uint32_t *)(uintptr_t)(iVar1 + 0xe4)));
    }
  }
  return uVar2;
}

// ---- AskForVillageHelper @ 00a5b764  (_ZN13AIFunctionMgr19AskForVillageHelperEP11ClientActorii)
uintptr_t AIFunctionMgr::AskForVillageHelper(uintptr_t p1, int n2, int n3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  int *piVar3;
  int64_t lVar4;

  if (__b_p1 != 0) {
    iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5b7f0 + 0xa5b780), *(uint32_t *)(uintptr_t)(iRam00a5b7f4 + 0xa5b782), 0);
    piVar3 = (decltype(piVar3))(uintptr_t)(*(int **)(uintptr_t)(iRam00a5b7f8 + 0xa5b794));
    iVar2 = *piVar3;
    if (iVar2 != 0 && iVar1 != 0) {
      lVar4 = ((WorldManager*)(uintptr_t)(iVar2))->getFreeVillageHelper((int)(*(uint32_t *)(uintptr_t)(iVar1 + 0x240)));
      if (0 < lVar4) {
        ((WorldManager*)(uintptr_t)(*piVar3))->addNewVillageHelperRelationship((int)(*(uint32_t *)(uintptr_t)(iVar1 + 0x240)),(int64_t)((int)(uintptr_t)lVar4),(int64_t)((int)((uint64_t)lVar4 >> 0x20)),(int)(*(uint32_t *)(uintptr_t)(iVar1 + 0xe0)),(int)(*(uint32_t *)(uintptr_t)(iVar1 + 0xe4)),(uintptr_t)(n2),(uintptr_t)(n3));
        return 1;
      }
    }
  }
  return 0;
}

// ---- CancelVillageHelperTask @ 00a5b7fc  (_ZN13AIFunctionMgr23CancelVillageHelperTaskEP11ClientActor)
uintptr_t AIFunctionMgr::CancelVillageHelperTask(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;
  int iVar2;
  int *piVar3;
  int64_t lVar4;

  if (__b_p1 != 0) {
    iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5b85c + 0xa5b80e), *(uint32_t *)(uintptr_t)(iRam00a5b858 + 0xa5b810), 0, v3);
    piVar3 = (decltype(piVar3))(uintptr_t)(*(int **)(uintptr_t)(iRam00a5b860 + 0xa5b81e));
    iVar2 = *piVar3;
    if ((iVar1 != 0) && (iVar2 != 0)) {
      lVar4 = ((WorldManager*)(uintptr_t)(iVar2))->getVillageHelperId((int)(*(uint32_t *)(uintptr_t)(iVar1 + 0x240)),(int64_t)(*(uint32_t *)(uintptr_t)(iVar1 + 0xe0)),(uintptr_t)(*(uint32_t *)(uintptr_t)(iVar1 + 0xe4)));
      if (0 < lVar4) {
        stub_WorldManager_removeVillageHelperRelationship(*piVar3, *(uint32_t *)(uintptr_t)(iVar1 + 0x240), (int)(uintptr_t)lVar4);
      }
    }
  }
  return 0;
}

// ---- GetViewDis @ 00a5b864  (_ZN13AIFunctionMgr10GetViewDisEP11ClientActor)
uint32_t AIFunctionMgr::GetViewDis(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;
  uint32_t uVar2;

  if (__b_p1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5b8a0 + 0xa5b876), *(uint32_t *)(uintptr_t)(iRam00a5b89c + 0xa5b878), 0, v3);
    uVar2 = 0;
    if ((iVar1 != 0) && (*(int *)(uintptr_t)(iVar1 + 0x210) != 0)) {
      uVar2 = *(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(iVar1 + 0x210) + 0x140);
    }
  }
  return uVar2;
}

// ---- GetIsInWater @ 00a5b8a4  (_ZN13AIFunctionMgr12GetIsInWaterEP11ClientActor)
uint32_t AIFunctionMgr::GetIsInWater(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;
  uint32_t uVar2;

  if (__b_p1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5b8e0 + 0xa5b8b6), *(uint32_t *)(uintptr_t)(iRam00a5b8dc + 0xa5b8b8), 0, v3);
    uVar2 = 0;
    if ((iVar1 != 0) && (*(int *)(uintptr_t)(iVar1 + 0x210) != 0)) {
      uVar2 = ((ClientActor*)(uintptr_t)(iVar1))->isInWater();
    }
  }
  return uVar2;
}

// ---- getTamedId @ 00a5b8e4  (_ZN13AIFunctionMgr10getTamedIdEP11ClientActor)
uint32_t AIFunctionMgr::getTamedId(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;
  uint32_t uVar2;

  if (__b_p1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5b920 + 0xa5b8f6), *(uint32_t *)(uintptr_t)(iRam00a5b91c + 0xa5b8f8), 0, v3);
    uVar2 = 0;
    if ((iVar1 != 0) && (*(int *)(uintptr_t)(iVar1 + 0x210) != 0)) {
      uVar2 = *(uint32_t *)(uintptr_t)(iVar1 + 0x240);
    }
  }
  return uVar2;
}

// ---- getHurtType @ 00a5b924  (_ZN13AIFunctionMgr11getHurtTypeEP11ClientActor)
uint32_t AIFunctionMgr::getHurtType(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;
  uint32_t uVar2;

  if (__b_p1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5b960 + 0xa5b936), *(uint32_t *)(uintptr_t)(iRam00a5b95c + 0xa5b938), 0, v3);
    uVar2 = 0;
    if ((iVar1 != 0) && (*(int *)(uintptr_t)(iVar1 + 0x210) != 0)) {
      uVar2 = *(uint32_t *)(uintptr_t)(iVar1 + 0x1f8);
    }
  }
  return uVar2;
}

// ---- discardEquipItem @ 00a5b964  (_ZN13AIFunctionMgr16discardEquipItemEP11ClientActoriS1_)
void AIFunctionMgr::discardEquipItem(uintptr_t p1, int n2, uintptr_t p3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p3 = (uintptr_t)p3;
  int iVar1;
  int *piVar2;
  uint32_t uVar3;

  if (((__b_p1 != 0) &&
      (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00a5b9e8 + 0xa5b97a), *(uint32_t *)(uintptr_t)(iRam00a5b9ec + 0xa5b97c), 0), iVar1 != 0)) &&
     (piVar2 = *(int **)(uintptr_t)(iVar1 + 0xb0), piVar2 != (int *)(uintptr_t)0x0)) {
    uVar3 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 0x48)))(piVar2,n2));
    if (__b_p3 == 0) {
      stub_ClientActor_dropItem_2(iVar1, uVar3);
    }
    else {
      ((ClientActor*)(uintptr_t)(iVar1))->dropItemToward((uintptr_t)(uVar3),(uintptr_t)(__b_p3));
    }
    stub_BackPackGrid_setItem_2(uVar3, 0, 0, 0xffffffff, 0, 1, 0, iRam00a5b9f0 + 0xa5b9b6, iRam00a5b9f0 + 0xa5b9b6);
    if ((*(int *)(uintptr_t)(iVar1 + 0xb0) != 0) && (*(int *)(uintptr_t)(iVar1 + 0x70) != 0)) {
      stub_LivingAttrib_applyEquips(*(int *)(uintptr_t)(iVar1 + 0xb0), *(int *)(uintptr_t)(iVar1 + 0x70), 5);
    }
  }
  return;
}

// ---- EachPositionByAnnulus @ 00a5b9f4  (_ZN13AIFunctionMgr21EachPositionByAnnulusEP5WorldRK6WCoordiiiRKSt8functionIFbS4_EE)
uintptr_t AIFunctionMgr::EachPositionByAnnulus(uintptr_t p1, uintptr_t p2, int n3, int n4, int n5, uintptr_t p6) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p6 = (uintptr_t)p6;
  int *******pppppppiVar1;
  int *******pppppppiVar2;
  uint32_t *puVar3;
  uint32_t *puVar4;
  int *******pppppppiVar5;
  int iVar6;
  uint32_t *puVar7;
  int *******pppppppiVar8;
  int *******pppppppiVar9;
  int extraout_r2;
  int extraout_r3;
  int iVar10;
  uint32_t *puVar11;
  int *******pppppppiVar12;
  int iVar13;
  uint32_t *puVar14;
  uint32_t uVar15;
  int *******unaff_r9;
  int *******pppppppiVar16;
  uint64_t uVar17;
  uint32_t *puStack_d4;
  uint32_t *puStack_d0;
  int iStack_cc;
  int *apiStack_c8 [2];
  FnPtr_t pcStack_c0;
  int iStack_bc;
  int *******pppppppiStack_b4;
  int *******pppppppiStack_b0;
  int *******pppppppiStack_ac;
  int *******pppppppiStack_a8;
  int *******pppppppiStack_a4;
  int *******pppppppiStack_a0;
  int *******pppppppiStack_9c;
  int iStack_98;
  uint32_t uStack_94;
  int iStack_90;
  int *******pppppppiStack_8c;
  int *******pppppppiStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int *******pppppppiStack_74;
  int *******pppppppiStack_70;
  int *******pppppppiStack_6c;
  int *******pppppppiStack_64;
  int iStack_60;
  int *******pppppppiStack_5c;
  int *******pppppppiStack_58;
  int *******pppppppiStack_54;
  int *******pppppppiStack_50;
  int *******pppppppiStack_4c;
  int *******pppppppiStack_48;
  int *******pppppppiStack_44;
  int *******pppppppiStack_40;
  int *******pppppppiStack_3c;
  int *******pppppppiStack_38;
  int ******appppppiStack_34 [4];

  if (__b_p1 == 0) {
    return 0;
  }
  if (((((int)(uintptr_t)n3 >> 0x1f) - ((int)(uintptr_t)n4 >> 0x1f)) + (uint)(n4 <= n3) & 0xff) != 0)
  {
    return 0;
  }
  if ((int)(uintptr_t)n4 < 1) {
    return 0;
  }
  pppppppiVar12 = (decltype(pppppppiVar12))(uintptr_t)(n4);
  if (n5 < 0) {
    pppppppiVar5 = (decltype(pppppppiVar5))(uintptr_t)((int *******)(uintptr_t)__fldd((uintptr_t)__b_p2, 0));
    iStack_90 = __fldd((uintptr_t)__b_p2, (1) * 4);
    pppppppiVar9 = (decltype(pppppppiVar9))(uintptr_t)((int *******)(uintptr_t)__fldd((uintptr_t)__b_p2, (2) * 4));
    if (0 < (int)(uintptr_t)n3) {
      n5 = 5;
      goto LAB_00a5ba38;
    }
    pppppppiVar8 = (decltype(pppppppiVar8))(uintptr_t)((int *******)(uintptr_t)0xa);
    n5 = 5;
LAB_00a5bb88:
    unaff_r9 = (decltype(unaff_r9))(uintptr_t)((int *******)(uintptr_t)0x1);
    pppppppiVar12 = (decltype(pppppppiVar12))(uintptr_t)((int *******)(uintptr_t)0x0);
    do {
      iVar6 = iStack_90 + (int)(uintptr_t)pppppppiVar12;
      if (0 < iVar6) {
        pppppppiStack_9c = (decltype(pppppppiStack_9c))(uintptr_t)((int *******)(uintptr_t)&pppppppiStack_64);
        pppppppiStack_b4 = (decltype(pppppppiStack_b4))(uintptr_t)(pppppppiVar9);
        pppppppiStack_b0 = (decltype(pppppppiStack_b0))(uintptr_t)((int *******)(uintptr_t)0x1);
        pppppppiStack_a8 = (decltype(pppppppiStack_a8))(uintptr_t)(pppppppiVar5);
        pppppppiStack_64 = (decltype(pppppppiStack_64))(uintptr_t)(pppppppiVar5);
        iStack_60 = iVar6;
        pppppppiStack_5c = (decltype(pppppppiStack_5c))(uintptr_t)(pppppppiVar9);
        if (*(int *)(uintptr_t)(__b_p6 + 8) == 0) {
LAB_00a5bcac:
          uVar17 = stub_func_0x0187050c();
          iVar6 = (int)((uint64_t)uVar17 >> 0x20);
          uStack_94 = 0xa5bcb1;
          iStack_98 = __b_p6;
          if ((iVar6 == 0) || (iVar6 = *(int *)(uintptr_t)(iVar6 + 0x90), iVar6 == 0)) {
            uVar15 = 0;
          }
          else {
            iVar10 = *(int *)(uintptr_t)(extraout_r2 + 0x1c);
            puVar7 = (decltype(puVar7))(uintptr_t)(*(uint32_t **)(uintptr_t)(extraout_r2 + 0x20));
            puVar11 = (decltype(puVar11))(uintptr_t)(*(uint32_t **)(uintptr_t)(extraout_r2 + 0x24));
            iVar13 = (int)(uintptr_t)puVar11 - (int)(uintptr_t)puVar7;
            puStack_d4 = (decltype(puStack_d4))(uintptr_t)((uint32_t *)(uintptr_t)0x0);
            puStack_d0 = (decltype(puStack_d0))(uintptr_t)((uint32_t *)(uintptr_t)0x0);
            iStack_cc = 0;
            puVar4 = (decltype(puVar4))(uintptr_t)((uint32_t *)(uintptr_t)0x0);
            pppppppiStack_ac = (decltype(pppppppiStack_ac))(uintptr_t)(pppppppiVar8);
            pppppppiStack_a4 = (decltype(pppppppiStack_a4))(uintptr_t)(pppppppiVar12);
            pppppppiStack_a0 = (decltype(pppppppiStack_a0))(uintptr_t)(unaff_r9);
            if (iVar13 >> 2 != 0) {
              if (uRam00a5bde4 < (uint)(iVar13 >> 2)) {
                stub_func_0x018700cc();
                if ((uintptr_t)(*(FnPtr_t *)(uintptr_t)(iVar13 + 8)) != 0) {
                  ((FnPtr_t)(*(void **)(uintptr_t)(iVar13 + 8)))(iVar13,iVar13,3);
                }
                do {
                  if (puStack_d4 != (uint32_t *)(uintptr_t)0x0) {
                    ::operator delete((void *)(uintptr_t)0);
                  }
                  __cxa_end_cleanup();
                  if ((uintptr_t)(*(FnPtr_t *)(uintptr_t)(iVar13 + 8)) != 0) {
                    ((FnPtr_t)(*(void **)(uintptr_t)(iVar13 + 8)))(iVar13,iVar13,3);
                  }
                } while(true);
              }
              puVar4 = (uint32_t *)(uintptr_t)::operator new(iVar13);
              puVar7 = (decltype(puVar7))(uintptr_t)(*(uint32_t **)(uintptr_t)(extraout_r2 + 0x20));
              puVar11 = (decltype(puVar11))(uintptr_t)(*(uint32_t **)(uintptr_t)(extraout_r2 + 0x24));
            }
            iStack_cc = (int)(uintptr_t)puVar4 + iVar13;
            puVar3 = (decltype(puVar3))(uintptr_t)(puVar4);
            if (puVar11 != puVar7) {
              puVar3 = (decltype(puVar3))(uintptr_t)(puVar7);
              puVar14 = (decltype(puVar14))(uintptr_t)(puVar4);
              do {
                if (puVar14 != (uint32_t *)(uintptr_t)0x0) {
                  *puVar14 = *puVar3;
                }
                puVar3 = (decltype(puVar3))(uintptr_t)(puVar3 + 1);
                puVar14 = (decltype(puVar14))(uintptr_t)(puVar14 + 1);
              } while (puVar11 != puVar3);
              puVar3 = (decltype(puVar3))(uintptr_t)(puVar4 + ((((uint)(uintptr_t)(uintptr_t)((int)(uintptr_t)(uintptr_t)puVar11 - (int)(uintptr_t)(puVar7 + 1)) )>> 2)) + 1);
            }
            puStack_d4 = (decltype(puStack_d4))(uintptr_t)(puVar4);
            puStack_d0 = (decltype(puStack_d0))(uintptr_t)(puVar3);
            if ((iVar10 == 1000) && (puVar4 == puVar3)) {
              uVar15 = 0;
            }
            else {
              pcStack_c0 = (decltype(pcStack_c0))(uintptr_t)(0);
              apiStack_c8[0] = (int *)(uintptr_t)::operator new(0x10);
              *apiStack_c8[0] = iVar6;
              apiStack_c8[0][1] = iVar10;
              apiStack_c8[0][3] = extraout_r3;
              iStack_bc = iRam00a5bddc;
              apiStack_c8[0][2] = (int)(uintptr_t)&puStack_d4;
              iStack_bc = iStack_bc + 0xa5bd44;
              pcStack_c0 = (decltype(pcStack_c0))(uintptr_t)((FnPtr_t)(iRam00a5bde0 + 0xa5bd4e));
              uVar15 = EachPositionByAnnulus
                                 ((int)(uintptr_t)uVar17, iVar6, extraout_r2 + 4, *(uint32_t *)(uintptr_t)(extraout_r2 + 0x10), *(uint32_t *)(uintptr_t)(extraout_r2 + 0x14), *(uint32_t *)(uintptr_t)(extraout_r2 + 0x18));
              if (pcStack_c0 != 0) {
                (*pcStack_c0)(apiStack_c8,apiStack_c8,3);
              }
              puVar3 = (decltype(puVar3))(uintptr_t)(puStack_d4);
            }
            if (puVar3 != (uint32_t *)(uintptr_t)0x0) {
              ::operator delete((void *)(uintptr_t)0);
            }
          }
          return uVar15;
        }
        iVar6 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(__b_p6 + 0xc)))(__b_p6,&pppppppiStack_64));
        if (iVar6 != 0) {
          return 1;
        }
      }
      if ((int)(uintptr_t)pppppppiVar12 < 1) {
        pppppppiVar12 = (decltype(pppppppiVar12))(uintptr_t)((int *******)(uintptr_t)(1 - (int)(uintptr_t)pppppppiVar12));
      }
      else {
        pppppppiVar12 = (decltype(pppppppiVar12))(uintptr_t)((int *******)(uintptr_t)-(int)(uintptr_t)pppppppiVar12);
      }
      unaff_r9 = (decltype(unaff_r9))(uintptr_t)((int *******)(uintptr_t)((int)(uintptr_t)unaff_r9 + 1));
    } while ((int)(uintptr_t)unaff_r9 < (int)(uintptr_t)pppppppiVar8);
  }
  else {
    pppppppiVar5 = (decltype(pppppppiVar5))(uintptr_t)((int *******)(uintptr_t)__fldd((uintptr_t)__b_p2, 0));
    iStack_90 = __fldd((uintptr_t)__b_p2, (1) * 4);
    pppppppiVar9 = (decltype(pppppppiVar9))(uintptr_t)((int *******)(uintptr_t)__fldd((uintptr_t)__b_p2, (2) * 4));
    if (0 < (int)(uintptr_t)n3) goto LAB_00a5ba38;
    pppppppiVar8 = (decltype(pppppppiVar8))(uintptr_t)((int *******)(uintptr_t)(n5 * 2));
    if (1 < (int)(uintptr_t)pppppppiVar8) goto LAB_00a5bb88;
  }
  n3 = (int)(uintptr_t)((int *******)(uintptr_t)0x1);
  if ((int)(uintptr_t)n4 < 2) {
    return 0;
  }
LAB_00a5ba38:
  iStack_80 = n5 << 1;
  pppppppiVar8 = (decltype(pppppppiVar8))(uintptr_t)((int *******)(uintptr_t)((int)(uintptr_t)pppppppiVar5 - (int)(uintptr_t)n3));
  pppppppiStack_8c = (decltype(pppppppiStack_8c))(uintptr_t)((int *******)(uintptr_t)((int)(uintptr_t)n3 + (int)(uintptr_t)pppppppiVar5));
  pppppppiStack_70 = (decltype(pppppppiStack_70))(uintptr_t)((int *******)(uintptr_t)((int)(uintptr_t)pppppppiVar5 - (int)(uintptr_t)n4));
  iStack_7c = (int)(uintptr_t)pppppppiVar9 - (int)(uintptr_t)pppppppiVar5;
  pppppppiStack_74 = (decltype(pppppppiStack_74))(uintptr_t)(appppppiStack_34);
  do {
    pppppppiStack_88 = (decltype(pppppppiStack_88))(uintptr_t)((int *******)(uintptr_t)(iStack_7c + (int)(uintptr_t)pppppppiVar8));
    iStack_78 = 1;
    iStack_84 = 0;
    pppppppiVar5 = (decltype(pppppppiVar5))(uintptr_t)((int *******)(uintptr_t)((int)(uintptr_t)pppppppiStack_8c + iStack_7c));
    if (1 < iStack_80) {
      do {
        pppppppiVar9 = (decltype(pppppppiVar9))(uintptr_t)((int *******)(uintptr_t)(iStack_90 + iStack_84));
        if (0 < (int)(uintptr_t)pppppppiVar9) {
          pppppppiStack_b4 = (decltype(pppppppiStack_b4))(uintptr_t)((int *******)(uintptr_t)&pppppppiStack_4c);
          pppppppiStack_a8 = (decltype(pppppppiStack_a8))(uintptr_t)((int *******)(uintptr_t)&pppppppiStack_40);
          if ((int)(uintptr_t)pppppppiStack_88 < (int)(uintptr_t)pppppppiVar5) {
            pppppppiVar12 = (decltype(pppppppiVar12))(uintptr_t)((int *******)(uintptr_t)&pppppppiStack_58);
            pppppppiStack_50 = (decltype(pppppppiStack_50))(uintptr_t)(pppppppiStack_88);
            pppppppiStack_9c = (decltype(pppppppiStack_9c))(uintptr_t)(pppppppiVar9);
            pppppppiStack_b0 = (decltype(pppppppiStack_b0))(uintptr_t)(pppppppiVar5);
            pppppppiStack_58 = (decltype(pppppppiStack_58))(uintptr_t)(pppppppiVar8);
            pppppppiStack_54 = (decltype(pppppppiStack_54))(uintptr_t)(pppppppiVar9);
            if (*(int *)(uintptr_t)(__b_p6 + 8) == 0) goto LAB_00a5bcac;
            while(true) {
              pppppppiVar16 = (decltype(pppppppiVar16))(uintptr_t)(pppppppiStack_50);
              pppppppiStack_58 = (decltype(pppppppiStack_58))(uintptr_t)(pppppppiVar8);
              pppppppiStack_54 = (decltype(pppppppiStack_54))(uintptr_t)(pppppppiVar9);
              iVar6 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(__b_p6 + 0xc)))(__b_p6,pppppppiVar12));
              if (iVar6 != 0) {
                return 1;
              }
              unaff_r9 = (decltype(unaff_r9))(uintptr_t)((int *******)(uintptr_t)((int)(uintptr_t)pppppppiVar16 + 1));
              if (unaff_r9 == pppppppiVar5) break;
              pppppppiStack_9c = (decltype(pppppppiStack_9c))(uintptr_t)(pppppppiVar5);
              pppppppiStack_b0 = (decltype(pppppppiStack_b0))(uintptr_t)(pppppppiVar9);
              pppppppiStack_58 = (decltype(pppppppiStack_58))(uintptr_t)(pppppppiVar8);
              pppppppiStack_54 = (decltype(pppppppiStack_54))(uintptr_t)(pppppppiVar9);
              pppppppiStack_50 = (decltype(pppppppiStack_50))(uintptr_t)(unaff_r9);
              if (*(int *)(uintptr_t)(__b_p6 + 8) == 0) goto LAB_00a5bcac;
            }
            if ((int)(uintptr_t)pppppppiVar8 < (int)(uintptr_t)pppppppiStack_8c) goto LAB_00a5bb00;
LAB_00a5bbf6:
            pppppppiVar1 = (decltype(pppppppiVar1))(uintptr_t)(pppppppiStack_88);
            pppppppiVar16 = (decltype(pppppppiVar16))(uintptr_t)(pppppppiStack_8c);
            pppppppiStack_40 = (decltype(pppppppiStack_40))(uintptr_t)(pppppppiStack_8c);
            pppppppiStack_9c = (decltype(pppppppiStack_9c))(uintptr_t)(pppppppiVar9);
            pppppppiStack_b4 = (decltype(pppppppiStack_b4))(uintptr_t)((int *******)(uintptr_t)&pppppppiStack_4c);
            pppppppiStack_b0 = (decltype(pppppppiStack_b0))(uintptr_t)(pppppppiVar5);
            pppppppiStack_3c = (decltype(pppppppiStack_3c))(uintptr_t)(pppppppiVar9);
            pppppppiStack_38 = (decltype(pppppppiStack_38))(uintptr_t)(pppppppiVar5);
            if (*(int *)(uintptr_t)(__b_p6 + 8) == 0) goto LAB_00a5bcac;
            pppppppiStack_6c = (decltype(pppppppiStack_6c))(uintptr_t)(pppppppiVar8);
            while(true) {
              pppppppiVar12 = (decltype(pppppppiVar12))(uintptr_t)(pppppppiStack_38);
              pppppppiStack_40 = (decltype(pppppppiStack_40))(uintptr_t)(pppppppiVar16);
              pppppppiStack_3c = (decltype(pppppppiStack_3c))(uintptr_t)(pppppppiVar9);
              iVar6 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(__b_p6 + 0xc)))(__b_p6,&pppppppiStack_40));
              if (iVar6 != 0) {
                return 1;
              }
              pppppppiVar12 = (decltype(pppppppiVar12))(uintptr_t)((int *******)(uintptr_t)((int)(uintptr_t)pppppppiVar12 + -1));
              unaff_r9 = (decltype(unaff_r9))(uintptr_t)((int *******)(uintptr_t)&pppppppiStack_40);
              if ((int)(uintptr_t)pppppppiVar12 <= (int)(uintptr_t)pppppppiVar1) break;
              pppppppiStack_40 = (decltype(pppppppiStack_40))(uintptr_t)(pppppppiVar16);
              pppppppiStack_9c = (decltype(pppppppiStack_9c))(uintptr_t)(pppppppiVar1);
              pppppppiVar8 = (decltype(pppppppiVar8))(uintptr_t)(pppppppiVar9);
              pppppppiStack_a8 = (decltype(pppppppiStack_a8))(uintptr_t)(pppppppiVar16);
              pppppppiStack_3c = (decltype(pppppppiStack_3c))(uintptr_t)(pppppppiVar9);
              pppppppiStack_38 = (decltype(pppppppiStack_38))(uintptr_t)(pppppppiVar12);
              if (*(int *)(uintptr_t)(__b_p6 + 8) == 0) goto LAB_00a5bcac;
            }
            pppppppiVar8 = (decltype(pppppppiVar8))(uintptr_t)(pppppppiStack_6c);
            pppppppiVar16 = (decltype(pppppppiVar16))(uintptr_t)(pppppppiStack_6c);
            if ((int)(uintptr_t)pppppppiStack_6c < (int)(uintptr_t)pppppppiStack_8c) {
LAB_00a5bc4e:
              pppppppiVar2 = (decltype(pppppppiVar2))(uintptr_t)(pppppppiStack_74);
              pppppppiVar1 = (decltype(pppppppiVar1))(uintptr_t)(pppppppiStack_88);
              pppppppiStack_74[1] = (int ******)(uintptr_t)pppppppiVar9;
              *pppppppiStack_74 = (int ******)(uintptr_t)pppppppiStack_8c;
              pppppppiStack_74[2] = (int ******)(uintptr_t)pppppppiStack_88;
              pppppppiStack_9c = (decltype(pppppppiStack_9c))(uintptr_t)(pppppppiVar9);
              pppppppiStack_b4 = (decltype(pppppppiStack_b4))(uintptr_t)((int *******)(uintptr_t)&pppppppiStack_4c);
              pppppppiStack_b0 = (decltype(pppppppiStack_b0))(uintptr_t)(pppppppiVar5);
              pppppppiVar8 = (decltype(pppppppiVar8))(uintptr_t)(pppppppiVar16);
              pppppppiStack_a8 = (decltype(pppppppiStack_a8))(uintptr_t)((int *******)(uintptr_t)&pppppppiStack_40);
              if (*(int *)(uintptr_t)(__b_p6 + 8) == 0) goto LAB_00a5bcac;
              pppppppiVar12 = (decltype(pppppppiVar12))(uintptr_t)(pppppppiStack_8c);
              pppppppiStack_6c = (decltype(pppppppiStack_6c))(uintptr_t)(pppppppiVar5);
              while(true) {
                iVar6 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(__b_p6 + 0xc)))(__b_p6,pppppppiVar2));
                if (iVar6 != 0) {
                  return 1;
                }
                pppppppiVar12 = (decltype(pppppppiVar12))(uintptr_t)((int *******)(uintptr_t)((int)(uintptr_t)pppppppiVar12 + -1));
                unaff_r9 = (decltype(unaff_r9))(uintptr_t)(pppppppiVar2);
                if ((int)(uintptr_t)pppppppiVar12 <= (int)(uintptr_t)pppppppiVar16) break;
                pppppppiVar2[1] = (int ******)(uintptr_t)pppppppiVar9;
                pppppppiVar2[2] = (int ******)(uintptr_t)pppppppiVar1;
                iVar6 = *(int *)(uintptr_t)(__b_p6 + 8);
                *pppppppiVar2 = (int ******)(uintptr_t)pppppppiVar12;
                pppppppiStack_9c = (decltype(pppppppiStack_9c))(uintptr_t)(pppppppiVar16);
                pppppppiStack_b0 = (decltype(pppppppiStack_b0))(uintptr_t)(pppppppiVar9);
                pppppppiVar8 = (decltype(pppppppiVar8))(uintptr_t)(pppppppiVar1);
                if (iVar6 == 0) goto LAB_00a5bcac;
              }
              pppppppiVar5 = (decltype(pppppppiVar5))(uintptr_t)(pppppppiStack_6c);
              pppppppiVar8 = (decltype(pppppppiVar8))(uintptr_t)(pppppppiVar16);
            }
          }
          else if ((int)(uintptr_t)pppppppiVar8 < (int)(uintptr_t)pppppppiStack_8c) {
LAB_00a5bb00:
            pppppppiVar16 = (decltype(pppppppiVar16))(uintptr_t)(pppppppiStack_8c);
            pppppppiStack_9c = (decltype(pppppppiStack_9c))(uintptr_t)(pppppppiVar9);
            pppppppiStack_b0 = (decltype(pppppppiStack_b0))(uintptr_t)(pppppppiVar5);
            pppppppiStack_4c = (decltype(pppppppiStack_4c))(uintptr_t)(pppppppiVar8);
            pppppppiStack_48 = (decltype(pppppppiStack_48))(uintptr_t)(pppppppiVar9);
            pppppppiStack_44 = (decltype(pppppppiStack_44))(uintptr_t)(pppppppiVar5);
            if (*(int *)(uintptr_t)(__b_p6 + 8) != 0) {
              while(true) {
                pppppppiVar12 = (decltype(pppppppiVar12))(uintptr_t)(pppppppiStack_4c);
                pppppppiStack_48 = (decltype(pppppppiStack_48))(uintptr_t)(pppppppiVar9);
                pppppppiStack_44 = (decltype(pppppppiStack_44))(uintptr_t)(pppppppiVar5);
                iVar6 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(__b_p6 + 0xc)))(__b_p6,&pppppppiStack_4c));
                if (iVar6 != 0) {
                  return 1;
                }
                pppppppiVar12 = (decltype(pppppppiVar12))(uintptr_t)((int *******)(uintptr_t)((int)(uintptr_t)pppppppiVar12 + 1));
                unaff_r9 = (decltype(unaff_r9))(uintptr_t)((int *******)(uintptr_t)&pppppppiStack_4c);
                if (pppppppiVar12 == pppppppiVar16) break;
                pppppppiStack_9c = (decltype(pppppppiStack_9c))(uintptr_t)(pppppppiVar16);
                pppppppiStack_b4 = (decltype(pppppppiStack_b4))(uintptr_t)(pppppppiVar9);
                pppppppiStack_4c = (decltype(pppppppiStack_4c))(uintptr_t)(pppppppiVar12);
                pppppppiStack_48 = (decltype(pppppppiStack_48))(uintptr_t)(pppppppiVar9);
                pppppppiStack_44 = (decltype(pppppppiStack_44))(uintptr_t)(pppppppiVar5);
                if (*(int *)(uintptr_t)(__b_p6 + 8) == 0) goto LAB_00a5bcac;
              }
              pppppppiVar16 = (decltype(pppppppiVar16))(uintptr_t)(pppppppiVar8);
              if ((int)(uintptr_t)pppppppiStack_88 < (int)(uintptr_t)pppppppiVar5) goto LAB_00a5bbf6;
              goto LAB_00a5bc4e;
            }
            goto LAB_00a5bcac;
          }
        }
        if (iStack_84 < 1) {
          iStack_84 = 1 - iStack_84;
        }
        else {
          iStack_84 = -iStack_84;
        }
        iStack_78 = iStack_78 + 1;
      } while (iStack_78 != iStack_80);
    }
    pppppppiVar8 = (decltype(pppppppiVar8))(uintptr_t)((int *******)(uintptr_t)((int)(uintptr_t)pppppppiVar8 + -1));
    pppppppiStack_8c = (decltype(pppppppiStack_8c))(uintptr_t)((int *******)(uintptr_t)((int)(uintptr_t)pppppppiStack_8c + 1));
    if (pppppppiVar8 == pppppppiStack_70) {
      return 0;
    }
  } while(true);
  return 0;
}

// ---- FindBlock @ 00a5bcb0  (_ZN13AIFunctionMgr9FindBlockEP11ClientActorRK14AI_inFindParamR15AI_RtFindTarget)
uint32_t AIFunctionMgr::FindBlock(uintptr_t p1, uintptr_t p2, uintptr_t p3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uint32_t *puVar1;
  uint32_t *puVar2;
  int iVar3;
  uint32_t *puVar4;
  int iVar5;
  uint32_t *puVar6;
  int iVar7;
  uint32_t *puVar8;
  uint32_t uVar9;
  uint32_t *puStack_44;
  uint32_t *puStack_40;
  int iStack_3c;
  int *apiStack_38 [2];
  FnPtr_t pcStack_30;
  int iStack_2c;

  if ((__b_p1 == 0) || (iVar3 = *(int *)(uintptr_t)(__b_p1 + 0x90), iVar3 == 0)) {
    uVar9 = 0;
  }
  else {
    iVar5 = *(int *)(uintptr_t)(__b_p2 + 0x1c);
    puVar4 = (decltype(puVar4))(uintptr_t)(*(uint32_t **)(uintptr_t)(__b_p2 + 0x20));
    puVar6 = (decltype(puVar6))(uintptr_t)(*(uint32_t **)(uintptr_t)(__b_p2 + 0x24));
    iVar7 = (int)(uintptr_t)puVar6 - (int)(uintptr_t)puVar4;
    puStack_44 = (decltype(puStack_44))(uintptr_t)((uint32_t *)(uintptr_t)0x0);
    puStack_40 = (decltype(puStack_40))(uintptr_t)((uint32_t *)(uintptr_t)0x0);
    iStack_3c = 0;
    puVar2 = (decltype(puVar2))(uintptr_t)((uint32_t *)(uintptr_t)0x0);
    if (iVar7 >> 2 != 0) {
      if (uRam00a5bde4 < (uint)(iVar7 >> 2)) {
        stub_func_0x018700cc();
        if ((uintptr_t)(*(FnPtr_t *)(uintptr_t)(iVar7 + 8)) != 0) {
          ((FnPtr_t)(*(void **)(uintptr_t)(iVar7 + 8)))(iVar7,iVar7,3);
        }
        do {
          if (puStack_44 != (uint32_t *)(uintptr_t)0x0) {
            ::operator delete((void *)(uintptr_t)0);
          }
          __cxa_end_cleanup();
          if ((uintptr_t)(*(FnPtr_t *)(uintptr_t)(iVar7 + 8)) != 0) {
            ((FnPtr_t)(*(void **)(uintptr_t)(iVar7 + 8)))(iVar7,iVar7,3);
          }
        } while(true);
      }
      puVar2 = (uint32_t *)(uintptr_t)::operator new(iVar7);
      puVar4 = (decltype(puVar4))(uintptr_t)(*(uint32_t **)(uintptr_t)(__b_p2 + 0x20));
      puVar6 = (decltype(puVar6))(uintptr_t)(*(uint32_t **)(uintptr_t)(__b_p2 + 0x24));
    }
    iStack_3c = (int)(uintptr_t)puVar2 + iVar7;
    puVar1 = (decltype(puVar1))(uintptr_t)(puVar2);
    if (puVar6 != puVar4) {
      puVar1 = (decltype(puVar1))(uintptr_t)(puVar4);
      puVar8 = (decltype(puVar8))(uintptr_t)(puVar2);
      do {
        if (puVar8 != (uint32_t *)(uintptr_t)0x0) {
          *puVar8 = *puVar1;
        }
        puVar1 = (decltype(puVar1))(uintptr_t)(puVar1 + 1);
        puVar8 = (decltype(puVar8))(uintptr_t)(puVar8 + 1);
      } while (puVar6 != puVar1);
      puVar1 = (decltype(puVar1))(uintptr_t)(puVar2 + ((((uint)(uintptr_t)((int)(uintptr_t)puVar6 - (int)(uintptr_t)(puVar4+ 1)) )>> 2)) + 1);
    }
    puStack_44 = (decltype(puStack_44))(uintptr_t)(puVar2);
    puStack_40 = (decltype(puStack_40))(uintptr_t)(puVar1);
    if ((iVar5 == 1000) && (puVar2 == puVar1)) {
      uVar9 = 0;
    }
    else {
      pcStack_30 = (decltype(pcStack_30))(uintptr_t)(0);
      apiStack_38[0] = (int *)(uintptr_t)::operator new(0x10);
      *apiStack_38[0] = iVar3;
      apiStack_38[0][1] = iVar5;
      apiStack_38[0][3] = __b_p3;
      iStack_2c = iRam00a5bddc;
      apiStack_38[0][2] = (int)(uintptr_t)&puStack_44;
      iStack_2c = iStack_2c + 0xa5bd44;
      pcStack_30 = (decltype(pcStack_30))(uintptr_t)((FnPtr_t)(iRam00a5bde0 + 0xa5bd4e));
      uVar9 = EachPositionByAnnulus
                        ((uintptr_t)(this), iVar3, __b_p2 + 4, *(uint32_t *)(uintptr_t)(__b_p2 + 0x10), *(uint32_t *)(uintptr_t)(__b_p2 + 0x14), *(uint32_t *)(uintptr_t)(__b_p2 + 0x18));
      if (pcStack_30 != 0) {
        (*pcStack_30)(apiStack_38,apiStack_38,3);
      }
      puVar1 = (decltype(puVar1))(uintptr_t)(puStack_44);
    }
    if (puVar1 != (uint32_t *)(uintptr_t)0x0) {
      ::operator delete((void *)(uintptr_t)0);
    }
  }
  return uVar9;
}

// ---- FindBlockUseBuffer @ 00a5bde8  (_ZN13AIFunctionMgr18FindBlockUseBufferEP11ClientActor)
uint32_t AIFunctionMgr::FindBlockUseBuffer(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  uint32_t uVar1;

  if (__b_p1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FindBlock((uintptr_t)(this), __b_p1, (uintptr_t)(this));
  }
  return uVar1;
}

// ---- FindItemsFromBox @ 00a5be00  (_ZN13AIFunctionMgr16FindItemsFromBoxEP11ClientActorRK14AI_inFindParamR15AI_RtFindTarget)
uint32_t AIFunctionMgr::FindItemsFromBox(uintptr_t p1, uintptr_t p2, uintptr_t p3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uint32_t *puVar1;
  uint32_t *puVar2;
  int iVar3;
  uint32_t *puVar4;
  int iVar5;
  uint32_t *puVar6;
  int iVar7;
  uint32_t *puVar8;
  uint32_t uVar9;
  uint32_t *puStack_44;
  uint32_t *puStack_40;
  int iStack_3c;
  int *apiStack_38 [2];
  FnPtr_t pcStack_30;
  int iStack_2c;

  if ((__b_p1 == 0) || (iVar3 = *(int *)(uintptr_t)(__b_p1 + 0x90), iVar3 == 0)) {
    uVar9 = 0;
  }
  else {
    iVar5 = *(int *)(uintptr_t)(__b_p2 + 0x1c);
    puVar4 = (decltype(puVar4))(uintptr_t)(*(uint32_t **)(uintptr_t)(__b_p2 + 0x2c));
    puVar6 = (decltype(puVar6))(uintptr_t)(*(uint32_t **)(uintptr_t)(__b_p2 + 0x30));
    iVar7 = (int)(uintptr_t)puVar6 - (int)(uintptr_t)puVar4;
    puStack_44 = (decltype(puStack_44))(uintptr_t)((uint32_t *)(uintptr_t)0x0);
    puStack_40 = (decltype(puStack_40))(uintptr_t)((uint32_t *)(uintptr_t)0x0);
    iStack_3c = 0;
    puVar2 = (decltype(puVar2))(uintptr_t)((uint32_t *)(uintptr_t)0x0);
    if (iVar7 >> 3 != 0) {
      if (uRam00a5bf38 < (uint)(iVar7 >> 3)) {
        stub_func_0x018700cc();
        if ((uintptr_t)(*(FnPtr_t *)(uintptr_t)(iVar7 + 8)) != 0) {
          ((FnPtr_t)(*(void **)(uintptr_t)(iVar7 + 8)))(iVar7,iVar7,3);
        }
        do {
          if (puStack_44 != (uint32_t *)(uintptr_t)0x0) {
            ::operator delete((void *)(uintptr_t)0);
          }
          __cxa_end_cleanup();
          if ((uintptr_t)(*(FnPtr_t *)(uintptr_t)(iVar7 + 8)) != 0) {
            ((FnPtr_t)(*(void **)(uintptr_t)(iVar7 + 8)))(iVar7,iVar7,3);
          }
        } while(true);
      }
      puVar2 = (uint32_t *)(uintptr_t)::operator new(iVar7);
      puVar6 = (decltype(puVar6))(uintptr_t)(*(uint32_t **)(uintptr_t)(__b_p2 + 0x30));
      puVar4 = (decltype(puVar4))(uintptr_t)(*(uint32_t **)(uintptr_t)(__b_p2 + 0x2c));
    }
    iStack_3c = (int)(uintptr_t)puVar2 + iVar7;
    puVar1 = (decltype(puVar1))(uintptr_t)(puVar2);
    if (puVar6 != puVar4) {
      puVar8 = (decltype(puVar8))(uintptr_t)(puVar4);
      do {
        if (puVar1 != (uint32_t *)(uintptr_t)0x0) {
          *puVar1 = *puVar8;
          puVar1[1] = puVar8[1];
        }
        puVar8 = (decltype(puVar8))(uintptr_t)(puVar8 + 2);
        puVar1 = (decltype(puVar1))(uintptr_t)(puVar1 + 2);
      } while (puVar6 != puVar8);
      puVar1 = (decltype(puVar1))(uintptr_t)(puVar2 + (((((uint)(uintptr_t)(uintptr_t)((int)(uintptr_t)(uintptr_t)puVar6 - (int)(uintptr_t)(puVar4 + 2)) )>> 3)) + 1) * 2);
    }
    puStack_44 = (decltype(puStack_44))(uintptr_t)(puVar2);
    puStack_40 = (decltype(puStack_40))(uintptr_t)(puVar1);
    if ((iVar5 == 1000) && (puVar2 == puVar1)) {
      uVar9 = 0;
    }
    else {
      pcStack_30 = (decltype(pcStack_30))(uintptr_t)(0);
      apiStack_38[0] = (int *)(uintptr_t)::operator new(0x10);
      *apiStack_38[0] = iVar3;
      apiStack_38[0][1] = iVar5;
      apiStack_38[0][3] = __b_p3;
      iStack_2c = iRam00a5bf30;
      apiStack_38[0][2] = (int)(uintptr_t)&puStack_44;
      iStack_2c = iStack_2c + 0xa5be9a;
      pcStack_30 = (decltype(pcStack_30))(uintptr_t)((FnPtr_t)(iRam00a5bf34 + 0xa5bea4));
      uVar9 = EachPositionByAnnulus
                        ((uintptr_t)(this), iVar3, __b_p2 + 4, *(uint32_t *)(uintptr_t)(__b_p2 + 0x10), *(uint32_t *)(uintptr_t)(__b_p2 + 0x14), *(uint32_t *)(uintptr_t)(__b_p2 + 0x18));
      if (pcStack_30 != 0) {
        (*pcStack_30)(apiStack_38,apiStack_38,3);
      }
      puVar1 = (decltype(puVar1))(uintptr_t)(puStack_44);
    }
    if (puVar1 != (uint32_t *)(uintptr_t)0x0) {
      ::operator delete((void *)(uintptr_t)0);
    }
  }
  return uVar9;
}

// ---- FindItemsFromBoxUseBuffer @ 00a5bf3c  (_ZN13AIFunctionMgr25FindItemsFromBoxUseBufferEP11ClientActor)
uint32_t AIFunctionMgr::FindItemsFromBoxUseBuffer(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  uint32_t uVar1;

  if (__b_p1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FindItemsFromBox((uintptr_t)(this), __b_p1, (uintptr_t)(this));
  }
  return uVar1;
}

// ---- EachItemFromBody @ 00a5bf54  (_ZN13AIFunctionMgr16EachItemFromBodyEP11ClientActoriRKSt8functionIFbiiiiEE)
uint32_t AIFunctionMgr::EachItemFromBody(uintptr_t p1, int n2, uintptr_t p3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p3 = (uintptr_t)p3;
  int iVar1;
  int iVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  int *extraout_r2;
  uint8_t extraout_r3;
  FnPtr_t pcVar5;
  int iVar6;
  uintptr_t unaff_r9;
  uint32_t uStack_54;
  int *apiStack_50 [2];
  FnPtr_t pcStack_48;
  int iStack_44;
  uintptr_t pcStack_40;
  int *piStack_3c;
  int iStack_38;
  int iStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;
  int iStack_28;

  if (__b_p1 != 0) {
    if (((uint)(uintptr_t)n2 & 0xfffffffb) == 2) {
      uVar3 = GetHoldItemId(0);
      if (*(int *)(uintptr_t)(__b_p3 + 8) == 0) {
LAB_00a5c050:
        uVar3 = stub_func_0x0187050c();
        iVar6 = *extraout_r2;
        iVar1 = extraout_r2[1];
        iStack_38 = iVar1 << 4;
        uStack_2c = 0xa5c055;
        uStack_30 = 0x10;
        if (iVar6 == 0) {
          uStack_54 = 0;
        }
        else {
          uStack_54 = 0;
          pcStack_48 = (decltype(pcStack_48))(uintptr_t)(0);
          pcStack_40 = unaff_r9;
          piStack_3c = (decltype(piStack_3c))(uintptr_t)(n2);
          iStack_34 = __b_p3;
          apiStack_50[0] = (int *)(uintptr_t)::operator new(0xc);
          *apiStack_50[0] = iVar1;
          apiStack_50[0][2] = (int)(uintptr_t)&uStack_54;
          iStack_44 = iRam00a5c0e0;
          *(uint8_t *)(uintptr_t)(apiStack_50[0] + 1) = extraout_r3;
          iStack_44 = iStack_44 + 0xa5c090;
          pcStack_48 = (decltype(pcStack_48))(uintptr_t)((FnPtr_t)(iRam00a5c0e4 + 0xa5c098));
          EachItemFromBody(uVar3, iVar6, 4);
          if (pcStack_48 != 0) {
            (*pcStack_48)(apiStack_50,apiStack_50,3);
          }
        }
        return uStack_54;
      }
      iStack_28 = iRam00a5c058;
      iVar6 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(__b_p3 + 0xc)))(__b_p3,uVar3,1,0));
      if (iVar6 != 0) {
        return 1;
      }
    }
    if ((((uint)(uintptr_t)n2 & 0xfffffffd) == 4) &&
       (n2 = (int)(uintptr_t)((ClientActor *)__b_p1)->getBags(), n2 != 0)) {
      iVar6 = 0;
      unaff_r9 = (uintptr_t)(*(FnPtr_t *)(uintptr_t)(iRam00a5c054 + 0xa5bfa2));
      pcVar5 = (decltype(pcVar5))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*(int *)(uintptr_t)n2 + 0x28));
      if ((uintptr_t)pcVar5 != unaff_r9) goto LAB_00a5bfee;
      do {
        iVar1 = (((((int *)(uintptr_t)n2)[4] - ((int *)(uintptr_t)n2)[3] )>> 2)) * -0x11111111;
        while(true) {
          if (iVar1 <= iVar6) {
            return 0;
          }
          iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)n2 + 8)))(n2,iVar6));
          if (((iVar1 != 0) && (iVar2 = stub_BackPackGrid_isEmpty(), iVar2 == 0)) &&
             (iVar2 = ((BackPackGrid*)(uintptr_t)(iVar1))->getNum(), 0 < iVar2)) {
            uVar3 = ((BackPackGrid*)(uintptr_t)(iVar1))->getItemID();
            uVar4 = ((BackPackGrid*)(uintptr_t)(iVar1))->getNum();
            if (*(int *)(uintptr_t)(__b_p3 + 8) == 0) goto LAB_00a5c050;
            iStack_28 = iVar6;
            iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(__b_p3 + 0xc)))(__b_p3,uVar3,uVar4));
            if (iVar1 != 0) {
              return 1;
            }
          }
          iVar6 = iVar6 + 1;
          pcVar5 = (decltype(pcVar5))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*(int *)(uintptr_t)n2 + 0x28));
          if ((uintptr_t)pcVar5 == unaff_r9) break;
LAB_00a5bfee:
          iVar1 = (*pcVar5)(n2);
        }
      } while(true);
    }
  }
  return 0;
}

// ---- getItemCountByBags @ 00a5c05c  (_ZN13AIFunctionMgr18getItemCountByBagsEP11ClientActorib)
uint32_t AIFunctionMgr::getItemCountByBags(uintptr_t p1, int n2, bool b3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uStack_2c;
  uint32_t *apuStack_28 [2];
  FnPtr_t pcStack_20;
  int iStack_1c;

  if (__b_p1 == 0) {
    uStack_2c = 0;
  }
  else {
    uStack_2c = 0;
    pcStack_20 = (decltype(pcStack_20))(uintptr_t)(0);
    apuStack_28[0] = (uint32_t *)(uintptr_t)::operator new(0xc);
    *apuStack_28[0] = n2;
    apuStack_28[0][2] = (uint32_t)(uintptr_t)(&uStack_2c);
    iStack_1c = iRam00a5c0e0;
    *(uint8_t *)(uintptr_t)(apuStack_28[0] + 1) = b3;
    iStack_1c = iStack_1c + 0xa5c090;
    pcStack_20 = (decltype(pcStack_20))(uintptr_t)((FnPtr_t)(iRam00a5c0e4 + 0xa5c098));
    EachItemFromBody(__b_p1, 4, (uintptr_t)(apuStack_28));
    if (pcStack_20 != 0) {
      (*pcStack_20)(apuStack_28,apuStack_28,3);
    }
  }
  return uStack_2c;
}

// ---- GetItem @ 00a5c0e8  (_ZN13AIFunctionMgr7GetItemEP11ClientActorRK14AI_inFindParamR15AI_RtFindTarget)
uintptr_t AIFunctionMgr::GetItem(uintptr_t p1, uintptr_t p2, uintptr_t p3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uint32_t *puVar1;
  uint32_t *puVar2;
  uint32_t *puVar3;
  int iVar4;
  uint32_t *puVar5;
  int iVar6;
  uint32_t *puVar7;
  uint32_t uVar8;
  uint32_t *puStack_44;
  uint32_t *puStack_40;
  int iStack_3c;
  int *apiStack_38 [2];
  FnPtr_t pcStack_30;
  int iStack_2c;

  if ((__b_p1 == 0) || (*(int *)(uintptr_t)(__b_p1 + 0x90) == 0)) {
    uVar8 = 0;
  }
  else {
    uVar8 = __fldd((uintptr_t)__b_p2, 0);
    iVar4 = __fldd((uintptr_t)__b_p2, (7) * 4);
    puVar3 = (decltype(puVar3))(uintptr_t)((uint32_t *)(uintptr_t)__fldd((uintptr_t)__b_p2, (0xb) * 4));
    puStack_44 = (decltype(puStack_44))(uintptr_t)((uint32_t *)(uintptr_t)0x0);
    puVar5 = (decltype(puVar5))(uintptr_t)((uint32_t *)(uintptr_t)__fldd((uintptr_t)__b_p2, (0xc) * 4));
    puStack_40 = (decltype(puStack_40))(uintptr_t)((uint32_t *)(uintptr_t)0x0);
    iStack_3c = 0;
    iVar6 = (int)(uintptr_t)puVar5 - (int)(uintptr_t)puVar3;
    puVar2 = (decltype(puVar2))(uintptr_t)((uint32_t *)(uintptr_t)0x0);
    if (iVar6 >> 3 != 0) {
      if (uRam00a5c214 < (uint)(iVar6 >> 3)) {
        stub_func_0x018700cc();
                    /* WARNING: Bad instruction - Truncating control flow here */
        __builtin_trap();
      }
      puVar2 = (uint32_t *)(uintptr_t)::operator new(iVar6);
      puVar5 = (decltype(puVar5))(uintptr_t)((uint32_t *)(uintptr_t)__fldd((uintptr_t)__b_p2, (0xc) * 4));
      puVar3 = (decltype(puVar3))(uintptr_t)((uint32_t *)(uintptr_t)__fldd((uintptr_t)__b_p2, (0xb) * 4));
    }
    iStack_3c = (int)(uintptr_t)puVar2 + iVar6;
    puVar1 = (decltype(puVar1))(uintptr_t)(puVar2);
    if (puVar3 != puVar5) {
      puVar7 = (decltype(puVar7))(uintptr_t)(puVar3);
      do {
        if (puVar1 != (uint32_t *)(uintptr_t)0x0) {
          *puVar1 = *puVar7;
          puVar1[1] = puVar7[1];
        }
        puVar7 = (decltype(puVar7))(uintptr_t)(puVar7 + 2);
        puVar1 = (decltype(puVar1))(uintptr_t)(puVar1 + 2);
      } while (puVar5 != puVar7);
      puVar1 = (decltype(puVar1))(uintptr_t)(puVar2 + (((((uint)(uintptr_t)(uintptr_t)((int)(uintptr_t)(uintptr_t)puVar5 - (int)(uintptr_t)(puVar3 + 2)) )>> 3)) + 1) * 2);
    }
    puStack_44 = (decltype(puStack_44))(uintptr_t)(puVar2);
    puStack_40 = (decltype(puStack_40))(uintptr_t)(puVar1);
    if ((iVar4 == 1000) && (puVar2 == puVar1)) {
      uVar8 = 0;
    }
    else {
      pcStack_30 = (decltype(pcStack_30))(uintptr_t)(0);
      apiStack_38[0] = (int *)(uintptr_t)::operator new(0xc);
      *apiStack_38[0] = iVar4;
      apiStack_38[0][2] = __b_p3;
      iStack_2c = iRam00a5c20c;
      apiStack_38[0][1] = (int)(uintptr_t)&puStack_44;
      iStack_2c = iStack_2c + 0xa5c180;
      pcStack_30 = (decltype(pcStack_30))(uintptr_t)((FnPtr_t)(iRam00a5c210 + 0xa5c188));
      uVar8 = EachItemFromBody(__b_p1, uVar8, (uintptr_t)(apiStack_38));
      if (pcStack_30 != 0) {
        (*pcStack_30)(apiStack_38,apiStack_38,3);
      }
      puVar1 = (decltype(puVar1))(uintptr_t)(puStack_44);
    }
    if (puVar1 != (uint32_t *)(uintptr_t)0x0) {
      ::operator delete((void *)(uintptr_t)0);
    }
  }
  return uVar8;
}

// ---- GetItemUseBuffer @ 00a5c218  (_ZN13AIFunctionMgr16GetItemUseBufferEP11ClientActor)
uint32_t AIFunctionMgr::GetItemUseBuffer(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;

  if (__b_p1 == 0) {
    uVar1 = 0;
  }
  else {
    fld_0x3c_u32() = (uint32_t)(uintptr_t)(1);
    fld_0x4c_u32() = (uint32_t)(uintptr_t)(0xffffffff);
    fld_0x38_u32() = (uint32_t)(uintptr_t)(0);
    fld_0x40_u32() = (uint32_t)(uintptr_t)(0);
    fld_0x44_u32() = (uint32_t)(uintptr_t)(0);
    fld_0x48_u32() = (uint32_t)(uintptr_t)(0);
    fld_0x50_u8() = (uint32_t)(uintptr_t)(0);
    uVar1 = GetItem((uintptr_t)(this), 0, 0);
  }
  return uVar1;
}

// ---- stealItem @ 00a5c390  (_ZN13AIFunctionMgr9stealItemEP11ClientActorS1_)
void AIFunctionMgr::stealItem(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint32_t uVar7;
  int *piVar8;
  int iVar9;
  FnPtr_t pcVar10;
  int iStack_38;
  int *piStack_34;
  int *piStack_30;
  int *piStack_2c;

  iVar6 = iRam00a5c5d0 + 0xa5c3a4;
  if ((__b_p1 != 0) && (__b_p2 != 0)) {
    uVar7 = *(uint32_t *)(uintptr_t)(iVar6 + iRam00a5c5d4);
    iVar1 = __dynamic_cast(__b_p1, uVar7, *(uint32_t *)(uintptr_t)(iVar6 + iRam00a5c5d8), 0);
    if ((iVar1 != 0) && (iVar2 = stub_ClientPlayer_getBackPack(), iVar2 != 0)) {
      piVar3 = (decltype(piVar3))(uintptr_t)((int *)(uintptr_t)stub_BackPack_getContainer(iVar2, 0));
      iVar4 = __dynamic_cast(__b_p2, uVar7, *(uint32_t *)(uintptr_t)(iVar6 + iRam00a5c5dc), 0);
      if (((iVar4 != 0) && (piVar8 = *(int **)(uintptr_t)(iVar4 + 0xb0), piVar8 != (int *)(uintptr_t)0x0)) &&
         (iVar4 = ((FnPtr_t)(*(void **)(uintptr_t)(*piVar8 + 0x48)))(piVar8,5), iVar4 != 0)) {
        iVar9 = 0;
        piStack_34 = (decltype(piStack_34))(uintptr_t)((int *)(uintptr_t)0x0);
        piStack_30 = (decltype(piStack_30))(uintptr_t)((int *)(uintptr_t)0x0);
        piStack_2c = (decltype(piStack_2c))(uintptr_t)((int *)(uintptr_t)0x0);
        while (iVar5 = ((FnPtr_t)(*(void **)(uintptr_t)(*piVar3 + 0x28)))(piVar3), iVar9 < iVar5) {
          iStack_38 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar3 + 8)))(piVar3,iVar9));
          if (((iStack_38 == 0) || (iVar5 = stub_BackPackGrid_isEmpty(), iVar5 != 0)) ||
             ((iVar5 = ((BackPackGrid*)(uintptr_t)(iStack_38))->getNum(), iVar5 < 1 ||
              (iVar5 = stub_DefManager_getToolDef(**(uint32_t **)(uintptr_t)(iVar6 + iRam00a5c5e0), **(uint32_t **)(uintptr_t)(iStack_38 + 0x24)), iVar5 == 0)))) {
            iVar9 = iVar9 + 1;
          }
          else if (piStack_30 == piStack_2c) {
            stub_func_0x00a5c2ec(&piStack_34, &iStack_38);
            iVar9 = iVar9 + 1;
          }
          else {
            if (piStack_30 != (int *)(uintptr_t)0x0) {
              *piStack_30 = iStack_38;
            }
            piStack_30 = (decltype(piStack_30))(uintptr_t)(piStack_30 + 1);
            iVar9 = iVar9 + 1;
          }
        }
        uVar7 = stub_BackPack_getShortcutStartIndex(iVar2);
        piVar3 = (decltype(piVar3))(uintptr_t)((int *)(uintptr_t)stub_BackPack_getContainer(iVar2, uVar7));
        iVar9 = 0;
        if (piVar3 != (int *)(uintptr_t)0x0) {
          while (iVar5 = ((FnPtr_t)(*(void **)(uintptr_t)(*piVar3 + 0x28)))(piVar3), iVar9 < iVar5) {
            pcVar10 = (decltype(pcVar10))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*piVar3 + 8));
            iVar5 = stub_BackPack_getShortcutStartIndex(iVar2);
            iStack_38 = (*pcVar10)(piVar3,iVar9 + iVar5);
            if (((iStack_38 == 0) || (iVar5 = stub_BackPackGrid_isEmpty(), iVar5 != 0)) ||
               ((iVar5 = ((BackPackGrid*)(uintptr_t)(iStack_38))->getNum(), iVar5 < 1 ||
                ((iVar5 = stub_ClientPlayer_getCurShortcut(iVar1), iVar9 == iVar5 ||
                 (iVar5 = stub_DefManager_getToolDef(**(uint32_t **)(uintptr_t)(iVar6 + iRam00a5c5e0), **(uint32_t **)(uintptr_t)(iStack_38 + 0x24)), iVar5 == 0)))))) {
              iVar9 = iVar9 + 1;
            }
            else if (piStack_30 == piStack_2c) {
              stub_func_0x00a5c2ec(&piStack_34, &iStack_38);
              iVar9 = iVar9 + 1;
            }
            else {
              if (piStack_30 != (int *)(uintptr_t)0x0) {
                *piStack_30 = iStack_38;
              }
              piStack_30 = (decltype(piStack_30))(uintptr_t)(piStack_30 + 1);
              iVar9 = iVar9 + 1;
            }
          }
        }
        if (piStack_34 != piStack_30) {
          iVar6 = GenRandomInt((((int)(uintptr_t)piStack_30 - (int)(uintptr_t)piStack_34 )>> 2));
          ((BackPackGrid*)(uintptr_t)(piStack_34[iVar6]))->getItemID();
          iVar9 = piStack_34[iVar6];
          iVar1 = ((BackPackGrid*)(uintptr_t)(iVar9))->getNum();
          ((BackPackGrid*)(uintptr_t)(iVar9))->setNum((int)(iVar1 + -1));
          stub_BackPackGrid_setItem(iVar4, piStack_34[iVar6], 1);
          iVar1 = ((BackPackGrid*)(uintptr_t)(piStack_34[iVar6]))->getNum();
          if (iVar1 < 1) {
            ((BackPackGrid*)(uintptr_t)(piStack_34[iVar6]))->clear();
          }
          uVar7 = ((BackPackGrid*)(uintptr_t)(piStack_34[iVar6]))->getIndex();
          stub_BackPack_afterChangeGrid(iVar2, uVar7);
          if (*(int *)(uintptr_t)(__b_p2 + 0x70) != 0) {
            stub_LivingAttrib_applyEquips(piVar8, *(int *)(uintptr_t)(__b_p2 + 0x70), 5);
          }
        }
        if (piStack_34 != (int *)(uintptr_t)0x0) {
          ::operator delete((void *)(uintptr_t)0);
        }
      }
    }
  }
  return;
}

// ---- CalcCraftingItemRecursion @ 00a5c9d0  (_ZN13AIFunctionMgr25CalcCraftingItemRecursionEP11ClientActoriibRiRSt6vectorIiSaIiEEPS3_ISt4pairIiiESaIS8_EE)
uintptr_t AIFunctionMgr::CalcCraftingItemRecursion(uintptr_t p1, int n2, int n3, bool b4, uintptr_t p5, uintptr_t p6, uintptr_t p7) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p5 = (uintptr_t)p5;
  uintptr_t __b_p6 = (uintptr_t)p6;
  uintptr_t __b_p7 = (uintptr_t)p7;
  uint8_t uVar1;
  uint32_t *puVar2;
  uint *puVar3;
  int *piVar4;
  uint32_t *puVar5;
  int iVar6;
  int iVar7;
  uint32_t *puVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  uint32_t *puVar12;
  int iVar13;
  uint *puVar14;
  uint32_t *puVar15;
  int iVar16;
  int *piVar17;
  int *piVar18;
  uint32_t *puVar19;
  int iVar20;
  bool bVar21;
  uint32_t uStack_78;
  int *piStack_74;
  int iStack_70;
  uint auStack_6c [2];
  int iStack_64;
  int iStack_60;
  uint *puStack_5c;
  uint *puStack_58;
  uint *puStack_54;
  int *piStack_50;
  int *piStack_4c;
  int *piStack_48;
  uint32_t *puStack_44;
  uint32_t *puStack_40;
  uint32_t *puStack_3c;
  int *piStack_38;
  int *piStack_34;
  FnPtr_t pcStack_30;
  int iStack_2c;

  puVar2 = (decltype(puVar2))(uintptr_t)(__b_p6);
  piVar9 = (decltype(piVar9))(uintptr_t)(__b_p5);
  iVar13 = iRam00a5cca8 + 0xa5c9f0;
  if ((__b_p1 == 0 || (int)(n2 | n2 - 1) < 0) || (n3 < 1)) {
    return 0;
  }
  iStack_70 = n3;
  auStack_6c[0] = n2;
  puVar3 = (decltype(puVar3))(uintptr_t)((uint *)(uintptr_t)stub_func_0x0069b6f8(__fldd((uintptr_t)__b_p6, 0), __fldd((uintptr_t)__b_p6, (1) * 4), auStack_6c, 0));
  puVar14 = (decltype(puVar14))(uintptr_t)((uint *)(uintptr_t)puVar2[1]);
  if (puVar14 != puVar3) {
    return 0;
  }
  if (puVar14 == (uint *)(uintptr_t)puVar2[2]) {
    stub_func_0x006a8958(puVar2, auStack_6c);
  }
  else {
    iVar16 = 0;
    if (puVar14 != (uint *)(uintptr_t)0x0) {
      *puVar14 = auStack_6c[0];
      iVar16 = puVar2[1];
    }
    puVar2[1] = iVar16 + 4;
  }
  pcStack_30 = (decltype(pcStack_30))(uintptr_t)(0);
  piStack_38 = (int *)(uintptr_t)::operator new(0x10);
  piStack_38[1] = (int)(uintptr_t)&iStack_70;
  piStack_38[2] = (int)(uintptr_t)register0x00000054;
  piStack_38[3] = (int)(uintptr_t)&__b_p7;
  iStack_2c = iRam00a5ccac;
  *piStack_38 = (int)(uintptr_t)auStack_6c;
  iStack_2c = iStack_2c + 0xa5ca74;
  pcStack_30 = (decltype(pcStack_30))(uintptr_t)((FnPtr_t)(iRam00a5ccb0 + 0xa5ca7e));
  puVar3 = (decltype(puVar3))(uintptr_t)((uint *)(uintptr_t)EachItemFromBody(__b_p1, 6, (uintptr_t)(&piStack_38)));
  if (pcStack_30 != 0) {
    (*pcStack_30)(&piStack_38,&piStack_38,3);
  }
  if (puVar3 != (uint *)(uintptr_t)0x0) {
    return 1;
  }
  piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)((ClientActor *)__b_p1)->getBags());
  if (piVar4 == (int *)(uintptr_t)0x0) {
    return 0;
  }
  puStack_5c = (decltype(puStack_5c))(uintptr_t)(puVar3);
  puStack_58 = (decltype(puStack_58))(uintptr_t)(puVar3);
  puStack_54 = (decltype(puStack_54))(uintptr_t)(puVar3);
  if (b4 == '\0') {
LAB_00a5cac8:
    stub_func_0x006a8958(&puStack_5c, auStack_6c);
  }
  else {
    iVar16 = stub_DefManager_getItemsByGroup(**(uint32_t **)(uintptr_t)(iVar13 + iRam00a5ccb4), auStack_6c[0], &puStack_5c);
    if (iVar16 == 0) {
      if (puStack_58 == puStack_54) goto LAB_00a5cac8;
      if (puStack_58 != (uint *)(uintptr_t)0x0) {
        *puStack_58 = auStack_6c[0];
      }
      puStack_58 = (decltype(puStack_58))(uintptr_t)(puStack_58 + 1);
    }
  }
  piStack_50 = (decltype(piStack_50))(uintptr_t)((int *)(uintptr_t)0x0);
  piStack_4c = (decltype(piStack_4c))(uintptr_t)((int *)(uintptr_t)0x0);
  piStack_48 = (decltype(piStack_48))(uintptr_t)((int *)(uintptr_t)0x0);
  uStack_78 = 0;
  if (puStack_5c == puStack_58) goto LAB_00a5ce68;
  puVar15 = (decltype(puVar15))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar13 + iRam00a5ccb4));
  puVar3 = (decltype(puVar3))(uintptr_t)(puStack_5c);
  do {
    piStack_38 = (decltype(piStack_38))(uintptr_t)((int *)(uintptr_t)stub_DefManager_findCrafting(*puVar15, *puVar3));
    if (piStack_38 != (int *)(uintptr_t)0x0) {
      if (piStack_4c == piStack_48) {
        stub_func_0x00a5c248(&piStack_50, &piStack_38);
      }
      else {
        if (piStack_4c != (int *)(uintptr_t)0x0) {
          *piStack_4c = (int)(uintptr_t)piStack_38;
        }
        piStack_4c = (decltype(piStack_4c))(uintptr_t)(piStack_4c + 1);
      }
    }
    puVar3 = (decltype(puVar3))(uintptr_t)(puVar3 + 1);
  } while (puStack_58 != puVar3);
  piStack_74 = (decltype(piStack_74))(uintptr_t)(piStack_50);
  piVar18 = (decltype(piVar18))(uintptr_t)(piStack_4c);
  if (piStack_4c != piStack_50) {
LAB_00a5cb60:
    iVar16 = *piStack_74;
    if ((iVar16 != 0) && (0 < *(int *)(uintptr_t)(iVar16 + 0x10))) {
      puVar15 = (decltype(puVar15))(uintptr_t)((uint32_t *)(uintptr_t)0x0);
      puVar19 = (decltype(puVar19))(uintptr_t)((uint32_t *)(uintptr_t)(iVar16 + 0x2c));
      puStack_44 = (decltype(puStack_44))(uintptr_t)((uint32_t *)(uintptr_t)0x0);
      puStack_40 = (decltype(puStack_40))(uintptr_t)((uint32_t *)(uintptr_t)0x0);
      puStack_3c = (decltype(puStack_3c))(uintptr_t)((uint32_t *)(uintptr_t)0x0);
      __b_p5 = (uintptr_t) piVar9;
      do {
        piVar9 = (decltype(piVar9))(uintptr_t)((int *)(uintptr_t)*puVar19);
        if ((int)(uintptr_t)piVar9 < 1) {
        }
        else {
          iVar7 = puVar19[9];
          iVar6 = (int)(uintptr_t)puStack_40 - (int)(uintptr_t)puVar15;
          if (iVar6 >> 5 < 1) {
            puVar12 = (decltype(puVar12))(uintptr_t)(puVar15);
LAB_00a5cc0e:
            iVar6 = iVar6 >> 3;
            if (iVar6 == 2) {
LAB_00a5ceb0:
              if (piVar9 != (int *)(uintptr_t)*puVar12) {
                puVar12 = (decltype(puVar12))(uintptr_t)(puVar12 + 2);
LAB_00a5ceb8:
                if (piVar9 != (int *)(uintptr_t)*puVar12) goto LAB_00a5cc20;
              }
LAB_00a5cec0:
              puVar8 = (decltype(puVar8))(uintptr_t)(puVar12);
              goto LAB_00a5cdfc;
            }
            if (iVar6 == 3) {
              if (piVar9 != (int *)(uintptr_t)*puVar12) {
                puVar12 = (decltype(puVar12))(uintptr_t)(puVar12 + 2);
                goto LAB_00a5ceb0;
              }
              goto LAB_00a5cec0;
            }
            if (iVar6 == 1) goto LAB_00a5ceb8;
          }
          else {
            if (piVar9 == (int *)(uintptr_t)*puVar15) {
              puVar8 = (decltype(puVar8))(uintptr_t)(puVar15);
            }
            else {
              puVar8 = (decltype(puVar8))(uintptr_t)(puVar15 + 2);
              if (((piVar9 != (int *)(uintptr_t)puVar15[2]) &&
                  (puVar8 = puVar15 + 4, piVar9 != (int *)(uintptr_t)puVar15[4])) &&
                 (puVar8 = puVar15 + 6, piVar9 != (int *)(uintptr_t)puVar15[6])) {
                puVar12 = (decltype(puVar12))(uintptr_t)(puVar15 + (iVar6 >> 5) * 8);
                puVar5 = (decltype(puVar5))(uintptr_t)(puVar15);
                while (puVar8 = puVar5 + 8, puVar8 != puVar12) {
                  if (piVar9 == (int *)(uintptr_t)puVar5[8]) goto LAB_00a5cdfc;
                  if (piVar9 == (int *)(uintptr_t)puVar5[10]) {
                    puVar8 = (decltype(puVar8))(uintptr_t)(puVar5 + 10);
                    goto LAB_00a5cdfc;
                  }
                  if (piVar9 == (int *)(uintptr_t)puVar5[0xc]) {
                    puVar8 = (decltype(puVar8))(uintptr_t)(puVar5 + 0xc);
                    goto LAB_00a5cdfc;
                  }
                  if (piVar9 == (int *)(uintptr_t)puVar5[0xe]) {
                    puVar8 = (decltype(puVar8))(uintptr_t)(puVar5 + 0xe);
                    goto LAB_00a5cdfc;
                  }
                  puVar5 = (decltype(puVar5))(uintptr_t)(puVar8);
                }
                iVar6 = (int)(uintptr_t)puStack_40 - (int)(uintptr_t)puVar12;
                goto LAB_00a5cc0e;
              }
            }
LAB_00a5cdfc:
            if (puStack_40 != puVar8) {
              puVar8[1] = puVar8[1] + iVar7;
              goto LAB_00a5cc4e;
            }
          }
LAB_00a5cc20:
          piStack_38 = (decltype(piStack_38))(uintptr_t)(piVar9);
          if (puStack_40 == puStack_3c) {
            stub_func_0x00a5c91c(&puStack_44, &piStack_38);
            puVar15 = (decltype(puVar15))(uintptr_t)(puStack_44);
          }
          else {
            if (puStack_40 == (uint32_t *)(uintptr_t)0x0) {
              puStack_40 = (decltype(puStack_40))(uintptr_t)((uint32_t *)(uintptr_t)0x0);
            }
            else {
              *puStack_40 = (uint32_t)(uintptr_t)(piVar9);
              puStack_40[1] = iVar7;
              puVar15 = (decltype(puVar15))(uintptr_t)(puStack_44);
            }
            puStack_40 = (decltype(puStack_40))(uintptr_t)(puStack_40 + 2);
          }
        }
LAB_00a5cc4e:
        piVar9 = (decltype(piVar9))(uintptr_t)(__b_p5);
        puVar19 = (decltype(puVar19))(uintptr_t)(puVar19 + 1);
      } while (puVar19 != (uint32_t *)(uintptr_t)(iVar16 + 0x50));
      if (0 < iStack_70) {
LAB_00a5cc64:
        piStack_38 = (decltype(piStack_38))(uintptr_t)((int *)(uintptr_t)0x0);
        piStack_34 = (decltype(piStack_34))(uintptr_t)((int *)(uintptr_t)0x0);
        pcStack_30 = (decltype(pcStack_30))(uintptr_t)(0);
        uVar1 = *(uint8_t *)(uintptr_t)(iVar16 + 0x28);
        if (puStack_40 != puVar15) {
          bVar21 = true;
          do {
            iVar6 = CalcCraftingItemRecursion
                              ((uintptr_t)(this), __b_p1, *puVar15, puVar15[1], uVar1, (uintptr_t)(piVar9), (uintptr_t)(puVar2));
            if (iVar6 == 0) {
              if (puStack_40 == puVar15 + 2) goto LAB_00a5ce34;
              bVar21 = false;
            }
            else if (puStack_40 == puVar15 + 2) goto code_r0x00a5ccc2;
            puVar15 = (decltype(puVar15))(uintptr_t)(puVar15 + 2);
          } while(true);
        }
        goto LAB_00a5ccc8;
      }
      goto LAB_00a5cec6;
    }
    goto LAB_00a5ce52;
  }
LAB_00a5ce60:
  if (piVar18 != (int *)(uintptr_t)0x0) {
    ::operator delete((void *)(uintptr_t)0);
  }
LAB_00a5ce68:
  if (puStack_5c == (uint *)(uintptr_t)0x0) {
    return uStack_78;
  }
  ::operator delete((void *)(uintptr_t)0);
  return uStack_78;
code_r0x00a5ccc2:
  if (!bVar21) goto LAB_00a5ce34;
LAB_00a5ccc8:
  iVar7 = ((FnPtr_t)(*(void **)(uintptr_t)(*piVar4 + 0x2c)))
                    (piVar4,*(uint32_t *)(uintptr_t)(iVar16 + 0xc),*(uint32_t *)(uintptr_t)(iVar16 + 0x10),0xffffffff,
                     0,0,0,iRam00a5cf60 + 0xa5cce0);
  iVar6 = iVar7;
  if (iStack_70 < iVar7) {
    iVar6 = iStack_70;
  }
  iStack_70 = iStack_70 - iVar6;
  if (iVar7 < 1) goto LAB_00a5ce34;
  piVar18 = (decltype(piVar18))(uintptr_t)(piStack_38);
  if (piStack_38 != piStack_34) {
    do {
      stub_PackContainer_removeItemByCount(piVar4, *piVar18, piVar18[1]);
      piVar18 = (decltype(piVar18))(uintptr_t)(piVar18 + 2);
    } while (piStack_34 != piVar18);
  }
  iVar7 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iVar13 + iRam00a5cf64), *(uint32_t *)(uintptr_t)(iVar13 + iRam00a5cf68), 0);
  if (iVar7 != 0) {
    ((ActorVillager*)(uintptr_t)(iVar7))->addHuggerByType((uintptr_t)(iRam00a5cf6c + 0xa5cd3e),(int)(1));
  }
  *piVar9 = *piVar9 + 1;
  if (__b_p7 == 0) goto LAB_00a5cdde;
  piVar10 = (decltype(piVar10))(uintptr_t)((int *)(uintptr_t)__fldd((uintptr_t)__b_p7, 0));
  iVar20 = *(int *)(uintptr_t)(iVar16 + 0xc);
  piVar17 = (decltype(piVar17))(uintptr_t)((int *)(uintptr_t)__fldd((uintptr_t)__b_p7, (1) * 4));
  iVar7 = (int)(uintptr_t)piVar17 - (int)(uintptr_t)piVar10;
  piVar18 = (decltype(piVar18))(uintptr_t)(piVar10);
  if (iVar7 >> 5 < 1) {
LAB_00a5cdb2:
    iVar7 = iVar7 >> 3;
    if (iVar7 == 2) {
LAB_00a5ce7e:
      piVar10 = (decltype(piVar10))(uintptr_t)(piVar18);
      if (iVar20 != *piVar18) {
        piVar18 = (decltype(piVar18))(uintptr_t)(piVar18 + 2);
LAB_00a5ce86:
        piVar10 = (decltype(piVar10))(uintptr_t)(piVar18);
        if (iVar20 != *piVar18) goto LAB_00a5cdbe;
      }
      goto LAB_00a5ce0e;
    }
    if (iVar7 == 3) {
      piVar10 = (decltype(piVar10))(uintptr_t)(piVar18);
      if (iVar20 == *piVar18) goto LAB_00a5ce0e;
      piVar18 = (decltype(piVar18))(uintptr_t)(piVar18 + 2);
      goto LAB_00a5ce7e;
    }
    if (iVar7 == 1) goto LAB_00a5ce86;
  }
  else {
    if (iVar20 != *piVar10) {
      if (iVar20 == piVar10[2]) {
        piVar10 = (decltype(piVar10))(uintptr_t)(piVar10 + 2);
      }
      else if (iVar20 == piVar10[4]) {
        piVar10 = (decltype(piVar10))(uintptr_t)(piVar10 + 4);
      }
      else {
        piVar18 = (decltype(piVar18))(uintptr_t)(piVar10 + (iVar7 >> 5) * 8);
        piVar11 = (decltype(piVar11))(uintptr_t)(piVar10);
        if (iVar20 != piVar10[6]) {
          while (piVar10 = piVar11 + 8, piVar10 != piVar18) {
            if (iVar20 == piVar11[8]) goto LAB_00a5ce0e;
            if (iVar20 == piVar11[10]) {
              piVar10 = (decltype(piVar10))(uintptr_t)(piVar11 + 10);
              goto LAB_00a5ce0e;
            }
            if (iVar20 == piVar11[0xc]) {
              piVar10 = (decltype(piVar10))(uintptr_t)(piVar11 + 0xc);
              goto LAB_00a5ce0e;
            }
            if (iVar20 == piVar11[0xe]) {
              piVar10 = (decltype(piVar10))(uintptr_t)(piVar11 + 0xe);
              goto LAB_00a5ce0e;
            }
            piVar11 = (decltype(piVar11))(uintptr_t)(piVar10);
          }
          iVar7 = (int)(uintptr_t)piVar17 - (int)(uintptr_t)piVar18;
          goto LAB_00a5cdb2;
        }
        piVar10 = (decltype(piVar10))(uintptr_t)(piVar10 + 6);
      }
    }
LAB_00a5ce0e:
    if (piVar17 != piVar10) {
      piVar10[1] = iVar6 + piVar10[1];
      goto LAB_00a5cdde;
    }
  }
LAB_00a5cdbe:
  piVar18 = (decltype(piVar18))(uintptr_t)((int *)(uintptr_t)__fldd((uintptr_t)__b_p7, (1) * 4));
  iStack_64 = iVar20;
  iStack_60 = iVar6;
  if (piVar18 == (int *)(uintptr_t)__fldd((uintptr_t)__b_p7, (2) * 4)) {
    stub_func_0x00a5c91c();
  }
  else {
    iVar7 = 0;
    if (piVar18 != (int *)(uintptr_t)0x0) {
      *piVar18 = iVar20;
      piVar18[1] = iVar6;
      iVar7 = __fldd((uintptr_t)__b_p7, (1) * 4);
    }
    __fldd((uintptr_t)__b_p7, (1) * 4) = iVar7 + 8;
  }
LAB_00a5cdde:
  if (piStack_38 != (int *)(uintptr_t)0x0) {
    ::operator delete((void *)(uintptr_t)0);
  }
  if (iStack_70 < 1) goto LAB_00a5cec4;
  puVar15 = (decltype(puVar15))(uintptr_t)(puStack_44);
  goto LAB_00a5cc64;
LAB_00a5ce34:
  if (piStack_38 != (int *)(uintptr_t)0x0) {
    ::operator delete((void *)(uintptr_t)0);
  }
  if (iStack_70 < 1) {
LAB_00a5cec4:
    puVar15 = (decltype(puVar15))(uintptr_t)(puStack_44);
LAB_00a5cec6:
    if (puVar15 != (uint32_t *)(uintptr_t)0x0) {
      ::operator delete((void *)(uintptr_t)0);
    }
    uStack_78 = 1;
    piVar18 = (decltype(piVar18))(uintptr_t)(piStack_50);
    goto LAB_00a5ce60;
  }
  if (puStack_44 != (uint32_t *)(uintptr_t)0x0) {
    ::operator delete((void *)(uintptr_t)0);
  }
  piVar18 = (decltype(piVar18))(uintptr_t)(piStack_4c);
LAB_00a5ce52:
  piStack_74 = (decltype(piStack_74))(uintptr_t)(piStack_74 + 1);
  if (piVar18 == piStack_74) goto LAB_00a5ce5e;
  goto LAB_00a5cb60;
LAB_00a5ce5e:
  piVar18 = (decltype(piVar18))(uintptr_t)(piStack_50);
  goto LAB_00a5ce60;
  return 0;
}

// ---- CraftingItemRecursion @ 00a5cf70  (_ZN13AIFunctionMgr21CraftingItemRecursionEP11ClientActoriiRi)
uintptr_t AIFunctionMgr::CraftingItemRecursion(uintptr_t p1, int n2, int n3, uintptr_t p4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p4 = (uintptr_t)p4;
  uint32_t uVar1;

  uVar1 = 0;
  if (__b_p1 != 0) {
    uVar1 = CalcCraftingItemRecursion(0, 0, 0, 0, 0, 0, 0);
  }
  return uVar1;
}

// ---- CalcCraftingItemMaterials @ 00a5d210  (_ZN13AIFunctionMgr25CalcCraftingItemMaterialsEP11ClientActoriibRSt6vectorINS_14tNeedMaterialsESaIS3_EERS2_IiSaIiEERS2_ISt4pairIiiESaISB_EE)
uintptr_t AIFunctionMgr::CalcCraftingItemMaterials(uintptr_t p1, int n2, int n3, bool b4, uintptr_t p5, uintptr_t p6, uintptr_t p7) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p5 = (uintptr_t)p5;
  uintptr_t __b_p6 = (uintptr_t)p6;
  uintptr_t __b_p7 = (uintptr_t)p7;
  uint uVar1;
  char cVar2;
  int *piVar3;
  uint32_t *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uintptr_t pcVar8;
  uintptr_t pcVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  uintptr_t pcVar13;
  int *piVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  uint uVar18;
  uintptr_t pcVar19;
  uint32_t *puVar20;
  uintptr_t pcStack_80;
  int iStack_78;
  int *piStack_68;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int *piStack_50;
  int *piStack_4c;
  int *piStack_48;
  int *piStack_44;
  int *piStack_40;
  int *piStack_3c;
  uintptr_t pcStack_38;
  uintptr_t pcStack_34;
  FnPtr_t pcStack_30;
  int iStack_2c;

  iVar5 = __b_p7;
  puVar4 = (decltype(puVar4))(uintptr_t)(__b_p6);
  piVar3 = (decltype(piVar3))(uintptr_t)(__b_p5);
  if (__b_p1 == 0) {
    return 0;
  }
  if (n2 < 1) {
    return 0;
  }
  if (n3 < 1) {
    return 0;
  }
  iStack_60 = n3;
  iStack_5c = n2;
  piVar6 = (decltype(piVar6))(uintptr_t)((int *)(uintptr_t)stub_func_0x0069b6f8(__fldd((uintptr_t)__b_p6, 0), __fldd((uintptr_t)__b_p6, (1) * 4), &iStack_5c, 0));
  piVar14 = (decltype(piVar14))(uintptr_t)((int *)(uintptr_t)puVar4[1]);
  if (piVar14 != piVar6) {
    return 0;
  }
  if (piVar14 == (int *)(uintptr_t)puVar4[2]) {
    stub_func_0x006a8958(puVar4, &iStack_5c);
  }
  else {
    iVar7 = 0;
    if (piVar14 != (int *)(uintptr_t)0x0) {
      *piVar14 = iStack_5c;
      iVar7 = puVar4[1];
    }
    puVar4[1] = iVar7 + 4;
  }
  pcStack_30 = (decltype(pcStack_30))(uintptr_t)(0);
  pcStack_38 = (uintptr_t)((FnPtr_t)(uintptr_t)::operator new(0x10));
  *(int **)(uintptr_t)pcStack_38 = (int *)(uintptr_t)(&iStack_5c);
  *(int **)(uintptr_t)(pcStack_38 + 4) = (int *)(uintptr_t)(&iStack_60);
  *(uint32_t **)(uintptr_t)(pcStack_38 + 8) = (uint32_t *)(uintptr_t)(register0x00000054);
  *(int *)(uintptr_t)(pcStack_38 + 0xc) = iVar5;
  iStack_2c = iRam00a5d5d0 + 0xa5d2a4;
  pcStack_30 = (decltype(pcStack_30))(uintptr_t)((FnPtr_t)(iRam00a5d5d4 + 0xa5d2ac));
  iVar7 = EachItemFromBody(__b_p1, 6, (uintptr_t)(&pcStack_38));
  if (pcStack_30 != 0) {
    (*pcStack_30)(&pcStack_38,&pcStack_38,3);
  }
  iVar12 = iStack_5c;
  iVar11 = iStack_60;
  cVar2 = b4;
  if (iVar7 != 0) {
    return 0;
  }
  piVar6 = (decltype(piVar6))(uintptr_t)((int *)(uintptr_t)*piVar3);
  piVar14 = (decltype(piVar14))(uintptr_t)((int *)(uintptr_t)piVar3[1]);
  iVar7 = (int)(uintptr_t)piVar14 - (int)(uintptr_t)piVar6;
  iStack_78 = iVar7 >> 2;
  uVar1 = iStack_78 * -0x55555555;
  if ((int)(uintptr_t)uVar1 >> 2 < 1) {
    uVar18 = uVar1;
    piVar17 = (decltype(piVar17))(uintptr_t)(piVar6);
  }
  else {
    piVar17 = (decltype(piVar17))(uintptr_t)(piVar6 + ((int)(uintptr_t)uVar1 >> 2) * 0xc);
    piVar10 = (decltype(piVar10))(uintptr_t)(piVar6 + 6);
    piVar15 = (decltype(piVar15))(uintptr_t)(piVar6);
    do {
      if ((iStack_5c == *piVar15) && ((char)(uintptr_t)piVar15[2] == b4)) goto LAB_00a5d34a;
      if ((iStack_5c == piVar15[3]) && ((char)(uintptr_t)piVar15[5] == b4)) {
        piVar15 = (decltype(piVar15))(uintptr_t)(piVar15 + 3);
        goto LAB_00a5d34a;
      }
      if ((iStack_5c == *piVar10) && ((char)(uintptr_t)piVar10[2] == b4)) {
        piVar15 = (decltype(piVar15))(uintptr_t)(piVar15 + 6);
        goto LAB_00a5d34a;
      }
      if ((iStack_5c == piVar15[9]) && ((char)(uintptr_t)piVar10[5] == b4)) {
        piVar15 = (decltype(piVar15))(uintptr_t)(piVar15 + 9);
        goto LAB_00a5d34a;
      }
      piVar15 = (decltype(piVar15))(uintptr_t)(piVar15 + 0xc);
      piVar10 = (decltype(piVar10))(uintptr_t)(piVar10 + 0xc);
    } while (piVar17 != piVar15);
    uVar18 = ((((int)(uintptr_t)piVar14 - (int)(uintptr_t)piVar17 )>> 2)) * -0x55555555;
  }
  piVar15 = (decltype(piVar15))(uintptr_t)(piVar17);
  if (uVar18 == 2) {
LAB_00a5d77e:
    if ((iStack_5c != *piVar15) || ((char)(uintptr_t)piVar15[2] != b4)) {
      piVar15 = (decltype(piVar15))(uintptr_t)(piVar15 + 3);
LAB_00a5d698:
      if ((iStack_5c != *piVar15) || ((char)(uintptr_t)piVar15[2] != b4)) goto LAB_00a5d6a8;
    }
LAB_00a5d34a:
    if (piVar14 == piVar15) goto LAB_00a5d6a8;
    piVar15[1] = piVar15[1] + iStack_60;
  }
  else {
    if (uVar18 == 3) {
      if ((iStack_5c != *piVar17) || ((char)(uintptr_t)piVar17[2] != b4)) {
        piVar15 = (decltype(piVar15))(uintptr_t)(piVar17 + 3);
        goto LAB_00a5d77e;
      }
      goto LAB_00a5d34a;
    }
    if (uVar18 == 1) goto LAB_00a5d698;
LAB_00a5d6a8:
    if (piVar14 == (int *)(uintptr_t)piVar3[2]) {
      if (uVar1 == 0) {
        iStack_78 = 0xc;
LAB_00a5d6dc:
        iVar16 = (uintptr_t)::operator new(iStack_78);
        piVar6 = (decltype(piVar6))(uintptr_t)((int *)(uintptr_t)*piVar3);
        iVar7 = piVar3[1] - (int)(uintptr_t)piVar6;
      }
      else {
        uVar18 = iStack_78 * 0x55555556;
        if ((uVar18 < uVar1) || (uRam00a5d7c0 < uVar18)) {
          iStack_78 = -4;
          goto LAB_00a5d6dc;
        }
        iStack_78 = iStack_78 * 8;
        if (uVar18 != 0) goto LAB_00a5d6dc;
        iVar16 = 0;
      }
      piVar14 = (decltype(piVar14))(uintptr_t)((int *)(uintptr_t)(iVar16 + iVar7));
      if (piVar14 != (int *)(uintptr_t)0x0) {
        *(char *)(uintptr_t)(piVar14 + 2) = cVar2;
        *piVar14 = iVar12;
        piVar14[1] = iVar11;
        piVar6 = (decltype(piVar6))(uintptr_t)((int *)(uintptr_t)*piVar3);
        iVar7 = piVar3[1] - (int)(uintptr_t)piVar6;
      }
      if ((iVar7 >> 2) * -0x55555555 != 0) {
        stub_func_0x006424e4(iVar16, piVar6, iVar7);
        piVar6 = (decltype(piVar6))(uintptr_t)((int *)(uintptr_t)*piVar3);
      }
      if (piVar6 != (int *)(uintptr_t)0x0) {
        ::operator delete((void *)(uintptr_t)piVar6);
      }
      *piVar3 = iVar16;
      piVar3[1] = iVar16 + iVar7 + 0xc;
      piVar3[2] = iVar16 + iStack_78;
    }
    else {
      iVar7 = 0;
      if (piVar14 != (int *)(uintptr_t)0x0) {
        piVar14[1] = iStack_60;
        *(char *)(uintptr_t)(piVar14 + 2) = b4;
        *piVar14 = iStack_5c;
        iVar7 = piVar3[1];
      }
      piVar3[1] = iVar7 + 0xc;
    }
  }
  piStack_50 = (decltype(piStack_50))(uintptr_t)((int *)(uintptr_t)0x0);
  piStack_4c = (decltype(piStack_4c))(uintptr_t)((int *)(uintptr_t)0x0);
  piStack_48 = (decltype(piStack_48))(uintptr_t)((int *)(uintptr_t)0x0);
  if (b4 != '\0') {
    iVar7 = stub_DefManager_getItemsByGroup(**(uint32_t **)(uintptr_t)(iRam00a5d5d8 + 0xa5d372), iStack_5c, &piStack_50);
    if (iVar7 != 0) goto LAB_00a5d3bc;
    if (piStack_4c != piStack_48) {
      if (piStack_4c != (int *)(uintptr_t)0x0) {
        *piStack_4c = iStack_5c;
      }
      piStack_4c = (decltype(piStack_4c))(uintptr_t)(piStack_4c + 1);
      goto LAB_00a5d3bc;
    }
  }
  stub_func_0x006a8958(&piStack_50, &iStack_5c);
LAB_00a5d3bc:
  piStack_44 = (decltype(piStack_44))(uintptr_t)((int *)(uintptr_t)0x0);
  piStack_40 = (decltype(piStack_40))(uintptr_t)((int *)(uintptr_t)0x0);
  piStack_3c = (decltype(piStack_3c))(uintptr_t)((int *)(uintptr_t)0x0);
  if (piStack_50 != piStack_4c) {
    puVar20 = (decltype(puVar20))(uintptr_t)(*(uint32_t **)(uintptr_t)(iRam00a5d5dc + 0xa5d3d8));
    piVar6 = (decltype(piVar6))(uintptr_t)(piStack_50);
    do {
      pcStack_38 = (uintptr_t)((FnPtr_t)stub_DefManager_findCrafting(*puVar20, *piVar6));
      if (pcStack_38 != 0) {
        if (piStack_40 == piStack_3c) {
          stub_func_0x00a5c248(&piStack_44, &pcStack_38);
        }
        else {
          if (piStack_40 != (int *)(uintptr_t)0x0) {
            *piStack_40 = (int)(uintptr_t)pcStack_38;
          }
          piStack_40 = (decltype(piStack_40))(uintptr_t)(piStack_40 + 1);
        }
      }
      piVar6 = (decltype(piVar6))(uintptr_t)(piVar6 + 1);
    } while (piStack_4c != piVar6);
    piStack_68 = (decltype(piStack_68))(uintptr_t)(piStack_44);
    if (piStack_44 != piStack_40) {
      piVar6 = (decltype(piVar6))(uintptr_t)(piStack_40);
      do {
        iVar7 = *piStack_68;
        if ((iVar7 != 0) && (0 < *(int *)(uintptr_t)(iVar7 + 0x10))) {
          pcStack_38 = 0;
          pcStack_34 = 0;
          pcStack_30 = (decltype(pcStack_30))(uintptr_t)(0);
          piVar6 = (decltype(piVar6))(uintptr_t)((int *)(uintptr_t)(iVar7 + 0x2c));
          pcStack_80 = 0;
          do {
            iVar11 = *piVar6;
            pcVar9 = pcStack_80;
            if (iVar11 < 1) {
            }
            else {
              iVar16 = piVar6[9];
              iVar12 = (int)(uintptr_t)pcStack_34 - (int)(uintptr_t)pcStack_80;
              if (iVar12 >> 5 < 1) {
                pcVar19 = pcStack_80;
LAB_00a5d4dc:
                iVar12 = iVar12 >> 3;
                if (iVar12 == 2) {
LAB_00a5d5fe:
                  pcVar13 = pcVar19;
                  if (iVar11 != *(int *)(uintptr_t)pcVar19) {
                    pcVar13 = pcVar19 + 8;
LAB_00a5d606:
                    if (iVar11 != *(int *)(uintptr_t)pcVar13) goto LAB_00a5d4ee;
                  }
                  goto LAB_00a5d5b0;
                }
                pcVar13 = pcVar19;
                if (iVar12 == 3) {
                  if (iVar11 == *(int *)(uintptr_t)pcVar19) goto LAB_00a5d5b0;
                  pcVar19 = pcVar19 + 8;
                  goto LAB_00a5d5fe;
                }
                if (iVar12 == 1) goto LAB_00a5d606;
              }
              else {
                if (iVar11 == *(int *)(uintptr_t)pcStack_80) {
                  pcVar13 = pcStack_80;
                }
                else if (iVar11 == *(int *)(uintptr_t)(pcStack_80 + 8)) {
                  pcVar13 = pcStack_80 + 8;
                }
                else if (iVar11 == *(int *)(uintptr_t)(pcStack_80 + 0x10)) {
                  pcVar13 = pcStack_80 + 0x10;
                }
                else {
                  if (iVar11 != *(int *)(uintptr_t)(pcStack_80 + 0x18)) {
                    pcVar19 = pcStack_80 + (iVar12 >> 5) * 0x20;
                    pcVar8 = pcStack_80;
                    while (pcVar13 = pcVar8 + 0x20, pcVar13 != pcVar19) {
                      if (iVar11 == *(int *)(uintptr_t)(pcVar8 + 0x20)) goto LAB_00a5d5b0;
                      if (iVar11 == *(int *)(uintptr_t)(pcVar8 + 0x28)) {
                        pcVar13 = pcVar8 + 0x28;
                        goto LAB_00a5d5b0;
                      }
                      if (iVar11 == *(int *)(uintptr_t)(pcVar8 + 0x30)) {
                        pcVar13 = pcVar8 + 0x30;
                        goto LAB_00a5d5b0;
                      }
                      if (iVar11 == *(int *)(uintptr_t)(pcVar8 + 0x38)) {
                        pcVar13 = pcVar8 + 0x38;
                        goto LAB_00a5d5b0;
                      }
                      pcVar8 = pcVar13;
                    }
                    iVar12 = (int)(uintptr_t)pcStack_34 - (int)(uintptr_t)pcVar19;
                    goto LAB_00a5d4dc;
                  }
                  pcVar13 = pcStack_80 + 0x18;
                }
LAB_00a5d5b0:
                if (pcStack_34 != pcVar13) {
                  *(int *)(uintptr_t)(pcVar13 + 4) = iVar16 + *(int *)(uintptr_t)(pcVar13 + 4);
                  goto LAB_00a5d524;
                }
              }
LAB_00a5d4ee:
              iStack_58 = iVar11;
              iStack_54 = iVar16;
              if (pcStack_34 == (uintptr_t)pcStack_30) {
                stub_func_0x00a5c91c(&pcStack_38, &iStack_58);
                pcVar9 = pcStack_38;
              }
              else {
                if (pcStack_34 != 0) {
                  *(int *)(uintptr_t)pcStack_34 = iVar11;
                  *(int *)(uintptr_t)(pcStack_34 + 4) = iVar16;
                  pcStack_80 = pcStack_38;
                }
                pcStack_34 = pcStack_34 + 8;
                pcVar9 = pcStack_80;
              }
            }
LAB_00a5d524:
            piVar6 = (decltype(piVar6))(uintptr_t)(piVar6 + 1);
            pcStack_80 = pcVar9;
          } while (piVar6 != (int *)(uintptr_t)(iVar7 + 0x50));
          pcStack_80 = (uintptr_t)((FnPtr_t)iStack_60);
          if (0 < iStack_60) {
            pcVar8 = pcStack_34;
            pcVar19 = pcVar9;
            do {
              pcVar9 = pcVar8;
              if (pcVar8 != pcVar19) {
                do {
                  CalcCraftingItemMaterials
                            ((uintptr_t)(this), __b_p1, *(int *)(uintptr_t)pcVar19, *(int *)(uintptr_t)(pcVar19 + 4), *(uint8_t *)(uintptr_t)(iVar7 + 0x28), (uintptr_t)(piVar3), (uintptr_t)(puVar4));
                  pcVar19 = pcVar19 + 8;
                } while (pcStack_34 != pcVar19);
                pcVar9 = pcStack_38;
                pcVar8 = pcStack_34;
              }
              pcStack_80 = (uintptr_t)((FnPtr_t)((int)(uintptr_t)pcStack_80 - *(int *)(uintptr_t)(iVar7 + 0x10)));
              pcVar19 = pcVar9;
            } while (0 < (int)(uintptr_t)pcStack_80);
          }
          if (pcVar9 != 0) {
            ::operator delete((void *)(uintptr_t)0);
          }
          piVar6 = (decltype(piVar6))(uintptr_t)(piStack_40);
        }
        piStack_68 = (decltype(piStack_68))(uintptr_t)(piStack_68 + 1);
      } while (piVar6 != piStack_68);
    }
    if (piStack_44 != (int *)(uintptr_t)0x0) {
      ::operator delete((void *)(uintptr_t)0);
    }
  }
  if (piStack_50 != (int *)(uintptr_t)0x0) {
    ::operator delete((void *)(uintptr_t)0);
  }
  return 0;
}

// ---- CraftingItemMaterials @ 00a5d7c4  (_ZN13AIFunctionMgr21CraftingItemMaterialsEP11ClientActorii)
uintptr_t AIFunctionMgr::CraftingItemMaterials(uintptr_t p1, int n2, int n3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  if (__b_p1 != 0) {
    fld_0x58_u32() = (uint32_t)(uintptr_t)(fld_0x54_u32());
    CalcCraftingItemMaterials((uintptr_t)(this), 0, 0, 0, 0, 0, 0);
  }
  return 0;
}

// ---- GetItemsDataWithTypeInBag @ 00a5d9d0  (_ZN13AIFunctionMgr25GetItemsDataWithTypeInBagEP11ClientActoriRiRSsS3_)
uintptr_t AIFunctionMgr::GetItemsDataWithTypeInBag(uintptr_t p1, int n2, uintptr_t p3, uintptr_t p4, uintptr_t p5) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  uintptr_t __b_p5 = (uintptr_t)p5;
  int *piVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  uint32_t *puVar5;
  int *piVar6;
  uintptr_t pcVar7;
  FnPtr_t pcVar8;
  int iVar9;
  int iStack_68;
  uint32_t uStack_60;
  uint32_t uStack_5c;
  uint32_t uStack_58;
  uint32_t uStack_54;
  uint uStack_50;
  uint32_t uStack_4c;
  uint32_t uStack_48;
  uint32_t uStack_44;
  uint8_t auStack_40 [4];
  uint32_t uStack_3c;
  int iStack_38;
  uint32_t *puStack_34;
  uint32_t *puStack_30;
  uint32_t uStack_2c;

  if (__b_p1 != 0) {
    piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)((ClientActor *)__b_p1)->getBags());
    if (piVar1 == (int *)(uintptr_t)0x0) {
      __fldd((uintptr_t)__b_p3, 0) = 0;
    }
    else {
      uStack_3c = 0;
      iStack_38 = 0;
      uStack_2c = 0;
      iStack_68 = 0;
      iVar9 = 0;
      pcVar7 = (uintptr_t)(*(FnPtr_t *)(uintptr_t)(iRam00a5dcf8 + 0xa5da22));
      pcVar8 = (decltype(pcVar8))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*piVar1 + 0x28));
      puStack_34 = (decltype(puStack_34))(uintptr_t)(&uStack_3c);
      puStack_30 = (decltype(puStack_30))(uintptr_t)(&uStack_3c);
      if ((uintptr_t)pcVar8 != pcVar7) goto LAB_00a5da6c;
LAB_00a5da32:
      if (iVar9 < (((piVar1[4] - piVar1[3] )>> 2)) * -0x11111111) {
        do {
          iVar2 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar1 + 8)))(piVar1,iVar9));
          if (((iVar2 != 0) && (iVar3 = stub_BackPackGrid_isEmpty(), iVar3 == 0)) &&
             (iVar3 = ((BackPackGrid*)(uintptr_t)(iVar2))->getNum(), 0 < iVar3)) {
            uStack_50 = ((BackPackGrid*)(uintptr_t)(iVar2))->getItemID();
            if (n2 != 1) {
              if (n2 == 2) {
                if (((5 < uStack_50 - 0xd4) && (uStack_50 != 0xfd)) &&
                   ((uStack_50 != 0x100 && ((uStack_50 != 0x17c && (1 < uStack_50 - 0x17e))))))
                goto LAB_00a5da64;
              }
              else if (n2 == 3) {
                iVar3 = stub_DefManager_getFoodDef(**(uint32_t **)(uintptr_t)(iRam00a5dd10 + 0xa5dc2c));
                if ((iVar3 == 0) || (*(int *)(uintptr_t)(iVar3 + 0x50) < 1)) goto LAB_00a5da64;
              }
              else if (n2 == 4) {
                if (((((5 < uStack_50 - 200) && (uStack_50 != 0xfe)) && (uStack_50 != 0xfb)) &&
                    ((uStack_50 != 0x104 && (uStack_50 != 0x101)))) &&
                   ((uStack_50 != 0x182 && (uStack_50 != 0x18c)))) {
                  iVar3 = uStack_50 + iRam00a5dd08;
                  goto joined_r0x00a5dc00;
                }
              }
              else {
                iVar3 = iRam00a5dd0c;
                if (n2 == 5) {
joined_r0x00a5dc0e:
                  if (4 < uStack_50 + iVar3) goto LAB_00a5da64;
                }
                else if (n2 == 6) {
                  if (3 < uStack_50 + iRam00a5dd14) goto LAB_00a5da64;
                }
                else {
                  iVar3 = iRam00a5dd1c;
                  if ((n2 == 7) || (iVar3 = iRam00a5dd20, n2 == 8))
                  goto joined_r0x00a5dc0e;
                  if (n2 == 9) {
                    if (uStack_50 + iRam00a5dd28 != 0 && uStack_50 + iRam00a5dd24 != 0) {
                      iVar3 = uStack_50 + iRam00a5dd2c;
joined_r0x00a5dc00:
                      if (iVar3 != 0) goto LAB_00a5da64;
                    }
                  }
                  else {
                    if (n2 != 10) {
                      __fldd((uintptr_t)__b_p3, 0) = iStack_68;
                      iVar9 = iStack_38;
                      while (iVar9 != 0) {
                        stub_func_0x006a8e18(auStack_40, *(uint32_t *)(uintptr_t)(iVar9 + 0xc));
                        iVar2 = *(int *)(uintptr_t)(iVar9 + 8);
                        ::operator delete((void *)(uintptr_t)iVar9);
                        iVar9 = iVar2;
                      }
  return 0;
                    }
                    if ((uStack_50 != 0xec) && (uStack_50 != 0xf1)) {
                      iVar3 = (uStack_50 & 0xfffffffb) + iRam00a5dd18;
                      goto joined_r0x00a5dc00;
                    }
                  }
                }
              }
            }
            iVar2 = ((BackPackGrid*)(uintptr_t)(iVar2))->getNum();
            puVar5 = (decltype(puVar5))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x006a8e38(auStack_40, &uStack_50));
            if (&uStack_3c == puVar5) {
              iStack_68 = iStack_68 + 1;
              piVar6 = (decltype(piVar6))(uintptr_t)((int *)(uintptr_t)stub_func_0x006a9008(auStack_40, &uStack_50));
              *piVar6 = iVar2;
            }
            else {
              piVar6 = (decltype(piVar6))(uintptr_t)((int *)(uintptr_t)stub_func_0x006a9008(auStack_40, &uStack_50));
              *piVar6 = iVar2 + *piVar6;
            }
          }
LAB_00a5da64:
          iVar9 = iVar9 + 1;
          pcVar8 = (decltype(pcVar8))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*piVar1 + 0x28));
          if ((uintptr_t)pcVar8 == pcVar7) goto LAB_00a5da32;
LAB_00a5da6c:
          iVar2 = (*pcVar8)(piVar1);
          if (iVar2 <= iVar9) break;
        } while(true);
      }
      if ((iStack_68 != 0) && (puStack_34 != &uStack_3c)) {
        iVar9 = iRam00a5dcfc + 0xa5da8a;
        iVar2 = iRam00a5dd00 + 0xa5da92;
        puVar5 = (decltype(puVar5))(uintptr_t)(puStack_34);
        while(true) {
          uStack_5c = 0;
          uStack_58 = 0;
          uStack_54 = 0;
          uStack_50 = 0;
          uStack_4c = 0;
          uStack_48 = 0;
          uStack_44 = 0;
          uStack_60 = 0;
          stub_func_0x00642448(&uStack_60, iVar9, puVar5[4]);
          stub_func_0x00642448(&uStack_50, iVar9, puVar5[5]);
          uVar4 = stub_func_0x00642430(&uStack_60);
          stub_func_0x01871b44(__b_p4, &uStack_60, uVar4);
          uVar4 = stub_func_0x00642430(&uStack_50);
          stub_func_0x01871b44(__b_p5, &uStack_50, uVar4);
          puVar5 = (decltype(puVar5))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x0185ead8(puVar5));
          if (puVar5 == &uStack_3c) break;
          if (puStack_34 != puVar5) {
            stub_func_0x01871b44(__b_p4, iVar2, 1);
            stub_func_0x01871b44(__b_p5, iRam00a5dd04 + 0xa5daae, 1);
          }
        }
      }
      __fldd((uintptr_t)__b_p3, 0) = iStack_68;
      iVar9 = iStack_38;
      while (iVar9 != 0) {
        stub_func_0x006a8e18(auStack_40, *(uint32_t *)(uintptr_t)(iVar9 + 0xc));
        iVar2 = *(int *)(uintptr_t)(iVar9 + 8);
        ::operator delete((void *)(uintptr_t)iVar9);
        iVar9 = iVar2;
      }
    }
  }
  return 0;
}

// ---- getCraftlist @ 00a5dd30  (_ZN13AIFunctionMgr12getCraftlistEiRSt3mapIiiSt4lessIiESaISt4pairIKiiEEE)
void AIFunctionMgr::getCraftlist(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iStack_30;
  int iStack_2c;

  iVar2 = stub_DefManager_findCrafting(**(uint32_t **)(uintptr_t)(iRam00a5de48 + 0xa5dd42));
  if (iVar2 == 0) {
    return;
  }
  piVar9 = (decltype(piVar9))(uintptr_t)((int *)(uintptr_t)(iVar2 + 0x50));
  iVar5 = __b_p2 + 4;
  piVar7 = (decltype(piVar7))(uintptr_t)((int *)(uintptr_t)(iVar2 + 0x2c));
  piVar8 = (decltype(piVar8))(uintptr_t)(piVar9);
  do {
    while (*piVar7 < 1) {
LAB_00a5ddfa:
      piVar7 = (decltype(piVar7))(uintptr_t)(piVar7 + 1);
      piVar8 = (decltype(piVar8))(uintptr_t)(piVar8 + 1);
      if (piVar7 == piVar9) {
        return;
      }
    }
    iVar2 = stub_func_0x006a8e38(__b_p2, piVar7);
    if (iVar5 != iVar2) {
      if (*(int *)(uintptr_t)(__b_p2 + 8) == 0) {
        iVar2 = iVar5;
LAB_00a5dda0:
        iVar3 = (uintptr_t)::operator new(0x18);
        iVar6 = *piVar7;
        *(int *)(uintptr_t)(iVar3 + 0x10) = iVar6;
        *(uint32_t *)(uintptr_t)(iVar3 + 0x14) = 0;
        stub_func_0x00977b90(&iStack_30, __b_p2, iVar2, iVar3 + 0x10);
        iVar2 = iStack_30;
        if (iStack_2c == 0) {
          ::operator delete((void *)(uintptr_t)iVar3);
          *(int *)(uintptr_t)(iVar2 + 0x14) = (uint32_t)(uintptr_t)(*(int *)(uintptr_t)(iVar2 + 0x14) + *piVar8);
          goto LAB_00a5ddfa;
        }
        if ((iStack_30 == 0) && (iVar5 != iStack_2c)) {
          bVar1 = iVar6 < *(int *)(uintptr_t)(iStack_2c + 0x10);
        }
        else {
          bVar1 = true;
        }
        stub_func_0x0185ec2c(bVar1, iVar3, iStack_2c, iVar5);
        *(int *)(uintptr_t)(__b_p2 + 0x14) = *(int *)(uintptr_t)(__b_p2 + 0x14) + 1;
      }
      else {
        iVar2 = *(int *)(uintptr_t)(__b_p2 + 8);
        iVar6 = iVar5;
        do {
          while (iVar3 = iVar2, *(int *)(uintptr_t)(iVar3 + 0x10) < *piVar7) {
            piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)(iVar3 + 0xc));
            iVar2 = *piVar4;
            iVar3 = iVar6;
            if (*piVar4 == 0) goto LAB_00a5dd96;
          }
          iVar2 = *(int *)(uintptr_t)(iVar3 + 8);
          iVar6 = iVar3;
        } while (*(int *)(uintptr_t)(iVar3 + 8) != 0);
LAB_00a5dd96:
        iVar2 = iVar3;
        if ((iVar5 == iVar3) || (*piVar7 < *(int *)(uintptr_t)(iVar3 + 0x10))) goto LAB_00a5dda0;
      }
      *(int *)(uintptr_t)(iVar3 + 0x14) = (uint32_t)(uintptr_t)(*(int *)(uintptr_t)(iVar3 + 0x14) + *piVar8);
      goto LAB_00a5ddfa;
    }
    piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)stub_func_0x006a9008(__b_p2, piVar7));
    iVar2 = *piVar8;
    piVar7 = (decltype(piVar7))(uintptr_t)(piVar7 + 1);
    piVar8 = (decltype(piVar8))(uintptr_t)(piVar8 + 1);
    *piVar4 = iVar2;
    if (piVar7 == piVar9) {
      return;
    }
  } while(true);
}

// ---- NewCraftingItem @ 00a5de4c  (_ZN13AIFunctionMgr15NewCraftingItemEP11ClientActoriiRiS2_)
int AIFunctionMgr::NewCraftingItem(uintptr_t p1, int n2, int n3, uintptr_t p4, uintptr_t p5) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p4 = (uintptr_t)p4;
  uintptr_t __b_p5 = (uintptr_t)p5;
  int iVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint32_t uVar7;
  int iVar8;
  int extraout_r1;
  uint32_t *puVar9;
  int iVar10;
  FnPtr_t pcVar11;
  uint32_t uVar12;
  uint uVar13;
  uint uVar14;
  uintptr_t pcVar15;
  uint uStack_58;
  int iStack_4c;
  uint8_t auStack_40 [4];
  uint uStack_3c;
  uint uStack_38;
  uint *puStack_34;
  uint *puStack_30;
  uint uStack_2c;

  if ((__b_p1 != 0) && (uVar14 = (uint)(n2 == 0), uVar14 == 0)) {
    puVar9 = (decltype(puVar9))(uintptr_t)(*(uint32_t **)(uintptr_t)(iRam00a5e0f4 + 0xa5de7e));
    iVar1 = stub_DefManager_findCrafting(*puVar9, n2);
    if ((iVar1 != 0) &&
       (piVar2 = (int *)(uintptr_t)((ClientActor *)__b_p1)->getBags(), piVar2 != (int *)(uintptr_t)0x0)) {
      if (*(int *)(uintptr_t)(iVar1 + 0xd4) == 1) {
        __fldd((uintptr_t)__b_p4, 0) = n2;
        __fldd((uintptr_t)__b_p5, 0) = n3;
        return 1;
      }
      uStack_3c = uVar14;
      uStack_38 = uVar14;
      puStack_34 = (decltype(puStack_34))(uintptr_t)(&uStack_3c);
      puStack_30 = (decltype(puStack_30))(uintptr_t)(&uStack_3c);
      uStack_2c = uVar14;
      getCraftlist(n2, (uintptr_t)(auStack_40));
      iVar10 = *(int *)(uintptr_t)(iVar1 + 0x10);
      __idivmod(n3, iVar10);
      if (extraout_r1 == 0) {
        iStack_4c = __idiv(n3, iVar10);
      }
      else {
        iStack_4c = __idiv(n3, iVar10);
        iStack_4c = iStack_4c + 1;
      }
      puVar3 = (decltype(puVar3))(uintptr_t)(puStack_34);
      if (puStack_34 != &uStack_3c) {
        do {
          uVar14 = iStack_4c * puVar3[5];
          puVar3[5] = uVar14;
          if (((0 < (int)(uintptr_t)uVar14) &&
              (iVar10 = getBagItemCount(__b_p1, puVar3[4]), iVar10 <= (int)(uintptr_t)uVar14)) &&
             (0 < (int)(uVar14 - iVar10))) {
            __fldd((uintptr_t)__b_p4, 0) = puVar3[4];
            __fldd((uintptr_t)__b_p5, 0) = uVar14 - iVar10;
            iVar1 = stub_DefManager_findCrafting(*puVar9, __fldd((uintptr_t)__b_p4, 0));
            iVar1 = 2 - (uint)(iVar1 == 0);
            uVar14 = uStack_38;
            goto joined_r0x00a5dfd6;
          }
          puVar3 = (decltype(puVar3))(uintptr_t)((uint *)(uintptr_t)stub_func_0x0185ead8(puVar3));
        } while (puVar3 != &uStack_3c);
        puVar6 = (decltype(puVar6))(uintptr_t)(puStack_34);
        if (puStack_34 != puVar3) {
          do {
            uStack_58 = puVar6[5];
            iVar10 = stub_DefManager_getItemDef(*puVar9, puVar6[4], 0);
            pcVar15 = (uintptr_t)(*(FnPtr_t *)(uintptr_t)(iRam00a5e0f8 + 0xa5df50));
            pcVar11 = (decltype(pcVar11))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*piVar2 + 0x28));
            uVar14 = 0;
            if ((uintptr_t)pcVar11 != pcVar15) goto LAB_00a5df92;
LAB_00a5df58:
            if (uVar14 < (uint)(uintptr_t)((((piVar2[4] - piVar2[3] )>> 2)) * -0x11111111)) {
              do {
                iVar4 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 8)))(piVar2,uVar14));
                if (((iVar4 != 0) && (iVar5 = stub_BackPackGrid_isEmpty(), iVar5 == 0)) &&
                   (iVar5 = ((BackPackGrid*)(uintptr_t)(iVar4))->getNum(), 0 < iVar5)) {
                  uVar13 = ((BackPackGrid*)(uintptr_t)(iVar4))->getItemID();
                  if (uVar13 == puVar6[4]) {
LAB_00a5e054:
                    iVar5 = ((BackPackGrid*)(uintptr_t)(iVar4))->getNum();
                    if (iVar5 < (int)(uintptr_t)uStack_58) {
                      iVar5 = ((BackPackGrid*)(uintptr_t)(iVar4))->getNum();
                      uStack_58 = uStack_58 - iVar5;
                      uVar7 = ((BackPackGrid*)(uintptr_t)(iVar4))->getItemID();
                      uVar12 = ((BackPackGrid*)(uintptr_t)(iVar4))->getNum();
                      stub_PackContainer_removeItemByCount(piVar2, uVar7, uVar12);
                    }
                    else {
                      uVar7 = ((BackPackGrid*)(uintptr_t)(iVar4))->getItemID();
                      stub_PackContainer_removeItemByCount(piVar2, uVar7, uStack_58);
                      uStack_58 = 0;
                    }
                  }
                  else if ((iVar10 != 0) && (iVar5 = *(int *)(uintptr_t)(iVar10 + 0x150), 0 < iVar5)) {
                    uVar12 = *puVar9;
                    uVar7 = ((BackPackGrid*)(uintptr_t)(iVar4))->getItemID();
                    iVar8 = stub_DefManager_getItemDef(uVar12, uVar7, 0);
                    if (iVar5 == *(int *)(uintptr_t)(iVar8 + 0x150)) goto LAB_00a5e054;
                  }
                }
                uVar14 = uVar14 + 1;
                pcVar11 = (decltype(pcVar11))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*piVar2 + 0x28));
                if ((uintptr_t)pcVar11 == pcVar15) goto LAB_00a5df58;
LAB_00a5df92:
                uVar13 = (*pcVar11)(piVar2);
                if (uVar13 <= uVar14) break;
              } while(true);
            }
            puVar6 = (decltype(puVar6))(uintptr_t)((uint *)(uintptr_t)stub_func_0x0185ead8(puVar6));
          } while (puVar6 != &uStack_3c);
        }
        iVar10 = *(int *)(uintptr_t)(iVar1 + 0x10);
      }
      ((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 0x2c)))
                (piVar2,*(uint32_t *)(uintptr_t)(iVar1 + 0xc),iVar10 * iStack_4c,0xffffffff,0,0,0,
                 iRam00a5e0fc + 0xa5dfc6);
      iVar1 = 0;
      uVar14 = uStack_38;
joined_r0x00a5dfd6:
      while (uVar14 != 0) {
        stub_func_0x006a8e18(auStack_40, *(uint32_t *)(uintptr_t)(uVar14 + 0xc));
        uVar13 = *(uint *)(uintptr_t)(uVar14 + 8);
        ::operator delete((void *)(uintptr_t)uVar14);
        uVar14 = uVar13;
      }
      return iVar1;
    }
  }
  return -1;
}

// ---- tryCrfting @ 00a5e100  (_ZN13AIFunctionMgr10tryCrftingEP11ClientActoriiRKSt6vectorI6WCoordSaIS3_EERSt3mapIiiSt4lessIiESaISt4pairIKiiEEESG_)
uint AIFunctionMgr::tryCrfting(uintptr_t p1, int n2, int n3, uintptr_t p4, uintptr_t p5, uintptr_t p6) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p4 = (uintptr_t)p4;
  uintptr_t __b_p5 = (uintptr_t)p5;
  uintptr_t __b_p6 = (uintptr_t)p6;
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int extraout_r1;
  int iVar5;
  int *piVar6;
  uint32_t uVar7;
  int iVar8;
  uint8_t auStack_40 [4];
  int iStack_3c;
  int iStack_38;
  int *piStack_34;
  int *piStack_30;
  int iStack_2c;

  if ((((__b_p1 == 0) || (iVar5 = -((((int)(n3 - 1 | n3) )>> 0x1f)), iVar5 != 0)) ||
      (iVar1 = stub_DefManager_findCrafting(**(uint32_t **)(uintptr_t)(iRam00a5e2a8 + 0xa5e128), n2), iVar1 == 0)) || (*(int *)(uintptr_t)(iVar1 + 0xd4) == 1)) {
    n3 = 0;
  }
  else {
    iStack_3c = iVar5;
    iStack_38 = iVar5;
    piStack_34 = (decltype(piStack_34))(uintptr_t)(&iStack_3c);
    piStack_30 = (decltype(piStack_30))(uintptr_t)(&iStack_3c);
    iStack_2c = iVar5;
    getCraftlist(n2, (uintptr_t)(auStack_40));
    for (piVar3 = piStack_34; iVar5 = iStack_38, piVar3 != &iStack_3c;
        piVar3 = (int *)(uintptr_t)stub_func_0x0185ead8(piVar3)) {
      iVar5 = piVar3[5];
      uVar7 = *(uint32_t *)(uintptr_t)(iVar1 + 0x10);
      __idivmod(n3, uVar7);
      if (extraout_r1 == 0) {
        iVar4 = __idiv(n3, uVar7);
      }
      else {
        iVar4 = __idiv(n3, uVar7);
        iVar4 = iVar4 + 1;
      }
      piVar3[5] = iVar4 * iVar5;
      iVar5 = getBagItemCount(__b_p1, piVar3[4]);
      piVar6 = (decltype(piVar6))(uintptr_t)(piVar3 + 4);
      piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)stub_func_0x006a9008(__b_p5, piVar6));
      iVar5 = iVar5 - *piVar2;
      if (iVar5 < 1) {
        iVar4 = piVar3[5];
      }
      else {
        iVar4 = iVar5;
        if (piVar3[5] < iVar5) {
          iVar4 = piVar3[5];
        }
        piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)stub_func_0x006a9008(__b_p5, piVar6));
        *piVar2 = *piVar2 + iVar4;
        iVar4 = piVar3[5];
        if (iVar4 < iVar5) {
          iVar5 = iVar4;
        }
        iVar4 = iVar4 - iVar5;
        piVar3[5] = iVar4;
      }
      if (0 < iVar4) {
        iVar5 = getNearBoxItemCount(__b_p1, piVar3[4], __b_p4);
        piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)stub_func_0x006a9008(__b_p6, piVar6));
        iVar5 = iVar5 - *piVar2;
        iVar4 = piVar3[5];
        if (0 < iVar5) {
          iVar8 = iVar5;
          if (iVar4 < iVar5) {
            iVar8 = iVar4;
          }
          piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)stub_func_0x006a9008(__b_p6, piVar6));
          *piVar2 = *piVar2 + iVar8;
          iVar4 = piVar3[5];
          if (iVar4 < iVar5) {
            iVar5 = iVar4;
          }
          iVar4 = iVar4 - iVar5;
          piVar3[5] = iVar4;
        }
        if (0 < iVar4) {
          iVar5 = tryCrfting(__b_p1, piVar3[4], iVar4, __b_p4, __b_p5, __b_p6);
          iVar4 = piVar3[5];
          piVar3[5] = iVar4 - iVar5;
          if (0 < iVar4 - iVar5) {
            n3 = 0;
            iVar5 = iStack_38;
            break;
          }
        }
      }
    }
    while (iVar5 != 0) {
      stub_func_0x006a8e18(auStack_40, *(uint32_t *)(uintptr_t)(iVar5 + 0xc));
      iVar1 = *(int *)(uintptr_t)(iVar5 + 8);
      ::operator delete((void *)(uintptr_t)iVar5);
      iVar5 = iVar1;
    }
  }
  return n3;
}

// ---- isCanCrfting @ 00a5e2ac  (_ZN13AIFunctionMgr12isCanCrftingEP11ClientActorii)
uint32_t AIFunctionMgr::isCanCrfting(uintptr_t p1, int n2, int n3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int *piVar2;
  uint32_t *puVar3;
  uint32_t *puVar4;
  int iVar5;
  int extraout_r1;
  uint32_t uVar6;
  int iVar7;
  uint32_t *puVar8;
  int iVar9;
  int aiStack_7c [3];
  uint8_t auStack_70 [4];
  uint32_t uStack_6c;
  int iStack_68;
  uint32_t *puStack_64;
  uint32_t *puStack_60;
  uint32_t uStack_5c;
  uint8_t auStack_58 [4];
  uint32_t uStack_54;
  int iStack_50;
  uint32_t *puStack_4c;
  uint32_t *puStack_48;
  uint32_t uStack_44;
  uint8_t auStack_40 [4];
  uint32_t uStack_3c;
  int iStack_38;
  uint32_t *puStack_34;
  uint32_t *puStack_30;
  uint32_t uStack_2c;

  if ((__b_p1 == 0) ||
     (iVar1 = stub_DefManager_findCrafting(**(uint32_t **)(uintptr_t)(iRam00a5e504 + 0xa5e2cc), n2),
     iVar1 == 0)) {
    n2 = 0;
  }
  else {
    puStack_64 = (decltype(puStack_64))(uintptr_t)(&uStack_6c);
    uStack_6c = 0;
    iStack_68 = 0;
    uStack_5c = 0;
    uStack_54 = 0;
    puStack_4c = (decltype(puStack_4c))(uintptr_t)(&uStack_54);
    iStack_50 = 0;
    uStack_44 = 0;
    uStack_3c = 0;
    iStack_38 = 0;
    uStack_2c = 0;
    puStack_60 = (decltype(puStack_60))(uintptr_t)(puStack_64);
    puStack_48 = (decltype(puStack_48))(uintptr_t)(puStack_4c);
    puStack_34 = (decltype(puStack_34))(uintptr_t)(&uStack_3c);
    puStack_30 = (decltype(puStack_30))(uintptr_t)(&uStack_3c);
    getCraftlist(n2, (uintptr_t)(auStack_40));
    GetRangeBlockPos((uintptr_t)(aiStack_7c), (uintptr_t)(this));
    for (puVar3 = puStack_34; puVar3 != &uStack_3c; puVar3 = (uint32_t *)(uintptr_t)stub_func_0x0185ead8(puVar3))
    {
      puVar8 = (decltype(puVar8))(uintptr_t)(puVar3 + 4);
      puVar4 = (decltype(puVar4))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x006a9008(auStack_70, puVar8));
      *puVar4 = 0;
      puVar4 = (decltype(puVar4))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x006a9008(auStack_58, puVar8));
      *puVar4 = 0;
      iVar7 = puVar3[5];
      uVar6 = *(uint32_t *)(uintptr_t)(iVar1 + 0x10);
      __idivmod(n3, uVar6);
      if (extraout_r1 == 0) {
        iVar5 = __idiv(n3, uVar6);
      }
      else {
        iVar5 = __idiv(n3, uVar6);
        iVar5 = iVar5 + 1;
      }
      puVar3[5] = iVar5 * iVar7;
      iVar7 = getBagItemCount(__b_p1, puVar3[4]);
      if (iVar7 < 1) {
        iVar5 = puVar3[5];
      }
      else {
        iVar5 = iVar7;
        if ((int)(uintptr_t)puVar3[5] < iVar7) {
          iVar5 = puVar3[5];
        }
        piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)stub_func_0x006a9008(auStack_70, puVar8));
        *piVar2 = *piVar2 + iVar5;
        iVar5 = puVar3[5];
        if (iVar5 < iVar7) {
          iVar7 = iVar5;
        }
        iVar5 = iVar5 - iVar7;
        puVar3[5] = iVar5;
      }
      if (0 < iVar5) {
        iVar7 = getNearBoxItemCount(__b_p1, puVar3[4], (uintptr_t)(aiStack_7c));
        iVar5 = puVar3[5];
        if (0 < iVar7) {
          iVar9 = iVar7;
          if (iVar5 < iVar7) {
            iVar9 = iVar5;
          }
          piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)stub_func_0x006a9008(auStack_58, puVar8));
          *piVar2 = *piVar2 + iVar9;
          iVar5 = puVar3[5];
          if (iVar5 < iVar7) {
            iVar7 = iVar5;
          }
          iVar5 = iVar5 - iVar7;
          puVar3[5] = iVar5;
        }
        if (0 < iVar5) {
          iVar7 = tryCrfting(__b_p1, puVar3[4], iVar5, (uintptr_t)(aiStack_7c), (uintptr_t)(auStack_70), (uintptr_t)(auStack_58));
          iVar5 = puVar3[5];
          puVar3[5] = iVar5 - iVar7;
          if (0 < iVar5 - iVar7) {
            n2 = 0;
            break;
          }
        }
      }
    }
    iVar1 = iStack_38;
    if (aiStack_7c[0] != 0) {
      ::operator delete((void *)(uintptr_t)0);
      iVar1 = iStack_38;
    }
    while (iVar1 != 0) {
      stub_func_0x006a8e18(auStack_40, *(uint32_t *)(uintptr_t)(iVar1 + 0xc));
      iVar7 = *(int *)(uintptr_t)(iVar1 + 8);
      ::operator delete((void *)(uintptr_t)iVar1);
      iVar1 = iVar7;
    }
    iVar1 = iStack_50;
    while (iVar7 = iStack_68, iVar1 != 0) {
      stub_func_0x006a8e18(auStack_58, *(uint32_t *)(uintptr_t)(iVar1 + 0xc));
      iVar7 = *(int *)(uintptr_t)(iVar1 + 8);
      ::operator delete((void *)(uintptr_t)iVar1);
      iVar1 = iVar7;
    }
    while (iVar7 != 0) {
      stub_func_0x006a8e18(auStack_70, *(uint32_t *)(uintptr_t)(iVar7 + 0xc));
      iVar1 = *(int *)(uintptr_t)(iVar7 + 8);
      ::operator delete((void *)(uintptr_t)iVar7);
      iVar7 = iVar1;
    }
  }
  return n2;
}

// ---- CraftingCondation @ 00a5e50c  (_ZN13AIFunctionMgr17CraftingCondationEP11ClientActorxi)
int AIFunctionMgr::CraftingCondation(uintptr_t p1, int64_t v2, int n3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v4 = 0;
  int iVar1;
  int iVar2;
  int iVar3;
  uint64_t uVar4;
  uint32_t auStack_24 [4];

  if (__b_p1 != 0) {
    if (v4 != 1) {
      if (v4 == 2) {
        iVar1 = isCanCrfting(__b_p1, uRam00a5e5e8, 1);
        return iVar1;
      }
      iVar1 = isCanCrfting(__b_p1, v4, 1);
      return iVar1;
    }
    if (v2 != 0 || n3 != 0) {
      uVar4 = ((ClientActor*)(uintptr_t)(__b_p1))->getActorMgr();
      iVar1 = stub_ClientActorMgr_findActorByWID((int)(uintptr_t)uVar4, (int)((uint64_t)uVar4 >> 0x20), v2, n3);
      if (((iVar1 != 0) &&
          (iVar1 = __dynamic_cast(iVar1, *(uint32_t *)(uintptr_t)(iRam00a5e5e0 + 0xa5e55a), *(uint32_t *)(uintptr_t)(iRam00a5e5e4 + 0xa5e55c), 0), iVar1 != 0)) &&
         (iVar1 = (int)*(short *)(uintptr_t)(iVar1 + 0x2f0), iVar1 - 1U < 4)) {
        if (3 < iVar1) {
          iVar1 = 0;
          auStack_24[0] = uRam00a5e5ec;
          auStack_24[1] = uRam00a5e5f0;
          auStack_24[2] = uRam00a5e5f4;
          do {
            iVar3 = isCanCrfting(__b_p1, *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_24 + iVar1), 1);
            if (iVar3 != 0) {
              return iVar3;
            }
            iVar1 = iVar1 + 4;
          } while (iVar1 != 0xc);
          return 0;
        }
        if (iVar1 == 1) {
          iVar3 = iRam00a5e5f8;
        }
        else if (iVar1 == 2) {
          iVar3 = iRam00a5e600;
        }
        else {
          iVar3 = 0;
          if (iVar1 == 3) {
            iVar3 = iRam00a5e5fc;
          }
        }
        iVar1 = iVar3 + -5;
        do {
          iVar2 = isCanCrfting(__b_p1, iVar3, 1);
          if (iVar2 != 0) {
            return iVar2;
          }
          iVar3 = iVar3 + -1;
        } while (iVar3 != iVar1);
        return 0;
      }
    }
  }
  return 0;
}

// ---- CraftingItem @ 00a5e604  (_ZN13AIFunctionMgr12CraftingItemEP11ClientActoriRiS2_)
int AIFunctionMgr::CraftingItem(uintptr_t p1, int n2, uintptr_t p3, uintptr_t p4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint32_t uVar7;
  int iVar8;
  int *piVar9;
  int extraout_r1;
  uint32_t *puVar10;
  FnPtr_t pcVar11;
  uint32_t uVar12;
  uint uVar13;
  int iVar14;
  uintptr_t pcVar15;
  int aiStack_4c [3];
  uint8_t auStack_40 [4];
  int iStack_3c;
  int iStack_38;
  int *piStack_34;
  int *piStack_30;
  int iStack_2c;

  if (((__b_p1 == 0) || (iVar14 = -((((int)(n2 - 1 | n2) )>> 0x1f)), iVar14 != 0))
     || (__fldd((uintptr_t)__b_p3, 0) < 1)) {
    iVar14 = 0;
  }
  else {
    puVar10 = (decltype(puVar10))(uintptr_t)(*(uint32_t **)(uintptr_t)(iRam00a5e8f0 + 0xa5e630));
    iVar1 = stub_DefManager_findCrafting(*puVar10, n2);
    if ((iVar1 == 0) ||
       (piVar2 = (int *)(uintptr_t)((ClientActor *)__b_p1)->getBags(), piVar2 == (int *)(uintptr_t)0x0)) {
      iVar14 = -1;
    }
    else if (*(int *)(uintptr_t)(iVar1 + 0xd4) == 1) {
      __fldd((uintptr_t)__b_p4, 0) = n2;
      iVar14 = 1;
    }
    else {
      piVar3 = (decltype(piVar3))(uintptr_t)(aiStack_4c);
      GetRangeBlockPos((uintptr_t)(piVar3), (uintptr_t)(this));
      iStack_3c = iVar14;
      iStack_38 = iVar14;
      piStack_34 = (decltype(piStack_34))(uintptr_t)(&iStack_3c);
      piStack_30 = (decltype(piStack_30))(uintptr_t)(&iStack_3c);
      iStack_2c = iVar14;
      getCraftlist(n2, (uintptr_t)(auStack_40));
      piVar9 = (decltype(piVar9))(uintptr_t)(piStack_34);
      if (piStack_34 == &iStack_3c) {
        piVar9 = (decltype(piVar9))(uintptr_t)(&iStack_3c);
      }
      else {
        do {
          iVar14 = piVar9[5];
          iVar4 = __fldd((uintptr_t)__b_p3, 0);
          uVar7 = *(uint32_t *)(uintptr_t)(iVar1 + 0x10);
          __idivmod(iVar4, uVar7);
          if (extraout_r1 == 0) {
            iVar4 = __idiv(iVar4, uVar7);
          }
          else {
            iVar4 = __idiv(iVar4, uVar7);
            iVar4 = iVar4 + 1;
          }
          iVar4 = iVar4 * iVar14;
          piVar9[5] = iVar4;
          if (((0 < iVar4) && (iVar14 = getBagItemCount(__b_p1, piVar9[4]), iVar14 <= iVar4)
              ) && (0 < iVar4 - iVar14)) {
            __fldd((uintptr_t)__b_p4, 0) = piVar9[4];
            __fldd((uintptr_t)__b_p3, 0) = iVar4 - iVar14;
            iVar14 = getNearBoxItemCount(__b_p1, piVar9[4], (uintptr_t)(piVar3));
            if (iVar14 < 1) {
              piVar3 = (decltype(piVar3))(uintptr_t)((int *)(uintptr_t)__fldd((uintptr_t)__b_p3, 0));
              iVar14 = isCanCrfting((uintptr_t)(this), __b_p1, piVar9[4]);
              if (iVar14 == 0) break;
              iVar14 = piVar9[4];
              iVar4 = stub_DefManager_findCrafting(*puVar10, iVar14);
              if ((iVar4 != 0) && (*(int *)(uintptr_t)(iVar4 + 0xd4) != 1)) {
                iVar4 = iStack_38;
                if (-1 < iVar14) goto joined_r0x00a5e870;
                break;
              }
            }
            iVar14 = 1;
            iVar4 = iStack_38;
            goto joined_r0x00a5e870;
          }
          piVar9 = (decltype(piVar9))(uintptr_t)((int *)(uintptr_t)stub_func_0x0185ead8(piVar9));
        } while (piVar9 != &iStack_3c);
        piVar9 = (decltype(piVar9))(uintptr_t)(piStack_34);
      }
LAB_00a5e75e:
      if (piVar9 != &iStack_3c) {
        piVar3 = (decltype(piVar3))(uintptr_t)((int *)(uintptr_t)stub_DefManager_getItemDef(*puVar10, piVar9[4], 0));
        iVar14 = piVar9[5];
        pcVar15 = (uintptr_t)(*(FnPtr_t *)(uintptr_t)(iRam00a5e8f8 + 0xa5e784));
        pcVar11 = (decltype(pcVar11))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*piVar2 + 0x28));
        uVar13 = 0;
        if ((uintptr_t)pcVar11 != pcVar15) goto LAB_00a5e7c6;
LAB_00a5e78c:
        uVar6 = (((piVar2[4] - piVar2[3] )>> 2)) * -0x11111111;
        do {
          if (uVar6 <= uVar13) {
LAB_00a5e83a:
            piVar9 = (decltype(piVar9))(uintptr_t)((int *)(uintptr_t)stub_func_0x0185ead8(piVar9));
            goto LAB_00a5e75e;
          }
          iVar4 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 8)))(piVar2,uVar13));
          if (((iVar4 != 0) && (iVar5 = stub_BackPackGrid_isEmpty(), iVar5 == 0)) &&
             (iVar5 = ((BackPackGrid*)(uintptr_t)(iVar4))->getNum(), 0 < iVar5)) {
            iVar5 = ((BackPackGrid*)(uintptr_t)(iVar4))->getItemID();
            if (iVar5 == piVar9[4]) {
LAB_00a5e820:
              iVar5 = ((BackPackGrid*)(uintptr_t)(iVar4))->getNum();
              if (iVar14 <= iVar5) {
                uVar7 = ((BackPackGrid*)(uintptr_t)(iVar4))->getItemID();
                stub_PackContainer_removeItemByCount(piVar2, uVar7, iVar14);
                goto LAB_00a5e83a;
              }
              iVar5 = ((BackPackGrid*)(uintptr_t)(iVar4))->getNum();
              iVar14 = iVar14 - iVar5;
              uVar7 = ((BackPackGrid*)(uintptr_t)(iVar4))->getItemID();
              uVar12 = ((BackPackGrid*)(uintptr_t)(iVar4))->getNum();
              stub_PackContainer_removeItemByCount(piVar2, uVar7, uVar12);
            }
            else if ((piVar3 != (int *)(uintptr_t)0x0) && (iVar5 = piVar3[0x54], 0 < iVar5)) {
              uVar12 = *puVar10;
              uVar7 = ((BackPackGrid*)(uintptr_t)(iVar4))->getItemID();
              iVar8 = stub_DefManager_getItemDef(uVar12, uVar7, 0);
              if (iVar5 == *(int *)(uintptr_t)(iVar8 + 0x150)) goto LAB_00a5e820;
            }
            if (iVar14 < 1) goto LAB_00a5e83a;
          }
          uVar13 = uVar13 + 1;
          pcVar11 = (decltype(pcVar11))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*piVar2 + 0x28));
          if ((uintptr_t)pcVar11 == pcVar15) goto LAB_00a5e78c;
LAB_00a5e7c6:
          uVar6 = (*pcVar11)(piVar2);
        } while(true);
      }
      ((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 0x2c)))
                (piVar2,*(uint32_t *)(uintptr_t)(iVar1 + 0xc),*(int *)(uintptr_t)(iVar1 + 0x10) * __fldd((uintptr_t)__b_p3, 0),0xffffffff,0,
                 0,0,iRam00a5e8fc + 0xa5e8b6,piVar3);
      iVar14 = 0;
      iVar4 = iStack_38;
joined_r0x00a5e870:
      while (iVar4 != 0) {
        stub_func_0x006a8e18(auStack_40, *(uint32_t *)(uintptr_t)(iVar4 + 0xc));
        iVar1 = *(int *)(uintptr_t)(iVar4 + 8);
        ::operator delete((void *)(uintptr_t)iVar4);
        iVar4 = iVar1;
      }
      if (aiStack_4c[0] != 0) {
        ::operator delete((void *)(uintptr_t)0);
      }
    }
  }
  return iVar14;
}

// ---- modifyName @ 00a5e900  (_ZN13AIFunctionMgr10modifyNameExSs)
void AIFunctionMgr::modifyName(int64_t v1, uintptr_t o2) {
  uintptr_t __b_o2 = (uintptr_t)o2;
  uintptr_t v3 = 0;
  uintptr_t v4 = 0;
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  int *piVar4;
  uint64_t uVar5;
  uint8_t auStack_3c [4];
  int aiStack_38 [2];
  uint uStack_30;
  uint32_t uStack_28;
  uint32_t uStack_24;
  int *piStack_20;

  iVar3 = iRam00a5ea48 + 0xa5e910;
  piVar4 = (decltype(piVar4))(uintptr_t)(*(int **)(uintptr_t)(iVar3 + iRam00a5ea4c));
  if ((*piVar4 == 0) || (iVar1 = stub_WorldManager_IsRentServerHost(), iVar1 == 0)) {
    if (**(int **)(uintptr_t)(iVar3 + iRam00a5ea50) == 0) {
      return;
    }
    piVar4 = (decltype(piVar4))(uintptr_t)(*(int **)(uintptr_t)(**(int **)(uintptr_t)(iVar3 + iRam00a5ea50) + 0x90));
  }
  else {
    piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)((WorldManager*)(uintptr_t)(*piVar4))->getWorld((int)(0)));
  }
  if (piVar4 != (int *)(uintptr_t)0x0) {
    iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar4 + 8)))(piVar4));
    if (iVar1 == 0) {
      iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar4 + 0xa8)))(piVar4));
      if (iVar1 != 0) {
        uVar5 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar4 + 0xa8)))(piVar4));
        iVar1 = stub_ClientActorMgr_findActorByWID((int)(uintptr_t)uVar5, (int)((uint64_t)uVar5 >> 0x20), __b_o2, v3);
        if ((iVar1 != 0) &&
           (iVar1 = __dynamic_cast(iVar1, *(uint32_t *)(uintptr_t)(iVar3 + iRam00a5ea54), *(uint32_t *)(uintptr_t)(iVar3 + iRam00a5ea58), 0), iVar1 != 0)) {
          stub_func_0x01871e10(aiStack_38, v4);
          stub_ClientMob_setDisplayName(iVar1, aiStack_38);
          if ((aiStack_38[0] + -0xc != *(int *)(uintptr_t)(iVar3 + iRam00a5ea5c)) &&
             (iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(aiStack_38[0] + -4),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
            stub_func_0x01871148(aiStack_38[0] + -0xc, auStack_3c);
          }
        }
      }
    }
    else {
      uStack_30 = uStack_30 | 3;
      uStack_28 = __b_o2;
      uStack_24 = v3;
      if (piStack_20 == (int *)(uintptr_t)**(int **)(uintptr_t)(iVar3 + iRam00a5ea60)) {
        piStack_20 = (int *)(uintptr_t)::operator new(4);
        *piStack_20 = *(int *)(uintptr_t)(iVar3 + iRam00a5ea5c) + 0xc;
      }
      stub_func_0x01871e84(piStack_20, v4);
      uVar2 = stub_GameNetManager_getInstance();
      stub_GameNetManager_sendToHost(uVar2, uRam00a5ea64, aiStack_38, 0, 3, 1);
    }
  }
  return;
}

