// MpGameSurvive: 逐函数对照 temp/trials/decompile-all/out/MpGameSurvive.c 转写.
#include "prelude.h"
#include "cm_rt.h"
#include "SurviveGame.h"
#include "mps_stubs.h"
#include "mps_globals.h"
#include "MpGameSurvive.h"
#include "gen/net/MpGameSurviveDownloadList.h"
#include "pb/generated/game_hc_pb.h"
#include "pb/generated/game_ch_pb.h"
#include "pb/generated/game_common_pb.h"

extern "C" void mp_clientPlayerPlayMusicByTrigger(void *, char const *, float, float, int)
    __asm__("_ZN12ClientPlayer18playMusicByTriggerEPKcffb");
extern "C" void mp_clientPlayerStopMusicByTrigger(void *, char const *)
    __asm__("_ZN12ClientPlayer18stopMusicByTriggerEPKc");

// ---- getNumPlayers @ 00a2cb90  (_ZN13MpGameSurvive13getNumPlayersEv)
uint32_t MpGameSurvive::getNumPlayers() {
return (fld_0xac_i32() - fld_0xa8_i32() >> 2) + 1;
}

// ---- getNumPlayerBriefInfo @ 00a2cba0  (_ZN13MpGameSurvive21getNumPlayerBriefInfoEv)
uint32_t MpGameSurvive::getNumPlayerBriefInfo() {
return fld_0xac_i32() - fld_0xa8_i32() >> 2;
}

// ---- getTypeName @ 00a9117c  (_ZN13MpGameSurvive11getTypeNameEv)
int MpGameSurvive::getTypeName() {
return (uintptr_t)iRam00a91184;
}

// ---- findPlayerInfoByUin @ 00a91188  (_ZN13MpGameSurvive19findPlayerInfoByUinEi)
uint32_t MpGameSurvive::findPlayerInfoByUin(int n1) {
int *piVar1;
  uint32_t *puVar2;
  int iVar3;
  int iVar4;

  puVar2 = __ptr<uint32_t *>(fld_0xa8_u32());
  iVar4 = fld_0xac_i32() - (int)(intptr_t)puVar2 >> 2;
  if (iVar4 == 0) {
LAB_00a911b4:
    piVar1 = 0;
  }
  else {
    piVar1 = (int *)*puVar2;
    if (*piVar1 != n1) {
      iVar3 = 0;
      do {
        puVar2 = puVar2 + 1;
        iVar3 = iVar3 + 1;
        if (iVar3 == iVar4) goto LAB_00a911b4;
        piVar1 = (int *)*puVar2;
      } while (*piVar1 != n1);
    }
  }
  return (uint32_t)(uintptr_t)piVar1;
}

// ---- getHostUin @ 00a911b8  (_ZN13MpGameSurvive10getHostUinEv)
uint32_t MpGameSurvive::getHostUin() {
uint32_t uVar1;

  if (*(int *)(**(int **)(0x00a911b8 + iRam00a911d4 + 6) + 0xb4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint32_t *)(*(int *)(**(int **)(0x00a911b8 + iRam00a911d4 + 6) + 0xb4) + 0x8c);
  }
  return uVar1;
}

// ---- getCurOpenContanierIndex @ 00a911d8  (_ZN13MpGameSurvive24getCurOpenContanierIndexEv)
uint32_t MpGameSurvive::getCurOpenContanierIndex() {
uint32_t uVar1;

  if (fld_0xa4_i32() == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(uint32_t *)(fld_0xa4_i32() + 4);
  }
  return uVar1;
}

// ---- createPlayerControl @ 00a91204  (_ZN13MpGameSurvive19createPlayerControlEv)
uint32_t MpGameSurvive::createPlayerControl() {
uint32_t uVar1;

  uVar1 = (uintptr_t)::operator new(uRam00a91220);
  stub_MpPlayerControl_MpPlayerControl();
  return uVar1;
}

// ---- getJudgeUin @ 00a91224  (_ZN13MpGameSurvive11getJudgeUinEv)
uint32_t MpGameSurvive::getJudgeUin() {
if (fld_0x68_i32() != 0) {
    stub_WorldManager_getAllPlayers();
  }
  return 0;
}

// ---- getMaxPlayerNum @ 00a91370  (_ZN13MpGameSurvive15getMaxPlayerNumEv)
uint32_t MpGameSurvive::getMaxPlayerNum() {
int iVar1;
  uint32_t uVar2;

  iVar1 = stub_GameNetManager_getInstance();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    stub_GameNetManager_getInstance();
    uVar2 = stub_GameNetManager_getMaxPlayerNum();
  }
  return uVar2;
}

// ---- endGame @ 00a91388  (_ZN13MpGameSurvive7endGameEb) [占位] 真实实现待第 2/3 批
void MpGameSurvive::endGame(bool b1) {
  SurviveGame::endGame(b1);
}

// ---- isHost @ 00a914d0  (_ZN13MpGameSurvive6isHostEi)
uint32_t MpGameSurvive::isHost(int n1) {
uint uVar1;
  int iVar2;
  int *piVar3;

  if ((**(int **)((uintptr_t)iRam00a91514) == 0) ||
     (uVar1 = stub_WorldManager_IsRentServerHost(), uVar1 == 0)) {
    piVar3 = *(int **)((uintptr_t)iRam00a91518);
    iVar2 = stub_ClientManager_getRoomHostType(*piVar3);
    if ((iVar2 == 2) || (iVar2 = *(int *)(*piVar3 + 0xb4), iVar2 == 0)) {
      uVar1 = 0;
    }
    else {
      uVar1 = (uint)(n1 == *(int *)(iVar2 + 0x8c));
    }
  }
  return uVar1;
}

// ---- getPlayerBriefInfo @ 00a9151c  (_ZN13MpGameSurvive18getPlayerBriefInfoEi) [占位] 真实实现待第 2/3 批
uint32_t * MpGameSurvive::getPlayerBriefInfo(int n1) {
  return 0;
}

// ---- unload @ 00a91834  (_ZN13MpGameSurvive6unloadE16GAME_RELOAD_TYPE) [占位] 真实实现待第 2/3 批
void MpGameSurvive::unload(uintptr_t v1) {
  SurviveGame::unload(v1);
}

// ---- addPlayerBriefInfo @ 00a91b84  (_ZN13MpGameSurvive18addPlayerBriefInfoEi)
uintptr_t MpGameSurvive::addPlayerBriefInfo(int n1) {
uint32_t *puVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;

  puVar1 = (uint32_t *)(uintptr_t)::operator new(0x280);
  stub_func_0x0064240c(puVar1,0,0x280);
  *puVar1 = n1;
  piVar6 = __ptr<int *>(fld_0xac_u32());
  if (piVar6 != __ptr<int *>(fld_0xb0_u32())) {
    iVar7 = 0;
    if (piVar6 != 0) {
      *piVar6 = (int)(intptr_t)puVar1;
      iVar7 = fld_0xac_i32();
    }
    fld_0xac_i32() = iVar7 + 4;
    goto LAB_00a91bc0;
  }
  piVar4 = __ptr<int *>(fld_0xa8_u32());
  iVar7 = (int)(intptr_t)piVar6 - (int)(intptr_t)piVar4;
  uVar2 = iVar7 >> 2;
  if (uVar2 == 0) {
    iVar9 = 4;
LAB_00a91bf4:
    piVar3 = (int *)(uintptr_t)::operator new(iVar9);
    piVar4 = __ptr<int *>(fld_0xa8_u32());
    piVar10 = piVar3 + 1;
    piVar6 = __ptr<int *>(fld_0xac_u32());
    iVar7 = (int)(intptr_t)piVar6 - (int)(intptr_t)piVar4;
  }
  else {
    uVar8 = uVar2 * 2;
    if (uVar8 < uVar2) {
      iVar9 = -4;
      goto LAB_00a91bf4;
    }
    iVar9 = -4;
    if ((uRam00a91c88 < uVar8) || (iVar9 = uVar2 << 3, uVar8 != 0)) goto LAB_00a91bf4;
    piVar10 = (int *)&UndefinedInstruction;
    piVar3 = 0;
  }
  if ((int *)((int)(intptr_t)piVar3 + iVar7) != 0) {
    *(int *)((int)(intptr_t)piVar3 + iVar7) = (int)(intptr_t)puVar1;
    piVar4 = __ptr<int *>(fld_0xa8_u32());
    piVar6 = __ptr<int *>(fld_0xac_u32());
  }
  if (piVar4 != piVar6) {
    piVar10 = piVar3;
    piVar5 = piVar4;
    do {
      if (piVar10 != 0) {
        *piVar10 = *piVar5;
      }
      piVar5 = piVar5 + 1;
      piVar10 = piVar10 + 1;
    } while (piVar6 != piVar5);
    uVar2 = (int)(intptr_t)piVar6 - (int)(intptr_t)(piVar4 + 1);
    piVar6 = __ptr<int *>(fld_0xa8_u32());
    piVar10 = (int *)((uVar2 & 0xfffffffc) + 8 + (int)(intptr_t)piVar3);
  }
  if (piVar6 != 0) {
    ::operator delete((void *)piVar6);
  }
  __pfldw<int *>(fld_0xa8_u32()) = piVar3;
  __pfldw<int *>(fld_0xac_u32()) = piVar10;
  fld_0xb0_i32() = (int)(intptr_t)piVar3 + iVar9;
LAB_00a91bc0:
  puVar1[0x19] = 0xffffffff;
  puVar1[0x1b] = 0;
  puVar1[0x1a] = 0;
  puVar1[0x1c] = 2;
  return (uintptr_t)puVar1;
}

// ---- clearPlayerBriefInfo @ 00a91c8c  (_ZN13MpGameSurvive20clearPlayerBriefInfoERSt6vectorIP15PlayerBriefInfoSaIS2_EE)
void MpGameSurvive::clearPlayerBriefInfo(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;

  piVar7 = __ptr<int *>(fld_0xa8_u32());
  piVar4 = __ptr<int *>(fld_0xac_u32());
  do {
    while( true ) {
      if (piVar7 == piVar4) {
        return;
      }
      piVar5 = (int *)__fldd((uintptr_t)__b_p1, 0);
      piVar4 = (int *)__fldd((uintptr_t)__b_p1, (1) * 4);
      iVar3 = *piVar7;
      iVar1 = (int)(intptr_t)piVar4 - (int)(intptr_t)piVar5;
      if (0 < iVar1 >> 4) break;
LAB_00a91d08:
      iVar1 = iVar1 >> 2;
      if (iVar1 == 2) {
LAB_00a91d76:
        if (iVar3 != *piVar5) {
          piVar5 = piVar5 + 1;
LAB_00a91d7e:
          if (iVar3 != *piVar5) goto LAB_00a91d16;
        }
        goto LAB_00a91d54;
      }
      if (iVar1 == 3) {
        if (iVar3 == *piVar5) goto LAB_00a91d54;
        piVar5 = piVar5 + 1;
        goto LAB_00a91d76;
      }
      if (iVar1 == 1) goto LAB_00a91d7e;
LAB_00a91d16:
      if (iVar3 != 0) {
        ::operator delete((void *)iVar3);
      }
      piVar4 = __ptr<int *>(fld_0xac_u32());
      if ((piVar7 + 1 != piVar4) && ((int)(intptr_t)piVar4 - (int)(intptr_t)(piVar7 + 1) >> 2 != 0)) {
        stub_func_0x006424e4(piVar7);
        piVar4 = __ptr<int *>(fld_0xac_u32());
      }
      piVar4 = piVar4 + -1;
      __pfldw<int *>(fld_0xac_u32()) = piVar4;
    }
    if (iVar3 != *piVar5) {
      if (iVar3 == piVar5[1]) {
        piVar5 = piVar5 + 1;
      }
      else if (iVar3 == piVar5[2]) {
        piVar5 = piVar5 + 2;
      }
      else {
        piVar2 = piVar5 + (iVar1 >> 4) * 4;
        piVar6 = piVar5;
        if (iVar3 != piVar5[3]) {
          while (piVar5 = piVar6 + 4, piVar5 != piVar2) {
            if (iVar3 == piVar6[4]) goto LAB_00a91d54;
            if (iVar3 == piVar6[5]) {
              piVar5 = piVar6 + 5;
              goto LAB_00a91d54;
            }
            if (iVar3 == piVar6[6]) {
              piVar5 = piVar6 + 6;
              goto LAB_00a91d54;
            }
            if (iVar3 == piVar6[7]) {
              piVar5 = piVar6 + 7;
              goto LAB_00a91d54;
            }
            piVar6 = piVar5;
          }
          iVar1 = (int)(intptr_t)piVar4 - (int)(intptr_t)piVar2;
          goto LAB_00a91d08;
        }
        piVar5 = piVar5 + 3;
      }
    }
LAB_00a91d54:
    if (piVar4 == piVar5) goto LAB_00a91d16;
    piVar7 = piVar7 + 1;
    piVar4 = __ptr<int *>(fld_0xac_u32());
  } while( true );
}

// ---- updateNearPlayerInfo @ 00a91d98  (_ZN13MpGameSurvive20updateNearPlayerInfoEv)
void MpGameSurvive::updateNearPlayerInfo() {
uint32_t uVar1;
  int iVar2;
  uint32_t uVar3;
  int iVar4;
  uint32_t *puVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  FnPtr_t pcVar9;
  uint uVar10;

  if ((fld_0x6c_u32() != 0) && (piVar8 = *(int **)(fld_0x6c_u32() + 0x90), piVar8 != 0)) {
    uVar1 = ((FnPtr_t)(*(void **)(*piVar8 + 0xa8)))(piVar8);
    uVar10 = 0;
    iVar2 = stub_ClientActorMgr_getNumPlayer(uVar1);
    if (iVar2 != 0) {
      do {
        iVar2 = stub_ClientActorMgr_getIthPlayer(uVar1, uVar10);
        // 原库此处取主虚表 +0xa4 (vt[41] findPlayerInfoByUin), 下方改成直接虚调用
        uVar3 = stub_ClientPlayer_getUin();
        iVar4 = (int)this->findPlayerInfoByUin(uVar3);
        if (iVar4 != 0) {
          *(uint *)(iVar4 + 0x20) = (uint)*(uint16_t *)(iVar2 + 0x94);
          puVar5 = (uint32_t *)stub_ClientActor_getPosition(iVar2);
          *(uint32_t *)(iVar4 + 0x14) = *puVar5;
          iVar6 = stub_ClientActor_getPosition(iVar2);
          *(uint32_t *)(iVar4 + 0x18) = *(uint32_t *)(iVar6 + 4);
          iVar2 = stub_ClientActor_getPosition(iVar2);
          *(uint32_t *)(iVar4 + 0x1c) = *(uint32_t *)(iVar2 + 8);
        }
        uVar10 = uVar10 + 1;
        uVar7 = stub_ClientActorMgr_getNumPlayer(uVar1);
      } while (uVar10 < uVar7);
    }
  }
  return;
}

// ---- uin2Player @ 00a91e2c  (_ZN13MpGameSurvive10uin2PlayerEi)
uint32_t MpGameSurvive::uin2Player(int n1) {
uint32_t uVar1;

  if (fld_0x68_i32() == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = stub_WorldManager_getPlayerByUin();
  }
  return uVar1;
}

// ---- summonAccountHorse @ 00a91e40  (_ZN13MpGameSurvive18summonAccountHorseEiib)
void MpGameSurvive::summonAccountHorse(int n1, int n2, bool b3) {
int *piVar1;
  int iVar2;

  piVar1 = (int *)uin2Player(0);
  if (piVar1 != 0) {
    if (b3 == 0) {
      ((FnPtr_t)(*(void **)(*piVar1 + 0x430)))(piVar1,n2);
    }
    else {
      iVar2 = ((FnPtr_t)(*(void **)(*piVar1 + 0xb4)))();
      if ((iVar2 == 0) && (iVar2 = stub_ClientPlayer_summonShapeShiftHorse(piVar1, n2), iVar2 != 0))
      {
        ((FnPtr_t)(*(void **)(*piVar1 + 0x110)))(piVar1,iVar2,0,0xffffffff);
      }
    }
  }
  return;
}

// ---- getPlayerByUin @ 00a91e90  (_ZN13MpGameSurvive14getPlayerByUinEi)
uint32_t MpGameSurvive::getPlayerByUin(int n1) {
  return uin2Player(n1);
}

// ---- objId2ActorOnClient @ 00a91e98  (_ZN13MpGameSurvive19objId2ActorOnClientEx)
uint32_t MpGameSurvive::objId2ActorOnClient(int64_t v1, uint32_t v2, uint32_t v3) {
int iVar1;
  uint32_t uVar2;
  int *piVar3;
  uint64_t uVar4;

  if (((fld_0x6c_i32() == 0) ||
      (piVar3 = *(int **)(fld_0x6c_i32() + 0x90), piVar3 == 0)) ||
     (iVar1 = ((FnPtr_t)(*(void **)(*piVar3 + 0xa8)))(piVar3), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar4 = ((FnPtr_t)(*(void **)(**(int **)(fld_0x6c_i32() + 0x90) + 0xa8)))();
    uVar2 = stub_ClientActorMgr_findActorByWID((int)uVar4, (int)((uint64_t)uVar4 >> 0x20), v2, v3);
  }
  return uVar2;
}

// ---- fillCurWorldDesc @ 00a91ee4  (_ZN13MpGameSurvive16fillCurWorldDescEPN4game6common12PB_WorldDescE) [占位] 真实实现待第 2/3 批
void MpGameSurvive::fillCurWorldDesc(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- clientLogin @ 00a92430  (_ZN13MpGameSurvive11clientLoginExRKN4game6common11PB_OWGlobalERKNS1_11PB_RoleDataE)
void MpGameSurvive::clientLogin(int64_t v1, uintptr_t p2, uintptr_t p3, uint32_t v4, uint32_t v5) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
int *piVar1;
  uint32_t uVar2;
  int iVar3;

  if ((fld_0x68_u32() != 0) && (fld_0x6c_u32() != 0)) {
    stub_WorldManager_loadGlobal(fld_0x68_u32(), v4, 1);
    stub_ClientPlayer_reStoreRoleData(fld_0x6c_u32(), v5);
    piVar1 = (int *)stub_WorldManager_createWorld(fld_0x68_u32(), *(uint16_t *)(fld_0x6c_u32() + 0x94));
    if (piVar1 != 0) {
      iVar3 = fld_0x6c_u32();
      if (iVar3 != 0) {
        *(uint32_t *)(iVar3 + 0xe0) = __b_p2;
        *(uint32_t *)(iVar3 + 0xe4) = __b_p3;
      }
      uVar2 = ((FnPtr_t)(*(void **)(*piVar1 + 0xa8)))();
      stub_ClientActorMgr_spawnPlayerAddRef(uVar2, fld_0x6c_u32());
      stub_GameEventQue_postBackpackChange(**(uint32_t **)((uintptr_t)iRam00a9249c), 0xffffffff);
      this->setOperateUI(0);
    }
  }
  return;
}

// ---- MpGameSurvive @ 00a92600  (_ZN13MpGameSurviveC1Eb) [占位] 真实实现待第 2/3 批
MpGameSurvive::MpGameSurvive(bool b1) {
}

// ---- ~MpGameSurvive @ 00a92810  (_ZN13MpGameSurviveD2Ev) [占位] 真实实现待第 2/3 批
MpGameSurvive::~MpGameSurvive() {
}

// ---- getName @ 00a929a4  (_ZN13MpGameSurvive7getNameEv)
int MpGameSurvive::getName() {
return SurviveGame::getName();
}

// ---- getDebugInfo @ 00a929ac  (_ZN13MpGameSurvive12getDebugInfoEPci) [占位] 真实实现待第 2/3 批
uint32_t MpGameSurvive::getDebugInfo(uintptr_t p1, int n2) {
  return 0;
}

// ---- onPlayerEnter @ 00a92b24  (_ZN13MpGameSurvive13onPlayerEnterEi) [占位] 真实实现待第 2/3 批
uintptr_t MpGameSurvive::onPlayerEnter(int n1) {
  return 0;
}

// ---- load @ 00a93610  (_ZN13MpGameSurvive4loadEP13ClientManager)
uint32_t MpGameSurvive::load(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
uint32_t uVar1;

  stub_SurviveGame_load();
  uVar1 = stub_GameNetManager_getInstance();
  stub_GameNetManager_setClientMsgHandler(uVar1, ((uintptr_t)this) + 0x90);
  uVar1 = stub_GameNetManager_getInstance();
  stub_GameNetManager_setHostMsgHandler(uVar1, ((uintptr_t)this) + 0x94);
  uVar1 = stub_Timer_getSystemTick();
  fld_0xf4_u32() = uVar1;
  return 1;
}

// ---- setupPlayerAndVM @ 00a9363c  (_ZN13MpGameSurvive16setupPlayerAndVMEv)
void MpGameSurvive::setupPlayerAndVM() {
int iVar1;
  uint32_t uVar2;

  stub_SurviveGame_setupPlayerAndVM();
  iVar1 = stub_ScriptVM_game();
  if (iVar1 != 0) {
    uVar2 = stub_ScriptVM_game();
    stub_ScriptVM_setUserTypePointer(uVar2, (uintptr_t)iRam00a93670, (uintptr_t)iRam00a93674, fld_0xa4_u32());
  }
  if (fld_0xa4_i32() != 0) {
    *(uint32_t *)(fld_0xa4_i32() + 0x18) = fld_0x6c_u32();
  }
  return;
}

// ---- downloadIntroInfo @ 00a93678  (_ZN13MpGameSurvive17downloadIntroInfoERKSs) [占位] 真实实现待第 2/3 批
void MpGameSurvive::downloadIntroInfo(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- clientUpdateLoad @ 00a937fc  (_ZN13MpGameSurvive16clientUpdateLoadEv) [占位] 真实实现待第 2/3 批
uintptr_t MpGameSurvive::clientUpdateLoad() {
  return 0;
}

// ---- updateLoad @ 00a94480  (_ZN13MpGameSurvive10updateLoadEv) [占位] 真实实现待第 2/3 批
uint32_t MpGameSurvive::updateLoad() {
  return 0;
}

// ---- keepGame @ 00a94598  (_ZN13MpGameSurvive8keepGameEv) [占位] 真实实现待第 2/3 批
void MpGameSurvive::keepGame() {
}

// ---- applyPermits @ 00a94640  (_ZN13MpGameSurvive12applyPermitsEi)
void MpGameSurvive::applyPermits(int n1) {
uint32_t uVar1;
  uint8_t auStack_24 [8];
  uint uStack_1c;
  uint32_t uStack_14;

  stub_PB_JruisdicTionCH_PB_JruisdicTionCH(auStack_24);
  uStack_1c = uStack_1c | 1;
  uStack_14 = n1;
  uVar1 = stub_GameNetManager_getInstance();
  stub_GameNetManager_sendToHost(uVar1, uRam00a94684, auStack_24, 0, 3, 1);
  stub_PB_JruisdicTionCH_PB_JruisdicTionCH(auStack_24);
  return;
}

// ---- replyApplyPermits @ 00a94688  (_ZN13MpGameSurvive17replyApplyPermitsEii)
void MpGameSurvive::replyApplyPermits(int n1, int n2) {
uint32_t uVar1;
  uint8_t auStack_24 [8];
  uint uStack_1c;
  uint32_t uStack_14;

  stub_PB_JruisdicTionHC_PB_JruisdicTionHC(auStack_24);
  uStack_1c = uStack_1c | 1;
  uStack_14 = n2;
  uVar1 = stub_GameNetManager_getInstance();
  stub_GameNetManager_sendToClient(uVar1, n1, uRam00a946d4, auStack_24, 0, 1, 3, 1, 0);
  stub_PB_JruisdicTionHC_PB_JruisdicTionHC(auStack_24);
  return;
}

// ---- tick @ 00a946d8  (_ZN13MpGameSurvive4tickEv) [占位] 真实实现待第 2/3 批
void MpGameSurvive::tick() {
  SurviveGame::tick();
}

// ---- sendChat @ 00a950b4  (_ZN13MpGameSurvive8sendChatEPKciii) [占位] 真实实现待第 2/3 批
void MpGameSurvive::sendChat(uintptr_t p1, int n2, int n3, int n4) {
  SurviveGame::sendChat(p1, n2, n3, n4);
}

// ---- RentChangePlayerTeam @ 00a9521c  (_ZN13MpGameSurvive20RentChangePlayerTeamEii)
bool MpGameSurvive::RentChangePlayerTeam(int n1, int n2) {
uint32_t uVar1;
  uint8_t auStack_28 [8];
  uint uStack_20;
  uint32_t uStack_18;
  uint32_t uStack_14;

  stub_PB_CSChangePlayerTeamCH_PB_CSChangePlayerTeamCH(auStack_28);
  uStack_20 = uStack_20 | 3;
  uStack_18 = n1;
  uStack_14 = n2;
  uVar1 = stub_GameNetManager_getInstance();
  stub_GameNetManager_sendToHost(uVar1, uRam00a95264, auStack_28, 0, 3, 1);
  stub_PB_CSChangePlayerTeamCH_PB_CSChangePlayerTeamCH(auStack_28);
  return 1;
}

// ---- changePlayerTeam @ 00a95268  (_ZN13MpGameSurvive16changePlayerTeamEii) [占位] 真实实现待第 2/3 批
uint32_t MpGameSurvive::changePlayerTeam(int n1, int n2) {
  return 0;
}

// ---- hostStartGame @ 00a955c8  (_ZN13MpGameSurvive13hostStartGameEv)
void MpGameSurvive::hostStartGame() {
int iVar1;
  uint32_t uVar2;
  uint8_t auStack_18 [16];

  if ((fld_0x6c_i32() == 0) ||
     (iVar1 = stub_ClientPlayer_isCloudRoomServerOwner(), iVar1 == 0)) {
    if ((fld_0x68_i32() != 0) && (iVar1 = stub_WorldManager_isGameMakerRunMode(), iVar1 != 0))
    {
      stub_GameMakerManager_setCustomGameStage(*(uint32_t *)(fld_0x68_i32() + 0x18), 2, 0);
    }
  }
  else {
    stub_PB_CloudRoomOwnerStartGameCH_PB_CloudRoomOwnerStartGameCH(auStack_18);
    uVar2 = stub_GameNetManager_getInstance();
    stub_GameNetManager_sendToHost(uVar2, uRam00a9562c, auStack_18, 0, 3, 1);
    stub_PB_CloudRoomOwnerStartGameCH_PB_CloudRoomOwnerStartGameCH(auStack_18);
  }
  return;
}

// ---- onClientConnectSuccess @ 00a97e08  (_ZN13MpGameSurvive22onClientConnectSuccessEv)
void MpGameSurvive::onClientConnectSuccess() {
uint32_t *puVar1;
  uint32_t *puVar2;
  uint32_t *puVar3;

  fld_0x98_u32() = 1;
  puVar2 = __ptr<uint32_t *>(fld_0x104_u32());
  puVar3 = __ptr<uint32_t *>(fld_0x100_u32());
  for (puVar1 = puVar3; puVar1 != puVar2; puVar1 = puVar1 + 0xc) {
    (**(FnPtr_t *)*puVar1)(puVar1);
  }
  __pfldw<uint32_t *>(fld_0x104_u32()) = puVar3;
  *(uint32_t *)(**(int **)((uintptr_t)iRam00a97e5c) + 0xa8) =
       *(uint32_t *)(*(int *)(**(int **)((uintptr_t)iRam00a97e58) + 0xb4) + 0x8c);
  return;
}

// ---- onClientAddPartner @ 00a97e74  (_ZN13MpGameSurvive18onClientAddPartnerEi)
void MpGameSurvive::onClientAddPartner(int n1) {
return;
}

// ---- terminateMPGame @ 00a97e8c  (_ZN13MpGameSurvive15terminateMPGameEi) [占位] 真实实现待第 2/3 批
void MpGameSurvive::terminateMPGame(int n1, uint32_t v2, uint32_t v3) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- onClientConnectFailed @ 00a97efc  (_ZN13MpGameSurvive21onClientConnectFailedEi)
void MpGameSurvive::onClientConnectFailed(int n1) {
fld_0x98_u32() = 0xffffffff;
  terminateMPGame(0, 0, 0);
  return;
}

// ---- onClientAuthenFailed @ 00a97f20  (_ZN13MpGameSurvive20onClientAuthenFailedEv)
void MpGameSurvive::onClientAuthenFailed(uint32_t v1, uint32_t v2, uint32_t v3) {
fld_0x98_u32() = 0xffffffff;
  terminateMPGame((uintptr_t)this, 1, 0xffffffff);
  return;
}

// ---- onClientConnectionLost @ 00a97f48  (_ZN13MpGameSurvive22onClientConnectionLostEv)
void MpGameSurvive::onClientConnectionLost() {
stub_Ogre_LogSetCurParam((uintptr_t)iRam00a97f74, 0x6a, 2);
  stub_Ogre_LogMessage((uintptr_t)iRam00a97f78);
  fld_0x98_u32() = 0xffffffff;
  terminateMPGame((uintptr_t)this, 1, 0);
  return;
}

// ---- saveCacheChunkData @ 00a97f90  (_ZN13MpGameSurvive18saveCacheChunkDataERK10ChunkIOCmd)
void MpGameSurvive::saveCacheChunkData(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
return;
}

// ---- handleSyncSaveWorld @ 00a97f94  (_ZN13MpGameSurvive19handleSyncSaveWorldERK11tagPackData)
void MpGameSurvive::handleSyncSaveWorld(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
return;
}

// ---- handleResetRound2Client @ 00a97fac  (_ZN13MpGameSurvive23handleResetRound2ClientERK11tagPackData)
void MpGameSurvive::handleResetRound2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
if (*(int *)(fld_0x68_i32() + 0x18) != 0) {
    stub_GameMakerManager_clearDataByResetRound();
  }
  return;
}

// ---- handleTriggerTimer2Client @ 00a97fd0  (_ZN13MpGameSurvive25handleTriggerTimer2ClientERK11tagPackData)
void MpGameSurvive::handleTriggerTimer2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
return;
}

// ---- loadCacheChunkData @ 00a987f0  (_ZN13MpGameSurvive18loadCacheChunkDataERK10ChunkIOCmd) [占位] 真实实现待第 2/3 批
void MpGameSurvive::loadCacheChunkData(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- onPlayerTeleport @ 00a98a00  (_ZN13MpGameSurvive16onPlayerTeleportEP12ClientPlayeri6WCoord) [占位] 真实实现待第 2/3 批
void MpGameSurvive::onPlayerTeleport(uintptr_t p1, int n2, uintptr_t v3) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleSyncChunkData2Client @ 00a98b0c  (_ZN13MpGameSurvive26handleSyncChunkData2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleSyncChunkData2Client(uintptr_t p1, uint32_t v2, uint32_t v3, uint32_t v4, uint32_t v5, uint32_t v6, uint32_t v7, uint32_t v8, uint32_t v9) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleBlockUpdate2Client @ 00a9903c  (_ZN13MpGameSurvive24handleBlockUpdate2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleBlockUpdate2Client(uintptr_t p1, uint32_t v2, uint32_t v3, uint32_t v4, uint32_t v5, uint32_t v6, uint32_t v7, uint32_t v8, uint32_t v9, uint32_t v10, uint32_t v11, uint32_t v12, uint32_t v13, uint32_t v14, uint32_t v15, uint32_t v16, uint32_t v17, uint32_t v18, uint32_t v19, uint32_t v20, uint32_t v21, uint32_t v22, uint32_t v23, uint32_t v24, uint32_t v25, uint32_t v26) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleRoleEnterWorld2Client @ 00a997b0  (_ZN13MpGameSurvive27handleRoleEnterWorld2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleRoleEnterWorld2Client(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleActorEnterAoi2Client @ 00a99c74  (_ZN13MpGameSurvive26handleActorEnterAoi2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleActorEnterAoi2Client(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleActorLeaveAoi2Client @ 00a9a484  (_ZN13MpGameSurvive26handleActorLeaveAoi2ClientERK11tagPackData)
void MpGameSurvive::handleActorLeaveAoi2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  uint32_t uVar2;
  int iVar3;
  uint8_t auStack_28 [16];
  int iStack_18;
  int iStack_14;

  stub_PB_ActorLeaveAOIHC_PB_ActorLeaveAOIHC(auStack_28);
  reinterpret_cast<game::hc::PB_ActorLeaveAOIHC*>(reinterpret_cast<void*>(auStack_28))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  iVar3 = fld_0x6c_i32();
  if (((iVar3 != 0) &&
      (((*(int *)(iVar3 + 0xe0) != iStack_18 || (*(int *)(iVar3 + 0xe4) != iStack_14)) &&
       (iVar3 = objId2ActorOnClient((uintptr_t)this, 0, 0), iVar3 != 0)))) &&
     ((*(int **)(iVar3 + 0x90) != 0 &&
      (iVar1 = ((FnPtr_t)(*(void **)(**(int **)(iVar3 + 0x90) + 0xa8)))(), iVar1 != 0)))) {
    uVar2 = ((FnPtr_t)(*(void **)(**(int **)(iVar3 + 0x90) + 0xa8)))();
    stub_ClientActorMgr_despawnActor(uVar2, iVar3);
  }
  reinterpret_cast<game::hc::PB_ActorLeaveAOIHC*>(reinterpret_cast<void*>(auStack_28))->~PB_ActorLeaveAOIHC();
  return;
}

// ---- handleActorMove2Client @ 00a9a518  (_ZN13MpGameSurvive22handleActorMove2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleActorMove2Client(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleVehicleMove2Client @ 00a9a65c  (_ZN13MpGameSurvive24handleVehicleMove2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
uintptr_t MpGameSurvive::handleVehicleMove2Client(uintptr_t p1) {
  return 0;
}

// ---- handleTrainMove2Client @ 00a9aa10  (_ZN13MpGameSurvive22handleTrainMove2ClientERK11tagPackData)
void MpGameSurvive::handleTrainMove2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  uint32_t extraout_r1;
  uint32_t uStack_5c;
  uint32_t uStack_58;
  uint32_t uStack_54;
  uint8_t auStack_50 [16];
  uint32_t uStack_40;
  uint32_t uStack_3c;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;
  uint32_t uStack_28;
  uint32_t uStack_24;
  uint32_t uStack_20;
  uint32_t uStack_1c;
  int iStack_18;

  stub_PB_TrainMoveHC_PB_TrainMoveHC(auStack_50);
  reinterpret_cast<game::hc::PB_TrainMoveHC*>(reinterpret_cast<void*>(auStack_50))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  iVar1 = objId2ActorOnClient(extraout_r1, uStack_40, uStack_3c);
  if ((iVar1 != 0) &&
     (iVar1 = __dynamic_cast(iVar1,*(uint32_t *)((uintptr_t)iRam00a9aaa4),
                             *(uint32_t *)((uintptr_t)iRam00a9aaa8),0), iVar1 != 0)) {
    if (iStack_18 == 0) {
      iStack_18 = *(int *)(**(int **)((uintptr_t)iRam00a9aaac) + 0x38);
    }
    uStack_5c = *(uint32_t *)(iStack_18 + 0x10);
    uStack_58 = *(uint32_t *)(iStack_18 + 0x14);
    uStack_54 = *(uint32_t *)(iStack_18 + 0x18);
    stub_ActorTrainCar_onSetRailFromServer(iVar1, &uStack_5c, uStack_24, uStack_34, uStack_30, uStack_2c, uStack_20, uStack_1c, uStack_28);
  }
  reinterpret_cast<game::hc::PB_TrainMoveHC*>(reinterpret_cast<void*>(auStack_50))->~PB_TrainMoveHC();
  return;
}

// ---- handleActorRevive2Client @ 00a9aac4  (_ZN13MpGameSurvive24handleActorRevive2ClientERK11tagPackData)
void MpGameSurvive::handleActorRevive2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  uint8_t auStack_48 [16];
  int iStack_38;
  int iStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;
  uint32_t uStack_28;
  uint32_t uStack_24;
  int iStack_20;

  stub_PB_ActorReviveHC_PB_ActorReviveHC(auStack_48);
  reinterpret_cast<game::hc::PB_ActorReviveHC*>(reinterpret_cast<void*>(auStack_48))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  iVar1 = fld_0x6c_i32();
  if (((iVar1 != 0) && (iStack_38 == *(int *)(iVar1 + 0xe0))) &&
     (iStack_34 == *(int *)(iVar1 + 0xe4))) {
    if (iStack_20 == 0) {
      iStack_20 = *(int *)(**(int **)((uintptr_t)iRam00a9ab68) + 0x28);
    }
    onPlayerTeleport((uintptr_t)this, iVar1, uStack_30);
    stub_ActorLocoMotion_setRotateRaw(*(uint32_t *)(fld_0x6c_i32() + 0xa8), uStack_28);
    stub_ActorLocoMotion_setRotatePitch(*(uint32_t *)(fld_0x6c_i32() + 0xa8), uStack_24);
    stub_PlayerControl_revive(fld_0x6c_u32(), uStack_2c, 0, 0xffffffff, 0);
  }
  reinterpret_cast<game::hc::PB_ActorReviveHC*>(reinterpret_cast<void*>(auStack_48))->~PB_ActorReviveHC();
  return;
}

// ---- handleActorTeleport2Client @ 00a9ab80  (_ZN13MpGameSurvive26handleActorTeleport2ClientERK11tagPackData)
void MpGameSurvive::handleActorTeleport2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  uint8_t auStack_30 [16];
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  uint32_t uStack_14;

  stub_PB_ActorTeleportHC_PB_ActorTeleportHC(auStack_30);
  reinterpret_cast<game::hc::PB_ActorTeleportHC*>(reinterpret_cast<void*>(auStack_30))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  iVar1 = fld_0x6c_i32();
  if (((iVar1 != 0) && (iStack_20 == *(int *)(iVar1 + 0xe0))) &&
     (iStack_1c == *(int *)(iVar1 + 0xe4))) {
    if (iStack_18 == 0) {
      iStack_18 = *(int *)(**(int **)((uintptr_t)iRam00a9abf8) + 0x18);
    }
    onPlayerTeleport((uintptr_t)this, iVar1, uStack_14);
  }
  reinterpret_cast<game::hc::PB_ActorTeleportHC*>(reinterpret_cast<void*>(auStack_30))->~PB_ActorTeleportHC();
  return;
}

// ---- handleActorMotion2Client @ 00a9ac10  (_ZN13MpGameSurvive24handleActorMotion2ClientERK11tagPackData)
void MpGameSurvive::handleActorMotion2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int *piVar1;
  uint32_t extraout_r1;
  int iVar2;
  uint8_t auStack_38 [8];
  int iStack_30;
  uint32_t uStack_28;
  uint32_t uStack_24;
  uint32_t uStack_20;
  uint32_t uStack_1c;
  uint32_t uStack_18;

  stub_PB_ActorMotionHC_PB_ActorMotionHC(auStack_38);
  reinterpret_cast<game::hc::PB_ActorMotionHC*>(reinterpret_cast<void*>(auStack_38))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  piVar1 = (int *)objId2ActorOnClient(extraout_r1, uStack_28, uStack_24);
  if (piVar1 != 0) {
    iVar2 = piVar1[0x2a];
    *(uint32_t *)(iVar2 + 0x7c) = uStack_20;
    *(uint32_t *)(iVar2 + 0x80) = uStack_1c;
    *(uint32_t *)(iVar2 + 0x84) = uStack_18;
    if (iStack_30 << 0x1b < 0) {
      ((FnPtr_t)(*(void **)(*(int *)piVar1[0x2a] + 0x4c)))((int *)piVar1[0x2a],iVar2 + 0x7c);
    }
    ((FnPtr_t)(*(void **)(*piVar1 + 0x254)))(piVar1);
  }
  reinterpret_cast<game::hc::PB_ActorMotionHC*>(reinterpret_cast<void*>(auStack_38))->~PB_ActorMotionHC();
  return;
}

// ---- handleMechaMotion2Client @ 00a9ac98  (_ZN13MpGameSurvive24handleMechaMotion2ClientERK11tagPackData)
void MpGameSurvive::handleMechaMotion2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  uint32_t extraout_r1;
  uint8_t auStack_30 [16];
  uint32_t uStack_20;
  uint32_t uStack_1c;
  uint32_t uStack_18;
  uint32_t uStack_14;

  stub_PB_MechaMotionHC_PB_MechaMotionHC(auStack_30);
  reinterpret_cast<game::hc::PB_MechaMotionHC*>(reinterpret_cast<void*>(auStack_30))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  iVar1 = objId2ActorOnClient(extraout_r1, uStack_20, uStack_1c);
  if ((iVar1 != 0) &&
     (iVar1 = __dynamic_cast(iVar1,*(uint32_t *)((uintptr_t)iRam00a9acf8),
                             *(uint32_t *)((uintptr_t)iRam00a9acfc),0), iVar1 != 0)) {
    stub_ActorMechaUnit_setMotionFromServer(iVar1, uStack_18, uStack_14);
  }
  reinterpret_cast<game::hc::PB_MechaMotionHC*>(reinterpret_cast<void*>(auStack_30))->~PB_MechaMotionHC();
  return;
}

// ---- handleActorAttrChange2Client @ 00a9ad14  (_ZN13MpGameSurvive28handleActorAttrChange2ClientERK11tagPackData)
void MpGameSurvive::handleActorAttrChange2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  uint32_t uVar2;
  int iVar3;
  uint32_t extraout_r1;
  int *piVar4;
  uint8_t auStack_40 [16];
  uint32_t uStack_30;
  uint32_t uStack_2c;
  uint32_t uStack_28;
  uint32_t uStack_24;
  uint32_t uStack_20;

  stub_PB_ActorAttrChangeHC_PB_ActorAttrChangeHC(auStack_40);
  reinterpret_cast<game::hc::PB_ActorAttrChangeHC*>(reinterpret_cast<void*>(auStack_40))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  iVar1 = objId2ActorOnClient(extraout_r1, uStack_30, uStack_2c);
  if ((iVar1 != 0) && (piVar4 = *(int **)(iVar1 + 0xb0), piVar4 != 0)) {
    uVar2 = __fb(__asf(uStack_20) - __asf(piVar4[2]));
    iVar3 = (__asf(uStack_20) == __asf(0));
    if (iVar3 != 0) {
      uVar2 = __fb(__asf(uVar2) - __asf(uRam00a9ad9c));
    }
    *(uint32_t *)(iVar1 + 0x50) = uStack_28;
    *(uint32_t *)(iVar1 + 0x54) = uStack_24;
    ((FnPtr_t)(*(void **)(*piVar4 + 0x28)))(piVar4,uVar2);
  }
  reinterpret_cast<game::hc::PB_ActorAttrChangeHC*>(reinterpret_cast<void*>(auStack_40))->~PB_ActorAttrChangeHC();
  return;
}

