// SurviveGame: 逐函数对照 temp/trials/decompile-all/out/SurviveGame.c 转写.
#include "prelude.h"
#include "game/WorldManager.h"
#include "cm_rt.h"
#include "ClientGame.h"
#include "mps_stubs.h"
#include "mps_globals.h"
#include "SurviveGame.h"

// ---- getJudgeUin @ 0084f908  (_ZN11SurviveGame11getJudgeUinEv)
uint32_t SurviveGame::getJudgeUin() {
return 0;
}

// ---- keepGame @ 00a2d560  (_ZN11SurviveGame8keepGameEv)
void SurviveGame::keepGame() {
return;
}

// ---- summonAccountHorse @ 00a2d564  (_ZN11SurviveGame18summonAccountHorseEiib)
void SurviveGame::summonAccountHorse(int n1, int n2, bool b3) {
return;
}

// ---- getNumPlayerBriefInfo @ 00a2d568  (_ZN11SurviveGame21getNumPlayerBriefInfoEv)
uint32_t SurviveGame::getNumPlayerBriefInfo() {
return 0;
}

// ---- findPlayerInfoByUin @ 00a2d56c  (_ZN11SurviveGame19findPlayerInfoByUinEi)
uint32_t SurviveGame::findPlayerInfoByUin(int n1) {
return 0;
}

// ---- hostStartGame @ 00a2d570  (_ZN11SurviveGame13hostStartGameEv)
void SurviveGame::hostStartGame() {
return;
}

// ---- isHost @ 00a2d574  (_ZN11SurviveGame6isHostEi)
uint32_t SurviveGame::isHost(int n1) {
return 1;
}

// ---- getName @ 00a2d57c  (_ZN11SurviveGame7getNameEv)
int SurviveGame::getName() {
return iRam00a2d584 + 0xa2d582;
}

// ---- getTypeName @ 00a2d588  (_ZN11SurviveGame11getTypeNameEv)
int SurviveGame::getTypeName() {
return iRam00a2d590 + 0xa2d58e;
}

// ---- getLoadStep @ 00a2d594  (_ZN11SurviveGame11getLoadStepEv)
uint32_t SurviveGame::getLoadStep() {
return 99 < fld_0xc_i32();
}

// ---- isInGame @ 00a2d5a4  (_ZN11SurviveGame8isInGameEv)
uint32_t SurviveGame::isInGame() {
return 1;
}

// ---- onGameEvent @ 00a2d5a8  (_ZN11SurviveGame11onGameEventEP9GameEvent)
void SurviveGame::onGameEvent(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
return;
}

// ---- isOperateUI @ 00a2d5ac  (_ZN11SurviveGame11isOperateUIEv)
uint32_t SurviveGame::isOperateUI() {
return (uint)((fld_0x58_i32() >> 0x1f) - fld_0x58_i32()) >> 0x1f;
}

// ---- getMainPlayer @ 00a2d5b8  (_ZN11SurviveGame13getMainPlayerEv)
uint32_t SurviveGame::getMainPlayer() {
return fld_0x6c_u32();
}

// ---- getPlayerByUin @ 00a2d5bc  (_ZN11SurviveGame14getPlayerByUinEi)
uint32_t SurviveGame::getPlayerByUin(int n1) {
return fld_0x6c_u32();
}

// ---- getHostUin @ 00a2d5c0  (_ZN11SurviveGame10getHostUinEv)
uint32_t SurviveGame::getHostUin() {
uint32_t uVar1;

  if (fld_0x6c_i32() == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = stub_ClientPlayer_getUin();
  }
  return uVar1;
}

// ---- setupPlayerAndVM @ 00a2d618  (_ZN11SurviveGame16setupPlayerAndVMEv)
void SurviveGame::setupPlayerAndVM() {
int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  FnPtr_t pcVar12;

  stub_Ogre_LogSetCurParam(iRam00a2d780 + 0xa2d62e, 0x1fc, 2);
  iVar9 = iRam00a2d788;
  stub_Ogre_LogMessage(iRam00a2d784 + 0xa2d638);
  iVar1 = this->createPlayerControl();
  piVar8 = *(int **)(iVar9 + 0xa2d64a);
  fld_0x6c_u32() = iVar1;
  iVar9 = *(int *)(*piVar8 + 0x10);
  uVar11 = (uint)*(char *)(iVar9 + 0x40);
  uVar2 = *(uint32_t *)(*piVar8 + 0xac);
  if (uVar11 == 0) {
    uVar4 = stub_AccountData_getGenuisLv(uVar2, 1);
    uVar4 = uVar4 & (int)~uVar4 >> 0x1f;
    uVar11 = 1;
    iVar6 = (uint)*(uint8_t *)(iVar9 + 0x61) << 0x18;
    iVar1 = iVar6 >> 0x18;
  }
  else {
    uVar4 = stub_AccountData_getGenuisLv(uVar2, uVar11);
    uVar4 = uVar4 & (int)~uVar4 >> 0x1f;
    iVar6 = (uint)*(uint8_t *)(iVar9 + 0x61) << 0x18;
    iVar1 = iVar6 >> 0x18;
    if (0xe < uVar11 - 1) {
      uVar11 = 1;
    }
  }
  uVar7 = 0;
  if ((int)uVar4 < 0x10) {
    uVar7 = uVar4 << 4;
  }
  uVar4 = 0;
  if ((uint)(iVar6 >> 0x18) < 0x100) {
    uVar4 = iVar1 << 8;
  }
  uVar5 = *(uint *)(*piVar8 + 0xb4);
  if ((int)uVar5 < 1) {
    uVar5 = uVar11 | uVar7 | uVar4;
  }
  iVar1 = stub_ClientManager_isEducationLiteGame(**(uint32_t **)(iRam00a2d78c + 0xa2d69a));
  if (iVar1 != 0) {
    uVar5 = 0x101;
  }
  ((FnPtr_t)(*(void **)(*(int *)fld_0x6c_u32() + 0x2d4)))
            ((int *)fld_0x6c_u32(),**(uint32_t **)(*piVar8 + 0x10),iVar9 + 0x41,uVar5,iVar9 + 0x62)
  ;
  piVar10 = (int *)fld_0x6c_u32();
  pcVar12 = *(FnPtr_t *)(*piVar10 + 0x398);
  uVar2 = stub_AccountData_getVipInfo(*(uint32_t *)(*piVar8 + 0xac));
  (*pcVar12)(piVar10,uVar2);
  stub_GameCamera_setScreenSize(*(uint32_t *)(fld_0x6c_u32() + iRam00a2d794), *(uint32_t *)(**(int **)(iRam00a2d790 + 0xa2d6ea) + 0x5c), *(uint32_t *)(**(int **)(iRam00a2d790 + 0xa2d6ea) + 0x60));
  uVar2 = stub_ScriptVM_game();
  uVar3 = stub_ClientPlayer_getBackPack(fld_0x6c_u32());
  stub_ScriptVM_setUserTypePointer(uVar2, iRam00a2d798 + 0xa2d70c, iRam00a2d79c + 0xa2d710, uVar3);
  stub_ScriptVM_setUserTypePointer(uVar2, iRam00a2d7a0 + 0xa2d722, iRam00a2d7a4 + 0xa2d724, *(uint32_t *)(fld_0x6c_u32() + 0xb0));
  stub_ScriptVM_setUserTypePointer(uVar2, iRam00a2d7a8 + 0xa2d732, iRam00a2d7ac + 0xa2d734, fld_0x6c_u32());
  stub_Ogre_LogSetCurParam(iRam00a2d7b0 + 0xa2d742, 0x218, 2);
  stub_Ogre_LogMessage(iRam00a2d7b4 + 0xa2d74a);
  return;
}

// ---- prepareTick @ 00a2d7b8  (_ZN11SurviveGame11prepareTickEv)
void SurviveGame::prepareTick() {
if (fld_0x68_i32() != 0) {
    reinterpret_cast<WorldManager *>((uintptr_t)fld_0x68_u32())->prepareTick();
  }
  return;
}

// ---- update @ 00a2d7c8  (_ZN11SurviveGame6updateEf)
void SurviveGame::update(float f1) {
  uint32_t __v_f1 = __fb(f1);
uint32_t *puVar1;
  int iVar2;
  uint32_t uVar3;
  uint8_t auStack_18 [8];

  stub_ScopedPerfSampler_ScopedPerfSampler(auStack_18, iRam00a2d824 + 0xa2d7e2, iRam00a2d828 + 0xa2d7e4, iRam00a2d82c + 0xa2d7e6, uRam00a2d820);
  if (fld_0x68_i32() != 0) {
    stub_WorldManager_update(fld_0x68_i32(), __v_f1);
  }
  puVar1 = (uint32_t *)stub_MiniCodeManager_getInstance();
  iVar2 = (**(FnPtr_t *)*puVar1)();
  if (iVar2 != 0) {
    uVar3 = stub_RecordPkgManager_getInstance();
    stub_RecordPkgManager_minicodeUpdate(uVar3, __v_f1);
  }
  stub_ScopedPerfSampler_ScopedPerfSampler(auStack_18);
  return;
}

// ---- endGame @ 00a2d830  (_ZN11SurviveGame7endGameEb)
void SurviveGame::endGame(bool b1) {
int iVar1;
  uint32_t uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;

  iVar3 = iRam00a2d938 + 0xa2d83c;
  piVar4 = *(int **)(iVar3 + iRam00a2d93c);
  iVar1 = *piVar4;
  if (iVar1 == 0) {
    iVar1 = (uintptr_t)::operator new(0x124);
    stub_StatisticRainforest_StatisticRainforest();
    *piVar4 = iVar1;
  }
  stub_StatisticRainforest_onCondition_PlayerExitGame(iVar1);
  if (((fld_0x6c_u32() != 0) && (piVar4 = *(int **)(fld_0x6c_u32() + 0x90), piVar4 != 0)) &&
     (iVar1 = ((FnPtr_t)(*(void **)(*piVar4 + 0xa8)))(), iVar1 != 0)) {
    stub_ClientActorMgr_saveArchDataOnLeave();
  }
  piVar5 = *(int **)(iVar3 + iRam00a2d940);
  piVar4 = (int *)*piVar5;
  if (piVar4[0x48] << 0x1e < 0) {
    piVar6 = *(int **)(iVar3 + iRam00a2d944);
    if (*piVar6 != 0) {
      iVar1 = stub_WorldManager_isRemote(fld_0x68_u32());
      if (iVar1 == 0) {
        stub_ScriptSupportMgr_QuitSupportScripts(*piVar6);
        piVar4 = (int *)*piVar5;
      }
      else {
        piVar4 = (int *)*piVar5;
      }
    }
  }
  iVar1 = ((FnPtr_t)(*(void **)(*piVar4 + 0xbc)))();
  if (iVar1 == 0) {
    stub_InputManager_lockFPSMouse(**(uint32_t **)(iVar3 + iRam00a2d948), 0);
    stub_GameUI_ShowCursor(**(uint32_t **)(iVar3 + iRam00a2d94c), 1);
    ((FnPtr_t)(*(void **)(*(int *)**(uint32_t **)(iVar3 + iRam00a2d950) + 0x48)))
              ((int *)**(uint32_t **)(iVar3 + iRam00a2d950),1);
  }
  this->pauseGame();
  if ((fld_0x6c_u32() != 0) && (piVar4 = *(int **)(fld_0x6c_u32() + 0x90), piVar4 != 0)) {
    uVar2 = ((FnPtr_t)(*(void **)(*piVar4 + 0xa8)))();
    stub_ClientActorMgr_despawnActor(uVar2, fld_0x6c_u32());
  }
  iVar1 = stub_ClientManager_getApiId(*piVar5);
  if (iVar1 == 0x139) {
    stub_Ogre_OppoHyperBoostGameSceneEnd();
    stub_Ogre_LogSetCurParam(iRam00a2d954 + 0xa2d90c, uRam00a2d958, 2);
    stub_Ogre_LogMessage(iRam00a2d95c + 0xa2d914);
  }
  return;
}

// ---- pauseGame @ 00a2d960  (_ZN11SurviveGame9pauseGameEv)
void SurviveGame::pauseGame() {
if (fld_0x68_i32() != 0) {
    reinterpret_cast<WorldManager *>((uintptr_t)fld_0x68_u32())->save();
  }
  return;
}

// ---- setOperateUI @ 00a2d970  (_ZN11SurviveGame12setOperateUIEb)
void SurviveGame::setOperateUI(bool b1) {
int iVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint32_t *puVar6;
  uint32_t *puVar7;

  iVar5 = iRam00a2dab0 + 0xa2d980;
  if (b1 == 0) {
    iVar1 = fld_0x58_i32() + -1;
    if (iVar1 < 0) {
      fld_0x58_u32() = 0;
    }
    else {
      fld_0x58_i32() = iVar1;
    }
  }
  else {
    fld_0x58_i32() = fld_0x58_i32() + 1;
  }
  puVar6 = *(uint32_t **)(iVar5 + iRam00a2dab4);
  stub_GameUI_ShowCursor(*puVar6, 1);
  puVar7 = *(uint32_t **)(iVar5 + iRam00a2dab8);
  iVar1 = ((FnPtr_t)(*(void **)(*(int *)*puVar7 + 0xbc)))();
  if (iVar1 == 0) {
    iVar1 = stub_PlayerControl_isSightMode(fld_0x6c_u32());
    if (iVar1 == 0) {
      stub_GameUI_ShowCursor(*puVar6, 1);
      ((FnPtr_t)(*(void **)(*(int *)**(uint32_t **)(iVar5 + iRam00a2dac4) + 0x48)))
                ((int *)**(uint32_t **)(iVar5 + iRam00a2dac4),1);
      stub_InputManager_lockFPSMouse(**(uint32_t **)(iVar5 + iRam00a2dac8), 0);
    }
    else {
      stub_GameUI_ShowCursor(*puVar6, (uint)((fld_0x58_i32() >> 0x1f) -
                                       fld_0x58_i32()) >> 0x1f);
      ((FnPtr_t)(*(void **)(*(int *)**(uint32_t **)(iVar5 + iRam00a2dac4) + 0x48)))
                ((int *)**(uint32_t **)(iVar5 + iRam00a2dac4),
                 (uint)((fld_0x58_i32() >> 0x1f) - fld_0x58_i32()) >> 0x1f);
      puVar6 = *(uint32_t **)(iVar5 + iRam00a2dac8);
      stub_InputManager_lockFPSMouse(*puVar6, (fld_0x58_u32() - 1 | fld_0x58_u32()) >> 0x1f);
      if (fld_0x58_i32() == 0) {
        uVar2 = stub_ClientManager_frameCount(*puVar7);
        fld_0x64_u32() = uVar2;
        stub_InputManager_getCursorPos(*puVar6, ((uintptr_t)this) + 0x5c, ((uintptr_t)this) + 0x60);
        iVar3 = *(int *)(**(int **)(iVar5 + iRam00a2dacc) + 0x5c);
        iVar4 = *(int *)(**(int **)(iVar5 + iRam00a2dacc) + 0x60);
        iVar1 = stub_ClientManager_getLoadingGame(*puVar7);
        if (iVar1 == 0) {
          stub_InputManager_setCursorPos(*puVar6, iVar3 / 2, iVar4 / 2);
        }
      }
      else {
        if (fld_0x58_i32() < 1) goto LAB_00a2da38;
        iVar3 = fld_0x64_i32();
        iVar1 = stub_ClientManager_frameCount(*puVar7);
        if (iVar3 == iVar1) {
          stub_InputManager_setCursorPos(*puVar6, fld_0x5c_u32(), fld_0x60_u32());
        }
      }
    }
  }
  if (fld_0x58_i32() == 0) {
    if (*(int *)(**(int **)(iVar5 + iRam00a2dabc) + 0xd4) << 0x1f < 0) {
      stub_ClientPlayer_throwBackpackItem(fld_0x6c_u32(), uRam00a2dac0, 0xffffffff);
      return;
    }
    return;
  }
LAB_00a2da38:
  stub_PlayerControl_resetInput(fld_0x6c_u32());
  return;
}

// ---- getPlayerBriefInfo @ 00a2dad0  (_ZN11SurviveGame18getPlayerBriefInfoEi)
uint32_t * SurviveGame::getPlayerBriefInfo(int n1) {
int iVar1;
  int iVar2;
  uint32_t uVar3;
  int iVar4;
  uint32_t *puVar5;
  int *piVar6;

  iVar1 = iRam00a2db48;
  iVar2 = fld_0x6c_i32();
  puVar5 = (uint32_t *)(iRam00a2db48 + 0xa2dae4);
  *(uint32_t *)(iRam00a2db48 + 0xa2db08) = *(uint32_t *)(iVar2 + 0x1c4);
  iVar4 = iRam00a2db4c;
  *(uint32_t *)(iVar1 + 0xa2db0c) = *(uint32_t *)(iVar2 + 0x250);
  uVar3 = stub_ClientPlayer_getGameResults();
  piVar6 = *(int **)(iVar4 + 0xa2daf4);
  *(uint32_t *)(iVar1 + 0xa2db10) = uVar3;
  uVar3 = stub_ClientAccountMgr_getRoleSkinModel(*piVar6);
  *(uint32_t *)(iVar1 + 0xa2daf0) = uVar3;
  uVar3 = stub_ClientAccountMgr_getRoleModel(*piVar6);
  *(uint32_t *)(iVar1 + 0xa2dae8) = uVar3;
  uVar3 = stub_ClientAccountMgr_getUin(*piVar6);
  iVar4 = fld_0x6c_i32();
  *puVar5 = uVar3;
  *(char *)(iVar1 + 0xa2db58) = '\x01' - (*(int *)(iVar4 + 0x460) == 0);
  MyStringCpy(iVar1 + 0xa2db59,0x200,*(int *)(*piVar6 + 0x10) + 0x62);
  uVar3 = stub_ClientAccountMgr_getNickName(*piVar6);
  MyStringCpy(iVar1 + 0xa2db1c,0x20,uVar3);
  return puVar5;
}

// ---- createPlayerControl @ 00a2db50  (_ZN11SurviveGame19createPlayerControlEv)
uint32_t SurviveGame::createPlayerControl() {
uint32_t uVar1;

  uVar1 = (uintptr_t)::operator new(2000);
  stub_PlayerControl_PlayerControl();
  return uVar1;
}

