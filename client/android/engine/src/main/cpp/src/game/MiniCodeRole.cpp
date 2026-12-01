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
#include "MiniCodeRole.h"

static_assert(sizeof(MiniCodeRole) >= 844, "MiniCodeRole 对象体需覆盖原库 844 字节");

// ---- ~MiniCodeRole @ 00fcaf18  (_ZN12MiniCodeRoleD2Ev)
MiniCodeRole::~MiniCodeRole() {
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint8_t auStack_14 [4];

  stopAllAI();
  if ((int *)(uintptr_t)fld_0x348_u32() != (int *)(uintptr_t)0x0) {
    ((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x348_u32() + 4)))();
  }
  iVar1 = stub_MiniCodeManager_getInstance();
  piVar2 = (decltype(piVar2))(uintptr_t)(*(int **)(uintptr_t)(iVar1 + 0x10));
  piVar5 = (decltype(piVar5))(uintptr_t)(*(int **)(uintptr_t)(iVar1 + 0x14));
  if (piVar2 != piVar5) {
    piVar4 = (int *)(uintptr_t)*piVar2;
    while ((uintptr_t)this != (uintptr_t)(piVar4)) {
      piVar2 = (decltype(piVar2))(uintptr_t)(piVar2 + 1);
      if (piVar2 == piVar5) goto LAB_00fcaf64;
      piVar4 = (int *)(uintptr_t)*piVar2;
    }
    if ((piVar2 + 1 != piVar5) && ((((int)(uintptr_t)piVar5 - (int)(uintptr_t)(piVar2 + 1) )>> 2) != 0)) {
      stub_func_0x006424e4();
      piVar5 = (decltype(piVar5))(uintptr_t)(*(int **)(uintptr_t)(iVar1 + 0x14));
    }
    *(int **)(uintptr_t)(iVar1 + 0x14) = piVar5 + -1;
  }
LAB_00fcaf64:
  if (fld_0x33c_u32() != 0) {
    ::operator delete((void *)(uintptr_t)0);
  }
  iVar1 = fld_0x304_u32() + -0xc;
  if ((iVar1 != *(int *)(uintptr_t)(iRam00fcafdc + 0xfcaf94)) &&
     (iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(fld_0x304_u32() + -4),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
    stub_func_0x01871148(iVar1, auStack_14);
  }
}

// ---- MiniCodeRole @ 00fcadfc  (_ZN12MiniCodeRoleC2EP5WorldP12ClientPlayeriiiR6WCoordRSsP10MonsterDef)
MiniCodeRole::MiniCodeRole(uintptr_t p1, uintptr_t p2, int n3, int n4, int n5, uintptr_t p6, uintptr_t p7, uintptr_t p8) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p6 = (uintptr_t)p6;
  uintptr_t __b_p7 = (uintptr_t)p7;
  uintptr_t __b_p8 = (uintptr_t)p8;
  int *piVar1;
  int iVar2;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  piVar1 = (int *)(uintptr_t)(iRam00fcaf10 + 0xfcae12);
  iVar2 = *piVar1;
  fld_0x304_u32() = iVar2 + 0xc;
  fld_0x33c_u32() = 0;
  fld_0x340_u32() = 0;
  fld_0x344_u32() = 0;
  fld_0x2fc_u32() = __b_p1;
  fld_0x2e8_u32() = n3;
  stub_func_0x01871e84(((uintptr_t)this) + 0xc1, __b_p7);
  fld_0x2f8_u32() = __b_p2;
  fld_0x2ec_u32() = n4;
  fld_0x2f0_u32() = n5;
  fld_0x210_u32() = __b_p8;
  // MiniCodeCoord::MiniCodeCoord(&iStack_34, *p7, p7[1], p7[2]) 内联为三份拷贝
  iStack_34 = *(uint32_t *)(uintptr_t)__b_p7;
  iStack_30 = *(uint32_t *)(uintptr_t)(__b_p7 + 4);
  iStack_2c = *(uint32_t *)(uintptr_t)(__b_p7 + 8);
  fld_0x2cc_u32() = iStack_34;
  fld_0x2d0_u32() = iStack_30;
  fld_0x2d4_u32() = iStack_2c;
  fld_0x2d8_u32() = iStack_34;
  fld_0x2dc_u32() = iStack_30;
  fld_0x2e0_u32() = iStack_2c;
  initMiniCodeRole();
}

// ---- save @ 00fc9bd4  (_ZN12MiniCodeRole4saveERN11flatbuffers17FlatBufferBuilderE)
void MiniCodeRole::save(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;

}

// ---- load @ 00fc9bd8  (_ZN12MiniCodeRole4loadEPKvi)
void MiniCodeRole::load(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;

}

// ---- needSaveInChunk @ 00fc9bcc  (_ZN12MiniCodeRole15needSaveInChunkEv)
uint32_t MiniCodeRole::needSaveInChunk() {
  return 0;
}

// ---- enterWorld @ 00fcaff4  (_ZN12MiniCodeRole10enterWorldEP5World)
void MiniCodeRole::enterWorld(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  if ((__b_p1 != 0) && (fld_0x210_i32() != 0)) {
    ClientActor::enterWorld((uintptr_t)this);
  }
}

// ---- tick @ 00fcb100  (_ZN12MiniCodeRole4tickEv)
void MiniCodeRole::tick() {
  if (*(char *)(uintptr_t)(fld_0x348_i32() + 4) == '\0') {
    if (fld_0x338_i8() == '\0') {
      tickWithoutAI();
    }
    else {
      miniworldAITick();
    }
  }
  else {
    ClientLiving::tick();
    stub_MiniCodeAIComponent_tick(fld_0x348_u32());
  }
}

// ---- update @ 00fc9be0  (_ZN12MiniCodeRole6updateEf)
void MiniCodeRole::update(float f1) {
  uint32_t __v_f1 = __fb(f1);
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  uint32_t extraout_r2;
  uint32_t uVar1;
  uint32_t extraout_r3;

  uVar1 = 0xa8;
  if (__ptr<int *>(fld_0xa8_u32()) != (int *)(uintptr_t)0x0) {
    ((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0xa8_u32()) + 0x10)))();
    uVar1 = extraout_r3;
    v2 = extraout_r2;
  }
  if (fld_0x70_i32() != 0) {
    stub_ActorBody_update(fld_0x70_i32(), __v_f1, v2, uVar1, v3);
  }
  stub_MotionControl_update(((uintptr_t)this) + 0x30c, __v_f1);
}