// ---- handleActorBuffChange2Client @ 00a9adb4  (_ZN13MpGameSurvive28handleActorBuffChange2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleActorBuffChange2Client(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handlePlayerAttrChange2Client @ 00a9ae78  (_ZN13MpGameSurvive29handlePlayerAttrChange2ClientERK11tagPackData)
void MpGameSurvive::handlePlayerAttrChange2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
uint32_t uVar1;
  int iVar2;
  int *piVar3;
  uint8_t auStack_30 [16];
  uint32_t uStack_20;
  int iStack_1c;
  uint32_t uStack_18;
  uint32_t uStack_14;

  stub_PB_PlayerAttrChangeHC_PB_PlayerAttrChangeHC(auStack_30);
  reinterpret_cast<game::hc::PB_PlayerAttrChangeHC*>(reinterpret_cast<void*>(auStack_30))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  if ((fld_0x6c_i32() != 0) &&
     (piVar3 = *(int **)(fld_0x6c_i32() + 0xb0), piVar3 != 0)) {
    stub_PlayerAttrib_setExp(piVar3, uStack_18);
    piVar3[0xf] = iStack_1c;
    uVar1 = __fb(__asf(uStack_20) - __asf(piVar3[2]));
    ((FnPtr_t)(*(void **)(*piVar3 + 0x28)))(piVar3,uVar1);
    iVar2 = __fb((float)(int32_t)__w32(uStack_14));
    piVar3[0x29] = iVar2;
    stub_GameEventQue_postPlayerAttrChange(**(uint32_t **)((uintptr_t)iRam00a9aef0));
  }
  reinterpret_cast<game::hc::PB_PlayerAttrChangeHC*>(reinterpret_cast<void*>(auStack_30))->~PB_PlayerAttrChangeHC();
  return;
}

// ---- handleActorAnim2Client @ 00a9af08  (_ZN13MpGameSurvive22handleActorAnim2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleActorAnim2Client(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleChat2Client @ 00a9b164  (_ZN13MpGameSurvive17handleChat2ClientERK11tagPackData)
void MpGameSurvive::handleChat2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
uint8_t auStack_34 [16];
  uint32_t uStack_24;
  uint32_t uStack_20;
  uint32_t *puStack_1c;
  uint32_t *puStack_18;
  uint32_t uStack_14;

  stub_PB_ChatHC_PB_ChatHC(auStack_34);
  reinterpret_cast<game::hc::PB_ChatHC*>(reinterpret_cast<void*>(auStack_34))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  stub_GameEventQue_postChatEvent(**(uint32_t **)((uintptr_t)iRam00a9b1b4), uStack_24, *puStack_1c, *puStack_18, uStack_20, uStack_14);
  reinterpret_cast<game::hc::PB_ChatHC*>(reinterpret_cast<void*>(auStack_34))->~PB_ChatHC();
  return;
}

// ---- handleYMVoice2Client @ 00a9b1cc  (_ZN13MpGameSurvive20handleYMVoice2ClientERK11tagPackData)
void MpGameSurvive::handleYMVoice2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  uint32_t uVar2;
  uint8_t auStack_34 [16];
  uint32_t uStack_24;
  uint32_t uStack_20;
  uint32_t uStack_1c;
  uint32_t uStack_18;
  uint32_t uStack_14;

  stub_PB_YMVoiceHC_PB_YMVoiceHC(auStack_34);
  reinterpret_cast<game::hc::PB_YMVoiceHC*>(reinterpret_cast<void*>(auStack_34))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  iVar1 = this->findPlayerInfoByUin(uStack_24);
  if (iVar1 == 0) {
    iVar1 = addPlayerBriefInfo(uStack_24);
  }
  *(uint32_t *)(iVar1 + 100) = uStack_20;
  *(uint32_t *)(iVar1 + 0x68) = uStack_1c;
  *(uint32_t *)(iVar1 + 0x6c) = uStack_18;
  *(uint32_t *)(iVar1 + 0x70) = uStack_14;
  uVar2 = stub_ScriptVM_game();
  stub_ScriptVM_callFunction(uVar2, (uintptr_t)iRam00a9b23c, (uintptr_t)iRam00a9b240);
  reinterpret_cast<game::hc::PB_YMVoiceHC*>(reinterpret_cast<void*>(auStack_34))->~PB_YMVoiceHC();
  return;
}

// ---- handleSkillCD2Client @ 00a9b258  (_ZN13MpGameSurvive20handleSkillCD2ClientERK11tagPackData)
void MpGameSurvive::handleSkillCD2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
uint8_t auStack_28 [16];
  uint32_t uStack_18;
  uint32_t uStack_14;

  stub_PB_SkillCDHC_PB_SkillCDHC(auStack_28);
  reinterpret_cast<game::hc::PB_SkillCDHC*>(reinterpret_cast<void*>(auStack_28))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  stub_ClientPlayer_setSkillCD(fld_0x6c_u32(), uStack_18, uStack_14);
  reinterpret_cast<game::hc::PB_SkillCDHC*>(reinterpret_cast<void*>(auStack_28))->~PB_SkillCDHC();
  return;
}

// ---- handleHorseSkillCD2Client @ 00a9b2ac  (_ZN13MpGameSurvive25handleHorseSkillCD2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleHorseSkillCD2Client(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleWGlobalUpdate2Client @ 00a9b3f4  (_ZN13MpGameSurvive26handleWGlobalUpdate2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleWGlobalUpdate2Client(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handlePlayerInfoUpdate2Client @ 00a9b4e0  (_ZN13MpGameSurvive29handlePlayerInfoUpdate2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handlePlayerInfoUpdate2Client(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleCGameStage2Client @ 00a9b9fc  (_ZN13MpGameSurvive23handleCGameStage2ClientERK11tagPackData)
void MpGameSurvive::handleCGameStage2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  uint8_t auStack_28 [16];
  int iStack_18;
  uint32_t uStack_14;

  stub_PB_CGameStageHC_PB_CGameStageHC(auStack_28);
  reinterpret_cast<game::hc::PB_CGameStageHC*>(reinterpret_cast<void*>(auStack_28))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  if (((1 < iStack_18 - 6U) && (fld_0x68_i32() != 0)) &&
     (iVar1 = *(int *)(fld_0x68_i32() + 0x18), iVar1 != 0)) {
    stub_GameMakerManager_setCustomGameStage(iVar1, iStack_18, uStack_14);
  }
  reinterpret_cast<game::hc::PB_CGameStageHC*>(reinterpret_cast<void*>(auStack_28))->~PB_CGameStageHC();
  return;
}

// ---- handlePlayerPermits2Client @ 00a9ba60  (_ZN13MpGameSurvive26handlePlayerPermits2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handlePlayerPermits2Client(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleGameTips2Client @ 00a9bb1c  (_ZN13MpGameSurvive21handleGameTips2ClientERK11tagPackData)
void MpGameSurvive::handleGameTips2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
uint8_t auStack_30 [16];
  uint32_t uStack_20;
  uint32_t uStack_1c;
  uint32_t *puStack_18;
  uint32_t uStack_14;

  stub_PB_GameTipsHC_PB_GameTipsHC(auStack_30);
  reinterpret_cast<game::hc::PB_GameTipsHC*>(reinterpret_cast<void*>(auStack_30))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  if (fld_0x6c_i32() != 0) {
    stub_ClientPlayer_notifyGameInfo2Self(fld_0x6c_i32(), uStack_20, uStack_1c, uStack_14, *puStack_18);
  }
  reinterpret_cast<game::hc::PB_GameTipsHC*>(reinterpret_cast<void*>(auStack_30))->~PB_GameTipsHC();
  return;
}

// ---- handleAccountHorse2Client @ 00a9bb7c  (_ZN13MpGameSurvive25handleAccountHorse2ClientERK11tagPackData)
void MpGameSurvive::handleAccountHorse2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
uint8_t auStack_2c [16];
  uint32_t uStack_1c;
  int iStack_18;
  uint32_t uStack_14;

  stub_PB_AccountHorseHC_PB_AccountHorseHC(auStack_2c);
  reinterpret_cast<game::hc::PB_AccountHorseHC*>(reinterpret_cast<void*>(auStack_2c))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  if ((fld_0x6c_i32() != 0) && (iStack_18 == 3)) {
    stub_ClientPlayer_resetAccountHorseLiveTick(fld_0x6c_i32(), uStack_1c, uStack_14);
  }
  reinterpret_cast<game::hc::PB_AccountHorseHC*>(reinterpret_cast<void*>(auStack_2c))->~PB_AccountHorseHC();
  return;
}

// ---- handlePlayWeaponEffectClient @ 00a9bbdc  (_ZN13MpGameSurvive28handlePlayWeaponEffectClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handlePlayWeaponEffectClient(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleScriptVars2Client @ 00a9bc88  (_ZN13MpGameSurvive23handleScriptVars2ClientERK11tagPackData)
void MpGameSurvive::handleScriptVars2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  uint8_t auStack_2c [16];
  int iStack_1c;
  int iStack_18;

  if (fld_0x68_i32() != 0) {
    stub_PB_ScriptVarHC_PB_ScriptVarHC(auStack_2c);
    reinterpret_cast<game::hc::PB_ScriptVarHC*>(reinterpret_cast<void*>(auStack_2c))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4));
    iVar1 = 0;
    if (0 < iStack_18) {
      do {
        stub_WorldManager_setScriptVar(fld_0x68_u32(), iVar1, *(uint32_t *)(iVar1 * 4 + iStack_1c));
        iVar1 = iVar1 + 1;
      } while (iVar1 < iStack_18);
    }
    reinterpret_cast<game::hc::PB_ScriptVarHC*>(reinterpret_cast<void*>(auStack_2c))->~PB_ScriptVarHC();
  }
  return;
}

// ---- handlePlayEffect2Client @ 00a9bcf4  (_ZN13MpGameSurvive23handlePlayEffect2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handlePlayEffect2Client(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleEffectScale2Client @ 00a9c288  (_ZN13MpGameSurvive24handleEffectScale2ClientERK11tagPackData)
void MpGameSurvive::handleEffectScale2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int *piVar1;
  int iVar2;
  uint32_t uVar3;
  uint64_t uVar4;
  uint32_t uStack_4c;
  uint32_t uStack_48;
  uint32_t uStack_44;
  uint8_t auStack_40 [16];
  int iStack_30;
  uint32_t uStack_2c;
  uint32_t uStack_28;
  uint32_t uStack_24;
  uint32_t *puStack_20;
  int iStack_1c;

  if ((fld_0x6c_i32() != 0) && (*(int *)(fld_0x6c_i32() + 0x90) != 0)) {
    stub_PB_EffectScaleHC_PB_EffectScaleHC(auStack_40);
    reinterpret_cast<game::hc::PB_EffectScaleHC*>(reinterpret_cast<void*>(auStack_40))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4));
    if ((fld_0x6c_i32() != 0) &&
       (piVar1 = *(int **)(fld_0x6c_i32() + 0x90), piVar1 != 0)) {
      iVar2 = ((FnPtr_t)(*(void **)(*piVar1 + 0x20)))();
      uVar4 = ((FnPtr_t)(*(void **)(**(int **)(fld_0x6c_i32() + 0x90) + 0xa8)))();
      uVar3 = *puStack_20;
      if (iStack_30 == 0) {
        if (iVar2 != 0) {
          if (iStack_1c == 0) {
            iStack_1c = *(int *)(**(int **)((uintptr_t)iRam00a9c350) + 0x24);
          }
          uStack_4c = *(uint32_t *)(iStack_1c + 0x10);
          uStack_48 = *(uint32_t *)(iStack_1c + 0x14);
          uStack_44 = *(uint32_t *)(iStack_1c + 0x18);
          stub_EffectManager_setParticleEffectScale(iVar2, uVar3, &uStack_4c, uStack_2c);
        }
      }
      else if ((((int)uVar4 != 0) && (iStack_30 == 7)) &&
              (iVar2 = stub_ClientActorMgr_findActorByWID((int)uVar4, (int)((uint64_t)uVar4 >> 0x20), uStack_28, uStack_24),
              iVar2 != 0)) {
        stub_ClientActor_setBodyEffectScale(iVar2, uVar3, uStack_2c);
      }
    }
    reinterpret_cast<game::hc::PB_EffectScaleHC*>(reinterpret_cast<void*>(auStack_40))->~PB_EffectScaleHC();
  }
  return;
}

// ---- handleBlockInteract2Client @ 00a9c368  (_ZN13MpGameSurvive26handleBlockInteract2ClientERK11tagPackData)
void MpGameSurvive::handleBlockInteract2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  int *piVar2;
  uint32_t extraout_r1;
  uint32_t uStack_48;
  uint32_t uStack_44;
  uint32_t uStack_40;
  uint32_t uStack_3c;
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint8_t auStack_30 [16];
  uint32_t uStack_20;
  uint32_t uStack_1c;
  int iStack_18;
  uint32_t uStack_14;

  stub_PB_BlockInteractHC_PB_BlockInteractHC(auStack_30);
  reinterpret_cast<game::hc::PB_BlockInteractHC*>(reinterpret_cast<void*>(auStack_30))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  iVar1 = objId2ActorOnClient(extraout_r1, uStack_20, uStack_1c);
  if ((iVar1 != 0) &&
     (piVar2 = (int *)__dynamic_cast(iVar1,*(uint32_t *)((uintptr_t)iRam00a9c3f8),
                                     *(uint32_t *)((uintptr_t)iRam00a9c3fc),0),
     piVar2 != 0)) {
    if (iStack_18 == 0) {
      iStack_18 = *(int *)(**(int **)((uintptr_t)iRam00a9c400) + 0x18);
    }
    uStack_48 = *(uint32_t *)(iStack_18 + 0x10);
    uStack_44 = *(uint32_t *)(iStack_18 + 0x14);
    uStack_40 = *(uint32_t *)(iStack_18 + 0x18);
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    ((FnPtr_t)(*(void **)(*piVar2 + 0x308)))(piVar2,&uStack_48,uStack_14);
  }
  reinterpret_cast<game::hc::PB_BlockInteractHC*>(reinterpret_cast<void*>(auStack_30))->~PB_BlockInteractHC();
  return;
}

// ---- handleBlockPunch2Client @ 00a9c418  (_ZN13MpGameSurvive23handleBlockPunch2ClientERK11tagPackData)
void MpGameSurvive::handleBlockPunch2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  int *piVar2;
  uint32_t extraout_r1;
  uint32_t uStack_44;
  uint32_t uStack_40;
  uint32_t uStack_3c;
  uint8_t auStack_38 [16];
  uint32_t uStack_28;
  uint32_t uStack_24;
  uint32_t uStack_20;
  uint32_t uStack_1c;
  int iStack_18;
  uint32_t uStack_14;

  stub_PB_BlockPunchHC_PB_BlockPunchHC(auStack_38);
  reinterpret_cast<game::hc::PB_BlockPunchHC*>(reinterpret_cast<void*>(auStack_38))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  iVar1 = objId2ActorOnClient(extraout_r1, uStack_28, uStack_24);
  if ((iVar1 != 0) &&
     (piVar2 = (int *)__dynamic_cast(iVar1,*(uint32_t *)((uintptr_t)iRam00a9c4a4),
                                     *(uint32_t *)((uintptr_t)iRam00a9c4a8),0),
     piVar2 != 0)) {
    if (iStack_18 == 0) {
      iStack_18 = *(int *)(**(int **)((uintptr_t)iRam00a9c4ac) + 0x20);
    }
    uStack_44 = *(uint32_t *)(iStack_18 + 0x10);
    uStack_40 = *(uint32_t *)(iStack_18 + 0x14);
    uStack_3c = *(uint32_t *)(iStack_18 + 0x18);
    ((FnPtr_t)(*(void **)(*piVar2 + 0x30c)))(piVar2,&uStack_44,uStack_1c,uStack_20,uStack_14);
  }
  reinterpret_cast<game::hc::PB_BlockPunchHC*>(reinterpret_cast<void*>(auStack_38))->~PB_BlockPunchHC();
  return;
}

// ---- handleSetHook2Client @ 00a9c4c4  (_ZN13MpGameSurvive20handleSetHook2ClientERK11tagPackData)
void MpGameSurvive::handleSetHook2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  uint32_t extraout_r1;
  uint64_t uVar2;
  uint8_t auStack_30 [16];
  uint32_t uStack_20;
  uint32_t uStack_1c;
  uint32_t uStack_18;
  uint32_t uStack_14;

  stub_PB_SetHookHC_PB_SetHookHC(auStack_30);
  reinterpret_cast<game::hc::PB_SetHookHC*>(reinterpret_cast<void*>(auStack_30))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  iVar1 = objId2ActorOnClient(extraout_r1, uStack_20, uStack_1c);
  if ((iVar1 != 0) &&
     (uVar2 = __dynamic_cast(iVar1,*(uint32_t *)((uintptr_t)iRam00a9c528),
                             *(uint32_t *)((uintptr_t)iRam00a9c52c),0), (int)uVar2 != 0)) {
    stub_ClientPlayer_setHookObj((int)uVar2, (int)((uint64_t)uVar2 >> 0x20), uStack_18, uStack_14, 1);
  }
  reinterpret_cast<game::hc::PB_SetHookHC*>(reinterpret_cast<void*>(auStack_30))->~PB_SetHookHC();
  return;
}

// ---- handleItemUse2Client @ 00a9c544  (_ZN13MpGameSurvive20handleItemUse2ClientERK11tagPackData)
void MpGameSurvive::handleItemUse2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  int *piVar2;
  uint32_t extraout_r1;
  uint8_t auStack_38 [16];
  uint32_t uStack_28;
  uint32_t uStack_24;
  uint32_t uStack_20;
  uint32_t uStack_1c;
  int iStack_18;

  stub_PB_ItemUseHC_PB_ItemUseHC(auStack_38);
  reinterpret_cast<game::hc::PB_ItemUseHC*>(reinterpret_cast<void*>(auStack_38))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  iVar1 = objId2ActorOnClient(extraout_r1, uStack_28, uStack_24);
  if ((iVar1 != 0) &&
     (piVar2 = (int *)__dynamic_cast(iVar1,*(uint32_t *)((uintptr_t)iRam00a9c5b4),
                                     *(uint32_t *)((uintptr_t)iRam00a9c5b8),0),
     piVar2 != 0)) {
    ((FnPtr_t)(*(void **)(*piVar2 + 0x3c0)))(piVar2,uStack_20,uStack_1c,iStack_18 == 1);
  }
  reinterpret_cast<game::hc::PB_ItemUseHC*>(reinterpret_cast<void*>(auStack_38))->~PB_ItemUseHC();
  return;
}

// ---- handleItemSkillUse2Client @ 00a9c5d0  (_ZN13MpGameSurvive25handleItemSkillUse2ClientERK11tagPackData)
void MpGameSurvive::handleItemSkillUse2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  int *piVar2;
  uint32_t extraout_r1;
  int aiStack_74 [9];
  uint8_t auStack_50 [12];
  uint8_t auStack_44 [12];
  uint8_t auStack_38 [16];
  uint32_t uStack_28;
  uint32_t uStack_24;
  uint32_t uStack_20;
  uint32_t uStack_1c;
  uint32_t uStack_18;

  stub_PB_ItemSkillUseHC_PB_ItemSkillUseHC(auStack_38);
  reinterpret_cast<game::hc::PB_ItemSkillUseHC*>(reinterpret_cast<void*>(auStack_38))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  iVar1 = objId2ActorOnClient(extraout_r1, uStack_28, uStack_24);
  if ((iVar1 != 0) &&
     (piVar2 = (int *)__dynamic_cast(iVar1,*(uint32_t *)((uintptr_t)iRam00a9c68c),
                                     *(uint32_t *)((uintptr_t)iRam00a9c690),0),
     piVar2 != 0)) {
    aiStack_74[0] = 0;
    aiStack_74[1] = 0;
    aiStack_74[2] = 0;
    aiStack_74[3] = 0;
    aiStack_74[4] = 0;
    aiStack_74[5] = 0;
    aiStack_74[6] = 0;
    aiStack_74[7] = 0;
    aiStack_74[8] = 0;
    ((FnPtr_t)(*(void **)(*piVar2 + 0x318)))
              (piVar2,uStack_20,uStack_1c,uStack_18,auStack_50,auStack_44,aiStack_74,aiStack_74 + 3,
               aiStack_74 + 6);
    if (aiStack_74[3] != 0) {
      ::operator delete((void *)0);
    }
    if (aiStack_74[0] != 0) {
      ::operator delete((void *)0);
    }
  }
  reinterpret_cast<game::hc::PB_ItemSkillUseHC*>(reinterpret_cast<void*>(auStack_38))->~PB_ItemSkillUseHC();
  return;
}

// ---- handleSpecialItemUse2Client @ 00a9c6a8  (_ZN13MpGameSurvive27handleSpecialItemUse2ClientERK11tagPackData)
void MpGameSurvive::handleSpecialItemUse2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  game::hc::PB_SpecialItemUseHC msg;
  msg.ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4));
  int32_t const itemId = msg.ItemId();
  if (itemId >= 0) {
    uintptr_t const vm = (uintptr_t)stub_ScriptVM_game();
    stub_ScriptVM_callFunction(vm, (uintptr_t)"SetAccountItemTips", (uintptr_t)"ii",
                               itemId, msg.ItemNum());
  } else if (fld_0x6c_i32() != 0) {
    uintptr_t const vm = (uintptr_t)stub_ScriptVM_game();
    stub_ScriptVM_callFunction(vm, (uintptr_t)"ClientStarConvertSuccess", (uintptr_t)"");
  }
  return;
}

// ---- handleLeaveRoomInfo2Client @ 00a9c734  (_ZN13MpGameSurvive26handleLeaveRoomInfo2ClientERK11tagPackData)
void MpGameSurvive::handleLeaveRoomInfo2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  game::hc::PB_LeaveRoomInfoHC msg;
  msg.ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4));
  uintptr_t const vm = (uintptr_t)stub_ScriptVM_game();
  if (stub_ClientManager_getRoomHostType() == 2) {
    stub_ScriptVM_callFunction(vm, (uintptr_t)"RSConnectLost", (uintptr_t)"ii",
                               msg.Cause(), msg.KickerType());
  } else {
    stub_ScriptVM_callFunction(vm, (uintptr_t)"RSConnectLost", (uintptr_t)"ii",
                               msg.Cause(), 0);
  }
  return;
}

// ---- handleReplyApplyPermits2Client @ 00a9c7cc  (_ZN13MpGameSurvive30handleReplyApplyPermits2ClientERK11tagPackData)
void MpGameSurvive::handleReplyApplyPermits2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
uint32_t uVar1;
  uint8_t auStack_24 [16];
  uint32_t uStack_14;

  stub_PB_JruisdicTionHC_PB_JruisdicTionHC(auStack_24);
  reinterpret_cast<game::hc::PB_JruisdicTionHC*>(reinterpret_cast<void*>(auStack_24))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  uVar1 = stub_ScriptVM_game();
  stub_ScriptVM_callFunction(uVar1, (uintptr_t)iRam00a9c810, (uintptr_t)iRam00a9c814, uStack_14);
  reinterpret_cast<game::hc::PB_JruisdicTionHC*>(reinterpret_cast<void*>(auStack_24))->~PB_JruisdicTionHC();
  return;
}

// ---- handleGunDoReload2Client @ 00a9c82c  (_ZN13MpGameSurvive24handleGunDoReload2ClientERK11tagPackData)
void MpGameSurvive::handleGunDoReload2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  int iVar2;
  uint8_t auStack_28 [20];
  int iStack_14;

  if (fld_0x6c_i32() != 0) {
    stub_PB_GunDoReloadHC_PB_GunDoReloadHC(auStack_28);
    reinterpret_cast<game::hc::PB_GunDoReloadHC*>(reinterpret_cast<void*>(auStack_28))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4));
    if ((fld_0x6c_i32() != 0) && (iVar1 = stub_ClientPlayer_getGunLogical(), iVar1 != 0)) {
      iVar2 = stub_GunLogical_getMagazine();
      stub_GunLogical_doReload(iVar1, iVar2 + iStack_14);
    }
    reinterpret_cast<game::hc::PB_GunDoReloadHC*>(reinterpret_cast<void*>(auStack_28))->~PB_GunDoReloadHC();
  }
  return;
}

// ---- handleActorInteract2Client @ 00a9c898  (_ZN13MpGameSurvive26handleActorInteract2ClientERK11tagPackData)
void MpGameSurvive::handleActorInteract2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  int *piVar2;
  uint32_t extraout_r1;
  uint64_t uVar3;
  uint8_t auStack_38 [16];
  uint32_t uStack_28;
  uint32_t uStack_24;
  uint32_t uStack_20;
  uint32_t uStack_1c;
  uint32_t uStack_18;
  int iStack_14;

  stub_PB_ActorInteractHC_PB_ActorInteractHC(auStack_38);
  reinterpret_cast<game::hc::PB_ActorInteractHC*>(reinterpret_cast<void*>(auStack_38))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  iVar1 = objId2ActorOnClient(extraout_r1, uStack_28, uStack_24);
  if (((iVar1 != 0) &&
      (uVar3 = __dynamic_cast(iVar1,*(uint32_t *)((uintptr_t)iRam00a9c914),
                              *(uint32_t *)((uintptr_t)iRam00a9c918),0), piVar2 = (int *)uVar3,
      piVar2 != 0)) &&
     (iVar1 = objId2ActorOnClient((int)((uint64_t)uVar3 >> 0x20), uStack_20, uStack_1c),
     iVar1 != 0)) {
    ((FnPtr_t)(*(void **)(*piVar2 + 0x304)))(piVar2,iVar1,uStack_18,iStack_14 != 0);
  }
  reinterpret_cast<game::hc::PB_ActorInteractHC*>(reinterpret_cast<void*>(auStack_38))->~PB_ActorInteractHC();
  return;
}

// ---- handlePlayerMount2Client @ 00a9c930  (_ZN13MpGameSurvive24handlePlayerMount2ClientERK11tagPackData)
void MpGameSurvive::handlePlayerMount2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int *piVar1;
  uint32_t uVar2;
  uint8_t auStack_38 [16];
  uint32_t uStack_28;
  uint32_t uStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;

  stub_PB_PlayerMountActorHC_PB_PlayerMountActorHC(auStack_38);
  reinterpret_cast<game::hc::PB_PlayerMountActorHC*>(reinterpret_cast<void*>(auStack_38))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  piVar1 = (int *)uin2Player(uStack_28);
  if (piVar1 != 0) {
    if (iStack_20 == 0 && iStack_1c == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = objId2ActorOnClient((uintptr_t)this, 0, 0);
    }
    ((FnPtr_t)(*(void **)(*piVar1 + 0x110)))(piVar1,uVar2,iStack_18 == 1,uStack_24);
  }
  reinterpret_cast<game::hc::PB_PlayerMountActorHC*>(reinterpret_cast<void*>(auStack_38))->~PB_PlayerMountActorHC();
  return;
}

// ---- handleActorMount2Client @ 00a9c9b0  (_ZN13MpGameSurvive23handleActorMount2ClientERK11tagPackData)
void MpGameSurvive::handleActorMount2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int *piVar1;
  uint32_t uVar2;
  uint8_t auStack_38 [16];
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;

  stub_PB_ActorMountActorHC_PB_ActorMountActorHC(auStack_38);
  reinterpret_cast<game::hc::PB_ActorMountActorHC*>(reinterpret_cast<void*>(auStack_38))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  if ((iStack_28 != 0 || iStack_24 != 0) &&
     (piVar1 = (int *)objId2ActorOnClient((uintptr_t)this, 0, 0), piVar1 != 0)) {
    if (iStack_20 == 0 && iStack_1c == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = objId2ActorOnClient((uintptr_t)this, 0, 0);
    }
    ((FnPtr_t)(*(void **)(*piVar1 + 0x110)))(piVar1,uVar2,0,0xffffffff);
  }
  reinterpret_cast<game::hc::PB_ActorMountActorHC*>(reinterpret_cast<void*>(auStack_38))->~PB_ActorMountActorHC();
  return;
}

// ---- handleActorReverseClient @ 00a9ca38  (_ZN13MpGameSurvive24handleActorReverseClientERK11tagPackData)
void MpGameSurvive::handleActorReverseClient(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  uint8_t auStack_30 [16];
  int iStack_20;
  int iStack_1c;
  int iStack_18;

  stub_PB_ActorReverseHC_PB_ActorReverseHC(auStack_30);
  reinterpret_cast<game::hc::PB_ActorReverseHC*>(reinterpret_cast<void*>(auStack_30))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  if ((iStack_20 != 0 || iStack_1c != 0) && (iVar1 = objId2ActorOnClient((uintptr_t)this, 0, 0), iVar1 != 0)) {
    if (iStack_18 == 0) {
      stub_ClientActor_setReverse(iVar1, 0);
    }
    else {
      stub_ClientActor_setReverse(iVar1, 1);
    }
  }
  reinterpret_cast<game::hc::PB_ActorReverseHC*>(reinterpret_cast<void*>(auStack_30))->~PB_ActorReverseHC();
  return;
}

// ---- handleActorBindClient @ 00a9caac  (_ZN13MpGameSurvive21handleActorBindClientERK11tagPackData)
void MpGameSurvive::handleActorBindClient(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int *piVar1;
  uint32_t uStack_4c;
  uint32_t uStack_48;
  uint32_t uStack_44;
  uint8_t auStack_40 [16];
  int iStack_30;
  int iStack_2c;
  uint32_t uStack_28;
  uint32_t uStack_24;
  int iStack_20;

  stub_PB_ActorBindHC_PB_ActorBindHC(auStack_40);
  reinterpret_cast<game::hc::PB_ActorBindHC*>(reinterpret_cast<void*>(auStack_40))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  if ((iStack_30 != 0 || iStack_2c != 0) &&
     (piVar1 = (int *)objId2ActorOnClient((uintptr_t)this, 0, 0), piVar1 != 0)) {
    if (iStack_20 == 0) {
      iStack_20 = *(int *)(**(int **)((uintptr_t)iRam00a9cb30) + 0x20);
    }
    uStack_48 = *(uint32_t *)(iStack_20 + 0x14);
    uStack_4c = *(uint32_t *)(iStack_20 + 0x10);
    uStack_44 = *(uint32_t *)(iStack_20 + 0x18);
    ((FnPtr_t)(*(void **)(*piVar1 + 0x228)))
              (piVar1,*(FnPtr_t *)(*piVar1 + 0x228),uStack_28,uStack_24,&uStack_4c,1);
  }
  reinterpret_cast<game::hc::PB_ActorBindHC*>(reinterpret_cast<void*>(auStack_40))->~PB_ActorBindHC();
  return;
}

// ---- handlePlayerSleep2Client @ 00a9cb48  (_ZN13MpGameSurvive24handlePlayerSleep2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handlePlayerSleep2Client(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleMobBodyChange2Client @ 00a9cc78  (_ZN13MpGameSurvive26handleMobBodyChange2ClientERK11tagPackData)
void MpGameSurvive::handleMobBodyChange2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  uint32_t extraout_r1;
  uint8_t auStack_30 [16];
  uint32_t uStack_20;
  uint32_t uStack_1c;
  uint32_t uStack_18;
  int iStack_14;

  stub_PB_MobBodyChangeHC_PB_MobBodyChangeHC(auStack_30);
  reinterpret_cast<game::hc::PB_MobBodyChangeHC*>(reinterpret_cast<void*>(auStack_30))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  iVar1 = objId2ActorOnClient(extraout_r1, uStack_20, uStack_1c);
  if ((iVar1 != 0) &&
     (iVar1 = __dynamic_cast(iVar1,*(uint32_t *)((uintptr_t)iRam00a9cce4),
                             *(uint32_t *)((uintptr_t)iRam00a9cce8),0), iVar1 != 0)) {
    stub_ClientMob_setColor(iVar1, uStack_18);
    stub_ClientMob_setSheared(iVar1, iStack_14 != 0);
  }
  reinterpret_cast<game::hc::PB_MobBodyChangeHC*>(reinterpret_cast<void*>(auStack_30))->~PB_MobBodyChangeHC();
  return;
}

// ---- handleOpenWindow2Client @ 00a9cd00  (_ZN13MpGameSurvive23handleOpenWindow2ClientERK11tagPackData)
void MpGameSurvive::handleOpenWindow2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
uint8_t auStack_24 [16];
  uint32_t uStack_14;

  stub_PB_OpenWindowHC_PB_OpenWindowHC(auStack_24);
  reinterpret_cast<game::hc::PB_OpenWindowHC*>(reinterpret_cast<void*>(auStack_24))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  if (fld_0x6c_i32() != 0) {
    stub_ClientPlayer_notifyOpenWindow2Self(fld_0x6c_i32(), uStack_14);
  }
  reinterpret_cast<game::hc::PB_OpenWindowHC*>(reinterpret_cast<void*>(auStack_24))->~PB_OpenWindowHC();
  return;
}

// ---- handleBackPackGridUpdate2Client @ 00a9cd54  (_ZN13MpGameSurvive31handleBackPackGridUpdate2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleBackPackGridUpdate2Client(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleBackPackGridEquipWeapon2Client @ 00a9ce80  (_ZN13MpGameSurvive36handleBackPackGridEquipWeapon2ClientERK11tagPackData)
void MpGameSurvive::handleBackPackGridEquipWeapon2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int *piVar1;
  uint8_t auStack_24 [16];
  uint32_t uStack_14;

  stub_PB_BackPackEquipWeaponHC_PB_BackPackEquipWeaponHC(auStack_24);
  reinterpret_cast<game::hc::PB_BackPackEquipWeaponHC*>(reinterpret_cast<void*>(auStack_24))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  piVar1 = __ptr<int *>(fld_0x6c_u32());
  if (piVar1 != 0) {
    ((FnPtr_t)(*(void **)(*piVar1 + 0x2e8)))(piVar1,uStack_14);
  }
  reinterpret_cast<game::hc::PB_BackPackEquipWeaponHC*>(reinterpret_cast<void*>(auStack_24))->~PB_BackPackEquipWeaponHC();
  return;
}

// ---- handleNeedContainerPassword2Client @ 00a9cedc  (_ZN13MpGameSurvive34handleNeedContainerPassword2ClientERK11tagPackData)
void MpGameSurvive::handleNeedContainerPassword2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  int iVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint8_t auStack_40 [8];
  uint uStack_38;
  int iStack_30;
  uint32_t uStack_28;
  uint32_t uStack_24;
  uint32_t uStack_20;

  stub_PB_NeedContainerPasswordHC_PB_NeedContainerPasswordHC(auStack_40);
  reinterpret_cast<game::hc::PB_NeedContainerPasswordHC*>(reinterpret_cast<void*>(auStack_40))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  uStack_38 = uStack_38 | 1;
  if (iStack_30 == 0) {
    iVar1 = (uintptr_t)::operator new(0x1c);
    stub_PB_Vector3_PB_Vector3();
    iVar2 = fld_0xa4_i32();
    iStack_30 = iVar1;
  }
  else {
    iVar2 = fld_0xa4_i32();
  }
  uVar4 = *(uint32_t *)(iStack_30 + 0x10);
  uVar3 = *(uint32_t *)(iStack_30 + 0x18);
  *(uint32_t *)(iVar2 + 0x20) = *(uint32_t *)(iStack_30 + 0x14);
  *(uint32_t *)(iVar2 + 0x1c) = uVar4;
  *(uint32_t *)(iVar2 + 0x24) = uVar3;
  iVar1 = iRam00a9cf78;
  iVar2 = fld_0xa4_i32();
  uVar3 = 0;
  uVar4 = 0;
  if ((int)(uStack_38 << 0x1d) < 0) {
    uVar3 = uStack_28;
    uVar4 = uStack_24;
  }
  *(uint32_t *)(iVar2 + 0x30) = uVar3;
  *(uint32_t *)(iVar2 + 0x34) = uVar4;
  stub_GameEventQue_postNeedContainerPassword(**(uint32_t **)(iVar1 + 0xa9cf36), *(uint32_t *)(iStack_30 + 0x10), *(uint32_t *)(iStack_30 + 0x14), *(uint32_t *)(iStack_30 + 0x18), uStack_20);
  reinterpret_cast<game::hc::PB_NeedContainerPasswordHC*>(reinterpret_cast<void*>(auStack_40))->~PB_NeedContainerPasswordHC();
  return;
}

