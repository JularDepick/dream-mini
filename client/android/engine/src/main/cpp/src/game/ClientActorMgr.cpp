#include "prelude.h"
#include "cm_rt.h"
#include "stubs.h"
#include "cm_stubs.h"
#include "ca_stubs.h"
#include "World.h"
#include "ClientActorMgr.h"
#include "ca_globals.h"
#include "ClientActor.h"
#include "ActorBoss.h"
#include "ClientPlayer.h"
#include "game/ActorBoss.h"
#include "game/ActorNpc.h"
#include "game/ClientManager.h"
#include "game/ObserverEvent.h"
#include "game/WorldManager.h"

// ---- reTrackActor @ 00d65b30  (_ZN14ClientActorMgr12reTrackActorEv)
void ClientActorMgr::reTrackActor() {
  int iVar1;
  uint uVar2;
  uint32_t *puVar3;
  int iVar4;

  iVar1 = fld_0x1c_u32();
  uVar2 = 0;
  if (fld_0x20_u32() - iVar1 >> 2 != 0) {
    do {
      iVar4 = uVar2 * 4;
      ((World *)(uintptr_t)(fld_0x0_u32()))->untrackActor((uintptr_t)(*(uint32_t *)(iVar1 + iVar4)));
      uVar2 = uVar2 + 1;
      ((World *)(uintptr_t)(fld_0x0_u32()))->trackActor((uintptr_t)(*(uint32_t *)(fld_0x1c_u32() + iVar4)));
      iVar1 = fld_0x1c_u32();
    } while (uVar2 < (uint)(fld_0x20_u32() - iVar1 >> 2));
  }
  for (puVar3 = (uint32_t *)fld_0x10_u32(); (uintptr_t)puVar3 != ((uintptr_t)this + ((2) * 4));
      puVar3 = (uint32_t *)stub_func_0x0185ead8(puVar3)) {
    ((World *)(uintptr_t)(fld_0x0_u32()))->untrackActor((uintptr_t)(puVar3[6]));
    ((World *)(uintptr_t)(fld_0x0_u32()))->trackActor((uintptr_t)(puVar3[6]));
  }
  iVar1 = fld_0x28_u32();
  uVar2 = 0;
  if (fld_0x2c_u32() - iVar1 >> 2 != 0) {
    do {
      iVar4 = uVar2 * 4;
      ((World *)(uintptr_t)(fld_0x0_u32()))->untrackActor((uintptr_t)(*(uint32_t *)(iVar1 + iVar4)));
      uVar2 = uVar2 + 1;
      ((World *)(uintptr_t)(fld_0x0_u32()))->trackActor((uintptr_t)(*(uint32_t *)(fld_0x28_u32() + iVar4)));
      iVar1 = fld_0x28_u32();
    } while (uVar2 < (uint)(fld_0x2c_u32() - iVar1 >> 2));
  }
  return;
}

// ---- clearTrackActor @ 00d65bbc  (_ZN14ClientActorMgr15clearTrackActorEv)
void ClientActorMgr::clearTrackActor() {
  int iVar1;
  uint uVar2;
  uint32_t *puVar3;

  iVar1 = fld_0x1c_u32();
  uVar2 = 0;
  if (fld_0x20_u32() - iVar1 >> 2 != 0) {
    do {
      ((World *)(uintptr_t)(fld_0x0_u32()))->untrackActor((uintptr_t)(*(uint32_t *)(uVar2 * 4 + iVar1)));
      iVar1 = fld_0x1c_u32();
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(fld_0x20_u32() - iVar1 >> 2));
  }
  for (puVar3 = (uint32_t *)fld_0x10_u32(); (uintptr_t)puVar3 != ((uintptr_t)this + ((2) * 4));
      puVar3 = (uint32_t *)stub_func_0x0185ead8(puVar3)) {
    ((World *)(uintptr_t)(fld_0x0_u32()))->untrackActor((uintptr_t)(puVar3[6]));
  }
  iVar1 = fld_0x28_u32();
  uVar2 = 0;
  if (fld_0x2c_u32() - iVar1 >> 2 != 0) {
    do {
      ((World *)(uintptr_t)(fld_0x0_u32()))->untrackActor((uintptr_t)(*(uint32_t *)(uVar2 * 4 + iVar1)));
      iVar1 = fld_0x28_u32();
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(fld_0x2c_u32() - iVar1 >> 2));
  }
  return;
}

// ---- tickOneActor @ 00d65c2c  (_ZN14ClientActorMgr12tickOneActorEP11ClientActorb)
void ClientActorMgr::tickOneActor(uintptr_t p1, bool b2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;

  if (__b_p1 != 0) {
    stub_ClientActor_getPosition(__b_p1);
    __fldd((uintptr_t)__b_p1, (1) * 4) = __fldd((uintptr_t)__b_p1, (1) * 4) + 1;
    ((ClientActor *)__b_p1)->tick();
    piVar1 = (int *)stub_ClientActor_getPosition(__b_p1);
    iVar7 = *piVar1;
    iVar2 = __idiv(iVar7, 0x640);
    iVar5 = piVar1[1];
    iVar2 = iVar2 + (iVar7 + iVar2 * -0x640 >> 0x1f);
    iVar7 = __idiv(iVar5, 0x640);
    uVar6 = iVar7 + (iVar7 * -0x640 + iVar5 >> 0x1f);
    iVar5 = piVar1[2];
    iVar7 = __idiv(iVar5, 0x640);
    iVar7 = iVar7 + (iVar5 + iVar7 * -0x640 >> 0x1f);
    if ((char)__fldd((uintptr_t)__b_p1, (2) * 4) != '\0') {
      iVar5 = __fldd((uintptr_t)__b_p1, (3) * 4);
      if (iVar5 == iVar2) {
        uVar8 = 0xf;
        if ((int)uVar6 < 0x10) {
          uVar8 = uVar6 & (int)~uVar6 >> 0x1f;
        }
        if ((__fldd((uintptr_t)__b_p1, (4) * 4) == uVar8) && (iVar7 == __fldd((uintptr_t)__b_p1, (5) * 4))) {
          return;
        }
      }
      iVar3 = fld_0x0_u32();
      if (iVar3 == 0) {
        return;
      }
      iVar4 = __fldd((uintptr_t)__b_p1, (5) * 4);
      if ((((iVar5 < *(int *)(iVar3 + iRam00d65dac)) || (*(int *)(iVar3 + 0x568) < iVar5)) ||
          (iVar4 < *(int *)(iVar3 + iRam00d65db0))) || (*(int *)(iVar3 + 0x570) < iVar4)) {
        piVar1 = (int *)stub_World_getWatchers();
      }
      else {
        piVar1 = *(int **)(((iVar4 - *(int *)(iVar3 + iRam00d65db0)) * 0x11 +
                            (iVar5 - *(int *)(iVar3 + iRam00d65dac)) + 0x38) * 4 + iVar3);
      }
      if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
        stub_Chunk_removeActor(*piVar1, __b_p1);
      }
    }
    iVar5 = fld_0x0_u32();
    iVar3 = *(int *)(iVar5 + iRam00d65dac);
    if (((iVar2 < iVar3) || (*(int *)(iVar5 + 0x568) < iVar2)) ||
       ((iVar7 < *(int *)(iVar5 + iRam00d65db0) || (*(int *)(iVar5 + 0x570) < iVar7)))) {
      piVar1 = (int *)stub_World_getWatchers(iVar5, iVar2, iVar7, iVar3, iVar2, iVar7);
    }
    else {
      piVar1 = *(int **)(((iVar7 - *(int *)(iVar5 + iRam00d65db0)) * 0x11 + (iVar2 - iVar3) + 0x38)
                         * 4 + iVar5);
    }
    if ((piVar1 == (int *)0x0) || (*piVar1 == 0)) {
      *(uint8_t *)(__b_p1 + 2) = 0;
    }
    else {
      stub_Chunk_addActor(*piVar1, __b_p1);
    }
  }
  return;
}

// ---- prepareTick @ 00d65db4  (_ZN14ClientActorMgr11prepareTickEv)
void ClientActorMgr::prepareTick() {
  int *piVar1;
  uint32_t *puVar2;
  int iVar3;
  uint32_t *puVar4;
  uint32_t *puVar5;
  int iVar6;
  uint uVar7;
  uint32_t *puVar8;
  uint32_t *puVar9;

  for (iVar6 = fld_0x10_i32(); iVar6 != ((uintptr_t)this + ((8) * 4)); iVar6 = stub_func_0x0185ead8(iVar6)) {
    if ((*(int *)(iVar6 + 0x18) != 0) &&
       (piVar1 = *(int **)(*(int *)(iVar6 + 0x18) + 0xa8), piVar1 != (int *)0x0)) {
      ((FnPtr_t)(*(void **)(*piVar1 + 8)))();
    }
  }
  iVar3 = fld_0x1c_i32();
  iVar6 = fld_0x20_i32();
  uVar7 = 0;
  if (iVar6 - iVar3 >> 2 != 0) {
    do {
      piVar1 = *(int **)(*(int *)(iVar3 + uVar7 * 4) + 0xa8);
      if (piVar1 != (int *)0x0) {
        ((FnPtr_t)(*(void **)(*piVar1 + 8)))();
        iVar3 = fld_0x1c_i32();
        iVar6 = fld_0x20_i32();
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)(iVar6 - iVar3 >> 2));
  }
  iVar3 = fld_0x28_i32();
  iVar6 = fld_0x2c_i32();
  uVar7 = 0;
  puVar9 = (uint32_t *)0xa8;
  if (iVar6 - iVar3 >> 2 != 0) {
    do {
      piVar1 = *(int **)(*(int *)(iVar3 + uVar7 * 4) + 0xa8);
      if (piVar1 != (int *)0x0) {
        ((FnPtr_t)(*(void **)(*piVar1 + 8)))();
        iVar3 = fld_0x28_i32();
        iVar6 = fld_0x2c_i32();
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)(iVar6 - iVar3 >> 2));
  }
  iVar6 = stub_MiniCodeManager_getInstance();
  puVar8 = *(uint32_t **)(iVar6 + 0x10);
  puVar2 = *(uint32_t **)(iVar6 + 0x14);
  uVar7 = (intptr_t)puVar2 - (intptr_t)puVar8 >> 2;
  if (uVar7 == 0) {
    puVar9 = (uint32_t *)0x0;
    if (puVar8 == puVar2) {
      return;
    }
LAB_00d65e56:
    puVar4 = puVar9;
    puVar5 = puVar8;
    do {
      if (puVar4 != (uint32_t *)0x0) {
        *puVar4 = *puVar5;
      }
      puVar5 = puVar5 + 1;
      puVar4 = puVar4 + 1;
    } while (puVar2 != puVar5);
    iVar6 = (int)((((uint)((intptr_t)puVar2 - (intptr_t)(puVar8 + 1)) >> 2) + 1) * 4) >> 2;
    if (iVar6 != 0) {
      iVar3 = 0;
      do {
        if (*(int **)(puVar9[iVar3] + 0xa8) != (int *)0x0) {
          ((FnPtr_t)(*(void **)(**(int **)(puVar9[iVar3] + 0xa8) + 8)))();
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 != iVar6);
      goto LAB_00d65e96;
    }
  }
  else {
    if (uVar7 <= uRam00d65ecc) {
      puVar9 = (uint32_t *)(uintptr_t)::operator new(0x40u);
      puVar8 = *(uint32_t **)(iVar6 + 0x10);
      puVar2 = *(uint32_t **)(iVar6 + 0x14);
      if (puVar8 == puVar2) goto LAB_00d65e96;
      goto LAB_00d65e56;
    }
    stub_func_0x018700cc();
    ::operator delete((void *)0xa8);
    ((void)0);
  }
  if (puVar9 == (uint32_t *)0x0) {
    return;
  }
LAB_00d65e96:
  ::operator delete((void *)puVar9);
  return;
}

// ---- update @ 00d65ed0  (_ZN14ClientActorMgr6updateEf)
void ClientActorMgr::update(float f1) {
  uintptr_t __v_f1 = __fb(f1);
  int *piVar1;
  uint32_t uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int64_t lVar12;
  int64_t lVar13;
  int64_t lVar14;
  uint8_t auStack_30 [12];

  stub_ScopedPerfSampler_ScopedPerfSampler(auStack_30, iRam00d66080 + 0xd65efa, iRam00d6607c + 0xd65ef8, iRam00d66084 + 0xd65efc, 0x1a3);
  iVar8 = **(int **)(iRam00d66088 + 0xd65f04);
  if (iVar8 != 0) {
    iVar5 = *(int *)(iVar8 + 0x28);
    iVar6 = *(int *)(iVar8 + 0x2c);
    iVar9 = *(int *)(iVar8 + 0x30);
    for (iVar8 = fld_0x10_i32(); iVar8 != ((uintptr_t)this + ((8) * 4)); iVar8 = stub_func_0x0185ead8(iVar8)) {
LAB_00d65f32:
      piVar3 = *(int **)(iVar8 + 0x18);
      if ((piVar3 == (int *)0x0) || (piVar3[7] != **(int **)(iRam00d6608c + 0xd65f40)))
      goto LAB_00d65f26;
      piVar1 = (int *)stub_ClientActor_getPosition(piVar3);
      iVar7 = *piVar1 - iVar5;
      iVar4 = piVar1[1] - iVar6;
      iVar10 = piVar1[2] - iVar9;
      lVar12 = __lmul(iVar7, iVar7 >> 0x1f);
      lVar13 = __lmul(iVar4, iVar4 >> 0x1f);
      lVar14 = __lmul(iVar10, iVar10 >> 0x1f);
      lVar14 = lVar12 + lVar13 + lVar14;
      iVar4 = (int)((uint64_t)lVar14 >> 0x20);
      if ((0xffffffff < lVar14) || ((iVar4 == 0 && (uRam00d66090 < (uint)lVar14)))) {
        iVar4 = piVar3[8];
        uVar11 = piVar3[7];
        if (uVar11 < iVar4 + 5U) goto LAB_00d65f26;
LAB_00d6605a:
        if (iVar4 + 2U <= uVar11) goto LAB_00d65fbe;
LAB_00d65f26:
        iVar8 = stub_func_0x0185ead8(iVar8);
        if (iVar8 == ((uintptr_t)this + ((8) * 4))) break;
        goto LAB_00d65f32;
      }
      if ((0xffffffff < lVar14) || ((iVar4 == 0 && (uRam00d66094 < (uint)lVar14)))) {
        uVar11 = piVar3[7];
        iVar4 = piVar3[8];
        goto LAB_00d6605a;
      }
      uVar11 = piVar3[7];
      iVar4 = piVar3[8];
LAB_00d65fbe:
      iVar7 = *piVar3;
      iVar4 = uVar11 - iVar4;
      if (5 < iVar4) {
        iVar4 = 5;
      }
      uVar2 = __fb((float)(int32_t)__w32(iVar4));
      uVar2 = __fb(__asf(uVar2) * __asf(__v_f1));
      ((FnPtr_t)(*(void **)(iVar7 + 0x2c)))(piVar3,uVar2);
      piVar3[8] = piVar3[7];
    }
    iVar8 = fld_0x1c_i32();
    uVar11 = 0;
    if (fld_0x20_i32() - iVar8 >> 2 != 0) {
      do {
        piVar3 = *(int **)(uVar11 * 4 + iVar8);
        ((FnPtr_t)(*(void **)(*piVar3 + 0x2c)))(piVar3,__v_f1);
        iVar8 = fld_0x1c_i32();
        uVar11 = uVar11 + 1;
      } while (uVar11 < (uint)(fld_0x20_i32() - iVar8 >> 2));
    }
    iVar8 = fld_0x28_i32();
    uVar11 = 0;
    if (fld_0x2c_i32() - iVar8 >> 2 != 0) {
      do {
        piVar3 = *(int **)(uVar11 * 4 + iVar8);
        ((FnPtr_t)(*(void **)(*piVar3 + 0x2c)))(piVar3,__v_f1);
        iVar8 = fld_0x28_i32();
        uVar11 = uVar11 + 1;
      } while (uVar11 < (uint)(fld_0x2c_i32() - iVar8 >> 2));
    }
  }
  stub_ScopedPerfSampler_ScopedPerfSampler(auStack_30);
  return;
}

// ---- updateExtras @ 00d66098  (_ZN14ClientActorMgr12updateExtrasEf)
void ClientActorMgr::updateExtras(float f1) {
  uintptr_t __v_f1 = __fb(f1);
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint8_t auStack_28 [12];

  stub_ScopedPerfSampler_ScopedPerfSampler(auStack_28, iRam00d66134 + 0xd660be, iRam00d66130 + 0xd660c0, iRam00d66138 + 0xd660ba, 0x1d0);
  iVar1 = iRam00d66140;
  if (**(int **)(iRam00d6613c + 0xd660c8) != 0) {
    for (iVar4 = fld_0x10_i32(); iVar4 != ((uintptr_t)this + ((8) * 4)); iVar4 = stub_func_0x0185ead8(iVar4)) {
      if ((*(int *)(iVar4 + 0x18) != 0) &&
         (iVar2 = __dynamic_cast(*(int *)(iVar4 + 0x18),*(uint32_t *)(iRam00d66144 + 0xd660ec),
                                 *(uint32_t *)(iRam00d66148 + 0xd660ee),0), iVar2 != 0)) {
        piVar3 = (int *)((FnPtr_t)(*(void **)(**(int **)(iVar2 + iVar1) + 0xa4)))();
        ((FnPtr_t)(*(void **)(*piVar3 + 4)))(piVar3,__v_f1);
      }
    }
  }
  stub_ScopedPerfSampler_ScopedPerfSampler(auStack_28);
  return;
}

// ---- clearMobs @ 00d6614c  (_ZN14ClientActorMgr9clearMobsE8MOB_TYPE)
void ClientActorMgr::clearMobs(uintptr_t v1, uintptr_t v2, uintptr_t v3) {
  uintptr_t __b_v1 = (uintptr_t)v1;
  int iVar1;
  int iVar2;

  iVar2 = fld_0x10_i32();
  do {
    if (iVar2 == ((uintptr_t)this + ((8) * 4))) {
      return;
    }
    while (((*(int *)(iVar2 + 0x18) == 0 ||
            (iVar1 = __dynamic_cast(*(int *)(iVar2 + 0x18),*(uint32_t *)(iRam00d661a4 + 0xd6617c),
                                    *(uint32_t *)(iRam00d661a8 + 0xd6617e),0,v3), iVar1 == 0)
            ) || (*(int *)(*(int *)(iVar1 + 0x210) + 100) != __b_v1))) {
      iVar2 = stub_func_0x0185ead8(iVar2);
      if (iVar2 == ((uintptr_t)this + ((8) * 4))) {
        return;
      }
    }
    stub_ClientActor_setNeedClear(iVar1, 0);
    iVar2 = stub_func_0x0185ead8(iVar2);
  } while( true );
}

// ---- clearMobs @ 00d661ac  (_ZN14ClientActorMgr9clearMobsEi)
void ClientActorMgr::clearMobs(int n1) {
  int iVar1;
  int iVar2;

  iVar2 = fld_0x10_i32();
  do {
    if (iVar2 == ((uintptr_t)this + ((8) * 4))) {
      return;
    }
    while (iVar1 = ((FnPtr_t)(*(void **)(**(int **)(iVar2 + 0x18) + 0x140)))(), iVar1 != n1) {
      iVar2 = stub_func_0x0185ead8(iVar2);
      if (iVar2 == ((uintptr_t)this + ((8) * 4))) {
        return;
      }
    }
    stub_ClientActor_setNeedClear(*(uint32_t *)(iVar2 + 0x18), 0);
    iVar2 = stub_func_0x0185ead8(iVar2);
  } while( true );
}

// ---- getTeamAllMobs @ 00d661f0  (_ZN14ClientActorMgr14getTeamAllMobsEi)
int ClientActorMgr::getTeamAllMobs(int n1) {
  int iVar1;
  uint uVar2;
  uint32_t *puVar3;
  uint uVar4;
  uint32_t uVar5;
  uint32_t *puVar6;
  uint32_t uVar7;
  uint32_t *puVar8;
  uint32_t *puVar9;
  uint32_t *puVar10;
  int iVar11;
  int iStack_2c;

  puVar10 = __ptr<uint32_t *>(fld_0xd0_u32());
  __pfldw<uint32_t *>(fld_0xd4_u32()) = puVar10;
  iVar11 = fld_0x10_i32();
  if (iVar11 == ((uintptr_t)this + ((8) * 4))) {
    return 0;
  }
  do {
    if (*(int *)(iVar11 + 0x18) == 0) {
LAB_00d6622c:
      iVar11 = stub_func_0x0185ead8(iVar11);
    }
    else {
      iVar1 = __dynamic_cast(*(int *)(iVar11 + 0x18),*(uint32_t *)(iRam00d66360 + 0xd6624a),
                             *(uint32_t *)(iRam00d66364 + 0xd6624c),0);
      if ((iVar1 == 0) || (*(int *)(iVar1 + 0x1c4) != n1)) goto LAB_00d6622c;
      uVar5 = *(uint32_t *)(iVar1 + 0xe0);
      uVar7 = *(uint32_t *)(iVar1 + 0xe4);
      if (__ptr<uint32_t *>(fld_0xd8_u32()) == puVar10) {
        puVar6 = __ptr<uint32_t *>(fld_0xd0_u32());
        iVar1 = (intptr_t)puVar10 - (intptr_t)puVar6;
        uVar4 = iVar1 >> 3;
        if (uVar4 == 0) {
          iStack_2c = 8;
LAB_00d662c4:
          puVar3 = (uint32_t *)(uintptr_t)::operator new(iStack_2c);
          puVar9 = puVar3 + 2;
          puVar6 = __ptr<uint32_t *>(fld_0xd0_u32());
          puVar10 = __ptr<uint32_t *>(fld_0xd4_u32());
          iVar1 = (intptr_t)puVar10 - (intptr_t)puVar6;
        }
        else {
          uVar2 = uVar4 * 2;
          if ((uVar2 < uVar4) || (uRam00d66368 < uVar2)) {
            iStack_2c = -8;
            goto LAB_00d662c4;
          }
          iStack_2c = uVar4 << 4;
          if (uVar2 != 0) goto LAB_00d662c4;
          puVar9 = (uint32_t *)&SupervisorCall;
          puVar3 = (uint32_t *)0x0;
        }
        puVar8 = (uint32_t *)(iVar1 + (intptr_t)puVar3);
        if (puVar8 != (uint32_t *)0x0) {
          *puVar8 = uVar5;
          puVar8[1] = uVar7;
          puVar10 = __ptr<uint32_t *>(fld_0xd4_u32());
          puVar6 = __ptr<uint32_t *>(fld_0xd0_u32());
        }
        if (puVar6 != puVar10) {
          puVar9 = puVar3;
          puVar8 = puVar6;
          do {
            uVar5 = puVar8[1];
            if (puVar9 != (uint32_t *)0x0) {
              *puVar9 = *puVar8;
              puVar9[1] = uVar5;
            }
            puVar8 = puVar8 + 2;
            puVar9 = puVar9 + 2;
          } while (puVar10 != puVar8);
          puVar9 = (uint32_t *)
                   (((intptr_t)puVar10 - (intptr_t)(puVar6 + 2) & 0xfffffff8U) + 0x10 + (intptr_t)puVar3);
          puVar10 = __ptr<uint32_t *>(fld_0xd0_u32());
        }
        if (puVar10 != (uint32_t *)0x0) {
          ::operator delete((void *)0);
        }
        __pfldw<uint32_t *>(fld_0xd0_u32()) = puVar3;
        __pfldw<uint32_t *>(fld_0xd4_u32()) = puVar9;
        fld_0xd8_i32() = iStack_2c + (intptr_t)puVar3;
        puVar10 = puVar9;
        goto LAB_00d6622c;
      }
      iVar1 = 0;
      if (puVar10 != (uint32_t *)0x0) {
        *puVar10 = uVar5;
        puVar10[1] = uVar7;
        iVar1 = fld_0xd4_i32();
      }
      puVar10 = (uint32_t *)(iVar1 + 8);
      __pfldw<uint32_t *>(fld_0xd4_u32()) = puVar10;
      iVar11 = stub_func_0x0185ead8(iVar11);
    }
    if (iVar11 == ((uintptr_t)this + ((8) * 4))) {
      return (intptr_t)puVar10 - fld_0xd0_i32() >> 3;
    }
  } while( true );
}

// ---- getTeamMobByIndex @ 00d6636c  (_ZN14ClientActorMgr17getTeamMobByIndexEi)
uint64_t ClientActorMgr::getTeamMobByIndex(int n1) {
  uint32_t uVar1;
  uint32_t *puVar2;
  uint32_t uVar3;

  if (n1 < fld_0xd4_i32() - fld_0xd0_i32() >> 3) {
    puVar2 = (uint32_t *)(fld_0xd0_i32() + n1 * 8);
    uVar1 = *puVar2;
    uVar3 = puVar2[1];
  }
  else {
    uVar1 = 0xffffffff;
    uVar3 = 0xffffffff;
  }
  return CONCAT44(uVar3,uVar1);
}

// ---- clearPhysxObj @ 00d66390  (_ZN14ClientActorMgr13clearPhysxObjEv)
void ClientActorMgr::clearPhysxObj() {
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = fld_0x10_i32();
  do {
    if (iVar2 == ((uintptr_t)this + ((8) * 4))) {
      return;
    }
    while( true ) {
      iVar3 = *(int *)(iVar2 + 0x18);
      if (((*(int *)(iVar3 + 0xa8) == 0) ||
          (iVar1 = __dynamic_cast(*(int *)(iVar3 + 0xa8),*(uint32_t *)(iRam00d66428 + 0xd663f0),
                                  *(uint32_t *)(iRam00d6642c + 0xd663f2),0), iVar1 == 0)) ||
         (*(char *)(iVar1 + 0x16c) == '\0')) break;
      stub_ClientActor_setNeedClear(iVar3, 0);
      iVar2 = stub_func_0x0185ead8(iVar2);
      if (iVar2 == ((uintptr_t)this + ((8) * 4))) {
        return;
      }
    }
    iVar3 = __dynamic_cast(iVar3,*(uint32_t *)(iRam00d66420 + 0xd663b4),
                           *(uint32_t *)(iRam00d66424 + 0xd663b6),0);
    if ((iVar3 != 0) && (iVar3 = stub_ActorBall_isPhysics(), iVar3 != 0)) {
      stub_ClientActor_setNeedClear(*(uint32_t *)(iVar2 + 0x18), 0);
    }
    iVar2 = stub_func_0x0185ead8(iVar2);
  } while( true );
}

// ---- clearMobs @ 00d66430  (_ZN14ClientActorMgr9clearMobsEv)
void ClientActorMgr::clearMobs() {
  int iVar1;

  for (iVar1 = fld_0x10_i32(); iVar1 != ((uintptr_t)this + ((8) * 4)); iVar1 = stub_func_0x0185ead8(iVar1)) {
    if (*(int *)(iVar1 + 0x18) != 0) {
      stub_ClientActor_setNeedClear(*(int *)(iVar1 + 0x18), 0);
    }
  }
  return;
}

// ---- spawnBoss @ 00d66458  (_ZN14ClientActorMgr9spawnBossEP9ActorBoss)
void ClientActorMgr::spawnBoss(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint64_t uVar10;

  iVar1 = ((FnPtr_t)(*(void **)(*(int *)fld_0x0_u32() + 8)))();
  if (iVar1 == 0) {
    uVar10 = stub_ClientActor_genNextObjId();
    *(uint64_t *)(__b_p1 + 0x38) = uVar10;
  }
  ((ActorBoss *)__b_p1)->enterWorld((uintptr_t)(fld_0x0_u32()));
  piVar6 = (int *)fld_0x2c_u32();
  if (piVar6 != (int *)fld_0x30_u32()) {
    iVar1 = 0;
    if (piVar6 != (int *)0x0) {
      *piVar6 = (intptr_t)__b_p1;
      iVar1 = fld_0x2c_u32();
    }
    fld_0x2c_u32() = iVar1 + 4;
    return;
  }
  piVar2 = (int *)fld_0x28_u32();
  iVar1 = (intptr_t)piVar6 - (intptr_t)piVar2;
  uVar4 = iVar1 >> 2;
  if (uVar4 == 0) {
    iVar8 = 4;
  }
  else {
    uVar7 = uVar4 * 2;
    iVar8 = -4;
    if (((uVar4 <= uVar7) && (uVar7 <= uRam00d66530)) && (iVar8 = uVar4 << 3, uVar7 == 0)) {
      piVar9 = (int *)&UndefinedInstruction;
      piVar3 = (int *)0x0;
      goto LAB_00d664ca;
    }
  }
  piVar3 = (int *)(uintptr_t)::operator new(iVar8);
  piVar9 = piVar3 + 1;
  piVar2 = (int *)fld_0x28_u32();
  piVar6 = (int *)fld_0x2c_u32();
  iVar1 = (intptr_t)piVar6 - (intptr_t)piVar2;
LAB_00d664ca:
  if ((int *)((intptr_t)piVar3 + iVar1) != (int *)0x0) {
    *(int *)((intptr_t)piVar3 + iVar1) = (intptr_t)__b_p1;
    piVar2 = (int *)fld_0x28_u32();
    piVar6 = (int *)fld_0x2c_u32();
  }
  if (piVar2 != piVar6) {
    piVar9 = piVar3;
    piVar5 = piVar2;
    do {
      if (piVar9 != (int *)0x0) {
        *piVar9 = *piVar5;
      }
      piVar5 = piVar5 + 1;
      piVar9 = piVar9 + 1;
    } while (piVar6 != piVar5);
    uVar4 = (intptr_t)piVar6 - (intptr_t)(piVar2 + 1);
    piVar6 = (int *)fld_0x28_u32();
    piVar9 = (int *)((uVar4 & 0xfffffffc) + 8 + (intptr_t)piVar3);
  }
  if (piVar6 != (int *)0x0) {
    ::operator delete((void *)piVar6);
  }
  fld_0x28_u32() = (intptr_t)(piVar3);
  fld_0x2c_u32() = (intptr_t)(piVar9);
  fld_0x30_u32() = (intptr_t)piVar3 + iVar8;
  return;
}

// ---- spawnMobDelay @ 00d66758  (_ZN14ClientActorMgr13spawnMobDelayERK6WCoordiibbPFvP9ClientMobEf)
void ClientActorMgr::spawnMobDelay(uintptr_t p1, int n2, int n3, bool b4, bool b5, uintptr_t v6, float f7) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_v6 = (uintptr_t)v6;
  uintptr_t __v_f7 = __fb(f7);
  uint uVar1;
  uint32_t *puVar2;
  uint32_t uVar3;
  uint32_t *puVar4;
  int iVar5;
  uint32_t *puVar6;
  uint32_t *puVar7;
  uint32_t uVar8;
  uint32_t uVar9;
  uint uVar10;
  int iVar11;
  uint32_t *puVar12;
  uint32_t uStack_34;

  uVar8 = __fldd((uintptr_t)__b_p1, 0);
  uVar9 = __fldd((uintptr_t)__b_p1, (1) * 4);
  uVar3 = __fldd((uintptr_t)__b_p1, (2) * 4);
  puVar4 = __ptr<uint32_t *>(fld_0x50_u32());
  if (puVar4 != __ptr<uint32_t *>(fld_0x54_u32())) {
    iVar5 = 0;
    if (puVar4 != (uint32_t *)0x0) {
      *puVar4 = uVar8;
      puVar4[1] = uVar9;
      puVar4[2] = uVar3;
      puVar4[3] = n2;
      puVar4[4] = n3;
      puVar4[5] = uStack_34;
      puVar4[6] = __b_v6;
      puVar4[7] = __v_f7;
      iVar5 = fld_0x50_i32();
    }
    fld_0x50_i32() = iVar5 + 0x20;
    return;
  }
  puVar7 = __ptr<uint32_t *>(fld_0x4c_u32());
  iVar5 = (intptr_t)puVar4 - (intptr_t)puVar7;
  uVar1 = iVar5 >> 5;
  if (uVar1 == 0) {
    iVar11 = 0x20;
  }
  else {
    uVar10 = uVar1 * 2;
    if (uVar10 < uVar1) {
      iVar11 = -0x20;
    }
    else {
      iVar11 = -0x20;
      if ((uVar10 <= uRam00d66898) && (iVar11 = uVar1 << 6, uVar10 == 0)) {
        puVar12 = (uint32_t *)0x20;
        puVar2 = (uint32_t *)0x0;
        goto LAB_00d667ec;
      }
    }
  }
  puVar2 = (uint32_t *)(uintptr_t)::operator new(iVar11);
  puVar12 = puVar2 + 8;
  puVar7 = __ptr<uint32_t *>(fld_0x4c_u32());
  puVar4 = __ptr<uint32_t *>(fld_0x50_u32());
  iVar5 = (intptr_t)puVar4 - (intptr_t)puVar7;
LAB_00d667ec:
  puVar6 = (uint32_t *)(iVar5 + (intptr_t)puVar2);
  if (puVar6 == (uint32_t *)0x0) {
    __v_f7 = (uintptr_t)((uint32_t *)0x0);
    __b_v6 = (uintptr_t) puVar12;
  }
  else {
    *puVar6 = uVar8;
    puVar6[1] = uVar9;
    puVar6[2] = uVar3;
    puVar6[3] = n2;
    puVar6[4] = n3;
    puVar6[5] = uStack_34;
    puVar6[6] = __b_v6;
    puVar6[7] = __v_f7;
    puVar4 = __ptr<uint32_t *>(fld_0x50_u32());
    puVar7 = __ptr<uint32_t *>(fld_0x4c_u32());
  }
  if (puVar7 != puVar4) {
    puVar12 = puVar2;
    puVar6 = puVar7;
    do {
      if (puVar12 != (uint32_t *)0x0) {
        uVar3 = puVar6[1];
        uVar8 = puVar6[2];
        *puVar12 = *puVar6;
        puVar12[1] = uVar3;
        puVar12[2] = uVar8;
        uVar3 = puVar6[4];
        uVar8 = puVar6[5];
        puVar12[3] = puVar6[3];
        puVar12[4] = uVar3;
        puVar12[5] = uVar8;
        uVar3 = puVar6[7];
        __v_f7 = (uintptr_t)(puVar6 + 8);
        puVar12[6] = puVar6[6];
        puVar12[7] = uVar3;
      }
      puVar6 = puVar6 + 8;
      puVar12 = puVar12 + 8;
    } while (puVar6 != puVar4);
    __b_v6 = (uintptr_t) (uint32_t *)(((intptr_t)puVar4 - (intptr_t)(puVar7 + 8) & 0xffffffe0U) + 0x40 + (intptr_t)puVar2);
    puVar4 = __ptr<uint32_t *>(fld_0x4c_u32());
    puVar12 = (uint32_t *)(__b_v6);
  }
  if (puVar4 != (uint32_t *)0x0) {
    ::operator delete((void *)puVar4);
  }
  __pfldw<uint32_t *>(fld_0x4c_u32()) = puVar2;
  __pfldw<uint32_t *>(fld_0x50_u32()) = puVar12;
  fld_0x54_i32() = (intptr_t)puVar2 + iVar11;
  return;
}