// ---- getNumTeam @ 00a2db98  (_ZN11SurviveGame10getNumTeamEv)
uint32_t SurviveGame::getNumTeam() {
int iVar1;
  uint32_t uVar2;

  if ((fld_0x68_i32() == 0) ||
     (iVar1 = stub_WorldManager_isGameMakerRunMode(fld_0x68_i32()), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = stub_GameMakerManager_getNumTeam(*(uint32_t *)(fld_0x68_i32() + 0x18));
  }
  return uVar2;
}

// ---- getGameStage @ 00a2dcd4  (_ZN11SurviveGame12getGameStageEv)
uint32_t SurviveGame::getGameStage() {
int iVar1;
  uint32_t uVar2;
  int *piVar3;

  piVar3 = *(int **)(iRam00a2dcf8 + 0xa2dcdc);
  if ((*piVar3 == 0) || (iVar1 = stub_WorldManager_isGameMakerRunMode(), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(uint32_t *)(*(int *)(*piVar3 + 0x18) + 0x60);
  }
  return uVar2;
}

// ---- getDebugInfo @ 00a2dcfc  (_ZN11SurviveGame12getDebugInfoEPci)
uint32_t SurviveGame::getDebugInfo(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
uint32_t uVar1;
  int iVar2;
  uint32_t uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint32_t uVar10;
  int *piVar11;
  uint32_t uVar12;
  uint32_t uVar13;
  uint64_t uVar14;
  uint64_t uVar15;
  uint32_t uStack_4c;
  uint32_t uStack_48;
  uint32_t uStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;

  iStack_40 = 0;
  iStack_3c = 0;
  iStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  if (fld_0x6c_i32() == 0) {
    uVar12 = 0;
    uVar13 = 0;
    iVar2 = 0;
  }
  else {
    stub_PlayerControl_getClientStatus(fld_0x6c_i32(), (uintptr_t)&iStack_40);
    iVar2 = fld_0x6c_i32();
    uVar13 = *(uint32_t *)(*(int *)(iVar2 + 0xa8) + 0xc);
    uVar12 = *(uint32_t *)(*(int *)(iVar2 + 0xa8) + 0x10);
  }
  piVar11 = *(int **)(iVar2 + 0x90);
  stub_World_getTimeInDay(piVar11);
  uVar1 = __aeabi_i2f();
  uVar1 = __fb(__asf(uVar1) * __asf(uRam00a2e04c));
  uVar1 = __fb(__asf(uVar1) / __asf(uRam00a2e050));
  uVar1 = __fb(__asf(uVar1) + __asf(uRam00a2e054));
  iVar2 = (__asf(uVar1) >= __asf(uRam00a2e04c));
  if (iVar2 != 0) {
    uVar1 = __fb(__asf(uVar1) - __asf(uRam00a2e04c));
  }
  uVar3 = ((int32_t)__asf(uVar1));
  iVar2 = ((FnPtr_t)(*(void **)(*piVar11 + 0x28)))(piVar11,(uintptr_t)&iStack_40);
  if (iVar2 != 0) {
    stub_Chunk_getBiome(iVar2, iStack_40 - *(int *)(iVar2 + 0x110), iStack_38 - *(int *)(iVar2 + 0x118));
    stub_Chunk_getAirLandBiome(iVar2, iStack_40 - *(int *)(iVar2 + 0x110), iStack_38 - *(int *)(iVar2 + 0x118));
  }
  iVar4 = stub_World_getScene(piVar11);
  uVar14 = __db((double)__asf(uVar13));
  uVar15 = __db((double)__asf(uVar12));
  iVar2 = iStack_40;
  iVar7 = (int)(((uint)(iStack_40 >> 0x1f) >> 0x1c) + iStack_40) >> 4;
  iVar7 = iVar7 + (iStack_40 + iVar7 * -0x10 >> 0x1f);
  iVar8 = (int)(((uint)(iStack_3c >> 0x1f) >> 0x1c) + iStack_3c) >> 4;
  iVar8 = iVar8 + (iStack_3c + iVar8 * -0x10 >> 0x1f);
  iVar9 = (int)(((uint)(iStack_38 >> 0x1f) >> 0x1c) + iStack_38) >> 4;
  iVar9 = iVar9 + (iStack_38 + iVar9 * -0x10 >> 0x1f);
  iVar5 = iStack_3c;
  iVar6 = iStack_38;
  __db((double)__asf(*(uint32_t *)(*(int *)(fld_0x6c_i32() + iRam00a2e05c) + 0x50)));
  iVar2 = stub_func_0x00642460(__b_p1,n2,iRam00a2e060 + 0xa2de80,iVar2,iVar5,iVar6,uVar14,uVar15,
                          iVar7,iVar8,iVar9);
  uVar13 = __fb((float)(int32_t)__w32(uVar3));
  uVar13 = __fb(__asf(uVar1) - __asf(uVar13));
  __fb(__asf(uVar13) * __asf(uRam00a2e064));
  uVar13 = __aeabi_f2iz();
  iVar5 = stub_func_0x00642460(__b_p1 + iVar2,n2 - iVar2,iRam00a2e068 + 0xa2deca,uVar3,uVar13,
                          *(uint32_t *)(iVar4 + 0x44),*(uint32_t *)(iVar4 + 0x3c),
                          *(uint32_t *)(iVar4 + 0x48),*(uint32_t *)(iVar4 + 0x40));
  iVar5 = iVar5 + iVar2;
  uVar13 = stub_World_getBlockSunIllum(piVar11, (uintptr_t)&iStack_40);
  uVar12 = stub_World_getBlockLightByType(piVar11, 1, (uintptr_t)&iStack_40);
  uVar1 = stub_World_getBlockLightValue(piVar11, (uintptr_t)&iStack_40, 1);
  iVar2 = stub_func_0x00642460(__b_p1 + iVar5,n2 - iVar5,iRam00a2e06c + 0xa2df12,uVar13,uVar12,
                          uVar1);
  iVar5 = iVar5 + iVar2;
  iVar2 = *(int *)(fld_0x6c_i32() + 0xb0);
  uVar13 = stub_ClientAccountMgr_getAccountData(**(uint32_t **)(iRam00a2e070 + 0xa2df26));
  uVar14 = stub_ClientPlayer_getOWID(fld_0x6c_u32());
  uVar12 = (uint32_t)((uint64_t)uVar14 >> 0x20);
  uVar13 = stub_AccountData_getOWScore(uVar13, uVar12, (int)uVar14, uVar12);
  uVar12 = ((int32_t)__asf(*(uint32_t *)(iVar2 + 0xa4)));
  uVar1 = ((int32_t)__asf(*(uint32_t *)(iVar2 + 0xa8)));
  uVar3 = ((int32_t)__asf(*(uint32_t *)(iVar2 + 0xb4)));
  uVar10 = **(uint32_t **)(iRam00a2e074 + 0xa2df74);
  iVar2 = stub_func_0x00642460(__b_p1 + iVar5,n2 - iVar5,iRam00a2e078 + 0xa2df7a,uVar12,uVar1,uVar3
                          ,uVar13,uVar10);
  iVar6 = fld_0x6c_i32();
  iVar5 = iVar5 + iVar2;
  if (*(int *)(iVar6 + 0x3b8) == 3) {
    iVar2 = stub_func_0x00642460(__b_p1 + iVar5,n2 - iVar5,iRam00a2e08c + 0xa2e02c,
                            *(uint32_t *)(iVar6 + 0x268),*(uint32_t *)(iVar6 + 0x26c),uVar3,
                            uVar13,uVar10);
    iVar6 = fld_0x6c_i32();
    iVar5 = iVar5 + iVar2;
  }
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  piVar11 = (int *)((FnPtr_t)(*(void **)(**(int **)(iVar6 + 0x90) + 0x18)))();
  if ((*(FnPtr_t *)(*piVar11 + 0x24) != *(FnPtr_t *)(iRam00a2e07c + 0xa2dfb2)) &&
     (iVar2 = ((FnPtr_t)(*(void **)(*piVar11 + 0x24)))(piVar11,&uStack_4c), iVar2 != 0)) {
    iVar2 = stub_func_0x00642460(__b_p1 + iVar5,n2 - iVar5,iRam00a2e088 + 0xa2e00a,uStack_4c,
                            uStack_48,uStack_44,uVar13,uVar10);
    iVar5 = iVar5 + iVar2;
  }
  return iVar5;
}

// ---- applayGameSetData @ 00a2e098  (_ZN11SurviveGame17applayGameSetDataEb)
void SurviveGame::applayGameSetData(bool b1) {
int iVar1;
  uint32_t uVar2;
  int iVar3;
  FnPtr_t pcVar4;
  int *piVar5;
  int *piVar6;
  FnPtr_t pcVar7;
  uint32_t *puVar8;
  uint32_t uVar9;
  int iVar10;
  uint32_t *puVar11;
  uint uVar12;
  int iStack_30;
  int aiStack_2c [2];

  iVar10 = iRam00a2e3d0 + 0xa2e0b2;
  puVar11 = *(uint32_t **)(iVar10 + iRam00a2e3d4);
  stub_Root_setSoundSystem(*puVar11, 0x3f800000);
  aiStack_2c[0] = stub_XMLData_getRootNode(*puVar11);
  iStack_30 = stub_XMLNode_getChild(aiStack_2c, iRam00a2e3d8 + 0xa2e0cc);
  if ((iStack_30 == 0) ||
     (aiStack_2c[0] = stub_XMLNode_getChild((uintptr_t)&iStack_30, iRam00a2e3dc + 0xa2e0e0),
     aiStack_2c[0] == 0)) goto LAB_00a2e32c;
  iVar1 = stub_XMLNode_attribToInt(aiStack_2c, iRam00a2e3e0 + 0xa2e0f2);
  uVar12 = iVar1 - 1;
  piVar5 = *(int **)(iVar10 + iRam00a2e3e4);
  if ((*piVar5 != 0) && (iVar1 = stub_WorldManager_isGameMakerRunMode(), iVar1 != 0)) {
    stub_GameMakerManager_getRuleOptionVal(*(uint32_t *)(*piVar5 + 0x18), 9);
    iVar1 = __aeabi_f2iz();
    if (iVar1 - 8U < 2) {
      uVar12 = 3;
    }
    else if (iVar1 - 3U < 3) {
      uVar12 = iVar1 - 3U;
    }
    else if (iVar1 - 6U < 2) {
      uVar12 = iVar1 - 2;
    }
  }
  piVar6 = *(int **)(iVar10 + iRam00a2e3e8);
  piVar5 = (int *)*piVar6;
  if (piVar5 != 0) {
    pcVar4 = *(FnPtr_t *)(iVar10 + iRam00a2e3ec);
    if (*(FnPtr_t *)(*piVar5 + 0x440) == pcVar4) {
      iVar1 = piVar5[0xbe];
    }
    else {
      iVar1 = ((FnPtr_t)(*(void **)(*piVar5 + 0x440)))();
    }
    if (iVar1 == 1) {
LAB_00a2e1b0:
      if ((uint)(uVar12 < 4) - ((int)uVar12 >> 0x1f) <= b1) goto LAB_00a2e178;
      piVar5 = (int *)*piVar6;
      if (*(FnPtr_t *)(*piVar5 + 0x440) == pcVar4) {
        iVar1 = piVar5[0xbe];
      }
      else {
        iVar1 = ((FnPtr_t)(*(void **)(*piVar5 + 0x440)))();
        piVar5 = (int *)*piVar6;
      }
      if (iVar1 == 1) {
        stub_PlayerControl_setViewMode(piVar5, 1, 0);
      }
      else {
        if (*(FnPtr_t *)(*piVar5 + 0x440) == pcVar4) {
          iVar1 = piVar5[0xbe];
        }
        else {
          iVar1 = ((FnPtr_t)(*(void **)(*piVar5 + 0x440)))();
        }
        if (iVar1 == 3) {
          stub_PlayerControl_setViewMode(*piVar6, 3, 0);
        }
      }
    }
    else {
      pcVar7 = *(FnPtr_t *)(*(int *)*piVar6 + 0x440);
      if (pcVar7 == pcVar4) {
        iVar1 = ((int *)*piVar6)[0xbe];
      }
      else {
        iVar1 = (*pcVar7)();
      }
      if (iVar1 == 3) goto LAB_00a2e1b0;
LAB_00a2e178:
      if ((b1 != 0) || (iVar1 = stub_ClientActor_getRidingActor(*piVar6), iVar1 == 0)) {
        puVar8 = (uint32_t *)stub_MiniCodeManager_getInstance();
        iVar1 = (**(FnPtr_t *)*puVar8)();
        if (iVar1 == 0) {
          stub_PlayerControl_setViewMode(*piVar6, uVar12, 0);
        }
        else {
          iVar1 = stub_MiniCodeManager_getInstance();
          if (*(int *)(iVar1 + 4) < 2) {
            stub_PlayerControl_setViewMode(*piVar6, uVar12, 0);
            iVar1 = stub_MiniCodeManager_getInstance();
            *(uint32_t *)(iVar1 + 4) = 1;
          }
        }
      }
    }
    iVar1 = ((FnPtr_t)(*(void **)(*(int *)**(uint32_t **)(iVar10 + iRam00a2e3f0) + 0xbc)))();
    if (iVar1 == 0) {
      puVar8 = *(uint32_t **)(iVar10 + iRam00a2e43c);
      uVar9 = *puVar8;
      uVar2 = stub_XMLNode_attribToInt(aiStack_2c, iRam00a2e440 + 0xa2e3ac);
      stub_PCControl_setSensitivity(uVar9, uVar2);
      uVar9 = *puVar8;
      uVar2 = stub_XMLNode_attribToInt(aiStack_2c, iRam00a2e444 + 0xa2e3c2);
      stub_PCControl_setReversalY(uVar9, uVar2);
    }
    else {
      puVar8 = *(uint32_t **)(iVar10 + iRam00a2e3f4);
      uVar9 = *puVar8;
      uVar2 = stub_XMLNode_attribToInt(aiStack_2c, iRam00a2e3f8 + 0xa2e21e);
      stub_TouchControl_setSensitivity(uVar9, uVar2);
      uVar9 = *puVar8;
      uVar2 = stub_XMLNode_attribToInt(aiStack_2c, iRam00a2e3fc + 0xa2e236);
      stub_TouchControl_setReversalY(uVar9, uVar2);
      uVar9 = *puVar8;
      uVar2 = stub_XMLNode_attribToInt(aiStack_2c, iRam00a2e400 + 0xa2e24c);
      stub_TouchControl_setSightModel(uVar9, uVar2);
      iVar3 = iRam00a2e404 + 0xa2e260;
      iVar1 = stub_XMLNode_hasAttrib(aiStack_2c, iVar3);
      if (iVar1 != 0) {
        uVar9 = *puVar8;
        uVar2 = stub_XMLNode_attribToInt(aiStack_2c, iVar3);
        stub_TouchControl_setRockerControl(uVar9, uVar2);
      }
    }
  }
  iVar1 = stub_XMLNode_attribToInt(aiStack_2c, iRam00a2e408 + 0xa2e284);
  iVar3 = iRam00a2e410 + 0xa2e292;
  **(int **)(iVar10 + iRam00a2e40c) = iVar1 << 1;
  stub_XMLNode_attribToInt(aiStack_2c, iVar3);
  uVar2 = __aeabi_i2f();
  uVar2 = __fb(__asf(uVar2) / __asf(uRam00a2e414));
  puVar8 = (uint32_t *)(iRam00a2e418 + 0xa2e2aa);
  iVar1 = (__asf(uVar2) == __asf(*puVar8));
  if (iVar1 == 0) {
    *puVar8 = uVar2;
    stub_Ogre_SetScreenBrightness(uVar2);
  }
  iVar3 = iRam00a2e41c + 0xa2e2bc;
  iVar1 = stub_XMLNode_hasAttrib(aiStack_2c, iVar3);
  if (iVar1 != 0) {
    iVar1 = stub_XMLNode_attribToInt(aiStack_2c, iVar3);
    if (iVar1 == 0) {
      **(uint8_t **)(iVar10 + iRam00a2e438) = 1;
    }
    else {
      **(uint8_t **)(iVar10 + iRam00a2e438) = 0;
    }
  }
  puVar8 = *(uint32_t **)(iVar10 + iRam00a2e420);
  stub_SceneManager_isReflectmapEnable(*puVar8);
  uVar2 = *puVar8;
  iVar3 = iRam00a2e424 + 0xa2e2da;
  iVar1 = stub_XMLNode_hasAttrib(aiStack_2c, iVar3);
  uVar12 = 0;
  if (iVar1 != 0) {
    iVar1 = stub_XMLNode_attribToInt(aiStack_2c, iVar3);
    uVar12 = (uint)((iVar1 >> 0x1f) - iVar1) >> 0x1f;
  }
  stub_SceneManager_setShadowmap(uVar2, uVar12);
  if (((*(FnPtr_t *)(fld_0x0_u32() + 0x18) /* vt[6] 虚槽指针身份判等, 非虚调用 */ != (FnPtr_t)(iRam00a2e428 + 0xa2e2f6)) &&
      (iVar1 = this->isInGame(), iVar1 == 0)) || ((char)fld_0x8_u32() == '\0'))
  {
    uVar2 = *puVar8;
    iVar3 = iRam00a2e42c + 0xa2e30a;
    iVar1 = stub_XMLNode_hasAttrib(aiStack_2c, iVar3);
    uVar12 = 0;
    if (iVar1 != 0) {
      iVar1 = stub_XMLNode_attribToInt(aiStack_2c, iVar3);
      uVar12 = (uint)((iVar1 >> 0x1f) - iVar1) >> 0x1f;
    }
    stub_SceneManager_setReflectmap(uVar2, uVar12);
  }
  iVar3 = iRam00a2e430 + 0xa2e324;
  iVar1 = stub_XMLNode_hasAttrib(aiStack_2c, iVar3);
  if (iVar1 != 0) {
    uVar2 = stub_XMLNode_attribToInt(aiStack_2c, iVar3);
    **(uint32_t **)(iVar10 + iRam00a2e434) = uVar2;
  }
LAB_00a2e32c:
  stub_Root_saveFile(*puVar11);
  return;
}

// ---- renderUI @ 00a2e4ac  (_ZN11SurviveGame8renderUIEb)
void SurviveGame::renderUI(bool b1) {
int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  uint32_t *puVar9;
  int iStack_2c;

  iVar7 = iRam00a2e6c8 + 0xa2e4c2;
  if (fld_0x4_i32() == 0) {
    return;
  }
  piVar8 = (int *)**(uint32_t **)(iVar7 + iRam00a2e6cc);
  piVar6 = __ptr<int *>(fld_0x6c_u32());
  if (piVar6 == 0) {
    return;
  }
  if (*(FnPtr_t *)(*piVar6 + 0x10) == *(FnPtr_t *)(iVar7 + iRam00a2e6d0)) {
    uVar5 = (piVar6[0x26] & 0x1ffU) >> 8;
  }
  else {
    uVar5 = ((FnPtr_t)(*(void **)(*piVar6 + 0x10)))(piVar6);
  }
  if ((uVar5 != 0) &&
     ((**(int **)(iVar7 + iRam00a2e6d4) == 0 || (iVar1 = stub_HomeLandMgr_IsHomeLandWorld(), iVar1 == 0)
      ))) {
    piVar6 = (int *)(iRam00a2e6d8 + 0xa2e50c);
    if ((-1 < *piVar6 << 0x1f) && (iVar1 = __cxa_guard_acquire(piVar6), iVar1 != 0)) {
      *(uint32_t *)(iRam00a2e6f4 + 0xa2e674) =
           *(uint32_t *)(**(int **)(iVar7 + iRam00a2e6f0) + 0x5c);
      __cxa_guard_release(piVar6);
    }
    piVar6 = (int *)(iRam00a2e6dc + 0xa2e51a);
    if ((-1 < *piVar6 << 0x1f) && (iVar1 = __cxa_guard_acquire(piVar6), iVar1 != 0)) {
      *(uint32_t *)(iRam00a2e6f8 + 0xa2e6ae) =
           *(uint32_t *)(**(int **)(iVar7 + iRam00a2e6f0) + 0x60);
      __cxa_guard_release(piVar6);
    }
    uVar2 = GetScreenUIScale();
    iVar1 = *(int *)(fld_0x6c_i32() + 900);
    if (iVar1 < 0x1e) {
      iVar1 = __idiv(iVar1 * 0xff, 0x1e);
LAB_00a2e540:
      if (iVar1 < 0) {
        iStack_2c = 0;
      }
      else {
        if (0xff < iVar1) {
          iVar1 = 0xff;
        }
        iStack_2c = __idiv(iVar1 << 1, 3);
        iStack_2c = iStack_2c << 0x18;
      }
    }
    else {
      if (100 < iVar1) {
        iVar1 = __idiv((iVar1 + -100) * 0xff, 10);
        goto LAB_00a2e540;
      }
      iStack_2c = -0x56000000;
    }
    ((FnPtr_t)(*(void **)(*piVar8 + 0x70)))(piVar8,0,2,0,0,0,0);
    iVar1 = *piVar8;
    uVar3 = __fb((float)(int32_t)__w32(*(uint32_t *)(iRam00a2e6e0 + 0xa2e580)));
    uVar3 = __fb(__asf(uVar2) * __asf(uVar3));
    uVar4 = __fb((float)(int32_t)__w32(*(uint32_t *)(iRam00a2e6e4 + 0xa2e594)));
    uVar2 = __fb(__asf(uVar2) * __asf(uVar4));
    ((FnPtr_t)(*(void **)(iVar1 + 0x80)))(piVar8,0,0,uVar3,uVar2,iStack_2c,0,0,0,0,0,0);
    ((FnPtr_t)(*(void **)(*piVar8 + 0x74)))(piVar8);
  }
  piVar6 = *(int **)(iVar7 + iRam00a2e6e8);
  if (*piVar6 != 0) {
    iVar7 = stub_ClientPlayer_getGunLogical();
    if (iVar7 != 0) {
      stub_ClientPlayer_getGunLogical(*piVar6);
      iVar7 = stub_GunLogical_getGunDef();
      puVar9 = (uint32_t *)(((uintptr_t)this) + 0x78);
      if (iVar7 == 0) goto LAB_00a2e61c;
LAB_00a2e5f2:
      iVar1 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x4_u32()) + 0xbc)))();
      iVar7 = fld_0x6c_i32();
      goto joined_r0x00a2e646;
    }
LAB_00a2e61c:
    if ((fld_0x74_i32() != 0) && (*piVar6 != 0)) {
      iVar7 = stub_PlayerControl_isCanGiveItemToWild();
      puVar9 = (uint32_t *)(((uintptr_t)this) + 0x74);
      if (iVar7 != 0) goto LAB_00a2e5f2;
    }
  }
  puVar9 = (uint32_t *)(((uintptr_t)this) + 0x70);
  iVar1 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x4_u32()) + 0xbc)))();
  iVar7 = fld_0x6c_i32();
joined_r0x00a2e646:
  if (iVar1 == 0) {
    stub_PCControl_renderUI(*(uint32_t *)(iVar7 + iRam00a2e6ec), b1, *puVar9);
  }
  else {
    stub_TouchControl_renderUI(*(uint32_t *)(iVar7 + 0x6f0), b1, *puVar9);
  }
  return;
}

// ---- beginGame @ 00a2e6fc  (_ZN11SurviveGame9beginGameEv)
void SurviveGame::beginGame() {
int iVar1;
  int iVar2;
  uint uVar3;
  uint32_t uVar4;
  int iVar5;
  uint32_t *puVar6;
  int iVar7;
  uint32_t uVar8;
  int *piVar9;
  uint uVar10;
  uint32_t extraout_r1;
  uint32_t extraout_r1_00;
  FnPtr_t pcVar11;
  int *piVar12;
  FnPtr_t pcVar13;
  int iVar14;
  uint32_t *puVar15;
  uint32_t *puVar16;
  int *piVar17;
  char cVar18;
  int aiStack_100 [55];

  iVar14 = iRam00a2e9f8 + 0xa2e712;
  puVar15 = *(uint32_t **)(iVar14 + iRam00a2e9fc);
  iVar1 = stub_ClientManager_getApiId(*puVar15);
  if (iVar1 == 0x139) {
    stub_Ogre_OppoHyperBoostGameSceneStart();
    stub_Ogre_LogSetCurParam(iRam00a2ee50 + 0xa2ed68, uRam00a2ee54, 2);
    stub_Ogre_LogMessage(iRam00a2ee58 + 0xa2ed70);
  }
  iVar1 = iRam00a2ea00 + 0xa2e72e;
  stub_Ogre_LogSetCurParam(iVar1, uRam00a2ea04, 2);
  stub_Ogre_LogMessage(iRam00a2ea08 + 0xa2e738);
  piVar12 = *(int **)(iVar14 + iRam00a2ea0c);
  if ((((*piVar12 != 0) && (iVar2 = stub_WorldManager_isGameMakerRunMode(), iVar2 != 0)) &&
      (fld_0x6c_u32() != 0)) && (*(int *)(*piVar12 + 0x18) != 0)) {
    stub_Ogre_LogSetCurParam(iVar1, uRam00a2ea10, 2);
    stub_Ogre_LogMessage(iRam00a2ea14 + 0xa2e76e);
    stub_GameMakerManager_getRuleOptionVal(*(uint32_t *)(*piVar12 + 0x18), 9);
    uVar3 = __aeabi_f2iz();
    if ((uVar3 != 8) && (((uint)(uVar3 < 3) - ((int)uVar3 >> 0x1f) & 0xff) == 0)) {
LAB_00a2e7a2:
      stub_Ogre_LogSetCurParam(iRam00a2ea18 + 0xa2e7ac, uRam00a2ea1c, 2);
      stub_Ogre_LogMessage(iRam00a2ea20 + 0xa2e7b6);
      if (((2 < uVar3) && (uVar3 != 8)) && (uVar3 != 9)) {
        uVar10 = uVar3 - 3;
        if (2 < uVar10) {
          if (1 < uVar3 - 6) goto LAB_00a2e7e2;
          uVar10 = uVar3 - 2;
        }
LAB_00a2eda6:
        stub_PlayerControl_setViewMode(fld_0x6c_u32(), uVar10, 0);
        goto LAB_00a2e7e2;
      }
    }
    else {
      pcVar13 = *(FnPtr_t *)(*(int *)fld_0x6c_u32() + 0x440);
      pcVar11 = *(FnPtr_t *)(iVar14 + iRam00a2ee34);
      if (pcVar13 == pcVar11) {
        iVar1 = ((int *)fld_0x6c_u32())[0xbe];
      }
      else {
        iVar1 = (*pcVar13)();
      }
      if (iVar1 != 1) {
        pcVar13 = *(FnPtr_t *)(*(int *)fld_0x6c_u32() + 0x440);
        if (pcVar13 == pcVar11) {
          iVar1 = ((int *)fld_0x6c_u32())[0xbe];
        }
        else {
          iVar1 = (*pcVar13)();
        }
        if (iVar1 != 3) goto LAB_00a2e7a2;
        stub_Ogre_LogSetCurParam(iRam00a2ee5c + 0xa2ed9a, uRam00a2ee3c, 2);
        stub_Ogre_LogMessage(iRam00a2ee60 + 0xa2eda2);
        uVar10 = 0;
        goto LAB_00a2eda6;
      }
      stub_Ogre_LogSetCurParam(iRam00a2ee38 + 0xa2ec88, uRam00a2ee3c, 2);
      stub_Ogre_LogMessage(iRam00a2ee40 + 0xa2ec90);
      uVar3 = 1;
    }
    piVar17 = *(int **)(iVar14 + iRam00a2ee44);
    piVar9 = (int *)*piVar17;
    if (piVar9 != 0) {
      pcVar11 = *(FnPtr_t *)(iVar14 + iRam00a2ee34);
      if (*(FnPtr_t *)(*piVar9 + 0x440) == pcVar11) {
        iVar1 = piVar9[0xbe];
      }
      else {
        iVar1 = ((FnPtr_t)(*(void **)(*piVar9 + 0x440)))();
      }
      if (iVar1 != 1) {
        piVar17 = (int *)*piVar17;
        pcVar13 = *(FnPtr_t *)(*piVar17 + 0x440);
        if (pcVar13 == pcVar11) {
          iVar1 = piVar17[0xbe];
        }
        else {
          iVar1 = (*pcVar13)();
        }
        if (iVar1 != 3) {
          if (uVar3 - 8 < 2) {
            uVar3 = 3;
          }
          stub_PlayerControl_setViewMode(fld_0x6c_u32(), uVar3, 0);
        }
      }
    }
  }
LAB_00a2e7e2:
  stub_Ogre_LogSetCurParam(iRam00a2ea24 + 0xa2e7ec, uRam00a2ea28, 2);
  stub_Ogre_LogMessage(iRam00a2ea2c + 0xa2e7f4);
  if (((int *)fld_0x6c_u32() != 0) &&
     (iVar1 = ((FnPtr_t)(*(void **)(*(int *)fld_0x6c_u32() + 0xb4)))(), iVar1 != 0)) {
    ((FnPtr_t)(*(void **)(*(int *)fld_0x6c_u32() + 0x98)))();
  }
  iVar1 = iRam00a2ea30 + 0xa2e816;
  stub_Ogre_LogSetCurParam(iVar1, 0x4b8, 2);
  stub_Ogre_LogMessage(iRam00a2ea34 + 0xa2e820);
  if ((fld_0x4_u32() != 0) && (fld_0x6c_u32() != 0)) {
    stub_Ogre_LogSetCurParam(iVar1, uRam00a2ea38, 2);
    stub_Ogre_LogMessage(iRam00a2ea3c + 0xa2e83e);
    if (**(int **)(iVar14 + iRam00a2ea40) != 0) {
      iVar1 = fld_0x4_u32();
      uVar4 = stub_CameraManager_getEngineCamera();
      stub_ClientManager_setRenderCamera(iVar1, uVar4);
    }
    if (*(int *)(fld_0x6c_u32() + 0x90) != 0) {
      iVar1 = fld_0x4_u32();
      uVar4 = stub_World_getScene();
      stub_ClientManager_setRenderContent(iVar1, uVar4);
    }
  }
  puVar16 = *(uint32_t **)(iVar14 + iRam00a2ea44);
  stub_GameEventQue_postBackpackChange(*puVar16, 0xffffffff);
  if (fld_0x6c_u32() != 0) {
    stub_GameEventQue_postEnterWater(*puVar16, ~*(uint *)(fld_0x6c_u32() + 0x638) >> 0x1f);
  }
  if (fld_0x68_u32() == 0) {
    return;
  }
  iVar1 = *(int *)(fld_0x68_u32() + 0x18);
  iVar2 = iRam00a2ea4c + 0xa2e8aa;
  stub_Ogre_LogSetCurParam(iVar2, uRam00a2ea48, 2);
  stub_Ogre_LogMessage(iRam00a2ea50 + 0xa2e8b6);
  if (((iVar1 == 0) || (iVar5 = stub_WorldManager_isGameMakerRunMode(fld_0x68_u32()), iVar5 == 0)) ||
     (*(int *)(iVar1 + 0x60) != 1)) {
    iVar2 = stub_WorldManager_isGameMakerRunMode(fld_0x68_u32());
  }
  else {
    stub_Ogre_LogSetCurParam(iVar2, uRam00a2edf4, 2);
    stub_Ogre_LogMessage(iRam00a2edf8 + 0xa2ea9a);
    if (fld_0x6c_u32() == 0) {
      cVar18 = '\x01';
    }
    else {
      cVar18 = *(char *)(fld_0x6c_u32() + 0x5e0);
    }
    if (((*piVar12 == 0) || (iVar2 = stub_WorldManager_IsRentServerHost(), iVar2 == 0)) &&
       ((iVar2 = *(int *)(fld_0x68_u32() + 0x20), cVar18 != '\0' && (iVar2 != 0)))) {
      iVar5 = stub_BaseSettingManager_getNeedShowIntroFrame(iVar2);
      if (iVar5 == 0) {
        iVar2 = stub_BaseSettingManager_getNeedShowSelTeamFrame(iVar2);
        if (iVar2 == 0) goto LAB_00a2eac0;
        stub_GameMakerManager_setCustomGameStage(iVar1, 7, 0);
      }
      else {
        stub_GameMakerManager_setCustomGameStage(iVar1, 6, 0);
      }
    }
    else {
LAB_00a2eac0:
      uVar4 = stub_GameMakerManager_getRuleOptionVal(iVar1, 10);
      iVar2 = (__asf(uVar4) == __asf(0x40000000));
      if (iVar2 == 0) {
        uVar4 = stub_GameMakerManager_getRuleOptionVal(iVar1, 10);
        iVar2 = (__asf(uVar4) == __asf(0x3f800000));
        cVar18 = *(char *)(**(int **)(iVar14 + iRam00a2ee64) + 0x38);
        if (iVar2 == 0) {
          if (cVar18 != '\0') goto LAB_00a2eae0;
        }
        else if (cVar18 != '\0') {
          uVar4 = stub_GameMakerManager_getRuleOptionVal(iVar1, 0xb);
          iVar2 = (__asf(uVar4) > __asf(0x3f800000));
          if (iVar2 != 0) goto LAB_00a2eae0;
        }
        stub_GameMakerManager_setCustomGameStage(iVar1, 2, 0);
      }
      else {
        stub_GameMakerManager_onGameStart(iVar1, 1, 0);
      }
    }
LAB_00a2eae0:
    stub_Ogre_LogSetCurParam(iRam00a2edfc + 0xa2eaea, uRam00a2ee00, 2);
    stub_Ogre_LogMessage(iRam00a2ee04 + 0xa2eaf2);
    iVar2 = stub_WorldManager_isGameMakerRunMode(fld_0x68_u32());
  }
  if ((iVar2 != 0) && (iVar2 = stub_WorldManager_isRemote(fld_0x68_u32()), iVar2 != 0)) {
    stub_GameMakerManager_callEventScript(iVar1, 10, 0, 0, 0, 0, 0);
  }
  iVar2 = stub_WorldManager_isGameMakerRunMode(fld_0x68_u32());
  if ((iVar2 != 0) ||
     ((piVar12 = *(int **)(iVar14 + iRam00a2ea60), *(char *)(*piVar12 + 0x38) != '\0' &&
      (iVar2 = stub_WorldManager_isRemote(fld_0x68_u32()), iVar2 == 0)))) {
    iVar2 = this->getHostUin();
    stub_ObserverEvent_ObserverEvent(aiStack_100);
    iVar5 = *(int *)(iVar14 + iRam00a2ea54);
    aiStack_100[0] = iVar5 + 8;
    stub_ObserverEvent_SetData_EventObj(aiStack_100, extraout_r1, iVar2, iVar2 >> 0x1f);
    stub_ObserverEvent_SetData_ToObj(aiStack_100, extraout_r1_00, 0xffffffff, 0xffffffff);
    stub_ObserverEvent_SetData_Hurt(aiStack_100, 0);
    stub_ObserverEventManager_OnTriggerEvent(**(uint32_t **)(iVar14 + iRam00a2ea58), iRam00a2ea5c + 0xa2e92e, aiStack_100);
    aiStack_100[0] = iVar5 + 8;
    stub_ObserverEvent_ObserverEvent(aiStack_100);
    piVar12 = *(int **)(iVar14 + iRam00a2ea60);
  }
  iVar2 = stub_WorldManager_isSurviveMode(fld_0x68_u32());
  if (((((iVar2 != 0) && (*(char *)(*piVar12 + 0x38) == '\0')) &&
       (iVar2 = stub_WorldManager_getMapData(fld_0x68_u32(), 1, 0), iVar2 != 0)) &&
      ((*(int *)(iVar2 + 0x38) != *(int *)(iVar2 + 0x3c) &&
       (iVar2 = (__asf(*(uint32_t *)(*(int *)(iVar2 + 0x38) + 4)) <= __asf(0)), iVar2 != 0)))) &&
     ((stub_WorldManager_addUnlockItem(fld_0x68_u32(), 1), fld_0x6c_u32() != 0 &&
      (iVar2 = stub_AchievementManager_getAchievementState(**(uint32_t **)(iVar14 + iRam00a2ee08), 0x400), iVar2 == 2)))) {
    puVar6 = (uint32_t *)
             stub_DefManager_getMonsterDef(**(uint32_t **)(iVar14 + iRam00a2ee0c), uRam00a2ee10, 0);
    stub_Ogre_LogSetCurParam(iRam00a2ee14 + 0xa2eb88, 0x510, 2);
    stub_Ogre_LogMessage(iRam00a2ee18 + 0xa2eb90);
    ((FnPtr_t)(*(void **)(*(int *)fld_0x6c_u32() + 0x2ec)))((int *)fld_0x6c_u32(),3,7,*puVar6,1);
    ((FnPtr_t)(*(void **)(*(int *)fld_0x6c_u32() + 0x2f0)))((int *)fld_0x6c_u32(),puVar6[0x10a]);
  }
  iVar2 = iRam00a2ea64 + 0xa2e966;
  stub_Ogre_LogSetCurParam(iVar2, uRam00a2ea68, 2);
  stub_Ogre_LogMessage(iRam00a2ea6c + 0xa2e972);
  iVar5 = *piVar12;
  if (*(int *)(iVar5 + 0xd4) << 0x1f < 0) {
    uVar4 = stub_GameNetManager_getInstance();
    iVar7 = stub_GameNetManager_getRoomClient(uVar4, 0);
    if ((iVar7 == 0) || (*(char *)(iVar7 + iRam00a2ee1c) == '\0')) {
      stub_Ogre_LogSetCurParam(iRam00a2ee48 + 0xa2ed02, 0x520, 2);
      stub_Ogre_LogMessage(iRam00a2ee4c + 0xa2ed0a);
      if (iVar1 == 0) goto LAB_00a2e982;
    }
    else {
      *(uint8_t *)(iVar7 + iRam00a2ee1c) = 0;
      uVar4 = stub_ClientAccountMgr_getUin(*piVar12);
      stub_RoomClient_updateRoomFlags(iVar7, uVar4, *(uint32_t *)(iVar1 + 0x60));
      stub_Ogre_LogSetCurParam(iVar2, 0x520, 2);
      stub_Ogre_LogMessage(iRam00a2ee20 + 0xa2ec08);
    }
    uVar4 = stub_GameMakerManager_getRuleOptionVal(iVar1, 0xb);
    uVar8 = __fb((float)(int32_t)__w32((int)*(short *)(iVar5 + 0x136)));
    iVar2 = (__asf(uVar4) > __asf(uVar8));
    if (iVar2 != 0) {
      uVar8 = *puVar16;
      stub_GameMakerManager_getRuleOptionVal(iVar1, 0xb);
      uVar4 = __aeabi_f2iz();
      stub_GameEventQue_postInfoTips(uVar8, uRam00a2ee24, uVar4);
      stub_Ogre_LogSetCurParam(iRam00a2ee28 + 0xa2ec50, uRam00a2ee2c, 2);
      stub_Ogre_LogMessage(iRam00a2ee30 + 0xa2ec58);
    }
  }
LAB_00a2e982:
  iVar1 = ((FnPtr_t)(*(void **)(*(int *)*puVar15 + 0xc0)))();
  if (((iVar1 != 0) && (piVar12 = *(int **)(iVar14 + iRam00a2ea70), *piVar12 != 0)) &&
     (iVar1 = stub_ClientManager_isEducationLiteGame(*puVar15), iVar1 == 0)) {
    stub_PlayerControl_setSightMode(*piVar12, 1);
  }
  stub_Ogre_LogSetCurParam(iRam00a2ea74 + 0xa2e9b6, uRam00a2ea78, 2);
  stub_Ogre_LogMessage(iRam00a2ea7c + 0xa2e9be);
  return;
}