// ---- handleOpenHomeNpc2Client @ 00a9cf90  (_ZN13MpGameSurvive24handleOpenHomeNpc2ClientERK11tagPackData)
void MpGameSurvive::handleOpenHomeNpc2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
uint8_t auStack_28 [20];
  uint32_t uStack_14;

  stub_PB_HomeNpcOpenHC_PB_HomeNpcOpenHC(auStack_28);
  reinterpret_cast<game::hc::PB_HomeNpcOpenHC*>(reinterpret_cast<void*>(auStack_28))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  stub_GameEventQue_postOpenHomeNpc(**(uint32_t **)((uintptr_t)iRam00a9cfd0), uStack_14);
  reinterpret_cast<game::hc::PB_HomeNpcOpenHC*>(reinterpret_cast<void*>(auStack_28))->~PB_HomeNpcOpenHC();
  return;
}

// ---- handleOpenContainer2Client @ 00a9cfe8  (_ZN13MpGameSurvive26handleOpenContainer2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleOpenContainer2Client(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleCloseContainer2Client @ 00a9d258  (_ZN13MpGameSurvive27handleCloseContainer2ClientERK11tagPackData)
void MpGameSurvive::handleCloseContainer2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
uint8_t auStack_24 [16];
  int iStack_14;

  stub_PB_CloseContainerHC_PB_CloseContainerHC(auStack_24);
  reinterpret_cast<game::hc::PB_CloseContainerHC*>(reinterpret_cast<void*>(auStack_24))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  if (iStack_14 == -1) {
    stub_GameEventQue_postCloseEditActorModel(**(uint32_t **)((uintptr_t)iRam00a9d2c8));
  }
  else if ((fld_0xa4_i32() != 0) && (iStack_14 == *(int *)(fld_0xa4_i32() + 4)))
  {
    stub_MpPlayerControl_onCloseContainer(fld_0x6c_u32());
    stub_GameEventQue_postCloseContainer(**(uint32_t **)((uintptr_t)iRam00a9d2c4), iStack_14);
  }
  reinterpret_cast<game::hc::PB_CloseContainerHC*>(reinterpret_cast<void*>(auStack_24))->~PB_CloseContainerHC();
  return;
}

// ---- handleUpdateContainer2Client @ 00a9d2e0  (_ZN13MpGameSurvive28handleUpdateContainer2ClientERK11tagPackData)
void MpGameSurvive::handleUpdateContainer2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  uint8_t auStack_48 [16];
  uint8_t auStack_38 [4];
  uint32_t uStack_34;
  uint32_t *puStack_2c;
  int iStack_28;
  uint8_t auStack_24 [4];
  uint32_t uStack_20;
  int iStack_14;

  stub_PB_UpdateContainerHC_PB_UpdateContainerHC(auStack_48);
  reinterpret_cast<game::hc::PB_UpdateContainerHC*>(reinterpret_cast<void*>(auStack_48))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  iVar1 = fld_0xa4_i32();
  if (iStack_28 == 0) {
    iStack_28 = *(int *)(**(int **)((uintptr_t)iRam00a9d360) + 0x20);
  }
  if ((((*(int *)(iVar1 + 0x1c) == *(int *)(iStack_28 + 0x10)) &&
       (*(int *)(iStack_28 + 0x14) == *(int *)(iVar1 + 0x20))) &&
      (*(int *)(iStack_28 + 0x18) == *(int *)(iVar1 + 0x24))) && (*(int *)(iVar1 + 4) == iStack_14))
  {
    stub_ClientWorldContainer_update(iVar1, auStack_24, uStack_20, auStack_38, uStack_34, *puStack_2c);
  }
  reinterpret_cast<game::hc::PB_UpdateContainerHC*>(reinterpret_cast<void*>(auStack_48))->~PB_UpdateContainerHC();
  return;
}

// ---- handleActorEquipItem2Client @ 00a9d378  (_ZN13MpGameSurvive27handleActorEquipItem2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleActorEquipItem2Client(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleEnchantSuccess2Client @ 00a9d4ac  (_ZN13MpGameSurvive27handleEnchantSuccess2ClientERK11tagPackData)
void MpGameSurvive::handleEnchantSuccess2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
uint8_t auStack_24 [16];
  uint32_t uStack_14;

  stub_PB_EnchantItemSuccessHC_PB_EnchantItemSuccessHC(auStack_24);
  reinterpret_cast<game::hc::PB_EnchantItemSuccessHC*>(reinterpret_cast<void*>(auStack_24))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  stub_GameEventQue_postEnchantResult(**(uint32_t **)((uintptr_t)iRam00a9d4ec), uStack_14);
  reinterpret_cast<game::hc::PB_EnchantItemSuccessHC*>(reinterpret_cast<void*>(auStack_24))->~PB_EnchantItemSuccessHC();
  return;
}

// ---- handleRepairSuccess2Client @ 00a9d504  (_ZN13MpGameSurvive26handleRepairSuccess2ClientERK11tagPackData)
void MpGameSurvive::handleRepairSuccess2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
uint8_t auStack_24 [16];
  uint32_t uStack_14;

  stub_PB_RepairItemSuccessHC_PB_RepairItemSuccessHC(auStack_24);
  reinterpret_cast<game::hc::PB_RepairItemSuccessHC*>(reinterpret_cast<void*>(auStack_24))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  stub_GameEventQue_postRepairResult(**(uint32_t **)((uintptr_t)iRam00a9d544), uStack_14);
  reinterpret_cast<game::hc::PB_RepairItemSuccessHC*>(reinterpret_cast<void*>(auStack_24))->~PB_RepairItemSuccessHC();
  return;
}

// ---- handleHeartBeat2Client @ 00a9d55c  (_ZN13MpGameSurvive22handleHeartBeat2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleHeartBeat2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  game::ch::PB_HeartBeatCH pb;
  pb.ParseFromArray(reinterpret_cast<const void *>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4));
  if ((uint32_t)pb.BeatCode_ != 0) {
    // 原库两次取 SystemTick, 第二次与 BeatCode 低 32 位求差, 按千分率折算成 ping 值写 +0xf8.
    stub_Timer_getSystemTick();
    uint32_t now = (uint32_t)stub_Timer_getSystemTick();
    float f = (float)(uint32_t)(now - (uint32_t)pb.BeatCode_) / 1000.0f;
    f = f * 20.0f;
    fld_0xf8_u32() = (f < 0.0f) ? 0u : (uint32_t)(int32_t)f;
  }
  return;
}

// ---- handleSyncGridUserData2Client @ 00a9d5e8  (_ZN13MpGameSurvive29handleSyncGridUserData2ClientERK11tagPackData)
void MpGameSurvive::handleSyncGridUserData2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int *piVar1;
  int iVar2;
  FnPtr_t pcVar3;
  uint8_t auStack_40 [4];
  int iStack_3c;
  uint8_t auStack_38 [16];
  uint32_t uStack_28;
  uint32_t uStack_24;
  uint32_t uStack_20;

  stub_PB_ItemGridUserData_PB_ItemGridUserData(auStack_38);
  reinterpret_cast<game::ch::PB_ItemGridUserData*>(reinterpret_cast<void*>(auStack_38))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  piVar1 = (int *)uin2Player(uStack_28);
  if (piVar1 != 0) {
    pcVar3 = *(FnPtr_t *)(*piVar1 + 0x400);
    stub_func_0x01871e10((uintptr_t)&iStack_3c,uStack_20);
    (*pcVar3)(piVar1,uStack_24,(uintptr_t)&iStack_3c);
    if ((iStack_3c + -0xc != *(int *)((uintptr_t)iRam00a9d68c)) &&
       (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_3c + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
      stub_func_0x01871148(iStack_3c + -0xc,auStack_40);
    }
  }
  reinterpret_cast<game::ch::PB_ItemGridUserData*>(reinterpret_cast<void*>(auStack_38))->~PB_ItemGridUserData();
  return;
}

// ---- handleSyncTriggerBlock2Client @ 00a9d6a8  (_ZN13MpGameSurvive29handleSyncTriggerBlock2ClientERK11tagPackData)
void MpGameSurvive::handleSyncTriggerBlock2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  uint8_t auStack_28 [20];
  uint32_t uStack_14;

  stub_PB_SyncTriggerBlock_PB_SyncTriggerBlock(auStack_28);
  reinterpret_cast<game::hc::PB_SyncTriggerBlock*>(reinterpret_cast<void*>(auStack_28))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  iVar1 = uin2Player(uStack_14);
  if (iVar1 != 0) {
    stub_ClientPlayer_setLastTriggerBlock();
  }
  reinterpret_cast<game::hc::PB_SyncTriggerBlock*>(reinterpret_cast<void*>(auStack_28))->~PB_SyncTriggerBlock();
  return;
}

// ---- handleSyncTotemPoint2Client @ 00a9d724  (_ZN13MpGameSurvive27handleSyncTotemPoint2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleSyncTotemPoint2Client(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleInviteJoinRoomClient @ 00a9d7fc  (_ZN13MpGameSurvive26handleInviteJoinRoomClientERK11tagPackData)
void MpGameSurvive::handleInviteJoinRoomClient(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
uint32_t uVar1;
  uint8_t auStack_2c [16];
  uint32_t *puStack_1c;
  uint32_t *puStack_18;
  uint32_t uStack_14;

  stub_PB_InviteJoinRoomHC_PB_InviteJoinRoomHC(auStack_2c);
  reinterpret_cast<game::hc::PB_InviteJoinRoomHC*>(reinterpret_cast<void*>(auStack_2c))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  uVar1 = stub_ScriptVM_game();
  stub_ScriptVM_callFunction(uVar1, (uintptr_t)iRam00a9d84c, (uintptr_t)iRam00a9d850, uStack_14, *puStack_1c, *puStack_18);
  reinterpret_cast<game::hc::PB_InviteJoinRoomHC*>(reinterpret_cast<void*>(auStack_2c))->~PB_InviteJoinRoomHC();
  return;
}

// ---- handleYMChangeRoleClient @ 00a9d868  (_ZN13MpGameSurvive24handleYMChangeRoleClientERK11tagPackData)
void MpGameSurvive::handleYMChangeRoleClient(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  int *piVar2;
  uint8_t auStack_24 [16];
  uint32_t uStack_14;

  piVar2 = *(int **)((uintptr_t)iRam00a9d8bc);
  if (*piVar2 != 0) {
    stub_PB_YMChangeRoleHC_PB_YMChangeRoleHC(auStack_24);
    reinterpret_cast<game::hc::PB_YMChangeRoleHC*>(reinterpret_cast<void*>(auStack_24))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4));
    iVar1 = stub_YouMeVoiceEngineImp_changeNationalRole(*piVar2, uStack_14);
    if (iVar1 != 0) {
      stub_YouMeVoiceEngineImp_sendToHostChangeRoleResult(*piVar2);
    }
    reinterpret_cast<game::hc::PB_YMChangeRoleHC*>(reinterpret_cast<void*>(auStack_24))->~PB_YMChangeRoleHC();
  }
  return;
}

// ---- handleSpectatorMode2Client @ 00a9d8d4  (_ZN13MpGameSurvive26handleSpectatorMode2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleSpectatorMode2Client(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleSpectatorType2Client @ 00a9da68  (_ZN13MpGameSurvive26handleSpectatorType2ClientERK11tagPackData)
void MpGameSurvive::handleSpectatorType2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  uint8_t auStack_28 [16];
  uint32_t uStack_18;
  uint32_t uStack_14;

  stub_PB_SetSpectatorTypeHC_PB_SetSpectatorTypeHC(auStack_28);
  reinterpret_cast<game::hc::PB_SetSpectatorTypeHC*>(reinterpret_cast<void*>(auStack_28))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  iVar1 = uin2Player(uStack_18);
  if (iVar1 != 0) {
    stub_ClientPlayer_setSpectatorType(iVar1, uStack_14);
    if ((**(int **)((uintptr_t)iRam00a9dac8) != 0) && (iVar1 == **(int **)((uintptr_t)iRam00a9dac8))
       ) {
      stub_PlayerControl_CheckSpectatorPlayerShow(iVar1);
    }
  }
  reinterpret_cast<game::hc::PB_SetSpectatorTypeHC*>(reinterpret_cast<void*>(auStack_28))->~PB_SetSpectatorTypeHC();
  return;
}

// ---- handleSetSpetatorPlayer2Client @ 00a9dae0  (_ZN13MpGameSurvive30handleSetSpetatorPlayer2ClientERK11tagPackData)
void MpGameSurvive::handleSetSpetatorPlayer2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  int *piVar2;
  uint8_t auStack_28 [16];
  uint32_t uStack_18;
  uint32_t uStack_14;

  stub_PB_SetSpectatorPlayerHC_PB_SetSpectatorPlayerHC(auStack_28);
  reinterpret_cast<game::hc::PB_SetSpectatorPlayerHC*>(reinterpret_cast<void*>(auStack_28))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  piVar2 = *(int **)((uintptr_t)iRam00a9db3c);
  if (((*piVar2 != 0) && (iVar1 = uin2Player(uStack_14), iVar1 != 0)) && (iVar1 == *piVar2))
  {
    *(uint32_t *)(iVar1 + 0x468) = uStack_18;
  }
  reinterpret_cast<game::hc::PB_SetSpectatorPlayerHC*>(reinterpret_cast<void*>(auStack_28))->~PB_SetSpectatorPlayerHC();
  return;
}

// ---- handleSetPlayerModelAni2Client @ 00a9db54  (_ZN13MpGameSurvive30handleSetPlayerModelAni2ClientERK11tagPackData)
void MpGameSurvive::handleSetPlayerModelAni2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int extraout_r2;
  int iVar1;
  int extraout_r3;
  int *piVar2;
  uint8_t *puVar3;
  uint64_t uVar4;
  uint8_t auStack_30 [16];
  int iStack_20;
  int iStack_18;
  uint32_t uStack_14;

  stub_PB_SetPlayerModelAniHC_PB_SetPlayerModelAniHC(auStack_30);
  reinterpret_cast<game::hc::PB_SetPlayerModelAniHC*>(reinterpret_cast<void*>(auStack_30))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  piVar2 = *(int **)((uintptr_t)iRam00a9dc44);
  puVar3 = auStack_30;
  if ((((*piVar2 != 0) &&
       (uVar4 = stub_ClientPlayer_getUin(), puVar3 = auStack_30, (int)uVar4 == iStack_20)) &&
      (iVar1 = *piVar2, puVar3 = auStack_30, *(int *)(iVar1 + 0x460) != 0)) &&
     ((puVar3 = auStack_30, *(int *)(iVar1 + iRam00a9dc48) == 1 &&
      (puVar3 = auStack_30, iStack_18 - 1U < 0xe)))) {
    __gnu_thumb1_case_uqi(iStack_18 - 1U,(int)((uint64_t)uVar4 >> 0x20),0x6f8);
    puVar3 = (uint8_t *)0x22;
    stub_PlayerAnimation_performDig(*(uint32_t *)(extraout_r3 + extraout_r2), uStack_14);
  }
  reinterpret_cast<game::hc::PB_SetPlayerModelAniHC*>(reinterpret_cast<void*>(puVar3))->~PB_SetPlayerModelAniHC();
  return;
}

// ---- handleSetMyViewModeToSpectator2Client @ 00a9dc60  (_ZN13MpGameSurvive37handleSetMyViewModeToSpectator2ClientERK11tagPackData)
void MpGameSurvive::handleSetMyViewModeToSpectator2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  int *piVar2;
  uint8_t auStack_2c [16];
  int iStack_1c;
  uint32_t uStack_14;

  stub_PB_SendMyViewmodeToSpectatorHC_PB_SendMyViewmodeToSpectatorHC(auStack_2c);
  reinterpret_cast<game::hc::PB_SendMyViewmodeToSpectatorHC*>(reinterpret_cast<void*>(auStack_2c))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  piVar2 = *(int **)((uintptr_t)iRam00a9dcd0);
  if ((((*piVar2 != 0) && (iVar1 = stub_ClientPlayer_getUin(), iVar1 == iStack_1c)) &&
      (iVar1 = *piVar2, *(int *)(iVar1 + 0x460) != 0)) && (*(int *)(iVar1 + iRam00a9dcd4) == 1)) {
    *(uint32_t *)(iVar1 + iRam00a9dcd8) = uStack_14;
    stub_PlayerControl_setViewMode(iVar1, *(uint32_t *)(iVar1 + 0x610), 0);
  }
  reinterpret_cast<game::hc::PB_SendMyViewmodeToSpectatorHC*>(reinterpret_cast<void*>(auStack_2c))->~PB_SendMyViewmodeToSpectatorHC();
  return;
}

// ---- handleSetBobblingToSpectator2Client @ 00a9dcf0  (_ZN13MpGameSurvive35handleSetBobblingToSpectator2ClientERK11tagPackData)
void MpGameSurvive::handleSetBobblingToSpectator2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  int *piVar2;
  uint8_t auStack_2c [16];
  int iStack_1c;
  int iStack_14;

  stub_PB_SetBobbingToSpectatorHC_PB_SetBobbingToSpectatorHC(auStack_2c);
  reinterpret_cast<game::hc::PB_SetBobbingToSpectatorHC*>(reinterpret_cast<void*>(auStack_2c))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  piVar2 = *(int **)((uintptr_t)iRam00a9dd5c);
  if ((((*piVar2 != 0) && (iVar1 = stub_ClientPlayer_getUin(), iVar1 == iStack_1c)) &&
      (iVar1 = *piVar2, *(int *)(iVar1 + 0x460) != 0)) && (*(int *)(iVar1 + iRam00a9dd60) == 1)) {
    stub_GameCamera_setBobbing(*(uint32_t *)(iVar1 + iRam00a9dd64), iStack_14 != 0);
  }
  reinterpret_cast<game::hc::PB_SetBobbingToSpectatorHC*>(reinterpret_cast<void*>(auStack_2c))->~PB_SetBobbingToSpectatorHC();
  return;
}

// ---- handleBallOperate2Client @ 00a9dd7c  (_ZN13MpGameSurvive24handleBallOperate2ClientERK11tagPackData)
void MpGameSurvive::handleBallOperate2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int *piVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  int iVar4;
  uint8_t auStack_40 [16];
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  uint32_t uStack_24;
  uint32_t uStack_20;

  stub_PB_BallOperateHC_PB_BallOperateHC(auStack_40);
  reinterpret_cast<game::hc::PB_BallOperateHC*>(reinterpret_cast<void*>(auStack_40))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  piVar1 = (int *)uin2Player(uStack_20);
  if (piVar1 != 0) {
    if (iStack_28 == 5) {
      if (iStack_30 == 0 && iStack_2c == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = objId2ActorOnClient((uintptr_t)this, 0, 0);
      }
      ((FnPtr_t)(*(void **)(*piVar1 + 0x32c)))(piVar1,uVar2);
    }
    else if (iStack_28 - 6U < 2) {
      if (iStack_30 == 0 && iStack_2c == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = objId2ActorOnClient((uintptr_t)this, 0, 0);
      }
      iVar4 = *piVar1;
      uVar3 = __fb((float)(int32_t)__w32(uStack_24));
      ((FnPtr_t)(*(void **)(iVar4 + 0x328)))(piVar1,iStack_28,uVar3,uVar2);
    }
    else if (iStack_28 == 8) {
      ((FnPtr_t)(*(void **)(*piVar1 + 0x33c)))(piVar1);
    }
    else {
      iVar4 = 0xd0;
      if (iStack_28 != 9) {
        if (iStack_28 != 10) goto LAB_00a9ddc6;
        iVar4 = 0xcd;
      }
      ((FnPtr_t)(*(void **)(*piVar1 + iVar4 * 4)))(piVar1);
    }
  }
LAB_00a9ddc6:
  reinterpret_cast<game::hc::PB_BallOperateHC*>(reinterpret_cast<void*>(auStack_40))->~PB_BallOperateHC();
  return;
}

// ---- handleBasketBallOperator2Client @ 00a9de6c  (_ZN13MpGameSurvive31handleBasketBallOperator2ClientERK11tagPackData)
void MpGameSurvive::handleBasketBallOperator2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
uint32_t uVar1;
  int *piVar2;
  uint32_t uVar3;
  int iVar4;
  uint32_t uVar5;
  uint32_t uStack_6c;
  uint32_t uStack_68;
  uint32_t uStack_64;
  uint8_t auStack_60 [16];
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  uint32_t uStack_40;
  uint32_t uStack_3c;
  int iStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;
  uint32_t uStack_28;

  stub_PB_BasketBallOperate_PB_BasketBallOperate(auStack_60);
  reinterpret_cast<game::common::PB_BasketBallOperate*>(reinterpret_cast<void*>(auStack_60))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  piVar2 = (int *)uin2Player(uStack_34);
  if (piVar2 != 0) {
    uVar5 = 0;
    uVar1 = uStack_40;
    if (iStack_50 != 0 || iStack_4c != 0) {
      uVar5 = objId2ActorOnClient((uintptr_t)this, 0, 0);
      uVar1 = uStack_40;
    }
    if (iStack_38 == 0) {
      iStack_38 = *(int *)(**(int **)((uintptr_t)iRam00a9e070) + 0x28);
    }
    uStack_6c = *(uint32_t *)(iStack_38 + 0x10);
    uStack_68 = *(uint32_t *)(iStack_38 + 0x14);
    uStack_64 = *(uint32_t *)(iStack_38 + 0x18);
    if (iStack_48 == 0x16) {
      ((FnPtr_t)(*(void **)(*piVar2 + 0x344)))(piVar2,0x16,0);
    }
    else if (iStack_48 == 0x17) {
      iVar4 = *piVar2;
      uVar3 = __fb((float)(int32_t)__w32(uStack_3c));
      ((FnPtr_t)(*(void **)(iVar4 + 0x35c)))
                (piVar2,0x17,uVar1,uVar3,uVar5,&uStack_6c,uStack_30,uStack_28,uStack_2c);
    }
    else if (iStack_48 == 0x18) {
      ((FnPtr_t)(*(void **)(*piVar2 + 0x344)))(piVar2,0x18,0);
    }
    else if (iStack_48 == 0x19) {
      iVar4 = *piVar2;
      uVar3 = __fb((float)(int32_t)__w32(uStack_3c));
      ((FnPtr_t)(*(void **)(iVar4 + 0x35c)))
                (piVar2,0x19,uVar1,uVar3,uVar5,&uStack_6c,uStack_30,uStack_28,uStack_2c);
    }
    else if (iStack_48 == 0xe) {
      ((FnPtr_t)(*(void **)(*piVar2 + 0x344)))(piVar2,0xe,0);
    }
    else if (iStack_48 == 0xf) {
      ((FnPtr_t)(*(void **)(*piVar2 + 0x348)))(piVar2,0xf,0);
    }
    else if (iStack_48 == 0x10) {
      ((FnPtr_t)(*(void **)(*piVar2 + 0x344)))(piVar2,0x10,0);
    }
    else if (iStack_48 == 0x11) {
      ((FnPtr_t)(*(void **)(*piVar2 + 0x348)))(piVar2,0x11,0);
    }
    else if (iStack_48 == 0x12) {
      ((FnPtr_t)(*(void **)(*piVar2 + 0x344)))(piVar2,0x12,0);
    }
    else if (iStack_48 == 0x13) {
      ((FnPtr_t)(*(void **)(*piVar2 + 0x348)))(piVar2,0x13,0);
    }
    else if (iStack_48 == 0x14) {
      if (iStack_50 == 0 && iStack_4c == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = objId2ActorOnClient((uintptr_t)this, 0, 0);
      }
      ((FnPtr_t)(*(void **)(*piVar2 + 0x354)))(piVar2,uVar5);
    }
    else if (iStack_48 == 0x15) {
      ((FnPtr_t)(*(void **)(*piVar2 + 0x348)))(piVar2,0x15,0);
    }
    else if (iStack_48 == 0x1a) {
      ((FnPtr_t)(*(void **)(*piVar2 + 0x358)))(piVar2);
    }
  }
  reinterpret_cast<game::common::PB_BasketBallOperate*>(reinterpret_cast<void*>(auStack_60))->~PB_BasketBallOperate();
  return;
}

// ---- handleGravityOperate2Client @ 00a9e088  (_ZN13MpGameSurvive27handleGravityOperate2ClientERK11tagPackData)
void MpGameSurvive::handleGravityOperate2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int *piVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint8_t auStack_40 [16];
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  uint32_t uStack_24;
  uint32_t uStack_20;

  stub_PB_GravityOperateHC_PB_GravityOperateHC(auStack_40);
  reinterpret_cast<game::hc::PB_GravityOperateHC*>(reinterpret_cast<void*>(auStack_40))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  piVar1 = (int *)uin2Player(uStack_20);
  if (piVar1 != 0) {
    if (iStack_28 == 0xc) {
      if (iStack_30 == 0 && iStack_2c == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = objId2ActorOnClient((uintptr_t)this, 0, 0);
      }
      ((FnPtr_t)(*(void **)(*piVar1 + 0x364)))(piVar1,uVar2,0,0);
    }
    else if (iStack_28 == 0xb) {
      if (iStack_30 == 0 && iStack_2c == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = objId2ActorOnClient((uintptr_t)this, 0, 0);
      }
      uVar3 = __fb((float)(int32_t)__w32(uStack_24));
      ((FnPtr_t)(*(void **)(*piVar1 + 0x360)))(piVar1,iStack_28,uVar3,uVar2);
    }
    else if (iStack_28 == 0xd) {
      ((FnPtr_t)(*(void **)(*piVar1 + 0x36c)))();
    }
  }
  reinterpret_cast<game::hc::PB_GravityOperateHC*>(reinterpret_cast<void*>(auStack_40))->~PB_GravityOperateHC();
  return;
}

// ---- handleRocketAttrChange2Client @ 00a9e15c  (_ZN13MpGameSurvive29handleRocketAttrChange2ClientERK11tagPackData)
void MpGameSurvive::handleRocketAttrChange2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  uint32_t extraout_r1;
  uint8_t auStack_30 [16];
  uint32_t uStack_20;
  uint32_t uStack_1c;
  int iStack_18;
  int iStack_14;

  stub_PB_RocketAttribChangeHC_PB_RocketAttribChangeHC(auStack_30);
  reinterpret_cast<game::hc::PB_RocketAttribChangeHC*>(reinterpret_cast<void*>(auStack_30))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  iVar1 = objId2ActorOnClient(extraout_r1, uStack_20, uStack_1c);
  if ((iVar1 != 0) &&
     (iVar1 = __dynamic_cast(iVar1,*(uint32_t *)((uintptr_t)iRam00a9e1d4),
                             *(uint32_t *)((uintptr_t)iRam00a9e1d8),0), iVar1 != 0)) {
    if (iStack_18 != -1) {
      stub_ActorRocket_changeState(iVar1, iStack_18, 0, 1);
    }
    if (iStack_14 != -1) {
      stub_ActorRocket_changeFuel(iVar1, iStack_14, 0, 1);
    }
  }
  reinterpret_cast<game::hc::PB_RocketAttribChangeHC*>(reinterpret_cast<void*>(auStack_30))->~PB_RocketAttribChangeHC();
  return;
}

// ---- handleAttractAttrChange2Client @ 00a9e1f0  (_ZN13MpGameSurvive30handleAttractAttrChange2ClientERK11tagPackData)
void MpGameSurvive::handleAttractAttrChange2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  uint32_t extraout_r1;
  uint8_t auStack_30 [16];
  uint32_t uStack_20;
  uint32_t uStack_1c;
  int iStack_18;
  int iStack_14;

  stub_PB_AttractAttribChangeHC_PB_AttractAttribChangeHC(auStack_30);
  reinterpret_cast<game::hc::PB_AttractAttribChangeHC*>(reinterpret_cast<void*>(auStack_30))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  iVar1 = objId2ActorOnClient(extraout_r1, uStack_20, uStack_1c);
  if ((iVar1 != 0) &&
     (iVar1 = __dynamic_cast(iVar1,*(uint32_t *)((uintptr_t)iRam00a9e260),
                             *(uint32_t *)((uintptr_t)iRam00a9e264),0), iVar1 != 0)) {
    if (iStack_18 != -1) {
      *(int *)(iVar1 + 0x240) = iStack_18;
    }
    if (iStack_14 != -1) {
      stub_ClientActorAttract_setBlockID();
    }
  }
  reinterpret_cast<game::hc::PB_AttractAttribChangeHC*>(reinterpret_cast<void*>(auStack_30))->~PB_AttractAttribChangeHC();
  return;
}

// ---- handleWorldTimes2Client @ 00a9e27c  (_ZN13MpGameSurvive23handleWorldTimes2ClientERK11tagPackData)
void MpGameSurvive::handleWorldTimes2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  uint8_t auStack_2c [16];
  uint32_t *puStack_1c;

  stub_PB_WorldTimesHC_PB_WorldTimesHC(auStack_2c);
  reinterpret_cast<game::hc::PB_WorldTimesHC*>(reinterpret_cast<void*>(auStack_2c))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  if (fld_0x6c_i32() != 0) {
    stub_ClientPlayer_setWorldTime(fld_0x6c_i32(), 0, *puStack_1c);
    iVar1 = 1;
    do {
      stub_ClientPlayer_setWorldTime(fld_0x6c_u32(), iVar1, puStack_1c[iVar1]);
      iVar1 = iVar1 + 1;
    } while (iVar1 != 3);
  }
  reinterpret_cast<game::hc::PB_WorldTimesHC*>(reinterpret_cast<void*>(auStack_2c))->~PB_WorldTimesHC();
  return;
}

// ---- handleStatistic2Client @ 00a9e2f4  (_ZN13MpGameSurvive22handleStatistic2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleStatistic2Client(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleHorsreFlyState2Client @ 00a9e4b0  (_ZN13MpGameSurvive27handleHorsreFlyState2ClientERK11tagPackData)
void MpGameSurvive::handleHorsreFlyState2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  uint8_t auStack_28 [16];
  uint32_t uStack_18;
  int iStack_14;

  if ((fld_0x6c_i32() != 0) &&
     (iVar1 = stub_ClientActor_getRidingActor(fld_0x6c_i32()), iVar1 != 0)) {
    stub_PB_HorseFlyStateHC_PB_HorseFlyStateHC(auStack_28);
    reinterpret_cast<game::hc::PB_HorseFlyStateHC*>(reinterpret_cast<void*>(auStack_28))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4));
    iVar1 = stub_ClientActor_getRidingActor(fld_0x6c_u32());
    if ((iVar1 != 0) &&
       (iVar1 = __dynamic_cast(iVar1,*(uint32_t *)((uintptr_t)iRam00a9e528),
                               *(uint32_t *)((uintptr_t)iRam00a9e52c),0), iVar1 != 0)) {
      *(uint32_t *)(iVar1 + 0x310) = uStack_18;
      *(char *)(iVar1 + 0x314) = '\x01' - (iStack_14 == 0);
    }
    reinterpret_cast<game::hc::PB_HorseFlyStateHC*>(reinterpret_cast<void*>(auStack_28))->~PB_HorseFlyStateHC();
  }
  return;
}

// ---- handleOpenDialogue2Client @ 00a9e544  (_ZN13MpGameSurvive25handleOpenDialogue2ClientERK11tagPackData)
void MpGameSurvive::handleOpenDialogue2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  int *piVar2;
  uint32_t extraout_r1;
  uint8_t auStack_40 [16];
  uint32_t uStack_30;
  uint32_t uStack_2c;
  uint8_t auStack_28 [16];
  int iStack_18;

  stub_PB_OpenDialogueHC_PB_OpenDialogueHC(auStack_40);
  reinterpret_cast<game::hc::PB_OpenDialogueHC*>(reinterpret_cast<void*>(auStack_40))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  iVar1 = objId2ActorOnClient(extraout_r1, uStack_30, uStack_2c);
  if ((iVar1 == 0) ||
     (iVar1 = __dynamic_cast(iVar1,*(uint32_t *)((uintptr_t)iRam00a9e5cc),
                             *(uint32_t *)((uintptr_t)iRam00a9e5d0),0), iVar1 == 0)) {
    if (iStack_18 == 0) goto LAB_00a9e5a6;
    piVar2 = __ptr<int *>(fld_0x6c_u32());
    iVar1 = 0;
    if (piVar2 == 0) goto LAB_00a9e5a6;
  }
  else {
    if (fld_0x6c_i32() == 0) goto LAB_00a9e5a6;
    stub_ClientMob_resetInteractData(iVar1, auStack_28);
    piVar2 = __ptr<int *>(fld_0x6c_u32());
  }
  ((FnPtr_t)(*(void **)(*piVar2 + 0x38c)))(piVar2,iVar1,iStack_18);
LAB_00a9e5a6:
  reinterpret_cast<game::hc::PB_OpenDialogueHC*>(reinterpret_cast<void*>(auStack_40))->~PB_OpenDialogueHC();
  return;
}

// ---- handleCloseDialogue2Client @ 00a9e5e8  (_ZN13MpGameSurvive26handleCloseDialogue2ClientERK11tagPackData)
void MpGameSurvive::handleCloseDialogue2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
uint8_t auStack_20 [16];

  stub_PB_CloseDialogueHC_PB_CloseDialogueHC(auStack_20);
  reinterpret_cast<game::hc::PB_CloseDialogueHC*>(reinterpret_cast<void*>(auStack_20))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  if (fld_0x6c_i32() != 0) {
    stub_MpPlayerControl_onCloseDialogue();
    stub_GameEventQue_postClosePlotDialogue(**(uint32_t **)((uintptr_t)iRam00a9e634));
  }
  reinterpret_cast<game::hc::PB_CloseDialogueHC*>(reinterpret_cast<void*>(auStack_20))->~PB_CloseDialogueHC();
  return;
}

// ---- handleUpdateTask2Client @ 00a9e64c  (_ZN13MpGameSurvive23handleUpdateTask2ClientERK11tagPackData)
void MpGameSurvive::handleUpdateTask2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
uint8_t auStack_2c [16];
  uint32_t uStack_1c;
  uint32_t uStack_18;
  uint32_t uStack_14;

  stub_PB_UpdateTaskHC_PB_UpdateTaskHC(auStack_2c);
  reinterpret_cast<game::hc::PB_UpdateTaskHC*>(reinterpret_cast<void*>(auStack_2c))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  if (fld_0x6c_i32() != 0) {
    stub_ClientPlayer_updateTask(fld_0x6c_i32(), uStack_1c, uStack_18, uStack_14);
  }
  reinterpret_cast<game::hc::PB_UpdateTaskHC*>(reinterpret_cast<void*>(auStack_2c))->~PB_UpdateTaskHC();
  return;
}

// ---- handleSyncTaskEnterWorld2Client @ 00a9e6a4  (_ZN13MpGameSurvive31handleSyncTaskEnterWorld2ClientERK11tagPackData)
void MpGameSurvive::handleSyncTaskEnterWorld2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
uint8_t auStack_30 [16];
  uint8_t auStack_20 [16];

  stub_PB_SyncTaskEnterWorldHC_PB_SyncTaskEnterWorldHC(auStack_30);
  reinterpret_cast<game::hc::PB_SyncTaskEnterWorldHC*>(reinterpret_cast<void*>(auStack_30))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  if (fld_0x6c_i32() != 0) {
    stub_ClientPlayer_syncTaskByEnterWorld(fld_0x6c_i32(), auStack_20);
  }
  reinterpret_cast<game::hc::PB_SyncTaskEnterWorldHC*>(reinterpret_cast<void*>(auStack_30))->~PB_SyncTaskEnterWorldHC();
  return;
}

// ---- handleCompleteTask2Client @ 00a9e6f8  (_ZN13MpGameSurvive25handleCompleteTask2ClientERK11tagPackData)
void MpGameSurvive::handleCompleteTask2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  uint8_t auStack_24 [16];
  uint32_t uStack_14;

  stub_PB_CompleteTaskHC_PB_CompleteTaskHC(auStack_24);
  reinterpret_cast<game::hc::PB_CompleteTaskHC*>(reinterpret_cast<void*>(auStack_24))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  if ((**(int **)((uintptr_t)iRam00a9e748) != 0) &&
     (iVar1 = *(int *)(**(int **)((uintptr_t)iRam00a9e748) + 0x2ec), iVar1 != 0)) {
    stub_PlayerTaskManager_completeTask(iVar1, uStack_14);
  }
  reinterpret_cast<game::hc::PB_CompleteTaskHC*>(reinterpret_cast<void*>(auStack_24))->~PB_CompleteTaskHC();
  return;
}

// ---- handleActorBodyTexture2Client @ 00a9e760  (_ZN13MpGameSurvive29handleActorBodyTexture2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleActorBodyTexture2Client(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handlePlayerAddAvartar2Client @ 00a9e828  (_ZN13MpGameSurvive29handlePlayerAddAvartar2ClientERK11tagPackData)
void MpGameSurvive::handlePlayerAddAvartar2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  stub_RecordPkgManager_getInstance();
  int const recording = stub_RecordPkgManager_isRecordPlaying();
  if (recording == 0) {
    return;
  }
  game::hc::PB_PlayerAddAvartarHC msg;
  msg.ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4));
  uintptr_t const player = (uintptr_t)uin2Player(msg.Uin());
  if (player != 0 && *(uint32_t *)(player + 0x70) != 0) {
    uintptr_t const vm = (uintptr_t)stub_ScriptVM_game();
    stub_ScriptVM_callFunction(vm, (uintptr_t)"AddAvatarInfoByRecord", (uintptr_t)"iii",
                               msg.Uin(), msg.avatarmodel(), msg.index());
  }
  return;
}

// ---- handlePlayerChangeModel2Client @ 00a9e8b4  (_ZN13MpGameSurvive30handlePlayerChangeModel2ClientERK11tagPackData)
void MpGameSurvive::handlePlayerChangeModel2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  int *piVar2;
  uint8_t auStack_30 [16];
  uint32_t uStack_20;
  uint32_t uStack_1c;
  uint32_t *puStack_18;

  stub_RecordPkgManager_getInstance();
  iVar1 = stub_RecordPkgManager_isRecordPlaying();
  if (iVar1 != 0) {
    stub_PB_PlayerChangeModelHC_PB_PlayerChangeModelHC(auStack_30);
    reinterpret_cast<game::hc::PB_PlayerChangeModelHC*>(reinterpret_cast<void*>(auStack_30))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4));
    piVar2 = (int *)uin2Player(uStack_20);
    if (piVar2 != 0) {
      ((FnPtr_t)(*(void **)(*piVar2 + 0x420)))(piVar2,uStack_1c,0,*puStack_18,0,0);
    }
    reinterpret_cast<game::hc::PB_PlayerChangeModelHC*>(reinterpret_cast<void*>(auStack_30))->~PB_PlayerChangeModelHC();
  }
  return;
}

