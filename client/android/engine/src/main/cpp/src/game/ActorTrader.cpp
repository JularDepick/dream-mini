#include "prelude.h"
#include "cm_rt.h"
#include "ActorContainerMob.h"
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
#include "ActorTrader.h"

static_assert(sizeof(ActorTrader) >= 796, "ActorTrader 对象体需覆盖原库 796 字节");

// ---- ~ActorTrader @ 00d1963c  (_ZN11ActorTraderD2Ev)
ActorTrader::~ActorTrader() {
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint8_t auStack_24 [8];

  iVar2 = *(int *)(uintptr_t)(iRam00d1979c + 0xd19644);
  fld_0x2cc_u32() = iVar2 + 0x330;
  if (fld_0x2f8_u32() != 0) {
    ::operator delete((void *)(uintptr_t)0);
  }
  iVar2 = fld_0x2ec_u32();
  iVar4 = fld_0x2f0_u32();
  if (iVar2 != iVar4) {
    iVar3 = *(int *)(uintptr_t)(iRam00d197a0 + 0xd19688);
LAB_00d196ba:
    do {
      iVar5 = *(int *)(uintptr_t)(iVar2 + 0x74) + -0xc;
      if ((iVar5 == iVar3) ||
         (iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(uintptr_t)(iVar2 + 0x74) + -4),-1,__ATOMIC_SEQ_CST), 0 < iVar1)) {
        iVar5 = *(int *)(uintptr_t)(iVar2 + 0x70);
        iVar1 = iVar5 + -0xc;
        if (iVar1 != iVar3) goto LAB_00d196ec;
LAB_00d19698:
        iVar5 = *(int *)(uintptr_t)(iVar2 + 0x38);
        iVar1 = iVar5 + -0xc;
        if (iVar1 == iVar3) goto LAB_00d196a6;
LAB_00d19710:
        iVar5 = __atomic_fetch_add((int32_t *)(uintptr_t)(iVar5 + -4),-1,__ATOMIC_SEQ_CST);
        if (0 < iVar5) goto LAB_00d196a6;
        stub_func_0x01871148(iVar1, auStack_24);
        iVar5 = *(int *)(uintptr_t)(iVar2 + 0x34);
      }
      else {
        stub_func_0x01871148(iVar5, auStack_24);
        iVar5 = *(int *)(uintptr_t)(iVar2 + 0x70);
        iVar1 = iVar5 + -0xc;
        if (iVar1 == iVar3) goto LAB_00d19698;
LAB_00d196ec:
        iVar5 = __atomic_fetch_add((int32_t *)(uintptr_t)(iVar5 + -4),-1,__ATOMIC_SEQ_CST);
        if (0 < iVar5) goto LAB_00d19698;
        stub_func_0x01871148(iVar1, auStack_24);
        iVar5 = *(int *)(uintptr_t)(iVar2 + 0x38);
        iVar1 = iVar5 + -0xc;
        if (iVar1 != iVar3) goto LAB_00d19710;
LAB_00d196a6:
        iVar5 = *(int *)(uintptr_t)(iVar2 + 0x34);
      }
      if ((iVar5 + -0xc == iVar3) || (iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(iVar5 + -4),-1,__ATOMIC_SEQ_CST), 0 < iVar1)) {
        iVar2 = iVar2 + 0x78;
        if (iVar4 == iVar2) break;
        goto LAB_00d196ba;
      }
      iVar2 = iVar2 + 0x78;
      stub_func_0x01871148(iVar5 + -0xc, auStack_24);
    } while (iVar4 != iVar2);
    iVar4 = fld_0x2ec_u32();
  }
  if (iVar4 != 0) {
    ::operator delete((void *)(uintptr_t)iVar4);
  }
  iVar2 = *(int *)(uintptr_t)(iRam00d197a4 + 0xd19766);
  fld_0x2cc_u32() = iVar2 + 0x324;
  if (fld_0x2d8_u32() != 0) {
    ::operator delete((void *)(uintptr_t)0);
  }
}

// ---- ActorTrader @ 00d19b48  (_ZN11ActorTraderC1Ev)
ActorTrader::ActorTrader() : ActorContainerMob((int)uRam00d19b98) {
  int iVar1;
  iVar1 = *(int *)(uintptr_t)(iRam00d19b9c + 0xd19b5a);
  fld_0x2cc_u32() = iVar1 + 0x330;
  fld_0x2e4_u32() = 0;
  fld_0x2e8_u32() = 0;
  fld_0x2ec_u32() = 0;
  fld_0x2f0_u32() = 0;
  fld_0x2f4_u32() = 0;
  fld_0x2f8_u32() = 0;
  fld_0x2fc_u32() = 0;
  fld_0x300_u32() = 0;
}

// ---- save @ 00d1a960  (_ZN11ActorTrader4saveERN11flatbuffers17FlatBufferBuilderE)
void ActorTrader::save(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t *puVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;
  uint32_t uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint32_t *puVar10;
  int iVar11;
  uint uVar12;
  uint32_t uStack_184;
  uint32_t uStack_180;
  uint32_t uStack_178;
  uint32_t auStack_170 [82];
  uint32_t uStack_28;

  uVar2 = (ClientActor::saveActorCommon((uintptr_t)this), 0);
  auStack_170[6] = 0;
  auStack_170[7] = 0;
  auStack_170[8] = 0;
  auStack_170[9] = 0;
  auStack_170[10] = 0;
  auStack_170[0xb] = 0;
  auStack_170[0xc] = 0;
  auStack_170[0xd] = 0;
  auStack_170[0xe] = 0;
  auStack_170[0xf] = 0;
  auStack_170[0x10] = 0;
  auStack_170[0x11] = 0;
  iVar7 = fld_0x2ec_i32();
  puVar1 = (decltype(puVar1))(uintptr_t)(auStack_170 + 6);
  if ((((fld_0x2f0_i32() - iVar7 )>> 3)) * 0x11111111 != 0) {
    iVar11 = 0;
    uVar12 = 0;
    do {
      iVar7 = iVar7 + uVar12 * 0x78;
      iVar9 = stub_BackPackGrid_isEmpty(iVar7);
      if (iVar9 == 0) {
        iVar9 = stub_BackPackGrid_isEmpty(iVar7 + 0x3c);
        if (iVar9 == 0) {
          iVar9 = iVar11 + 1;
          uVar5 = stub_BackPackGrid_saveWithIndex(iVar7, __b_p1);
          puVar1[iVar11] = uVar5;
          iVar11 = iVar11 + 2;
          uVar5 = stub_BackPackGrid_saveWithIndex(iVar7 + 0x3c, __b_p1);
          puVar1[iVar9] = uVar5;
        }
      }
      iVar7 = fld_0x2ec_i32();
      uVar12 = uVar12 + 1;
    } while (uVar12 < (uint)((((fld_0x2f0_i32() - iVar7 )>> 3)) * -0x11111111));
    if (iVar11 != 0) {
      uStack_178 = stub_func_0x006887fc(__b_p1, puVar1, iVar11);
      goto LAB_00d1aa58;
    }
  }
  uStack_178 = 0;
LAB_00d1aa58:
  uStack_184 = 0;
  uStack_180 = 0;
  piVar8 = __ptr<int *>(fld_0xb0_u32());
  if (piVar8 == (int *)(uintptr_t)0x0) {
    iVar7 = 0;
  }
  else {
    iVar11 = 0;
    auStack_170[0] = 0;
    auStack_170[1] = 0;
    auStack_170[2] = 0;
    auStack_170[3] = 0;
    auStack_170[4] = 0;
    auStack_170[5] = 0;
    iVar7 = 0;
    do {
      iVar3 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar8 + 0x48)))(piVar8,iVar11));
      iVar9 = iVar7;
      if ((iVar3 != 0) && (iVar4 = stub_BackPackGrid_isEmpty(), iVar4 == 0)) {
        iVar9 = iVar7 + 1;
        uVar5 = stub_BackPackGrid_saveWithIndex(iVar3, __b_p1);
        auStack_170[iVar7] = uVar5;
      }
      iVar11 = iVar11 + 1;
      iVar7 = iVar9;
    } while (iVar11 != 6);
    if (iVar9 != 0) {
      uStack_184 = stub_func_0x006887fc(__b_p1, auStack_170, iVar9);
    }
    puVar1 = (decltype(puVar1))(uintptr_t)(auStack_170 + 0x12);
    puVar10 = puVar1;
    do {
      *puVar10 = 0;
      puVar10 = (decltype(puVar10))(uintptr_t)(puVar10 + 1);
    } while (puVar10 != &uStack_28);
    piVar6 = (int *)(uintptr_t)stub_MobAttrib_getBags(piVar8);
    if (piVar6 != (int *)(uintptr_t)0x0) {
      iVar11 = 0;
      iVar7 = 0;
      do {
        iVar3 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar6 + 8)))(piVar6,iVar11));
        iVar9 = iVar7;
        if ((iVar3 != 0) && (iVar4 = stub_BackPackGrid_isEmpty(), iVar4 == 0)) {
          iVar9 = iVar7 + 1;
          uVar5 = stub_BackPackGrid_saveWithIndex(iVar3, __b_p1);
          puVar1[iVar7] = uVar5;
        }
        iVar11 = iVar11 + 1;
        iVar7 = iVar9;
      } while (iVar11 != 0x40);
      if (iVar9 != 0) {
        uStack_180 = stub_func_0x006887fc(__b_p1, puVar1, iVar9);
      }
    }
    iVar7 = piVar8[0x29];
  }
  uVar2 = stub_FBSave_CreateActorTrader(__b_p1, uVar2, *__ptr<uint32_t *>(fld_0x210_u32()), fld_0x2e8_u32(), uStack_178, uStack_184, uStack_180, iVar7);
  stub_FBSave_CreateSectionActor(__b_p1, 0xe, uVar2);
}

