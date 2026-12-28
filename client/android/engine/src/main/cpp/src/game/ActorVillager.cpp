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
#include "ActorVillager.h"
#include "ClientPlayer.h"
#include "game/ObserverEvent.h"
#include "game/World.h"
#include "game/WorldManager.h"
#include "gen/game/BackPackGrid.h"
#include "gen/game/MobAttrib.h"
#include "gen/game/VillagerAttrib.h"

static_assert(sizeof(ActorVillager) >= 1188, "ActorVillager 对象体需覆盖原库 1188 字节");

// ---- ~ActorVillager @ 00d486e0  (_ZN13ActorVillagerD2Ev)
ActorVillager::~ActorVillager() {

}

// ---- ActorVillager @ 00d4890c  (_ZN13ActorVillagerC1Ev)
ActorVillager::ActorVillager() {
  fld_0x2cc_u32() = 0;
  fld_0x2d0_u32() = 0;
  fld_0x2d4_u32() = 0;
  fld_0x2d8_u32() = 0;
  fld_0x2dc_u32() = -1;
  fld_0x2e0_u32() = 0;
  fld_0x2e4_u32() = 0;
  fld_0x2e8_u32() = -1;
  fld_0x2ec_u32() = 0;
  fld_0x2f0_u16() = 0;
  *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00d48990) = 0;
  fld_0x2f4_u16() = 0;
  fld_0x2f8_u32() = 0;
  fld_0x2fc_u16() = 0;
  fld_0x490_u32() = 0;
  *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00d48994) = 0;
  fld_0x498_u32() = 0;
  fld_0x49c_u32() = -1;
  fld_0x4a0_u32() = 0;
  *(uint32_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00d48998) = 0x14;
}

// ---- save @ 00d4c694  (_ZN13ActorVillager4saveERN11flatbuffers17FlatBufferBuilderE)
void ActorVillager::save(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  uint32_t uVar2;
  int iVar3;
  uint32_t uVar4;
  uint32_t uVar5;

  uVar1 = (ClientMonster::saveMob((uintptr_t)this), 0);
  uVar4 = fld_0x68_u32();
  uVar5 = fld_0x6c_u32();
  iVar3 = fld_0xb0_i32();
  uVar2 = __fb((float)(int32_t)__w32((int)*(short *)(uintptr_t)(iVar3 + 0xcc)));
  uVar2 = __fb(__asf(uVar2) * __asf(uRam00d4c7d0));
  __fb(__asf(uVar2) / __asf(uRam00d4c7d4));
  __aeabi_f2iz();
  uVar2 = __fb((float)(int32_t)__w32((int)*(short *)(uintptr_t)(iVar3 + 0xce)));
  uVar2 = __fb(__asf(uVar2) * __asf(uRam00d4c7d0));
  __fb(__asf(uVar2) / __asf(uRam00d4c7d4));
  __aeabi_f2iz();
  uVar2 = __fb((float)(int32_t)__w32((int)*(short *)(uintptr_t)(iVar3 + 0xd0)));
  uVar2 = __fb(__asf(uVar2) * __asf(uRam00d4c7d0));
  __fb(__asf(uVar2) / __asf(uRam00d4c7d4));
  __aeabi_f2iz();
  uVar1 = stub_FBSave_CreateActorVillager(__b_p1, uVar1, uVar4, uVar5);
  stub_FBSave_CreateSectionActor(__b_p1, 0x2e, uVar1);
}

// ---- load @ 00d4c7d8  (_ZN13ActorVillager4loadEPKvi)
void ActorVillager::load(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  short sVar1;
  char cVar2;
  uint32_t uVar3;
  uint16_t uVar4;
  int iVar5;
  uint32_t uVar6;
  int iVar7;
  short sVar8;
  uint16_t uVar9;
  int *piVar10;
  uint32_t *puVar11;
  int iVar12;
  uint uVar13;
  uint16_t *puVar14;
  bool bVar15;

  if (__b_p1 == 0) {
  }
  iVar5 = 0;
  if ((4 < *(uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0))) &&
     (uVar13 = (uint)((uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[2],
     piVar10 = (int *)(uintptr_t)((intptr_t)__b_p1 + uVar13), uVar13 != 0)) {
    iVar5 = (int)(uintptr_t)piVar10 + *piVar10;
  }
  iVar5 = (ClientMonster::load((uintptr_t)this, iVar5), 0);
  if (iVar5 == 0) {
  }
  uVar3 = 0;
  uVar6 = 0;
  if ((6 < *(uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0))) &&
     (uVar13 = (uint)((uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[3], uVar13 != 0)) {
    puVar11 = (uint32_t *)(uintptr_t)((intptr_t)__b_p1 + uVar13);
    uVar3 = *puVar11;
    uVar6 = puVar11[1];
  }
  fld_0x68_u32() = uVar3;
  fld_0x6c_u32() = uVar6;
  iVar12 = __fldd((uintptr_t)__b_p1, 0);
  puVar14 = (uint16_t *)(uintptr_t)((intptr_t)__b_p1 - iVar12);
  uVar9 = *puVar14;
  if (uVar9 < 9) {
LAB_00d4c838:
    iVar7 = fld_0xb0_i32();
    if (iVar7 != 0) {
LAB_00d4c842:
      *(uint16_t *)(uintptr_t)(iVar7 + 0xba) = 0;
LAB_00d4c848:
      sVar8 = 0;
      if ((0x10 < *(uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0))) &&
         (uVar13 = (uint)((uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[8], uVar13 != 0)) {
        sVar8 = *(short *)(uintptr_t)((intptr_t)__b_p1 + uVar13);
      }
      stub_VillagerAttrib_setExtremisVal(iVar7, (int)(uintptr_t)sVar8);
      sVar8 = 0;
      if ((0x14 < *(uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0))) &&
         (uVar13 = (uint)((uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[10], uVar13 != 0)) {
        sVar8 = *(short *)(uintptr_t)((intptr_t)__b_p1 + uVar13);
      }
      ((VillagerAttrib*)(uintptr_t)(iVar7))->setHugger((short)((int)(uintptr_t)sVar8));
      if (*(uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)) < 0x17) {
        *(uint16_t *)(uintptr_t)(iVar7 + 0xc0) = 0;
      }
      else {
        uVar9 = ((uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[0xb];
        if ((uVar9 == 0) ||
           (cVar2 = *(char *)(uintptr_t)((intptr_t)__b_p1 + (uint)(uintptr_t)uVar9), uVar9 = (uint16_t)cVar2, cVar2 < '\x05')) {
          *(uint16_t *)(uintptr_t)(iVar7 + 0xc0) = uVar9;
        }
        else {
          *(uint16_t *)(uintptr_t)(iVar7 + 0xc0) = 4;
        }
      }
      sVar8 = 0;
      if ((0x1e < *(uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0))) &&
         (uVar13 = (uint)((uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[0xf], uVar13 != 0)) {
        sVar8 = (short)*(char *)(uintptr_t)((intptr_t)__b_p1 + uVar13);
      }
      *(short *)(uintptr_t)(iVar7 + 0xc2) = sVar8;
      if (*(uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)) < 0x21) {
        sVar8 = *(short *)(uintptr_t)(iVar7 + 0xb8);
        *(uint16_t *)(uintptr_t)(iVar7 + 0xc4) = 0;
joined_r0x00d4cbae:
        if (sVar8 < 0) {
LAB_00d4c8f2:
          *(short *)(uintptr_t)(iVar7 + 0xc4) = sVar8;
        }
      }
      else {
        uVar9 = ((uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[0x10];
        if (uVar9 == 0) {
          sVar8 = *(short *)(uintptr_t)(iVar7 + 0xb8);
          *(uint16_t *)(uintptr_t)(iVar7 + 0xc4) = uVar9;
          goto joined_r0x00d4cbae;
        }
        sVar1 = *(short *)(uintptr_t)((intptr_t)__b_p1 + (uint)(uintptr_t)uVar9);
        sVar8 = *(short *)(uintptr_t)(iVar7 + 0xb8);
        *(short *)(uintptr_t)(iVar7 + 0xc4) = sVar1;
        if (sVar8 < sVar1) goto LAB_00d4c8f2;
        if (sVar1 < 0) {
          *(uint16_t *)(uintptr_t)(iVar7 + 0xc4) = 0;
        }
      }
      if ((*(uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)) < 0x25) ||
         (uVar13 = (uint)((uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[0x12], uVar13 == 0)) {
        uVar3 = 0x3f800000;
      }
      else {
        uVar3 = *(uint32_t *)(uintptr_t)((intptr_t)__b_p1 + uVar13);
      }
      *(uint32_t *)(uintptr_t)(iVar7 + 200) = uVar3;
      if (*(uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)) < 0x27) {
LAB_00d4c948:
        *(uint16_t *)(uintptr_t)(iVar7 + 0xcc) = 0;
      }
      else {
        uVar9 = ((uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[0x13];
        if (uVar9 == 0) {
          *(uint16_t *)(uintptr_t)(iVar7 + 0xcc) = uVar9;
        }
        else {
          uVar3 = __fb((float)(int32_t)__w32((int)*(short *)(uintptr_t)((intptr_t)__b_p1 + (uint)(uintptr_t)uVar9)));
          uVar3 = __fb(__asf(uVar3) * __asf(uRam00d4cbd8));
          __fb(__asf(uVar3) / __asf(uRam00d4cbdc));
          sVar8 = __aeabi_f2iz();
          if (23999u < sVar8) goto LAB_00d4c948;
          *(short *)(uintptr_t)(iVar7 + 0xcc) = sVar8;
        }
      }
      if (*(uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)) < 0x29) {
LAB_00d4c986:
        *(uint16_t *)(uintptr_t)(iVar7 + 0xce) = 0;
      }
      else {
        uVar9 = ((uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[0x14];
        if (uVar9 == 0) {
          *(uint16_t *)(uintptr_t)(iVar7 + 0xce) = uVar9;
        }
        else {
          uVar3 = __fb((float)(int32_t)__w32((int)*(short *)(uintptr_t)((intptr_t)__b_p1 + (uint)(uintptr_t)uVar9)));
          uVar3 = __fb(__asf(uVar3) * __asf(uRam00d4cbd8));
          __fb(__asf(uVar3) / __asf(uRam00d4cbdc));
          sVar8 = __aeabi_f2iz();
          if (iRam00d4cbe0 < sVar8) goto LAB_00d4c986;
          *(short *)(uintptr_t)(iVar7 + 0xce) = sVar8;
        }
      }
      if (*(uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)) < 0x2b) {
LAB_00d4c9c4:
        *(uint16_t *)(uintptr_t)(iVar7 + 0xd0) = 0;
      }
      else {
        uVar9 = ((uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[0x15];
        if (uVar9 == 0) {
          *(uint16_t *)(uintptr_t)(iVar7 + 0xd0) = uVar9;
        }
        else {
          uVar3 = __fb((float)(int32_t)__w32((int)*(short *)(uintptr_t)((intptr_t)__b_p1 + (uint)(uintptr_t)uVar9)));
          uVar3 = __fb(__asf(uVar3) * __asf(uRam00d4cbd8));
          __fb(__asf(uVar3) / __asf(uRam00d4cbdc));
          sVar8 = __aeabi_f2iz();
          if (iRam00d4cbe0 < sVar8) goto LAB_00d4c9c4;
          *(short *)(uintptr_t)(iVar7 + 0xd0) = sVar8;
        }
      }
      bVar15 = false;
      if ((0x2e < *(uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0))) &&
         (uVar13 = (uint)((uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[0x17], uVar13 != 0)) {
        bVar15 = *(char *)(uintptr_t)((intptr_t)__b_p1 + uVar13) != '\0';
      }
      *(bool *)(uintptr_t)(iVar7 + 0xd2) = bVar15;
      iVar12 = __fldd((uintptr_t)__b_p1, 0);
      puVar14 = (uint16_t *)(uintptr_t)((intptr_t)__b_p1 - iVar12);
      uVar9 = *puVar14;
    }
  }
  else {
    if ((puVar14[4] != 0) && (iVar7 = *(int *)(uintptr_t)((intptr_t)__b_p1 + (uint)(uintptr_t)puVar14[4]), 0 < iVar7)) {
      fld_0x2cc_i32() = iVar7;
      uVar3 = 0;
      if ((10 < *(uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0))) &&
         (uVar13 = (uint)((uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[5], uVar13 != 0)) {
        uVar3 = *(uint32_t *)(uintptr_t)((intptr_t)__b_p1 + uVar13);
      }
      fld_0x2d0_u32() = uVar3;
      setHairColor((uintptr_t)(this), 0);
      iVar12 = __fldd((uintptr_t)__b_p1, 0);
      puVar14 = (uint16_t *)(uintptr_t)((intptr_t)__b_p1 - iVar12);
      uVar9 = *puVar14;
    }
    if (uVar9 < 0xd) goto LAB_00d4c838;
    if ((puVar14[6] != 0) && (iVar7 = *(int *)(uintptr_t)((intptr_t)__b_p1 + (uint)(uintptr_t)puVar14[6]), 0 < iVar7)) {
      fld_0x2d4_i32() = iVar7;
      setFaceId((uintptr_t)(this));
      iVar12 = __fldd((uintptr_t)__b_p1, 0);
      puVar14 = (uint16_t *)(uintptr_t)((intptr_t)__b_p1 - iVar12);
      uVar9 = *puVar14;
    }
    iVar7 = fld_0xb0_i32();
    if (iVar7 != 0) {
      if (uVar9 < 0xf) goto LAB_00d4c842;
      uVar9 = puVar14[7];
      if ((uVar9 == 0) ||
         (cVar2 = *(char *)(uintptr_t)((intptr_t)__b_p1 + (uint)(uintptr_t)uVar9), uVar9 = (uint16_t)cVar2, cVar2 < '\x05')) {
        *(uint16_t *)(uintptr_t)(iVar7 + 0xba) = uVar9;
      }
      else {
        *(uint16_t *)(uintptr_t)(iVar7 + 0xba) = 4;
      }
      goto LAB_00d4c848;
    }
  }
  if (0x12 < uVar9) {
    if (puVar14[9] != 0) {
      puVar11 = (uint32_t *)(uintptr_t)((intptr_t)__b_p1 + (uint)(uintptr_t)puVar14[9]);
      uVar3 = puVar11[1];
      uVar6 = puVar11[2];
      fld_0x2d8_u32() = *puVar11;
      fld_0x2dc_u32() = uVar3;
      fld_0x2e0_u32() = uVar6;
      iVar12 = __fldd((uintptr_t)__b_p1, 0);
    }
    if (0x18 < *(uint16_t *)(uintptr_t)((intptr_t)__b_p1 - iVar12)) {
      uVar13 = (uint)((uint16_t *)(uintptr_t)((intptr_t)__b_p1 - iVar12))[0xc];
      if (uVar13 != 0) {
        puVar11 = (uint32_t *)(uintptr_t)((intptr_t)__b_p1 + uVar13);
        uVar3 = puVar11[1];
        uVar6 = puVar11[2];
        fld_0x2e4_u32() = *puVar11;
        fld_0x2e8_u32() = uVar3;
        fld_0x2ec_u32() = uVar6;
        iVar12 = __fldd((uintptr_t)__b_p1, 0);
      }
      sVar8 = 0;
      if ((0x1a < *(uint16_t *)(uintptr_t)((intptr_t)__b_p1 - iVar12)) &&
         (uVar13 = (uint)((uint16_t *)(uintptr_t)((intptr_t)__b_p1 - iVar12))[0xd], uVar13 != 0)) {
        sVar8 = (short)*(char *)(uintptr_t)((intptr_t)__b_p1 + uVar13);
      }
      goto LAB_00d4ca4e;
    }
  }
  sVar8 = 0;
LAB_00d4ca4e:
  fld_0x2f0_i16() = sVar8;
  bVar15 = false;
  if ((0x1c < *(uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0))) &&
     (uVar13 = (uint)((uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[0xe], uVar13 != 0)) {
    bVar15 = *(char *)(uintptr_t)((intptr_t)__b_p1 + uVar13) != '\0';
  }
  *(bool *)(uintptr_t)(((uintptr_t)this) + iRam00d4cbe4) = bVar15;
  sVar8 = 0;
  if ((0x22 < *(uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0))) &&
     (uVar13 = (uint)((uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[0x11], uVar13 != 0)) {
    sVar8 = (short)*(char *)(uintptr_t)((intptr_t)__b_p1 + uVar13);
  }
  fld_0x2f4_i16() = sVar8;
  uVar4 = 0;
  puVar14 = (uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0));
  uVar9 = *puVar14;
  if (0x2c < uVar9) {
    if ((puVar14[0x16] != 0) && (iVar12 = *(int *)(uintptr_t)((intptr_t)__b_p1 + (uint)(uintptr_t)puVar14[0x16]), iVar12 != 0)) {
      fld_0x2f8_i32() = iVar12;
      puVar14 = (uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0));
      uVar9 = *puVar14;
    }
    uVar4 = 0;
    if ((0x30 < uVar9) && (puVar14[0x18] != 0)) {
      uVar4 = *(uint16_t *)(uintptr_t)((intptr_t)__b_p1 + (uint)(uintptr_t)puVar14[0x18]);
    }
  }
  fld_0x2fc_u16() = uVar4;
  updateBodyCloth();
}

// ---- enterWorld @ 00d4d448  (_ZN13ActorVillager10enterWorldEP5World)
void ActorVillager::enterWorld(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint uVar1;
  int iVar2;

  ClientMonster::enterWorld((uintptr_t)this);
  if ((uintptr_t)(*(FnPtr_t *)(uintptr_t)(fld_0x0_u32() + 0x10)) == (uintptr_t)(*(FnPtr_t *)(uintptr_t)((uintptr_t)iRam00d4d480))) {
    uVar1 = (fld_0x98_u32() & 0x1ffU) >> 8;
  }
  else {
    uVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x10)))(this));
  }
  if ((uVar1 != 0) && (iVar2 = fld_0xa8_u32(), iVar2 != 0)) {
    *(uint32_t *)(uintptr_t)(iVar2 + 0x28) = 0x14;
    *(uint32_t *)(uintptr_t)(iVar2 + 0x24) = 0x14;
  }
}

// ---- tick @ 00d4ad98  (_ZN13ActorVillager4tickEv)
void ActorVillager::tick() {
  int iVar1;
  uint32_t uVar2;
  int *piVar3;
  int iVar4;
  uint32_t *puVar5;
  int iVar6;
  FnPtr_t pcVar7;
  int iStack_24;
  int iStack_20;
  int iStack_1c;

  ClientMonster::tick();
  checkDefection();
  checkIsReachWakeUpTime();
  iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 8)))());
  if (iVar1 == 0) {
    iVar1 = ClientActor::getCarriedActor();
    if (iVar1 == 0) {
      if (fld_0x68_u32() != 0 || fld_0x6c_u32() != 0) {
        ClientActor::setCarriedActor(0);
      }
    }
    else {
      iVar6 = fld_0xa8_u32();
      if ((iVar6 == 0) || (*(int *)(uintptr_t)(iVar1 + 0xa8) == 0)) {
        if (fld_0x68_u32() != 0 || fld_0x6c_u32() != 0) {
          ClientActor::setCarriedActor(0);
          piVar3 = (int *)(uintptr_t)stub_ClientActor_getPosition(iVar1);
          iStack_24 = *piVar3;
          iStack_1c = piVar3[2];
          iStack_20 = piVar3[1] + 0x5a;
          iVar1 = GenRandomInt(0x96);
          iVar6 = GenRandomInt(0x96);
          iStack_24 = (iVar1 - iVar6) + iStack_24;
          iVar1 = GenRandomInt(0x96);
          iVar6 = GenRandomInt(0x96);
          iStack_1c = (iVar1 - iVar6) + iStack_1c;
          stub_ClientActor_setPosition_2(this, &iStack_24);
        }
      }
      else {
        uVar2 = __fb(__asf(*(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(iVar1 + 0xa8) + 0xc)) + __asf(uRam00d4af38));
        *(uint32_t *)(uintptr_t)(iVar6 + 0x14) = uVar2;
        *(uint32_t *)(uintptr_t)(iVar6 + 0xc) = uVar2;
        if ((*(int *)(uintptr_t)(iVar1 + 0x60) != fld_0xe0_u32()) || (*(int *)(uintptr_t)(iVar1 + 100) != fld_0xe4_u32())) {
          ClientActor::setCarriedActor(0);
          piVar3 = (int *)(uintptr_t)stub_ClientActor_getPosition(iVar1);
          iStack_24 = *piVar3;
          iStack_1c = piVar3[2];
          iStack_20 = piVar3[1] + 0x5a;
          iVar6 = GenRandomInt(0x96);
          iVar4 = GenRandomInt(0x96);
          iStack_24 = (iVar6 - iVar4) + iStack_24;
          iVar6 = GenRandomInt(0x96);
          iVar4 = GenRandomInt(0x96);
          iStack_1c = (iVar6 - iVar4) + iStack_1c;
          stub_ClientActor_setPosition_2(this, &iStack_24);
        }
        iVar6 = (uintptr_t)(this->isDead());
        if ((((iVar6 != 0) || (-1 < fld_0x18_u32())) && (*(int *)(uintptr_t)(iVar1 + 0x60) == fld_0xe0_u32())) &&
           ((*(int *)(uintptr_t)(iVar1 + 100) == fld_0xe4_u32() &&
            (piVar3 = (int *)(uintptr_t)__dynamic_cast(iVar1, *(uint32_t *)(uintptr_t)((uintptr_t)iRam00d4af3c), *(uint32_t *)(uintptr_t)((uintptr_t)iRam00d4af40), 0),
            piVar3 != (int *)(uintptr_t)0x0)))) {
          pcVar7 = (decltype(pcVar7))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*piVar3 + 0x2e4));
          puVar5 = (uint32_t *)(uintptr_t)stub_ClientActor_getPosition(piVar3);
          (*pcVar7)(piVar3,0,*puVar5,puVar5[1],puVar5[2]);
        }
      }
    }
  }
  checkMoveDist();
}

// ---- attackedFrom @ 00d4873c  (_ZN13ActorVillager12attackedFromER13OneAttackDataP11ClientActor)
uint32_t ActorVillager::attackedFrom(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  int *piVar2;
  uint32_t uVar3;
  uint32_t *puVar4;
  FnPtr_t pcVar5;

  if (((fld_0x68_i32() == 0 && fld_0x6c_i32() == 0) ||
      (iVar1 = ClientActor::getCarriedActor(), iVar1 == 0)) ||
     (piVar2 = (int *)(uintptr_t)__dynamic_cast(iVar1, *(uint32_t *)(uintptr_t)((uintptr_t)iRam00d487b8), *(uint32_t *)(uintptr_t)((uintptr_t)iRam00d487bc), 0),
     piVar2 == (int *)(uintptr_t)0x0)) {
    uVar3 = ClientMonster::attackedFrom(__b_p1, __b_p2);
  }
  else {
    uVar3 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 0x70)))(piVar2,__b_p1,__b_p2));
    iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 0xb4)))(piVar2));
    if (iVar1 != 0) {
      pcVar5 = (decltype(pcVar5))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*piVar2 + 0x2e4));
      puVar4 = (uint32_t *)(uintptr_t)stub_ClientActor_getPosition(piVar2);
      (*pcVar5)(piVar2,0,*puVar4,puVar4[1],puVar4[2]);
    }
  }
  return uVar3;
}