// ---- handlePlayerTransformSkinModel2Client @ 00a9e930  (_ZN13MpGameSurvive37handlePlayerTransformSkinModel2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handlePlayerTransformSkinModel2Client(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handlePlayerAvartarColor2Client @ 00a9eac4  (_ZN13MpGameSurvive31handlePlayerAvartarColor2ClientERK11tagPackData)
void MpGameSurvive::handlePlayerAvartarColor2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint8_t auStack_44 [16];
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;
  uint32_t uStack_28;
  uint32_t uStack_24;
  uint32_t uStack_20;
  uint32_t uStack_1c;

  stub_RecordPkgManager_getInstance();
  iVar1 = stub_RecordPkgManager_isRecordPlaying();
  if (iVar1 != 0) {
    stub_PB_PlayerAvartarColorHC_PB_PlayerAvartarColorHC(auStack_44);
    reinterpret_cast<game::hc::PB_PlayerAvartarColorHC*>(reinterpret_cast<void*>(auStack_44))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4));
    iVar1 = uin2Player(uStack_34);
    if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0x70), iVar1 != 0)) {
      uVar2 = ((int32_t)__asf(uStack_24));
      uVar3 = ((int32_t)__asf(uStack_20));
      uVar4 = ((int32_t)__asf(uStack_1c));
      stub_ActorBody_alterAvatarPartColor(iVar1, uStack_30, uStack_2c, uStack_28, uVar2, uVar3, uVar4);
    }
    reinterpret_cast<game::hc::PB_PlayerAvartarColorHC*>(reinterpret_cast<void*>(auStack_44))->~PB_PlayerAvartarColorHC();
  }
  return;
}

// ---- handlePlayAct2Client @ 00a9eb60  (_ZN13MpGameSurvive20handlePlayAct2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handlePlayAct2Client(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handlePlayerSkin2Client @ 00a9ecd4  (_ZN13MpGameSurvive23handlePlayerSkin2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handlePlayerSkin2Client(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleMeasureDistance2Client @ 00a9ed98  (_ZN13MpGameSurvive28handleMeasureDistance2ClientERK11tagPackData)
void MpGameSurvive::handleMeasureDistance2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
uint32_t uVar1;
  int iVar2;
  int iVar3;
  uint32_t uStack_5c;
  uint32_t uStack_58;
  uint32_t uStack_54;
  uint32_t uStack_50;
  uint32_t uStack_4c;
  uint32_t uStack_48;
  uint8_t auStack_44 [20];
  uint32_t uStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;

  stub_PB_MeasureDistanceHC_PB_MeasureDistanceHC(auStack_44);
  reinterpret_cast<game::hc::PB_MeasureDistanceHC*>(reinterpret_cast<void*>(auStack_44))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  uVar1 = stub_WorldManager_getWorld(fld_0x68_u32(), uStack_30);
  if (iStack_2c == 0) {
    iStack_2c = *(int *)(**(int **)((uintptr_t)iRam00a9ee30) + 0x18);
  }
  uStack_5c = *(uint32_t *)(iStack_2c + 0x10);
  iVar3 = 0;
  uStack_58 = *(uint32_t *)(iStack_2c + 0x14);
  uStack_54 = *(uint32_t *)(iStack_2c + 0x18);
  if (0 < iStack_24) {
    do {
      iVar2 = *(int *)(iVar3 * 4 + iStack_28);
      uStack_50 = *(uint32_t *)(iVar2 + 0x10);
      uStack_4c = *(uint32_t *)(iVar2 + 0x14);
      uStack_48 = *(uint32_t *)(iVar2 + 0x18);
      MeasureDistance_ShowText(uVar1,&uStack_5c,&uStack_50);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iStack_24);
  }
  reinterpret_cast<game::hc::PB_MeasureDistanceHC*>(reinterpret_cast<void*>(auStack_44))->~PB_MeasureDistanceHC();
  return;
}

// ---- handleBluePrintPreBlock2Client @ 00a9ee48  (_ZN13MpGameSurvive30handleBluePrintPreBlock2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleBluePrintPreBlock2Client(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handlePlayerBodyColor2Client @ 00a9eefc  (_ZN13MpGameSurvive28handlePlayerBodyColor2ClientERK11tagPackData)
void MpGameSurvive::handlePlayerBodyColor2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  uint8_t auStack_2c [16];
  uint32_t uStack_1c;
  uint32_t uStack_18;
  uint32_t uStack_14;

  stub_PB_PlayerBodyColorHC_PB_PlayerBodyColorHC(auStack_2c);
  reinterpret_cast<game::hc::PB_PlayerBodyColorHC*>(reinterpret_cast<void*>(auStack_2c))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  iVar1 = uin2Player(uStack_14);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x70) != 0)) {
    *(uint32_t *)(iVar1 + iRam00a9ef58) = 0;
    *(uint32_t *)(iVar1 + iRam00a9ef5c) = uStack_1c;
    *(uint32_t *)(iVar1 + 0x550) = uStack_18;
  }
  reinterpret_cast<game::hc::PB_PlayerBodyColorHC*>(reinterpret_cast<void*>(auStack_2c))->~PB_PlayerBodyColorHC();
  return;
}

// ---- handleCustomModelPre2Client @ 00a9ef74  (_ZN13MpGameSurvive27handleCustomModelPre2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleCustomModelPre2Client(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleCustomModel2Client @ 00a9f118  (_ZN13MpGameSurvive24handleCustomModel2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleCustomModel2Client(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleCustomItemIDs2Client @ 00a9fcd4  (_ZN13MpGameSurvive26handleCustomItemIDs2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleCustomItemIDs2Client(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handlePlayerSpawnPoint2Client @ 00aa020c  (_ZN13MpGameSurvive29handlePlayerSpawnPoint2ClientERK11tagPackData)
void MpGameSurvive::handlePlayerSpawnPoint2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
uint32_t *puVar1;
  int iVar2;
  uint8_t auStack_40 [16];
  uint32_t uStack_30;
  uint32_t uStack_2c;
  uint32_t uStack_28;
  uint32_t uStack_24;

  stub_PB_PlayerSpawnPointHC_PB_PlayerSpawnPointHC(auStack_40);
  reinterpret_cast<game::hc::PB_PlayerSpawnPointHC*>(reinterpret_cast<void*>(auStack_40))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  puVar1 = (uint32_t *)(uintptr_t)::operator new(0xc);
  *puVar1 = uStack_30;
  puVar1[2] = uStack_28;
  puVar1[1] = uStack_2c;
  iVar2 = uin2Player(uStack_24);
  if (iVar2 != 0) {
    *(uint32_t *)(iVar2 + 0x3a0) = *puVar1;
    *(uint32_t *)(iVar2 + 0x3a4) = puVar1[1];
    *(uint32_t *)(iVar2 + 0x3a8) = puVar1[2];
  }
  reinterpret_cast<game::hc::PB_PlayerSpawnPointHC*>(reinterpret_cast<void*>(auStack_40))->~PB_PlayerSpawnPointHC();
  return;
}

// ---- handleCustomModelClass2Client @ 00aa029c  (_ZN13MpGameSurvive29handleCustomModelClass2ClientERK11tagPackData)
void MpGameSurvive::handleCustomModelClass2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
uint8_t auStack_30 [36];

  stub_PB_CustomModelClassHC_PB_CustomModelClassHC(auStack_30);
  reinterpret_cast<game::hc::PB_CustomModelClassHC*>(reinterpret_cast<void*>(auStack_30))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  if (**(int **)((uintptr_t)iRam00aa02e4) != 0) {
    stub_ResourceCenter_setClassInfoByHost(**(int **)((uintptr_t)iRam00aa02e4), auStack_30, 0);
  }
  reinterpret_cast<game::hc::PB_CustomModelClassHC*>(reinterpret_cast<void*>(auStack_30))->~PB_CustomModelClassHC();
  return;
}

// ---- handleTransfer2Client @ 00aa02fc  (_ZN13MpGameSurvive21handleTransfer2ClientERK11tagPackData)
void MpGameSurvive::handleTransfer2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
uint8_t auStack_2c [20];
  char cStack_18;

  stub_PB_TransferRecordHC_PB_TransferRecordHC(auStack_2c);
  reinterpret_cast<game::hc::PB_TransferRecordHC*>(reinterpret_cast<void*>(auStack_2c))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  if (**(int **)((uintptr_t)iRam00aa0350) != 0) {
    if (cStack_18 == '\0') {
      stub_TransferMgr_deleteTransferDataByOthers(**(int **)((uintptr_t)iRam00aa0350), auStack_2c, 1);
    }
    else {
      stub_TransferMgr_updateTransferDataByOthers();
    }
  }
  reinterpret_cast<game::hc::PB_TransferRecordHC*>(reinterpret_cast<void*>(auStack_2c))->~PB_TransferRecordHC();
  return;
}

// ---- handleTransferAddDel2Client @ 00aa0368  (_ZN13MpGameSurvive27handleTransferAddDel2ClientERK11tagPackData)
void MpGameSurvive::handleTransferAddDel2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
uint8_t auStack_48 [60];

  stub_PB_TransferAddDelHC_PB_TransferAddDelHC(auStack_48);
  reinterpret_cast<game::hc::PB_TransferAddDelHC*>(reinterpret_cast<void*>(auStack_48))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  if (**(int **)((uintptr_t)iRam00aa03ac) != 0) {
    stub_TransferMgr_addOrDelTransferDefByHost(**(int **)((uintptr_t)iRam00aa03ac), auStack_48);
  }
  reinterpret_cast<game::hc::PB_TransferAddDelHC*>(reinterpret_cast<void*>(auStack_48))->~PB_TransferAddDelHC();
  return;
}

// ---- handleTransferStatus2Client @ 00aa03c4  (_ZN13MpGameSurvive27handleTransferStatus2ClientERK11tagPackData)
void MpGameSurvive::handleTransferStatus2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
uint8_t auStack_34 [40];

  stub_PB_TransferNameTipHC_PB_TransferNameTipHC(auStack_34);
  reinterpret_cast<game::hc::PB_TransferNameTipHC*>(reinterpret_cast<void*>(auStack_34))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  if (**(int **)((uintptr_t)iRam00aa0408) != 0) {
    stub_TransferMgr_updateTransferStatusByHost(**(int **)((uintptr_t)iRam00aa0408), auStack_34);
  }
  reinterpret_cast<game::hc::PB_TransferNameTipHC*>(reinterpret_cast<void*>(auStack_34))->~PB_TransferNameTipHC();
  return;
}

// ---- handleTransferData2Client @ 00aa0420  (_ZN13MpGameSurvive25handleTransferData2ClientERK11tagPackData)
void MpGameSurvive::handleTransferData2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
uint8_t auStack_60 [84];

  stub_PB_TransferDataHC_PB_TransferDataHC(auStack_60);
  reinterpret_cast<game::hc::PB_TransferDataHC*>(reinterpret_cast<void*>(auStack_60))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  if (**(int **)((uintptr_t)iRam00aa0464) != 0) {
    stub_TransferMgr_loadTransferDataByHost(**(int **)((uintptr_t)iRam00aa0464), auStack_60);
  }
  reinterpret_cast<game::hc::PB_TransferDataHC*>(reinterpret_cast<void*>(auStack_60))->~PB_TransferDataHC();
  return;
}

// ---- handleTransferUI2Client @ 00aa047c  (_ZN13MpGameSurvive23handleTransferUI2ClientERK11tagPackData)
void MpGameSurvive::handleTransferUI2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
uint8_t auStack_2c [32];

  stub_PB_OpenUIHC_PB_OpenUIHC(auStack_2c);
  reinterpret_cast<game::hc::PB_OpenUIHC*>(reinterpret_cast<void*>(auStack_2c))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  if (**(int **)((uintptr_t)iRam00aa04c0) != 0) {
    stub_TransferMgr_notifyTransferUIByHost(**(int **)((uintptr_t)iRam00aa04c0), auStack_2c);
  }
  reinterpret_cast<game::hc::PB_OpenUIHC*>(reinterpret_cast<void*>(auStack_2c))->~PB_OpenUIHC();
  return;
}

// ---- handleSyncLoveAmbassadorIcon2Client @ 00aa04d8  (_ZN13MpGameSurvive35handleSyncLoveAmbassadorIcon2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleSyncLoveAmbassadorIcon2Client(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleNpcShopRespGetInfo2Client @ 00aa05d4  (_ZN13MpGameSurvive31handleNpcShopRespGetInfo2ClientERK11tagPackData)
void MpGameSurvive::handleNpcShopRespGetInfo2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int *piVar1;
  uint8_t auStack_24 [16];
  int iStack_14;

  piVar1 = *(int **)((uintptr_t)iRam00aa062c);
  if (*piVar1 != 0) {
    stub_PB_RespNpcShopInfoHC_PB_RespNpcShopInfoHC(auStack_24);
    reinterpret_cast<game::hc::PB_RespNpcShopInfoHC*>(reinterpret_cast<void*>(auStack_24))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4));
    if (iStack_14 == 0) {
      iStack_14 = *(int *)(**(int **)((uintptr_t)iRam00aa0630) + 0x10);
    }
    stub_PlayerControl_respNpcShopInfo(*piVar1, iStack_14);
    reinterpret_cast<game::hc::PB_RespNpcShopInfoHC*>(reinterpret_cast<void*>(auStack_24))->~PB_RespNpcShopInfoHC();
  }
  return;
}

// ---- handleNpcShopNotifyBuySku2Client @ 00aa0648  (_ZN13MpGameSurvive32handleNpcShopNotifyBuySku2ClientERK11tagPackData)
void MpGameSurvive::handleNpcShopNotifyBuySku2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  int *piVar2;
  bool bVar3;
  uint8_t auStack_3c [16];
  int iStack_2c;
  uint32_t uStack_28;
  uint32_t uStack_24;
  uint32_t uStack_20;
  uint32_t uStack_1c;
  int iStack_18;
  uint32_t uStack_14;

  piVar2 = *(int **)((uintptr_t)iRam00aa06bc);
  if (*piVar2 != 0) {
    stub_PB_NotifyNpcShopBuySkuHC_PB_NotifyNpcShopBuySkuHC(auStack_3c);
    reinterpret_cast<game::hc::PB_NotifyNpcShopBuySkuHC*>(reinterpret_cast<void*>(auStack_3c))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4));
    if (iStack_2c == 0) {
      iVar1 = stub_ClientAccountMgr_getUin(**(uint32_t **)((uintptr_t)iRam00aa06c0));
      bVar3 = iStack_18 == iVar1;
    }
    else {
      bVar3 = false;
    }
    stub_PlayerControl_updateNpcShopSkuInfo(*piVar2, uStack_28, uStack_24, uStack_20, uStack_1c, uStack_14, bVar3);
    reinterpret_cast<game::hc::PB_NotifyNpcShopBuySkuHC*>(reinterpret_cast<void*>(auStack_3c))->~PB_NotifyNpcShopBuySkuHC();
  }
  return;
}

// ---- handleOpenEditActorModel2Client @ 00aa06d8  (_ZN13MpGameSurvive31handleOpenEditActorModel2ClientERK11tagPackData)
void MpGameSurvive::handleOpenEditActorModel2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int *piVar1;
  uint8_t auStack_28 [20];
  uint32_t uStack_14;

  stub_PB_OpenEditActorModelHC_PB_OpenEditActorModelHC(auStack_28);
  reinterpret_cast<game::hc::PB_OpenEditActorModelHC*>(reinterpret_cast<void*>(auStack_28))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  if (((fld_0x68_i32() != 0) &&
      (piVar1 = (int *)stub_WorldManager_getWorld(fld_0x68_i32(), uStack_14),
      piVar1 != 0)) && (**(int **)((uintptr_t)iRam00aa0774) != 0)) {
    piVar1 = (int *)((FnPtr_t)(*(void **)(*piVar1 + 0xa4)))();
    piVar1 = (int *)((FnPtr_t)(*(void **)(*piVar1 + 0x14)))();
    if (piVar1 != 0) {
      ((FnPtr_t)(*(void **)(*piVar1 + 0x58)))(piVar1,**(uint32_t **)((uintptr_t)iRam00aa0778));
    }
    stub_GameEventQue_postOpenEditActorModel(**(uint32_t **)((uintptr_t)iRam00aa077c));
  }
  reinterpret_cast<game::hc::PB_OpenEditActorModelHC*>(reinterpret_cast<void*>(auStack_28))->~PB_OpenEditActorModelHC();
  return;
}

// ---- handleCloseEditActorModel2Client @ 00aa0798  (_ZN13MpGameSurvive32handleCloseEditActorModel2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
uintptr_t MpGameSurvive::handleCloseEditActorModel2Client(uintptr_t p1) {
  return 0;
}

// ---- handleCustomActorModelData2Client @ 00aa0c04  (_ZN13MpGameSurvive33handleCustomActorModelData2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleCustomActorModelData2Client(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleVehiclePreBlock2Client @ 00aa11b8  (_ZN13MpGameSurvive28handleVehiclePreBlock2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleVehiclePreBlock2Client(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleVehicleAllItemid2Client @ 00aa12e0  (_ZN13MpGameSurvive29handleVehicleAllItemid2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleVehicleAllItemid2Client(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleVehicleOneItemid2Client @ 00aa14b8  (_ZN13MpGameSurvive29handleVehicleOneItemid2ClientERK11tagPackData)
void MpGameSurvive::handleVehicleOneItemid2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
uint8_t auStack_2c [16];
  uint32_t *puStack_1c;

  stub_PB_VehicleItemIdHC_PB_VehicleItemIdHC(auStack_2c);
  reinterpret_cast<game::hc::PB_VehicleItemIdHC*>(reinterpret_cast<void*>(auStack_2c))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  if ((fld_0x68_i32() != 0) && (**(int **)((uintptr_t)iRam00aa1508) != 0)) {
    stub_VehicleMgr_syncPlayerOneVehicleItemidByHost(**(int **)((uintptr_t)iRam00aa1508), *puStack_1c);
  }
  reinterpret_cast<game::hc::PB_VehicleItemIdHC*>(reinterpret_cast<void*>(auStack_2c))->~PB_VehicleItemIdHC();
  return;
}

// ---- handleVehicleAttribChange2Client @ 00aa1520  (_ZN13MpGameSurvive32handleVehicleAttribChange2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleVehicleAttribChange2Client(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleWorkshopItemInfo2Client @ 00aa1674  (_ZN13MpGameSurvive29handleWorkshopItemInfo2ClientERK11tagPackData)
void MpGameSurvive::handleWorkshopItemInfo2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
uint8_t auStack_30 [32];

  stub_PB_WorkshopItemInfoHC_PB_WorkshopItemInfoHC(auStack_30);
  reinterpret_cast<game::hc::PB_WorkshopItemInfoHC*>(reinterpret_cast<void*>(auStack_30))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  if (fld_0x68_i32() != 0) {
    if (**(int **)((uintptr_t)iRam00aa16c0) != 0) {
      stub_VehicleMgr_setWorkShopItemInfoByHost(**(int **)((uintptr_t)iRam00aa16c0), auStack_30);
    }
  }
  reinterpret_cast<game::hc::PB_WorkshopItemInfoHC*>(reinterpret_cast<void*>(auStack_30))->~PB_WorkshopItemInfoHC();
  return;
}

// ---- handleWorkshopBuild2Client @ 00aa16d8  (_ZN13MpGameSurvive26handleWorkshopBuild2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleWorkshopBuild2Client(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleVehicleAssembleBlockAll2Client @ 00aa17a0  (_ZN13MpGameSurvive36handleVehicleAssembleBlockAll2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleVehicleAssembleBlockAll2Client(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleVehicleAssembleBlockUpdate2Client @ 00aa18a8  (_ZN13MpGameSurvive39handleVehicleAssembleBlockUpdate2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleVehicleAssembleBlockUpdate2Client(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleGameRule2Client @ 00aa1a64  (_ZN13MpGameSurvive21handleGameRule2ClientERK11tagPackData)
void MpGameSurvive::handleGameRule2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  uint8_t auStack_2c [8];
  uint uStack_24;
  uint32_t uStack_1c;
  uint32_t uStack_18;
  uint32_t uStack_14;

  stub_PB_GameRuleHC_PB_GameRuleHC(auStack_2c);
  reinterpret_cast<game::hc::PB_GameRuleHC*>(reinterpret_cast<void*>(auStack_2c))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  if (((((uStack_24 & 3) == 3) && ((int)(uStack_24 << 0x1d) < 0)) &&
      (**(int **)((uintptr_t)iRam00aa1ac0) != 0)) &&
     (iVar1 = *(int *)(**(int **)((uintptr_t)iRam00aa1ac0) + 0x18), iVar1 != 0)) {
    stub_GameMakerManager_setGameRule(iVar1, uStack_1c, uStack_18, uStack_14);
  }
  reinterpret_cast<game::hc::PB_GameRuleHC*>(reinterpret_cast<void*>(auStack_2c))->~PB_GameRuleHC();
  return;
}

// ---- handlePlayerCameraRotate2Client @ 00aa1ad8  (_ZN13MpGameSurvive31handlePlayerCameraRotate2ClientERK11tagPackData)
void MpGameSurvive::handlePlayerCameraRotate2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
uint8_t auStack_28 [16];
  uint32_t uStack_18;
  uint32_t uStack_14;

  stub_PB_PlayerCameraRotateHC_PB_PlayerCameraRotateHC(auStack_28);
  reinterpret_cast<game::hc::PB_PlayerCameraRotateHC*>(reinterpret_cast<void*>(auStack_28))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  if (**(int **)((uintptr_t)iRam00aa1b20) != 0) {
    stub_ClientPlayer_rotateCamera(**(int **)((uintptr_t)iRam00aa1b20), uStack_14, uStack_18);
  }
  reinterpret_cast<game::hc::PB_PlayerCameraRotateHC*>(reinterpret_cast<void*>(auStack_28))->~PB_PlayerCameraRotateHC();
  return;
}

// ---- handlePlayerChangeViewMode2Client @ 00aa1b38  (_ZN13MpGameSurvive33handlePlayerChangeViewMode2ClientERK11tagPackData)
void MpGameSurvive::handlePlayerChangeViewMode2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  int iVar2;
  uint8_t auStack_28 [16];
  uint32_t uStack_18;
  uint8_t uStack_14;
  char cStack_13;

  stub_PB_PlayerChangeViewModeHC_PB_PlayerChangeViewModeHC(auStack_28);
  reinterpret_cast<game::hc::PB_PlayerChangeViewModeHC*>(reinterpret_cast<void*>(auStack_28))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  iVar2 = **(int **)((uintptr_t)iRam00aa1ba8);
  if (iVar2 != 0) {
    if (cStack_13 == '\0') {
      stub_ClientPlayer_changeViewMode(iVar2, uStack_18, uStack_14, 0);
    }
    else {
      iVar1 = stub_ClientManager_getGameData(**(uint32_t **)((uintptr_t)iRam00aa1bac), (uintptr_t)iRam00aa1bb0);
      stub_ClientPlayer_changeViewMode(iVar2, iVar1 + -1, uStack_14, 1);
    }
  }
  reinterpret_cast<game::hc::PB_PlayerChangeViewModeHC*>(reinterpret_cast<void*>(auStack_28))->~PB_PlayerChangeViewModeHC();
  return;
}

// ---- handlePlayerCanMove2Client @ 00aa1bc8  (_ZN13MpGameSurvive26handlePlayerCanMove2ClientERK11tagPackData)
void MpGameSurvive::handlePlayerCanMove2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int *piVar1;
  uint8_t auStack_24 [16];
  uint8_t uStack_14;

  stub_PB_PlayerCanMoveHC_PB_PlayerCanMoveHC(auStack_24);
  reinterpret_cast<game::hc::PB_PlayerCanMoveHC*>(reinterpret_cast<void*>(auStack_24))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  piVar1 = (int *)**(int **)((uintptr_t)iRam00aa1c14);
  if (piVar1 != 0) {
    ((FnPtr_t)(*(void **)(*piVar1 + 0x1a8)))(piVar1,1,uStack_14);
  }
  reinterpret_cast<game::hc::PB_PlayerCanMoveHC*>(reinterpret_cast<void*>(auStack_24))->~PB_PlayerCanMoveHC();
  return;
}

// ---- handlePlayerCanControl2Client @ 00aa1c2c  (_ZN13MpGameSurvive29handlePlayerCanControl2ClientERK11tagPackData)
void MpGameSurvive::handlePlayerCanControl2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int *piVar1;
  uint8_t auStack_24 [16];
  uint8_t uStack_14;

  stub_PB_PlayerCanControlHC_PB_PlayerCanControlHC(auStack_24);
  reinterpret_cast<game::hc::PB_PlayerCanControlHC*>(reinterpret_cast<void*>(auStack_24))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  piVar1 = (int *)**(int **)((uintptr_t)iRam00aa1c78);
  if (piVar1 != 0) {
    ((FnPtr_t)(*(void **)(*piVar1 + 0x24c)))(piVar1,uStack_14);
  }
  reinterpret_cast<game::hc::PB_PlayerCanControlHC*>(reinterpret_cast<void*>(auStack_24))->~PB_PlayerCanControlHC();
  return;
}

// ---- handlePlayerSetAttr2Client @ 00aa1c90  (_ZN13MpGameSurvive26handlePlayerSetAttr2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handlePlayerSetAttr2Client(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handlePlayerLevelMode2Client @ 00aa1d74  (_ZN13MpGameSurvive28handlePlayerLevelMode2ClientERK11tagPackData)
void MpGameSurvive::handlePlayerLevelMode2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  uint32_t uVar2;
  int *piVar3;
  uint32_t uVar4;
  uint8_t auStack_2c [16];
  uint32_t uStack_1c;
  int iStack_18;
  uint32_t uStack_14;

  stub_PB_PlayerLevelModeHC_PB_PlayerLevelModeHC(auStack_2c);
  reinterpret_cast<game::hc::PB_PlayerLevelModeHC*>(reinterpret_cast<void*>(auStack_2c))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  piVar3 = *(int **)((uintptr_t)iRam00aa1ddc);
  iVar1 = *piVar3;
  if ((iVar1 != 0) &&
     (stub_ClientPlayer_SetLevelMode(iVar1, uStack_1c, uStack_14, iStack_18), 0 < iStack_18)) {
    uVar4 = **(uint32_t **)((uintptr_t)iRam00aa1de0);
    uVar2 = stub_ClientPlayer_getUin(*piVar3);
    stub_GameEventQue_postPlayerGainLevelExp(uVar4, 1, uVar2);
  }
  reinterpret_cast<game::hc::PB_PlayerLevelModeHC*>(reinterpret_cast<void*>(auStack_2c))->~PB_PlayerLevelModeHC();
  return;
}

// ---- handleActionAttrState2Client @ 00aa1df8  (_ZN13MpGameSurvive28handleActionAttrState2ClientERK11tagPackData)
void MpGameSurvive::handleActionAttrState2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
uint8_t auStack_24 [16];
  uint32_t uStack_14;

  stub_PB_ActionAttrStateHC_PB_ActionAttrStateHC(auStack_24);
  reinterpret_cast<game::hc::PB_ActionAttrStateHC*>(reinterpret_cast<void*>(auStack_24))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  if (**(int **)((uintptr_t)iRam00aa1e3c) != 0) {
    stub_ClientActor_setAllActionAttrState(**(int **)((uintptr_t)iRam00aa1e3c), uStack_14);
  }
  reinterpret_cast<game::hc::PB_ActionAttrStateHC*>(reinterpret_cast<void*>(auStack_24))->~PB_ActionAttrStateHC();
  return;
}

// ---- handlePlayerFreezing2Client @ 00aa1e54  (_ZN13MpGameSurvive27handlePlayerFreezing2ClientERK11tagPackData)
void MpGameSurvive::handlePlayerFreezing2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
uint8_t auStack_24 [16];
  uint32_t uStack_14;

  stub_PB_PlayerFreezingHC_PB_PlayerFreezingHC(auStack_24);
  reinterpret_cast<game::hc::PB_PlayerFreezingHC*>(reinterpret_cast<void*>(auStack_24))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  if (**(int **)((uintptr_t)iRam00aa1e98) != 0) {
    stub_ClientPlayer_setFreezing(**(int **)((uintptr_t)iRam00aa1e98), uStack_14);
  }
  reinterpret_cast<game::hc::PB_PlayerFreezingHC*>(reinterpret_cast<void*>(auStack_24))->~PB_PlayerFreezingHC();
  return;
}

// ---- handlePlayerAttrScale2Client @ 00aa1eb0  (_ZN13MpGameSurvive28handlePlayerAttrScale2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handlePlayerAttrScale2Client(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleTriggerMusic2Client @ 00aa1f5c  (_ZN13MpGameSurvive25handleTriggerMusic2ClientERK11tagPackData)
void MpGameSurvive::handleTriggerMusic2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  game::hc::PB_TriggerMusicHC msg;
  msg.ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4));
  ClientPlayer *const player = reinterpret_cast<ClientPlayer *>(
      static_cast<uintptr_t>(uin2Player(msg.objid())));
  if (player != 0) {
    int32_t const state = msg.PlayState();
    if (state == 1) {
      std::string name = msg.Name();
      mp_clientPlayerPlayMusicByTrigger(player, name.c_str(), msg.Volume(), msg.Pitch(),
                                        msg.IsLoop() ? 1 : 0);
    } else if (state == 2) {
      std::string name = msg.Name();
      mp_clientPlayerStopMusicByTrigger(player, name.c_str());
    }
  }
  return;
}

// ---- handleTriggerOpenStore2Client @ 00aa2034  (_ZN13MpGameSurvive29handleTriggerOpenStore2ClientERK11tagPackData)
void MpGameSurvive::handleTriggerOpenStore2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  uint8_t auStack_28 [16];
  uint32_t uStack_18;

  stub_PB_TriggerOpenStoreHC_PB_TriggerOpenStoreHC(auStack_28);
  reinterpret_cast<game::hc::PB_TriggerOpenStoreHC*>(reinterpret_cast<void*>(auStack_28))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  iVar1 = uin2Player(uStack_18);
  if (iVar1 != 0) {
    stub_ClientPlayer_openDevStoreByTrigger();
  }
  reinterpret_cast<game::hc::PB_TriggerOpenStoreHC*>(reinterpret_cast<void*>(auStack_28))->~PB_TriggerOpenStoreHC();
  return;
}

// ---- handlePlayerNavigate2Client @ 00aa208c  (_ZN13MpGameSurvive27handlePlayerNavigate2ClientERK11tagPackData)
void MpGameSurvive::handlePlayerNavigate2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int *piVar1;
  uint8_t auStack_2c [16];
  int iStack_1c;
  uint32_t uStack_18;
  uint8_t uStack_14;
  uint8_t uStack_13;

  stub_PB_PlayerNavigateHC_PB_PlayerNavigateHC(auStack_2c);
  reinterpret_cast<game::hc::PB_PlayerNavigateHC*>(reinterpret_cast<void*>(auStack_2c))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  piVar1 = (int *)**(int **)((uintptr_t)iRam00aa20fc);
  if (piVar1 != 0) {
    if (iStack_1c == 0) {
      iStack_1c = *(int *)(**(int **)((uintptr_t)iRam00aa2100) + 0x10);
    }
    ((FnPtr_t)(*(void **)(*piVar1 + 0x1ac)))
              (piVar1,*(uint32_t *)(iStack_1c + 0x10),*(uint32_t *)(iStack_1c + 0x14),
               *(uint32_t *)(iStack_1c + 0x18),uStack_18,uStack_14,0,uStack_13);
  }
  reinterpret_cast<game::hc::PB_PlayerNavigateHC*>(reinterpret_cast<void*>(auStack_2c))->~PB_PlayerNavigateHC();
  return;
}

// ---- handlePlayerFaceYaw2Client @ 00aa2118  (_ZN13MpGameSurvive26handlePlayerFaceYaw2ClientERK11tagPackData)
void MpGameSurvive::handlePlayerFaceYaw2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
uint8_t auStack_28 [20];
  uint32_t uStack_14;

  stub_PB_PlayerCommonSetHC_PB_PlayerCommonSetHC(auStack_28);
  reinterpret_cast<game::hc::PB_PlayerCommonSetHC*>(reinterpret_cast<void*>(auStack_28))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  if (**(int **)((uintptr_t)iRam00aa2160) != 0) {
    stub_ClientActor_setFaceYaw(**(int **)((uintptr_t)iRam00aa2160), uStack_14, 0);
  }
  reinterpret_cast<game::hc::PB_PlayerCommonSetHC*>(reinterpret_cast<void*>(auStack_28))->~PB_PlayerCommonSetHC();
  return;
}

// ---- handlePlayerJumpOnce2Client @ 00aa2178  (_ZN13MpGameSurvive27handlePlayerJumpOnce2ClientERK11tagPackData)
void MpGameSurvive::handlePlayerJumpOnce2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  uint32_t extraout_r1;
  uint8_t auStack_28 [16];
  int iStack_18;

  stub_PB_PlayerCommonSetHC_PB_PlayerCommonSetHC(auStack_28);
  reinterpret_cast<game::hc::PB_PlayerCommonSetHC*>(reinterpret_cast<void*>(auStack_28))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  iVar1 = objId2ActorOnClient(extraout_r1, iStack_18, iStack_18 >> 0x1f);
  if (iVar1 != 0) {
    stub_ClientActor_jumpOnce(iVar1);
  }
  reinterpret_cast<game::hc::PB_PlayerCommonSetHC*>(reinterpret_cast<void*>(auStack_28))->~PB_PlayerCommonSetHC();
  return;
}

// ---- handleOpenEditFullyCustomModel2Client @ 00aa21d4  (_ZN13MpGameSurvive37handleOpenEditFullyCustomModel2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleOpenEditFullyCustomModel2Client(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleCloseEditFullyCustomModel2Client @ 00aa2334  (_ZN13MpGameSurvive38handleCloseEditFullyCustomModel2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleCloseEditFullyCustomModel2Client(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleRespDownLoadRes2Client @ 00aa2484  (_ZN13MpGameSurvive28handleRespDownLoadRes2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleRespDownLoadRes2Client(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handlePreOpenEditFCMUI2Client @ 00aa258c  (_ZN13MpGameSurvive29handlePreOpenEditFCMUI2ClientERK11tagPackData)
void MpGameSurvive::handlePreOpenEditFCMUI2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
uint8_t auStack_24 [16];
  uint32_t uStack_14;

  stub_PB_PreOpenEditFCMUIHC_PB_PreOpenEditFCMUIHC(auStack_24);
  reinterpret_cast<game::hc::PB_PreOpenEditFCMUIHC*>(reinterpret_cast<void*>(auStack_24))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  if (**(int **)((uintptr_t)iRam00aa25d8) != 0) {
    stub_GameEventQue_postPreOpenEditFCMUI(**(uint32_t **)((uintptr_t)iRam00aa25dc), uStack_14);
  }
  reinterpret_cast<game::hc::PB_PreOpenEditFCMUIHC*>(reinterpret_cast<void*>(auStack_24))->~PB_PreOpenEditFCMUIHC();
  return;
}

// ---- handleCloudServerPlayerPermit2Client @ 00aa25f4  (_ZN13MpGameSurvive36handleCloudServerPlayerPermit2ClientERK11tagPackData)
void MpGameSurvive::handleCloudServerPlayerPermit2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
uint8_t auStack_48 [60];

  stub_PB_CSPlayerPermitHC_PB_CSPlayerPermitHC(auStack_48);
  reinterpret_cast<game::hc::PB_CSPlayerPermitHC*>(reinterpret_cast<void*>(auStack_48))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  stub_PermitsManager_onCSReset_2(**(uint32_t **)((uintptr_t)iRam00aa2634), auStack_48);
  reinterpret_cast<game::hc::PB_CSPlayerPermitHC*>(reinterpret_cast<void*>(auStack_48))->~PB_CSPlayerPermitHC();
  return;
}

// ---- handleCloudServerAuthority2Client @ 00aa264c  (_ZN13MpGameSurvive33handleCloudServerAuthority2ClientERK11tagPackData)
void MpGameSurvive::handleCloudServerAuthority2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
uint8_t auStack_34 [40];

  stub_PB_CSAuthorityHC_PB_CSAuthorityHC(auStack_34);
  reinterpret_cast<game::hc::PB_CSAuthorityHC*>(reinterpret_cast<void*>(auStack_34))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  stub_PermitsManager_onCSAuthorityReset_3(**(uint32_t **)((uintptr_t)iRam00aa268c), auStack_34);
  reinterpret_cast<game::hc::PB_CSAuthorityHC*>(reinterpret_cast<void*>(auStack_34))->~PB_CSAuthorityHC();
  return;
}

// ---- handleSSTask2Client @ 00aa26a4  (_ZN13MpGameSurvive19handleSSTask2ClientERK11tagPackData)
void MpGameSurvive::handleSSTask2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
uint32_t uVar1;
  uint8_t auStack_2c [20];
  uint32_t uStack_18;
  uint32_t *puStack_14;

  stub_PB_SSTaskHC_PB_SSTaskHC(auStack_2c);
  reinterpret_cast<game::hc::PB_SSTaskHC*>(reinterpret_cast<void*>(auStack_2c))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  uVar1 = stub_ScriptVM_game();
  stub_ScriptVM_callFunction(uVar1, (uintptr_t)iRam00aa26f0, (uintptr_t)iRam00aa26f4, uStack_18, *puStack_14);
  reinterpret_cast<game::hc::PB_SSTaskHC*>(reinterpret_cast<void*>(auStack_2c))->~PB_SSTaskHC();
  return;
}

// ---- handleVehicleAssembleLine2Client @ 00aa270c  (_ZN13MpGameSurvive32handleVehicleAssembleLine2ClientERK11tagPackData)
void MpGameSurvive::handleVehicleAssembleLine2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int *piVar1;
  int iVar2;
  uint64_t uVar3;
  uint8_t auStack_38 [16];
  int iStack_28;
  int iStack_24;
  uint uStack_20;
  uint uStack_1c;

  stub_PB_VehicleAssembleLineHC_PB_VehicleAssembleLineHC(auStack_38);
  reinterpret_cast<game::hc::PB_VehicleAssembleLineHC*>(reinterpret_cast<void*>(auStack_38))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  if (((fld_0x6c_i32() == 0) ||
      (piVar1 = *(int **)(fld_0x6c_i32() + 0x90), piVar1 == 0)) ||
     (iVar2 = ((FnPtr_t)(*(void **)(*piVar1 + 0xa8)))(), iVar2 == 0)) goto LAB_00aa27a2;
  if ((iStack_24 < 1) && ((iStack_24 != 0 || (iStack_28 == 0)))) {
LAB_00aa27b4:
    iVar2 = 0;
  }
  else {
    uVar3 = ((FnPtr_t)(*(void **)(**(int **)(fld_0x6c_i32() + 0x90) + 0xa8)))();
    iVar2 = stub_ClientActorMgr_findActorByWID((int)uVar3, (int)((uint64_t)uVar3 >> 0x20), iStack_28, iStack_24);
    if (iVar2 == 0) goto LAB_00aa27b4;
    iVar2 = __dynamic_cast(iVar2,*(uint32_t *)((uintptr_t)iRam00aa27c4),
                           *(uint32_t *)((uintptr_t)iRam00aa27c8),0);
  }
  if (iVar2 != 0) {
    stub_ActorVehicleAssemble_addBlockLines(iVar2, (int)uStack_20 >> 10, (int)uStack_20 >> 5 & 0x1f, uStack_20 & 0x1f, (int)uStack_1c >> 10, (int)uStack_1c >> 5 & 0x1f, uStack_1c & 0x1f);
  }
