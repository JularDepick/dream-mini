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
#include "ActorHorse.h"
#include "game/ActorContainerMob.h"
#include "game/ActorLocoMotion.h"
#include "game/ClientActor.h"
#include "game/DefManager.h"
#include "game/GameEventQue.h"
#include "game/World.h"
#include "game/WorldManager.h"
#include "gen/game/ActorBody.h"
#include "gen/game/BackPackGrid.h"
#include "gen/game/LivingAttrib.h"

static_assert(sizeof(ActorHorse) >= 1052, "ActorHorse 对象体需覆盖原库 1052 字节");

// ---- ~ActorHorse @ 00cfe0fc  (_ZN10ActorHorseD2Ev)
ActorHorse::~ActorHorse() {
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint8_t auStack_24 [8];

  iVar3 = *(int *)(uintptr_t)(iRam00cfe204 + 0xcfe104);
  iVar5 = iRam00cfe208;
  fld_0x2cc_u32() = iVar3 + 0x344;
  piVar1 = (decltype(piVar1))(uintptr_t)(*(int **)(uintptr_t)((int)((uintptr_t)this) + iVar5));
  if (piVar1 != (int *)(uintptr_t)0x0) {
    ((FnPtr_t)(*(void **)(uintptr_t)(*piVar1 + 4)))();
    *(uint32_t *)(uintptr_t)((int)((uintptr_t)this) + iVar5) = 0;
  }
  if (fld_0x3b4_u32() != 0) {
    ::operator delete((void *)(uintptr_t)0);
  }
  if (fld_0x3a8_u32() != 0) {
    ::operator delete((void *)(uintptr_t)0);
  }
  iVar5 = *(int *)(uintptr_t)(iRam00cfe20c + 0xcfe162);
  piVar1 = (decltype(piVar1))(uintptr_t)(((uintptr_t)this) + 0xe7);
  do {
    piVar4 = (decltype(piVar4))(uintptr_t)(piVar1 + -0xf);
    iVar3 = piVar1[-1] + -0xc;
    if ((iVar3 == iVar5) || (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(piVar1[-1] + -4),-1,__ATOMIC_SEQ_CST), 0 < iVar2)) {
      iVar3 = piVar1[-2];
    }
    else {
      stub_func_0x01871148(iVar3, auStack_24);
      iVar3 = piVar1[-2];
    }
    if ((iVar3 + -0xc != iVar5) && (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(iVar3 + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
      stub_func_0x01871148(iVar3 + -0xc, auStack_24);
    }
    piVar1 = piVar4;
  } while ((int *)(uintptr_t)(((uintptr_t)this) + 0xc9) != piVar4);
  iVar5 = *(int *)(uintptr_t)(iRam00cfe210 + 0xcfe1ce);
  fld_0x2cc_u32() = iVar5 + 0x324;
  if (fld_0x2d8_u32() != 0) {
    ::operator delete((void *)(uintptr_t)0);
  }
}

// ---- ActorHorse @ 00d00f40  (_ZN10ActorHorseC1Ev)
ActorHorse::ActorHorse() : ActorContainerMob((int)uRam00d011a0) {
  int iVar1;
  iVar1 = *(int *)(uintptr_t)(iRam00d011a4 + 0xd00f5a);
  fld_0x2cc_u32() = iVar1 + 0x344;
  fld_0x2e8_u32() = 0;
  fld_0x2ec_u32() = 0;
  fld_0x2f0_u32() = 0;
  fld_0x2f4_u32() = 0;
  fld_0x2f8_u8() = 0;
  fld_0x318_u32() = 0;
  fld_0x31c_u32() = 1;
  fld_0x324_u32() = 0;
  iVar1 = *(int *)(uintptr_t)(iRam00d011a8 + 0xd00fac);
  fld_0x328_u32() = 0;
  iVar1 = iVar1 + 0xc;
  fld_0x32c_u32() = 0;
  fld_0x330_u32() = 0;
  fld_0x348_u32() = 0;
  fld_0x34c_u32() = 0;
  fld_0x350_u32() = 0;
  fld_0x354_u32() = 0;
  fld_0x358_u32() = iVar1;
  fld_0x35c_u32() = iVar1;
  fld_0x360_u32() = 0;
  fld_0x364_u32() = 0;
  fld_0x368_u32() = 0;
  fld_0x36c_u32() = 0;
  fld_0x384_u32() = 0;
  fld_0x388_u32() = 0;
  fld_0x38c_u32() = 0;
  fld_0x390_u32() = 0;
  fld_0x394_u32() = iVar1;
  fld_0x398_u32() = iVar1;
  fld_0x3a8_u32() = 0;
  fld_0x3ac_u32() = 0;
  fld_0x3b0_u32() = 0;
  fld_0x3b4_u32() = 0;
  fld_0x3b8_u32() = 0;
  fld_0x3bc_u32() = 0;
  fld_0x3c0_u32() = 0;
  fld_0x3c4_u32() = -1;
  fld_0x3c8_u32() = 0;
  fld_0x3cc_u32() = 0;
  fld_0x3d0_u8() = 0;
  *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00d011ac) = 0;
  *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00d011b0) = 0;
  *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00d011b4) = 0;
  fld_0x3d4_u8() = 0;
  *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00d011b8) = 0;
  fld_0x3e0_u32() = 0;
  fld_0x3e4_u32() = 0;
  fld_0x3e8_u32() = 0;
  fld_0x3ec_u32() = 0;
  fld_0x3f0_u32() = 0;
  fld_0x3f4_u32() = 0;
  fld_0x3fc_u32() = 0;
  ((BackPackGrid*)(uintptr_t)(((uintptr_t)this) + 0xc9))->reset((int)(uRam00d011a0));
  ((BackPackGrid*)(uintptr_t)(((uintptr_t)this) + 0xd8))->reset((int)(uRam00d011bc));
  fld_0x410_u32() = 0;
  *(uint32_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00d011c0) = 0;
  fld_0x418_u32() = 0;
  fld_0x39c_u8() = 0;
  fld_0x39d_u8() = 0;
  fld_0x39e_u8() = 0;
  fld_0x39f_u8() = 0;
  fld_0x3a0_u8() = 0;
  fld_0x3a1_u8() = 0;
  fld_0x3a2_u8() = 0;
  fld_0x3a3_u8() = 0;
  fld_0x3a4_u8() = 0;
  fld_0x3a5_u8() = 0;
  fld_0x3a6_u8() = 0;
  fld_0x3a7_u8() = 0;
  stub_func_0x0064240c(((uintptr_t)this) + 0xc0, 0, 0x10);
  fld_0x3f8_u32() = 1;
  fld_0x310_u32() = iRam00d011c4;
  fld_0x408_u32() = 0;
  fld_0x314_u8() = 0;
  fld_0x2e4_u32() = 0;
  fld_0x3d8_u32() = 0;
  *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00d011c8) = 0;
  fld_0x3dc_u32() = 0;
  *(uint32_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00d011cc) = 0;
  fld_0x400_u32() = 0;
  *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00d011d0) = 0;
  *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00d011d4) = 0;
  fld_0x320_u8() = 1;
  fld_0x3ac_u32() = fld_0x3a8_u32();
  fld_0x3b8_u32() = fld_0x3b4_u32();
  stub_func_0x00d00e50(((uintptr_t)this) + 0xed, 2);
}

// ---- save @ 00d006a4  (_ZN10ActorHorse4saveERN11flatbuffers17FlatBufferBuilderE)
void ActorHorse::save(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  uint32_t uVar6;
  int iVar7;
  uint32_t uVar8;
  int iVar9;
  int iVar10;
  uint32_t *puVar11;
  int iVar12;
  FnPtr_t pcVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint32_t uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint8_t *puVar22;
  uintptr_t pcVar23;
  uint uVar24;
  uint uVar25;
  uint32_t *puVar26;
  uint32_t uVar27;
  uint32_t uVar28;
  int *piVar29;
  int iVar30;
  int iStack_118;
  uint32_t *puStack_10c;
  uint32_t *puStack_108;
  uint32_t uStack_104;
  uint32_t uStack_f8;
  int aiStack_bc [4];
  uint uStack_ac;
  int aiStack_a8 [33];

  uVar6 = (ClientMonster::saveMob((uintptr_t)this), 0);
  aiStack_bc[0] = 0;
  aiStack_bc[1] = 0;
  iVar7 = ((BackPackGrid*)(uintptr_t)(((uintptr_t)this) + 0xc9))->isEmpty();
  if (iVar7 == 0) {
    aiStack_bc[0] = stub_BackPackGrid_saveWithIndex(((uintptr_t)this) + 0xc9, __b_p1);
    iVar7 = ((BackPackGrid*)(uintptr_t)(((uintptr_t)this) + 0xd8))->isEmpty();
    iVar20 = 1;
    iStack_118 = 1;
    if (iVar7 == 0) goto LAB_00d00c74;
LAB_00d00c88:
    stub_FlatBufferBuilder_StartVector(__b_p1, iStack_118, 4);
    piVar29 = (decltype(piVar29))(uintptr_t)(aiStack_bc + iStack_118 + iRam00d00d74);
    iVar7 = iStack_118;
    do {
      iVar20 = *piVar29;
      iVar7 = iVar7 + -1;
      if (*(uint *)(uintptr_t)(__b_p1 + 0x30) < 4) {
        *(uint32_t *)(uintptr_t)(__b_p1 + 0x30) = 4;
      }
      iVar12 = *(int *)(uintptr_t)(__b_p1 + 8);
      iVar21 = *(int *)(uintptr_t)(__b_p1 + 0xc);
      iVar9 = *(int *)(uintptr_t)(__b_p1 + 4);
      uVar25 = (iVar21 - iVar12) - iVar9 & 3;
      if ((uint)(iVar21 - iVar12) < uVar25) {
        stub_vector_downward_reallocate(__b_p1 + 4, uVar25);
        puVar22 = (uint8_t *)(uintptr_t)(*(int *)(uintptr_t)(__b_p1 + 0xc) - uVar25);
        *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = (uint8_t *)(uintptr_t)(puVar22);
LAB_00d00cbc:
        *puVar22 = 0;
        if ((uVar25 != 1) && (puVar22[1] = 0, uVar25 == 3)) {
          puVar22[2] = 0;
        }
        puVar22 = (decltype(puVar22))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 0xc));
        iVar12 = *(int *)(uintptr_t)(__b_p1 + 8);
        iVar9 = *(int *)(uintptr_t)(__b_p1 + 4);
      }
      else {
        puVar22 = (uint8_t *)(uintptr_t)(iVar21 - uVar25);
        *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = (uint8_t *)(uintptr_t)(puVar22);
        if (uVar25 != 0) goto LAB_00d00cbc;
      }
      stub_func_0x0068842c(__b_p1, ((iVar9 + 4) - iVar20) + (iVar12 - (int)(uintptr_t)puVar22));
      piVar29 = (decltype(piVar29))(uintptr_t)(piVar29 + -1);
    } while (iVar7 != 0);
    *(uint8_t *)(uintptr_t)(__b_p1 + 0x20) = 0;
    uStack_f8 = stub_func_0x0068842c(__b_p1, iStack_118);
  }
  else {
    iVar7 = ((BackPackGrid*)(uintptr_t)(((uintptr_t)this) + 0xd8))->isEmpty();
    iVar20 = 0;
    uStack_f8 = 0;
    if (iVar7 == 0) {
LAB_00d00c74:
      iStack_118 = iVar20 + 1;
      iVar7 = stub_BackPackGrid_saveWithIndex(((uintptr_t)this) + 0xd8, __b_p1);
      aiStack_bc[iVar20] = iVar7;
      goto LAB_00d00c88;
    }
  }
  aiStack_bc[2] =(( (int)*(short *)(uintptr_t)((int)((uintptr_t)this) + iRam00d00884) )<< 0x10) | (int)(short)fld_0x39c_u32();
  aiStack_bc[3] =(( (int)*(short *)(uintptr_t)((int)((uintptr_t)this) + iRam00d00888) )<< 0x10) | (int)(short)fld_0x3a0_u32();
  uStack_ac =(( (int)*(short *)(uintptr_t)((int)((uintptr_t)this) + iRam00d0088c) )<< 0x10) | (int)(short)fld_0x3a4_u32();
  puStack_108 = (uint32_t *)(uintptr_t)(fld_0x3ac_u32() - fld_0x3a8_u32());
  uVar25 = (int)(uintptr_t)puStack_108 >> 2;
  if (uVar25 == 0) {
    puStack_10c = (uint32_t *)(uintptr_t)0x0;
  }
  else {
    if (uRam00d00e4c < uVar25) {
      stub_func_0x018700cc();
                    /* WARNING: Bad instruction - Truncating control flow here */
      __builtin_trap();
    }
    puStack_10c = (uint32_t *)(uintptr_t)::operator new((size_t)(uintptr_t)puStack_108);
    puStack_108 = (uint32_t *)(uintptr_t)((int)(uintptr_t)puStack_108 + (int)(uintptr_t)puStack_10c);
    puVar26 = puStack_10c;
    do {
      uVar25 = uVar25 - 1;
      *puVar26 = 0;
      puVar26 = (decltype(puVar26))(uintptr_t)(puVar26 + 1);
    } while (uVar25 != 0);
    iVar20 = fld_0x3a8_u32();
    iVar7 = 0;
    uVar25 = 0;
    if (((fld_0x3ac_u32() - iVar20 )>> 2) != 0) {
      do {
        uVar25 = uVar25 + 1;
        *(int *)(uintptr_t)((int)(uintptr_t)puStack_10c + iVar7) =
             ((short *)(uintptr_t)(iVar20 + iVar7))[1] * 0x10000 | (int)*(short *)(uintptr_t)(iVar20 + iVar7);
        iVar20 = fld_0x3a8_u32();
        iVar7 = iVar7 + 4;
      } while (uVar25 < (uint)(((fld_0x3ac_u32() - iVar20 )>> 2)));
    }
  }
  uStack_104 = 0;
  pcVar23 = (uintptr_t)(*(FnPtr_t *)(uintptr_t)(iRam00d00890 + 0xd00748));
  if ((uintptr_t)(*(FnPtr_t *)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x204)) == pcVar23) {
    iVar7 = fld_0x3f8_u32();
  }
  else {
    iVar7 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x204)))(this));
  }
  if (1 < iVar7) {
    pcVar13 = (decltype(pcVar13))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x204));
    if ((uintptr_t)pcVar13 == (uintptr_t)pcVar23) {
      iVar7 = fld_0x3f8_u32();
    }
    else {
      iVar7 = (*pcVar13)(this);
      pcVar13 = (decltype(pcVar13))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x204));
    }
    if (1 < iVar7) {
      aiStack_a8[0] = fld_0x300_u32();
      aiStack_a8[1] = fld_0x304_u32();
      if ((uintptr_t)pcVar13 == (uintptr_t)pcVar23) {
        iVar7 = fld_0x3f8_u32();
      }
      else {
        iVar7 = (*pcVar13)(this);
        pcVar13 = (decltype(pcVar13))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x204));
      }
      if (2 < iVar7) {
        aiStack_a8[2] = fld_0x308_u32();
        aiStack_a8[3] = fld_0x30c_u32();
        if ((uintptr_t)pcVar13 != (uintptr_t)pcVar23) {
          (*pcVar13)(this);
          pcVar13 = (decltype(pcVar13))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x204));
        }
      }
    }
    if ((uintptr_t)pcVar13 == (uintptr_t)pcVar23) {
      iVar7 = fld_0x3f8_u32();
    }
    else {
      iVar7 = (*pcVar13)(this);
    }
    iVar20 = iVar7 + -1;
    stub_FlatBufferBuilder_StartVector(__b_p1, iVar20, 8);
    if (iVar20 != 0) {
      piVar29 = (decltype(piVar29))(uintptr_t)(aiStack_a8 + (iVar7 + iRam00d00894) * 2);
      iVar7 = iVar20;
      do {
        iVar9 = *piVar29;
        iVar12 = piVar29[1];
        iVar7 = iVar7 + -1;
        if (*(uint *)(uintptr_t)(__b_p1 + 0x30) < 8) {
          *(uint32_t *)(uintptr_t)(__b_p1 + 0x30) = 8;
        }
        iVar14 = *(int *)(uintptr_t)(__b_p1 + 8);
        iVar21 = *(int *)(uintptr_t)(__b_p1 + 0xc);
        uVar25 = (iVar21 - iVar14) - *(int *)(uintptr_t)(__b_p1 + 4) & 7;
        if ((uint)(iVar21 - iVar14) < uVar25) {
          stub_vector_downward_reallocate(__b_p1 + 4, uVar25);
          puVar22 = (uint8_t *)(uintptr_t)(*(int *)(uintptr_t)(__b_p1 + 0xc) - uVar25);
          *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = (uint8_t *)(uintptr_t)(puVar22);
LAB_00d00836:
          *puVar22 = 0;
          if ((((uVar25 != 1) && (puVar22[1] = 0, uVar25 != 2)) && (puVar22[2] = 0, uVar25 != 3)) &&
             (((puVar22[3] = 0, uVar25 != 4 && (puVar22[4] = 0, uVar25 != 5)) &&
              (puVar22[5] = 0, uVar25 == 7)))) {
            puVar22[6] = 0;
          }
          puVar22 = (decltype(puVar22))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 0xc));
          iVar14 = *(int *)(uintptr_t)(__b_p1 + 8);
        }
        else {
          puVar22 = (uint8_t *)(uintptr_t)(iVar21 - uVar25);
          *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = (uint8_t *)(uintptr_t)(puVar22);
          if (uVar25 != 0) goto LAB_00d00836;
        }
        if ((uint)(uintptr_t)((int)(uintptr_t)puVar22 - iVar14) < 8) {
          stub_vector_downward_reallocate(__b_p1 + 4, 8);
          puVar22 = (decltype(puVar22))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 0xc));
        }
        *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = puVar22 + -8;
        piVar29 = (decltype(piVar29))(uintptr_t)(piVar29 + -2);
        *(int *)(uintptr_t)(puVar22 + -8) = iVar9;
        *(int *)(uintptr_t)(puVar22 + -4) = iVar12;
      } while (iVar7 != 0);
    }
    *(uint8_t *)(uintptr_t)(__b_p1 + 0x20) = 0;
    uStack_104 = stub_func_0x0068842c(__b_p1, iVar20);
  }
  iVar7 = fld_0x40_u32();
  iVar20 = fld_0x44_u32();
  stub_FlatBufferBuilder_StartVector(__b_p1, 3, 4);
  uVar25 = uStack_ac;
  iVar9 = __b_p1 + 4;
  if (*(uint *)(uintptr_t)(__b_p1 + 0x30) < 4) {
    *(uint32_t *)(uintptr_t)(__b_p1 + 0x30) = 4;
  }
  iVar21 = *(int *)(uintptr_t)(__b_p1 + 8);
  iVar12 = *(int *)(uintptr_t)(__b_p1 + 0xc);
  uVar24 = (iVar12 - iVar21) - *(int *)(uintptr_t)(__b_p1 + 4) & 3;
  if ((uint)(iVar12 - iVar21) < uVar24) {
    stub_vector_downward_reallocate(iVar9, uVar24);
    puVar22 = (uint8_t *)(uintptr_t)(*(int *)(uintptr_t)(__b_p1 + 0xc) - uVar24);
    *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = (uint8_t *)(uintptr_t)(puVar22);
LAB_00d008e8:
    *puVar22 = 0;
    if ((uVar24 != 1) && (puVar22[1] = 0, uVar24 == 3)) {
      puVar22[2] = 0;
    }
    puVar22 = (decltype(puVar22))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 0xc));
    iVar21 = *(int *)(uintptr_t)(__b_p1 + 8);
  }
  else {
    puVar22 = (uint8_t *)(uintptr_t)(iVar12 - uVar24);
    *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = (uint8_t *)(uintptr_t)(puVar22);
    if (uVar24 != 0) goto LAB_00d008e8;
  }
  if ((uint)(uintptr_t)((int)(uintptr_t)puVar22 - iVar21) < 4) {
    stub_vector_downward_reallocate(iVar9, 4);
    puVar22 = (decltype(puVar22))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 0xc));
  }
  iVar12 = aiStack_bc[3];
  *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = puVar22 + -4;
  *(uint *)(uintptr_t)(puVar22 + -4) = uVar25;
  if (*(uint *)(uintptr_t)(__b_p1 + 0x30) < 4) {
    *(uint32_t *)(uintptr_t)(__b_p1 + 0x30) = 4;
  }
  iVar14 = *(int *)(uintptr_t)(__b_p1 + 8);
  iVar21 = *(int *)(uintptr_t)(__b_p1 + 0xc);
  uVar25 = (iVar21 - iVar14) - *(int *)(uintptr_t)(__b_p1 + 4) & 3;
  if ((uint)(iVar21 - iVar14) < uVar25) {
    stub_vector_downward_reallocate(iVar9, uVar25);
    puVar22 = (uint8_t *)(uintptr_t)(*(int *)(uintptr_t)(__b_p1 + 0xc) - uVar25);
    *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = (uint8_t *)(uintptr_t)(puVar22);
LAB_00d00934:
    *puVar22 = 0;
    if ((uVar25 != 1) && (puVar22[1] = 0, uVar25 == 3)) {
      puVar22[2] = 0;
    }
    puVar22 = (decltype(puVar22))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 0xc));
    iVar14 = *(int *)(uintptr_t)(__b_p1 + 8);
  }
  else {
    puVar22 = (uint8_t *)(uintptr_t)(iVar21 - uVar25);
    *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = (uint8_t *)(uintptr_t)(puVar22);
    if (uVar25 != 0) goto LAB_00d00934;
  }
  if ((uint)(uintptr_t)((int)(uintptr_t)puVar22 - iVar14) < 4) {
    stub_vector_downward_reallocate(iVar9, 4);
    puVar22 = (decltype(puVar22))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 0xc));
  }
  iVar21 = aiStack_bc[2];
  *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = puVar22 + -4;
  *(int *)(uintptr_t)(puVar22 + -4) = iVar12;
  if (*(uint *)(uintptr_t)(__b_p1 + 0x30) < 4) {
    *(uint32_t *)(uintptr_t)(__b_p1 + 0x30) = 4;
  }
  iVar14 = *(int *)(uintptr_t)(__b_p1 + 8);
  iVar12 = *(int *)(uintptr_t)(__b_p1 + 0xc);
  uVar25 = (iVar12 - iVar14) - *(int *)(uintptr_t)(__b_p1 + 4) & 3;
  if ((uint)(iVar12 - iVar14) < uVar25) {
    stub_vector_downward_reallocate(iVar9, uVar25);
    puVar22 = (uint8_t *)(uintptr_t)(*(int *)(uintptr_t)(__b_p1 + 0xc) - uVar25);
    *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = (uint8_t *)(uintptr_t)(puVar22);
  }
  else {
    puVar22 = (uint8_t *)(uintptr_t)(iVar12 - uVar25);
    *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = (uint8_t *)(uintptr_t)(puVar22);
    if (uVar25 == 0) goto LAB_00d00994;
  }
  *puVar22 = 0;
  if ((uVar25 != 1) && (puVar22[1] = 0, uVar25 == 3)) {
    puVar22[2] = 0;
  }
  puVar22 = (decltype(puVar22))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 0xc));
  iVar14 = *(int *)(uintptr_t)(__b_p1 + 8);