// ---- onCollideWithPlayer @ 00fc9bdc  (_ZN12MiniCodeRole19onCollideWithPlayerEP12ClientPlayer)
void MiniCodeRole::onCollideWithPlayer(uintptr_t p1, uintptr_t v2, uintptr_t v3) {
  uintptr_t __b_p1 = (uintptr_t)p1;

}

// ---- canBePushed @ 00fc9bd0  (_ZN12MiniCodeRole11canBePushedEv)
uint32_t MiniCodeRole::canBePushed() {
  return 0;
}

// ---- onMotionCtrlOver @ 00fc9c10  (_ZN12MiniCodeRole16onMotionCtrlOverERK15MotionCtrlParam)
void MiniCodeRole::onMotionCtrlOver(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int *piVar2;
  int iVar3;
  FnPtr_t pcVar4;
  int unaff_r9;
  uint64_t uVar5;
  int iStack_108;
  int iStack_104;
  int iStack_100;
  uint8_t auStack_fc [12];
  uint32_t auStack_f0 [2];
  uint32_t uStack_e8;
  uint32_t uStack_e4;
  uint32_t auStack_60 [2];
  int *piStack_58;
  uint32_t auStack_50 [2];
  uint64_t uStack_48;
  uint32_t auStack_40 [2];
  int *piStack_38;
  uint32_t auStack_30 [2];
  uint64_t uStack_28;

  iVar3 = iRam00fc9f10 + 0xfc9c22;
  stub_Array_Array_2(auStack_fc);
  auStack_f0[0] = 6;
  stub_Value_reset(auStack_f0);
  auStack_f0[0] = 0;
  uStack_e8 = uRam00fc9f08;
  uStack_e4 = uRam00fc9f0c;
  stub_Array_import(auStack_fc, auStack_f0);
  stub_Value_reset(auStack_f0);
  if (__fldd((uintptr_t)__b_p1, 0) - 4U < 5) {
    iVar1 = __gnu_thumb1_case_uqi();
    *(char *)(uintptr_t)(unaff_r9 + 6) = (char)__b_p1;
    *(char *)(uintptr_t)(unaff_r9 + 6) = (char)__b_p1;
    if (iVar1 < 1) {
      stub_func_0x018722e4(&iStack_104, iRam00fc9f14 + 0xfc9c74, auStack_50);
      auStack_40[0] = 6;
      stub_Value_reset(auStack_40);
      auStack_40[0] = 1;
      piStack_38 = (int *)(uintptr_t)::operator new(4);
      iVar1 = *(int *)(uintptr_t)(iVar3 + iRam00fc9f18);
      *piStack_38 = iVar1 + 0xc;
      stub_func_0x01871e84(piStack_38, &iStack_104);
      stub_Array_import(auStack_fc, auStack_40);
      stub_Value_reset(auStack_40);
      if (iStack_104 + -0xc != iVar1) {
        iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_104 + -4),-1,__ATOMIC_SEQ_CST);
        if (iVar1 < 1) {
          stub_func_0x01871148(iStack_104 + -0xc, auStack_30);
        }
      }
      uVar5 = __db((double)(int32_t)__w32(-__fldd((uintptr_t)__b_p1, (10) * 4)));
      auStack_30[0] = 6;
      stub_Value_reset(auStack_30);
      auStack_30[0] = 0;
      uStack_28 = uVar5;
      stub_Array_import(auStack_fc, auStack_30);
      stub_Value_reset(auStack_30);
    }
    else {
      stub_func_0x018722e4(&iStack_108, iRam00fc9f24 + 0xfc9e7a, auStack_40);
      auStack_60[0] = 6;
      stub_Value_reset(auStack_60);
      auStack_60[0] = 1;
      piStack_58 = (int *)(uintptr_t)::operator new(4);
      iVar1 = *(int *)(uintptr_t)(iVar3 + iRam00fc9f18);
      *piStack_58 = iVar1 + 0xc;
      stub_func_0x01871e84(piStack_58, &iStack_108);
      stub_Array_import(auStack_fc, auStack_60);
      stub_Value_reset(auStack_60);
      if ((iStack_108 + -0xc != iVar1) &&
         (iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_108 + -4),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
        stub_func_0x01871148(iStack_108 + -0xc, auStack_30);
      }
      uVar5 = __db((double)(int32_t)__w32(__fldd((uintptr_t)__b_p1, (10) * 4)));
      auStack_50[0] = 6;
      stub_Value_reset(auStack_50);
      auStack_50[0] = 0;
      uStack_48 = uVar5;
      stub_Array_import(auStack_fc, auStack_50);
      stub_Value_reset(auStack_50);
    }
  }
  piVar2 = (int *)(uintptr_t)stub_MiniCodeManager_getInstance();
  pcVar4 = (decltype(pcVar4))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*piVar2 + 0x10));
  iVar1 = __fldd((uintptr_t)__b_p1, (0xf) * 4);
  stub_Array_json(&iStack_100, auStack_fc);
  (*pcVar4)(piVar2,iVar1,iStack_100,__fldd((uintptr_t)__b_p1, (0x10) * 4));
  if (iStack_100 + -0xc != *(int *)(uintptr_t)(iVar3 + iRam00fc9f18)) {
    iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_100 + -4),-1,__ATOMIC_SEQ_CST);
    if (iVar3 < 1) {
      stub_func_0x01871148(iStack_100 + -0xc, auStack_30);
    }
  }
  stub_Array_dtor(auStack_fc);
}