// ---- load @ 00d197e4  (_ZN11ActorTrader4loadEPKvi)
void ActorTrader::load(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  uint32_t uVar3;
  int iVar4;
  uint16_t uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint32_t *puVar9;
  uint uVar10;
  uint16_t *puVar11;
  int iVar12;
  int iVar13;
  uint *puVar14;
  uint *puVar15;
  uint uVar16;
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

  iVar6 = iRam00d19adc + 0xd197fa;
  uVar3 = 0;
  if ((6 < *(uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0))) &&
     (uVar7 = (uint)((uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[3], uVar7 != 0)) {
    uVar3 = *(uint32_t *)(uintptr_t)((intptr_t)__b_p1 + uVar7);
  }
  iVar1 = (uintptr_t)(this->init((int)(uVar3)));
  if (iVar1 != 0) {
    iVar4 = 0;
    if ((4 < *(uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0))) &&
       (uVar7 = (uint)((uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[2],
       piVar8 = (int *)(uintptr_t)((intptr_t)__b_p1 + uVar7), uVar7 != 0)) {
      iVar4 = (int)(uintptr_t)piVar8 + *piVar8;
    }
    ClientActor::loadActorCommon(iVar4);
    iVar4 = 0;
    if ((8 < *(uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0))) &&
       (uVar7 = (uint)((uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[4], uVar7 != 0)) {
      iVar4 = *(int *)(uintptr_t)((intptr_t)__b_p1 + uVar7);
    }
    fld_0x2e8_u32() = iVar4;
    if ((((10 < *(uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0))) &&
         (uVar7 = (uint)((uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[5],
         piVar8 = (int *)(uintptr_t)((intptr_t)__b_p1 + uVar7), uVar7 != 0)) &&
        (puVar14 = (uint *)(uintptr_t)((int)(uintptr_t)piVar8 + *piVar8), puVar14 != (uint *)(uintptr_t)0x0)) &&
       (uVar7 = *puVar14, uVar7 >> 1 != 0)) {
      puVar15 = (decltype(puVar15))(uintptr_t)(puVar14 + 1);
      puVar9 = (decltype(puVar9))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar6 + iRam00d19ae0));
      uVar16 = 0;
      do {
        puVar14 = (decltype(puVar14))(uintptr_t)(puVar14 + 2);
        piVar8 = (int *)(uintptr_t)((int)(uintptr_t)puVar15 + *puVar15);
        if ((*(uint16_t *)(uintptr_t)((int)(uintptr_t)piVar8 - *piVar8) < 5) ||
           (uVar10 = (uint)(uintptr_t)((uint16_t *)(uintptr_t)((int)(uintptr_t)piVar8 - *piVar8))[2], uVar10 == 0)) {
          iVar4 = iRam00d19aec;
        }
        else {
          iVar4 = ((*(int *)(uintptr_t)((int)(uintptr_t)piVar8 + uVar10) + iRam00d19ae4) / 2) * 0x78;
        }
        *puVar9 = 0xffffffff;
        stub_BackPackGrid_load(fld_0x2ec_u32() + iVar4);
        *puVar9 = 0;
        piVar8 = (int *)(uintptr_t)((int)(uintptr_t)puVar14 + *puVar14);
        stub_BackPackGrid_load(fld_0x2ec_u32() + iVar4 + 0x3c, piVar8);
        puVar11 = (uint16_t *)(uintptr_t)((int)(uintptr_t)piVar8 - *piVar8);
        if (((6 < *puVar11) && (puVar11[3] != 0)) &&
           ((*(int *)(uintptr_t)((int)(uintptr_t)piVar8 + (uint)(uintptr_t)puVar11[3]) == 0x2b40 &&
            (((10 < *puVar11 && (puVar11[5] != 0)) &&
             (*(short *)(uintptr_t)((int)(uintptr_t)piVar8 + (uint)(uintptr_t)puVar11[5]) != 0)))))) {
          stub_ActorBody_playMotion(fld_0x70_u32(), iRam00d19ae8 + 0xd1992e, 1, 0);
        }
        uVar16 = uVar16 + 1;
        puVar15 = (decltype(puVar15))(uintptr_t)(puVar15 + 2);
      } while (uVar16 != uVar7 >> 1);
    }
    iVar4 = fld_0xb0_u32();
    if (iVar4 != 0) {
      puVar11 = (uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0));
      uVar5 = *puVar11;
      if (0xc < uVar5) {
        piVar8 = (int *)(uintptr_t)((intptr_t)__b_p1 + (uint)(uintptr_t)puVar11[6]);
        if ((puVar11[6] != 0) && (puVar14 = (uint *)(uintptr_t)(*piVar8 + (int)(uintptr_t)piVar8), puVar14 != (uint *)(uintptr_t)0x0)) {
          uStack_64 = 0;
          uStack_60 = 0;
          uStack_5c = 0;
          uStack_58 = 0;
          uStack_40 = 0;
          uStack_3c = 0;
          uStack_38 = 0;
          uStack_34 = 0;
          iVar12 = *(int *)(uintptr_t)(iVar6 + iRam00d19af0);
          iStack_30 = iVar12 + 0xc;
          iStack_2c = iStack_30;
          if (*puVar14 != 0) {
            uVar7 = 0;
            puVar15 = puVar14;
            do {
              puVar15 = (decltype(puVar15))(uintptr_t)(puVar15 + 1);
              stub_BackPackGrid_load(&uStack_64, (int)(uintptr_t)puVar15 + *puVar15);
              uVar3 = stub_BackPackGrid_getIndex(&uStack_64);
              stub_MobAttrib_equip(iVar4, uVar3, &uStack_64);
              uVar7 = uVar7 + 1;
            } while (uVar7 < *puVar14);
          }
          iVar13 = iStack_2c + -0xc;
          if ((iVar13 != iVar12) && (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_2c + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1))
          {
            stub_func_0x01871148(iVar13, auStack_68);
          }
          iVar13 = iStack_30 + -0xc;
          if ((iVar13 != iVar12) &&
             (iVar12 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_30 + -4),-1,__ATOMIC_SEQ_CST), iVar12 < 1)) {
            stub_func_0x01871148(iVar13, auStack_68);
          }
          puVar11 = (uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0));
          uVar5 = *puVar11;
        }
        if (0xe < uVar5) {
          piVar8 = (int *)(uintptr_t)((intptr_t)__b_p1 + (uint)(uintptr_t)puVar11[7]);
          if ((puVar11[7] != 0) &&
             (puVar14 = (uint *)(uintptr_t)((int)(uintptr_t)piVar8 + *piVar8), puVar14 != (uint *)(uintptr_t)0x0)) {
            uStack_64 = 0;
            uStack_60 = 0;
            uStack_5c = 0;
            uStack_58 = 0;
            uStack_40 = 0;
            uStack_3c = 0;
            uStack_38 = 0;
            uStack_34 = 0;
            iVar6 = *(int *)(uintptr_t)(iVar6 + iRam00d19af0);
            iStack_30 = iVar6 + 0xc;
            iStack_2c = iStack_30;
            if (*puVar14 != 0) {
              uVar7 = 0;
              puVar15 = puVar14;
              do {
                puVar15 = (decltype(puVar15))(uintptr_t)(puVar15 + 1);
                stub_BackPackGrid_load(&uStack_64, (int)(uintptr_t)puVar15 + *puVar15);
                uVar3 = stub_BackPackGrid_getIndex(&uStack_64);
                stub_MobAttrib_setBagItem(iVar4, uVar3, &uStack_64);
                uVar7 = uVar7 + 1;
              } while (uVar7 < *puVar14);
            }
            iVar12 = iStack_2c + -0xc;
            if ((iVar12 != iVar6) &&
               (iVar13 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_2c + -4),-1,__ATOMIC_SEQ_CST), iVar13 < 1)) {
              stub_func_0x01871148(iVar12, auStack_68);
            }
            iVar12 = iStack_30 + -0xc;
            if ((iVar12 != iVar6) && (iVar6 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_30 + -4),-1,__ATOMIC_SEQ_CST), iVar6 < 1)) {
              stub_func_0x01871148(iVar12, auStack_68);
            }
            puVar11 = (uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0));
            uVar5 = *puVar11;
          }
          if ((0x10 < uVar5) && (puVar11[8] != 0)) {
            *(uint32_t *)(uintptr_t)(iVar4 + 0xa4) = *(uint32_t *)(uintptr_t)((intptr_t)__b_p1 + (uint)(uintptr_t)puVar11[8]);
          }
        }
      }
      *(uint32_t *)(uintptr_t)(iVar4 + 0xa4) = 0;
    }
  }
}