LAB_00d00994:
  if ((uint)(uintptr_t)((int)(uintptr_t)puVar22 - iVar14) < 4) {
    stub_vector_downward_reallocate(iVar9, 4);
    puVar22 = (decltype(puVar22))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 0xc));
  }
  *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = puVar22 + -4;
  *(int *)(uintptr_t)(puVar22 + -4) = iVar21;
  *(uint8_t *)(uintptr_t)(__b_p1 + 0x20) = 0;
  uVar8 = stub_func_0x0068842c(__b_p1, 3);
  sVar5 = ((int32_t)__asf(*(uint32_t *)(uintptr_t)(fld_0xb0_u32() + 0xc)));
  iVar12 = fld_0x2e4_u32();
  iVar21 = fld_0x2ec_u32();
  iVar14 = fld_0x2e8_u32();
  iVar1 = fld_0x2f0_u32();
  iVar15 = fld_0x2f4_u32();
  iVar2 = fld_0x2f8_u32();
  iVar16 = fld_0x310_u32();
  iVar3 = fld_0x314_u32();
  iVar4 = fld_0x400_u32();
  puVar26 = puStack_10c;
  if (puStack_10c == puStack_108) {
    puVar26 = (uint32_t *)(uintptr_t)0x0;
  }
  iVar17 =(( (int)(uintptr_t)puStack_108 - (int)(uintptr_t)puStack_10c )>> 2);
  stub_FlatBufferBuilder_StartVector(__b_p1, iVar17, 4);
  if (iVar17 != 0) {
    puVar26 = (decltype(puVar26))(uintptr_t)(puVar26 + iVar17 + iRam00d00d74);
    iVar30 = iVar17;
LAB_00d00a58:
    do {
      uVar18 = *puVar26;
      iVar30 = iVar30 + -1;
      if (*(uint *)(uintptr_t)(__b_p1 + 0x30) < 4) {
        *(uint32_t *)(uintptr_t)(__b_p1 + 0x30) = 4;
      }
      iVar19 = *(int *)(uintptr_t)(__b_p1 + 8);
      iVar10 = *(int *)(uintptr_t)(__b_p1 + 0xc);
      uVar25 = (iVar10 - iVar19) - *(int *)(uintptr_t)(__b_p1 + 4) & 3;
      if ((uint)(iVar10 - iVar19) < uVar25) {
        stub_vector_downward_reallocate(iVar9, uVar25);
        puVar22 = (uint8_t *)(uintptr_t)(*(int *)(uintptr_t)(__b_p1 + 0xc) - uVar25);
        *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = (uint8_t *)(uintptr_t)(puVar22);
LAB_00d00a8c:
        *puVar22 = 0;
        if ((uVar25 != 1) && (puVar22[1] = 0, uVar25 == 3)) {
          puVar22[2] = 0;
        }
        puVar22 = (decltype(puVar22))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 0xc));
        iVar19 = *(int *)(uintptr_t)(__b_p1 + 8);
      }
      else {
        puVar22 = (uint8_t *)(uintptr_t)(iVar10 - uVar25);
        *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = (uint8_t *)(uintptr_t)(puVar22);
        if (uVar25 != 0) goto LAB_00d00a8c;
      }
      if ((uint)(uintptr_t)((int)(uintptr_t)puVar22 - iVar19) < 4) {
        stub_vector_downward_reallocate(iVar9, 4);
        puVar26 = (decltype(puVar26))(uintptr_t)(puVar26 + -1);
        puVar11 = (uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(__b_p1 + 0xc) + -4);
        *(uint32_t **)(uintptr_t)(__b_p1 + 0xc) = (uint32_t *)(uintptr_t)(puVar11);
        *puVar11 = uVar18;
        if (iVar30 == 0) break;
        goto LAB_00d00a58;
      }
      *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = puVar22 + -4;
      *(uint32_t *)(uintptr_t)(puVar22 + -4) = uVar18;
      puVar26 = (decltype(puVar26))(uintptr_t)(puVar26 + -1);
    } while (iVar30 != 0);
  }
  *(uint8_t *)(uintptr_t)(__b_p1 + 0x20) = 0;
  uVar18 = stub_func_0x0068842c(__b_p1, iVar17);
  iVar30 = fld_0x3b4_u32();
  iVar17 = iVar30;
  if (iVar30 == fld_0x3b8_u32()) {
    iVar17 = 0;
  }
  iVar30 =(( fld_0x3b8_u32() - iVar30 )>> 3);
  stub_FlatBufferBuilder_StartVector(__b_p1, iVar30, 8);
  if (iVar30 != 0) {
    puVar26 = (uint32_t *)(uintptr_t)(iVar17 + (iVar30 + iRam00d00d78) * 8);
    iVar17 = iVar30;
    do {
      uVar27 = *puVar26;
      uVar28 = puVar26[1];
      iVar17 = iVar17 + -1;
      if (*(uint *)(uintptr_t)(__b_p1 + 0x30) < 8) {
        *(uint32_t *)(uintptr_t)(__b_p1 + 0x30) = 8;
      }
      iVar19 = *(int *)(uintptr_t)(__b_p1 + 8);
      iVar10 = *(int *)(uintptr_t)(__b_p1 + 0xc);
      uVar25 = (iVar10 - iVar19) - *(int *)(uintptr_t)(__b_p1 + 4) & 7;
      if ((uint)(iVar10 - iVar19) < uVar25) {
        stub_vector_downward_reallocate(iVar9, uVar25);
        puVar22 = (uint8_t *)(uintptr_t)(*(int *)(uintptr_t)(__b_p1 + 0xc) - uVar25);
        *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = (uint8_t *)(uintptr_t)(puVar22);
LAB_00d00b60:
        *puVar22 = 0;
        if (((((uVar25 != 1) && (puVar22[1] = 0, uVar25 != 2)) && (puVar22[2] = 0, uVar25 != 3)) &&
            ((puVar22[3] = 0, uVar25 != 4 && (puVar22[4] = 0, uVar25 != 5)))) &&
           (puVar22[5] = 0, uVar25 == 7)) {
          puVar22[6] = 0;
        }
        puVar22 = (decltype(puVar22))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 0xc));
        iVar19 = *(int *)(uintptr_t)(__b_p1 + 8);
      }
      else {
        puVar22 = (uint8_t *)(uintptr_t)(iVar10 - uVar25);
        *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = (uint8_t *)(uintptr_t)(puVar22);
        if (uVar25 != 0) goto LAB_00d00b60;
      }
      if ((uint)(uintptr_t)((int)(uintptr_t)puVar22 - iVar19) < 8) {
        stub_vector_downward_reallocate(iVar9, 8);
        puVar22 = (decltype(puVar22))(uintptr_t)(*(uint8_t **)(uintptr_t)(__b_p1 + 0xc));
      }
      *(uint8_t **)(uintptr_t)(__b_p1 + 0xc) = puVar22 + -8;
      puVar26 = (decltype(puVar26))(uintptr_t)(puVar26 + -2);
      *(uint32_t *)(uintptr_t)(puVar22 + -8) = uVar27;
      *(uint32_t *)(uintptr_t)(puVar22 + -4) = uVar28;
    } while (iVar17 != 0);
  }
  *(uint8_t *)(uintptr_t)(__b_p1 + 0x20) = 0;
  uVar27 = stub_func_0x0068842c(__b_p1, iVar30);
  uVar6 = stub_FBSave_CreateActorHorse(__b_p1, uVar6, iVar7, iVar20, uStack_f8, uVar8, (int)(uintptr_t)sVar5, (int)(short)(uintptr_t)iVar12, (int)(short)(uintptr_t)iVar21, (int)(short)(uintptr_t)iVar14, (int)(short)(uintptr_t)iVar1, iVar15, (char)(uintptr_t)iVar2, uStack_104, iVar16, (int)(char)(uintptr_t)iVar3, (int)(short)(uintptr_t)iVar4, uVar18, uVar27);
  uVar6 = stub_FBSave_CreateSectionActor(__b_p1, 0x11, uVar6);
  if (puStack_10c != (uint32_t *)(uintptr_t)0x0) {
    ::operator delete((void *)(uintptr_t)puStack_10c);
  }
}

// ---- load @ 00d011dc  (_ZN10ActorHorse4loadEPKvi)
void ActorHorse::load(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  uint32_t uVar2;
  uint16_t *puVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint16_t uVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  int extraout_r2;
  int *piVar12;
  uint16_t *puVar13;
  FnPtr_t pcVar14;
  uint uVar15;
  int extraout_r3;
  int iVar16;
  bool bVar17;
  int iStack_4c;
  uint8_t auStack_44 [8];
  uint32_t uStack_3c;

  iVar5 = 0;
  if ((4 < *(uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0))) &&
     (uVar9 = (uint)((uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[2],
     piVar12 = (int *)(uintptr_t)((intptr_t)__b_p1 + uVar9), uVar9 != 0)) {
    iVar5 = (int)(uintptr_t)piVar12 + *piVar12;
  }
  iStack_4c = (ClientMonster::load(iVar5, n2), 0);
  if (iStack_4c == 0) {
  }
  if ((6 < *(uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0))) &&
     (uVar9 = (uint)((uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[3], uVar9 != 0)) {
    piVar12 = (int *)(uintptr_t)((intptr_t)__b_p1 + uVar9);
    iVar5 = *piVar12;
    iVar10 = piVar12[1];
    fld_0x40_u32() = iVar5;
    fld_0x44_u32() = iVar10;
    if (0 < iVar10) goto LAB_00d015c4;
    goto LAB_00d0189a;
  }
  fld_0x40_u32() = 0;
  fld_0x44_u32() = 0;
  while(true) {
    puVar13 = (uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0));
    uVar8 = *puVar13;
    if (uVar8 < 9) break;
    piVar12 = (int *)(uintptr_t)((intptr_t)__b_p1 + (uint)(uintptr_t)puVar13[4]);
    if ((puVar13[4] != 0) && (uVar9 = 0, (int)(uintptr_t)piVar12 + *piVar12 != 0)) {
      while(true) {
        piVar12 = (int *)(uintptr_t)((intptr_t)__b_p1 + (uint)(uintptr_t)puVar13[4]);
        if (puVar13[4] == 0) {
                    /* WARNING: Does not return */
          pcVar14 = (decltype(pcVar14))(uintptr_t)((FnPtr_t)(uintptr_t)&halt_baddata);
          (*pcVar14)();
        }
        puVar6 = (uint *)(uintptr_t)((int)(uintptr_t)piVar12 + *piVar12);
        if (*puVar6 <= uVar9) break;
        puVar6 = (decltype(puVar6))(uintptr_t)(puVar6 + uVar9 + 1);
        piVar12 = (int *)(uintptr_t)((int)(uintptr_t)puVar6 + *puVar6);
        if ((*(uint16_t *)(uintptr_t)((int)(uintptr_t)piVar12 - *piVar12) < 5) ||
           (uVar7 = (uint)(uintptr_t)((uint16_t *)(uintptr_t)((int)(uintptr_t)piVar12 - *piVar12))[2], uVar7 == 0)) {
          iVar5 = iRam00d017f8;
        }
        else {
          iVar5 = *(int *)(uintptr_t)((int)(uintptr_t)piVar12 + uVar7) + iRam00d01430;
        }
        stub_BackPackGrid_load(((uintptr_t)this) + iVar5 * 0xf + 0xc9);
        uVar9 = uVar9 + 1;
        puVar13 = (uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0));
        uVar8 = *puVar13;
        if (uVar8 < 9) goto LAB_00d012ae;
      }
    }
    if (uVar8 < 0xb) break;
    piVar12 = (int *)(uintptr_t)((intptr_t)__b_p1 + (uint)(uintptr_t)puVar13[5]);
    if (((puVar13[5] != 0) && (piVar12 = (int *)(uintptr_t)((int)(uintptr_t)piVar12 + *piVar12), piVar12 != (int *)(uintptr_t)0x0))
       && (*piVar12 != 0)) {
      iVar5 = piVar12[1];
      fld_0x39c_i16() = (short)(uintptr_t)iVar5;
      *(short *)(uintptr_t)((int)((uintptr_t)this) + iRam00d01800) = (short)((uint)(uintptr_t)iVar5 >> 0x10);
      puVar13 = (uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0));
      uVar8 = *puVar13;
      if ((uVar8 < 0xb) || (piVar12 = (int *)(uintptr_t)((intptr_t)__b_p1 + (uint)(uintptr_t)puVar13[5]), puVar13[5] == 0))
      goto LAB_00d012ae;
      puVar6 = (uint *)(uintptr_t)((int)(uintptr_t)piVar12 + *piVar12);
      if (1 < *puVar6) {
        uVar9 = puVar6[2];
        fld_0x3a0_i16() = (short)(uintptr_t)uVar9;
        *(short *)(uintptr_t)((int)((uintptr_t)this) + iRam00d01804) = (short)(uVar9 >> 0x10);
        puVar13 = (uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0));
        uVar8 = *puVar13;
        if ((uVar8 < 0xb) || (piVar12 = (int *)(uintptr_t)((intptr_t)__b_p1 + (uint)(uintptr_t)puVar13[5]), puVar13[5] == 0))
        goto LAB_00d012ae;
        puVar6 = (uint *)(uintptr_t)((int)(uintptr_t)piVar12 + *piVar12);
        if (2 < *puVar6) {
          uVar9 = puVar6[3];
          fld_0x3a4_i16() = (short)(uintptr_t)uVar9;
          *(short *)(uintptr_t)((int)((uintptr_t)this) + iRam00d01808) = (short)(uVar9 >> 0x10);
          puVar13 = (uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0));
          uVar8 = *puVar13;
          if ((uVar8 < 0xb) || (puVar13[5] == 0)) goto LAB_00d012ae;
        }
      }
    }
    if (uVar8 < 0x23) break;
    piVar12 = (int *)(uintptr_t)((intptr_t)__b_p1 + (uint)(uintptr_t)puVar13[0x11]);
    if ((puVar13[0x11] == 0) || (puVar6 = (uint *)(uintptr_t)((int)(uintptr_t)piVar12 + *piVar12), puVar6 == (uint *)(uintptr_t)0x0))
    goto LAB_00d016a6;
    uVar7 = *puVar6;
    iVar5 = fld_0x3a8_u32();
    puVar3 = (uint16_t *)(uintptr_t)fld_0x3ac_u32();
    iVar10 = (int)(uintptr_t)puVar3 - iVar5;
    uVar9 = iVar10 >> 2;
    if (uVar7 <= uVar9) {
      if (uVar7 < uVar9) {
        fld_0x3ac_u32() = uVar7 * 4 + iVar5;
        puVar13 = (uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0));
        uVar8 = *puVar13;
      }
      goto LAB_00d01666;
    }
    uVar7 = uVar7 - uVar9;
    if (uVar7 == 0) goto LAB_00d01666;
    if (uVar7 <= (uint)(uintptr_t)(((fld_0x3b0_u32() - (int)(uintptr_t)puVar3 )>> 2))) {
      uVar9 = uVar7;
      do {
        uVar9 = uVar9 - 1;
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3 = (decltype(puVar3))(uintptr_t)(puVar3 + 2);
      } while (uVar9 != 0);
      fld_0x3ac_u32() = uVar7 * 4 + fld_0x3ac_u32();
      puVar13 = (uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0));
      uVar8 = *puVar13;
LAB_00d01666:
      uVar9 = 0;
      while(true) {
        if (uVar8 < 0x23) goto LAB_00d012ae;
        piVar12 = (int *)(uintptr_t)((intptr_t)__b_p1 + (uint)(uintptr_t)puVar13[0x11]);
        if (puVar13[0x11] == 0) {
                    /* WARNING: Does not return */
          pcVar14 = (decltype(pcVar14))(uintptr_t)((FnPtr_t)(uintptr_t)&halt_baddata);
          (*pcVar14)();
        }
        puVar6 = (uint *)(uintptr_t)((int)(uintptr_t)piVar12 + *piVar12);
        if (*puVar6 <= uVar9) break;
        iVar5 = uVar9 * 4;
        uVar7 = puVar6[uVar9 + 1];
        uVar9 = uVar9 + 1;
        *(short *)(uintptr_t)(fld_0x3a8_u32() + iVar5) = (short)(uintptr_t)uVar7;
        *(short *)(uintptr_t)(iVar5 + fld_0x3a8_u32() + 2) = (short)(uVar7 >> 0x10);
        puVar13 = (uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0));
        uVar8 = *puVar13;
      }
LAB_00d016a6:
      iVar5 = fld_0xb0_u32();
      goto LAB_00d016aa;
    }
    if (uVar7 <= uRam00d017fc - uVar9) {
      uVar15 = uVar7;
      if (uVar7 < uVar9) {
        uVar15 = uVar9;
      }
      uVar15 = uVar15 + uVar9;
      if ((uVar15 < uVar9) || (uRam00d017fc < uVar15)) {
        iVar16 = -4;
LAB_00d01868:
        iVar4 = (uintptr_t)::operator new(iVar16);
        iVar5 = fld_0x3a8_u32();
        iVar10 = fld_0x3ac_u32() - iVar5;
        uVar9 = iVar10 >> 2;
      }
      else {
        if (uVar15 != 0) {
          iVar16 = uVar15 * 4;
          goto LAB_00d01868;
        }
        iVar16 = 0;
        iVar4 = 0;
      }
      if (uVar9 != 0) {
        stub_func_0x006424e4(iVar4, iVar5, iVar10);
      }
      uVar9 = uVar7;
      puVar3 = (uint16_t *)(uintptr_t)(iVar10 + iVar4);
      do {
        uVar9 = uVar9 - 1;
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3 = (decltype(puVar3))(uintptr_t)(puVar3 + 2);
      } while (uVar9 != 0);
      if (fld_0x3a8_u32() != 0) {
        ::operator delete((void *)(uintptr_t)0);
      }
      fld_0x3a8_u32() = iVar4;
      fld_0x3ac_u32() = (int)(uintptr_t)((uint16_t *)(uintptr_t)(iVar10 + iVar4) + uVar7 * 2);
      fld_0x3b0_u32() = iVar16 + iVar4;
      puVar13 = (uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0));
      uVar8 = *puVar13;
      goto LAB_00d01666;
    }
    stub_func_0x0187020c(iRam00d018a8 + 0xd01898);
    iVar5 = extraout_r2;
    iVar10 = extraout_r3;
LAB_00d0189a:
    if ((iVar10 == 0) && (iVar5 != 0)) {
LAB_00d015c4:
      iVar5 = fld_0xbc_u32();
      if (iVar5 != 0) {
        ::operator delete((void *)(uintptr_t)iVar5);
        fld_0xbc_u32() = 0;
      }
    }
  }
  iVar5 = fld_0xb0_u32();
  if (0xc < uVar8) {
LAB_00d016aa:
    if (puVar13[6] != 0) {
      uVar1 = __fb((float)(int32_t)__w32((int)*(short *)(uintptr_t)((intptr_t)__b_p1 + (uint)(uintptr_t)puVar13[6])));
      goto LAB_00d012c0;
    }
  }
  uVar1 = 0;
LAB_00d012c0:
  *(uint32_t *)(uintptr_t)(iVar5 + 0xc) = uVar1;
  if (n2 == 0) {
    iVar5 = fld_0xb0_u32();
    uVar1 = __fb(__asf(*(uint32_t *)(uintptr_t)(iVar5 + 0xc)) * __asf(uRam00d01434));
    *(uint32_t *)(uintptr_t)(iVar5 + 0xc) = uVar1;
  }
  iVar5 = 0;
  if ((0xe < *(uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0))) &&
     (uVar9 = (uint)((uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[7], uVar9 != 0)) {
    iVar5 = (int)*(short *)(uintptr_t)((intptr_t)__b_p1 + uVar9);
  }
  fld_0x2e4_u32() = iVar5;
  iVar5 = 0;
  if ((0x10 < *(uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0))) &&
     (uVar9 = (uint)((uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[8], uVar9 != 0)) {
    iVar5 = (int)*(short *)(uintptr_t)((intptr_t)__b_p1 + uVar9);
  }
  fld_0x2ec_u32() = iVar5;
  iVar10 = 0;
  if ((0x12 < *(uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0))) &&
     (uVar9 = (uint)((uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[9], uVar9 != 0)) {
    iVar10 = (int)*(short *)(uintptr_t)((intptr_t)__b_p1 + uVar9);
  }
  fld_0x2e8_u32() = iVar10;
  iVar10 = 0;
  if ((0x14 < *(uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0))) &&
     (uVar9 = (uint)((uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[10], uVar9 != 0)) {
    iVar10 = (int)*(short *)(uintptr_t)((intptr_t)__b_p1 + uVar9);
  }
  fld_0x2f0_u32() = iVar10;
  iVar10 = 0;
  if ((0x16 < *(uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0))) &&
     (uVar9 = (uint)((uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[0xb], uVar9 != 0)) {
    iVar10 = *(int *)(uintptr_t)((intptr_t)__b_p1 + uVar9);
  }
  fld_0x2f4_u32() = iVar10;
  bVar17 = false;
  if ((0x18 < *(uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0))) &&
     (uVar9 = (uint)((uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[0xc], uVar9 != 0)) {
    bVar17 = *(char *)(uintptr_t)((intptr_t)__b_p1 + uVar9) == '\x01';
  }
  fld_0x2f8_u32() = bVar17;
  iVar10 = 0;
  if ((0x20 < *(uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0))) &&
     (uVar9 = (uint)((uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[0x10], uVar9 != 0)) {
    iVar10 = (int)*(short *)(uintptr_t)((intptr_t)__b_p1 + uVar9);
  }
  fld_0x400_u32() = iVar10;
  puVar13 = (uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0));
  uVar8 = *puVar13;
  if (0x1a < uVar8) {
    piVar12 = (int *)(uintptr_t)((intptr_t)__b_p1 + (uint)(uintptr_t)puVar13[0xd]);
    if (((puVar13[0xd] != 0) && (puVar6 = (uint *)(uintptr_t)((int)(uintptr_t)piVar12 + *piVar12), puVar6 != (uint *)(uintptr_t)0x0))
       && (*puVar6 != 0)) {
      uVar9 = puVar6[2];
      fld_0x300_u32() = puVar6[1];
      fld_0x304_u32() = uVar9;
      if (1 < *puVar6) {
        uVar9 = puVar6[4];
        fld_0x308_u32() = puVar6[3];
        fld_0x30c_u32() = uVar9;
      }
      puVar13 = (uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0));
      uVar8 = *puVar13;
    }
    if (((0x24 < uVar8) &&
        (piVar12 = (int *)(uintptr_t)((intptr_t)__b_p1 + (uint)(uintptr_t)puVar13[0x12]), puVar13[0x12] != 0)) &&
       (puVar6 = (uint *)(uintptr_t)((int)(uintptr_t)piVar12 + *piVar12), puVar6 != (uint *)(uintptr_t)0x0)) {
      uVar9 = *puVar6;
      uVar7 =(( fld_0x3b8_u32() - fld_0x3b4_u32() )>> 3);
      if (uVar7 < uVar9) {
        stub_func_0x00d00e50(((uintptr_t)this) + 0xed, uVar9 - uVar7);
        puVar13 = (uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0));
        uVar8 = *puVar13;
      }
      else if (uVar9 < uVar7) {
        fld_0x3b8_u32() = uVar9 * 8 + fld_0x3b4_u32();
        puVar13 = (uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0));
        uVar8 = *puVar13;
      }
      uVar9 = 0;
      do {
        if (uVar8 < 0x25) {
LAB_00d012ae:
                    /* WARNING: Does not return */
          pcVar14 = (decltype(pcVar14))(uintptr_t)((FnPtr_t)(uintptr_t)&halt_baddata);
          (*pcVar14)();
        }
        piVar12 = (int *)(uintptr_t)((intptr_t)__b_p1 + (uint)(uintptr_t)puVar13[0x12]);
        if (puVar13[0x12] == 0) {
                    /* WARNING: Does not return */
          pcVar14 = (decltype(pcVar14))(uintptr_t)((FnPtr_t)(uintptr_t)&halt_baddata);
          (*pcVar14)();
        }
        puVar6 = (uint *)(uintptr_t)((int)(uintptr_t)piVar12 + *piVar12);
        if (*puVar6 <= uVar9) {
          iVar5 = fld_0x2ec_u32();
        }
        puVar11 = (uint *)(uintptr_t)(fld_0x3b4_u32() + uVar9 * 8);
        uVar7 = puVar6[uVar9 * 2 + 2];
        *puVar11 = puVar6[uVar9 * 2 + 1];
        puVar11[1] = uVar7;
        puVar13 = (uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0));
        uVar8 = *puVar13;
        uVar9 = uVar9 + 1;
      } while(true);
    }
  }
  if (iVar5 == 0) {
    fld_0x2ec_u32() = fld_0x2e4_u32();
  }
  piVar12 = (int *)(uintptr_t)fld_0xb0_u32();
  pcVar14 = (decltype(pcVar14))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*piVar12 + 0x34));
  uVar1 = ((BackPackGrid*)(uintptr_t)(((uintptr_t)this) + 0xc9))->getItemID();
  uVar2 = ((BackPackGrid*)(uintptr_t)(((uintptr_t)this) + 0xc9))->getDuration();
  (*pcVar14)(piVar12,0,uVar1,uVar2);
  if ((char)fld_0x2f8_u32() != '\0') {
    pcVar14 = (decltype(pcVar14))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*piVar12 + 0x34));
    uVar1 = ((BackPackGrid*)(uintptr_t)(((uintptr_t)this) + 0xd8))->getItemID();
    uVar2 = ((BackPackGrid*)(uintptr_t)(((uintptr_t)this) + 0xd8))->getDuration();
    (*pcVar14)(piVar12,1,uVar1,uVar2);
  }
  if ((*(uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)) < 0x1d) ||
     (uVar9 = (uint)((uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[0xe], uVar9 == 0)) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(uintptr_t)((intptr_t)__b_p1 + uVar9);
  }
  fld_0x310_u32() = iVar5;
  if ((*(uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)) < 0x1f) ||
     (uVar9 = (uint)((uint16_t *)(uintptr_t)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[0xf], uVar9 == 0)) {
    fld_0x314_u8() = 0;
  }
  else {
    bVar17 = *(char *)(uintptr_t)((intptr_t)__b_p1 + uVar9) != '\0';
    fld_0x314_u32() = bVar17;
    if (bVar17) {
      ((FnPtr_t)(*(void **)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x124)))(this,iRam00d017f4 + 0xd01508,1);
    }
  }
  fld_0x318_u32() = 0;
  iVar5 = getHorseSkill(0xc, 0);
  if (iVar5 != 0) {
    fld_0x318_u32() = fld_0x318_u32() + 1;
    *(uint32_t *)(uintptr_t)(fld_0xa8_u32() + 0x2c) = 0xffffffb0;
  }
  iVar5 = getHorseSkill(0xd, 0);
  if ((iVar5 != 0) || (iVar5 = getHorseSkill(0x2c, 0), iVar5 != 0)) {
    fld_0x318_u32() = fld_0x318_u32() + 2;
    *(uint32_t *)(uintptr_t)(fld_0xa8_u32() + 0x2c) = 0xffffffec;
  }
  iVar5 = getHorseSkill(0xe, 0);
  if (iVar5 != 0) {
    fld_0x318_u32() = fld_0x318_u32() + 4;
    *(uint32_t *)(uintptr_t)(fld_0xa8_u32() + 0x2c) = 0xffffffec;
    iVar10 = getHorseSkill(0xe, (uintptr_t)(auStack_44));
    if (iVar10 != 0) {
      iVar10 = ((int32_t)__asf(uStack_3c));
      fld_0x31c_u32() = iVar10;
      if (iVar10 < 1) {
        iVar10 = 1;
      }
      fld_0x31c_u32() = iVar10;
    }
    iStack_4c = iVar5;
  }
}