// ---- setMotionChange @ 00fca2cc  (_ZN12MiniCodeRole15setMotionChangeERKN4Ogre7Vector3Ebb)
void MiniCodeRole::setMotionChange(uintptr_t p1, bool b2, bool b3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t *puVar1;
  int iVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  uint32_t unaff_r11;
  uint32_t uStack_60;
  uint32_t uStack_5c;
  uint32_t uStack_58;
  uint32_t uStack_4c;
  uint32_t uStack_48;
  uint32_t uStack_44;
  uint32_t uStack_40;
  uint32_t uStack_3c;
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;

  fld_0xa6_u8() = 1;
  fld_0xa7_u8() = b3;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  puVar1 = (uint32_t *)(uintptr_t)stub_MiniCodeManager_getInstance();
  iVar2 = (uintptr_t)((**(FnPtr_t *)(uintptr_t)*puVar1)());
  if (iVar2 != 0) {
    unaff_r11 = ClientActor::getFaceYaw();
    getRoleWorldPos((uintptr_t)&uStack_4c);
  }
  iVar2 = fld_0xa8_i32();
  if (iVar2 != 0) {
    if (b2 == 0) {
      *(uint32_t *)(uintptr_t)(iVar2 + 0x7c) = __fldd((uintptr_t)__b_p1, 0);
      *(uint32_t *)(uintptr_t)(iVar2 + 0x80) = __fldd((uintptr_t)__b_p1, (1) * 4);
      *(uint32_t *)(uintptr_t)(iVar2 + 0x84) = __fldd((uintptr_t)__b_p1, (2) * 4);
    }
    else {
      stub_ActorLocoMotion_addMotion(iVar2, __fldd((uintptr_t)__b_p1, 0), __fldd((uintptr_t)__b_p1, (1) * 4), __fldd((uintptr_t)__b_p1, (2) * 4));
    }
    if (fld_0xa7_i8() != '\0') {
      ((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0xa8_u32()) + 0x4c)))(__ptr<int *>(fld_0xa8_u32()),__b_p1);
    }
  }
  puVar1 = (uint32_t *)(uintptr_t)stub_MiniCodeManager_getInstance();
  iVar2 = (uintptr_t)((**(FnPtr_t *)(uintptr_t)*puVar1)());
  if (iVar2 != 0) {
    uVar5 = fld_0x2e8_u32();
    uVar3 = stub_MiniCodeManager_getInstance();
    puVar1 = (uint32_t *)(uintptr_t)ClientActor::getPosition();
    uStack_40 = *puVar1;
    uStack_3c = puVar1[1];
    uStack_38 = puVar1[2];
    stub_MiniCodeManager_worldPos2BlockPos(&uStack_60, uVar3, &uStack_40);
    uStack_40 = uStack_60;
    uStack_3c = uStack_5c;
    uStack_38 = uStack_58;
    setBlockPos((uintptr_t)(&uStack_40));
    stub_MiniCodeManager_notifyPosChanged(uVar3, uVar5, uRam00fca3f4);
    uVar3 = stub_UndoOperationManager_getInstance();
    getRoleWorldPos((uintptr_t)&uStack_34);
    uVar4 = ClientActor::getFaceYaw();
    stub_UndoOperationManager_saveRolePosOperation(uVar3, uVar5, uStack_4c, uStack_48, uStack_44, unaff_r11, uStack_34, uStack_30, uStack_2c, uVar4);
  }
}

// ---- setBlockPos @ 00fca1d8  (_ZN12MiniCodeRole11setBlockPosER6WCoord)
void MiniCodeRole::setBlockPos(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uStack_1c;
  uint32_t uStack_18;
  uint32_t uStack_14;

  stub_MiniCodeCoord_MiniCodeCoord_2(&uStack_1c);
  fld_0x2cc_u32() = uStack_1c;
  fld_0x2d0_u32() = uStack_18;
  fld_0x2d4_u32() = uStack_14;
  fld_0x2d8_u32() = uStack_1c;
  fld_0x2dc_u32() = uStack_18;
  fld_0x2e0_u32() = uStack_14;
}

// ---- getRoleBlockPos @ 00fca20c  (_ZN12MiniCodeRole15getRoleBlockPosEv)
uint32_t MiniCodeRole::getRoleBlockPos() {
  static uint32_t __sret[16];
  stub_MiniCodeCoord_toWCoord(__sret, ((uintptr_t)this) + 0x2cc);
  return (uint32_t)(uintptr_t)__sret;
}

// ---- getNameTextHeight @ 00fca220  (_ZN12MiniCodeRole17getNameTextHeightEv)
uint32_t MiniCodeRole::getNameTextHeight() {
  uint32_t uVar1;

  if (fld_0x2f0_i32() == 0xd) {
    uVar1 = 0xf0;
  }
  else {
    uVar1 = 0xb4;
  }
  return uVar1;
}

// ---- isMoving @ 00fca234  (_ZN12MiniCodeRole8isMovingEv)
uint8_t MiniCodeRole::isMoving() {
  return (uint8_t)(*(uint8_t *)(uintptr_t)(((uintptr_t)this) + iRam00fca23c));
}

// ---- setCorrectPosition @ 00fca240  (_ZN12MiniCodeRole18setCorrectPositionER6WCoord)
void MiniCodeRole::setCorrectPosition(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uStack_1c;
  uint32_t uStack_18;
  uint32_t uStack_14;

  fld_0x300_u8() = 1;
  // MiniCodeCoord::MiniCodeCoord(&uStack_1c, *p1, p1[1], p1[2]) 内联为三份拷贝
  uStack_1c = *(uint32_t *)(uintptr_t)__b_p1;
  uStack_18 = *(uint32_t *)(uintptr_t)(__b_p1 + 4);
  uStack_14 = *(uint32_t *)(uintptr_t)(__b_p1 + 8);
  fld_0x2cc_u32() = uStack_1c;
  fld_0x2d0_u32() = uStack_18;
  fld_0x2d4_u32() = uStack_14;
}

// ---- getRoleWorldPos @ 00fca278  (_ZN12MiniCodeRole15getRoleWorldPosEv)
void MiniCodeRole::getRoleWorldPos(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;

  iVar2 = fld_0x2d0_i32();
  iVar1 = fld_0x2d4_i32();
  *(int32_t *)(uintptr_t)__b_p1 = fld_0x2cc_i32() * 100 + 0x32;
  ((int32_t *)(uintptr_t)__b_p1)[1] = iVar2 * 100;
  ((int32_t *)(uintptr_t)__b_p1)[2] = iVar1 * 100 + 0x32;
}

