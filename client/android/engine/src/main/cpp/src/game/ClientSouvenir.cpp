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
#include "ClientSouvenir.h"

static_assert(sizeof(ClientSouvenir) >= 232, "ClientSouvenir 对象体需覆盖原库 232 字节");

// ---- ~ClientSouvenir @ 00d486c4  (_ZN14ClientSouvenirD2Ev)
ClientSouvenir::~ClientSouvenir() {

}

// ---- save @ 00d4ba50  (_ZN14ClientSouvenir4saveERN11flatbuffers17FlatBufferBuilderE)
void ClientSouvenir::save(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  uint8_t *puVar3;
  int iVar4;
  int iVar5;
  uint8_t *puVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  uint8_t *puVar11;
  int iStack_30;
  int iStack_2c;

  iVar1 = (ClientMonster::saveMob((uintptr_t)this), 0);
  *(uint8_t *)(uintptr_t)(__b_p1 + 0x20) = 1;
  iVar5 = *(int *)(uintptr_t)(__b_p1 + 0xc);
  iVar2 = *(int *)(uintptr_t)(__b_p1 + 8);
  iVar4 = *(int *)(uintptr_t)(__b_p1 + 4);
  iVar9 = (iVar2 - iVar5) + iVar4;
  if (iVar1 != 0) {
    if (*(uint *)(uintptr_t)(__b_p1 + 0x30) < 4) {
      *(uint32_t *)(uintptr_t)(__b_p1 + 0x30) = 4;
    }
    uVar10 = -iVar9 & 3;
    if ((uint)(iVar5 - iVar2) < uVar10) {
      stub_vector_downward_reallocate(__b_p1 + 4, uVar10);
      puVar3 = (uint8_t *)(uintptr_t)(*(int *)(uintptr_t)(__b_p1 + 0xc) - uVar10);
      *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = (uint8_t *)(uintptr_t)(puVar3);
LAB_00d4bb2c:
      *puVar3 = 0;
      if ((uVar10 != 1) && (puVar3[1] = 0, uVar10 == 3)) {
        puVar3[2] = 0;
      }
      puVar3 = (decltype(puVar3))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 0xc));
      iVar2 = *(int *)(uintptr_t)(__b_p1 + 8);
      iVar4 = *(int *)(uintptr_t)(__b_p1 + 4);
    }
    else {
      puVar3 = (uint8_t *)(uintptr_t)(iVar5 - uVar10);
      *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = (uint8_t *)(uintptr_t)(puVar3);
      if (uVar10 != 0) goto LAB_00d4bb2c;
    }
    if ((((iVar4 + 4) - iVar1) + (iVar2 - (int)(uintptr_t)puVar3) != 0) || (*(char *)(uintptr_t)(__b_p1 + 0x34) != '\0'))
    {
      iStack_30 = stub_func_0x0068842c(__b_p1);
      iStack_2c = CONCAT22(((uint16_t)((uint64_t)iStack_2c >> 16)),4);
      piVar7 = (decltype(piVar7))(uintptr_t)(*(int **)(uintptr_t)(__b_p1 + 0x18));
      if (piVar7 == *(int **)(uintptr_t)(__b_p1 + 0x1c)) {
        stub_func_0x00688924(__b_p1 + 0x14, &iStack_30);
      }
      else {
        iVar1 = 0;
        if (piVar7 != (int *)(uintptr_t)0x0) {
          *piVar7 = iStack_30;
          piVar7[1] = iStack_2c;
          iVar1 = *(int *)(uintptr_t)(__b_p1 + 0x18);
        }
        *(int *)(uintptr_t)(__b_p1 + 0x18) = iVar1 + 8;
      }
    }
  }
  iVar1 = stub_FlatBufferBuilder_EndTable(__b_p1, iVar9, 1);
  *(uint8_t *)(uintptr_t)(__b_p1 + 0x20) = 1;
  puVar3 = (decltype(puVar3))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 8));
  puVar6 = (decltype(puVar6))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 0xc));
  piVar7 = (int *)(uintptr_t)(__b_p1 + 4);
  iVar2 = *piVar7;
  puVar11 = (decltype(puVar11))(uintptr_t)(puVar3 + (iVar2 - (int)(uintptr_t)puVar6));
  if (iVar1 == 0) goto LAB_00d4baae;
  if (*(uint *)(uintptr_t)(__b_p1 + 0x30) < 4) {
    *(uint32_t *)(uintptr_t)(__b_p1 + 0x30) = 4;
  }
  uVar10 = -(int)(uintptr_t)puVar11 & 3;
  if ((uint)(uintptr_t)((int)(uintptr_t)puVar6 - (int)(uintptr_t)puVar3) < uVar10) {
    stub_vector_downward_reallocate(piVar7, uVar10);
    puVar6 = (uint8_t *)(uintptr_t)(*(int *)(uintptr_t)(__b_p1 + 0xc) - uVar10);
    *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = (uint8_t *)(uintptr_t)(puVar6);
LAB_00d4bba4:
    *puVar6 = 0;
    if ((uVar10 != 1) && (puVar6[1] = 0, uVar10 == 3)) {
      puVar6[2] = 0;
    }
    puVar6 = (decltype(puVar6))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 0xc));
    puVar3 = (decltype(puVar3))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 8));
    iVar2 = *(int *)(uintptr_t)(__b_p1 + 4);
  }
  else {
    puVar6 = (decltype(puVar6))(uintptr_t)(puVar6 + -uVar10);
    *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = (uint8_t *)(uintptr_t)(puVar6);
    if (uVar10 != 0) goto LAB_00d4bba4;
  }
  if ((puVar3 + (((iVar2 + 4) - iVar1) - (int)(uintptr_t)puVar6) != (uint8_t *)(uintptr_t)0x0) ||
     (*(char *)(uintptr_t)(__b_p1 + 0x34) != '\0')) {
    iStack_30 = stub_func_0x0068842c(__b_p1, puVar3 + (((iVar2 + 4) - iVar1) - (int)(uintptr_t)puVar6));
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
    puVar6 = (decltype(puVar6))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 0xc));
    puVar3 = (decltype(puVar3))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 8));
  }