// ---- tick @ 00d19190  (_ZN11ActorTrader4tickEv)
void ActorTrader::tick() {
  int iVar1;

  ClientMonster::tick();
  iVar1 = *(int *)(uintptr_t)(**(int **)(uintptr_t)(iRam00d191ec + 0xd1919e) + 0x134);
  if (fld_0x2e4_i32() == 1) {
    if (fld_0x2e8_i32() + iRam00d191f4 < iVar1) {
      ClientActor::setNeedClear(0);
    }
  }
  else if ((fld_0x2e4_i32() == 2) && (fld_0x2e8_i32() + iRam00d191f0 < iVar1)) {
    ClientActor::setNeedClear(0);
  }
}

// ---- getAttackTargetType @ 00d19174  (_ZN11ActorTrader19getAttackTargetTypeEv)
uint32_t ActorTrader::getAttackTargetType() {
  return 5;
}

// ---- interact @ 00d19308  (_ZN11ActorTrader8interactEP12ClientPlayerbb)
uint32_t ActorTrader::interact(uintptr_t p1, bool b2, bool b3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;

  stub_ActorContainerMob_interact(this, __b_p1, 0, 0, b3);
  iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 8)))());
  if (iVar1 == 0) {
    ClientActor::faceActor(__b_p1, uRam00d19334, uRam00d19334);
  }
  return 1;
}

// ---- getObjType @ 00d19170  (_ZN11ActorTrader10getObjTypeEv)
int ActorTrader::getObjType() {
  return 3;
}