// ---- correctPosition @ 00fca2a0  (_ZN12MiniCodeRole15correctPositionEv)
void MiniCodeRole::correctPosition() {
  uint8_t auStack_1c [12];

  if (fld_0x300_i8() != '\0') {
    getRoleWorldPos((uintptr_t)auStack_1c);
    stub_ClientActor_setPosition_2(this, auStack_1c);
    fld_0x300_u8() = 0;
  }
}

// ---- onStartMove @ 00fca3f8  (_ZN12MiniCodeRole11onStartMoveER6WCoordSs)
void MiniCodeRole::onStartMove(uintptr_t p1, uintptr_t o2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_o2 = (uintptr_t)o2;
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  if (*(int *)(uintptr_t)(__fldd((uintptr_t)__b_o2, 0) + -0xc) != 0) {
    uVar2 = stub_UndoOperationManager_getInstance();
    stub_UndoOperationManager_saveJimuRunOperationBegin(uVar2, __b_o2);
    getRoleWorldPos((uintptr_t)&iStack_40);
    uVar2 = ClientActor::getFaceYaw();
    getRoleWorldPos((uintptr_t)&iStack_34);
    uVar3 = ClientActor::getFaceYaw();
    iVar4 = (uintptr_t)::operator new(0x2c);
    stub_UndoOperationRolePosition_UndoOperationRolePosition(iVar4, fld_0x2e8_u32(), iStack_40, iStack_3c, iStack_38, uVar2, iStack_34, iStack_30, iStack_2c, uVar3);
    fld_0x308_u32() = iVar4;
    uVar2 = stub_UndoOperationManager_getInstance();
    iVar4 = stub_UndoOperationManager_saveJimuRunOperationSaveSubOper(uVar2, fld_0x308_u32(), __b_o2);
    if (iVar4 == 0) {
      fld_0x308_u32() = 0;
    }
  }
  *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00fca5a0) = 1;
  // MiniCodeCoord::MiniCodeCoord(&iStack_34, *p1, p1[1], p1[2]) 内联为三份拷贝
  iStack_34 = *(uint32_t *)(uintptr_t)__b_p1;
  iStack_30 = *(uint32_t *)(uintptr_t)(__b_p1 + 4);
  iStack_2c = *(uint32_t *)(uintptr_t)(__b_p1 + 8);
  fld_0x2d8_u32() = iStack_34;
  fld_0x2dc_u32() = iStack_30;
  fld_0x2e0_u32() = iStack_2c;
  ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x2ac)))(this,1,0,0x7f);
  iStack_38 = fld_0x2d4_u32();
  iStack_3c = fld_0x2d0_u32() + -1;
  iStack_40 = fld_0x2cc_u32();
  iVar4 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x2fc_u32() + 0x3c)))((int *)(uintptr_t)fld_0x2fc_u32(),&iStack_40));
  if (((0 < iVar4) && (iVar4 + iRam00fca5a4 != 0)) &&
     (iVar4 = stub_DefManager_getBlockDef(**(uint32_t **)(uintptr_t)(iRam00fca5a8 + 0xfca48a), iVar4, 1),
     iVar4 != 0)) {
    stub_ClientActor_getPosition_2(fld_0x2f8_u32(), &iStack_4c, &iStack_48, &iStack_44);
    getRoleWorldPos((uintptr_t)&iStack_34);
    uVar7 =(( iStack_34 - iStack_4c )>> 0x1f);
    uVar5 =(( iStack_30 - iStack_48 )>> 0x1f);
    uVar6 =(( iStack_2c - iStack_44 )>> 0x1f);
    uVar2 = __fb((float)(int32_t)__w32(((iStack_34 - iStack_4c) + uVar7 ^ uVar7) +
                        ((iStack_30 - iStack_48) + uVar5 ^ uVar5) +
                        ((iStack_2c - iStack_44) + uVar6 ^ uVar6)));
    uVar2 = __fb(__asf(uRam00fca5ac) - __asf(uVar2));
    iVar1 = (__asf(uVar2) > __asf(0));
    if (iVar1 != 0) {
      uVar2 = __fb(__asf(uVar2) / __asf(uRam00fca5ac));
      ClientActor::playSound(iVar4 + 0xb8, uVar2, 0x3f800000, 3);
    }
  }
}

// ---- tickWithoutAI @ 00fca5b0  (_ZN12MiniCodeRole13tickWithoutAIEv)
void MiniCodeRole::tickWithoutAI() {
  uintptr_t v1 = 0;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  uint32_t uVar1;
  uint32_t extraout_r1;
  uint32_t extraout_r1_00;
  uint32_t extraout_r1_01;
  FnPtr_t pcVar2;
  int iVar3;
  uint64_t uVar4;

  if ((int *)(uintptr_t)fld_0xa8_u32() != (int *)(uintptr_t)0x0) {
    ((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0xa8_u32() + 0x50)))();
    ((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0xa8_u32() + 0x3c)))((int *)(uintptr_t)fld_0xa8_u32(),0);
    v1 = extraout_r1;
  }
  if ((int *)(uintptr_t)fld_0xb0_u32() != (int *)(uintptr_t)0x0) {
    ((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0xb0_u32() + 0xc)))();
    v1 = extraout_r1_00;
  }
  if (fld_0x70_u32() != 0) {
    stub_ActorBody_tick();
    v1 = extraout_r1_01;
  }
  if (fld_0x1c8_u32() < 1) {
    return;
  }
  iVar3 = fld_0x1c8_u32() + -1;
  fld_0x1c8_u32() = iVar3;
  if (iVar3 != 0) {
    return;
  }
  pcVar2 = (decltype(pcVar2))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0xa8));
  if ((uintptr_t)(pcVar2) == (uintptr_t)(*(FnPtr_t *)(uintptr_t)(iRam00fca654 + 0xfca608))) {
    uVar4 = CONCAT44(v1, ((int *)(uintptr_t)fld_0x90_u32())[0x168]);
  }
  else {
    uVar4 = (*pcVar2)();
  }
  uVar1 = stub_ClientActorMgr_findActorByWID((int)(uintptr_t)uVar4, (int)((uint64_t)uVar4 >> 0x20), fld_0x1b8_u32(), fld_0x1bc_u32(), v3)
  ;
  if (fld_0x1cc_u32() == 1) {
    iVar3 = 0xb2;
  }
  else {
    if (fld_0x1cc_u32() != 0) goto LAB_00fca630;
    iVar3 = 0xb1;
  }
  ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + iVar3 * 4)))(this,uVar1);