// ---- sendChat @ 00a2eea8  (_ZN11SurviveGame8sendChatEPKciii)
void SurviveGame::sendChat(uintptr_t p1, int n2, int n3, int n4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
uint32_t uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint32_t uVar5;
  uint *puVar6;
  uint8_t auStack_2c [4];
  char acStack_28 [4];
  uint uStack_24;

  iVar4 = fld_0x6c_i32();
  iVar3 = iRam00a2f040 + 0xa2eebc;
  if (iVar4 != 0) {
    if ((0 < *(int *)(iVar4 + 0x240)) && (iVar4 = stub_ClientPlayer_getBackPack(iVar4), iVar4 != 0)) {
      uVar1 = stub_ClientPlayer_getBackPack(fld_0x6c_u32());
      iVar4 = stub_BackPack_getContainer(uVar1, *(uint32_t *)(fld_0x6c_i32() + 0x240));
      if ((iVar4 != 0) &&
         (piVar2 = (int *)__dynamic_cast(iVar4,*(uint32_t *)(iVar3 + iRam00a2f044),
                                         *(uint32_t *)(iVar3 + iRam00a2f048),0),
         iVar4 = iRam00a2f04c, piVar2 != 0)) {
        puVar6 = &uStack_24;
        uStack_24 = uStack_24 & 0xffffff00;
        acStack_28[0] = '\0';
        uVar1 = stub_ScriptVM_game();
        stub_ScriptVM_callFunction(uVar1, iRam00a2f050 + 0xa2ef26, iVar4 + 0xa2ef22, __b_p1, acStack_28);
        uVar1 = stub_ScriptVM_game();
        stub_ScriptVM_callFunction(uVar1, iRam00a2f054 + 0xa2ef3e, iVar4 + 0xa2ef22, __b_p1, puVar6);
        if ((acStack_28[0] == '\0') && ((char)uStack_24 == '\0')) {
          ((FnPtr_t)(*(void **)(*piVar2 + 0x9c)))(piVar2,__b_p1);
        }
        ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x6c_u32()) + 0x388)))();
        uVar1 = stub_ScriptVM_game();
        stub_ScriptVM_callFunction(uVar1, iRam00a2f058 + 0xa2ef76, iRam00a2f05c + 0xa2ef78, uRam00a2f060, puVar6);
        return;
      }
    }
    if (__b_p1 != 0) {
      if ((__fldd((uintptr_t)__b_p1, 0) == '/') && (fld_0x2c_i8() != '\0')) {
        ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x6c_u32()) + 0x394)))(__ptr<int *>(fld_0x6c_u32()),__b_p1 + 1);
      }
      else {
        iVar4 = fld_0x6c_i32();
        if (iVar4 == 0) {
          uVar1 = 0;
          uVar5 = **(uint32_t **)(iVar3 + iRam00a2f068);
        }
        else {
          stub_func_0x018722e4(&uStack_24,__b_p1,auStack_2c);
          stub_ClientPlayer_onSendChat(iVar4, &uStack_24);
          if ((uStack_24 - 0xc != *(int *)(iVar3 + iRam00a2f064)) &&
             (iVar4 = __atomic_fetch_add((int32_t *)(uintptr_t)(uStack_24 - 4),-1,__ATOMIC_SEQ_CST), iVar4 < 1)) {
            stub_func_0x01871148(uStack_24 - 0xc,acStack_28);
          }
          uVar1 = 0;
          uVar5 = **(uint32_t **)(iVar3 + iRam00a2f068);
          if (fld_0x6c_i32() != 0) {
            uVar1 = stub_ClientPlayer_getUin(fld_0x6c_i32());
          }
        }
        stub_GameEventQue_postChatEvent(uVar5, n2, 0, __b_p1, uVar1, n4);
      }
    }
  }
  return;
}