// ---- addMobSpawnNum @ 00d6689c  (_ZN14ClientActorMgr14addMobSpawnNumEii)
void ClientActorMgr::addMobSpawnNum(int n1, int n2) {
  uintptr_t p_this = (uintptr_t)this;
  if (n1 < 9) {
    p_this = ((uintptr_t)p_this) + n1 * 4;
    fld_0x64_i32() = n2 + fld_0x64_i32();
  }
  return;
}

// ---- findPlayerByUin @ 00d668b0  (_ZN14ClientActorMgr15findPlayerByUinEi)
/* 句柄即对象指针: 容器元素按指针宽度取, 槽仍是 4 字节模型, 截断点收敛在 __ptr. */
ClientPlayer *ClientActorMgr::findPlayerByUin(int n1) {
  int iVar1;
  ClientPlayer **puVar2;
  ClientPlayer *pVar3;

  puVar2 = __ptr<ClientPlayer **>(fld_0x1c_u32());
  if (puVar2 != __ptr<ClientPlayer **>(fld_0x20_u32())) {
    do {
      pVar3 = *puVar2;
      iVar1 = stub_ClientPlayer_getUin((uint32_t)(uintptr_t)pVar3);
      if (iVar1 == n1) {
        return pVar3;
      }
      puVar2 = puVar2 + 1;
    } while (__ptr<ClientPlayer **>(fld_0x20_u32()) != puVar2);
  }
  return 0;
}

// ---- areAllPlayersAsleep @ 00d668dc  (_ZN14ClientActorMgr19areAllPlayersAsleepEv)
uint32_t ClientActorMgr::areAllPlayersAsleep() {
  uint uVar1;
  uint32_t *puVar2;
  int *piVar3;
  FnPtr_t pcVar4;

  puVar2 = __ptr<uint32_t *>(fld_0x1c_u32());
  if (__ptr<uint32_t *>(fld_0x20_u32()) != puVar2) {
    pcVar4 = *(FnPtr_t *)(iRam00d66948 + 0xd66902);
    do {
      piVar3 = (int *)*puVar2;
      if (*(FnPtr_t *)(*piVar3 + 0x10) == pcVar4) {
        uVar1 = (intptr_t)piVar3[0x26] >> 8 & 1;
      }
      else {
        uVar1 = ((FnPtr_t)(*(void **)(*piVar3 + 0x10)))(piVar3);
      }
      if (uVar1 == 0) {
        return 0;
      }
      if (piVar3[0xe1] < 100) {
        return 0;
      }
      puVar2 = puVar2 + 1;
    } while (__ptr<uint32_t *>(fld_0x20_u32()) != puVar2);
  }
  return 1;
}

// ---- wakeAllPlayers @ 00d6694c  (_ZN14ClientActorMgr14wakeAllPlayersEv)
void ClientActorMgr::wakeAllPlayers() {
  uint uVar1;
  uint32_t *puVar2;
  int *piVar3;
  FnPtr_t pcVar4;

  puVar2 = __ptr<uint32_t *>(fld_0x1c_u32());
  if (puVar2 != __ptr<uint32_t *>(fld_0x20_u32())) {
    pcVar4 = *(FnPtr_t *)(iRam00d669b0 + 0xd6696a);
    do {
      while( true ) {
        piVar3 = (int *)*puVar2;
        if (*(FnPtr_t *)(*piVar3 + 0x10) == pcVar4) {
          uVar1 = (intptr_t)piVar3[0x26] >> 8 & 1;
        }
        else {
          uVar1 = ((FnPtr_t)(*(void **)(*piVar3 + 0x10)))(piVar3);
        }
        if (uVar1 == 0) break;
        stub_ClientPlayer_wakeUp(piVar3, 0, 0, 1);
        puVar2 = puVar2 + 1;
        if (__ptr<uint32_t *>(fld_0x20_u32()) == puVar2) {
          return;
        }
      }
      puVar2 = puVar2 + 1;
    } while (__ptr<uint32_t *>(fld_0x20_u32()) != puVar2);
  }
  return;
}

// ---- broadcastGameInfo @ 00d669b4  (_ZN14ClientActorMgr17broadcastGameInfoEiiiPKc)
void ClientActorMgr::broadcastGameInfo(int n1, int n2, int n3, uintptr_t p4) {
  uintptr_t __b_p4 = (uintptr_t)p4;
  uint32_t uVar1;
  uint32_t *puVar2;

  puVar2 = __ptr<uint32_t *>(fld_0x1c_u32());
  if (puVar2 != __ptr<uint32_t *>(fld_0x20_u32())) {
    do {
      uVar1 = *puVar2;
      puVar2 = puVar2 + 1;
      stub_ClientPlayer_notifyGameInfo2Self(uVar1, n1, n2, n3, __b_p4);
    } while (__ptr<uint32_t *>(fld_0x20_u32()) != puVar2);
  }
  return;
}

// ---- findMobByServerID @ 00d669f0  (_ZN14ClientActorMgr17findMobByServerIDERSs)
ClientActor *ClientActorMgr::findMobByServerID(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  intptr_t iVar1;
  intptr_t iVar2;
  intptr_t iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint8_t auStack_30 [4];
  int aiStack_2c [2];

  iVar7 = fld_0x10_i32();
  if ((iVar7 != ((uintptr_t)this + ((8) * 4))) && (*(int *)(__fldd((uintptr_t)__b_p1, 0) + -0xc) != 0)) {
    do {
      if ((*(int *)(iVar7 + 0x18) != 0) &&
         (iVar1 = (intptr_t)__dynamic_cast(*(int *)(iVar7 + 0x18),*(uint32_t *)(iRam00d66ad4 + 0xd66a4c),
                                 *(uint32_t *)(iRam00d66ad8 + 0xd66a4e),0), iVar1 != 0)) {
        stub_func_0x01871e10(aiStack_2c,iVar1 + 0x2c8);
        iVar3 = aiStack_2c[0];
        uVar6 = *(uint *)(__fldd((uintptr_t)__b_p1, 0) + -0xc);
        puVar4 = (uint *)(aiStack_2c[0] + -0xc);
        uVar8 = *puVar4;
        uVar5 = uVar8;
        if (uVar6 < uVar8) {
          uVar5 = uVar6;
        }
        iVar2 = stub_func_0x006423b8(__fldd((uintptr_t)__b_p1, 0),aiStack_2c[0],uVar5);
        if (iVar2 == 0) {
          iVar2 = uVar6 - uVar8;
        }
        if ((puVar4 != *(uint **)(iRam00d66adc + 0xd66a9e)) &&
           (iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(iVar3 + -4),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
          stub_func_0x01871148(puVar4,auStack_30);
        }
        if (iVar2 == 0) {
          return (ClientActor *)iVar1;
        }
      }
      iVar7 = stub_func_0x0185ead8(iVar7);
    } while ((iVar7 != ((uintptr_t)this + ((8) * 4))) && (*(int *)(__fldd((uintptr_t)__b_p1, 0) + -0xc) != 0));
  }
  return 0;
}

// ---- isActorExist @ 00d66ae0  (_ZN14ClientActorMgr12isActorExistEP11ClientActor)
bool ClientActorMgr::isActorExist(ClientActor *p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int iVar2;

  if (fld_0x10_i32() == ((uintptr_t)this + ((8) * 4))) {
LAB_00d66b04:
    uVar1 = 0;
  }
  else {
    for (iVar2 = *(int *)(fld_0x10_i32() + 0x18); iVar2 != __b_p1;
        iVar2 = *(int *)(iVar2 + 0x18)) {
      iVar2 = stub_func_0x0185ead8();
      if (iVar2 == ((uintptr_t)this + ((8) * 4))) goto LAB_00d66b04;
    }
    uVar1 = 1;
  }
  return uVar1 != 0;
}

// ---- setMobGen @ 00d66b0c  (_ZN14ClientActorMgr9setMobGenEbb)
void ClientActorMgr::setMobGen(bool b1, bool b2) {
  int iVar1;
  int *piVar2;

  fld_0x16_u32() = 0;
  *(uint8_t *)((int)((uintptr_t)this + ((0x59) * 4))) = 0;
  *(uint8_t *)((int)((uintptr_t)this + ((0x5a) * 4))) = 0;
  *(uint8_t *)((int)((uintptr_t)this + ((0x5b) * 4))) = 0;
  fld_0x17_u32() = 0;
  *(uint8_t *)((int)((uintptr_t)this + ((0x5d) * 4))) = 0;
  *(uint8_t *)((int)((uintptr_t)this + ((0x5e) * 4))) = 0;
  *(uint8_t *)((int)((uintptr_t)this + ((0x5f) * 4))) = 0;
  fld_0x18_u32() = 0;
  *(uint8_t *)((int)((uintptr_t)this + ((0x61) * 4))) = 0;
  piVar2 = (int *)fld_0x0_u32();
  if (((piVar2[2] != iRam00d66b88) || (piVar2[3] != 0)) &&
     ((iVar1 = ((FnPtr_t)(*(void **)(*piVar2 + 8)))(piVar2), iVar1 == 0 ||
      (iVar1 = ((ClientManager*)(uintptr_t)(**(uint32_t **)(iRam00d66b8c + 0xd66b7a)))->getRoomHostType(),
      iVar1 == 2)))) {
    if (b1 != 0) {
      fld_0x16_u32() = 1;
    }
    if (b2 != 0) {
      *(uint8_t *)((int)((uintptr_t)this + ((0x59) * 4))) = 1;
      *(uint8_t *)((int)((uintptr_t)this + ((0x5a) * 4))) = 1;
      *(uint8_t *)((int)((uintptr_t)this + ((0x5b) * 4))) = 1;
      fld_0x18_u32() = 1;
      *(uint8_t *)((int)((uintptr_t)this + ((0x61) * 4))) = 1;
    }
  }
  return;
}

// ---- getMobGen @ 00d66b90  (_ZN14ClientActorMgr9getMobGenE8MOB_TYPE)
uint8_t ClientActorMgr::getMobGen(uintptr_t v1) {
  uintptr_t __b_v1 = (uintptr_t)v1;
  return *(uint8_t *)(((uintptr_t)this) + __b_v1 + 0x58);
}

// ---- isMobGen @ 00d66b98  (_ZN14ClientActorMgr8isMobGenE8MOB_TYPE)
uint ClientActorMgr::isMobGen(uintptr_t v1, uintptr_t v2, uintptr_t v3) {
  uintptr_t __b_v1 = (uintptr_t)v1;
  int iVar1;

  iVar1 = **(int **)(iRam00d66bd0 + 0xd66ba2);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x18) != 0)) {
    stub_GameMakerManager_getRuleOptionVal(*(int *)(iVar1 + 0x18), 0x1a, v2, iVar1, v3);
    iVar1 = ((int32_t)__asf(0));
    if (-1 < iVar1) {
      return (uint)((iVar1 >> 0x1f) - iVar1) >> 0x1f;
    }
  }
  return (uint)*(uint8_t *)(((uintptr_t)this) + __b_v1 + 0x58);
}

// ---- updateLoveAmbassadorIcon @ 00d66bd4  (_ZN14ClientActorMgr24updateLoveAmbassadorIconEiiiib)
void ClientActorMgr::updateLoveAmbassadorIcon(int n1, int n2, int n3, int n4, bool b5) {
  int iVar1;
  int iVar2;

  iVar2 = fld_0x10_i32();
  while( true ) {
    if (iVar2 == ((uintptr_t)this + ((8) * 4))) {
      return;
    }
    if ((((*(int *)(iVar2 + 0x18) != 0) &&
         (iVar1 = __dynamic_cast(*(int *)(iVar2 + 0x18),*(uint32_t *)(iRam00d66c60 + 0xd66c1e),
                                 *(uint32_t *)(iRam00d66c64 + 0xd66c20),0), iVar1 != 0)) &&
        (*(int **)(iVar1 + 0x210) != (int *)0x0)) && (**(int **)(iVar1 + 0x210) == n1)) break;
    iVar2 = stub_func_0x0185ead8(iVar2);
  }
  if (b5 == '\0') {
    stub_ClientMob_updateActorDisplayName(iVar1, n1, n2, n3, n4);
    return;
  }
  stub_ClientMob_syscActorDisplayNameToClient(iVar1, 0);
  return;
}

// ---- checkMobStandPoint @ 00d66c68  (_ZN14ClientActorMgr18checkMobStandPointEPK10MonsterDefP5ChunkRK6WCoord)
bool ClientActorMgr::checkMobStandPoint(uintptr_t p1, uintptr_t p2, uintptr_t p3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uint16_t *puVar1;
  int iVar2;
  uint32_t uVar3;
  int iVar4;
  bool bVar5;
  uint32_t *puVar6;

  puVar6 = (uint32_t *)(__b_p3);
  puVar1 = (uint16_t *)stub_Chunk_getBlock(__b_p2, __fldd((uintptr_t)__b_p3, 0), __fldd((uintptr_t)__b_p3, (1) * 4), __fldd((uintptr_t)__b_p3, (2) * 4), __b_p3);
  if (*(int *)(__b_p1 + 100) == 3) {
    bVar5 = (*puVar1 & 0xfff) * 0x10000 + iRam00d66d28 >> 0x10 < 2;
  }
  else if (*(int *)(__b_p1 + 100) == 8) {
    bVar5 = (*puVar1 & 0xfff) == 0;
  }
  else {
    if (0 < (int)__fldd((uintptr_t)__b_p3, (1) * 4)) {
      stub_Chunk_getBlock(__b_p2, __fldd((uintptr_t)__b_p3, 0), __fldd((uintptr_t)__b_p3, (1) * 4) + -1, __fldd((uintptr_t)__b_p3, (2) * 4), puVar6);
      iVar2 = stub_Block_moveCollide();
      if ((iVar2 != 0) && ((*puVar1 & 0xfff) == 0)) {
        uVar3 = __fb((float)(int32_t)__w32(*(uint32_t *)(__b_p1 + 0x128)));
        uVar3 = __fb(__asf(uVar3) * __asf(*(uint32_t *)(__b_p1 + iRam00d66d20)));
        __fb(__asf(uVar3) / __asf(uRam00d66d24));
        stub_func_0x00642520();
        iVar2 = ((int32_t)__asf(0));
        iVar4 = 1;
        if (0 < iVar2) {
          do {
            if ((iVar4 + __fldd((uintptr_t)__b_p3, (1) * 4) < 0x100) &&
               (puVar1 = (uint16_t *)stub_Chunk_getBlock(__b_p2, __fldd((uintptr_t)__b_p3, 0), iVar4 + __fldd((uintptr_t)__b_p3, (1) * 4), __fldd((uintptr_t)__b_p3, (2) * 4)),
               (*puVar1 & 0xfff) != 0)) goto LAB_00d66cee;
            iVar4 = iVar4 + 1;
          } while (iVar4 <= iVar2);
        }
        return true;
      }
    }
LAB_00d66cee:
    bVar5 = false;
  }
  return bVar5;
}

// ---- minDistToPlayer @ 00d66d2c  (_ZN14ClientActorMgr15minDistToPlayerERK6WCoordPP12ClientPlayerb)
int ClientActorMgr::minDistToPlayer(uintptr_t p1, uintptr_t p2, bool b3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint64_t uVar7;
  uint64_t uVar8;
  uint64_t uVar9;
  int iStack_38;
  uint32_t uStack_30;

  iVar4 = fld_0x1c_i32();
  if (fld_0x20_i32() - iVar4 >> 2 == 0) {
    iStack_38 = iRam00d66e58;
    uStack_30 = 0;
  }
  else {
    uVar6 = 0;
    iStack_38 = iRam00d66e58;
    uStack_30 = 0;
    do {
      iVar5 = uVar6 * 4;
      if (b3 == 0) {
LAB_00d66d84:
        iVar4 = *(int *)(*(int *)(iVar4 + iVar5) + 0xa8);
        uVar7 = __db((double)(int32_t)__w32(*(int *)(iVar4 + 0x3c) - __fldd((uintptr_t)__b_p1, 0)));
        uVar2 = (uint32_t)((uint64_t)uVar7 >> 0x20);
        uVar8 = __db((double)(int32_t)__w32(*(int *)(iVar4 + 0x40) - __fldd((uintptr_t)__b_p1, (1) * 4)));
        uVar3 = (uint32_t)((uint64_t)uVar8 >> 0x20);
        uVar9 = __db((double)(int32_t)__w32(*(int *)(iVar4 + 0x44) - __fldd((uintptr_t)__b_p1, (2) * 4)));
        uVar7 = __db(__asd((uint64_t)CONCAT44((int)uVar7, uVar2)) * __asd((uint64_t)CONCAT44((int)uVar7, uVar2)));
        uVar8 = __db(__asd((uint64_t)CONCAT44((int)uVar8, uVar3)) * __asd((uint64_t)CONCAT44((int)uVar8, uVar3)));
        uVar7 = __db(__asd((uint64_t)CONCAT44((int)uVar7, (int)((uint64_t)uVar7 >> 0x20))) + __asd((uint64_t)CONCAT44((int)uVar8, (int)((uint64_t)uVar8 >> 0x20))));
        uVar8 = __db(__asd((int)uVar9) * __asd((int)((uint64_t)uVar9 >> 0x20)));
        __db(__asd((uint64_t)CONCAT44((int)uVar7, (int)((uint64_t)uVar7 >> 0x20))) + __asd((uint64_t)CONCAT44((int)uVar8, (int)((uint64_t)uVar8 >> 0x20))));
        stub_func_0x00642538();
        __fb((float)__asd(0));
        iVar1 = ((int32_t)__asf(0));
        if (iVar1 < iStack_38) {
          iVar4 = fld_0x1c_i32();
          uStack_30 = *(uint32_t *)(iVar4 + iVar5);
          iStack_38 = iVar1;
        }
        else {
          iVar4 = fld_0x1c_i32();
        }
      }
      else {
        iVar1 = ((FnPtr_t)(*(void **)(**(int **)(iVar4 + iVar5) + 0xb4)))();
        iVar4 = fld_0x1c_i32();
        if (iVar1 == 0) goto LAB_00d66d84;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)(fld_0x20_i32() - iVar4 >> 2));
  }
  if (__b_p2 != 0) {
    __fldd((uintptr_t)__b_p2, 0) = uStack_30;
  }
  return iStack_38;
}