LAB_00aa27a2:
  reinterpret_cast<game::hc::PB_VehicleAssembleLineHC*>(reinterpret_cast<void*>(auStack_38))->~PB_VehicleAssembleLineHC();
  return;
}

// ---- handleVehicleAssembleLineOperate2Client @ 00aa27e0  (_ZN13MpGameSurvive39handleVehicleAssembleLineOperate2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleVehicleAssembleLineOperate2Client(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleVehicleBindActor2Client @ 00aa28d0  (_ZN13MpGameSurvive29handleVehicleBindActor2ClientERK11tagPackData)
void MpGameSurvive::handleVehicleBindActor2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
uint32_t uVar1;
  uint32_t uVar2;
  int iVar3;
  uint32_t uVar4;
  uint8_t auStack_48 [16];
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;
  int iStack_28;

  stub_PB_VehicleBindActorHC_PB_VehicleBindActorHC(auStack_48);
  reinterpret_cast<game::hc::PB_VehicleBindActorHC*>(reinterpret_cast<void*>(auStack_48))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  if (iStack_28 == 0) {
    iStack_28 = *(int *)(**(int **)((uintptr_t)iRam00aa2968) + 0x20);
  }
  uVar1 = *(uint32_t *)(iStack_28 + 0x10);
  uVar2 = *(uint32_t *)(iStack_28 + 0x14);
  uVar4 = *(uint32_t *)(iStack_28 + 0x18);
  iVar3 = objId2ActorOnClient(uVar4, uStack_30, uStack_2c);
  if (iVar3 != 0) {
    *(uint32_t *)(iVar3 + 0x1a0) = uStack_38;
    *(uint32_t *)(iVar3 + 0x1a4) = uStack_34;
    *(uint32_t *)(iVar3 + 0x1a8) = uVar1;
    *(uint32_t *)(iVar3 + 0x1ac) = uVar2;
    *(uint32_t *)(iVar3 + 0x1b0) = uVar4;
  }
  reinterpret_cast<game::hc::PB_VehicleBindActorHC*>(reinterpret_cast<void*>(auStack_48))->~PB_VehicleBindActorHC();
  return;
}

// ---- handleCloudServerChangeState2Client @ 00aa2980  (_ZN13MpGameSurvive35handleCloudServerChangeState2ClientERK11tagPackData)
void MpGameSurvive::handleCloudServerChangeState2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
uint32_t uVar1;
  uint8_t auStack_24 [16];
  uint32_t uStack_14;

  stub_PB_CloudServerChangeHC_PB_CloudServerChangeHC(auStack_24);
  reinterpret_cast<game::hc::PB_CloudServerChangeHC*>(reinterpret_cast<void*>(auStack_24))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  uVar1 = stub_ScriptVM_game();
  stub_ScriptVM_callFunction(uVar1, (uintptr_t)iRam00aa29c4, (uintptr_t)iRam00aa29c8, uStack_14);
  reinterpret_cast<game::hc::PB_CloudServerChangeHC*>(reinterpret_cast<void*>(auStack_24))->~PB_CloudServerChangeHC();
  return;
}

// ---- handleUsePackingFCMItem2Client @ 00aa29e0  (_ZN13MpGameSurvive30handleUsePackingFCMItem2ClientERK11tagPackData)
void MpGameSurvive::handleUsePackingFCMItem2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
uint8_t auStack_24 [16];
  uint32_t uStack_14;

  stub_PB_UsePackingFcmItemHC_PB_UsePackingFcmItemHC(auStack_24);
  reinterpret_cast<game::hc::PB_UsePackingFcmItemHC*>(reinterpret_cast<void*>(auStack_24))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  if (**(int **)((uintptr_t)iRam00aa2a24) != 0) {
    stub_PackingFullyCustomModelMgr_handlePackingFcmItemUseResult(**(int **)((uintptr_t)iRam00aa2a24), uStack_14);
  }
  reinterpret_cast<game::hc::PB_UsePackingFcmItemHC*>(reinterpret_cast<void*>(auStack_24))->~PB_UsePackingFcmItemHC();
  return;
}

// ---- handleCreatePackingCM2Client @ 00aa2a3c  (_ZN13MpGameSurvive28handleCreatePackingCM2ClientERK11tagPackData)
void MpGameSurvive::handleCreatePackingCM2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  uint32_t uVar2;
  uint8_t auStack_24 [16];
  uint32_t uStack_14;

  stub_PB_CreatePackingCMHC_PB_CreatePackingCMHC(auStack_24);
  reinterpret_cast<game::hc::PB_CreatePackingCMHC*>(reinterpret_cast<void*>(auStack_24))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  iVar1 = stub_ScriptVM_game();
  if (iVar1 != 0) {
    uVar2 = stub_ScriptVM_game();
    stub_ScriptVM_callFunction(uVar2, (uintptr_t)iRam00aa2a88, (uintptr_t)iRam00aa2a8c, uStack_14);
  }
  reinterpret_cast<game::hc::PB_CreatePackingCMHC*>(reinterpret_cast<void*>(auStack_24))->~PB_CreatePackingCMHC();
  return;
}

// ---- handlePackingFCMData2Client @ 00aa2aa4  (_ZN13MpGameSurvive27handlePackingFCMData2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handlePackingFCMData2Client(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handlePlayerCloudRoomStatusTime2Client @ 00aa2e04  (_ZN13MpGameSurvive38handlePlayerCloudRoomStatusTime2ClientERK11tagPackData)
void MpGameSurvive::handlePlayerCloudRoomStatusTime2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  game::hc::PB_CloudRoomStatusTimeHC msg;
  msg.ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4));
  uintptr_t const vm = (uintptr_t)stub_ScriptVM_game();
  stub_ScriptVM_callFunction(vm, (uintptr_t)"NoticePlayerStatusTime", (uintptr_t)"ii",
                             msg.Status(), msg.Time());
  return;
}

// ---- handleSensorContainerData2Client @ 00aa2e8c  (_ZN13MpGameSurvive32handleSensorContainerData2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleSensorContainerData2Client(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleDoorData2Client @ 00aa305c  (_ZN13MpGameSurvive21handleDoorData2ClientERK11tagPackData)
void MpGameSurvive::handleDoorData2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  int *piVar2;
  uint8_t auStack_2c [24];

  if ((((fld_0x6c_i32() != 0) &&
       (piVar2 = *(int **)(fld_0x6c_i32() + 0x90), piVar2 != 0)) &&
      (iVar1 = ((FnPtr_t)(*(void **)(*piVar2 + 0xa8)))(piVar2), iVar1 != 0)) &&
     (iVar1 = ((FnPtr_t)(*(void **)(**(int **)(fld_0x6c_i32() + 0x90) + 0xa4)))(), iVar1 != 0)) {
    stub_PB_DoorDataHC_PB_DoorDataHC(auStack_2c);
    reinterpret_cast<game::hc::PB_DoorDataHC*>(reinterpret_cast<void*>(auStack_2c))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4));
    stub_World_markBlockForPhyUpdate(*(uint32_t *)(fld_0x6c_i32() + 0x90));
    reinterpret_cast<game::hc::PB_DoorDataHC*>(reinterpret_cast<void*>(auStack_2c))->~PB_DoorDataHC();
  }
  return;
}

// ---- handleCarryActor2Client @ 00aa3114  (_ZN13MpGameSurvive23handleCarryActor2ClientERK11tagPackData)
void MpGameSurvive::handleCarryActor2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  int *piVar2;
  uint32_t uVar3;
  uint32_t extraout_r1;
  uint64_t uVar4;
  uint8_t auStack_38 [16];
  int iStack_28;
  int iStack_24;
  int iStack_20;

  stub_PB_PlayerCarryActorHC_PB_PlayerCarryActorHC(auStack_38);
  reinterpret_cast<game::hc::PB_PlayerCarryActorHC*>(reinterpret_cast<void*>(auStack_38))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  iVar1 = objId2ActorOnClient(extraout_r1, iStack_20, iStack_20 >> 0x1f);
  if ((iVar1 != 0) &&
     (piVar2 = (int *)__dynamic_cast(iVar1,*(uint32_t *)((uintptr_t)iRam00aa31c8),
                                     *(uint32_t *)((uintptr_t)iRam00aa31cc),0),
     piVar2 != 0)) {
    if ((iStack_24 < 1) && ((iStack_24 != 0 || (iStack_28 == 0)))) {
      uVar3 = 0;
    }
    else {
      uVar4 = ((FnPtr_t)(*(void **)(**(int **)(fld_0x6c_i32() + 0x90) + 0xa8)))();
      uVar3 = stub_ClientActorMgr_findActorByWID((int)uVar4, (int)((uint64_t)uVar4 >> 0x20), iStack_28, iStack_24);
    }
    ((FnPtr_t)(*(void **)(*piVar2 + 0x300)))(piVar2);
    ((FnPtr_t)(*(void **)(*piVar2 + 0x2e4)))(piVar2,uVar3,0,0xffffffff,0);
  }
  reinterpret_cast<game::hc::PB_PlayerCarryActorHC*>(reinterpret_cast<void*>(auStack_38))->~PB_PlayerCarryActorHC();
  return;
}

// ---- handleVillagerBodyChange2Client @ 00aa31e4  (_ZN13MpGameSurvive31handleVillagerBodyChange2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleVillagerBodyChange2Client(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleTameActor2Client @ 00aa3398  (_ZN13MpGameSurvive22handleTameActor2ClientERK11tagPackData)
void MpGameSurvive::handleTameActor2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int *piVar1;
  int iVar2;
  uint64_t uVar3;
  uint8_t auStack_38 [16];
  uint uStack_28;
  int iStack_24;
  uint32_t uStack_20;

  stub_PB_PlayerTameActorHC_PB_PlayerTameActorHC(auStack_38);
  reinterpret_cast<game::hc::PB_PlayerTameActorHC*>(reinterpret_cast<void*>(auStack_38))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  if (((fld_0x6c_i32() != 0) &&
      (piVar1 = *(int **)(fld_0x6c_i32() + 0x90), piVar1 != 0)) &&
     ((int)(((iStack_24 >> 0x1f) - iStack_24) - (uint)((uint)(iStack_24 >> 0x1f) < uStack_28)) < 0))
  {
    uVar3 = ((FnPtr_t)(*(void **)(*piVar1 + 0xa8)))();
    iVar2 = stub_ClientActorMgr_findActorByWID((int)uVar3, (int)((uint64_t)uVar3 >> 0x20), uStack_28, iStack_24);
    if ((iVar2 != 0) &&
       (iVar2 = __dynamic_cast(iVar2,*(uint32_t *)((uintptr_t)iRam00aa341c),
                               *(uint32_t *)((uintptr_t)iRam00aa3420),0), iVar2 != 0)) {
      stub_ClientMob_setTamedOwnerUin(iVar2, uStack_20);
    }
  }
  reinterpret_cast<game::hc::PB_PlayerTameActorHC*>(reinterpret_cast<void*>(auStack_38))->~PB_PlayerTameActorHC();
  return;
}

// ---- handleVillagerCloth2Client @ 00aa3438  (_ZN13MpGameSurvive26handleVillagerCloth2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleVillagerCloth2Client(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleActorHeadDisplayIcon2Client @ 00aa353c  (_ZN13MpGameSurvive33handleActorHeadDisplayIcon2ClientERK11tagPackData)
void MpGameSurvive::handleActorHeadDisplayIcon2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  uint32_t extraout_r1;
  uint8_t auStack_38 [16];
  uint uStack_28;
  int iStack_24;
  uint32_t uStack_20;
  uint32_t uStack_1c;

  stub_PB_ActorHeadDisplayIconHC_PB_ActorHeadDisplayIconHC(auStack_38);
  reinterpret_cast<game::hc::PB_ActorHeadDisplayIconHC*>(reinterpret_cast<void*>(auStack_38))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  if ((((int)(((iStack_24 >> 0x1f) - iStack_24) - (uint)((uint)(iStack_24 >> 0x1f) < uStack_28)) < 0
       ) && (**(int **)((uintptr_t)iRam00aa35a8) != 0)) &&
     (iVar1 = stub_WorldManager_findActorByWID(**(int **)((uintptr_t)iRam00aa35a8), extraout_r1, uStack_28, iStack_24),
     iVar1 != 0)) {
    stub_ClientActor_setHeadDisplayIcon(iVar1, uStack_20, uStack_1c);
  }
  reinterpret_cast<game::hc::PB_ActorHeadDisplayIconHC*>(reinterpret_cast<void*>(auStack_38))->~PB_ActorHeadDisplayIconHC();
  return;
}

// ---- handleActorPlayAnimById2Client @ 00aa35c0  (_ZN13MpGameSurvive30handleActorPlayAnimById2ClientERK11tagPackData)
void MpGameSurvive::handleActorPlayAnimById2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int *piVar1;
  uint64_t uVar2;
  uint8_t auStack_38 [16];
  uint uStack_28;
  int iStack_24;
  uint32_t uStack_20;

  stub_PB_ActorPlayAnimByIdHC_PB_ActorPlayAnimByIdHC(auStack_38);
  reinterpret_cast<game::hc::PB_ActorPlayAnimByIdHC*>(reinterpret_cast<void*>(auStack_38))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  if (((fld_0x6c_i32() != 0) &&
      (piVar1 = *(int **)(fld_0x6c_i32() + 0x90), piVar1 != 0)) &&
     ((int)(((iStack_24 >> 0x1f) - iStack_24) - (uint)((uint)(iStack_24 >> 0x1f) < uStack_28)) < 0))
  {
    uVar2 = ((FnPtr_t)(*(void **)(*piVar1 + 0xa8)))();
    piVar1 = (int *)stub_ClientActorMgr_findActorByWID((int)uVar2, (int)((uint64_t)uVar2 >> 0x20), uStack_28, iStack_24);
    if (piVar1 != 0) {
      ((FnPtr_t)(*(void **)(*piVar1 + 0x168)))(piVar1,uStack_20);
    }
  }
  reinterpret_cast<game::hc::PB_ActorPlayAnimByIdHC*>(reinterpret_cast<void*>(auStack_38))->~PB_ActorPlayAnimByIdHC();
  return;
}

// ---- handleVillageTotemTip2Client @ 00aa3648  (_ZN13MpGameSurvive28handleVillageTotemTip2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleVillageTotemTip2Client(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleVillageTotemActive2Client @ 00aa3708  (_ZN13MpGameSurvive31handleVillageTotemActive2ClientERK11tagPackData)
void MpGameSurvive::handleVillageTotemActive2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int *piVar1;
  uint32_t uStack_3c;
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint8_t auStack_30 [16];
  int iStack_20;
  uint32_t uStack_1c;

  stub_PB_VillageTotemActiveHC_PB_VillageTotemActiveHC(auStack_30);
  reinterpret_cast<game::hc::PB_VillageTotemActiveHC*>(reinterpret_cast<void*>(auStack_30))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  piVar1 = *(int **)((uintptr_t)iRam00aa3784);
  if (*piVar1 != 0) {
    if (iStack_20 == 0) {
      iStack_20 = *(int *)(**(int **)((uintptr_t)iRam00aa3788) + 0x10);
    }
    uStack_3c = *(uint32_t *)(iStack_20 + 0x10);
    uStack_38 = *(uint32_t *)(iStack_20 + 0x14);
    uStack_34 = *(uint32_t *)(iStack_20 + 0x18);
    stub_WorldManager_setVillagePoint(*piVar1, uStack_1c, &uStack_3c);
    stub_WorldManager_removeAllVillageTotem(*piVar1, uStack_1c);
    stub_WorldManager_addNewVillageTotem(*piVar1, uStack_1c, &uStack_3c);
  }
  reinterpret_cast<game::hc::PB_VillageTotemActiveHC*>(reinterpret_cast<void*>(auStack_30))->~PB_VillageTotemActiveHC();
  return;
}

// ---- handleImportModel2Client @ 00aa37a0  (_ZN13MpGameSurvive24handleImportModel2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleImportModel2Client(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handlePrayInfoClient @ 00aa3a64  (_ZN13MpGameSurvive20handlePrayInfoClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handlePrayInfoClient(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handlePrayTreeStageClient @ 00aa3b2c  (_ZN13MpGameSurvive25handlePrayTreeStageClientERK11tagPackData)
void MpGameSurvive::handlePrayTreeStageClient(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
uint8_t auStack_24 [16];
  uint32_t uStack_14;

  stub_PB_PrayTreeStageHC_PB_PrayTreeStageHC(auStack_24);
  reinterpret_cast<game::hc::PB_PrayTreeStageHC*>(reinterpret_cast<void*>(auStack_24))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  stub_HomeLandMgr_SetPrayStage(**(uint32_t **)((uintptr_t)iRam00aa3b6c), uStack_14);
  reinterpret_cast<game::hc::PB_PrayTreeStageHC*>(reinterpret_cast<void*>(auStack_24))->~PB_PrayTreeStageHC();
  return;
}

// ---- handlePrayTimeClient @ 00aa3b84  (_ZN13MpGameSurvive20handlePrayTimeClientERK11tagPackData)
void MpGameSurvive::handlePrayTimeClient(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  uint32_t uVar2;
  uint8_t auStack_28 [16];
  uint32_t *puStack_18;
  uint32_t uStack_14;

  stub_PB_PrayTreeTimeUpdateHC_PB_PrayTreeTimeUpdateHC(auStack_28);
  reinterpret_cast<game::hc::PB_PrayTreeTimeUpdateHC*>(reinterpret_cast<void*>(auStack_28))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  iVar1 = stub_ScriptVM_game();
  if (iVar1 != 0) {
    uVar2 = stub_ScriptVM_game();
    stub_ScriptVM_callFunction(uVar2, (uintptr_t)iRam00aa3bd8, (uintptr_t)iRam00aa3bdc, uStack_14, *puStack_18);
  }
  reinterpret_cast<game::hc::PB_PrayTreeTimeUpdateHC*>(reinterpret_cast<void*>(auStack_28))->~PB_PrayTreeTimeUpdateHC();
  return;
}

// ---- handlePrayReqClient @ 00aa3bf4  (_ZN13MpGameSurvive19handlePrayReqClientERK11tagPackData)
void MpGameSurvive::handlePrayReqClient(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  uint32_t uVar2;
  uint8_t auStack_2c [16];
  uint32_t uStack_1c;
  uint32_t *puStack_14;

  stub_PB_PrayTreeReqHC_PB_PrayTreeReqHC(auStack_2c);
  reinterpret_cast<game::hc::PB_PrayTreeReqHC*>(reinterpret_cast<void*>(auStack_2c))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  iVar1 = stub_ScriptVM_game();
  if (iVar1 != 0) {
    uVar2 = stub_ScriptVM_game();
    stub_ScriptVM_callFunction(uVar2, (uintptr_t)iRam00aa3c48, (uintptr_t)iRam00aa3c4c, *puStack_14, uStack_1c);
  }
  reinterpret_cast<game::hc::PB_PrayTreeReqHC*>(reinterpret_cast<void*>(auStack_2c))->~PB_PrayTreeReqHC();
  return;
}

// ---- handlePrayTimeHost @ 00aa3c64  (_ZN13MpGameSurvive18handlePrayTimeHostEiRK11tagPackData)
void MpGameSurvive::handlePrayTimeHost(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  (void)n1;
  game::ch::PB_PrayTreeTimeCH msg;
  msg.ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4));
  uintptr_t const vm = (uintptr_t)stub_ScriptVM_game();
  if (vm == 0) {
    return;
  }
  if (msg.stage() == 2) {
    uintptr_t const vm2 = (uintptr_t)stub_ScriptVM_game();
    stub_ScriptVM_callFunction(vm2, (uintptr_t)"NotifyFinishTime", (uintptr_t)"i", msg.uin());
  } else {
    uintptr_t const vm2 = (uintptr_t)stub_ScriptVM_game();
    stub_ScriptVM_callFunction(vm2, (uintptr_t)"NotifyRipeTime", (uintptr_t)"i", msg.uin());
  }
  return;
}

// ---- handlePlayerArch2Client @ 00aa3cf0  (_ZN13MpGameSurvive23handlePlayerArch2ClientERK11tagPackData)
void MpGameSurvive::handlePlayerArch2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  uint8_t auStack_40 [4];
  int iStack_3c;
  uint8_t auStack_38 [16];
  uint32_t uStack_28;
  uint32_t uStack_24;
  uint32_t uStack_20;
  uint8_t uStack_1c;

  stub_PB_PlayerSaveArchHC_PB_PlayerSaveArchHC(auStack_38);
  reinterpret_cast<game::hc::PB_PlayerSaveArchHC*>(reinterpret_cast<void*>(auStack_38))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  iVar1 = uin2Player(uStack_28);
  if (iVar1 != 0) {
    stub_func_0x01871e10((uintptr_t)&iStack_3c,uStack_20);
    if (*(int *)(iStack_3c + -0xc) == 0) {
      stub_ClientPlayer_saveArchDataByTicks(iVar1, uStack_24, uStack_1c, 0);
    }
    else {
      stub_ClientPlayer_saveArchDataByTicks(iVar1, uStack_24, uStack_1c);
    }
    if ((iStack_3c + -0xc != *(int *)((uintptr_t)iRam00aa3d9c)) &&
       (iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_3c + -4),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
      stub_func_0x01871148(iStack_3c + -0xc,auStack_40);
    }
  }
  reinterpret_cast<game::hc::PB_PlayerSaveArchHC*>(reinterpret_cast<void*>(auStack_38))->~PB_PlayerSaveArchHC();
  return;
}

// ---- handleOpenHomeCloset2Client @ 00aa3db8  (_ZN13MpGameSurvive27handleOpenHomeCloset2ClientERK11tagPackData)
void MpGameSurvive::handleOpenHomeCloset2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
uint32_t uVar1;
  uint8_t auStack_2c [16];
  uint32_t *puStack_1c;
  uint32_t *puStack_18;

  stub_PB_Open_HomeCloset_HC_PB_Open_HomeCloset_HC(auStack_2c);
  reinterpret_cast<game::hc::PB_Open_HomeCloset_HC*>(reinterpret_cast<void*>(auStack_2c))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  uVar1 = stub_ScriptVM_game();
  stub_ScriptVM_callFunction(uVar1, (uintptr_t)iRam00aa3e04, (uintptr_t)iRam00aa3e08, *puStack_1c, *puStack_18);
  reinterpret_cast<game::hc::PB_Open_HomeCloset_HC*>(reinterpret_cast<void*>(auStack_2c))->~PB_Open_HomeCloset_HC();
  return;
}

// ---- handleRoleInfo2Client_Edu @ 00aa3e20  (_ZN13MpGameSurvive25handleRoleInfo2Client_EduERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleRoleInfo2Client_Edu(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleLightning2Client @ 00aa3ee8  (_ZN13MpGameSurvive22handleLightning2ClientERK11tagPackData)
void MpGameSurvive::handleLightning2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  uint32_t uStack_30;
  uint32_t uStack_2c;
  uint32_t uStack_28;
  uint8_t auStack_24 [16];
  int iStack_14;

  stub_PB_LightningHC_PB_LightningHC(auStack_24);
  reinterpret_cast<game::hc::PB_LightningHC*>(reinterpret_cast<void*>(auStack_24))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  if (((**(int **)((uintptr_t)iRam00aa3f58) != 0) &&
      (iVar1 = *(int *)(**(int **)((uintptr_t)iRam00aa3f58) + 0x90), iVar1 != 0)) &&
     (iVar1 = *(int *)(iVar1 + 0x10), iVar1 != 0)) {
    if (iStack_14 == 0) {
      iStack_14 = *(int *)(**(int **)((uintptr_t)iRam00aa3f5c) + 0x10);
    }
    uStack_30 = *(uint32_t *)(iStack_14 + 0x10);
    uStack_2c = *(uint32_t *)(iStack_14 + 0x14);
    uStack_28 = *(uint32_t *)(iStack_14 + 0x18);
    stub_Environment_createLightning(iVar1, &uStack_30);
  }
  reinterpret_cast<game::hc::PB_LightningHC*>(reinterpret_cast<void*>(auStack_24))->~PB_LightningHC();
  return;
}

// ---- handleInteractMobPack2Client @ 00aa3f74  (_ZN13MpGameSurvive28handleInteractMobPack2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleInteractMobPack2Client(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleUpdateMobBackpack2Client @ 00aa4088  (_ZN13MpGameSurvive30handleUpdateMobBackpack2ClientERK11tagPackData)
void MpGameSurvive::handleUpdateMobBackpack2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int *piVar1;
  int iVar2;
  int *piVar3;
  uint32_t uVar4;
  int iVar5;
  uint64_t uVar6;
  uint8_t auStack_40 [16];
  uint32_t uStack_30;
  uint32_t uStack_2c;
  int iStack_28;
  int iStack_24;

  stub_PB_UpdateMobBackpackHC_PB_UpdateMobBackpackHC(auStack_40);
  reinterpret_cast<game::hc::PB_UpdateMobBackpackHC*>(reinterpret_cast<void*>(auStack_40))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  if ((fld_0x6c_i32() != 0) &&
     (piVar1 = *(int **)(fld_0x6c_i32() + 0x90), piVar1 != 0)) {
    uVar6 = ((FnPtr_t)(*(void **)(*piVar1 + 0xa8)))();
    piVar1 = (int *)stub_ClientActorMgr_findMobByWID((int)uVar6, (int)((uint64_t)uVar6 >> 0x20), uStack_30, uStack_2c);
    if ((piVar1 != 0) && (iVar2 = ((FnPtr_t)(*(void **)(*piVar1 + 0x1d0)))(), iVar2 != 0)) {
      iVar2 = 0;
      if (0 < iStack_24) {
        do {
          iVar5 = *(int *)(iVar2 * 4 + iStack_28);
          piVar3 = (int *)((FnPtr_t)(*(void **)(*piVar1 + 0x1d0)))(piVar1);
          uVar4 = ((FnPtr_t)(*(void **)(*piVar3 + 8)))(piVar3,*(uint32_t *)(iVar5 + 0x10));
          restoreGridData(uVar4,iVar5);
          iVar2 = iVar2 + 1;
        } while (iVar2 < iStack_24);
      }
      stub_GameEventQue_postBackpackChange(**(uint32_t **)((uintptr_t)iRam00aa4134), uRam00aa4138);
    }
  }
  reinterpret_cast<game::hc::PB_UpdateMobBackpackHC*>(reinterpret_cast<void*>(auStack_40))->~PB_UpdateMobBackpackHC();
  return;
}

// ---- handleSFActivityClient @ 00aa4150  (_ZN13MpGameSurvive22handleSFActivityClientERK11tagPackData)
void MpGameSurvive::handleSFActivityClient(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
uint8_t auStack_2c [16];
  uint32_t uStack_1c;
  uint32_t uStack_18;
  uint32_t uStack_14;

  stub_PB_SFActivity_HC_PB_SFActivity_HC(auStack_2c);
  reinterpret_cast<game::hc::PB_SFActivity_HC*>(reinterpret_cast<void*>(auStack_2c))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  if (fld_0x6c_i32() != 0) {
    stub_ClientPlayer_addSFActivity(fld_0x6c_i32(), uStack_1c, uStack_18, uStack_14, 0);
  }
  reinterpret_cast<game::hc::PB_SFActivity_HC*>(reinterpret_cast<void*>(auStack_2c))->~PB_SFActivity_HC();
  return;
}

// ---- handleOpenDevGoodsBuyDialogClient @ 00aa41ac  (_ZN13MpGameSurvive33handleOpenDevGoodsBuyDialogClientERK11tagPackData)
void MpGameSurvive::handleOpenDevGoodsBuyDialogClient(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
uint8_t auStack_28 [16];
  uint32_t *puStack_18;
  uint32_t uStack_14;

  stub_PB_OpenDevGoodsBuyDialogHC_PB_OpenDevGoodsBuyDialogHC(auStack_28);
  reinterpret_cast<game::hc::PB_OpenDevGoodsBuyDialogHC*>(reinterpret_cast<void*>(auStack_28))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  if (fld_0x6c_i32() != 0) {
    stub_ClientPlayer_openDevGoodsBuyDialog(fld_0x6c_i32(), uStack_14, *puStack_18);
  }
  reinterpret_cast<game::hc::PB_OpenDevGoodsBuyDialogHC*>(reinterpret_cast<void*>(auStack_28))->~PB_OpenDevGoodsBuyDialogHC();
  return;
}

// ---- handleChangeGraphics2Client @ 00aa4204  (_ZN13MpGameSurvive27handleChangeGraphics2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleChangeGraphics2Client(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleShapeAdditionAnim2Client @ 00aa4524  (_ZN13MpGameSurvive30handleShapeAdditionAnim2ClientERK11tagPackData)
void MpGameSurvive::handleShapeAdditionAnim2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int *piVar1;
  uint8_t auStack_28 [16];
  uint32_t uStack_18;
  char cStack_14;

  stub_PB_ShapeAdditionAnimHC_PB_ShapeAdditionAnimHC(auStack_28);
  reinterpret_cast<game::hc::PB_ShapeAdditionAnimHC*>(reinterpret_cast<void*>(auStack_28))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  piVar1 = (int *)uin2Player(uStack_18);
  if (piVar1 != 0) {
    if (cStack_14 == '\0') {
      ((FnPtr_t)(*(void **)(*piVar1 + 0x324)))();
    }
    else {
      ((FnPtr_t)(*(void **)(*piVar1 + 800)))();
    }
  }
  reinterpret_cast<game::hc::PB_ShapeAdditionAnimHC*>(reinterpret_cast<void*>(auStack_28))->~PB_ShapeAdditionAnimHC();
  return;
}

// ---- handleUseItemByHomeLand2Client @ 00aa4594  (_ZN13MpGameSurvive30handleUseItemByHomeLand2ClientERK11tagPackData)
void MpGameSurvive::handleUseItemByHomeLand2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  uint32_t uVar2;
  int *piVar3;
  uint8_t auStack_28 [16];
  uint32_t uStack_18;
  uint32_t uStack_14;

  stub_PB_UseItemByHomelandHC_PB_UseItemByHomelandHC(auStack_28);
  reinterpret_cast<game::hc::PB_UseItemByHomelandHC*>(reinterpret_cast<void*>(auStack_28))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  iVar1 = stub_ScriptVM_game();
  if (iVar1 != 0) {
    piVar3 = *(int **)((uintptr_t)iRam00aa45f4);
    if (*piVar3 != 0) {
      uVar2 = stub_ScriptVM_game();
      stub_ScriptVM_callFunction(uVar2, (uintptr_t)iRam00aa45f8, (uintptr_t)iRam00aa45fc, *piVar3, uStack_18, uStack_14);
    }
  }
  reinterpret_cast<game::hc::PB_UseItemByHomelandHC*>(reinterpret_cast<void*>(auStack_28))->~PB_UseItemByHomelandHC();
  return;
}

// ---- handleGodTempleCreate2Client @ 00aa4614  (_ZN13MpGameSurvive28handleGodTempleCreate2ClientERK11tagPackData)
void MpGameSurvive::handleGodTempleCreate2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  uint8_t auStack_28 [16];
  uint8_t uStack_18;
  uint32_t uStack_14;

  stub_PB_GodTempleCreateHC_PB_GodTempleCreateHC(auStack_28);
  reinterpret_cast<game::hc::PB_GodTempleCreateHC*>(reinterpret_cast<void*>(auStack_28))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  if ((**(int **)((uintptr_t)iRam00aa4664) != 0) &&
     (iVar1 = stub_WorldManager_getWorld(**(int **)((uintptr_t)iRam00aa4664), uStack_14), iVar1 != 0)) {
    *(uint8_t *)(iVar1 + iRam00aa4668) = uStack_18;
  }
  reinterpret_cast<game::hc::PB_GodTempleCreateHC*>(reinterpret_cast<void*>(auStack_28))->~PB_GodTempleCreateHC();
  return;
}

// ---- handleHomelandRanchInfo2Client @ 00aa4680  (_ZN13MpGameSurvive30handleHomelandRanchInfo2ClientERK11tagPackData)
void MpGameSurvive::handleHomelandRanchInfo2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  uint8_t auStack_58 [36];
  uint8_t auStack_34 [36];

  stub_PB_HomelandRanchInfoHC_PB_HomelandRanchInfoHC(auStack_58);
  reinterpret_cast<game::hc::PB_HomelandRanchInfoHC*>(reinterpret_cast<void*>(auStack_58))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  iVar1 = **(int **)((uintptr_t)iRam00aa46e0);
  if (iVar1 != 0) {
    reinterpret_cast<game::hc::PB_HomelandRanchInfoHC*>(reinterpret_cast<void*>(auStack_34))->~PB_HomelandRanchInfoHC();
  reinterpret_cast<game::hc::PB_HomelandRanchInfoHC*>(reinterpret_cast<void*>(auStack_58))->~PB_HomelandRanchInfoHC();
    stub_HomeLandMgr_UpdateHomeLandRanchInfosFromHost(iVar1, auStack_34);
    reinterpret_cast<game::hc::PB_HomelandRanchInfoHC*>(reinterpret_cast<void*>(auStack_34))->~PB_HomelandRanchInfoHC();
  }
  reinterpret_cast<game::hc::PB_HomelandRanchInfoHC*>(reinterpret_cast<void*>(auStack_58))->~PB_HomelandRanchInfoHC();
  return;
}

// ---- handleCustomBaseModel2Client @ 00aa46f8  (_ZN13MpGameSurvive28handleCustomBaseModel2ClientERK11tagPackData)
void MpGameSurvive::handleCustomBaseModel2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  uint8_t auStack_2c [16];
  uint32_t uStack_1c;
  uint32_t uStack_18;
  uint32_t *puStack_14;

  stub_PB_CustomBaseModelHC_PB_CustomBaseModelHC(auStack_2c);
  reinterpret_cast<game::hc::PB_CustomBaseModelHC*>(reinterpret_cast<void*>(auStack_2c))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  if ((**(int **)((uintptr_t)iRam00aa4760) != 0) &&
     (iVar1 = *(int *)(**(int **)((uintptr_t)iRam00aa4760) + 0x20), iVar1 != 0)) {
    stub_BaseSettingManager_setPlayerBaseModelData(iVar1, *puStack_14, uStack_18);
    iVar1 = uin2Player(uStack_1c);
    if (iVar1 != 0) {
      stub_ClientPlayer_setBaseModel(iVar1, *(uint32_t *)(iVar1 + 0x1c4));
    }
  }
  reinterpret_cast<game::hc::PB_CustomBaseModelHC*>(reinterpret_cast<void*>(auStack_2c))->~PB_CustomBaseModelHC();
  return;
}

// ---- handleChangeActorModel2Client @ 00aa4778  (_ZN13MpGameSurvive29handleChangeActorModel2ClientERK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleChangeActorModel2Client(uintptr_t p1) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleNotifiyAvtarModel2Client @ 00aa48e4  (_ZN13MpGameSurvive30handleNotifiyAvtarModel2ClientERK11tagPackData)
void MpGameSurvive::handleNotifiyAvtarModel2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint8_t auStack_5c [4];
  int iStack_58;
  int iStack_54;
  uint8_t auStack_50 [16];
  int iStack_40;
  int iStack_3c;
  int iStack_30;

  stub_PB_NotifiyActorModelHC_PB_NotifiyActorModelHC(auStack_50);
  reinterpret_cast<game::hc::PB_NotifiyActorModelHC*>(reinterpret_cast<void*>(auStack_50))->ParseFromArray(reinterpret_cast<const void*>(__b_p1 + 6), *(uint16_t *)(__b_p1 + 4))
  ;
  iVar3 = 0;
  if (0 < iStack_3c) {
    do {
      while( true ) {
        stub_func_0x01871e10((uintptr_t)&iStack_58,*(uint32_t *)(iStack_40 + iVar3 * 4));
        stub_func_0x01871e10((uintptr_t)&iStack_54,*(uint32_t *)(iStack_30 + iVar3 * 4));
        iVar2 = *(int *)((uintptr_t)iRam00aa49d4);
        iVar4 = iStack_54 + -0xc;
        if ((iVar4 != iVar2) && (iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_54 + -4),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
          stub_func_0x01871148(iVar4,auStack_5c);
        }
        iVar4 = iStack_58 + -0xc;
        if ((iVar4 != iVar2) && (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_58 + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1))
        break;
        iVar3 = iVar3 + 1;
        if (iStack_3c <= iVar3) goto LAB_00aa49a0;
      }
      stub_func_0x01871148(iVar4,(uintptr_t)&iStack_54);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iStack_3c);
  }
LAB_00aa49a0:
  reinterpret_cast<game::hc::PB_NotifiyActorModelHC*>(reinterpret_cast<void*>(auStack_50))->~PB_NotifiyActorModelHC();
  return;
}

// ---- handleErrorMsg2Client @ 00aa509c  (_ZN13MpGameSurvive21handleErrorMsg2ClientERK11tagPackData)
void MpGameSurvive::handleErrorMsg2Client(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
return;
}

// ---- sendError2Client @ 00aa50b4  (_ZN13MpGameSurvive16sendError2ClientEii)
void MpGameSurvive::sendError2Client(int n1, int n2) {
int iVar1;
  uint32_t uVar2;
  uint8_t auStack_2c [8];
  uint uStack_24;
  uint32_t uStack_1c;

  iVar1 = stub_GameNetManager_getInstance();
  if (iVar1 != 0) {
    iVar1 = stub_GameNetManager_getInstance();
    if ((*(uint *)(iVar1 + 0x90) & 1) == 0) {
      stub_PB_MsgErrorHC_PB_MsgErrorHC(auStack_2c);
      uStack_24 = uStack_24 | 1;
      uStack_1c = n2;
      uVar2 = stub_GameNetManager_getInstance();
      stub_GameNetManager_sendToClient(uVar2, n1, 10, auStack_2c, 0, 0, 3, 1, 0);
      stub_PB_MsgErrorHC_PB_MsgErrorHC(auStack_2c);
    }
  }
  return;
}

// ---- onHostConnectFailed @ 00aa5154  (_ZN13MpGameSurvive19onHostConnectFailedEv)
void MpGameSurvive::onHostConnectFailed() {
return;
}

// ---- onPlayerLeave @ 00aa516c  (_ZN13MpGameSurvive13onPlayerLeaveEi) [占位] 真实实现待第 2/3 批
void MpGameSurvive::onPlayerLeave(int n1, uint32_t v2, uint32_t v3, uint32_t v4, uint32_t v5) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- checkPlayerByMsg2Host @ 00aa5480  (_ZN13MpGameSurvive21checkPlayerByMsg2HostEib)
uintptr_t MpGameSurvive::checkPlayerByMsg2Host(int n1, bool b2) {
int *piVar1;
  int iVar2;

  piVar1 = (int *)uin2Player(0);
  if (piVar1 == 0) {
    sendError2Client(n1, 0x10);
    piVar1 = 0;
  }
  else {
    if ((b2 == 0) && (iVar2 = ((FnPtr_t)(*(void **)(*piVar1 + 0xb4)))(), iVar2 != 0)) {
      return 0;
    }
    if ((piVar1[0x118] != 0) && (*(int *)((int)(intptr_t)piVar1 + iRam00aa54d0) != 1)) {
      piVar1 = 0;
    }
  }
  return (uintptr_t)piVar1;
}