// ---- enterWorld @ 00cfd8b8  (_ZN10ActorHorse10enterWorldEP5World)
void ActorHorse::enterWorld(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  ClientMonster::enterWorld((uintptr_t)this);
  ((FnPtr_t)(*(void **)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x330)))(this,1);
  fld_0x3d0_u8() = 0;
}

// ---- tick @ 00d02104  (_ZN10ActorHorse4tickEv)
void ActorHorse::tick() {
  int iVar1;
  int iVar2;
  uint32_t uVar3;
  int *piVar4;
  int iVar5;
  uint32_t uVar6;
  int extraout_r1;
  int extraout_r2;
  int iVar7;
  uint uVar8;
  uintptr_t extraout_r3;
  int extraout_r3_00;
  FnPtr_t pcVar9;
  int iVar10;
  int extraout_r3_01;
  int extraout_r3_02;
  FnPtr_t pcVar11;
  uint32_t *puVar12;
  int iVar13;
  uint uVar14;
  bool bVar15;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  uint32_t uStack_4c;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;

  iVar7 = iRam00d02440 + 0xd0211e;
  ClientMonster::tick();
  iVar1 = __fb(__asf(fld_0x410_u32()) - __asf(uRam00d02444));
  iVar2 = (__asf(iVar1) < __asf(0));
  if (iVar2 != 0) {
    stub_func_0x00d029b6();
  }
  fld_0x410_u32() = iVar1;
  iVar1 = iRam00d02448;
  uVar3 = __fb(__asf(*(uint32_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00d02448)) - __asf(uRam00d02444));
  iVar2 = (__asf(uVar3) < __asf(0));
  if (iVar2 != 0) {
    stub_func_0x00d029c2();
  }
  *(uint32_t *)(uintptr_t)((int)((uintptr_t)this) + iVar1) = uVar3;
  iVar1 = __fb(__asf(fld_0x418_u32()) - __asf(uRam00d02444));
  iVar2 = (__asf(iVar1) < __asf(0));
  if (iVar2 != 0) {
    stub_func_0x00d029bc();
  }
  fld_0x418_u32() = iVar1;
  uVar8 = fld_0x318_u32();
  uVar14 = uVar8 & 1;
  if ((int)(uintptr_t)uVar8 < 1) {
LAB_00d021d8:
    bVar15 = false;
    pcVar11 = (decltype(pcVar11))(uintptr_t)((FnPtr_t)0x0);
SUB_00d021dc:
    if (*(char *)(uintptr_t)((int)((uintptr_t)this) + iRam00d02454) != '\0') {
LAB_00d0286e:
      *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00d02bc0) = 0;
      iVar1 = fld_0x70_u32();
      if (iVar1 != 0) {
LAB_00d0287c:
        ((ActorBody*)(uintptr_t)(iVar1))->setNeedUpdateAnim((bool)(1));
      }
    }
    if (!bVar15) {
SUB_00d021ec:
      if (*(char *)(uintptr_t)((int)((uintptr_t)this) + iRam00d02458) != '\0') {
        *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00d02458) = 0;
        pcVar9 = (decltype(pcVar9))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x128));
        piVar4 = (int *)(uintptr_t)this;
        if (uVar14 == 0) {
          piVar4 = (int *)(uintptr_t)stub_func_0x00d02b08(this);
          pcVar9 = (decltype(pcVar9))(uintptr_t)(extraout_r3);
        }
        (*pcVar9)(piVar4,iRam00d0245c + 0xd02212,1);
      }
      goto SUB_00d02212;
    }
  }
  else {
    if ((fld_0xa8_u32() == 0) || (*(char *)(uintptr_t)(fld_0xa8_u32() + 0xa9) == '\0')) {
      if (((int)(uVar8 << 0x1d) < 0) &&
         (*(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00d0244c) = 0, (char)fld_0x3d4_u32() != '\0')) {
        fld_0x3c4_u32() = -1;
        fld_0x3d4_u8() = 0;
        if (fld_0x70_u32() != 0) {
          ((ActorBody*)(uintptr_t)(fld_0x70_u32()))->setNeedUpdateAnim((bool)(1));
        }
        ((GameEventQue*)(uintptr_t)(**(uint32_t **)(uintptr_t)(iVar7 + iRam00d02450)))->postEventResult((int)(0x70),(int)(0));
      }
      goto LAB_00d021d8;
    }
    iVar1 = uVar8 << 0x1d;
    pcVar11 = (decltype(pcVar11))(uintptr_t)(uintptr_t)-(iVar1 >> 0x1f);
    if (((uintptr_t)(pcVar11) != (uintptr_t)0x0) &&
       ((*(char *)(uintptr_t)((int)((uintptr_t)this) + iRam00d02814) != '\0' ||
        (((char)fld_0x3d4_u32() == '\0' && (fld_0x40_u32() != 0 || fld_0x44_u32() != 0)))))) {
      iVar2 = ClientActor::getRiddenByActor(0);
      if (iVar2 == 0) {
        iVar2 = stub_func_0x00d02da2();
      }
      iVar2 = __dynamic_cast(iVar2, *(uint32_t *)(uintptr_t)(iVar7 + iRam00d02818), *(uint32_t *)(uintptr_t)(iVar7 + iRam00d0281c), 0, *(uint32_t *)(uintptr_t)(iVar7 + iRam00d02818), *(uint32_t *)(uintptr_t)(iVar7 + iRam00d0281c));
      if (iVar2 == **(int **)(uintptr_t)(iVar7 + iRam00d02820)) {
        *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00d02814) = 0;
        fld_0x3d4_u8() = 1;
        ((GameEventQue*)(uintptr_t)(**(uint32_t **)(uintptr_t)(iVar7 + iRam00d02824)))->postEventResult((int)(0x70),(int)(1));
      }
    }
    if (((*(char *)(uintptr_t)((int)((uintptr_t)this) + iRam00d02828) != '\0') || (*(int *)(uintptr_t)(fld_0xa8_u32() + 0xa4) == 0))
       || (-1 < fld_0x318_u32() << 0x1e)) {
      if (uVar14 == 0) goto LAB_00d02ac8;
      iVar2 = fld_0xa8_u32();
      bVar15 = true;
      iVar1 = (__asf(*(uint *)(uintptr_t)(iVar2 + 0x7c) & 0x7fffffff) > __asf(uRam00d02bcc));
      if (iVar1 == 0) {
        iVar1 = (__asf(*(uint *)(uintptr_t)(iVar2 + 0x84) & 0x7fffffff) > __asf(uRam00d02bcc));
        bVar15 = iVar1 != 0;
      }
      goto SUB_00d021dc;
    }
    iVar2 = ClientActor::getRiddenByActor(0);
    if (((iVar2 == 0) ||
        (iVar2 = __dynamic_cast(iVar2, *(uint32_t *)(uintptr_t)(iVar7 + iRam00d02818), *(uint32_t *)(uintptr_t)(iVar7 + iRam00d0282c), 0, *(uint32_t *)(uintptr_t)(iVar7 + iRam00d02818), *(uint32_t *)(uintptr_t)(iVar7 + iRam00d0282c)), iVar2 == 0)) ||
       (iVar10 = *(int *)(uintptr_t)(iVar2 + 0xb0), iVar10 == 0)) {
LAB_00d02ac8:
      bVar15 = false;
      goto SUB_00d021dc;
    }
    iVar13 = fld_0xa8_u32();
    iVar5 = (__asf(*(uint *)(uintptr_t)(iVar13 + 0x7c) & 0x7fffffff) > __asf(uRam00d02830));
    if (iVar5 != 0) {
      iVar10 = __dynamic_cast(iVar10, *(uint32_t *)(uintptr_t)(iVar7 + iRam00d02c08), *(uint32_t *)(uintptr_t)(iVar7 + iRam00d02c0c), 0, *(uint32_t *)(uintptr_t)(iVar7 + iRam00d02c08), *(uint32_t *)(uintptr_t)(iVar7 + iRam00d02c0c));
      if (iVar10 != 0) {
        bVar15 = true;
        iVar2 = ((ActorLocoMotion*)(uintptr_t)(*(uint32_t *)(uintptr_t)(iVar2 + 0xa8)))->isInsideNoOxygenBlock();
        if (iVar2 != 0) goto LAB_00d0268a;
      }
LAB_00d02b94:
      bVar15 = true;
      if (iVar1 < 0) {
        iVar1 = fld_0x70_u32();
        if (iVar1 == 0) {
          iVar1 = stub_func_0x00d021dc();
        }
        if (*(int *)(uintptr_t)(iVar1 + 0x148) == 0x4b) {
          ((ActorBody*)(uintptr_t)(iVar1))->setNeedUpdateAnim((bool)(1));
        }
      }
      goto SUB_00d021dc;
    }
    iVar5 = (__asf(*(uint *)(uintptr_t)(iVar13 + 0x84) & 0x7fffffff) > __asf(uRam00d02830));
    bVar15 = iVar5 != 0;
    iVar10 = __dynamic_cast(iVar10, *(uint32_t *)(uintptr_t)(iVar7 + iRam00d02834), *(uint32_t *)(uintptr_t)(iVar7 + iRam00d02838), 0, *(uint32_t *)(uintptr_t)(iVar7 + iRam00d02834), *(uint32_t *)(uintptr_t)(iVar7 + iRam00d02838));
    if ((iVar10 == 0) ||
       (iVar2 = ((ActorLocoMotion*)(uintptr_t)(*(uint32_t *)(uintptr_t)(iVar2 + 0xa8)))->isInsideNoOxygenBlock(), iVar2 == 0))
    {
      if (bVar15) goto LAB_00d02b94;
      if (iVar1 < 0) {
        iVar1 = fld_0x70_u32();
        if (iVar1 != 0) goto LAB_00d02c84;
        goto LAB_00d02dc4;
      }
LAB_00d02864:
      if (*(char *)(uintptr_t)((int)((uintptr_t)this) + iRam00d02bc0) == '\0') goto SUB_00d021ec;
      goto LAB_00d0286e;
    }
LAB_00d0268a:
    iVar2 = ((int32_t)__asf(*(uint32_t *)(uintptr_t)(iVar10 + 0x3c)));
    if (iVar2 < 0) {
      if (bVar15) goto LAB_00d02b94;
LAB_00d02856:
      if (-1 < iVar1) {
LAB_00d02dc4:
        iVar1 = iRam00d02e30;
        if (*(char *)(uintptr_t)((int)((uintptr_t)this) + iRam00d02e30) == '\0') {
          stub_func_0x00d021ec();
          iVar1 = extraout_r3_02;
        }
        bVar15 = false;
        *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iVar1) = 0;
        iVar1 = fld_0x70_u32();
        if (iVar1 == 0) goto SUB_00d021ec;
        goto LAB_00d0287c;
      }
      iVar1 = fld_0x70_u32();
      if (iVar1 == 0) goto LAB_00d02864;
LAB_00d02c84:
      pcVar11 = (decltype(pcVar11))(uintptr_t)((FnPtr_t)0x1);
      if (*(int *)(uintptr_t)(iVar1 + 0x148) == 0x4b) goto LAB_00d02dc4;
      ((ActorBody*)(uintptr_t)(iVar1))->setNeedUpdateAnim((bool)(0));
      stub_ActorBody_setCurAnim(fld_0x70_u32(), 0x4b, 0);
      if (*(char *)(uintptr_t)((int)((uintptr_t)this) + iRam00d02e30) != '\0') {
        bVar15 = false;
        *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00d02e30) = 0;
        iVar1 = fld_0x70_u32();
        pcVar11 = (decltype(pcVar11))(uintptr_t)((FnPtr_t)0x1);
        if (iVar1 != 0) goto LAB_00d0287c;
      }
      pcVar11 = (decltype(pcVar11))(uintptr_t)((FnPtr_t)0x1);
      goto SUB_00d021ec;
    }
    if (!bVar15) goto LAB_00d02856;
    iVar1 = fld_0x70_u32();
    if ((iVar1 != 0) && (*(int *)(uintptr_t)(iVar1 + 0x148) != 0x49)) {
      ((ActorBody*)(uintptr_t)(iVar1))->setNeedUpdateAnim((bool)(0));
      stub_ActorBody_setCurAnim(fld_0x70_u32(), 0x49, 0);
      *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00d0283c) = 1;
    }
  }
  if (*(char *)(uintptr_t)((int)((uintptr_t)this) + iRam00d02840) == '\0') {
    *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00d02840) = 1;
    if (uVar14 == 0) {
      ((FnPtr_t)(*(void **)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x124)))(this,iRam00d02bec + 0xd02ac4,1);
    }
    else {
      ((FnPtr_t)(*(void **)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x124)))(this,iRam00d02844 + 0xd026ea,1);
    }
  }
SUB_00d02212:
  iVar1 = 0x3c4;
  iVar2 = fld_0x3c4_u32();
  if (-1 < iVar2) {
    if (fld_0x3c8_u32() < 10) {
      iVar2 = iVar2 + 4;
      if (0x4f < iVar2) {
        fld_0x3c4_u32() = 0x50;
        fld_0x3c8_u32() = fld_0x3c8_u32() + 1;
        if (fld_0x98_u32() << 0x1c < 0) goto LAB_00d02706;
        goto LAB_00d0223c;
      }
    }
    else {
      iVar2 = iVar2 + -2;
      if (iVar2 < 0) goto SUB_00d02ad8;
    }
    fld_0x3c4_u32() = iVar2;
  }
  do {
    if (fld_0x98_u32() << 0x1c < 0) {
LAB_00d02706:
      iVar1 = getHorseSkill(10, 0);
      if (iVar1 == 0) {
        fld_0x24_u32() = 0;
      }
      if (*(char *)(uintptr_t)(fld_0xa8_u32() + 0xa8) != '\0') {
        iVar1 = ClientActor::fld_0x0_u32();
        pcVar9 = (decltype(pcVar9))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(iVar1 + 0x170));
        if ((uintptr_t)(pcVar9) == (uintptr_t)(*(FnPtr_t *)(uintptr_t)(iVar7 + iRam00d02848))) {
          fld_0x98_u32() = fld_0x98_u32() & 0xfffffff7;
        }
        else {
          (*pcVar9)(this,0,pcVar9,iVar1,*(FnPtr_t *)(uintptr_t)(iVar7 + iRam00d02848));
          iVar1 = ClientActor::fld_0x0_u32();
        }
        ((FnPtr_t)(*(void **)(uintptr_t)(iVar1 + 0x14c)))(this,0x12);
        goto LAB_00d0223c;
      }
    }
    else {
LAB_00d0223c:
      if (((char)fld_0x3d0_u32() != '\0') && (*(char *)(uintptr_t)(fld_0xa8_u32() + 0xa8) != '\0')) {
        fld_0x3d0_u8() = 0;
        ((FnPtr_t)(*(void **)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x14c)))(this,0x14);
      }
    }
    if ((uintptr_t)(pcVar11) != (uintptr_t)0x0) {
      if (*(char *)(uintptr_t)((int)((uintptr_t)this) + iRam00d02460) == '\0') {
        fld_0x314_u8() = 0;
        pcVar11 = (decltype(pcVar11))(uintptr_t)((FnPtr_t)(uintptr_t)fld_0x310_u32());
        iVar1 = (__asf((uint32_t)(uintptr_t)pcVar11) >= __asf(0));
        if ((iVar1 != 0) && (iVar1 = (__asf((uint32_t)(uintptr_t)pcVar11) < __asf(iRam00d02bc4)), iVar1 != 0)) {
          fld_0x314_u8() = 1;
          iVar1 = fld_0x3c8_u32();
          fld_0x3c8_u32() = iVar1 + 1;
          __idivmod(iVar1 + 1, fld_0x31c_u32());
          if (extraout_r1 == 0) {
            fld_0x3c8_u32() = 0;
            pcVar11 = (decltype(pcVar11))(uintptr_t)((FnPtr_t)__fb(__asf((uint32_t)(uintptr_t)pcVar11) + __asf(0x40800000)));
            iVar1 = (__asf((uint32_t)(uintptr_t)pcVar11) > __asf(uRam00d02bc8));
            if (iVar1 == 0) {
              fld_0x310_u32() = (int)(uintptr_t)pcVar11;
            }
            else {
              fld_0x310_u32() = iRam00d02e3c;
            }
          }
        }
      }
      else {
        fld_0x314_u8() = 0;
        iVar2 = fld_0x310_u32();
        iVar1 = (__asf(iVar2) > __asf(0));
        if (iVar1 == 0) {
          stub_func_0x00d02af0();
        }
        uVar3 = __fb((float)(int32_t)__w32(fld_0x3cc_u32()));
        iVar1 = __fb(__asf(iVar2) - __asf(uVar3));
        fld_0x310_u32() = iVar1;
        iVar1 = (__asf(iVar1) < __asf(0));
        if (iVar1 != 0) {
          stub_func_0x00d02b20();
        }
        pcVar11 = (decltype(pcVar11))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x2ac));
        (*pcVar11)(this,0x4a,0,0x7f);
      }
    }
    iVar1 = fld_0xa8_u32();
    if ((iVar1 == 0) || (*(char *)(uintptr_t)(iVar1 + 0xa8) != '\0')) {
      if (fld_0x3d8_u32() == 2) {
        fld_0x3d8_u32() = 0;
        doCatSkill();
        iVar1 = fld_0xa8_u32();
      }
      if (*(char *)(uintptr_t)((int)((uintptr_t)this) + iRam00d02810) != '\0') {
        if (((iVar1 != 0) && (*(char *)(uintptr_t)(iVar1 + 0xa8) != '\0')) &&
           (iVar1 = (__asf(fld_0x310_u32()) <= __asf(0)), iVar1 != 0)) {
          *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00d02e20) = 0;
          fld_0x98_u32() = uRam00d02e24 & fld_0x98_u32();
          iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 8)))());
          if (iVar1 == 0) {
            iVar1 = getHorseSkill(0x14, 0);
            if (iVar1 == 0) {
              ((FnPtr_t)(*(void **)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x128)))(this,iRam00d02e54 + 0xd02dc0,1);
            }
            else {
              ((FnPtr_t)(*(void **)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x128)))(this,iRam00d02e28 + 0xd02c50,1);
            }
            iVar1 = getHorseSkill(0x24, 0);
            if (iVar1 != 0) {
              ((FnPtr_t)(*(void **)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x128)))(this,iRam00d02e58 + 0xd02df0,1);
            }
            playLoopSound(0xffffffff, iRam00d02e2c + 0xd02c6e);
          }
        }
LAB_00d02552:
        doFloatageSkill();
SUB_00d022f8:
        ((FnPtr_t)(*(void **)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x330)))(this,0);
        iVar1 = getHorseSkill(10, 0);
        if ((iVar1 != 0) && (iVar1 = getHorseSkill(10, (uintptr_t)(&iStack_44)), iVar1 != 0)) {
          uVar3 = __fb((float)(int32_t)__w32(ClientActor::fld_0x4_u32() - fld_0x408_u32()));
          iVar1 = (__asf(uVar3) > __asf(iStack_38));
          if (iVar1 != 0) {
            if ((char)fld_0x314_u32() == '\0') {
              iVar1 = __fb(__asf(fld_0x310_u32()) + __asf(iStack_34));
            }
            else {
              uVar3 = __fb(__asf(iStack_34) * __asf(uRam00d02bd0));
              iVar1 = __fb(__asf(uVar3) + __asf(fld_0x310_u32()));
            }
            iVar2 = iRam00d02bc4;
            iVar10 = (__asf(iVar1) >= __asf(iRam00d02bc4));
            if (iVar10 == 0) {
              fld_0x310_u32() = iVar1;
            }
            else {
              fld_0x310_u32() = iVar2;
              fld_0x314_u8() = 0;
              ((FnPtr_t)(*(void **)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x128)))(this,iRam00d02e34 + 0xd02cca,1);
              sendFlyState();
              fld_0x98_u32() = uRam00d02e38 & fld_0x98_u32();
            }
          }
        }
        iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 8)))());
        if (iVar1 == 0) {
          iVar1 = 0;
          pcVar11 = (decltype(pcVar11))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(iVar7 + iRam00d02468));
          pcVar9 = (decltype(pcVar9))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x204));
          if ((uintptr_t)pcVar9 != (uintptr_t)pcVar11) goto LAB_00d02382;
          while (iVar1 < fld_0x3f8_u32()) {
            while(true) {
              piVar4 = (int *)(uintptr_t)ClientActor::getRiddenByActor(iVar1);
              if (piVar4 != (int *)(uintptr_t)0x0) {
                if ((piVar4[0xe] == fld_0xe0_u32()) && (piVar4[0xf] == fld_0xe4_u32())) {
                  iVar2 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar4 + 0xb4)))());
                  if ((iVar2 != 0) || (-1 < piVar4[6])) {
                    if ((piVar4[0xe] == fld_0xe0_u32()) && (piVar4[0xf] == fld_0xe4_u32())) {
                      ((FnPtr_t)(*(void **)(uintptr_t)(*piVar4 + 0x110)))(piVar4,0,0,0xffffffff);
                    }
                    ClientActor::clearRiddenActor((uintptr_t)(piVar4));
                  }
                }
                else {
                  ((FnPtr_t)(*(void **)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x200)))(this,0,iVar1);
                }
              }
              iVar1 = iVar1 + 1;
              pcVar9 = (decltype(pcVar9))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x204));
              if ((uintptr_t)pcVar9 == (uintptr_t)pcVar11) break;
LAB_00d02382:
              iVar2 = (*pcVar9)(this);
              if (iVar2 <= iVar1) goto LAB_00d0238a;
            }
          }
LAB_00d0238a:
          iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(ClientActor::fld_0x0_u32() + 0xb4)))(this));
          iVar2 = 0;
          if ((iVar1 == 0) && (fld_0x18_u32() < 0)) {
            iStack_44 = iVar1;
            iStack_40 = iVar1;
            iStack_3c = iVar1;
            iStack_38 = iVar1;
            iStack_34 = iVar1;
            iStack_30 = iVar1;
            ((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0xa8_u32() + 0x18)))((int *)(uintptr_t)fld_0xa8_u32(),&iStack_44);
            iStack_44 = iStack_44 + -100;
            iStack_40 = iStack_40 + -0x32;
            iStack_3c = iStack_3c + -100;
            iStack_38 = iStack_38 + 200;
            iStack_34 = iStack_34 + 100;
            iStack_30 = iStack_30 + 200;
            iVar2 = ClientActor::getRiddenByActor(0);
            if ((iVar2 != 0) &&
               (iVar2 = __dynamic_cast(iVar2, *(uint32_t *)(uintptr_t)(iVar7 + iRam00d02818), *(uint32_t *)(uintptr_t)(iVar7 + iRam00d0284c), 0, *(uint32_t *)(uintptr_t)(iVar7 + iRam00d02818), *(uint32_t *)(uintptr_t)(iVar7 + iRam00d0284c)), iVar2 != 0)) {
              iStack_5c = iVar1;
              iStack_58 = iVar1;
              iStack_54 = iVar1;
              ((World*)(uintptr_t)(fld_0x90_u32()))->getActorsInBoxExclude((uintptr_t)(&iStack_5c),(uintptr_t)(&iStack_44),(uintptr_t)(this));
              iVar1 = iStack_5c;
              if (((iStack_58 - iStack_5c )>> 2) != 0) {
                uVar8 = 0;
                iVar10 = iStack_58;
                do {
                  piVar4 = (decltype(piVar4))(uintptr_t)(*(int **)(uintptr_t)(iVar1 + uVar8 * 4));
                  if (piVar4[6] < 0) {
                    ((FnPtr_t)(*(void **)(uintptr_t)(*piVar4 + 0x30)))(piVar4,iVar2);
                    iVar10 = iStack_58;
                    iVar1 = iStack_5c;
                  }
                  uVar8 = uVar8 + 1;
                } while (uVar8 < (uint)(((iVar10 - iVar1 )>> 2)));
              }
              if (iVar1 != 0) {
                ::operator delete((void *)(uintptr_t)iVar1);
              }
            }
          }
          else {
            pcVar9 = (decltype(pcVar9))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x204));
            if ((uintptr_t)pcVar9 != (uintptr_t)pcVar11) goto LAB_00d023d6;
            while (iVar2 < fld_0x3f8_u32()) {
              while(true) {
                piVar4 = (int *)(uintptr_t)ClientActor::getRiddenByActor(iVar2);
                if (((piVar4 != (int *)(uintptr_t)0x0) && (piVar4[0xe] == fld_0xe0_u32())) &&
                   (piVar4[0xf] == fld_0xe4_u32())) {
                  ((FnPtr_t)(*(void **)(uintptr_t)(*piVar4 + 0x110)))(piVar4,0,0,0xffffffff);
                }
                iVar2 = iVar2 + 1;
                pcVar9 = (decltype(pcVar9))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x204));
                if ((uintptr_t)pcVar9 == (uintptr_t)pcVar11) break;