// ---- init @ 00d1b040  (_ZN11ActorTrader4initEi)
uint32_t ActorTrader::init(int n1) {
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint8_t auStack_2c [8];

  iVar1 = ClientMonster::init((uintptr_t)this);
  if (iVar1 == 0) {
    return 0;
  }
  iVar4 = **(int **)(uintptr_t)(iRam00d1b21c + 0xd1b062);
  if (iVar4 == 0) {
    return 0;
  }
  if (n1 == iRam00d1b220) {
    fld_0x2e4_u32() = 1;
  }
  else if ((uint)(n1 + iRam00d1b224) < 5) {
    fld_0x2e4_u32() = 2;
  }
  else {
    fld_0x2e4_u32() = 0;
  }
  fld_0x2e8_u32() = *(uint32_t *)(uintptr_t)(iVar4 + 0x134);
  iVar5 = fld_0x2f0_i32();
  iVar3 = fld_0x2ec_i32();
  iVar6 =(( iVar5 - iVar3 )>> 3);
  iVar4 = iVar6 * 0x11111111;
  if ((uint)(iVar6 * -0x11111111) < 5 || iVar4 == -5) {
    stub_func_0x00d1adb4(((uintptr_t)this) + 0x2ec, iVar4 + 6);
    iVar4 = fld_0x2f0_i32();
    iVar3 = fld_0x2ec_i32();
LAB_00d1b152:
    if ((((iVar4 - iVar3 )>> 3)) * 0x11111111 == 0) goto LAB_00d1b1b4;
  }
  else if (iVar4 != -6) {
    iVar4 = iVar3 + 0x2d0;
    if (iVar5 != iVar4) {
      iVar6 = *(int *)(uintptr_t)(iRam00d1b228 + 0xd1b0cc);
      iVar3 = iVar4;
      do {
        iVar8 = *(int *)(uintptr_t)(iVar3 + 0x74) + -0xc;
        if ((iVar8 != iVar6) &&
           (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(uintptr_t)(iVar3 + 0x74) + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
          stub_func_0x01871148(iVar8, auStack_2c);
        }
        iVar8 = *(int *)(uintptr_t)(iVar3 + 0x70) + -0xc;
        if ((iVar8 != iVar6) &&
           (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(uintptr_t)(iVar3 + 0x70) + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
          stub_func_0x01871148(iVar8, auStack_2c);
        }
        iVar8 = *(int *)(uintptr_t)(iVar3 + 0x38) + -0xc;
        if ((iVar8 != iVar6) &&
           (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(uintptr_t)(iVar3 + 0x38) + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
          stub_func_0x01871148(iVar8, auStack_2c);
        }
        iVar8 = *(int *)(uintptr_t)(iVar3 + 0x34) + -0xc;
        if ((iVar8 != iVar6) &&
           (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(uintptr_t)(iVar3 + 0x34) + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
          stub_func_0x01871148(iVar8, auStack_2c);
        }
        iVar3 = iVar3 + 0x78;
      } while (iVar5 != iVar3);
      iVar3 = fld_0x2ec_i32();
    }
    fld_0x2f0_i32() = iVar4;
    goto LAB_00d1b152;
  }
  uVar7 = 0;
  iVar4 = iRam00d1b22c;
  do {
    iVar5 = uVar7 * 0x78;
    stub_BackPackGrid_setIndex(iVar3 + iVar5, iVar4);
    uVar7 = uVar7 + 1;
    stub_BackPackGrid_setIndex(fld_0x2ec_i32() + iVar5 + 0x3c, iVar4 + 1);
    iVar3 = fld_0x2ec_i32();
    iVar4 = iVar4 + 2;
  } while (uVar7 < (uint)((((fld_0x2f0_i32() - iVar3 )>> 3)) * -0x11111111));
LAB_00d1b1b4:
  resetItems(1);
  return iVar1;
}

// ---- canDespawn @ 00d1916c  (_ZN11ActorTrader10canDespawnEv)
bool ActorTrader::canDespawn() {
  return 0;
}

// ---- canPutItem @ 00d19178  (_ZN11ActorTrader10canPutItemEi)
uint32_t ActorTrader::canPutItem(int n1) {
  return 0;
}

// ---- index2Grid @ 00d191f8  (_ZN11ActorTrader10index2GridEi)
uint32_t ActorTrader::index2Grid(int n1) {
  int iVar1;
  int iVar2;

  n1 = n1 + iRam00d19244;
  if (n1 * -0x80000000 < 0) {
    iVar1 = fld_0x2ec_i32() + (n1 / 2) * 0x78;
    iVar2 = iVar1 + 0x3c;
    if (*(int *)(uintptr_t)(iVar1 + 0x60) != 0) {
      DoCheckPackGridValid(iVar2);
    }
  }
  else {
    iVar2 = fld_0x2ec_i32() + (n1 / 2) * 0x78;
  }
  return iVar2;
}

// ---- onAttachUI @ 00d1925c  (_ZN11ActorTrader10onAttachUIEv)
void ActorTrader::onAttachUI() {
  uint32_t uVar1;
  int iVar2;
  uint32_t uVar3;
  int iVar4;
  uint uVar5;
  uint32_t *puVar6;

  stub_ActorContainerMob_onAttachUI();
  iVar2 = fld_0x2ec_i32();
  if ((((fld_0x2f0_i32() - iVar2 )>> 3)) * 0x11111111 != 0) {
    iVar4 = 0;
    uVar5 = 0;
    puVar6 = (decltype(puVar6))(uintptr_t)(*(uint32_t **)(uintptr_t)(iRam00d192f0 + 0xd1929a));
    do {
      uVar3 = *puVar6;
      uVar5 = uVar5 + 1;
      uVar1 = stub_BackPackGrid_getIndex(iVar2 + iVar4);
      stub_GameEventQue_postBackpackChange(uVar3, uVar1);
      uVar3 = *puVar6;
      uVar1 = stub_BackPackGrid_getIndex(fld_0x2ec_i32() + iVar4 + 0x3c);
      stub_GameEventQue_postBackpackChange(uVar3, uVar1);
      iVar2 = fld_0x2ec_i32();
      iVar4 = iVar4 + 0x78;
    } while (uVar5 < (uint)((((fld_0x2f0_i32() - iVar2 )>> 3)) * -0x11111111));
  }
}

// ---- randomSelect @ 00d19338  (_ZN11ActorTrader12randomSelectERSt6vectorIPK10EnchantDefSaIS3_EEi)
void ActorTrader::randomSelect(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  int iStack_44;
  int iStack_40;
  int *piStack_3c;
  int iStack_34;
  int *piStack_30;
  int *piStack_2c;

  piVar5 = (int *)(uintptr_t)__fldd((uintptr_t)__b_p1, (1) * 4);
  piVar14 = (int *)(uintptr_t)__fldd((uintptr_t)__b_p1, 0);
  __fldd((uintptr_t)__b_p1, (1) * 4) = 0;
  __fldd((uintptr_t)__b_p1, 0) = 0;
  __fldd((uintptr_t)__b_p1, (2) * 4) = 0;
  iVar8 = (int)(uintptr_t)piVar5 - (int)(uintptr_t)piVar14;
  uVar12 = iVar8 >> 2;
  if (uVar12 != 0) {
    iVar2 = iVar8;
    if (0x1fc00000 < uVar12) {
      iVar2 = -1;
    }
    iVar1 = new__(iVar2);
    iVar2 = iVar8;
    if (0x1fc00000 < uVar12) {
      iVar2 = -1;
    }
    iVar2 = new__(iVar2);
    iStack_40 = n2;
LAB_00d19390:
    iStack_44 = iVar8 >> 2;
    if (iStack_44 != 0) {
      do {
        if (iStack_40 < 1) break;
        stub_func_0x0064240c(iVar1, 0, iVar8);
        stub_func_0x0064240c(iVar2, 0, iVar8);
        if (iStack_44 < 1) {
          iVar6 = 0;
          iVar9 = 0;
        }
        else {
          iVar9 = 0;
          iVar6 = 0;
          do {
            *(int *)(uintptr_t)(iVar1 + iVar9) = iVar6 + 1;
            iVar6 = iVar6 + *(int *)(uintptr_t)(*(int *)(uintptr_t)((int)(uintptr_t)piVar14 + iVar9) + 0x160);
            *(int *)(uintptr_t)(iVar2 + iVar9) = iVar6;
            iVar9 = iVar9 + 4;
          } while (iVar9 != iVar8);
          iVar9 = iStack_44;
        }
        iVar6 = stub_World_genRandomInt(fld_0x90_u32(), 1, iVar6);
        if (iVar9 != 0) {
          iVar10 = 0;
          do {
            if ((*(int *)(uintptr_t)(iVar1 + iVar10) <= iVar6) && (iVar6 <= *(int *)(uintptr_t)(iVar2 + iVar10)))
            goto LAB_00d1940a;
            iVar10 = iVar10 + 4;
          } while (iVar10 != iVar9 * 4);
        }
        iVar10 = 0;
LAB_00d1940a:
        piVar13 = (int *)(uintptr_t)((int)(uintptr_t)piVar14 + iVar10);
        piVar11 = (int *)(uintptr_t)__fldd((uintptr_t)__b_p1, (1) * 4);
        if (piVar11 == (int *)(uintptr_t)__fldd((uintptr_t)__b_p1, (2) * 4)) {
          piStack_2c = (int *)(uintptr_t)__fldd((uintptr_t)__b_p1, 0);
          iVar6 = (int)(uintptr_t)piVar11 - (int)(uintptr_t)piStack_2c;
          uVar12 = iVar6 >> 2;
          if (uVar12 == 0) {
            iStack_34 = 4;
LAB_00d19570:
            piStack_3c = (int *)(uintptr_t)::operator new(iStack_34);
            piStack_2c = (int *)(uintptr_t)__fldd((uintptr_t)__b_p1, 0);
            piVar11 = (int *)(uintptr_t)__fldd((uintptr_t)__b_p1, (1) * 4);
            piStack_30 = (decltype(piStack_30))(uintptr_t)(piStack_3c + 1);
            iVar6 = (int)(uintptr_t)piVar11 - (int)(uintptr_t)piStack_2c;
          }
          else {
            uVar3 = uVar12 * 2;
            if ((uVar3 < uVar12) || (uRam00d19638 < uVar3)) {
              iStack_34 = -4;
              goto LAB_00d19570;
            }
            iStack_34 = uVar12 << 3;
            if (uVar3 != 0) goto LAB_00d19570;
            piStack_30 = (int *)(uintptr_t)&UndefinedInstruction;
            piStack_3c = (int *)(uintptr_t)0x0;
          }
          if ((int *)(uintptr_t)(iVar6 + (int)(uintptr_t)piStack_3c) != (int *)(uintptr_t)0x0) {
            *(int *)(uintptr_t)(iVar6 + (int)(uintptr_t)piStack_3c) = *piVar13;
            piStack_2c = (int *)(uintptr_t)__fldd((uintptr_t)__b_p1, 0);
            piVar11 = (int *)(uintptr_t)__fldd((uintptr_t)__b_p1, (1) * 4);
          }
          if (piVar11 != piStack_2c) {
            piVar4 = piStack_3c;
            piVar7 = piStack_2c;
            do {
              if (piVar4 != (int *)(uintptr_t)0x0) {
                *piVar4 = *piVar7;
              }
              piVar7 = (decltype(piVar7))(uintptr_t)(piVar7 + 1);
              piVar4 = (decltype(piVar4))(uintptr_t)(piVar4 + 1);
            } while (piVar11 != piVar7);
            piVar4 = (decltype(piVar4))(uintptr_t)(piStack_2c + 1);
            piStack_2c = (int *)(uintptr_t)__fldd((uintptr_t)__b_p1, 0);
            piStack_30 = (int *)(uintptr_t)(((int)(uintptr_t)piVar11 - (int)(uintptr_t)piVar4 & 0xfffffffcU) + 8 + (int)(uintptr_t)piStack_3c);
          }
          if (piStack_2c != (int *)(uintptr_t)0x0) {
            ::operator delete((void *)(uintptr_t)0);
          }
          __fldd((uintptr_t)__b_p1, 0) = (int)(uintptr_t)piStack_3c;
          __fldd((uintptr_t)__b_p1, (1) * 4) = (int)(uintptr_t)piStack_30;
          __fldd((uintptr_t)__b_p1, (2) * 4) = iStack_34 + (int)(uintptr_t)piStack_3c;
        }
        else {
          iVar6 = 0;
          if (piVar11 != (int *)(uintptr_t)0x0) {
            *piVar11 = *piVar13;
            iVar6 = __fldd((uintptr_t)__b_p1, (1) * 4);
          }
          __fldd((uintptr_t)__b_p1, (1) * 4) = iVar6 + 4;
        }
        iStack_40 = iStack_40 + -1;
        iVar6 = *(int *)(uintptr_t)(*piVar13 + 0x5c);
        piVar11 = piVar14;
        if (iStack_44 >> 2 < 1) {
LAB_00d1950e:
          if (iStack_44 == 2) {
LAB_00d19546:
            if ((0 < *(int *)(uintptr_t)(*piVar11 + 0x5c)) && (iVar6 == *(int *)(uintptr_t)(*piVar11 + 0x5c)))
            goto LAB_00d194a4;
            piVar11 = (decltype(piVar11))(uintptr_t)(piVar11 + 1);
          }
          else {
            if (iStack_44 == 3) {
              if ((0 < *(int *)(uintptr_t)(*piVar11 + 0x5c)) && (iVar6 == *(int *)(uintptr_t)(*piVar11 + 0x5c)))
              goto LAB_00d194a4;
              piVar11 = (decltype(piVar11))(uintptr_t)(piVar11 + 1);
              goto LAB_00d19546;
            }
            if (iStack_44 != 1) goto LAB_00d19390;
          }
          if ((*(int *)(uintptr_t)(*piVar11 + 0x5c) < 1) || (iVar6 != *(int *)(uintptr_t)(*piVar11 + 0x5c)))
          goto LAB_00d19390;
        }
        else if (((*(int *)(uintptr_t)(*piVar14 + 0x5c) < 1) || (iVar6 != *(int *)(uintptr_t)(*piVar14 + 0x5c))) &&
                ((*(int *)(uintptr_t)(piVar14[1] + 0x5c) < 1 ||
                 (piVar11 = piVar14 + 1, iVar6 != *(int *)(uintptr_t)(piVar14[1] + 0x5c))))) {
          piVar13 = piVar14;
          while(true) {
            if ((0 < *(int *)(uintptr_t)(piVar13[2] + 0x5c)) && (iVar6 == *(int *)(uintptr_t)(piVar13[2] + 0x5c))) {
              piVar11 = (decltype(piVar11))(uintptr_t)(piVar13 + 2);
              goto LAB_00d194a4;
            }
            if ((0 < *(int *)(uintptr_t)(piVar13[3] + 0x5c)) && (iVar6 == *(int *)(uintptr_t)(piVar13[3] + 0x5c))) {
              piVar11 = (decltype(piVar11))(uintptr_t)(piVar13 + 3);
              goto LAB_00d194a4;
            }
            piVar11 = (decltype(piVar11))(uintptr_t)(piVar13 + 4);
            if (piVar11 == piVar14 + (iStack_44 >> 2) * 4) {
              iStack_44 =(( (int)(uintptr_t)piVar5 - (int)(uintptr_t)(piVar14 + (iStack_44 >> 2) * 4) )>> 2);
              goto LAB_00d1950e;
            }
            if ((0 < *(int *)(uintptr_t)(piVar13[4] + 0x5c)) && (iVar6 == *(int *)(uintptr_t)(piVar13[4] + 0x5c)))
            goto LAB_00d194a4;
            if ((0 < *(int *)(uintptr_t)(piVar13[5] + 0x5c)) && (iVar6 == *(int *)(uintptr_t)(piVar13[5] + 0x5c))) break;
            piVar13 = piVar11;
          }
          piVar11 = (decltype(piVar11))(uintptr_t)(piVar13 + 5);
        }
LAB_00d194a4:
        piVar13 = piVar11;
        if (piVar11 == piVar5) goto LAB_00d19390;
        while (piVar13 = piVar13 + 1, piVar13 != piVar5) {
          iVar8 = *(int *)(uintptr_t)(*piVar13 + 0x5c);
          if ((iVar8 < 1) || (iVar6 != iVar8)) {
            *piVar11 = *piVar13;
            piVar11 = (decltype(piVar11))(uintptr_t)(piVar11 + 1);
          }
        }
        iVar8 = (int)(uintptr_t)piVar11 - (int)(uintptr_t)piVar14;
        iStack_44 = iVar8 >> 2;
        piVar5 = piVar11;
        if (iStack_44 == 0) break;
      } while(true);
    }
    delete__(iVar1);
    delete__(iVar2);
  }
  if (piVar14 != (int *)(uintptr_t)0x0) {
    ::operator delete((void *)(uintptr_t)piVar14);
  }
}

// ---- getNumGrids @ 00d19ba0  (_ZN11ActorTrader11getNumGridsEv)
int ActorTrader::getNumGrids() {
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar2 = fld_0x2ec_i32();
  if ((((fld_0x2f0_i32() - iVar2 )>> 3)) * 0x11111111 == 0) {
    iVar4 = 0;
  }
  else {
    uVar3 = 0;
    iVar4 = 0;
    do {
      iVar2 = iVar2 + uVar3 * 0x78;
      iVar1 = stub_BackPackGrid_isEmpty(iVar2);
      if (iVar1 == 0) {
        iVar2 = stub_BackPackGrid_isEmpty(iVar2 + 0x3c);
        iVar4 = iVar4 + (uint)(iVar2 == 0);
      }
      iVar2 = fld_0x2ec_i32();
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)((((fld_0x2f0_i32() - iVar2 )>> 3)) * -0x11111111));
  }
  return iVar4;
}

// ---- HasGroup2Grids @ 00d19c24  (_ZN11ActorTrader14HasGroup2GridsEi)
uint32_t ActorTrader::HasGroup2Grids(int n1) {
  uint32_t uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  piVar3 = __ptr<int *>(fld_0x2f8_u32());
  iVar4 =(( fld_0x2fc_i32() - (int)(uintptr_t)piVar3 )>> 2);
  if (iVar4 == 0) {
LAB_00d19c54:
    uVar1 = 0;
  }
  else {
    if (*piVar3 != n1) {
      iVar2 = 0;
      do {
        piVar3 = (decltype(piVar3))(uintptr_t)(piVar3 + 1);
        iVar2 = iVar2 + 1;
        if (iVar2 == iVar4) goto LAB_00d19c54;
      } while (*piVar3 != n1);
    }
    uVar1 = 1;
  }
  return uVar1;
}

// ---- enchantCost @ 00d19c5c  (_ZN11ActorTrader11enchantCostEPK14EnchantMentDefi)
int ActorTrader::enchantCost(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v3 = 0;
  int iVar1;

  if (n2 < 2) {
    iVar1 = *(int *)(uintptr_t)(__b_p1 + 0x44);
  }
  else {
    iVar1 = enchantCost((uintptr_t)(this), __b_p1);
    iVar1 = iVar1 * 2 + *(int *)(uintptr_t)((n2 + 0x11) * 4 + __b_p1);
  }
  return iVar1;
}

// ---- enchantRandom @ 00d19c80  (_ZN11ActorTrader13enchantRandomER12BackPackGrid)
int ActorTrader::enchantRandom(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint32_t *puVar4;
  uint32_t *puVar5;
  int iVar6;
  uint32_t uVar7;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint32_t *puVar12;
  FnPtr_t pcVar13;
  int iVar14;
  int iVar15;
  uint32_t *puVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  int iStack_9c;
  uint32_t *puStack_98;
  int iStack_8c;
  uint32_t *puStack_84;
  uint32_t *puStack_80;
  uint32_t *puStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  stub_BackPackGrid_setEnchants(__b_p1, 0, 0);
  if (*(int *)(uintptr_t)(__b_p1 + 0x24) != 0) {
    puVar16 = (decltype(puVar16))(uintptr_t)(*(uint32_t **)(uintptr_t)(iRam00d19f20 + 0xd19caa));
    piVar2 = (int *)(uintptr_t)stub_DefManager_getToolTable(*puVar16);
    iVar10 = **(int **)(uintptr_t)(__b_p1 + 0x24);
    if (piVar2[3] != 0) {
      iVar11 = piVar2[1];
      __uidivmod(iVar10, iVar11);
      piVar2 = (decltype(piVar2))(uintptr_t)(*(int **)(uintptr_t)(extraout_r1 * 4 + *piVar2));
      if (piVar2 != (int *)(uintptr_t)0x0) {
        iVar14 = ((int *)(uintptr_t)*piVar2)[1];
        piVar1 = (int *)(uintptr_t)*piVar2;
        do {
          if (iVar10 == iVar14) {
            if (*piVar2 == 0) {
              return -1;
            }
            if (*(int *)(uintptr_t)(*piVar2 + 0x4c) < 0) {
              return -1;
            }
            stub_DefManager_setCurAccordEnchants(*puVar16);
            iVar10 = stub_DefManager_getItemDef(*puVar16, **(uint32_t **)(uintptr_t)(__b_p1 + 0x24), 0);
            if (iVar10 == 0) {
              return -1;
            }
            iVar11 = stub_DefManager_getEnchantMentDef(*puVar16, *(uint32_t *)(uintptr_t)(iVar10 + 0x158));
            iStack_78 = 1;
            iStack_64 = *(int *)(uintptr_t)(iVar11 + 0x84);
            iStack_74 = iStack_64 + 1;
            iStack_60 = iStack_64 + *(int *)(uintptr_t)(iVar11 + 0x88);
            iStack_70 = iStack_60 + 1;
            iStack_5c = iStack_60 + *(int *)(uintptr_t)(iVar11 + 0x8c);
            iStack_6c = iStack_5c + 1;
            iStack_58 = iStack_5c + *(int *)(uintptr_t)(iVar11 + 0x90);
            iStack_68 = iStack_58 + 1;
            iStack_54 = iStack_58 + *(int *)(uintptr_t)(iVar11 + 0x94);
            iVar10 = iStack_54;
            if (iStack_54 < 1) {
              iVar10 = 1;
            }
            iVar10 = GenRandomInt_2(1, iVar10);
            if ((iStack_64 < iVar10) || (iVar10 < iStack_78)) {
              if ((iVar10 <= iStack_60) && (iStack_74 <= iVar10)) {
                iStack_8c = 1;
                goto LAB_00d1a090;
              }
              if ((iVar10 <= iStack_5c) && (iStack_70 <= iVar10)) {
                iStack_8c = 2;
                goto LAB_00d1a090;
              }
              if ((iVar10 <= iStack_58) && (iStack_6c <= iVar10)) {
                iStack_8c = 3;
                goto LAB_00d1a090;
              }
              iStack_8c = 0;
              if ((iVar10 <= iStack_54) && (iStack_68 <= iVar10)) {
                iStack_8c = 4;
                goto LAB_00d1a090;
              }
            }
            else {
              iStack_8c = 0;
LAB_00d1a090:
              iStack_8c = iStack_8c + 1;
            }
            puStack_80 = (uint32_t *)(uintptr_t)0x0;
            puStack_7c = (uint32_t *)(uintptr_t)0x0;
            puStack_84 = (uint32_t *)(uintptr_t)0x0;
            iVar14 = stub_DefManager_getCurAccordEnchantsNum(*puVar16);
            iVar10 = 0;
            if (0 < iVar14) goto LAB_00d19e0e;
            goto LAB_00d19eaa;
          }
          piVar17 = (int *)(uintptr_t)*piVar1;
          if (piVar17 == (int *)(uintptr_t)0x0) {
            return -1;
          }
          iVar14 = piVar17[1];
          __uidivmod(iVar14, iVar11);
          piVar2 = piVar1;
          piVar1 = piVar17;
        } while (extraout_r1 == extraout_r1_00);
      }
    }
  }
  return -1;
LAB_00d19e0e:
  do {
    uVar7 = stub_DefManager_getCurAccordEnchantDef(*puVar16, iVar10);
    if (puStack_80 == puStack_7c) {
      iVar18 = (int)(uintptr_t)puStack_80 - (int)(uintptr_t)puStack_84;
      uVar3 = iVar18 >> 2;
      if (uVar3 == 0) {
        iStack_9c = 4;
LAB_00d19e3c:
        puVar4 = (uint32_t *)(uintptr_t)::operator new(iStack_9c);
        iVar18 = (int)(uintptr_t)puStack_80 - (int)(uintptr_t)puStack_84;
        puStack_98 = (decltype(puStack_98))(uintptr_t)(puVar4 + 1);
      }
      else {
        uVar8 = uVar3 * 2;
        if ((uVar8 < uVar3) || (uRam00d1a0bc < uVar8)) {
          iStack_9c = -4;
          goto LAB_00d19e3c;
        }
        iStack_9c = uVar3 << 3;
        if (uVar8 != 0) goto LAB_00d19e3c;
        puStack_98 = (uint32_t *)(uintptr_t)&UndefinedInstruction;
        puVar4 = (uint32_t *)(uintptr_t)0x0;
      }
      if ((uint32_t *)(uintptr_t)(iVar18 + (int)(uintptr_t)puVar4) != (uint32_t *)(uintptr_t)0x0) {
        *(uint32_t *)(uintptr_t)(iVar18 + (int)(uintptr_t)puVar4) = uVar7;
      }
      puVar5 = puStack_80;
      if (puStack_84 != puStack_80) {
        puVar5 = puVar4;
        puVar12 = puStack_84;
        do {
          if (puVar5 != (uint32_t *)(uintptr_t)0x0) {
            *puVar5 = *puVar12;
          }
          puVar12 = (decltype(puVar12))(uintptr_t)(puVar12 + 1);
          puVar5 = (decltype(puVar5))(uintptr_t)(puVar5 + 1);
        } while (puStack_80 != puVar12);
        puStack_98 = (uint32_t *)(uintptr_t)
                     (((int)(uintptr_t)puStack_80 - (int)(uintptr_t)(puStack_84 + 1) & 0xfffffffcU) + 8 + (int)(uintptr_t)puVar4);
        puVar5 = puStack_84;
      }
      if (puVar5 != (uint32_t *)(uintptr_t)0x0) {
        ::operator delete((void *)(uintptr_t)0);
      }
      puStack_7c = (uint32_t *)(uintptr_t)(iStack_9c + (int)(uintptr_t)puVar4);
      puStack_80 = puStack_98;
      puStack_84 = puVar4;
    }
    else {
      if (puStack_80 != (uint32_t *)(uintptr_t)0x0) {
        *puStack_80 = uVar7;
      }
      puStack_80 = (decltype(puStack_80))(uintptr_t)(puStack_80 + 1);
    }
    iVar10 = iVar10 + 1;
  } while (iVar10 != iVar14);
LAB_00d19eaa:
  this->randomSelect((uintptr_t)(&puStack_84), (int)(iStack_8c));
  iStack_50 = 1;
  iStack_3c = *(int *)(uintptr_t)(iVar11 + 0x98);
  iStack_4c = iStack_3c + 1;
  iStack_38 = iStack_3c + *(int *)(uintptr_t)(iVar11 + 0x9c);
  iStack_48 = iStack_38 + 1;
  iStack_34 = iStack_38 + *(int *)(uintptr_t)(iVar11 + 0xa0);
  iStack_44 = iStack_34 + 1;
  iStack_30 = iStack_34 + *(int *)(uintptr_t)(iVar11 + 0xa4);
  iStack_40 = iStack_30 + 1;
  iVar10 = iStack_30 + *(int *)(uintptr_t)(iVar11 + 0xa8);
  iVar14 = (int)(uintptr_t)puStack_80 - (int)(uintptr_t)puStack_84;
  iStack_2c = iVar10;
  if (iVar14 < 4) {
    iVar19 = 0;
  }
  else {
    iVar18 = 0;
    iVar19 = 0;
    do {
      iVar6 = GenRandomInt_2(1, iVar10);
      if ((iVar6 < iStack_50) || (iStack_3c < iVar6)) {
        if ((iVar6 < iStack_4c) || (iStack_38 < iVar6)) {
          if ((iVar6 < iStack_48) || (iStack_34 < iVar6)) {
            if ((iVar6 < iStack_44) || (iStack_30 < iVar6)) {
              iVar9 = 0;
              if ((iVar6 < iStack_40) || (iVar15 = 4, iStack_2c < iVar6)) goto LAB_00d19f88;
            }
            else {
              iVar15 = 3;
            }
            iVar9 = iVar15 + 1;
          }
          else {
            iVar9 = 3;
          }
        }
        else {
          iVar9 = 2;
        }
      }
      else {
        iVar9 = 1;
      }
LAB_00d19f88:
      iVar9 = **(int **)(uintptr_t)((int)(uintptr_t)puStack_84 + iVar18) * 100 + iVar9;
      __aeabi_idivmod(iVar9);
      iVar6 = extraout_r1_01;
      while (0 < iVar6) {
        iVar6 = stub_DefManager_getEnchantDef(*puVar16, iVar9);
        if (iVar6 != 0) {
          stub_BackPackGrid_addEnchant(__b_p1, iVar9, 0);
          pcVar13 = (decltype(pcVar13))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(fld_0x0_u32() + 0x304));
          uVar7 = stub_BackPackGrid_getIndex(__b_p1);
          (*pcVar13)(this,uVar7);
          iVar9 = **(int **)(uintptr_t)((int)(uintptr_t)puStack_84 + iVar18) * -100 + iVar9;
          iVar6 = enchantCost(iVar11, iVar9);
          if (7 < (uint)(uintptr_t)((int)(uintptr_t)puStack_80 - (int)(uintptr_t)puStack_84)) {
            iVar6 = iVar6 + *(int *)(uintptr_t)((iVar9 + 0x11) * 4 + iVar11);
          }
          iVar19 = iVar19 + iVar6;
        }
        iVar9 = iVar9 + -1;
        __idivmod(iVar9, 100);
        iVar6 = extraout_r1_02;
      }
      iVar18 = iVar18 + 4;
    } while (iVar18 != iVar14);
  }
  if (puStack_84 != (uint32_t *)(uintptr_t)0x0) {
    ::operator delete((void *)(uintptr_t)0);
  }
  return iVar19;
}

// ---- SetOneGrid @ 00d1a0c0  (_ZN11ActorTrader10SetOneGridEiii)
void ActorTrader::SetOneGrid(int n1, int n2, int n3) {
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint32_t uVar5;
  uint32_t *puVar6;
  uint32_t *puVar7;
  int iVar8;
  int *piVar9;
  uint32_t *puVar10;
  uint32_t *puVar11;
  int *piVar12;
  uint uVar13;
  uint32_t uVar14;
  int iVar15;
  uint uVar16;
  FnPtr_t pcVar17;
  uint uVar18;
  uint32_t *puVar19;
  int *piVar20;
  uint32_t uStack_44;
  int iStack_40;
  int *piStack_3c;
  int *piStack_38;

  puVar19 = (decltype(puVar19))(uintptr_t)(*(uint32_t **)(uintptr_t)(iRam00d1a3cc + 0xd1a0d6));
  iVar1 = stub_DefManager_getNpcTradeNum(*puVar19);
  if (0 < iVar1) {
    piStack_3c = (int *)(uintptr_t)0x0;
    piStack_38 = (int *)(uintptr_t)0x0;
    iStack_40 = 0;
    iVar15 = 0;
    piVar9 = (int *)(uintptr_t)0x0;
    do {
      while(true) {
        iVar15 = iVar15 + 1;
        iVar2 = stub_DefManager_getNpcTradeDef(*puVar19, iVar15);
        if (iVar2 != 0) break;
LAB_00d1a0fc:
        if (iVar15 == iVar1) goto LAB_00d1a182;
      }
      iVar3 = stub_DefManager_getItemDef(*puVar19, *(uint32_t *)(uintptr_t)(iVar2 + 8), 0);
      if ((iVar3 != 0) && (iVar8 = *(int *)(uintptr_t)(iVar3 + 0x34), iVar8 != 0)) {
        if (0 < iVar8) {
          if (**(int **)(uintptr_t)(iRam00d1a3d0 + 0xd1a12a) == 0) goto LAB_00d1a13e;
          iVar8 = stub_WorldManager_isUnlockItem();
          if (iVar8 == 0) goto LAB_00d1a0fc;
          iVar8 = *(int *)(uintptr_t)(iVar3 + 0x34);
        }
        if (((iVar8 == -1) && (**(int **)(uintptr_t)(iRam00d1a3d4 + 0xd1a1a8) != 0)) &&
           (iVar3 = stub_ClientPlayer_isUnlockItem(), iVar3 == 0)) goto LAB_00d1a0fc;
      }
LAB_00d1a13e:
      if (*(int *)(uintptr_t)fld_0x210_u32() != *(int *)(uintptr_t)(iVar2 + 0xc)) goto LAB_00d1a0fc;
      if (n2 == 0) {
        iVar3 = HasGroup2Grids(*(uint32_t *)(uintptr_t)(iVar2 + 4));
        if (iVar3 != 0) goto LAB_00d1a0fc;
        if (piVar9 == piStack_3c) goto LAB_00d1a1ca;
LAB_00d1a164:
        if (piVar9 != (int *)(uintptr_t)0x0) {
          *piVar9 = iVar2;
        }
        piVar20 = (decltype(piVar20))(uintptr_t)(piVar9 + 1);
      }
      else {
        if ((n2 < 1) || (*(int *)(uintptr_t)(iVar2 + 8) != n2)) goto LAB_00d1a0fc;
        if (piVar9 != piStack_3c) goto LAB_00d1a164;
LAB_00d1a1ca:
        uVar16 =(( (int)(uintptr_t)piVar9 - (int)(uintptr_t)piStack_38 )>> 2);
        if (uVar16 == 0) {
          piStack_3c = (int *)(uintptr_t)0x4;
LAB_00d1a1e4:
          piVar4 = (int *)(uintptr_t)::operator new((size_t)(uintptr_t)piStack_3c);
          piVar20 = (decltype(piVar20))(uintptr_t)(piVar4 + 1);
        }
        else {
          uVar18 = uVar16 * 2;
          if ((uVar18 < uVar16) || (uRam00d1a578 < uVar18)) {
            piStack_3c = (int *)(uintptr_t)0xfffffffc;
            goto LAB_00d1a1e4;
          }
          piStack_3c = (int *)(uintptr_t)(uVar16 << 3);
          piVar20 = (int *)(uintptr_t)&UndefinedInstruction;
          piVar4 = (int *)(uintptr_t)0x0;
          if (uVar18 != 0) goto LAB_00d1a1e4;
        }
        piVar12 = (int *)(uintptr_t)((int)(uintptr_t)piVar4 + ((int)(uintptr_t)piVar9 - (int)(uintptr_t)piStack_38));
        if (piVar12 != (int *)(uintptr_t)0x0) {
          *piVar12 = iVar2;
        }
        if (piVar9 != piStack_38) {
          piVar20 = piVar4;
          piVar12 = piStack_38;
          do {
            if (piVar20 != (int *)(uintptr_t)0x0) {
              *piVar20 = *piVar12;
            }
            piVar12 = (decltype(piVar12))(uintptr_t)(piVar12 + 1);
            piVar20 = (decltype(piVar20))(uintptr_t)(piVar20 + 1);
          } while (piVar9 != piVar12);
          piVar20 = (int *)(uintptr_t)(((int)(uintptr_t)piVar9 - (int)(uintptr_t)(piStack_38 + 1) & 0xfffffffcU) + 8 + (int)(uintptr_t)piVar4);
        }
        if (piStack_38 != (int *)(uintptr_t)0x0) {
          ::operator delete((void *)(uintptr_t)piStack_38);
        }
        piStack_3c = (int *)(uintptr_t)((int)(uintptr_t)piStack_3c + (int)(uintptr_t)piVar4);
        piStack_38 = piVar4;
      }
      iStack_40 = iStack_40 + *(int *)(uintptr_t)(iVar2 + 0x18);
      piVar9 = piVar20;
    } while (iVar15 != iVar1);
LAB_00d1a182:
    if (iStack_40 == 0) {
      if (piStack_38 != (int *)(uintptr_t)0x0) {
        ::operator delete((void *)(uintptr_t)piStack_38);
      }
    }
    else {
      iVar1 = GenRandomInt(iStack_40);
      uVar16 = 0;
      uVar18 =(( (int)(uintptr_t)piVar9 - (int)(uintptr_t)piStack_38 )>> 2);
      if (uVar18 != 0) {
LAB_00d1a252:
        uVar13 = 0;
        iVar15 = 0;
        piVar9 = piStack_38;
        do {
          iVar2 = *piVar9;
          piVar9 = (decltype(piVar9))(uintptr_t)(piVar9 + 1);
          uVar13 = uVar13 + 1;
          iVar15 = iVar15 + *(int *)(uintptr_t)(iVar2 + 0x18);
        } while (uVar13 <= uVar16);
        if (iVar15 < iVar1) goto code_r0x00d1a268;
        piVar9 = (decltype(piVar9))(uintptr_t)(piStack_38 + uVar16);
        iVar15 = *piVar9;
        iVar1 = *(int *)(uintptr_t)(iVar15 + 0x14);
        if (iVar1 == 0) {
          uVar14 = *(uint32_t *)(uintptr_t)(iVar15 + 8);
          iVar1 = GenRandomInt_2(*(uint32_t *)(uintptr_t)(iVar15 + 0x1c), *(uint32_t *)(uintptr_t)(iVar15 + 0x20));
          uVar5 = GenRandomInt_2(*(uint32_t *)(uintptr_t)(*piVar9 + 0x24), *(uint32_t *)(uintptr_t)(*piVar9 + 0x28));
          iVar15 = *piVar9;
          uStack_44 = uRam00d1a3e4;
        }
        else if (iVar1 == 1) {
          iVar1 = GenRandomInt_2(*(uint32_t *)(uintptr_t)(iVar15 + 0x24), *(uint32_t *)(uintptr_t)(iVar15 + 0x28));
          iVar15 = *piVar9;
          uStack_44 = *(uint32_t *)(uintptr_t)(iVar15 + 8);
          uVar5 = GenRandomInt_2(*(uint32_t *)(uintptr_t)(iVar15 + 0x1c), *(uint32_t *)(uintptr_t)(iVar15 + 0x20));
          iVar15 = *piVar9;
          uVar14 = uRam00d1a574;
        }
        else if (iVar1 == 2) {
          uVar14 = *(uint32_t *)(uintptr_t)(iVar15 + 0x30);
          iVar1 = GenRandomInt_2(*(uint32_t *)(uintptr_t)(iVar15 + 0x34), *(uint32_t *)(uintptr_t)(iVar15 + 0x38));
          iVar15 = *piVar9;
          uStack_44 = *(uint32_t *)(uintptr_t)(iVar15 + 8);
          uVar5 = GenRandomInt_2(*(uint32_t *)(uintptr_t)(iVar15 + 0x1c), *(uint32_t *)(uintptr_t)(iVar15 + 0x20));
          iVar15 = *piVar9;
        }
        else {
          iVar1 = 0;
          uVar5 = 0;
          uVar14 = 0;
          uStack_44 = 0;
        }
        puVar19 = (uint32_t *)(uintptr_t)fld_0x2fc_u32();
        if (puVar19 == (uint32_t *)(uintptr_t)fld_0x300_u32()) {
          puVar6 = (uint32_t *)(uintptr_t)fld_0x2f8_u32();
          iVar2 = (int)(uintptr_t)puVar19 - (int)(uintptr_t)puVar6;
          uVar16 = iVar2 >> 2;
          if (uVar16 == 0) {
            iStack_40 = 4;
LAB_00d1a486:
            puVar7 = (uint32_t *)(uintptr_t)::operator new(iStack_40);
            puVar6 = (uint32_t *)(uintptr_t)fld_0x2f8_u32();
            puVar19 = (uint32_t *)(uintptr_t)fld_0x2fc_u32();
            iVar2 = (int)(uintptr_t)puVar19 - (int)(uintptr_t)puVar6;
            piStack_3c = (decltype(piStack_3c))(uintptr_t)(puVar7 + 1);
          }
          else {
            uVar18 = uVar16 * 2;
            if ((uVar18 < uVar16) || (uRam00d1a578 < uVar18)) {
              iStack_40 = -4;
              goto LAB_00d1a486;
            }
            iStack_40 = uVar16 << 3;
            if (uVar18 != 0) goto LAB_00d1a486;
            piStack_3c = (int *)(uintptr_t)&UndefinedInstruction;
            puVar7 = (uint32_t *)(uintptr_t)0x0;
          }
          if ((uint32_t *)(uintptr_t)(iVar2 + (int)(uintptr_t)puVar7) != (uint32_t *)(uintptr_t)0x0) {
            *(uint32_t *)(uintptr_t)(iVar2 + (int)(uintptr_t)puVar7) = *(uint32_t *)(uintptr_t)(iVar15 + 4);
            puVar6 = (uint32_t *)(uintptr_t)fld_0x2f8_u32();
            puVar19 = (uint32_t *)(uintptr_t)fld_0x2fc_u32();
          }
          if (puVar19 != puVar6) {
            puVar10 = puVar6;
            puVar11 = puVar7;
            do {
              if (puVar11 != (uint32_t *)(uintptr_t)0x0) {
                *puVar11 = *puVar10;
              }
              puVar10 = (decltype(puVar10))(uintptr_t)(puVar10 + 1);
              puVar11 = (decltype(puVar11))(uintptr_t)(puVar11 + 1);
            } while (puVar19 != puVar10);
            puVar10 = (decltype(puVar10))(uintptr_t)(puVar6 + 1);
            puVar6 = (uint32_t *)(uintptr_t)fld_0x2f8_u32();
            piStack_3c = (int *)(uintptr_t)(((int)(uintptr_t)puVar19 - (int)(uintptr_t)puVar10 & 0xfffffffcU) + 8 + (int)(uintptr_t)puVar7);
          }
          if (puVar6 != (uint32_t *)(uintptr_t)0x0) {
            ::operator delete((void *)(uintptr_t)0);
          }
          fld_0x2f8_u32() = (int)(uintptr_t)puVar7;
          fld_0x2fc_u32() = (int)(uintptr_t)piStack_3c;
          fld_0x300_u32() = iStack_40 + (int)(uintptr_t)puVar7;
        }
        else {
          iVar2 = 0;
          if (puVar19 != (uint32_t *)(uintptr_t)0x0) {
            *puVar19 = *(uint32_t *)(uintptr_t)(iVar15 + 4);
            iVar2 = fld_0x2fc_u32();
          }
          fld_0x2fc_u32() = iVar2 + 4;
        }
        n1 = n1 * 0x78;
        stub_BackPackGrid_setItem_2(fld_0x2ec_u32() + n1, uVar14, iVar1 % 0x100, 0xffffffff,(( (int)(iVar1 + ((uint)(iVar1 >> 0x1f) >> 0x18)) )>> 8), 1, 0, iRam00d1a3d8 + 0xd1a2f6, iRam00d1a3d8 + 0xd1a2f6);
        stub_BackPackGrid_setItem_2(fld_0x2ec_u32() + n1 + 0x3c, uStack_44, uVar5, ((uint32_t *)(uintptr_t)*piVar9)[0xb], *(uint32_t *)(uintptr_t)*piVar9, 1, 0, iRam00d1a3dc + 0xd1a32a, iRam00d1a3dc + 0xd1a32a);
        pcVar17 = (decltype(pcVar17))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(fld_0x0_u32() + 0x304));
        uVar14 = stub_BackPackGrid_getIndex(fld_0x2ec_u32() + n1);
        (*pcVar17)(this,uVar14);
        pcVar17 = (decltype(pcVar17))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(fld_0x0_u32() + 0x304));
        uVar14 = stub_BackPackGrid_getIndex(fld_0x2ec_u32() + n1 + 0x3c);
        (*pcVar17)(this,uVar14);
        if ((*(int *)(uintptr_t)(*piVar9 + 0x3c) == 1) &&
           (iVar1 = enchantRandom(fld_0x2ec_u32() + n1 + 0x3c), 0 < iVar1)) {
          iVar15 = GenRandomInt_2(*(uint32_t *)(uintptr_t)(*piVar9 + 0x40), *(uint32_t *)(uintptr_t)(*piVar9 + 0x44));
          iVar15 = __idiv(iVar1 * iVar15, 100);
          iVar1 = iVar1 + iVar15;
          stub_BackPackGrid_addNum(fld_0x2ec_u32() + n1, iVar1 % 0x100);
          *(int *)(uintptr_t)(fld_0x2ec_u32() + n1 + 0x28) =
               ((((int)(((uint)(iVar1 >> 0x1f) >> 0x18) + iVar1) )>> 8)) +
               *(int *)(uintptr_t)(fld_0x2ec_u32() + n1 + 0x28);
        }
        if ((n3 == 0) && (*(int *)(uintptr_t)(*piVar9 + 8) == 0x2b40)) {
          ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x124)))(this,iRam00d1a3e0 + 0xd1a3a0,1);
        }
      }