// ---- handlePlayerSpecialSkill2Host @ 00aa54d4  (_ZN13MpGameSurvive29handlePlayerSpecialSkill2HostEiRK11tagPackData)
void MpGameSurvive::handlePlayerSpecialSkill2Host(int n1, uintptr_t p2, uint32_t v3) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int *piVar1;

  piVar1 = (int *)checkPlayerByMsg2Host((uintptr_t)this, n1);
  if (piVar1 != 0) {
    ((FnPtr_t)(*(void **)(*piVar1 + 0x31c)))();
  }
  return;
}

// ---- handleStorageBoxSort2Host @ 00aa5500  (_ZN13MpGameSurvive25handleStorageBoxSort2HostEiRK11tagPackData)
void MpGameSurvive::handleStorageBoxSort2Host(int n1, uintptr_t p2, uint32_t v3) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int *piVar1;

  piVar1 = (int *)checkPlayerByMsg2Host((uintptr_t)this, n1);
  if (piVar1 != 0) {
    ((FnPtr_t)(*(void **)(*piVar1 + 0x3ec)))();
  }
  return;
}

// ---- handleCloseContainer2Host @ 00aa552c  (_ZN13MpGameSurvive25handleCloseContainer2HostEiRK11tagPackData)
void MpGameSurvive::handleCloseContainer2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int *piVar1;

  piVar1 = (int *)uin2Player(0);
  if (piVar1 == 0) {
    sendError2Client(n1, 0x10);
  }
  else {
    ((FnPtr_t)(*(void **)(*piVar1 + 0x388)))();
  }
  return;
}

// ---- handleApplyPermits2Host @ 00aa5568  (_ZN13MpGameSurvive23handleApplyPermits2HostEiRK11tagPackData)
void MpGameSurvive::handleApplyPermits2Host(int n1, uintptr_t p2, uint32_t v3) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int iVar1;
  uint32_t uVar2;

  iVar1 = uin2Player(0);
  if (iVar1 == 0) {
    sendError2Client(n1, 0x10);
  }
  else {
    uVar2 = stub_ScriptVM_game();
    stub_ScriptVM_callFunction(uVar2, (uintptr_t)iRam00aa5598, (uintptr_t)iRam00aa559c, n1, v3);
  }
  return;
}

// ---- handleCloseDialogue2Host @ 00aa55b4  (_ZN13MpGameSurvive24handleCloseDialogue2HostEiRK11tagPackData)
void MpGameSurvive::handleCloseDialogue2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int *piVar1;

  piVar1 = (int *)uin2Player(0);
  if (piVar1 == 0) {
    sendError2Client(n1, 0x10);
  }
  else {
    ((FnPtr_t)(*(void **)(*piVar1 + 0x390)))();
  }
  return;
}

// ---- handlePlayerNavFinished2Host @ 00aa55f0  (_ZN13MpGameSurvive28handlePlayerNavFinished2HostEiRK11tagPackData)
void MpGameSurvive::handlePlayerNavFinished2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int iVar1;

  iVar1 = uin2Player(0);
  if (iVar1 == 0) {
    sendError2Client(n1, 0x10);
  }
  else if (*(int *)(iVar1 + 0xbc) != 0) {
    stub_NavigationPath_clearMoveForward(*(uint32_t *)(iVar1 + 0xbc));
    if (*(int *)(iVar1 + 0xa8) != 0) {
      stub_LivingLocoMotion_clearTarget(*(uint32_t *)(iVar1 + 0xa8));
    }
  }
  return;
}

// ---- handleCloudRoomOnwerStartGame2Host @ 00aa5638  (_ZN13MpGameSurvive34handleCloudRoomOnwerStartGame2HostEiRK11tagPackData)
void MpGameSurvive::handleCloudRoomOnwerStartGame2Host(int n1, uintptr_t p2, uint32_t v3) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int iVar1;

  stub_Ogre_LogSetCurParam((uintptr_t)iRam00aa5688, uRam00aa568c, 2, v3, v3);
  stub_Ogre_LogMessage((uintptr_t)iRam00aa5690);
  iVar1 = uin2Player(n1);
  if (iVar1 == 0) {
    sendError2Client(n1, 0x10);
  }
  else if ((fld_0x68_i32() != 0) &&
          (iVar1 = stub_WorldManager_isGameMakerRunMode(), iVar1 != 0)) {
    stub_GameMakerManager_setCustomGameStage(*(uint32_t *)(fld_0x68_i32() + 0x18), 2, 0);
  }
  return;
}

// ---- onHostConnectionLost @ 00aa56a8  (_ZN13MpGameSurvive20onHostConnectionLostEi)
void MpGameSurvive::onHostConnectionLost(int n1) {
int iVar1;
  int iVar2;
  int iStack_14;

  if (0 < n1) {
    iStack_14 = n1;
    iVar1 = stub_GameNetManager_getInstance();
    iVar1 = stub_func_0x00a6f250(iVar1 + 8,(uintptr_t)&iStack_14);
    iVar2 = stub_GameNetManager_getInstance();
    if (iVar1 != iVar2 + 0xc) {
      iVar2 = stub_GameNetManager_getInstance();
      stub_func_0x0185eda4(iVar1,iVar2 + 0xc);
      ::operator delete((void *)0);
      *(int *)(iVar2 + 0x1c) = *(int *)(iVar2 + 0x1c) + -1;
    }
    onPlayerLeave((uintptr_t)this, iStack_14, 0, 0, 0);
  }
  return;
}

// ---- onHostAddPartner @ 00aa58fc  (_ZN13MpGameSurvive16onHostAddPartnerEi)
void MpGameSurvive::onHostAddPartner(int n1) {
int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint32_t uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iStack_20;
  int iStack_1c;

  iVar3 = stub_GameNetManager_getInstance();
  iVar8 = iVar3 + 0xc;
  iVar4 = *(int *)(iVar3 + 0x10);
  iVar6 = iVar8;
  iVar7 = iVar8;
  if (*(int *)(iVar3 + 0x10) != 0) {
    do {
      while (iVar7 = iVar4, *(int *)(iVar7 + 0x10) < n1) {
        piVar1 = (int *)(iVar7 + 0xc);
        iVar4 = *piVar1;
        iVar7 = iVar6;
        if (*piVar1 == 0) goto LAB_00aa592e;
      }
      iVar4 = *(int *)(iVar7 + 8);
      iVar6 = iVar7;
    } while (*(int *)(iVar7 + 8) != 0);
LAB_00aa592e:
    if ((iVar8 != iVar7) && (*(int *)(iVar7 + 0x10) <= n1)) goto LAB_00aa5986;
  }
  iVar4 = (uintptr_t)::operator new(0x18);
  *(uint32_t *)(iVar4 + 0x14) = 0;
  *(int *)(iVar4 + 0x10) = n1;
  stub_func_0x00a6fd8c((uintptr_t)&iStack_20,iVar3 + 8,iVar7,iVar4 + 0x10);
  if (iStack_1c == 0) {
    ::operator delete((void *)iVar4);
    iVar7 = iStack_20;
  }
  else {
    if ((iStack_20 == 0) && (iVar8 != iStack_1c)) {
      bVar2 = n1 < *(int *)(iStack_1c + 0x10);
    }
    else {
      bVar2 = true;
    }
    stub_func_0x0185ec2c(bVar2,iVar4,iStack_1c,iVar8);
    *(int *)(iVar3 + 0x1c) = *(int *)(iVar3 + 0x1c) + 1;
    iVar7 = iVar4;
  }
LAB_00aa5986:
  uVar5 = stub_Timer_getSystemTick();
  *(uint32_t *)(iVar7 + 0x14) = uVar5;
  return;
}

// ---- handleRoleEnterWorld2Host @ 00aa59bc  (_ZN13MpGameSurvive25handleRoleEnterWorld2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleRoleEnterWorld2Host(int n1, uintptr_t p2, uint32_t v3, uint32_t v4, uint32_t v5, uint32_t v6, uint32_t v7, uint32_t v8, uint32_t v9, uint32_t v10, uint32_t v11, uint32_t v12, uint32_t v13, uint32_t v14, uint32_t v15, uint32_t v16, uint32_t v17, uint32_t v18, uint32_t v19, uint32_t v20, uint32_t v21, uint32_t v22, uint32_t v23, uint32_t v24, uint32_t v25, uint32_t v26, uint32_t v27, uint32_t v28, uint32_t v29, uint32_t v30, uint32_t v31, uint32_t v32) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleRoleLeaveWorld2Host @ 00aa6234  (_ZN13MpGameSurvive25handleRoleLeaveWorld2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleRoleLeaveWorld2Host(int n1, uintptr_t p2) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleRoleMove2Host @ 00aa6340  (_ZN13MpGameSurvive19handleRoleMove2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleRoleMove2Host(int n1, uintptr_t p2) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleSyncChunkData2Host @ 00aa68cc  (_ZN13MpGameSurvive24handleSyncChunkData2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleSyncChunkData2Host(int n1, uintptr_t p2) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleActorRevive2Host @ 00aa6a34  (_ZN13MpGameSurvive22handleActorRevive2HostEiRK11tagPackData)
void MpGameSurvive::handleActorRevive2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int *piVar1;
  int iVar2;
  uint8_t auStack_38 [16];
  int iStack_28;
  int iStack_24;
  uint32_t uStack_20;

  stub_PB_ActorReviveCH_PB_ActorReviveCH(auStack_38);
  reinterpret_cast<game::ch::PB_ActorReviveCH*>(reinterpret_cast<void*>(auStack_38))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4))
  ;
  if (((iStack_28 == n1) && (iStack_24 == n1 >> 0x1f)) &&
     (piVar1 = (int *)uin2Player(n1), piVar1 != 0)) {
    iVar2 = ((FnPtr_t)(*(void **)(*piVar1 + 0xb4)))();
    if (iVar2 != 0) {
      ((FnPtr_t)(*(void **)(*piVar1 + 0x3bc)))(piVar1,uStack_20,0,0xffffffff,0);
    }
  }
  else {
    sendError2Client(n1, 0x10);
  }
  reinterpret_cast<game::ch::PB_ActorReviveCH*>(reinterpret_cast<void*>(auStack_38))->~PB_ActorReviveCH();
  return;
}

// ---- handleActorGetAccountItem2Host @ 00aa6ad8  (_ZN13MpGameSurvive30handleActorGetAccountItem2HostEiRK11tagPackData)
void MpGameSurvive::handleActorGetAccountItem2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int *piVar1;
  uint8_t auStack_28 [16];
  uint32_t uStack_18;
  uint32_t uStack_14;

  piVar1 = (int *)checkPlayerByMsg2Host(n1, 0);
  if (piVar1 != 0) {
    stub_PB_GetAccountItemsCH_PB_GetAccountItemsCH(auStack_28);
    reinterpret_cast<game::ch::PB_GetAccountItemsCH*>(reinterpret_cast<void*>(auStack_28))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4));
    ((FnPtr_t)(*(void **)(*piVar1 + 0x3cc)))(piVar1,uStack_18,uStack_14,1);
    reinterpret_cast<game::ch::PB_GetAccountItemsCH*>(reinterpret_cast<void*>(auStack_28))->~PB_GetAccountItemsCH();
  }
  return;
}

// ---- handleGetAccountItems2Host @ 00aa6b3c  (_ZN13MpGameSurvive26handleGetAccountItems2HostEiRK11tagPackData)
void MpGameSurvive::handleGetAccountItems2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int *piVar1;
  int iVar2;
  uint8_t auStack_30 [16];
  int iStack_20;
  int iStack_1c;

  piVar1 = (int *)checkPlayerByMsg2Host(n1, 0);
  if (piVar1 != 0) {
    stub_PB_GetAccountItemsCH_PB_GetAccountItemsCH(auStack_30);
    reinterpret_cast<game::ch::PB_GetAccountItemsCH*>(reinterpret_cast<void*>(auStack_30))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4));
    if ((iStack_1c < 1) || (iStack_20 < 1)) {
      sendError2Client(n1, 0xd);
    }
    else {
      iVar2 = ((FnPtr_t)(*(void **)(*piVar1 + 0x3cc)))(piVar1,iStack_20,iStack_1c,1);
      if (iVar2 < iStack_1c) {
        sendError2Client(n1, 0x15);
      }
    }
    reinterpret_cast<game::ch::PB_GetAccountItemsCH*>(reinterpret_cast<void*>(auStack_30))->~PB_GetAccountItemsCH();
  }
  return;
}

// ---- handleRoleGotoPos2Host @ 00aa6bd0  (_ZN13MpGameSurvive22handleRoleGotoPos2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleRoleGotoPos2Host(int n1, uintptr_t p2) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleBlockInteract2Host @ 00aa6cb8  (_ZN13MpGameSurvive24handleBlockInteract2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleBlockInteract2Host(int n1, uintptr_t p2) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handlePlayerAltarLuckyDraw2Host @ 00aa6e14  (_ZN13MpGameSurvive31handlePlayerAltarLuckyDraw2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handlePlayerAltarLuckyDraw2Host(int n1, uintptr_t p2) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleBlockPunch2Host @ 00aa6f04  (_ZN13MpGameSurvive21handleBlockPunch2HostEiRK11tagPackData)
void MpGameSurvive::handleBlockPunch2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int *piVar1;
  uint32_t uStack_3c;
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint8_t auStack_30 [16];
  uint32_t uStack_20;
  uint32_t uStack_1c;
  int iStack_18;
  uint32_t uStack_14;

  piVar1 = (int *)checkPlayerByMsg2Host(n1, 0);
  if (piVar1 != 0) {
    stub_PB_BlockPunchCH_PB_BlockPunchCH(auStack_30);
    reinterpret_cast<game::ch::PB_BlockPunchCH*>(reinterpret_cast<void*>(auStack_30))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4));
    if (iStack_18 == 0) {
      iStack_18 = *(int *)(**(int **)((uintptr_t)iRam00aa6f74) + 0x18);
    }
    uStack_3c = *(uint32_t *)(iStack_18 + 0x10);
    uStack_38 = *(uint32_t *)(iStack_18 + 0x14);
    uStack_34 = *(uint32_t *)(iStack_18 + 0x18);
    ((FnPtr_t)(*(void **)(*piVar1 + 0x30c)))(piVar1,&uStack_3c,uStack_1c,uStack_20,uStack_14);
    reinterpret_cast<game::ch::PB_BlockPunchCH*>(reinterpret_cast<void*>(auStack_30))->~PB_BlockPunchCH();
  }
  return;
}

// ---- handleItemUse2Host @ 00aa6f8c  (_ZN13MpGameSurvive18handleItemUse2HostEiRK11tagPackData)
void MpGameSurvive::handleItemUse2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int *piVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uStack_60;
  uint32_t uStack_5c;
  uint32_t uStack_58;
  uint8_t auStack_54 [16];
  uint32_t uStack_44;
  uint32_t uStack_40;
  int iStack_3c;
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  int iStack_2c;

  piVar1 = (int *)checkPlayerByMsg2Host(n1, 0);
  if (piVar1 != 0) {
    stub_PB_ItemUseCH_PB_ItemUseCH(auStack_54);
    reinterpret_cast<game::ch::PB_ItemUseCH*>(reinterpret_cast<void*>(auStack_54))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4));
    if (iStack_2c == 0) {
      iStack_2c = *(int *)(**(int **)((uintptr_t)iRam00aa7040) + 0x28);
    }
    uVar2 = __fb((float)(int32_t)__w32(*(uint32_t *)(iStack_2c + 0x10)));
    uVar3 = __fb((float)(int32_t)__w32(*(uint32_t *)(iStack_2c + 0x14)));
    uStack_58 = __fb((float)(int32_t)__w32(*(uint32_t *)(iStack_2c + 0x18)));
    uStack_60 = uVar2;
    uStack_5c = uVar3;
    stub_ClientPlayer_setGunInfo(piVar1, uStack_38, uStack_34, uStack_30, &uStack_60);
    ((FnPtr_t)(*(void **)(*piVar1 + 0x3c0)))(piVar1,uStack_44,uStack_40,iStack_3c == 1);
    reinterpret_cast<game::ch::PB_ItemUseCH*>(reinterpret_cast<void*>(auStack_54))->~PB_ItemUseCH();
  }
  return;
}

// ---- handleSetHook2Host @ 00aa7058  (_ZN13MpGameSurvive18handleSetHook2HostEiRK11tagPackData)
void MpGameSurvive::handleSetHook2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int iVar1;
  uint32_t extraout_r1;
  uint64_t uVar2;
  uint8_t auStack_30 [16];
  uint32_t uStack_20;
  uint32_t uStack_1c;
  uint32_t uStack_18;
  uint32_t uStack_14;

  stub_PB_SetHookCH_PB_SetHookCH(auStack_30);
  reinterpret_cast<game::ch::PB_SetHookCH*>(reinterpret_cast<void*>(auStack_30))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4))
  ;
  iVar1 = objId2ActorOnClient(extraout_r1, uStack_20, uStack_1c);
  if ((iVar1 != 0) &&
     (uVar2 = __dynamic_cast(iVar1,*(uint32_t *)((uintptr_t)iRam00aa70bc),
                             *(uint32_t *)((uintptr_t)iRam00aa70c0),0), (int)uVar2 != 0)) {
    stub_ClientPlayer_setHookObj((int)uVar2, (int)((uint64_t)uVar2 >> 0x20), uStack_18, uStack_14, 0);
  }
  reinterpret_cast<game::ch::PB_SetHookCH*>(reinterpret_cast<void*>(auStack_30))->~PB_SetHookCH();
  return;
}

// ---- handleItemSkillUse2Host @ 00aa70d8  (_ZN13MpGameSurvive23handleItemSkillUse2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleItemSkillUse2Host(int n1, uintptr_t p2) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleSpecialItemUse2Host @ 00aa751c  (_ZN13MpGameSurvive25handleSpecialItemUse2HostEiRK11tagPackData)
void MpGameSurvive::handleSpecialItemUse2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int *piVar1;
  uint8_t auStack_2c [16];
  int iStack_1c;
  uint32_t uStack_18;
  uint32_t uStack_14;

  piVar1 = (int *)checkPlayerByMsg2Host(n1, 1);
  if (piVar1 != 0) {
    stub_PB_SpecialItemUseCH_PB_SpecialItemUseCH(auStack_2c);
    reinterpret_cast<game::ch::PB_SpecialItemUseCH*>(reinterpret_cast<void*>(auStack_2c))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4));
    if (iStack_1c < 0) {
      ((FnPtr_t)(*(void **)(*piVar1 + iRam00aa7580)))(piVar1,-iStack_1c);
    }
    else {
      ((FnPtr_t)(*(void **)(*piVar1 + iRam00aa757c)))(piVar1,iStack_1c,uStack_18,uStack_14);
    }
    reinterpret_cast<game::ch::PB_SpecialItemUseCH*>(reinterpret_cast<void*>(auStack_2c))->~PB_SpecialItemUseCH();
  }
  return;
}

// ---- handleActorInteract2Host @ 00aa7598  (_ZN13MpGameSurvive24handleActorInteract2HostEiRK11tagPackData)
void MpGameSurvive::handleActorInteract2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int *piVar1;
  int iVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  int iVar5;
  uint64_t uVar6;
  uint32_t uStack_64;
  uint32_t uStack_60;
  uint32_t uStack_5c;
  uint8_t auStack_58 [16];
  uint32_t uStack_48;
  uint32_t uStack_44;
  uint32_t uStack_40;
  int iStack_3c;
  uint32_t uStack_38;
  uint32_t uStack_34;
  int iStack_30;

  piVar1 = (int *)checkPlayerByMsg2Host(n1, 0);
  if (piVar1 != 0) {
    stub_PB_ActorInteractCH_PB_ActorInteractCH(auStack_58);
    reinterpret_cast<game::ch::PB_ActorInteractCH*>(reinterpret_cast<void*>(auStack_58))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4));
    uVar6 = ((FnPtr_t)(*(void **)(*(int *)piVar1[0x24] + 0xa8)))();
    iVar2 = stub_ClientActorMgr_findActorByWID((int)uVar6, (int)((uint64_t)uVar6 >> 0x20), uStack_48, uStack_44);
    if (iVar2 != 0) {
      iVar5 = iStack_30;
      if (iStack_30 == 0) {
        iVar5 = *(int *)(**(int **)((uintptr_t)iRam00aa7664) + 0x28);
      }
      uVar3 = __fb((float)(int32_t)__w32(*(uint32_t *)(iVar5 + 0x10)));
      uVar4 = __fb((float)(int32_t)__w32(*(uint32_t *)(iVar5 + 0x14)));
      uStack_5c = __fb((float)(int32_t)__w32(*(uint32_t *)(iVar5 + 0x18)));
      uStack_64 = uVar3;
      uStack_60 = uVar4;
      stub_ClientPlayer_setGunInfo(piVar1, 0, uStack_38, uStack_34, &uStack_64);
      ((FnPtr_t)(*(void **)(*piVar1 + 0x304)))
                (piVar1,iVar2,uStack_40,(uint)((iStack_3c >> 0x1f) - iStack_3c) >> 0x1f);
    }
    reinterpret_cast<game::ch::PB_ActorInteractCH*>(reinterpret_cast<void*>(auStack_58))->~PB_ActorInteractCH();
  }
  return;
}

// ---- handleActorAnim2Host @ 00aa767c  (_ZN13MpGameSurvive20handleActorAnim2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleActorAnim2Host(int n1, uintptr_t p2) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleAccountHorse2Host @ 00aa7918  (_ZN13MpGameSurvive23handleAccountHorse2HostEiRK11tagPackData)
void MpGameSurvive::handleAccountHorse2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int *piVar1;
  uint32_t uVar2;
  uint8_t auStack_34 [16];
  uint32_t uStack_24;
  int iStack_20;

  piVar1 = (int *)checkPlayerByMsg2Host(n1, 0);
  if (piVar1 != 0) {
    stub_PB_AccountHorseCH_PB_AccountHorseCH(auStack_34);
    reinterpret_cast<game::ch::PB_AccountHorseCH*>(reinterpret_cast<void*>(auStack_34))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4));
    if (iStack_20 == 1) {
      uVar2 = stub_ScriptVM_game();
      stub_ScriptVM_callFunction(uVar2, (uintptr_t)iRam00aa7994, (uintptr_t)iRam00aa7998, n1, uStack_24, 0);
    }
    else if (iStack_20 == 2) {
      ((FnPtr_t)(*(void **)(*piVar1 + iRam00aa7990)))(piVar1);
    }
    reinterpret_cast<game::ch::PB_AccountHorseCH*>(reinterpret_cast<void*>(auStack_34))->~PB_AccountHorseCH();
  }
  return;
}

// ---- handleBackPackGridSwap2Host @ 00aa79b0  (_ZN13MpGameSurvive27handleBackPackGridSwap2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleBackPackGridSwap2Host(int n1, uintptr_t p2) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleBackPackGridDiscard2Host @ 00aa7a98  (_ZN13MpGameSurvive30handleBackPackGridDiscard2HostEiRK11tagPackData)
void MpGameSurvive::handleBackPackGridDiscard2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int iVar1;
  uint8_t auStack_28 [16];
  uint32_t uStack_18;
  uint32_t uStack_14;

  iVar1 = checkPlayerByMsg2Host(n1, 0);
  if (iVar1 != 0) {
    stub_PB_BackPackGridDiscardCH_PB_BackPackGridDiscardCH(auStack_28);
    reinterpret_cast<game::ch::PB_BackPackGridDiscardCH*>(reinterpret_cast<void*>(auStack_28))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4));
    stub_ClientPlayer_discardItem(iVar1, uStack_18, uStack_14);
    reinterpret_cast<game::ch::PB_BackPackGridDiscardCH*>(reinterpret_cast<void*>(auStack_28))->~PB_BackPackGridDiscardCH();
  }
  return;
}

// ---- handleBackPackGridEquipWeapon2Host @ 00aa7af4  (_ZN13MpGameSurvive34handleBackPackGridEquipWeapon2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleBackPackGridEquipWeapon2Host(int n1, uintptr_t p2) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleBackPackSort2Host @ 00aa7c0c  (_ZN13MpGameSurvive23handleBackPackSort2HostEiRK11tagPackData)
void MpGameSurvive::handleBackPackSort2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int *piVar1;
  uint8_t auStack_24 [16];
  uint32_t uStack_14;

  piVar1 = (int *)checkPlayerByMsg2Host(n1, 0);
  if (piVar1 != 0) {
    stub_PB_BackPackSortCH_PB_BackPackSortCH(auStack_24);
    reinterpret_cast<game::ch::PB_BackPackSortCH*>(reinterpret_cast<void*>(auStack_24))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4));
    ((FnPtr_t)(*(void **)(*piVar1 + 1000)))(piVar1,uStack_14);
    reinterpret_cast<game::ch::PB_BackPackSortCH*>(reinterpret_cast<void*>(auStack_24))->~PB_BackPackSortCH();
  }
  return;
}

// ---- handleBackPackSetItem2Host @ 00aa7c6c  (_ZN13MpGameSurvive26handleBackPackSetItem2HostEiRK11tagPackData)
void MpGameSurvive::handleBackPackSetItem2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int iVar1;
  int iVar2;
  uint32_t uVar3;
  uint8_t auStack_2c [16];
  uint32_t uStack_1c;
  uint32_t uStack_18;
  uint32_t uStack_14;

  iVar1 = checkPlayerByMsg2Host(n1, 0);
  if (((iVar1 != 0) && (*(int **)(iVar1 + 0x90) != 0)) &&
     ((iVar2 = ((FnPtr_t)(*(void **)(**(int **)(iVar1 + 0x90) + 0x6c)))(), iVar2 != 0 ||
      (*(int *)(*(int *)(iVar1 + 0x90) + 0x9c) == 1)))) {
    stub_PB_BackPackSetItemCH_PB_BackPackSetItemCH(auStack_2c);
    reinterpret_cast<game::ch::PB_BackPackSetItemCH*>(reinterpret_cast<void*>(auStack_2c))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4));
    uVar3 = stub_ClientPlayer_getBackPack(iVar1);
    stub_BackPack_setItem(uVar3, uStack_1c, uStack_18, uStack_14, (uintptr_t)iRam00aa7cdc);
    reinterpret_cast<game::ch::PB_BackPackSetItemCH*>(reinterpret_cast<void*>(auStack_2c))->~PB_BackPackSetItemCH();
  }
  return;
}

// ---- handleBackPackSetItemWithoutLimit2Host @ 00aa7cf4  (_ZN13MpGameSurvive38handleBackPackSetItemWithoutLimit2HostEiRK11tagPackData)
void MpGameSurvive::handleBackPackSetItemWithoutLimit2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int iVar1;
  uint32_t uVar2;
  uint8_t auStack_30 [16];
  uint32_t uStack_20;
  uint32_t uStack_1c;
  uint32_t *puStack_18;
  uint32_t uStack_14;

  iVar1 = checkPlayerByMsg2Host(n1, 0);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x90) != 0)) {
    stub_PB_BackPackSetItemWithoutLimitCH_PB_BackPackSetItemWithoutLimitCH(auStack_30);
    reinterpret_cast<game::ch::PB_BackPackSetItemWithoutLimitCH*>(reinterpret_cast<void*>(auStack_30))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4));
    uVar2 = stub_ClientPlayer_getBackPack(iVar1);
    stub_BackPack_setItemWithoutLimit(uVar2, uStack_20, uStack_1c, uStack_14, *puStack_18, (uintptr_t)iRam00aa7d54);
    reinterpret_cast<game::ch::PB_BackPackSetItemWithoutLimitCH*>(reinterpret_cast<void*>(auStack_30))->~PB_BackPackSetItemWithoutLimitCH();
  }
  return;
}

// ---- handleBackPackMoveItem2Host @ 00aa7d6c  (_ZN13MpGameSurvive27handleBackPackMoveItem2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleBackPackMoveItem2Host(int n1, uintptr_t p2) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleCraftItem2Host @ 00aa7e2c  (_ZN13MpGameSurvive20handleCraftItem2HostEiRK11tagPackData)
void MpGameSurvive::handleCraftItem2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int iVar1;
  int iStack_30;
  uint8_t auStack_2c [16];
  uint32_t uStack_1c;

  iVar1 = checkPlayerByMsg2Host(n1, 0);
  if (iVar1 != 0) {
    stub_PB_CraftItemCH_PB_CraftItemCH(auStack_2c);
    reinterpret_cast<game::ch::PB_CraftItemCH*>(reinterpret_cast<void*>(auStack_2c))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4));
    iVar1 = stub_ClientPlayer_getBackPack(iVar1);
    if (iVar1 != 0) {
      iStack_30 = 0;
      iVar1 = stub_BackPack_doCrafting(iVar1, uStack_1c, (uintptr_t)&iStack_30);
      if (iVar1 == 0) {
        sendError2Client(n1, 0x1c);
        reinterpret_cast<game::ch::PB_CraftItemCH*>(reinterpret_cast<void*>(auStack_2c))->~PB_CraftItemCH();
        return;
      }
      if (0 < iStack_30) {
        sendError2Client(n1, 0x15);
      }
    }
    reinterpret_cast<game::ch::PB_CraftItemCH*>(reinterpret_cast<void*>(auStack_2c))->~PB_CraftItemCH();
  }
  return;
}

// ---- handleEnchantItem2Host @ 00aa7ec4  (_ZN13MpGameSurvive22handleEnchantItem2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleEnchantItem2Host(int n1, uintptr_t p2) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleEnchantItemRandom2Host @ 00aa8090  (_ZN13MpGameSurvive28handleEnchantItemRandom2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleEnchantItemRandom2Host(int n1, uintptr_t p2) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleRepairItem2Host @ 00aa81f4  (_ZN13MpGameSurvive21handleRepairItem2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleRepairItem2Host(int n1, uintptr_t p2) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleLootItem2Host @ 00aa83a8  (_ZN13MpGameSurvive19handleLootItem2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleLootItem2Host(int n1, uintptr_t p2) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleStoreItem2Host @ 00aa848c  (_ZN13MpGameSurvive20handleStoreItem2HostEiRK11tagPackData)
void MpGameSurvive::handleStoreItem2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int iVar1;
  int iVar2;
  int iVar3;
  uint8_t auStack_40 [16];
  uint32_t uStack_30;
  int iStack_2c;

  iVar1 = checkPlayerByMsg2Host(n1, 0);
  if (iVar1 != 0) {
    stub_PB_BackPackStoreCH_PB_BackPackStoreCH(auStack_40);
    reinterpret_cast<game::ch::PB_BackPackStoreCH*>(reinterpret_cast<void*>(auStack_40))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4));
    iVar2 = stub_ClientPlayer_getBackPack(iVar1);
    if (iVar2 != 0) {
      iVar3 = stub_BackPack_addStorageItem(iVar2, uStack_30, iStack_2c, *(uint32_t *)(iVar1 + 0x240));
      if (iVar3 < iStack_2c) {
        sendError2Client(n1, 0x16);
      }
      if ((0 < iVar3) && (iVar1 = ((FnPtr_t)(*(void **)(**(int **)(iVar1 + 0x90) + 0x6c)))(), iVar1 == 0)) {
        stub_BackPack_removeItem(iVar2, uStack_30, iVar3);
      }
    }
    reinterpret_cast<game::ch::PB_BackPackStoreCH*>(reinterpret_cast<void*>(auStack_40))->~PB_BackPackStoreCH();
  }
  return;
}

// ---- handleNeedContainerPassword2Host @ 00aa854c  (_ZN13MpGameSurvive32handleNeedContainerPassword2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleNeedContainerPassword2Host(int n1, uintptr_t p2) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleNpcTrade2Host @ 00aa86c8  (_ZN13MpGameSurvive19handleNpcTrade2HostEiRK11tagPackData)
void MpGameSurvive::handleNpcTrade2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int *piVar1;
  uint8_t auStack_30 [16];
  uint32_t uStack_20;
  uint32_t uStack_1c;
  int iStack_18;
  uint32_t uStack_14;

  piVar1 = (int *)checkPlayerByMsg2Host(n1, 0);
  if (piVar1 != 0) {
    stub_PB_NpcTradeCH_PB_NpcTradeCH(auStack_30);
    reinterpret_cast<game::ch::PB_NpcTradeCH*>(reinterpret_cast<void*>(auStack_30))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4));
    ((FnPtr_t)(*(void **)(*piVar1 + 0x428)))
              (piVar1,uStack_20,uStack_1c,(uint)((iStack_18 >> 0x1f) - iStack_18) >> 0x1f,uStack_14)
    ;
    reinterpret_cast<game::ch::PB_NpcTradeCH*>(reinterpret_cast<void*>(auStack_30))->~PB_NpcTradeCH();
  }
  return;
}

// ---- handleChat2Host @ 00aa8734  (_ZN13MpGameSurvive15handleChat2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleChat2Host(int n1, uintptr_t p2) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleYMVoice2Host @ 00aa89b0  (_ZN13MpGameSurvive18handleYMVoice2HostEiRK11tagPackData)
void MpGameSurvive::handleYMVoice2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int iVar1;
  uint32_t uVar2;
  uint8_t auStack_54 [16];
  uint32_t uStack_44;
  uint32_t uStack_40;
  uint32_t uStack_3c;
  uint32_t uStack_38;
  uint8_t auStack_34 [8];
  uint uStack_2c;
  uint32_t uStack_24;
  uint32_t uStack_20;
  uint32_t uStack_1c;
  uint32_t uStack_18;
  uint32_t uStack_14;

  iVar1 = uin2Player(0);
  if (iVar1 == 0) {
    sendError2Client(n1, 0x10);
  }
  else {
    stub_PB_YMVoiceCH_PB_YMVoiceCH(auStack_54);
    reinterpret_cast<game::ch::PB_YMVoiceCH*>(reinterpret_cast<void*>(auStack_54))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4));
    reinterpret_cast<game::ch::PB_YMVoiceCH*>(reinterpret_cast<void*>(auStack_34))->~PB_YMVoiceCH();
    uStack_18 = uStack_3c;
    uStack_1c = uStack_40;
    uStack_20 = uStack_44;
    uStack_2c = uStack_2c | 0x1f;
    uStack_14 = uStack_38;
    uStack_24 = n1;
    uVar2 = stub_GameNetManager_getInstance();
    stub_GameNetManager_sendBroadCast(uVar2, uRam00aa8a40, auStack_34, 0, 0, 3);
    reinterpret_cast<game::ch::PB_YMVoiceCH*>(reinterpret_cast<void*>(auStack_34))->~PB_YMVoiceCH();
    reinterpret_cast<game::ch::PB_YMVoiceCH*>(reinterpret_cast<void*>(auStack_54))->~PB_YMVoiceCH();
  }
  return;
}

// ---- handlePlayerMount2Host @ 00aa8a58  (_ZN13MpGameSurvive22handlePlayerMount2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handlePlayerMount2Host(int n1, uintptr_t p2) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handlePlayerMoveInput2Host @ 00aa8b60  (_ZN13MpGameSurvive26handlePlayerMoveInput2HostEiRK11tagPackData)
void MpGameSurvive::handlePlayerMoveInput2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int *piVar1;
  int iVar2;
  uint8_t auStack_30 [16];
  uint32_t uStack_20;
  uint32_t uStack_1c;
  int iStack_18;

  piVar1 = (int *)checkPlayerByMsg2Host(n1, 0);
  if ((piVar1 != 0) && (iVar2 = stub_ClientActor_getRidingActor(), iVar2 != 0)) {
    stub_PB_PlayerMoveInputCH_PB_PlayerMoveInputCH(auStack_30);
    reinterpret_cast<game::ch::PB_PlayerMoveInputCH*>(reinterpret_cast<void*>(auStack_30))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4));
    iVar2 = piVar1[0x2a];
    *(uint32_t *)(iVar2 + 0xf4) = uStack_20;
    *(uint32_t *)(iVar2 + 0xf8) = uStack_1c;
    if ((bool)*(char *)(piVar1[0x2a] + 5) != (iStack_18 != 0)) {
      ((FnPtr_t)(*(void **)(*piVar1 + 0x3c8)))(piVar1);
    }
    reinterpret_cast<game::ch::PB_PlayerMoveInputCH*>(reinterpret_cast<void*>(auStack_30))->~PB_PlayerMoveInputCH();
  }
  return;
}

// ---- handlePlayerSleep2Host @ 00aa8be4  (_ZN13MpGameSurvive22handlePlayerSleep2HostEiRK11tagPackData)
void MpGameSurvive::handlePlayerSleep2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int iVar1;
  uint8_t auStack_24 [16];
  int iStack_14;

  iVar1 = checkPlayerByMsg2Host(n1, 0);
  if (iVar1 != 0) {
    stub_PB_PlayerSleepCH_PB_PlayerSleepCH(auStack_24);
    reinterpret_cast<game::ch::PB_PlayerSleepCH*>(reinterpret_cast<void*>(auStack_24))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4));
    if (iStack_14 != 0) {
      if (iStack_14 == 1) {
        stub_ClientPlayer_wakeUp(iVar1, 1, 0, 0);
      }
      else if (iStack_14 == 2) {
        stub_ClientPlayer_standUpFromChair(iVar1);
      }
    }
    reinterpret_cast<game::ch::PB_PlayerSleepCH*>(reinterpret_cast<void*>(auStack_24))->~PB_PlayerSleepCH();
  }
  return;
}

// ---- handleHeartBeat2Host @ 00aa8c58  (_ZN13MpGameSurvive20handleHeartBeat2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleHeartBeat2Host(int n1, uintptr_t p2) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleGunSpread2Host @ 00aa8d6c  (_ZN13MpGameSurvive20handleGunSpread2HostEiRK11tagPackData)
void MpGameSurvive::handleGunSpread2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uStack_54;
  uint32_t uStack_50;
  uint32_t uStack_4c;
  uint8_t auStack_48 [16];
  uint32_t uStack_38;
  uint32_t uStack_34;
  int iStack_30;
  uint32_t uStack_2c;

  iVar1 = checkPlayerByMsg2Host(n1, 0);
  if (iVar1 != 0) {
    stub_PB_GunInfoCH_PB_GunInfoCH(auStack_48);
    reinterpret_cast<game::ch::PB_GunInfoCH*>(reinterpret_cast<void*>(auStack_48))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4));
    if (iStack_30 == 0) {
      iStack_30 = *(int *)(**(int **)((uintptr_t)iRam00aa8e08) + 0x18);
    }
    uVar2 = __fb((float)(int32_t)__w32(*(uint32_t *)(iStack_30 + 0x10)));
    uVar3 = __fb((float)(int32_t)__w32(*(uint32_t *)(iStack_30 + 0x14)));
    uStack_4c = __fb((float)(int32_t)__w32(*(uint32_t *)(iStack_30 + 0x18)));
    uStack_54 = uVar2;
    uStack_50 = uVar3;
    stub_ClientPlayer_setGunInfo(iVar1, uStack_38, uStack_34, uStack_2c, &uStack_54);
    reinterpret_cast<game::ch::PB_GunInfoCH*>(reinterpret_cast<void*>(auStack_48))->~PB_GunInfoCH();
  }
  return;
}