// ---- selectNearPlayer @ 00d66e5c  (_ZN14ClientActorMgr16selectNearPlayerERK6WCoordiPFbP11ClientActorPvES5_)
int ClientActorMgr::selectNearPlayer(uintptr_t p1, int n2, uintptr_t v3, uintptr_t p4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_v3 = (uintptr_t)v3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  uint32_t uVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint64_t uVar6;
  uint64_t uVar7;
  uint64_t uVar8;
  uint32_t uStack_34;
  int iStack_30;
  FnPtr_t pcStack_2c;

  pcStack_2c = (FnPtr_t)(__b_v3);
  if (__b_v3 == 0) {
    pcStack_2c = (FnPtr_t)(iRam00d66f98 + 0xd66f92);
  }
  iVar3 = fld_0x1c_i32();
  if (fld_0x20_i32() - iVar3 >> 2 == 0) {
    iStack_30 = 0;
  }
  else {
    uStack_34 = uRam00d66f94;
    uVar5 = 0;
    iStack_30 = 0;
    do {
      iVar4 = *(int *)(uVar5 * 4 + iVar3);
      iVar3 = *(int *)(iVar4 + 0xa8);
      uVar6 = __db((double)(int32_t)__w32(*(int *)(iVar3 + 0x3c) - __fldd((uintptr_t)__b_p1, 0)));
      uVar1 = (uint32_t)((uint64_t)uVar6 >> 0x20);
      uVar7 = __db((double)(int32_t)__w32(*(int *)(iVar3 + 0x40) - __fldd((uintptr_t)__b_p1, (1) * 4)));
      uVar2 = (uint32_t)((uint64_t)uVar7 >> 0x20);
      uVar8 = __db((double)(int32_t)__w32(*(int *)(iVar3 + 0x44) - __fldd((uintptr_t)__b_p1, (2) * 4)));
      uVar6 = __db(__asd((uint64_t)CONCAT44((int)uVar6, uVar1)) * __asd((uint64_t)CONCAT44((int)uVar6, uVar1)));
      uVar7 = __db(__asd((uint64_t)CONCAT44((int)uVar7, uVar2)) * __asd((uint64_t)CONCAT44((int)uVar7, uVar2)));
      uVar6 = __db(__asd((uint64_t)CONCAT44((int)uVar6, (int)((uint64_t)uVar6 >> 0x20))) + __asd((uint64_t)CONCAT44((int)uVar7, (int)((uint64_t)uVar7 >> 0x20))));
      uVar7 = __db(__asd((int)uVar8) * __asd((int)((uint64_t)uVar8 >> 0x20)));
      __db(__asd((uint64_t)CONCAT44((int)uVar6, (int)((uint64_t)uVar6 >> 0x20))) + __asd((uint64_t)CONCAT44((int)uVar7, (int)((uint64_t)uVar7 >> 0x20))));
      stub_func_0x00642538();
      uVar1 = __fb((float)__asd(0));
      uVar2 = __fb((float)(int32_t)__w32(n2));
      iVar3 = (__asf(uVar2) > __asf(uVar1));
      if (((iVar3 != 0) && (iVar3 = (__asf(uStack_34) > __asf(uVar1)), iVar3 != 0)) &&
         (iVar3 = (*pcStack_2c)(iVar4,__b_p4), iVar3 != 0)) {
        uStack_34 = uVar1;
        iStack_30 = iVar4;
      }
      iVar3 = fld_0x1c_i32();
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)(fld_0x20_i32() - iVar3 >> 2));
  }
  return iStack_30;
}

// ---- selectNearAllMobs @ 00d66f9c  (_ZN14ClientActorMgr17selectNearAllMobsERSt6vectorIP9ClientMobSaIS2_EERK6WCoordiPFbP11ClientActorPvESB_)
void ClientActorMgr::selectNearAllMobs(uintptr_t p1, uintptr_t p2, int n3, uintptr_t v4, uintptr_t p5) {
  uintptr_t p_this = (uintptr_t)this;
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_v4 = (uintptr_t)v4;
  uintptr_t __b_p5 = (uintptr_t)p5;
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  uint64_t uVar14;
  uint64_t uVar15;
  uint64_t uVar16;

  if (__b_v4 == 0) {
    __b_v4 = (uintptr_t) (FnPtr_t)(iRam00d67178 + 0xd67154);
  }
  iVar8 = fld_0x10_i32();
  p_this = ((uintptr_t)p_this + ((8) * 4));
  if ((uintptr_t)(iVar8) == p_this) {
    return;
  }
LAB_00d66fd6:
  do {
    if ((*(int *)(iVar8 + 0x18) != 0) &&
       (iVar1 = __dynamic_cast(*(int *)(iVar8 + 0x18),*(uint32_t *)(iRam00d67170 + 0xd66fe6),
                               *(uint32_t *)(iRam00d67174 + 0xd66fe8),0), iVar1 != 0)) {
      iVar9 = *(int *)(iVar1 + 0xa8);
      uVar14 = __db((double)(int32_t)__w32(*(int *)(iVar9 + 0x3c) - __fldd((uintptr_t)__b_p2, 0)));
      uVar2 = (uint32_t)((uint64_t)uVar14 >> 0x20);
      uVar15 = __db((double)(int32_t)__w32(*(int *)(iVar9 + 0x40) - __fldd((uintptr_t)__b_p2, (1) * 4)));
      uVar16 = __db((double)(int32_t)__w32(*(int *)(iVar9 + 0x44) - __fldd((uintptr_t)__b_p2, (2) * 4)));
      uVar14 = __db(__asd((uint64_t)CONCAT44((int)uVar14, uVar2)) * __asd((uint64_t)CONCAT44((int)uVar14, uVar2)));
      uVar15 = __db(__asd((int)uVar15) * __asd((int)((uint64_t)uVar15 >> 0x20)));
      uVar14 = __db(__asd((uint64_t)CONCAT44((int)uVar14, (int)((uint64_t)uVar14 >> 0x20))) + __asd((uint64_t)CONCAT44((int)uVar15, (int)((uint64_t)uVar15 >> 0x20))));
      uVar15 = __db(__asd((int)uVar16) * __asd((int)((uint64_t)uVar16 >> 0x20)));
      __db(__asd((uint64_t)CONCAT44((int)uVar14, (int)((uint64_t)uVar14 >> 0x20))) + __asd((uint64_t)CONCAT44((int)uVar15, (int)((uint64_t)uVar15 >> 0x20))));
      uVar14 = stub_func_0x00642538();
      uVar2 = __fb((float)(int32_t)__w32(n3));
      uVar3 = __fb((float)__asd((uint64_t)CONCAT44((int)uVar14, (int)((uint64_t)uVar14 >> 0x20))));
      iVar9 = (__asf(uVar2) > __asf(uVar3));
      if ((iVar9 != 0) && (iVar9 = ((FnPtr_t)__fldd((uintptr_t)__b_v4, 0))(iVar1,__b_p5), iVar9 != 0)) {
        piVar10 = (int *)__fldd((uintptr_t)__b_p1, (1) * 4);
        if (piVar10 != (int *)__fldd((uintptr_t)__b_p1, (2) * 4)) {
          iVar9 = 0;
          if (piVar10 != (int *)0x0) {
            *piVar10 = iVar1;
            iVar9 = __fldd((uintptr_t)__b_p1, (1) * 4);
          }
          __fldd((uintptr_t)__b_p1, (1) * 4) = iVar9 + 4;
          iVar8 = stub_func_0x0185ead8(iVar8);
          if ((uintptr_t)(iVar8) == p_this) {
            return;
          }
          goto LAB_00d66fd6;
        }
        piVar6 = (int *)__fldd((uintptr_t)__b_p1, 0);
        iVar9 = (intptr_t)piVar10 - (intptr_t)piVar6;
        uVar11 = iVar9 >> 2;
        if (uVar11 == 0) {
          iVar13 = 4;
LAB_00d670e4:
          piVar4 = (int *)(uintptr_t)::operator new(iVar13);
          piVar6 = (int *)__fldd((uintptr_t)__b_p1, 0);
          piVar10 = (int *)__fldd((uintptr_t)__b_p1, (1) * 4);
          piVar12 = piVar4 + 1;
          iVar9 = (intptr_t)piVar10 - (intptr_t)piVar6;
        }
        else {
          uVar5 = uVar11 * 2;
          if ((uVar5 < uVar11) || (uRam00d6717c < uVar5)) {
            iVar13 = -4;
            goto LAB_00d670e4;
          }
          iVar13 = uVar11 << 3;
          if (uVar5 != 0) goto LAB_00d670e4;
          piVar12 = (int *)&UndefinedInstruction;
          piVar4 = (int *)0x0;
        }
        if ((int *)((intptr_t)piVar4 + iVar9) != (int *)0x0) {
          *(int *)((intptr_t)piVar4 + iVar9) = iVar1;
          piVar6 = (int *)__fldd((uintptr_t)__b_p1, 0);
          piVar10 = (int *)__fldd((uintptr_t)__b_p1, (1) * 4);
        }
        if (piVar6 != piVar10) {
          piVar12 = piVar4;
          piVar7 = piVar6;
          do {
            if (piVar12 != (int *)0x0) {
              *piVar12 = *piVar7;
            }
            piVar7 = piVar7 + 1;
            piVar12 = piVar12 + 1;
          } while (piVar10 != piVar7);
          uVar11 = (intptr_t)piVar10 - (intptr_t)(piVar6 + 1);
          piVar10 = (int *)__fldd((uintptr_t)__b_p1, 0);
          piVar12 = (int *)((intptr_t)piVar4 + (uVar11 & 0xfffffffc) + 8);
        }
        if (piVar10 != (int *)0x0) {
          ::operator delete((void *)0);
        }
        __fldd((uintptr_t)__b_p1, 0) = (intptr_t)(piVar4);
        __fldd((uintptr_t)__b_p1, (1) * 4) = (intptr_t)(piVar12);
        __fldd((uintptr_t)__b_p1, (2) * 4) = (intptr_t)piVar4 + iVar13;
      }
    }
    iVar8 = stub_func_0x0185ead8(iVar8);
    if ((uintptr_t)(iVar8) == p_this) {
      return;
    }
  } while( true );
}

// ---- getNumPlayer @ 00d67180  (_ZN14ClientActorMgr12getNumPlayerEv)
int ClientActorMgr::getNumPlayer() {
  return fld_0x20_i32() - fld_0x1c_i32() >> 2;
}

// ---- getIthPlayer @ 00d6718c  (_ZN14ClientActorMgr12getIthPlayerEi)
ClientPlayer *ClientActorMgr::getIthPlayer(int n1) {
  return __ptr<ClientPlayer **>(fld_0x1c_u32())[n1];
}

// ---- getOccupiedPlayer @ 00d67194  (_ZN14ClientActorMgr17getOccupiedPlayerERK6WCoordi)
ClientPlayer *ClientActorMgr::getOccupiedPlayer(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  ClientPlayer *pVar11;
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;

  uVar10 = 0;
  iVar1 = getNumPlayer();
  if (iVar1 != 0) {
    do {
      pVar11 = getIthPlayer(uVar10);
      if ((*(uint *)((uintptr_t)pVar11 + 0x98) & 1 << (n2 & 0xff)) != 0) {
        piVar3 = (int *)stub_ClientActor_getPosition();
        iVar9 = *piVar3;
        iVar4 = __idiv(iVar9, 100);
        iVar7 = piVar3[1];
        iVar5 = __idiv(iVar7, 100);
        iVar8 = piVar3[2];
        iVar6 = __idiv(iVar8, 100);
        if (((__fldd((uintptr_t)__b_p1, 0) == iVar4 + (iVar4 * -100 + iVar9 >> 0x1f)) &&
            (__fldd((uintptr_t)__b_p1, (1) * 4) == iVar5 + (iVar5 * -100 + iVar7 >> 0x1f))) &&
           (__fldd((uintptr_t)__b_p1, (2) * 4) == iVar6 + (iVar6 * -100 + iVar8 >> 0x1f))) {
          return pVar11;
        }
      }
      uVar10 = uVar10 + 1;
      uVar2 = getNumPlayer();
    } while (uVar10 < uVar2);
  }
  return 0;
}

// ---- resetRound @ 00d67274  (_ZN14ClientActorMgr10resetRoundEv)
void ClientActorMgr::resetRound() {
  int iVar1;

  for (iVar1 = fld_0x10_i32(); iVar1 != ((uintptr_t)this + ((8) * 4)); iVar1 = stub_func_0x0185ead8(iVar1)) {
    ((FnPtr_t)(*(void **)(**(int **)(iVar1 + 0x18) + 0x23c)))();
  }
  return;
}

// ---- resetActorsByCustomModel @ 00d6729c  (_ZN14ClientActorMgr24resetActorsByCustomModelEi)
void ClientActorMgr::resetActorsByCustomModel(int n1) {
  int iVar1;
  int iVar2;

  iVar2 = fld_0x10_i32();
  do {
    if (iVar2 == ((uintptr_t)this + ((8) * 4))) {
      return;
    }
    while ((iVar1 = ((FnPtr_t)(*(void **)(**(int **)(iVar2 + 0x18) + 0x140)))(), iVar1 != 0x10 ||
           (iVar1 = ((FnPtr_t)(*(void **)(**(int **)(iVar2 + 0x18) + 0x1b0)))(), iVar1 != n1))) {
      iVar2 = stub_func_0x0185ead8(iVar2);
      if (iVar2 == ((uintptr_t)this + ((8) * 4))) {
        return;
      }
    }
    ((FnPtr_t)(*(void **)(**(int **)(iVar2 + 0x18) + 0xb8)))(*(int **)(iVar2 + 0x18),n1);
    ((FnPtr_t)(*(void **)(**(int **)(iVar2 + 0x18) + 0xbc)))();
    iVar2 = stub_func_0x0185ead8(iVar2);
  } while( true );
}

// ---- resetActorsByFullyCustomModel @ 00d67310  (_ZN14ClientActorMgr29resetActorsByFullyCustomModelESs)
void ClientActorMgr::resetActorsByFullyCustomModel(uint64_t o1) {
  uintptr_t __b_o1 = (uintptr_t)o1;
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint8_t auStack_34 [4];
  int iStack_30;
  int aiStack_2c [2];

  iVar4 = fld_0x10_i32();
  iVar7 = ((uintptr_t)this + ((8) * 4));
  if (iVar4 != iVar7) {
    piVar3 = *(int **)(iRam00d67500 + 0xd6733a);
    do {
      while( true ) {
        ((FnPtr_t)(*(void **)(**(int **)(iVar4 + 0x18) + 0x1b4)))(aiStack_2c);
        iVar2 = aiStack_2c[0];
        piVar6 = (int *)(aiStack_2c[0] + -0xc);
        if (((*piVar6 != 0) && (*piVar6 == *(int *)(__fldd((uintptr_t)__b_o1, 0) + -0xc))) &&
           (iVar1 = stub_func_0x006423b8(aiStack_2c[0]), iVar1 == 0)) {
          ((FnPtr_t)(*(void **)(**(int **)(iVar4 + 0x18) + 0x1b8)))();
          piVar6 = (int *)(aiStack_2c[0] + -0xc);
          iVar2 = aiStack_2c[0];
        }
        if ((piVar6 != piVar3) && (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(iVar2 + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1))
        break;
        iVar4 = stub_func_0x0185ead8(iVar4);
        if (iVar7 == iVar4) goto LAB_00d673c0;
      }
      stub_func_0x01871148(piVar6,&iStack_30);
      iVar4 = stub_func_0x0185ead8(iVar4);
    } while (iVar7 != iVar4);
  }
LAB_00d673c0:
  iVar4 = fld_0x1c_i32();
  if (fld_0x20_i32() - iVar4 >> 2 != 0) {
    uVar5 = 0;
    piVar3 = *(int **)(iRam00d67504 + 0xd673d4);
    do {
      while( true ) {
        iVar7 = uVar5 * 4;
        ((FnPtr_t)(*(void **)(**(int **)(iVar4 + iVar7) + 0x1b4)))(&iStack_30);
        if (((*(int *)(iStack_30 + -0xc) == 0) ||
            (*(int *)(iStack_30 + -0xc) != *(int *)(__fldd((uintptr_t)__b_o1, 0) + -0xc))) ||
           (iVar4 = stub_func_0x006423b8(), iVar4 != 0)) {
          stub_ClientPlayer_getCustomModel(aiStack_2c, *(uint32_t *)(fld_0x1c_i32() + iVar7))
          ;
          piVar6 = (int *)(aiStack_2c[0] + -0xc);
          if (*piVar6 != 0) {
            ((FnPtr_t)(*(void **)(**(int **)(fld_0x1c_i32() + iVar7) + 0x1b8)))();
            piVar6 = (int *)(aiStack_2c[0] + -0xc);
          }
          if ((piVar6 != piVar3) &&
             (iVar4 = __atomic_fetch_add((int32_t *)(uintptr_t)(aiStack_2c[0] + -4),-1,__ATOMIC_SEQ_CST), iVar4 < 1)) {
            stub_func_0x01871148(piVar6,auStack_34);
          }
        }
        else {
          ((FnPtr_t)(*(void **)(**(int **)(fld_0x1c_i32() + iVar7) + 0x1b8)))();
        }
        piVar6 = (int *)(iStack_30 + -0xc);
        if ((piVar6 != piVar3) && (iVar4 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_30 + -4),-1,__ATOMIC_SEQ_CST), iVar4 < 1))
        break;
        iVar4 = fld_0x1c_i32();
        uVar5 = uVar5 + 1;
        if ((uint)(fld_0x20_i32() - iVar4 >> 2) <= uVar5) {
          return;
        }
      }
      stub_func_0x01871148(piVar6,aiStack_2c);
      iVar4 = fld_0x1c_i32();
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)(fld_0x20_i32() - iVar4 >> 2));
  }
  return;
}

// ---- resetActorsByImportModel @ 00d67508  (_ZN14ClientActorMgr24resetActorsByImportModelEv)
void ClientActorMgr::resetActorsByImportModel() {
  int iVar1;
  int iVar2;
  uint uVar3;

  for (iVar2 = fld_0x10_i32(); iVar2 != ((uintptr_t)this + ((8) * 4)); iVar2 = stub_func_0x0185ead8(iVar2)) {
    ((FnPtr_t)(*(void **)(**(int **)(iVar2 + 0x18) + 0x1bc)))();
  }
  iVar2 = fld_0x1c_i32();
  uVar3 = 0;
  if (fld_0x20_i32() - iVar2 >> 2 != 0) {
    do {
      iVar1 = uVar3 * 4;
      uVar3 = uVar3 + 1;
      ((FnPtr_t)(*(void **)(**(int **)(iVar1 + iVar2) + 0x1bc)))();
      iVar2 = fld_0x1c_i32();
    } while (uVar3 < (uint)(fld_0x20_i32() - iVar2 >> 2));
  }
  return;
}

// ---- saveArchDataOnLeave @ 00d6755c  (_ZN14ClientActorMgr19saveArchDataOnLeaveEv)
void ClientActorMgr::saveArchDataOnLeave() {
  int iVar1;
  uint uVar2;

  iVar1 = fld_0x1c_i32();
  uVar2 = 0;
  if (fld_0x20_i32() - iVar1 >> 2 != 0) {
    do {
      stub_ClientPlayer_saveArchDataByLeave(*(uint32_t *)(uVar2 * 4 + iVar1));
      iVar1 = fld_0x1c_i32();
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(fld_0x20_i32() - iVar1 >> 2));
  }
  return;
}

// ---- reset @ 00d675a8  (_ZN14ClientActorMgr5resetEv)
void ClientActorMgr::reset() {
  uint32_t uVar1;
  uint32_t uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar8 = ((uintptr_t)this + ((8) * 4));
  for (iVar3 = fld_0x10_i32(); iVar3 != iVar8; iVar3 = stub_func_0x0185ead8(iVar3)) {
    piVar5 = *(int **)(iVar3 + 0x18);
    ((FnPtr_t)(*(void **)(*piVar5 + 0x24)))(piVar5,0);
    stub_ClientActor_release(piVar5);
    *(uint32_t *)(iVar3 + 0x18) = 0;
  }
  iVar3 = fld_0xc_i32();
  while (iVar3 != 0) {
    stub_func_0x00d67588(((uintptr_t)this + ((4) * 4)),*(uint32_t *)(iVar3 + 0xc));
    iVar6 = *(int *)(iVar3 + 8);
    ::operator delete((void *)iVar3);
    iVar3 = iVar6;
  }
  iVar3 = fld_0x1c_i32();
  fld_0xc_u32() = 0;
  fld_0x18_u32() = 0;
  fld_0x10_i32() = iVar8;
  fld_0x14_i32() = iVar8;
  uVar4 = 0;
  if (fld_0x20_i32() - iVar3 >> 2 != 0) {
    iVar8 = iRam00d6769c + 0xd6761a;
    iVar6 = iRam00d676a0 + 0xd6761e;
    do {
      uVar1 = stub_ScriptVM_game();
      iVar7 = uVar4 * 4;
      iVar3 = *(int *)(fld_0x1c_i32() + iVar7);
      uVar4 = uVar4 + 1;
      uVar2 = *(uint32_t *)(iVar3 + 0xe4);
      stub_ScriptVM_callFunction(uVar1, iVar8, iVar6, uVar2, *(uint32_t *)(iVar3 + 0xe0), uVar2);
      piVar5 = *(int **)(fld_0x1c_i32() + iVar7);
      ((FnPtr_t)(*(void **)(*piVar5 + 0x24)))(piVar5,0);
      stub_ClientActor_release(*(uint32_t *)(fld_0x1c_i32() + iVar7));
      iVar3 = fld_0x1c_i32();
    } while (uVar4 < (uint)(fld_0x20_i32() - iVar3 >> 2));
  }
  fld_0x20_i32() = iVar3;
  iVar3 = fld_0x28_i32();
  if (fld_0x2c_i32() - iVar3 >> 2 != 0) {
    uVar4 = 0;
    do {
      iVar8 = uVar4 * 4;
      piVar5 = *(int **)(iVar3 + iVar8);
      uVar4 = uVar4 + 1;
      ((FnPtr_t)(*(void **)(*piVar5 + 0x24)))(piVar5,0);
      stub_ClientActor_release(*(uint32_t *)(fld_0x28_i32() + iVar8));
      iVar3 = fld_0x28_i32();
    } while (uVar4 < (uint)(fld_0x2c_i32() - iVar3 >> 2));
  }
  fld_0x2c_i32() = iVar3;
  stub_MiniCodeManager_getInstance();
  stub_MiniCodeManager_removeAllRoles();
  return;
}

// ---- resetByToggleGameMakerMode @ 00d676a4  (_ZN14ClientActorMgr26resetByToggleGameMakerModeEv)
void ClientActorMgr::resetByToggleGameMakerMode() {
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  iVar5 = ((uintptr_t)this + ((8) * 4));
  for (iVar1 = fld_0x10_i32(); iVar1 != iVar5; iVar1 = stub_func_0x0185ead8(iVar1)) {
    piVar3 = *(int **)(iVar1 + 0x18);
    ((FnPtr_t)(*(void **)(*piVar3 + 0x24)))(piVar3,0);
    stub_ClientActor_release(piVar3);
  }
  iVar1 = fld_0xc_i32();
  while (iVar1 != 0) {
    stub_func_0x00d67588(((uintptr_t)this + ((4) * 4)),*(uint32_t *)(iVar1 + 0xc));
    iVar4 = *(int *)(iVar1 + 8);
    ::operator delete((void *)iVar1);
    iVar1 = iVar4;
  }
  iVar1 = fld_0x28_i32();
  fld_0xc_u32() = 0;
  fld_0x18_u32() = 0;
  fld_0x10_i32() = iVar5;
  fld_0x14_i32() = iVar5;
  uVar2 = 0;
  if (fld_0x2c_i32() - iVar1 >> 2 != 0) {
    do {
      iVar5 = uVar2 * 4;
      piVar3 = *(int **)(iVar1 + iVar5);
      uVar2 = uVar2 + 1;
      ((FnPtr_t)(*(void **)(*piVar3 + 0x24)))(piVar3,0);
      stub_ClientActor_release(*(uint32_t *)(fld_0x28_i32() + iVar5));
      iVar1 = fld_0x28_i32();
    } while (uVar2 < (uint)(fld_0x2c_i32() - iVar1 >> 2));
  }
  fld_0x2c_i32() = iVar1;
  return;
}