LAB_00fca630:
  fld_0x1cc_u32() = -1;
}

// ---- stopAllAI @ 00fca658  (_ZN12MiniCodeRole9stopAllAIEv)
void MiniCodeRole::stopAllAI() {
  if (*(char *)(uintptr_t)(fld_0x348_i32() + 4) != '\0') {
    stub_MiniCodeAIComponent_onFinished();
  }
  stub_AITask_clearAllRunningTasks(fld_0x254_u32());
  fld_0x338_u8() = 0;
  fld_0x340_u32() = fld_0x33c_u32();
}

// ---- onArrived @ 00fca68c  (_ZN12MiniCodeRole9onArrivedEv)
void MiniCodeRole::onArrived() {
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = fld_0x33c_i32();
  uVar3 = 0;
  if (((fld_0x340_i32() - iVar1 )>> 2) != 0) {
    do {
      iVar2 = uVar3 * 4;
      uVar3 = uVar3 + 1;
      ((FnPtr_t)(*(void **)(uintptr_t)(**(int **)(uintptr_t)(iVar2 + iVar1) + 0xc)))();
      iVar1 = fld_0x33c_i32();
    } while (uVar3 < (uint)(((fld_0x340_i32() - iVar1 )>> 2)));
  }
}

// ---- checkAndSetFlyingState @ 00fca6c0  (_ZN12MiniCodeRole22checkAndSetFlyingStateEv)
uint32_t MiniCodeRole::checkAndSetFlyingState() {
  int iVar1;
  int *piVar2;
  int iStack_1c;
  int iStack_18;
  int iStack_14;

  iStack_1c = fld_0x2cc_u32();
  iStack_14 = fld_0x2d4_u32();
  iStack_18 = fld_0x2d0_u32() + -1;
  iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x2fc_u32() + 0x3c)))((int *)(uintptr_t)fld_0x2fc_u32(),&iStack_1c));
  if ((0 < iVar1) && (iVar1 + iRam00fca780 != 0)) {
    piVar2 = (int *)(uintptr_t)((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x2fc_u32() + 0x30)))((int *)(uintptr_t)fld_0x2fc_u32(),&iStack_1c);
    iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 0x70)))(piVar2,fld_0x2fc_u32(),&iStack_1c));
    if (iVar1 != 0) {
      *(uint8_t *)(uintptr_t)(fld_0xa8_u32() + 0xa8) = 1;
      if ((uintptr_t)(*(FnPtr_t *)(uintptr_t)(fld_0x0_u32() + 0x170)) == (uintptr_t)(*(FnPtr_t *)(uintptr_t)(iRam00fca788 + 0xfca75c))) {
        fld_0x98_u32() = fld_0x98_u32() & 0xfffffff7;
        return 0;
      }
      this->setFlying((bool)(0));
      return 0;
    }
  }
  *(uint8_t *)(uintptr_t)(fld_0xa8_u32() + 0xa8) = 0;
  if ((uintptr_t)(*(FnPtr_t *)(uintptr_t)(fld_0x0_u32() + 0x170)) == (uintptr_t)(*(FnPtr_t *)(uintptr_t)(iRam00fca784 + 0xfca714))) {
    fld_0x98_u32() = fld_0x98_u32() | 8;
  }
  else {
    this->setFlying((bool)(1));
  }
  stopAllAI();
  return 1;
}

// ---- onStopMove @ 00fca78c  (_ZN12MiniCodeRole10onStopMoveEv)
void MiniCodeRole::onStopMove() {
  uint32_t uVar1;
  int iVar2;
  int iVar3;
  uint32_t uStack_24;
  uint32_t uStack_20;
  uint32_t uStack_1c;

  iVar2 = fld_0x308_u32();
  if (iVar2 != 0) {
    iVar3 = fld_0x2e8_u32();
    getRoleWorldPos((uintptr_t)&uStack_24);
    uVar1 = ClientActor::getFaceYaw();
    stub_UndoOperationRolePosition_saveChangeStatus(iVar2, iVar3, uStack_24, uStack_20, uStack_1c, uVar1);
  }
  *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00fca7f8) = 0;
  ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x2ac)))(this,0,0,0x7f);
  checkAndSetFlyingState();
  uVar1 = stub_MiniCodeManager_getInstance();
  stub_MiniCodeManager_notifyPosChanged(uVar1, fld_0x2e8_u32(), uRam00fca7fc);
}

// ---- addEduAI @ 00fca800  (_ZN12MiniCodeRole8addEduAIERN6jsonxx5ArrayE)
void MiniCodeRole::addEduAI(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;

  iVar1 = checkAndSetFlyingState();
  if (iVar1 == 0) {
    fld_0x338_u8() = 0;
    stub_MiniCodeAIComponent_start(fld_0x348_u32());
  }
}