LAB_00d023d6:
                iVar1 = (*pcVar9)(this);
                if (iVar1 <= iVar2) goto LAB_00d023de;
              }
            }
          }
        }
LAB_00d023de:
        iVar1 = getHorseSkill(0x17, 0);
        if ((iVar1 != 0) || (iVar1 = getHorseSkill(0x32, 0), iVar1 != 0)) {
          iVar1 = fld_0x400_u32();
          if (0 < iVar1) {
            iVar1 = iVar1 + -1;
            fld_0x400_u32() = iVar1;
          }
          if ((iVar1 == 0) && (*(char *)(uintptr_t)((int)((uintptr_t)this) + iRam00d0246c) == '\0')) {
            if (fld_0x70_u32() != 0) {
              *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00d0246c) = 1;
            }
            iVar1 = getHorseSkill(0x17, 0);
            if (iVar1 == 0) {
              ((FnPtr_t)(*(void **)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x124)))(this,iRam00d02c04 + 0xd02b50,1);
            }
            else {
              ((FnPtr_t)(*(void **)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x124)))(this,iRam00d02470 + 0xd02432,1);
            }
          }
          if (*(char *)(uintptr_t)((int)((uintptr_t)this) + iRam00d02474) == '\0') {
            iVar1 = getHorseSkill(0x17, 0);
            if (iVar1 == 0) {
              getHorseSkill(0x32, (uintptr_t)(&iStack_44));
              iVar1 = iRam00d02c00;
            }
            else {
              getHorseSkill(0x17, (uintptr_t)(&iStack_44));
              iVar1 = iRam00d02bdc;
            }
            iVar2 = ((LivingAttrib*)(uintptr_t)(fld_0xb0_u32()))->getBuffNum();
            if (iVar2 < 1) {
              iVar2 = ((LivingAttrib*)(uintptr_t)(fld_0xb0_u32()))->isNewStatus();
              if (iVar2 == 0) {
                iVar2 = stub_DefManager_getBuffDef(**(uint32_t **)(uintptr_t)(iVar7 + iRam00d02e40), iVar1, 1);
              }
              else {
                puVar12 = (decltype(puVar12))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar7 + iRam00d02e40));
                uVar3 = ((DefManager*)(uintptr_t)(*puVar12))->getRealStatusId((int)(iVar1),(int)(1));
                iVar2 = stub_DefManager_getStatusDef(*puVar12, uVar3);
              }
              uVar3 = __fb(__asf(iStack_40) * __asf(uRam00d02e44));
              uVar6 = __fb((float)(int32_t)__w32(fld_0x400_u32()));
              __fb(__asf(uVar3) - __asf(uVar6));
              iVar7 = __aeabi_f2iz();
              if (iVar2 != 0) {
                iVar10 = *(int *)(uintptr_t)(iVar2 + 0x28c);
                if (iVar10 <= iVar7) {
                  iVar7 = stub_func_0x00d02478();
                  iVar10 = extraout_r3_01;
                }
                stub_LivingAttrib_addBuffOnLoad(fld_0xb0_u32(), iVar1, 1, iVar10 - iVar7);
                iVar1 = getHorseSkill(0x17, 0);
                if (iVar1 == 0) {
                  ((FnPtr_t)(*(void **)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x128)))(this,iRam00d02e5c + 0xd02dfc,1);
                }
                else {
                  ((FnPtr_t)(*(void **)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x128)))(this,iRam00d02e48 + 0xd02d72,1);
                }
                *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00d02e4c) = 0;
                *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00d02e50) = 1;
                getBuffAttrValues(iVar2, 0x16);
                iVar1 = __aeabi_f2iz();
                fld_0x3fc_u32() = iVar1;
              }
            }
            else {
              iVar7 = 0;
              do {
                stub_LivingAttrib_getBuffInfo(&iStack_5c, fld_0xb0_u32(), iVar7);
                iVar10 = iStack_54;
                if ((iStack_5c == iVar1) && (0 < iStack_54)) {
                  stub_LivingAttrib_removeBuff(fld_0xb0_u32(), iVar1, 1, 0);
                  iVar5 = getHorseSkill(0x17, 0);
                  if (iVar5 == 0) {
                    ((FnPtr_t)(*(void **)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x128)))(this,iRam00d02bfc + 0xd02b1c,1);
                  }
                  else {
                    ((FnPtr_t)(*(void **)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x128)))(this,iRam00d02be0 + 0xd02a8c,1);
                  }
                  getBuffAttrValues(uStack_4c, 0x16);
                  iVar5 = __aeabi_f2iz();
                  fld_0x3fc_u32() = iVar5;
                  stub_LivingAttrib_addBuffOnLoad(fld_0xb0_u32(), iVar1, iStack_58, iVar10);
                  *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00d02be4) = 0;
                  *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00d02be8) = 1;
                }
                iVar7 = iVar7 + 1;
              } while (iVar7 != iVar2);
            }
          }
        }
        if (((((char)fld_0x320_u32() != '\0') && (fld_0x70_u32() != 0)) &&
            (iVar1 = stub_ActorBody_getEntity(), iVar1 != 0)) &&
           (iVar1 = ((ActorBody*)(uintptr_t)(fld_0x70_u32()))->getEntity(), *(int *)(uintptr_t)(iVar1 + 0x218) != 0)) {
          fld_0x320_u8() = 0;
          iVar1 = getHorseSkill(0x27, 0);
          if (iVar1 != 0) {
            ((FnPtr_t)(*(void **)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x124)))(this,iRam00d02bd4 + 0xd029d8,1);
            ((FnPtr_t)(*(void **)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x124)))(this,iRam00d02bd8 + 0xd029e6,1);
          }
        }
      }
      if (iVar1 == 0) goto SUB_00d022f8;
    }
    else {
      if (fld_0x3d8_u32() == 1) {
        stub_func_0x00d02af6();
        iVar1 = extraout_r3_00;
      }
      if (*(char *)(uintptr_t)((int)((uintptr_t)this) + iRam00d02464) != '\0') goto LAB_00d02552;
    }
    if ((*(char *)(uintptr_t)(iVar1 + 0xa8) == '\0') || (-1 < fld_0x98_u32() << 3)) goto SUB_00d022f8;
    fld_0x98_u32() = uRam00d02bf0 & fld_0x98_u32();
    stub_func_0x00d022f8();
    iVar1 = extraout_r2;
SUB_00d02ad8:
    *(uint32_t *)(uintptr_t)((int)((uintptr_t)this) + iVar1) = 0;
  } while(true);
}

// ---- update @ 00cfdd2c  (_ZN10ActorHorse6updateEf)
void ActorHorse::update(float f1) {
  uint32_t __v_f1 = __fb(f1);
  int iVar1;
  int *piVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint32_t uVar10;
  uint32_t uVar11;

  ClientLiving::update((uintptr_t)this);
  if ((((*(char *)(uintptr_t)(((uintptr_t)this) + iRam00cfde7c) != '\0') && (fld_0x70_i32() != 0)) &&
      (iVar1 = stub_ActorBody_getEntity(), iVar1 != 0)) && (fld_0xa8_i32() != 0)) {
    piVar2 = (int *)(uintptr_t)((ActorBody*)(uintptr_t)(fld_0x70_u32()))->getEntity();
    iVar6 = fld_0xa8_i32();
    iVar7 = *(int *)(uintptr_t)(iVar6 + 0x6c);
    iVar8 = *(int *)(uintptr_t)(iVar6 + 0x70);
    iVar9 = *(int *)(uintptr_t)(iVar6 + 0x74);
    uVar3 = __fb(__asf(*(uint32_t *)(uintptr_t)(iVar6 + 0x78)) / __asf(uRam00cfde80));
    uVar4 = __fb((float)(int32_t)__w32(*(int *)(uintptr_t)(iVar6 + 0x40) * 10 + iVar8 * -10));
    __fb(__asf(uVar3) * __asf(uVar4));
    iVar1 = __aeabi_f2iz();
    uVar4 = __fb((float)(int32_t)__w32(*(int *)(uintptr_t)(iVar6 + 0x44) * 10 + iVar9 * -10));
    __fb(__asf(uVar3) * __asf(uVar4));
    iVar5 = __aeabi_f2iz();
    uVar4 = __fb((float)(int32_t)__w32(*(int *)(uintptr_t)(iVar6 + 0x3c) * 10 + iVar7 * -10));
    __fb(__asf(uVar3) * __asf(uVar4));
    iVar6 = __aeabi_f2iz();
    piVar2[3] = iVar8 * 10 + iVar1;
    piVar2[2] = iVar7 * 10 + iVar6;
    piVar2[4] = iVar9 * 10 + iVar5;
    ((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 0x44)))(piVar2);
    iVar1 = fld_0xa8_i32();
    uVar3 = __fb(__asf(*(uint32_t *)(uintptr_t)(iVar1 + 0x78)) / __asf(uRam00cfde80));
    uVar10 = *(uint32_t *)(uintptr_t)(iVar1 + 0x14);
    uVar4 = __fb(__asf(*(uint32_t *)(uintptr_t)(iVar1 + 0xc)) - __asf(uVar10));
    uVar4 = __fb(__asf(uVar3) * __asf(uVar4));
    uVar4 = __fb(__asf(uVar10) + __asf(uVar4));
    uVar11 = *(uint32_t *)(uintptr_t)(iVar1 + 0x18);
    uVar10 = __fb(__asf(*(uint32_t *)(uintptr_t)(iVar1 + 0x10)) - __asf(uVar11));
    uVar3 = __fb(__asf(uVar3) * __asf(uVar10));
    iVar1 = __fb(__asf(uVar11) + __asf(uVar3));
    stub_Quaternion_setEulerAngle(piVar2 + 5, uVar4, iVar1 + -0x80000000, 0);
    ((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 0x44)))(piVar2);
  }
}

// ---- collideWithActor @ 00cfe00c  (_ZN10ActorHorse16collideWithActorEP11ClientActor)
void ActorHorse::collideWithActor(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  FnPtr_t pcVar2;
  int iVar3;
  uintptr_t pcVar4;

  pcVar4 = (uintptr_t)(*(FnPtr_t *)(uintptr_t)(iRam00cfe0b8 + 0xcfe022));
  if ((uintptr_t)(*(FnPtr_t *)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x204)) == pcVar4) {
    iVar1 = fld_0x3f8_u32();
  }
  else {
    iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x204)))());
  }
  iVar3 = 0;
  if (iVar1 != 0) {
    pcVar2 = (decltype(pcVar2))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x204));
    if ((uintptr_t)pcVar2 != (uintptr_t)pcVar4) goto LAB_00cfe078;
    while (iVar3 < fld_0x3f8_u32()) {
      while(true) {
        iVar1 = ClientActor::getRiddenByActor(iVar3);
        if (((iVar1 != 0) && (*(int *)(uintptr_t)(iVar1 + 0x38) == fld_0xe0_u32())) &&
           (*(int *)(uintptr_t)(iVar1 + 0x3c) == fld_0xe4_u32())) {
        }
        iVar3 = iVar3 + 1;
        pcVar2 = (decltype(pcVar2))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x204));
        if ((uintptr_t)pcVar2 == (uintptr_t)pcVar4) break;
LAB_00cfe078:
        iVar1 = (*pcVar2)(this);
        if (iVar1 <= iVar3) goto LAB_00cfe080;
      }
    }
  }
LAB_00cfe080:
  ((ClientActor *)__b_p1)->applyActorCollision((uintptr_t)(this));
  ((FnPtr_t)(*(void **)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x244)))(this,__b_p1);
}

// ---- needCheckVisible @ 00cfd7dc  (_ZN10ActorHorse16needCheckVisibleEv)
uint32_t ActorHorse::needCheckVisible() {
  uintptr_t v1 = 0;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;

  iVar1 = stub_ClientActor_getRiddenByActor(this, 0, v2, v3, v3);
  return iVar1 != **(int **)(uintptr_t)(iRam00cfd7f4 + 0xcfd7ea);
}

// ---- attackedFrom @ 00d01d20  (_ZN10ActorHorse12attackedFromER13OneAttackDataP11ClientActor)
uint32_t ActorHorse::attackedFrom(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  int iVar2;
  uint32_t uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint32_t uVar7;
  uint8_t auStack_44 [32];

  iVar1 = getHorseSkill(0x17, 0);
  if ((iVar1 != 0) || (iVar1 = getHorseSkill(0x32, 0), iVar1 != 0)) {
    iVar1 = getHorseSkill(0x17, 0);
    if (iVar1 == 0) {
      getHorseSkill(0x32, (uintptr_t)(auStack_44));
      uVar7 = uRam00d01f18;
    }
    else {
      getHorseSkill(0x17, (uintptr_t)(auStack_44));
      uVar7 = uRam00d01f20;
    }
    iVar1 = __fldd((uintptr_t)__b_p1, (1) * 4);
    if (__fldd((uintptr_t)__b_p1, (0xd) * 4) != 0) {
      iVar2 = stub_LuaInterface_get_lua_const(**(uint32_t **)(uintptr_t)(iRam00d01f1c + 0xd01d6c));
      uVar3 = __fb((float)(int32_t)__w32(*(uint32_t *)(uintptr_t)(iVar2 + 0xc)));
      iVar1 = __fb(__asf(iVar1) + __asf(uVar3));
    }
    iVar2 = __fldd((uintptr_t)__b_p1, 0);
    if (iVar2 == 1) {
      iVar6 = fld_0xb0_u32();
    }
    else {
      iVar6 = fld_0xb0_u32();
      if ((10 < *(int *)(uintptr_t)(iVar6 + 0x18)) &&
         (iVar5 = (__asf(iVar1) <= __asf(*(uint32_t *)(uintptr_t)(iVar6 + 0x1c))), iVar5 != 0)) {
        return 0;
      }
    }
    if (((__b_p2 == 0) || (__fldd((uintptr_t)__b_p2, (0x2c) * 4) == 0)) || (*(int *)(uintptr_t)(__fldd((uintptr_t)__b_p2, (0x2c) * 4) + 0x20) < 0)) {
      uVar4 = stub_ActorAttrib_getImmuneTypeByAttackType(iVar6, iVar2);
      uVar4 = uVar4 & *(uint *)(uintptr_t)(iVar6 + 0x24);
    }
    else {
      uVar4 = stub_ActorAttrib_getImmuneTypeByAttackType(iVar6);
      uVar4 = uVar4 & *(uint *)(uintptr_t)(iVar6 + 0x24);
    }
    if ((((int)(uintptr_t)uVar4 < 1) && (0 < fld_0x3fc_u32())) &&
       (iVar2 = stub_LivingAttrib_hasBuff(fld_0xb0_u32(), uVar7, 0xffffffff), iVar2 != 0)) {
      iVar6 = fld_0x3fc_u32();
      uVar3 = __fb((float)(int32_t)__w32(iVar6));
      iVar2 = (__asf(iVar1) >= __asf(uVar3));
      if (iVar2 == 0) {
        iVar1 = ((int32_t)__asf(iVar1));
        fld_0x3fc_u32() = iVar6 - iVar1;
        return 0;
      }
      iVar1 = __fb(__asf(__fldd((uintptr_t)__b_p1, (1) * 4)) - __asf(uVar3));
      __fldd((uintptr_t)__b_p1, (1) * 4) = iVar1;
      fld_0x3fc_u32() = 0;
      stub_LivingAttrib_removeBuff(fld_0xb0_u32(), uVar7, 1, 0);
    }
  }
  iVar1 = ClientLiving::attackedFrom(__b_p1, __b_p2);
  if (iVar1 != 0) {
    fld_0x98_u32() = uRam00d01f24 & fld_0x98_u32();
    fld_0x238_u32() = 0;
    fld_0x23c_u32() = 0;
    if (((__b_p2 != 0) && (*(int *)(uintptr_t)fld_0x210_u32() + iRam00d01f28 == 0)) &&
       ((iVar2 = ((FnPtr_t)(*(void **)(uintptr_t)(__fldd((uintptr_t)__b_p2, 0) + 0x140)))(__b_p2), iVar2 == 5 &&
        (iVar2 = GenRandomInt(100), iVar2 < 0x14)))) {
      iVar2 = GenRandomInt(7);
      ClientActor::dropItem(*(uint32_t *)(uintptr_t)(iVar2 * 4 + iRam00d01f2c + 0xd01ee8), 1);
    }
    if ((fld_0x38_u32() != 0 || fld_0x3c_u32() != 0) &&
       (iVar2 = ((FnPtr_t)(*(void **)(uintptr_t)(ClientActor::fld_0x0_u32() + 0xb4)))(this), iVar2 != 0)) {
      ClientMonster::mountActor(0);
      iVar1 = iVar2;
    }
  }
  return iVar1;
}

// ---- onDie @ 00cfd9d4  (_ZN10ActorHorse5onDieEv)
void ActorHorse::onDie() {
  uint32_t uVar1;
  int iVar2;

  if (0 < fld_0x2f4_i32()) {
    uVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0xa8)))());
    iVar2 = stub_ClientActorMgr_findPlayerByUin(uVar1, fld_0x2f4_u32());
    if (iVar2 != 0) {
      stub_ClientPlayer_updateAccountHorse(iVar2, *__ptr<uint32_t *>(fld_0x3c0_u32()), 0, uRam00cfda18, 0);
    }
  }
  ClientMonster::onDie();
}

// ---- moveToPosition @ 00cfd8d8  (_ZN10ActorHorse14moveToPositionERK6WCoordffi)
void ActorHorse::moveToPosition(uintptr_t p1, float f2, float f3, int n4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t __v_f2 = __fb(f2);
  uint32_t __v_f3 = __fb(f3);
  if ((*(char *)(uintptr_t)(((uintptr_t)this) + iRam00cfd930) == '\0') || (fld_0xa8_i32() == 0)) {
    stub_ActorLiving_moveToPosition();
  }
  else {
    fld_0x3dc_u32() = 3;
    fld_0x3e0_u32() = __fldd((uintptr_t)__b_p1, 0);
    fld_0x3e4_u32() = __fldd((uintptr_t)__b_p1, (1) * 4);
    fld_0x3e8_u32() = __fldd((uintptr_t)__b_p1, (2) * 4);
    fld_0x3ec_u32() = __v_f2;
    fld_0x3f0_u32() = __v_f3;
    *(uint32_t *)(uintptr_t)(fld_0xa8_i32() + 0x7c) = 0;
    *(uint32_t *)(uintptr_t)(fld_0xa8_i32() + 0x80) = 0;
    *(uint32_t *)(uintptr_t)(fld_0xa8_i32() + 0x84) = 0;
  }
}

// ---- getStepHeight @ 00cfd7c4  (_ZN10ActorHorse13getStepHeightEv)
uint32_t ActorHorse::getStepHeight() {
  uintptr_t v1 = 0;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;
  uint32_t uVar2;

  iVar1 = stub_ClientActor_getRiddenByActor(this, 0, v2, v3, v3);
  uVar2 = 100;
  if (iVar1 == 0) {
    uVar2 = 0x32;
  }
  return uVar2;
}

// ---- getRunWalkFactor @ 00cfdeec  (_ZN10ActorHorse16getRunWalkFactorEv)
uint32_t ActorHorse::getRunWalkFactor() {
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;

  iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x300)))());
  if (iVar1 == 0) {
    iVar1 = ClientActor::getRiddenByActor(0);
    if (iVar1 == 0) {
      uVar2 = 0x3f800000;
    }
    else {
      iVar1 = (__asf(*(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(iVar1 + 0xa8) + 0xf4)) <= __asf(0));
      if (iVar1 == 0) {
        uVar2 = stub_MobAttrib_defSpeed2MoveSpeed(fld_0x2e4_u32());
        if (-1 < fld_0x3c4_u32()) {
          uVar2 = __fb(__asf(uVar2) * __asf(uRam00cfdf94));
        }
        uVar3 = stub_MobAttrib_defSpeed2MoveSpeed(*(uint32_t *)(uintptr_t)(fld_0x210_u32() + 0x148));
        iVar1 = (__asf(uVar3) > __asf(uRam00cfdf98));
        if ((iVar1 == 0) || (iVar1 = (__asf(uVar3) < __asf(uRam00cfdf9c)), iVar1 == 0)) {
          uVar3 = stub_MobAttrib_defSpeed2MoveSpeed(*(uint32_t *)(uintptr_t)(fld_0x210_u32() + 0x148));
          uVar2 = __fb(__asf(uVar2) / __asf(uVar3));
        }
      }
      else {
        uVar2 = 0x3f000000;
      }
    }
  }
  else {
    uVar2 = ClientMonster::getRunWalkFactor();
  }
  return uVar2;
}

// ---- interact @ 00d01c44  (_ZN10ActorHorse8interactEP12ClientPlayerbb)
uint32_t ActorHorse::interact(uintptr_t p1, bool b2, bool b3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  uint32_t uVar4;

  if ((fld_0x2f4_i32() < 1) ||
     (iVar1 = stub_ClientPlayer_getUin(__b_p1), iVar1 == fld_0x2f4_i32())) {
    uVar2 = stub_ClientPlayer_getCurToolID(__b_p1);
    iVar1 = ClientMonster::isBreedItem(uVar2);
    if ((0 < iVar1) || (*__ptr<int *>(fld_0x210_u32()) == iRam00d01d18)) {
      uVar2 = ClientMonster::interact(__b_p1, 0, 0);
      return uVar2;
    }
    if (fld_0x40_i32() == 0 && fld_0x44_i32() == 0) {
      iVar1 = stub_DefManager_getToolDef(**(uint32_t **)(uintptr_t)(iRam00d01d1c + 0xd01ca4), uVar2, fld_0x44_i32(), *(uint32_t **)(uintptr_t)(iRam00d01d1c + 0xd01ca4), b3);
      if ((iVar1 != 0) && (*(int *)(uintptr_t)(iVar1 + 0x44) - 0x13U < 2)) {
        uVar2 = stub_ClientPlayer_getBackPack(__b_p1);
        iVar1 = stub_ClientPlayer_getCurShortcut(__b_p1);
        stub_ClientPlayer_getBackPack(__b_p1);
        iVar3 = stub_BackPack_getShortcutStartIndex();
        uVar2 = stub_BackPack_index2Grid(uVar2, iVar1 + iVar3);
        equipSaddle_2(uVar2);
        uVar4 = stub_ClientPlayer_getBackPack(__b_p1);
        uVar2 = ((BackPackGrid*)(uintptr_t)(uVar2))->getIndex();
        stub_BackPack_afterChangeGrid(uVar4, uVar2);
        return 1;
      }
      iVar1 = ((BackPackGrid*)(uintptr_t)(((uintptr_t)this) + 0x324))->isEmpty();
      if (iVar1 == 0) {
        uVar2 = ((ActorContainerMob*)(uintptr_t)(this))->interact((uintptr_t)(__b_p1),(bool)(0),(bool)(0));
        return uVar2;
      }
    }
  }
  return 0;
}

// ---- onEnterWater @ 00cfdbcc  (_ZN10ActorHorse12onEnterWaterEv)
void ActorHorse::onEnterWater() {
  uint32_t uVar1;
  uint32_t uVar2;

  if (0 < fld_0x318_i32()) {
    if (fld_0x318_i32() << 0x1e < 0) {
      *(uint32_t *)(uintptr_t)(fld_0xa8_i32() + 0x80) = 0x3f800000;
    }
    uVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0x20)))());
    uVar2 = ClientActor::getPosition();
    stub_EffectManager_playSound_2(uVar1, uVar2, iRam00cfdca0 + 0xcfdc1e, 0x3f800000, 0x3f800000, 3, 0xffffffff);
    uVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0x20)))());
    uVar2 = ClientActor::getPosition();
    stub_EffectManager_playParticleEffect(uVar1, iRam00cfdca4 + 0xcfdc4c, uVar2, 0x28, 0, 0, 1, 0x10, 0, 0xffffffff, 0);
    uVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0x20)))());
    uVar2 = ClientActor::getPosition();
    stub_EffectManager_playParticleEffect(uVar1, iRam00cfdca8 + 0xcfdc8e, uVar2, 0x28, 0, 0, 1, 0x10, 0, 0xffffffff, 0);
  }
}