// ---- ClientActorMgr @ 00d67754  (_ZN14ClientActorMgrC1EP5World)
ClientActorMgr::ClientActorMgr(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;

  fld_0x10_u32() = ((uintptr_t)this + ((2) * 4));
  fld_0x14_u32() = ((uintptr_t)this + ((2) * 4));
  fld_0x40_u32() = ((uintptr_t)this + ((0xe) * 4));
  fld_0x44_u32() = ((uintptr_t)this + ((0xe) * 4));
  fld_0x8_u32() = 0;
  fld_0xc_u32() = 0;
  fld_0x18_u32() = 0;
  fld_0x1c_u32() = 0;
  fld_0x20_u32() = 0;
  fld_0x24_u32() = 0;
  fld_0x28_u32() = 0;
  fld_0x2c_u32() = 0;
  fld_0x30_u32() = 0;
  fld_0x38_u32() = 0;
  fld_0x3c_u32() = 0;
  fld_0x48_u32() = 0;
  fld_0x4c_u32() = 0;
  fld_0x50_u32() = 0;
  fld_0x54_u32() = 0;
  fld_0xb8_u32() = ((uintptr_t)this + ((0x2c) * 4));
  fld_0xbc_u32() = ((uintptr_t)this + ((0x2c) * 4));
  fld_0xb0_u32() = 0;
  fld_0xb4_u32() = 0;
  fld_0xc0_u32() = 0;
  fld_0xd0_u32() = 0;
  fld_0xd4_u32() = 0;
  fld_0xd8_u32() = 0;
  stub_func_0x0064240c(((uintptr_t)this + ((0x19) * 4)),0,0x24);
  uVar1 = uRam00d6787c;
  fld_0x8c_u32() = uRam00d6787c;
  fld_0x90_u32() = uVar1;
  fld_0x94_u32() = uVar1;
  fld_0x98_u32() = uVar1;
  fld_0x9c_u32() = uVar1;
  fld_0xa0_u32() = uVar1;
  fld_0xa4_u32() = uVar1;
  fld_0xa8_u32() = uVar1;
  fld_0x88_u32() = 0xffffff9c;
  setMobGen(1, 1);
  fld_0xd4_u32() = fld_0xd0_u32();
  return;
}

// ---- ~ClientActorMgr @ 00d67880  (_ZN14ClientActorMgrD1Ev)
ClientActorMgr::~ClientActorMgr() {
  int iVar1;
  int iVar2;

  reset();
  if (fld_0xd0_u32() != 0) {
    ::operator delete((void *)0);
  }
  iVar1 = fld_0xb4_u32();
  while (iVar1 != 0) {
    stub_func_0x00d67734(((uintptr_t)this + ((0x2b) * 4)),*(uint32_t *)(iVar1 + 0xc));
    iVar2 = *(int *)(iVar1 + 8);
    ::operator delete((void *)iVar1);
    iVar1 = iVar2;
  }
  if (fld_0x4c_u32() != 0) {
    ::operator delete((void *)0);
  }
  iVar1 = fld_0x3c_u32();
  while (iVar1 != 0) {
    stub_func_0x00d295d8(((uintptr_t)this + ((0xd) * 4)),*(uint32_t *)(iVar1 + 0xc));
    iVar2 = *(int *)(iVar1 + 8);
    ::operator delete((void *)iVar1);
    iVar1 = iVar2;
  }
  if (fld_0x28_u32() != 0) {
    ::operator delete((void *)0);
  }
  if (fld_0x1c_u32() != 0) {
    ::operator delete((void *)0);
  }
  iVar1 = fld_0xc_u32();
  while (iVar1 != 0) {
    stub_func_0x00d67588(((uintptr_t)this + ((1) * 4)),*(uint32_t *)(iVar1 + 0xc));
    iVar2 = *(int *)(iVar1 + 8);
    ::operator delete((void *)iVar1);
    iVar1 = iVar2;
  }
  return;
}

// ---- findMobByWID @ 00d67960  (_ZN14ClientActorMgr12findMobByWIDEx)
ClientActor *ClientActorMgr::findMobByWID(int64_t v1, uintptr_t v2, uintptr_t v3) {
  int *piVar1;
  intptr_t iVar2;
  int iVar4;
  uint32_t uVar3;
  uint32_t uVar5;
  int iVar6;
  uint64_t uVar7;
  uint uStack_18;
  int iStack_14;

  uStack_18 = v2;
  iStack_14 = v3;
  piVar1 = (int *)stub_MiniCodeManager_getInstance();
  iVar6 = iRam00d679dc + 0xd67978;
  iVar2 = ((FnPtr_t)(*(void **)(*piVar1 + 8)))();
  if (((iVar2 == 0) || (iStack_14 + -1 + (uint)(1 < uStack_18) != 0)) || (0x61 < uStack_18 - 2)) {
    iVar2 = stub_func_0x00d67914(((uintptr_t)this + ((4) * 4)),&uStack_18);
    if (iVar2 == ((uintptr_t)this + ((8) * 4))) {
      return 0;
    }
    iVar2 = *(int *)(iVar2 + 0x18);
    if (iVar2 == 0) {
      return 0;
    }
    iVar4 = iRam00d679e0;
  }
  else {
    uVar7 = stub_MiniCodeManager_getInstance();
    iVar2 = stub_MiniCodeManager_findActorByWID((int)uVar7, (int)((uint64_t)uVar7 >> 0x20), uStack_18, iStack_14);
    if (iVar2 == 0) {
      return 0;
    }
    iVar4 = iRam00d679e8;
  }
  uVar3 = *(uint32_t *)(iVar6 + iVar4);
  uVar5 = *(uint32_t *)(iVar6 + iRam00d679e4);
  return (ClientActor *)(uintptr_t)__dynamic_cast(iVar2,uVar3,uVar5,0,uVar3,uVar5);
}

// ---- findActorByWID @ 00d679ec  (_ZN14ClientActorMgr14findActorByWIDEx)
ClientActor *ClientActorMgr::findActorByWID(int64_t v1, uintptr_t v2, uintptr_t v3) {
  int *piVar1;
  intptr_t iVar2;
  intptr_t iVar3;
  intptr_t iVar4;
  uint64_t uVar5;
  uint uStack_20;
  int iStack_1c;

  uStack_20 = v2;
  iStack_1c = v3;
  piVar1 = (int *)stub_MiniCodeManager_getInstance();
  iVar2 = ((FnPtr_t)(*(void **)(*piVar1 + 8)))();
  if (iVar2 == 0) {
    if (iStack_1c < 1) goto LAB_00d67a26;
  }
  else if (iStack_1c < 1) {
    if ((iStack_1c != 0) || (uStack_20 < 100)) {
      uVar5 = stub_MiniCodeManager_getInstance();
      iVar2 = stub_MiniCodeManager_findActorByWID((int)uVar5, (int)((uint64_t)uVar5 >> 0x20), uStack_20, iStack_1c);
      return (ClientActor *)iVar2;
    }
LAB_00d67a26:
    iVar2 = (intptr_t)findPlayerByUin((int)(intptr_t)(this));
    return (ClientActor *)iVar2;
  }
  iVar2 = stub_func_0x00d67914(((uintptr_t)this + ((4) * 4)),&uStack_20);
  if (iVar2 == ((uintptr_t)this + ((8) * 4))) {
    piVar1 = __ptr<int *>(fld_0x28_u32());
    iVar2 = fld_0x2c_i32() - (intptr_t)piVar1 >> 2;
    if (iVar2 == 0) {
LAB_00d67a60:
      iVar3 = 0;
    }
    else {
      iVar3 = *piVar1;
      if ((*(uint *)(iVar3 + 0xe0) != uStack_20) || (*(int *)(iVar3 + 0xe4) != iStack_1c)) {
        piVar1 = piVar1 + 1;
        iVar4 = 0;
        do {
          iVar4 = iVar4 + 1;
          if (iVar4 == iVar2) goto LAB_00d67a60;
          iVar3 = *piVar1;
          piVar1 = piVar1 + 1;
        } while ((*(uint *)(iVar3 + 0xe0) != uStack_20) || (*(int *)(iVar3 + 0xe4) != iStack_1c));
      }
    }
  }
  else {
    iVar3 = *(int *)(iVar2 + 0x18);
  }
  return (ClientActor *)iVar3;
}

// ---- spawnPlayerAddRef @ 00d67b30  (_ZN14ClientActorMgr17spawnPlayerAddRefEP12ClientPlayer)
void ClientActorMgr::spawnPlayerAddRef(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;
  int iVar2;
  int *piStack_c;

  if (__b_p1 != 0) {
    piStack_c = (int *)(__b_p1);
    ((ClientPlayer *)__b_p1)->enterWorld((uintptr_t)(fld_0x0_u32()));
    piVar1 = (int *)fld_0x20_u32();
    if (piVar1 == (int *)fld_0x24_u32()) {
      stub_func_0x00d67a8c(((uintptr_t)this + ((7) * 4)),&piStack_c);
    }
    else {
      iVar2 = 0;
      if (piVar1 != (int *)0x0) {
        *piVar1 = (intptr_t)piStack_c;
        iVar2 = fld_0x20_u32();
      }
      fld_0x20_u32() = iVar2 + 4;
    }
    if ((piStack_c[0x2c] == 0) ||
       (iVar2 = stub_LivingAttrib_hasStatusEffect(piStack_c[0x2c], 0x3f8), iVar2 == 0)) {
      ((FnPtr_t)(*(void **)(*piStack_c + 0x2dc)))(piStack_c);
      ((FnPtr_t)(*(void **)(*piStack_c + 0x2d8)))();
    }
    stub_ClientActor_addRef(piStack_c);
  }
  return;
}

// ---- selectNearAllPlayers @ 00d67ba4  (_ZN14ClientActorMgr20selectNearAllPlayersERSt6vectorIP12ClientPlayerSaIS2_EERK6WCoordiPFbP11ClientActorPvESB_)
void ClientActorMgr::selectNearAllPlayers(uintptr_t p1, uintptr_t p2, int n3, uintptr_t v4, uintptr_t p5) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_v4 = (uintptr_t)v4;
  uintptr_t __b_p5 = (uintptr_t)p5;
  uint32_t uVar1;
  uint32_t uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint64_t uVar6;
  uint64_t uVar7;
  uint64_t uVar8;
  int aiStack_2c [2];

  if (__b_v4 == 0) {
    __b_v4 = (uintptr_t) (FnPtr_t)(iRam00d67ce8 + 0xd67ce6);
  }
  iVar3 = fld_0x1c_i32();
  uVar5 = 0;
  if (fld_0x20_i32() - iVar3 >> 2 != 0) {
    do {
      while( true ) {
        aiStack_2c[0] = *(int *)(uVar5 * 4 + iVar3);
        iVar3 = *(int *)(aiStack_2c[0] + 0xa8);
        uVar6 = __db((double)(int32_t)__w32(*(int *)(iVar3 + 0x3c) - __fldd((uintptr_t)__b_p2, 0)));
        uVar1 = (uint32_t)((uint64_t)uVar6 >> 0x20);
        uVar7 = __db((double)(int32_t)__w32(*(int *)(iVar3 + 0x40) - __fldd((uintptr_t)__b_p2, (1) * 4)));
        uVar8 = __db((double)(int32_t)__w32(*(int *)(iVar3 + 0x44) - __fldd((uintptr_t)__b_p2, (2) * 4)));
        uVar6 = __db(__asd((uint64_t)CONCAT44((int)uVar6, uVar1)) * __asd((uint64_t)CONCAT44((int)uVar6, uVar1)));
        uVar7 = __db(__asd((int)uVar7) * __asd((int)((uint64_t)uVar7 >> 0x20)));
        uVar6 = __db(__asd((uint64_t)CONCAT44((int)uVar6, (int)((uint64_t)uVar6 >> 0x20))) + __asd((uint64_t)CONCAT44((int)uVar7, (int)((uint64_t)uVar7 >> 0x20))));
        uVar7 = __db(__asd((int)uVar8) * __asd((int)((uint64_t)uVar8 >> 0x20)));
        __db(__asd((uint64_t)CONCAT44((int)uVar6, (int)((uint64_t)uVar6 >> 0x20))) + __asd((uint64_t)CONCAT44((int)uVar7, (int)((uint64_t)uVar7 >> 0x20))));
        uVar6 = stub_func_0x00642538();
        uVar1 = __fb((float)(int32_t)__w32(n3));
        uVar2 = __fb((float)__asd((uint64_t)CONCAT44((int)uVar6, (int)((uint64_t)uVar6 >> 0x20))));
        iVar3 = (__asf(uVar1) > __asf(uVar2));
        if ((iVar3 != 0) && (iVar3 = ((FnPtr_t)__fldd((uintptr_t)__b_v4, 0))(aiStack_2c[0],__b_p5), iVar3 != 0)) break;
LAB_00d67bdc:
        iVar3 = fld_0x1c_i32();
        uVar5 = uVar5 + 1;
        if ((uint)(fld_0x20_i32() - iVar3 >> 2) <= uVar5) {
          return;
        }
      }
      piVar4 = *(int **)(__b_p1 + 4);
      if (piVar4 == *(int **)(__b_p1 + 8)) {
        stub_func_0x00d67a8c(__b_p1,aiStack_2c);
        goto LAB_00d67bdc;
      }
      iVar3 = 0;
      if (piVar4 != (int *)0x0) {
        *piVar4 = aiStack_2c[0];
        iVar3 = *(int *)(__b_p1 + 4);
      }
      *(int *)(__b_p1 + 4) = iVar3 + 4;
      iVar3 = fld_0x1c_i32();
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)(fld_0x20_i32() - iVar3 >> 2));
  }
  return;
}

// ---- selectRandomPlayer @ 00d67cec  (_ZN14ClientActorMgr18selectRandomPlayerEv)
ClientPlayer *ClientActorMgr::selectRandomPlayer() {
  uint32_t *puVar1;
  int iVar2;
  ClientPlayer *pVar3;
  uint uVar4;
  int iVar5;
  int *piStack_28;
  uint32_t *puStack_24;
  uint32_t *puStack_20;
  uint32_t *puStack_1c;

  puStack_24 = (uint32_t *)0x0;
  puStack_20 = (uint32_t *)0x0;
  puStack_1c = (uint32_t *)0x0;
  iVar5 = fld_0x20_i32() - fld_0x1c_i32();
  if (uRam00d67dd4 < (uint)(iVar5 >> 2)) {
    stub_func_0x0187020c(iRam00d67dd8 + 0xd67dd0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    __builtin_trap();
  }
  if (iVar5 >> 2 != 0) {
    puVar1 = (uint32_t *)(uintptr_t)::operator new(iVar5);
    if (puStack_24 != (uint32_t *)0x0) {
      ::operator delete((void *)0);
    }
    iVar2 = fld_0x1c_i32();
    puStack_1c = (uint32_t *)((intptr_t)puVar1 + iVar5);
    puStack_24 = puVar1;
    puStack_20 = puVar1;
    if (fld_0x20_i32() - iVar2 >> 2 != 0) {
      uVar4 = 0;
      do {
        while( true ) {
          piStack_28 = *(int **)(uVar4 * 4 + iVar2);
          iVar5 = ((FnPtr_t)(*(void **)(*piStack_28 + 0xb4)))();
          if (iVar5 == 0) break;
LAB_00d67d64:
          iVar2 = fld_0x1c_i32();
          uVar4 = uVar4 + 1;
          if ((uint)(fld_0x20_i32() - iVar2 >> 2) <= uVar4) goto LAB_00d67da0;
        }
        if (puStack_20 != puStack_1c) {
          if (puStack_20 != (uint32_t *)0x0) {
            *puStack_20 = (intptr_t)(piStack_28);
          }
          puStack_20 = puStack_20 + 1;
          goto LAB_00d67d64;
        }
        stub_func_0x00d67a8c(&puStack_24,&piStack_28);
        iVar2 = fld_0x1c_i32();
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)(fld_0x20_i32() - iVar2 >> 2));
LAB_00d67da0:
      if (puStack_24 != puStack_20) {
        iVar5 = GenRandomInt((intptr_t)puStack_20 - (intptr_t)puStack_24 >> 2);
        pVar3 = __ptr<ClientPlayer *>(puStack_24[iVar5]);
        goto LAB_00d67d16;
      }
    }
  }
  pVar3 = 0;
LAB_00d67d16:
  if (puStack_24 != (uint32_t *)0x0) {
    ::operator delete((void *)puStack_24);
  }
  return pVar3;
}

// ---- getNpcPositionById @ 00d67ddc  (_ZN14ClientActorMgr18getNpcPositionByIdEi)
uint32_t * ClientActorMgr::getNpcPositionById(uintptr_t n1, uintptr_t v2) {
  uint32_t __sret[16];
  intptr_t iVar1;
  uint32_t uVar2;
  uint64_t uVar3;
  uint32_t auStack_14 [2];

  auStack_14[0] = v2;
  uVar3 = stub_func_0x00d29fb4(((uintptr_t)this + ((0x34) * 4)),auStack_14);
  iVar1 = (int)uVar3;
  if ((iVar1 == ((uintptr_t)this + ((0x38) * 4))) ||
     (iVar1 = (intptr_t)findActorByWID((int)((uint64_t)uVar3 >> 0x20), *(uint32_t *)(iVar1 + 0x18), *(uint32_t *)(iVar1 + 0x1c)), iVar1 == 0)) {
    *__sret = 0;
    __sret[1] = 0;
    __sret[2] = 0;
  }
  else {
    iVar1 = *(int *)(iVar1 + 0xa8);
    *__sret = *(uint32_t *)(iVar1 + 0x3c);
    uVar2 = *(uint32_t *)(iVar1 + 0x44);
    __sret[1] = *(uint32_t *)(iVar1 + 0x40);
    __sret[2] = uVar2;
  }
  return __sret;
}

// ---- showDialogPlotNpc @ 00d67e28  (_ZN14ClientActorMgr17showDialogPlotNpcEib)
void ClientActorMgr::showDialogPlotNpc(int n1, bool b2) {
  intptr_t iVar1;
  uint32_t uVar2;
  uint64_t uVar3;
  uint32_t auStack_14 [2];

  auStack_14[0] = n1;
  uVar3 = stub_func_0x00d29fb4(((uintptr_t)this + ((0x34) * 4)),auStack_14);
  iVar1 = (int)uVar3;
  if (iVar1 != ((uintptr_t)this + ((0x38) * 4))) {
    iVar1 = (intptr_t)findActorByWID((int)((uint64_t)uVar3 >> 0x20), *(uint32_t *)(iVar1 + 0x18), *(uint32_t *)(iVar1 + 0x1c));
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = __dynamic_cast(iVar1,*(uint32_t *)(iRam00d67e70 + 0xd67e5a),
                             *(uint32_t *)(iRam00d67e74 + 0xd67e5c),0);
    }
    ((ActorNpc*)(uintptr_t)(uVar2))->showDialog((bool)(b2));
  }
  return;
}

// ---- spawnActor @ 00d680d8  (_ZN14ClientActorMgr10spawnActorEP11ClientActor)
void ClientActorMgr::spawnActor(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t *puVar1;
  uint32_t *puVar2;
  int iVar3;
  uint32_t *puVar4;
  uint32_t *puVar5;
  uint32_t *puVar6;
  bool bVar7;
  int64_t lVar8;
  uint64_t uVar9;
  uint8_t auStack_38 [4];
  uint *puStack_34;
  uint64_t uStack_30;

  iVar3 = ((FnPtr_t)(*(void **)(*(int *)fld_0x0_u32() + 8)))();
  if (iVar3 == 0) {
    uVar9 = stub_ClientActor_genNextObjId();
    *(uint64_t *)(__b_p1 + 0x38) = uVar9;
  }
  else {
    uVar9 = *(uint64_t *)(__b_p1 + 0x38);
  }
  puVar6 = (uint32_t *)(((uintptr_t)this + ((2) * 4)));
  while( true ) {
    uStack_30 = uVar9;
    puVar4 = (uint32_t *)stub_func_0x00d67914(((uintptr_t)this + ((1) * 4)),&uStack_30);
    if (puVar4 == puVar6) break;
    lVar8 = stub_ClientActor_genNextObjId();
    stub_ClientActor_resetObjId((int)(lVar8 + 10), (int)((uint64_t)(lVar8 + 10) >> 0x20));
    uVar9 = stub_ClientActor_genNextObjId();
    *(uint64_t *)(__b_p1 + 0x38) = uVar9;
  }
  ((ClientActor *)__b_p1)->enterWorld((uintptr_t)(fld_0x0_u32()));
  puVar4 = puVar6;
  puVar2 = (uint32_t *)fld_0xc_u32();
  if ((uint32_t *)fld_0xc_u32() != 0) {
    do {
      while ((puVar5 = puVar2, ((uint32_t)((uint64_t)uStack_30 >> 32)) <= (intptr_t)puVar5[5] &&
             ((puVar5[5] != ((uint32_t)((uint64_t)uStack_30 >> 32)) || ((uint)uStack_30 <= (intptr_t)puVar5[4]))))) {
        puVar4 = puVar5;
        puVar2 = (uint32_t *)puVar5[2];
        if ((uint32_t *)puVar5[2] == (uint32_t *)0x0) goto LAB_00d68174;
      }
      puVar1 = puVar5 + 3;
      puVar5 = puVar4;
      puVar2 = (uint32_t *)*puVar1;
    } while ((uint32_t *)*puVar1 != (uint32_t *)0x0);
LAB_00d68174:
    bVar7 = puVar5 != puVar6;
    puVar6 = puVar5;
    if (((bVar7) && ((intptr_t)puVar5[5] <= ((uint32_t)((uint64_t)uStack_30 >> 32)))) &&
       ((puVar5[5] != ((uint32_t)((uint64_t)uStack_30 >> 32)) || ((intptr_t)puVar5[4] <= (uint)uStack_30)))) goto LAB_00d68194;
  }
  puStack_34 = (uint *)&uStack_30;
  puVar5 = (uint32_t *)
           stub_func_0x00d67f94(((uintptr_t)this + ((1) * 4)),puVar6,iRam00d681c0 + 0xd6818e,&puStack_34,auStack_38);
LAB_00d68194:
  puVar5[6] = __b_p1;
  return;
}

// ---- spawnItem @ 00d681c4  (_ZN14ClientActorMgr9spawnItemERK6WCoordRK12BackPackGridi)
int ClientActorMgr::spawnItem(uintptr_t p1, uintptr_t p2, int n3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  if (*(char *)(**(int **)(iRam00d68264 + 0xd681d0) + 0x2d0) == '\0') {
    iVar1 = 0;
  }
  else {
    iVar1 = (uintptr_t)::operator new(0x218);
    stub_ClientItem_ClientItem(iVar1, __b_p2);
    iVar4 = iRam00d68268;
    piVar5 = *(int **)(iVar1 + 0xa8);
    ((FnPtr_t)(*(void **)(*piVar5 + 0x14)))(piVar5,__b_p1,0,0);
    uVar2 = GenRandomFloat();
    iVar3 = __fb(__asf(uVar2) * __asf(uRam00d6826c));
    piVar5[3] = iVar3;
    uVar2 = GenRandomFloat();
    uVar2 = __fb(__asf(uVar2) * __asf(iRam00d68268));
    iVar3 = __fb(__asf(uVar2) - __asf(uRam00d68270));
    piVar5[0x1f] = iVar3;
    piVar5[0x20] = iVar4;
    uVar2 = GenRandomFloat();
    uVar2 = __fb(__asf(uVar2) * __asf(iVar4));
    iVar4 = __fb(__asf(uVar2) - __asf(uRam00d68270));
    piVar5[0x21] = iVar4;
    *(uint32_t *)(iVar1 + 0x208) = n3;
    spawnActor(iVar1);
  }
  return iVar1;
}