// ---- updateMinimap @ 00a2f06c  (_ZN11SurviveGame13updateMinimapEv)
void SurviveGame::updateMinimap() {
int iVar1;
  int *piVar2;
  int iVar3;
  uint32_t uVar4;
  uint32_t *puVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint32_t *puVar13;
  uint32_t *puVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint64_t uVar18;
  uint32_t uVar19;
  int iStack_84;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  uint32_t uStack_40;
  uint32_t uStack_3c;
  uint32_t uStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iVar11 = iRam00a2f390 + 0xa2f07e;
  iVar12 = **(int **)(iVar11 + iRam00a2f394);
  if (fld_0x6c_i32() != 0) {
    piVar2 = (int *)stub_ClientActor_getPosition(fld_0x6c_i32());
    iVar16 = *piVar2;
    iVar3 = __idiv(iVar16, 100);
    iVar10 = piVar2[1];
    iVar3 = iVar3 + (iVar16 + iVar3 * -100 >> 0x1f);
    iVar16 = __idiv(iVar10, 100);
    iVar15 = piVar2[2];
    iStack_5c = __idiv(iVar15, 100);
    piVar2 = *(int **)(fld_0x6c_i32() + 0x90);
    iStack_5c = iStack_5c + (iVar15 + iStack_5c * -100 >> 0x1f);
    if (piVar2 != 0) {
      iStack_64 = iVar3;
      iStack_60 = iVar16 + (iVar16 * -100 + iVar10 >> 0x1f);
      iVar3 = stub_World_getPrecipitationHeight(piVar2, iVar3);
      iStack_60 = iVar3 * 100 + 0x32;
      iStack_64 = iStack_64 * 100 + 0x32;
      iStack_5c = iStack_5c * 100 + 0x32;
      stub_MinimapRenderer_setCenter(iVar12, piVar2, (uintptr_t)&iStack_64);
      iVar16 = *(int *)(fld_0x6c_i32() + 0xa8);
      uVar4 = __fb(__asf(*(uint32_t *)(iVar16 + 0x10)) + __asf(uRam00a2f398));
      uVar4 = __fb(__asf(uVar4) * __asf(0x3f000000));
      iVar3 = (__asf(uVar4) < __asf(uRam00a2f39c));
      if (iVar3 == 0) {
        iVar3 = (__asf(uVar4) > __asf(uRam00a2f3a0));
        if (iVar3 != 0) {
          uVar4 = uRam00a2f678;
        }
      }
      else {
        uVar4 = uRam00a2f674;
      }
      *(uint32_t *)(iVar12 + 0x298) = *(uint32_t *)(iVar16 + 0xc);
      *(uint32_t *)(iVar12 + 0x29c) = uVar4;
      puVar13 = *(uint32_t **)(iVar11 + iRam00a2f3a4);
      puVar5 = (uint32_t *)stub_GameEventQue_allocEvent(*puVar13);
      *puVar5 = 0x26;
      stub_MinimapRenderer_projectPointToScreen(iVar12, puVar5 + 3, puVar5 + 4, (uintptr_t)&iStack_64, piVar2);
      uVar4 = __fb(__asf(*(uint32_t *)(*(int *)(fld_0x6c_i32() + 0xa8) + 0xc)) + __asf(uRam00a2f3a8));
      puVar5[5] = uVar4;
      puVar5[2] = *(uint32_t *)(iVar12 + 0x280);
      iStack_58 = 0;
      iStack_54 = 0;
      iStack_50 = 0;
      iVar3 = fld_0x6c_i32();
      if (*(short *)(iVar3 + 0x94) == 0) {
        if (*(int *)(iVar3 + 0x38c) < 0) {
          iVar3 = fld_0x68_i32();
          if (iVar3 == 0) {
            iStack_50 = 0x32;
            iStack_54 = 0x32;
            iStack_58 = 0x32;
          }
          else {
            iStack_58 = *(int *)(iVar3 + 0xfc) * 100 + 0x32;
            iStack_54 = *(int *)(iVar3 + 0x100) * 100 + 0x32;
            iStack_50 = *(int *)(iVar3 + 0x104) * 100 + 0x32;
          }
        }
        else {
          iStack_58 = *(int *)(iVar3 + 0x388) * 100 + 0x32;
          iStack_54 = *(int *)(iVar3 + 0x38c) * 100 + 0x32;
          iStack_50 = *(int *)(iVar3 + 0x390) * 100 + 0x32;
        }
      }
      else {
        stub_World_getPortalPoint((uintptr_t)&iStack_34, *(uint32_t *)(iVar3 + 0x90));
        iStack_54 = iStack_30 * 100 + 0x32;
        iStack_50 = iStack_2c * 100 + 0x32;
        iStack_58 = iStack_34 * 100 + 0x32;
      }
      stub_MinimapRenderer_projectPointToScreen(iVar12, puVar5 + 6, puVar5 + 7, (uintptr_t)&iStack_58, piVar2);
      iVar3 = fld_0x6c_i32();
      if ((*(int *)(iVar3 + 0x660) < 0) ||
         (*(uint *)(iVar3 + iRam00a2f3ac) != (uint)*(uint16_t *)(iVar3 + 0x94))) {
        puVar5[8] = 0xffffffff;
      }
      else {
        stub_MinimapRenderer_projectPointToScreen(iVar12, puVar5 + 8, puVar5 + 9, iVar3 + 0x650, piVar2);
      }
      iStack_4c = 0;
      iStack_48 = 0;
      iStack_44 = 0;
      piVar6 = (int *)((FnPtr_t)(*(void **)(*piVar2 + 0x18)))();
      if ((*(FnPtr_t *)(*piVar6 + 0x24) == *(FnPtr_t *)(iVar11 + iRam00a2f3b0)) ||
         (iVar3 = ((FnPtr_t)(*(void **)(*piVar6 + 0x24)))(piVar6,(uintptr_t)&iStack_4c), iVar3 == 0)) {
        puVar5[10] = 0xffffffff;
      }
      else {
        iStack_30 = iStack_48 * 100 + 0x32;
        iStack_2c = iStack_44 * 100 + 0x32;
        iStack_34 = iStack_4c * 100 + 0x32;
        stub_MinimapRenderer_projectPointToScreen(iVar12, puVar5 + 10, puVar5 + 0xb, (uintptr_t)&iStack_34, piVar2);
      }
      piVar6 = *(int **)(iVar11 + iRam00a2f3b4);
      iVar3 = *piVar6;
      if (iVar3 != 0) {
        iVar10 = 0;
        iVar16 = 0;
        while( true ) {
          iVar3 = stub_WorldManager_getTotemPointNum(iVar3);
          uVar4 = uRam00a2f670;
          if (iVar3 <= iVar16) break;
          uVar7 = stub_WorldManager_getTotemPointMap(*piVar6, iVar16);
          if (uVar7 == *(uint16_t *)(fld_0x6c_i32() + 0x94)) {
            piVar8 = (int *)stub_WorldManager_getTotemPoint(*piVar6, iVar16);
            iStack_30 = piVar8[1] * 100;
            iStack_2c = piVar8[2] * 100 + 0x32;
            iStack_34 = *piVar8 * 100 + 0x32;
            iVar3 = iVar10 + 5;
            iVar10 = iVar10 + 1;
            stub_MinimapRenderer_projectPointToScreen(iVar12, puVar5 + iVar3 * 2 + 3, puVar5 + iVar3 * 2 + 4, (uintptr_t)&iStack_34, piVar2);
            if (9 < iVar10) goto LAB_00a2f308;
          }
          iVar3 = *piVar6;
          iVar16 = iVar16 + 1;
        }
        if (iVar10 < 10) {
          puVar5[iVar10 * 2 + 0xd] = uRam00a2f670;
          puVar5[iVar10 * 2 + 0xe] = uVar4;
          iVar3 = iVar10 + 1;
          if (iVar3 < 10) {
            puVar5[iVar3 * 2 + 0xd] = uVar4;
            puVar5[iVar3 * 2 + 0xe] = uVar4;
            iVar3 = iVar10 + 2;
            if (iVar3 != 10) {
              puVar5[iVar3 * 2 + 0xd] = uVar4;
              puVar5[iVar3 * 2 + 0xe] = uVar4;
              iVar3 = iVar10 + 3;
              if (iVar3 != 10) {
                puVar5[iVar3 * 2 + 0xd] = uVar4;
                puVar5[iVar3 * 2 + 0xe] = uVar4;
                iVar3 = iVar10 + 4;
                if (iVar3 != 10) {
                  puVar5[iVar3 * 2 + 0xd] = uVar4;
                  puVar5[iVar3 * 2 + 0xe] = uVar4;
                  iVar3 = iVar10 + 5;
                  if (iVar3 != 10) {
                    puVar5[iVar3 * 2 + 0xd] = uVar4;
                    puVar5[iVar3 * 2 + 0xe] = uVar4;
                    iVar3 = iVar10 + 6;
                    if (iVar3 != 10) {
                      puVar5[iVar3 * 2 + 0xd] = uVar4;
                      puVar5[iVar3 * 2 + 0xe] = uVar4;
                      iVar3 = iVar10 + 7;
                      if (iVar3 != 10) {
                        puVar5[iVar3 * 2 + 0xd] = uVar4;
                        puVar5[iVar3 * 2 + 0xe] = uVar4;
                        uVar4 = uRam00a2f670;
                        iVar3 = iVar10 + 8;
                        if (iVar3 != 10) {
                          puVar5[iVar3 * 2 + 0xd] = uRam00a2f670;
                          puVar5[iVar3 * 2 + 0xe] = uVar4;
                          if (iVar10 == 0) {
                            puVar5[0x1f] = uVar4;
                            puVar5[0x20] = uVar4;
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
LAB_00a2f308:
        if (*piVar6 != 0) {
          iVar10 = 0;
          puVar14 = *(uint32_t **)(iVar11 + iRam00a2f3b8);
          iVar16 = 0;
          iVar3 = stub_TransferMgr_getTransferDefNum(*puVar14);
          if (0 < iVar3) {
            do {
              iVar3 = stub_TransferMgr_getTransferDef(*puVar14, iVar16, 1);
              if (*(uint *)(iVar3 + 0x10) == (uint)*(uint16_t *)(fld_0x6c_i32() + 0x94)) {
                iVar15 = *(int *)(iVar3 + 0x14);
                iVar17 = *(int *)(iVar3 + 0x1c);
                iStack_84 = *(int *)(iVar3 + 0x18);
                if (*(int *)(iVar3 + 0x20) != 0 || *(int *)(iVar3 + 0x24) != 0) {
                  iVar15 = *(int *)(iVar3 + 0x28);
                  iVar17 = *(int *)(iVar3 + 0x30);
                  iStack_84 = *(int *)(iVar3 + 0x2c);
                  uVar18 = ((FnPtr_t)(*(void **)(**(int **)(fld_0x6c_i32() + 0x90) + 0xa8)))();
                  iVar9 = stub_ClientActorMgr_findActorByWID((int)uVar18, (int)((uint64_t)uVar18 >> 0x20), *(uint32_t *)(iVar3 + 0x20), *(uint32_t *)(iVar3 + 0x24));
                  if ((iVar9 != 0) &&
                     (iVar9 = __dynamic_cast(iVar9,*(uint32_t *)(iVar11 + iRam00a2f668),
                                             *(uint32_t *)(iVar11 + iRam00a2f66c),0), iVar9 != 0))
                  {
                    uVar4 = *(uint32_t *)(iVar3 + 0x1c);
                    uStack_40 = *(uint32_t *)(iVar3 + 0x14);
                    uStack_3c = *(uint32_t *)(iVar3 + 0x18);
                    uVar19 = 0;
                    uStack_38 = uVar4;
                    stub_ActorVehicleAssemble_convertWcoord_2((uintptr_t)&iStack_34);
                    iVar17 = iStack_34;
                    iVar15 = __idiv(iStack_34, 100);
                    iVar9 = iStack_30;
                    iVar15 = iVar15 + (iVar17 + iVar15 * -100 >> 0x1f);
                    iStack_84 = __idiv(iStack_30, 100);
                    iVar1 = iStack_2c;
                    iStack_84 = iStack_84 + (iVar9 + iStack_84 * -100 >> 0x1f);
                    iVar17 = __aeabi_idiv(iStack_2c,100,(uintptr_t)&iStack_34,iStack_84,uVar4,uVar19);
                    iVar17 = iVar17 + (iVar1 + iVar17 * -100 >> 0x1f);
                    *(int *)(iVar3 + 0x28) = iVar15;
                    *(int *)(iVar3 + 0x2c) = iStack_84;
                    *(int *)(iVar3 + 0x30) = iVar17;
                  }
                }
                iStack_34 = iVar15 * 100 + 0x32;
                iStack_30 = iStack_84 * 100;
                iStack_2c = iVar17 * 100 + 0x32;
                stub_MinimapRenderer_projectPointToScreen(iVar12, puVar5 + (iVar10 + 0xf) * 2 + 3, puVar5 + (iVar10 + 0xf) * 2 + 4, (uintptr_t)&iStack_34, piVar2);
                iVar10 = iVar10 + 1;
                if (0x31 < iVar10) goto LAB_00a2f378;
              }
              iVar16 = iVar16 + 1;
              iVar3 = stub_TransferMgr_getTransferDefNum(*puVar14);
            } while (iVar16 < iVar3);
          }
          uVar4 = uRam00a2f3bc;
          if (iVar10 < 0x32) {
            puVar14 = puVar5 + iVar10 * 2 + 0x21;
            do {
              *puVar14 = uVar4;
              puVar14[1] = uVar4;
              puVar14 = puVar14 + 2;
            } while (puVar14 != puVar5 + 0x85);
          }
LAB_00a2f378:
          stub_GameEventQue_pushEvent(*puVar13, puVar5);
        }
      }
    }
  }
  return;
}

// ---- world2RadarPos @ 00a2f67c  (_ZN11SurviveGame14world2RadarPosERiS0_)
void SurviveGame::world2RadarPos(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
int iVar1;
  int *piVar2;
  uint32_t uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar1 = stub_ClientManager_getGameData(fld_0x4_u32(), iRam00a2f6f0 + 0xa2f694);
  iVar7 = __fldd((uintptr_t)__b_p1, 0);
  iVar4 = __fldd((uintptr_t)__b_p2, 0);
  piVar2 = (int *)stub_ClientActor_getPosition(fld_0x6c_u32());
  iVar5 = *piVar2;
  iVar6 = piVar2[2];
  uVar3 = 0;
  if (iVar1 == 0) {
    uVar3 = __fb(__asf(*(uint32_t *)(*(int *)(fld_0x6c_i32() + 0xa8) + 0xc)) + __asf(uRam00a2f6f4));
  }
  stub_func_0x00a2dbbc(iVar7 - iVar5,iVar4 - iVar6,__b_p1,__b_p2,uVar3,0);
  return;
}

// ---- world2RadarDist @ 00a2f6f8  (_ZN11SurviveGame15world2RadarDistEi)
void SurviveGame::world2RadarDist(int n1) {
uint32_t uVar1;

  uVar1 = __fb((float)(int32_t)__w32(n1));
  __fb(__asf(uVar1) / __asf(uRam00a2f70c));
  __aeabi_f2iz();
  return;
}

// ---- setCameraDepth @ 00a2f710  (_ZN11SurviveGame14setCameraDepthEff)
void SurviveGame::setCameraDepth(float f1, float f2) {
  uint32_t __v_f1 = __fb(f1);
  uint32_t __v_f2 = __fb(f2);
int iVar1;

  iVar1 = stub_CameraManager_getEngineCamera(**(uint32_t **)(iRam00a2f730 + 0xa2f71c));
  *(uint32_t *)(iVar1 + 0x108) = __v_f1;
  *(uint32_t *)(iVar1 + 0x10c) = __v_f2;
  return;
}

// ---- updateRadarmap @ 00a2f734  (_ZN11SurviveGame14updateRadarmapEv)
void SurviveGame::updateRadarmap() {
short sVar1;
  int iVar2;
  int iVar3;
  uint32_t *puVar4;
  int *piVar5;
  uint uVar6;
  uint16_t *puVar7;
  uint32_t uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint32_t *puVar14;
  int *piVar15;
  FnPtr_t pcVar16;
  uint32_t *puVar17;
  int iVar18;
  int *piVar19;
  uint32_t *puVar20;
  int iVar21;
  bool bVar22;
  uint64_t uVar23;
  uint32_t uVar24;
  uint32_t uStack_78;
  int aiStack_58 [2];
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  uint32_t uStack_40;
  uint32_t uStack_3c;
  uint32_t uStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iVar13 = iRam00a2f898 + 0xa2f748;
  if (fld_0x6c_u32() == 0) {
    return;
  }
  piVar19 = *(int **)(fld_0x6c_u32() + 0x90);
  if (piVar19 == 0) {
    return;
  }
  iVar3 = stub_ClientManager_getGameData(fld_0x4_u32(), iRam00a2f89c + 0xa2f764);
  puVar14 = *(uint32_t **)(iVar13 + iRam00a2f8a0);
  puVar4 = (uint32_t *)stub_GameEventQue_allocEvent(*puVar14);
  puVar4[2] = iVar3;
  *puVar4 = 0x34;
  uStack_78 = **(uint32_t **)(fld_0x6c_u32() + iRam00a2f8a4);
  puVar4[3] = uStack_78;
  if (iVar3 == 1) {
    uStack_78 = 0;
    iVar3 = fld_0x6c_u32();
    sVar1 = *(short *)(iVar3 + 0x94);
  }
  else {
    iVar3 = fld_0x6c_u32();
    sVar1 = *(short *)(iVar3 + 0x94);
  }
  if (sVar1 != 0) {
    stub_World_getPortalPoint((uintptr_t)&iStack_34, piVar19);
    iVar10 = iStack_2c * 100 + 0x32;
    iVar3 = fld_0x6c_u32();
    iVar21 = iStack_34 * 100 + 0x32;
    piVar15 = *(int **)(iVar13 + iRam00a2f8a8);
    goto LAB_00a2f7ce;
  }
  if ((((*(int *)(iVar3 + 0x3a0) != 0) || (*(int *)(iVar3 + 0x3a4) != -1)) ||
      (*(int *)(iVar3 + 0x3a8) != 0)) && (piVar15 = *(int **)(iVar3 + 0x90), piVar15 != 0))
  {
    puVar7 = (uint16_t *)((FnPtr_t)(*(void **)(*piVar15 + 0x34)))(piVar15,iVar3 + 0x3a0);
    if (((*puVar7 & 0xfff) == uRam00a2fce8) && (-1 < *(int *)(iVar3 + 0x3a4))) {
      iVar3 = fld_0x6c_u32();
      pcVar16 = *(FnPtr_t *)(*piVar19 + 0x34);
      if (((*(int *)(iVar3 + 0x3a0) == 0) &&
          ((*(int *)(iVar3 + 0x3a4) == -1 && (*(int *)(iVar3 + 0x3a8) == 0)))) ||
         ((piVar15 = *(int **)(iVar3 + 0x90), piVar15 == 0 ||
          (puVar7 = (uint16_t *)((FnPtr_t)(*(void **)(*piVar15 + 0x34)))(piVar15,iVar3 + 0x3a0),
          (*puVar7 & 0xfff) != uRam00a2ff5c)))) {
        uStack_40 = 0;
        uStack_3c = 0xffffffff;
        uStack_38 = 0;
      }
      else {
        uStack_40 = *(uint32_t *)(iVar3 + 0x3a0);
        uStack_3c = *(uint32_t *)(iVar3 + 0x3a4);
        uStack_38 = *(uint32_t *)(iVar3 + 0x3a8);
      }
      iVar3 = (*pcVar16)(piVar19);
      if (iVar3 != 0) {
        iVar3 = fld_0x6c_u32();
        pcVar16 = *(FnPtr_t *)(*piVar19 + 0x34);
        if ((((*(int *)(iVar3 + 0x3a0) == 0) && (*(int *)(iVar3 + 0x3a4) == -1)) &&
            (*(int *)(iVar3 + 0x3a8) == 0)) ||
           ((piVar15 = *(int **)(iVar3 + 0x90), piVar15 == 0 ||
            (puVar7 = (uint16_t *)((FnPtr_t)(*(void **)(*piVar15 + 0x34)))(piVar15,iVar3 + 0x3a0),
            (*puVar7 & 0xfff) != uRam00a2ff5c)))) {
          iStack_34 = 0;
          iStack_30 = -1;
          iStack_2c = 0;
        }
        else {
          iStack_34 = *(int *)(iVar3 + 0x3a0);
          iStack_30 = *(int *)(iVar3 + 0x3a4);
          iStack_2c = *(int *)(iVar3 + 0x3a8);
        }
        puVar7 = (uint16_t *)(*pcVar16)(piVar19);
        iVar3 = fld_0x6c_u32();
        if ((*puVar7 & 0xfff) != uRam00a2ff5c) goto LAB_00a2faf6;
        if ((((*(int *)(iVar3 + 0x3a0) == 0) && (*(int *)(iVar3 + 0x3a4) == -1)) &&
            (*(int *)(iVar3 + 0x3a8) == 0)) ||
           (piVar15 = *(int **)(iVar3 + 0x90), piVar15 == 0)) {
LAB_00a2fe02:
          iVar10 = 0x32;
          iVar21 = 0x32;
        }
        else {
          puVar7 = (uint16_t *)((FnPtr_t)(*(void **)(*piVar15 + 0x34)))(piVar15,iVar3 + 0x3a0);
          if ((*puVar7 & 0xfff) != uRam00a2ff5c) {
            iVar3 = fld_0x6c_u32();
            goto LAB_00a2fe02;
          }
          iVar21 = *(int *)(iVar3 + 0x3a0) * 100 + 0x32;
          piVar15 = (int *)(iVar3 + 0x3a8);
          iVar3 = fld_0x6c_u32();
          iVar10 = *piVar15 * 100 + 0x32;
        }
        piVar15 = *(int **)(iVar13 + iRam00a2ff60);
        goto LAB_00a2f7ce;
      }
    }
    iVar3 = fld_0x6c_u32();
  }
LAB_00a2faf6:
  piVar15 = *(int **)(iVar13 + iRam00a2fcec);
  if ((*piVar15 != 0) && (iVar21 = *(int *)(*piVar15 + 0x18), iVar21 != 0)) {
    iVar3 = stub_GameMakerManager_hasFixedPoint(iVar21, *(uint32_t *)(iVar3 + 0x1c4));
    if (iVar3 != 0) {
      stub_GameMakerManager_getFixedPoint(aiStack_58, *(uint32_t *)(*piVar15 + 0x18), *(uint32_t *)(fld_0x6c_u32() + 0x1c4))
      ;
      iVar3 = fld_0x6c_u32();
      iVar10 = iStack_50 * 100 + 0x32;
      iVar21 = aiStack_58[0] * 100 + 0x32;
      goto LAB_00a2f7ce;
    }
    iVar3 = fld_0x6c_u32();
  }
  if (*(int *)(iVar3 + 0x38c) < 0) {
    iVar10 = *(int *)(fld_0x68_u32() + 0x104) * 100 + 0x32;
    iVar21 = *(int *)(fld_0x68_u32() + 0xfc) * 100 + 0x32;
  }
  else {
    iVar10 = *(int *)(iVar3 + 0x390) * 100 + 0x32;
    iVar21 = *(int *)(iVar3 + 0x388) * 100 + 0x32;
  }
LAB_00a2f7ce:
  piVar5 = (int *)stub_ClientActor_getPosition(iVar3);
  stub_func_0x00a2dbbc(iVar21 - *piVar5,iVar10 - piVar5[2],puVar4 + 4,puVar4 + 5,uStack_78,1);
  iVar3 = fld_0x6c_u32();
  if (*(int *)(iVar3 + 0x660) < 0) {
    puVar4[6] = uRam00a2fce0;
  }
  else {
    piVar5 = (int *)stub_ClientActor_getPosition(iVar3);
    stub_func_0x00a2dbbc(*(int *)(iVar3 + 0x650) - *piVar5,*(int *)(iVar3 + 0x658) - piVar5[2],puVar4 + 6
                    ,puVar4 + 7,uStack_78,1);
  }
  iStack_4c = 0;
  iStack_48 = 0;
  iStack_44 = 0;
  piVar19 = (int *)((FnPtr_t)(*(void **)(*piVar19 + 0x18)))(piVar19);
  if ((*(FnPtr_t *)(*piVar19 + 0x24) == *(FnPtr_t *)(iVar13 + iRam00a2f8ac)) ||
     (iVar3 = ((FnPtr_t)(*(void **)(*piVar19 + 0x24)))(piVar19,(uintptr_t)&iStack_4c), iVar3 == 0)) {
    puVar4[8] = uRam00a2f8b0;
  }
  else {
    iStack_48 = iStack_48 * 100 + 0x32;
    iStack_44 = iStack_44 * 100 + 0x32;
    iStack_4c = iStack_4c * 100 + 0x32;
    piVar19 = (int *)stub_ClientActor_getPosition(fld_0x6c_u32());
    stub_func_0x00a2dbbc(iStack_4c - *piVar19,iStack_44 - piVar19[2],puVar4 + 8,puVar4 + 9,uStack_78,1);
  }
  if (*piVar15 != 0) {
    iVar3 = stub_WorldManager_isGameMakerRunMode();
    bVar22 = false;
    if (iVar3 != 0) {
      stub_GameMakerManager_getRuleOptionVal(*(uint32_t *)(*piVar15 + 0x18), 0x1c);
      iVar3 = __aeabi_f2iz();
      bVar22 = iVar3 == 1;
    }
    uVar8 = uRam00a2f8b0;
    iVar3 = 0;
    pcVar16 = *(FnPtr_t *)(iVar13 + iRam00a2f8b4);
    puVar20 = puVar4 + 10;
    puVar17 = puVar4 + 0xb;
    do {
      while ((*(FnPtr_t *)(fld_0x0_u32() + 0x9c) /* vt[39] 虚槽指针身份判等, 非虚调用 */ == pcVar16 ||
             (iVar21 = this->getNumPlayerBriefInfo(), iVar21 <= iVar3))) {
LAB_00a2f8b8:
        iVar3 = iVar3 + 1;
        *puVar20 = uVar8;
        *puVar17 = uVar8;
        puVar20 = puVar20 + 2;
        puVar17 = puVar17 + 2;
        if (iVar3 == 0x29) goto LAB_00a2f946;
      }
      iVar21 = (int)(intptr_t)this->getPlayerBriefInfo(iVar3);
      iVar10 = fld_0x6c_u32();
      if ((*(uint *)(iVar21 + 0x20) != (uint)*(uint16_t *)(iVar10 + 0x94)) ||
         (((bVar22 &&
           ((*(int *)(iVar21 + 0x24) != *(int *)(iVar10 + 0x1c4) || (*(int *)(iVar21 + 0x24) == 0)))
           ) || (*(char *)(iVar21 + 0x74) != '\0')))) goto LAB_00a2f8b8;
      iVar11 = *(int *)(iVar21 + 0x14);
      iVar21 = *(int *)(iVar21 + 0x1c);
      piVar19 = (int *)stub_ClientActor_getPosition(iVar10);
      iVar3 = iVar3 + 1;
      stub_func_0x00a2dbbc(iVar11 - *piVar19,iVar21 - piVar19[2],puVar20,puVar17,uStack_78,1);
      puVar20 = puVar20 + 2;
      puVar17 = puVar17 + 2;
    } while (iVar3 != 0x29);
LAB_00a2f946:
    iVar21 = 0;
    iVar10 = 0;
    iVar3 = stub_WorldManager_getTotemPointNum(*piVar15);
    if (0 < iVar3) {
      do {
        uVar6 = stub_WorldManager_getTotemPointMap(*piVar15, iVar21);
        if (uVar6 == *(uint16_t *)(fld_0x6c_u32() + 0x94)) {
          piVar19 = (int *)stub_WorldManager_getTotemPoint(*piVar15, iVar21);
          iVar11 = *piVar19;
          iVar3 = piVar19[2];
          piVar19 = (int *)stub_ClientActor_getPosition(fld_0x6c_u32());
          iVar12 = iVar10 + 0x2d;
          iVar10 = iVar10 + 1;
          stub_func_0x00a2dbbc((iVar11 * 100 + 0x32) - *piVar19,(iVar3 * 100 + 0x32) - piVar19[2],
                          puVar4 + iVar12 * 2 + 2,puVar4 + iVar12 * 2 + 2 + 1,uStack_78,1);
          if (9 < iVar10) goto LAB_00a2fa32;
        }
        iVar21 = iVar21 + 1;
        iVar3 = stub_WorldManager_getTotemPointNum(*piVar15);
      } while (iVar21 < iVar3);
    }
    uVar8 = uRam00a2fce0;
    if (iVar10 < 10) {
      puVar4[iVar10 * 2 + 0x5c] = uRam00a2fce0;
      puVar4[iVar10 * 2 + 0x5d] = uVar8;
      iVar3 = iVar10 + 1;
      if (iVar3 < 10) {
        puVar4[iVar3 * 2 + 0x5c] = uVar8;
        puVar4[iVar3 * 2 + 0x5d] = uVar8;
        iVar3 = iVar10 + 2;
        if (iVar3 != 10) {
          puVar4[iVar3 * 2 + 0x5c] = uVar8;
          puVar4[iVar3 * 2 + 0x5d] = uVar8;
          iVar3 = iVar10 + 3;
          if (iVar3 != 10) {
            puVar4[iVar3 * 2 + 0x5c] = uVar8;
            puVar4[iVar3 * 2 + 0x5d] = uVar8;
            iVar3 = iVar10 + 4;
            if (iVar3 != 10) {
              puVar4[iVar3 * 2 + 0x5c] = uVar8;
              puVar4[iVar3 * 2 + 0x5d] = uVar8;
              iVar3 = iVar10 + 5;
              if (iVar3 != 10) {
                puVar4[iVar3 * 2 + 0x5c] = uVar8;
                puVar4[iVar3 * 2 + 0x5d] = uVar8;
                iVar3 = iVar10 + 6;
                if (iVar3 != 10) {
                  puVar4[iVar3 * 2 + 0x5c] = uVar8;
                  puVar4[iVar3 * 2 + 0x5d] = uVar8;
                  iVar3 = iVar10 + 7;
                  if (iVar3 != 10) {
                    puVar4[iVar3 * 2 + 0x5c] = uVar8;
                    puVar4[iVar3 * 2 + 0x5d] = uVar8;
                    uVar8 = uRam00a2fce0;
                    iVar3 = iVar10 + 8;
                    if (iVar3 != 10) {
                      puVar4[iVar3 * 2 + 0x5c] = uRam00a2fce0;
                      puVar4[iVar3 * 2 + 0x5d] = uVar8;
                      if (iVar10 == 0) {
                        puVar4[0x6e] = uVar8;
                        puVar4[0x6f] = uVar8;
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
LAB_00a2fa32:
    iVar10 = 0;
    iVar21 = 0;
    puVar17 = *(uint32_t **)(iVar13 + iRam00a2fce4);
    iVar3 = stub_TransferMgr_getTransferDefNum(*puVar17);
    if (0 < iVar3) {
      do {
        iVar3 = stub_TransferMgr_getTransferDef(*puVar17, iVar21, 1);
        iVar11 = fld_0x6c_u32();
        if (*(uint *)(iVar3 + 0x10) == (uint)*(uint16_t *)(iVar11 + 0x94)) {
          iVar18 = *(int *)(iVar3 + 0x1c);
          iVar12 = *(int *)(iVar3 + 0x14);
          if (*(int *)(iVar3 + 0x20) != 0 || *(int *)(iVar3 + 0x24) != 0) {
            iVar18 = *(int *)(iVar3 + 0x30);
            iVar12 = *(int *)(iVar3 + 0x28);
            uVar23 = ((FnPtr_t)(*(void **)(**(int **)(iVar11 + 0x90) + 0xa8)))();
            iVar11 = stub_ClientActorMgr_findActorByWID((int)uVar23, (int)((uint64_t)uVar23 >> 0x20), *(uint32_t *)(iVar3 + 0x20), *(uint32_t *)(iVar3 + 0x24));
            if ((iVar11 != 0) &&
               (iVar11 = __dynamic_cast(iVar11,*(uint32_t *)(iVar13 + iRam00a2fcf0),
                                        *(uint32_t *)(iVar13 + iRam00a2fcf4),0), iVar11 != 0)) {
              uVar8 = *(uint32_t *)(iVar3 + 0x1c);
              uStack_40 = *(uint32_t *)(iVar3 + 0x14);
              uStack_3c = *(uint32_t *)(iVar3 + 0x18);
              uVar24 = 0;
              uStack_38 = uVar8;
              stub_ActorVehicleAssemble_convertWcoord_2((uintptr_t)&iStack_34);
              iVar11 = iStack_34;
              iVar12 = __idiv(iStack_34, 100);
              iVar2 = iStack_30;
              iVar12 = iVar12 + (iVar12 * -100 + iVar11 >> 0x1f);
              iVar9 = __aeabi_idiv(iStack_30,100,iVar11,iStack_30,uVar8,uVar24);
              iVar11 = iStack_2c;
              iVar18 = __idiv(iStack_2c, 100);
              iVar18 = iVar18 + (iVar18 * -100 + iVar11 >> 0x1f);
              *(int *)(iVar3 + 0x28) = iVar12;
              *(int *)(iVar3 + 0x30) = iVar18;
              *(int *)(iVar3 + 0x2c) = iVar9 + (iVar9 * -100 + iVar2 >> 0x1f);
            }
            iVar11 = fld_0x6c_u32();
          }
          piVar19 = (int *)stub_ClientActor_getPosition(iVar11);
          stub_func_0x00a2dbbc((iVar12 * 100 + 0x32) - *piVar19,(iVar18 * 100 + 0x32) - piVar19[2],
                          puVar4 + (iVar10 + 0x37) * 2 + 2,puVar4 + (iVar10 + 0x37) * 2 + 2 + 1,
                          uStack_78,1);
          iVar10 = iVar10 + 1;
          if (0x31 < iVar10) goto LAB_00a2fa9e;
        }
        iVar21 = iVar21 + 1;
        iVar3 = stub_TransferMgr_getTransferDefNum(*puVar17);
      } while (iVar21 < iVar3);
    }
    uVar8 = uRam00a2fce0;
    if (iVar10 < 0x32) {
      puVar17 = puVar4 + (iVar10 + 0x38) * 2;
      do {
        *puVar17 = uVar8;
        puVar17[1] = uVar8;
        puVar17 = puVar17 + 2;
      } while (puVar17 != puVar4 + 0xd4);
    }
LAB_00a2fa9e:
    stub_GameEventQue_pushEvent(*puVar14, puVar4);
  }
  return;
}

// ---- tick @ 00a2ff64  (_ZN11SurviveGame4tickEv)
void SurviveGame::tick() {
if (fld_0x68_i32() != 0) {
    stub_WorldManager_tick();
  }
  if ((**(int **)(iRam00a2ff94 + 0xa2ff7a) == 0) ||
     (*(char *)(**(int **)(iRam00a2ff94 + 0xa2ff7a) + 0x10) == '\0')) {
    updateRadarmap();
  }
  else {
    updateMinimap();
  }
  return;
}

// ---- ResetOperateState @ 00a2ff98  (_ZN11SurviveGame17ResetOperateStateEv)
void SurviveGame::ResetOperateState() {
int iVar1;
  int iVar2;
  uint32_t *puVar3;

  iVar2 = iRam00a30024 + 0xa2ffa4;
  puVar3 = *(uint32_t **)(iVar2 + iRam00a30028);
  stub_GameUI_ShowCursor(*puVar3, 1);
  iVar1 = ((FnPtr_t)(*(void **)(*(int *)**(uint32_t **)(iVar2 + iRam00a3002c) + 0xc0)))();
  if (iVar1 != 0) {
    iVar1 = stub_PlayerControl_isSightMode(fld_0x6c_u32());
    if (iVar1 == 0) {
      stub_GameUI_ShowCursor(*puVar3, 1);
      ((FnPtr_t)(*(void **)(*(int *)**(uint32_t **)(iVar2 + iRam00a30030) + 0x48)))
                ((int *)**(uint32_t **)(iVar2 + iRam00a30030),1);
      stub_InputManager_lockFPSMouse(**(uint32_t **)(iVar2 + iRam00a30034), 0);
    }
    else {
      stub_GameUI_ShowCursor(*puVar3, (uint)((fld_0x58_i32() >> 0x1f) -
                                       fld_0x58_i32()) >> 0x1f);
      ((FnPtr_t)(*(void **)(*(int *)**(uint32_t **)(iVar2 + iRam00a30030) + 0x48)))
                ((int *)**(uint32_t **)(iVar2 + iRam00a30030),
                 (uint)((fld_0x58_i32() >> 0x1f) - fld_0x58_i32()) >> 0x1f);
      stub_InputManager_lockFPSMouse(**(uint32_t **)(iVar2 + iRam00a30034), (fld_0x58_u32() | fld_0x58_u32() - 1) >> 0x1f);
    }
  }
  return;
}

// ---- getCurOpenContanierIndex @ 00a30038  (_ZN11SurviveGame24getCurOpenContanierIndexEv)
uint32_t SurviveGame::getCurOpenContanierIndex() {
uint32_t uVar1;

  if (fld_0x6c_i32() == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(uint32_t *)(fld_0x6c_i32() + 0x240);
  }
  return uVar1;
}

// ---- SetSigns @ 00a3004c  (_ZN11SurviveGame8SetSignsEPKciii)
uint32_t SurviveGame::SetSigns(uintptr_t p1, int n2, int n3, int n4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int *piVar1;
  int iVar2;
  uint32_t uStack_24;
  uint32_t uStack_20;
  uint32_t uStack_1c;

  if ((fld_0x6c_i32() != 0) &&
     (iVar2 = *(int *)(fld_0x6c_i32() + 0x90), iVar2 != 0)) {
    uStack_1c = n4;
    uStack_24 = n2;
    uStack_20 = n3;
    stub_World_syncLoadChunk(iVar2, &uStack_24, 5);
    piVar1 = (int *)((FnPtr_t)(*(void **)(**(int **)(fld_0x6c_i32() + 0x90) + 0xa4)))();
    iVar2 = ((FnPtr_t)(*(void **)(*piVar1 + 0x14)))(piVar1,&uStack_24);
    if ((iVar2 != 0) &&
       (piVar1 = (int *)__dynamic_cast(iVar2,*(uint32_t *)(iRam00a300b8 + 0xa30098),
                                       *(uint32_t *)(iRam00a300bc + 0xa3009a),0),
       piVar1 != 0)) {
      ((FnPtr_t)(*(void **)(*piVar1 + 0x9c)))(piVar1,__b_p1);
      return 1;
    }
  }
  return 0;
}

// ---- enableMinimap @ 00a300c0  (_ZN11SurviveGame13enableMinimapEb)
void SurviveGame::enableMinimap(bool b1) {
if (**(int **)(iRam00a300ec + 0xa300c8) != 0) {
    *(uint8_t *)(**(int **)(iRam00a300ec + 0xa300c8) + 0x10) = (uint8_t)b1 ^ 1;
  }
  if ((**(int **)(iRam00a300f0 + 0xa300da) != 0) &&
     (*(uint8_t *)(**(int **)(iRam00a300f0 + 0xa300da) + 0x10) = (uint8_t)b1, b1 == 0)) {
    stub_MinimapRenderer_clearResources();
  }
  return;
}

// ---- unload @ 00a300f4  (_ZN11SurviveGame6unloadE16GAME_RELOAD_TYPE)
void SurviveGame::unload(uintptr_t v1) {
  uintptr_t __b_v1 = (uintptr_t)v1;
int iVar1;
  uint32_t *puVar2;
  uint uVar3;
  int iVar4;

  iVar4 = iRam00a302d4 + 0xa300fe;
  if (fld_0x4_i32() != 0) {
    iVar1 = stub_ClientManager_getApiId(**(uint32_t **)(iVar4 + iRam00a302d8));
    if (iVar1 == 0x139) {
      stub_Ogre_OppoHyperBoostGameActionLoading(1000);
      stub_Ogre_LogSetCurParam(iRam00a3033c + 0xa302c8, uRam00a30340, 2);
      stub_Ogre_LogMessage(iRam00a30344 + 0xa302d0);
    }
    if (**(int **)(iVar4 + iRam00a302dc) != 0) {
      stub_UIActorBodyMgr_releaseActorBody();
    }
    enableMinimap(0);
    if (__ptr<int *>(fld_0x68_u32()) != 0) {
      ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x68_u32()) + 4)))();
      fld_0x68_u32() = 0;
    }
    iVar1 = fld_0x6c_i32();
    **(uint32_t **)(iVar4 + iRam00a302e0) = 0;
    **(uint32_t **)(iVar4 + iRam00a302e4) = 0;
    if (iVar1 != 0) {
      stub_ClientActor_release();
    }
    fld_0x6c_u32() = 0;
    iVar1 = stub_ScriptVM_game();
    if (iVar1 != 0) {
      stub_ScriptVM_setUserTypePointer(iVar1, iRam00a302e8 + 0xa3016e, iRam00a302ec + 0xa30170, 0);
      stub_ScriptVM_setUserTypePointer(iVar1, iRam00a302f0 + 0xa3017c, iRam00a302f4 + 0xa3017e, 0);
      stub_ScriptVM_setUserTypePointer(iVar1, iRam00a302f8 + 0xa3018c, iRam00a302fc + 0xa3018e, 0);
      stub_ScriptVM_setUserTypePointer(iVar1, iRam00a30300 + 0xa3019c, iRam00a30304 + 0xa3019e, 0);
      stub_ScriptVM_setUserTypePointer(iVar1, iRam00a30308 + 0xa301ac, iRam00a3030c + 0xa301ae, 0);
      stub_ScriptVM_setUserTypePointer(iVar1, iRam00a30310 + 0xa301bc, iRam00a30314 + 0xa301be, 0);
    }
    iVar1 = fld_0x70_i32();
    **(uint32_t **)(iVar4 + iRam00a30318) = 0;
    if (iVar1 != 0) {
      ((FnPtr_t)(*(void **)(*(int *)**(uint32_t **)(iVar4 + iRam00a3031c) + 0x6c)))();
    }
    if (fld_0x78_i32() != 0) {
      ((FnPtr_t)(*(void **)(*(int *)**(uint32_t **)(iVar4 + iRam00a3031c) + 0x6c)))();
    }
    if (fld_0x74_i32() != 0) {
      ((FnPtr_t)(*(void **)(*(int *)**(uint32_t **)(iVar4 + iRam00a3031c) + 0x6c)))();
    }
    stub_ClientManager_setRenderCamera(fld_0x4_u32(), 0);
    stub_ClientManager_setRenderContent(fld_0x4_u32(), 0);
    fld_0x4_u32() = 0;
    if (**(int **)(iVar4 + iRam00a30320) != 0) {
      stub_ClientCSMgr_leaveWorld();
    }
    if (**(int **)(iVar4 + iRam00a30324) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(uint *)(**(int **)(iVar4 + iRam00a30324) + 0xd4) & 1;
    }
    if (__b_v1 == 0) {
      stub_ModManager_unLoadCurMods_2(**(uint32_t **)(iVar4 + iRam00a30338), uVar3);
    }
    stub_BlockMaterialMgr_clearOnEndGame(**(uint32_t **)(iVar4 + iRam00a30328));
    if (**(int **)(iVar4 + iRam00a3032c) != 0) {
      stub_ItemIconMgr_clear();
    }
    if ((int *)**(int **)(iVar4 + iRam00a30330) != 0) {
      ((FnPtr_t)(*(void **)(*(int *)**(int **)(iVar4 + iRam00a30330) + 0xc)))();
    }
    if (**(int **)(iVar4 + iRam00a30334) != 0) {
      stub_Root_setSoundSystem(**(int **)(iVar4 + iRam00a30334), 0x3f800000);
    }
    stub_RecordPkgManager_getInstance();
    iVar4 = stub_RecordPkgManager_isRecordStarted();
    if (iVar4 != 0) {
      stub_RecordPkgManager_getInstance();
      stub_RecordPkgManager_recordStop();
    }
    puVar2 = (uint32_t *)stub_MiniCodeManager_getInstance();
    iVar4 = (**(FnPtr_t *)*puVar2)();
    if (iVar4 != 0) {
      iVar4 = stub_MiniCodeManager_getInstance();
      *(uint8_t *)(iVar4 + 300) = 0;
    }
  }
  return;
}

// ---- getGameTimeHour @ 00a30348  (_ZN11SurviveGame15getGameTimeHourEb)
uint32_t SurviveGame::getGameTimeHour(bool b1) {
uint32_t uVar1;
  int iVar2;
  uint32_t extraout_r1;

  if (b1 == 0) {
    if (**(int **)(iRam00a303b8 + 0xa30368) == 0) {
      return 0;
    }
    __idivmod(*(uint32_t *)(**(int **)(iRam00a303b8 + 0xa30368) + 0x138), uRam00a303bc);
    uVar1 = extraout_r1;
  }
  else {
    if (fld_0x6c_i32() == 0) {
      return 0;
    }
    if (*(int *)(fld_0x6c_i32() + 0x90) == 0) {
      return 0;
    }
    uVar1 = stub_World_getTimeInDay();
  }
  uVar1 = __fb((float)(int32_t)__w32(uVar1));
  uVar1 = __fb(__asf(uVar1) * __asf(uRam00a303c0));
  uVar1 = __fb(__asf(uVar1) / __asf(uRam00a303c4));
  uVar1 = __fb(__asf(uVar1) + __asf(uRam00a303c8));
  iVar2 = (__asf(uVar1) >= __asf(uRam00a303c0));
  if (iVar2 == 0) {
    uVar1 = ((int32_t)__asf(uVar1));
  }
  else {
    __fb(__asf(uVar1) - __asf(uRam00a303c0));
    uVar1 = __aeabi_f2iz();
  }
  return uVar1;
}

// ---- getGameTimeMinute @ 00a303cc  (_ZN11SurviveGame17getGameTimeMinuteEb)
uint32_t SurviveGame::getGameTimeMinute(bool b1) {
uint32_t uVar1;
  int iVar2;
  uint32_t uVar3;
  uint32_t extraout_r1;

  if (b1 == 0) {
    if (**(int **)(iRam00a30450 + 0xa303ec) == 0) {
      return 0;
    }
    __idivmod(*(uint32_t *)(**(int **)(iRam00a30450 + 0xa303ec) + 0x138), uRam00a30454);
    uVar1 = extraout_r1;
  }
  else {
    if (fld_0x6c_i32() == 0) {
      return 0;
    }
    if (*(int *)(fld_0x6c_i32() + 0x90) == 0) {
      return 0;
    }
    uVar1 = stub_World_getTimeInDay();
  }
  uVar1 = __fb((float)(int32_t)__w32(uVar1));
  uVar1 = __fb(__asf(uVar1) * __asf(uRam00a30458));
  uVar1 = __fb(__asf(uVar1) / __asf(uRam00a3045c));
  uVar1 = __fb(__asf(uVar1) + __asf(uRam00a30460));
  iVar2 = (__asf(uVar1) >= __asf(uRam00a30458));
  if (iVar2 != 0) {
    uVar1 = __fb(__asf(uVar1) - __asf(uRam00a30458));
  }
  ((int32_t)__asf(uVar1));
  uVar3 = __aeabi_i2f();
  uVar1 = __fb(__asf(uVar1) - __asf(uVar3));
  __fb(__asf(uVar1) * __asf(uRam00a30464));
  uVar1 = __aeabi_f2iz();
  return uVar1;
}

// ---- stopEffect @ 00a30468  (_ZN11SurviveGame10stopEffectEi)
void SurviveGame::stopEffect(int n1, uint32_t v2, uint32_t v3) {
int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = ((uintptr_t)this) + 0x18;
  if (fld_0x1c_i32() != 0) {
    iVar3 = iVar5;
    iVar2 = fld_0x1c_i32();
    do {
      while (iVar4 = iVar2, *(int *)(iVar4 + 0x10) < n1) {
        piVar1 = (int *)(iVar4 + 0xc);
        iVar4 = iVar3;
        iVar2 = *piVar1;
        if (*piVar1 == 0) goto LAB_00a3048c;
      }
      iVar3 = iVar4;
      iVar2 = *(int *)(iVar4 + 8);
    } while (*(int *)(iVar4 + 8) != 0);
LAB_00a3048c:
    if ((iVar5 != iVar4) && (*(int *)(iVar4 + 0x10) <= n1)) {
      *(uint8_t *)(*(int *)(iVar4 + 0x14) + 4) = 1;
      stub_func_0x0185eda4(iVar4,iVar5,iVar4,1,v3);
      ::operator delete((void *)0);
      fld_0x28_i32() = fld_0x28_i32() + -1;
    }
  }
  return;
}

// ---- addmob @ 00a304b4  (_ZN11SurviveGame6addmobEiPKc)
void SurviveGame::addmob(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int iVar1;
  int *piVar2;
  int iVar3;
  uint32_t uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int aiStack_40 [7];

  iVar1 = stub_ClientActor_getActorMgr(fld_0x6c_u32());
  if (iVar1 != 0) {
    aiStack_40[0] = 0;
    aiStack_40[1] = 0;
    aiStack_40[2] = 0;
    aiStack_40[3] = 0;
    aiStack_40[4] = 0;
    aiStack_40[5] = 0;
    piVar2 = *(int **)(fld_0x6c_i32() + 0xa8);
    iVar9 = 10;
    ((FnPtr_t)(*(void **)(*piVar2 + 0x18)))(piVar2,aiStack_40);
    iVar3 = fld_0x6c_i32();
    uVar4 = *(uint32_t *)(iVar3 + 0x90);
    iVar5 = aiStack_40[0] + iRam00a305f0;
    iVar6 = aiStack_40[2] + 1000;
    while( true ) {
      iVar8 = -iVar9;
      iVar7 = iVar5;
      while( true ) {
        aiStack_40[0] = iVar7;
        aiStack_40[2] = iVar6;
        iVar3 = stub_World_checkNoCollisionBoundBox(uVar4, aiStack_40, iVar3);
        if (iVar3 != 0) goto LAB_00a30560;
        iVar8 = iVar8 + 1;
        iVar7 = iVar7 + 100;
        if (iVar9 < iVar8) break;
        iVar3 = fld_0x6c_i32();
      }
      iVar5 = iVar5 + 100;
      iVar9 = iVar9 + -1;
      iVar6 = iVar6 + -100;
      if (iVar9 == 3) break;
      iVar3 = fld_0x6c_i32();
    }
LAB_00a30560:
    if ((uint)(n1 + iRam00a305f4) < 3) {
      uVar4 = (uintptr_t)::operator new(0x270);
      stub_ActorDragon_ActorDragon();
      stub_ActorDragon_init(uVar4, n1);
      stub_ClientActorMgr_spawnActor_2(iVar1, uVar4, aiStack_40, 0, 0);
    }
    else {
      piVar2 = (int *)stub_ClientActorMgr_spawnMob(iVar1, aiStack_40, n1, 0, 0, uRam00a305f8, 0);
      if (piVar2 != 0) {
        if (__b_p2 == 0) {
          ((FnPtr_t)(*(void **)(*piVar2 + 0x2ec)))(piVar2);
        }
        else {
          stub_ActorBody_playMotion(piVar2[0x1c], __b_p2, 0, 1);
          ((FnPtr_t)(*(void **)(*piVar2 + 0x2ec)))(piVar2);
        }
      }
    }
  }
  return;
}

// ---- setTeamScore @ 00a305fc  (_ZN11SurviveGame12setTeamScoreEii)
void SurviveGame::setTeamScore(int n1, int n2) {
int iVar1;

  if (fld_0x68_i32() != 0) {
    iVar1 = stub_WorldManager_isGameMakerRunMode(fld_0x68_i32());
    if (iVar1 != 0) {
      stub_GameMakerManager_setTeamScore(*(uint32_t *)(fld_0x68_i32() + 0x18), n1, n2);
    }
    stub_WorldManager_syncAllPlayerInfo(fld_0x68_u32(), 0, 0);
  }
  return;
}

// ---- getTeamScore @ 00a30630  (_ZN11SurviveGame12getTeamScoreEi)
uint32_t SurviveGame::getTeamScore(int n1, uint32_t v2, uint32_t v3) {
int iVar1;
  uint32_t uVar2;
  uint32_t extraout_r2;

  if ((fld_0x68_i32() == 0) ||
     (iVar1 = stub_WorldManager_isGameMakerRunMode(fld_0x68_i32()), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = stub_GameMakerManager_getTeamScore(*(uint32_t *)(fld_0x68_i32() + 0x18), n1, extraout_r2, fld_0x68_i32(), v3);
  }
  return uVar2;
}

// ---- setTeamResults @ 00a30658  (_ZN11SurviveGame14setTeamResultsEii)
void SurviveGame::setTeamResults(int n1, int n2) {
int iVar1;

  if ((fld_0x68_i32() != 0) &&
     (iVar1 = stub_WorldManager_isGameMakerRunMode(fld_0x68_i32()), iVar1 != 0)) {
    stub_GameMakerManager_setTeamResults(*(uint32_t *)(fld_0x68_i32() + 0x18), n1, n2);
  }
  return;
}

// ---- getIthPlayerInArray @ 00a30680  (_ZN11SurviveGame19getIthPlayerInArrayEi)
uint32_t SurviveGame::getIthPlayerInArray(int n1) {
uint32_t uVar1;

  if ((n1 < 0) || (fld_0x80_i32() - fld_0x7c_i32() >> 2 <= n1)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint32_t *)(n1 * 4 + fld_0x7c_i32());
  }
  return uVar1;
}

// ---- setPlayersResults @ 00a3069c  (_ZN11SurviveGame17setPlayersResultsEii)
void SurviveGame::setPlayersResults(int n1, int n2) {
int iVar1;

  if ((fld_0x68_i32() != 0) &&
     (iVar1 = stub_WorldManager_isGameMakerRunMode(fld_0x68_i32()), iVar1 != 0)) {
    stub_GameMakerManager_setPlayersResults(*(uint32_t *)(fld_0x68_i32() + 0x18), n1, n2);
  }
  return;
}

// ---- resetGameRuleData @ 00a306c4  (_ZN11SurviveGame17resetGameRuleDataEv)
void SurviveGame::resetGameRuleData() {
if (*(int *)(**(int **)(iRam00a306dc + 0xa306cc) + 0x18) != 0) {
    stub_GameMakerManager_reset();
  }
  return;
}

// ---- getRuleOptionVal @ 00a306e0  (_ZN11SurviveGame16getRuleOptionValEi)
uint32_t SurviveGame::getRuleOptionVal(int n1) {
uint32_t uVar1;

  if (*(int *)(**(int **)(iRam00a306fc + 0xa306e8) + 0x18) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = stub_GameMakerManager_getRuleOptionVal();
  }
  return uVar1;
}

// ---- isLockViewMode @ 00a30700  (_ZN11SurviveGame14isLockViewModeEv)
uint8_t SurviveGame::isLockViewMode() {
uint8_t uVar1;

  if (*(int *)(**(int **)(0x00a30700 + iRam00a30718 + 6) + 0x18) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint8_t *)
             (*(int *)(**(int **)(0x00a30700 + iRam00a30718 + 6) + 0x18) + iRam00a3071c);
  }
  return uVar1;
}

// ---- showOperateUI @ 00a30720  (_ZN11SurviveGame13showOperateUIEb)
void SurviveGame::showOperateUI(bool b1) {
int iVar1;

  iVar1 = ((FnPtr_t)(*(void **)(*(int *)**(uint32_t **)(iRam00a30760 + 0xa30728) + 0xbc)))();
  if (iVar1 == 0) {
    if (**(int **)(iRam00a30768 + 0xa30752) != 0) {
      stub_PCControl_showOperateUI(**(int **)(iRam00a30768 + 0xa30752), b1);
    }
  }
  else if (**(int **)(iRam00a30764 + 0xa3073e) != 0) {
    stub_TouchControl_showOperateUI(**(int **)(iRam00a30764 + 0xa3073e), b1);
  }
  return;
}

// ---- roleInit @ 00a3076c  (_ZN11SurviveGame8roleInitExP12ClientPlayer)
void SurviveGame::roleInit(int64_t v1, uintptr_t p2, uint32_t v3, uint32_t v4) {
  uintptr_t __b_p2 = (uintptr_t)p2;
int iVar1;
  uint32_t *puVar2;
  int *piVar3;
  uint32_t uVar4;
  uint uVar5;

  if ((fld_0x68_i32() == 0) || (iVar1 = stub_WorldManager_isGodMode(), iVar1 == 0)) {
    if ((__b_p2 != iRam00a30890) || (v3 != 0)) {
      uVar4 = stub_ClientPlayer_getBackPack(v4);
      uVar5 = (*(uint *)(*(int *)(v4 + 0x70) + 0x110) & 0xf) - 1;
      if (uVar5 < 10) {
        piVar3 = (int *)stub_DefManager_getCharDefTable(**(uint32_t **)(iRam00a30894 + 0xa307c2));
        iVar1 = *piVar3 + uVar5 * 0xac;
        piVar3 = (int *)(iVar1 + 0x44);
        do {
          if ((0 < *piVar3) && (0 < piVar3[0xd])) {
            stub_BackPack_addItem_2(uVar4, *piVar3, piVar3[0xd], 1);
          }
          piVar3 = piVar3 + 1;
        } while (piVar3 != (int *)(iVar1 + 0x78));
      }
      else {
        stub_Ogre_LogSetCurParam(iRam00a30898 + 0xa30800, uRam00a3089c, 2);
        stub_Ogre_LogMessage(iRam00a308a0 + 0xa30808);
      }
    }
  }
  else {
    puVar2 = (uint32_t *)stub_MiniCodeManager_getInstance();
    iVar1 = (**(FnPtr_t *)*puVar2)();
    if (iVar1 == 0) {
      uVar4 = stub_ClientPlayer_getBackPack(v4);
      stub_BackPack_addItem_2(uVar4, 0x68, 1, 1);
      uVar4 = stub_ClientPlayer_getBackPack(v4);
      stub_BackPack_addItem_2(uVar4, 0x1f9, 1, 1);
      uVar4 = stub_ClientPlayer_getBackPack(v4);
      stub_BackPack_addItem_2(uVar4, 0x65, 1, 1);
      uVar4 = stub_ClientPlayer_getBackPack(v4);
      stub_BackPack_addItem_2(uVar4, 0xce, 1, 1);
      uVar4 = stub_ClientPlayer_getBackPack(v4);
      stub_BackPack_addItem_2(uVar4, 0xcf, 1, 1);
      uVar4 = stub_ClientPlayer_getBackPack(v4);
      stub_BackPack_addItem_2(uVar4, 0x6a, 1, 1);
      uVar4 = stub_ClientPlayer_getBackPack(v4);
      stub_BackPack_addItem_2(uVar4, 100, 1, 1);
      uVar4 = stub_ClientPlayer_getBackPack(v4);
      stub_BackPack_addItem_2(uVar4, 0x7b, 1, 1);
    }
    else {
      stub_MiniCodeManager_getInstance();
      stub_MiniCodeManager_initShortcuts();
    }
  }
  return;
}

// ---- loadFile @ 00a308a4  (_ZN11SurviveGame8loadFileEx)
uintptr_t SurviveGame::loadFile(int64_t v1, uint32_t v2, uint32_t v3) {
uint32_t *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint32_t uVar7;
  uint32_t uVar8;
  uint uVar9;
  uint16_t uVar10;
  uint32_t extraout_r1;
  uint32_t extraout_r1_00;
  uint32_t extraout_r1_01;
  uint32_t extraout_r1_02;
  uint32_t extraout_r1_03;
  uint32_t extraout_r1_04;
  uint32_t extraout_r1_05;
  uint32_t extraout_r1_06;
  uint32_t extraout_r1_07;
  uint32_t extraout_r1_08;
  uint32_t extraout_r1_09;
  uint32_t uVar11;
  int *piVar12;
  int iVar13;
  FnPtr_t pcVar14;
  int *piVar15;
  int iVar16;
  uint64_t uVar17;
  uint64_t uVar18;
  int64_t lVar19;
  uint32_t uStack_124;
  int iStack_120;
  int iStack_11c;
  uint32_t uStack_118;
  int iStack_10c;
  int iStack_108;
  uint32_t uStack_104;
  int iStack_100;
  int iStack_fc;
  int iStack_f8;

  iVar16 = iRam00a30b84 + 0xa308be;
  piVar12 = *(int **)(iVar16 + iRam00a30b88);
  uVar17 = stub_ClientAccountMgr_getUin(*piVar12);
  uVar18 = stub_ClientAccountMgr_findWorldDesc(*piVar12, (int)((uint64_t)uVar17 >> 0x20), v2, v3);
  iVar6 = (int)uVar18;
  if (((iVar6 == 0) || (fld_0x68_i32() == 0)) || (fld_0x6c_i32() == 0)) {
    uVar7 = 0;
  }
  else {
    uVar18 = stub_WorldManager_loadFromFile(fld_0x68_i32(), (int)((uint64_t)uVar18 >> 0x20), v2, v3, *(uint32_t *)(iVar6 + 0x168));
    uVar7 = (uint32_t)((uint64_t)uVar18 >> 0x20);
    iVar5 = (int)uVar18;
    if (**(int **)(iVar16 + iRam00a30b8c) != 0) {
      stub_CustomModelMgr_checkMapCustomItemByClassInfo();
      uVar7 = extraout_r1;
    }
    if (**(int **)(iVar16 + iRam00a30b90) != 0) {
      stub_CustomMotionMgr_loadMapCustomMotion(**(int **)(iVar16 + iRam00a30b90), uVar7, v2, v3, *(uint32_t *)(iVar6 + 0x1c), *(uint32_t *)(iVar6 + 0x168));
      uVar7 = extraout_r1_00;
    }
    if (**(int **)(iVar16 + iRam00a30b94) != 0) {
      stub_TransferMgr_loadMapTransferData(**(int **)(iVar16 + iRam00a30b94), uVar7, v2, v3, *(uint32_t *)(iVar6 + 0x168));
      uVar7 = extraout_r1_01;
    }
    if (**(int **)(iVar16 + iRam00a30b98) != 0) {
      stub_VehicleMgr_loadVehicleItemidFile(**(int **)(iVar16 + iRam00a30b98), uVar7, v2, v3, *(uint32_t *)(iVar6 + 0x168));
      uVar7 = extraout_r1_02;
    }
    if (**(int **)(iVar16 + iRam00a30b9c) != 0) {
      stub_ImportCustomModelMgr_loadMapImportCustomModelData(**(int **)(iVar16 + iRam00a30b9c), uVar7, v2, v3, *(uint32_t *)(iVar6 + 0x1c), *(uint32_t *)(iVar6 + 0x168));
      uVar7 = extraout_r1_03;
    }
    stub_PermitsManager_setMapCSOwid(**(uint32_t **)(iVar16 + iRam00a30ba0), uVar7, v2, v3, *(uint32_t *)(iVar6 + 0x168));
    uVar7 = fld_0x6c_u32();
    iVar13 = fld_0x68_i32();
    puVar1 = (uint32_t *)stub_MiniCodeManager_getInstance();
    iVar2 = (**(FnPtr_t *)*puVar1)();
    if ((iVar2 == 0) || (*(int *)(iVar13 + 0x60) != 4)) {
      uVar18 = stub_WorldManager_isRemote(iVar13);
      uVar3 = (uint)((uint64_t)uVar18 >> 0x20);
      lVar19 = (uint64_t)uVar3 << 0x20;
      if ((int)uVar18 == 0) {
        lVar19 = CONCAT44(uVar3,(*(uint *)(iVar13 + 0x14c) & 3) >> 1);
      }
    }
    else {
      stub_MiniCodeManager_getInstance();
      lVar19 = stub_MiniCodeManager_getAutoSaveFlag();
    }
    uVar3 = stub_ClientPlayer_loadFromFile(uVar7, (int)((uint64_t)lVar19 >> 0x20), v2, v3, (int)uVar17, (int)lVar19, *(uint32_t *)(iVar6 + 0x168));
    puVar1 = *(uint32_t **)(iVar16 + iRam00a30ba4);
    stub_AchievementManager_reset(*puVar1);
    stub_AchievementManager_loadWorldAchievements(*puVar1, extraout_r1_04, v2, v3, *(uint32_t *)(iVar6 + 0x168));
    uVar10 = 0;
    if (uVar3 != 0) {
      uVar10 = *(uint16_t *)(fld_0x6c_i32() + 0x94);
    }
    piVar4 = (int *)stub_WorldManager_createWorld(fld_0x68_u32(), uVar10);
    if (iVar5 == 0) {
      if ((v2 == iRam00a30ba8) && (v3 == 0)) {
        iStack_100 = 0x27;
        iStack_fc = 0x5b;
        iStack_f8 = 0x19;
        stub_World_syncLoadChunk_2(piVar4, 2, 1);
      }
      else {
        iStack_100 = iVar5;
        iStack_fc = iVar5;
        iStack_f8 = iVar5;
        iVar5 = stub_World_getTerrainType(piVar4);
        if (iVar5 == 0xc) {
          iStack_fc = 7;
          iStack_100 = 8;
          iStack_f8 = 8;
          stub_World_syncLoadChunk_2(piVar4, 0, 0);
        }
        else {
          stub_World_createSpawnPoint((uintptr_t)&iStack_120, piVar4);
          iStack_100 = iStack_120;
          iStack_fc = iStack_11c;
          iStack_f8 = uStack_118;
        }
      }
      stub_WorldManager_setSpawnPoint(fld_0x68_u32(), (uintptr_t)&iStack_100);
    }
    iVar5 = stub_WorldManager_isGameMakerRunMode(fld_0x68_u32());
    if (iVar5 == 0) {
      if (uVar3 == 0) {
        iVar6 = fld_0x68_i32();
        iStack_100 = *(int *)(iVar6 + 0x108);
        iStack_fc = *(int *)(iVar6 + 0x10c);
        iStack_f8 = *(uint32_t *)(iVar6 + 0x110);
        if (iStack_fc < 0) {
          stub_ClientPlayer_gotoSpawnPoint(fld_0x6c_u32(), piVar4);
          uVar7 = extraout_r1_08;
        }
        else {
          stub_ClientPlayer_gotoBlockPos(fld_0x6c_u32(), piVar4, (uintptr_t)&iStack_100, 1);
          uVar7 = extraout_r1_05;
        }
        roleInit(uVar7, v2, v3, fld_0x6c_u32());
      }
    }
    else {
      uVar7 = stub_WorldManager_getNewPlayerTeamID(fld_0x68_u32(), fld_0x6c_u32());
      stub_WorldManager_getTeamPrePoint((uintptr_t)&iStack_10c, fld_0x68_u32(), fld_0x6c_u32(), uVar7);
      if (iStack_108 < 0) {
        piVar15 = *(int **)(iVar16 + iRam00a30e48);
        if ((*(int *)(*piVar15 + 0x18) == 0) ||
           (iVar5 = stub_GameMakerManager_hasInitialPoint(*(int *)(*piVar15 + 0x18), uVar7), iVar5 == 0))
        {
          stub_WorldManager_getTeamSpawnPoint((uintptr_t)&iStack_120, fld_0x68_u32(), fld_0x6c_u32(), uVar7);
          iStack_10c = iStack_120;
          iStack_108 = iStack_11c;
          uStack_104 = uStack_118;
          uStack_124 = 0;
        }
        else {
          stub_GameMakerManager_getInitialPoint((uintptr_t)&iStack_100, *(uint32_t *)(*piVar15 + 0x18), uVar7);
          if (iStack_fc < 0) {
            uVar8 = 0;
            uVar11 = *(uint32_t *)(*piVar15 + 0x18);
          }
          else {
            uVar11 = *(uint32_t *)(*piVar15 + 0x18);
            uVar8 = uVar7;
          }
          stub_GameMakerManager_getInitialPoint((uintptr_t)&iStack_120, uVar11, uVar8);
          iStack_10c = iStack_120;
          iStack_108 = iStack_11c;
          uStack_104 = uStack_118;
          uStack_124 = 0;
        }
      }
      else {
        uStack_124 = 1;
      }
      uVar8 = stub_GameMakerManager_getRuleOptionVal(*(uint32_t *)(fld_0x68_i32() + 0x18), 0x17);
      iVar5 = (__asf(uVar8) == __asf(0));
      if ((iVar5 == 0) || (uVar3 == 0)) {
        stub_ClientPlayer_gotoBlockPos(fld_0x6c_u32(), piVar4, (uintptr_t)&iStack_10c, 0);
      }
      stub_GameMakerManager_onPlayerInit(*(uint32_t *)(fld_0x68_i32() + 0x18), fld_0x6c_u32(), 0, uStack_124);
      ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x6c_u32()) + 0x2b8)))(__ptr<int *>(fld_0x6c_u32()),uVar7);
      iVar5 = stub_ClientPlayer_getUin(fld_0x6c_u32());
      stub_ObserverEvent_ObserverEvent((uintptr_t)&iStack_100);
      iVar2 = *(int *)(iVar16 + iRam00a30e3c);
      iStack_100 = iVar2 + 8;
      stub_ObserverEvent_SetData_EventObj((uintptr_t)&iStack_100, extraout_r1_06, iVar5, iVar5 >> 0x1f);
      stub_ObserverEvent_SetData_ToObj((uintptr_t)&iStack_100, extraout_r1_07, 0xffffffff, 0xffffffff);
      stub_ObserverEvent_SetData_Hurt((uintptr_t)&iStack_100, 0);
      stub_ObserverEventManager_OnTriggerEvent(**(uint32_t **)(iVar16 + iRam00a30e40), iRam00a30e44 + 0xa30c5a, (uintptr_t)&iStack_100);
      iVar5 = *(int *)(fld_0x68_i32() + 0x18);
      if (iVar5 != 0) {
        stub_GameMakerManager_getRuleOptionVal(iVar5, 0x30);
        iVar5 = __aeabi_f2iz();
        if (iVar5 == 1) {
          iVar5 = *(int *)(iVar6 + 8);
          iVar13 = *(int *)(iVar6 + 0xc);
          if (*(int *)(iVar6 + 8) == 0 && *(int *)(iVar6 + 0xc) == 0) {
            iVar5 = v2;
            iVar13 = v3;
          }
          stub_ArchiveManager_loadRoleArchData(**(uint32_t **)(iVar16 + iRam00a30e4c), fld_0x6c_u32(), iVar5, iVar13);
        }
      }
      iStack_100 = iVar2 + 8;
      stub_ObserverEvent_ObserverEvent((uintptr_t)&iStack_100);
    }
    piVar15 = *(int **)(iVar16 + iRam00a30bac);
    if (((*piVar15 == 0) || (iVar6 = stub_HomeLandMgr_IsHomeLandWorld(), iVar6 == 0)) ||
       (uVar9 = stub_WorldManager_isGameMakerMode(fld_0x68_u32()), uVar9 < uVar3)) {
      piVar15 = (int *)stub_ClientActor_getPosition(fld_0x6c_u32());
      iVar2 = *piVar15;
      iVar5 = piVar15[2];
      iVar6 = __idiv(iVar2, 0x640);
      if (iVar2 + iVar6 * -0x640 < 0) {
        iVar6 = iVar6 + -1;
      }
      iVar2 = __idiv(iVar5, 0x640);
      stub_World_syncLoadChunk_2(piVar4, iVar6, iVar2 + (iVar2 * -0x640 + iVar5 >> 0x1f));
    }
    else {
      stub_HomeLandMgr_getSpawnBlockPos((uintptr_t)&iStack_100, *piVar15, 1);
      iVar6 = stub_WorldManager_isGameMakerRunMode(fld_0x68_u32());
      if (iVar6 != 0) {
        stub_HomeLandMgr_getSpawnBlockPos((uintptr_t)&iStack_120, *piVar15, 2);
        iStack_100 = iStack_120;
        iStack_fc = iStack_11c;
        iStack_f8 = uStack_118;
      }
      uVar7 = stub_HomeLandMgr_getSpawnRotateRaw(*piVar15);
      stub_ClientPlayer_gotoBlockPos(fld_0x6c_u32(), piVar4, (uintptr_t)&iStack_100, 0);
      stub_ActorLocoMotion_setRotateRaw(*(uint32_t *)(fld_0x6c_i32() + 0xa8), uVar7);
      stub_WorldManager_setSpawnPoint(fld_0x68_u32(), (uintptr_t)&iStack_100);
    }
    uVar7 = ((FnPtr_t)(*(void **)(*piVar4 + 0xa8)))(piVar4);
    stub_ClientActorMgr_spawnPlayerAddRef(uVar7, fld_0x6c_u32());
    uVar17 = stub_ClientActor_isVehicleController(fld_0x6c_u32());
    uVar7 = (uint32_t)((uint64_t)uVar17 >> 0x20);
    if ((int)uVar17 != 0) {
      piVar15 = __ptr<int *>(fld_0x6c_u32());
      pcVar14 = *(FnPtr_t *)(*piVar15 + 0x4d8);
      uVar7 = stub_ClientPlayer_getCurShortcut(piVar15);
      (*pcVar14)(piVar15,uVar7);
      puVar1 = *(uint32_t **)(fld_0x6c_i32() + 0x70);
      (**(FnPtr_t *)*puVar1)(puVar1,5,0);
      uVar7 = extraout_r1_09;
    }
    piVar15 = *(int **)(iVar16 + iRam00a30bb0);
    iVar6 = *piVar15;
    if ((iVar6 != 0) &&
       (stub_CTriggerLivingToolMgr_loadLivingToolData(iVar6, uVar7, v2, v3, piVar4),
       0 < *(int *)(*piVar12 + 0xd4))) {
      stub_CTriggerLivingToolMgr_showAllPreviewLives(*piVar15, 0);
    }
    uVar7 = 1;
  }
  return (uintptr_t)uVar7;
}

// ---- transferToTargetMap @ 00a30e50  (_ZN11SurviveGame19transferToTargetMapER6WCoordi)
void SurviveGame::transferToTargetMap(uintptr_t p1, int n2, uint32_t v3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
uint32_t uVar1;
  uint32_t uVar2;

  if (fld_0x6c_i32() != 0) {
    stub_WorldManager_doActualTeleport(fld_0x68_u32(), fld_0x6c_i32(), n2, 0, v3);
    uVar2 = fld_0x6c_u32();
    uVar1 = stub_WorldManager_getOrCreateWorld(fld_0x68_u32(), n2);
    stub_ClientPlayer_gotoBlockPos(uVar2, uVar1, __b_p1, 0);
  }
  return;
}

// ---- loadCustomModelFile @ 00a30e80  (_ZN11SurviveGame19loadCustomModelFileExi)
void SurviveGame::loadCustomModelFile(int64_t v1, int n2, uint32_t v3, uint32_t v4) {
int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint8_t auStack_34 [4];
  int iStack_30;
  int aiStack_2c [2];

  iVar3 = iRam00a3100c + 0xa30e96;
  iVar1 = stub_ClientAccountMgr_findWorldDesc(**(uint32_t **)(iVar3 + iRam00a31010), v1, n2, v3);
  if (iVar1 != 0) {
    iVar5 = iRam00a31014 + 0xa30ebe;
    stub_func_0x018722e4((uintptr_t)&iStack_30,iVar5);
    stub_func_0x018722e4(aiStack_2c,iVar5,auStack_34);
    uVar4 = fld_0x30_u32();
    iVar5 = 0x14;
LAB_00a30ef0:
    do {
      if ((uint)(fld_0x3c_i32() - fld_0x38_i32() >> 3) <= uVar4) break;
      stub_func_0x01871e84(aiStack_2c,fld_0x38_i32() + uVar4 * 8 + 4);
      iVar2 = *(int *)(fld_0x30_i32() * 8 + fld_0x38_i32());
      if (iVar2 == 1) {
        if (**(int **)(iVar3 + iRam00a31018) != 0) {
          stub_CustomModelMgr_loadOneMapCustomModelDataImpl(**(int **)(iVar3 + iRam00a31018), iVar3, n2, v3, v4, (uintptr_t)&iStack_30, aiStack_2c, *(uint32_t *)(iVar1 + 0x168));
          iVar2 = fld_0x30_i32();
LAB_00a30f3e:
          uVar4 = iVar2 + 1;
          iVar5 = iVar5 + -1;
          fld_0x30_u32() = uVar4;
          if (iVar5 == 0) break;
          goto LAB_00a30ef0;
        }
      }
      else if (iVar2 == 2) {
        if (**(int **)(iVar3 + iRam00a31020) != 0) {
          stub_FullyCustomModelMgr_loadOneMapFullyCustomModelData(**(int **)(iVar3 + iRam00a31020), iVar3, n2, v3, v4, aiStack_2c, *(uint32_t *)(iVar1 + 0x168));
          iVar2 = fld_0x30_i32();
          goto LAB_00a30f3e;
        }
      }
      else if (iVar2 == 7) {
        if (**(int **)(iVar3 + iRam00a31024) != 0) {
          stub_ImportCustomModelMgr_loadOneMapImportCustomModelData(**(int **)(iVar3 + iRam00a31024), aiStack_2c);
          iVar2 = fld_0x30_i32();
          goto LAB_00a30f3e;
        }
      }
      uVar4 = fld_0x30_i32() + 1;
      iVar5 = iVar5 + -1;
      fld_0x30_u32() = uVar4;
    } while (iVar5 != 0);
    iVar1 = *(int *)(iVar3 + iRam00a3101c);
    if ((aiStack_2c[0] + -0xc != iVar1) &&
       (iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(aiStack_2c[0] + -4),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
      stub_func_0x01871148(aiStack_2c[0] + -0xc,auStack_34);
    }
    if ((iStack_30 + -0xc != iVar1) &&
       (iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_30 + -4),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
      stub_func_0x01871148(iStack_30 + -0xc,aiStack_2c);
    }
  }
  return;
}

// ---- loadModPkgCustomModelFile @ 00a31028  (_ZN11SurviveGame25loadModPkgCustomModelFileExi)
void SurviveGame::loadModPkgCustomModelFile(int64_t v1, int n2) {
int iVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint32_t uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int aiStack_2c [2];

  iVar9 = iRam00a312ec;
  stub_func_0x018722e4((uintptr_t)&iStack_44,iRam00a312e8 + 0xa3104a,aiStack_2c);
  iVar9 = iVar9 + 0xa31054;
  iVar8 = 0x14;
  iVar4 = *(int *)(iVar9 + iRam00a312f0);
  do {
    if ((uint)((fld_0x50_i32() - fld_0x4c_i32() >> 2) * -0x55555555) <=
        fld_0x44_u32()) break;
    iVar1 = stub_ModManager_getMapModByIndex(**(uint32_t **)(iVar9 + iRam00a312f4), *(uint32_t *)
                        (fld_0x4c_i32() + fld_0x44_u32() * 0xc + 4));
    if (iVar1 != 0) {
      stub_func_0x01871e84((uintptr_t)&iStack_44,fld_0x44_i32() * 0xc + fld_0x4c_i32() + 8);
      iVar5 = fld_0x44_i32();
      iVar3 = *(int *)(iVar5 * 0xc + fld_0x4c_i32());
      if (iVar3 - 3U < 2) {
        iVar3 = **(int **)(iVar9 + iRam00a312f8);
        if (iVar3 != 0) {
          stub_func_0x01871e10((uintptr_t)&iStack_40,(uintptr_t)&iStack_44);
          uVar6 = *(uint32_t *)(iVar1 + 0x18);
          stub_func_0x018722e4((uintptr_t)&iStack_3c,*(uint32_t *)(iVar1 + 0x34),(uintptr_t)&iStack_30);
          uVar2 = stub_GameMod_getIsCCModType(iVar1, 4);
          stub_CustomModelMgr_loadOneModCustomRes(iVar3, (uintptr_t)&iStack_40, uVar6, (uintptr_t)&iStack_3c, uVar2);
          iVar1 = iStack_3c + -0xc;
          if ((iVar1 != iVar4) && (iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_3c + -4),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
            stub_func_0x01871148(iVar1,aiStack_2c);
          }
          piVar7 = &iStack_40;
          goto LAB_00a31126;
        }
      }
      else if (iVar3 == 5) {
        iVar3 = **(int **)(iVar9 + iRam00a312fc);
        if (iVar3 != 0) {
          piVar7 = &iStack_38;
          stub_func_0x01871e10(piVar7,(uintptr_t)&iStack_44);
          uVar6 = *(uint32_t *)(iVar1 + 0x18);
          stub_func_0x018722e4((uintptr_t)&iStack_34,*(uint32_t *)(iVar1 + 0x34),(uintptr_t)&iStack_30);
          uVar2 = stub_GameMod_getIsCCModType(iVar1, 4);
          stub_FullyCustomModelMgr_loadOneModFullyCustomRes(iVar3, piVar7, uVar6, (uintptr_t)&iStack_34, uVar2);
          iVar1 = iStack_34 + -0xc;
          if ((iVar1 != iVar4) && (iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_34 + -4),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
            stub_func_0x01871148(iVar1,aiStack_2c);
          }
          goto LAB_00a31126;
        }
      }
      else if ((iVar3 == 6) && (iVar3 = **(int **)(iVar9 + iRam00a31300), iVar3 != 0)) {
        piVar7 = &iStack_30;
        stub_func_0x01871e10(piVar7,(uintptr_t)&iStack_44);
        uVar6 = *(uint32_t *)(iVar1 + 0x18);
        stub_func_0x018722e4(aiStack_2c,*(uint32_t *)(iVar1 + 0x34),(uintptr_t)&iStack_38);
        uVar2 = stub_GameMod_getIsCCModType(iVar1, 4);
        stub_ImportCustomModelMgr_loadOneModImportCustomRes(iVar3, piVar7, uVar6, aiStack_2c, uVar2);
        iVar1 = aiStack_2c[0] + -0xc;
        if ((iVar1 != iVar4) && (iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(aiStack_2c[0] + -4),-1,__ATOMIC_SEQ_CST), iVar3 < 1))
        {
          stub_func_0x01871148(iVar1,(uintptr_t)&iStack_34);
        }
LAB_00a31126:
        iVar1 = *piVar7 + -0xc;
        if ((iVar1 == iVar4) || (iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(*piVar7 + -4),-1,__ATOMIC_SEQ_CST), 0 < iVar3)) {
          iVar5 = fld_0x44_i32();
        }
        else {
          stub_func_0x01871148(iVar1,aiStack_2c);
          iVar5 = fld_0x44_i32();
        }
      }
      fld_0x44_i32() = iVar5 + 1;
    }
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  if ((iStack_44 + -0xc != iVar4) && (iVar9 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_44 + -4),-1,__ATOMIC_SEQ_CST), iVar9 < 1)
     ) {
    stub_func_0x01871148(iStack_44 + -0xc,aiStack_2c);
  }
  return;
}

// ---- setLoadProgress @ 00a31304  (_ZN11SurviveGame15setLoadProgressEv)
void SurviveGame::setLoadProgress() {
uint uVar1;
  uint32_t uVar2;
  int iVar3;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar4;
  int iVar5;

  if (-1 < fld_0x34_i32()) {
    uVar4 = fld_0x3c_i32() - fld_0x38_i32() >> 3;
    iVar5 = fld_0x50_i32() - fld_0x4c_i32() >> 2;
    iVar3 = iVar5 * 0x55550000;
    iVar5 = iVar5 * -0x55555555 + uVar4;
    if (iVar5 < 1) {
      iVar5 = 1;
    }
    if (fld_0x30_u32() < uVar4) {
      if (fld_0x34_i32() == 0) {
        fld_0x34_u32() = 1;
        iVar3 = __idiv((fld_0x30_u32() + fld_0x44_i32()) * 0x28, iVar5);
        fld_0xc_i32() = iVar3 + 0x1e;
      }
      else {
        iVar3 = fld_0x68_i32();
        loadCustomModelFile(*(uint32_t *)(iVar3 + 0x68), *(uint32_t *)(iVar3 + 0x50), *(uint32_t *)(iVar3 + 0x54), *(uint32_t *)(iVar3 + 0x68));
        fld_0x34_u32() = 0;
        iVar3 = __idiv((fld_0x30_i32() + fld_0x44_i32()) * 0x28, iVar5);
        fld_0xc_i32() = iVar3 + 0x1e;
        uVar2 = stub_ScriptVM_game();
        stub_ScriptVM_callFunction(uVar2, iRam00a31580 + 0xa314b8, iRam00a31584 + 0xa314ba, fld_0x30_u32(), fld_0x3c_i32() - fld_0x38_i32() >> 3);
      }
    }
    else {
      if (**(int **)(iRam00a31568 + 0xa3134a) != 0) {
        iVar3 = fld_0x68_i32();
        stub_CustomModelMgr_afterLoadMapCustomModelData(**(int **)(iRam00a31568 + 0xa3134a), *(uint32_t *)(iVar3 + 0x68), *(uint32_t *)(iVar3 + 0x50), *(uint32_t *)(iVar3 + 0x54), *(uint32_t *)(iVar3 + 0x68));
        iVar3 = extraout_r1;
      }
      if (**(int **)(iRam00a3156c + 0xa31364) != 0) {
        iVar3 = fld_0x68_i32();
        stub_FullyCustomModelMgr_afterLoadMapPackingFcm(**(int **)(iRam00a3156c + 0xa31364), *(uint32_t *)(iVar3 + 0x148), *(uint32_t *)(iVar3 + 0x50), *(uint32_t *)(iVar3 + 0x54), *(uint32_t *)(iVar3 + 0x68), *(uint32_t *)(iVar3 + 0x148));
        iVar3 = extraout_r1_00;
      }
      if (fld_0x48_i32() < 0) {
        fld_0xc_u32() = 0x46;
        loadFile(iVar3, *(uint32_t *)(fld_0x68_i32() + 0x50), *(uint32_t *)(fld_0x68_i32() + 0x54));
      }
      else {
        iVar3 = __idiv((fld_0x30_i32() + fld_0x44_i32()) * 0x28, iVar5);
        fld_0xc_i32() = iVar3 + 0x1e;
      }
      fld_0x30_u32() = 0;
      fld_0x34_u32() = 0xffffffff;
      uVar2 = stub_ScriptVM_game();
      iVar3 = fld_0x3c_i32() - fld_0x38_i32() >> 3;
      stub_ScriptVM_callFunction(uVar2, iRam00a31570 + 0xa313c0, iRam00a31574 + 0xa313c2, iVar3, iVar3);
    }
  }
  if (-1 < fld_0x48_i32()) {
    uVar4 = (fld_0x50_i32() - fld_0x4c_i32() >> 2) * -0x55555555;
    iVar3 = uVar4 + (fld_0x3c_i32() - fld_0x38_i32() >> 3);
    if (iVar3 < 1) {
      iVar3 = 1;
    }
    uVar1 = fld_0x44_u32();
    if (uVar1 < uVar4) {
      if (fld_0x48_i32() == 0) {
        fld_0x48_u32() = 1;
        iVar3 = __idiv((uVar1 + fld_0x30_i32()) * 0x28, iVar3);
        fld_0xc_i32() = iVar3 + 0x1e;
      }
      else {
        iVar5 = fld_0x68_i32();
        loadModPkgCustomModelFile((uintptr_t)this, *(uint32_t *)(iVar5 + 0x68));
        fld_0x48_u32() = 0;
        iVar3 = __idiv((fld_0x30_i32() + fld_0x44_i32()) * 0x28, iVar3);
        fld_0xc_i32() = iVar3 + 0x1e;
        uVar2 = stub_ScriptVM_game();
        stub_ScriptVM_callFunction(uVar2, iRam00a31588 + 0xa31538, iRam00a3158c + 0xa3153a, fld_0x48_u32(), (fld_0x50_i32() - fld_0x4c_i32() >> 2) * -0x55555555);
      }
    }
    else {
      if (fld_0x34_i32() == -1) {
        fld_0xc_u32() = 0x46;
        loadFile(fld_0x38_i32(), *(uint32_t *)(fld_0x68_i32() + 0x50), *(uint32_t *)(fld_0x68_i32() + 0x54));
      }
      else {
        iVar3 = __idiv((uVar1 + fld_0x30_i32()) * 0x28, iVar3);
        fld_0xc_i32() = iVar3 + 0x1e;
      }
      fld_0x44_u32() = 0;
      fld_0x48_u32() = 0xffffffff;
      uVar2 = stub_ScriptVM_game();
      iVar3 = (fld_0x50_i32() - fld_0x4c_i32() >> 2) * -0x55555555;
      stub_ScriptVM_callFunction(uVar2, iRam00a31578 + 0xa3144c, iRam00a3157c + 0xa3144e, iVar3, iVar3);
    }
  }
  return;
}

// ---- SurviveGame @ 00a315b0  (_ZN11SurviveGameC1Ev)
SurviveGame::SurviveGame() {
int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint8_t auStack_2c [8];

  iVar3 = iRam00a3174c + 0xa315c2;
  stub_ClientGame_ClientGame();
  fld_0x20_u32() = (int)(((uintptr_t)this) + 6);
  fld_0x24_u32() = (int)(((uintptr_t)this) + 6);
  fld_0xc_u32() = 0;
  fld_0x10_u32() = 0;
  fld_0x18_u32() = 0;
  fld_0x1c_u32() = 0;
  fld_0x28_u32() = 0;
  fld_0xb_u32() = 0;
  fld_0x38_u32() = 0;
  fld_0x3c_u32() = 0;
  fld_0x40_u32() = 0;
  fld_0x4c_u32() = 0;
  fld_0x50_u32() = 0;
  fld_0x54_u32() = 0;
  fld_0x58_u32() = 0;
  fld_0x68_u32() = 0;
  fld_0x6c_u32() = 0;
  fld_0x70_u32() = 0;
  fld_0x74_u32() = 0;
  fld_0x78_u32() = 0;
  fld_0x7c_u32() = 0;
  fld_0x80_u32() = 0;
  fld_0x84_u32() = 0;
  fld_0x22_u32() = 0;
  piVar1 = (int *)(uintptr_t)::operator new(0x30);
  stub_EntityMotionData_EntityMotionData();
  **(uint32_t **)(iVar3 + iRam00a31754) = (uint32_t)(uintptr_t)piVar1;
  ((FnPtr_t)(*(void **)(*piVar1 + 4)))(piVar1);
  fld_0x5c_u32() = 0;
  fld_0x60_u32() = 0;
  *(uint8_t *)(((uintptr_t)this) + 9) = 0;
  fld_0x30_u32() = 0;
  fld_0x34_u32() = 0;
  iVar4 = fld_0x38_u32();
  iVar5 = fld_0x3c_u32();
  fld_0x64_u32() = -1;
  if (iVar5 != iVar4) {
    iVar7 = *(int *)(iVar3 + iRam00a31758);
    iVar6 = iVar4;
    do {
      while( true ) {
        iVar8 = *(int *)(iVar6 + 4) + -0xc;
        if ((iVar8 == iVar7) ||
           (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(iVar6 + 4) + -4),-1,__ATOMIC_SEQ_CST), 0 < iVar2)) break;
        iVar6 = iVar6 + 8;
        stub_func_0x01871148(iVar8,auStack_2c);
        if (iVar5 == iVar6) goto LAB_00a31688;
      }
      iVar6 = iVar6 + 8;
    } while (iVar5 != iVar6);
  }
LAB_00a31688:
  fld_0x3c_u32() = iVar4;
  fld_0x44_u32() = 0;
  fld_0x48_u32() = 0;
  iVar4 = fld_0x4c_u32();
  iVar5 = fld_0x50_u32();
  if (iVar5 != iVar4) {
    iVar6 = *(int *)(iVar3 + iRam00a31758);
    iVar3 = iVar4;
    do {
      while( true ) {
        iVar7 = *(int *)(iVar3 + 8) + -0xc;
        if ((iVar7 == iVar6) ||
           (iVar8 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(iVar3 + 8) + -4),-1,__ATOMIC_SEQ_CST), 0 < iVar8)) break;
        iVar3 = iVar3 + 0xc;
        stub_func_0x01871148(iVar7,auStack_2c);
        if (iVar5 == iVar3) goto LAB_00a316d8;
      }
      iVar3 = iVar3 + 0xc;
    } while (iVar5 != iVar3);
  }
LAB_00a316d8:
  fld_0x50_u32() = iVar4;
  return;
}

// ---- ~SurviveGame @ 00a3175c  (_ZN11SurviveGameD2Ev)
SurviveGame::~SurviveGame() {
int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint8_t auStack_24 [4];

  iVar2 = iRam00a31864 + 0xa31764;
  unload(0);
  if (fld_0x7c_u32() != 0) {
    ::operator delete((void *)0);
  }
  iVar3 = fld_0x50_u32();
  iVar4 = fld_0x4c_u32();
  if (iVar4 != iVar3) {
    iVar5 = *(int *)(iVar2 + iRam00a3186c);
    do {
      while( true ) {
        iVar6 = *(int *)(iVar4 + 8) + -0xc;
        if ((iVar6 == iVar5) ||
           (iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(iVar4 + 8) + -4),-1,__ATOMIC_SEQ_CST), 0 < iVar1)) break;
        iVar4 = iVar4 + 0xc;
        stub_func_0x01871148(iVar6,auStack_24);
        if (iVar3 == iVar4) goto LAB_00a317ce;
      }
      iVar4 = iVar4 + 0xc;
    } while (iVar3 != iVar4);
LAB_00a317ce:
    iVar3 = fld_0x4c_u32();
  }
  if (iVar3 != 0) {
    ::operator delete((void *)iVar3);
  }
  iVar3 = fld_0x3c_u32();
  iVar4 = fld_0x38_u32();
  if (iVar4 != iVar3) {
    iVar2 = *(int *)(iVar2 + iRam00a3186c);
    do {
      while( true ) {
        iVar5 = *(int *)(iVar4 + 4) + -0xc;
        if ((iVar5 == iVar2) ||
           (iVar6 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(iVar4 + 4) + -4),-1,__ATOMIC_SEQ_CST), 0 < iVar6)) break;
        iVar4 = iVar4 + 8;
        stub_func_0x01871148(iVar5,auStack_24);
        if (iVar3 == iVar4) goto LAB_00a31820;
      }
      iVar4 = iVar4 + 8;
    } while (iVar3 != iVar4);
LAB_00a31820:
    iVar3 = fld_0x38_u32();
  }
  if (iVar3 != 0) {
    ::operator delete((void *)iVar3);
  }
  iVar2 = fld_0x1c_u32();
  while (iVar2 != 0) {
    stub_func_0x00a31590(((uintptr_t)this) + 5,*(uint32_t *)(iVar2 + 0xc));
    iVar3 = *(int *)(iVar2 + 8);
    ::operator delete((void *)iVar2);
    iVar2 = iVar3;
  }
  stub_ClientGame_ClientGame((uintptr_t)this);
  return;
}

// ---- stopEffect @ 00a31884  (_ZN11SurviveGame10stopEffectEv)
void SurviveGame::stopEffect() {
int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = ((uintptr_t)this) + 0x18;
  iVar1 = fld_0x20_i32();
  while (iVar1 != iVar3) {
    *(uint8_t *)(*(int *)(iVar1 + 0x14) + 4) = 1;
    iVar1 = stub_func_0x0185ead8();
  }
  iVar1 = fld_0x1c_i32();
  while (iVar1 != 0) {
    stub_func_0x00a31590(((uintptr_t)this) + 0x14,*(uint32_t *)(iVar1 + 0xc));
    iVar2 = *(int *)(iVar1 + 8);
    ::operator delete((void *)iVar1);
    iVar1 = iVar2;
  }
  fld_0x20_i32() = iVar3;
  fld_0x24_i32() = iVar3;
  fld_0x1c_u32() = 0;
  fld_0x28_u32() = 0;
  return;
}

// ---- getPlayers @ 00a319b4  (_ZN11SurviveGame10getPlayersERSt6vectorIP12ClientPlayerSaIS2_EEii)
void SurviveGame::getPlayers(uintptr_t p1, int n2, int n3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;

  if (fld_0x68_i32() != 0) {
    stub_WorldManager_getAllPlayers();
    if (-1 < n2) {
      uVar6 = 0;
      iVar5 = __fldd((uintptr_t)__b_p1, 0);
      iVar3 = __fldd((uintptr_t)__b_p1, (1) * 4);
      iVar7 = iVar3 - iVar5;
LAB_00a319e2:
      if (uVar6 < (uint)(iVar7 >> 2)) {
        while (piVar1 = (int *)(iVar5 + uVar6 * 4), n2 != *(int *)(*piVar1 + 0x1c4)) {
          *piVar1 = *(int *)(iVar3 + -4);
          iVar5 = __fldd((uintptr_t)__b_p1, 0);
          iVar3 = __fldd((uintptr_t)__b_p1, (1) * 4);
          iVar7 = iVar3 - iVar5;
          uVar2 = iVar7 >> 2;
          uVar4 = uVar2 - 1;
          if (uVar2 < uVar4) {
            stub_func_0x00a318d8(__b_p1,0xffffffff);
            iVar5 = __fldd((uintptr_t)__b_p1, 0);
            iVar3 = __fldd((uintptr_t)__b_p1, (1) * 4);
            iVar7 = iVar3 - iVar5;
            goto LAB_00a319e2;
          }
          if (uVar2 <= uVar4) goto LAB_00a319e2;
          iVar3 = iVar5 + uVar4 * 4;
          iVar7 = iVar3 - iVar5;
          __fldd((uintptr_t)__b_p1, (1) * 4) = iVar3;
          if ((uint)(iVar7 >> 2) <= uVar6) goto LAB_00a31a1a;
        }
        uVar6 = uVar6 + 1;
        goto LAB_00a319e2;
      }
    }
LAB_00a31a1a:
    if (-1 < n3) {
      uVar6 = 0;
      iVar5 = __fldd((uintptr_t)__b_p1, 0);
      iVar3 = __fldd((uintptr_t)__b_p1, (1) * 4) - iVar5;
LAB_00a31a2c:
      if (uVar6 < (uint)(iVar3 >> 2)) {
        do {
          if (n3 == 1) {
            iVar3 = ((FnPtr_t)(*(void **)(**(int **)(iVar5 + uVar6 * 4) + 0xb4)))();
            if (iVar3 != 0) goto LAB_00a31a7a;
LAB_00a31a60:
            iVar5 = __fldd((uintptr_t)__b_p1, 0);
            iVar3 = __fldd((uintptr_t)__b_p1, (1) * 4) - iVar5;
          }
          else if (n3 == 0) {
            iVar3 = ((FnPtr_t)(*(void **)(**(int **)(iVar5 + uVar6 * 4) + 0xb4)))();
            if (iVar3 != 0) goto LAB_00a31a60;
            goto LAB_00a31a7a;
          }
          uVar6 = uVar6 + 1;
          if ((uint)(iVar3 >> 2) <= uVar6) {
            return;
          }
        } while( true );
      }
    }
  }
  return;
LAB_00a31a7a:
  *(uint32_t *)(__fldd((uintptr_t)__b_p1, 0) + uVar6 * 4) = *(uint32_t *)(__fldd((uintptr_t)__b_p1, (1) * 4) + -4);
  iVar5 = __fldd((uintptr_t)__b_p1, 0);
  iVar3 = __fldd((uintptr_t)__b_p1, (1) * 4) - iVar5;
  uVar2 = iVar3 >> 2;
  uVar4 = uVar2 - 1;
  if (uVar2 < uVar4) {
    stub_func_0x00a318d8(__b_p1,0xffffffff);
    iVar5 = __fldd((uintptr_t)__b_p1, 0);
    iVar3 = __fldd((uintptr_t)__b_p1, (1) * 4) - iVar5;
  }
  else if (uVar4 < uVar2) {
    iVar3 = iVar5 + uVar4 * 4;
    __fldd((uintptr_t)__b_p1, (1) * 4) = iVar3;
    iVar3 = iVar3 - iVar5;
  }
  goto LAB_00a31a2c;
}

// ---- getRandomPlayer @ 00a31ac8  (_ZN11SurviveGame15getRandomPlayerEii)
uint32_t SurviveGame::getRandomPlayer(int n1, int n2) {
int iVar1;
  uint32_t uVar2;
  int iStack_1c;
  int iStack_18;
  uint32_t uStack_14;

  iStack_18 = 0;
  uStack_14 = 0;
  iStack_1c = 0;
  getPlayers((uintptr_t)&iStack_1c, n1, n2);
  if (iStack_1c == iStack_18) {
    uVar2 = 0;
  }
  else {
    iVar1 = GenRandomInt(iStack_18 - iStack_1c >> 2);
    uVar2 = *(uint32_t *)(iVar1 * 4 + iStack_1c);
  }
  if (iStack_1c != 0) {
    ::operator delete((void *)iStack_1c);
  }
  return uVar2;
}

// ---- getNumPlayers @ 00a31b1c  (_ZN11SurviveGame13getNumPlayersEii)
int SurviveGame::getNumPlayers(int n1, int n2) {
int iVar1;
  int iStack_1c;
  int iStack_18;
  uint32_t uStack_14;

  iStack_18 = 0;
  uStack_14 = 0;
  iStack_1c = 0;
  getPlayers((uintptr_t)&iStack_1c, n1, n2);
  iVar1 = iStack_18 - iStack_1c;
  if (iStack_1c != 0) {
    ::operator delete((void *)0);
  }
  return iVar1 >> 2;
}

// ---- setPlayerVisibleDispayName @ 00a31b58  (_ZN11SurviveGame26setPlayerVisibleDispayNameEb)
void SurviveGame::setPlayerVisibleDispayName(bool b1) {
getPlayers(0, 0, 0);
  return;
}

// ---- requireArrayOfPlayers @ 00a31bb8  (_ZN11SurviveGame21requireArrayOfPlayersEii)
int SurviveGame::requireArrayOfPlayers(int n1, int n2, uint32_t v3) {
if (fld_0x80_i32() - fld_0x7c_i32() >> 2 != 0) {
    fld_0x80_i32() = fld_0x7c_i32();
  }
  getPlayers((uintptr_t)this, ((uintptr_t)this) + 0x7c, n1);
  return fld_0x80_i32() - fld_0x7c_i32() >> 2;
}

// ---- cacheAllCustomModelFile @ 00a32080  (_ZN11SurviveGame23cacheAllCustomModelFileEPK9WorldDesc)
uintptr_t SurviveGame::cacheAllCustomModelFile(uintptr_t p1, uint32_t v2, uint32_t v3, uint32_t v4, uint32_t v5, uint32_t v6, uint32_t v7, uint32_t v8, uint32_t v9, uint32_t v10, uint32_t v11, uint32_t v12, uint32_t v13, uint32_t v14, uint32_t v15, uint32_t v16, uint32_t v17, uint32_t v18, uint32_t v19, uint32_t v20, uint32_t v21, uint32_t v22, uint32_t v23, uint32_t v24, uint32_t v25, uint32_t v26, uint32_t v27, uint32_t v28, uint32_t v29) {
  uintptr_t __b_p1 = (uintptr_t)p1;
uint8_t *puVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint32_t *puVar5;
  uint32_t extraout_r1;
  uint32_t extraout_r1_00;
  uint32_t extraout_r1_01;
  uint32_t extraout_r1_02;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint32_t uVar10;
  int iVar11;
  uint32_t *puVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint32_t *puVar16;
  int iVar17;
  uint32_t *puVar18;
  uint8_t *puVar19;
  int iVar20;
  uint32_t uVar21;
  int iVar22;
  uint32_t uVar23;
  int *piVar24;
  uint64_t uVar25;
  uint8_t uStack00000000;
  uint8_t uStack00000164;
  uint8_t uStack00000168;
  uint8_t uStack0000016c;
  uint8_t uStack00000170;
  uint8_t uStack00000174;
  uint8_t uStack00000178;
  uint8_t uStack0000017c;
  uint8_t uStack00000180;
  uint8_t uStack00000184;
  uint8_t uStack00000188;
  uint8_t uStack0000018c;
  uint8_t uStack00000190;
  int aiStack_224 [128];
  uintptr_t __pv_self = (uintptr_t)this;  // 原库此处把 this 当局部变量重赋值

  iVar2 = iRam00a323c8;
  iVar20 = fld_0x38_i32();
  iVar7 = iRam00a323c8 + 0x200;
  iVar11 = iRam00a323c8 + 0x200;
  iVar22 = iRam00a323c8 + 0x200;
  iVar6 = iRam00a323c8 + 0x200;
  *(int *)((int)(intptr_t)aiStack_224 + iRam00a323c8 + 0x21c) = iRam00a323c4 + 0xa32096;
  fld_0x30_u32() = 0;
  fld_0x34_u32() = 0;
  iVar9 = fld_0x3c_i32();
  if (iVar20 == iVar9) {
    __pv_self = (uintptr_t)stub_func_0x00a32b24();
  }
  puVar16 = (uint32_t *)(&uStack00000164 + iVar2);
  *(uint32_t *)((int)(intptr_t)aiStack_224 + iVar2 + 0x218) =
       *(uint32_t *)(*(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x21c) + iRam00a323cc);
  iVar17 = iVar20;
  do {
    while( true ) {
      iVar14 = *(int *)(iVar17 + 4) + -0xc;
      if ((iVar14 == *(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x218)) ||
         (iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(iVar17 + 4) + -4),-1,__ATOMIC_SEQ_CST), 0 < iVar3)) break;
      iVar17 = iVar17 + 8;
      stub_func_0x01871148(iVar14,puVar16);
      if (iVar9 == iVar17) goto LAB_00a320ec;
    }
    iVar17 = iVar17 + 8;
  } while (iVar9 != iVar17);
