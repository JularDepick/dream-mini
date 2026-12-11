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
#include "ActorNpc.h"

// ---- ~ActorNpc @ 00d0ff18  (_ZN8ActorNpcD2Ev)
ActorNpc::~ActorNpc() {
  return;
}

// ---- save @ 00d0ffb0  (_ZN8ActorNpc4saveERN11flatbuffers17FlatBufferBuilderE)
void ActorNpc::save(uintptr_t p1) {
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

  iVar1 =(ClientMonster::saveMob(p1), 0);
  *(uint8_t *)(__b_p1 + 0x20) = 1;
  iVar5 = *(int *)(__b_p1 + 0xc);
  iVar2 = *(int *)(__b_p1 + 8);
  iVar4 = *(int *)(__b_p1 + 4);
  iVar9 = (iVar2 - iVar5) + iVar4;
  if (iVar1 != 0) {
    if (*(uint *)(__b_p1 + 0x30) < 4) {
      *(uint32_t *)(__b_p1 + 0x30) = 4;
    }
    uVar10 = -iVar9 & 3;
    if ((uint)(iVar5 - iVar2) < uVar10) {
      stub_vector_downward_reallocate(__b_p1 + 4, uVar10);
      puVar3 = (uint8_t *)(uintptr_t)(uint32_t)(*(int *)(__b_p1 + 0xc) - uVar10);
      *(uint8_t **)(__b_p1 + 0xc) = puVar3;
LAB_00d1008c:
      *puVar3 = 0;
      if ((uVar10 != 1) && (puVar3[1] = 0, uVar10 == 3)) {
        puVar3[2] = 0;
      }
      puVar3 = *(uint8_t **)(__b_p1 + 0xc);
      iVar2 = *(int *)(__b_p1 + 8);
      iVar4 = *(int *)(__b_p1 + 4);
    }
    else {
      puVar3 = (uint8_t *)(uintptr_t)(uint32_t)(iVar5 - uVar10);
      *(uint8_t **)(__b_p1 + 0xc) = puVar3;
      if (uVar10 != 0) goto LAB_00d1008c;
    }
    if ((((iVar4 + 4) - iVar1) + (iVar2 - (int)(uintptr_t)puVar3) != 0) || (*(char *)(__b_p1 + 0x34) != '\0'))
    {
      iStack_30 = stub_func_0x0068842c(__b_p1);
      iStack_2c = CONCAT22(((uint16_t)((uint64_t)iStack_2c >> 16)),4);
      piVar7 = *(int **)(__b_p1 + 0x18);
      if (piVar7 == *(int **)(__b_p1 + 0x1c)) {
        stub_func_0x00688924(__b_p1 + 0x14,&iStack_30);
      }
      else {
        iVar1 = 0;
        if (piVar7 != (int *)0x0) {
          *piVar7 = iStack_30;
          piVar7[1] = iStack_2c;
          iVar1 = *(int *)(__b_p1 + 0x18);
        }
        *(int *)(__b_p1 + 0x18) = iVar1 + 8;
      }
    }
  }
  iVar1 = stub_FlatBufferBuilder_EndTable(__b_p1, iVar9, 1);
  *(uint8_t *)(__b_p1 + 0x20) = 1;
  puVar3 = *(uint8_t **)(__b_p1 + 8);
  puVar6 = *(uint8_t **)(__b_p1 + 0xc);
  piVar7 = (int *)(__b_p1 + 4);
  iVar2 = *piVar7;
  puVar11 = puVar3 + (iVar2 - (int)(uintptr_t)puVar6);
  if (iVar1 == 0) goto LAB_00d1000e;
  if (*(uint *)(__b_p1 + 0x30) < 4) {
    *(uint32_t *)(__b_p1 + 0x30) = 4;
  }
  uVar10 = -(int)(uintptr_t)puVar11 & 3;
  if ((uint)((int)(uintptr_t)puVar6 - (int)(uintptr_t)puVar3) < uVar10) {
    stub_vector_downward_reallocate(piVar7, uVar10);
    puVar6 = (uint8_t *)(uintptr_t)(uint32_t)(*(int *)(__b_p1 + 0xc) - uVar10);
    *(uint8_t **)(__b_p1 + 0xc) = puVar6;
LAB_00d10104:
    *puVar6 = 0;
    if ((uVar10 != 1) && (puVar6[1] = 0, uVar10 == 3)) {
      puVar6[2] = 0;
    }
    puVar6 = *(uint8_t **)(__b_p1 + 0xc);
    puVar3 = *(uint8_t **)(__b_p1 + 8);
    iVar2 = *(int *)(__b_p1 + 4);
  }
  else {
    puVar6 = puVar6 + -uVar10;
    *(uint8_t **)(__b_p1 + 0xc) = puVar6;
    if (uVar10 != 0) goto LAB_00d10104;
  }
  if ((puVar3 + (((iVar2 + 4) - iVar1) - (int)(uintptr_t)puVar6) != (uint8_t *)0x0) ||
     (*(char *)(__b_p1 + 0x34) != '\0')) {
    iStack_30 = stub_func_0x0068842c(__b_p1,puVar3 + (((iVar2 + 4) - iVar1) - (int)(uintptr_t)puVar6));
    iStack_2c = CONCAT22(((uint16_t)((uint64_t)iStack_2c >> 16)),6);
    piVar8 = *(int **)(__b_p1 + 0x18);
    if (piVar8 == *(int **)(__b_p1 + 0x1c)) {
      stub_func_0x00688924(__b_p1 + 0x14,&iStack_30);
    }
    else {
      iVar1 = 0;
      if (piVar8 != (int *)0x0) {
        *piVar8 = iStack_30;
        piVar8[1] = iStack_2c;
        iVar1 = *(int *)(__b_p1 + 0x18);
      }
      *(int *)(__b_p1 + 0x18) = iVar1 + 8;
    }
    puVar6 = *(uint8_t **)(__b_p1 + 0xc);
    puVar3 = *(uint8_t **)(__b_p1 + 8);
  }
LAB_00d1000e:
  if (*(int *)(__b_p1 + 0x30) == 0) {
    *(uint32_t *)(__b_p1 + 0x30) = 1;
  }
  if (puVar3 == puVar6) {
    stub_vector_downward_reallocate(piVar7, 1);
    puVar6 = *(uint8_t **)(__b_p1 + 0xc);
  }
  *(uint8_t **)(__b_p1 + 0xc) = puVar6 + -1;
  puVar6[-1] = 0x14;
  iStack_2c = CONCAT22(((uint16_t)((uint64_t)iStack_2c >> 16)),4);
  piVar7 = *(int **)(__b_p1 + 0x18);
  iStack_30 = (*(int *)(__b_p1 + 8) - *(int *)(__b_p1 + 0xc)) + *(int *)(__b_p1 + 4);
  if (piVar7 == *(int **)(__b_p1 + 0x1c)) {
    stub_func_0x00688924(__b_p1 + 0x14,&iStack_30);
  }
  else {
    iVar1 = 0;
    if (piVar7 != (int *)0x0) {
      *piVar7 = iStack_30;
      piVar7[1] = iStack_2c;
      iVar1 = *(int *)(__b_p1 + 0x18);
    }
    *(int *)(__b_p1 + 0x18) = iVar1 + 8;
  }
  stub_FlatBufferBuilder_EndTable(__b_p1, puVar11, 2);
  return;
}