// ---- spawnItem @ 00d68274  (_ZN14ClientActorMgr9spawnItemERK6WCoordiii)
uint32_t ClientActorMgr::spawnItem(uintptr_t p1, int n2, int n3, int n4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint8_t auStack_60 [4];
  uint32_t uStack_5c;
  uint32_t uStack_58;
  uint32_t uStack_54;
  uint32_t uStack_50;
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;
  int iStack_28;
  int iStack_24;

  iVar3 = *(int *)(iRam00d68340 + 0xd68284);
  iStack_28 = iVar3 + 0xc;
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_5c = 0;
  iStack_24 = iStack_28;
  stub_BackPackGrid_setItem_2(&uStack_5c, n2, n3, 0xffffffff, 0, 1, 0, iRam00d68344 + 0xd682b8, iRam00d68344 + 0xd682b8);
  uVar1 = spawnItem_2(this,__b_p1,&uStack_5c,n4);
  iVar4 = iStack_24 + -0xc;
  if ((iVar4 != iVar3) && (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_24 + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
    stub_func_0x01871148(iVar4,auStack_60);
  }
  iVar4 = iStack_28 + -0xc;
  if ((iVar4 != iVar3) && (iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_28 + -4),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
    stub_func_0x01871148(iVar4,auStack_60);
  }
  return uVar1;
}

// ---- throwItemMotion @ 00d68348  (_ZN14ClientActorMgr15throwItemMotionEiiiiiiiiii)
void ClientActorMgr::throwItemMotion(int n1, int n2, int n3, int n4, int n5, int n6, int n7, int n8, int n9, int n10) {
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  int iVar5;
  uint32_t uStack_24;
  uint32_t uStack_20;
  uint32_t uStack_1c;

  uStack_24 = n1;
  uStack_20 = n2;
  uStack_1c = n3;
  iVar1 = spawnItem((uintptr_t)(&uStack_24), n4, n10, 0);
  if (iVar1 != 0) {
    uVar2 = GenGaussian();
    uVar3 = __fb((float)(int32_t)__w32(n5));
    uVar3 = __fb(__asf(uVar3) * __asf(uRam00d6841c));
    uVar2 = __fb(__asf(uVar2) * __asf(0x3f400000));
    uVar2 = __fb(__asf(uVar2) * __asf(uRam00d68420));
    uVar2 = __fb(__asf(uVar3) + __asf(uVar2));
    uVar3 = GenGaussian();
    uVar3 = __fb(__asf(uVar3) * __asf(0x3f400000));
    uVar3 = __fb(__asf(uVar3) * __asf(uRam00d68420));
    uVar4 = __fb((float)(int32_t)__w32(n7));
    uVar4 = __fb(__asf(uVar4) * __asf(uRam00d6841c));
    uVar3 = __fb(__asf(uVar3) + __asf(uVar4));
    uVar4 = GenGaussian();
    iVar5 = *(int *)(iVar1 + 0xa8);
    *(uint32_t *)(iVar5 + 0x7c) = uVar2;
    uVar2 = __fb((float)(int32_t)__w32(n6));
    uVar2 = __fb(__asf(uVar2) * __asf(uRam00d6841c));
    uVar2 = __fb(__asf(uVar2) + __asf(uRam00d68424));
    uVar4 = __fb(__asf(uVar4) * __asf(0x3f400000));
    uVar4 = __fb(__asf(uVar4) * __asf(uRam00d68420));
    uVar2 = __fb(__asf(uVar2) + __asf(uVar4));
    *(uint32_t *)(iVar5 + 0x80) = uVar2;
    *(uint32_t *)(iVar5 + 0x84) = uVar3;
    *(int *)(iVar1 + 0x118) = n9;
    *(uint *)(iVar1 + 0x11c) = n9 >> 0x1f | n8;
  }
  return;
}

// ---- spawnSpecialLetterItem @ 00d68428  (_ZN14ClientActorMgr22spawnSpecialLetterItemERK6WCoordiiiSs)
uint32_t ClientActorMgr::spawnSpecialLetterItem(uintptr_t p1, int n2, int n3, int n4, uint64_t o5) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_o5 = (uintptr_t)o5;
  int *piVar1;
  int iVar2;
  uint8_t *puVar3;
  uint32_t *puVar4;
  uint32_t uVar5;
  int iVar6;
  int iVar7;
  uint32_t uVar8;
  uint32_t uVar9;
  bool bVar10;
  uint8_t auStack_1c8 [4];
  uint8_t auStack_1c4 [4];
  uint8_t auStack_1c0 [4];
  uint8_t auStack_1bc [4];
  uint8_t auStack_1b8 [4];
  uint8_t auStack_1b4 [4];
  int iStack_1b0;
  int iStack_1ac;
  int iStack_1a8;
  int iStack_1a4;
  int iStack_1a0;
  int iStack_19c;
  int iStack_198;
  int iStack_194;
  int iStack_190;
  int iStack_18c;
  int iStack_188;
  int iStack_184;
  int iStack_180;
  int iStack_17c;
  int iStack_178;
  int iStack_174;
  int iStack_170;
  int iStack_16c;
  int iStack_168;
  int aiStack_164 [3];
  int *piStack_158;
  uint32_t auStack_150 [2];
  int *piStack_148;
  uint32_t auStack_140 [2];
  int *piStack_138;
  uint32_t auStack_130 [2];
  int *piStack_128;
  uint32_t auStack_120 [2];
  int *piStack_118;
  uint32_t auStack_110 [2];
  int *piStack_108;
  uint32_t auStack_100 [2];
  uint64_t uStack_f8;
  uint32_t auStack_f0 [2];
  int *piStack_e8;
  uint32_t auStack_e0 [2];
  int *piStack_d8;
  uint32_t auStack_d0 [2];
  int *piStack_c8;
  uint32_t auStack_c0 [2];
  uint64_t uStack_b8;
  uint32_t auStack_b0 [2];
  uint64_t uStack_a8;
  uint8_t auStack_9c [4];
  uint8_t auStack_98 [24];
  uint8_t auStack_80 [28];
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

  iVar7 = *(int *)(iRam00d68718 + 0xd6843e);
  iStack_30 = iVar7 + 0xc;
  uStack_60 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_64 = 0;
  iStack_2c = iStack_30;
  stub_BackPackGrid_setItem_2(&uStack_64, n2, n3, 0xffffffff, 0, 1, 0, iRam00d6871c + 0xd68472, iRam00d6871c + 0xd68472);
  stub_func_0x018722e4(&iStack_1b0,iRam00d68720 + 0xd68486,auStack_80);
  stub_func_0x018722e4(&iStack_1ac,iRam00d68724 + 0xd68496,auStack_80);
  stub_func_0x018722e4(&iStack_1a8,iRam00d68728 + 0xd684a6,auStack_80);
  stub_Object_Object(auStack_9c);
  iVar2 = stub_Object_parse(auStack_9c, __b_o5);
  if (iVar2 == 0) {
    uVar8 = 1;
    uVar9 = 0;
  }
  else {
    stub_func_0x018722e4(&iStack_1a4,iRam00d6872c + 0xd684d0,auStack_b0);
    puVar3 = (uint8_t *)stub_func_0x00676918(auStack_9c,&iStack_1a4);
    if (auStack_98 == puVar3) {
      bVar10 = false;
    }
    else {
      bVar10 = **(int **)(puVar3 + 0x14) == 1;
    }
    if (iStack_1a4 + -0xc != iVar7) {
      stub_func_0x00d68cca();
    }
    if (bVar10) {
      stub_func_0x018722e4(&iStack_1a0,iRam00d68730 + 0xd68516,auStack_b0);
      uVar9 = stub_func_0x00676ddc(auStack_9c,&iStack_1a0);
      stub_func_0x01871e84(&iStack_1b0,uVar9);
      if (iStack_1a0 + -0xc != iVar7) {
        stub_func_0x00d68d36();
      }
    }
    stub_func_0x018722e4(&iStack_19c,iRam00d68734 + 0xd68548,auStack_b0);
    puVar3 = (uint8_t *)stub_func_0x00676918(auStack_9c,&iStack_19c);
    if (auStack_98 == puVar3) {
      bVar10 = false;
    }
    else {
      bVar10 = **(int **)(puVar3 + 0x14) == 1;
    }
    if ((iStack_19c + -0xc != iVar7) &&
       (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_19c + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
      stub_func_0x01871148(iStack_19c + -0xc,auStack_80);
    }
    if (bVar10) {
      stub_func_0x018722e4(&iStack_198,iRam00d68738 + 0xd68588,auStack_b0);
      uVar9 = stub_func_0x00676ddc(auStack_9c,&iStack_198);
      stub_func_0x01871e84(&iStack_1ac,uVar9);
      if ((iStack_198 + -0xc != iVar7) &&
         (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_198 + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
        stub_func_0x01871148(iStack_198 + -0xc,auStack_80);
      }
    }
    stub_func_0x018722e4(&iStack_194,iRam00d6873c + 0xd685b8,auStack_b0);
    puVar3 = (uint8_t *)stub_func_0x00676918(auStack_9c,&iStack_194);
    if (auStack_98 == puVar3) {
      bVar10 = false;
    }
    else {
      bVar10 = **(int **)(puVar3 + 0x14) == 1;
    }
    if ((iStack_194 + -0xc != iVar7) &&
       (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_194 + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
      stub_func_0x01871148(iStack_194 + -0xc,auStack_80);
    }
    if (bVar10) {
      stub_func_0x018722e4(&iStack_190,iRam00d68740 + 0xd685f8,auStack_b0);
      uVar9 = stub_func_0x00676ddc(auStack_9c,&iStack_190);
      stub_func_0x01871e84(&iStack_1a8,uVar9);
      if ((iStack_190 + -0xc != iVar7) &&
         (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_190 + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
        stub_func_0x01871148(iStack_190 + -0xc,auStack_80);
      }
    }
    stub_func_0x018722e4(&iStack_18c,iRam00d68744 + 0xd68628,auStack_b0);
    puVar3 = (uint8_t *)stub_func_0x00676918(auStack_9c,&iStack_18c);
    if (auStack_98 == puVar3) {
      bVar10 = false;
    }
    else {
      bVar10 = **(int **)(puVar3 + 0x14) == 0;
    }
    if ((iStack_18c + -0xc != iVar7) &&
       (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_18c + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
      stub_func_0x01871148(iStack_18c + -0xc,auStack_80);
    }
    if (bVar10) {
      stub_func_0x018722e4(&iStack_188,iRam00d68748 + 0xd68668,auStack_b0);
      puVar4 = (uint32_t *)stub_func_0x00676a20(auStack_9c,&iStack_188);
      uVar9 = ((int32_t)__asd((uint64_t)CONCAT44(*puVar4, puVar4[1])));
      if ((iStack_188 + -0xc != iVar7) &&
         (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_188 + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
        stub_func_0x01871148(iStack_188 + -0xc,auStack_80);
      }
    }
    else {
      uVar9 = 0;
    }
    stub_func_0x018722e4(&iStack_184,iRam00d6874c + 0xd6869a,auStack_b0);
    puVar3 = (uint8_t *)stub_func_0x00676918(auStack_9c,&iStack_184);
    if (auStack_98 == puVar3) {
      bVar10 = false;
    }
    else {
      bVar10 = **(int **)(puVar3 + 0x14) == 0;
    }
    if ((iStack_184 + -0xc != iVar7) &&
       (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_184 + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
      stub_func_0x01871148(iStack_184 + -0xc,auStack_80);
    }
    uVar8 = 1;
    if (bVar10) {
      stub_func_0x018722e4(&iStack_180,iRam00d68750 + 0xd686dc,auStack_b0);
      puVar4 = (uint32_t *)stub_func_0x00676a20(auStack_9c,&iStack_180);
      uVar8 = ((int32_t)__asd((uint64_t)CONCAT44(*puVar4, puVar4[1])));
      if ((iStack_180 + -0xc != iVar7) &&
         (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_180 + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
        stub_func_0x01871148(iStack_180 + -0xc,auStack_80);
      }
    }
  }
  stub_Object_Object(auStack_80);
  aiStack_164[1] = 6;
  stub_func_0x018722e4(&iStack_178,iRam00d68afc + 0xd68770,auStack_1c8);
  piVar1 = aiStack_164 + 1;
  stub_Value_reset(piVar1);
  aiStack_164[1] = 1;
  piStack_158 = (int *)(uintptr_t)::operator new(4);
  *piStack_158 = iVar7 + 0xc;
  stub_func_0x01871e84(piStack_158,&iStack_178);
  if ((iStack_178 + -0xc != iVar7) &&
     (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_178 + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
    stub_func_0x01871148(iStack_178 + -0xc,auStack_b0);
  }
  stub_jsonxx_Object_operator_lshift(auStack_80,piVar1);
  stub_Value_reset(piVar1);
  uVar5 = stub_ClientPlayer_getUin(**(uint32_t **)(iRam00d68b00 + 0xd687ba));
  auStack_100[0] = 6;
  stub_Value_reset(auStack_100);
  auStack_100[0] = 0;
  uStack_f8 = __db((double)(int32_t)__w32(uVar5));
  stub_jsonxx_Object_operator_lshift(auStack_80,auStack_100);
  stub_Value_reset(auStack_100);
  auStack_150[0] = 6;
  stub_func_0x018722e4(&iStack_174,iRam00d68b04 + 0xd687f8,auStack_1c4);
  stub_Value_reset(auStack_150);
  auStack_150[0] = 1;
  piStack_148 = (int *)(uintptr_t)::operator new(4);
  *piStack_148 = iVar7 + 0xc;
  stub_func_0x01871e84(piStack_148,&iStack_174);
  if (iStack_174 + -0xc != iVar7) {
    iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_174 + -4),-1,__ATOMIC_SEQ_CST);
    if (iVar2 < 1) {
      stub_func_0x01871148(iStack_174 + -0xc,auStack_b0);
    }
  }
  stub_jsonxx_Object_operator_lshift(auStack_80,auStack_150);
  stub_Value_reset(auStack_150);
  auStack_f0[0] = 6;
  stub_Value_reset(auStack_f0);
  auStack_f0[0] = 1;
  piStack_e8 = (int *)(uintptr_t)::operator new(4);
  *piStack_e8 = iVar7 + 0xc;
  stub_func_0x01871e84(piStack_e8,&iStack_1a8);
  stub_jsonxx_Object_operator_lshift(auStack_80,auStack_f0);
  stub_Value_reset(auStack_f0);
  auStack_140[0] = 6;
  stub_func_0x018722e4(&iStack_170,iRam00d68b08 + 0xd6887c,auStack_1c0);
  stub_Value_reset(auStack_140);
  auStack_140[0] = 1;
  piStack_138 = (int *)(uintptr_t)::operator new(4);
  *piStack_138 = iVar7 + 0xc;
  stub_func_0x01871e84(piStack_138,&iStack_170);
  if (iStack_170 + -0xc != iVar7) {
    iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_170 + -4),-1,__ATOMIC_SEQ_CST);
    if (iVar2 < 1) {
      stub_func_0x01871148(iStack_170 + -0xc,auStack_b0);
    }
  }
  stub_jsonxx_Object_operator_lshift(auStack_80,auStack_140);
  stub_Value_reset(auStack_140);
  auStack_e0[0] = 6;
  stub_Value_reset(auStack_e0);
  auStack_e0[0] = 1;
  piStack_d8 = (int *)(uintptr_t)::operator new(4);
  *piStack_d8 = iVar7 + 0xc;
  stub_func_0x01871e84(piStack_d8,&iStack_1b0);
  stub_jsonxx_Object_operator_lshift(auStack_80,auStack_e0);
  stub_Value_reset(auStack_e0);
  auStack_130[0] = 6;
  stub_func_0x018722e4(&iStack_16c,iRam00d68b0c + 0xd68900,auStack_1bc);
  stub_Value_reset(auStack_130);
  auStack_130[0] = 1;
  piStack_128 = (int *)(uintptr_t)::operator new(4);
  *piStack_128 = iVar7 + 0xc;
  stub_func_0x01871e84(piStack_128,&iStack_16c);
  if (iStack_16c + -0xc != iVar7) {
    iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_16c + -4),-1,__ATOMIC_SEQ_CST);
    if (iVar2 < 1) {
      stub_func_0x01871148(iStack_16c + -0xc,auStack_b0);
    }
  }
  stub_jsonxx_Object_operator_lshift(auStack_80,auStack_130);
  stub_Value_reset(auStack_130);
  auStack_d0[0] = 6;
  stub_Value_reset(auStack_d0);
  auStack_d0[0] = 1;
  piStack_c8 = (int *)(uintptr_t)::operator new(4);
  *piStack_c8 = iVar7 + 0xc;
  stub_func_0x01871e84(piStack_c8,&iStack_1ac);
  stub_jsonxx_Object_operator_lshift(auStack_80,auStack_d0);
  stub_Value_reset(auStack_d0);
  auStack_120[0] = 6;
  stub_func_0x018722e4(&iStack_168,iRam00d68b10 + 0xd68984,auStack_1b8);
  stub_Value_reset(auStack_120);
  auStack_120[0] = 1;
  piStack_118 = (int *)(uintptr_t)::operator new(4);
  *piStack_118 = iVar7 + 0xc;
  stub_func_0x01871e84(piStack_118,&iStack_168);
  if (iStack_168 + -0xc != iVar7) {
    iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_168 + -4),-1,__ATOMIC_SEQ_CST);
    if (iVar2 < 1) {
      stub_func_0x01871148(iStack_168 + -0xc,auStack_b0);
    }
  }
  stub_jsonxx_Object_operator_lshift(auStack_80,auStack_120);
  stub_Value_reset(auStack_120);
  auStack_c0[0] = 6;
  stub_Value_reset(auStack_c0);
  auStack_c0[0] = 0;
  uStack_b8 = __db((double)(int32_t)__w32(uVar9));
  stub_jsonxx_Object_operator_lshift(auStack_80,auStack_c0);
  stub_Value_reset(auStack_c0);
  auStack_110[0] = 6;
  stub_func_0x018722e4(aiStack_164,iRam00d68b14 + 0xd689fe,auStack_1b4);
  stub_Value_reset(auStack_110);
  auStack_110[0] = 1;
  piStack_108 = (int *)(uintptr_t)::operator new(4);
  *piStack_108 = iVar7 + 0xc;
  stub_func_0x01871e84(piStack_108,aiStack_164);
  if (aiStack_164[0] + -0xc != iVar7) {
    iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(aiStack_164[0] + -4),-1,__ATOMIC_SEQ_CST);
    if (iVar2 < 1) {
      stub_func_0x01871148(aiStack_164[0] + -0xc,auStack_b0);
    }
  }
  stub_jsonxx_Object_operator_lshift(auStack_80,auStack_110);
  stub_Value_reset(auStack_110);
  auStack_b0[0] = 6;
  stub_Value_reset(auStack_b0);
  auStack_b0[0] = 0;
  uStack_a8 = __db((double)(int32_t)__w32(uVar8));
  stub_jsonxx_Object_operator_lshift(auStack_80,auStack_b0);
  stub_Value_reset(auStack_b0);
  stub_Object_json(&iStack_17c, auStack_80);
  stub_func_0x01870a48(&iStack_30,&iStack_17c);
  if (iStack_17c + -0xc != iVar7) {
    iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_17c + -4),-1,__ATOMIC_SEQ_CST);
    if (iVar2 < 1) {
      stub_func_0x01871148(iStack_17c + -0xc,auStack_b0);
    }
  }
  uVar9 = spawnItem_2(this,__b_p1,&uStack_64,n4);
  stub_Object_Object(auStack_80);
  stub_Object_Object(auStack_9c);
  if (iStack_1a8 + -0xc != iVar7) {
    iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_1a8 + -4),-1,__ATOMIC_SEQ_CST);
    if (iVar2 < 1) {
      stub_func_0x01871148(iStack_1a8 + -0xc,auStack_b0);
    }
  }
  if (iStack_1ac + -0xc != iVar7) {
    iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_1ac + -4),-1,__ATOMIC_SEQ_CST);
    if (iVar2 < 1) {
      stub_func_0x01871148(iStack_1ac + -0xc,auStack_b0);
    }
  }
  if (iStack_1b0 + -0xc != iVar7) {
    iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_1b0 + -4),-1,__ATOMIC_SEQ_CST);
    if (iVar2 < 1) {
      stub_func_0x01871148(iStack_1b0 + -0xc,auStack_b0);
    }
  }
  iVar2 = iStack_2c + -0xc;
  if (iVar2 != iVar7) {
    iVar6 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_2c + -4),-1,__ATOMIC_SEQ_CST);
    if (iVar6 < 1) {
      stub_func_0x01871148(iVar2,auStack_b0);
    }
  }
  iVar2 = iStack_30 + -0xc;
  if (iVar2 != iVar7) {
    iVar7 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_30 + -4),-1,__ATOMIC_SEQ_CST);
    if (iVar7 < 1) {
      stub_func_0x01871148(iVar2,auStack_b0);
    }
  }
  return uVar9;
}

// ---- addActorByChunk @ 00d68eac  (_ZN14ClientActorMgr15addActorByChunkEP11ClientActor)
uint32_t ClientActorMgr::addActorByChunk(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t *puVar1;
  uint32_t *puVar2;
  uint32_t *puVar3;
  uint32_t *puVar4;
  bool bVar5;
  uint8_t auStack_30 [4];
  uint *puStack_2c;
  uint uStack_28;
  int iStack_24;

  if (__b_p1 == 0) {
    return 0;
  }
  uStack_28 = __fldd((uintptr_t)__b_p1, (0x38) * 4);
  iStack_24 = __fldd((uintptr_t)__b_p1, (0x39) * 4);
  puVar1 = (uint32_t *)stub_func_0x00d67914(((uintptr_t)this + ((1) * 4)),&uStack_28);
  puVar3 = (uint32_t *)(((uintptr_t)this + ((2) * 4)));
  if (puVar3 != puVar1) {
    return 0;
  }
  stub_ClientActor_addRef(__b_p1);
  uStack_28 = __fldd((uintptr_t)__b_p1, (0x38) * 4);
  iStack_24 = __fldd((uintptr_t)__b_p1, (0x39) * 4);
  puVar1 = puVar3;
  puVar4 = (uint32_t *)fld_0xc_u32();
  if ((uint32_t *)fld_0xc_u32() != 0) {
    do {
      puVar2 = puVar4;
      if (((intptr_t)puVar2[5] < iStack_24) ||
         ((puVar2[5] == iStack_24 && ((intptr_t)puVar2[4] < uStack_28)))) {
        puVar4 = (uint32_t *)puVar2[3];
        puVar2 = puVar1;
      }
      else {
        puVar4 = (uint32_t *)puVar2[2];
      }
      puVar1 = puVar2;
    } while (puVar4 != (uint32_t *)0x0);
    bVar5 = puVar3 != puVar2;
    puVar3 = puVar2;
    if (((bVar5) && ((intptr_t)puVar2[5] <= iStack_24)) &&
       ((puVar2[5] != iStack_24 || ((intptr_t)puVar2[4] <= uStack_28)))) goto LAB_00d68f40;
  }
  puStack_2c = &uStack_28;
  puVar2 = (uint32_t *)
           stub_func_0x00d67f94(((uintptr_t)this + ((1) * 4)),puVar3,iRam00d68f68 + 0xd68f3a,&puStack_2c,auStack_30);
LAB_00d68f40:
  puVar2[6] = __b_p1;
  ((ClientActor *)__b_p1)->enterWorld((uintptr_t)(fld_0x0_u32()));
  ((FnPtr_t)(*(void **)(__fldd((uintptr_t)__b_p1, 0) + 0x2c)))(__b_p1,0);
  return 1;
}

// ---- despawnActor @ 00d68fe0  (_ZN14ClientActorMgr12despawnActorEP11ClientActor)
void ClientActorMgr::despawnActor(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;
  int *piVar3;
  int *piVar4;
  int iStack_20;
  int iStack_1c;
  uint32_t uStack_18;
  uint32_t uStack_14;

  ((ClientActor *)__b_p1)->leaveWorld((bool)(0));
  iStack_20 = __fldd((uintptr_t)__b_p1, (0x38) * 4);
  iStack_1c = __fldd((uintptr_t)__b_p1, (0x39) * 4);
  if (iStack_1c < 1) {
    iVar1 = __dynamic_cast(__b_p1,*(uint32_t *)(iRam00d69094 + 0xd69008),
                           *(uint32_t *)(iRam00d69098 + 0xd6900a),0);
    for (piVar4 = __ptr<int *>(fld_0x1c_u32()); piVar4 != __ptr<int *>(fld_0x20_u32());
        piVar4 = piVar4 + 1) {
      if (iVar1 == *piVar4) {
        uVar2 = stub_ScriptVM_game();
        stub_ScriptVM_callFunction(uVar2, iRam00d6909c + 0xd69042, iRam00d690a0 + 0xd69044, *(uint32_t *)(iVar1 + 0xe4), *(uint32_t *)(iVar1 + 0xe0), *(uint32_t *)(iVar1 + 0xe4));
        stub_ClientActor_release(iVar1);
        piVar3 = __ptr<int *>(fld_0x20_u32());
        if ((piVar4 + 1 == piVar3) || ((intptr_t)piVar3 - (intptr_t)(piVar4 + 1) >> 2 == 0)) {
          __pfldw<int *>(fld_0x20_u32()) = piVar3 + -1;
          return;
        }
        stub_func_0x006424e4(piVar4);
        fld_0x20_i32() = fld_0x20_i32() + -4;
        return;
      }
    }
  }
  else {
    stub_func_0x00d67e78(&uStack_18,((uintptr_t)this + ((4) * 4)),&iStack_20);
    stub_func_0x00d68f6c(((uintptr_t)this + ((4) * 4)),uStack_18,uStack_14);
    stub_ClientActor_release(__b_p1);
  }
  return;
}

// ---- clearActorsWithId @ 00d690a4  (_ZN14ClientActorMgr17clearActorsWithIdEib)
void ClientActorMgr::clearActorsWithId(int n1, bool b2) {
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iStack_2c;
  uint32_t *puStack_28;
  uint32_t *puStack_24;

  puStack_28 = (uint32_t *)0x0;
  puStack_24 = (uint32_t *)0x0;
  iVar2 = fld_0x10_i32();
  iVar4 = ((uintptr_t)this + ((8) * 4));
  iStack_2c = 0;
  if (iVar2 != iVar4) {
    do {
      while (iVar1 = ((FnPtr_t)(*(void **)(**(int **)(iVar2 + 0x18) + 0x240)))(), iVar1 != n1) {
LAB_00d690d4:
        iVar2 = stub_func_0x0185ead8(iVar2);
        if (iVar2 == iVar4) goto LAB_00d6911c;
      }
      if (b2 != 0) {
        stub_ClientActor_kill(*(uint32_t *)(iVar2 + 0x18));
        goto LAB_00d690d4;
      }
      if (puStack_28 == puStack_24) {
        stub_func_0x006a7628(&iStack_2c,iVar2 + 0x18);
        goto LAB_00d690d4;
      }
      if (puStack_28 != (uint32_t *)0x0) {
        *puStack_28 = *(uint32_t *)(iVar2 + 0x18);
      }
      puStack_28 = puStack_28 + 1;
      iVar2 = stub_func_0x0185ead8(iVar2);
    } while (iVar2 != iVar4);
LAB_00d6911c:
    if ((intptr_t)puStack_28 - iStack_2c >> 2 != 0) {
      uVar3 = 0;
      do {
        despawnActor(*(uint32_t *)(uVar3 * 4 + iStack_2c));
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)((intptr_t)puStack_28 - iStack_2c >> 2));
    }
    if (iStack_2c != 0) {
      ::operator delete((void *)0);
    }
  }
  return;
}

// ---- removeActorByChunk @ 00d69178  (_ZN14ClientActorMgr18removeActorByChunkEP11ClientActor)
void ClientActorMgr::removeActorByChunk(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iStack_20;
  int iStack_1c;
  uint32_t uStack_18;
  uint32_t uStack_14;

  iStack_20 = __fldd((uintptr_t)__b_p1, (0x38) * 4);
  iStack_1c = __fldd((uintptr_t)__b_p1, (0x39) * 4);
  stub_func_0x00d67e78(&uStack_18,((uintptr_t)this + ((4) * 4)),&iStack_20);
  stub_func_0x00d68f6c(((uintptr_t)this + ((4) * 4)),uStack_18,uStack_14);
  ((ClientActor *)__b_p1)->leaveWorld((bool)(1));
  stub_ClientActor_release(__b_p1);
  return;
}