// ---- handleSyncSetInfo2Host @ 00aa8e20  (_ZN13MpGameSurvive22handleSyncSetInfo2HostEiRK11tagPackData)
void MpGameSurvive::handleSyncSetInfo2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int iVar1;
  uint8_t auStack_24 [16];
  uint32_t uStack_14;

  iVar1 = checkPlayerByMsg2Host(n1, 0);
  if (iVar1 != 0) {
    stub_PB_SetInfoCH_PB_SetInfoCH(auStack_24);
    reinterpret_cast<game::ch::PB_SetInfoCH*>(reinterpret_cast<void*>(auStack_24))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4));
    stub_ClientPlayer_setSelectedColor(iVar1, uStack_14);
    reinterpret_cast<game::ch::PB_SetInfoCH*>(reinterpret_cast<void*>(auStack_24))->~PB_SetInfoCH();
  }
  return;
}

// ---- handleGunDoReload2Host @ 00aa8e78  (_ZN13MpGameSurvive22handleGunDoReload2HostEiRK11tagPackData)
void MpGameSurvive::handleGunDoReload2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int *piVar1;
  uint8_t auStack_30 [16];
  uint32_t uStack_20;
  uint32_t uStack_1c;

  piVar1 = (int *)uin2Player(0);
  if (piVar1 == 0) {
    sendError2Client(n1, 0x10);
  }
  else {
    stub_PB_GunDoReloadCH_PB_GunDoReloadCH(auStack_30);
    reinterpret_cast<game::ch::PB_GunDoReloadCH*>(reinterpret_cast<void*>(auStack_30))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4));
    ((FnPtr_t)(*(void **)(*piVar1 + 0x3b8)))(piVar1,uStack_20,uStack_1c);
    reinterpret_cast<game::ch::PB_GunDoReloadCH*>(reinterpret_cast<void*>(auStack_30))->~PB_GunDoReloadCH();
  }
  return;
}

// ---- handleTrainMove2Host @ 00aa8ee8  (_ZN13MpGameSurvive20handleTrainMove2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleTrainMove2Host(int n1, uintptr_t p2) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleSyncGridUserData2Host @ 00aa8fe8  (_ZN13MpGameSurvive27handleSyncGridUserData2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleSyncGridUserData2Host(int n1, uintptr_t p2) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleYMChangeRole2Host @ 00aa911c  (_ZN13MpGameSurvive23handleYMChangeRole2HostEiRK11tagPackData)
void MpGameSurvive::handleYMChangeRole2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int iVar1;
  uint32_t uVar2;
  uint8_t auStack_24 [16];
  uint32_t uStack_14;

  iVar1 = uin2Player(0);
  if (iVar1 == 0) {
    sendError2Client(n1, 0x10);
  }
  else {
    stub_PB_YMChangeRoleCH_PB_YMChangeRoleCH(auStack_24);
    reinterpret_cast<game::ch::PB_YMChangeRoleCH*>(reinterpret_cast<void*>(auStack_24))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4));
    uVar2 = stub_ScriptVM_game();
    stub_ScriptVM_callFunction(uVar2, (uintptr_t)iRam00aa9178, (uintptr_t)iRam00aa917c, uStack_14);
    reinterpret_cast<game::ch::PB_YMChangeRoleCH*>(reinterpret_cast<void*>(auStack_24))->~PB_YMChangeRoleCH();
  }
  return;
}

// ---- handleSpectatorMode2Host @ 00aa9194  (_ZN13MpGameSurvive24handleSpectatorMode2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleSpectatorMode2Host(int n1, uintptr_t p2) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleSpectatorType2Host @ 00aa9274  (_ZN13MpGameSurvive24handleSpectatorType2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleSpectatorType2Host(int n1, uintptr_t p2) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleSetSpetatorPlayer2Host @ 00aa9354  (_ZN13MpGameSurvive28handleSetSpetatorPlayer2HostEiRK11tagPackData)
void MpGameSurvive::handleSetSpetatorPlayer2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint8_t auStack_48 [16];
  int iStack_38;
  uint32_t uStack_34;
  uint8_t auStack_30 [8];
  uint uStack_28;
  int iStack_20;
  uint32_t uStack_1c;

  iVar1 = uin2Player(0);
  if (iVar1 != 0) {
    stub_PB_SetSpectatorPlayerCH_PB_SetSpectatorPlayerCH(auStack_48);
    reinterpret_cast<game::ch::PB_SetSpectatorPlayerCH*>(reinterpret_cast<void*>(auStack_48))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4));
    if (((*(int *)(iVar1 + 0x460) != 0) && (n1 == iStack_38)) &&
       (iVar1 = uin2Player(uStack_34), iVar1 != 0)) {
      *(int *)(iVar1 + 0x468) = n1;
      reinterpret_cast<game::ch::PB_SetSpectatorPlayerCH*>(reinterpret_cast<void*>(auStack_30))->~PB_SetSpectatorPlayerCH();
      uStack_28 = uStack_28 | 1;
      iStack_20 = n1;
      uStack_1c = stub_ClientPlayer_getUin(iVar1);
      uStack_28 = uStack_28 | 2;
      uVar2 = stub_GameNetManager_getInstance();
      uVar3 = stub_ClientPlayer_getUin(iVar1);
      stub_GameNetManager_sendToClient(uVar2, uVar3, uRam00aa9418, auStack_30, 0, 1, 3, 1, 0);
      reinterpret_cast<game::ch::PB_SetSpectatorPlayerCH*>(reinterpret_cast<void*>(auStack_30))->~PB_SetSpectatorPlayerCH();
    }
    reinterpret_cast<game::ch::PB_SetSpectatorPlayerCH*>(reinterpret_cast<void*>(auStack_48))->~PB_SetSpectatorPlayerCH();
  }
  return;
}

// ---- handleActorTeleport2Host @ 00aa9430  (_ZN13MpGameSurvive24handleActorTeleport2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleActorTeleport2Host(int n1, uintptr_t p2) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleSetPlayerModelAni2Host @ 00aa956c  (_ZN13MpGameSurvive28handleSetPlayerModelAni2HostEiRK11tagPackData)
void MpGameSurvive::handleSetPlayerModelAni2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int iVar1;
  uint32_t uVar2;
  uint8_t auStack_50 [16];
  uint32_t uStack_40;
  uint32_t uStack_3c;
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint8_t auStack_30 [8];
  uint uStack_28;
  uint32_t uStack_20;
  uint32_t uStack_1c;
  uint32_t uStack_18;
  uint32_t uStack_14;

  stub_PB_SetPlayerModelAniCH_PB_SetPlayerModelAniCH(auStack_50);
  reinterpret_cast<game::ch::PB_SetPlayerModelAniCH*>(reinterpret_cast<void*>(auStack_50))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4))
  ;
  iVar1 = uin2Player(uStack_40);
  if (iVar1 != 0) {
    reinterpret_cast<game::ch::PB_SetPlayerModelAniCH*>(reinterpret_cast<void*>(auStack_30))->~PB_SetPlayerModelAniCH();
    uStack_20 = uStack_40;
    uStack_1c = uStack_3c;
    uStack_18 = uStack_38;
    uStack_28 = uStack_28 | 0xf;
    uStack_14 = uStack_34;
    uVar2 = stub_GameNetManager_getInstance();
    stub_GameNetManager_sendToClient(uVar2, uStack_40, uRam00aa95f8, auStack_30, 0, 0, 3, 1, 0);
    reinterpret_cast<game::ch::PB_SetPlayerModelAniCH*>(reinterpret_cast<void*>(auStack_30))->~PB_SetPlayerModelAniCH();
  }
  reinterpret_cast<game::ch::PB_SetPlayerModelAniCH*>(reinterpret_cast<void*>(auStack_50))->~PB_SetPlayerModelAniCH();
  return;
}

// ---- handleSetMyViewModeToSpectator2Host @ 00aa9610  (_ZN13MpGameSurvive35handleSetMyViewModeToSpectator2HostEiRK11tagPackData)
void MpGameSurvive::handleSetMyViewModeToSpectator2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int iVar1;
  uint32_t uVar2;
  uint8_t auStack_48 [16];
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint8_t auStack_2c [8];
  uint uStack_24;
  uint32_t uStack_1c;
  uint32_t uStack_18;
  uint32_t uStack_14;

  stub_PB_SendMyViewmodeToSpectatorCH_PB_SendMyViewmodeToSpectatorCH(auStack_48);
  reinterpret_cast<game::ch::PB_SendMyViewmodeToSpectatorCH*>(reinterpret_cast<void*>(auStack_48))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4))
  ;
  iVar1 = uin2Player(uStack_38);
  if (iVar1 != 0) {
    reinterpret_cast<game::ch::PB_SendMyViewmodeToSpectatorCH*>(reinterpret_cast<void*>(auStack_2c))->~PB_SendMyViewmodeToSpectatorCH();
    uStack_1c = uStack_38;
    uStack_18 = uStack_34;
    uStack_24 = uStack_24 | 7;
    uStack_14 = uStack_30;
    uVar2 = stub_GameNetManager_getInstance();
    stub_GameNetManager_sendToClient(uVar2, uStack_38, uRam00aa9698, auStack_2c, 0, 0, 3, 1, 0);
    reinterpret_cast<game::ch::PB_SendMyViewmodeToSpectatorCH*>(reinterpret_cast<void*>(auStack_2c))->~PB_SendMyViewmodeToSpectatorCH();
  }
  reinterpret_cast<game::ch::PB_SendMyViewmodeToSpectatorCH*>(reinterpret_cast<void*>(auStack_48))->~PB_SendMyViewmodeToSpectatorCH();
  return;
}

// ---- handleSetBobblingToSpectator2Host @ 00aa96b0  (_ZN13MpGameSurvive33handleSetBobblingToSpectator2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleSetBobblingToSpectator2Host(int n1, uintptr_t p2) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleBallOperate2Host @ 00aa9774  (_ZN13MpGameSurvive22handleBallOperate2HostEiRK11tagPackData)
void MpGameSurvive::handleBallOperate2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int *piVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  int iVar4;
  uint64_t uVar5;
  uint8_t auStack_38 [16];
  int iStack_28;
  int iStack_24;
  int iStack_20;
  uint32_t uStack_1c;

  stub_PB_BallOperateCH_PB_BallOperateCH(auStack_38);
  reinterpret_cast<game::ch::PB_BallOperateCH*>(reinterpret_cast<void*>(auStack_38))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4))
  ;
  piVar1 = (int *)checkPlayerByMsg2Host(n1, 0);
  if (piVar1 != 0) {
    if (iStack_20 == 5) {
      if (iStack_28 == 0 && iStack_24 == 0) {
        uVar2 = 0;
      }
      else {
        uVar5 = ((FnPtr_t)(*(void **)(*(int *)piVar1[0x24] + 0xa8)))();
        uVar2 = stub_ClientActorMgr_findActorByWID((int)uVar5, (int)((uint64_t)uVar5 >> 0x20), iStack_28, iStack_24);
      }
      ((FnPtr_t)(*(void **)(*piVar1 + 0x32c)))(piVar1,uVar2);
    }
    else if (iStack_20 - 6U < 2) {
      uVar2 = 0;
      if (iStack_28 != 0 || iStack_24 != 0) {
        uVar5 = ((FnPtr_t)(*(void **)(*(int *)piVar1[0x24] + 0xa8)))();
        uVar2 = stub_ClientActorMgr_findActorByWID((int)uVar5, (int)((uint64_t)uVar5 >> 0x20), iStack_28, iStack_24);
      }
      uVar3 = __fb((float)(int32_t)__w32(uStack_1c));
      ((FnPtr_t)(*(void **)(*piVar1 + 0x328)))(piVar1,iStack_20,uVar3,uVar2);
    }
    else if (iStack_20 == 8) {
      ((FnPtr_t)(*(void **)(*piVar1 + 0x33c)))(piVar1);
    }
    else {
      iVar4 = 0xd0;
      if (iStack_20 != 9) {
        if (iStack_20 != 10) goto LAB_00aa97c2;
        iVar4 = 0xcd;
      }
      ((FnPtr_t)(*(void **)(*piVar1 + iVar4 * 4)))(piVar1);
    }
  }
LAB_00aa97c2:
  reinterpret_cast<game::ch::PB_BallOperateCH*>(reinterpret_cast<void*>(auStack_38))->~PB_BallOperateCH();
  return;
}

// ---- handleBasketBallOperator2Host @ 00aa9878  (_ZN13MpGameSurvive29handleBasketBallOperator2HostEiRK11tagPackData)
void MpGameSurvive::handleBasketBallOperator2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
uint32_t uVar1;
  int *piVar2;
  uint32_t uVar3;
  int iVar4;
  uint32_t uVar5;
  uint64_t uVar6;
  uint32_t uStack_6c;
  uint32_t uStack_68;
  uint32_t uStack_64;
  uint8_t auStack_60 [16];
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  uint32_t uStack_40;
  uint32_t uStack_3c;
  int iStack_38;
  uint32_t uStack_30;
  uint32_t uStack_2c;
  uint32_t uStack_28;

  stub_PB_BasketBallOperate_PB_BasketBallOperate(auStack_60);
  reinterpret_cast<game::common::PB_BasketBallOperate*>(reinterpret_cast<void*>(auStack_60))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4))
  ;
  piVar2 = (int *)checkPlayerByMsg2Host(n1, 0);
  if (piVar2 != 0) {
    uVar5 = 0;
    uVar1 = uStack_40;
    if (iStack_50 != 0 || iStack_4c != 0) {
      uVar6 = ((FnPtr_t)(*(void **)(*(int *)piVar2[0x24] + 0xa8)))();
      uVar5 = stub_ClientActorMgr_findActorByWID((int)uVar6, (int)((uint64_t)uVar6 >> 0x20), iStack_50, iStack_4c);
      uVar1 = uStack_40;
    }
    if (iStack_38 == 0) {
      iStack_38 = *(int *)(**(int **)((uintptr_t)iRam00aa9a9c) + 0x28);
    }
    uStack_6c = *(uint32_t *)(iStack_38 + 0x10);
    uStack_68 = *(uint32_t *)(iStack_38 + 0x14);
    uStack_64 = *(uint32_t *)(iStack_38 + 0x18);
    if (iStack_48 == 0x16) {
      ((FnPtr_t)(*(void **)(*piVar2 + 0x344)))(piVar2,0x16,0);
    }
    else if (iStack_48 == 0x17) {
      iVar4 = *piVar2;
      uVar3 = __fb((float)(int32_t)__w32(uStack_3c));
      ((FnPtr_t)(*(void **)(iVar4 + 0x35c)))
                (piVar2,0x17,uVar1,uVar3,uVar5,&uStack_6c,uStack_30,uStack_28,uStack_2c);
    }
    else if (iStack_48 == 0x18) {
      ((FnPtr_t)(*(void **)(*piVar2 + 0x344)))(piVar2,0x18,0);
    }
    else if (iStack_48 == 0x19) {
      iVar4 = *piVar2;
      uVar3 = __fb((float)(int32_t)__w32(uStack_3c));
      ((FnPtr_t)(*(void **)(iVar4 + 0x35c)))
                (piVar2,0x19,uVar1,uVar3,uVar5,&uStack_6c,uStack_30,uStack_28,uStack_2c);
    }
    else if (iStack_48 == 0x10) {
      ((FnPtr_t)(*(void **)(*piVar2 + 0x344)))(piVar2,0x10,0);
    }
    else if (iStack_48 == 0x11) {
      ((FnPtr_t)(*(void **)(*piVar2 + 0x348)))(piVar2,0x11,0);
    }
    else if (iStack_48 == 0x12) {
      ((FnPtr_t)(*(void **)(*piVar2 + 0x344)))(piVar2,0x12,0);
    }
    else if (iStack_48 == 0x13) {
      ((FnPtr_t)(*(void **)(*piVar2 + 0x348)))(piVar2,0x13,0);
    }
    else if (iStack_48 == 0xe) {
      ((FnPtr_t)(*(void **)(*piVar2 + 0x344)))(piVar2,0xe,0);
    }
    else if (iStack_48 == 0xf) {
      ((FnPtr_t)(*(void **)(*piVar2 + 0x348)))(piVar2,0xf,0);
    }
    else if (iStack_48 == 0x14) {
      if (iStack_50 == 0 && iStack_4c == 0) {
        uVar5 = 0;
      }
      else {
        uVar6 = ((FnPtr_t)(*(void **)(*(int *)piVar2[0x24] + 0xa8)))();
        uVar5 = stub_ClientActorMgr_findActorByWID((int)uVar6, (int)((uint64_t)uVar6 >> 0x20), iStack_50, iStack_4c);
      }
      ((FnPtr_t)(*(void **)(*piVar2 + 0x354)))(piVar2,uVar5);
    }
    else if (iStack_48 == 0x15) {
      ((FnPtr_t)(*(void **)(*piVar2 + 0x348)))(piVar2,0x15,0);
    }
    else if (iStack_48 == 0x1a) {
      ((FnPtr_t)(*(void **)(*piVar2 + 0x358)))(piVar2);
    }
  }
  reinterpret_cast<game::common::PB_BasketBallOperate*>(reinterpret_cast<void*>(auStack_60))->~PB_BasketBallOperate();
  return;
}

// ---- handleGravityOperate2Host @ 00aa9ab4  (_ZN13MpGameSurvive25handleGravityOperate2HostEiRK11tagPackData)
void MpGameSurvive::handleGravityOperate2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int *piVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint64_t uVar4;
  uint8_t auStack_38 [16];
  int iStack_28;
  int iStack_24;
  int iStack_20;
  uint32_t uStack_1c;

  stub_PB_GravityOperateCH_PB_GravityOperateCH(auStack_38);
  reinterpret_cast<game::ch::PB_GravityOperateCH*>(reinterpret_cast<void*>(auStack_38))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4))
  ;
  piVar1 = (int *)checkPlayerByMsg2Host(n1, 0);
  if (piVar1 != 0) {
    if (iStack_20 == 0xc) {
      if (iStack_28 == 0 && iStack_24 == 0) {
        uVar2 = 0;
      }
      else {
        uVar4 = ((FnPtr_t)(*(void **)(*(int *)piVar1[0x24] + 0xa8)))();
        uVar2 = stub_ClientActorMgr_findActorByWID((int)uVar4, (int)((uint64_t)uVar4 >> 0x20), iStack_28, iStack_24);
      }
      ((FnPtr_t)(*(void **)(*piVar1 + 0x364)))(piVar1,uVar2,0xfa,0x96);
    }
    else if (iStack_20 == 0xb) {
      if (iStack_28 == 0 && iStack_24 == 0) {
        uVar2 = 0;
      }
      else {
        uVar4 = ((FnPtr_t)(*(void **)(*(int *)piVar1[0x24] + 0xa8)))();
        uVar2 = stub_ClientActorMgr_findActorByWID((int)uVar4, (int)((uint64_t)uVar4 >> 0x20), iStack_28, iStack_24);
      }
      uVar3 = __fb((float)(int32_t)__w32(uStack_1c));
      ((FnPtr_t)(*(void **)(*piVar1 + 0x360)))(piVar1,iStack_20,uVar3,uVar2);
    }
    else if (iStack_20 == 0xd) {
      ((FnPtr_t)(*(void **)(*piVar1 + 0x36c)))();
    }
  }
  reinterpret_cast<game::ch::PB_GravityOperateCH*>(reinterpret_cast<void*>(auStack_38))->~PB_GravityOperateCH();
  return;
}

// ---- handleRocketTeleport2Host @ 00aa9ba4  (_ZN13MpGameSurvive25handleRocketTeleport2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleRocketTeleport2Host(int n1, uintptr_t p2) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handlePlayAct2Host @ 00aa9c3c  (_ZN13MpGameSurvive18handlePlayAct2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handlePlayAct2Host(int n1, uintptr_t p2) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handlePlayerSkin2Host @ 00aa9dd8  (_ZN13MpGameSurvive21handlePlayerSkin2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handlePlayerSkin2Host(int n1, uintptr_t p2, uint32_t v3, uint32_t v4, uint32_t v5) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleAnswerTask2Host @ 00aa9f38  (_ZN13MpGameSurvive21handleAnswerTask2HostEiRK11tagPackData)
void MpGameSurvive::handleAnswerTask2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int iVar1;
  uint8_t auStack_34 [16];
  uint32_t uStack_24;
  uint32_t uStack_20;
  int iStack_1c;

  stub_PB_AnswerTaskCH_PB_AnswerTaskCH(auStack_34);
  reinterpret_cast<game::ch::PB_AnswerTaskCH*>(reinterpret_cast<void*>(auStack_34))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4))
  ;
  iVar1 = uin2Player(n1);
  if (iVar1 == 0) {
    sendError2Client(n1, 0x10);
  }
  else if (iStack_1c == 1) {
    stub_ClientPlayer_addTask(iVar1, uStack_24, uStack_20);
  }
  else if (iStack_1c == 2) {
    stub_ClientPlayer_removeTask(iVar1, uStack_24);
  }
  reinterpret_cast<game::ch::PB_AnswerTaskCH*>(reinterpret_cast<void*>(auStack_34))->~PB_AnswerTaskCH();
  return;
}

// ---- handleCompleteTask2Host @ 00aa9fb8  (_ZN13MpGameSurvive23handleCompleteTask2HostEiRK11tagPackData)
void MpGameSurvive::handleCompleteTask2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int *piVar1;
  uint8_t auStack_2c [16];
  uint32_t uStack_1c;

  stub_PB_CompleteTaskCH_PB_CompleteTaskCH(auStack_2c);
  reinterpret_cast<game::ch::PB_CompleteTaskCH*>(reinterpret_cast<void*>(auStack_2c))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4))
  ;
  piVar1 = (int *)uin2Player(n1);
  if (piVar1 == 0) {
    sendError2Client(n1, 0x10);
  }
  else {
    ((FnPtr_t)(*(void **)(*piVar1 + 0x450)))(piVar1,uStack_1c);
  }
  reinterpret_cast<game::ch::PB_CompleteTaskCH*>(reinterpret_cast<void*>(auStack_2c))->~PB_CompleteTaskCH();
  return;
}

// ---- handleCreateBlueprint2Host @ 00aaa028  (_ZN13MpGameSurvive26handleCreateBlueprint2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleCreateBlueprint2Host(int n1, uintptr_t p2) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleSaveTombStone2Host @ 00aaa134  (_ZN13MpGameSurvive24handleSaveTombStone2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleSaveTombStone2Host(int n1, uintptr_t p2) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleDeformationSkin2Host @ 00aaa2b0  (_ZN13MpGameSurvive26handleDeformationSkin2HostEiRK11tagPackData)
void MpGameSurvive::handleDeformationSkin2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int *piVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint8_t auStack_38 [36];

  stub_PB_PlayerDeformationSkinCH_PB_PlayerDeformationSkinCH(auStack_38);
  reinterpret_cast<game::ch::PB_PlayerDeformationSkinCH*>(reinterpret_cast<void*>(auStack_38))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4))
  ;
  piVar1 = (int *)uin2Player(n1);
  if (piVar1 == 0) {
    sendError2Client(n1, 0x10);
  }
  else {
    uVar3 = **(uint32_t **)((uintptr_t)iRam00aaa324);
    uVar2 = ((FnPtr_t)(*(void **)(*piVar1 + iRam00aaa328)))();
    uVar2 = stub_DefManager_getRoleSkinDef(uVar3, uVar2);
    ((FnPtr_t)(*(void **)(*piVar1 + iRam00aaa32c)))(piVar1,uVar2);
  }
  reinterpret_cast<game::ch::PB_PlayerDeformationSkinCH*>(reinterpret_cast<void*>(auStack_38))->~PB_PlayerDeformationSkinCH();
  return;
}

// ---- handleResetDeformation2Host @ 00aaa344  (_ZN13MpGameSurvive27handleResetDeformation2HostEiRK11tagPackData)
void MpGameSurvive::handleResetDeformation2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int iVar1;
  int *piVar2;
  uint64_t uVar3;
  uint8_t auStack_38 [16];
  uint32_t uStack_28;
  uint32_t uStack_24;

  stub_PB_PlayerResetDeformationCH_PB_PlayerResetDeformationCH(auStack_38);
  reinterpret_cast<game::ch::PB_PlayerResetDeformationCH*>(reinterpret_cast<void*>(auStack_38))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4))
  ;
  iVar1 = uin2Player(n1);
  if (iVar1 == 0) {
    sendError2Client(n1, 0x10);
  }
  else {
    uVar3 = ((FnPtr_t)(*(void **)(**(int **)(iVar1 + 0x90) + 0xa8)))();
    iVar1 = stub_ClientActorMgr_findActorByWID((int)uVar3, (int)((uint64_t)uVar3 >> 0x20), uStack_28, uStack_24);
    if ((iVar1 != 0) &&
       (piVar2 = (int *)__dynamic_cast(iVar1,*(uint32_t *)((uintptr_t)iRam00aaa3cc),
                                       *(uint32_t *)((uintptr_t)iRam00aaa3d0),0),
       piVar2 != 0)) {
      ((FnPtr_t)(*(void **)(*piVar2 + 0x470)))(piVar2,2);
    }
  }
  reinterpret_cast<game::ch::PB_PlayerResetDeformationCH*>(reinterpret_cast<void*>(auStack_38))->~PB_PlayerResetDeformationCH();
  return;
}

// ---- handleRestoreDefomation2Host @ 00aaa3e8  (_ZN13MpGameSurvive28handleRestoreDefomation2HostEiRK11tagPackData)
void MpGameSurvive::handleRestoreDefomation2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int *piVar1;
  uint8_t auStack_28 [20];

  stub_PB_PlayerRestoreTransformSkinCH_PB_PlayerRestoreTransformSkinCH(auStack_28);
  reinterpret_cast<game::ch::PB_PlayerRestoreTransformSkinCH*>(reinterpret_cast<void*>(auStack_28))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4))
  ;
  piVar1 = (int *)uin2Player(n1);
  if (piVar1 == 0) {
    sendError2Client(n1, 0x10);
  }
  else {
    ((FnPtr_t)(*(void **)(*piVar1 + 0x4b8)))();
  }
  reinterpret_cast<game::ch::PB_PlayerRestoreTransformSkinCH*>(reinterpret_cast<void*>(auStack_28))->~PB_PlayerRestoreTransformSkinCH();
  return;
}

// ---- handleBluePrintPreBlock2Host @ 00aaa454  (_ZN13MpGameSurvive28handleBluePrintPreBlock2HostEiRK11tagPackData)
void MpGameSurvive::handleBluePrintPreBlock2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int iVar1;
  int *piVar2;
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint8_t auStack_2c [16];
  int iStack_1c;

  stub_PB_BluePrintPreBlockCH_PB_BluePrintPreBlockCH(auStack_2c);
  reinterpret_cast<game::ch::PB_BluePrintPreBlockCH*>(reinterpret_cast<void*>(auStack_2c))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4))
  ;
  iVar1 = uin2Player(n1);
  if (iVar1 == 0) {
    sendError2Client(n1, 0x10);
  }
  else {
    if (iStack_1c == 0) {
      iStack_1c = *(int *)(**(int **)((uintptr_t)iRam00aaa4fc) + 0x10);
    }
    uStack_38 = *(uint32_t *)(iStack_1c + 0x10);
    uStack_34 = *(uint32_t *)(iStack_1c + 0x14);
    uStack_30 = *(uint32_t *)(iStack_1c + 0x18);
    piVar2 = (int *)((FnPtr_t)(*(void **)(**(int **)(iVar1 + 0x90) + 0xa4)))();
    iVar1 = ((FnPtr_t)(*(void **)(*piVar2 + 0x14)))(piVar2,&uStack_38);
    if ((iVar1 != 0) &&
       (iVar1 = __dynamic_cast(iVar1,*(uint32_t *)((uintptr_t)iRam00aaa4f4),
                               *(uint32_t *)((uintptr_t)iRam00aaa4f8),0), iVar1 != 0)) {
      stub_ContainerBuildBluePrint_syncPreBlocks(iVar1, n1);
    }
  }
  reinterpret_cast<game::ch::PB_BluePrintPreBlockCH*>(reinterpret_cast<void*>(auStack_2c))->~PB_BluePrintPreBlockCH();
  return;
}

// ---- handleMakeCustomModel2Host @ 00aaa514  (_ZN13MpGameSurvive26handleMakeCustomModel2HostEiRK11tagPackData)
void MpGameSurvive::handleMakeCustomModel2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int iVar1;
  int *piVar2;
  uint32_t uVar3;
  uint32_t uStack_44;
  uint32_t uStack_40;
  uint32_t uStack_3c;
  uint8_t auStack_38 [8];
  int iStack_30;
  int iStack_28;
  uint32_t *puStack_24;
  uint32_t *puStack_20;
  uint32_t uStack_1c;

  stub_PB_MakeCustomModelCH_PB_MakeCustomModelCH(auStack_38);
  reinterpret_cast<game::ch::PB_MakeCustomModelCH*>(reinterpret_cast<void*>(auStack_38))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4))
  ;
  iVar1 = uin2Player(n1);
  if (iVar1 == 0) {
    sendError2Client(n1, 0x10);
  }
  else {
    if (iStack_28 == 0) {
      iStack_28 = *(int *)(**(int **)((uintptr_t)iRam00aaa5bc) + 0x10);
    }
    uStack_44 = *(uint32_t *)(iStack_28 + 0x10);
    uStack_40 = *(uint32_t *)(iStack_28 + 0x14);
    uStack_3c = *(uint32_t *)(iStack_28 + 0x18);
    piVar2 = (int *)((FnPtr_t)(*(void **)(**(int **)(iVar1 + 0x90) + 0xa4)))();
    piVar2 = (int *)((FnPtr_t)(*(void **)(*piVar2 + 0x14)))(piVar2,&uStack_44);
    if (piVar2 != 0) {
      uVar3 = 0;
      if (iStack_30 << 0x1c < 0) {
        uVar3 = uStack_1c;
      }
      ((FnPtr_t)(*(void **)(*piVar2 + 0xbc)))(piVar2,n1,*puStack_24,*puStack_20,uVar3);
    }
  }
  reinterpret_cast<game::ch::PB_MakeCustomModelCH*>(reinterpret_cast<void*>(auStack_38))->~PB_MakeCustomModelCH();
  return;
}

// ---- handleSelectMobSpawnBlock2Host @ 00aaa5d4  (_ZN13MpGameSurvive30handleSelectMobSpawnBlock2HostEiRK11tagPackData)
void MpGameSurvive::handleSelectMobSpawnBlock2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int iVar1;
  int *piVar2;
  uint32_t uStack_58;
  uint32_t uStack_54;
  uint32_t uStack_50;
  uint8_t auStack_4c [16];
  int iStack_3c;
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;
  uint32_t uStack_28;
  uint32_t uStack_24;
  int iStack_20;
  int iStack_1c;

  stub_PB_SelectMobSpawnerCH_PB_SelectMobSpawnerCH(auStack_4c);
  reinterpret_cast<game::ch::PB_SelectMobSpawnerCH*>(reinterpret_cast<void*>(auStack_4c))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4))
  ;
  if (iStack_3c == 0) {
    iStack_3c = *(int *)(**(int **)((uintptr_t)iRam00aaa6a0) + 0x10);
  }
  uStack_58 = *(uint32_t *)(iStack_3c + 0x10);
  uStack_54 = *(uint32_t *)(iStack_3c + 0x14);
  uStack_50 = *(uint32_t *)(iStack_3c + 0x18);
  iVar1 = uin2Player(n1);
  if (iVar1 == 0) {
    sendError2Client(n1, 0x10);
  }
  else {
    piVar2 = (int *)((FnPtr_t)(*(void **)(**(int **)(iVar1 + 0x90) + 0xa4)))();
    piVar2 = (int *)((FnPtr_t)(*(void **)(*piVar2 + 0x14)))(piVar2,&uStack_58);
    if (piVar2 != 0) {
      ((FnPtr_t)(*(void **)(*piVar2 + 0xc0)))
                (piVar2,uStack_38,uStack_34,uStack_30,uStack_2c,uStack_28,uStack_24,iStack_20 != 0,
                 iStack_1c != 0);
      ((FnPtr_t)(*(void **)(**(int **)(iVar1 + 0x90) + 0x68)))(*(int **)(iVar1 + 0x90),&uStack_58,1);
    }
  }
  reinterpret_cast<game::ch::PB_SelectMobSpawnerCH*>(reinterpret_cast<void*>(auStack_4c))->~PB_SelectMobSpawnerCH();
  return;
}

// ---- handleTransfer2Host @ 00aaa6b8  (_ZN13MpGameSurvive19handleTransfer2HostEiRK11tagPackData)
void MpGameSurvive::handleTransfer2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
uint8_t auStack_2c [20];
  char cStack_18;

  stub_PB_TransferRecordHC_PB_TransferRecordHC(auStack_2c);
  reinterpret_cast<game::hc::PB_TransferRecordHC*>(reinterpret_cast<void*>(auStack_2c))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4))
  ;
  if (**(int **)((uintptr_t)iRam00aaa70c) != 0) {
    if (cStack_18 == '\0') {
      stub_TransferMgr_deleteTransferDataByOthers(**(int **)((uintptr_t)iRam00aaa70c), auStack_2c, 0);
    }
    else {
      stub_TransferMgr_updateTransferDataByOthers();
    }
  }
  reinterpret_cast<game::hc::PB_TransferRecordHC*>(reinterpret_cast<void*>(auStack_2c))->~PB_TransferRecordHC();
  return;
}

// ---- handleTransferStatus2Host @ 00aaa724  (_ZN13MpGameSurvive25handleTransferStatus2HostEiRK11tagPackData)
void MpGameSurvive::handleTransferStatus2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
uint8_t auStack_34 [40];

  stub_PB_TransferNameTipHC_PB_TransferNameTipHC(auStack_34);
  reinterpret_cast<game::hc::PB_TransferNameTipHC*>(reinterpret_cast<void*>(auStack_34))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4))
  ;
  if (**(int **)((uintptr_t)iRam00aaa768) != 0) {
    stub_TransferMgr_updateTransferStatusByClient(**(int **)((uintptr_t)iRam00aaa768), auStack_34);
  }
  reinterpret_cast<game::hc::PB_TransferNameTipHC*>(reinterpret_cast<void*>(auStack_34))->~PB_TransferNameTipHC();
  return;
}

// ---- handleTransferTarget2Host @ 00aaa780  (_ZN13MpGameSurvive25handleTransferTarget2HostEiRK11tagPackData)
void MpGameSurvive::handleTransferTarget2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
uint8_t auStack_2c [32];

  stub_PB_TransferTargetHC_PB_TransferTargetHC(auStack_2c);
  reinterpret_cast<game::hc::PB_TransferTargetHC*>(reinterpret_cast<void*>(auStack_2c))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4))
  ;
  if (**(int **)((uintptr_t)iRam00aaa7c4) != 0) {
    stub_TransferMgr_transferTargetByClient(**(int **)((uintptr_t)iRam00aaa7c4), auStack_2c);
  }
  reinterpret_cast<game::hc::PB_TransferTargetHC*>(reinterpret_cast<void*>(auStack_2c))->~PB_TransferTargetHC();
  return;
}

// ---- handleSyncLoveAmbassadorIcon2Host @ 00aaa7dc  (_ZN13MpGameSurvive33handleSyncLoveAmbassadorIcon2HostEiRK11tagPackData)
void MpGameSurvive::handleSyncLoveAmbassadorIcon2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int iVar1;
  int iVar2;
  uint32_t uVar3;
  uint8_t auStack_48 [16];
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;

  stub_PB_MobDisplayData_PB_MobDisplayData(auStack_48);
  reinterpret_cast<game::common::PB_MobDisplayData*>(reinterpret_cast<void*>(auStack_48))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4))
  ;
  iVar1 = uin2Player(n1);
  if (iVar1 == 0) {
    sendError2Client(n1, 0x10);
  }
  else if ((*(int **)(iVar1 + 0x90) != 0) &&
          (iVar2 = ((FnPtr_t)(*(void **)(**(int **)(iVar1 + 0x90) + 0xa8)))(), iVar2 != 0)) {
    uVar3 = ((FnPtr_t)(*(void **)(**(int **)(iVar1 + 0x90) + 0xa8)))();
    stub_ClientActorMgr_updateLoveAmbassadorIcon(uVar3, uStack_38, uStack_34, uStack_30, uStack_2c, 1);
  }
  reinterpret_cast<game::common::PB_MobDisplayData*>(reinterpret_cast<void*>(auStack_48))->~PB_MobDisplayData();
  return;
}

// ---- handleNpcShopGetInfo2Host @ 00aaa894  (_ZN13MpGameSurvive25handleNpcShopGetInfo2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleNpcShopGetInfo2Host(int n1, uintptr_t p2) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleNpcShopBuySku2Host @ 00aaa958  (_ZN13MpGameSurvive24handleNpcShopBuySku2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleNpcShopBuySku2Host(int n1, uintptr_t p2) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleCloseEditActorModel2Host @ 00aaaa3c  (_ZN13MpGameSurvive30handleCloseEditActorModel2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
uintptr_t MpGameSurvive::handleCloseEditActorModel2Host(int n1, uintptr_t p2) {
  return 0;
}

// ---- handlePackGiftItemChg2Host @ 00aab2c0  (_ZN13MpGameSurvive26handlePackGiftItemChg2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handlePackGiftItemChg2Host(int n1, uintptr_t p2) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleVehiclePreBlock2Host @ 00aab4d0  (_ZN13MpGameSurvive26handleVehiclePreBlock2HostEiRK11tagPackData)
void MpGameSurvive::handleVehiclePreBlock2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int iVar1;
  int *piVar2;
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint8_t auStack_2c [16];
  int iStack_1c;

  stub_PB_VehiclePreBlockCH_PB_VehiclePreBlockCH(auStack_2c);
  reinterpret_cast<game::ch::PB_VehiclePreBlockCH*>(reinterpret_cast<void*>(auStack_2c))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4))
  ;
  iVar1 = uin2Player(n1);
  if (iVar1 == 0) {
    sendError2Client(n1, 0x10);
  }
  else {
    if (iStack_1c == 0) {
      iStack_1c = *(int *)(**(int **)((uintptr_t)iRam00aab584) + 0x10);
    }
    uStack_38 = *(uint32_t *)(iStack_1c + 0x10);
    uStack_34 = *(uint32_t *)(iStack_1c + 0x14);
    uStack_30 = *(uint32_t *)(iStack_1c + 0x18);
    piVar2 = (int *)((FnPtr_t)(*(void **)(**(int **)(iVar1 + 0x90) + 0xa4)))();
    iVar1 = ((FnPtr_t)(*(void **)(*piVar2 + 0x14)))(piVar2,&uStack_38);
    if ((iVar1 != 0) &&
       (piVar2 = (int *)__dynamic_cast(iVar1,*(uint32_t *)((uintptr_t)iRam00aab57c),
                                       *(uint32_t *)((uintptr_t)iRam00aab580),0),
       piVar2 != 0)) {
      ((FnPtr_t)(*(void **)(*piVar2 + 0xdc)))();
      stub_ContainerWorkshop_syncPreBlocks(piVar2, n1);
    }
  }
  reinterpret_cast<game::ch::PB_VehiclePreBlockCH*>(reinterpret_cast<void*>(auStack_2c))->~PB_VehiclePreBlockCH();
  return;
}