// ---- initMiniCodeRole @ 00fca820  (_ZN12MiniCodeRole16initMiniCodeRoleEv)
void MiniCodeRole::initMiniCodeRole() {
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint32_t uVar13;
  int *piVar14;
  uint8_t auStack_2c [16];

  fld_0x300_u8() = 0;
  iVar1 = iRam00fcab04;
  *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00fcab00) = 0;
  fld_0x2e4_u32() = 0;
  fld_0x2f4_u32() = iVar1;
  fld_0x308_u32() = 0;
  fld_0x338_u8() = 0;
  iVar1 = (uintptr_t)::operator new(0x31c);
  stub_ActorBody_ActorBody(iVar1, (uintptr_t)this);
  fld_0x70_u32() = iVar1;
  ClientMonster::initMobBody(iVar1, fld_0x210_u32(), 0);
  iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x2fc)))(this));
  fld_0xa8_u32() = iVar1;
  *(uint32_t *)(uintptr_t)(iVar1 + 0x28) = 0x5a;
  *(uint32_t *)(uintptr_t)(iVar1 + 0x24) = 0x5a;
  iVar1 = fld_0x210_u32();
  iVar10 = fld_0xa8_u32();
  uVar13 = *(uint32_t *)(uintptr_t)(iVar1 + iRam00fcab08);
  uVar2 = __fb((float)(int32_t)__w32(*(uint32_t *)(uintptr_t)(iVar1 + 0x138)));
  __fb(__asf(uVar13) * __asf(uVar2));
  uVar2 = __aeabi_f2iz();
  uVar3 = __fb((float)(int32_t)__w32(*(uint32_t *)(uintptr_t)(iVar1 + 0x13c)));
  __fb(__asf(uVar13) * __asf(uVar3));
  uVar3 = __aeabi_f2iz();
  uVar4 = __fb((float)(int32_t)__w32(*(uint32_t *)(uintptr_t)(iVar1 + 0x134)));
  __fb(__asf(uVar4) * __asf(uVar13));
  uVar4 = __aeabi_f2iz();
  *(uint32_t *)(uintptr_t)(iVar10 + 0x30) = uVar2;
  *(uint32_t *)(uintptr_t)(iVar10 + 0x34) = uVar4;
  *(uint32_t *)(uintptr_t)(iVar10 + 0x38) = uVar3;
  iVar1 = (uintptr_t)::operator new(0x28);
  stub_ActorVision_ActorVision(iVar1, (uintptr_t)this);
  fld_0xac_u32() = iVar1;
  piVar5 = (int *)(uintptr_t)::operator new(0xb8);
  stub_MobAttrib_MobAttrib(piVar5, (uintptr_t)this);
  ((FnPtr_t)(*(void **)(uintptr_t)(*piVar5 + 0x68)))(piVar5,fld_0x210_u32());
  fld_0xb0_u32() = (int)(uintptr_t)piVar5;
  iVar1 = (uintptr_t)::operator new(0x40);
  stub_NavigationPath_NavigationPath(iVar1, (uintptr_t)this);
  fld_0xbc_u32() = iVar1;
  fld_0xcc_u8() = 1;
  getRoleWorldPos((uintptr_t)auStack_2c);
  stub_ClientActor_setPosition_2(this, auStack_2c);
  ClientActor::setFaceYaw(uRam00fcab0c, 0);
  stub_ActorBody_setDispayName(fld_0x70_u32(), fld_0x304_u32(), 5, 0);
  fld_0xa5_u8() = 1;
  fld_0x144_u8() = 1;
  this->enterWorld((uintptr_t)(fld_0x2fc_u32()));
  iVar1 = fld_0x2f8_u32();
  if ((uintptr_t)(*(FnPtr_t *)(uintptr_t)(fld_0x0_u32() + 0x2b8)) == (uintptr_t)(*(FnPtr_t *)(uintptr_t)(iRam00fcab10 + 0xfca982))) {
    fld_0x1c4_u32() = *(int *)(uintptr_t)(iVar1 + 0x1c4);
    fld_0x208_u8() = 1;
  }
  else {
    ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x2b8)))(this);
    iVar1 = fld_0x2f8_u32();
  }
  uVar2 = stub_ClientPlayer_getUin(iVar1);
  ClientMonster::setTamedOwnerUin(uVar2);
  iVar1 = (uintptr_t)::operator new(0x30);
  stub_AITask_AITask(iVar1, (uintptr_t)this);
  fld_0x254_u32() = iVar1;
  fld_0x338_u8() = 0;
  iVar1 = (uintptr_t)::operator new(0x20);
  stub_MiniCodeAIComponent_MiniCodeAIComponent(iVar1, (uintptr_t)this);
  fld_0x348_u32() = iVar1;
  ClientMonster::addBagsItem(uRam00fcab14, 1);
  ClientMonster::addBagsItem(uRam00fcab18, 1);
  ClientMonster::addBagsItem(uRam00fcab1c, 1);
  ClientMonster::addBagsItem(uRam00fcab20, 1);
  ClientMonster::addBagsItem(uRam00fcab24, 1);
  ClientMonster::addBagsItem(uRam00fcab28, 1);
  ClientMonster::addBagsItem(uRam00fcab2c, 1);
  ClientMonster::addBagsItem(uRam00fcab30, 1);
  ClientMonster::addBagsItem(uRam00fcab34, 1);
  ClientMonster::addBagsItem(uRam00fcab38, 1);
  checkAndSetFlyingState();
  iVar1 = stub_MiniCodeManager_getInstance();
  piVar5 = (decltype(piVar5))(uintptr_t)(*(int **)(uintptr_t)(iVar1 + 0x14));
  if (piVar5 != *(int **)(uintptr_t)(iVar1 + 0x18)) {
    iVar10 = 0;
    if (piVar5 != (int *)(uintptr_t)0x0) {
      *piVar5 = (int)(uintptr_t)this;
      iVar10 = *(int *)(uintptr_t)(iVar1 + 0x14);
    }
    *(int *)(uintptr_t)(iVar1 + 0x14) = iVar10 + 4;
    return;
  }
  piVar6 = (decltype(piVar6))(uintptr_t)(*(int **)(uintptr_t)(iVar1 + 0x10));
  iVar10 = (int)(uintptr_t)piVar5 - (int)(uintptr_t)piVar6;
  uVar8 = iVar10 >> 2;
  if (uVar8 == 0) {
    iVar12 = 4;
  }
  else {
    uVar11 = uVar8 * 2;
    iVar12 = -4;
    if (((uVar8 <= uVar11) && (uVar11 <= uRam00fcab3c)) && (iVar12 = uVar8 << 3, uVar11 == 0)) {
      piVar14 = (int *)(uintptr_t)&UndefinedInstruction;
      piVar7 = (int *)(uintptr_t)0x0;
      goto LAB_00fcaa8a;
    }
  }
  piVar7 = (int *)(uintptr_t)::operator new(iVar12);
  piVar14 = (decltype(piVar14))(uintptr_t)(piVar7 + 1);
  piVar6 = (decltype(piVar6))(uintptr_t)(*(int **)(uintptr_t)(iVar1 + 0x10));
  piVar5 = (decltype(piVar5))(uintptr_t)(*(int **)(uintptr_t)(iVar1 + 0x14));
  iVar10 = (int)(uintptr_t)piVar5 - (int)(uintptr_t)piVar6;