// ---- onDie @ 00d4b0a0  (_ZN13ActorVillager5onDieEv)
void ActorVillager::onDie() {
  uint32_t uVar1;
  int iVar2;
  int *piVar3;
  uint32_t uStack_2c;
  uint32_t uStack_28;
  uint32_t uStack_24;

  piVar3 = __ptr<int *>(fld_0x90_u32());
  if (piVar3 != (int *)(uintptr_t)0x0) {
    if (**(int **)(uintptr_t)((uintptr_t)iRam00d4b18c) != 0) {
      uVar1 = stub_ClientPlayer_getUin();
      statisticEvent(uRam00d4b190, uVar1);
      piVar3 = __ptr<int *>(fld_0x90_u32());
    }
    piVar3 = (int *)(uintptr_t)((FnPtr_t)(*(void **)(uintptr_t)(*piVar3 + 0xa4)))(piVar3);
    uStack_2c = fld_0x2d8_u32();
    uStack_28 = fld_0x2dc_u32();
    uStack_24 = fld_0x2e0_u32();
    iVar2 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar3 + 0x14)))(piVar3,&uStack_2c));
    if ((iVar2 != 0) &&
       (iVar2 = __dynamic_cast(iVar2, *(uint32_t *)(uintptr_t)((uintptr_t)iRam00d4b194), *(uint32_t *)(uintptr_t)((uintptr_t)iRam00d4b198), 0), iVar2 != 0)) {
      stub_WorldBed_setBedStatus(iVar2, 2);
    }
    piVar3 = (decltype(piVar3))(uintptr_t)(*(int **)(uintptr_t)((uintptr_t)iRam00d4b19c));
    if (*piVar3 != 0) {
      uStack_2c = fld_0x2d8_u32();
      uStack_28 = fld_0x2dc_u32();
      uStack_24 = fld_0x2e0_u32();
      ((WorldManager*)(uintptr_t)(*piVar3))->changeVillageBedRelationship((int)(fld_0x240_u32()),(int64_t)(fld_0xe0_u32()),(uintptr_t)(fld_0xe4_u32()),(char)(uStack_2c),(uintptr_t)(uStack_28),(uintptr_t)(uStack_24),(uintptr_t)(2));
      ((WorldManager*)(uintptr_t)(*piVar3))->removeVillager((int)(fld_0x240_u32()),(int64_t)(fld_0xe0_u32()),(uintptr_t)(fld_0xe4_u32()));
      ((WorldManager*)(uintptr_t)(*piVar3))->redistributeVillagersByProfession((int)(fld_0x240_u32()),(int)((int)fld_0x2f0_i16()));
    }
    ClientMonster::onDie();
  }
}

// ---- isDead @ 00d48678  (_ZN13ActorVillager6isDeadEv)
bool ActorVillager::isDead() {
  uint32_t uVar1;

  if (__ptr<int *>(fld_0xb0_u32()) == (int *)(uintptr_t)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0xb0_u32()) + 0x74)))());
  }
  return uVar1;
}

// ---- beHurtOnTrigger @ 00d4d010  (_ZN13ActorVillager15beHurtOnTriggerEf)
void ActorVillager::beHurtOnTrigger(float f1) {
  uint32_t __v_f1 = __fb(f1);
  uint32_t *puVar1;
  int iVar2;
  uint32_t *puVar3;
  uint32_t *puVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  int iVar7;
  uint32_t extraout_r1;
  uint32_t extraout_r1_00;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint32_t uVar11;
  uint32_t *puVar12;
  int *piVar13;
  uint32_t *puVar14;
  uint64_t uVar15;
  uint32_t uStack_170;
  uint32_t uStack_16c;
  uint32_t uStack_164;
  uint32_t uStack_15c;
  uint uStack_150;
  int iStack_148;
  int iStack_144;
  uint32_t uStack_140;
  uint32_t uStack_13c;
  uint32_t uStack_138;
  uint32_t uStack_134;
  uint8_t auStack_130 [4];
  uint32_t uStack_12c;
  uint32_t *puStack_128;
  uint32_t *puStack_124;
  uint32_t *puStack_120;
  uint32_t uStack_11c;
  uint8_t auStack_118 [4];
  uint32_t uStack_114;
  uint32_t *puStack_110;
  uint32_t *puStack_10c;
  uint32_t *puStack_108;
  uint32_t uStack_104;
  uint8_t auStack_100 [220];

  iVar10 = (uintptr_t)iRam00d4d2a8;
  ClientActor::beHurtOnTrigger((uintptr_t)this);
  if ((((fld_0x50_i32() != fld_0x240_i32()) ||
       (fld_0x54_i32() != fld_0x240_i32() >> 0x1f)) &&
      (piVar13 = *(int **)(uintptr_t)(iVar10 + iRam00d4d2ac), *piVar13 != 0)) &&
     ((__ptr<int *>(fld_0x90_u32()) != (int *)(uintptr_t)0x0 &&
      (iVar2 = ((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0xa8)))(), iVar2 != 0)))) {
    iStack_144 = 0;
    uStack_140 = 0;
    iStack_148 = 0;
    puVar3 = (uint32_t *)(uintptr_t)ClientActor::getPosition();
    uStack_134 = puVar3[2];
    uStack_13c = *puVar3;
    uStack_138 = puVar3[1];
    ((World*)(uintptr_t)(fld_0x90_u32()))->findNearActors((uintptr_t)(&iStack_148),(uintptr_t)(uStack_13c),(int)(uStack_138),(int)(uStack_134),(uintptr_t)(1),(uintptr_t)(0x3e));
    uStack_12c = 0;
    puStack_128 = (uint32_t *)(uintptr_t)0x0;
    uStack_11c = 0;
    iVar2 = *piVar13;
    puStack_124 = &uStack_12c;
    puStack_120 = &uStack_12c;
    if ((auStack_130 != (uint8_t *)(uintptr_t)(iVar2 + 0x278)) && (*(int *)(uintptr_t)(iVar2 + 0x280) != 0)) {
      puStack_128 = (uint32_t *)(uintptr_t)stub_func_0x00951d48(auStack_130, *(int *)(uintptr_t)(iVar2 + 0x280), &uStack_12c);
      puVar3 = (uint32_t *)(uintptr_t)puStack_128[2];
      puStack_124 = puStack_128;
      while (puVar12 = puVar3, puStack_120 = puStack_128, puVar12 != (uint32_t *)(uintptr_t)0x0) {
        puStack_124 = puVar12;
        puVar3 = (uint32_t *)(uintptr_t)puVar12[2];
      }
      while ((uint32_t *)(uintptr_t)puStack_120[3] != (uint32_t *)(uintptr_t)0x0) {
        puStack_120 = (uint32_t *)(uintptr_t)puStack_120[3];
      }
      uStack_11c = *(uint32_t *)(uintptr_t)(iVar2 + 0x28c);
    }
    uStack_150 = 0;
    puVar3 = puStack_128;
    if (((iStack_144 - iStack_148 )>> 2) != 0) {
      iVar2 = iStack_144;
      iVar7 = iStack_148;
      do {
        iVar8 = *(int *)(uintptr_t)(iVar7 + uStack_150 * 4);
        if (((iVar8 != 0) &&
            (*(int *)(uintptr_t)(iVar8 + 0xe4) != fld_0x54_i32() ||
             *(uint *)(uintptr_t)(iVar8 + 0xe0) != fld_0x50_u32())) &&
           (((uintptr_t)this != iVar8 && (puVar3 = puStack_124, puStack_124 != &uStack_12c)))) {
          do {
            while(true) {
              uStack_114 = 0;
              puStack_110 = (uint32_t *)(uintptr_t)0x0;
              uStack_104 = 0;
              puStack_10c = &uStack_114;
              puStack_108 = &uStack_114;
              if (puVar3[0x13] != 0) break;
LAB_00d4d246:
              puVar3 = (uint32_t *)(uintptr_t)stub_func_0x0185ead8(puVar3);
              if (puVar3 == &uStack_12c) goto LAB_00d4d256;
            }
            puVar12 = (uint32_t *)(uintptr_t)stub_func_0x00950400(auStack_118, puVar3[0x13], &uStack_114);
            puStack_10c = puVar12;
            while ((uint32_t *)(uintptr_t)puStack_10c[2] != (uint32_t *)(uintptr_t)0x0) {
              puStack_10c = (uint32_t *)(uintptr_t)puStack_10c[2];
            }
            puStack_108 = puVar12;
            while ((uint32_t *)(uintptr_t)puStack_108[3] != (uint32_t *)(uintptr_t)0x0) {
              puStack_108 = (uint32_t *)(uintptr_t)puStack_108[3];
            }
            uStack_104 = puVar3[0x16];
            uVar9 = *(uint *)(uintptr_t)(iVar8 + 0xe0);
            iVar2 = *(int *)(uintptr_t)(iVar8 + 0xe4);
            puStack_110 = puVar12;
            if (puVar12 == (uint32_t *)(uintptr_t)0x0) goto LAB_00d4d246;
            puVar14 = &uStack_114;
            puVar1 = puVar12;
            do {
              while ((puVar4 = puVar1, (int)(uintptr_t)puVar4[5] < iVar2 ||
                     ((puVar4[5] == iVar2 && ((uint)(uintptr_t)puVar4[4] < uVar9))))) {
                piVar13 = (decltype(piVar13))(uintptr_t)(puVar4 + 3);
                puVar4 = puVar14;
                puVar1 = (uint32_t *)(uintptr_t)*piVar13;
                if ((uint32_t *)(uintptr_t)*piVar13 == (uint32_t *)(uintptr_t)0x0) goto LAB_00d4d1be;
              }
              puVar14 = puVar4;
              puVar1 = (uint32_t *)(uintptr_t)puVar4[2];
            } while ((uint32_t *)(uintptr_t)puVar4[2] != (uint32_t *)(uintptr_t)0x0);
LAB_00d4d1be:
            if (((puVar4 == &uStack_114) || (iVar2 < (int)(uintptr_t)puVar4[5])) ||
               ((puVar4[5] == iVar2 && (uVar9 < (uint)(uintptr_t)puVar4[4])))) {
LAB_00d4d232:
              do {
                stub_func_0x00726b24(auStack_118, puVar12[3]);
                puVar14 = (uint32_t *)(uintptr_t)puVar12[2];
                ::operator delete((void *)(uintptr_t)puVar12);
                puVar12 = puVar14;
              } while (puVar14 != (uint32_t *)(uintptr_t)0x0);
              goto LAB_00d4d246;
            }
            ((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0xa8)))();
            iVar2 = stub_ClientActorMgr_findActorByWID();
            if (iVar2 == 0) {
LAB_00d4d22c:
              puVar12 = puStack_110;
              if (puStack_110 == (uint32_t *)(uintptr_t)0x0) goto LAB_00d4d246;
              goto LAB_00d4d232;
            }
            uVar11 = *(uint32_t *)(uintptr_t)(iVar10 + iRam00d4d2b0);
            iVar2 = __dynamic_cast(iVar2, uVar11, *(uint32_t *)(uintptr_t)(iVar10 + iRam00d4d2b4), 0);
            if ((iVar2 == 0) ||
               (((*(short *)(uintptr_t)(iVar2 + 0x2f0) - 2U & 0xfffd) != 0 &&
                (iVar2 = stub_AIFunctionMgr_getDisposition(**(uint32_t **)(uintptr_t)(iVar10 + iRam00d4d2b8)),
                iVar2 != 1)))) goto LAB_00d4d22c;
            uVar15 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0xa8)))());
            iVar2 = stub_ClientActorMgr_findActorByWID((int)(uintptr_t)uVar15, (int)((uint64_t)uVar15 >> 0x20), fld_0x50_u32(), fld_0x54_u32());
            if ((iVar2 != 0) &&
               (piVar13 = (int *)(uintptr_t)__dynamic_cast(iVar2, uVar11, *(uint32_t *)(uintptr_t)(iVar10 + iRam00d4d43c), 0), piVar13 != (int *)(uintptr_t)0x0)) {
              uStack_170 = fld_0x50_u32();
              uStack_16c = fld_0x54_u32();
              puVar12 = (uint32_t *)(uintptr_t)ClientActor::getPosition();
              uVar11 = *puVar12;
              uStack_164 = puVar12[1];
              uStack_15c = puVar12[2];
              iVar2 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar13 + 0x250)))(piVar13));
              if (iVar2 != 0) {
                uStack_170 = *(uint32_t *)(uintptr_t)(iVar2 + 0xe0);
                uStack_16c = *(uint32_t *)(uintptr_t)(iVar2 + 0xe4);
                puVar12 = (uint32_t *)(uintptr_t)ClientActor::getPosition();
                uVar11 = *puVar12;
                uStack_164 = puVar12[1];
                uStack_15c = puVar12[2];
              }
              stub_ObserverEvent_SetData_EventObj(auStack_100, extraout_r1, fld_0xe0_u32(), fld_0xe4_u32());
              stub_ObserverEvent_SetData_ToObj(auStack_100, extraout_r1, uStack_170, uStack_16c);
              stub_ObserverEvent_SetData_HelperObjid(auStack_100, extraout_r1_00, fld_0xe0_u32(), fld_0xe4_u32());
              uVar11 = __fb((float)(int32_t)__w32(uVar11));
              uVar5 = __fb((float)(int32_t)__w32(uStack_164));
              uVar6 = __fb((float)(int32_t)__w32(uStack_15c));
              stub_ObserverEvent_SetData_Position(auStack_100, uVar11, uVar5, uVar6);
              stub_ObserverEventManager_OnTriggerEvent(**(uint32_t **)(uintptr_t)(iVar10 + iRam00d4d440), (uintptr_t)iRam00d4d444, auStack_100);
              goto LAB_00d4d22c;
            }
            puVar12 = puStack_110;
            if (puStack_110 == (uint32_t *)(uintptr_t)0x0) goto LAB_00d4d246;
            do {
              stub_func_0x00726b24(auStack_118, puVar12[3]);
              puVar14 = (uint32_t *)(uintptr_t)puVar12[2];
              ::operator delete((void *)(uintptr_t)puVar12);
              puVar12 = puVar14;
            } while (puVar14 != (uint32_t *)(uintptr_t)0x0);
            puVar3 = (uint32_t *)(uintptr_t)stub_func_0x0185ead8(puVar3);
          } while (puVar3 != &uStack_12c);