LAB_00a320ec:
  iVar9 = iRam00a323d0;
  fld_0x3c_i32() = iVar20;
  stub_func_0x018722e4(&v13 + iVar2,iVar9 + 0xa320fc,puVar16);
  if (__fldd((uintptr_t)__b_p1, (0x5a) * 4) == 1) {
    stub_func_0x00a32b40();
  }
  uVar10 = __fldd((uintptr_t)__b_p1, (1) * 4);
  *(uint32_t *)((int)(intptr_t)aiStack_224 + iVar7) = __fldd((uintptr_t)__b_p1, 0);
  *(uint32_t *)((int)(intptr_t)aiStack_224 + iVar2 + 0x204) = uVar10;
  stub_func_0x00642448(&v29 + iVar2,iRam00a323d4 + 0xa3211c,*(uint32_t *)(&v13 + iVar2));
  puVar19 = (uint8_t *)((uintptr_t)&v14 + iVar2);
  stub_func_0x018722e4(puVar19,&v29 + iVar2,puVar16);
  stub_func_0x01871b44(puVar19,iRam00a323d8 + 0xa3213c,0xb);
  puVar18 = *(uint32_t **)(*(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x21c) + iRam00a323dc);
  uVar25 = stub_FileManager_isFileExist(*puVar18, *(uint32_t *)(&v14 + iVar2));
  uVar10 = (uint32_t)((uint64_t)uVar25 >> 0x20);
  if ((int)uVar25 != 0) {
    iVar7 = *(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x21c);
    uVar10 = *puVar18;
    iVar9 = *(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x218) + 0xc;
    *(int *)(&uStack00000168 + iVar2) = iVar9;
    *(int *)(&uStack0000016c + iVar2) = iVar9;
    iVar7 = *(int *)(iVar7 + iRam00a32a14);
    *(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x214) = iVar7;
    *(int *)(&uStack00000164 + iVar2) = iVar7 + 8;
    *(uint32_t *)(&uStack0000017c + iVar2) = 0;
    *(uint32_t *)(&uStack00000180 + iVar2) = 0;
    *(uint32_t *)(&uStack00000184 + iVar2) = 0;
    *(uint32_t *)(&uStack00000188 + iVar2) = 0;
    *(uint32_t *)(&uStack0000018c + iVar2) = 0;
    *(uint32_t *)(&uStack00000190 + iVar2) = 0;
    pcVar4 = (char *)stub_FileManager_getStdioRoot(uVar10);
    if ((pcVar4 != 0) && (*pcVar4 != '\0')) {
      stub_func_0x018722e4(&v23 + iVar2,pcVar4,&v12 + iVar2);
      stub_func_0x01870a48(&uStack00000168 + iVar2,&v23 + iVar2);
      iVar7 = *(int *)(&v23 + iVar2) + -0xc;
      if ((iVar7 != *(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x218)) &&
         (iVar9 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(&v23 + iVar2) + -4),-1,__ATOMIC_SEQ_CST), iVar9 < 1)) {
        stub_func_0x01871148(iVar7,&v21 + iVar2);
      }
    }
    uVar10 = *(uint32_t *)(&v14 + iVar2);
    *(uint8_t **)((int)(intptr_t)aiStack_224 + iVar2 + 0x214) = &uStack0000016c + iVar2;
    stub_func_0x01871670(&uStack0000016c + iVar2,uVar10);
    *(uint32_t *)(&uStack00000170 + iVar2) = 1;
    *(uint32_t *)(&uStack00000174 + iVar2) = 0;
    *(uint32_t *)(&uStack00000178 + iVar2) = 0;
    stub_DirVisitor_scanTreeRecursive(puVar16, uVar10);
    puVar18 = (uint32_t *)(&v17 + iVar2);
    iVar7 = *(int *)(&uStack00000188 + iVar2);
    iVar9 = *(int *)(&uStack0000018c + iVar2);
    *(int *)(&v18 + iVar2) = *(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x218) + 0xc;
    if (iVar7 == iVar9) {
      iVar7 = iVar9;
    }
    else {
      *(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x220) = iRam00a32a18 + 0xa3274e;
      iVar20 = iRam00a32a1c + 0xa32754;
      do {
        while( true ) {
          iVar9 = iVar7;
          iVar7 = stub_func_0x01870f5c(iVar9,*(uint32_t *)((int)(intptr_t)aiStack_224 + iVar2 + 0x220));
          if ((iVar7 != 0) && (iVar7 = stub_func_0x01870f5c(iVar9,iVar20), iVar7 != 0)) break;
LAB_00a32756:
          iVar7 = iVar9 + 4;
          if (*(int *)(&uStack0000018c + iVar2) == iVar9 + 4) goto LAB_00a327ac;
        }
        *puVar18 = 1;
        stub_func_0x01871e84(&v18 + iVar2,iVar9);
        puVar5 = __ptr<uint32_t *>(fld_0x3c_u32());
        if (puVar5 == __ptr<uint32_t *>(fld_0x40_u32())) {
          stub_func_0x00a31be8(__pv_self + 0x38,puVar18);
          goto LAB_00a32756;
        }
        iVar7 = 0;
        if (puVar5 != 0) {
          *puVar5 = *puVar18;
          stub_func_0x01871e10(puVar5 + 1,&v18 + iVar2);
          iVar7 = fld_0x3c_i32();
        }
        iVar17 = *(int *)(&uStack0000018c + iVar2);
        fld_0x3c_i32() = iVar7 + 8;
        iVar7 = iVar9 + 4;
      } while (iVar17 != iVar9 + 4);
LAB_00a327ac:
      iVar9 = iVar9 + 4;
      iVar7 = *(int *)(&uStack00000188 + iVar2);
    }
    stub_func_0x00644b30(iVar7,iVar9);
    *(int *)(&uStack0000018c + iVar2) = iVar7;
    uVar10 = *(uint32_t *)(&uStack0000017c + iVar2);
    stub_func_0x00644b30(uVar10,*(uint32_t *)(&uStack00000180 + iVar2));
    *(uint32_t *)(&uStack00000180 + iVar2) = uVar10;
    stub_func_0x01871e10(&v15 + iVar2,puVar19);
    stub_func_0x01871c44(&v15 + iVar2,iRam00a32a20 + 0xa32800);
    uVar10 = *(uint32_t *)(&v15 + iVar2);
    stub_func_0x01871670(*(uint32_t *)((int)(intptr_t)aiStack_224 + iVar2 + 0x214),uVar10);
    *(uint32_t *)(&uStack00000170 + iVar2) = 1;
    *(uint32_t *)(&uStack00000174 + iVar2) = 0;
    *(uint32_t *)(&uStack00000178 + iVar2) = 0;
    stub_DirVisitor_scanTreeRecursive(puVar16, uVar10);
    iVar7 = *(int *)(&uStack0000018c + iVar2);
    if (*(int *)(&uStack00000188 + iVar2) == iVar7) {
      iVar9 = iVar7;
    }
    else {
      iVar9 = *(int *)(&uStack00000188 + iVar2);
      do {
        while( true ) {
          iVar7 = iVar9;
          *puVar18 = 2;
          stub_func_0x01871e84(&v18 + iVar2,iVar7);
          puVar5 = __ptr<uint32_t *>(fld_0x3c_u32());
          if (puVar5 != __ptr<uint32_t *>(fld_0x40_u32())) break;
          stub_func_0x00a31be8(__pv_self + 0x38,puVar18);
          iVar9 = iVar7 + 4;
          if (*(int *)(&uStack0000018c + iVar2) == iVar7 + 4) goto LAB_00a32874;
        }
        iVar9 = 0;
        if (puVar5 != 0) {
          *puVar5 = *puVar18;
          stub_func_0x01871e10(puVar5 + 1,&v18 + iVar2);
          iVar9 = fld_0x3c_i32();
        }
        iVar20 = *(int *)(&uStack0000018c + iVar2);
        fld_0x3c_i32() = iVar9 + 8;
        iVar9 = iVar7 + 4;
      } while (iVar20 != iVar7 + 4);
LAB_00a32874:
      iVar7 = iVar7 + 4;
      iVar9 = *(int *)(&uStack00000188 + iVar2);
    }
    stub_func_0x00644b30(iVar9,iVar7);
    *(int *)(&uStack0000018c + iVar2) = iVar9;
    uVar10 = *(uint32_t *)(&uStack0000017c + iVar2);
    stub_func_0x00644b30(uVar10,*(uint32_t *)(&uStack00000180 + iVar2));
    *(uint32_t *)(&uStack00000180 + iVar2) = uVar10;
    stub_func_0x01871e10(&v16 + iVar2,puVar19);
    stub_func_0x01871c44(&v16 + iVar2,iRam00a32a24 + 0xa328a2);
    uVar10 = *(uint32_t *)(&v16 + iVar2);
    stub_func_0x01871670(*(uint32_t *)((int)(intptr_t)aiStack_224 + iVar2 + 0x214),uVar10);
    *(uint32_t *)(&uStack00000170 + iVar2) = 1;
    *(uint32_t *)(&uStack00000174 + iVar2) = 0;
    *(uint32_t *)(&uStack00000178 + iVar2) = 0;
    stub_DirVisitor_scanTreeRecursive(puVar16, uVar10);
    puVar19 = (uint8_t *)((uintptr_t)&v23 + iVar2);
    *(uint32_t *)(&v24 + iVar2) = 0;
    *(uint32_t *)(&v25 + iVar2) = 0;
    *(uint32_t *)(&v28 + iVar2) = 0;
    puVar1 = (uint8_t *)((uintptr_t)&v24 + iVar2);
    *(uint8_t **)(&v6 + iVar2) = puVar1;
    *(uint8_t **)(&v26 + iVar2) = puVar1;
    *(uint8_t **)(&v27 + iVar2) = puVar1;
    iVar7 = *(int *)(&uStack0000018c + iVar2);
    iVar9 = *(int *)(&uStack00000188 + iVar2);
    *(int *)(&v5 + iVar2) = iVar7;
    *(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x220) = iVar9;
    if (iVar9 != iVar7) {
      *(uint32_t *)(&v4 + iVar2) = 0;
      *(uint8_t **)((uintptr_t)&v8 + iVar2) = (uint8_t *)((uintptr_t)&v18 + iVar2);
      *(uint8_t **)((uintptr_t)&v9 + iVar2) = (uint8_t *)((uintptr_t)&v19 + iVar2);
      do {
        iVar7 = *(int *)(&v4 + iVar2);
        if (iVar7 == 0) {
LAB_00a32a28:
          uVar23 = *(uint32_t *)(&v8 + iVar2);
          uVar10 = *(uint32_t *)((int)(intptr_t)aiStack_224 + iVar2 + 0x220);
          *puVar18 = 7;
          stub_func_0x01871e84(uVar23,uVar10);
          puVar5 = __ptr<uint32_t *>(fld_0x3c_u32());
          if (puVar5 == __ptr<uint32_t *>(fld_0x40_u32())) {
            stub_func_0x00a31be8(__pv_self + 0x38,puVar18);
          }
          else {
            iVar7 = 0;
            if (puVar5 != 0) {
              *puVar5 = *puVar18;
              stub_func_0x01871e10(puVar5 + 1,uVar23);
              iVar7 = fld_0x3c_i32();
            }
            fld_0x3c_i32() = iVar7 + 8;
          }
          piVar24 = *(int **)(&v9 + iVar2);
          stub_func_0x01871e10(piVar24,*(uint32_t *)((int)(intptr_t)aiStack_224 + iVar2 + 0x220));
          *(uint8_t *)(piVar24 + 1) = 1;
          stub_func_0x00a31d60(&v21 + iVar2,puVar19);
          iVar7 = *piVar24;
          *(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x214) = iVar7;
          iVar7 = iVar7 + -0xc;
          if (iVar7 != *(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x218)) {
            stub_func_0x00644ad0(iVar7,&v21 + iVar2);
          }
          iVar9 = *(int *)(&v25 + iVar2);
          *(uint32_t *)(&v5 + iVar2) = *(uint32_t *)(&uStack0000018c + iVar2);
        }
        else {
          piVar24 = *(int **)((int)(intptr_t)aiStack_224 + iVar2 + 0x220);
          *(uint8_t **)(&v10 + iVar2) = puVar19;
          iVar9 = *piVar24;
          *(int *)(&v7 + iVar2) = iVar9;
          uVar13 = *(uint *)(iVar9 + -0xc);
          *(uint32_t *)((int)(intptr_t)aiStack_224 + iVar2 + 0x214) = *(uint32_t *)(&v6 + iVar2);
          do {
            while( true ) {
              uVar15 = *(uint *)(*(int *)(iVar7 + 0x10) + -0xc);
              uVar8 = uVar15;
              if (uVar13 < uVar15) {
                uVar8 = uVar13;
              }
              iVar20 = stub_func_0x006423b8(*(int *)(iVar7 + 0x10),iVar9,uVar8);
              if (iVar20 == 0) {
                iVar20 = uVar15 - uVar13;
              }
              if (-1 < iVar20) break;
              iVar7 = *(int *)(iVar7 + 0xc);
              if (iVar7 == 0) goto LAB_00a32940;
            }
            *(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x214) = iVar7;
            iVar7 = *(int *)(iVar7 + 8);
          } while (iVar7 != 0);
LAB_00a32940:
          iVar7 = *(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x214);
          puVar19 = *(uint8_t **)(&v10 + iVar2);
          if (iVar7 == *(int *)(&v6 + iVar2)) goto LAB_00a32a28;
          iVar7 = *(int *)(iVar7 + 0x10);
          uVar15 = *(uint *)(iVar7 + -0xc);
          uVar8 = uVar15;
          if (uVar13 < uVar15) {
            uVar8 = uVar13;
          }
          iVar7 = stub_func_0x006423b8(*(uint32_t *)(&v7 + iVar2),iVar7,uVar8);
          if (iVar7 == 0) {
            iVar7 = uVar13 - uVar15;
          }
          iVar9 = *(int *)(&v4 + iVar2);
          if (iVar7 < 0) goto LAB_00a32a28;
        }
        iVar20 = *(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x220);
        iVar7 = *(int *)(&v5 + iVar2);
        *(int *)(&v4 + iVar2) = iVar9;
        iVar20 = iVar20 + 4;
        *(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x220) = iVar20;
      } while (iVar7 != iVar20);
      if (iVar9 != 0) {
        do {
          while( true ) {
            stub_func_0x0073f78c(puVar19,*(uint32_t *)(iVar9 + 0xc));
            iVar7 = *(int *)(iVar9 + 0x10);
            *(uint32_t *)((int)(intptr_t)aiStack_224 + iVar2 + 0x214) = *(uint32_t *)(iVar9 + 8);
            iVar20 = iVar7 + -0xc;
            if ((iVar20 == *(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x218)) ||
               (iVar7 = __atomic_fetch_add((int32_t *)(uintptr_t)(iVar7 + -4),-1,__ATOMIC_SEQ_CST), 0 < iVar7)) break;
            stub_func_0x01871148(iVar20,&v21 + iVar2);
            ::operator delete((void *)iVar9);
            iVar9 = *(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x214);
            if (iVar9 == 0) goto LAB_00a329d8;
          }
          ::operator delete((void *)iVar9);
          iVar9 = *(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x214);
        } while (iVar9 != 0);
      }
    }