// ---- canBeRided @ 00cfe2e8  (_ZN10ActorHorse10canBeRidedEP12ClientPlayer)
uint32_t ActorHorse::canBeRided(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int iVar2;
  int iVar3;
  int64_t lVar4;

  if (fld_0x3f8_u32() == 1) {
    iVar3 = ClientActor::getRiddenByActor(0);
    if (iVar3 != 0) {
      return 0;
    }
  }
  else {
    if ((uintptr_t)(*(FnPtr_t *)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x1fc)) == (uintptr_t)(iRam00cfe42c + 0xcfe306)) {
      lVar4 = fld_0x40_i64();
    }
    else {
      lVar4 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x1fc)))(this,0));
    }
    if (lVar4 != 0) {
      iVar3 = fld_0x3f8_u32();
      if (iVar3 == 2) {
        if ((uintptr_t)(*(FnPtr_t *)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x1fc)) == (uintptr_t)(iRam00cfe434 + 0xcfe398)) {
          if (fld_0x300_u32() != 0 || fld_0x304_u32() != 0) {
            return 0;
          }
          goto LAB_00cfe320;
        }
        lVar4 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x1fc)))(this,1));
        if (lVar4 != 0) {
          return 0;
        }
        iVar3 = fld_0x3f8_u32();
      }
      if (iVar3 == 4) {
        if ((uintptr_t)(*(FnPtr_t *)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x1fc)) == (uintptr_t)(iRam00cfe438 + 0xcfe3c6)) {
          lVar4 = fld_0x300_i64();
        }
        else {
          lVar4 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x1fc)))(this,1));
        }
        if (lVar4 != 0) {
          if ((uintptr_t)(*(FnPtr_t *)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x1fc)) == (uintptr_t)(iRam00cfe43c + 0xcfe3e4)) {
            if (((fld_0x3b8_u32() - fld_0x3b4_u32() )>> 3) == 0) goto LAB_00cfe320;
            lVar4 = *(int64_t *)(uintptr_t)fld_0x3b4_u32();
          }
          else {
            lVar4 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x1fc)))(this,2));
          }
          if ((lVar4 != 0) && (lVar4 = ((FnPtr_t)(*(void **)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x1fc)))(this,3), lVar4 != 0)) {
            return 0;
          }
        }
      }
      goto LAB_00cfe320;
    }
  }
  iVar3 = fld_0x2f4_u32();
  if ((0 < iVar3) && (iVar2 = stub_ClientPlayer_getUin(__b_p1), iVar3 != iVar2)) {
    return 0;
  }
LAB_00cfe320:
  uVar1 = stub_ClientPlayer_getCurToolID(__b_p1);
  iVar3 = ClientMonster::isBreedItem(uVar1);
  if (((iVar3 < 1) && (iVar3 = hasSaddle(), iVar3 != 0)) &&
     ((iVar3 = stub_DefManager_getToolDef(**(uint32_t **)(uintptr_t)(iRam00cfe430 + 0xcfe36a), uVar1), iVar3 == 0
      || (1 < *(int *)(uintptr_t)(iVar3 + 0x44) - 0x13U)))) {
    return (char)fld_0x260_u32();
  }
  return 0;
}

// ---- getRiderPosition @ 00cfdce8  (_ZN10ActorHorse16getRiderPositionEP11ClientActor)
void ActorHorse::getRiderPosition(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t *puVar2;
  uint32_t uVar3;

  iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(__fldd((uintptr_t)__b_p1, 0) + 0x140)))(__b_p1));
  if (iVar1 == 0x38) {
    puVar2 = (uint32_t *)(uintptr_t)stub_ClientActor_getPosition(__b_p1);
    ClientActor::fld_0x0_u32() = *puVar2;
    ClientActor::fld_0x4_u32() = puVar2[1];
    ClientActor::fld_0x8_u32() = puVar2[2];
  }
  else {
    puVar2 = (uint32_t *)(uintptr_t)stub_ClientActor_getPosition(__b_p1);
    iVar1 = puVar2[1];
    ClientActor::fld_0x8_u32() = puVar2[2];
    uVar3 = *puVar2;
    ClientActor::fld_0x4_u32() = iVar1 + 0x96;
    ClientActor::fld_0x0_u32() = uVar3;
  }
}

// ---- getRiddenByActorID @ 00cfe0bc  (_ZN10ActorHorse18getRiddenByActorIDEi)
uint64_t ActorHorse::getRiddenByActorID(int n1) {
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t *puVar3;

  if (n1 == 0) {
    uVar2 = fld_0x44_u32();
    uVar1 = fld_0x40_u32();
  }
  else if (n1 < 2) {
    puVar3 = (uint32_t *)(uintptr_t)(((uintptr_t)this) + (n1 + 0x5f) * 8);
    uVar2 = puVar3[1];
    uVar1 = *puVar3;
  }
  else if (n1 - 2U < (uint)(((fld_0x3b8_i32() - fld_0x3b4_i32() )>> 3))) {
    puVar3 = (uint32_t *)(uintptr_t)(fld_0x3b4_i32() + (n1 - 2U) * 8);
    uVar1 = *puVar3;
    uVar2 = puVar3[1];
  }
  else {
    uVar1 = 0;
    uVar2 = 0;
  }
  return CONCAT44(uVar2, uVar1);
}

// ---- setRiddenByActor @ 00d01f30  (_ZN10ActorHorse16setRiddenByActorEP11ClientActori)
void ActorHorse::setRiddenByActor(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  uint uVar2;
  uint32_t *puVar3;
  int iVar4;

  if ((__b_p1 != 0) && (fld_0x318_u32() << 0x1d < 0)) {
    *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00d02044) = 1;
  }
  if (n2 == 0) {
    ClientActor::setRiddenByActor((uintptr_t)this, __b_p1);
LAB_00d01fb8:
    if (__b_p1 != 0) {
LAB_00d01f7c:
      iVar4 = getHorseSkill(0x27, 0);
      goto joined_r0x00d01f88;
    }
  }
  else {
    if (1 < n2) {
      iVar4 = fld_0x3b4_u32();
      uVar2 = n2 - 2;
      if ((uint)(((fld_0x3b8_u32() - iVar4 )>> 3)) <= uVar2) goto LAB_00d01fb8;
      if (__b_p1 == 0) {
        puVar3 = (uint32_t *)(uintptr_t)(iVar4 + uVar2 * 8);
        *puVar3 = 0;
        puVar3[1] = 0;
        goto LAB_00d01fbc;
      }
      puVar3 = (uint32_t *)(uintptr_t)(iVar4 + uVar2 * 8);
      uVar1 = *(uint32_t *)(uintptr_t)(__b_p1 + 0xe4);
      *puVar3 = *(uint32_t *)(uintptr_t)(__b_p1 + 0xe0);
      puVar3[1] = uVar1;
      goto LAB_00d01f7c;
    }
    if (__b_p1 == 0) {
      __fldd((uintptr_t)this, ((n2 + 0x5f) * 2) * 4) = 0;
      ((uint32_t *)(uintptr_t)(((uintptr_t)this) + (n2 + 0x5f) * 2))[1] = 0;
      goto LAB_00d01fbc;
    }
    iVar4 = *(int *)(uintptr_t)(__b_p1 + 0xe4);
    __fldd((uintptr_t)this, ((n2 + 0x5f) * 2) * 4) = *(int *)(uintptr_t)(__b_p1 + 0xe0);
    ((uint32_t *)(uintptr_t)(((uintptr_t)this) + (n2 + 0x5f) * 2))[1] = iVar4;
    iVar4 = getHorseSkill(0x27, 0);
joined_r0x00d01f88:
    if (((iVar4 != 0) && ((int *)(uintptr_t)fld_0x210_u32() != (int *)(uintptr_t)0x0)) &&
       ((uint)(*(int *)(uintptr_t)fld_0x210_u32() + iRam00d02048) < 2)) {
      ((FnPtr_t)(*(void **)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x124)))(this,iRam00d02050 + 0xd01fdc,1);
      if (fld_0x210_u32() != 0) {
        ClientActor::playSound(fld_0x210_u32() + 0x3a0, 0x3f800000, 0x3f800000, 6);
      }
    }
    if (__b_p1 != 0) goto LAB_00d01fa4;
  }
LAB_00d01fbc:
  if (*(char *)(uintptr_t)((int)((uintptr_t)this) + iRam00d0204c) != '\0') {
    fld_0x310_u32() = 0;
  }
LAB_00d01fa4:
  fld_0x208_u8() = 1;
}

// ---- getNumRiddenPos @ 00ce6e24  (_ZN10ActorHorse15getNumRiddenPosEv)
uint32_t ActorHorse::getNumRiddenPos() {
  return fld_0x3f8_u32();
}

// ---- getRiddenBindPos @ 00cfe938  (_ZN10ActorHorse16getRiddenBindPosEP11ClientActor)
uint32_t * ActorHorse::getRiddenBindPos(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;
  int iVar2;

  if ((((1 < *(int *)(uintptr_t)(__b_p1 + 0x3f8)) &&
       (iVar1 = stub_ClientActor_findRiddenIndex(__b_p1, v2, v2, *(int *)(uintptr_t)(__b_p1 + 0x3f8), v3),
       *(int *)(uintptr_t)(__b_p1 + 0x70) != 0)) && (iVar2 = stub_ActorBody_getEntity(), iVar2 != 0)) &&
     (iVar2 = ((ActorBody*)(uintptr_t)(*(uint32_t *)(uintptr_t)(__b_p1 + 0x70)))->getEntity(), *(int *)(uintptr_t)(iVar2 + 0x184) != 0))
  {
    stub_ActorBody_getBindPointPos(this, *(uint32_t *)(uintptr_t)(__b_p1 + 0x70), iVar1 + 200, 0);
    return (uint32_t *)(uintptr_t)this;
  }
  iVar1 = getHorseSkill(__b_p1, 0x18);
  if (iVar1 == 0) {
    stub_ClientActor_getRiddenBindPos(this, __b_p1, v2);
  }
  else {
    stub_ActorBody_getBindPointPos(this, *(uint32_t *)(uintptr_t)(__b_p1 + 0x70), 0xca, 0);
  }
  return (uint32_t *)(uintptr_t)this;
}

// ---- getRiddenChangeFPSView @ 00ce7b74  (_ZN10ActorHorse22getRiddenChangeFPSViewEv)
uint32_t ActorHorse::getRiddenChangeFPSView() {
  int iVar1;

  if ((uintptr_t)(*(FnPtr_t *)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x204)) == (uintptr_t)(*(FnPtr_t *)(uintptr_t)(iRam00ce7ba4 + 0xce7b84))) {
    iVar1 = fld_0x3f8_u32();
  }
  else {
    iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x204)))());
  }
  return 1 < iVar1;
}

// ---- getFallHurtSubtract @ 00cfd704  (_ZN10ActorHorse19getFallHurtSubtractEv)
uint32_t ActorHorse::getFallHurtSubtract() {
  int iVar1;
  uint32_t uVar2;
  int *piVar3;

  iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x50)))());
  if (iVar1 == 1) {
    uVar2 = uRam00cfd750;
  }
  else if (fld_0x2f0_u32() < 0x28) {
    uVar2 = 0;
  }
  else {
    iVar1 = 1;
    piVar3 = (int *)(uintptr_t)(iRam00cfd748 + 0xcfd728);
    do {
      if (fld_0x2f0_u32() < *piVar3) {
        uVar2 = __aeabi_i2f();
        return uVar2;
      }
      iVar1 = iVar1 + 1;
      piVar3 = (decltype(piVar3))(uintptr_t)(piVar3 + 1);
    } while (iVar1 != 0x17);
    uVar2 = uRam00cfd74c;
  }
  return uVar2;
}

// ---- getFallHurtRate @ 00cfe704  (_ZN10ActorHorse15getFallHurtRateEv)
uint32_t ActorHorse::getFallHurtRate() {
  int iVar1;
  uint32_t uVar2;

  iVar1 = getHorseSkill(10, 0);
  if (((iVar1 == 0) && (iVar1 = getHorseSkill(0x14, 0), iVar1 == 0)) &&
     (iVar1 = getHorseSkill(0x19, 0), iVar1 == 0)) {
    iVar1 = getHorseSkill(0x15, 0);
    if ((((iVar1 == 0) && (iVar1 = getHorseSkill(0x21, 0), iVar1 == 0)) &&
        ((iVar1 = getHorseSkill(0x24, 0), iVar1 == 0 &&
         ((iVar1 = getHorseSkill(0x27, 0), iVar1 == 0 &&
          (iVar1 = getHorseSkill(0x2f, 0), iVar1 == 0)))))) &&
       (iVar1 = getHorseSkill(0x30, 0), iVar1 == 0)) {
      iVar1 = getHorseSkill((uintptr_t)(this), 0x2b);
      if (iVar1 == 0) {
        uVar2 = 0x3f800000;
      }
      else {
        uVar2 = 0;
      }
    }
    else {
      uVar2 = uRam00cfe7a4;
    }
  }
  else {
    uVar2 = 0x3f000000;
  }
  return uVar2;
}

// ---- newActorBody @ 00cfd934  (_ZN10ActorHorse12newActorBodyEv)
uint32_t ActorHorse::newActorBody() {
  uintptr_t v1 = 0;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int *piVar1;

  piVar1 = (int *)(uintptr_t)::operator new(0x31c);
  *piVar1 = *(int *)(uintptr_t)(iRam00cfd978 + 0xcfd950) + 8;
  *(uint8_t *)(uintptr_t)((int)(uintptr_t)piVar1 + 0x1c5) = 1;
  stub_ClientMob_initMobBody(piVar1, fld_0x210_u32(), 0, 0x210, v3);
  return (uint32_t)(uintptr_t)(piVar1);
}

// ---- getUIModelViewScale @ 00cfd754  (_ZN10ActorHorse19getUIModelViewScaleEv)
uint32_t ActorHorse::getUIModelViewScale() {
  return *(uint32_t *)(uintptr_t)(fld_0x3c0_i32() + 8);
}

// ---- init @ 00cfea1c  (_ZN10ActorHorse4initEi)
uint32_t ActorHorse::init(int n1) {
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  uint8_t auStack_34 [8];
  uint32_t uStack_2c;
  uint32_t uStack_20;
  uint32_t uStack_1c;

  iVar1 = stub_DefManager_getHorseDef(**(uint32_t **)(uintptr_t)(iRam00cfec08 + 0xcfea24));
  fld_0x3c0_i32() = iVar1;
  if ((iVar1 == 0) || (iVar1 = ClientMonster::init(n1), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar3 = fld_0xb0_i32();
    GenRandomInt_2(*(uint32_t *)(uintptr_t)(fld_0x3c0_i32() + 0xc), *(uint32_t *)(uintptr_t)(fld_0x3c0_i32() + 0x10));
    uVar2 = __aeabi_i2f();
    *(uint32_t *)(uintptr_t)(iVar3 + 0xc) = uVar2;
    *(uint32_t *)(uintptr_t)(iVar3 + 8) = uVar2;
    uVar2 = GenRandomInt_2(*(uint32_t *)(uintptr_t)(fld_0x3c0_i32() + 0x14), *(uint32_t *)(uintptr_t)(fld_0x3c0_i32() + 0x18));
    fld_0x2e4_u32() = uVar2;
    uVar2 = GenRandomInt_2(*(uint32_t *)(uintptr_t)(fld_0x3c0_i32() + 0x24), *(uint32_t *)(uintptr_t)(fld_0x3c0_i32() + 0x28));
    fld_0x2e8_u32() = uVar2;
    uVar2 = GenRandomInt_2(*(uint32_t *)(uintptr_t)(fld_0x3c0_i32() + 0x1c), *(uint32_t *)(uintptr_t)(fld_0x3c0_i32() + 0x20));
    fld_0x2ec_u32() = uVar2;
    uVar2 = GenRandomInt_2(*(uint32_t *)(uintptr_t)(fld_0x3c0_i32() + 0x2c), *(uint32_t *)(uintptr_t)(fld_0x3c0_i32() + 0x30));
    fld_0x2f0_u32() = uVar2;
    iVar3 = GenRandomInt(100);
    fld_0x2f8_u32() = iVar3 < *(int *)(uintptr_t)(fld_0x3c0_i32() + 0x48);
    (**(FnPtr_t *)(uintptr_t)*__ptr<uint32_t *>(fld_0x70_u32()))(__ptr<uint32_t *>(fld_0x70_u32()),0,0);
    (**(FnPtr_t *)(uintptr_t)*__ptr<uint32_t *>(fld_0x70_u32()))(__ptr<uint32_t *>(fld_0x70_u32()),1,0);
    iVar3 = getHorseSkill(6, 0);
    if (iVar3 != 0) {
      *(uint32_t *)(uintptr_t)(fld_0xb0_i32() + 0x14) = 2;
    }
    iVar3 = getHorseSkill(9, 0);
    if ((iVar3 != 0) || (iVar3 = getHorseSkill(0x16, 0), iVar3 != 0)) {
      fld_0x3f8_u32() = 2;
    }
    iVar3 = getHorseSkill(0x2a, 0);
    if (iVar3 != 0) {
      fld_0x3f8_u32() = 4;
    }
    iVar3 = getHorseSkill(10, 0);
    if ((iVar3 != 0) && (iVar3 = getHorseSkill(10, (uintptr_t)(auStack_34)), iVar3 != 0)) {
      stub_HorseLocomotion_setSpecialGravity(fld_0xa8_u32(), uStack_20, uStack_1c);
    }
    fld_0x318_u32() = 0;
    iVar3 = getHorseSkill(0xc, 0);
    if (iVar3 != 0) {
      fld_0x318_i32() = fld_0x318_i32() + 1;
      *(uint32_t *)(uintptr_t)(fld_0xa8_i32() + 0x2c) = 0xffffffb0;
    }
    iVar3 = getHorseSkill(0xd, 0);
    if ((iVar3 != 0) || (iVar3 = getHorseSkill(0x2c, 0), iVar3 != 0)) {
      fld_0x318_i32() = fld_0x318_i32() + 2;
      *(uint32_t *)(uintptr_t)(fld_0xa8_i32() + 0x2c) = 0xffffffec;
    }
    iVar3 = getHorseSkill(0xe, 0);
    if (iVar3 != 0) {
      fld_0x318_i32() = fld_0x318_i32() + 4;
      *(uint32_t *)(uintptr_t)(fld_0xa8_i32() + 0x2c) = 0xffffffec;
      iVar1 = getHorseSkill(0xe, (uintptr_t)(auStack_34));
      if (iVar1 != 0) {
        iVar1 = ((int32_t)__asf(uStack_2c));
        fld_0x31c_i32() = iVar1;
        if (iVar1 < 1) {
          fld_0x31c_u32() = 1;
        }
        else {
          fld_0x31c_i32() = iVar1;
        }
      }
      iVar1 = iVar3;
    }
  }
  return iVar1;
}

// ---- canDespawn @ 00ce6e2c  (_ZN10ActorHorse10canDespawnEv)
bool ActorHorse::canDespawn() {
  return 0;
}

// ---- newLocoMotion @ 00cfd97c  (_ZN10ActorHorse13newLocoMotionEv)
uint32_t ActorHorse::newLocoMotion() {
  int *piVar1;

  piVar1 = (int *)(uintptr_t)::operator new(0x130);
  *piVar1 = *(int *)(uintptr_t)(iRam00cfd9d0 + 0xcfd998) + 8;
  piVar1[0x47] = 0;
  piVar1[0x48] = 0;
  *(uint8_t *)(uintptr_t)(piVar1 + 0x49) = 0;
  piVar1[0x4a] = 0x3f800000;
  piVar1[0x4b] = 0x3f800000;
  return (uint32_t)(uintptr_t)(piVar1);
}

// ---- needUpdateAI @ 00cfe2c4  (_ZN10ActorHorse12needUpdateAIEv)
uint8_t ActorHorse::needUpdateAI() {
  uint8_t bVar1;
  int iVar2;

  iVar2 = ClientActor::getRiddenByActor(0);
  if (iVar2 == 0) {
    bVar1 = 1;
  }
  else {
    bVar1 = hasSaddle();
    bVar1 = bVar1 ^ 1;
  }
  return (uint8_t)(bVar1);
}

// ---- doSkillAttack @ 00cfd6c0  (_ZN10ActorHorse13doSkillAttackEP11ClientActor)
void ActorHorse::doSkillAttack(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;

}

// ---- index2Grid @ 00cfd760  (_ZN10ActorHorse10index2GridEi)
uint32_t ActorHorse::index2Grid(int n1) {
  return ((uintptr_t)this) + (n1 + iRam00cfd778) * 0x3c + 0x324;
}

// ---- canPutItem @ 00cfd790  (_ZN10ActorHorse10canPutItemEi)
uint32_t ActorHorse::canPutItem(int n1) {
  return (uint8_t)((fld_0x2f8_u8() ^ 1) & ((n1 + iRam00cfd7ac == 0) ^ 1));
}

// ---- doSkillAttackTarget @ 00cfd87c  (_ZN10ActorHorse19doSkillAttackTargetEP11ClientActorf)
void ActorHorse::doSkillAttackTarget(uintptr_t p1, float f2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t __v_f2 = __fb(f2);
  uint8_t auStack_54 [4];
  uint32_t uStack_50;
  uint8_t uStack_43;
  uint32_t uStack_40;

  ((ClientActor *)__b_p1)->getAttackTargetType();
  stub_func_0x0064240c(auStack_54, 0, 0x3c);
  uStack_43 = 1;
  uStack_50 = uRam00cfd8b4;
  uStack_40 = __v_f2;
  ((ClientActor *)__b_p1)->attackedFrom((uintptr_t)(auStack_54), (uintptr_t)(this));
}

// ---- getItemAndAttrib @ 00cfda1c  (_ZN10ActorHorse16getItemAndAttribEPN6google8protobuf16RepeatedPtrFieldIN4game6common11PB_ItemDataEEEPNS1_13RepeatedFieldIfEE)
uint32_t ActorHorse::getItemAndAttrib(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t v3 = 0;
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;

  iVar4 = ((uintptr_t)this) + 0x324;
  do {
    iVar1 = ((BackPackGrid*)(uintptr_t)(iVar4))->isEmpty();
    if (iVar1 == 0) {
      iVar3 = __fldd((uintptr_t)__b_p1, (1) * 4);
      iVar1 = __fldd((uintptr_t)__b_p1, (2) * 4);
      if (iVar3 < iVar1) {
        __fldd((uintptr_t)__b_p1, (1) * 4) = iVar3 + 1;
        iVar3 = iVar3 * 4;
        uVar2 = *(uint32_t *)(uintptr_t)(iVar3 + __fldd((uintptr_t)__b_p1, 0));
      }
      else {
        if (iVar1 == __fldd((uintptr_t)__b_p1, (3) * 4)) {
          stub_RepeatedPtrFieldBase_Reserve(__b_p1, iVar1 + 1);
        }
        uVar2 = (uintptr_t)::operator new(0x34);
        __fldd((uintptr_t)__b_p1, (2) * 4) = __fldd((uintptr_t)__b_p1, (2) * 4) + 1;
        iVar3 = __fldd((uintptr_t)__b_p1, (1) * 4);
        __fldd((uintptr_t)__b_p1, (1) * 4) = iVar3 + 1;
        iVar3 = iVar3 * 4;
        *(uint32_t *)(uintptr_t)(iVar3 + __fldd((uintptr_t)__b_p1, 0)) = uVar2;
      }
      storeGridData(uVar2, iVar4, 0xffffffff, iVar3, v3);
    }
    iVar4 = iVar4 + 0x3c;
  } while (iVar4 != ((uintptr_t)this) + 0x39c);
  return 2;
}

// ---- afterChangeGrid @ 00cfda9c  (_ZN10ActorHorse15afterChangeGridEi)
void ActorHorse::afterChangeGrid(int n1) {
  uint32_t uVar1;
  uint32_t uVar2;
  int iVar3;
  FnPtr_t pcVar4;
  int *piVar5;

  stub_ActorContainerMob_afterChangeGrid();
  piVar5 = __ptr<int *>(fld_0xb0_u32());
  if (n1 == iRam00cfdb58) {
    pcVar4 = (decltype(pcVar4))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*piVar5 + 0x34));
    uVar1 = ((BackPackGrid*)(uintptr_t)(((uintptr_t)this) + 0x324))->getItemID();
    uVar2 = ((BackPackGrid*)(uintptr_t)(((uintptr_t)this) + 0x324))->getDuration();
    (*pcVar4)(piVar5,0,uVar1,uVar2);
  }
  else {
    pcVar4 = (decltype(pcVar4))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*piVar5 + 0x34));
    uVar1 = ((BackPackGrid*)(uintptr_t)(((uintptr_t)this) + 0x360))->getItemID();
    uVar2 = ((BackPackGrid*)(uintptr_t)(((uintptr_t)this) + 0x360))->getDuration();
    (*pcVar4)(piVar5,1,uVar1,uVar2);
  }
  if ((__ptr<int *>(fld_0x90_u32()) != (int *)(uintptr_t)0x0) && (0 < fld_0x2f4_i32())) {
    uVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0xa8)))());
    iVar3 = stub_ClientActorMgr_findPlayerByUin(uVar1, fld_0x2f4_u32());
    if (iVar3 != 0) {
      uVar2 = *__ptr<uint32_t *>(fld_0x3c0_u32());
      n1 = n1 + iRam00cfdb5c;
      uVar1 = ((BackPackGrid*)(uintptr_t)(((uintptr_t)this) + n1 * 0x3c + 0x324))->getItemID();
      stub_ClientPlayer_setAccountHorseEquip(iVar3, uVar2, n1, uVar1);
    }
  }
}