LAB_00d4d256:
          iVar2 = iStack_144;
          iVar7 = iStack_148;
        }
        uStack_150 = uStack_150 + 1;
        puVar3 = puStack_128;
      } while (uStack_150 < (uint)(((iVar2 - iVar7 )>> 2)));
    }
    while (puVar3 != (uint32_t *)(uintptr_t)0x0) {
      stub_func_0x00951784(auStack_130, puVar3[3]);
      puVar12 = (uint32_t *)(uintptr_t)puVar3[2];
      ::operator delete((void *)(uintptr_t)puVar3);
      puVar3 = puVar12;
    }
    if (iStack_148 != 0) {
      ::operator delete((void *)(uintptr_t)0);
    }
  }
}

// ---- interact @ 00d4cdd4  (_ZN13ActorVillager8interactEP12ClientPlayerbb)
uint32_t ActorVillager::interact(uintptr_t p1, bool b2, bool b3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint uVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  uint32_t extraout_r1;
  uint32_t extraout_r1_00;
  uint32_t extraout_r1_01;
  int iVar5;
  int iVar6;
  uint32_t uVar7;
  int aiStack_f8 [54];

  iVar5 = (uintptr_t)iRam00d4cff8;
  if ((uintptr_t)(*(FnPtr_t *)(uintptr_t)(fld_0x0_u32() + 0x10)) == (uintptr_t)(*(FnPtr_t *)(uintptr_t)(iVar5 + iRam00d4cffc))) {
    uVar1 = (fld_0x98_u32() & 0x1ffU) >> 8;
  }
  else {
    uVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x10)))());
  }
  if (uVar1 != 0) {
    return 1;
  }
  if (fld_0x68_u32() != 0 || fld_0x6c_u32() != 0) {
    return 1;
  }
  if (__b_p1 == 0) {
    return 1;
  }
  iVar2 = stub_ClientPlayer_getCurToolID(__b_p1);
  if (0 < iVar2) {
    ClientMonster::ResetBTree();
  }
  iVar3 = useBandage(__b_p1);
  uVar7 = 8;
  if (iVar3 == 0) {
    iVar3 = (uintptr_t)(this->isExtremis());
    if (iVar3 != 0) {
LAB_00d4ceb4:
      iVar3 = carriedActor(__b_p1);
      if (iVar3 != 0) {
        return 1;
      }
      if (iVar2 < 1) {
        return 0;
      }
      iVar3 = fld_0xe0_u32();
      iVar6 = fld_0xe4_u32();
      uVar7 = stub_ClientPlayer_getUin(__b_p1);
      iVar2 = *(int *)(uintptr_t)(iVar5 + iRam00d4d000);
      aiStack_f8[0] = iVar2 + 8;
      stub_ObserverEvent_SetData_EventObj(aiStack_f8, iVar2, iVar3, iVar6);
      stub_ObserverEvent_SetData_ToObj(aiStack_f8, extraout_r1_01, 0xffffffff, 0xffffffff);
      ((ObserverEvent*)(uintptr_t)(aiStack_f8))->SetData_Item((int)(1),(int)(uVar7),(int)(0xffffffff));
      stub_ObserverEventManager_OnTriggerEvent(**(uint32_t **)(uintptr_t)(iVar5 + iRam00d4d004), (uintptr_t)iRam00d4d00c, aiStack_f8);
      aiStack_f8[0] = iVar2 + 8;
      return 0;
    }
    iVar3 = beTamed(__b_p1);
    uVar7 = 2;
    if (iVar3 == 0) {
      iVar3 = awardedProfession(__b_p1);
      uVar7 = 3;
      if (iVar3 == 0) {
        iVar3 = relieveProfession(__b_p1);
        uVar7 = 4;
        if (iVar3 == 0) {
          iVar3 = equipItem(__b_p1);
          uVar7 = 7;
          if (iVar3 == 0) {
            iVar3 = giveFood(__b_p1);
            uVar7 = 6;
            if (iVar3 == 0) {
              iVar3 = giveTool(__b_p1);
              uVar7 = 5;
              if (iVar3 == 0) {
                iVar3 = giveGift(__b_p1);
                uVar7 = 9;
                if (iVar3 == 0) {
                  iVar3 = dyeHair(__b_p1);
                  uVar7 = 10;
                  if (iVar3 == 0) {
                    iVar3 = cutHair(__b_p1);
                    uVar7 = 0xb;
                    if (iVar3 == 0) {
                      iVar3 = giveCorp(__b_p1);
                      if (iVar3 == 0) goto LAB_00d4ceb4;
                      uVar7 = 0xc;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar3 = fld_0xe0_u32();
  iVar6 = fld_0xe4_u32();
  uVar4 = stub_ClientPlayer_getUin(__b_p1);
  iVar2 = *(int *)(uintptr_t)(iVar5 + iRam00d4d000);
  aiStack_f8[0] = iVar2 + 8;
  stub_ObserverEvent_SetData_EventObj(aiStack_f8, extraout_r1, iVar3, iVar6);
  stub_ObserverEvent_SetData_ToObj(aiStack_f8, extraout_r1_00, 0xffffffff, 0xffffffff);
  ((ObserverEvent*)(uintptr_t)(aiStack_f8))->SetData_Item((int)(uVar7),(int)(uVar4),(int)(0xffffffff));
  stub_ObserverEventManager_OnTriggerEvent(**(uint32_t **)(uintptr_t)(iVar5 + iRam00d4d004), (uintptr_t)iRam00d4d008, aiStack_f8);
  aiStack_f8[0] = iVar2 + 8;
  return 1;
}

// ---- canCarried @ 00d48888  (_ZN13ActorVillager10canCarriedEP12ClientPlayer)
uint32_t ActorVillager::canCarried(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint uVar1;
  int iVar2;

  if ((__b_p1 != 0) && (__fldd((uintptr_t)__b_p1, (0xe) * 4) == 0 && __fldd((uintptr_t)__b_p1, (0xf) * 4) == 0)) {
    if ((uintptr_t)(*(FnPtr_t *)(uintptr_t)(__fldd((uintptr_t)__b_p1, 0) + 0x10)) == (uintptr_t)(*(FnPtr_t *)(uintptr_t)((uintptr_t)iRam00d48904))) {
      uVar1 = (__fldd((uintptr_t)__b_p1, (0x26) * 4) & 0x1ffU) >> 8;
    }
    else {
      uVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(__fldd((uintptr_t)__b_p1, 0) + 0x10)))(__b_p1));
    }
    if ((((uVar1 == 0) && (__fldd((uintptr_t)__b_p1, (0x18) * 4) == 0 && __fldd((uintptr_t)__b_p1, (0x19) * 4) == 0)) &&
        (fld_0x68_i32() == 0 && fld_0x6c_i32() == 0)) &&
       (((iVar2 = fld_0xb0_i32(), iVar2 != 0 && (0 < *(short *)(uintptr_t)(iVar2 + 0xbc))) &&
        (*(short *)(uintptr_t)(iVar2 + 0xbc) < *(short *)(uintptr_t)(iVar2 + 0xb6))))) {
      iVar2 = stub_ClientPlayer_getCurToolID(__b_p1);
      return iVar2 + iRam00d48908 != 0;
    }
  }
  return false;
}

// ---- getObjType @ 00d48674  (_ZN13ActorVillager10getObjTypeEv)
int ActorVillager::getObjType() {
  return 0x3e;
}

// ---- isExtremis @ 00d48694  (_ZN13ActorVillager10isExtremisEv)
uint32_t ActorVillager::isExtremis() {
  uint uVar1;
  int iVar2;
  int iVar3;

  iVar3 = fld_0xb0_i32();
  if (iVar3 == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = (int)*(short *)(uintptr_t)(iVar3 + 0xbc);
    uVar1 =(( (uint)((iVar2 >> 0x1f) - iVar2) )>> 0x1f) & (uint)(iVar2 < *(short *)(uintptr_t)(iVar3 + 0xb6));
  }
  return uVar1;
}

// ---- init @ 00d48854  (_ZN13ActorVillager4initEi)
uint32_t ActorVillager::init(int n1) {
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;
  int iVar2;
  uint32_t extraout_r2;
  int iVar3;

  iVar1 = ClientMonster::init((uintptr_t)this);
  if ((iVar1 != 0) && (iVar3 = fld_0xb0_i32(), iVar3 != 0)) {
    iVar2 = stub_LuaInterface_get_lua_const(**(uint32_t **)(uintptr_t)((uintptr_t)iRam00d48884));
    stub_VillagerAttrib_setExtremisVal(iVar3, (int)*(short *)(uintptr_t)(iVar2 + 0xb4), extraout_r2, 0xb4, v3);
  }
  return iVar1;
}

// ---- sleepInBed @ 00d493fc  (_ZN13ActorVillager10sleepInBedERK6WCoord)
uint32_t ActorVillager::sleepInBed(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  int iVar4;

  iVar1 = ClientMonster::sleepInBed((uintptr_t)this);
  if (iVar1 == 0) {
    ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x148)))(this,0x1d);
    uVar2 = GenRandomFloat();
    uVar3 = GenRandomFloat();
    uVar2 = __fb(__asf(uVar2) * __asf(uRam00d4946c));
    uVar2 = __fb(__asf(uVar2) + __asf(uRam00d49470));
    uVar3 = __fb(__asf(uVar3) * __asf(uRam00d4946c));
    uVar3 = __fb(__asf(uVar3) + __asf(uRam00d49470));
    ClientActor::playSound((uintptr_t)iRam00d49474, uVar2, uVar3, 3);
    setFaceId(2);
    iVar4 = fld_0xa8_u32();
    *(uint32_t *)(uintptr_t)(iVar4 + 0x28) = 0x14;
    *(uint32_t *)(uintptr_t)(iVar4 + 0x24) = 0x14;
  }
  return iVar1;
}

// ---- wakeUp @ 00d49478  (_ZN13ActorVillager6wakeUpEv)
void ActorVillager::wakeUp() {
  int iVar1;
  uint8_t auStack_1c [4];
  uint8_t auStack_18 [4];
  int aiStack_14 [2];

  ClientMonster::wakeUp();
  ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x14c)))(this,0x1d);
  stub_func_0x018722e4(aiStack_14, (uintptr_t)iRam00d494fc, auStack_1c);
  ClientActor::stopSoundFollowActor((uintptr_t)iRam00d49500, (uintptr_t)(aiStack_14));
  if ((aiStack_14[0] + -0xc != *(int *)(uintptr_t)((uintptr_t)iRam00d49504)) &&
     (iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(aiStack_14[0] + -4),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
    stub_func_0x01871148(aiStack_14[0] + -0xc, auStack_18);
  }
  setFaceId(1);
  ClientMonster::updateBound();
}

// ---- canDespawn @ 00d48690  (_ZN13ActorVillager10canDespawnEv)
bool ActorVillager::canDespawn() {
  return 0;
}

// ---- throwItem @ 00d4899c  (_ZN13ActorVillager9throwItemER12BackPackGrid)
void ActorVillager::throwItem(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  uint32_t *puVar2;
  int iVar3;
  uint32_t uVar4;
  int iVar5;
  int iVar6;
  uint64_t uVar7;
  uint32_t uStack_70;
  int iStack_6c;
  uint32_t uStack_68;
  uint8_t auStack_64 [52];
  int iStack_30;
  int iStack_2c;

  iVar5 = (uintptr_t)iRam00d48b40;
  uVar1 = ClientActor::getActorMgr();
  puVar2 = (uint32_t *)(uintptr_t)ClientActor::getPosition();
  uStack_70 = *puVar2;
  uStack_68 = puVar2[2];
  iStack_6c = puVar2[1] + 0x6e;
  iVar3 = stub_ClientActorMgr_spawnItem_2(uVar1, &uStack_70, auStack_64, 0);
  if (iVar3 != 0) {
    *(uint32_t *)(uintptr_t)(iVar3 + 0x204) = 0x28;
    if (fld_0xa8_i32() != 0) {
      iVar6 = *(int *)(uintptr_t)(iVar3 + 0xa8);
      stub_ActorLocoMotion_getLookDir(&uStack_70);
      uVar4 = __fb(__asf(uStack_70) * __asf(uRam00d48b44));
      iVar3 = iStack_6c;
      uVar1 = uRam00d48b44;
      *(uint32_t *)(uintptr_t)(iVar6 + 0x7c) = uVar4;
      uVar4 = __fb(__asf(uStack_68) * __asf(uVar1));
      uVar1 = uRam00d48b44;
      *(uint32_t *)(uintptr_t)(iVar6 + 0x84) = uVar4;
      uVar1 = __fb(__asf(iVar3) * __asf(uVar1));
      uVar1 = __fb(__asf(uVar1) + __asf(uRam00d48b48));
      *(uint32_t *)(uintptr_t)(iVar6 + 0x80) = uVar1;
      uVar1 = GenRandomFloat();
      uVar1 = __fb(__asf(uVar1) + __asf(uVar1));
      uVar4 = GenRandomFloat();
      uVar4 = __fb(__asf(uVar4) * __asf(uRam00d48b4c));
      __fb(__asf(uVar4) * __asf(uRam00d48b50));
      uVar7 = __aeabi_f2d();
      stub_func_0x00642568();
      uVar4 = __aeabi_d2f();
      uVar4 = __fb(__asf(uVar1) * __asf(uVar4));
      uVar4 = __fb(__asf(*(uint32_t *)(uintptr_t)(iVar6 + 0x7c)) + __asf(uVar4));
      *(uint32_t *)(uintptr_t)(iVar6 + 0x7c) = uVar4;
      stub_func_0x0064255c((int)(uintptr_t)uVar7, (int)((uint64_t)uVar7 >> 0x20));
      uVar4 = __aeabi_d2f();
      uVar1 = __fb(__asf(uVar1) * __asf(uVar4));
      uVar1 = __fb(__asf(*(uint32_t *)(uintptr_t)(iVar6 + 0x84)) + __asf(uVar1));
      *(uint32_t *)(uintptr_t)(iVar6 + 0x84) = uVar1;
      uVar1 = GenRandomFloat();
      uVar4 = GenRandomFloat();
      uVar1 = __fb(__asf(uVar1) - __asf(uVar4));
      uVar1 = __fb(__asf(uVar1) * __asf(uRam00d48b48));
      uVar1 = __fb(__asf(*(uint32_t *)(uintptr_t)(iVar6 + 0x80)) + __asf(uVar1));
      *(uint32_t *)(uintptr_t)(iVar6 + 0x80) = uVar1;
      ((BackPackGrid*)(uintptr_t)(__b_p1))->clear();
    }
  }
  iVar3 = *(int *)(uintptr_t)(iVar5 + iRam00d48b54);
  if ((iStack_2c + -0xc != iVar3) && (iVar5 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_2c + -4),-1,__ATOMIC_SEQ_CST), iVar5 < 1)) {
    stub_func_0x01871148(iStack_2c + -0xc, &uStack_70);
  }
  if ((iStack_30 + -0xc != iVar3) && (iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_30 + -4),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
    stub_func_0x01871148(iStack_30 + -0xc, &uStack_70);
  }
}

// ---- giveFood @ 00d48b58  (_ZN13ActorVillager8giveFoodEP12ClientPlayer)
uint8_t ActorVillager::giveFood(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  int iVar7;
  FnPtr_t pcVar8;
  uint32_t uVar9;
  int *piVar10;

  if (__b_p1 != 0) {
    uVar9 = **(uint32_t **)(uintptr_t)((uintptr_t)iRam00d48c7c);
    uVar1 = stub_ClientPlayer_getCurToolID(__b_p1);
    iVar2 = stub_DefManager_getFoodDef(uVar9, uVar1);
    if ((((iVar2 != 0) && (0 < *(int *)(uintptr_t)(iVar2 + 0x50))) && (fld_0xb0_u32() != 0)) &&
       (piVar10 = *(int **)(uintptr_t)(__b_p1 + 0xb0), piVar10 != (int *)(uintptr_t)0x0)) {
      iVar2 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar10 + 0x48)))(piVar10,5));
      piVar3 = (int *)(uintptr_t)((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x1d0)))(this);
      if ((piVar3 != (int *)(uintptr_t)0x0 && iVar2 != 0) &&
         (iVar4 = ((BackPackGrid*)(uintptr_t)(iVar2))->getItemID(), 0 < iVar4)) {
        pcVar8 = (decltype(pcVar8))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*piVar3 + 0x2c));
        uVar1 = ((BackPackGrid*)(uintptr_t)(iVar2))->getItemID();
        uVar9 = ((BackPackGrid*)(uintptr_t)(iVar2))->getDuration();
        uVar5 = ((BackPackGrid*)(uintptr_t)(iVar2))->getNumEnchant();
        uVar6 = ((BackPackGrid*)(uintptr_t)(iVar2))->getEnchants();
        iVar4 = (*pcVar8)(piVar3,uVar1,1,uVar9,uVar5,uVar6,*(uint32_t *)(uintptr_t)(iVar2 + 0x28),
                          *(uint32_t *)(uintptr_t)(iVar2 + 0x34));
        if (0 < iVar4) {
          iVar7 = ((BackPackGrid*)(uintptr_t)(iVar2))->getNum();
          if (iVar7 - iVar4 < 1) {
            ((BackPackGrid*)(uintptr_t)(iVar2))->clear();
          }
          else {
            stub_BackPackGrid_setNum();
          }
          if (*(int *)(uintptr_t)(__b_p1 + 0x70) != 0) {
            stub_LivingAttrib_applyEquips(piVar10, *(int *)(uintptr_t)(__b_p1 + 0x70), 5);
          }
          iVar2 = stub_ClientPlayer_getBackPack(__b_p1);
          if (iVar2 == 0) {
            return (uint8_t)(1);
          }
          stub_ClientPlayer_getBackPack(__b_p1);
          iVar2 = stub_BackPack_getShortcutStartIndex(stub_ClientPlayer_getBackPack(__b_p1));
          iVar4 = stub_ClientPlayer_getCurShortcut(__b_p1);
          uVar1 = stub_ClientPlayer_getBackPack(__b_p1);
          stub_BackPack_afterChangeGrid(uVar1, iVar2 + iVar4);
          return (uint8_t)(1);
        }
      }
    }
  }
  return (uint8_t)(0);
}