// ---- load @ 00d101b0  (_ZN8ActorNpc4loadEPKvi)
void ActorNpc::load(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v3 = 0;
  int iVar1;
  uint uVar2;

  iVar1 = 0;
  if ((4 < *(uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0))) &&
     (uVar2 = (uint)((uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[2],
     __b_p1 = (uintptr_t) (int *)((intptr_t)__b_p1 + uVar2), uVar2 != 0)) {
    iVar1 = (intptr_t)__b_p1 + __fldd((uintptr_t)__b_p1, 0);
  }
  ClientMonster::load((uintptr_t)(iVar1), (int)(uintptr_t)(n2));
  return;
}

// ---- newActorBody @ 00d0ff74  (_ZN8ActorNpc12newActorBodyEv)
uint32_t ActorNpc::newActorBody() {
  uintptr_t v1 = 0;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  uint32_t uVar1;
  uint32_t extraout_r2;

  uVar1 = (uintptr_t)::operator new(0x31c);
  initMobBody((uintptr_t)(uVar1), (uintptr_t)(fld_0x210_u32()));
  return uVar1;
}

// ---- init @ 00d101d4  (_ZN8ActorNpc4initEi)
uint32_t ActorNpc::init(int n1) {
  int iVar1;
  int iVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  char cVar5;
  int iVar6;
  uint32_t uVar7;

  iVar1 = ClientMonster::init(n1);
  if (iVar1 != 0) {
    iVar2 = stub_DefManager_getMonsterDef(**(uint32_t **)(uintptr_t)(uint32_t)(iRam00d10284 + 0xd101f6), n1, 0);
    fld_0x210_u32() = iVar2;
    iVar2 = this->newActorBody();
    fld_0x70_u32() = iVar2;
    iVar6 = *(int *)(uintptr_t)fld_0x210_u32();
    if (iVar6 == 3837u) {
      cVar5 = '\x01';
    }
    else {
      cVar5 = (iVar6 + iRam00d1028c == 0) * '\x02';
    }
    stub_ActorBody_setDispayName(iVar2, ((int *)(uintptr_t)fld_0x210_u32())[4], 0, cVar5);
    iVar2 = ((FnPtr_t)(*(void **)(uintptr_t)(uint32_t)(fld_0x0_u32() + 0x2fc)))(this);
    fld_0xa8_u32() = iVar2;
    iVar6 = fld_0x210_u32();
    uVar7 = *(uint32_t *)(uintptr_t)(uint32_t)(iVar6 + iRam00d10290);
    uVar3 = __fb((float)(int32_t)__w32(*(uint32_t *)(uintptr_t)(uint32_t)(iVar6 + 300)));
    __fb(__asf(uVar7) * __asf(uVar3));
    uVar3 = __aeabi_f2iz();
    uVar4 = __fb((float)(int32_t)__w32(*(uint32_t *)(uintptr_t)(uint32_t)(iVar6 + 0x128)));
    __fb(__asf(uVar4) * __asf(uVar7));
    uVar4 = __aeabi_f2iz();
    *(uint32_t *)(uintptr_t)(uint32_t)(iVar2 + 0x28) = uVar4;
    *(uint32_t *)(uintptr_t)(uint32_t)(iVar2 + 0x24) = uVar3;
  }
  return iVar1;
}

// ---- initMobBody @ 00d0ff54  (_ZN8ActorNpc11initMobBodyEP9ActorBodyPK10MonsterDef)
void ActorNpc::initMobBody(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uint32_t uVar1;

  uVar1 = stub_func_0x0064243c(*(uint32_t *)(__b_p1 + 0x18));
  stub_ActorBody_initPlayer(this, uVar1, 0, 0, 0);
  return;
}

// ---- showDialog @ 00d0ffa4  (_ZN8ActorNpc10showDialogEb)
void ActorNpc::showDialog(bool b1) {
  reinterpret_cast<ActorBody *>((uintptr_t)fld_0x70_u32())->setShowDialog(b1);
  return;
}