// ---- doSkillAddBufToTarget @ 00cfdb74  (_ZN10ActorHorse21doSkillAddBufToTargetEP11ClientActorf)
void ActorHorse::doSkillAddBufToTarget(uintptr_t p1, float f2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t __v_f2 = __fb(f2);
  int iVar1;
  uint32_t uVar2;

  if (((__b_p1 != 0) &&
      (iVar1 = __dynamic_cast(__b_p1, *(uint32_t *)(uintptr_t)(iRam00cfdbc4 + 0xcfdb8a), *(uint32_t *)(uintptr_t)(iRam00cfdbc0 + 0xcfdb8c), 0), iVar1 != 0)) &&
     (iVar1 = *(int *)(uintptr_t)(iVar1 + 0xb0), iVar1 != 0)) {
    __fb(__asf(__v_f2) * __asf(uRam00cfdbc8));
    uVar2 = __aeabi_f2iz();
    stub_LivingAttrib_addBuff(iVar1, 8, 3, uVar2, 0);
  }
}

// ---- hasSaddle @ 00cfe2a4  (_ZN10ActorHorse9hasSaddleEv)
bool ActorHorse::hasSaddle() {
  int iVar1;
  bool bVar2;

  iVar1 = (ClientMonster::getEquipItem(0), 0);
  bVar2 = true;
  if (iVar1 < 1) {
    bVar2 = *(int *)(uintptr_t)(fld_0x3c0_i32() + 0x40) != 0;
  }
  return bVar2;
}

// ---- equipSaddle @ 00cfe440  (_ZN10ActorHorse11equipSaddleER12BackPackGrid)
void ActorHorse::equipSaddle(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int iVar2;
  uint32_t uVar3;
  int *piVar4;
  int iVar5;
  FnPtr_t pcVar6;
  uint8_t auStack_58 [4];
  uint8_t auStack_54 [52];
  int iStack_20;
  int iStack_1c;

  iVar5 = iRam00cfe534 + 0xcfe450;
  uVar3 = **(uint32_t **)(uintptr_t)(iVar5 + iRam00cfe538);
  uVar1 = ((BackPackGrid*)(uintptr_t)(__b_p1))->getItemID();
  iVar2 = stub_DefManager_getToolDef(uVar3, uVar1);
  if (iVar2 != 0) {
    piVar4 = (decltype(piVar4))(uintptr_t)(((uintptr_t)this) + (uint)(*(int *)(uintptr_t)(iVar2 + 0x44) != 0x13) * 0xf + 0xc9);
    stub_BackPackGrid_setItem(__b_p1, piVar4, 0xffffffff);
    stub_BackPackGrid_setItem(piVar4, auStack_54, 0xffffffff);
    pcVar6 = (decltype(pcVar6))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x304));
    uVar1 = ((BackPackGrid*)(uintptr_t)(piVar4))->getIndex();
    (*pcVar6)(this,uVar1);
    iVar2 = *(int *)(uintptr_t)(iVar5 + iRam00cfe53c);
    if ((iStack_1c + -0xc != iVar2) &&
       (iVar5 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_1c + -4),-1,__ATOMIC_SEQ_CST), iVar5 < 1)) {
      stub_func_0x01871148(iStack_1c + -0xc, auStack_58);
    }
    if ((iStack_20 + -0xc != iVar2) &&
       (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_20 + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
      stub_func_0x01871148(iStack_20 + -0xc, auStack_58);
    }
  }
}

// ---- equipSaddle @ 00cfe540  (_ZN10ActorHorse11equipSaddleEi)
void ActorHorse::equipSaddle(int n1) {
  int iVar1;
  int iVar2;
  int iVar3;
  uint8_t auStack_50 [4];
  uint32_t uStack_4c;
  uint32_t uStack_48;
  uint32_t uStack_44;
  uint32_t uStack_40;
  uint32_t uStack_28;
  uint32_t uStack_24;
  uint32_t uStack_20;
  uint32_t uStack_1c;
  int iStack_18;
  int iStack_14;

  iVar2 = *(int *)(uintptr_t)(iRam00cfe5f4 + 0xcfe54a);
  iStack_18 = iVar2 + 0xc;
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_4c = 0;
  iStack_14 = iStack_18;
  stub_BackPackGrid_setItem_2(&uStack_4c, n1, 1, 0xffffffff, 0, 1, 0, iRam00cfe5f8 + 0xcfe572, iRam00cfe5f8 + 0xcfe572);
  equipSaddle_2(&uStack_4c);
  iVar3 = iStack_14 + -0xc;
  if ((iVar3 != iVar2) && (iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_14 + -4),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
    stub_func_0x01871148(iVar3, auStack_50);
  }
  iVar3 = iStack_18 + -0xc;
  if ((iVar3 != iVar2) && (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_18 + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
    stub_func_0x01871148(iVar3, auStack_50);
  }
}

// ---- setAccountBind @ 00cfe5fc  (_ZN10ActorHorse14setAccountBindEi)
void ActorHorse::setAccountBind(int n1) {
  fld_0x2f4_u32() = n1;
}

// ---- getHorseSkill @ 00cfe604  (_ZN10ActorHorse13getHorseSkillEiPf)
uint32_t ActorHorse::getHorseSkill(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  uint32_t __v_p2 = __fb(p2);
  int iVar1;
  int iVar2;

  iVar2 = iRam00cfe6e4 + 0xcfe60c;
  if (n1 == 1) {
    if (*(int *)(uintptr_t)(fld_0x3c0_i32() + 0x34) < 1) {
      return 0;
    }
    if (*(int *)(uintptr_t)(fld_0x3c0_i32() + 0x38) < 1) {
      return 0;
    }
  }
  else {
    if (((((*(int *)(uintptr_t)(fld_0x3c0_i32() + 0x4c) != n1) ||
          (iVar1 = stub_DefManager_getHorseAbilityDef(**(uint32_t **)(uintptr_t)(iVar2 + iRam00cfe6e8)),
          iVar1 == 0)) &&
         ((*(int *)(uintptr_t)(fld_0x3c0_i32() + 0x50) != n1 ||
          (iVar1 = stub_DefManager_getHorseAbilityDef(**(uint32_t **)(uintptr_t)(iVar2 + iRam00cfe6e8), n1),
          iVar1 == 0)))) &&
        ((*(int *)(uintptr_t)(fld_0x3c0_i32() + 0x54) != n1 ||
         (iVar1 = stub_DefManager_getHorseAbilityDef(**(uint32_t **)(uintptr_t)(iVar2 + iRam00cfe6e8), n1),
         iVar1 == 0)))) &&
       ((*(int *)(uintptr_t)(fld_0x3c0_i32() + 0x58) != n1 ||
        (iVar1 = stub_DefManager_getHorseAbilityDef(**(uint32_t **)(uintptr_t)(iVar2 + iRam00cfe6e8), n1),
        iVar1 == 0)))) {
      return 0;
    }
    if (__b_p2 != 0) {
      __fldd((uintptr_t)__b_p2, 0) = *(uint32_t *)(uintptr_t)(iVar1 + 0x188);
      __fldd((uintptr_t)__b_p2, (1) * 4) = *(uint32_t *)(uintptr_t)(iVar1 + 0x18c);
      __fldd((uintptr_t)__b_p2, (2) * 4) = *(uint32_t *)(uintptr_t)(iVar1 + 400);
      __fldd((uintptr_t)__b_p2, (3) * 4) = *(uint32_t *)(uintptr_t)(iVar1 + 0x194);
      __fldd((uintptr_t)__b_p2, (4) * 4) = *(uint32_t *)(uintptr_t)(iVar1 + 0x198);
      __fldd((uintptr_t)__b_p2, (5) * 4) = *(uint32_t *)(uintptr_t)(iVar1 + 0x19c);
      __fldd((uintptr_t)__b_p2, (6) * 4) = *(uint32_t *)(uintptr_t)(iVar1 + 0x1a0);
      return 1;
    }
  }
  return 1;
}

// ---- checkBindPlayer @ 00cfe7a8  (_ZN10ActorHorse15checkBindPlayerEb)
void ActorHorse::checkBindPlayer(bool b1) {
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint64_t uVar6;

  iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 8)))());
  if (iVar1 == 0) {
    if (fld_0x2f4_i32() < 1) {
      iVar1 = *__ptr<int *>(fld_0x210_u32());
      if ((((1 < (uint)(iVar1 + iRam00cfe928)) && (1 < (uint)(iVar1 + iRam00cfe92c))) &&
          (1 < (uint)(iVar1 + iRam00cfe930))) && (1 < (uint)(iVar1 + iRam00cfe934))) {
      }
    }
    else {
      uVar2 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0xa8)))());
      iVar1 = stub_ClientActorMgr_findPlayerByUin(uVar2, fld_0x2f4_u32());
      if (iVar1 != 0) {
        uVar6 = ((ClientActor*)(uintptr_t)(iVar1))->getSquareDistToActor((uintptr_t)(this));
        iVar3 = __aeabi_dcmpgt((int)(uintptr_t)uVar6, (int)((uint64_t)uVar6 >> 0x20),uRam00cfe920,uRam00cfe924)
        ;
        if (iVar3 == 0) {
          fld_0x3f4_u32() = 0;
          if (b1 != 0) {
            stub_ClientPlayer_updateAccountHorse(iVar1, *__ptr<uint32_t *>(fld_0x3c0_u32()), *(uint32_t *)(uintptr_t)(fld_0xb0_i32() + 8), 0, fld_0x400_u32());
            iVar3 = getHorseSkill(1, 0);
            if (iVar3 == 0) {
            }
            iVar3 = stub_ClientPlayer_getAccountHorseLiveAge(iVar1, *__ptr<uint32_t *>(fld_0x3c0_u32()));
            stub_ClientPlayer_notifyGameInfo2Self(iVar1, 3, iVar3 < *(int *)(uintptr_t)(fld_0x3c0_i32() + 0x38), 0, 0);
          }
          iVar3 = stub_ClientPlayer_getAccountHorseLiveAge(iVar1, *__ptr<uint32_t *>(fld_0x3c0_u32()));
          stub_ClientPlayer_updateAccountHorse(iVar1, *__ptr<uint32_t *>(fld_0x3c0_u32()), *(uint32_t *)(uintptr_t)(fld_0xb0_i32() + 8), 1, fld_0x400_u32());
          iVar4 = stub_ClientPlayer_getAccountHorseLiveAge(iVar1, *__ptr<uint32_t *>(fld_0x3c0_u32()));
          iVar5 = getHorseSkill(1, 0);
          if (iVar5 == 0) {
          }
          iVar5 = *(int *)(uintptr_t)(fld_0x3c0_i32() + 0x38);
          if (iVar3 < iVar5) {
            if (iVar4 < iVar5) {
            }
            stub_ClientPlayer_notifyGameInfo2Self(iVar1, 3, 0, 0, 0);
          }
          if (iVar4 < iVar5) {
            stub_ClientPlayer_notifyGameInfo2Self(iVar1, 3, 1, 0, 0);
          }
        }
      }
      iVar1 = fld_0x3f4_i32() + 1;
      fld_0x3f4_i32() = iVar1;
      if (iVar1 < 0x15) {
      }
    }
    ClientActor::setNeedClear(0);
  }
}

// ---- getHorseFlySkills @ 00cfec0c  (_ZN10ActorHorse17getHorseFlySkillsEPf)
uint32_t ActorHorse::getHorseFlySkills(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t __v_p1 = __fb(p1);
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;
  uint32_t uVar2;

  iVar1 = getHorseSkill((uintptr_t)(this), 0x15);
  if (iVar1 == 0) {
    iVar1 = getHorseSkill(0x14, 0);
    if (iVar1 == 0) {
      iVar1 = getHorseSkill(0x19, 0);
      if (iVar1 == 0) {
        iVar1 = getHorseSkill(0x21, 0);
        if (iVar1 == 0) {
          iVar1 = getHorseSkill(0x24, 0);
          if (iVar1 == 0) {
            iVar1 = getHorseSkill(0x27, 0);
            if (iVar1 == 0) {
              iVar1 = getHorseSkill(0x2b, 0);
              if (iVar1 == 0) {
                iVar1 = getHorseSkill(0x2f, 0);
                if (iVar1 == 0) {
                  iVar1 = getHorseSkill(0x30, 0);
                  uVar2 = 0;
                  if (iVar1 != 0) {
                    uVar2 = getHorseSkill(0x30, __b_p1);
                  }
                }
                else {
                  uVar2 = getHorseSkill(0x2f, __b_p1);
                }
              }
              else {
                uVar2 = getHorseSkill(0x2b, __b_p1);
              }
            }
            else {
              uVar2 = getHorseSkill(0x27, __b_p1);
            }
          }
          else {
            uVar2 = getHorseSkill(0x24, __b_p1);
          }
        }
        else {
          uVar2 = getHorseSkill(0x21, __b_p1);
        }
      }
      else {
        uVar2 = getHorseSkill(0x19, __b_p1);
      }
    }
    else {
      uVar2 = getHorseSkill(0x14, __b_p1);
    }
  }
  else {
    uVar2 = getHorseSkill(0x15, __b_p1);
  }
  return uVar2;
}

// ---- useSkill @ 00cfed00  (_ZN10ActorHorse8useSkillEv)
void ActorHorse::useSkill() {
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;
  uint32_t uVar5;
  int *piVar6;
  int iVar7;
  uint32_t uVar8;
  uint32_t uStack_44;
  uint32_t uStack_40;
  uint32_t uStack_3c;
  uint32_t uStack_38;

  piVar6 = __ptr<int *>(fld_0x90_u32());
  if ((((piVar6 != (int *)(uintptr_t)0x0) && (iVar1 = ((FnPtr_t)(*(void **)(uintptr_t)(*piVar6 + 8)))(piVar6), iVar1 == 0)) &&
      (iVar1 = getHorseSkill(0x33, 0), iVar1 != 0)) &&
     (iVar1 = (__asf(fld_0x410_u32()) <= __asf(0)), iVar1 != 0)) {
    getHorseSkill(0x33, (uintptr_t)(&uStack_44));
    iVar1 = ClientActor::getRiddenByActor(0);
    if (((iVar1 == 0) ||
        (iVar1 = __dynamic_cast(iVar1, *(uint32_t *)(uintptr_t)(iRam00cfee68 + 0xcfed7a), *(uint32_t *)(uintptr_t)(iRam00cfee6c + 0xcfed7c), 0), iVar1 == 0)) ||
       (iVar7 = *(int *)(uintptr_t)(iVar1 + 0xb0), iVar7 == 0)) {
      iVar1 = fld_0x210_i32();
    }
    else {
      uVar2 = ((int32_t)__asf(uStack_44));
      iVar3 = __idiv(uVar2, 1000);
      uVar2 = ((int32_t)__asf(uStack_40));
      iVar4 = __idiv(uVar2, 1000);
      uVar2 = __fb((float)(int32_t)__w32(iVar3 * 1000));
      __fb(__asf(uStack_44) - __asf(uVar2));
      uVar2 = __aeabi_f2iz();
      __fb(__asf(uStack_38) * __asf(uRam00cfee70));
      uVar5 = __aeabi_f2iz();
      stub_LivingAttrib_addBuff(iVar7, iVar3, uVar2, uVar5, 0);
      uVar8 = *(uint32_t *)(uintptr_t)(iVar1 + 0xb0);
      uVar2 = __fb((float)(int32_t)__w32(iVar4 * 1000));
      __fb(__asf(uStack_40) - __asf(uVar2));
      uVar2 = __aeabi_f2iz();
      __fb(__asf(uStack_38) * __asf(uRam00cfee70));
      uVar5 = __aeabi_f2iz();
      stub_LivingAttrib_addBuff(uVar8, iVar4, uVar2, uVar5, 0);
      iVar1 = fld_0x210_i32();
    }
    if (iVar1 != 0) {
      ClientActor::playSound(iVar1 + 0x3a0, 0x3f800000, 0x3f800000, 6);
    }
    fld_0x410_u32() = uStack_3c;
  }
}

// ---- getShieldCoolingTicks @ 00cfee74  (_ZN10ActorHorse21getShieldCoolingTicksEv)
uint32_t ActorHorse::getShieldCoolingTicks() {
  int iVar1;
  uint32_t uVar2;

  iVar1 = getHorseSkill(0x17, 0);
  if ((iVar1 == 0) && (iVar1 = getHorseSkill(0x32, 0), iVar1 == 0)) {
    uVar2 = 1;
  }
  else {
    uVar2 = fld_0x400_u32();
  }
  return uVar2;
}

// ---- setShieldCoolingTicks @ 00cfeea0  (_ZN10ActorHorse21setShieldCoolingTicksEi)
void ActorHorse::setShieldCoolingTicks(int n1) {
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;

  iVar1 = getHorseSkill((uintptr_t)(this), 0x17);
  if ((iVar1 != 0) || (iVar1 = getHorseSkill(0x32, 0), iVar1 != 0)) {
    fld_0x400_u32() = n1;
  }
}

// ---- getHorseSkillList @ 00cfeecc  (_ZN10ActorHorse17getHorseSkillListERiS0_S0_S0_)
void ActorHorse::getHorseSkillList(uintptr_t p1, uintptr_t p2, uintptr_t p3, uintptr_t p4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  uint uVar1;
  int iVar2;

  if (*(int *)(uintptr_t)(fld_0x3c0_i32() + 0x34) < 1) {
    uVar1 = 0;
  }
  else {
    iVar2 = *(int *)(uintptr_t)(fld_0x3c0_i32() + 0x38);
    uVar1 =(( (uint)((iVar2 >> 0x1f) - iVar2) )>> 0x1f);
  }
  __fldd((uintptr_t)__b_p1, 0) = uVar1;
  __fldd((uintptr_t)__b_p2, 0) = *(uint32_t *)(uintptr_t)(fld_0x3c0_i32() + 0x4c);
  __fldd((uintptr_t)__b_p3, 0) = *(uint32_t *)(uintptr_t)(fld_0x3c0_i32() + 0x50);
  __fldd((uintptr_t)__b_p4, 0) = *(uint32_t *)(uintptr_t)(fld_0x3c0_i32() + 0x54);
}

// ---- getHorseCanAgeTick @ 00cfef04  (_ZN10ActorHorse18getHorseCanAgeTickEv)
int ActorHorse::getHorseCanAgeTick() {
  uint32_t uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar2 = fld_0x3c0_i32();
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  else {
    piVar3 = __ptr<int *>(fld_0x90_u32());
    if (piVar3 != (int *)(uintptr_t)0x0) {
      iVar2 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar3 + 0xa8)))(piVar3));
      if (iVar2 != 0) {
        uVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0xa8)))());
        iVar2 = stub_ClientActorMgr_findPlayerByUin(uVar1, fld_0x2f4_u32());
        if (iVar2 == 0) {
          return *(int *)(uintptr_t)(fld_0x3c0_i32() + 0x38);
        }
        iVar4 = (__ptr<uint32_t *>(fld_0x3c0_u32()))[0xe];
        iVar2 = stub_ClientPlayer_getAccountHorseLiveAge(iVar2, *__ptr<uint32_t *>(fld_0x3c0_u32()));
        return iVar4 - iVar2;
      }
      iVar2 = fld_0x3c0_i32();
    }
    iVar2 = *(int *)(uintptr_t)(iVar2 + 0x38);
  }
  return iVar2;
}

// ---- isTriggerSkillCharge @ 00cfef60  (_ZN10ActorHorse20isTriggerSkillChargeEv)
bool ActorHorse::isTriggerSkillCharge() {
  uintptr_t v1 = 0;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  uint32_t uVar1;
  int iVar2;
  bool bVar3;
  uint64_t uVar4;

  if (__ptr<int *>(fld_0x3c0_u32()) == (int *)(uintptr_t)0x0) {
    bVar3 = false;
  }
  else {
    iVar2 = *__ptr<int *>(fld_0x3c0_u32());
    bVar3 = false;
    if ((uint)(iVar2 + iRam00cfefc8) < 2 || iVar2 + iRam00cfefcc == 0) {
      uVar1 = __fb((float)(int32_t)__w32(fld_0x3c4_u32() & (int)~fld_0x3c4_u32() >> 0x1f));
      __fb(__asf(uVar1) / __asf(uRam00cfefd0));
      uVar4 = __aeabi_f2d();
      iVar2 = __aeabi_dcmpge((int)(uintptr_t)uVar4, (int)((uint64_t)uVar4 >> 0x20),uRam00cfefc0,uRam00cfefc4,
                             v3);
      bVar3 = iVar2 != 0;
    }
  }
  return bVar3;
}

// ---- getBuffAttrValues @ 00cfefd8  (_ZN10ActorHorse17getBuffAttrValuesEPK7BuffDef14MODATTRIB_TYPE)
uint32_t ActorHorse::getBuffAttrValues(uintptr_t p1, uintptr_t v2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_v2 = (uintptr_t)v2;
  uint32_t uVar1;
  int iVar2;

  uVar1 = 0;
  if (__b_v2 == *(int *)(uintptr_t)(__b_p1 + 0x2ac)) {
    uVar1 = *(uint32_t *)(uintptr_t)(__b_p1 + 0x2c0);
    iVar2 = *(int *)(uintptr_t)(__b_p1 + 0x2b0);
  }
  else {
    iVar2 = *(int *)(uintptr_t)(__b_p1 + 0x2b0);
  }
  if (__b_v2 == iVar2) {
    uVar1 = *(uint32_t *)(uintptr_t)(__b_p1 + 0x2c4);
    iVar2 = *(int *)(uintptr_t)(__b_p1 + 0x2b4);
  }
  else {
    iVar2 = *(int *)(uintptr_t)(__b_p1 + 0x2b4);
  }
  if (__b_v2 == iVar2) {
    uVar1 = *(uint32_t *)(uintptr_t)(__b_p1 + 0x2c8);
    iVar2 = *(int *)(uintptr_t)(__b_p1 + 0x2b8);
  }
  else {
    iVar2 = *(int *)(uintptr_t)(__b_p1 + 0x2b8);
  }
  if (__b_v2 == iVar2) {
    uVar1 = *(uint32_t *)(uintptr_t)(__b_p1 + 0x2cc);
    iVar2 = *(int *)(uintptr_t)(__b_p1 + 700);
  }
  else {
    iVar2 = *(int *)(uintptr_t)(__b_p1 + 700);
  }
  if (__b_v2 == iVar2) {
    uVar1 = *(uint32_t *)(uintptr_t)(__b_p1 + 0x2d0);
  }
  return uVar1;
}

// ---- getSkillEffectedActors @ 00cff058  (_ZN10ActorHorse22getSkillEffectedActorsERSt6vectorIP11ClientActorSaIS2_EEf)
void ActorHorse::getSkillEffectedActors(uintptr_t p1, float f2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t __v_f2 = __fb(f2);
  int iVar1;
  int iVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  uint64_t uVar6;
  uint64_t uVar7;
  uint64_t uVar8;
  int iStack_64;
  uint32_t uStack_60;
  int iStack_5c;
  uint32_t uStack_58;
  uint32_t uStack_54;
  uint32_t uStack_50;
  uint8_t auStack_4c [12];
  uint32_t uStack_40;
  uint32_t uStack_3c;
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;

  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  ((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0xa8_u32()) + 0x18)))(__ptr<int *>(fld_0xa8_u32()),&uStack_40);
  __fb(__asf(*(uint32_t *)(uintptr_t)(fld_0xa8_i32() + 0xc)) * __asf(uRam00cff1cc));
  uVar6 = __aeabi_f2d();
  stub_func_0x0064255c();
  iVar1 = __aeabi_d2f();
  stub_func_0x00642568((int)(uintptr_t)uVar6, (int)((uint64_t)uVar6 >> 0x20));
  iVar2 = __aeabi_d2f();
  uVar4 = uRam00cff1d0;
  uStack_60 = uRam00cff1d0;
  iStack_64 = iVar1 + -0x80000000;
  iStack_5c = iVar2 + -0x80000000;
  uVar3 = __fb(__asf(__v_f2) * __asf(uRam00cff1d4));
  __fb(__asf(uVar3) * __asf(iVar1 + -0x80000000));
  uStack_58 = __aeabi_f2iz();
  __fb(__asf(uVar3) * __asf(uVar4));
  uStack_54 = __aeabi_f2iz();
  __fb(__asf(uVar3) * __asf(iVar2 + -0x80000000));
  uStack_50 = __aeabi_f2iz();
  uVar4 = ((World*)(uintptr_t)(fld_0x90_u32()))->moveBox((uintptr_t)(&uStack_40),(uintptr_t)(&uStack_58),(uintptr_t)(auStack_4c));
  __fldd((uintptr_t)__b_p1, (1) * 4) = __fldd((uintptr_t)__b_p1, 0);
  uVar6 = __db((double)(int32_t)__w32(uStack_58));
  uVar3 = (uint32_t)((uint64_t)uVar6 >> 0x20);
  uVar7 = __db((double)(int32_t)__w32(uStack_54));
  uVar5 = (uint32_t)((uint64_t)uVar7 >> 0x20);
  uVar8 = __db((double)(int32_t)__w32(uStack_50));
  uVar6 = __aeabi_dmul((int)(uintptr_t)uVar6, uVar3, (int)(uintptr_t)uVar6, uVar3);
  uVar7 = __aeabi_dmul((int)(uintptr_t)uVar7, uVar5, (int)(uintptr_t)uVar7, uVar5);
  uVar6 = __aeabi_dadd((int)(uintptr_t)uVar6, (int)((uint64_t)uVar6 >> 0x20),(int)(uintptr_t)uVar7,
                       (int)((uint64_t)uVar7 >> 0x20));
  uVar7 = __db(__asd((int)(uintptr_t)uVar8) * __asd((int)((uint64_t)uVar8 >> 0x20)));
  __aeabi_dadd((int)(uintptr_t)uVar6, (int)((uint64_t)uVar6 >> 0x20),(int)(uintptr_t)uVar7,(int)((uint64_t)uVar7 >> 0x20));
  stub_func_0x00642538();
  uVar3 = __aeabi_d2f();
  __fb(__asf(uVar4) * __asf(uVar3));
  iVar1 = __aeabi_f2iz();
  iVar2 = (__asf(uVar4) < __asf(0x3f800000));
  if (iVar2 != 0) {
    iVar1 = iVar1 + 0x32;
  }
  ClientActor::getFacedActors(__b_p1, (uintptr_t)(&iStack_64), iVar1, 200);
}