// ---- giveCorp @ 00d48c80  (_ZN13ActorVillager8giveCorpEP12ClientPlayer)
uint8_t ActorVillager::giveCorp(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int *piVar2;
  int iVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  uint32_t uVar7;
  int iVar8;
  int iVar9;
  FnPtr_t pcVar10;
  uint8_t uVar11;

  if (__b_p1 == 0) {
LAB_00d48caa:
    uVar11 = 0;
  }
  else {
    iVar3 = fld_0x2f0_u32();
    iVar1 = stub_ClientPlayer_getCurToolID(__b_p1);
    if ((short)(uintptr_t)iVar3 == 1) {
      if ((((5 < iVar1 - 0xd4U) && (iVar1 != 0xfd)) && (iVar1 != 0x100)) &&
         ((iVar1 != 0x17c && (1 < iVar1 - 0x17eU)))) goto LAB_00d48caa;
    }
    else if (((short)(uintptr_t)iVar3 != 3) ||
            ((iVar1 + iRam00d48dbc != 0 && iVar1 != 0xec && (iVar1 != 0xf1)))) goto LAB_00d48caa;
    piVar2 = (decltype(piVar2))(uintptr_t)(*(int **)(uintptr_t)(__b_p1 + 0xb0));
    if (piVar2 != (int *)(uintptr_t)0x0) {
      iVar3 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 0x48)))(piVar2,5));
      piVar2 = (int *)(uintptr_t)((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x1d0)))(this);
      if ((piVar2 != (int *)(uintptr_t)0x0 && iVar3 != 0) && (iVar1 = ((BackPackGrid*)(uintptr_t)(iVar3))->getNum(), 0 < iVar1))
      {
        pcVar10 = (decltype(pcVar10))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*piVar2 + 0x2c));
        uVar4 = ((BackPackGrid*)(uintptr_t)(iVar3))->getItemID();
        uVar5 = ((BackPackGrid*)(uintptr_t)(iVar3))->getDuration();
        uVar6 = ((BackPackGrid*)(uintptr_t)(iVar3))->getNumEnchant();
        uVar7 = ((BackPackGrid*)(uintptr_t)(iVar3))->getEnchants();
        iVar1 = (*pcVar10)(piVar2,uVar4,1,uVar5,uVar6,uVar7,*(uint32_t *)(uintptr_t)(iVar3 + 0x28),
                           *(uint32_t *)(uintptr_t)(iVar3 + 0x34));
        if (0 < iVar1) {
          stub_ClientPlayer_getBackPack(__b_p1);
          iVar1 = stub_BackPack_getShortcutStartIndex(stub_ClientPlayer_getBackPack(__b_p1));
          iVar8 = stub_ClientPlayer_getCurShortcut(__b_p1);
          iVar9 = stub_ClientPlayer_getBackPack(__b_p1);
          if (iVar9 != 0) {
            uVar4 = stub_ClientPlayer_getBackPack(__b_p1);
            stub_BackPack_afterChangeGrid(uVar4, iVar8 + iVar1);
          }
          stub_ClientPlayer_shortcutItemUsed(__b_p1, 0);
          iVar1 = ((BackPackGrid*)(uintptr_t)(iVar3))->getNum();
          if (iVar1 < 1) {
            ((BackPackGrid*)(uintptr_t)(iVar3))->clear();
            return (uint8_t)(1);
          }
        }
      }
    }
    uVar11 = 1;
  }
  return (uint8_t)(uVar11);
}

// ---- findTool @ 00d48dc0  (_ZN13ActorVillager8findToolEii)
uint32_t ActorVillager::findTool(int n1, int n2) {
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint32_t uVar5;
  int iVar6;
  uint uVar7;

  piVar1 = (int *)(uintptr_t)fld_0xb0_u32();
  if ((((piVar1 == (int *)(uintptr_t)0x0) || (iVar2 = ((FnPtr_t)(*(void **)(uintptr_t)(*piVar1 + 0x48)))(piVar1,5), iVar2 == 0)) ||
      (iVar3 = stub_BackPackGrid_getItemID(), iVar3 < 1)) ||
     (((iVar4 = stub_DefManager_getToolDef(**(uint32_t **)(uintptr_t)((uintptr_t)iRam00d48eb8), iVar3), iVar4 == 0
       || (*(int *)(uintptr_t)(iVar4 + 0x44) != n1)) && ((iVar3 != n2 || (n2 < 1)))))) {
    iVar2 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x1d0)))(this));
    if ((iVar2 != 0) &&
       (iVar3 = *(int *)(uintptr_t)(iVar2 + 0xc), (((*(int *)(uintptr_t)(iVar2 + 0x10) - iVar3 )>> 2)) * 0x11111111 != 0)) {
      uVar7 = 0;
      do {
        iVar3 = iVar3 + uVar7 * 0x3c;
        iVar4 = ((BackPackGrid*)(uintptr_t)(iVar3))->isEmpty();
        if (iVar4 == 0) {
          iVar4 = ((BackPackGrid*)(uintptr_t)(iVar3))->getItemID();
          iVar6 = stub_DefManager_getToolDef(**(uint32_t **)(uintptr_t)((uintptr_t)iRam00d48ebc), iVar4);
          if (((iVar6 != 0) && (*(int *)(uintptr_t)(iVar6 + 0x44) == n1)) ||
             ((n2 == iVar4 && ((n2 >> 0x1f) - n2 < 0)))) {
            uVar5 = ((BackPackGrid*)(uintptr_t)(iVar3))->getIndex();
            return uVar5;
          }
        }
        iVar3 = *(int *)(uintptr_t)(iVar2 + 0xc);
        uVar7 = uVar7 + 1;
      } while (uVar7 < (uint)((((*(int *)(uintptr_t)(iVar2 + 0x10) - iVar3 )>> 2)) * -0x11111111));
    }
    uVar5 = 0xffffffff;
  }
  else {
    uVar5 = ((BackPackGrid*)(uintptr_t)(iVar2))->getIndex();
  }
  return uVar5;
}

// ---- giveTool @ 00d48ec0  (_ZN13ActorVillager8giveToolEP12ClientPlayer)
uint32_t ActorVillager::giveTool(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  short sVar1;
  uint32_t uVar2;
  int *piVar3;
  int iVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  uint32_t uVar7;
  uint32_t uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  FnPtr_t pcVar13;
  int *piVar14;

  if (__b_p1 == 0) {
    return 0;
  }
  if ((short)fld_0x2f0_u32() == 5) {
    return 0;
  }
  uVar2 = stub_ClientPlayer_getCurToolID(__b_p1);
  piVar3 = (int *)(uintptr_t)stub_DefManager_getToolDef(**(uint32_t **)(uintptr_t)((uintptr_t)iRam00d4908c), uVar2);
  if (piVar3 == (int *)(uintptr_t)0x0) {
    return 0;
  }
  sVar1 = (short)fld_0x2f0_u32();
  if (sVar1 == 1) {
    if (*piVar3 == 11021u) {
      return 0;
    }
    uVar12 = piVar3[0x11];
    if ((uVar12 & 0xfffffffd) != 1) {
      return 0;
    }
  }
  else if (sVar1 == 2) {
    if (piVar3[0x11] != 6) {
      return 0;
    }
    uVar12 = 6;
  }
  else {
    if (sVar1 != 3) {
      if (sVar1 != 4) {
        return 0;
      }
      iVar11 = *piVar3;
      if ((iVar11 + iRam00d49098 != 0 && iVar11 + iRam00d49094 != 0) && (iVar11 + iRam00d490a0 != 0)) {
        return 0;
      }
      uVar12 = 7;
      uVar2 = uRam00d4909c;
      goto LAB_00d48f30;
    }
    if (piVar3[0x11] != 4) {
      return 0;
    }
    uVar12 = 4;
  }
  uVar2 = 0;
LAB_00d48f30:
  iVar11 = findTool(uVar12, uVar2);
  if (iVar11 != -1) {
    return 0;
  }
  piVar3 = (decltype(piVar3))(uintptr_t)(*(int **)(uintptr_t)(__b_p1 + 0xb0));
  piVar14 = (int *)(uintptr_t)fld_0xb0_u32();
  if ((piVar3 != (int *)(uintptr_t)0x0) && (piVar14 != (int *)(uintptr_t)0x0)) {
    iVar11 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar3 + 0x48)))(piVar3,5));
    iVar4 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar14 + 0x48)))(piVar14,5));
    piVar3 = (int *)(uintptr_t)((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x1d0)))(this);
    if (iVar4 != 0) {
      if ((piVar3 != (int *)(uintptr_t)0x0) && (iVar10 = ((BackPackGrid*)(uintptr_t)(iVar4))->getItemID(), 0 < iVar10)) {
        iVar10 = ((BackPackGrid*)(uintptr_t)(iVar4))->getNum();
        pcVar13 = (decltype(pcVar13))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*piVar3 + 0x2c));
        uVar2 = ((BackPackGrid*)(uintptr_t)(iVar4))->getItemID();
        uVar5 = ((BackPackGrid*)(uintptr_t)(iVar4))->getNum();
        uVar6 = ((BackPackGrid*)(uintptr_t)(iVar4))->getDuration();
        uVar7 = ((BackPackGrid*)(uintptr_t)(iVar4))->getNumEnchant();
        uVar8 = ((BackPackGrid*)(uintptr_t)(iVar4))->getEnchants();
        iVar9 = (*pcVar13)(piVar3,uVar2,uVar5,uVar6,uVar7,uVar8,*(uint32_t *)(uintptr_t)(iVar4 + 0x28),
                           *(uint32_t *)(uintptr_t)(iVar4 + 0x34));
        if (iVar9 < iVar10) {
          ((BackPackGrid*)(uintptr_t)(iVar4))->setNum((int)(iVar10 - iVar9));
          throwItem(iVar4);
        }
      }
      stub_BackPackGrid_setItem(iVar4, iVar11, 0xffffffff);
    }
    iVar4 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0x6c)))());
    if (iVar4 == 0) {
      iVar4 = stub_ClientPlayer_getBackPack(__b_p1);
      if (iVar4 != 0) {
        stub_ClientPlayer_getBackPack(__b_p1);
        iVar4 = stub_BackPack_getShortcutStartIndex(stub_ClientPlayer_getBackPack(__b_p1));
        iVar10 = stub_ClientPlayer_getCurShortcut(__b_p1);
        uVar2 = stub_ClientPlayer_getBackPack(__b_p1);
        stub_BackPack_afterChangeGrid(uVar2, iVar4 + iVar10);
      }
      if (iVar11 != 0) {
        ((BackPackGrid*)(uintptr_t)(iVar11))->clear();
      }
    }
    stub_ClientPlayer_shortcutItemUsed(__b_p1, 0);
  }
  if (fld_0x70_u32() == 0) {
    return 1;
  }
  stub_LivingAttrib_applyEquips(piVar14, fld_0x70_u32(), 5);
  return 1;
}

// ---- carriedActor @ 00d490a4  (_ZN13ActorVillager12carriedActorEP12ClientPlayer)
int ActorVillager::carriedActor(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;

  if ((__b_p1 == 0) || (iVar1 = ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x11c)))(), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    ((FnPtr_t)(*(void **)(uintptr_t)(__fldd((uintptr_t)__b_p1, 0) + 0x2e4)))(__b_p1,this,0,0xffffffff,0);
    ClientMonster::ResetBTree();
  }
  return iVar1;
}

// ---- setHairColor @ 00d490e8  (_ZN13ActorVillager12setHairColorEji)
void ActorVillager::setHairColor(uint32_t v1, int n2) {
  int iVar1;
  int iVar2;
  int iVar3;
  uint8_t auStack_38 [4];
  uint8_t auStack_34 [4];
  int iStack_30;
  int iStack_2c;
  uint8_t auStack_28 [12];

  iVar3 = (uintptr_t)iRam00d491e4;
  if (fld_0x70_i32() != 0) {
    iVar2 = n2;
    if ((n2 < 1) && (iVar2 = fld_0x2cc_i32(), iVar2 < 1)) {
      iVar2 = 1;
    }
    stub_func_0x018722e4(&iStack_30, (uintptr_t)iRam00d491e8, auStack_28);
    stub_ActorBody_setHairColor(fld_0x70_u32(), iStack_30, v1, iVar2);
    fld_0x2d0_u32() = v1;
    iVar1 = iRam00d491ec;
    fld_0x2cc_i32() = iVar2;
    stub_func_0x00642448(auStack_28, iVar1 + 0xd49136, n2);
    stub_func_0x018722e4(&iStack_2c, auStack_28, auStack_38);
    ClientMonster::notifyVillagerChange(2, v1, (uintptr_t)(&iStack_2c));
    iVar3 = *(int *)(uintptr_t)(iVar3 + iRam00d491f0);
    if ((iStack_2c + -0xc != iVar3) &&
       (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_2c + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
      stub_func_0x01871148(iStack_2c + -0xc, auStack_34);
    }
    if ((iStack_30 + -0xc != iVar3) &&
       (iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_30 + -4),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
      stub_func_0x01871148(iStack_30 + -0xc, &iStack_2c);
    }
  }
}

// ---- dyeHair @ 00d491f4  (_ZN13ActorVillager7dyeHairEP12ClientPlayer)
uint32_t ActorVillager::dyeHair(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;
  short sVar3;
  int iVar4;
  uint32_t auStack_1c [2];

  iVar4 = fld_0x2f4_i16() + -2;
  if (__b_p1 == 0 || iVar4 - (fld_0x2f4_i16() + -3) != (uint)(iVar4 == 0)) {
    uVar2 = 0;
  }
  else {
    iVar4 = stub_ClientPlayer_getCurToolID(__b_p1);
    uVar2 = 0;
    if ((iVar4 == fld_0x2fc_i16()) &&
       (iVar1 = stub_DefManager_getItemDef(**(uint32_t **)(uintptr_t)((uintptr_t)iRam00d492b0), iVar4, 0),
       iVar1 != 0)) {
      if (*(int *)(uintptr_t)(iVar1 + 0x150) == iRam00d492b4) {
        uVar2 = stub_ScriptVM_game();
        stub_ScriptVM_callFunction(uVar2, (uintptr_t)iRam00d492bc, (uintptr_t)iRam00d492c0, iVar4 + iRam00d492b8, 0, auStack_1c);
        setHairColor(auStack_1c[0], fld_0x2cc_u32());
        iVar4 = fld_0xb0_i32();
        if (iVar4 != 0) {
          sVar3 = *(short *)(uintptr_t)(iVar4 + 0xc4) + 10;
          if (*(short *)(uintptr_t)(iVar4 + 0xb8) < sVar3) {
            *(short *)(uintptr_t)(iVar4 + 0xc4) = *(short *)(uintptr_t)(iVar4 + 0xb8);
          }
          else if (sVar3 < 0) {
            *(uint16_t *)(uintptr_t)(iVar4 + 0xc4) = 0;
          }
          else {
            *(short *)(uintptr_t)(iVar4 + 0xc4) = sVar3;
          }
        }
        stub_ClientPlayer_shortcutItemUsed(__b_p1, 0);
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}

// ---- setHairId @ 00d492c4  (_ZN13ActorVillager9setHairIdEi)
void ActorVillager::setHairId(int n1) {
  if (0 < n1) {
    setHairColor((uintptr_t)(this), fld_0x2d0_u32());
  }
}

// ---- cutHair @ 00d492d8  (_ZN13ActorVillager7cutHairEP12ClientPlayer)
uint32_t ActorVillager::cutHair(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int extraout_r1;
  int iVar2;
  short sVar3;

  if (fld_0x2f4_i16() == 3) {
    do {
      uVar1 = stub_func_0x0064252c();
      __idivmod(uVar1, 3);
    } while (extraout_r1 + 1 == fld_0x2cc_i32());
    setHairId((uintptr_t)(this));
    iVar2 = fld_0xb0_i32();
    if (iVar2 != 0) {
      sVar3 = *(short *)(uintptr_t)(iVar2 + 0xc4) + 10;
      if (*(short *)(uintptr_t)(iVar2 + 0xb8) < sVar3) {
        *(short *)(uintptr_t)(iVar2 + 0xc4) = *(short *)(uintptr_t)(iVar2 + 0xb8);
      }
      else if (sVar3 < 0) {
        *(uint16_t *)(uintptr_t)(iVar2 + 0xc4) = 0;
      }
      else {
        *(short *)(uintptr_t)(iVar2 + 0xc4) = sVar3;
      }
    }
    if (__b_p1 != 0) {
      stub_ClientPlayer_shortcutItemUsed(__b_p1, 0);
      return 1;
    }
  }
  return 0;
}

// ---- setRandHair @ 00d4934c  (_ZN13ActorVillager11setRandHairEi)
void ActorVillager::setRandHair(int n1) {
  uint32_t uVar1;
  int extraout_r1;

  if (fld_0x2cc_i32() == 0) {
    if (n1 == 0) {
      uVar1 = stub_func_0x0064252c();
      __idivmod(uVar1, 3);
      n1 = extraout_r1 + 1;
    }
    setHairId(n1);
  }
}

// ---- setFaceId @ 00d49374  (_ZN13ActorVillager9setFaceIdEi)
void ActorVillager::setFaceId(int n1) {
  int iVar1;
  uint8_t auStack_1c [4];
  uint8_t auStack_18 [4];
  int iStack_14;

  if ((0 < n1) && (fld_0x70_i32() != 0)) {
    fld_0x2d4_i32() = n1;
    stub_ActorBody_setFaceModel(fld_0x70_i32());
    stub_func_0x018722e4(&iStack_14, (uintptr_t)iRam00d493f0, auStack_1c);
    ClientMonster::notifyVillagerChange(3, n1, (uintptr_t)(&iStack_14));
    if ((iStack_14 + -0xc != *(int *)(uintptr_t)((uintptr_t)iRam00d493f4)) &&
       (iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_14 + -4),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
      stub_func_0x01871148(iStack_14 + -0xc, auStack_18);
    }
  }
}

// ---- getSubModeName @ 00d4950c  (_ZN13ActorVillager14getSubModeNameEiii)
uint32_t ActorVillager::getSubModeName(int n1, int n2, int n3) {
  static uint32_t __sret[16];
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uintptr_t pcVar5;
  uint8_t auStack_90 [4];
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int aiStack_80 [5];
  int iStack_6c;
  uint8_t auStack_68 [68];

  iVar3 = (uintptr_t)iRam00d49858;
  stub_func_0x0064240c(auStack_68, 0, 0x40);
  if (4 < n1) goto LAB_00d496a6;
  stub_func_0x018722e4(aiStack_80, (uintptr_t)iRam00d4985c, &iStack_8c);
  stub_func_0x018722e4(aiStack_80 + 1, (uintptr_t)iRam00d49860, &iStack_8c);
  stub_func_0x018722e4(aiStack_80 + 2, (uintptr_t)iRam00d49864, &iStack_8c);
  stub_func_0x018722e4(aiStack_80 + 3, (uintptr_t)iRam00d49868, &iStack_8c);
  stub_func_0x018722e4(aiStack_80 + 4, (uintptr_t)iRam00d4986c, &iStack_8c);
  iVar4 = *(int *)(uintptr_t)(iVar3 + iRam00d49870);
  iStack_6c = iVar4 + 0xc;
  stub_func_0x018722e4(&iStack_8c, (uintptr_t)iRam00d49874, auStack_90);
  stub_func_0x018722e4(&iStack_88, (uintptr_t)iRam00d49878, auStack_90);
  stub_func_0x018722e4(&iStack_84, (uintptr_t)iRam00d4987c, auStack_90);
  if (n2 == -1) {
    iVar2 = fld_0xbc_u32();
    iVar1 = (ClientMonster::getEquipItem(n1), 0);
    if (iVar1 == 0) {
      n3 = (int)(short)(uintptr_t)iVar2;
      if (n3 != 0) goto LAB_00d49786;
LAB_00d495d6:
      iVar1 = aiStack_80[0];
      iVar2 = iStack_8c;
      if (n1 != 0) goto LAB_00d496d8;
      pcVar5 = (uintptr_t)(*(FnPtr_t *)(uintptr_t)(iVar3 + iRam00d49880));
      if ((uintptr_t)(*(FnPtr_t *)(uintptr_t)(fld_0x0_u32() + 0x240)) == pcVar5) {
        if ((int *)(uintptr_t)fld_0x84_u32() != (int *)(uintptr_t)0x0) {
          iVar3 = *(int *)(uintptr_t)fld_0x84_u32();
          goto LAB_00d4960a;
        }
LAB_00d497ca:
        iVar3 = fld_0xb3_u32() + 3;
      }
      else {
        iVar3 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x240)))(this));
LAB_00d4960a:
        if (iVar3 != 0xc80) {
          if ((uintptr_t)(*(FnPtr_t *)(uintptr_t)(fld_0x0_u32() + 0x240)) == pcVar5) {
            if ((int *)(uintptr_t)fld_0x84_u32() == (int *)(uintptr_t)0x0) goto LAB_00d497ca;
            iVar3 = *(int *)(uintptr_t)fld_0x84_u32();
          }
          else {
            iVar3 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x240)))(this));
          }
          if (iVar3 != 3202u) goto LAB_00d497ca;
        }
        iVar3 = fld_0xb3_u32();
      }
      stub_func_0x00642448(auStack_68, (uintptr_t)iRam00d49884, iVar1, iVar2, iVar3);
    }
    else {
      iVar2 = stub_DefManager_getToolDef(**(uint32_t **)(uintptr_t)(iVar3 + iRam00d49888));
      if (iVar2 != 0) {
        n3 = *(int *)(uintptr_t)(iVar2 + 0x48);
      }
      if (n1 != 4) goto LAB_00d4974e;
LAB_00d496d8:
      iVar2 = iStack_8c;
      iVar1 = aiStack_80[n1];
      pcVar5 = (uintptr_t)(*(FnPtr_t *)(uintptr_t)(iVar3 + iRam00d49880));
      if ((uintptr_t)(*(FnPtr_t *)(uintptr_t)(fld_0x0_u32() + 0x240)) == pcVar5) {
        if ((int *)(uintptr_t)fld_0x84_u32() != (int *)(uintptr_t)0x0) {
          iVar3 = *(int *)(uintptr_t)fld_0x84_u32();
          goto LAB_00d49708;
        }
LAB_00d4990e:
        iVar3 = 2;
      }
      else {
        iVar3 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x240)))(this));