LAB_00d1a26e:
      if (piStack_38 != (int *)(uintptr_t)0x0) {
        ::operator delete((void *)(uintptr_t)piStack_38);
      }
    }
  }
code_r0x00d1a268:
  uVar16 = uVar16 + 1;
  if (uVar16 == uVar18) goto LAB_00d1a26e;
  goto LAB_00d1a252;
}

// ---- resetItems @ 00d1a57c  (_ZN11ActorTrader10resetItemsEb)
void ActorTrader::resetItems(bool b1) {
  uint uVar1;
  int iVar2;
  uint32_t uVar3;
  int iVar4;
  FnPtr_t pcVar5;
  uint uVar6;
  uint uStack_30;

  iVar2 = getNumGrids();
  uVar6 = 3;
  if (iVar2 < 4) {
    if (b1 == 0) goto LAB_00d1a6ba;
LAB_00d1a5a2:
    iVar2 = fld_0x2ec_u32();
    iVar4 =(( fld_0x2f0_u32() - iVar2 )>> 3);
    uVar1 = iVar4 * -0x11111111;
    uStack_30 = uVar6;
    if (uVar1 < uVar6) {
      uStack_30 = uVar1;
    }
    if (iVar4 * 0x11111111 != 0) {
LAB_00d1a5cc:
      uVar6 = 0;
      do {
        iVar4 = iRam00d1a714 + 0xd1a5e2;
        iVar2 = iVar2 + uVar6 * 0x78;
        stub_BackPackGrid_setItem_2(iVar2, 0, 0, 0xffffffff, 0, 1, 0, iVar4, iVar4);
        stub_BackPackGrid_setItem_2(iVar2 + 0x3c, 0, 0, 0xffffffff, 0, 1, 0, iVar4, iVar4);
        pcVar5 = (decltype(pcVar5))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(fld_0x0_u32() + 0x304));
        uVar6 = uVar6 + 1;
        uVar3 = stub_BackPackGrid_getIndex(iVar2);
        (*pcVar5)(this,uVar3);
        pcVar5 = (decltype(pcVar5))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(fld_0x0_u32() + 0x304));
        uVar3 = stub_BackPackGrid_getIndex(iVar2 + 0x3c);
        (*pcVar5)(this,uVar3);
        iVar2 = fld_0x2ec_u32();
      } while (uVar6 < (uint)((((fld_0x2f0_u32() - iVar2 )>> 3)) * -0x11111111));
    }
    fld_0x2fc_u32() = fld_0x2f8_u32();
    if (b1 != 0) goto LAB_00d1a680;
  }
  else {
    uVar6 = getNumGrids();
    if (b1 != 0) goto LAB_00d1a5a2;
LAB_00d1a6ba:
    iVar2 = GenRandomInt(100);
    if (9 < iVar2) goto LAB_00d1a5a2;
    iVar2 = fld_0x2ec_u32();
    iVar4 =(( fld_0x2f0_u32() - iVar2 )>> 3);
    uVar1 = iVar4 * -0x11111111;
    uStack_30 = uVar6 + 1;
    if (uVar1 < uVar6 + 1) {
      uStack_30 = uVar1;
    }
    if (iVar4 * 0x11111111 != 0) goto LAB_00d1a5cc;
    fld_0x2fc_u32() = fld_0x2f8_u32();
  }
  ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x128)))(this,iRam00d1a718 + 0xd1a710,1);