// ---- checkHasSkill @ 00cff1d8  (_ZN10ActorHorse13checkHasSkillEiiPf)
int ActorHorse::checkHasSkill(int n1, int n2, uintptr_t p3) {
  uintptr_t __b_p3 = (uintptr_t)p3;
  uint32_t __v_p3 = __fb(p3);
  int iVar1;
  uint32_t uVar2;

  uVar2 = __b_p3;
  iVar1 = getHorseSkill((uintptr_t)(this), n1);
  if (iVar1 == 0) {
    iVar1 = getHorseSkill(n2, 0);
    if (iVar1 == 0) {
      return -1;
    }
    n1 = n2;
  }
  if (n1 + 1 != 0) {
    getHorseSkill((uintptr_t)(this), n1);
  }
  return n1;
}

// ---- checkIsInvalidTarget @ 00cff218  (_ZN10ActorHorse20checkIsInvalidTargetEP11ClientActorP12ClientPlayer)
uint32_t ActorHorse::checkIsInvalidTarget(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uint32_t uVar1;
  int iVar2;

  if ((__b_p1 != 0) && ((uintptr_t)this != __b_p1)) {
    if (fld_0x38_u32() == __fldd((uintptr_t)__b_p1, (0x38) * 4)) {
      if (fld_0x3c_u32() == __fldd((uintptr_t)__b_p1, (0x39) * 4)) {
        return 1;
      }
      iVar2 = fld_0x40_u32();
    }
    else {
      iVar2 = fld_0x40_u32();
    }
    if (iVar2 == __fldd((uintptr_t)__b_p1, (0x38) * 4)) {
      if (fld_0x44_u32() == __fldd((uintptr_t)__b_p1, (0x39) * 4)) {
        return 1;
      }
      iVar2 = stub_ClientPlayer_canHurtActor(__b_p2);
    }
    else {
      iVar2 = stub_ClientPlayer_canHurtActor(__b_p2);
    }
    if (iVar2 != 0) {
      uVar1 = (uintptr_t)(((ClientActor *)__b_p1)->isDead());
      return uVar1;
    }
  }
  return 1;
}

// ---- getSkillParticleName @ 00cff270  (_ZN10ActorHorse20getSkillParticleNameEi)
int ActorHorse::getSkillParticleName(int n1) {
  int iVar1;

  if (n1 == 0x13) {
    iVar1 = iRam00cff29c + 0xcff292;
  }
  else if (n1 == 0x2e) {
    iVar1 = iRam00cff298 + 0xcff28c;
  }
  else if (n1 == 0x12) {
    iVar1 = iRam00cff294 + 0xcff286;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

// ---- playSkillEffect @ 00cff2a0  (_ZN10ActorHorse15playSkillEffectEi)
void ActorHorse::playSkillEffect(int n1) {
  int iVar1;
  int iVar2;
  uint32_t uVar3;
  uint32_t uVar4;

  iVar1 = getSkillParticleName(0);
  if ((iVar1 != 0) && (iVar2 = ((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0x20)))(), iVar2 != 0)) {
    uVar3 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0x20)))());
    uVar4 = ClientActor::getPosition();
    stub_EffectManager_playParticleEffect(uVar3, iVar1, uVar4, 0x28, 0, 0, 1, 0x10, 0, 0xffffffff, 0);
  }
  if (fld_0x210_i32() != 0) {
    ClientActor::playSound(fld_0x210_i32() + 800, 0x3f800000, 0x3f800000, 6);
  }
}

// ---- checkDoCatSkill @ 00cff318  (_ZN10ActorHorse15checkDoCatSkillEiRSt6vectorIP11ClientActorSaIS2_EEPfP12ClientPlayerSt8functionIFvS2_fEE)
void ActorHorse::checkDoCatSkill(int n1, uintptr_t p2, uintptr_t p3, uintptr_t p4, uintptr_t o5) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  uintptr_t __b_o5 = (uintptr_t)o5;
  uint32_t __v_p3 = __fb(p3);
  int *piVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  int iVar6;
  int *piVar7;
  uint32_t uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint64_t uVar14;
  uint64_t uVar15;
  uint32_t uStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  uint32_t uStack_64;
  uint32_t uStack_60;
  uint32_t uStack_5c;
  uint32_t uStack_58;
  uint32_t uStack_54;
  uint32_t uStack_50;
  uint32_t uStack_4c;
  uint32_t uStack_44;
  uint32_t *puStack_40;
  int iStack_3c;

  if (n1 != -1) {
    getSkillEffectedActors(__b_p2, __fldd((uintptr_t)__b_p3, 0));
    iVar9 = __fldd((uintptr_t)__b_p2, 0);
    uVar12 = 0;
    if (((__fldd((uintptr_t)__b_p2, (1) * 4) - iVar9 )>> 2) != 0) {
      do {
        iVar9 = checkIsInvalidTarget(*(uint32_t *)(uintptr_t)(iVar9 + uVar12 * 4), __b_p4);
        if (iVar9 == 0) {
          if (*(int *)(uintptr_t)(__b_o5 + 8) == 0) {
            piVar1 = (int *)(uintptr_t)stub_func_0x0187050c(0, *(uint32_t *)(uintptr_t)(__fldd((uintptr_t)__b_p2, 0) + uVar12 * 4), __fldd((uintptr_t)__b_p3, (1) * 4));
            if (piVar1[0x2a] != 0) {
              uStack_64 = 0;
              uStack_60 = 0;
              uStack_5c = 0;
              uStack_58 = 0;
              uStack_54 = 0;
              uStack_50 = 0;
              uStack_4c = 0;
              uStack_44 = (uint32_t)(uintptr_t)this;
              puStack_40 = (decltype(puStack_40))(uintptr_t)(__b_p3);
              iStack_3c = n1;
              iVar9 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar1 + 0x32c)))(piVar1,&uStack_64));
              if (iVar9 != 0) {
                if (((int *)(uintptr_t)piVar1[0x24] == (int *)(uintptr_t)0x0) ||
                   (iVar9 = ((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)piVar1[0x24] + 8)))(), iVar9 == 0)) {
                  iVar9 = ((ClientActor*)(uintptr_t)(piVar1))->getRiddenByActor((int)(0));
                  if (((iVar9 != 0) &&
                      (iVar9 = __dynamic_cast(iVar9, *(uint32_t *)(uintptr_t)(iRam00cff718 + 0xcff4d8), *(uint32_t *)(uintptr_t)(iRam00cff71c + 0xcff4da), 0),
                      iVar9 != 0)) && (iVar9 = *(int *)(uintptr_t)(iVar9 + 0xa8), iVar9 != 0)) {
                    iVar2 = (__asf(piVar1[0xc4]) > __asf(0));
                    if (iVar2 == 0) {
                      *(uint32_t *)(uintptr_t)(piVar1[0x2a] + 0x80) = uStack_60;
                    }
                    else {
                      *(uint32_t *)(uintptr_t)(piVar1[0x2a] + 0x80) = uStack_64;
                    }
                    iVar11 = piVar1[0x2a];
                    __fb(__asf(*(uint32_t *)(uintptr_t)(iVar11 + 0xc)) * __asf(uRam00cff720));
                    uVar14 = __aeabi_f2d();
                    stub_func_0x0064255c();
                    iVar2 = __aeabi_d2f();
                    stub_func_0x00642568((int)(uintptr_t)uVar14, (int)((uint64_t)uVar14 >> 0x20));
                    iVar3 = __aeabi_d2f();
                    uVar8 = uStack_50;
                    uVar4 = __fb(__asf(uStack_50) * __asf(uStack_4c));
                    uVar5 = __fb(__asf(uVar8) - __asf(uVar4));
                    iVar6 = (__asf(uVar5) <= __asf(0));
                    if (iVar6 != 0) {
                      uVar5 = uVar8;
                    }
                    uVar8 = *(uint32_t *)(uintptr_t)(iVar9 + 0xf4);
                    iVar6 = (__asf(uVar8) > __asf(0));
                    if (iVar6 == 0) {
                      iVar6 = (__asf(uVar8) < __asf(0));
                      if (iVar6 != 0) {
                        uVar5 = __fb(__asf(uVar5) - __asf(uStack_54));
                      }
                    }
                    else {
                      uVar5 = __fb(__asf(uVar5) + __asf(uStack_58));
                    }
                    uVar8 = __fb(__asf(iVar2 + -0x80000000) * __asf(uVar5));
                    *(uint32_t *)(uintptr_t)(iVar11 + 0x7c) = uVar8;
                    iVar2 = piVar1[0x2a];
                    uVar8 = __fb(__asf(iVar3 + -0x80000000) * __asf(uVar5));
                    *(uint32_t *)(uintptr_t)(iVar2 + 0x84) = uVar8;
                    __fb(__asf(*(uint32_t *)(uintptr_t)(iVar9 + 0xc)) * __asf(uRam00cff720));
                    uVar14 = __aeabi_f2d();
                    uVar15 = stub_func_0x0064255c();
                    uVar14 = stub_func_0x00642568((int)(uintptr_t)uVar14, (int)((uint64_t)uVar14 >> 0x20));
                    iVar2 = piVar1[0x2a];
                    iVar9 = __aeabi_d2f((int)(uintptr_t)uVar15, (int)((uint64_t)uVar15 >> 0x20));
                    uVar8 = __fb(__asf(uVar4) * __asf(iVar9 + -0x80000000));
                    uVar8 = __fb(__asf(*(uint32_t *)(uintptr_t)(iVar2 + 0x7c)) + __asf(uVar8));
                    *(uint32_t *)(uintptr_t)(iVar2 + 0x7c) = uVar8;
                    iVar2 = piVar1[0x2a];
                    iVar9 = __aeabi_d2f((int)(uintptr_t)uVar14, (int)((uint64_t)uVar14 >> 0x20));
                    uVar8 = __fb(__asf(uVar4) * __asf(iVar9 + -0x80000000));
                    uVar8 = __fb(__asf(*(uint32_t *)(uintptr_t)(iVar2 + 0x84)) + __asf(uVar8));
                    *(uint32_t *)(uintptr_t)(iVar2 + 0x84) = uVar8;
                  }
                  piVar7 = (int *)(uintptr_t)piVar1[0x2a];
                  ((FnPtr_t)(*(void **)(uintptr_t)(*piVar7 + 0x4c)))(piVar7,piVar7 + 0x1f);
                  uStack_74 = *(uint32_t *)(uintptr_t)(piVar1[0x2a] + 0xc);
                  *(uint32_t *)(uintptr_t)(piVar1[0x2a] + 0x10) = 0;
                  iStack_70 = *(int *)(uintptr_t)(piVar1[0x2a] + 0x7c);
                  iStack_68 = *(int *)(uintptr_t)(piVar1[0x2a] + 0x84);
                  iStack_6c = 0;
                  Direction2PitchYaw(&uStack_74, 0);
                  __fb(__asf(uStack_74) - __asf(*(uint32_t *)(uintptr_t)(piVar1[0x2a] + 0xc)));
                  uVar8 = WrapAngleTo180();
                  iVar9 = (__asf(uVar8) < __asf(uRam00cff724));
                  if (iVar9 == 0) {
                    iVar9 = (__asf(uVar8) > __asf(uRam00cff728));
                    if (iVar9 != 0) {
                      uVar8 = uRam00cff728;
                    }
                  }
                  else {
                    uVar8 = uRam00cff724;
                  }
                  iVar9 = piVar1[0x2a];
                  uVar8 = __fb(__asf(*(uint32_t *)(uintptr_t)(iVar9 + 0xc)) + __asf(uVar8));
                  *(uint32_t *)(uintptr_t)(iVar9 + 0xc) = uVar8;
                }
                else {
                  iVar9 = piVar1[0xf7];
                  if (iVar9 < 1) {
                    iVar9 = piVar1[0x2a];
                    stub_ActorLocoMotion_getIntegerMotion(&iStack_70, iVar9, iVar9 + 0x7c);
                    *(int *)(uintptr_t)(iVar9 + 0x40) = *(int *)(uintptr_t)(iVar9 + 0x40) + iStack_6c;
                    *(int *)(uintptr_t)(iVar9 + 0x44) = iStack_68 + *(int *)(uintptr_t)(iVar9 + 0x44);
                    *(int *)(uintptr_t)(iVar9 + 0x3c) = *(int *)(uintptr_t)(iVar9 + 0x3c) + iStack_70;
                    iVar9 = iRam00cff72c;
                    iVar2 = piVar1[0x2a];
                    uVar8 = __fb(__asf(*(uint32_t *)(uintptr_t)(iVar2 + 0x7c)) * __asf(*(uint32_t *)(uintptr_t)(iRam00cff72c + 0xcff6cc)));
                    *(uint32_t *)(uintptr_t)(iVar2 + 0x7c) = uVar8;
                    uVar8 = __fb(__asf(*(uint32_t *)(uintptr_t)(iVar2 + 0x80)) * __asf(*(uint32_t *)(uintptr_t)(iVar9 + 0xcff6d0)));
                    *(uint32_t *)(uintptr_t)(iVar2 + 0x80) = uVar8;
                    uVar8 = __fb(__asf(*(uint32_t *)(uintptr_t)(iVar2 + 0x84)) * __asf(*(uint32_t *)(uintptr_t)(iVar9 + 0xcff6d4)));
                    *(uint32_t *)(uintptr_t)(iVar2 + 0x84) = uVar8;
                  }
                  else {
                    iVar13 = piVar1[0x2a];
                    iVar6 = *(int *)(uintptr_t)(iVar13 + 0x40);
                    iVar10 = *(int *)(uintptr_t)(iVar13 + 0x3c);
                    iVar11 = *(int *)(uintptr_t)(iVar13 + 0x44);
                    iVar2 = __idiv(piVar1[0xf9] - iVar6, iVar9);
                    iVar3 = __idiv(piVar1[0xfa] - iVar11, iVar9);
                    iVar9 = __idiv(piVar1[0xf8] - iVar10, iVar9);
                    *(int *)(uintptr_t)(iVar13 + 0x40) = iVar6 + iVar2;
                    *(int *)(uintptr_t)(iVar13 + 0x44) = iVar11 + iVar3;
                    *(int *)(uintptr_t)(iVar13 + 0x3c) = iVar9 + iVar10;
                    iVar9 = piVar1[0x2a];
                    uVar4 = *(uint32_t *)(uintptr_t)(iVar9 + 0xc);
                    __fb(__asf(piVar1[0xfb]) - __asf(uVar4));
                    uVar8 = WrapAngleTo180();
                    uVar5 = __fb((float)(int32_t)__w32(piVar1[0xf7]));
                    uVar8 = __fb(__asf(uVar8) / __asf(uVar5));
                    uVar8 = __fb(__asf(uVar4) + __asf(uVar8));
                    *(uint32_t *)(uintptr_t)(iVar9 + 0xc) = uVar8;
                    iVar9 = piVar1[0x2a];
                    uVar4 = *(uint32_t *)(uintptr_t)(iVar9 + 0x10);
                    uVar8 = __fb(__asf(piVar1[0xfc]) - __asf(uVar4));
                    uVar5 = __fb((float)(int32_t)__w32(piVar1[0xf7]));
                    uVar8 = __fb(__asf(uVar8) / __asf(uVar5));
                    uVar8 = __fb(__asf(uVar4) + __asf(uVar8));
                    *(uint32_t *)(uintptr_t)(iVar9 + 0x10) = uVar8;
                    piVar1[0xf7] = piVar1[0xf7] + -1;
                  }
                }
              }
              iVar9 = __fb(__asf(piVar1[0xc4]) - __asf(0x3f800000));
              piVar1[0xc4] = iVar9;
            }
          }
          ((FnPtr_t)(*(void **)(uintptr_t)(__b_o5 + 0xc)))(__b_o5);
        }
        iVar9 = __fldd((uintptr_t)__b_p2, 0);
        uVar12 = uVar12 + 1;
      } while (uVar12 < (uint)(((__fldd((uintptr_t)__b_p2, (1) * 4) - iVar9 )>> 2)));
    }
    playSkillEffect(n1);
  }
}

// ---- doFloatageSkill @ 00cff38c  (_ZN10ActorHorse15doFloatageSkillEv)
void ActorHorse::doFloatageSkill() {
  int iVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  int iVar6;
  int *piVar7;
  uint32_t uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint64_t uVar12;
  uint64_t uVar13;
  uint32_t uStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  uint32_t uStack_44;
  uint32_t uStack_40;
  uint32_t uStack_3c;
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;

  if (fld_0xa8_u32() != 0) {
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x32c)))(this,&uStack_44));
    if (iVar1 != 0) {
      if (((int *)(uintptr_t)fld_0x90_u32() == (int *)(uintptr_t)0x0) ||
         (iVar1 = ((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 8)))(), iVar1 == 0)) {
        iVar1 = ClientActor::getRiddenByActor(0);
        if (((iVar1 != 0) &&
            (iVar1 = __dynamic_cast(iVar1, *(uint32_t *)(uintptr_t)(iRam00cff718 + 0xcff4d8), *(uint32_t *)(uintptr_t)(iRam00cff71c + 0xcff4da), 0), iVar1 != 0)) &&
           (iVar1 = *(int *)(uintptr_t)(iVar1 + 0xa8), iVar1 != 0)) {
          iVar2 = (__asf(fld_0x310_u32()) > __asf(0));
          if (iVar2 == 0) {
            *(uint32_t *)(uintptr_t)(fld_0xa8_u32() + 0x80) = uStack_40;
          }
          else {
            *(uint32_t *)(uintptr_t)(fld_0xa8_u32() + 0x80) = uStack_44;
          }
          iVar10 = fld_0xa8_u32();
          __fb(__asf(*(uint32_t *)(uintptr_t)(iVar10 + 0xc)) * __asf(uRam00cff720));
          uVar12 = __aeabi_f2d();
          stub_func_0x0064255c();
          iVar2 = __aeabi_d2f();
          stub_func_0x00642568((int)(uintptr_t)uVar12, (int)((uint64_t)uVar12 >> 0x20));
          iVar3 = __aeabi_d2f();
          uVar8 = uStack_30;
          uVar4 = __fb(__asf(uStack_30) * __asf(uStack_2c));
          uVar5 = __fb(__asf(uVar8) - __asf(uVar4));
          iVar6 = (__asf(uVar5) <= __asf(0));
          if (iVar6 != 0) {
            uVar5 = uVar8;
          }
          uVar8 = *(uint32_t *)(uintptr_t)(iVar1 + 0xf4);
          iVar6 = (__asf(uVar8) > __asf(0));
          if (iVar6 == 0) {
            iVar6 = (__asf(uVar8) < __asf(0));
            if (iVar6 != 0) {
              uVar5 = __fb(__asf(uVar5) - __asf(uStack_34));
            }
          }
          else {
            uVar5 = __fb(__asf(uVar5) + __asf(uStack_38));
          }
          uVar8 = __fb(__asf(iVar2 + -0x80000000) * __asf(uVar5));
          *(uint32_t *)(uintptr_t)(iVar10 + 0x7c) = uVar8;
          iVar2 = fld_0xa8_u32();
          uVar8 = __fb(__asf(iVar3 + -0x80000000) * __asf(uVar5));
          *(uint32_t *)(uintptr_t)(iVar2 + 0x84) = uVar8;
          __fb(__asf(*(uint32_t *)(uintptr_t)(iVar1 + 0xc)) * __asf(uRam00cff720));
          uVar12 = __aeabi_f2d();
          uVar13 = stub_func_0x0064255c();
          uVar12 = stub_func_0x00642568((int)(uintptr_t)uVar12, (int)((uint64_t)uVar12 >> 0x20));
          iVar2 = fld_0xa8_u32();
          iVar1 = __aeabi_d2f((int)(uintptr_t)uVar13, (int)((uint64_t)uVar13 >> 0x20));
          uVar8 = __fb(__asf(uVar4) * __asf(iVar1 + -0x80000000));
          uVar8 = __fb(__asf(*(uint32_t *)(uintptr_t)(iVar2 + 0x7c)) + __asf(uVar8));
          *(uint32_t *)(uintptr_t)(iVar2 + 0x7c) = uVar8;
          iVar2 = fld_0xa8_u32();
          iVar1 = __aeabi_d2f((int)(uintptr_t)uVar12, (int)((uint64_t)uVar12 >> 0x20));
          uVar8 = __fb(__asf(uVar4) * __asf(iVar1 + -0x80000000));
          uVar8 = __fb(__asf(*(uint32_t *)(uintptr_t)(iVar2 + 0x84)) + __asf(uVar8));
          *(uint32_t *)(uintptr_t)(iVar2 + 0x84) = uVar8;
        }
        piVar7 = (int *)(uintptr_t)fld_0xa8_u32();
        ((FnPtr_t)(*(void **)(uintptr_t)(*piVar7 + 0x4c)))(piVar7,piVar7 + 0x1f);
        uStack_54 = *(uint32_t *)(uintptr_t)(fld_0xa8_u32() + 0xc);
        *(uint32_t *)(uintptr_t)(fld_0xa8_u32() + 0x10) = 0;
        iStack_50 = *(int *)(uintptr_t)(fld_0xa8_u32() + 0x7c);
        iStack_48 = *(int *)(uintptr_t)(fld_0xa8_u32() + 0x84);
        iStack_4c = 0;
        Direction2PitchYaw(&uStack_54, 0);
        __fb(__asf(uStack_54) - __asf(*(uint32_t *)(uintptr_t)(fld_0xa8_u32() + 0xc)));
        uVar8 = WrapAngleTo180();
        iVar1 = (__asf(uVar8) < __asf(uRam00cff724));
        if (iVar1 == 0) {
          iVar1 = (__asf(uVar8) > __asf(uRam00cff728));
          if (iVar1 != 0) {
            uVar8 = uRam00cff728;
          }
        }
        else {
          uVar8 = uRam00cff724;
        }
        iVar1 = fld_0xa8_u32();
        uVar8 = __fb(__asf(*(uint32_t *)(uintptr_t)(iVar1 + 0xc)) + __asf(uVar8));
        *(uint32_t *)(uintptr_t)(iVar1 + 0xc) = uVar8;
      }
      else {
        iVar1 = fld_0x3dc_u32();
        if (iVar1 < 1) {
          iVar1 = fld_0xa8_u32();
          stub_ActorLocoMotion_getIntegerMotion(&iStack_50, iVar1, iVar1 + 0x7c);
          *(int *)(uintptr_t)(iVar1 + 0x40) = *(int *)(uintptr_t)(iVar1 + 0x40) + iStack_4c;
          *(int *)(uintptr_t)(iVar1 + 0x44) = iStack_48 + *(int *)(uintptr_t)(iVar1 + 0x44);
          *(int *)(uintptr_t)(iVar1 + 0x3c) = *(int *)(uintptr_t)(iVar1 + 0x3c) + iStack_50;
          iVar1 = iRam00cff72c;
          iVar2 = fld_0xa8_u32();
          uVar8 = __fb(__asf(*(uint32_t *)(uintptr_t)(iVar2 + 0x7c)) * __asf(*(uint32_t *)(uintptr_t)(iRam00cff72c + 0xcff6cc)));
          *(uint32_t *)(uintptr_t)(iVar2 + 0x7c) = uVar8;
          uVar8 = __fb(__asf(*(uint32_t *)(uintptr_t)(iVar2 + 0x80)) * __asf(*(uint32_t *)(uintptr_t)(iVar1 + 0xcff6d0)));
          *(uint32_t *)(uintptr_t)(iVar2 + 0x80) = uVar8;
          uVar8 = __fb(__asf(*(uint32_t *)(uintptr_t)(iVar2 + 0x84)) * __asf(*(uint32_t *)(uintptr_t)(iVar1 + 0xcff6d4)));
          *(uint32_t *)(uintptr_t)(iVar2 + 0x84) = uVar8;
        }
        else {
          iVar11 = fld_0xa8_u32();
          iVar6 = *(int *)(uintptr_t)(iVar11 + 0x40);
          iVar9 = *(int *)(uintptr_t)(iVar11 + 0x3c);
          iVar10 = *(int *)(uintptr_t)(iVar11 + 0x44);
          iVar2 = __idiv(fld_0x3e4_u32() - iVar6, iVar1);
          iVar3 = __idiv(fld_0x3e8_u32() - iVar10, iVar1);
          iVar1 = __idiv(fld_0x3e0_u32() - iVar9, iVar1);
          *(int *)(uintptr_t)(iVar11 + 0x40) = iVar6 + iVar2;
          *(int *)(uintptr_t)(iVar11 + 0x44) = iVar10 + iVar3;
          *(int *)(uintptr_t)(iVar11 + 0x3c) = iVar1 + iVar9;
          iVar1 = fld_0xa8_u32();
          uVar4 = *(uint32_t *)(uintptr_t)(iVar1 + 0xc);
          __fb(__asf(fld_0x3ec_u32()) - __asf(uVar4));
          uVar8 = WrapAngleTo180();
          uVar5 = __fb((float)(int32_t)__w32(fld_0x3dc_u32()));
          uVar8 = __fb(__asf(uVar8) / __asf(uVar5));
          uVar8 = __fb(__asf(uVar4) + __asf(uVar8));
          *(uint32_t *)(uintptr_t)(iVar1 + 0xc) = uVar8;
          iVar1 = fld_0xa8_u32();
          uVar4 = *(uint32_t *)(uintptr_t)(iVar1 + 0x10);
          uVar8 = __fb(__asf(fld_0x3f0_u32()) - __asf(uVar4));
          uVar5 = __fb((float)(int32_t)__w32(fld_0x3dc_u32()));
          uVar8 = __fb(__asf(uVar8) / __asf(uVar5));
          uVar8 = __fb(__asf(uVar4) + __asf(uVar8));
          *(uint32_t *)(uintptr_t)(iVar1 + 0x10) = uVar8;
          fld_0x3dc_u32() = fld_0x3dc_u32() + -1;
        }
      }
    }
    iVar1 = __fb(__asf(fld_0x310_u32()) - __asf(0x3f800000));
    fld_0x310_u32() = iVar1;
  }
}