LAB_00d49708:
        if (iVar3 == iRam00d4988c) {
          iVar3 = 3;
        }
        else {
          if ((uintptr_t)(*(FnPtr_t *)(uintptr_t)(fld_0x0_u32() + 0x240)) == pcVar5) {
            if ((int *)(uintptr_t)fld_0x84_u32() == (int *)(uintptr_t)0x0) goto LAB_00d4990e;
            iVar3 = *(int *)(uintptr_t)fld_0x84_u32();
          }
          else {
            iVar3 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x240)))(this));
          }
          iVar3 = 2 - (uint)(iVar3 + iRam00d49890 == 0);
        }
      }
      stub_func_0x00642448(auStack_68, (uintptr_t)iRam00d49894, iVar1, iVar2, iVar3);
    }
  }
  else if (((uint)(n1 < 4) == (int)(uintptr_t)n1 >> 0x1f) || (n1 != 2)) {
    if (n2 != 1) goto LAB_00d495d6;
LAB_00d49786:
    if ((n1 & 0xfffffffb) != 0) goto LAB_00d496d8;
    stub_func_0x00642448(auStack_68, (uintptr_t)iRam00d4989c, aiStack_80[n1], iStack_88, n3);
  }
  else {
LAB_00d4974e:
    stub_func_0x00642448(auStack_68, (uintptr_t)iRam00d49898, aiStack_80[n1], iStack_84, n3);
  }
  if ((iStack_84 + -0xc != iVar4) && (iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_84 + -4),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
    stub_func_0x01871148(iStack_84 + -0xc, auStack_90);
  }
  if ((iStack_88 + -0xc != iVar4) && (iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_88 + -4),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
    stub_func_0x01871148(iStack_88 + -0xc, auStack_90);
  }
  if ((iStack_8c + -0xc != iVar4) && (iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_8c + -4),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
    stub_func_0x01871148(iStack_8c + -0xc, auStack_90);
  }
  iVar3 = iStack_6c + -0xc;
  if ((iVar3 != iVar4) && (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_6c + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
    stub_func_0x01871148(iVar3, auStack_90);
  }
  if ((aiStack_80[4] + -0xc != iVar4) &&
     (iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(aiStack_80[4] + -4),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
    stub_func_0x01871148(aiStack_80[4] + -0xc, auStack_90);
  }
  if ((aiStack_80[3] + -0xc != iVar4) &&
     (iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(aiStack_80[3] + -4),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
    stub_func_0x01871148(aiStack_80[3] + -0xc, auStack_90);
  }
  if ((aiStack_80[2] + -0xc != iVar4) &&
     (iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(aiStack_80[2] + -4),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
    stub_func_0x01871148(aiStack_80[2] + -0xc, auStack_90);
  }
  if ((aiStack_80[1] + -0xc != iVar4) &&
     (iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(aiStack_80[1] + -4),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
    stub_func_0x01871148(aiStack_80[1] + -0xc, auStack_90);
  }
  if ((aiStack_80[0] + -0xc != iVar4) &&
     (iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(aiStack_80[0] + -4),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
    stub_func_0x01871148(aiStack_80[0] + -0xc, auStack_90);
  }
LAB_00d496a6:
  stub_func_0x018722e4(__sret, auStack_68, aiStack_80);
  return (uint32_t)(uintptr_t)__sret;
}

// ---- updateBodyCloth @ 00d499b8  (_ZN13ActorVillager15updateBodyClothEv)
void ActorVillager::updateBodyCloth() {
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint8_t auStack_28 [4];
  int iStack_24;

  iVar2 = *(int *)(uintptr_t)((uintptr_t)iRam00d49a40);
  iVar3 = 0;
  do {
    getSubModeName((uintptr_t)(&iStack_24), (uintptr_t)(this), iVar3);
    ClientMonster::showSkin(iStack_24, 1);
    iVar4 = iStack_24 + -0xc;
    if ((iVar4 != iVar2) && (iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_24 + -4),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
      stub_func_0x01871148(iVar4, auStack_28);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 5);
}

// ---- notifyProfressCloth @ 00d49a44  (_ZN13ActorVillager19notifyProfressClothESsb)
void ActorVillager::notifyProfressCloth(uintptr_t o1, bool b2) {
  uintptr_t __b_o1 = (uintptr_t)o1;
  int iVar1;
  uint8_t auStack_18 [4];
  int iStack_14;

  stub_func_0x01871e10(&iStack_14);
  ClientMonster::notifyVillagerClothChange((uintptr_t)(&iStack_14), b2);
  if ((iStack_14 + -0xc != *(int *)(uintptr_t)((uintptr_t)iRam00d49aa4)) &&
     (iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_14 + -4),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
    stub_func_0x01871148(iStack_14 + -0xc, auStack_18);
  }
}

// ---- relieveProfession @ 00d49aac  (_ZN13ActorVillager17relieveProfessionEP12ClientPlayer)
uint32_t ActorVillager::relieveProfession(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int aiStack_2c [2];

  iVar3 = (uintptr_t)iRam00d49d9c;
  if ((((fld_0x2f0_i16() != 0) && (__b_p1 != 0)) &&
      (iVar1 = stub_ClientPlayer_getCurToolID(__b_p1), iVar1 == iRam00d49da0)) &&
     (iVar4 = fld_0x240_i32(), iVar1 = stub_ClientPlayer_getUin(__b_p1), iVar4 == iVar1)) {
    getSubModeName((uintptr_t)(&iStack_40), (uintptr_t)(this), 4);
    getSubModeName((uintptr_t)(&iStack_3c), (uintptr_t)(this), 0);
    if (fld_0xb0_i32() == 0) {
      piVar5 = (int *)(uintptr_t)0x0;
    }
    else {
      piVar5 = (int *)(uintptr_t)__dynamic_cast(fld_0xb0_i32(), *(uint32_t *)(uintptr_t)(iVar3 + iRam00d49da4), *(uint32_t *)(uintptr_t)(iVar3 + iRam00d49da8), 0);
      if (piVar5 != (int *)(uintptr_t)0x0) {
        stub_MobAttrib_dropBagsItems();
        ((FnPtr_t)(*(void **)(uintptr_t)(*piVar5 + 0x40)))(piVar5);
      }
    }
    if (((fld_0x2f0_i16() - 2U & 0xfffd) == 0) &&
       (iVar1 = fld_0xb0_i32(), iVar1 != 0)) {
      *(short *)(uintptr_t)(iVar1 + 0xce) = (short)(uintptr_t)uRam00d49db0;
      *(uint16_t *)(uintptr_t)(iVar1 + 0xd0) = 0;
      *(short *)(uintptr_t)(iVar1 + 0xcc) = (short)(uintptr_t)uRam00d49db4;
    }
    fld_0x2f0_u16() = 0;
    iVar1 = fld_0x70_i32();
    if (iVar1 == 0) {
      iVar1 = *(int *)(uintptr_t)(iVar3 + iRam00d49dac);
    }
    else {
      if (piVar5 != (int *)(uintptr_t)0x0) {
        stub_LivingAttrib_applyEquips(piVar5, iVar1, 6);
        iVar1 = fld_0x70_i32();
      }
      stub_ActorBody_showSkin(iVar1, iStack_40, 0);
      stub_func_0x01871e10(&iStack_38, &iStack_40);
      notifyProfressCloth((uintptr_t)(&iStack_38), 0);
      iVar1 = *(int *)(uintptr_t)(iVar3 + iRam00d49dac);
      if (iStack_38 + -0xc != iVar1) {
        stub_func_0x00d48834(iStack_38 + -0xc, aiStack_2c);
      }
      stub_ActorBody_showSkin(fld_0x70_u32(), iStack_3c, 0);
      stub_func_0x01871e10(&iStack_34, &iStack_3c);
      notifyProfressCloth((uintptr_t)(&iStack_34), 0);
      if (iStack_34 + -0xc != iVar1) {
        stub_func_0x00d48834(iStack_34 + -0xc, aiStack_2c);
      }
      getSubModeName((uintptr_t)(&iStack_38), (uintptr_t)(this), 4);
      getSubModeName((uintptr_t)(&iStack_34), (uintptr_t)(this), 0);
      stub_ActorBody_showSkin(fld_0x70_u32(), iStack_38, 1);
      stub_func_0x01871e10(&iStack_30, &iStack_38);
      notifyProfressCloth((uintptr_t)(&iStack_30), 1);
      if (iStack_30 + -0xc != iVar1) {
        stub_func_0x00d48834(iStack_30 + -0xc, aiStack_2c);
      }
      stub_ActorBody_showSkin(fld_0x70_u32(), iStack_34, 1);
      stub_func_0x01871e10(aiStack_2c, &iStack_34);
      notifyProfressCloth((uintptr_t)(aiStack_2c), 1);
      if (aiStack_2c[0] + -0xc != iVar1) {
        stub_func_0x00d48834(aiStack_2c[0] + -0xc, &iStack_30);
      }
      if (iStack_34 + -0xc != iVar1) {
        stub_func_0x00d48834(iStack_34 + -0xc, aiStack_2c);
      }
      if (iStack_38 + -0xc != iVar1) {
        stub_func_0x00d48834(iStack_38 + -0xc, aiStack_2c);
      }
    }
    stub_ClientPlayer_shortcutItemUsed(__b_p1, 0);
    iVar3 = **(int **)(uintptr_t)(iVar3 + iRam00d49db8);
    if (iVar3 != 0) {
      uVar2 = stub_ClientPlayer_getUin(__b_p1);
      ((WorldManager*)(uintptr_t)(iVar3))->redistributeVillagersByProfession((int)(uVar2),(int)((int)fld_0x2f0_i16()));
    }
    if (iStack_3c + -0xc != iVar1) {
      stub_func_0x00d48834(iStack_3c + -0xc, aiStack_2c);
    }
    if (iStack_40 + -0xc != iVar1) {
      stub_func_0x00d48834(iStack_40 + -0xc, aiStack_2c);
    }
  }
  return 0;
}

// ---- equipItem @ 00d49dbc  (_ZN13ActorVillager9equipItemEP12ClientPlayer)
uint8_t ActorVillager::equipItem(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint32_t uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint8_t auStack_34 [4];
  int iStack_30;
  int aiStack_2c [2];

  iVar8 = (uintptr_t)iRam00d49fcc;
  if ((0 < fld_0x240_i32()) && (__b_p1 != 0)) {
    uVar6 = **(uint32_t **)(uintptr_t)(iVar8 + iRam00d49fd0);
    uVar1 = stub_ClientPlayer_getCurToolID(__b_p1);
    iVar2 = stub_DefManager_getToolDef(uVar6, uVar1);
    if ((iVar2 != 0) && (*(int *)(uintptr_t)(iVar2 + 0x44) - 8U < 4)) {
      if ((fld_0x2f0_i16() - 2U & 0xfffd) == 0) {
        iVar9 = fld_0x240_i32();
        iVar4 = stub_ClientPlayer_getUin(__b_p1);
        if (iVar9 == iVar4) goto LAB_00d49e1c;
      }
      else if (*(int *)(uintptr_t)(iVar2 + 0x48) < 2) {
LAB_00d49e1c:
        piVar3 = (decltype(piVar3))(uintptr_t)(*(int **)(uintptr_t)(__b_p1 + 0xb0));
        piVar7 = __ptr<int *>(fld_0xb0_u32());
        if (piVar3 == (int *)(uintptr_t)0x0 || piVar7 == (int *)(uintptr_t)0x0) {
          return (uint8_t)(1);
        }
        iVar4 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar3 + 0x48)))(piVar3,5));
        iVar9 = *(int *)(uintptr_t)(iVar2 + 0x44) + -8;
        iVar2 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar7 + 0x48)))(piVar7,iVar9));
        if ((iVar2 != 0) && (iVar5 = stub_BackPackGrid_getItemID(), 0 < iVar5)) {
          throwItem(iVar2);
        }
        getSubModeName((uintptr_t)(&iStack_30), (uintptr_t)(this), iVar9);
        stub_ActorBody_showSkin(fld_0x70_u32(), iStack_30, 0, *(uint32_t *)(uintptr_t)(iVar8 + iRam00d49fd4));
        stub_func_0x01871e10(aiStack_2c, &iStack_30, aiStack_2c, *(uint32_t *)(uintptr_t)(iVar8 + iRam00d49fd4));
        notifyProfressCloth((uintptr_t)(aiStack_2c), 0);
        iVar8 = *(int *)(uintptr_t)(iVar8 + iRam00d49fd4);
        if ((aiStack_2c[0] + -0xc != iVar8) &&
           (iVar5 = __atomic_fetch_add((int32_t *)(uintptr_t)(aiStack_2c[0] + -4),-1,__ATOMIC_SEQ_CST), iVar5 < 1)) {
          stub_func_0x01871148(aiStack_2c[0] + -0xc, auStack_34);
        }
        if ((iVar4 != 0) && (iVar2 != 0)) {
          stub_BackPackGrid_setItem(iVar2, iVar4, 0xffffffff);
        }
        stub_LivingAttrib_applyEquips(piVar7, fld_0x70_u32(), iVar9);
        iVar2 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0x6c)))());
        if (iVar2 == 0) {
          if (iVar4 != 0) {
            ((BackPackGrid*)(uintptr_t)(iVar4))->clear();
          }
          iVar2 = stub_ClientPlayer_getBackPack(__b_p1);
          if (iVar2 != 0) {
            stub_ClientPlayer_getBackPack(__b_p1);
            iVar2 = stub_BackPack_getShortcutStartIndex(stub_ClientPlayer_getBackPack(__b_p1));
            iVar4 = stub_ClientPlayer_getCurShortcut(__b_p1);
            uVar1 = stub_ClientPlayer_getBackPack(__b_p1);
            stub_BackPack_afterChangeGrid(uVar1, iVar2 + iVar4);
          }
          stub_ClientPlayer_applyEquips(__b_p1, 5);
        }
        stub_ClientPlayer_shortcutItemUsed(__b_p1, 0);
        if (iStack_30 + -0xc == iVar8) {
          return (uint8_t)(1);
        }
        iVar8 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_30 + -4),-1,__ATOMIC_SEQ_CST);
        if (iVar8 < 1) {
          stub_func_0x01871148(iStack_30 + -0xc, aiStack_2c);
          return (uint8_t)(1);
        }
        return (uint8_t)(1);
      }
    }
  }
  return (uint8_t)(0);
}