LAB_00fcaa8a:
  if ((int *)(uintptr_t)((int)(uintptr_t)piVar7 + iVar10) != (int *)(uintptr_t)0x0) {
    *(int *)(uintptr_t)((int)(uintptr_t)piVar7 + iVar10) = (int)(uintptr_t)this;
    piVar6 = (decltype(piVar6))(uintptr_t)(*(int **)(uintptr_t)(iVar1 + 0x10));
    piVar5 = (decltype(piVar5))(uintptr_t)(*(int **)(uintptr_t)(iVar1 + 0x14));
  }
  if (piVar5 != piVar6) {
    piVar14 = piVar6;
    piVar9 = piVar7;
    do {
      if (piVar9 != (int *)(uintptr_t)0x0) {
        *piVar9 = *piVar14;
      }
      piVar14 = (decltype(piVar14))(uintptr_t)(piVar14 + 1);
      piVar9 = (decltype(piVar9))(uintptr_t)(piVar9 + 1);
    } while (piVar5 != piVar14);
    piVar14 = (decltype(piVar14))(uintptr_t)(piVar6 + 1);
    piVar6 = (decltype(piVar6))(uintptr_t)(*(int **)(uintptr_t)(iVar1 + 0x10));
    piVar14 = (int *)(uintptr_t)(((int)(uintptr_t)piVar5 - (int)(uintptr_t)piVar14 & 0xfffffffcU) + 8 + (int)(uintptr_t)piVar7);
  }
  if (piVar6 != (int *)(uintptr_t)0x0) {
    ::operator delete((void *)(uintptr_t)0);
  }
  *(int **)(uintptr_t)(iVar1 + 0x10) = (int *)(uintptr_t)(piVar7);
  *(int **)(uintptr_t)(iVar1 + 0x14) = (int *)(uintptr_t)(piVar14);
  *(int *)(uintptr_t)(iVar1 + 0x18) = (int)(uintptr_t)piVar7 + iVar12;
}

// ---- addMiniworldAI @ 00fcab40  (_ZN12MiniCodeRole14addMiniworldAIEv)
void MiniCodeRole::addMiniworldAI() {
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;

  iVar1 = checkAndSetFlyingState();
  if (iVar1 != 0) {
    return;
  }
  fld_0x338_u8() = 1;
  iVar1 = (uintptr_t)::operator new(0x48);
  stub_MiniCodeAI_Atk_MiniCodeAI_Atk(iVar1, (uintptr_t)this, 1, 0x3f800000);
  stub_AITask_addTask(fld_0x254_u32(), 8, iVar1);
  piVar5 = __ptr<int *>(fld_0x340_u32());
  if (piVar5 != __ptr<int *>(fld_0x344_u32())) {
    iVar6 = 0;
    if (piVar5 != (int *)(uintptr_t)0x0) {
      *piVar5 = iVar1 + 0x24;
      iVar6 = fld_0x340_i32();
    }
    fld_0x340_i32() = iVar6 + 4;
  }
  piVar4 = __ptr<int *>(fld_0x33c_u32());
  iVar6 = (int)(uintptr_t)piVar5 - (int)(uintptr_t)piVar4;
  uVar2 = iVar6 >> 2;
  if (uVar2 == 0) {
    iVar9 = 4;
  }
  else {
    uVar8 = uVar2 * 2;
    if (uVar8 < uVar2) {
      iVar9 = -4;
    }
    else {
      iVar9 = -4;
      if ((uVar8 <= uRam00fcac64) && (iVar9 = uVar2 << 3, uVar8 == 0)) {
        piVar10 = (int *)(uintptr_t)&UndefinedInstruction;
        piVar3 = (int *)(uintptr_t)0x0;
        goto LAB_00fcabda;
      }
    }
  }
  piVar3 = (int *)(uintptr_t)::operator new(iVar9);
  piVar4 = __ptr<int *>(fld_0x33c_u32());
  piVar10 = (decltype(piVar10))(uintptr_t)(piVar3 + 1);
  piVar5 = __ptr<int *>(fld_0x340_u32());
  iVar6 = (int)(uintptr_t)piVar5 - (int)(uintptr_t)piVar4;
LAB_00fcabda:
  if ((int *)(uintptr_t)((int)(uintptr_t)piVar3 + iVar6) != (int *)(uintptr_t)0x0) {
    *(int *)(uintptr_t)((int)(uintptr_t)piVar3 + iVar6) = iVar1 + 0x24;
    piVar4 = __ptr<int *>(fld_0x33c_u32());
    piVar5 = __ptr<int *>(fld_0x340_u32());
  }
  if (piVar4 != piVar5) {
    piVar10 = piVar3;
    piVar7 = piVar4;
    do {
      if (piVar10 != (int *)(uintptr_t)0x0) {
        *piVar10 = *piVar7;
      }
      piVar7 = (decltype(piVar7))(uintptr_t)(piVar7 + 1);
      piVar10 = (decltype(piVar10))(uintptr_t)(piVar10 + 1);
    } while (piVar5 != piVar7);
    uVar2 = (int)(uintptr_t)piVar5 - (int)(uintptr_t)(piVar4 + 1);
    piVar5 = __ptr<int *>(fld_0x33c_u32());
    piVar10 = (int *)(uintptr_t)((uVar2 & 0xfffffffc) + 8 + (int)(uintptr_t)piVar3);
  }
  if (piVar5 != (int *)(uintptr_t)0x0) {
    ::operator delete((void *)(uintptr_t)0);
  }
  __pfldw<int *>(fld_0x33c_u32()) = piVar3;
  __pfldw<int *>(fld_0x340_u32()) = piVar10;
  fld_0x344_i32() = (int)(uintptr_t)piVar3 + iVar9;
}