LAB_00d1a680:
  uVar6 = 0;
  if (uStack_30 != 0) {
    do {
      SetOneGrid(uVar6, 0, b1);
      uVar6 = uVar6 + 1;
    } while (uVar6 != uStack_30);
  }
}

// ---- getItemAndAttrib @ 00d1ab80  (_ZN11ActorTrader16getItemAndAttribEPN6google8protobuf16RepeatedPtrFieldIN4game6common11PB_ItemDataEEEPNS1_13RepeatedFieldIfEE)
uint32_t ActorTrader::getItemAndAttrib(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  iVar1 = fld_0x2ec_i32();
  uVar5 = 0;
  if ((((fld_0x2f0_i32() - iVar1 )>> 3)) * 0x11111111 != 0) {
    do {
      iVar3 = uVar5 * 0x78;
      iVar1 = stub_BackPackGrid_isEmpty(iVar1 + iVar3);
      if (iVar1 == 0) {
        iVar4 = __fldd((uintptr_t)__b_p1, (1) * 4);
        iVar1 = __fldd((uintptr_t)__b_p1, (2) * 4);
        if (iVar4 < iVar1) {
          __fldd((uintptr_t)__b_p1, (1) * 4) = iVar4 + 1;
          uVar2 = *(uint32_t *)(uintptr_t)(iVar4 * 4 + __fldd((uintptr_t)__b_p1, 0));
        }
        else {
          if (iVar1 == __fldd((uintptr_t)__b_p1, (3) * 4)) {
            stub_RepeatedPtrFieldBase_Reserve(__b_p1, iVar1 + 1);
          }
          uVar2 = (uintptr_t)::operator new(0x34);
          __fldd((uintptr_t)__b_p1, (2) * 4) = __fldd((uintptr_t)__b_p1, (2) * 4) + 1;
          iVar1 = __fldd((uintptr_t)__b_p1, (1) * 4);
          __fldd((uintptr_t)__b_p1, (1) * 4) = iVar1 + 1;
          *(uint32_t *)(uintptr_t)(iVar1 * 4 + __fldd((uintptr_t)__b_p1, 0)) = uVar2;
        }
        storeGridData(uVar2, fld_0x2ec_i32() + iVar3, 0xffffffff);
        uVar2 = __fb((float)(*(uint32_t *)(uintptr_t)(fld_0x2ec_i32() + iVar3 + 0x28)));
        iVar1 = __fldd((uintptr_t)__b_p2, (1) * 4);
        if (iVar1 == __fldd((uintptr_t)__b_p2, (2) * 4)) {
          stub_RepeatedField_float_Reserve(__b_p2, iVar1 + 1);
          iVar1 = __fldd((uintptr_t)__b_p2, (1) * 4);
        }
        __fldd((uintptr_t)__b_p2, (1) * 4) = iVar1 + 1;
        *(uint32_t *)(uintptr_t)(iVar1 * 4 + __fldd((uintptr_t)__b_p2, 0)) = uVar2;
        iVar4 = __fldd((uintptr_t)__b_p1, (1) * 4);
        iVar1 = __fldd((uintptr_t)__b_p1, (2) * 4);
        if (iVar4 < iVar1) {
          __fldd((uintptr_t)__b_p1, (1) * 4) = iVar4 + 1;
          uVar2 = *(uint32_t *)(uintptr_t)(iVar4 * 4 + __fldd((uintptr_t)__b_p1, 0));
        }
        else {
          if (iVar1 == __fldd((uintptr_t)__b_p1, (3) * 4)) {
            stub_RepeatedPtrFieldBase_Reserve(__b_p1, iVar1 + 1);
          }
          uVar2 = (uintptr_t)::operator new(0x34);
          __fldd((uintptr_t)__b_p1, (2) * 4) = __fldd((uintptr_t)__b_p1, (2) * 4) + 1;
          iVar1 = __fldd((uintptr_t)__b_p1, (1) * 4);
          __fldd((uintptr_t)__b_p1, (1) * 4) = iVar1 + 1;
          *(uint32_t *)(uintptr_t)(iVar1 * 4 + __fldd((uintptr_t)__b_p1, 0)) = uVar2;
        }
        storeGridData(uVar2, fld_0x2ec_i32() + iVar3 + 0x3c, 0xffffffff);
        uVar2 = __fb((float)(*(uint32_t *)(uintptr_t)(fld_0x2ec_i32() + iVar3 + 100)));
        iVar1 = __fldd((uintptr_t)__b_p2, (1) * 4);
        if (iVar1 == __fldd((uintptr_t)__b_p2, (2) * 4)) {
          stub_RepeatedField_float_Reserve(__b_p2, iVar1 + 1);
          iVar1 = __fldd((uintptr_t)__b_p2, (1) * 4);
        }
        __fldd((uintptr_t)__b_p2, (1) * 4) = iVar1 + 1;
        *(uint32_t *)(uintptr_t)(iVar1 * 4 + __fldd((uintptr_t)__b_p2, 0)) = uVar2;
      }
      iVar1 = fld_0x2ec_i32();
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)((((fld_0x2f0_i32() - iVar1 )>> 3)) * -0x11111111));
  }
  return 0xc;
}