// ---- spawnMob @ 00d692a8  (_ZN14ClientActorMgr8spawnMobERK6WCoordibbfi)
int ClientActorMgr::spawnMob(uintptr_t p1, int n2, bool b3, bool b4, float f5, int n6) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __v_f5 = __fb(f5);
  int iVar1;
  uint uVar2;
  int iVar3;
  uint32_t uVar4;
  uint32_t *puVar5;
  uint32_t *puVar6;
  uint32_t *puVar7;
  int iVar8;
  uint32_t *puVar9;
  uint uVar10;
  int *piVar11;
  bool bVar12;
  FnPtr_t pcVar13;
  int iVar14;
  bool bVar15;
  bool bVar16;
  int iStack_54;
  uint8_t auStack_50 [4];
  int iStack_4c;
  int iStack_48;
  uint32_t uStack_44;
  uint8_t auStack_40 [12];
  int *piStack_34;
  int iStack_30;
  int iStack_2c;

  iVar8 = iRam00d695c0 + 0xd692ca;
  puVar9 = *(uint32_t **)(iVar8 + iRam00d695c4);
  iStack_54 = n2;
  iVar1 = stub_ClientManager_isEducationLiteGame(*puVar9);
  if (iVar1 != 0) {
    iVar1 = stub_ClientMob_createFromDef(iStack_54, n6);
    if (iVar1 == 0) {
      return 0;
    }
    iVar8 = (__asf(__v_f5) < __asf(0));
    if (iVar8 == 0) {
      ((FnPtr_t)(*(void **)(**(int **)(iVar1 + 0xa8) + 0x14)))(*(int **)(iVar1 + 0xa8),__b_p1,__v_f5,0);
    }
    else {
      piVar11 = *(int **)(iVar1 + 0xa8);
      pcVar13 = *(FnPtr_t *)(*piVar11 + 0x14);
      GenRandomInt(0x168);
      uVar4 = __fb((float)(int32_t)__w32(0));
      (*pcVar13)(piVar11,__b_p1,uVar4,0);
    }
    spawnActor(iVar1);
    return iVar1;
  }
  uVar4 = ((ClientManager*)(uintptr_t)(*puVar9))->getGameVar((uintptr_t)(iRam00d695c8 + 0xd69328));
  stub_Array_Array_2(auStack_40);
  stub_func_0x018722e4(&iStack_4c,uVar4,&iStack_48);
  stub_Array_parse(auStack_40, &iStack_4c);
  if ((iStack_4c + -0xc != *(int *)(iVar8 + iRam00d695cc)) &&
     (iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_4c + -4),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
    stub_func_0x01871148(iStack_4c + -0xc,&piStack_34);
  }
  uVar10 = 0;
  bVar16 = false;
  bVar15 = false;
  bVar12 = false;
  while (uVar2 = stub_Array_size(auStack_40), uVar10 < uVar2) {
    puVar9 = (uint32_t *)stub_func_0x00688794(auStack_40,uVar10);
    iVar1 = ((int32_t)__asd((uint64_t)CONCAT44(*puVar9, puVar9[1])));
    if (iVar1 == 4) {
      bVar12 = true;
      uVar10 = uVar10 + 1;
    }
    else if (iVar1 == 5) {
      bVar15 = true;
      uVar10 = uVar10 + 1;
    }
    else if (iVar1 == 6) {
      uVar10 = uVar10 + 1;
      bVar16 = true;
    }
    else {
      uVar10 = uVar10 + 1;
    }
  }
  if ((iStack_54 + iRam00d695d0 == 0) <= bVar12) {
    if ((iStack_54 + iRam00d695d4 == 0) <= bVar15) {
      if ((iStack_54 + iRam00d695d8 == 0) <= bVar16) {
        iVar1 = stub_DefManager_getMonsterDef(**(uint32_t **)(iVar8 + iRam00d695dc), iStack_54, 0);
        if (b3 == 0) {
          if (b4 == '\0') {
LAB_00d693fc:
            iVar8 = stub_ClientMob_createFromDef(iStack_54, n6);
            if (iVar8 != 0) {
              iVar3 = (__asf(__v_f5) < __asf(0));
              if (iVar3 == 0) {
                ((FnPtr_t)(*(void **)(**(int **)(iVar8 + 0xa8) + 0x14)))
                          (*(int **)(iVar8 + 0xa8),__b_p1,__v_f5,0);
              }
              else {
                piVar11 = *(int **)(iVar8 + 0xa8);
                pcVar13 = *(FnPtr_t *)(*piVar11 + 0x14);
                GenRandomInt(0x168);
                uVar4 = __fb((float)(int32_t)__w32(0));
                (*pcVar13)(piVar11,__b_p1,uVar4,0);
              }
              spawnActor(iVar8);
              if ((iVar1 == 0) || (*(int *)(iVar1 + 100) != 7)) goto LAB_00d69466;
              puVar9 = (uint32_t *)(((uintptr_t)this + ((0xe) * 4)));
              if ((uint32_t *)fld_0x3c_u32() == 0) {
LAB_00d69586:
                piStack_34 = &iStack_54;
                puVar5 = (uint32_t *)
                         stub_func_0x00d691b8(((uintptr_t)this + ((0xd) * 4)),puVar9,iRam00d695e4 + 0xd69598,&piStack_34,
                                         auStack_50);
              }
              else {
                puVar6 = (uint32_t *)fld_0x3c_u32();
                puVar5 = puVar9;
                do {
                  if ((intptr_t)puVar6[4] < iStack_54) {
                    puVar7 = (uint32_t *)puVar6[3];
                  }
                  else {
                    puVar7 = (uint32_t *)puVar6[2];
                    puVar5 = puVar6;
                  }
                  puVar6 = puVar7;
                } while (puVar7 != (uint32_t *)0x0);
                if (puVar5 == puVar9) goto LAB_00d69586;
                if (iStack_54 < (intptr_t)puVar5[4]) {
                  puVar9 = puVar5;
                  goto LAB_00d69586;
                }
              }
              uVar4 = *(uint32_t *)(iVar8 + 0xe4);
              puVar5[6] = *(uint32_t *)(iVar8 + 0xe0);
              puVar5[7] = uVar4;
              goto LAB_00d69466;
            }
          }
          else if (iVar1 != 0) {
LAB_00d693ec:
            iVar8 = CanMonbSpawnHere(iVar1,fld_0x0_u32(),__b_p1);
            if (iVar8 != 0) goto LAB_00d693fc;
          }
        }
        else {
          iVar14 = __fldd((uintptr_t)__b_p1, 0);
          iVar3 = __idiv(iVar14, 100);
          piVar11 = (int *)(iVar3 + (iVar14 + iVar3 * -100 >> 0x1f));
          iVar14 = __fldd((uintptr_t)__b_p1, (1) * 4);
          iVar3 = __idiv(iVar14, 100);
          iVar3 = iVar3 + (iVar14 + iVar3 * -100 >> 0x1f);
          iVar14 = __fldd((uintptr_t)__b_p1, (2) * 4);
          iStack_2c = __idiv(iVar14, 100);
          iStack_2c = iStack_2c + (iVar14 + iStack_2c * -100 >> 0x1f);
          piStack_34 = piVar11;
          iStack_30 = iVar3;
          if (iVar1 != 0) {
            iStack_48 = *(int *)(iVar8 + iRam00d695e0) + 8;
            uStack_44 = fld_0x0_u32();
            iVar8 = stub_func_0x00d658f4(&iStack_48,*(uint32_t *)(iVar1 + 100));
            if (iVar8 != 0) {
              if (b4 != '\0') goto LAB_00d693ec;
              goto LAB_00d693fc;
            }
          }
        }
      }
    }
  }
  iVar8 = 0;
LAB_00d69466:
  stub_Array_Array(auStack_40);
  return iVar8;
}

// ---- performWorldGenSpawnOne @ 00d695e8  (_ZN14ClientActorMgr23performWorldGenSpawnOneEP9EcosystemiiiiR12ChunkRandGen8MOB_TYPE)
uint32_t ClientActorMgr::performWorldGenSpawnOne(uintptr_t p1, int n2, int n3, int n4, int n5, uintptr_t p6, uintptr_t v7) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p6 = (uintptr_t)p6;
  uintptr_t __b_v7 = (uintptr_t)v7;
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint32_t uVar5;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  int extraout_r1_08;
  int extraout_r1_09;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uStack_68;
  uint uStack_5c;
  int iStack_48;
  uint uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iVar2 = stub_Ecosystem_getSpawnMobs(__b_p1, __b_v7, 0xffffffff);
  if (iVar2 < 0) {
    uVar5 = 1;
  }
  else {
    iVar3 = stub_DefManager_getMonsterDef(**(uint32_t **)(iRam00d69944 + 0xd6961a), iVar2, 0);
    iVar6 = *(int *)(iVar3 + 0x15c);
    stub_ChunkRandGen__dorand48(__b_p6);
    stub_ChunkRandGen__dorand48(__b_p6);
    __uidivmod(*(uint32_t *)(__b_p6 + 2), n4);
    stub_ChunkRandGen__dorand48(__b_p6);
    __uidivmod(*(uint32_t *)(__b_p6 + 2), n5);
    if (0 < iVar6) {
      iStack_48 = 0;
      uVar7 = extraout_r1 + n2;
      iVar8 = extraout_r1_00 + n3;
      do {
        uStack_5c = 0;
        do {
          if (iVar2 == iRam00d69948) {
            uStack_68 = ((World *)(uintptr_t)(fld_0x0_u32()))->getMiddleSolidOrLiquidBlock((int)(uVar7), (int)(iVar8));
            bVar1 = true;
LAB_00d69866:
            if (*(int *)(iVar3 + 100) == 3) {
LAB_00d698cc:
              iVar4 = ((World *)(uintptr_t)(fld_0x0_u32()))->getWaterSurfaceBlock((int)(uVar7), (int)(iVar8));
              if (((int)uStack_68 < iVar4) && (iVar4 != -1)) {
                stub_ChunkRandGen__dorand48(__b_p6);
                __uidivmod(*(uint32_t *)(__b_p6 + 2), iVar4 - uStack_68);
                uStack_68 = uStack_68 + extraout_r1_09;
              }
              iStack_3c = uStack_68;
              uStack_40 = uVar7;
              iStack_38 = iVar8;
              if (iVar2 != iRam00d69950) goto LAB_00d6987a;
LAB_00d6983e:
              uStack_68 = iStack_3c;
              uStack_40 = uVar7;
              iStack_38 = iVar8;
              iVar4 = stub_func_0x00d65ab0(&uStack_40);
              if (iVar4 != 0) goto LAB_00d6987a;
            }
            else {
              iStack_3c = uStack_68;
              uStack_40 = uVar7;
              iStack_38 = iVar8;
LAB_00d6987a:
              iStack_34 = uVar7 * 100 + 0x32;
              iStack_30 = uStack_68 * 100;
              iStack_2c = iVar8 * 100 + 0x32;
              iVar4 = spawnMob((uintptr_t)(&iStack_34), iVar2, 1, 0, uRam00d69954, 0);
              if (iVar4 != 0) {
                uStack_68 = 1;
                if (bVar1) {
                  stub_ClientActor_setReverse(iVar4, 1);
                }
                goto LAB_00d6971c;
              }
            }
LAB_00d69848:
            uStack_68 = 0;
          }
          else {
            if (iVar2 == iRam00d6994c) {
              uStack_68 = GenRandomInt_2(*(uint32_t *)(iVar3 + 0x154),
                                         *(uint32_t *)(iVar3 + 0x158));
              bVar1 = false;
              goto LAB_00d69866;
            }
            uStack_68 = ((World *)(uintptr_t)(fld_0x0_u32()))->getTopSolidOrLiquidBlock((int)(uVar7), (int)(iVar8));
            if (*(int *)(iVar3 + 100) == 3) {
              bVar1 = false;
              goto LAB_00d698cc;
            }
            iStack_3c = uStack_68;
            if (iVar2 == iRam00d69950) {
              bVar1 = false;
              goto LAB_00d6983e;
            }
            iStack_34 = uVar7 * 100 + 0x32;
            iStack_30 = uStack_68 * 100;
            iStack_2c = iVar8 * 100 + 0x32;
            uStack_40 = uVar7;
            iStack_38 = iVar8;
            iVar4 = spawnMob((uintptr_t)(&iStack_34), iVar2, 1, 0, uRam00d69954, 0);
            uStack_68 = 1;
            if (iVar4 == 0) goto LAB_00d69848;
          }
LAB_00d6971c:
          stub_ChunkRandGen__dorand48(__b_p6);
          __uidivmod(*(uint32_t *)(__b_p6 + 2), 5);
          stub_ChunkRandGen__dorand48(__b_p6);
          __uidivmod(*(uint32_t *)(__b_p6 + 2), 5);
          uVar7 = uVar7 + (extraout_r1_01 - extraout_r1_02);
          stub_ChunkRandGen__dorand48(__b_p6);
          __uidivmod(*(uint32_t *)(__b_p6 + 2), 5);
          stub_ChunkRandGen__dorand48(__b_p6);
          __uidivmod(*(uint32_t *)(__b_p6 + 2), 5);
          iVar8 = iVar8 + (extraout_r1_03 - extraout_r1_04);
          while (((((int)uVar7 < n2 || (iVar8 < n3)) ||
                  (((((int)uVar7 >> 0x1f) - (n4 + n2 >> 0x1f)) +
                    (uint)((uint)(n4 + n2) <= uVar7) & 0xff) != 0)) ||
                 (n5 + n3 <= iVar8))) {
            stub_ChunkRandGen__dorand48(__b_p6);
            __uidivmod(*(uint32_t *)(__b_p6 + 2), 5);
            stub_ChunkRandGen__dorand48(__b_p6);
            __uidivmod(*(uint32_t *)(__b_p6 + 2), 5);
            uVar7 = (extraout_r1_05 + extraout_r1 + n2) - extraout_r1_06;
            stub_ChunkRandGen__dorand48(__b_p6);
            __uidivmod(*(uint32_t *)(__b_p6 + 2), 5);
            stub_ChunkRandGen__dorand48(__b_p6);
            __uidivmod(*(uint32_t *)(__b_p6 + 2), 5);
            iVar8 = (extraout_r1_07 + extraout_r1_00 + n3) - extraout_r1_08;
          }
          uStack_5c = uStack_5c + 1;
        } while (uStack_68 < ((uint)(uStack_5c < 4) - ((int)uStack_5c >> 0x1f) & 0xff));
        iStack_48 = iStack_48 + 1;
      } while (iStack_48 != iVar6);
    }
    uVar5 = 0;
  }
  return uVar5;
}

// ---- performWorldGenSpawning @ 00d69958  (_ZN14ClientActorMgr23performWorldGenSpawningEP9EcosystemiiiiR12ChunkRandGen)
void ClientActorMgr::performWorldGenSpawning(uintptr_t p1, int n2, int n3, int n4, int n5, uintptr_t p6) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p6 = (uintptr_t)p6;
  int iVar1;
  int iVar2;
  uint32_t uVar3;

  iVar1 = isMobGen((uintptr_t)(this),1);
  iVar2 = isMobGen((uintptr_t)(this),2);
  if (iVar1 != 0) {
    do {
      uVar3 = stub_ChunkRandGen_getFloat(__b_p6);
      iVar1 = (__asf(uVar3) < __asf(uRam00d69a74));
      if (iVar1 == 0) break;
      iVar1 = performWorldGenSpawnOne(__b_p1, n2, n3, n4, n5, __b_p6, 1);
    } while (iVar1 == 0);
    do {
      uVar3 = stub_ChunkRandGen_getFloat(__b_p6);
      iVar1 = (__asf(uVar3) < __asf(uRam00d69a78));
      if (iVar1 == 0) break;
      iVar1 = performWorldGenSpawnOne(__b_p1, n2, n3, n4, n5, __b_p6, 8);
    } while (iVar1 == 0);
    do {
      uVar3 = stub_ChunkRandGen_getFloat(__b_p6);
      iVar1 = (__asf(uVar3) < __asf(uRam00d69a7c));
      if (iVar1 == 0) break;
      iVar1 = performWorldGenSpawnOne(__b_p1, n2, n3, n4, n5, __b_p6, 3);
    } while (iVar1 == 0);
  }
  if (iVar2 != 0) {
    uVar3 = stub_ChunkRandGen_getFloat(__b_p6);
    iVar1 = (__asf(uVar3) < __asf(uRam00d69a80));
    if (iVar1 != 0) {
      performWorldGenSpawnOne(__b_p1, n2, n3, n4, n5, __b_p6, 2);
    }
  }
  return;
}

// ---- trySpawnLoveAmbassador @ 00d69a84  (_ZN14ClientActorMgr22trySpawnLoveAmbassadorEv)
void ClientActorMgr::trySpawnLoveAmbassador() {
  uint32_t uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint extraout_r1;
  int iVar7;
  uint32_t *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint32_t *puVar13;
  int iVar14;
  uint32_t uVar15;
  int *piVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iStack_f4;
  int iStack_f0;
  uint32_t uStack_c0;
  uint uStack_bc;
  int iStack_b8;
  uint32_t uStack_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  uint32_t uStack_70;
  int iStack_6c;
  uint8_t auStack_68 [68];

  uStack_c0 = uRam00d69c50;
  uStack_bc = 0;
  iStack_b8 = 0;
  uStack_b4 = 0;
  stub_func_0x00642448(auStack_68,iRam00d69c4c + 0xd69a9e);
  uVar1 = stub_ScriptVM_game();
  stub_ScriptVM_callFunction(uVar1, auStack_68, iRam00d69c54 + 0xd69ac6, 0, &uStack_c0, &uStack_bc, &iStack_b8, &uStack_b4)
  ;
  piVar16 = *(int **)(iRam00d69c58 + 0xd69ae2);
  uVar18 = (uStack_bc - 6) * 1000;
  iVar17 = *piVar16;
  uStack_bc = uVar18;
  __idivmod(*(uint32_t *)(iVar17 + 0x138), uRam00d69c5c);
  iVar7 = (int)extraout_r1 >> 0x1f;
  uVar12 = uVar18 + iStack_b8 * 1000;
  if ((((iVar7 - ((int)uVar12 >> 0x1f)) + (uint)(uVar12 <= extraout_r1) & 0xff) == 0) &&
     (((((int)uVar18 >> 0x1f) - iVar7) + (uint)(extraout_r1 <= uVar18) & 0xff) == 0)) {
    if (0 < *(int *)(iVar17 + 0x178)) {
      return;
    }
  }
  else if (0 < *(int *)(iVar17 + 0x178)) {
    *(uint32_t *)(iVar17 + 0x178) = 0;
  }
  iVar17 = ((FnPtr_t)(*(void **)(*(int *)fld_0x0_u32() + 0xac)))();
  if (((((iVar17 == 0) && (iVar17 = ((FnPtr_t)(*(void **)(*(int *)fld_0x0_u32() + 0x6c)))(), iVar17 == 0)) &&
       (**(int **)(iRam00d69c60 + 0xd69b64) != 0)) &&
      ((*(short *)(**(int **)(iRam00d69c60 + 0xd69b64) + 0x94) == 0 &&
       (uVar12 = iStack_b8 * 1000 + uStack_bc,
       (((iVar7 - ((int)uVar12 >> 0x1f)) + (uint)(uVar12 <= extraout_r1) |
        (((int)uStack_bc >> 0x1f) - iVar7) + (uint)(extraout_r1 <= uStack_bc)) & 0xff) == 0)))) &&
     ((int)uStack_bc <= (int)extraout_r1)) {
    piVar2 = (int *)stub_ClientActor_getPosition();
    iVar20 = *piVar2;
    iVar7 = __idiv(iVar20, 100);
    iVar21 = piVar2[1];
    iVar17 = __idiv(iVar21, 100);
    iVar19 = piVar2[2];
    iVar3 = __idiv(iVar19, 100);
    puVar13 = *(uint32_t **)(iRam00d69c64 + 0xd69c10);
    iVar4 = stub_DefManager_getMonsterDef(*puVar13, uStack_c0, 0);
    puVar8 = (uint32_t *)fld_0xb8_u32();
    if ((uintptr_t)puVar8 != ((uintptr_t)this + ((0x2c) * 4))) {
      do {
        if (*(char *)(puVar8 + 6) != '\0') {
          iVar5 = stub_World_getChunk_2(fld_0x0_u32(), puVar8[4], puVar8[5]);
          iStack_b0 = 0;
          iStack_ac = 0;
          iStack_a8 = 0;
          iStack_b0 = GenRandomInt(0x10);
          iStack_a8 = GenRandomInt(0x10);
          iVar6 = stub_Chunk_getTopFilledSegment(iVar5);
          iStack_ac = GenRandomInt(iVar6 + 0xf);
          iStack_b0 = *(int *)(iVar5 + 0x110) + iStack_b0;
          iStack_ac = iStack_ac + *(int *)(iVar5 + 0x114);
          iVar9 = iStack_b0 - (iVar7 + (iVar20 + iVar7 * -100 >> 0x1f));
          iVar6 = iStack_ac - (iVar17 + (iVar21 + iVar17 * -100 >> 0x1f));
          iStack_a8 = *(int *)(iVar5 + 0x118) + iStack_a8;
          iVar5 = iStack_a8 - (iVar3 + (iVar19 + iVar3 * -100 >> 0x1f));
          if (((iVar9 * iVar9 + iVar6 * iVar6 + iVar5 * iVar5) - 9U < 0x49) &&
             (iVar5 = ((FnPtr_t)(*(void **)(*(int *)fld_0x0_u32() + 0x3c)))((int *)fld_0x0_u32(),&iStack_b0), iVar5 == 0
             )) {
            iVar6 = *(int *)(iRam00d69fb8 + 0xd69d1c);
            iStack_88 = iStack_ac + *(int *)(iVar6 + 0x34);
            iStack_84 = iStack_a8 + *(int *)(iVar6 + 0x38);
            iStack_8c = iStack_b0 + *(int *)(iVar6 + 0x30);
            iVar5 = ((FnPtr_t)(*(void **)(*(int *)fld_0x0_u32() + 0x78)))();
            if (iVar5 != 0) {
              iStack_7c = iStack_ac + *(int *)(iVar6 + 0x40);
              iStack_78 = iStack_a8 + *(int *)(iVar6 + 0x44);
              iStack_80 = iStack_b0 + *(int *)(iVar6 + 0x3c);
              iVar5 = ((FnPtr_t)(*(void **)(*(int *)fld_0x0_u32() + 0x3c)))();
              if (iVar5 == 0) {
                iVar10 = iStack_ac * 100;
                iVar14 = iStack_a8 * 100 + 0x32;
                iVar11 = iStack_b0 * 100 + 0x32;
                uVar15 = *(uint32_t *)(iVar4 + iRam00d69fbc);
                iStack_a4 = iVar11;
                iStack_a0 = iVar10;
                iStack_9c = iVar14;
                uVar1 = __fb((float)(int32_t)__w32(*(uint32_t *)(iVar4 + 300)));
                __fb(__asf(uVar15) * __asf(uVar1));
                iVar9 = ((int32_t)__asf(0));
                uVar1 = __fb((float)(int32_t)__w32(*(uint32_t *)(iVar4 + 0x128)));
                __fb(__asf(uVar1) * __asf(uVar15));
                uStack_70 = ((int32_t)__asf(0));
                iStack_80 = iVar11 - iVar9 / 2;
                iStack_78 = iVar14 - iVar9 / 2;
                iStack_7c = iVar10;
                iStack_74 = iVar9;
                iStack_6c = iVar9;
                iVar9 = ((World *)(uintptr_t)(fld_0x0_u32()))->checkNoActorCollision((uintptr_t)(&iStack_80), (uintptr_t)(0));
                if (iVar9 != 0) {
                  iVar7 = *piVar16;
                  *(uint32_t *)(iVar7 + 0x178) = *(uint32_t *)(iVar7 + 0x134);
                  spawnMob((uintptr_t)(&iStack_a4), uStack_c0, 0, 0, uRam00d69fc0, 0);
                  uVar1 = uStack_b4;
                  piVar16 = (int *)fld_0x0_u32();
                  iStack_98 = iVar5;
                  iStack_94 = iVar5;
                  iStack_90 = iVar5;
                  iVar7 = stub_DefManager_getBlockDef(*puVar13, uStack_b4, 1);
                  iStack_f0 = -1;
                  do {
                    iStack_f4 = -1;
                    do {
                      iStack_98 = iStack_b0 + iStack_f0;
                      iStack_90 = iStack_a8 + iStack_f4;
                      iStack_94 = iStack_ac;
                      if ((iStack_a8 != iStack_90) || (iStack_b0 != iStack_98)) {
                        if (0 < *(int *)(iVar7 + 0x50)) {
                          iVar17 = 0;
                          do {
                            iStack_8c = iStack_98;
                            iStack_88 = iVar17 + iStack_94;
                            iStack_84 = iStack_90;
                            piVar2 = (int *)((FnPtr_t)(*(void **)(*piVar16 + 0x30)))(piVar16,&iStack_8c);
                            iVar3 = ((FnPtr_t)(*(void **)(*piVar2 + 0x50)))();
                            if (iVar3 == 0) {
                              if (iVar17 < *(int *)(iVar7 + 0x50)) goto LAB_00d69ef4;
                              break;
                            }
                            iVar17 = iVar17 + 1;
                          } while (iVar17 < *(int *)(iVar7 + 0x50));
                        }
                        iStack_88 = iStack_94 + *(int *)(iVar6 + 0x34);
                        iStack_84 = iStack_90 + *(int *)(iVar6 + 0x38);
                        iStack_8c = iStack_98 + *(int *)(iVar6 + 0x30);
                        iVar17 = ((FnPtr_t)(*(void **)(*piVar16 + 0x78)))(piVar16,&iStack_8c);
                        if (iVar17 != 0) {
                          if (*(int *)(iVar7 + 0x50) == 1) {
                            ((FnPtr_t)(*(void **)(*piVar16 + 0x44)))(piVar16,&iStack_98,uVar1,4,2,0);
                          }
                          else {
                            ((FnPtr_t)(*(void **)(*piVar16 + 0x44)))(piVar16,&iStack_98,uVar1,4,2,0);
                            iStack_88 = iStack_94 + *(int *)(iVar6 + 0x40);
                            iStack_84 = iStack_90 + *(int *)(iVar6 + 0x44);
                            iStack_8c = iStack_98 + *(int *)(iVar6 + 0x3c);
                            ((FnPtr_t)(*(void **)(*piVar16 + 0x44)))(piVar16,&iStack_8c,uVar1,0xc,2,0);
                          }
                        }
                      }
LAB_00d69ef4:
                      iStack_f4 = iStack_f4 + 1;
                    } while (iStack_f4 != 2);
                    iStack_f0 = iStack_f0 + 1;
                    if (iStack_f0 == 2) {
                      return;
                    }
                  } while( true );
                }
              }
            }
          }
        }
        puVar8 = (uint32_t *)stub_func_0x0185ead8(puVar8);
      } while ((uintptr_t)puVar8 != ((uintptr_t)this + ((0x2c) * 4)));
    }
  }
  return;
}