// ---- updateChunkView @ 00fcac68  (_ZN12MiniCodeRole15updateChunkViewEv)
void MiniCodeRole::updateChunkView() {
  uintptr_t v1 = 0;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  uint32_t uVar1;
  uint32_t uVar2;

  uVar2 = fld_0x2fc_u32();
  uVar1 = ClientActor::getPosition();
  stub_ChunkViewer_updateChunkView(((uintptr_t)this) + 0x31c, uVar2, uVar1, 1, v3);
}

// ---- walkUp @ 00fcac88  (_ZN12MiniCodeRole6walkUpEiiiSs)
void MiniCodeRole::walkUp(int n1, int n2, int n3, uintptr_t o4) {
  uintptr_t __b_o4 = (uintptr_t)o4;
  int iVar1;
  uint8_t auStack_20 [4];
  int iStack_1c;

  stub_func_0x01871e10(&iStack_1c, __b_o4);
  stub_MotionControl_pushback_walkUp(((uintptr_t)this) + 0x30c, n1, n2, n3, &iStack_1c);
  if ((iStack_1c + -0xc != *(int *)(uintptr_t)(iRam00fcacfc + 0xfcacbe)) &&
     (iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_1c + -4),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
    stub_func_0x01871148(iStack_1c + -0xc, auStack_20);
  }
}

// ---- walkRight @ 00fcad04  (_ZN12MiniCodeRole9walkRightEiiiSs)
void MiniCodeRole::walkRight(int n1, int n2, int n3, uintptr_t o4) {
  uintptr_t __b_o4 = (uintptr_t)o4;
  int iVar1;
  uint8_t auStack_20 [4];
  int iStack_1c;

  stub_func_0x01871e10(&iStack_1c, __b_o4);
  stub_MotionControl_pushback_walkRight(((uintptr_t)this) + 0x30c, n1, n2, n3, &iStack_1c);
  if ((iStack_1c + -0xc != *(int *)(uintptr_t)(iRam00fcad78 + 0xfcad3a)) &&
     (iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_1c + -4),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
    stub_func_0x01871148(iStack_1c + -0xc, auStack_20);
  }
}

// ---- walkAlongY @ 00fcad80  (_ZN12MiniCodeRole10walkAlongYEiiiSs)
void MiniCodeRole::walkAlongY(int n1, int n2, int n3, uintptr_t o4) {
  uintptr_t __b_o4 = (uintptr_t)o4;
  int iVar1;
  uint8_t auStack_20 [4];
  int iStack_1c;

  stub_func_0x01871e10(&iStack_1c, __b_o4);
  stub_MotionControl_pushback_walkAlongY(((uintptr_t)this) + 0x30c, n1, n2, n3, &iStack_1c);
  if ((iStack_1c + -0xc != *(int *)(uintptr_t)(iRam00fcadf4 + 0xfcadb6)) &&
     (iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_1c + -4),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
    stub_func_0x01871148(iStack_1c + -0xc, auStack_20);
  }
}

// ---- miniworldAITick @ 00fcb00c  (_ZN12MiniCodeRole15miniworldAITickEv)
void MiniCodeRole::miniworldAITick() {
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar2 = fld_0x33c_i32();
  uVar4 = 0;
  if (((fld_0x340_i32() - iVar2 )>> 2) != 0) {
    do {
      iVar3 = uVar4 * 4;
      uVar4 = uVar4 + 1;
      ((FnPtr_t)(*(void **)(uintptr_t)(**(int **)(uintptr_t)(iVar3 + iVar2) + 8)))();
      iVar2 = fld_0x33c_i32();
    } while (uVar4 < (uint)(((fld_0x340_i32() - iVar2 )>> 2)));
  }
  ClientLiving::tick();
  iVar2 = fld_0xac_i32();
  if (iVar2 != 0) {
    *(uint32_t *)(uintptr_t)(iVar2 + 0x14) = *(uint32_t *)(uintptr_t)(iVar2 + 0x10);
    *(uint32_t *)(uintptr_t)(iVar2 + 0x20) = *(uint32_t *)(uintptr_t)(iVar2 + 0x1c);
  }
  if ((fld_0x48_i32() == 0 && fld_0x4c_i32() == 0) ||
     (((piVar1 = (int *)(uintptr_t)ClientActor::getToAttackTarget(), piVar1 != (int *)(uintptr_t)0x0 &&
       (iVar2 = ((FnPtr_t)(*(void **)(uintptr_t)(*piVar1 + 0xb4)))(), iVar2 == 0)) && (piVar1[6] < 0)))) {
    if (fld_0x50_i32() != 0 || fld_0x54_i32() != 0) {
LAB_00fcb0bc:
      piVar1 = (int *)(uintptr_t)ClientActor::getBeHurtTarget();
      if (((piVar1 == (int *)(uintptr_t)0x0) || (iVar2 = ((FnPtr_t)(*(void **)(uintptr_t)(*piVar1 + 0xb4)))(), iVar2 != 0)) ||
         (-1 < piVar1[6])) {
        fld_0x50_u32() = 0;
        fld_0x54_u32() = 0;
        iVar2 = stub_NavigationPath_noPath(fld_0xbc_u32());
        goto joined_r0x00fcb0e4;
      }
    }
  }
  else {
    fld_0x48_u32() = 0;
    fld_0x4c_u32() = 0;
    if (fld_0x50_i32() != 0 || fld_0x54_i32() != 0) goto LAB_00fcb0bc;
  }
  iVar2 = stub_NavigationPath_noPath(fld_0xbc_u32());
joined_r0x00fcb0e4:
  if (iVar2 != 0) {
    stub_NavigationPath_clearPathEntity(fld_0xbc_u32());
  }
  stub_NavigationPath_tick(fld_0xbc_u32());
  if (fld_0x254_i32() != 0) {
    stub_AITask_onUpdateTasks();
  }
  if (fld_0x258_i32() != 0) {
    stub_AITask_onUpdateTasks();
  }
}