LAB_00a329d8:
    if (*(int *)(&v16 + iVar2) + -0xc != *(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x218)) {
      stub_func_0x00644ad0(*(int *)(&v16 + iVar2) + -0xc,puVar19);
    }
    if (*(int *)(&v15 + iVar2) + -0xc != *(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x218)) {
      stub_func_0x00644ad0(*(int *)(&v15 + iVar2) + -0xc,puVar19);
    }
    if (*(int *)(&v18 + iVar2) + -0xc != *(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x218)) {
      stub_func_0x00644ad0(*(int *)(&v18 + iVar2) + -0xc,puVar19);
    }
    stub_OneLevelScaner_OneLevelScaner(puVar16);
    uVar10 = extraout_r1_02;
  }
  piVar24 = *(int **)(*(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x21c) + iRam00a323e0);
  *(int **)(&v7 + iVar2) = piVar24;
  iVar7 = *piVar24;
  if (iVar7 != 0) {
    uVar23 = __fldd((uintptr_t)__b_p1, 0);
    uVar21 = __fldd((uintptr_t)__b_p1, (1) * 4);
    uVar10 = __fldd((uintptr_t)__b_p1, (7) * 4);
    stub_func_0x018722e4(puVar16,iRam00a323e4 + 0xa32174,&v21 + iVar2);
    *(uint32_t *)((int)(intptr_t)aiStack_224 + iVar11) = uVar10;
    *(uint32_t *)((int)(intptr_t)aiStack_224 + iVar2 + 0x208) = 0;
    *(uint32_t **)((int)(intptr_t)aiStack_224 + iVar2 + 0x204) = puVar16;
    *(uint32_t *)((int)(intptr_t)aiStack_224 + iVar2 + 0x20c) = __fldd((uintptr_t)__b_p1, (0x5a) * 4);
    stub_CustomModelMgr_preLoadMapCustomModelData(iVar7, extraout_r1, uVar23, uVar21);
    uVar10 = extraout_r1_00;
    if (*(int *)(&uStack00000164 + iVar2) + -0xc != *(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x218)) {
      stub_func_0x00a32b32();
      uVar10 = extraout_r1_01;
    }
  }
  piVar24 = *(int **)(*(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x21c) + iRam00a323e8);
  iVar7 = *piVar24;
  *(int **)(&v5 + iVar2) = piVar24;
  if (iVar7 != 0) {
    *(uint32_t *)((int)(intptr_t)aiStack_224 + iVar22) = __fldd((uintptr_t)__b_p1, (0x5a) * 4);
    stub_FullyCustomModelMgr_preMapFullyCustomModelData(iVar7, uVar10, __fldd((uintptr_t)__b_p1, 0), __fldd((uintptr_t)__b_p1, (1) * 4));
  }
  piVar24 = *(int **)(*(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x21c) + iRam00a323ec);
  iVar7 = *piVar24;
  *(int **)(&v6 + iVar2) = piVar24;
  if (iVar7 != 0) {
    uVar10 = __fldd((uintptr_t)__b_p1, (7) * 4);
    uVar23 = __fldd((uintptr_t)__b_p1, 0);
    uVar21 = __fldd((uintptr_t)__b_p1, (1) * 4);
    *(uint32_t *)((int)(intptr_t)aiStack_224 + iVar6) = uVar10;
    stub_ImportCustomModelMgr_preLoadMapImportCustomModelData(iVar7, uVar10, uVar23, uVar21);
  }
  iVar22 = fld_0x4c_i32();
  fld_0x44_u32() = 0;
  fld_0x48_u32() = 0;
  iVar11 = fld_0x50_i32();
  for (iVar7 = iVar22; iVar7 != iVar11; iVar7 = iVar7 + 0xc) {
    while( true ) {
      iVar6 = *(int *)(iVar7 + 8) + -0xc;
      if ((iVar6 == *(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x218)) ||
         (iVar9 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(iVar7 + 8) + -4),-1,__ATOMIC_SEQ_CST), 0 < iVar9)) break;
      iVar7 = iVar7 + 0xc;
      stub_func_0x01871148(iVar6,puVar16);
      if (iVar11 == iVar7) goto LAB_00a3222a;
    }
  }