LAB_00d4baae:
  if (*(int *)(uintptr_t)(__b_p1 + 0x30) == 0) {
    *(uint32_t *)(uintptr_t)(__b_p1 + 0x30) = 1;
  }
  if (puVar3 == puVar6) {
    stub_vector_downward_reallocate(piVar7, 1);
    puVar6 = (decltype(puVar6))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 0xc));
  }
  *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = puVar6 + -1;
  puVar6[-1] = 0x2f;
  iStack_2c = CONCAT22(((uint16_t)((uint64_t)iStack_2c >> 16)),4);
  piVar7 = (decltype(piVar7))(uintptr_t)(*(int **)(uintptr_t)(__b_p1 + 0x18));
  iStack_30 = (*(int *)(uintptr_t)(__b_p1 + 8) - *(int *)(uintptr_t)(__b_p1 + 0xc)) + *(int *)(uintptr_t)(__b_p1 + 4);
  if (piVar7 == *(int **)(uintptr_t)(__b_p1 + 0x1c)) {
    stub_func_0x00688924(__b_p1 + 0x14, &iStack_30);
  }
  else {
    iVar1 = 0;
    if (piVar7 != (int *)(uintptr_t)0x0) {
      *piVar7 = iStack_30;
      piVar7[1] = iStack_2c;
      iVar1 = *(int *)(uintptr_t)(__b_p1 + 0x18);
    }
    *(int *)(uintptr_t)(__b_p1 + 0x18) = iVar1 + 8;
  }
  stub_FlatBufferBuilder_EndTable(__b_p1, puVar11, 2);
}

// ---- load @ 00d4cbe8  (_ZN14ClientSouvenir4loadEPKvi)
void ClientSouvenir::load(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v3 = 0;
  int iVar1;
  uint uVar2;

  iVar1 = 0;
  if ((4 < *(uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0))) &&
     (uVar2 = (uint)((uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[2],
     __b_p1 = (uintptr_t) (int *)(uintptr_t)((intptr_t)__b_p1 + uVar2), uVar2 != 0)) {
    iVar1 = (intptr_t)__b_p1 + __fldd((uintptr_t)__b_p1, 0);
  }
  reinterpret_cast<ClientMonster *>(this)->ClientMonster::load(iVar1, n2);
}

// ---- enterWorld @ 00d4d484  (_ZN14ClientSouvenir10enterWorldEP5World)
void ClientSouvenir::enterWorld(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  ClientMonster::enterWorld((uintptr_t)this);
  if (fld_0xa8_i32() != 0) {
    stub_SouvenirMotion_attachPhysActor();
  }
}

// ---- leaveWorld @ 00d4d49c  (_ZN14ClientSouvenir10leaveWorldEb)
void ClientSouvenir::leaveWorld(bool b1) {
  int iVar1;

  stub_SouvenirMotion_detachPhysActor(fld_0xa8_u32());
  iVar1 = ClientActor::getBindingActor();
  if (iVar1 != 0) {
    stub_ClientActor_setBindChildren(iVar1, 1, fld_0xe0_u32(), fld_0xe4_u32(), 1);
  }
  ClientActor::leaveWorld(b1);
}

// ---- leftClickInteract @ 00d487c0  (_ZN14ClientSouvenir17leftClickInteractEP12ClientPlayer)
uint32_t ClientSouvenir::leftClickInteract(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  uint8_t uStack_11;

  uStack_11 = 0;
  uVar1 = stub_ScriptVM_game();
  stub_ScriptVM_callFunction(uVar1, iRam00d487f4 + 0xd487e4, iRam00d487f8 + 0xd487de, this, __b_p1, &uStack_11);
  ClientActor::setNeedClear(0);
  return 1;
}

// ---- getObjType @ 00d486c0  (_ZN14ClientSouvenir10getObjTypeEv)
int ClientSouvenir::getObjType() {
  return 0x3f;
}

// ---- canDespawn @ 00d48670  (_ZN14ClientSouvenir10canDespawnEv)
bool ClientSouvenir::canDespawn() {
  return 0;
}

// ---- newLocoMotion @ 00d487fc  (_ZN14ClientSouvenir13newLocoMotionEv)
uint32_t ClientSouvenir::newLocoMotion() {
  int *piVar1;

  piVar1 = (int *)(uintptr_t)::operator new(0x120);
  *piVar1 = *(int *)(uintptr_t)(iRam00d48830 + 0xd48818) + 8;
  piVar1[0x47] = 0;
  return (uint32_t)(uintptr_t)(piVar1);
}