// ---- handleVehicleItemUse2Host @ 00aab59c  (_ZN13MpGameSurvive25handleVehicleItemUse2HostEiRK11tagPackData)
void MpGameSurvive::handleVehicleItemUse2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int iVar1;
  int *piVar2;
  uint8_t auStack_50 [16];
  uint32_t uStack_40;
  uint32_t uStack_3c;
  int iStack_38;
  uint8_t auStack_34 [16];
  uint32_t uStack_24;
  uint32_t uStack_20;
  uint32_t uStack_1c;

  stub_PB_VehicleItemUseCH_PB_VehicleItemUseCH(auStack_50);
  reinterpret_cast<game::ch::PB_VehicleItemUseCH*>(reinterpret_cast<void*>(auStack_50))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4))
  ;
  iVar1 = checkPlayerByMsg2Host(n1, 0);
  if (iVar1 != 0) {
    piVar2 = *(int **)((uintptr_t)iRam00aab62c);
    if (*piVar2 != 0) {
      if (iStack_38 == 0) {
        iStack_38 = *(int *)(**(int **)((uintptr_t)iRam00aab630) + 0x18);
      }
      stub_PB_Vector3_PB_Vector3_2(auStack_34, iStack_38);
      stub_VehicleMgr_createVehicleWithItem(*piVar2, iVar1, uStack_24, uStack_20, uStack_1c, uStack_3c, uStack_40);
      reinterpret_cast<game::ch::PB_VehicleItemUseCH*>(reinterpret_cast<void*>(auStack_34))->~PB_VehicleItemUseCH();
    }
  }
  reinterpret_cast<game::ch::PB_VehicleItemUseCH*>(reinterpret_cast<void*>(auStack_50))->~PB_VehicleItemUseCH();
  return;
}

// ---- handleVehicleStartBlock2Host @ 00aab648  (_ZN13MpGameSurvive28handleVehicleStartBlock2HostEiRK11tagPackData)
void MpGameSurvive::handleVehicleStartBlock2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int iVar1;
  int *piVar2;
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint8_t auStack_2c [16];
  int iStack_1c;

  stub_PB_VehicleStartBlockCH_PB_VehicleStartBlockCH(auStack_2c);
  reinterpret_cast<game::ch::PB_VehicleStartBlockCH*>(reinterpret_cast<void*>(auStack_2c))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4))
  ;
  iVar1 = uin2Player(n1);
  if (iVar1 == 0) {
    sendError2Client(n1, 0x10);
  }
  else {
    if (iStack_1c == 0) {
      iStack_1c = *(int *)(**(int **)((uintptr_t)iRam00aab6f0) + 0x10);
    }
    uStack_38 = *(uint32_t *)(iStack_1c + 0x10);
    uStack_34 = *(uint32_t *)(iStack_1c + 0x14);
    uStack_30 = *(uint32_t *)(iStack_1c + 0x18);
    piVar2 = (int *)((FnPtr_t)(*(void **)(**(int **)(iVar1 + 0x90) + 0xa4)))();
    iVar1 = ((FnPtr_t)(*(void **)(*piVar2 + 0x14)))(piVar2,&uStack_38);
    if ((iVar1 != 0) &&
       (iVar1 = __dynamic_cast(iVar1,*(uint32_t *)((uintptr_t)iRam00aab6e8),
                               *(uint32_t *)((uintptr_t)iRam00aab6ec),0), iVar1 != 0)) {
      stub_ContainerWorkshop_startBlocksByClient(iVar1, n1);
    }
  }
  reinterpret_cast<game::ch::PB_VehicleStartBlockCH*>(reinterpret_cast<void*>(auStack_2c))->~PB_VehicleStartBlockCH();
  return;
}

// ---- handleVehicleAttribChange2Host @ 00aab708  (_ZN13MpGameSurvive30handleVehicleAttribChange2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleVehicleAttribChange2Host(int n1, uintptr_t p2) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleWorkshopItemInfo2Host @ 00aab7e0  (_ZN13MpGameSurvive27handleWorkshopItemInfo2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleWorkshopItemInfo2Host(int n1, uintptr_t p2) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handlePlayerVehicleMoveInput2Host @ 00aab8b0  (_ZN13MpGameSurvive33handlePlayerVehicleMoveInput2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handlePlayerVehicleMoveInput2Host(int n1, uintptr_t p2) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handlePlayerResetVehicle2Host @ 00aab990  (_ZN13MpGameSurvive29handlePlayerResetVehicle2HostEiRK11tagPackData)
void MpGameSurvive::handlePlayerResetVehicle2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int *piVar1;
  int iVar2;
  int iVar3;
  uint64_t uVar4;
  uint8_t auStack_30 [16];
  int iStack_20;
  int iStack_1c;

  piVar1 = (int *)uin2Player(0);
  if (piVar1 == 0) {
    sendError2Client(n1, 0x10);
  }
  else {
    stub_PB_PlayerResetVehicleCH_PB_PlayerResetVehicleCH(auStack_30);
    reinterpret_cast<game::ch::PB_PlayerResetVehicleCH*>(reinterpret_cast<void*>(auStack_30))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4));
    if ((0 < iStack_1c) || ((iStack_1c == 0 && (iStack_20 != 0)))) {
      uVar4 = ((FnPtr_t)(*(void **)(*(int *)piVar1[0x24] + 0xa8)))();
      iVar2 = stub_ClientActorMgr_findActorByWID((int)uVar4, (int)((uint64_t)uVar4 >> 0x20), iStack_20, iStack_1c);
      if ((iVar2 != 0) &&
         ((iVar3 = ((FnPtr_t)(*(void **)(*piVar1 + 0xb4)))(piVar1), iVar3 == 0 &&
          (iVar2 = __dynamic_cast(iVar2,*(uint32_t *)((uintptr_t)iRam00aaba30),
                                  *(uint32_t *)((uintptr_t)iRam00aaba34),0), iVar2 != 0)))) {
        stub_ActorVehicleAssemble_reset();
      }
    }
    reinterpret_cast<game::ch::PB_PlayerResetVehicleCH*>(reinterpret_cast<void*>(auStack_30))->~PB_PlayerResetVehicleCH();
  }
  return;
}

// ---- handlePlayerMotionStateChange2Host @ 00aaba4c  (_ZN13MpGameSurvive34handlePlayerMotionStateChange2HostEiRK11tagPackData)
void MpGameSurvive::handlePlayerMotionStateChange2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int iVar1;
  uint8_t auStack_30 [16];
  uint32_t uStack_20;
  uint8_t uStack_1c;

  iVar1 = uin2Player(0);
  if (iVar1 == 0) {
    sendError2Client(n1, 0x10);
  }
  else {
    stub_PB_PlayerMotionStateChangeCH_PB_PlayerMotionStateChangeCH(auStack_30);
    reinterpret_cast<game::ch::PB_PlayerMotionStateChangeCH*>(reinterpret_cast<void*>(auStack_30))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4));
    stub_ClientPlayer_setMotionState(iVar1, uStack_20, uStack_1c);
    reinterpret_cast<game::ch::PB_PlayerMotionStateChangeCH*>(reinterpret_cast<void*>(auStack_30))->~PB_PlayerMotionStateChangeCH();
  }
  return;
}

// ---- handlePlayerClick2Host @ 00aabab4  (_ZN13MpGameSurvive22handlePlayerClick2HostEiRK11tagPackData)
void MpGameSurvive::handlePlayerClick2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int iVar1;
  uint8_t auStack_40 [16];
  int iStack_30;
  int iStack_2c;
  uint32_t uStack_24;

  iVar1 = uin2Player(0);
  if (iVar1 == 0) {
    sendError2Client(n1, 0x10);
  }
  else {
    stub_PB_PlayerClickCH_PB_PlayerClickCH(auStack_40);
    reinterpret_cast<game::ch::PB_PlayerClickCH*>(reinterpret_cast<void*>(auStack_40))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4));
    if (iStack_30 == 0 && iStack_2c == 0) {
      stub_ClientPlayer_clickBlockOnTrigger(iVar1, uStack_24);
    }
    else {
      stub_ClientPlayer_clickActorOnTrigger(iVar1);
    }
    reinterpret_cast<game::ch::PB_PlayerClickCH*>(reinterpret_cast<void*>(auStack_40))->~PB_PlayerClickCH();
  }
  return;
}

// ---- handlePlayerSelectShortcut2Host @ 00aabb54  (_ZN13MpGameSurvive31handlePlayerSelectShortcut2HostEiRK11tagPackData)
void MpGameSurvive::handlePlayerSelectShortcut2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int iVar1;
  uint8_t auStack_38 [24];
  uint32_t uStack_20;
  uint32_t uStack_1c;

  iVar1 = uin2Player(0);
  if (iVar1 == 0) {
    sendError2Client(n1, 0x10);
  }
  else {
    stub_PB_PlayerSelectShortcutCH_PB_PlayerSelectShortcutCH(auStack_38);
    reinterpret_cast<game::ch::PB_PlayerSelectShortcutCH*>(reinterpret_cast<void*>(auStack_38))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4));
    stub_ClientPlayer_selectShortcutOnTrigger(iVar1, uStack_20, uStack_1c);
    reinterpret_cast<game::ch::PB_PlayerSelectShortcutCH*>(reinterpret_cast<void*>(auStack_38))->~PB_PlayerSelectShortcutCH();
  }
  return;
}

// ---- handleTriggerPlayerAttri2Host @ 00aabbbc  (_ZN13MpGameSurvive29handleTriggerPlayerAttri2HostEiRK11tagPackData)
void MpGameSurvive::handleTriggerPlayerAttri2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int iVar1;
  uint uVar2;
  uint32_t *puVar3;
  uint32_t *puVar4;
  int iVar5;
  int iVar6;
  uint32_t uVar7;
  uint uVar8;
  int iVar9;
  uint32_t *puVar10;
  uint32_t *puStack_50;
  uint32_t *puStack_4c;
  uint32_t *puStack_48;
  uint8_t auStack_44 [16];
  int iStack_34;
  int iStack_30;

  iVar1 = uin2Player(0);
  if (iVar1 == 0) {
    sendError2Client(n1, 0x10);
  }
  else {
    stub_PB_TRIGGERPLAYERATTRICH_PB_TRIGGERPLAYERATTRICH(auStack_44);
    reinterpret_cast<game::ch::PB_TRIGGERPLAYERATTRICH*>(reinterpret_cast<void*>(auStack_44))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4));
    puStack_50 = 0;
    puStack_4c = 0;
    puStack_48 = 0;
    if (0 < iStack_30) {
      iVar6 = 0;
      iVar5 = iStack_30;
      do {
        uVar7 = *(uint32_t *)(iVar6 * 4 + iStack_34);
        if (puStack_4c == puStack_48) {
          iVar5 = (int)(intptr_t)puStack_4c - (int)(intptr_t)puStack_50;
          uVar8 = iVar5 >> 2;
          if (uVar8 == 0) {
            iVar9 = 4;
LAB_00aabc46:
            puVar3 = (uint32_t *)(uintptr_t)::operator new(iVar9);
            iVar5 = (int)(intptr_t)puStack_4c - (int)(intptr_t)puStack_50;
            puVar10 = puVar3 + 1;
          }
          else {
            uVar2 = uVar8 * 2;
            if ((uVar2 < uVar8) || (uRam00aabd14 < uVar2)) {
              iVar9 = -4;
              goto LAB_00aabc46;
            }
            iVar9 = uVar8 << 3;
            if (uVar2 != 0) goto LAB_00aabc46;
            puVar3 = 0;
            puVar10 = (uint32_t *)&UndefinedInstruction;
          }
          if ((uint32_t *)((int)(intptr_t)puVar3 + iVar5) != 0) {
            *(uint32_t *)((int)(intptr_t)puVar3 + iVar5) = uVar7;
          }
          puVar4 = puStack_4c;
          if (puStack_50 != puStack_4c) {
            puVar10 = puVar3;
            puVar4 = puStack_50;
            do {
              if (puVar10 != 0) {
                *puVar10 = *puVar4;
              }
              puVar4 = puVar4 + 1;
              puVar10 = puVar10 + 1;
            } while (puStack_4c != puVar4);
            puVar10 = (uint32_t *)
                      (((int)(intptr_t)puStack_4c - (int)(intptr_t)(puStack_50 + 1) & 0xfffffffcU) + 8 + (int)(intptr_t)puVar3);
            puVar4 = puStack_50;
          }
          if (puVar4 != 0) {
            ::operator delete((void *)0);
          }
          puStack_48 = (uint32_t *)((int)(intptr_t)puVar3 + iVar9);
          iVar5 = iStack_30;
          puStack_50 = puVar3;
          puStack_4c = puVar10;
          if (iStack_30 <= iVar6 + 1) break;
        }
        else {
          if (puStack_4c != 0) {
            *puStack_4c = uVar7;
            iVar5 = iStack_30;
          }
          puStack_4c = puStack_4c + 1;
          if (iVar5 <= iVar6 + 1) break;
        }
        iVar6 = iVar6 + 1;
      } while( true );
    }
    stub_ClientPlayer_attriChangeOnTrigger(iVar1, &puStack_50);
    if (puStack_50 != 0) {
      ::operator delete((void *)0);
    }
    reinterpret_cast<game::ch::PB_TRIGGERPLAYERATTRICH*>(reinterpret_cast<void*>(auStack_44))->~PB_TRIGGERPLAYERATTRICH();
  }
  return;
}

// ---- handlePlayerAttrScale2Host @ 00aabd2c  (_ZN13MpGameSurvive26handlePlayerAttrScale2HostEiRK11tagPackData)
void MpGameSurvive::handlePlayerAttrScale2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int iVar1;
  uint32_t uVar2;
  uint8_t auStack_30 [32];

  iVar1 = uin2Player(0);
  if (iVar1 == 0) {
    sendError2Client(n1, 0x10);
  }
  else {
    stub_PB_PlayerScaleHC_PB_PlayerScaleHC(auStack_30);
    reinterpret_cast<game::hc::PB_PlayerScaleHC*>(reinterpret_cast<void*>(auStack_30))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4));
    uVar2 = stub_GameNetManager_getInstance();
    stub_GameNetManager_sendBroadCast(uVar2, uRam00aabd8c, auStack_30, 0, 1, 3);
    reinterpret_cast<game::hc::PB_PlayerScaleHC*>(reinterpret_cast<void*>(auStack_30))->~PB_PlayerScaleHC();
  }
  return;
}

// ---- handleReqDownloadResUrl2Host @ 00aabda4  (_ZN13MpGameSurvive28handleReqDownloadResUrl2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleReqDownloadResUrl2Host(int n1, uintptr_t p2) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleCloseFullyCustomModelUI2Host @ 00aabe84  (_ZN13MpGameSurvive34handleCloseFullyCustomModelUI2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleCloseFullyCustomModelUI2Host(int n1, uintptr_t p2) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handlePlayTriggerSound2Host @ 00aac484  (_ZN13MpGameSurvive27handlePlayTriggerSound2HostEiRK11tagPackData)
void MpGameSurvive::handlePlayTriggerSound2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int iVar1;
  uint32_t uVar2;
  uint8_t auStack_58 [72];

  iVar1 = uin2Player(0);
  if (iVar1 == 0) {
    sendError2Client(n1, 0x10);
  }
  else {
    stub_PB_PlayEffectHC_PB_PlayEffectHC(auStack_58);
    reinterpret_cast<game::hc::PB_PlayEffectHC*>(reinterpret_cast<void*>(auStack_58))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4));
    uVar2 = stub_GameNetManager_getInstance();
    stub_GameNetManager_sendBroadCast(uVar2, uRam00aac4e4, auStack_58, 0, 1, 3);
    reinterpret_cast<game::hc::PB_PlayEffectHC*>(reinterpret_cast<void*>(auStack_58))->~PB_PlayEffectHC();
  }
  return;
}

// ---- handlePlayerJumpOnce2Host @ 00aac4fc  (_ZN13MpGameSurvive25handlePlayerJumpOnce2HostEiRK11tagPackData)
void MpGameSurvive::handlePlayerJumpOnce2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int iVar1;
  uint32_t uVar2;
  uint8_t auStack_28 [24];

  iVar1 = uin2Player(0);
  if (iVar1 == 0) {
    sendError2Client(n1, 0x10);
  }
  else {
    stub_PB_PlayerCommonSetHC_PB_PlayerCommonSetHC(auStack_28);
    reinterpret_cast<game::hc::PB_PlayerCommonSetHC*>(reinterpret_cast<void*>(auStack_28))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4));
    uVar2 = stub_GameNetManager_getInstance();
    stub_GameNetManager_sendBroadCast(uVar2, uRam00aac55c, auStack_28, 0, 1, 3);
    reinterpret_cast<game::hc::PB_PlayerCommonSetHC*>(reinterpret_cast<void*>(auStack_28))->~PB_PlayerCommonSetHC();
  }
  return;
}

// ---- handleCloudServerPlayerPermit2Host @ 00aac574  (_ZN13MpGameSurvive34handleCloudServerPlayerPermit2HostEiRK11tagPackData)
void MpGameSurvive::handleCloudServerPlayerPermit2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int iVar1;
  uint8_t auStack_30 [32];

  iVar1 = uin2Player(0);
  if (iVar1 == 0) {
    sendError2Client(n1, 0x10);
  }
  else {
    stub_PB_CSPlayerPermitCH_PB_CSPlayerPermitCH(auStack_30);
    reinterpret_cast<game::ch::PB_CSPlayerPermitCH*>(reinterpret_cast<void*>(auStack_30))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4));
    stub_PermitsManager_updateCSPermitMsgByClient(**(uint32_t **)((uintptr_t)iRam00aac5d0), n1, auStack_30);
    reinterpret_cast<game::ch::PB_CSPlayerPermitCH*>(reinterpret_cast<void*>(auStack_30))->~PB_CSPlayerPermitCH();
  }
  return;
}

// ---- handleCloudServerAuthority2Host @ 00aac5e8  (_ZN13MpGameSurvive31handleCloudServerAuthority2HostEiRK11tagPackData)
void MpGameSurvive::handleCloudServerAuthority2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int iVar1;
  uint32_t uVar2;
  uint8_t auStack_34 [36];

  iVar1 = uin2Player(0);
  if (iVar1 == 0) {
    sendError2Client(n1, 0x10);
  }
  else {
    stub_PB_CSAuthorityHC_PB_CSAuthorityHC(auStack_34);
    reinterpret_cast<game::hc::PB_CSAuthorityHC*>(reinterpret_cast<void*>(auStack_34))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4));
    stub_PermitsManager_onCSAuthorityReset_3(**(uint32_t **)((uintptr_t)iRam00aac658), auStack_34);
    uVar2 = stub_GameNetManager_getInstance();
    stub_GameNetManager_sendBroadCast(uVar2, uRam00aac65c, auStack_34, 0, 1, 3);
    reinterpret_cast<game::hc::PB_CSAuthorityHC*>(reinterpret_cast<void*>(auStack_34))->~PB_CSAuthorityHC();
  }
  return;
}

// ---- handleSSTask2Host @ 00aac674  (_ZN13MpGameSurvive17handleSSTask2HostEiRK11tagPackData)
void MpGameSurvive::handleSSTask2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int iVar1;
  uint32_t uVar2;
  uint8_t auStack_2c [20];
  uint32_t uStack_18;
  uint32_t *puStack_14;

  iVar1 = uin2Player(0);
  if (iVar1 == 0) {
    sendError2Client(n1, 0x10);
  }
  else {
    stub_PB_SSTaskHC_PB_SSTaskHC(auStack_2c);
    reinterpret_cast<game::hc::PB_SSTaskHC*>(reinterpret_cast<void*>(auStack_2c))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4));
    uVar2 = stub_ScriptVM_game();
    stub_ScriptVM_callFunction(uVar2, (uintptr_t)iRam00aac6dc, (uintptr_t)iRam00aac6e0, n1, uStack_18, *puStack_14);
    reinterpret_cast<game::hc::PB_SSTaskHC*>(reinterpret_cast<void*>(auStack_2c))->~PB_SSTaskHC();
  }
  return;
}

// ---- handleVehicleAssembleLine2Host @ 00aac6f8  (_ZN13MpGameSurvive30handleVehicleAssembleLine2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleVehicleAssembleLine2Host(int n1, uintptr_t p2) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleVehicleAssembleLineOperate2Host @ 00aac834  (_ZN13MpGameSurvive37handleVehicleAssembleLineOperate2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleVehicleAssembleLineOperate2Host(int n1, uintptr_t p2) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleUpdateActionerData2Host @ 00aac914  (_ZN13MpGameSurvive29handleUpdateActionerData2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleUpdateActionerData2Host(int n1, uintptr_t p2) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleVehicleWorkshopLine2Host @ 00aaca70  (_ZN13MpGameSurvive30handleVehicleWorkshopLine2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleVehicleWorkshopLine2Host(int n1, uintptr_t p2) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleCloudServerChangePlayerTeam2Host @ 00aacba0  (_ZN13MpGameSurvive38handleCloudServerChangePlayerTeam2HostEiRK11tagPackData)
void MpGameSurvive::handleCloudServerChangePlayerTeam2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int iVar1;
  uint32_t uVar2;
  uint8_t auStack_28 [16];
  uint32_t uStack_18;
  uint32_t uStack_14;

  iVar1 = uin2Player(0);
  if (iVar1 == 0) {
    sendError2Client(n1, 0x10);
  }
  else {
    stub_PB_CSChangePlayerTeamCH_PB_CSChangePlayerTeamCH(auStack_28);
    reinterpret_cast<game::ch::PB_CSChangePlayerTeamCH*>(reinterpret_cast<void*>(auStack_28))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4));
    uVar2 = stub_ScriptVM_game();
    stub_ScriptVM_callFunction(uVar2, (uintptr_t)iRam00aacc00, (uintptr_t)iRam00aacc04, uStack_18, uStack_14);
    reinterpret_cast<game::ch::PB_CSChangePlayerTeamCH*>(reinterpret_cast<void*>(auStack_28))->~PB_CSChangePlayerTeamCH();
  }
  return;
}

// ---- handleCloudServerAutoMute2Host @ 00aacc1c  (_ZN13MpGameSurvive30handleCloudServerAutoMute2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleCloudServerAutoMute2Host(int n1, uintptr_t p2) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleWorkshopLineUpdate2Host @ 00aaccd8  (_ZN13MpGameSurvive29handleWorkshopLineUpdate2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleWorkshopLineUpdate2Host(int n1, uintptr_t p2) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleMapEditHandle2Host @ 00aacdb0  (_ZN13MpGameSurvive24handleMapEditHandle2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleMapEditHandle2Host(int n1, uintptr_t p2) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleMapEditRevoke2Host @ 00aacf30  (_ZN13MpGameSurvive24handleMapEditRevoke2HostEiRK11tagPackData)
void MpGameSurvive::handleMapEditRevoke2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int iVar1;
  uint8_t auStack_24 [16];
  char cStack_14;

  iVar1 = uin2Player(0);
  if (iVar1 == 0) {
    sendError2Client(n1, 0x10);
  }
  else {
    stub_PB_MapEditRevokeCH_PB_MapEditRevokeCH(auStack_24);
    reinterpret_cast<game::ch::PB_MapEditRevokeCH*>(reinterpret_cast<void*>(auStack_24))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4));
    if (cStack_14 == '\0') {
      stub_MapEditManager_RecoverCmdByClient(**(uint32_t **)((uintptr_t)iRam00aacfa0), n1);
    }
    else {
      stub_MapEditManager_RevokeCmdByClient(**(uint32_t **)((uintptr_t)iRam00aacfa4), n1);
    }
    reinterpret_cast<game::ch::PB_MapEditRevokeCH*>(reinterpret_cast<void*>(auStack_24))->~PB_MapEditRevokeCH();
  }
  return;
}

// ---- handleCloudRoomKickOff2Host @ 00aacfbc  (_ZN13MpGameSurvive27handleCloudRoomKickOff2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleCloudRoomKickOff2Host(int n1, uintptr_t p2) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleUsePackingFCMItem2Host @ 00aad0cc  (_ZN13MpGameSurvive28handleUsePackingFCMItem2HostEiRK11tagPackData)
void MpGameSurvive::handleUsePackingFCMItem2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int *piVar1;
  uint8_t auStack_30 [16];
  int iStack_20;
  uint32_t uStack_1c;

  piVar1 = (int *)uin2Player(0);
  if (piVar1 == 0) {
    sendError2Client(n1, 0x10);
  }
  else {
    stub_PB_UsePackingFCMItemCH_PB_UsePackingFCMItemCH(auStack_30);
    reinterpret_cast<game::ch::PB_UsePackingFCMItemCH*>(reinterpret_cast<void*>(auStack_30))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4));
    if (iStack_20 == 0) {
      iStack_20 = *(int *)(**(int **)((uintptr_t)iRam00aad140) + 0x10);
    }
    ((FnPtr_t)(*(void **)(*piVar1 + 0x3c4)))
              (piVar1,uStack_1c,*(uint32_t *)(iStack_20 + 0x10),*(uint32_t *)(iStack_20 + 0x14),
               *(uint32_t *)(iStack_20 + 0x18));
    reinterpret_cast<game::ch::PB_UsePackingFCMItemCH*>(reinterpret_cast<void*>(auStack_30))->~PB_UsePackingFCMItemCH();
  }
  return;
}

// ---- handleCreatePackingCM2Host @ 00aad158  (_ZN13MpGameSurvive26handleCreatePackingCM2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleCreatePackingCM2Host(int n1, uintptr_t p2) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handlePlayerInputContent2Host @ 00aad3cc  (_ZN13MpGameSurvive29handlePlayerInputContent2HostEiRK11tagPackData)
void MpGameSurvive::handlePlayerInputContent2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int iVar1;
  uint8_t auStack_40 [4];
  int iStack_3c;
  uint8_t auStack_38 [24];
  uint32_t uStack_20;

  iVar1 = uin2Player(0);
  if (iVar1 == 0) {
    sendError2Client(n1, 0x10);
  }
  else {
    stub_PB_InputContentCH_PB_InputContentCH(auStack_38);
    reinterpret_cast<game::ch::PB_InputContentCH*>(reinterpret_cast<void*>(auStack_38))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4));
    stub_func_0x01871e10((uintptr_t)&iStack_3c,uStack_20);
    stub_ClientPlayer_onInputContent(iVar1, (uintptr_t)&iStack_3c, 0);
    if ((iStack_3c + -0xc != *(int *)((uintptr_t)iRam00aad468)) &&
       (iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_3c + -4),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
      stub_func_0x01871148(iStack_3c + -0xc,auStack_40);
    }
    reinterpret_cast<game::ch::PB_InputContentCH*>(reinterpret_cast<void*>(auStack_38))->~PB_InputContentCH();
  }
  return;
}

// ---- handlePlayerInputKeys2Host @ 00aad484  (_ZN13MpGameSurvive26handlePlayerInputKeys2HostEiRK11tagPackData)
void MpGameSurvive::handlePlayerInputKeys2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int iVar1;
  uint8_t auStack_40 [4];
  int iStack_3c;
  uint8_t auStack_38 [24];
  uint32_t uStack_20;
  uint32_t uStack_1c;

  iVar1 = uin2Player(0);
  if (iVar1 == 0) {
    sendError2Client(n1, 0x10);
  }
  else {
    stub_PB_InputKeyCH_PB_InputKeyCH(auStack_38);
    reinterpret_cast<game::ch::PB_InputKeyCH*>(reinterpret_cast<void*>(auStack_38))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4));
    stub_func_0x01871e10((uintptr_t)&iStack_3c,uStack_20);
    stub_ClientPlayer_triggerInputEvent(iVar1, uStack_1c, iStack_3c);
    if ((iStack_3c + -0xc != *(int *)((uintptr_t)iRam00aad520)) &&
       (iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_3c + -4),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
      stub_func_0x01871148(iStack_3c + -0xc,auStack_40);
    }
    reinterpret_cast<game::ch::PB_InputKeyCH*>(reinterpret_cast<void*>(auStack_38))->~PB_InputKeyCH();
  }
  return;
}

// ---- handleSensorContainerData2Host @ 00aad53c  (_ZN13MpGameSurvive30handleSensorContainerData2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleSensorContainerData2Host(int n1, uintptr_t p2) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleCarryActor2Host @ 00aad708  (_ZN13MpGameSurvive21handleCarryActor2HostEiRK11tagPackData)
void MpGameSurvive::handleCarryActor2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int *piVar1;
  int iVar2;
  uint32_t uVar3;
  uint64_t uVar4;
  uint8_t auStack_38 [16];
  int iStack_28;
  int iStack_24;
  int iStack_20;

  piVar1 = (int *)uin2Player(0);
  if (((piVar1 == 0) || ((int *)piVar1[0x24] == 0)) ||
     (iVar2 = ((FnPtr_t)(*(void **)(*(int *)piVar1[0x24] + 0xa8)))(), iVar2 == 0)) {
    sendError2Client(n1, 0x10);
  }
  else {
    stub_PB_PlayerCarryActorCH_PB_PlayerCarryActorCH(auStack_38);
    reinterpret_cast<game::ch::PB_PlayerCarryActorCH*>(reinterpret_cast<void*>(auStack_38))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4));
    if ((iStack_24 < 1) && ((iStack_24 != 0 || (iStack_28 == 0)))) {
      uVar3 = 0;
    }
    else {
      uVar4 = ((FnPtr_t)(*(void **)(*(int *)piVar1[0x24] + 0xa8)))();
      uVar3 = stub_ClientActorMgr_findActorByWID((int)uVar4, (int)((uint64_t)uVar4 >> 0x20), iStack_28, iStack_24);
    }
    if (iStack_20 == 0) {
      iStack_20 = *(int *)(**(int **)((uintptr_t)iRam00aad7c0) + 0x18);
    }
    ((FnPtr_t)(*(void **)(*piVar1 + 0x2e4)))
              (piVar1,uVar3,*(uint32_t *)(iStack_20 + 0x10),*(uint32_t *)(iStack_20 + 0x14),
               *(uint32_t *)(iStack_20 + 0x18));
    reinterpret_cast<game::ch::PB_PlayerCarryActorCH*>(reinterpret_cast<void*>(auStack_38))->~PB_PlayerCarryActorCH();
  }
  return;
}

// ---- handleVillagerModifyName2Host @ 00aad7d8  (_ZN13MpGameSurvive29handleVillagerModifyName2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleVillagerModifyName2Host(int n1, uintptr_t p2) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleCustomModelPre2Host @ 00aad93c  (_ZN13MpGameSurvive25handleCustomModelPre2HostEiRK11tagPackData)
void MpGameSurvive::handleCustomModelPre2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int iVar1;
  uint8_t auStack_30 [16];
  uint32_t uStack_20;
  int iStack_1c;

  iVar1 = uin2Player(0);
  if (iVar1 == 0) {
    sendError2Client(n1, 0x10);
  }
  else {
    stub_PB_CustomModelPrepareCH_PB_CustomModelPrepareCH(auStack_30);
    reinterpret_cast<game::ch::PB_CustomModelPrepareCH*>(reinterpret_cast<void*>(auStack_30))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4));
    *(bool *)(iVar1 + iRam00aad9a8) = iStack_1c != 0;
    stub_CustomModelMgr_syncCustomModelData(**(uint32_t **)((uintptr_t)iRam00aad9ac), iVar1, uStack_20, 0, iStack_1c == 0);
    reinterpret_cast<game::ch::PB_CustomModelPrepareCH*>(reinterpret_cast<void*>(auStack_30))->~PB_CustomModelPrepareCH();
  }
  return;
}

// ---- handleMoveMobBackpack2Host @ 00aad9c4  (_ZN13MpGameSurvive26handleMoveMobBackpack2HostEiRK11tagPackData)
void MpGameSurvive::handleMoveMobBackpack2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int iVar1;
  uint8_t auStack_30 [16];
  uint32_t uStack_20;
  uint32_t uStack_1c;

  iVar1 = uin2Player(0);
  if (iVar1 == 0) {
    sendError2Client(n1, 0x10);
  }
  else {
    stub_PB_MoveMobBackpackItemCH_PB_MoveMobBackpackItemCH(auStack_30);
    reinterpret_cast<game::ch::PB_MoveMobBackpackItemCH*>(reinterpret_cast<void*>(auStack_30))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4));
    stub_ClientPlayer_moveMobItem(iVar1, uStack_20, uStack_1c);
    reinterpret_cast<game::ch::PB_MoveMobBackpackItemCH*>(reinterpret_cast<void*>(auStack_30))->~PB_MoveMobBackpackItemCH();
  }
  return;
}

// ---- handleMobInteractItem2Host @ 00aada2c  (_ZN13MpGameSurvive26handleMobInteractItem2HostEiRK11tagPackData)
void MpGameSurvive::handleMobInteractItem2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int *piVar1;
  uint8_t auStack_30 [16];
  uint32_t uStack_20;
  uint32_t uStack_1c;

  piVar1 = (int *)uin2Player(0);
  if (piVar1 == 0) {
    sendError2Client(n1, 0x10);
  }
  else {
    stub_PB_InteractMobBackpackItemCH_PB_InteractMobBackpackItemCH(auStack_30);
    reinterpret_cast<game::ch::PB_InteractMobBackpackItemCH*>(reinterpret_cast<void*>(auStack_30))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4));
    ((FnPtr_t)(*(void **)(*piVar1 + iRam00aada84)))(piVar1,uStack_20,uStack_1c);
    reinterpret_cast<game::ch::PB_InteractMobBackpackItemCH*>(reinterpret_cast<void*>(auStack_30))->~PB_InteractMobBackpackItemCH();
  }
  return;
}

// ---- handleRolePushArch2Host @ 00aada9c  (_ZN13MpGameSurvive23handleRolePushArch2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleRolePushArch2Host(int n1, uintptr_t p2) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- handleSummonPet2Host @ 00aadef0  (_ZN13MpGameSurvive20handleSummonPet2HostEiRK11tagPackData)
void MpGameSurvive::handleSummonPet2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int *piVar1;
  int iVar2;
  FnPtr_t pcVar3;
  uint8_t auStack_44 [4];
  int iStack_40;
  uint8_t auStack_3c [16];
  uint32_t uStack_2c;
  uint32_t uStack_28;
  uint32_t uStack_24;
  uint32_t uStack_20;
  uint32_t uStack_1c;

  piVar1 = (int *)checkPlayerByMsg2Host(n1, 0);
  if (piVar1 != 0) {
    stub_PB_SUMMONPETCH_PB_SUMMONPETCH(auStack_3c);
    reinterpret_cast<game::ch::PB_SUMMONPETCH*>(reinterpret_cast<void*>(auStack_3c))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4));
    pcVar3 = *(FnPtr_t *)(*piVar1 + 0x478);
    stub_func_0x01871e10((uintptr_t)&iStack_40,uStack_2c);
    (*pcVar3)(piVar1,uStack_28,(uintptr_t)&iStack_40,uStack_24,uStack_20,uStack_1c);
    if ((iStack_40 + -0xc != *(int *)((uintptr_t)iRam00aadf9c)) &&
       (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_40 + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
      stub_func_0x01871148(iStack_40 + -0xc,auStack_44);
    }
    reinterpret_cast<game::ch::PB_SUMMONPETCH*>(reinterpret_cast<void*>(auStack_3c))->~PB_SUMMONPETCH();
  }
  return;
}

// ---- handleHomelandRanchAnimalState2Host @ 00aadfb8  (_ZN13MpGameSurvive35handleHomelandRanchAnimalState2HostEiRK11tagPackData)
void MpGameSurvive::handleHomelandRanchAnimalState2Host(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int iVar1;
  uint8_t auStack_50 [32];
  uint8_t auStack_30 [32];

  iVar1 = uin2Player(0);
  if (iVar1 == 0) {
    sendError2Client(n1, 0x10);
  }
  else {
    stub_PB_HomeLandRanchUpdateAnimalStateCH_PB_HomeLandRanchUpdateAnimalStateCH(auStack_50);
    reinterpret_cast<game::ch::PB_HomeLandRanchUpdateAnimalStateCH*>(reinterpret_cast<void*>(auStack_50))->ParseFromArray(reinterpret_cast<const void*>(__b_p2 + 6), *(uint16_t *)(__b_p2 + 4));
    iVar1 = **(int **)((uintptr_t)iRam00aae030);
    if (iVar1 != 0) {
      reinterpret_cast<game::ch::PB_HomeLandRanchUpdateAnimalStateCH*>(reinterpret_cast<void*>(auStack_30))->~PB_HomeLandRanchUpdateAnimalStateCH();
  reinterpret_cast<game::ch::PB_HomeLandRanchUpdateAnimalStateCH*>(reinterpret_cast<void*>(auStack_50))->~PB_HomeLandRanchUpdateAnimalStateCH();
      stub_HomeLandMgr_UpdateHomeLandRanchOneAnimalFromClient(iVar1, auStack_30);
      reinterpret_cast<game::ch::PB_HomeLandRanchUpdateAnimalStateCH*>(reinterpret_cast<void*>(auStack_30))->~PB_HomeLandRanchUpdateAnimalStateCH();
    }
    reinterpret_cast<game::ch::PB_HomeLandRanchUpdateAnimalStateCH*>(reinterpret_cast<void*>(auStack_50))->~PB_HomeLandRanchUpdateAnimalStateCH();
  }
  return;
}

// ---- handleRequestAvtarModel2Host @ 00aae048  (_ZN13MpGameSurvive28handleRequestAvtarModel2HostEiRK11tagPackData) [占位] 真实实现待第 2/3 批
void MpGameSurvive::handleRequestAvtarModel2Host(int n1, uintptr_t p2) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- reloadScene @ -  [反编译缺失: 空体占位]
void MpGameSurvive::reloadScene() {
  ClientGame::reloadScene();
}

// ---- onGameEvent @ 00a9145c
void MpGameSurvive::onGameEvent(uintptr_t p1) {
  int32_t* const ev = reinterpret_cast<int32_t*>(p1);
  if (ev[0] != 0x4d) {
    return;
  }
  int32_t const id = ev[2];
  int32_t const state = ev[3];
  MpGameSurviveDownloadList* const list = reinterpret_cast<MpGameSurviveDownloadList*>(
      reinterpret_cast<char*>(this) + 0xfc);
  if (state > 0x63) {
    list->OnSuccessed(id);
  } else if (state < 0) {
    list->OnFailed(id);
  }
}

// ---- renderUIEffect @ -  [反编译缺失: 空体占位]
void MpGameSurvive::renderUIEffect() {
  ClientGame::renderUIEffect();
}

// ---- kickoff @ -  [反编译缺失: 空体占位]
void MpGameSurvive::kickoff(int n1) {
  ClientGame::kickoff(n1);
}

// ---- getMaxFPS @ -  [反编译缺失: 空体占位]
uint32_t MpGameSurvive::getMaxFPS() {
  return 0;
}

// ---- canAcceptClientJoin @ -  [反编译缺失: 空体占位]
uint32_t MpGameSurvive::canAcceptClientJoin() {
  return 0;
}


// 受控默认构造: 原库无此构造, 仅为生成侧派生类(GameSurviveRecord)可实例化而补.
// 真实初始化由显式 MpGameSurvive(bool) 完成.
MpGameSurvive::MpGameSurvive() {}