// ---- generateKeepsakePackage @ 00d49fd8  (_ZN13ActorVillager23generateKeepsakePackageEb)
void ActorVillager::generateKeepsakePackage(bool b1) {
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  uintptr_t v4 = 0;
  uintptr_t v5 = 0;
  uintptr_t v6 = 0;
  uintptr_t v7 = 0;
  uintptr_t v8 = 0;
  uintptr_t v9 = 0;
  uintptr_t v10 = 0;
  uintptr_t v11 = 0;
  uintptr_t v12 = 0;
  uintptr_t v13 = 0;
  uintptr_t v14 = 0;
  uintptr_t v15 = 0;
  uintptr_t v16 = 0;
  uintptr_t v17 = 0;
  int iVar1;
  int iVar2;
  int iVar3;
  uint32_t *puVar4;
  int *piVar5;
  uint32_t uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint32_t uVar11;
  uint uVar12;
  int iVar13;
  FnPtr_t pcVar14;
  FnPtr_t pcVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  uint8_t uStack00000000;
  int aiStack_224 [128];

  iVar2 = iRam00d4a2dc;
  iVar13 = iRam00d4a2dc + 0x200;
  iVar16 = iRam00d4a2dc + 0x200;
  iVar8 = iRam00d4a2dc + 0x200;
  iVar1 = iRam00d4a2dc + 0x200;
  iVar10 = (uintptr_t)iRam00d4a2d8;
  iVar3 = ClientMonster::getTamedOwner();
  if (iVar3 != 0) {
    puVar4 = (uint32_t *)(uintptr_t)ClientActor::getPosition();
    piVar5 = (int *)(uintptr_t)(&v14 + iVar2);
    *(uint32_t *)(uintptr_t)(&v14 + iVar2) = *puVar4;
    uVar11 = puVar4[1];
    *(uint32_t *)(uintptr_t)(&v9 + iVar2) = 0;
    *(uint32_t *)(uintptr_t)(&v15 + iVar2) = uVar11;
    *(uint32_t *)(uintptr_t)(&v16 + iVar2) = puVar4[2];
    *(uint32_t *)(uintptr_t)(&v10 + iVar2) = 0;
    *(uint32_t *)(uintptr_t)(&v11 + iVar2) = 0;
    ClientActor::getFaceDir((uintptr_t)(&v9 + iVar2), (uintptr_t)(&v10 + iVar2), (uintptr_t)(&v11 + iVar2));
    uVar12 = *(uint *)(uintptr_t)(&v9 + iVar2);
    uVar17 = *(uint *)(uintptr_t)(&v11 + iVar2);
    iVar3 = (__asf(uVar12 & 0x7fffffff) >= __asf(uVar17 & 0x7fffffff));
    if (iVar3 == 0) {
      iVar3 = (__asf(uVar17) > __asf(0));
      if (iVar3 == 0) {
        *(int *)(uintptr_t)(&v16 + iVar2) = *(int *)(uintptr_t)(&v16 + iVar2) + -1;
      }
      else {
        *(int *)(uintptr_t)(&v16 + iVar2) = *(int *)(uintptr_t)(&v16 + iVar2) + 1;
      }
    }
    else {
      iVar3 = (__asf(uVar12) > __asf(0));
      if (iVar3 == 0) {
        *piVar5 = *piVar5 + -1;
      }
      else {
        *piVar5 = *piVar5 + 1;
      }
    }
    uVar11 = ClientActor::getActorMgr();
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2 + 0x204) = uRam00d4a2e0;
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar13) = 0;
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2 + 0x208) = 0;
    piVar5 = (int *)(uintptr_t)stub_ClientActorMgr_spawnMob(uVar11, piVar5, uRam00d4a2e4);
    if (piVar5 != (int *)(uintptr_t)0x0) {
      iVar13 = *(int *)(uintptr_t)fld_0x210_u32();
      if (iVar13 == 0xc80) {
        uVar11 = uRam00d4a454;
      }
      else if (iVar13 == 3201u) {
        uVar11 = uRam00d4a458;
      }
      else {
        uVar11 = 0;
        if (iVar13 == 3202u) {
          uVar11 = uRam00d4a45c;
        }
      }
      stub_ClientMob_addBagsItem(piVar5, uVar11, 1);
      stub_ClientMob_getDisplayName(&v12 + iVar2, this);
      *(uint8_t **)(uintptr_t)(&v6 + iVar2) = (uint8_t *)(uintptr_t)(&v13 + iVar2);
      stub_func_0x018722e4(&v13 + iVar2, (uintptr_t)iRam00d4a2f0);
      iVar13 = ClientMonster::getTamedOwner();
      if (iVar13 != 0) {
        ClientMonster::getTamedOwner();
        uVar11 = stub_ClientPlayer_getNickname();
        uVar6 = stub_func_0x00642430();
        stub_func_0x0187157c(*(uint32_t *)(uintptr_t)(&v6 + iVar2), uVar11, uVar6);
        stub_ClientMob_setTamedOwnerUin(piVar5, fld_0x240_u32());
      }
      iVar13 = fld_0x2f0_u32();
      iVar3 = fld_0xb0_u32();
      if (iVar3 == 0) {
        *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2 + 0x218) = 0;
      }
      else {
        *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2 + 0x218) = (int)*(short *)(uintptr_t)(iVar3 + 0xc2);
      }
      if (**(int **)(uintptr_t)(iVar10 + iRam00d4a2f4) == 0) {
        iVar18 = 0;
      }
      else {
        iVar18 = __idiv(*(int *)(uintptr_t)(**(int **)(uintptr_t)(iVar10 + iRam00d4a2f4) + 0x134) - fld_0x2f8_u32(), uRam00d4a2f8);
        iVar18 = iVar18 + 1;
      }
      if (b1 == 0) {
        iVar9 = fld_0x1d0_u32();
        if (iVar3 == 0) {
          uVar11 = 0;
        }
        else {
          iVar9 = stub_ActorAttrib_getImmuneTypeByAttackType(iVar3);
          uVar11 = 0;
        }
      }
      else {
        iVar9 = fld_0x1d0_u32();
        if (iVar3 == 0) {
          uVar11 = 1;
        }
        else if (*(short *)(uintptr_t)(iVar3 + 0xba) < *(short *)(uintptr_t)(iVar3 + 0xc0)) {
          uVar11 = 1;
          iVar9 = 1;
        }
        else {
          uVar11 = 1;
          iVar9 = 2;
        }
      }
      *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar16) = (int)(short)(uintptr_t)iVar13;
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2 + 0x20c) = uVar11;
      *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2 + 0x208) = iVar18;
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2 + 0x204) =
           *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2 + 0x218);
      uVar6 = *(uint32_t *)(uintptr_t)(&v13 + iVar2);
      uVar11 = *(uint32_t *)(uintptr_t)(&v12 + iVar2);
      *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2 + 0x210) = iVar9;
      stub_func_0x00642448(&v17 + iVar2, (uintptr_t)iRam00d4a2fc, uVar11, uVar6);
      iVar13 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar5 + 0x1d0)))(piVar5));
      if (iVar13 != 0) {
        piVar7 = (int *)(uintptr_t)((FnPtr_t)(*(void **)(uintptr_t)(*piVar5 + 0x1d0)))(piVar5);
        iVar13 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar7 + 8)))(piVar7,0));
        if (iVar13 != 0) {
          piVar7 = (int *)(uintptr_t)((FnPtr_t)(*(void **)(uintptr_t)(*piVar5 + 0x1d0)))(piVar5);
          uVar11 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar7 + 8)))(piVar7,0));
          stub_BackPackGrid_setUserdataStr(uVar11, &v17 + iVar2);
        }
      }
      if ((b1 != 0) && (iVar13 = ((FnPtr_t)(*(void **)(uintptr_t)(*piVar5 + 0x1d0)))(piVar5), iVar13 != 0)) {
        stub_ClientMob_addBagsItem(piVar5, uRam00d4a450, 1);
        piVar7 = (int *)(uintptr_t)((FnPtr_t)(*(void **)(uintptr_t)(*piVar5 + 0x1d0)))(piVar5);
        iVar13 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar7 + 8)))(piVar7,1));
        if (iVar13 != 0) {
          *(int *)(uintptr_t)(iVar13 + 0x28) = iVar9;
          stub_BackPackGrid_setUserdataStr(iVar13, *(uint32_t *)(uintptr_t)(&v12 + iVar2));
        }
      }
      piVar7 = (int *)(uintptr_t)fld_0xb0_u32();
      iVar13 = piVar5[0x2c];
      *(int *)(uintptr_t)(&v5 + iVar2) = iVar13;
      if (((iVar13 != 0) && (iVar13 = ((MobAttrib*)(uintptr_t)(iVar13))->getBags(), iVar13 != 0)) &&
         (piVar7 != (int *)(uintptr_t)0x0)) {
        iVar13 = ((MobAttrib*)(uintptr_t)(piVar7))->getBags();
        iVar16 = 0;
        if (iVar13 != 0) {
          while(true) {
            piVar5 = (int *)(uintptr_t)((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x1d0)))(this);
            pcVar14 = (decltype(pcVar14))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*piVar5 + 0x28));
            pcVar15 = (decltype(pcVar15))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(iVar10 + iRam00d4a300));
            *(FnPtr_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2 + 0x218) = pcVar15;
            if (pcVar14 == pcVar15) {
              iVar13 = (((piVar5[4] - piVar5[3] )>> 2)) * -0x11111111;
            }
            else {
              iVar13 = (*pcVar14)();
            }
            if (iVar13 <= iVar16) break;
            piVar5 = (int *)(uintptr_t)((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x1d0)))(this);
            iVar13 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar5 + 8)))(piVar5,iVar16));
            if ((iVar13 != 0) && (iVar3 = stub_BackPackGrid_getItemID(), 0 < iVar3)) {
              uVar11 = ((BackPackGrid*)(uintptr_t)(iVar13))->getNum();
              *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2 + 0x218) = uVar11;
              piVar5 = (int *)(uintptr_t)((MobAttrib*)(uintptr_t)(*(uint32_t *)(uintptr_t)(&v5 + iVar2)))->getBags();
              *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2 + 0x21c) = *(uint32_t *)(uintptr_t)(*piVar5 + 0x2c);
              uVar11 = ((BackPackGrid*)(uintptr_t)(iVar13))->getDuration();
              *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2 + 0x220) = uVar11;
              uVar11 = ((BackPackGrid*)(uintptr_t)(iVar13))->getNumEnchant();
              *(uint32_t *)(uintptr_t)(&v4 + iVar2) = uVar11;
              uVar11 = ((BackPackGrid*)(uintptr_t)(iVar13))->getEnchants();
              uVar6 = *(uint32_t *)(uintptr_t)(&v4 + iVar2);
              *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2 + 0x204) = uVar11;
              uVar11 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2 + 0x218);
              *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar8) = uVar6;
              *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2 + 0x208) = *(uint32_t *)(uintptr_t)(iVar13 + 0x28);
              *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2 + 0x20c) = *(uint32_t *)(uintptr_t)(iVar13 + 0x34);
              ((FnPtr_t)(*(void **)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2 + 0x21c)))
                        (piVar5,iVar3,uVar11,*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2 + 0x220));
            }
            iVar16 = iVar16 + 1;
          }
        }
        iVar13 = 0;
        do {
          iVar16 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar7 + 0x48)))(piVar7,iVar13));
          if (((iVar16 != 0) && (iVar8 = stub_BackPackGrid_getItemID(), 0 < iVar8)) &&
             (iVar8 + iRam00d4a44c != 0)) {
            uVar11 = ((BackPackGrid*)(uintptr_t)(iVar16))->getNum();
            piVar5 = (int *)(uintptr_t)((MobAttrib*)(uintptr_t)(*(uint32_t *)(uintptr_t)(&v5 + iVar2)))->getBags();
            pcVar15 = (decltype(pcVar15))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*piVar5 + 0x2c));
            uVar6 = ((BackPackGrid*)(uintptr_t)(iVar16))->getDuration();
            *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2 + 0x218) = uVar6;
            uVar6 = ((BackPackGrid*)(uintptr_t)(iVar16))->getNumEnchant();
            *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2 + 0x21c) = uVar6;
            uVar6 = ((BackPackGrid*)(uintptr_t)(iVar16))->getEnchants();
            *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2 + 0x204) = uVar6;
            *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar1) =
                 *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2 + 0x21c);
            *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2 + 0x208) = *(uint32_t *)(uintptr_t)(iVar16 + 0x28);
            *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2 + 0x20c) = *(uint32_t *)(uintptr_t)(iVar16 + 0x34);
            (*pcVar15)(piVar5,iVar8,uVar11,*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2 + 0x218));
          }
          iVar13 = iVar13 + 1;
        } while (iVar13 != 6);
      }
      iVar16 = *(int *)(uintptr_t)(&v13 + iVar2) + -0xc;
      iVar13 = *(int *)(uintptr_t)(iVar10 + iRam00d4a304);
      if ((iVar16 != iVar13) &&
         (iVar8 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(uintptr_t)(&v13 + iVar2) + -4),-1,__ATOMIC_SEQ_CST), iVar8 < 1)) {
        stub_func_0x01871148(iVar16, &v8 + iVar2);
      }
      iVar16 = *(int *)(uintptr_t)(&v12 + iVar2) + -0xc;
      if ((iVar16 != iVar13) &&
         (iVar13 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(uintptr_t)(&v12 + iVar2) + -4),-1,__ATOMIC_SEQ_CST), iVar13 < 1)) {
        stub_func_0x01871148(iVar16, *(uint32_t *)(uintptr_t)(&v6 + iVar2));
      }
    }
  }
}

// ---- checkDefection @ 00d4a464  (_ZN13ActorVillager14checkDefectionEv)
void ActorVillager::checkDefection() {
  if (*(char *)(uintptr_t)(((uintptr_t)this) + iRam00d4a480) != '\0') {
    ClientActor::setNeedClear(0);
    generateKeepsakePackage(1);
  }
}

// ---- sitInChair @ 00d4a484  (_ZN13ActorVillager10sitInChairE6WCoord)
void ActorVillager::sitInChair(uintptr_t v1) {
  uintptr_t __b_v1 = (uintptr_t)v1;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;
  uint uVar2;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  uint32_t auStack_28 [4];

  if (fld_0xa8_i32() != 0) {
    *(uint32_t *)(uintptr_t)(fld_0xa8_i32() + 0x2c) = 0;
    iStack_34 = __b_v1;
    iStack_30 = v2;
    iStack_2c = v3;
    if ((fld_0x90_i32() == 0) ||
       (iVar1 = ((World*)(uintptr_t)(fld_0x90_i32()))->blockExists((uintptr_t)(&iStack_34)), iVar1 == 0)) {
      ((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0xa8_u32()) + 0x20)))
                (__ptr<int *>(fld_0xa8_u32()),iStack_34 * 100 + 0x32,iStack_30 * 100 + 0x32,
                 iStack_2c * 100 + 0x32);
      *(uint32_t *)(uintptr_t)(fld_0xa8_i32() + 0xc) = 0;
      *(uint32_t *)(uintptr_t)(fld_0xa8_i32() + 0x18) = 0;
    }
    else {
      uVar2 = ((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0x40)))(__ptr<int *>(fld_0x90_u32()),&iStack_34)
      ;
      stub_BlockBed_setBedOccupied(fld_0x90_u32(), &iStack_34, 1);
      ((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0xa8_u32()) + 0x20)))
                (__ptr<int *>(fld_0xa8_u32()),iStack_34 * 100 + 0x32,iStack_30 * 100 + 0x3c,
                 iStack_2c * 100 + 0x32);
      auStack_28[0] = *(uint32_t *)(uintptr_t)((uintptr_t)iRam00d4a57c);
      auStack_28[1] = *(uint32_t *)(uintptr_t)((uintptr_t)iRam00d4a57c);
      auStack_28[2] = *(uint32_t *)(uintptr_t)((uintptr_t)iRam00d4a57c);
      auStack_28[3] = *(uint32_t *)(uintptr_t)((uintptr_t)iRam00d4a57c);
      *(uint32_t *)(uintptr_t)(fld_0xa8_i32() + 0xc) = auStack_28[uVar2 & 3];
      *(uint32_t *)(uintptr_t)(fld_0xa8_i32() + 0x10) = 0;
    }
    fld_0x98_u32() = fld_0x98_u32() | 0x200;
    iVar1 = fld_0xa8_i32();
    *(uint32_t *)(uintptr_t)(iVar1 + 0x7c) = 0;
    *(uint32_t *)(uintptr_t)(iVar1 + 0x80) = 0;
    *(uint32_t *)(uintptr_t)(iVar1 + 0x84) = 0;
    if (fld_0x70_i32() != 0) {
      stub_ActorBody_resetPos();
    }
  }
}

// ---- sitInBackround @ 00d4a580  (_ZN13ActorVillager14sitInBackroundEv)
void ActorVillager::sitInBackround() {
  uint32_t *puVar1;
  int iVar2;

  if (fld_0xa8_i32() != 0) {
    *(uint32_t *)(uintptr_t)(fld_0xa8_i32() + 0x2c) = 0;
    puVar1 = (uint32_t *)(uintptr_t)ClientActor::getPosition();
    ((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0xa8_u32()) + 0x20)))
              (__ptr<int *>(fld_0xa8_u32()),*puVar1,puVar1[1],puVar1[2]);
    *(uint32_t *)(uintptr_t)(fld_0xa8_i32() + 0xc) = 0;
    *(uint32_t *)(uintptr_t)(fld_0xa8_i32() + 0x18) = 0;
    fld_0x98_u32() = fld_0x98_u32() | 0x200;
    iVar2 = fld_0xa8_i32();
    *(uint32_t *)(uintptr_t)(iVar2 + 0x7c) = 0;
    *(uint32_t *)(uintptr_t)(iVar2 + 0x80) = 0;
    *(uint32_t *)(uintptr_t)(iVar2 + 0x84) = 0;
    if (fld_0x70_i32() != 0) {
      stub_ActorBody_resetPos();
    }
  }
}

// ---- standUp @ 00d4a5d4  (_ZN13ActorVillager7standUpEv)
void ActorVillager::standUp() {
  int *piVar1;
  int iVar2;
  uint32_t uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint32_t uVar7;
  int iVar8;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;

  iVar8 = (uintptr_t)iRam00d4a788;
  if (fld_0xa8_i32() != 0) {
    ClientMonster::updateBound();
    *(uint32_t *)(uintptr_t)(fld_0xa8_i32() + 0x2c) = 0;
    piVar1 = (int *)(uintptr_t)ClientActor::getPosition();
    iVar6 = *piVar1;
    iVar2 = __idiv(iVar6, 100);
    iVar4 = piVar1[1];
    iVar2 = iVar2 + (((iVar6 + iVar2 * -100 )>> 0x1f));
    iVar6 = __idiv(iVar4, 100);
    iVar5 = piVar1[2];
    iVar6 = iVar6 + (((iVar6 * -100 + iVar4 )>> 0x1f));
    iStack_3c = __idiv(iVar5, 100);
    iStack_3c = iStack_3c + (((iStack_3c * -100 + iVar5 )>> 0x1f));
    piVar1 = __ptr<int *>(fld_0x90_u32());
    if (piVar1 != (int *)(uintptr_t)0x0) {
      uVar7 = **(uint32_t **)(uintptr_t)(iVar8 + iRam00d4a78c);
      iStack_44 = iVar2;
      iStack_40 = iVar6;
      iStack_38 = iVar2;
      iStack_34 = iVar6;
      iStack_30 = iStack_3c;
      uVar3 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar1 + 0x3c)))(piVar1,&iStack_44));
      iVar2 = stub_BlockMaterialMgr_getMaterial(uVar7, uVar3);
      if ((iVar2 == 0) ||
         (iVar2 = __dynamic_cast(iVar2, *(uint32_t *)(uintptr_t)(iVar8 + iRam00d4a790), *(uint32_t *)(uintptr_t)(iVar8 + iRam00d4a794), 0, *(uint32_t *)(uintptr_t)(iVar8 + iRam00d4a790), *(uint32_t *)(uintptr_t)(iVar8 + iRam00d4a794)), iVar2 == 0)) {
        iVar8 = *(int *)(uintptr_t)(iVar8 + iRam00d4a798);
        iStack_38 = iStack_44 + *(int *)(uintptr_t)(iVar8 + 0x3c);
        iStack_34 = iStack_40 + *(int *)(uintptr_t)(iVar8 + 0x40);
        iStack_30 = iStack_3c + *(int *)(uintptr_t)(iVar8 + 0x44);
        piVar1 = __ptr<int *>(fld_0xa8_u32());
        iStack_28 = iStack_34 * 100;
        iStack_2c = iStack_38 * 100 + 0x32;
        iStack_24 = iStack_30 * 100 + 0x32;
        ((FnPtr_t)(*(void **)(uintptr_t)(*piVar1 + 0x14)))(piVar1,&iStack_2c,piVar1[3],piVar1[4]);
      }
      else {
        stub_BlockBed_setBedOccupied(fld_0x90_u32(), &iStack_44, 0);
        iVar2 = stub_BlockBed_getNearestEmptyChunkCoordinates(&iStack_38, fld_0x90_u32(), &iStack_44, 0);
        if (iVar2 == 0) {
          iVar8 = *(int *)(uintptr_t)(iVar8 + iRam00d4a798);
          iStack_38 = iStack_44 + *(int *)(uintptr_t)(iVar8 + 0x3c);
          iStack_34 = iStack_40 + *(int *)(uintptr_t)(iVar8 + 0x40);
          iStack_30 = iStack_3c + *(int *)(uintptr_t)(iVar8 + 0x44);
        }
        piVar1 = __ptr<int *>(fld_0xa8_u32());
        iStack_2c = iStack_38 * 100 + 0x32;
        iStack_28 = iStack_34 * 100;
        iStack_24 = iStack_30 * 100 + 0x32;
        ((FnPtr_t)(*(void **)(uintptr_t)(*piVar1 + 0x14)))(piVar1,&iStack_2c,piVar1[3],piVar1[4]);
      }
    }
  }
}