LAB_00a3222a:
  iVar7 = iRam00a323f0;
  iVar11 = *(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x21c);
  fld_0x50_i32() = iVar22;
  piVar24 = *(int **)(iVar11 + iVar7);
  iVar7 = *piVar24;
  *(int **)(&v4 + iVar2) = piVar24;
  if (iVar7 != 0) {
    for (iVar11 = 0; iVar7 = stub_ModManager_getMapModCount(iVar7), iVar11 < iVar7; iVar11 = iVar11 + 1)
    {
      uVar10 = **(uint32_t **)(&v4 + iVar2);
      *(uint32_t *)((int)(intptr_t)aiStack_224 + iVar2 + 0x214) = uVar10;
      iVar7 = stub_ModManager_getMapModByIndex(uVar10, iVar11);
      *(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x220) = iVar7;
      if ((*(char *)(iVar7 + iRam00a323f4) != '\0') && (*(char *)(iVar7 + iRam00a323f8) != '\0')) {
        iVar7 = **(int **)(&v7 + iVar2);
        *(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x214) = iVar7;
        if (iVar7 != 0) {
          stub_func_0x0064240c(puVar16,0,0x100);
          puVar16 = (uint32_t *)(&uStack00000164 + iVar2);
          uVar10 = *(uint32_t *)(*(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x220) + 0x34);
          *(uint32_t *)((int)(intptr_t)aiStack_224 + iVar2 + 0x214) = uVar10;
          stub_func_0x00642448(puVar16,iRam00a323fc + 0xa32294,uVar10);
          iVar7 = **(int **)(&v4 + iVar2);
          if (iVar7 == 0) {
LAB_00a322c8:
            puVar18 = (uint32_t *)(&v23 + iVar2);
          }
          else {
            piVar24 = (int *)(&v17 + iVar2);
            stub_func_0x018722e4(piVar24,puVar16,&v21 + iVar2);
            stub_ModManager_loadMapUseDownloadResByPath(iVar7, piVar24);
            iVar7 = *piVar24 + -0xc;
            if (iVar7 == *(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x218)) goto LAB_00a322c8;
            iVar22 = __atomic_fetch_add((int32_t *)(uintptr_t)(*piVar24 + -4),-1,__ATOMIC_SEQ_CST);
            puVar18 = (uint32_t *)(&v23 + iVar2);
            if (iVar22 < 1) {
              stub_func_0x01871148(iVar7,puVar18);
            }
          }
          iVar22 = *(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x220);
          puVar18[2] = *(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x218) + 0xc;
          iVar7 = *(int *)(iVar22 + 0x510);
          iVar22 = iVar22 + 0x508;
          *(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x21c) = iVar22;
          if (iVar7 != iVar22) {
            do {
              uVar13 = 0;
              iVar22 = *(int *)(iVar7 + 0x14);
              iVar6 = *(int *)(iVar7 + 0x18);
              *(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x214) = ((uintptr_t)this) + 0x4c;
              if (iVar6 - iVar22 >> 2 != 0) {
                do {
                  *puVar18 = 3;
                  stub_func_0x01871e84(&v25 + iVar2,iVar22 + uVar13 * 4);
                  puVar5 = __ptr<uint32_t *>(fld_0x50_u32());
                  puVar12 = __ptr<uint32_t *>(fld_0x54_u32());
                  puVar18[1] = iVar11;
                  if (puVar5 == puVar12) {
                    stub_func_0x00a31eb4(*(uint32_t *)((int)(intptr_t)aiStack_224 + iVar2 + 0x214),puVar18);
                  }
                  else {
                    iVar22 = 0;
                    if (puVar5 != 0) {
                      *puVar5 = *puVar18;
                      puVar5[1] = puVar18[1];
                      stub_func_0x01871e10(puVar5 + 2,&v25 + iVar2);
                      iVar22 = fld_0x50_i32();
                    }
                    fld_0x50_i32() = iVar22 + 0xc;
                  }
                  iVar22 = *(int *)(iVar7 + 0x14);
                  uVar13 = uVar13 + 1;
                } while (uVar13 < (uint)(*(int *)(iVar7 + 0x18) - iVar22 >> 2));
              }
              iVar7 = stub_func_0x0185ead8(iVar7);
            } while (iVar7 != *(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x21c));
          }
          iVar22 = *(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x220);
          iVar7 = *(int *)(iVar22 + 0x528);
          iVar22 = iVar22 + 0x520;
          *(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x21c) = iVar22;
          if (iVar7 != iVar22) {
            do {
              uVar13 = 0;
              iVar22 = *(int *)(iVar7 + 0x14);
              iVar6 = *(int *)(iVar7 + 0x18);
              *(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x214) = ((uintptr_t)this) + 0x4c;
              if (iVar6 - iVar22 >> 2 != 0) {
                do {
                  *puVar18 = 4;
                  stub_func_0x01871e84(&v25 + iVar2,iVar22 + uVar13 * 4);
                  puVar5 = __ptr<uint32_t *>(fld_0x50_u32());
                  puVar12 = __ptr<uint32_t *>(fld_0x54_u32());
                  puVar18[1] = iVar11;
                  if (puVar5 == puVar12) {
                    stub_func_0x00a31eb4(*(uint32_t *)((int)(intptr_t)aiStack_224 + iVar2 + 0x214),puVar18);
                  }
                  else {
                    iVar22 = 0;
                    if (puVar5 != 0) {
                      *puVar5 = *puVar18;
                      puVar5[1] = puVar18[1];
                      stub_func_0x01871e10(puVar5 + 2,&v25 + iVar2);
                      iVar22 = fld_0x50_i32();
                    }
                    fld_0x50_i32() = iVar22 + 0xc;
                  }
                  iVar22 = *(int *)(iVar7 + 0x14);
                  uVar13 = uVar13 + 1;
                } while (uVar13 < (uint)(*(int *)(iVar7 + 0x18) - iVar22 >> 2));
              }
              iVar7 = stub_func_0x0185ead8(iVar7);
            } while (iVar7 != *(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x21c));
          }
          iVar7 = puVar18[2] + -0xc;
          if ((iVar7 != *(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x218)) &&
             (iVar22 = __atomic_fetch_add((int32_t *)(uintptr_t)(puVar18[2] + -4),-1,__ATOMIC_SEQ_CST), iVar22 < 1)) {
            stub_func_0x01871148(iVar7,&v21 + iVar2);
          }
        }
        iVar7 = **(int **)(&v5 + iVar2);
        *(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x214) = iVar7;
        if (iVar7 != 0) {
          iVar6 = *(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x220);
          iVar22 = *(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x218) + 0xc;
          puVar16[2] = iVar22;
          iVar7 = *(int *)(iVar6 + 0x540);
          iVar6 = iVar6 + 0x538;
          *(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x214) = iVar6;
          if (iVar6 != iVar7) {
            do {
              iVar22 = *(int *)(iVar7 + 0x14);
              uVar13 = 0;
              if (*(int *)(iVar7 + 0x18) - iVar22 >> 2 != 0) {
                do {
                  while( true ) {
                    *puVar16 = 5;
                    stub_func_0x01871e84(&uStack0000016c + iVar2,iVar22 + uVar13 * 4);
                    puVar18 = __ptr<uint32_t *>(fld_0x50_u32());
                    puVar5 = __ptr<uint32_t *>(fld_0x54_u32());
                    puVar16[1] = iVar11;
                    if (puVar18 != puVar5) break;
                    stub_func_0x00a31eb4(((uintptr_t)this) + 0x4c,puVar16);
                    iVar22 = *(int *)(iVar7 + 0x14);
                    uVar13 = uVar13 + 1;
                    if ((uint)(*(int *)(iVar7 + 0x18) - iVar22 >> 2) <= uVar13) goto LAB_00a32510;
                  }
                  iVar22 = 0;
                  if (puVar18 != 0) {
                    *puVar18 = *puVar16;
                    puVar18[1] = puVar16[1];
                    stub_func_0x01871e10(puVar18 + 2,&uStack0000016c + iVar2);
                    iVar22 = fld_0x50_i32();
                  }
                  fld_0x50_i32() = iVar22 + 0xc;
                  iVar22 = *(int *)(iVar7 + 0x14);
                  uVar13 = uVar13 + 1;
                } while (uVar13 < (uint)(*(int *)(iVar7 + 0x18) - iVar22 >> 2));
              }
LAB_00a32510:
              iVar7 = stub_func_0x0185ead8(iVar7);
            } while (*(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x214) != iVar7);
            iVar22 = puVar16[2];
          }
          if ((iVar22 + -0xc != *(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x218)) &&
             (iVar7 = __atomic_fetch_add((int32_t *)(uintptr_t)(iVar22 + -4),-1,__ATOMIC_SEQ_CST), iVar7 < 1)) {
            stub_func_0x01871148(iVar22 + -0xc,&v23 + iVar2);
          }
        }
        iVar7 = **(int **)(&v6 + iVar2);
        *(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x214) = iVar7;
        if (iVar7 != 0) {
          iVar6 = *(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x220);
          iVar22 = *(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x218) + 0xc;
          puVar16[2] = iVar22;
          iVar7 = *(int *)(iVar6 + 0x558);
          iVar6 = iVar6 + 0x550;
          *(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x214) = iVar6;
          if (iVar7 != iVar6) {
            do {
              iVar22 = *(int *)(iVar7 + 0x14);
              uVar13 = 0;
              if (*(int *)(iVar7 + 0x18) - iVar22 >> 2 != 0) {
                do {
                  while( true ) {
                    *puVar16 = 6;
                    stub_func_0x01871e84(&uStack0000016c + iVar2,iVar22 + uVar13 * 4);
                    puVar18 = __ptr<uint32_t *>(fld_0x50_u32());
                    puVar5 = __ptr<uint32_t *>(fld_0x54_u32());
                    puVar16[1] = iVar11;
                    if (puVar18 != puVar5) break;
                    stub_func_0x00a31eb4(((uintptr_t)this) + 0x4c,puVar16);
                    iVar22 = *(int *)(iVar7 + 0x14);
                    uVar13 = uVar13 + 1;
                    if ((uint)(*(int *)(iVar7 + 0x18) - iVar22 >> 2) <= uVar13) goto LAB_00a325d2;
                  }
                  iVar22 = 0;
                  if (puVar18 != 0) {
                    *puVar18 = *puVar16;
                    puVar18[1] = puVar16[1];
                    stub_func_0x01871e10(puVar18 + 2,&uStack0000016c + iVar2);
                    iVar22 = fld_0x50_i32();
                  }
                  fld_0x50_i32() = iVar22 + 0xc;
                  iVar22 = *(int *)(iVar7 + 0x14);
                  uVar13 = uVar13 + 1;
                } while (uVar13 < (uint)(*(int *)(iVar7 + 0x18) - iVar22 >> 2));
              }
LAB_00a325d2:
              iVar7 = stub_func_0x0185ead8(iVar7);
            } while (iVar7 != *(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x214));
            iVar22 = puVar16[2];
          }
          if ((iVar22 + -0xc != *(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x218)) &&
             (iVar7 = __atomic_fetch_add((int32_t *)(uintptr_t)(iVar22 + -4),-1,__ATOMIC_SEQ_CST), iVar7 < 1)) {
            stub_func_0x01871148(iVar22 + -0xc,&v23 + iVar2);
          }
        }
      }
      iVar7 = **(int **)(&v4 + iVar2);
    }
  }
  if (*(int *)(&v14 + iVar2) + -0xc != *(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x218)) {
    stub_func_0x00644ad0(*(int *)(&v14 + iVar2) + -0xc,puVar16);
  }
  if (*(int *)(&v13 + iVar2) + -0xc != *(int *)((int)(intptr_t)aiStack_224 + iVar2 + 0x218)) {
    stub_func_0x00644ad0(*(int *)(&v13 + iVar2) + -0xc,puVar16);
  }
  return 0;
}