// ---- playLoopSound @ 00cff730  (_ZN10ActorHorse13playLoopSoundEiPKc)
void ActorHorse::playLoopSound(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  int *piVar1;
  uint32_t uVar2;
  uint32_t uVar3;

  piVar1 = (decltype(piVar1))(uintptr_t)(*(int **)(uintptr_t)(((uintptr_t)this) + iRam00cff788));
  if (n1 == -1) {
    if (piVar1 == (int *)(uintptr_t)0x0) {
    }
  }
  else if (piVar1 == (int *)(uintptr_t)0x0) goto LAB_00cff752;
  ((FnPtr_t)(*(void **)(uintptr_t)(*piVar1 + 4)))();
  *(uint32_t *)(uintptr_t)(((uintptr_t)this) + iRam00cff788) = 0;
LAB_00cff752:
  if (n1 == 0) {
    uVar2 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 0x20)))());
    uVar3 = ClientActor::getPosition();
    uVar2 = stub_EffectManager_playLoopSound(uVar2, uVar3, __b_p2, 0x3f800000, 0x3f800000);
    *(uint32_t *)(uintptr_t)(((uintptr_t)this) + iRam00cff788) = uVar2;
  }
}

// ---- endCharge @ 00cff790  (_ZN10ActorHorse9endChargeEv)
void ActorHorse::endCharge() {
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  int iVar4;
  int iVar5;
  uint64_t uVar6;
  uint64_t uVar7;
  uint8_t auStack_54 [16];
  uint32_t uStack_44;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;

  if ((fld_0x98_u32() & 8U) != 0) {
    iVar5 = ClientActor::fld_0x0_u32();
    if ((uintptr_t)(*(FnPtr_t *)(uintptr_t)(iVar5 + 0x170)) == (uintptr_t)(*(FnPtr_t *)(uintptr_t)(iRam00cffb7c + 0xcff9b0))) {
      fld_0x98_u32() = fld_0x98_u32() & 0xfffffff7;
    }
    else {
      ((FnPtr_t)(*(void **)(uintptr_t)(iVar5 + 0x170)))(this,0);
      iVar5 = ClientActor::fld_0x0_u32();
    }
    ((FnPtr_t)(*(void **)(uintptr_t)(iVar5 + 0x14c)))(this,0x12);
  }
  if (-1 < fld_0x3c4_u32()) {
    iVar5 = getHorseSkill(0x17, 0);
    if ((((iVar5 != 0) || (iVar5 = getHorseSkill(0x32, 0), iVar5 != 0)) &&
        (fld_0x3c4_u32() - 1U < 0x1a)) && (fld_0x400_u32() < 1)) {
      iVar5 = getHorseSkill(0x32, 0);
      if (iVar5 == 0) {
        uVar3 = uRam00cffba0;
      }
      else {
        uVar3 = uRam00cffb88;
      }
      stub_LivingAttrib_addBuff(fld_0xb0_u32(), uVar3, 1, 0xffffffff, 0);
      iVar5 = getHorseSkill(0x17, 0);
      if (iVar5 == 0) {
        getHorseSkill(0x32, (uintptr_t)(&iStack_3c));
        ((FnPtr_t)(*(void **)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x128)))(this,iRam00cffb9c + 0xcffb56,1);
      }
      else {
        getHorseSkill(0x17, (uintptr_t)(&iStack_3c));
        ((FnPtr_t)(*(void **)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x128)))(this,iRam00cffb8c + 0xcffad2,1);
      }
      uVar3 = stub_LivingAttrib_getBuffIndex(fld_0xb0_u32(), uVar3);
      stub_LivingAttrib_getBuffInfo(auStack_54, fld_0xb0_u32(), uVar3);
      __fb(__asf(iStack_38) * __asf(uRam00cffb74));
      iVar5 = __aeabi_f2iz();
      fld_0x400_u32() = iVar5;
      getBuffAttrValues(uStack_44, 0x16);
      iVar5 = __aeabi_f2iz();
      fld_0x3fc_u32() = iVar5;
      *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00cffb90) = 0;
      *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00cffb94) = 1;
    }
    iVar5 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 8)))());
    if (((iVar5 == 0) && (fld_0xa8_u32() != 0)) && (*(char *)(uintptr_t)(fld_0xa8_u32() + 0xa8) != '\0')) {
      uVar3 = __fb((float)(int32_t)__w32(fld_0x3c4_u32() & ~fld_0x3c4_u32() >> 0x1f));
      uVar3 = __fb(__asf(uVar3) / __asf(uRam00cffb68));
      iStack_3c = iVar5;
      iStack_38 = iVar5;
      iStack_34 = iVar5;
      iStack_30 = iVar5;
      iStack_2c = iVar5;
      iStack_28 = iVar5;
      iStack_24 = iVar5;
      iVar5 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x32c)))(this,&iStack_3c));
      if (iVar5 == 0) {
        uVar2 = __fb((float)(int32_t)__w32(fld_0x2f0_u32()));
        uVar2 = __fb(__asf(uVar2) - __asf(uRam00cffb6c));
        uVar2 = __fb(__asf(uVar3) * __asf(uVar2));
        uVar1 = __fb(__asf(uVar2) + __asf(uRam00cffb6c));
        uVar2 = uRam00cffb70;
        *(uint32_t *)(uintptr_t)(fld_0xa8_u32() + 0x80) = uVar1;
        iVar4 = fld_0xa8_u32();
        __fb(__asf(*(uint32_t *)(uintptr_t)(iVar4 + 0xc)) * __asf(uVar2));
        uVar6 = __aeabi_f2d();
        uVar7 = stub_func_0x0064255c();
        uVar6 = stub_func_0x00642568((int)(uintptr_t)uVar6, (int)((uint64_t)uVar6 >> 0x20));
        iVar5 = __aeabi_d2f((int)(uintptr_t)uVar7, (int)((uint64_t)uVar7 >> 0x20));
        uVar2 = __fb(__asf(iVar5 + -0x80000000) * __asf(uRam00cffb74));
        uVar2 = __fb(__asf(uVar3) * __asf(uVar2));
        uVar2 = __fb(__asf(*(uint32_t *)(uintptr_t)(iVar4 + 0x7c)) + __asf(uVar2));
        *(uint32_t *)(uintptr_t)(iVar4 + 0x7c) = uVar2;
        iVar4 = fld_0xa8_u32();
        iVar5 = __aeabi_d2f((int)(uintptr_t)uVar6, (int)((uint64_t)uVar6 >> 0x20));
        uVar2 = __fb(__asf(iVar5 + -0x80000000) * __asf(uRam00cffb74));
        uVar2 = __fb(__asf(uVar3) * __asf(uVar2));
        uVar2 = __fb(__asf(*(uint32_t *)(uintptr_t)(iVar4 + 0x84)) + __asf(uVar2));
        *(uint32_t *)(uintptr_t)(iVar4 + 0x84) = uVar2;
        uVar6 = __db((double)__asf(uVar3));
        iVar5 = __aeabi_dcmpge((int)(uintptr_t)uVar6, (int)((uint64_t)uVar6 >> 0x20),uRam00cffb60,uRam00cffb64)
        ;
        if ((iVar5 != 0) &&
           ((iVar5 = getHorseSkill(0x12, 0), iVar5 != 0 ||
            (iVar5 = getHorseSkill(0x2d, 0), iVar5 != 0)))) {
          fld_0x3d8_u32() = 1;
        }
        ((FnPtr_t)(*(void **)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x2ac)))(this,4,0,0x7f);
      }
      else {
        uVar2 = __fb(__asf(iStack_34) * __asf(uRam00cffb74));
        iVar5 = __fb(__asf(uVar3) * __asf(uVar2));
        fld_0x310_u32() = iVar5;
        *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00cffb78) = 1;
        fld_0x98_u32() = fld_0x98_u32() | 0x10000000;
        iVar5 = getHorseSkill(0x19, 0);
        if (iVar5 == 0) {
          iVar5 = getHorseSkill(0x21, 0);
          if (iVar5 == 0) {
            ((FnPtr_t)(*(void **)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x124)))(this,iRam00cffb98 + 0xcffb38,1);
          }
          else {
            ((FnPtr_t)(*(void **)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x124)))(this,iRam00cffb80 + 0xcffa46,1);
          }
        }
        else {
          ((FnPtr_t)(*(void **)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x124)))(this,iRam00cffb84 + 0xcffa80,1);
        }
        if (fld_0x210_u32() != 0) {
          playLoopSound(0, fld_0x210_u32() + 800);
        }
      }
    }
    iVar5 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 8)))());
    if (((iVar5 != 0) && (fld_0xa8_u32() != 0)) && (*(char *)(uintptr_t)(fld_0xa8_u32() + 0xa8) != '\0')) {
      iStack_3c = 0;
      iStack_38 = 0;
      iStack_34 = 0;
      iStack_30 = 0;
      iStack_2c = 0;
      iStack_28 = 0;
      iStack_24 = 0;
      iVar5 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x32c)))(this,&iStack_3c));
      if (iVar5 != 0) {
        uVar3 = __fb((float)(int32_t)__w32(~fld_0x3c4_u32() >> 0x1f & fld_0x3c4_u32()));
        uVar3 = __fb(__asf(uVar3) / __asf(uRam00cffb68));
        uVar2 = __fb(__asf(iStack_34) * __asf(uRam00cffb74));
        iVar5 = __fb(__asf(uVar3) * __asf(uVar2));
        fld_0x310_u32() = iVar5;
        *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00cffb78) = 1;
        fld_0x98_u32() = fld_0x98_u32() | 0x10000000;
      }
    }
    fld_0x3c4_u32() = -1;
  }
}

// ---- doCatSkill @ 00cffbf4  (_ZN10ActorHorse10doCatSkillEv)
void ActorHorse::doCatSkill() {
  int iVar1;
  uint32_t uVar2;
  int *piVar3;
  uint32_t uVar4;
  int iVar5;
  uint32_t uVar6;
  uint64_t uVar7;
  int aiStack_70 [4];
  uint32_t uStack_60;
  FnPtr_t pcStack_5c;
  uint32_t uStack_54;
  uint32_t uStack_50;
  FnPtr_t pcStack_4c;
  uint8_t auStack_44 [32];

  piVar3 = __ptr<int *>(fld_0x240_u32());
  iVar5 = iRam00cffd50 + 0xcffc0c;
  if (piVar3 != (int *)(uintptr_t)0x0) {
    uVar7 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar3 + 8)))(piVar3));
    if ((int)(uintptr_t)uVar7 == 0) {
      uVar6 = **(uint32_t **)(uintptr_t)(iVar5 + iRam00cffd54);
      if ((uintptr_t)(*(FnPtr_t *)(uintptr_t)(*(int *)(uintptr_t)((uintptr_t)this) + 0x1fc)) == (uintptr_t)(iRam00cffd58 + 0xcffc32)) {
        uVar7 = CONCAT44((int)((uint64_t)uVar7 >> 0x20),fld_0x100_i32());
        iVar1 = fld_0x110_i32();
      }
      else {
        uVar7 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)((uintptr_t)this) + 0x1fc)))(this,0));
        iVar1 = (int)((uint64_t)uVar7 >> 0x20);
      }
      iVar1 = ((WorldManager*)(uintptr_t)(uVar6))->findActorByWID((int64_t)((int)((uint64_t)uVar7 >> 0x20)),(uintptr_t)((int)(uintptr_t)uVar7),(uintptr_t)(iVar1));
      if (iVar1 != 0) {
        uVar6 = *(uint32_t *)(uintptr_t)(iVar5 + iRam00cffd60);
        iVar1 = __dynamic_cast(iVar1, *(uint32_t *)(uintptr_t)(iVar5 + iRam00cffd5c), uVar6, 0);
        if (iVar1 != 0) {
          aiStack_70[0] = 0;
          aiStack_70[1] = 0;
          aiStack_70[2] = 0;
          uVar2 = checkHasSkill((uintptr_t)(this), 0x12, 0x2d);
          piVar3 = (decltype(piVar3))(uintptr_t)(aiStack_70 + 3);
          uVar4 = *(uint32_t *)(uintptr_t)(iVar5 + iRam00cffd64);
          uStack_50 = 0;
          uStack_54 = uVar4;
          (FnPtr_t)(uintptr_t)this;
          stub_func_0x00cffba8(piVar3, &uStack_54);
          checkDoCatSkill((uintptr_t)(this), uVar2, (uintptr_t)(aiStack_70), (uintptr_t)(auStack_44), iVar1);
          if ((uintptr_t)(pcStack_5c) != (uintptr_t)0x0) {
            (*pcStack_5c)(piVar3,piVar3,3);
          }
          uVar6 = checkHasSkill(0x13, 0x2e, (uintptr_t)(auStack_44));
          uVar2 = *(uint32_t *)(uintptr_t)(iVar5 + iRam00cffd68);
          uStack_60 = 0;
          aiStack_70[3] = uVar2;
          pcStack_5c = (FnPtr_t)(uintptr_t)this;
          stub_func_0x00cffba8(&uStack_54, piVar3);
          checkDoCatSkill((uintptr_t)(this), uVar6, (uintptr_t)(aiStack_70), (uintptr_t)(auStack_44), iVar1);
          if ((uintptr_t)(pcStack_4c) != (uintptr_t)0x0) {
            (*pcStack_4c)(&uStack_54,&uStack_54,3);
          }
          if (aiStack_70[0] != 0) {
            ::operator delete((void *)(uintptr_t)0);
          }
        }
      }
    }
  }
}

// ---- sendFlyState @ 00d02054  (_ZN10ActorHorse12sendFlyStateEv)
void ActorHorse::sendFlyState() {
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint8_t auStack_28 [8];
  uint uStack_20;
  uint32_t uStack_18;
  uint uStack_14;

  iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*__ptr<int *>(fld_0x90_u32()) + 8)))());
  if ((((iVar1 == 0) && (iVar1 = getHorseSkill(10, 0), iVar1 != 0)) &&
      (iVar1 = ClientActor::getRiddenByActor(0), iVar1 != 0)) &&
     (iVar1 = __dynamic_cast(iVar1, *(uint32_t *)(uintptr_t)(iRam00d020f8 + 0xd02090), *(uint32_t *)(uintptr_t)(iRam00d020fc + 0xd02092), 0), iVar1 != 0)) {
    uStack_18 = fld_0x310_u32();
    uStack_14 = (uint)fld_0x314_u8();
    uStack_20 = uStack_20 | 3;
    uVar2 = stub_GameNetManager_getInstance();
    uVar3 = stub_ClientPlayer_getUin(iVar1);
    stub_GameNetManager_sendToClient(uVar2, uVar3, uRam00d02100, auStack_28, 0, 1, 3, 1, 0);
  }
}

// ---- startCharge @ 00d02e60  (_ZN10ActorHorse11startChargeEv)
void ActorHorse::startCharge() {
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  int extraout_r1;
  int iVar5;
  uint32_t uStack_48;
  uint32_t uStack_44;
  uint32_t uStack_40;
  uint32_t uStack_3c;
  uint32_t uStack_38;
  uint32_t uStack_34;

  iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x50)))());
  if ((iVar1 == 1) && (iVar1 = getHorseSkill(10, 0), iVar1 == 0)) {
    *(uint8_t *)(uintptr_t)(fld_0xa8_u32() + 5) = 1;
    *(uint32_t *)(uintptr_t)(fld_0xa8_u32() + 0x11c) = 5;
  }
  if ((*(char *)(uintptr_t)(fld_0xa8_u32() + 0xa8) == '\0') && (iVar1 = getHorseSkill(10, 0), iVar1 == 0)) {
    if (((fld_0x98_u32() & 8U) == 0) && (iVar1 = getHorseSkill(5, 0), iVar1 != 0)) {
      iVar1 = ClientActor::fld_0x0_u32();
      if ((uintptr_t)(*(FnPtr_t *)(uintptr_t)(iVar1 + 0x170)) == (uintptr_t)(*(FnPtr_t *)(uintptr_t)(iRam00d03270 + 0xd0310e))) {
        fld_0x98_u32() = fld_0x98_u32() | 8;
      }
      else {
        ((FnPtr_t)(*(void **)(uintptr_t)(iVar1 + 0x170)))(this,1);
        iVar1 = ClientActor::fld_0x0_u32();
      }
      ((FnPtr_t)(*(void **)(uintptr_t)(iVar1 + 0x148)))(this,0x12);
    }
    if (((char)fld_0x3d0_u32() == '\0') && (iVar1 = getHorseSkill(7, (uintptr_t)(&uStack_3c)), iVar1 != 0))
    {
      iVar1 = ClientActor::getRiddenByActor(0);
      if (iVar1 == 0) {
      }
      PitchYaw2Direction(&uStack_48, *(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(iVar1 + 0xa8) + 0xc), *(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(iVar1 + 0xa8) + 0x10));
      iVar1 = fld_0xa8_u32();
      uVar2 = __fb(__asf(uStack_3c) * __asf(uStack_44));
      uVar3 = __fb(__asf(uStack_3c) * __asf(uStack_40));
      uVar4 = __fb(__asf(uStack_3c) * __asf(uStack_48));
      uVar4 = __fb(__asf(*(uint32_t *)(uintptr_t)(iVar1 + 0x7c)) + __asf(uVar4));
      *(uint32_t *)(uintptr_t)(iVar1 + 0x7c) = uVar4;
      uVar2 = __fb(__asf(uVar2) + __asf(*(uint32_t *)(uintptr_t)(iVar1 + 0x80)));
      *(uint32_t *)(uintptr_t)(iVar1 + 0x80) = uVar2;
      uVar2 = __fb(__asf(uVar3) + __asf(*(uint32_t *)(uintptr_t)(iVar1 + 0x84)));
      *(uint32_t *)(uintptr_t)(iVar1 + 0x84) = uVar2;
      ((FnPtr_t)(*(void **)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x148)))(this,0x14);
      uVar2 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)fld_0x90_u32() + 0x20)))());
      stub_EffectManager_playSoundAtActor(uVar2, this, iRam00d03274 + 0xd031c8, 0x3f800000, 0x3f800000, 3)
      ;
      fld_0x3d0_u8() = 1;
    }
    if (*(char *)(uintptr_t)((int)((uintptr_t)this) + iRam00d03258) != '\0') {
    }
    iVar1 = (__asf(fld_0x310_u32()) > __asf(uRam00d0325c));
    if (iVar1 == 0) {
    }
    iVar1 = getHorseSkill(0xe, (uintptr_t)(&uStack_3c));
    if (iVar1 == 0) {
    }
    iVar1 = ClientActor::getRiddenByActor(0);
    if (iVar1 == 0) {
    }
    iVar5 = *(int *)(uintptr_t)(iVar1 + 0xa8);
    uVar2 = *(uint32_t *)(uintptr_t)(iVar5 + 0x10);
    iVar1 = (__asf(uVar2) < __asf(uRam00d03260));
    if (iVar1 == 0) {
      iVar1 = (__asf(uVar2) < __asf(uRam00d03278));
      if ((iVar1 == 0) && (iVar1 = (__asf(uVar2) > __asf(uRam00d0327c)), iVar1 == 0)) {
        uVar2 = 0;
      }
    }
    else {
      uVar2 = uRam00d03260;
    }
    PitchYaw2Direction(&uStack_48, *(uint32_t *)(uintptr_t)(iVar5 + 0xc), uVar2);
    iVar1 = fld_0xa8_u32();
    uVar2 = __fb(__asf(uStack_3c) * __asf(uStack_44));
    uVar3 = __fb(__asf(uStack_3c) * __asf(uStack_40));
    uVar4 = __fb(__asf(uStack_3c) * __asf(uStack_48));
    uVar4 = __fb(__asf(*(uint32_t *)(uintptr_t)(iVar1 + 0x7c)) + __asf(uVar4));
    *(uint32_t *)(uintptr_t)(iVar1 + 0x7c) = uVar4;
    uVar2 = __fb(__asf(uVar2) + __asf(*(uint32_t *)(uintptr_t)(iVar1 + 0x80)));
    *(uint32_t *)(uintptr_t)(iVar1 + 0x80) = uVar2;
    uVar2 = __fb(__asf(uVar3) + __asf(*(uint32_t *)(uintptr_t)(iVar1 + 0x84)));
    *(uint32_t *)(uintptr_t)(iVar1 + 0x84) = uVar2;
    fld_0x314_u8() = 0;
    fld_0x310_u32() = iRam00d03264;
    fld_0x3c8_u32() = 0;
    iVar1 = ((int32_t)__asf(uStack_38));
    if (iVar1 < 1) {
      iVar5 = 2;
    }
    else {
      iVar5 = __idiv(100, iVar1);
      __idivmod(100, iVar1);
      iVar5 = iVar5 + (uint)(extraout_r1 != 0);
    }
    fld_0x3cc_u32() = iVar5;
    iVar1 = iRam00d03268;
    *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00d03258) = 1;
    ((FnPtr_t)(*(void **)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x124)))(this,iVar1 + 0xd030b4,1);
    ClientActor::playSound(iRam00d0326c + 0xd030c8, 0x3f800000, 0x3f800000, 3);
  }
  iVar1 = getHorseSkill(10, 0);
  if (iVar1 == 0) {
    iVar1 = getHorseSkill(0x2b, 0);
    if (iVar1 != 0) {
      if ((0 < fld_0x318_u32()) && (*(char *)(uintptr_t)((int)((uintptr_t)this) + iRam00d03254) != '\0'))
      goto LAB_00d02f44;
      ((FnPtr_t)(*(void **)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x2ac)))(this,0x70,0,0x7f);
    }
    fld_0x3c4_u32() = 0;
    fld_0x3c8_u32() = 0;
  }
  else {
    iVar1 = getHorseSkill(10, (uintptr_t)(&uStack_3c));
    if (iVar1 != 0) {
      uVar2 = __fb((float)(int32_t)__w32(ClientActor::fld_0x4_u32() - fld_0x408_u32()));
      iVar1 = (__asf(uVar2) > __asf(uStack_3c));
      if (iVar1 != 0) {
        iVar1 = ClientActor::getRiddenByActor(0);
        if ((char)fld_0x314_u32() != '\0') {
        }
        if (iVar1 != 0) {
          if ((uintptr_t)(*(FnPtr_t *)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x170)) == (uintptr_t)(*(FnPtr_t *)(uintptr_t)(iRam00d0324c + 0xd02ee2))) {
            fld_0x98_u32() = fld_0x98_u32() | 8;
          }
          else {
            ((FnPtr_t)(*(void **)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x170)))(this,1);
          }
          *(uint32_t *)(uintptr_t)(fld_0xa8_u32() + 0x80) = uStack_38;
          iVar1 = __fb(__asf(fld_0x310_u32()) - __asf(uStack_34));
          fld_0x310_u32() = iVar1;
          iVar1 = (__asf(iVar1) < __asf(0));
          if (iVar1 != 0) {
            ((FnPtr_t)(*(void **)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x124)))(this,iRam00d03280 + 0xd03216,1);
            ClientActor::playSound(iRam00d03284 + 0xd03226, 0x3f800000, 0x3f800000, 3);
            fld_0x310_u32() = 0;
            fld_0x314_u8() = 1;
            sendFlyState();
            fld_0x98_u32() = fld_0x98_u32() | 0x4000000;
          }
          ((FnPtr_t)(*(void **)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x2ac)))(this,4,0,0x7f);
          ((FnPtr_t)(*(void **)(uintptr_t)(ClientActor::fld_0x0_u32() + 0x124)))(this,iRam00d03250 + 0xd02f3a,1);
        }
        fld_0x408_u32() = ClientActor::fld_0x4_u32();
      }
    }
LAB_00d02f44:
    fld_0x3c4_u32() = -1;
  }
}