// ---- trySpawnTrader @ 00d69fc4  (_ZN14ClientActorMgr14trySpawnTraderEiib)
void ClientActorMgr::trySpawnTrader(int n1, int n2, bool b3) {
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint32_t uVar6;
  int *piVar7;
  uint uVar8;
  int extraout_r1;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  uint32_t *puVar13;
  uint32_t uVar14;
  int iVar15;
  uint32_t *puVar16;
  int iVar17;
  int iVar18;
  int iVar19;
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

  iVar19 = iRam00d6a0fc + 0xd69fe4;
  iVar2 = ((FnPtr_t)(*(void **)(*(int *)fld_0x0_u32() + 0xac)))();
  if (iVar2 != 0) {
    return;
  }
  iVar2 = ((FnPtr_t)(*(void **)(*(int *)fld_0x0_u32() + 0x6c)))();
  if (iVar2 != 0) {
    return;
  }
  piVar9 = *(int **)(iVar19 + iRam00d6a100);
  iVar2 = *piVar9;
  if (iVar2 == 0) {
    return;
  }
  if (*(short *)(iVar2 + 0x94) != 0) {
    return;
  }
  piVar10 = *(int **)(iVar19 + iRam00d6a104);
  iVar2 = *piVar10;
  if (iVar2 == 0) {
    return;
  }
  iVar11 = *(int *)(iVar2 + 0x174);
  if (b3 == 0) {
    if (*(int *)(iVar2 + 0x134) <= iVar11 + iRam00d6a578) {
      return;
    }
    iVar2 = ((FnPtr_t)(*(void **)(*(int *)fld_0x0_u32() + 0xac)))();
    if (iVar2 != 0) {
      return;
    }
    uVar6 = uRam00d6a570;
    iVar2 = iRam00d6a57c;
  }
  else {
    iVar3 = iRam00d6a108;
    if (iVar11 != 0) {
      iVar3 = iVar11 + iRam00d6a580;
    }
    if (*(int *)(iVar2 + 0x134) <= iVar3) {
      return;
    }
    iVar2 = ((FnPtr_t)(*(void **)(*(int *)fld_0x0_u32() + 0xac)))();
    if (iVar2 != 0) {
      return;
    }
    uVar6 = uRam00d6a110;
    iVar2 = iRam00d6a10c;
  }
  __idivmod(*(uint32_t *)(*piVar10 + 0x138), uVar6);
  if (extraout_r1 < iVar2) {
    return;
  }
  piVar9 = (int *)stub_ClientActor_getPosition(*piVar9);
  iVar17 = *piVar9;
  iVar2 = __idiv(iVar17, 100);
  iVar18 = piVar9[1];
  iVar11 = __idiv(iVar18, 100);
  iVar15 = piVar9[2];
  iVar3 = __idiv(iVar15, 100);
  puVar16 = (uint32_t *)fld_0xb8_u32();
  if ((uintptr_t)puVar16 == ((uintptr_t)this + ((0x2c) * 4))) {
    return;
  }
  do {
    if ((*(char *)(puVar16 + 6) != '\0') &&
       (iVar4 = stub_World_getChunk_2(fld_0x0_u32(), puVar16[4], puVar16[5]), iVar4 != 0)) {
      iStack_70 = 0;
      iStack_6c = 0;
      iStack_68 = 0;
      iStack_70 = GenRandomInt(0x10);
      iStack_68 = GenRandomInt(0x10);
      iVar5 = stub_Chunk_getTopFilledSegment(iVar4);
      iStack_6c = GenRandomInt(iVar5 + 0xf);
      iStack_70 = *(int *)(iVar4 + 0x110) + iStack_70;
      iStack_6c = iStack_6c + *(int *)(iVar4 + 0x114);
      iStack_68 = *(int *)(iVar4 + 0x118) + iStack_68;
      iVar5 = iStack_70 - (iVar2 + (iVar17 + iVar2 * -100 >> 0x1f));
      iVar4 = iStack_6c - (iVar11 + (iVar18 + iVar11 * -100 >> 0x1f));
      iVar12 = iStack_68 - (iVar3 + (iVar15 + iVar3 * -100 >> 0x1f));
      if (((iVar5 * iVar5 + iVar4 * iVar4 + iVar12 * iVar12) - 9U < 0x49) &&
         (iVar4 = ((FnPtr_t)(*(void **)(*(int *)fld_0x0_u32() + 0x3c)))((int *)fld_0x0_u32(),&iStack_70), iVar4 == 0)) {
        iVar5 = *(int *)(iVar19 + iRam00d6a554);
        iStack_48 = iStack_6c + *(int *)(iVar5 + 0x34);
        iStack_44 = iStack_68 + *(int *)(iVar5 + 0x38);
        iStack_4c = iStack_70 + *(int *)(iVar5 + 0x30);
        iVar4 = ((FnPtr_t)(*(void **)(*(int *)fld_0x0_u32() + 0x78)))();
        if (iVar4 != 0) {
          iStack_3c = iStack_6c + *(int *)(iVar5 + 0x40);
          iStack_38 = iStack_68 + *(int *)(iVar5 + 0x44);
          iStack_40 = iStack_70 + *(int *)(iVar5 + 0x3c);
          iVar4 = ((FnPtr_t)(*(void **)(*(int *)fld_0x0_u32() + 0x3c)))((int *)fld_0x0_u32(),&iStack_40);
          if (iVar4 == 0) {
            iStack_60 = iStack_6c * 100;
            iStack_64 = iStack_70 * 100 + 0x32;
            iStack_5c = iStack_68 * 100 + 0x32;
            puVar13 = *(uint32_t **)(iVar19 + iRam00d6a558);
            iStack_40 = iVar4;
            iStack_3c = iVar4;
            iStack_38 = iVar4;
            iStack_34 = iVar4;
            iStack_30 = iVar4;
            iStack_2c = iVar4;
            iVar4 = stub_DefManager_getMonsterDef(*puVar13, n1, 0);
            uVar14 = *(uint32_t *)(iVar4 + iRam00d6a55c);
            uVar6 = __fb((float)(int32_t)__w32(*(uint32_t *)(iVar4 + 300)));
            __fb(__asf(uVar14) * __asf(uVar6));
            iVar12 = ((int32_t)__asf(0));
            uVar6 = __fb((float)(int32_t)__w32(*(uint32_t *)(iVar4 + 0x128)));
            __fb(__asf(uVar6) * __asf(uVar14));
            iStack_30 = ((int32_t)__asf(0));
            iStack_38 = iStack_5c - iVar12 / 2;
            iStack_40 = iStack_64 - iVar12 / 2;
            iStack_3c = iStack_60;
            iStack_34 = iVar12;
            iStack_2c = iVar12;
            iVar4 = ((World *)(uintptr_t)(fld_0x0_u32()))->checkNoActorCollision((uintptr_t)(&iStack_40), (uintptr_t)(0));
            if (iVar4 != 0) {
              *(uint32_t *)(*piVar10 + 0x174) = *(uint32_t *)(*piVar10 + 0x134);
              iVar2 = spawnMob((uintptr_t)(&iStack_64), n1, 0, 0, uRam00d6a560, 0);
              if (((iVar2 != 0) && ((uint)(iRam00d6a564 + n1) < 0xb)) &&
                 (iVar11 = *(int *)(*piVar10 + 0x44), 0 < iVar11)) {
                iVar2 = __dynamic_cast(iVar2,*(uint32_t *)(iVar19 + iRam00d6a568),
                                       *(uint32_t *)(iVar19 + iRam00d6a56c),0);
                if (iVar2 != 0) {
                  stub_ActorTrader_SetOneGrid(iVar2, 0, iVar11, 0);
                }
                *(uint32_t *)(*piVar10 + 0x44) = 0;
              }
              piVar9 = (int *)fld_0x0_u32();
              iStack_58 = 0;
              iStack_54 = 0;
              iStack_50 = 0;
              iVar2 = stub_DefManager_getBlockDef(*puVar13, n2, 1);
              bVar1 = false;
              iVar19 = 0x14;
              break;
            }
          }
        }
      }
    }
    puVar16 = (uint32_t *)stub_func_0x0185ead8(puVar16);
    if ((uintptr_t)puVar16 == ((uintptr_t)this + ((0x2c) * 4))) {
      return;
    }
  } while( true );
  do {
    iVar11 = iStack_70;
    iStack_58 = GenRandomInt_2(0xfffffffc,4);
    iVar3 = iStack_68;
    iStack_58 = iVar11 + iStack_58;
    iStack_50 = GenRandomInt_2(0xfffffffc,4);
    iVar11 = iStack_6c;
    iStack_50 = iVar3 + iStack_50;
    iStack_54 = GenRandomInt_2(0,1);
    iStack_54 = iVar11 + iStack_54;
    if ((iStack_58 != iStack_70) || (iStack_50 != iStack_68)) {
      if (0 < *(int *)(iVar2 + 0x50)) {
        iVar11 = 0;
        do {
          iStack_4c = iStack_58;
          iStack_48 = iStack_54 + iVar11;
          iStack_44 = iStack_50;
          piVar7 = (int *)((FnPtr_t)(*(void **)(*piVar9 + 0x30)))(piVar9,&iStack_4c);
          iVar3 = ((FnPtr_t)(*(void **)(*piVar7 + 0x50)))();
          if (iVar3 == 0) {
            if (iVar11 < *(int *)(iVar2 + 0x50)) goto LAB_00d6a43c;
            break;
          }
          iVar11 = iVar11 + 1;
        } while (iVar11 < *(int *)(iVar2 + 0x50));
      }
      iStack_48 = iStack_54 + *(int *)(iVar5 + 0x34);
      iStack_44 = iStack_50 + *(int *)(iVar5 + 0x38);
      iStack_4c = iStack_58 + *(int *)(iVar5 + 0x30);
      iVar11 = ((FnPtr_t)(*(void **)(*piVar9 + 0x78)))(piVar9,&iStack_4c);
      if (iVar11 != 0) {
        if (*(int *)(iVar2 + 0x50) != 1) {
          ((FnPtr_t)(*(void **)(*piVar9 + 0x44)))(piVar9,&iStack_58,n2,4,2,0);
          iStack_48 = *(int *)(iVar5 + 0x40) + iStack_54;
          iStack_44 = *(int *)(iVar5 + 0x44) + iStack_50;
          iStack_4c = iStack_58 + *(int *)(iVar5 + 0x3c);
          ((FnPtr_t)(*(void **)(*piVar9 + 0x44)))(piVar9,&iStack_4c,n2,0xc,2,0);
          break;
        }
        ((FnPtr_t)(*(void **)(*piVar9 + 0x44)))(piVar9,&iStack_58,n2,4,2,0);
        if (bVar1) break;
        bVar1 = true;
      }
    }
LAB_00d6a43c:
    iVar19 = iVar19 + -1;
  } while (iVar19 != 0);
  uVar8 = __idiv(*(uint32_t *)(*piVar10 + 0x138), uRam00d6a570);
  uVar8 = uVar8 & uRam00d6a574;
  if ((int)uVar8 < 0) {
    uVar8 = (uVar8 - 1 | 0xfffffffe) + 1;
  }
  broadcastGameInfo(1, 0x75 - (uint)(uVar8 == 1), 0, 0);
  return;
}

// ---- spawnMobPackInChunk @ 00d6a5b0  (_ZN14ClientActorMgr19spawnMobPackInChunkEP5World8MOB_TYPERK6WCoord)
uint32_t ClientActorMgr::spawnMobPackInChunk(uintptr_t p1, uintptr_t v2, uintptr_t p3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_v2 = (uintptr_t)v2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  int iVar1;
  int iVar2;
  uint uVar3;
  int extraout_r1;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iStack_58;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int *piStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iVar4 = iRam00d6a804 + 0xd6a5c6;
  iStack_4c = __fldd((uintptr_t)__b_p3, 0);
  iStack_48 = __fldd((uintptr_t)__b_p3, (1) * 4);
  iStack_44 = __fldd((uintptr_t)__b_p3, (2) * 4);
  ((World *)__b_p1)->getChunk((uintptr_t)(__b_p3));
  iVar7 = 0;
  iVar5 = *(int *)(iVar4 + iRam00d6a808);
  do {
    iVar1 = GenRandomInt(6);
    iVar2 = GenRandomInt(6);
    iStack_4c = (iVar1 - iVar2) + iStack_4c;
    iVar1 = GenRandomInt(6);
    iVar2 = GenRandomInt(6);
    iStack_44 = (iVar1 - iVar2) + iStack_44;
    iVar1 = GenRandomInt(1);
    iVar2 = GenRandomInt(1);
    iStack_48 = (iVar1 - iVar2) + iStack_48;
    iStack_40 = iVar5 + 8;
    piStack_3c = (int *)(__b_p1);
    iVar1 = stub_func_0x00d658f4(&iStack_40,__b_v2,&iStack_4c);
    if (iVar1 == 0) {
LAB_00d6a654:
      iVar7 = iVar7 + 1;
    }
    else {
      piStack_3c = (int *)(iStack_48 * 100);
      iStack_38 = iStack_44 * 100 + 0x32;
      iStack_40 = iStack_4c * 100 + 0x32;
      uVar3 = minDistToPlayer((uintptr_t)(&iStack_40), 0, 0);
      iVar1 = ((World *)(uintptr_t)(fld_0x0_u32()))->getTerrainType();
      if (iVar1 == 0xc) {
        iVar1 = 300;
        iStack_58 = 3;
      }
      else {
        iVar1 = 0x960;
        iStack_58 = 0x18;
      }
      if (((int)uVar3 <= iVar1) || ((uint)(uVar3 <= uRam00d6a80c) == (int)uVar3 >> 0x1f))
      goto LAB_00d6a654;
      iVar1 = ((World *)__b_p1)->getCurMapID();
      if (iVar1 == 0) {
        iVar6 = **(int **)(iVar4 + iRam00d6a810);
        iVar1 = *(int *)(iVar6 + 0xfc);
        iVar2 = *(int *)(iVar6 + 0x100);
        iVar6 = *(int *)(iVar6 + 0x104);
      }
      else {
        ((World *)(uintptr_t)(&iStack_34))->getPortalPoint((uintptr_t)(__b_p1));
        iVar1 = iStack_34;
        iVar2 = iStack_30;
        iVar6 = iStack_2c;
      }
      if ((-1 < iVar2) &&
         ((iStack_4c - iVar1) * (iStack_4c - iVar1) + (iStack_48 - iVar2) * (iStack_48 - iVar2) +
          (iStack_44 - iVar6) * (iStack_44 - iVar6) < iStack_58 * iStack_58)) goto LAB_00d6a654;
      iVar1 = fld_0xc4_u32();
      if (-1 < iVar1) {
LAB_00d6a732:
        iVar1 = spawnMob((uintptr_t)(&iStack_40), iVar1, 0, 1, uRam00d6a814, 0);
        if (iVar1 != 0) {
          fld_0xc8_u32() = fld_0xc8_u32() + 1;
        }
        iVar1 = stub_DefManager_getMonsterDef(**(uint32_t **)(iVar4 + iRam00d6a818), fld_0xc4_u32(), 0);
        if (*(int *)(iVar1 + 0x15c) <= (int)fld_0xc8_u32()) {
          return 0;
        }
        goto LAB_00d6a654;
      }
      iVar1 = ((World *)(uintptr_t)(__b_p1))->getBiomeGen((int)(iStack_4c), (int)(iStack_44));
      if (iVar1 != 0) {
        iVar2 = ((FnPtr_t)(*(void **)(*(int *)fld_0x0_u32() + 0xac)))();
        if ((iVar2 == 0) &&
           (__idivmod(*(uint32_t *)(**(int **)(iVar4 + iRam00d6a810) + 0x138), uRam00d6a81c),
           iRam00d6a820 < extraout_r1)) {
          iVar1 = stub_Ecosystem_getSpawnMobs(iVar1, __b_v2, uRam00d6a824);
          fld_0xc4_u32() = iVar1;
        }
        else {
          iVar1 = stub_Ecosystem_getSpawnMobs(iVar1, __b_v2, 0xffffffff);
          fld_0xc4_u32() = iVar1;
        }
        if (iVar1 < 0) goto LAB_00d6a654;
        goto LAB_00d6a732;
      }
    }
    if (3 < iVar7) {
      return 1;
    }
  } while( true );
}

// ---- trySpawnMobs @ 00d6a828  (_ZN14ClientActorMgr12trySpawnMobsEP5World8MOB_TYPE)
void ClientActorMgr::trySpawnMobs(uintptr_t p1, uintptr_t v2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_v2 = (uintptr_t)v2;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iVar1 = ((World *)__b_p1)->getCurMapID();
  if (iVar1 == 1) {
    iVar1 = iRam00d6a978 + 0xd6a964;
  }
  else {
    iVar1 = ((World *)__b_p1)->getCurMapID();
    if (iVar1 == 2) {
      iVar1 = iRam00d6a97c + 0xd6a972;
    }
    else {
      iVar1 = iRam00d6a974 + 0xd6a860;
    }
  }
  iVar1 = fld_0xc0_i32() * *(int *)(__b_v2 * 4 + iVar1);
  if (*(int *)((__b_v2 + 0x18) * 4 + ((uintptr_t)this + ((4) * 4))) <
      (int)(((uint)(iVar1 >> 0x1f) >> 0x18) + iVar1) >> 8) {
    iVar1 = fld_0xb8_i32();
    iVar4 = ((uintptr_t)this + ((0xb0) * 4));
    if (iVar4 != iVar1) {
      do {
        while ((*(char *)(iVar1 + 0x18) == '\0' ||
               (iVar2 = stub_World_getChunk_2(__b_p1, *(uint32_t *)(iVar1 + 0x10), *(uint32_t *)(iVar1 + 0x14)), iVar2 == 0))) {
LAB_00d6a89c:
          iVar1 = stub_func_0x0185ead8(iVar1);
          if (iVar4 == iVar1) {
            return;
          }
        }
        iStack_34 = 0;
        iStack_30 = 0;
        iStack_2c = 0;
        iStack_34 = GenRandomInt(0x10);
        iStack_2c = GenRandomInt(0x10);
        iVar3 = stub_Chunk_getTopFilledSegment(iVar2);
        iStack_30 = GenRandomInt(iVar3 + 0xf);
        iStack_34 = *(int *)(iVar2 + 0x110) + iStack_34;
        iStack_30 = iStack_30 + *(int *)(iVar2 + 0x114);
        iStack_2c = *(int *)(iVar2 + 0x118) + iStack_2c;
        iVar2 = ((World *)__b_p1)->getBlockID((uintptr_t)(&iStack_34));
        if (__b_v2 == 3) {
          if (iVar2 - 3U < 2) goto LAB_00d6a91a;
          goto LAB_00d6a89c;
        }
        if (iVar2 != 0) goto LAB_00d6a89c;
LAB_00d6a91a:
        fld_0xc4_u32() = 0xffffffff;
        iVar2 = 3;
        fld_0xc8_u32() = 0;
        do {
          iVar3 = spawnMobPackInChunk(__b_p1, __b_v2, (uintptr_t)(&iStack_34));
          if (iVar3 == 0) goto LAB_00d6a89c;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
        iVar1 = stub_func_0x0185ead8(iVar1);
        if (iVar4 == iVar1) {
          return;
        }
      } while( true );
    }
  }
  return;
}

// ---- spawnMonster @ 00d6a980  (_ZN14ClientActorMgr12spawnMonsterEiiiifi)
int * ClientActorMgr::spawnMonster(int n1, int n2, int n3, int n4, float f5, int n6) {
  uintptr_t __v_f5 = __fb(f5);
  int *piVar1;
  uint32_t uStack_14;
  uint32_t uStack_10;
  uint32_t uStack_c;

  uStack_14 = n1;
  uStack_10 = n2;
  uStack_c = n3;
  if (n6 < 1) {
    piVar1 = (int *)spawnMob((uintptr_t)(&uStack_14), n4, 1, 0, __v_f5, n6);
  }
  else {
    piVar1 = (int *)spawnMob((uintptr_t)(&uStack_14), n4, 0, 0, __v_f5, n6);
  }
  if (piVar1 != (int *)0x0) {
    ((FnPtr_t)(*(void **)(*piVar1 + 0x2ec)))(piVar1);
  }
  return piVar1;
}

// ---- spawnMonsterEx @ 00d6a9cc  (_ZN14ClientActorMgr14spawnMonsterExEiiii)
int * ClientActorMgr::spawnMonsterEx(int n1, int n2, int n3, int n4) {
  int *piVar1;
  uint32_t uStack_14;
  uint32_t uStack_10;
  uint32_t uStack_c;

  uStack_14 = n1;
  uStack_10 = n2;
  uStack_c = n3;
  piVar1 = (int *)spawnMob((uintptr_t)(&uStack_14), n4, 0, 0, uRam00d6a9fc, 0);
  if (piVar1 != (int *)0x0) {
    ((FnPtr_t)(*(void **)(*piVar1 + 0x2ec)))();
  }
  return piVar1;
}

// ---- getMobSpawnChunks @ 00d6abd4  (_ZN14ClientActorMgr17getMobSpawnChunksERSt3mapI10ChunkIndexbSt4lessIS1_ESaISt4pairIKS1_bEEE)
void ClientActorMgr::getMobSpawnChunks(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uStack_48;
  uint uStack_40;
  uint8_t auStack_38 [4];
  int *piStack_34;
  int iStack_30;
  int iStack_2c;

  iVar6 = *(int *)(__b_p1 + 8);
  while (iVar6 != 0) {
    stub_func_0x00d67734(__b_p1,*(uint32_t *)(iVar6 + 0xc));
    iVar10 = *(int *)(iVar6 + 8);
    ::operator delete((void *)iVar6);
    iVar6 = iVar10;
  }
  iVar10 = __b_p1 + 4;
  *(int *)(__b_p1 + 0xc) = iVar10;
  *(int *)(__b_p1 + 0x10) = iVar10;
  *(uint32_t *)(__b_p1 + 8) = 0;
  *(uint32_t *)(__b_p1 + 0x14) = 0;
  uStack_40 = 0;
  iVar6 = fld_0x1c_u32();
  if (fld_0x20_u32() - iVar6 >> 2 != 0) {
    do {
      iVar7 = fld_0x0_u32();
      piVar2 = (int *)stub_ClientActor_getPosition(*(uint32_t *)(uStack_40 * 4 + iVar6));
      iVar12 = *piVar2;
      iVar11 = piVar2[2];
      iVar3 = __idiv(iVar12, 0x640);
      iVar4 = __idiv(iVar11, 0x640);
      iVar6 = iRam00d6ade0;
      uStack_48 = 0;
      do {
        uVar14 = 0;
        iVar13 = iVar4 + (iVar11 + iVar4 * -0x640 >> 0x1f) + -8 + uStack_48;
        do {
          iVar9 = iVar3 + (iVar12 + iVar3 * -0x640 >> 0x1f) + -8 + uVar14;
          if ((((iVar9 < *(int *)(iVar7 + iVar6)) || (*(int *)(iVar7 + 0x568) < iVar9)) ||
              (iVar13 < *(int *)(iVar7 + iRam00d6ade4))) || (*(int *)(iVar7 + 0x570) < iVar13)) {
            iStack_30 = iVar9;
            iStack_2c = iVar13;
            piVar2 = (int *)((World *)(uintptr_t)(iVar7))->getWatchers((uintptr_t)(iVar9), (uintptr_t)(iVar13));
          }
          else {
            piVar2 = *(int **)(((iVar13 - *(int *)(iVar7 + iRam00d6ade4)) * 0x11 +
                                (iVar9 - *(int *)(iVar7 + iVar6)) + 0x38) * 4 + iVar7);
          }
          if (((piVar2 != (int *)0x0) && (iVar8 = *piVar2, iVar8 != 0)) &&
             ((iVar5 = ((World *)(uintptr_t)(iVar7))->hasSky(), iVar5 == 0 || (*(char *)(iVar8 + 4) == '\0')))) {
            if (*(int *)(__b_p1 + 8) == 0) {
              iVar8 = iVar10;
LAB_00d6ad68:
              piStack_34 = &iStack_30;
              iStack_30 = iVar9;
              iStack_2c = iVar13;
              iVar8 = stub_func_0x00d6aa94(__b_p1,iVar8,iRam00d6ade8 + 0xd6ad78,&piStack_34,auStack_38);
            }
            else {
              iVar5 = iVar10;
              iVar1 = *(int *)(__b_p1 + 8);
              do {
                while( true ) {
                  iVar8 = iVar1;
                  if ((iVar9 <= *(int *)(iVar8 + 0x10)) &&
                     ((iVar9 < *(int *)(iVar8 + 0x10) || (iVar13 <= *(int *)(iVar8 + 0x14)))))
                  break;
                  piVar2 = (int *)(iVar8 + 0xc);
                  iVar8 = iVar5;
                  iVar1 = *piVar2;
                  if (*piVar2 == 0) goto LAB_00d6ad4a;
                }
                iVar5 = iVar8;
                iVar1 = *(int *)(iVar8 + 8);
              } while (*(int *)(iVar8 + 8) != 0);
LAB_00d6ad4a:
              if (iVar10 == iVar8) goto LAB_00d6ad68;
              if ((iVar9 < *(int *)(iVar8 + 0x10)) ||
                 ((iStack_30 = iVar9, iStack_2c = iVar13, iVar9 <= *(int *)(iVar8 + 0x10) &&
                  (iVar13 < *(int *)(iVar8 + 0x14))))) goto LAB_00d6ad68;
            }
            *(bool *)(iVar8 + 0x18) = (uStack_48 & 0xffffffef) != 0 && (uVar14 & 0xffffffef) != 0;
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 != 0x11);
        uStack_48 = uStack_48 + 1;
      } while (uStack_48 != 0x11);
      uStack_40 = uStack_40 + 1;
      iVar6 = fld_0x1c_u32();
    } while (uStack_40 < (uint)(fld_0x20_u32() - iVar6 >> 2));
  }
  return;
}

// ---- checkMobGen @ 00d6adec  (_ZN14ClientActorMgr11checkMobGenEv)
void ClientActorMgr::checkMobGen() {
  int iVar1;
  int iVar2;
  uint uVar3;
  uint32_t *puVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  uint8_t auStack_38 [4];
  uint8_t auStack_34 [4];
  int iStack_30;
  uint8_t auStack_2c [16];

  iVar7 = iRam00d6af54 + 0xd6ae02;
  getMobSpawnChunks(((uintptr_t)this + ((0x2b) * 4)));
  piVar10 = (int *)(((uintptr_t)this + ((0x22) * 4)));
  iVar11 = iRam00d6af58 + 0xd6ae14;
  iVar2 = 0;
  do {
    while ((iVar1 = isMobGen((uintptr_t)(this),iVar2), iVar1 != 0 &&
           (iVar8 = *piVar10, iVar1 = *(int *)(iVar2 * 4 + iVar11), *piVar10 = iVar8 + 1,
           iVar1 <= iVar8 + 1))) {
      *piVar10 = 0;
      iVar1 = iVar2 + 1;
      trySpawnMobs(fld_0x0_u32(), iVar2);
      piVar10 = piVar10 + 1;
      iVar2 = iVar1;
      if (iVar1 == 9) goto LAB_00d6ae4e;
    }
    iVar2 = iVar2 + 1;
    piVar10 = piVar10 + 1;
  } while (iVar2 != 9);
LAB_00d6ae4e:
  if (*(char *)((int)((uintptr_t)this + ((0x61) * 4))) != '\0') {
    iVar2 = ((ClientManager*)(uintptr_t)(**(uint32_t **)(iVar7 + iRam00d6af5c)))->getGameVar((uintptr_t)(iRam00d6af60 + 0xd6ae6e));
    stub_Array_Array_2(auStack_2c);
    stub_func_0x018722e4(&iStack_30,iVar2,auStack_38);
    stub_Array_parse(auStack_2c, &iStack_30);
    if ((iStack_30 + -0xc != *(int *)(iVar7 + iRam00d6af64)) &&
       (iVar7 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_30 + -4),-1,__ATOMIC_SEQ_CST), iVar7 < 1)) {
      stub_func_0x01871148(iStack_30 + -0xc,auStack_34);
    }
    uVar9 = 0;
    while (uVar3 = stub_Array_size(auStack_2c), uVar9 < uVar3) {
      puVar4 = (uint32_t *)stub_func_0x00688794(auStack_2c,uVar9);
      iVar7 = ((int32_t)__asd((uint64_t)CONCAT44(*puVar4, puVar4[1])));
      if (iVar7 == 8) {
        trySpawnLoveAmbassador();
        uVar9 = uVar9 + 1;
      }
      else {
        uVar6 = uRam00d6af68;
        if (iVar7 == 1) {
          uVar5 = uRam00d6af70;
        }
        else if (iVar7 == 2) {
          uVar5 = uRam00d6af74;
          uVar6 = 0xf4;
        }
        else if (iVar7 == 4) {
          uVar5 = uRam00d6af78;
        }
        else if (iVar7 == 5) {
          uVar5 = uRam00d6af7c;
          uVar6 = 0x3d4;
        }
        else if (iVar7 == 7) {
          uVar5 = uRam00d6af80;
        }
        else {
          uVar5 = uRam00d6af6c;
        }
        trySpawnTrader(uVar5, uVar6, iVar2 != 0);
        uVar9 = uVar9 + 1;
      }
    }
    stub_Array_Array(auStack_2c);
  }
  return;
}