// ---- updateLoad @ 00a32ba8  (_ZN11SurviveGame10updateLoadEv)
uint32_t SurviveGame::updateLoad() {
uint32_t uVar1;
  uint32_t *puVar2;
  int iVar3;
  int iVar4;
  uint32_t extraout_r1;
  int iVar5;
  int *piVar6;

  iVar5 = iRam00a32da8 + 0xa32bb4;
  if (fld_0xc_u32() < 0) {
    stub_Ogre_LogSetCurParam(iRam00a32e00 + 0xa32d72, uRam00a32e04, 2);
    stub_Ogre_LogMessage(iRam00a32e08 + 0xa32d7a);
    uVar1 = 0xffffffff;
  }
  else {
    if (fld_0x70_u32() == 0) {
      iVar4 = ((FnPtr_t)(*(void **)(*(int *)**(uint32_t **)(iVar5 + iRam00a32de4) + 0x4c)))
                        ((int *)**(uint32_t **)(iVar5 + iRam00a32de4),iRam00a32de8 + 0xa32cfe,0,0,
                         1,0,0);
      fld_0x70_u32() = iVar4;
    }
    else if (fld_0x74_u32() == 0) {
      iVar4 = ((FnPtr_t)(*(void **)(*(int *)**(uint32_t **)(iVar5 + iRam00a32de4) + 0x4c)))
                        ((int *)**(uint32_t **)(iVar5 + iRam00a32de4),iRam00a32dec + 0xa32d1c,0,0,
                         1,0,0);
      fld_0x74_u32() = iVar4;
    }
    else if (fld_0x78_u32() == 0) {
      iVar4 = ((FnPtr_t)(*(void **)(*(int *)**(uint32_t **)(iVar5 + iRam00a32de4) + 0x4c)))
                        ((int *)**(uint32_t **)(iVar5 + iRam00a32de4),iRam00a32df0 + 0xa32d3a,0,0,
                         1,0,0);
      fld_0x78_u32() = iVar4;
    }
    else if (fld_0x6c_u32() == 0) {
      this->setupPlayerAndVM();
    }
    else if (fld_0x68_u32() == 0) {
      iVar4 = stub_ClientManager_getApiId(**(uint32_t **)(iVar5 + iRam00a32db0));
      if (iVar4 == 0x139) {
        stub_Ogre_OppoHyperBoostGameActionLoading(uRam00a32df4);
        stub_Ogre_LogSetCurParam(iRam00a32df8 + 0xa32d5c, 0x270, 2);
        stub_Ogre_LogMessage(iRam00a32dfc + 0xa32d64);
      }
      puVar2 = (uint32_t *)
               stub_ClientAccountMgr_getCurWorldDesc(**(uint32_t **)(iVar5 + iRam00a32db4));
      if (puVar2 == 0) {
        stub_Ogre_LogSetCurParam(iRam00a32e0c + 0xa32d8c, uRam00a32e10, 2);
        stub_Ogre_LogMessage(iRam00a32e14 + 0xa32d94);
        return 0xffffffff;
      }
      iVar3 = (uintptr_t)::operator new(0x2d8);
      stub_WorldManager_WorldManager(iVar3, puVar2);
      iVar4 = iRam00a32db8;
      fld_0x68_u32() = iVar3;
      piVar6 = *(int **)(iVar5 + iVar4);
      iVar4 = *piVar6;
      if (iVar4 != 0) {
        stub_ModManager_loadMapUseDownloadRes(iVar4, puVar2[0x5a], *puVar2, puVar2[1], puVar2[0x5a]);
        stub_ModManager_saveMapUseDownloadRes(*piVar6, extraout_r1, *puVar2, puVar2[1]);
      }
      if (**(int **)(iVar5 + iRam00a32dbc) != 0) {
        stub_ResourceCenter_initMapLibResourceManifest(**(int **)(iVar5 + iRam00a32dbc), puVar2[0x5a], *puVar2, puVar2[1], puVar2[0x5a]);
      }
      uVar1 = stub_ScriptVM_game();
      stub_ScriptVM_setUserTypePointer(uVar1, iRam00a32dc0 + 0xa32c8a, iRam00a32dc4 + 0xa32c8c, fld_0x68_u32());
      uVar1 = stub_ScriptVM_game();
      stub_ScriptVM_setUserTypePointer(uVar1, iRam00a32dc8 + 0xa32c9e, iRam00a32dcc + 0xa32ca0, *(uint32_t *)(fld_0x68_u32() + 0x4c));
      **(int **)(iVar5 + iRam00a32dd0) = fld_0x68_u32();
      cacheAllCustomModelFile((uintptr_t)this, (uint32_t)(uintptr_t)puVar2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
      iVar4 = iRam00a32dd8 + 0xa32cc0;
      **(uint32_t **)(iVar5 + iRam00a32dd4) = *(uint32_t *)(fld_0x68_u32() + 0x4c);
      uVar1 = stub_ScriptVM_game();
      stub_ScriptVM_callFunction(uVar1, iRam00a32ddc + 0xa32ccc, iVar4);
      uVar1 = stub_ScriptVM_game();
      stub_ScriptVM_callFunction(uVar1, iRam00a32de0 + 0xa32cda, iVar4);
      puVar2[0x52] = 0;
    }
    else {
      setLoadProgress();
    }
    iVar4 = iRam00a32dac;
    fld_0xc_u32() = fld_0xc_u32() + 1;
    stub_GameEventQue_postLoadProgress(**(uint32_t **)(iVar5 + iVar4), 1000);
    uVar1 = 1;
    if (fld_0xc_u32() < 100) {
      uVar1 = 0;
    }
  }
  return uVar1;
}

// ---- playEffect @ 00a32e94  (_ZN11SurviveGame10playEffectEiiiPKci)
void SurviveGame::playEffect(int n1, int n2, int n3, uintptr_t p4, int n5) {
  uintptr_t __b_p4 = (uintptr_t)p4;
int *piVar1;
  bool bVar2;
  uint32_t uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iStack_13c;
  int iStack_138;
  uint32_t uStack_134;
  uint32_t uStack_130;
  uint32_t uStack_12c;
  uint8_t auStack_128 [260];

  stub_func_0x00642448(auStack_128,iRam00a3302c + 0xa32eae,__b_p4);
  uStack_134 = n1;
  uStack_130 = n2;
  uStack_12c = n3;
  uVar3 = ((FnPtr_t)(*(void **)(**(int **)(fld_0x6c_i32() + 0x90) + 0x20)))();
  iVar4 = stub_EffectManager_playParticleEffect(uVar3, auStack_128, &uStack_134, 0, 0, 0, 1, 0x10, 0, 0xffffffff, 0);
  if (iVar4 == 0) {
    return;
  }
  iVar9 = ((uintptr_t)this) + 0x18;
  if (fld_0x1c_i32() == 0) {
LAB_00a32fb2:
    iVar5 = (uintptr_t)::operator new(0x18);
    *(int *)(iVar5 + 0x10) = n5;
    *(uint32_t *)(iVar5 + 0x14) = 0;
    if ((fld_0x28_i32() == 0) ||
       (iVar6 = fld_0x24_i32(), n5 <= *(int *)(iVar6 + 0x10))) {
      stub_func_0x00a32e18((uintptr_t)&iStack_13c,((uintptr_t)this) + 0x14,iVar5 + 0x10);
      iVar6 = iStack_138;
LAB_00a3300a:
      iVar7 = iStack_13c;
      if (iVar6 == 0) {
LAB_00a32faa:
        ::operator delete((void *)iVar5);
        goto LAB_00a32f92;
      }
    }
    else {
LAB_00a32fd2:
      iVar7 = 0;
    }
LAB_00a32f68:
    if ((iVar7 == 0) && (iVar9 != iVar6)) {
      iVar8 = *(int *)(iVar6 + 0x10);
      n5 = *(int *)(iVar5 + 0x10);
      iVar7 = iVar6;
      goto LAB_00a32f78;
    }
    bVar2 = true;
    iVar7 = iVar5;
  }
  else {
    iVar5 = fld_0x1c_i32();
    iVar6 = iVar9;
    do {
      while (iVar7 = iVar5, *(int *)(iVar7 + 0x10) < n5) {
        piVar1 = (int *)(iVar7 + 0xc);
        iVar5 = *piVar1;
        iVar7 = iVar6;
        if (*piVar1 == 0) goto LAB_00a32f28;
      }
      iVar5 = *(int *)(iVar7 + 8);
      iVar6 = iVar7;
    } while (*(int *)(iVar7 + 8) != 0);
LAB_00a32f28:
    if (iVar9 == iVar7) goto LAB_00a32fb2;
    if (*(int *)(iVar7 + 0x10) <= n5) goto LAB_00a32f92;
    iVar5 = (uintptr_t)::operator new(0x18);
    *(int *)(iVar5 + 0x10) = n5;
    *(uint32_t *)(iVar5 + 0x14) = 0;
    iVar8 = *(int *)(iVar7 + 0x10);
    if (n5 < iVar8) {
      iVar6 = fld_0x20_i32();
      if (iVar7 != fld_0x20_i32()) {
        iVar6 = stub_func_0x0185ebb0(iVar7);
        if (*(int *)(iVar6 + 0x10) < n5) {
          if (*(int *)(iVar6 + 0xc) != 0) {
            iVar6 = iVar7;
            goto LAB_00a32f68;
          }
          goto LAB_00a32fd2;
        }
LAB_00a32ffa:
        stub_func_0x00a32e18((uintptr_t)&iStack_13c,((uintptr_t)this) + 0x14,iVar5 + 0x10);
        iVar6 = iStack_138;
        goto LAB_00a3300a;
      }
      goto LAB_00a32f68;
    }
    if (n5 <= iVar8) goto LAB_00a32faa;
    if (iVar7 != fld_0x24_i32()) {
      iVar6 = stub_func_0x0185ead8(iVar7);
      if (*(int *)(iVar6 + 0x10) <= n5) goto LAB_00a32ffa;
      if (*(int *)(iVar7 + 0xc) != 0) {
        iVar7 = iVar6;
        goto LAB_00a32f68;
      }
    }
LAB_00a32f78:
    bVar2 = n5 < iVar8;
    iVar6 = iVar7;
    iVar7 = iVar5;
  }
  stub_func_0x0185ec2c(bVar2,iVar7,iVar6,iVar9);
  fld_0x28_i32() = fld_0x28_i32() + 1;
LAB_00a32f92:
  *(int *)(iVar7 + 0x14) = iVar4;
  return;
}

// ---- playEffectInRoleFront @ 00a33030  (_ZN11SurviveGame21playEffectInRoleFrontEPKc)
void SurviveGame::playEffectInRoleFront(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint64_t uVar6;
  uint64_t uVar7;

  iVar3 = fld_0x6c_i32();
  __fb(__asf(*(uint32_t *)(*(int *)(iVar3 + 0xa8) + 0xc)) * __asf(uRam00a330dc));
  uVar6 = __aeabi_f2d();
  uVar7 = stub_func_0x0064255c();
  uVar6 = stub_func_0x00642568((int)uVar6,(int)((uint64_t)uVar6 >> 0x20));
  piVar1 = (int *)stub_ClientActor_getPosition(iVar3);
  iVar3 = __aeabi_d2f((int)uVar7,(int)((uint64_t)uVar7 >> 0x20));
  __fb(__asf(iVar3 + -0x80000000) * __asf(uRam00a330e0));
  iVar3 = __aeabi_f2iz();
  iVar4 = *piVar1;
  iVar5 = piVar1[1];
  iVar2 = __aeabi_d2f((int)uVar6,(int)((uint64_t)uVar6 >> 0x20));
  __fb(__asf(iVar2 + -0x80000000) * __asf(uRam00a330e0));
  iVar2 = __aeabi_f2iz();
  playEffect(iVar3 + iVar4, iVar5 + 0x14, iVar2 + piVar1[2], __b_p1, 0);
  return;
}

// ---- RentChangePlayerTeam @ 00a332b0  (_ZN11SurviveGame20RentChangePlayerTeamEii)
bool SurviveGame::RentChangePlayerTeam(int n1, int n2) {
int iVar1;
  uint32_t uVar2;
  uint8_t auStack_28 [8];
  uint uStack_20;
  uint32_t uStack_18;
  uint32_t uStack_14;

  iVar1 = stub_ClientManager_getRoomHostType(**(uint32_t **)(iRam00a33310 + 0xa332b8));
  if (iVar1 == 2) {
    stub_PB_CSChangePlayerTeamCH_PB_CSChangePlayerTeamCH(auStack_28);
    uStack_20 = uStack_20 | 3;
    uStack_18 = n1;
    uStack_14 = n2;
    uVar2 = stub_GameNetManager_getInstance();
    stub_GameNetManager_sendToHost(uVar2, uRam00a33314, auStack_28, 0, 3, 1);
    stub_PB_CSChangePlayerTeamCH_PB_CSChangePlayerTeamCH(auStack_28);
  }
  return iVar1 == 2;
}

// ---- changePlayerTeam @ 00a33318  (_ZN11SurviveGame16changePlayerTeamEii)
uint32_t SurviveGame::changePlayerTeam(int n1, int n2) {
int iVar1;
  uint32_t uVar2;
  int *piVar3;

  if ((n2 == 999u) || (iVar1 = this->getNumTeam(), n2 <= iVar1)) {
    if (*(FnPtr_t *)(fld_0x0_u32() + 0xb0) /* vt[44] 虚槽指针身份判等, 非虚调用 */ == (FnPtr_t)(iRam00a33438 + 0xa33340)) {
      piVar3 = (int *)fld_0x6c_u32();
    }
    else {
      piVar3 = (int *)this->getPlayerByUin(n1);
    }
    if (piVar3 != 0) {
      if ((piVar3[0x71] + iRam00a3343c == 0) && (n2 + iRam00a3343c != 0)) {
        stub_GameNetManager_getInstance();
        stub_GameNetManager_getConnection();
        iVar1 = stub_UDPConnection_isMemberFull();
        if (iVar1 != 0) {
          return 0;
        }
        fld_0x22_u32() = 0;
        ((FnPtr_t)(*(void **)(*piVar3 + 0x2b8)))(piVar3,n2);
        if (piVar3 == (int *)**(uint32_t **)(iRam00a33440 + 0xa33386)) {
          uVar2 = stub_ScriptVM_game();
          stub_ScriptVM_callFunction(uVar2, iRam00a33468 + 0xa3342e, iRam00a3346c + 0xa33430);
        }
        uVar2 = stub_ScriptVM_game();
        stub_ScriptVM_callFunction(uVar2, iRam00a33444 + 0xa33398, iRam00a33448 + 0xa3339a);
      }
      else if (n2 == iRam00a33434) {
        if ((char)fld_0x88_u32() != '\0') {
          return 0;
        }
        stub_ClientPlayer_setSpectatorMode(piVar3, 2);
        if (piVar3 == (int *)**(uint32_t **)(iRam00a33454 + 0xa333da)) {
          uVar2 = stub_ScriptVM_game();
          stub_ScriptVM_callFunction(uVar2, iRam00a33460 + 0xa3341c, iRam00a33464 + 0xa3341e);
        }
        fld_0x22_u32() = 1;
        ((FnPtr_t)(*(void **)(*piVar3 + 0x2b8)))(piVar3,iRam00a33434);
        uVar2 = stub_ScriptVM_game();
        stub_ScriptVM_callFunction(uVar2, iRam00a33458 + 0xa33400, iRam00a3345c + 0xa33402);
      }
      ((FnPtr_t)(*(void **)(*piVar3 + 0x2b8)))(piVar3,n2);
      uVar2 = stub_ScriptVM_game();
      stub_ScriptVM_callFunction(uVar2, iRam00a3344c + 0xa333b6, iRam00a33450 + 0xa333b8);
      return 1;
    }
  }
  return 0;
}

// ---- InviteJoinRoom @ 00a33470  (_ZN11SurviveGame14InviteJoinRoomEiPcS0_)
void SurviveGame::InviteJoinRoom(int n1, uintptr_t p2, uintptr_t p3) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
int *piVar1;
  uint32_t uVar2;
  int *piVar3;
  int iVar4;
  uint8_t auStack_3c [8];
  uint uStack_34;
  int *piStack_2c;
  int *piStack_28;
  uint32_t uStack_24;

  stub_PB_InviteJoinRoomHC_PB_InviteJoinRoomHC(auStack_3c);
  uStack_24 = 1000;
  uStack_34 = uStack_34 | 3;
  iVar4 = iRam00a33544 + 0xa3349e;
  piVar3 = *(int **)(iVar4 + iRam00a33548);
  if (piStack_2c == (int *)*piVar3) {
    piStack_2c = (int *)(uintptr_t)::operator new(4);
    *piStack_2c = *(int *)(iVar4 + iRam00a33550) + 0xc;
  }
  piVar1 = piStack_2c;
  uVar2 = stub_func_0x00642430(__b_p2);
  stub_func_0x0187157c(piVar1,__b_p2,uVar2);
  uStack_34 = uStack_34 | 4;
  if (piStack_28 == (int *)*piVar3) {
    piStack_28 = (int *)(uintptr_t)::operator new(4);
    *piStack_28 = *(int *)(iVar4 + iRam00a33550) + 0xc;
  }
  piVar3 = piStack_28;
  uVar2 = stub_func_0x00642430(__b_p3);
  stub_func_0x0187157c(piVar3,__b_p3,uVar2);
  uVar2 = stub_GameNetManager_getInstance();
  stub_GameNetManager_sendToClient(uVar2, n1, uRam00a3354c, auStack_3c, 0, 1, 3, 1, 0);
  stub_PB_InviteJoinRoomHC_PB_InviteJoinRoomHC(auStack_3c);
  return;
}

// ---- onInputEvent @ -  [反编译缺失: 空体占位]
bool SurviveGame::onInputEvent(uintptr_t p1) {
  return 0;
}

// ---- getTeamResults @ -  [反编译缺失: 空体占位]
uint32_t SurviveGame::getTeamResults(int n1) {
  return 0;
}

// ---- load @ -  [反编译缺失: 空体占位]
uint32_t SurviveGame::load(uintptr_t p1) {
  return 0;
}