// ---- setDemand @ 00d4a79c  (_ZN13ActorVillager9setDemandEs)
void ActorVillager::setDemand(short h1) {
  short sVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  uint8_t auStack_24 [4];
  int iStack_20;
  int iStack_1c;

  iVar3 = iRam00d4a880;
  sVar1 = fld_0x2f4_i16();
  fld_0x2f4_i16() = h1;
  if ((uint16_t)(h1 - 2U) < 2) {
    uVar4 = 0;
  }
  else {
    if (1 < (int)(uintptr_t)sVar1 - 2U) {
    }
    uVar4 = 1;
  }
  getSubModeName((uintptr_t)(&iStack_20), (uintptr_t)(this), 0);
  if (fld_0x70_i32() != 0) {
    stub_ActorBody_showSkin(fld_0x70_i32(), iStack_20, uVar4);
  }
  stub_func_0x01871e10(&iStack_1c, &iStack_20);
  notifyProfressCloth((uintptr_t)(&iStack_1c), uVar4);
  iVar3 = *(int *)(uintptr_t)(iVar3 + 0xd4a7b4 + iRam00d4a884);
  if ((iStack_1c + -0xc != iVar3) && (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_1c + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
    stub_func_0x01871148(iStack_1c + -0xc, auStack_24);
  }
  if ((iStack_20 + -0xc != iVar3) && (iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_20 + -4),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
    stub_func_0x01871148(iStack_20 + -0xc, &iStack_1c);
  }
}

// ---- giveGift @ 00d4a888  (_ZN13ActorVillager8giveGiftEP12ClientPlayer)
uint32_t ActorVillager::giveGift(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  uint32_t uVar7;
  uint32_t uVar8;
  uint uVar9;
  FnPtr_t pcVar10;

  if ((((__b_p1 == 0) || ((short)fld_0x2f4_u32() != 1)) ||
      (iVar4 = fld_0x2fc_u32(), iVar2 = stub_ClientPlayer_getCurToolID(__b_p1), (short)(uintptr_t)iVar4 != iVar2))
     || (piVar3 = *(int **)(uintptr_t)(__b_p1 + 0xb0), piVar3 == (int *)(uintptr_t)0x0)) {
    uVar1 = 0;
  }
  else {
    iVar4 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar3 + 0x48)))(piVar3,5));
    piVar3 = (int *)(uintptr_t)((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x1d0)))(this);
    if ((((iVar4 == 0) != 1) && (piVar3 != (int *)(uintptr_t)0x0)) &&
       (iVar2 = ((BackPackGrid*)(uintptr_t)(iVar4))->getItemID(), 0 < iVar2)) {
      pcVar10 = (decltype(pcVar10))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*piVar3 + 0x2c));
      uVar1 = ((BackPackGrid*)(uintptr_t)(iVar4))->getItemID();
      uVar5 = ((BackPackGrid*)(uintptr_t)(iVar4))->getNum();
      uVar6 = ((BackPackGrid*)(uintptr_t)(iVar4))->getDuration();
      uVar7 = ((BackPackGrid*)(uintptr_t)(iVar4))->getNumEnchant();
      uVar8 = ((BackPackGrid*)(uintptr_t)(iVar4))->getEnchants();
      (*pcVar10)(piVar3,uVar1,uVar5,uVar6,uVar7,uVar8,*(uint32_t *)(uintptr_t)(iVar4 + 0x28),
                 *(uint32_t *)(uintptr_t)(iVar4 + 0x34));
    }
    uVar9 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0x6c)))());
    if (uVar9 < 1 - (iVar4 == 0)) {
      ((BackPackGrid*)(uintptr_t)(iVar4))->clear();
    }
    stub_ClientPlayer_shortcutItemUsed(__b_p1, 0);
    fld_0x2fc_u16() = 0;
    setDemand(0);
    uVar1 = 1;
  }
  return uVar1;
}

// ---- userNameBrand @ 00d4a978  (_ZN13ActorVillager13userNameBrandEi)
uint ActorVillager::userNameBrand(int n1) {
  uint32_t uVar1;
  int iVar2;
  uint uVar3;
  uint32_t uVar4;
  uint32_t uVar5;

  iVar2 = fld_0x240_i32();
  uVar3 =(( (uint)((iVar2 >> 0x1f) - iVar2) )>> 0x1f) & (uint)(iVar2 == n1);
  if (uVar3 != 0) {
    uVar4 = fld_0xe0_u32();
    uVar5 = fld_0xe4_u32();
    uVar1 = stub_ScriptVM_game();
    __aeabi_l2d(uVar4, uVar5);
    stub_ScriptVM_callFunction(uVar1, (uintptr_t)iRam00d4a9c4, (uintptr_t)iRam00d4a9c0);
  }
  return uVar3;
}

// ---- setCoolingTime @ 00d4a9c8  (_ZN13ActorVillager14setCoolingTimeEii)
void ActorVillager::setCoolingTime(int n1, int n2) {
  if (n1 < 100) {
    *(uint32_t *)(uintptr_t)((n1 + 0xc0) * 4 + ((uintptr_t)this)) = n2;
  }
}

// ---- getCoolingTime @ 00d4a9d4  (_ZN13ActorVillager14getCoolingTimeEi)
uint32_t ActorVillager::getCoolingTime(int n1) {
  uint32_t uVar1;

  uVar1 = 0;
  if (n1 < 100) {
    uVar1 = *(uint32_t *)(uintptr_t)((n1 + 0xc0) * 4 + ((uintptr_t)this));
  }
  return uVar1;
}

// ---- checkExtremisForBed @ 00d4a9e4  (_ZN13ActorVillager19checkExtremisForBedEb)
void ActorVillager::checkExtremisForBed(bool b1) {
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint32_t uStack_2c;
  uint32_t uStack_28;
  uint32_t uStack_24;

  piVar3 = __ptr<int *>(fld_0x90_u32());
  iVar5 = (uintptr_t)iRam00d4aaf0;
  if (piVar3 == (int *)(uintptr_t)0x0) {
  }
  piVar3 = (int *)(uintptr_t)((FnPtr_t)(*(void **)(uintptr_t)(*piVar3 + 0xa4)))(piVar3);
  uStack_2c = fld_0x2d8_u32();
  uStack_28 = fld_0x2dc_u32();
  uStack_24 = fld_0x2e0_u32();
  iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar3 + 0x14)))(piVar3,&uStack_2c));
  if ((iVar1 == 0) ||
     (iVar1 = __dynamic_cast(iVar1, *(uint32_t *)(uintptr_t)(iVar5 + iRam00d4aaf4), *(uint32_t *)(uintptr_t)(iVar5 + iRam00d4aaf8), 0), iVar1 == 0)) {
    iVar2 = fld_0xe0_i32();
    iVar4 = fld_0xe4_i32();
  }
  else {
    piVar3 = (int *)(uintptr_t)(((uintptr_t)this) + 0xe0);
    iVar2 = *piVar3;
    iVar4 = fld_0xe4_i32();
    if ((*(int *)(uintptr_t)(iVar1 + 0x50) == iVar2) && (*(int *)(uintptr_t)(iVar1 + 0x54) == iVar4)) {
      if (b1 != 0) {
        stub_WorldBed_setBedStatus(iVar1, 1);
        iVar2 = *piVar3;
        iVar4 = fld_0xe4_i32();
        goto LAB_00d4aaaa;
      }
      stub_WorldBed_setBedStatus(iVar1, 4);
      iVar2 = *piVar3;
      iVar4 = fld_0xe4_i32();
      goto LAB_00d4aa5e;
    }
  }
  if (b1 != 0) {
LAB_00d4aaaa:
    ((WorldManager*)(uintptr_t)(**(uint32_t **)(uintptr_t)(iVar5 + iRam00d4aafc)))->changeVillageBedRelationship((int)(fld_0x240_u32()),(int64_t)(iVar2),(uintptr_t)(iVar4),(char)(fld_0x2d8_u32()),(uintptr_t)(fld_0x2dc_u32()),(uintptr_t)(fld_0x2e0_u32()),(uintptr_t)(1));
  }
LAB_00d4aa5e:
  uStack_2c = fld_0x2d8_u32();
  uStack_28 = fld_0x2dc_u32();
  uStack_24 = fld_0x2e0_u32();
  ((WorldManager*)(uintptr_t)(**(uint32_t **)(uintptr_t)(iVar5 + iRam00d4aafc)))->changeVillageBedRelationship((int)(fld_0x240_u32()),(int64_t)(iVar2),(uintptr_t)(iVar4),(char)(uStack_2c),(uintptr_t)(uStack_28),(uintptr_t)(uStack_24),(uintptr_t)(4));
}

// ---- addHuggerByType @ 00d4ab00  (_ZN13ActorVillager15addHuggerByTypeEPKci)
void ActorVillager::addHuggerByType(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int iVar2;
  int iStack_14;

  iStack_14 = 0;
  iVar2 = fld_0xb0_i32();
  if (iVar2 != 0) {
    uVar1 = stub_ScriptVM_game();
    stub_ScriptVM_callFunction(uVar1, (uintptr_t)iRam00d4ab40, (uintptr_t)iRam00d4ab44, __b_p1, &iStack_14);
    ((VillagerAttrib*)(uintptr_t)(iVar2))->addHugger((short)(n2 * iStack_14 * 0x10000 >> 0x10));
  }
}

// ---- checkIsReachWakeUpTime @ 00d4ab48  (_ZN13ActorVillager22checkIsReachWakeUpTimeEv)
void ActorVillager::checkIsReachWakeUpTime() {
  uint32_t uVar1;
  int iVar2;
  uint32_t uVar3;
  uint uVar4;
  short sVar5;
  int iVar6;

  if (((*(char *)(uintptr_t)((int)((uintptr_t)this) + iRam00d4ac24) != '\0') && (iVar6 = fld_0xb0_u32(), iVar6 != 0)) &&
     (fld_0x90_u32() != 0)) {
    sVar5 = *(short *)(uintptr_t)(iVar6 + 0xcc);
    ((World*)(uintptr_t)(fld_0x90_u32()))->getTimeInDay();
    uVar1 = __aeabi_i2f();
    uVar1 = __fb(__asf(uVar1) * __asf(uRam00d4ac28));
    uVar1 = __fb(__asf(uVar1) / __asf(uRam00d4ac2c));
    uVar1 = __fb(__asf(uVar1) + __asf(uRam00d4ac30));
    iVar2 = (__asf(uVar1) >= __asf(uRam00d4ac28));
    if (iVar2 != 0) {
      uVar1 = __fb(__asf(uVar1) - __asf(uRam00d4ac28));
    }
    uVar3 = __fb((float)(int32_t)__w32((int)(uintptr_t)sVar5));
    uVar3 = __fb(__asf(uVar3) * __asf(uRam00d4ac28));
    uVar3 = __fb(__asf(uVar3) / __asf(uRam00d4ac2c));
    iVar2 = (__asf(uVar3) <= __asf(uVar1));
    if (iVar2 == 0) {
      *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00d4ac24) = 1;
    }
    else {
      if ((uintptr_t)(*(FnPtr_t *)(uintptr_t)(fld_0x0_u32() + 0x10)) == (uintptr_t)(*(FnPtr_t *)(uintptr_t)((uintptr_t)iRam00d4ac34))) {
        uVar4 = (fld_0x98_u32() & 0x1ffU) >> 8;
      }
      else {
        uVar4 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x10)))(this));
      }
      if (uVar4 == 0) {
        sVar5 = *(short *)(uintptr_t)(iVar6 + 0xba) + 1;
        if (4 < sVar5) {
          sVar5 = 4;
        }
        *(short *)(uintptr_t)(iVar6 + 0xba) = sVar5;
      }
      iVar2 = (__asf(*(uint32_t *)(uintptr_t)(iVar6 + 0xa4)) <= __asf(uRam00d4ac38));
      if (iVar2 != 0) {
        sVar5 = *(short *)(uintptr_t)(iVar6 + 0xc0) + 1;
        if (4 < sVar5) {
          sVar5 = 4;
        }
        *(short *)(uintptr_t)(iVar6 + 0xc0) = sVar5;
      }
      *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00d4ac24) = 0;
    }
  }
}

// ---- checkMoveDist @ 00d4ac3c  (_ZN13ActorVillager13checkMoveDistEv)
void ActorVillager::checkMoveDist() {
  int iVar1;
  int *piVar2;
  uint32_t *puVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  uint32_t uVar7;

  iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 8)))());
  if (iVar1 == 0) {
    iVar1 = *(int *)(uintptr_t)(((uintptr_t)this) + iRam00d4ad84) + -1;
    if (iVar1 < 1) {
      *(uint32_t *)(uintptr_t)(((uintptr_t)this) + iRam00d4ad84) = 0x14;
      if ((-1 < *(int *)(uintptr_t)(((uintptr_t)this) + iRam00d4ad88)) &&
         (((piVar2 = (int *)(uintptr_t)ClientActor::getPosition(), *piVar2 != fld_0x498_i32()
           || (piVar2[1] != fld_0x49c_i32())) || (piVar2[2] != fld_0x4a0_i32()))
         )) {
        puVar3 = (uint32_t *)(uintptr_t)ClientActor::getPosition();
        uVar4 = __fb((float)(int32_t)__w32(*puVar3));
        uVar5 = __fb((float)(int32_t)__w32(fld_0x498_u32()));
        uVar4 = __fb(__asf(uVar4) - __asf(uVar5));
        uVar5 = __fb((float)(int32_t)__w32(puVar3[1]));
        uVar6 = __fb((float)(int32_t)__w32(fld_0x49c_u32()));
        uVar5 = __fb(__asf(uVar5) - __asf(uVar6));
        uVar6 = __fb((float)(int32_t)__w32(puVar3[2]));
        uVar7 = __fb((float)(int32_t)__w32(fld_0x4a0_u32()));
        uVar6 = __fb(__asf(uVar6) - __asf(uVar7));
        uVar4 = __fb(__asf(uVar4) * __asf(uVar4));
        uVar5 = __fb(__asf(uVar5) * __asf(uVar5));
        uVar4 = __fb(__asf(uVar4) + __asf(uVar5));
        uVar5 = __fb(__asf(uVar6) * __asf(uVar6));
        __fb(__asf(uVar4) + __asf(uVar5));
        uVar4 = stub_func_0x00642544();
        __fb(__asf(uVar4) / __asf(uRam00d4ad8c));
        iVar1 = __aeabi_f2iz();
        if ((0 < iVar1) && (iVar1 = fld_0xa8_i32(), iVar1 != 0)) {
          if (((*(char *)(uintptr_t)(iVar1 + 0xa9) == '\0') &&
              ((*(char *)(uintptr_t)(iVar1 + 0xaa) == '\0' && (*(char *)(uintptr_t)(iVar1 + 0xab) == '\0')))) ||
             (fld_0x98_i32() << 0x1c < 0)) {
            addHuggerByType((uintptr_t)(this), (uintptr_t)iRam00d4ad90);
          }
          else {
            addHuggerByType((uintptr_t)(this), (uintptr_t)iRam00d4ad94);
          }
        }
      }
      puVar3 = (uint32_t *)(uintptr_t)ClientActor::getPosition();
      fld_0x498_u32() = *puVar3;
      fld_0x49c_u32() = puVar3[1];
      fld_0x4a0_u32() = puVar3[2];
    }
    else {
      *(int *)(uintptr_t)(((uintptr_t)this) + iRam00d4ad84) = iVar1;
    }
  }
}

// ---- statisticEvent @ 00d4af44  (_ZN13ActorVillager14statisticEventEii)
void ActorVillager::statisticEvent(int n1, int n2) {
  uint32_t *puVar1;
  int iVar2;
  int *piVar3;
  uint32_t uStack_d4;
  uint32_t uStack_d0;
  uint32_t uStack_cc;
  uint32_t uStack_c8;
  uint32_t uStack_c4;
  uint32_t uStack_c0;
  uint32_t uStack_bc;
  uint32_t uStack_b8;
  uint32_t uStack_b4;
  uint32_t uStack_b0;
  uint32_t uStack_ac;
  uint8_t auStack_a8 [64];
  uint8_t auStack_68 [68];

  if ((((**(int **)(uintptr_t)((uintptr_t)iRam00d4b078) != 0) &&
       (piVar3 = *(int **)(uintptr_t)((uintptr_t)iRam00d4b07c), *piVar3 != 0)) &&
      (puVar1 = (uint32_t *)(uintptr_t)stub_ClientAccountMgr_getCurWorldDesc(**(int **)(uintptr_t)((uintptr_t)iRam00d4b078))
      , puVar1 != (uint32_t *)(uintptr_t)0x0)) && (fld_0x210_i32() != 0)) {
    iVar2 = (uintptr_t)iRam00d4b080;
    uStack_c8 = 0;
    uStack_c4 = 0;
    uStack_c0 = 0;
    uStack_bc = 0;
    uStack_b8 = 0;
    uStack_b4 = 0;
    uStack_b0 = 0;
    uStack_ac = 0;
    stub_func_0x00642448(&uStack_c8, iVar2, puVar1[0x20]);
    uStack_d0 = 0;
    uStack_cc = 0;
    stub_func_0x00642448(&uStack_d0, iVar2, *__ptr<uint32_t *>(fld_0x210_u32()));
    stub_func_0x0064240c(auStack_a8, 0, 0x40);
    if (((int)(uintptr_t)puVar1[3] < 1) && ((puVar1[3] != 0 || (puVar1[2] == 0)))) {
      stub_func_0x00642448(auStack_a8, (uintptr_t)iRam00d4b09c, *puVar1, puVar1[1]);
    }
    else {
      stub_func_0x00642448(auStack_a8, (uintptr_t)iRam00d4b084);
    }
    stub_func_0x0064240c(auStack_68, 0, 0x40);
    stub_func_0x00642448(auStack_68, (uintptr_t)iRam00d4b088, fld_0xe0_u32(), fld_0xe4_u32());
    uStack_d4 = 0;
    if (n1 != 31000u) {
      stub_func_0x00642448(&uStack_d4, (uintptr_t)iRam00d4b090, (int)fld_0x2f0_i16());
    }
    stub_PlayerControl_statisticToWorld(*piVar3, n2, n1, (uintptr_t)iRam00d4b094, puVar1[4], (uintptr_t)iRam00d4b098, &uStack_c8, &uStack_d0, auStack_a8, auStack_68, &uStack_d4, (uintptr_t)iRam00d4b094);
  }
}