// ---- tick @ 00d6af84  (_ZN14ClientActorMgr4tickEv)
uintptr_t ClientActorMgr::tick() {
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint32_t *puVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  uint32_t *puVar11;
  int *piVar12;
  uint32_t *puVar13;
  uint32_t uVar14;
  int *piVar15;
  uint *puVar16;
  int iVar17;
  uint32_t uVar18;
  int *unaff_r8;
  int *unaff_r9;
  int64_t lVar19;
  int *piStack_48;
  int *piStack_38;
  int iStack_30;
  int iStack_2c;

  iVar8 = iRam00d6b240 + 0xd6af96;
  if ((**(int **)(iVar8 + iRam00d6b244) == 0) ||
     (iVar5 = stub_HomeLandMgr_IsHomeLandWorld(), iVar5 == 0)) {
    checkMobGen();
  }
  puVar16 = (uint *)(iRam00d6b248 + 0xd6afba);
  if ((*puVar16 & 1) == 0) {
    iVar2 = (1);
    iVar5 = iRam00d6b45c;
    if (iVar2 != 0) {
      puVar11 = (uint32_t *)(iRam00d6b45c + 0xd6b3b2);
      *puVar11 = 0;
      *(uint32_t *)(iVar5 + 0xd6b3b6) = 0;
      *(uint32_t *)(iVar5 + 0xd6b3ba) = 0;
      ((void)0);
      stub_func_0x01841314(puVar11,*(uint32_t *)(iVar8 + iRam00d6b460),iRam00d6b464 + 0xd6b3ca);
    }
  }
  piVar9 = *(int **)(iRam00d6b24c + 0xd6afc6);
  if ((intptr_t)*(int **)(iRam00d6b24c + 0xd6afca) - (intptr_t)piVar9 >> 2 == 0) {
    piVar15 = (int *)fld_0x10_u32();
    piVar9 = *(int **)(iRam00d6b24c + 0xd6afca);
    if ((uintptr_t)piVar15 != ((uintptr_t)this + ((2) * 4))) goto LAB_00d6afe4;
LAB_00d6b148:
    piVar15 = (int *)fld_0x1c_u32();
    piVar9 = (int *)fld_0x20_u32();
    uVar6 = (intptr_t)piVar9 - (intptr_t)piVar15 >> 2;
    if (uVar6 != 0) goto LAB_00d6b34e;
LAB_00d6b154:
    piVar1 = (int *)0x0;
    if (piVar15 == piVar9) goto LAB_00d6b1a8;
  }
  else {
    piVar15 = (int *)fld_0x10_u32();
    *(int **)(iRam00d6b24c + 0xd6afca) = piVar9;
    if ((uintptr_t)piVar15 != ((uintptr_t)this + ((2) * 4))) {
LAB_00d6afe4:
      iVar2 = iRam00d6b254;
      iVar5 = iRam00d6b250;
      piStack_38 = (int *)(((uintptr_t)this + ((1) * 4)));
      piStack_48 = (int *)(((uintptr_t)this + ((2) * 4)));
      iVar17 = iRam00d6b250 + 0xd6afee;
      unaff_r8 = (int *)(iRam00d6b254 + 0xd6aff0);
      do {
        if (*(int **)(iVar5 + 0xd6aff6) == piVar9) {
          stub_func_0x006a7628(iVar17,piVar15 + 6);
          piVar9 = *(int **)(iVar5 + 0xd6aff2);
        }
        else {
          iVar10 = 0;
          if (piVar9 != (int *)0x0) {
            *piVar9 = piVar15[6];
            iVar10 = *(int *)(iVar5 + 0xd6aff2);
          }
          piVar9 = (int *)(iVar10 + 4);
          *(int **)(iVar2 + 0xd6aff4) = piVar9;
        }
        piVar15 = (int *)stub_func_0x0185ead8(piVar15);
      } while (piVar15 != piStack_48);
      iVar5 = *(int *)(iRam00d6b258 + 0xd6b028);
      unaff_r9 = (int *)(this);
      if ((intptr_t)piVar9 - iVar5 >> 2 != 0) {
        uVar6 = 0;
        do {
          piVar9 = *(int **)(uVar6 * 4 + iVar5);
          if (piVar9 != (int *)0x0) {
            tickOneActor((uintptr_t)(piVar9), 0);
            iVar5 = piVar9[6];
            if (0 < iVar5) {
              iVar5 = iVar5 + -1;
              piVar9[6] = iVar5;
            }
            if (iVar5 == 0) {
              iStack_30 = piVar9[0x38];
              iStack_2c = piVar9[0x39];
              piVar15 = (int *)__dynamic_cast(piVar9,*(uint32_t *)(iVar8 + iRam00d6b25c),
                                              *(uint32_t *)(iVar8 + iRam00d6b260),0);
              if (piVar15 != (int *)0x0) {
                iVar5 = ((FnPtr_t)(*(void **)(*piVar15 + 0x204)))(piVar15);
                piVar1 = *(int **)(iVar8 + iRam00d6b264);
                if ((*piVar1 != 0) && (0 < iVar5)) {
                  unaff_r9 = (int *)0x1fc;
                  iVar2 = 0;
                  do {
                    lVar19 = ((FnPtr_t)(*(void **)(*piVar15 + 0x1fc)))(piVar15,iVar2);
                    if ((0 < lVar19) &&
                       (piVar3 = (int *)((WorldManager*)(uintptr_t)(*piVar1))->getPlayerByUin((int)((int)lVar19)),
                       piVar3 != (int *)0x0)) {
                      ((FnPtr_t)(*(void **)(*piVar3 + 0x110)))(piVar3,0,0,0xffffffff);
                    }
                    iVar2 = iVar2 + 1;
                    unaff_r8 = piVar9;
                  } while (iVar2 != iVar5);
                }
              }
              ((FnPtr_t)(*(void **)(*piVar9 + 0x90)))(piVar9);
              ((FnPtr_t)(*(void **)(*piVar9 + 0x24)))(piVar9,0);
              stub_ClientActor_release(piVar9);
              piVar9 = (int *)stub_func_0x00d67914(piStack_38,&iStack_30);
              if (piStack_48 != piVar9) {
                stub_func_0x0185eda4(piVar9,piStack_48);
                ::operator delete((void *)0);
                fld_0x18_u32() = fld_0x18_u32() + -1;
              }
            }
          }
          uVar6 = uVar6 + 1;
          iVar5 = *(int *)(iRam00d6b268 + 0xd6b13a);
        } while (uVar6 < (uint)(*(int *)(iRam00d6b268 + 0xd6b13e) - iVar5 >> 2));
      }
      goto LAB_00d6b148;
    }
    piVar15 = (int *)fld_0x1c_u32();
    piVar9 = (int *)fld_0x20_u32();
    uVar6 = (intptr_t)piVar9 - (intptr_t)piVar15 >> 2;
    if (uVar6 == 0) goto LAB_00d6b154;
LAB_00d6b34e:
    if (uRam00d6b458 < uVar6) {
      stub_func_0x018700cc();
      do {
        do {
          if (unaff_r8 != (int *)0x0) {
            ::operator delete((void *)unaff_r8);
          }
          ((void)0);
        } while (unaff_r9 == (int *)0x0);
        ::operator delete((void *)unaff_r9);
      } while( true );
    }
    piVar1 = (int *)(uintptr_t)::operator new(0x40u);
    piVar15 = (int *)fld_0x1c_u32();
    piVar9 = (int *)fld_0x20_u32();
    if (piVar15 == piVar9) goto LAB_00d6b1a8;
  }
  piVar3 = piVar1;
  piVar7 = piVar15;
  do {
    if (piVar3 != (int *)0x0) {
      *piVar3 = *piVar7;
    }
    piVar7 = piVar7 + 1;
    piVar3 = piVar3 + 1;
  } while (piVar9 != piVar7);
  iVar8 = (int)((((uint)((intptr_t)piVar9 - (intptr_t)(piVar15 + 1)) >> 2) + 1) * 4) >> 2;
  if (iVar8 != 0) {
    iVar5 = 0;
    piVar9 = piVar1;
    do {
      if ((*piVar9 != 0) && (tickOneActor(*piVar9, 0), *piVar9 != 0)) {
        stub_ClientPlayer_updateChunkView();
      }
      iVar5 = iVar5 + 1;
      piVar9 = piVar9 + 1;
    } while (iVar5 != iVar8);
  }
LAB_00d6b1a8:
  uVar6 = 0;
  iVar2 = 0;
  iVar5 = fld_0x2c_u32();
  iVar8 = fld_0x28_u32();
  do {
    do {
      if ((uint)(iVar5 - iVar8 >> 2) <= uVar6) {
        uVar6 = 0;
        puVar11 = (uint32_t *)fld_0x50_u32();
        iVar8 = fld_0x4c_u32();
        goto LAB_00d6b1ce;
      }
      piVar9 = *(int **)(iVar8 + iVar2);
    } while (piVar9 == (int *)0x0);
    tickOneActor((uintptr_t)(piVar9), 0);
    ((ActorBoss*)(uintptr_t)(piVar9))->updateChunkView();
    iVar8 = piVar9[6];
    if (0 < iVar8) {
      iVar8 = iVar8 + -1;
      piVar9[6] = iVar8;
    }
    if (iVar8 == 0) {
      ((FnPtr_t)(*(void **)(*piVar9 + 0x90)))(piVar9);
      ((FnPtr_t)(*(void **)(*piVar9 + 0x24)))(piVar9,0);
      stub_ClientActor_release(piVar9);
      iVar8 = fld_0x28_u32();
      iVar17 = iVar8 + iVar2 + 4;
      iVar5 = fld_0x2c_u32();
      if ((iVar17 == iVar5) || (iVar5 - iVar17 >> 2 == 0)) {
        iVar5 = iVar5 + -4;
        fld_0x2c_u32() = iVar5;
      }
      else {
        stub_func_0x006424e4(iVar8 + iVar2,iVar17,iVar5 - iVar17);
        iVar8 = fld_0x28_u32();
        iVar5 = fld_0x2c_u32() + -4;
        fld_0x2c_u32() = iVar5;
      }
    }
    else {
      uVar6 = uVar6 + 1;
      iVar5 = fld_0x2c_u32();
      iVar8 = fld_0x28_u32();
      iVar2 = uVar6 * 4;
    }
  } while( true );
LAB_00d6b1ce:
  if ((uint)((intptr_t)puVar11 - iVar8 >> 5) <= uVar6) goto LAB_00d6b1f8;
  while( true ) {
    iVar8 = iVar8 + uVar6 * 0x20;
    iVar5 = *(int *)(iVar8 + 0xc);
    if (0 < iVar5) {
      iVar5 = iVar5 + -1;
      *(int *)(iVar8 + 0xc) = iVar5;
    }
    if (iVar5 == 0) break;
    iVar8 = fld_0x4c_u32();
    uVar6 = uVar6 + 1;
    if ((uint)(fld_0x50_u32() - iVar8 >> 5) <= uVar6) goto LAB_00d6b1f8;
  }
  spawnMob(iVar8, *(uint32_t *)(iVar8 + 0x10), *(uint8_t *)(iVar8 + 0x14), *(uint8_t *)(iVar8 + 0x15), *(uint32_t *)(iVar8 + 0x1c), 0);
  if (*(FnPtr_t *)(iVar8 + 0x18) != 0) {
    ((FnPtr_t)(*(void **)(iVar8 + 0x18)))();
  }
  iVar8 = fld_0x4c_u32();
  puVar11 = (uint32_t *)fld_0x50_u32();
  puVar4 = (uint32_t *)(iVar8 + uVar6 * 0x20);
  puVar13 = puVar4 + 8;
  if ((puVar11 != puVar13) && (iVar5 = (intptr_t)puVar11 - (intptr_t)puVar13, 0x1f < iVar5)) {
    puVar11 = puVar4;
    while( true ) {
      uVar14 = puVar13[1];
      uVar18 = puVar13[2];
      *puVar11 = *puVar13;
      puVar11[1] = uVar14;
      puVar11[2] = uVar18;
      uVar14 = puVar13[4];
      uVar18 = puVar13[5];
      puVar11[3] = puVar13[3];
      puVar11[4] = uVar14;
      puVar11[5] = uVar18;
      uVar14 = puVar13[7];
      puVar11[6] = puVar13[6];
      puVar11[7] = uVar14;
      if (puVar11 + 8 == (uint32_t *)((intptr_t)puVar4 + iVar5)) break;
      puVar13 = puVar11 + 0x10;
      puVar11 = puVar11 + 8;
    }
    puVar11 = (uint32_t *)fld_0x50_u32();
    iVar8 = fld_0x4c_u32();
  }
  puVar11 = puVar11 + -8;
  fld_0x50_u32() = (intptr_t)puVar11;
  goto LAB_00d6b1ce;
LAB_00d6b1f8:
  iVar8 = stub_MiniCodeManager_getInstance();
  piVar15 = *(int **)(iVar8 + 0x10);
  piVar9 = *(int **)(iVar8 + 0x14);
  uVar6 = (intptr_t)piVar9 - (intptr_t)piVar15 >> 2;
  if (uVar6 == 0) {
    piVar3 = (int *)0x0;
    if (piVar15 == piVar9) goto LAB_00d6b2ac;
LAB_00d6b214:
    piVar7 = piVar3;
    piVar12 = piVar15;
    do {
      if (piVar7 != (int *)0x0) {
        *piVar7 = *piVar12;
      }
      piVar12 = piVar12 + 1;
      piVar7 = piVar7 + 1;
    } while (piVar9 != piVar12);
    iVar8 = (int)((((uint)((intptr_t)piVar9 - (intptr_t)(piVar15 + 1)) >> 2) + 1) * 4) >> 2;
    if (iVar8 != 0) {
      iVar5 = 0;
      piVar9 = piVar3;
      do {
        while (((iVar2 = stub_MiniCodeManager_getInstance(), *(int *)(iVar2 + 8) == fld_0x0_u32() &&
                (*piVar9 != 0)) && (tickOneActor(*piVar9, 0), *piVar9 != 0))) {
          stub_MiniCodeRole_updateChunkView();
          iVar5 = iVar5 + 1;
          piVar9 = piVar9 + 1;
          if (iVar5 == iVar8) goto LAB_00d6b2a0;
        }
        iVar5 = iVar5 + 1;
        piVar9 = piVar9 + 1;
      } while (iVar5 != iVar8);
    }
LAB_00d6b2a0:
    if (piVar3 == (int *)0x0) goto LAB_00d6b2ac;
  }
  else {
    if (uRam00d6b458 < uVar6) {
      stub_func_0x018700cc();
                    /* WARNING: Bad instruction - Truncating control flow here */
      __builtin_trap();
    }
    piVar3 = (int *)(uintptr_t)::operator new(0x40u);
    piVar15 = *(int **)(iVar8 + 0x10);
    piVar9 = *(int **)(iVar8 + 0x14);
    if (piVar15 != piVar9) goto LAB_00d6b214;
  }
  ::operator delete((void *)piVar3);
LAB_00d6b2ac:
  if (piVar1 != (int *)0x0) {
    ::operator delete((void *)piVar1);
  }
  return 0;
}

// ---- spawnActor @ 00d6b468  (_ZN14ClientActorMgr10spawnActorEP11ClientActorRK6WCoordff)
void ClientActorMgr::spawnActor(uintptr_t p1, uintptr_t p2, float f3, float f4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __v_f3 = __fb(f3);
  uintptr_t __v_f4 = __fb(f4);
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  uint32_t extraout_r1;
  uint32_t extraout_r1_00;
  uint32_t extraout_r1_01;
  uint32_t extraout_r1_02;
  int iVar7;
  int iVar8;
  int iVar9;
  int iStack_10c;
  int iStack_108;
  int iStack_104;
  uint8_t auStack_100 [220];

  iVar7 = iRam00d6b6a4 + 0xd6b486;
  ((FnPtr_t)(*(void **)(*(int *)__fldd((uintptr_t)__b_p1, (0x2a) * 4) + 0x14)))((int *)__fldd((uintptr_t)__b_p1, (0x2a) * 4),__b_p2,__v_f3,__v_f4);
  spawnActor(__b_p1);
  ((FnPtr_t)(*(void **)(__fldd((uintptr_t)__b_p1, 0) + 0x140)))(__b_p1);
  iVar1 = stub_ClientActor_isTriggerProjectileType();
  if (iVar1 == 0) {
    return;
  }
  if ((int *)fld_0x0_u32() == 0) {
    return;
  }
  iVar1 = ((FnPtr_t)(*(void **)(*(int *)fld_0x0_u32() + 8)))();
  if (iVar1 != 0) {
    return;
  }
  piVar2 = (int *)((ClientActor *)__b_p1)->getShootingActor();
  piVar3 = (int *)stub_ClientActor_getPosition(__b_p1);
  iVar9 = *piVar3;
  iVar1 = piVar3[1];
  iVar8 = piVar3[2];
  iStack_10c = __idiv(iVar9, 100);
  if (iVar9 + iStack_10c * -100 < 0) {
    iStack_10c = iStack_10c + -1;
  }
  iVar9 = __idiv(iVar1, 100);
  iVar9 = iVar9 + (iVar9 * -100 + iVar1 >> 0x1f);
  iVar1 = __idiv(iVar8, 100);
  iVar1 = iVar1 + (iVar1 * -100 + iVar8 >> 0x1f);
  uVar4 = ((ClientActor *)__b_p1)->GetItemId();
  if (piVar2 == (int *)0x0) {
LAB_00d6b5fa:
    iStack_104 = 0;
    iStack_108 = 0;
  }
  else {
    iVar8 = __dynamic_cast(piVar2,*(uint32_t *)(iVar7 + iRam00d6b6a8),
                           *(uint32_t *)(iVar7 + iRam00d6b6ac),0);
    if (iVar8 != 0) {
      stub_ObserverEvent_ObserverEvent(auStack_100);
      stub_ObserverEvent_SetData_EventObj(auStack_100, extraout_r1, *(uint32_t *)(iVar8 + 0xe0), *(uint32_t *)(iVar8 + 0xe4));
      stub_ObserverEvent_SetData_ToObj(auStack_100, extraout_r1_00, __fldd((uintptr_t)__b_p1, (0x38) * 4), __fldd((uintptr_t)__b_p1, (0x39) * 4));
      ((ObserverEvent*)(uintptr_t)(auStack_100))->SetData_Item((int)(uVar4),(int)(1),(int)(0xffffffff));
      uVar4 = __fb((float)(int32_t)__w32(iStack_10c));
      uVar5 = __fb((float)(int32_t)__w32(iVar9));
      uVar6 = __fb((float)(int32_t)__w32(iVar1));
      stub_ObserverEvent_SetData_Position(auStack_100, uVar4, uVar5, uVar6);
      stub_ObserverEventManager_OnTriggerEvent(**(uint32_t **)(iVar7 + iRam00d6b6b0), iRam00d6b6b4 + 0xd6b5c6, auStack_100);
      goto LAB_00d6b5ca;
    }
    ((FnPtr_t)(*(void **)(*piVar2 + 0x140)))(piVar2);
    iVar8 = stub_ClientActor_isTriggerCreatureType();
    if (iVar8 == 0) goto LAB_00d6b5fa;
    iStack_104 = piVar2[0x38];
    iStack_108 = piVar2[0x39];
  }
  stub_ObserverEvent_ObserverEvent(auStack_100);
  stub_ObserverEvent_SetData_EventObj(auStack_100, extraout_r1_01, iStack_104, iStack_108);
  stub_ObserverEvent_SetData_ToObj(auStack_100, extraout_r1_02, __fldd((uintptr_t)__b_p1, (0x38) * 4), __fldd((uintptr_t)__b_p1, (0x39) * 4));
  ((ObserverEvent*)(uintptr_t)(auStack_100))->SetData_Item((int)(uVar4),(int)(1),(int)(0xffffffff));
  uVar4 = __fb((float)(int32_t)__w32(iStack_10c));
  uVar5 = __fb((float)(int32_t)__w32(iVar9));
  uVar6 = __fb((float)(int32_t)__w32(iVar1));
  stub_ObserverEvent_SetData_Position(auStack_100, uVar4, uVar5, uVar6);
  if ((0 < iStack_108) || ((iStack_108 == 0 && (iStack_104 != 0)))) {
    uVar4 = ((FnPtr_t)(*(void **)(*piVar2 + 0x240)))(piVar2);
    ((ObserverEvent*)(uintptr_t)(auStack_100))->SetData_Actor((int)(uVar4));
  }
  stub_ObserverEventManager_OnTriggerEvent(**(uint32_t **)(iVar7 + iRam00d6b6b0), iRam00d6b6b8 + 0xd6b676, auStack_100);
LAB_00d6b5ca:
  stub_ObserverEvent_ObserverEvent(auStack_100);
  return;
}

// ---- spawnActor @ 00d6b6bc  (_ZN14ClientActorMgr10spawnActorEP11ClientActoriiiff)
void ClientActorMgr::spawnActor(uintptr_t p1, int n2, int n3, int n4, float f5, float f6) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __v_f5 = __fb(f5);
  uintptr_t __v_f6 = __fb(f6);
  spawnActor_2();
  return;
}