// ---- setIsTraitor @ 00d4b1a0  (_ZN13ActorVillager12setIsTraitorEb)
void ActorVillager::setIsTraitor(bool b1) {
  int *piVar1;
  int iVar2;
  uint32_t uVar3;
  uint32_t uStack_2c;
  uint32_t uStack_28;
  uint32_t uStack_24;

  *(char *)(uintptr_t)(((uintptr_t)this) + iRam00d4b2a0) = (char)(uintptr_t)b1;
  if ((__ptr<int *>(fld_0x90_u32()) != (int *)(uintptr_t)0x0) && (b1 != 0)) {
    piVar1 = (int *)(uintptr_t)((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0xa4)))();
    uStack_2c = fld_0x2d8_u32();
    uStack_28 = fld_0x2dc_u32();
    uStack_24 = fld_0x2e0_u32();
    iVar2 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar1 + 0x14)))(piVar1,&uStack_2c));
    if ((iVar2 != 0) &&
       ((iVar2 = __dynamic_cast(iVar2, *(uint32_t *)(uintptr_t)((uintptr_t)iRam00d4b2a4), *(uint32_t *)(uintptr_t)((uintptr_t)iRam00d4b2a8), 0), iVar2 != 0 &&
        (*(int *)(uintptr_t)(iVar2 + 0x50) == fld_0xe0_i32())))) {
      if (*(int *)(uintptr_t)(iVar2 + 0x54) == fld_0xe4_i32()) {
        stub_WorldBed_setBedStatus(iVar2, 3);
      }
    }
    piVar1 = (decltype(piVar1))(uintptr_t)(*(int **)(uintptr_t)((uintptr_t)iRam00d4b2ac));
    if (*piVar1 != 0) {
      uStack_28 = fld_0x2dc_u32();
      uStack_2c = fld_0x2d8_u32();
      uStack_24 = fld_0x2e0_u32();
      ((WorldManager*)(uintptr_t)(*piVar1))->changeVillageBedRelationship((int)(fld_0x240_u32()),(int64_t)(fld_0xe0_u32()),(uintptr_t)(fld_0xe4_u32()),(char)(uStack_2c),(uintptr_t)(uStack_28),(uintptr_t)(uStack_24),(uintptr_t)(3));
      ((WorldManager*)(uintptr_t)(*piVar1))->removeVillager((int)(fld_0x240_u32()),(int64_t)(fld_0xe0_u32()),(uintptr_t)(fld_0xe4_u32()));
      ((WorldManager*)(uintptr_t)(*piVar1))->redistributeVillagersByProfession((int)(fld_0x240_u32()),(int)((int)fld_0x2f0_i16()));
    }
    if (**(int **)(uintptr_t)((uintptr_t)iRam00d4b2b0) != 0) {
      uVar3 = stub_ClientPlayer_getUin();
      statisticEvent(uRam00d4b2b4, uVar3);
    }
  }
}

// ---- useBandage @ 00d4b2b8  (_ZN13ActorVillager10useBandageEP12ClientPlayer)
uint32_t ActorVillager::useBandage(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint8_t bVar1;
  int iVar2;
  uint32_t uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;

  iVar5 = (uintptr_t)iRam00d4b398;
  if (((__b_p1 == 0) ||
      (iVar2 = stub_ClientPlayer_getCurToolID(__b_p1), iVar2 != iRam00d4b39c)) ||
     (piVar6 = __ptr<int *>(fld_0xb0_u32()), piVar6 == (int *)(uintptr_t)0x0)) {
    uVar3 = 0;
  }
  else {
    if (((short)(uintptr_t)piVar6[0x2f] < 1) || (*(short *)(uintptr_t)((int)(uintptr_t)piVar6 + 0xb6) <= (short)(uintptr_t)piVar6[0x2f])) {
      piVar4 = (decltype(piVar4))(uintptr_t)(*(int **)(uintptr_t)(iVar5 + iRam00d4b3a0));
    }
    else {
      stub_VillagerAttrib_setExtremisVal(piVar6);
      piVar4 = (decltype(piVar4))(uintptr_t)(*(int **)(uintptr_t)(iVar5 + iRam00d4b3a0));
      if (*piVar4 != 0) {
        uVar3 = stub_ClientPlayer_getUin();
        statisticEvent(uRam00d4b3a4, uVar3);
      }
      bVar1 = (uintptr_t)(((ClientPlayer *)__b_p1)->hasUIControl());
      stub_ClientPlayer_addSFActivity(__b_p1, 6, 1, 1, bVar1 ^ 1);
    }
    iVar5 = stub_DefManager_getFoodDef(**(uint32_t **)(uintptr_t)(iVar5 + iRam00d4b3a8), iRam00d4b39c);
    if (iVar5 != 0) {
      uVar3 = __fb((float)(int32_t)__w32(*(uint32_t *)(uintptr_t)(iVar5 + 0x10)));
      ((FnPtr_t)(*(void **)(uintptr_t)(*piVar6 + 0x28)))(piVar6,uVar3);
    }
    stub_ClientPlayer_shortcutItemUsed(__b_p1, 0);
    if (*piVar4 == 0) {
      uVar3 = 1;
    }
    else {
      uVar3 = stub_ClientPlayer_getUin();
      statisticEvent(uRam00d4b3ac, uVar3);
      uVar3 = 1;
    }
  }
  return uVar3;
}

// ---- awardedProfession @ 00d4b3b0  (_ZN13ActorVillager17awardedProfessionEP12ClientPlayer)
uint32_t ActorVillager::awardedProfession(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint8_t bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint32_t uVar8;
  int iVar9;
  int iVar10;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int aiStack_2c [2];

  iVar9 = (uintptr_t)iRam00d4b6e4;
  if ((((0 < fld_0x2f0_i16()) || (__b_p1 == 0)) ||
      (iVar10 = fld_0x240_i32(), iVar2 = stub_ClientPlayer_getUin(__b_p1), iVar10 != iVar2))
     || (fld_0x210_i32() == 0)) {
    return 0;
  }
  iVar2 = stub_ClientPlayer_getCurToolID(__b_p1);
  piVar3 = (int *)(uintptr_t)stub_DefManager_getToolDef(**(uint32_t **)(uintptr_t)(iVar9 + iRam00d4b6e8), iVar2);
  iVar2 = iVar2 + iRam00d4b6ec;
  if ((iVar2 != 0) && (piVar3 == (int *)(uintptr_t)0x0)) {
    return 0;
  }
  getSubModeName((uintptr_t)(&iStack_40), (uintptr_t)(this), 4);
  getSubModeName((uintptr_t)(&iStack_3c), (uintptr_t)(this), 0);
  iVar10 = *__ptr<int *>(fld_0x210_u32());
  if (iVar10 == 0xc80) {
    if (piVar3 != (int *)(uintptr_t)0x0) {
      if (piVar3[0x11] == 1) {
        fld_0x2f0_u16() = 1;
        bVar1 = (uintptr_t)(((ClientPlayer *)__b_p1)->hasUIControl());
        stub_ClientPlayer_addSFActivity(__b_p1, 5, 1, 1, bVar1 ^ 1);
      }
      else {
        if (piVar3[0x11] != 6) goto LAB_00d4b478;
        fld_0x2f0_u16() = 2;
        bVar1 = (uintptr_t)(((ClientPlayer *)__b_p1)->hasUIControl());
        stub_ClientPlayer_addSFActivity(__b_p1, 5, 2, 1, bVar1 ^ 1);
      }
LAB_00d4b4f6:
      piVar3 = (int *)(uintptr_t)__fldd((uintptr_t)__b_p1, (0x2c) * 4);
      piVar7 = __ptr<int *>(fld_0xb0_u32());
      if ((piVar7 != (int *)(uintptr_t)0x0) && (piVar3 != (int *)(uintptr_t)0x0)) {
        iVar10 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar3 + 0x48)))(piVar3,5));
        iVar4 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar7 + 0x48)))(piVar7,5));
        iVar2 = -(uint)(iVar10 == 0);
        if ((iVar4 != 0) && (iVar2 != -1)) {
          stub_BackPackGrid_setItem(iVar4, iVar10, 0xffffffff);
        }
        uVar5 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0x6c)))());
        if (uVar5 < iVar2 + 1U) {
          iVar4 = stub_ClientPlayer_getBackPack(__b_p1);
          if (iVar4 != 0) {
            stub_ClientPlayer_getBackPack(__b_p1);
            iVar4 = stub_BackPack_getShortcutStartIndex(stub_ClientPlayer_getBackPack(__b_p1));
            iVar6 = stub_ClientPlayer_getCurShortcut(__b_p1);
            uVar8 = stub_ClientPlayer_getBackPack(__b_p1);
            stub_BackPack_afterChangeGrid(uVar8, iVar4 + iVar6);
          }
          if (iVar2 != -1) {
            ((BackPackGrid*)(uintptr_t)(iVar10))->clear();
          }
        }
      }
      iVar2 = *(int *)(uintptr_t)(iVar9 + iRam00d4b6f8);
      if (fld_0x70_i32() != 0) {
        stub_ActorBody_showSkin(fld_0x70_i32(), iStack_40, 0);
        stub_func_0x01871e10(&iStack_38, &iStack_40);
        notifyProfressCloth((uintptr_t)(&iStack_38), 0);
        iVar2 = *(int *)(uintptr_t)(iVar9 + iRam00d4b6f8);
        if (iStack_38 + -0xc != iVar2) {
          stub_func_0x00d48834(iStack_38 + -0xc, aiStack_2c);
        }
        stub_ActorBody_showSkin(fld_0x70_u32(), iStack_3c, 0);
        stub_func_0x01871e10(&iStack_34, &iStack_3c);
        notifyProfressCloth((uintptr_t)(&iStack_34), 0);
        if (iStack_34 + -0xc != iVar2) {
          stub_func_0x00d48834(iStack_34 + -0xc, aiStack_2c);
        }
        getSubModeName((uintptr_t)(&iStack_38), (uintptr_t)(this), 4);
        getSubModeName((uintptr_t)(&iStack_34), (uintptr_t)(this), 0);
        stub_ActorBody_showSkin(fld_0x70_u32(), iStack_38, 1);
        stub_func_0x01871e10(&iStack_30, &iStack_38);
        notifyProfressCloth((uintptr_t)(&iStack_30), 1);
        if (iStack_30 + -0xc != iVar2) {
          stub_func_0x00d48834(iStack_30 + -0xc, aiStack_2c);
        }
        stub_ActorBody_showSkin(fld_0x70_u32(), iStack_34, 1);
        stub_func_0x01871e10(aiStack_2c, &iStack_34);
        notifyProfressCloth((uintptr_t)(aiStack_2c), 1);
        if (aiStack_2c[0] + -0xc != iVar2) {
          stub_func_0x00d48834(aiStack_2c[0] + -0xc, &iStack_30);
        }
        if (piVar7 != (int *)(uintptr_t)0x0) {
          stub_LivingAttrib_applyEquips(piVar7, fld_0x70_u32(), 5);
        }
        if (iStack_34 + -0xc != iVar2) {
          stub_func_0x00d48834(iStack_34 + -0xc, aiStack_2c);
        }
        if (iStack_38 + -0xc != iVar2) {
          stub_func_0x00d48834(iStack_38 + -0xc, aiStack_2c);
        }
      }
      iVar10 = **(int **)(uintptr_t)(iVar9 + iRam00d4b6fc);
      if (iVar10 != 0) {
        uVar8 = stub_ClientPlayer_getUin(__b_p1);
        ((WorldManager*)(uintptr_t)(iVar10))->redistributeVillagersByProfession((int)(uVar8),(int)((int)fld_0x2f0_i16()));
      }
      if (((fld_0x2f0_i16() - 2U & 0xfffd) == 0) &&
         (iVar10 = fld_0xb0_i32(), iVar10 != 0)) {
        *(short *)(uintptr_t)(iVar10 + 0xce) = (short)(uintptr_t)uRam00d4b700;
        *(short *)(uintptr_t)(iVar10 + 0xd0) = (short)(uintptr_t)uRam00d4b704;
        *(uint16_t *)(uintptr_t)(iVar10 + 0xcc) = 16000;
      }
      if (**(int **)(uintptr_t)(iVar9 + iRam00d4b708) != 0) {
        uVar8 = stub_ClientPlayer_getUin();
        statisticEvent(uRam00d4b70c, uVar8);
      }
      uVar8 = 1;
      goto LAB_00d4b47e;
    }
  }
  else if (iVar10 == 3201u) {
    if (piVar3 != (int *)(uintptr_t)0x0) {
      if (piVar3[0x11] == 4) {
        fld_0x2f0_u16() = 3;
        bVar1 = (uintptr_t)(((ClientPlayer *)__b_p1)->hasUIControl());
        stub_ClientPlayer_addSFActivity(__b_p1, 5, 3, 1, bVar1 ^ 1);
      }
      else {
        iVar2 = *piVar3;
        if ((iVar2 + iRam00d4b714 != 0 && iVar2 + iRam00d4b710 != 0) && (iVar2 + iRam00d4b718 != 0))
        goto LAB_00d4b478;
        fld_0x2f0_u16() = 4;
        bVar1 = (uintptr_t)(((ClientPlayer *)__b_p1)->hasUIControl());
        stub_ClientPlayer_addSFActivity(__b_p1, 5, 4, 1, bVar1 ^ 1);
      }
      goto LAB_00d4b4f6;
    }
  }
  else if ((iVar2 == 0) && (iVar10 + iRam00d4b6f4 == 0)) {
    fld_0x2f0_u16() = 5;
    bVar1 = (uintptr_t)(((ClientPlayer *)__b_p1)->hasUIControl());
    stub_ClientPlayer_addSFActivity(__b_p1, 5, 5, 1, bVar1 ^ 1);
    goto LAB_00d4b4f6;
  }
LAB_00d4b478:
  uVar8 = 0;
  iVar2 = *(int *)(uintptr_t)(iVar9 + iRam00d4b6f8);
LAB_00d4b47e:
  if ((iStack_3c + -0xc != iVar2) && (iVar9 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_3c + -4),-1,__ATOMIC_SEQ_CST), iVar9 < 1)) {
    stub_func_0x01871148(iStack_3c + -0xc, aiStack_2c);
  }
  if ((iStack_40 + -0xc == iVar2) || (iVar9 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_40 + -4),-1,__ATOMIC_SEQ_CST), 0 < iVar9)) {
    return uVar8;
  }
  stub_func_0x01871148(iStack_40 + -0xc, aiStack_2c);
  return uVar8;
}

// ---- beTamed @ 00d4cc0c  (_ZN13ActorVillager7beTamedEP12ClientPlayer)
uint32_t ActorVillager::beTamed(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  short sVar1;
  uint8_t bVar2;
  uint32_t uVar3;
  int iVar4;
  char *pcVar5;
  uint32_t *puVar6;
  int iVar7;
  int *piVar8;
  uint8_t auStack_4c [4];
  uint8_t auStack_48 [4];
  int iStack_44;
  uint8_t auStack_40 [8];
  uint uStack_38;
  uint32_t uStack_30;
  uint32_t uStack_2c;
  uint32_t uStack_28;

  iVar7 = (uintptr_t)iRam00d4cdb4;
  if ((((fld_0x2f4_i16() == 4) && (fld_0x240_i32() < 1)) &&
      (__b_p1 != 0)) &&
     (sVar1 = fld_0x2fc_i16(), iVar4 = stub_ClientPlayer_getCurToolID(__b_p1),
     sVar1 == iVar4)) {
    uVar3 = stub_ClientPlayer_getUin(__b_p1);
    ClientMonster::setTamedOwnerUin(uVar3);
    fld_0x2fc_u16() = 0;
    setDemand(0);
    stub_ClientPlayer_shortcutItemUsed(__b_p1, 0);
    piVar8 = (decltype(piVar8))(uintptr_t)(*(int **)(uintptr_t)(iVar7 + iRam00d4cdb8));
    iVar4 = *piVar8;
    if (iVar4 != 0) {
      uVar3 = stub_ClientPlayer_getUin(__b_p1);
      ((WorldManager*)(uintptr_t)(iVar4))->addNewVillager((int)(uVar3),(int64_t)(fld_0xe0_u32()),(uintptr_t)(fld_0xe4_u32()));
      fld_0x2f8_u32() = *(uint32_t *)(uintptr_t)(*piVar8 + 0x134);
    }
    uStack_30 = fld_0xe0_u32();
    uStack_2c = fld_0xe4_u32();
    uStack_38 = uStack_38 | 1;
    uStack_28 = stub_ClientPlayer_getUin(__b_p1);
    uStack_38 = uStack_38 | 2;
    stub_MpActorManager_sendMsgToTrackingPlayers(*(uint32_t *)(uintptr_t)(fld_0x90_i32() + 0x5b8), uRam00d4cdbc, auStack_40, this, 0, 3);
    puVar6 = (decltype(puVar6))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar7 + iRam00d4cdc0));
    iVar4 = GenRandomInt((int)stub_DefManager_getWildmanNameDefNum(*puVar6));
    pcVar5 = (char *)(uintptr_t)stub_DefManager_getWildmanNameDef(*puVar6, iVar4 + 1);
    if (*pcVar5 != '\0') {
      stub_func_0x018722e4(&iStack_44, pcVar5, auStack_4c);
      ClientMonster::setRandWildmanName((uintptr_t)(&iStack_44));
      if (iStack_44 + -0xc != *(int *)(uintptr_t)(iVar7 + iRam00d4cdd0)) {
        stub_func_0x00d48834(iStack_44 + -0xc, auStack_48);
      }
    }
    if (**(int **)(uintptr_t)(iVar7 + iRam00d4cdc4) != 0) {
      uVar3 = stub_ClientPlayer_getUin();
      statisticEvent(uRam00d4cdc8, uVar3);
    }
    bVar2 = (uintptr_t)(((ClientPlayer *)__b_p1)->hasUIControl());
    stub_ClientPlayer_addSFActivity(__b_p1, 2, uRam00d4cdcc, 1, bVar2 ^ 1);
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

