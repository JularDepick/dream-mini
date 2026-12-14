#include "prelude.h"
#include <android/log.h>

#include "gen/th_abi.h"
#include "cm_rt.h"
#include "cm_stubs.h"
#include "ClientManager.h"
namespace Ogre {
void GetMobileLang();
undefined4 GetNetworkState();
}
#include "cm_globals.h"

namespace {
/* 原库把 this 存入全局单例槽; 反解把字面量池地址当成加数. 这里用文件级静态槽承接,
   避免函数内静态变量在 32 位 PIC 下的地址计算问题. */
ClientManager *g_clientManagerSelf = nullptr;
uint32_t g_frameSlot = 0;
}  // namespace


/* Lua 解释器: tolua 入口要 lua_State*, 由 ScriptVM 提供(ClientManager 偏移 0x84 的
 * Ogre::ScriptVM*, 经 getLuaState() 取得). 参考实现里这两处是 movs/ldr/bl 三连, 返回值
 * 直接透传给注册入口, 所以这里合并成一次调用. */
extern "C" {
#include <lua.h>
}
#include "gen/lua/lua_registry.h"
#include "gen/lua/lua_vm_compat.h"

/* AUDIO-01: 音源系统接线. 原库这几处通过 GOT 槽直接取
 * Ogre::Singleton<Ogre::SoundSystem>::ms_Singleton 再走虚表; 参考实现把它写成
 * "**(int**)(iRamXXXX + 0xXXXX)", 在重建版里是一条空指针解引用(段错误), 因此这里
 * 还原成 getSingletonPtr(). 虚表槽位与实参次序保持原样:
 *   +0x18 playMusic(0, name, loop, 500, 1.0f)
 *   +0x1c setMusicVolume(0, volume)
 *   +0x20 setMusicPause(0, paused)
 *   +0x24 playSound2D(name, volume)
 *   +0x2c playSound2DControl(name, volume, loop, 0)
 * 同时把浮点实参改成强类型调用: 原库是 ARM32 softfp(浮点走 r0-r3), 参考实现里因此
 * 出现把 0x3f800000 之类位型当整数传的写法; arm64 是硬浮点, 必须按 float 传. */
#include "ogre/audio/OgreSoundSystem.h"

/* game 铺量: 这些 Ogre 平台转发函数在 src/gen/game/Ogre.cpp 已有真实定义.
 * 此处只补最小可见声明, 避免引入 gen/game/Ogre.h 与音频侧 SOUND_SYSTEM_TYPE 冲突. */
namespace Ogre {
void SetMobileLang(int);
void JumpToOppoGameCenter();
void CanShowARCameraBackground();
void OnClickCopy(char*);
void OnOpenMiniProgram();
void OnOpenMiniProgramWithType(int);
void GameVibrate(int);
void ScanImage(char const*);
void GameStartUpdate();
void ShowCameraQRScannerforARSkin();
void IsAppExist(char const*);
void IsAppInstall(char const*);
unsigned int GetAccount();
void SaveAccount(char const*);
void Logout();
}

// ---- initSuccess @ 0066b638  (_ZN13ClientManager11initSuccessEv)
void ClientManager::initSuccess() {
  return;
}

// ---- login4399NewSDK @ 0066b63c  (_ZN13ClientManager15login4399NewSDKEv)
uint32_t ClientManager::login4399NewSDK() {
  return 0;
}

// ---- ScanedAntiPlugin @ 0066b640  (_ZN13ClientManager16ScanedAntiPluginESbIwSt11char_traitsIwESaIwEE)
void ClientManager::ScanedAntiPlugin(uint64_t o1) {
  uintptr_t __b_o1 = (uintptr_t)o1;
  return;
}

// ---- LoadWorldString @ 0066b644  (_ZN13ClientManager15LoadWorldStringEv)
uint32_t ClientManager::LoadWorldString() {
  return 0;
}

// ---- onTerminate @ 0066b648  (_ZN13ClientManager11onTerminateEv)
uint32_t ClientManager::onTerminate() {
  int *piVar1;
  int *piVar2;

  piVar2 = (int *)((uintptr_t)iRam0066b67c);
  piVar1 = (int *)*piVar2;
  if (piVar1 != (int *)0x0) {
    ((FnPtr_t)(*(void **)(*piVar1 + 4)))();
    *piVar2 = 0;
  }
  this->destroy();
  fld_0xbc_u32() = 0;
  fld_0x30_u32() = 1;
  return 1;
}

// ---- onStart @ 0066b680  (_ZN13ClientManager7onStartEv)
uint32_t ClientManager::onStart() {
  return 1;
}

// ---- onStoping @ 0066b684  (_ZN13ClientManager9onStopingEv)
void ClientManager::onStoping() {
  fld_0xbc_u32() = 4;
  return;
}

// ---- needQuit @ 0066b68c  (_ZN13ClientManager8needQuitEv)
bool ClientManager::needQuit() {
  return 0;
}

// ---- onGetSnapshot @ 0066b690  (_ZN13ClientManager13onGetSnapshotEv)
void ClientManager::onGetSnapshot() {
  return;
}

// ---- tick @ 0066b694  (_ZN13ClientManager4tickEv)
void ClientManager::tick() {
  return;
}

// ---- isMobile @ 0066b698  (_ZN13ClientManager8isMobileEv)
bool ClientManager::isMobile() {
  return 0;
}

// ---- isPC @ 0066b69c  (_ZN13ClientManager4isPCEv)
bool ClientManager::isPC() {
  return 0;
}

// ---- isAndroid @ 0066b6a0  (_ZN13ClientManager9isAndroidEv)
bool ClientManager::isAndroid() {
  return 0;
}

// ---- isApple @ 0066b6a4  (_ZN13ClientManager7isAppleEv)
bool ClientManager::isApple() {
  return 0;
}

// ---- isPureServer @ 0066b6a8  (_ZN13ClientManager12isPureServerEv)
bool ClientManager::isPureServer() {
  return 0;
}

// ---- screenImageCapturer @ 0066b6ac  (_ZN13ClientManager19screenImageCapturerEv)
void ClientManager::screenImageCapturer() {
  return;
}

// ---- setFullscreen @ 0066b6b0  (_ZN13ClientManager13setFullscreenEb)
void ClientManager::setFullscreen(bool b1) {
  return;
}

// ---- getCurrentGameMapId @ 0066b6b4  (_ZN13ClientManager19getCurrentGameMapIdEv)
uint64_t ClientManager::getCurrentGameMapId() {
  return 0;
}

// ---- setHashParam @ 0066b6bc  (_ZN13ClientManager12setHashParamEPKcS1_)
void ClientManager::setHashParam(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  return;
}

// ---- startServerRoom @ 0066b6c0  (_ZN13ClientManager15startServerRoomEv)
uint32_t ClientManager::startServerRoom() {
  return 1;
}

// ---- stopServerRoom @ 0066b6c4  (_ZN13ClientManager14stopServerRoomEv)
uint32_t ClientManager::stopServerRoom() {
  return 1;
}

// ---- isStartingRoom @ 0066b6c8  (_ZN13ClientManager14isStartingRoomEv)
uint32_t ClientManager::isStartingRoom() {
  return 1;
}

// ---- setStartingRoom @ 0066b6cc  (_ZN13ClientManager15setStartingRoomEb)
void ClientManager::setStartingRoom(bool b1) {
  return;
}

// ---- setDataDir @ 0066b6d0  (_ZN13ClientManager10setDataDirEPKc)
void ClientManager::setDataDir(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  return;
}

// ---- getFlowLevel @ 0066b6d4  (_ZN13ClientManager12getFlowLevelEv)
uint32_t ClientManager::getFlowLevel() {
  return fld_0x1f0_u32();
}

// ---- setFlowLevel @ 0066b6dc  (_ZN13ClientManager12setFlowLevelEi)
void ClientManager::setFlowLevel(int n1) {
  fld_0x1f0_u32() = n1;
  return;
}

// ---- timeAntiaddictionStartup @ 0066b6e4  (_ZN13ClientManager24timeAntiaddictionStartupEv)
uint32_t ClientManager::timeAntiaddictionStartup() {
  return fld_0x1a0_u32();
}

// ---- getFcmRate @ 0066b6f0  (_ZN13ClientManager10getFcmRateEv)
uint32_t ClientManager::getFcmRate() {
  return fld_0x104_u32();
}

// ---- getAudit @ 0066b6f8  (_ZN13ClientManager8getAuditEv)
uint32_t ClientManager::getAudit() {
  return 1;
}

// ---- IsNeedAntiAddictionTip @ 0066b6fc  (_ZN13ClientManager22IsNeedAntiAddictionTipEv)
uint32_t ClientManager::IsNeedAntiAddictionTip() {
  return 1;
}

// ---- GetPCDesktopDir @ 0066b700  (_ZN13ClientManager15GetPCDesktopDirEv)
int ClientManager::GetPCDesktopDir() {
  return (uintptr_t)iRam0066b708;
}

// ---- onPostStatisticsGameEvent @ 0066b70c  (_ZN13ClientManager25onPostStatisticsGameEventEPKc)
void ClientManager::onPostStatisticsGameEvent(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  return;
}

// ---- getChooseFilePath @ 0066b714  (_ZN13ClientManager17getChooseFilePathEv)
uint32_t ClientManager::getChooseFilePath() {
  uint8_t auStack_c [4];

  stub_func_0x00a37978(this,(uintptr_t)iRam0066b72c,auStack_c);
  return (uint32_t)(uintptr_t)this;
}

// ---- sendHttpGet @ 0066b730  (_ZN13ClientManager11sendHttpGetEPcb)
uint32_t ClientManager::sendHttpGet(uintptr_t p1, bool b2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint8_t auStack_c [4];

  stub_func_0x00a37978(this,(uintptr_t)iRam0066b748,auStack_c);
  return (uint32_t)(uintptr_t)this;
}

// ---- onResetRender @ 0066b780  (_ZN13ClientManager13onResetRenderEii)
uint32_t ClientManager::onResetRender(int n1, int n2, uint32_t v3) {
  int iVar1;

  iVar1 = (intptr_t)(uintptr_t)("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp");
  stub_Ogre_LogSetCurParam(iVar1, uRam0066b7fc, 2, v3, v3);
  stub_Ogre_LogMessage(("onResetRender(): %d,%d,%d"), n1, n2, fld_0xbc_u32());
  this->resetRender((int)(n1), (int)(n2));
  stub_Ogre_LogSetCurParam(iVar1, uRam0066b804, 2);
  stub_Ogre_LogMessage(("onResetRender(): m_EngineRoot"));
  stub_GameUI_resetScreenSize(fld_0x90_u32(), *(uint32_t *)(**(int **)((uintptr_t)iRam0066b80c) + 0x5c), *(uint32_t *)(**(int **)((uintptr_t)iRam0066b80c) + 0x60));
  stub_Ogre_LogSetCurParam(iVar1, 0x2ac, 2);
  stub_Ogre_LogMessage(("onResetRender(): m_GameUI"));
  fld_0x28_u32() = 1;
  return 1;
}

// ---- resetRender @ 0066b814  (_ZN13ClientManager11resetRenderEii)
void ClientManager::resetRender(int n1, int n2) {
  stub_Root_resetRenderSystem(fld_0x80_u32(), n1, n2, 0, 0);
  return;
}

// ---- onStopFixAnr @ 0066b824  (_ZN13ClientManager12onStopFixAnrEv)
uint32_t ClientManager::onStopFixAnr() {
  if (fld_0x9c_i32() != 0) {
    stub_ClientCSMgr_pauseAll();
  }
  fld_0xc0_u32() = 1;
  return 1;
}

// ---- onStop @ 0066b840  (_ZN13ClientManager6onStopEv)
uint32_t ClientManager::onStop() {
  int iVar1;
  uint32_t uVar2;

  iVar1 = stub_Ogre_GameApiId();
  if (((iVar1 != 0x12f) && (iVar1 = stub_Ogre_GameApiId(), iVar1 != 0x136)) &&
     (iVar1 = stub_Ogre_GameApiId(), iVar1 != 0)) {
    uVar2 = stub_StatisticsTools_getInstance();
    stub_StatisticsTools_send(uVar2, 0, 1);
  }
  if (fld_0x9c_i32() != 0) {
    stub_ClientCSMgr_pauseAll();
  }
  if (fld_0x78_i32() != 0) {
    iVar1 = stub_Ogre_GameApiId();
    if (((iVar1 != 0x12f) && (iVar1 = stub_Ogre_GameApiId(), iVar1 != 0x136)) &&
       ((iVar1 = stub_Ogre_GameApiId(), iVar1 != 0 &&
        (iVar1 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x78_u32()) + 0x18)))(), iVar1 != 0)))) {
      if ((*(uint *)(**(int **)((uintptr_t)iRam0066b8ec) + 0xd4) & 0xfffffffd) == 1) {
        stub_ClientAccountMgr_sendToClientKickInfo(**(int **)((uintptr_t)iRam0066b8ec), 3, 0);
      }
    }
    ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x78_u32()) + 0x70)))();
  }
  stub_Root_saveFile(**(uint32_t **)((uintptr_t)iRam0066b8e8));
  return 1;
}

// ---- onPause @ 0066b8f0  (_ZN13ClientManager7onPauseEv)
uint32_t ClientManager::onPause() {
  int iVar1;
  uint32_t uVar2;

  iVar1 = stub_Ogre_GameApiId();
  if (((iVar1 != 0x12f) && (iVar1 = stub_Ogre_GameApiId(), iVar1 != 0x136)) &&
     (iVar1 = stub_Ogre_GameApiId(), iVar1 != 0)) {
    uVar2 = stub_StatisticsTools_getInstance();
    stub_StatisticsTools_send(uVar2, 0, 0);
  }
  if (fld_0x64_i32() != 0) {
    stub_YouMeVoiceEngineImp_pauseChannel();
  }
  stub_Root_onPause(fld_0x80_u32());
  fld_0xc0_u32() = 1;
  return 1;
}

// ---- onResume @ 0066b940  (_ZN13ClientManager8onResumeEv)
uint32_t ClientManager::onResume() {
  uint32_t uVar1;
  uint32_t *puVar2;
  int iVar3;

  uVar1 = stub_StatisticsTools_getInstance();
  stub_StatisticsTools_send(uVar1, 0, 0);
  stub_Root_onResume(fld_0x80_u32());
  fld_0x30_u32() = 0;
  this->callLuaString((uintptr_t)(("GameResume();")));
  if (fld_0x64_u32() != 0) {
    stub_YouMeVoiceEngineImp_resumeChannel();
  }
  puVar2 = (uint32_t *)stub_MiniCodeManager_getInstance();
  iVar3 = (**(FnPtr_t *)*puVar2)();
  if (iVar3 != 0) {
    stub_MiniCodeManager_getInstance();
    stub_MiniCodeManager_onResume();
  }
  return 0;
}

// ---- setGameDataPath @ 0066b9e0  (_ZN13ClientManager15setGameDataPathEPKcS1_i)
void ClientManager::setGameDataPath(uintptr_t p1, uintptr_t p2, int n3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  uint32_t *puVar2;
  uint32_t uStack_12c;
  uint8_t auStack_128 [260];

  puVar2 = *(uint32_t **)((uintptr_t)iRam0066ba9c);
  uStack_12c = stub_XMLData_getRootNode(*puVar2);
  stub_func_0x0064240c(auStack_128,0,0x100);
  if ((__b_p1 != 0) && (__fldd((uintptr_t)__b_p1, 0) != '\0')) {
    while (iVar1 = stub_func_0x00642418(__b_p1,0x2e), iVar1 != 0) {
      stub_func_0x0064237c(auStack_128,__b_p1,iVar1 - (intptr_t)__b_p1);
      auStack_128[iVar1 - (intptr_t)__b_p1] = 0;
      uStack_12c = stub_XMLNode_getOrCreateChild(&uStack_12c, auStack_128);
      __b_p1 = (uintptr_t) (char *)(iVar1 + 1);
      if ((__b_p1 == 0) || (*(char *)(iVar1 + 1) == '\0')) goto LAB_0066ba76;
    }
    stub_func_0x00642424(auStack_128,__b_p1,0x100);
    uStack_12c = stub_XMLNode_getOrCreateChild(&uStack_12c, auStack_128);
  }
LAB_0066ba76:
  stub_XMLNode_setAttribInt(&uStack_12c, __b_p2, n3);
  stub_Root_saveFile(*puVar2);
  return;
}

// ---- postOnCtrlCallback @ 0066baa0  (_ZN13ClientManager18postOnCtrlCallbackEPKcS1_)
void ClientManager::postOnCtrlCallback(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  stub_GameEventQue_postOnCtrlCallback(**(uint32_t **)((uintptr_t)iRam0066bab0));
  return;
}

// ---- getInfostr @ 0066bb34  (_ZN13ClientManager10getInfostrEi)
int ClientManager::getInfostr(int n1) {
  int iVar1;

  if (**(int **)((uintptr_t)iRam0066bb50) == 0) {
    iVar1 = (uintptr_t)iRam0066bb54;
  }
  else {
    iVar1 = stub_DefManager_getStringDef();
  }
  return iVar1;
}

// ---- releaseGameData @ 0066bb58  (_ZN13ClientManager15releaseGameDataEv)
void ClientManager::releaseGameData() {
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar4 = (uintptr_t)iRam0066be8c;
  if (__ptr<int *>(fld_0x50_u32()) != (int *)0x0) {
    ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x50_u32()) + 4)))();
    fld_0x50_u32() = 0;
  }
  fld_0x78_u32() = 0;
  for (iVar2 = fld_0x168_i32(); (int *)((uintptr_t)this + 0x160) != (int *)(uintptr_t)iVar2; iVar2 = stub_func_0x00a37a00(iVar2))
  {
    if (*(int **)(iVar2 + 0x14) != (int *)0x0) {
      ((FnPtr_t)(*(void **)(**(int **)(iVar2 + 0x14) + 8)))();
      *(uint32_t *)(iVar2 + 0x14) = 0;
    }
  }
  if (__ptr<int *>(fld_0x60_u32()) != (int *)0x0) {
    ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x60_u32()) + 4)))();
    fld_0x60_u32() = 0;
  }
  stub_EffectManager_releaseAllSoundDesc();
  if (__ptr<int *>(fld_0x54_u32()) == (int *)0x0) {
    iVar2 = fld_0x6c_i32();
  }
  else {
    ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x54_u32()) + 4)))();
    iVar2 = fld_0x6c_i32();
    fld_0x54_u32() = 0;
  }
  if (iVar2 != 0) {
    stub_ResourceCenter_ResourceCenter(iVar2);
    stub_func_0x00a379c4(iVar2);
    fld_0x6c_u32() = 0;
  }
  iVar2 = fld_0x58_i32();
  if (iVar2 != 0) {
    stub_FullyCustomModelMgr_FullyCustomModelMgr(iVar2);
    stub_func_0x00a379c4(iVar2);
    fld_0x58_u32() = 0;
  }
  iVar2 = **(int **)(iVar4 + iRam0066be90);
  if (iVar2 != 0) {
    stub_CustomMotionMgr_CustomMotionMgr(iVar2);
    stub_func_0x00a379c4(iVar2);
  }
  iVar2 = **(int **)(iVar4 + iRam0066be94);
  if (iVar2 != 0) {
    stub_GenCustomModelManager_GenCustomModelManager(iVar2);
    stub_func_0x00a379c4(iVar2);
  }
  iVar2 = **(int **)(iVar4 + iRam0066be98);
  if (iVar2 != 0) {
    stub_PermitsManager_PermitsManager(iVar2);
    stub_func_0x00a379c4(iVar2);
  }
  piVar3 = *(int **)(iVar4 + iRam0066be9c);
  piVar1 = (int *)*piVar3;
  if (piVar1 != (int *)0x0) {
    ((FnPtr_t)(*(void **)(*piVar1 + 4)))();
    *piVar3 = 0;
  }
  iVar2 = fld_0x14_i32();
  if (iVar2 != 0) {
    stub_GameEventQue_GameEventQue(iVar2);
    stub_func_0x00a379c4(iVar2);
    fld_0x14_u32() = 0;
  }
  iVar2 = fld_0x90_i32();
  if (iVar2 != 0) {
    stub_GameUI_GameUI(iVar2);
    stub_func_0x00a379c4(iVar2);
    fld_0x90_u32() = 0;
  }
  iVar2 = **(int **)(iVar4 + iRam0066bea0);
  if (iVar2 != 0) {
    stub_BlockMaterialMgr_BlockMaterialMgr(iVar2);
    stub_func_0x00a379c4(iVar2);
  }
  iVar2 = fld_0x20_i32();
  if (iVar2 != 0) {
    stub_ItemIconMgr_ItemIconMgr(iVar2);
    stub_func_0x00a379c4(iVar2);
    fld_0x20_u32() = 0;
  }
  iVar2 = **(int **)(iVar4 + iRam0066bea4);
  if (iVar2 != 0) {
    stub_ModManager_ModManager(iVar2);
    stub_func_0x00a379c4(iVar2);
  }
  iVar2 = **(int **)(iVar4 + iRam0066bea8);
  if (iVar2 != 0) {
    stub_ModEditorManager_ModEditorManager(iVar2);
    stub_func_0x00a379c4(iVar2);
  }
  iVar2 = **(int **)(iVar4 + iRam0066beac);
  if (iVar2 != 0) {
    stub_ModFileManager_ModFileManager(iVar2);
    stub_func_0x00a379c4(iVar2);
  }
  iVar2 = **(int **)(iVar4 + iRam0066beb0);
  if (iVar2 != 0) {
    stub_DefManager_DefManager(iVar2);
    stub_func_0x00a379c4(iVar2);
  }
  iVar2 = **(int **)(iVar4 + iRam0066beb4);
  if (iVar2 != 0) {
    stub_DebugDataMgr_DebugDataMgr(iVar2);
    stub_func_0x00a379c4(iVar2);
  }
  if ((int *)**(int **)(iVar4 + iRam0066beb8) != (int *)0x0) {
    ((FnPtr_t)(*(void **)(*(int *)**(int **)(iVar4 + iRam0066beb8) + 0x18)))();
  }
  piVar1 = *(int **)(iVar4 + iRam0066bebc);
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    stub_AchievementManager_AchievementManager(iVar2);
    stub_func_0x00a379c4(iVar2);
    *piVar1 = 0;
  }
  if (__ptr<int *>(fld_0x3c_u32()) != (int *)0x0) {
    ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x3c_u32()) + 4)))();
    fld_0x3c_u32() = 0;
  }
  iVar2 = fld_0x40_i32();
  if (iVar2 != 0) {
    stub_SnapshotForShare_SnapshotForShare(iVar2);
    stub_func_0x00a379c4(iVar2);
    fld_0x40_u32() = 0;
  }
  iVar2 = fld_0x44_i32();
  if (iVar2 != 0) {
    stub_SnapshotForGame_SnapshotForGame(iVar2);
    stub_func_0x00a379c4(iVar2);
    fld_0x44_u32() = 0;
  }
  iVar2 = fld_0x38_i32();
  if (iVar2 != 0) {
    stub_SnapshotMgr_SnapshotMgr(iVar2);
    stub_func_0x00a379c4(iVar2);
    fld_0x38_u32() = 0;
  }
  iVar2 = fld_0x30_i32();
  if (iVar2 != 0) {
    stub_UIActorBodyMgr_UIActorBodyMgr(iVar2);
    stub_func_0x00a379c4(iVar2);
    fld_0x30_u32() = 0;
  }
  piVar1 = *(int **)(iVar4 + iRam0066bec0);
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    stub_ClientBuddyMgr_ClientBuddyMgr(iVar2);
    stub_func_0x00a379c4(iVar2);
    *piVar1 = 0;
  }
  iVar2 = fld_0x34_i32();
  if (iVar2 != 0) {
    stub_HomeChest_HomeChest(iVar2);
    stub_func_0x00a379c4(iVar2);
    fld_0x34_u32() = 0;
  }
  iVar2 = fld_0x98_i32();
  if (iVar2 != 0) {
    stub_CameraManager_CameraManager(iVar2);
    stub_func_0x00a379c4(iVar2);
    fld_0x98_u32() = 0;
  }
  if ((int *)**(int **)(iVar4 + iRam0066bec4) != (int *)0x0) {
    ((FnPtr_t)(*(void **)(*(int *)**(int **)(iVar4 + iRam0066bec4) + 4)))();
  }
  if ((int *)**(int **)(iVar4 + iRam0066bec8) != (int *)0x0) {
    ((FnPtr_t)(*(void **)(*(int *)**(int **)(iVar4 + iRam0066bec8) + 4)))();
  }
  if (__ptr<int *>(fld_0x5c_u32()) != (int *)0x0) {
    ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x5c_u32()) + 4)))();
    fld_0x5c_u32() = 0;
  }
  iVar2 = **(int **)(iVar4 + iRam0066becc);
  if (iVar2 != 0) {
    stub_CustomTextureHelper_CustomTextureHelper(iVar2);
    stub_func_0x00a379c4(iVar2);
  }
  iVar2 = fld_0x2c_i32();
  if (iVar2 != 0) {
    stub_CutScenesMgr_CutScenesMgr(iVar2);
    stub_func_0x00a379c4(iVar2);
    fld_0x2c_u32() = 0;
  }
  iVar2 = **(int **)(iVar4 + iRam0066bed0);
  if (iVar2 != 0) {
    stub_ImportCustomModelMgr_ImportCustomModelMgr(iVar2);
    stub_func_0x00a379c4(iVar2);
  }
  iVar2 = **(int **)(iVar4 + iRam0066bed4);
  if (iVar2 != 0) {
    stub_BluePrintMgr_BluePrintMgr(iVar2);
    stub_func_0x00a379c4(iVar2);
  }
  piVar1 = *(int **)(iVar4 + iRam0066bed8);
  iVar4 = *piVar1;
  if (iVar4 != 0) {
    stub_SpringFestivalActivityMgr_SpringFestivalActivityMgr(iVar4);
    stub_func_0x00a379c4(iVar4);
    *piVar1 = 0;
  }
  if (fld_0x64_i32() != 0) {
    stub_YouMeVoiceEngineImp_unInit();
    iVar4 = fld_0x64_i32();
    if (iVar4 != 0) {
      stub_YouMeVoiceEngineImp_YouMeVoiceEngineImp(iVar4);
      stub_func_0x00a379c4(iVar4);
      fld_0x64_u32() = 0;
    }
  }
  return;
}

// ---- onHandleGameEvent @ 0066bf1c  (_ZN13ClientManager17onHandleGameEventEP9GameEvent)
void ClientManager::onHandleGameEvent(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int *piVar2;
  int iVar3;

  iVar3 = fld_0x90_i32();
  if ((iVar3 != 0) && (fld_0x14_i32() != 0)) {
    uVar1 = stub_GameEventQue_getEventName();
    stub_GameUI_SendEvent(iVar3, uVar1);
  }
  piVar2 = __ptr<int *>(fld_0x78_u32());
  if (piVar2 != (int *)0x0) {
    ((FnPtr_t)(*(void **)(*piVar2 + 0x5c)))(piVar2,__b_p1);
  }
  piVar2 = __ptr<int *>(fld_0x7c_u32());
  if (piVar2 != (int *)0x0) {
    ((FnPtr_t)(*(void **)(*piVar2 + 0x5c)))(piVar2,__b_p1);
  }
  if (fld_0x9c_i32() != 0) {
    stub_ClientCSMgr_onGameEvent(fld_0x9c_i32(), __b_p1);
  }
  if (**(int **)((uintptr_t)iRam0066bf8c) != 0) {
    stub_ClientDiagnoseMgr_onGameEvent(**(int **)((uintptr_t)iRam0066bf8c), __b_p1);
  }
  if (**(int **)((uintptr_t)iRam0066bf90) != 0) {
    stub_RoomSyncResMgr_onGameEvent(**(int **)((uintptr_t)iRam0066bf90), __b_p1);
  }
  return;
}

// ---- onBackPressed @ 0066c030  (_ZN13ClientManager13onBackPressedEv)
void ClientManager::onBackPressed() {
  int iVar1;

  if ((((int *)**(int **)((uintptr_t)iRam0066c05c) == (int *)0x0) ||
      (iVar1 = ((FnPtr_t)(*(void **)(*(int *)**(int **)((uintptr_t)iRam0066c05c) + 0xb4)))(), iVar1 == 0)) &&
     (fld_0x14_i32() != 0)) {
    stub_GameEventQue_postSimpleEvent(fld_0x14_i32(), 0x27);
  }
  return;
}

// ---- chkRoomTicks @ 0066c060  (_ZN13ClientManager12chkRoomTicksEv)
void ClientManager::chkRoomTicks() {
  int iVar1;
  int *piVar2;

  if ((((fld_0xb4_i32() != 0) &&
       (piVar2 = __ptr<int *>(fld_0x78_u32()), piVar2 != (int *)0x0)) &&
      (iVar1 = ((FnPtr_t)(*(void **)(*piVar2 + 0x18)))(piVar2), iVar1 != 0)) &&
     (fld_0x100_i8() == '\0')) {
    stub_GameNetManager_tick(fld_0xb4_u32());
    stub_ClientCSMgr_tick(fld_0x9c_u32());
    if (__ptr<int *>(fld_0x78_u32()) != (int *)0x0) {
      ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x78_u32()) + 0x74)))();
    }
  }
  return;
}

// ---- onTouchPressed @ 0066c0a8  (_ZN13ClientManager14onTouchPressedEiPiPfS1_)
void ClientManager::onTouchPressed(int n1, uintptr_t p2, uintptr_t p3, uintptr_t p4) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  uint32_t __v_p3 = __fb(p3);
  uint32_t __v_p4 = __fb(p4);
  if (((fld_0xc0_i8() == '\0') && (fld_0xbc_i32() == 3)) &&
     (fld_0x18_i32() != 0)) {
    stub_InputManager_onTouchPressed();
  }
  return;
}

// ---- onTouchReleased @ 0066c0d0  (_ZN13ClientManager15onTouchReleasedEiPiPfS1_)
void ClientManager::onTouchReleased(int n1, uintptr_t p2, uintptr_t p3, uintptr_t p4) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  uint32_t __v_p3 = __fb(p3);
  uint32_t __v_p4 = __fb(p4);
  if (((fld_0xc0_i8() == '\0') && (fld_0xbc_i32() == 3)) &&
     (fld_0x18_i32() != 0)) {
    stub_InputManager_onTouchReleased();
  }
  return;
}

// ---- onTouchMoved @ 0066c0f8  (_ZN13ClientManager12onTouchMovedEiPiPfS1_)
void ClientManager::onTouchMoved(int n1, uintptr_t p2, uintptr_t p3, uintptr_t p4) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  uint32_t __v_p3 = __fb(p3);
  uint32_t __v_p4 = __fb(p4);
  if (((fld_0xc0_i8() == '\0') && (fld_0xbc_i32() == 3)) &&
     (fld_0x18_i32() != 0)) {
    stub_InputManager_onTouchMoved();
  }
  return;
}

// ---- onTouchCancelled @ 0066c120  (_ZN13ClientManager16onTouchCancelledEiPiPfS1_)
void ClientManager::onTouchCancelled(int n1, uintptr_t p2, uintptr_t p3, uintptr_t p4) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  uint32_t __v_p3 = __fb(p3);
  uint32_t __v_p4 = __fb(p4);
  if (((fld_0xc0_i8() == '\0') && (fld_0xbc_i32() == 3)) &&
     (fld_0x18_i32() != 0)) {
    stub_InputManager_onTouchCancelled();
  }
  return;
}

// ---- onTakeARAvatar @ 0066c148  (_ZN13ClientManager14onTakeARAvatarEPKci)
void ClientManager::onTakeARAvatar(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  if (__b_p1 != 0) {
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp"), uRam0066c188, 2);
    stub_Ogre_LogMessage(("onTakeARAvatar1():path = %s"), __b_p1);
    if (fld_0x84_i32() != 0) {
      stub_GameEventQue_postAvatarInfo(**(uint32_t **)((uintptr_t)iRam0066c190), __b_p1, n2);
    }
  }
  return;
}

// ---- getIps @ 0066c528  (_ZN13ClientManager6getIpsEPKcS1_)
void ClientManager::getIps(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  uint8_t auStack_2c [4];
  uint8_t auStack_28 [4];
  uint8_t auStack_24 [4];
  int iStack_20;
  int iStack_1c;

  iVar3 = (uintptr_t)iRam0066c5e0;
  if ((__b_p1 != 0) && (__b_p2 != 0)) {
    uVar2 = **(uint32_t **)(iVar3 + iRam0066c5e4);
    stub_func_0x00a37978(&iStack_20,__b_p1,auStack_2c);
    stub_func_0x00a37978(&iStack_1c,__b_p2,auStack_28);
    stub_ClientDnsResolver_dnsCallback(uVar2, &iStack_20, &iStack_1c);
    iVar3 = *(int *)(iVar3 + iRam0066c5e8);
    if ((iStack_1c + -0xc != iVar3) &&
       (iVar1 = stub_func_0x00a3795c(iStack_1c + -4,0xffffffff), iVar1 < 1)) {
      stub_func_0x00a3796c(iStack_1c + -0xc,auStack_24);
    }
    if ((iStack_20 + -0xc != iVar3) &&
       (iVar3 = stub_func_0x00a3795c(iStack_20 + -4,0xffffffff), iVar3 < 1)) {
      stub_func_0x00a3796c(iStack_20 + -0xc,&iStack_1c);
    }
  }
  return;
}

// ---- onGetOneTraceItem @ 0066c67c  (_ZN13ClientManager17onGetOneTraceItemEPKcS1_i)
void ClientManager::onGetOneTraceItem(uintptr_t p1, uintptr_t p2, int n3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  int iVar2;
  uint32_t uVar3;
  uint8_t auStack_34 [4];
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;

  iVar2 = (uintptr_t)iRam0066c7cc;
  if (fld_0x1c_i32() != 0) {
    stub_func_0x00a37978(&iStack_30,__b_p1,&iStack_24);
    stub_func_0x00a37978(&iStack_2c,__b_p2,&iStack_24);
    uVar3 = fld_0x1c_u32();
    stub_func_0x00a37990(&iStack_28,&iStack_30);
    stub_func_0x00a37990(&iStack_24,&iStack_2c);
    stub_TraceRoute_onGetOneTraceItem(uVar3, &iStack_28, &iStack_24, n3);
    iVar2 = *(int *)(iVar2 + iRam0066c7d0);
    if ((iStack_24 + -0xc != iVar2) &&
       (iVar1 = stub_func_0x00a3795c(iStack_24 + -4,0xffffffff), iVar1 < 1)) {
      stub_func_0x00a3796c(iStack_24 + -0xc,auStack_34);
    }
    if ((iStack_28 + -0xc != iVar2) &&
       (iVar1 = stub_func_0x00a3795c(iStack_28 + -4,0xffffffff), iVar1 < 1)) {
      stub_func_0x00a3796c(iStack_28 + -0xc,&iStack_24);
    }
    if ((iStack_2c + -0xc != iVar2) &&
       (iVar1 = stub_func_0x00a3795c(iStack_2c + -4,0xffffffff), iVar1 < 1)) {
      stub_func_0x00a3796c(iStack_2c + -0xc,&iStack_24);
    }
    if ((iStack_30 + -0xc != iVar2) &&
       (iVar2 = stub_func_0x00a3795c(iStack_30 + -4,0xffffffff), iVar2 < 1)) {
      stub_func_0x00a3796c(iStack_30 + -0xc,&iStack_24);
    }
  }
  return;
}

// ---- callLuaString @ 0066c7d4  (_ZN13ClientManager13callLuaStringEPKc)
void ClientManager::callLuaString(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;
  int iVar2;
  int iVar3;
  uint8_t auStack_24 [4];
  int iStack_20;
  int aiStack_1c [2];

  iVar3 = (uintptr_t)iRam0066c8a4;
  if (__b_p1 != 0) {
    stub_func_0x00a37978(&iStack_20,__b_p1,aiStack_1c);
    stub_func_0x00a37990(aiStack_1c,&iStack_20);
    piVar1 = (int *)stub_func_0x00a37a0c(8);
    *piVar1 = (uintptr_t)iRam0066c8ac;
    iVar3 = *(int *)(iVar3 + iRam0066c8a8);
    piVar1[1] = iVar3 + 0xc;
    stub_func_0x00a37a18(piVar1 + 1,aiStack_1c);
    stub_UIThreadTask_addTask(piVar1);
    if ((aiStack_1c[0] + -0xc != iVar3) &&
       (iVar2 = stub_func_0x00a3795c(aiStack_1c[0] + -4,0xffffffff), iVar2 < 1)) {
      stub_func_0x00a3796c(aiStack_1c[0] + -0xc,auStack_24);
    }
    if ((iStack_20 + -0xc != iVar3) &&
       (iVar3 = stub_func_0x00a3795c(iStack_20 + -4,0xffffffff), iVar3 < 1)) {
      stub_func_0x00a3796c(iStack_20 + -0xc,aiStack_1c);
    }
  }
  return;
}

// ---- showUpdateFrame @ 0066c8b0  (_ZN13ClientManager15showUpdateFrameEPKciii)
void ClientManager::showUpdateFrame(uintptr_t p1, int n2, int n3, int n4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;
  int iVar2;
  uint8_t auStack_24 [4];
  uint8_t auStack_20 [4];
  int iStack_1c;

  if (__b_p1 == 0) {
    __b_p1 = (uintptr_t) (uintptr_t)iRam0066c968;
  }
  stub_func_0x00a37978(&iStack_1c,__b_p1,auStack_24);
  piVar1 = (int *)stub_func_0x00a37a0c(0x14);
  *piVar1 = (uintptr_t)iRam0066c960;
  iVar2 = *(int *)((uintptr_t)iRam0066c964);
  piVar1[1] = iVar2 + 0xc;
  stub_func_0x00a37a18(piVar1 + 1,&iStack_1c);
  piVar1[2] = n2;
  piVar1[3] = n3;
  piVar1[4] = n4;
  stub_UIThreadTask_addTask(piVar1);
  if ((iStack_1c + -0xc != iVar2) && (iVar2 = stub_func_0x00a3795c(iStack_1c + -4,0xffffffff), iVar2 < 1)
     ) {
    stub_func_0x00a3796c(iStack_1c + -0xc,auStack_20);
  }
  return;
}

// ---- GetFacebookInfo @ 0066c96c  (_ZN13ClientManager15GetFacebookInfoEPKcS1_)
void ClientManager::GetFacebookInfo(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int *piVar1;
  int iVar2;
  int iVar3;
  uint8_t auStack_2c [4];
  uint8_t auStack_28 [4];
  uint8_t auStack_24 [4];
  int iStack_20;
  int iStack_1c;

  iVar3 = (uintptr_t)iRam0066ca84;
  if ((__b_p1 != 0) && (__b_p2 != 0)) {
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp"), uRam0066ca8c, 2);
    stub_Ogre_LogMessage(("ClientManager::GetFacebookInfo:%s, %s"), __b_p1, __b_p2);
    stub_func_0x00a37978(&iStack_20,__b_p1,auStack_2c);
    stub_func_0x00a37978(&iStack_1c,__b_p2,auStack_28);
    piVar1 = (int *)stub_func_0x00a37a0c(0xc);
    *piVar1 = (uintptr_t)iRam0066ca98;
    iVar3 = *(int *)(iVar3 + iRam0066ca94);
    piVar1[1] = iVar3 + 0xc;
    piVar1[2] = iVar3 + 0xc;
    stub_func_0x00a37a18(piVar1 + 1,&iStack_20);
    stub_func_0x00a37a18(piVar1 + 2,&iStack_1c);
    stub_UIThreadTask_addTask(piVar1);
    if ((iStack_1c + -0xc != iVar3) &&
       (iVar2 = stub_func_0x00a3795c(iStack_1c + -4,0xffffffff), iVar2 < 1)) {
      stub_func_0x00a3796c(iStack_1c + -0xc,auStack_24);
    }
    if ((iStack_20 + -0xc != iVar3) &&
       (iVar3 = stub_func_0x00a3795c(iStack_20 + -4,0xffffffff), iVar3 < 1)) {
      stub_func_0x00a3796c(iStack_20 + -0xc,&iStack_1c);
    }
  }
  return;
}

// ---- onNetwork @ 0066ca9c  (_ZN13ClientManager9onNetworkEi)
void ClientManager::onNetwork(int n1) {
  int *piVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint8_t auStack_e4 [4];
  int iStack_e0;
  int aiStack_dc [10];
  uint8_t auStack_b4 [8];
  int iStack_ac;
  int aiStack_a8 [35];

  stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp"), uRam0066cbf8, 2);
  stub_Ogre_LogMessage(("onNetwork():networkState = %d"), n1);
  iVar5 = iRam0066cc00;
  stub_func_0x00a37a24(aiStack_dc,0x18);
  iVar5 = iVar5 + 0x66cad2;
  iVar4 = *(int *)(iVar5 + iRam0066cc04);
  piVar1 = aiStack_dc + 2;
  iStack_e0 = iVar4 + 0xc;
  stub_func_0x00a37a30(piVar1,("OnNetwork("),10);
  uVar2 = stub_func_0x00a37a3c(piVar1,n1);
  stub_func_0x00a37a30(uVar2,(uintptr_t)iRam0066cc0c,2);
  stub_func_0x00a37a48(aiStack_dc,&iStack_e0);
  this->callLuaString((uintptr_t)(iStack_e0));
  uVar2 = stub_ReachabilityManager_GetInstance();
  stub_ReachabilityManager_OnReachabilityChanged(uVar2, n1);
  iVar6 = iStack_e0 + -0xc;
  if ((iVar6 != iVar4) && (iVar3 = stub_func_0x00a3795c(iStack_e0 + -4,0xffffffff), iVar3 < 1)) {
    stub_func_0x00a3796c(iVar6,auStack_e4);
  }
  aiStack_dc[2] = *(int *)(iVar5 + iRam0066cc10);
  aiStack_dc[0] = aiStack_dc[2] + 0xc;
  aiStack_a8[0] = aiStack_dc[2] + 0x34;
  aiStack_dc[2] = aiStack_dc[2] + 0x20;
  aiStack_dc[3] = *(int *)(iVar5 + iRam0066cc14) + 8;
  if ((iStack_ac + -0xc != iVar4) && (iVar4 = stub_func_0x00a3795c(iStack_ac + -4,0xffffffff), iVar4 < 1)
     ) {
    stub_func_0x00a3796c(iStack_ac + -0xc,&iStack_e0);
  }
  aiStack_dc[3] = *(int *)(iVar5 + iRam0066cc18) + 8;
  stub_func_0x00a37a54(auStack_b4);
  iVar4 = *(int *)(iVar5 + iRam0066cc1c);
  *(uint32_t *)((int)(uintptr_t)aiStack_dc + *(int *)(*(int *)(iVar4 + 4) + -0xc)) =
       *(uint32_t *)(iVar4 + 0x18);
  aiStack_dc[2] = *(int *)(iVar4 + 0x10);
  *(uint32_t *)((int)(uintptr_t)piVar1 + *(int *)(aiStack_dc[2] + -0xc)) = *(uint32_t *)(iVar4 + 0x14);
  aiStack_dc[0] = *(int *)(iVar4 + 8);
  *(uint32_t *)((int)(uintptr_t)aiStack_dc + *(int *)(aiStack_dc[0] + -0xc)) = *(uint32_t *)(iVar4 + 0xc);
  aiStack_a8[0] = *(int *)(iVar5 + iRam0066cc20) + 8;
  stub_func_0x00a37a60(aiStack_a8);
  return;
}

// ---- showGameTips @ 0066cc24  (_ZN13ClientManager12showGameTipsEiib)
void ClientManager::showGameTips(int n1, int n2, bool b3) {
  uint32_t uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint8_t auStack_e4 [4];
  int iStack_e0;
  int aiStack_dc [10];
  uint8_t auStack_b4 [8];
  int iStack_ac;
  int aiStack_a8 [35];

  stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp"), uRam0066cdcc, 2);
  stub_Ogre_LogMessage(("showGameTips(): stringId = %d"), n1);
  iVar4 = iRam0066cdd4;
  stub_func_0x00a37a24(aiStack_dc,0x18);
  iVar4 = iVar4 + 0x66cc5e;
  iVar3 = *(int *)(iVar4 + iRam0066cdd8);
  iStack_e0 = iVar3 + 0xc;
  if (b3 == 0) {
    stub_func_0x00a37a30(aiStack_dc + 2,("ShowGameTips(GetS("),0x12);
    uVar1 = stub_func_0x00a37a3c(aiStack_dc + 2,n1);
    stub_func_0x00a37a30(uVar1,(uintptr_t)iRam0066ce00,2);
    uVar1 = stub_func_0x00a37a3c(uVar1,n2);
    stub_func_0x00a37a30(uVar1,(uintptr_t)iRam0066ce04,2);
  }
  else {
    stub_func_0x00a37a30(aiStack_dc + 2,("ShowGameTipsWithoutFilter(GetS("),0x1f);
    uVar1 = stub_func_0x00a37a3c(aiStack_dc + 2,n1);
    stub_func_0x00a37a30(uVar1,(uintptr_t)iRam0066cde0,2);
    uVar1 = stub_func_0x00a37a3c(uVar1,n2);
    stub_func_0x00a37a30(uVar1,(uintptr_t)iRam0066cde4,2);
  }
  stub_func_0x00a37a48(aiStack_dc,&iStack_e0);
  this->callLuaString((uintptr_t)(iStack_e0));
  iVar5 = iStack_e0 + -0xc;
  if ((iVar5 != iVar3) && (iVar2 = stub_func_0x00a3795c(iStack_e0 + -4,0xffffffff), iVar2 < 1)) {
    stub_func_0x00a3796c(iVar5,auStack_e4);
  }
  aiStack_dc[2] = *(int *)(iVar4 + iRam0066cde8);
  aiStack_dc[0] = aiStack_dc[2] + 0xc;
  aiStack_a8[0] = aiStack_dc[2] + 0x34;
  aiStack_dc[2] = aiStack_dc[2] + 0x20;
  aiStack_dc[3] = *(int *)(iVar4 + iRam0066cdec) + 8;
  if ((iStack_ac + -0xc != iVar3) && (iVar3 = stub_func_0x00a3795c(iStack_ac + -4,0xffffffff), iVar3 < 1)
     ) {
    stub_func_0x00a3796c(iStack_ac + -0xc,&iStack_e0);
  }
  aiStack_dc[3] = *(int *)(iVar4 + iRam0066cdf0) + 8;
  stub_func_0x00a37a54(auStack_b4);
  iVar3 = *(int *)(iVar4 + iRam0066cdf4);
  *(uint32_t *)((int)(uintptr_t)aiStack_dc + *(int *)(*(int *)(iVar3 + 4) + -0xc)) =
       *(uint32_t *)(iVar3 + 0x18);
  aiStack_dc[2] = *(int *)(iVar3 + 0x10);
  *(uint32_t *)((int)(uintptr_t)aiStack_dc + *(int *)(aiStack_dc[2] + -0xc) + 8) =
       *(uint32_t *)(iVar3 + 0x14);
  aiStack_dc[0] = *(int *)(iVar3 + 8);
  *(uint32_t *)((int)(uintptr_t)aiStack_dc + *(int *)(aiStack_dc[0] + -0xc)) = *(uint32_t *)(iVar3 + 0xc);
  aiStack_a8[0] = *(int *)(iVar4 + iRam0066cdf8) + 8;
  stub_func_0x00a37a60(aiStack_a8);
  return;
}

// ---- onStatisticsAdEvent @ 0066ce08  (_ZN13ClientManager19onStatisticsAdEventEPKci)
void ClientManager::onStatisticsAdEvent(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint8_t auStack_e4 [4];
  int iStack_e0;
  int aiStack_dc [2];
  int aiStack_d4 [5];
  uint auStack_c0 [3];
  uint8_t auStack_b4 [8];
  int iStack_ac;
  int aiStack_a8 [35];

  stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp"), uRam0066cf98, 2);
  stub_Ogre_LogMessage(("onStatisticsAdEvent():eventjson = %s, position = %d"), __b_p1, n2);
  iVar4 = iRam0066cfa0;
  stub_func_0x00a37a24(aiStack_dc,0x18);
  iVar4 = iVar4 + 0x66ce42;
  iVar3 = *(int *)(iVar4 + iRam0066cfa4);
  iStack_e0 = iVar3 + 0xc;
  stub_func_0x00a37a30(aiStack_d4,("OnStatisticsAdEvent(\""),0x15);
  if (__b_p1 == 0) {
    stub_func_0x00a37a78((int)(uintptr_t)aiStack_d4 + *(int *)(aiStack_d4[0] + -0xc),
                    *(uint *)((int)(uintptr_t)auStack_c0 + *(int *)(aiStack_d4[0] + -0xc)) | 1);
  }
  else {
    uVar1 = stub_func_0x00642430(__b_p1);
    stub_func_0x00a37a30(aiStack_d4,__b_p1,uVar1);
  }
  stub_func_0x00a37a30(aiStack_d4,(uintptr_t)iRam0066cfac,2);
  uVar1 = stub_func_0x00a37a3c(aiStack_d4,n2);
  stub_func_0x00a37a30(uVar1,(uintptr_t)iRam0066cfb0,2);
  stub_func_0x00a37a48(aiStack_dc,&iStack_e0);
  this->callLuaString((uintptr_t)(iStack_e0));
  iVar5 = iStack_e0 + -0xc;
  if ((iVar5 != iVar3) && (iVar2 = stub_func_0x00a3795c(iStack_e0 + -4,0xffffffff), iVar2 < 1)) {
    stub_func_0x00a3796c(iVar5,auStack_e4);
  }
  aiStack_d4[0] = *(int *)(iVar4 + iRam0066cfb4);
  aiStack_dc[0] = aiStack_d4[0] + 0xc;
  aiStack_a8[0] = aiStack_d4[0] + 0x34;
  aiStack_d4[0] = aiStack_d4[0] + 0x20;
  aiStack_d4[1] = *(int *)(iVar4 + iRam0066cfb8) + 8;
  if ((iStack_ac + -0xc != iVar3) && (iVar3 = stub_func_0x00a3795c(iStack_ac + -4,0xffffffff), iVar3 < 1)
     ) {
    stub_func_0x00a3796c(iStack_ac + -0xc,&iStack_e0);
  }
  aiStack_d4[1] = *(int *)(iVar4 + iRam0066cfbc) + 8;
  stub_func_0x00a37a54(auStack_b4);
  iVar3 = *(int *)(iVar4 + iRam0066cfc0);
  *(uint32_t *)((int)(uintptr_t)aiStack_dc + *(int *)(*(int *)(iVar3 + 4) + -0xc)) =
       *(uint32_t *)(iVar3 + 0x18);
  aiStack_d4[0] = *(int *)(iVar3 + 0x10);
  *(uint32_t *)((int)(uintptr_t)aiStack_d4 + *(int *)(aiStack_d4[0] + -0xc)) = *(uint32_t *)(iVar3 + 0x14);
  aiStack_dc[0] = *(int *)(iVar3 + 8);
  *(uint32_t *)((int)(uintptr_t)aiStack_dc + *(int *)(aiStack_dc[0] + -0xc)) = *(uint32_t *)(iVar3 + 0xc);
  aiStack_a8[0] = *(int *)(iVar4 + iRam0066cfc4) + 8;
  stub_func_0x00a37a60(aiStack_a8);
  return;
}

// ---- onNewIntent @ 0066cfc8  (_ZN13ClientManager11onNewIntentEPKc)
void ClientManager::onNewIntent(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int iVar2;
  uint32_t uVar3;
  int *piVar4;
  int iVar5;
  uint32_t uVar6;
  uint32_t uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint8_t auStack_ec [4];
  int iStack_e8;
  int aiStack_e4 [2];
  int aiStack_dc [8];
  uint8_t auStack_bc [4];
  uint32_t uStack_b8;
  int iStack_b4;
  int aiStack_b0 [28];
  uint32_t uStack_40;
  uint8_t uStack_3c;
  uint8_t uStack_3b;
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;

  iVar12 = iRam0066d248;
  stub_func_0x00a37a84(aiStack_b0);
  iVar12 = iVar12 + 0x66cfec;
  iVar8 = *(int *)(iVar12 + iRam0066d24c);
  aiStack_b0[0] = iVar8 + 8;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_3b = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  iVar13 = *(int *)(iVar12 + iRam0066d250);
  iVar5 = *(int *)(iVar13 + 8);
  uVar3 = *(uint32_t *)(iVar13 + 0xc);
  aiStack_e4[0] = iVar5;
  *(uint32_t *)((int)(uintptr_t)aiStack_e4 + *(int *)(iVar5 + -0xc)) = uVar3;
  aiStack_e4[1] = 0;
  stub_func_0x00a37a90((int)(uintptr_t)aiStack_e4 + *(int *)(aiStack_e4[0] + -0xc),0);
  iVar9 = *(int *)(iVar13 + 0x10);
  uVar6 = *(uint32_t *)(iVar13 + 0x14);
  aiStack_dc[0] = iVar9;
  *(uint32_t *)((int)(uintptr_t)aiStack_dc + *(int *)(iVar9 + -0xc)) = uVar6;
  stub_func_0x00a37a90((int)(uintptr_t)aiStack_dc + *(int *)(aiStack_dc[0] + -0xc),0);
  piVar4 = (int *)(*(int *)(iVar13 + 4) + -0xc);
  uVar7 = *(uint32_t *)(iVar13 + 0x18);
  *(uint32_t *)((int)(uintptr_t)aiStack_e4 + *piVar4) = uVar7;
  iVar13 = *(int *)(iVar12 + iRam0066d254);
  aiStack_e4[0] = iVar13 + 0xc;
  aiStack_b0[0] = iVar13 + 0x34;
  aiStack_dc[0] = iVar13 + 0x20;
  iVar10 = *(int *)(iVar12 + iRam0066d258);
  aiStack_dc[1] = iVar10 + 8;
  aiStack_dc[2] = 0;
  aiStack_dc[3] = 0;
  aiStack_dc[4] = 0;
  aiStack_dc[5] = 0;
  aiStack_dc[6] = 0;
  aiStack_dc[7] = 0;
  stub_func_0x00a37a9c(auStack_bc);
  iVar11 = *(int *)(iVar12 + iRam0066d25c);
  aiStack_dc[1] = iVar11 + 8;
  uStack_b8 = 0x18;
  iVar12 = *(int *)(iVar12 + iRam0066d260);
  iStack_b4 = iVar12 + 0xc;
  stub_func_0x00a37a90(aiStack_b0,aiStack_dc + 1);
  iStack_e8 = iVar12 + 0xc;
  stub_func_0x00a37a30(aiStack_dc,("GameNewIntent([["),0x10);
  if (__b_p1 == 0) {
    stub_func_0x00a37a78((int)(uintptr_t)aiStack_dc + *(int *)(aiStack_dc[0] + -0xc),
                    *(uint *)((int)(uintptr_t)aiStack_dc + *(int *)(aiStack_dc[0] + -0xc) + 0x14) | 1);
  }
  else {
    uVar1 = stub_func_0x00642430(__b_p1);
    stub_func_0x00a37a30(aiStack_dc,__b_p1,uVar1);
  }
  stub_func_0x00a37a30(aiStack_dc,(uintptr_t)iRam0066d268,3);
  stub_func_0x00a37a48(aiStack_e4,&iStack_e8);
  this->callLuaString((uintptr_t)(iStack_e8));
  iVar14 = iStack_e8 + -0xc;
  if ((iVar14 != iVar12) && (iVar2 = stub_func_0x00a3795c(iStack_e8 + -4,0xffffffff), iVar2 < 1)) {
    stub_func_0x00a3796c(iVar14,auStack_ec);
  }
  aiStack_e4[0] = iVar13 + 0xc;
  aiStack_b0[0] = iVar13 + 0x34;
  aiStack_dc[0] = iVar13 + 0x20;
  iVar13 = iStack_b4 + -0xc;
  aiStack_dc[1] = iVar11 + 8;
  if ((iVar13 != iVar12) && (iVar12 = stub_func_0x00a3795c(iStack_b4 + -4,0xffffffff), iVar12 < 1)) {
    stub_func_0x00a3796c(iVar13,&iStack_e8);
  }
  aiStack_dc[1] = iVar10 + 8;
  stub_func_0x00a37a54(auStack_bc);
  *(uint32_t *)((int)(uintptr_t)aiStack_e4 + *piVar4) = uVar7;
  aiStack_dc[0] = iVar9;
  *(uint32_t *)((int)(uintptr_t)aiStack_dc + *(int *)(iVar9 + -0xc)) = uVar6;
  aiStack_e4[0] = iVar5;
  *(uint32_t *)((int)(uintptr_t)aiStack_e4 + *(int *)(iVar5 + -0xc)) = uVar3;
  aiStack_b0[0] = iVar8 + 8;
  stub_func_0x00a37a60(aiStack_b0);
  return;
}

// ---- resetApiId @ 0066d728  (_ZN13ClientManager10resetApiIdEv)
void ClientManager::resetApiId() {
  uint32_t uVar1;

  uVar1 = stub_Ogre_GameApiId();
  fld_0xe8_u32() = uVar1;
  return;
}

// ---- getClientBuildTime @ 0066d738  (_ZN13ClientManager18getClientBuildTimeEv)
int ClientManager::getClientBuildTime() {
  return (intptr_t)(uintptr_t)("BuildTime:2021/03/15 10:41:24");
}

// ---- preInitLuaState @ 0066d744  (_ZN13ClientManager15preInitLuaStateEv)
void ClientManager::preInitLuaState() {
  uint32_t uVar1;

  stub_ScriptVM_preInitLuaState();
  uVar1 = stub_ScriptVM_game();
  fld_0x84_u32() = uVar1;
  uVar1 = stub_ScriptVM_developer();
  fld_0x88_u32() = uVar1;
  return;
}

// ---- isActivationCodeRewardEnabled @ 全局直读 (原库字面量池解出, 见 REPORT 第三节)
uint32_t ClientManager::isActivationCodeRewardEnabled() {
  return g_cm_acrEnabled;
}

// ---- hasVersionParamsLoaded @ 0066d76c  (_ZN13ClientManager22hasVersionParamsLoadedEv)
uint8_t ClientManager::hasVersionParamsLoaded() {
  return *(uint8_t *)((char *)thAt<0xcc>(this));
}

// ---- getWorldidByIntentFromowid @ 0066d774  (_ZN13ClientManager26getWorldidByIntentFromowidEPKc)
int ClientManager::getWorldidByIntentFromowid(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t *puVar1;
  int iVar2;
  uint32_t *puVar3;
  int iVar4;
  uint32_t uVar5;
  int iVar6;
  uint32_t uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint8_t uStack00000004;
  uint8_t uStack00000008;
  uint8_t uStack00000010;
  uint8_t uStack00000018;
  uint8_t uStack00000034;
  uint8_t uStack0000003c;
  uint8_t uStack00000040;
  uint8_t uStack000000c8;
  uint8_t uStack000000cc;
  uint8_t uStack00000190;
  uint8_t uStack00000194;
  int aiStack_220 [128];

  iVar8 = iRam0066d940;
  iVar9 = iRam0066d940 + 0x200;
  iVar2 = (int)(uintptr_t)aiStack_220 + iRam0066d940 + 0x214;
  puVar1 = (uint32_t *)(&uStack000000c8 + iRam0066d940);
  iVar6 = (uintptr_t)iRam0066d944;
  stub_func_0x00a37978(iVar2,__b_p1,puVar1);
  stub_func_0x00a37ab4(&uStack00000010 + iVar8,iVar2,8);
  stub_func_0x00a37ad8(&uStack00000010 + iVar8,(int)(uintptr_t)aiStack_220 + iVar8 + 0x218);
  stub_ClientCSMgr_performScanOwId(fld_0x9c_u32());
  stub_ClientCSMgr_onSyncMyWorldFromServerFinish(fld_0x9c_u32());
  stub_ClientCSMgr_getAllOwId(&uStack00000004 + iVar8, fld_0x9c_u32());
  iVar2 = *(int *)(&uStack00000004 + iVar8);
  if (*(int *)(&uStack00000008 + iVar8) - iVar2 < 8) {
    iVar9 = (uintptr_t)iRam0066d97c;
  }
  else {
    iVar10 = 0;
    do {
      puVar3 = (uint32_t *)(iVar2 + iVar10 * 8);
      uVar5 = *puVar3;
      uVar7 = puVar3[1];
      *(uint32_t *)((int)(uintptr_t)aiStack_220 + iVar9) = 0;
      stub_ClientCSMgr_loadOWDesc(fld_0x9c_u32(), puVar1, uVar5, uVar7);
      if ((*(int *)(&uStack00000190 + iVar8) == *(int *)((int)(uintptr_t)aiStack_220 + iVar8 + 0x218)) &&
         (*(int *)(&uStack00000194 + iVar8) == *(int *)((int)(uintptr_t)aiStack_220 + iVar8 + 0x21c))) {
        stub_func_0x00642448((uintptr_t)iRam0066d948,("%lld"),*puVar1,
                        *(uint32_t *)(&uStack000000cc + iVar8));
        stub_ClientCSMgr_InsertOW2List(fld_0x9c_i32(), fld_0x9c_i32() + 0x98, puVar1);
        iVar2 = *(int *)(&uStack00000004 + iVar8);
        iVar9 = (uintptr_t)iRam0066d950;
        goto LAB_0066d834;
      }
      iVar2 = *(int *)(&uStack00000004 + iVar8);
      iVar10 = iVar10 + 1;
    } while (iVar10 < *(int *)(&uStack00000008 + iVar8) - iVar2 >> 3);
    iVar9 = (uintptr_t)iRam0066d978;
  }
LAB_0066d834:
  if (iVar2 != 0) {
    stub_func_0x00a379c4();
  }
  iVar2 = *(int *)(iVar6 + iRam0066d954);
  *(int *)(&uStack00000010 + iVar8) = iVar2 + 0xc;
  *(int *)(&uStack00000040 + iVar8) = iVar2 + 0x20;
  iVar2 = *(int *)(iVar6 + iRam0066d958);
  *(int *)((int)(uintptr_t)aiStack_220 + iVar8 + 0x20c) = iVar2;
  *(int *)(&uStack00000018 + iVar8) = iVar2 + 8;
  iVar2 = *(int *)(iVar6 + iRam0066d95c);
  iVar10 = *(int *)(&uStack0000003c + iVar8) + -0xc;
  if ((iVar10 != iVar2) &&
     (iVar4 = stub_func_0x00a3795c(*(int *)(&uStack0000003c + iVar8) + -4,0xffffffff), iVar4 < 1)) {
    stub_func_0x00a3796c(iVar10,puVar1);
  }
  iVar10 = *(int *)(iVar6 + iRam0066d960);
  *(int *)((int)(uintptr_t)aiStack_220 + iVar8 + 0x20c) = iVar10;
  *(int *)(&uStack00000018 + iVar8) = iVar10 + 8;
  stub_func_0x00a37a54(&uStack00000034 + iVar8);
  iVar10 = *(int *)(*(int *)(iVar6 + iRam0066d968) + 4);
  uVar5 = *(uint32_t *)(*(int *)(iVar6 + iRam0066d968) + 8);
  *(int *)(&uStack00000010 + iVar8) = iVar10;
  iVar10 = *(int *)(iVar10 + -0xc);
  *(uint32_t *)((int)(uintptr_t)aiStack_220 + iVar8 + 0x20c) = uVar5;
  *(uint32_t *)((int)(uintptr_t)aiStack_220 + iRam0066d96c + iVar10 + iRam0066d964 + iVar8 + 0x208) = uVar5;
  iVar6 = *(int *)(iVar6 + iRam0066d970);
  *(int *)((int)(uintptr_t)aiStack_220 + iVar8 + 0x20c) = iVar6;
  *(int *)(&uStack00000040 + iVar8) = iVar6 + 8;
  stub_func_0x00a37a60(&uStack00000040 + iVar8);
  iVar8 = *(int *)((int)(uintptr_t)aiStack_220 + iVar8 + 0x214);
  iVar6 = iVar8 + -0xc;
  if ((iVar6 != iVar2) && (iVar2 = stub_func_0x00a3795c(iVar8 + -4,0xffffffff), iVar2 < 1)) {
    stub_func_0x00a3796c(iVar6,puVar1);
  }
  return iVar9;
}

// ---- getHostPlayer @ 全局直读 (原库字面量池解出, 见 REPORT 第三节)
uint32_t ClientManager::getHostPlayer() {
  return *g_cm_hostPlayer;
}

// ---- judgeFirstEnter @ 0066d990  (_ZN13ClientManager15judgeFirstEnterEv)
void ClientManager::judgeFirstEnter() {
  uint8_t bVar1;
  uint32_t uStack_10;
  uint32_t uStack_c;

  uStack_c = stub_XMLData_getRootNode(**(uint32_t **)((uintptr_t)iRam0066d9c8));
  uStack_10 = stub_XMLNode_getOrCreateChild(&uStack_c, ("GameData"));
  bVar1 = stub_XMLNode_hasChild(&uStack_10, ("Statistics"));
  fld_0x1f4_u32() = bVar1 ^ 1;
  return;
}

// ---- isExpObjTool @ 0066d9d4  (_ZN13ClientManager12isExpObjToolEv)
uint ClientManager::isExpObjTool() {
  int iVar1;
  uint uVar2;

  uVar2 = 0;
  if (fld_0xe8_i32() == 999u) {
    if (*(int *)((uintptr_t)iRam0066da34) << 0x1f < 0) {
      uVar2 = (uint)*(uint8_t *)((uintptr_t)iRam0066da38);
    }
    else {
      iVar1 = stub_func_0x00a37ae4();
      if (iVar1 == 0) {
        uVar2 = (uint)*(uint8_t *)((uintptr_t)iRam0066da3c);
      }
      else {
        uVar2 = gFunc_isStdioFileExist(("expobjtool.txt"));
        *(char *)((uintptr_t)iRam0066da44) = (char)uVar2;
        stub_func_0x00a37af0((uintptr_t)iRam0066da48);
      }
    }
  }
  return uVar2;
}

// ---- sendUIEvent @ 0066da50  (_ZN13ClientManager11sendUIEventEPKc)
void ClientManager::sendUIEvent(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  if (fld_0x90_i32() != 0) {
    stub_GameUI_SendEvent();
  }
  return;
}

// ---- getCurGame @ 0066da60  (_ZN13ClientManager10getCurGameEv)
uint32_t ClientManager::getCurGame() {
  return fld_0x78_u32();
}

// ---- getLoadingGame @ 0066dae4  (_ZN13ClientManager14getLoadingGameEv)
uint32_t ClientManager::getLoadingGame() {
  return fld_0x7c_u32();
}

// ---- removeGame @ 0066dae8  (_ZN13ClientManager10removeGameEP10ClientGame)
void ClientManager::removeGame(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  int iVar3;
  uint8_t auStack_1c [8];

  iVar1 = ((FnPtr_t)(*(void **)(__fldd((uintptr_t)__b_p1, 0) + 0x18)))(__b_p1);
  if (iVar1 != 0) {
    for (iVar1 = fld_0x168_i32(); iVar1 != ((uintptr_t)this) + 0x160; iVar1 = stub_func_0x00a37a00(iVar1)
        ) {
      if ((int *)(uintptr_t)__b_p1 == *(int **)(iVar1 + 0x14)) {
        ((FnPtr_t)(*(void **)(__fldd((uintptr_t)__b_p1, 0) + 8)))(__b_p1);
        iVar1 = stub_func_0x00a37b08(iVar1,((uintptr_t)this) + 0x160);
        iVar3 = *(int *)(iVar1 + 0x10) + -0xc;
        if ((iVar3 != *(int *)((uintptr_t)iRam0066db70)) &&
           (iVar2 = stub_func_0x00a3795c(*(int *)(iVar1 + 0x10) + -4,0xffffffff), iVar2 < 1)) {
          stub_func_0x00a3796c(iVar3,auStack_1c);
        }
        stub_func_0x00a379c4(iVar1);
        fld_0x170_i32() = fld_0x170_i32() + -1;
        return;
      }
    }
  }
  return;
}

// ---- clearCurGame @ 0066db74  (_ZN13ClientManager12clearCurGameEv)
void ClientManager::clearCurGame() {
  uint32_t uVar1;
  int iVar2;
  uint8_t auStack_110 [260];

  *(uint8_t *)(fld_0x78_i32() + 8) = 0;
  ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x78_u32()) + 0x6c)))
            (__ptr<int *>(fld_0x78_u32()),
             (uint)((fld_0xc4_i32() >> 0x1f) - fld_0xc4_i32()) >> 0x1f);
  if (fld_0xc4_i32() != 0) goto LAB_0066db98;
  uVar1 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x78_u32()) + 0x10)))();
  iVar2 = stub_func_0x00642454(uVar1,("SurviveGame"));
  if (iVar2 == 0) {
LAB_0066dbd4:
    uVar1 = stub_ScriptVM_game();
    stub_ScriptVM_callFunction(uVar1, ("reportGameExitNativeCall"), 0);
  }
  else {
    uVar1 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x78_u32()) + 0x10)))();
    iVar2 = stub_func_0x00642454(uVar1,("MPSurviveGame"));
    if (iVar2 == 0) goto LAB_0066dbd4;
  }
  uVar1 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x78_u32()) + 0x10)))();
  stub_func_0x00642448(auStack_110,("%s_Quit"),uVar1);
  if (fld_0x84_i32() != 0) {
    stub_ScriptVM_callFunction(fld_0x84_i32(), auStack_110, (uintptr_t)iRam0066dc2c);
  }
LAB_0066db98:
  if (fld_0x18_i32() != 0) {
    stub_InputManager_UnregisterInputHandler(fld_0x18_i32(), fld_0x78_u32());
  }
  ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x78_u32()) + 0x44)))
            (__ptr<int *>(fld_0x78_u32()),fld_0xc4_u32());
  removeGame(fld_0x78_u32());
  fld_0x78_u32() = 0;
  return;
}

// ---- getGameDataPath @ 0066dc34  (_ZN13ClientManager15getGameDataPathEPKcS1_)
uint32_t ClientManager::getGameDataPath(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  uint32_t uVar2;
  int aiStack_14 [2];

  aiStack_14[0] = stub_XMLData_getNodeByPath(**(uint32_t **)((uintptr_t)iRam0066dc6c), __b_p1, 0)
  ;
  if (aiStack_14[0] != 0) {
    iVar1 = stub_XMLNode_hasAttrib(aiStack_14, __b_p2);
    if (iVar1 != 0) {
      uVar2 = stub_XMLNode_attribToInt(aiStack_14, __b_p2);
      return uVar2;
    }
  }
  return 0;
}

// ---- getGameData @ 0066dc70  (_ZN13ClientManager11getGameDataEPKc)
uint ClientManager::getGameData(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint uVar2;
  uint32_t uVar3;
  uint uVar4;
  uint32_t *puVar5;
  int iStack_1c;

  /* 反解把字面量池地址当成加数, 而 iRam 表项本身已是重定位后的绝对地址. */
  puVar5 = *(uint32_t **)(uintptr_t)iRam0066de68;
  iStack_1c = stub_XMLData_getNodeByPath(*puVar5, ("GameData.Settinig"), 0);
  if (iStack_1c == 0) {
    return 0;
  }
  iVar1 = stub_XMLNode_hasAttrib(&iStack_1c, __b_p1);
  if (iVar1 != 0) {
    iVar1 = stub_func_0x00642454(__b_p1,("lang"));
    if (iVar1 == 0) {
      if (fld_0x10c_u32() != 0xffffffff) {
        return fld_0x10c_u32();
      }
      uVar3 = stub_XMLNode_attribToString(&iStack_1c, __b_p1);
      iVar1 = stub_func_0x00642454(uVar3,("zh-cn"));
      uVar2 = 0;
      if (iVar1 != 0) {
        iVar1 = stub_func_0x00642454(uVar3,(uintptr_t)iRam0066e038);
        uVar2 = 1;
        if (iVar1 != 0) {
          iVar1 = stub_func_0x00642454(uVar3,("zh-tw"));
          uVar2 = 2;
          if (iVar1 != 0) {
            iVar1 = stub_func_0x00642454(uVar3,(uintptr_t)iRam0066e040);
            uVar2 = 3;
            if (iVar1 != 0) {
              iVar1 = stub_func_0x00642454(uVar3,(uintptr_t)iRam0066e044);
              uVar2 = 4;
              if (iVar1 != 0) {
                iVar1 = stub_func_0x00642454(uVar3,(uintptr_t)iRam0066e048);
                uVar2 = 5;
                if (iVar1 != 0) {
                  iVar1 = stub_func_0x00642454(uVar3,(uintptr_t)iRam0066e04c);
                  uVar2 = 6;
                  if (iVar1 != 0) {
                    iVar1 = stub_func_0x00642454(uVar3,(uintptr_t)iRam0066e050);
                    uVar2 = 7;
                    if (iVar1 != 0) {
                      iVar1 = stub_func_0x00642454(uVar3,(uintptr_t)iRam0066e054);
                      uVar2 = 8;
                      if (iVar1 != 0) {
                        iVar1 = stub_func_0x00642454(uVar3,(uintptr_t)iRam0066e058);
                        uVar2 = 9;
                        if (iVar1 != 0) {
                          iVar1 = stub_func_0x00642454(uVar3,(uintptr_t)iRam0066e05c);
                          uVar2 = 10;
                          if (iVar1 != 0) {
                            iVar1 = stub_func_0x00642454(uVar3,(uintptr_t)iRam0066e060);
                            uVar2 = 0xb;
                            if (iVar1 != 0) {
                              iVar1 = stub_func_0x00642454(uVar3,(uintptr_t)iRam0066e064);
                              uVar2 = 0xc;
                              if (iVar1 != 0) {
                                iVar1 = stub_func_0x00642454(uVar3,(uintptr_t)iRam0066e068);
                                uVar2 = 0xd;
                                if (iVar1 != 0) {
                                  iVar1 = stub_func_0x00642454(uVar3,(uintptr_t)iRam0066e06c);
                                  uVar2 = 0xe;
                                  if (iVar1 != 0) {
                                    iVar1 = stub_func_0x00642454(uVar3,(uintptr_t)iRam0066e070);
                                    uVar2 = 0xf;
                                    if (iVar1 != 0) {
                                      uVar2 = 1;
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
                }
              }
            }
          }
        }
      }
      uVar4 = stub_Ogre_GetMobileLang();
      if (uVar4 < 0x10) {
        uVar2 = uVar4;
      }
      iVar1 = getGameData((uintptr_t)("game_env"));
      if ((9 < iVar1) && (uVar2 == 0)) {
        uVar2 = 2;
      }
      **(uint **)((uintptr_t)iRam0066e078) = uVar2;
      fld_0x10c_u32() = uVar2;
      return uVar2;
    }
    uVar2 = stub_XMLNode_attribToInt(&iStack_1c, __b_p1);
    iVar1 = stub_func_0x00642454(__b_p1,("view_distance"));
    if (iVar1 == 0) {
      if (uVar2 - 1 < 8) {
        return uVar2;
      }
      stub_XMLNode_setAttribInt(&iStack_1c, __b_p1, 2);
      return 2;
    }
    if (-1 < (int)uVar2) {
      return uVar2;
    }
    iVar1 = stub_func_0x00642454(__b_p1,("game_env"));
    if (iVar1 == 0) {
      return 0;
    }
    return uVar2;
  }
  iVar1 = stub_func_0x00642454(__b_p1,("view_distance"));
  if (iVar1 == 0) {
    stub_XMLNode_setAttribInt(&iStack_1c, __b_p1, 2);
    uVar2 = 2;
    goto LAB_0066de02;
  }
  iVar1 = stub_func_0x00642454(__b_p1,("showchip"));
  if (((((iVar1 == 0) || (iVar1 = stub_func_0x00642454(__b_p1,("rocker")), iVar1 == 0)) ||
       (iVar1 = stub_func_0x00642454(__b_p1,("camerashake")), iVar1 == 0)) ||
      (((iVar1 = stub_func_0x00642454(__b_p1,("view")), iVar1 == 0 ||
        (iVar1 = stub_func_0x00642454(__b_p1,("voiceopen")), iVar1 == 0)) ||
       ((iVar1 = stub_func_0x00642454(__b_p1,("speakerswitch")), iVar1 == 0 ||
        ((iVar1 = stub_func_0x00642454(__b_p1,("popups")), iVar1 == 0 ||
         (iVar1 = stub_func_0x00642454(__b_p1,("fpsbuttom")), iVar1 == 0)))))))) ||
     ((iVar1 = stub_func_0x00642454(__b_p1,("physxparam")), iVar1 == 0 ||
      (iVar1 = stub_func_0x00642454(__b_p1,("developerfloat")), iVar1 == 0)))) {
LAB_0066ddf6:
    stub_XMLNode_setAttribInt(&iStack_1c, __b_p1, 1);
    uVar2 = 1;
  }
  else {
    iVar1 = stub_func_0x00642454(__b_p1,(uintptr_t)iRam0066dea0);
    if (iVar1 != 0) {
      iVar1 = stub_func_0x00642454(__b_p1,("treeshape"));
      if (iVar1 == 0) goto LAB_0066ddf6;
      iVar1 = stub_func_0x00642454(__b_p1,("radarSteering"));
      if (iVar1 != 0) {
        iVar1 = stub_func_0x00642454(__b_p1,("recordingInterface"));
        if ((((iVar1 == 0) || (iVar1 = stub_func_0x00642454(__b_p1,("cantrace")), iVar1 == 0)
             ) || (iVar1 = stub_func_0x00642454(__b_p1,("damageswitch")), iVar1 == 0)) ||
           (iVar1 = stub_func_0x00642454(__b_p1,("bloodswitch")), iVar1 == 0))
        goto LAB_0066ddf6;
        iVar1 = stub_func_0x00642454(__b_p1,("lang"));
        if (iVar1 == 0) {
          stub_XMLNode_setAttribStr(&iStack_1c, __b_p1, ("zh-cn"));
          uVar2 = 0;
          goto LAB_0066de02;
        }
        iVar1 = stub_func_0x00642454(__b_p1,("limiteFps"));
        if (iVar1 == 0) {
          uVar2 = 0;
          goto LAB_0066de02;
        }
      }
    }
    stub_XMLNode_setAttribInt(&iStack_1c, __b_p1, 0);
    uVar2 = 0;
  }
LAB_0066de02:
  stub_Root_saveFile(*puVar5);
  return uVar2;
}

// ---- onLoadGameVersionXmlAfterDownload @ 0066e080  (_ZN13ClientManager33onLoadGameVersionXmlAfterDownloadERN4Ogre7XMLDataE)
void ClientManager::onLoadGameVersionXmlAfterDownload(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int iVar2;
  uint32_t uVar3;
  int iVar4;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  uint32_t uStack_6c;
  uint32_t uStack_68;
  uint32_t uStack_64;
  uint32_t uStack_60;
  uint uStack_5c;
  uint32_t uStack_58;
  uint32_t uStack_54;
  uint32_t uStack_50;
  uint32_t uStack_4c;
  uint32_t uStack_48;
  uint32_t uStack_44;
  uint32_t uStack_40;
  uint32_t uStack_3c;
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;

  uVar1 = stub_NoticeManager_getInstance();
  stub_NoticeManager_setShowCount(uVar1, 0);
  uVar1 = stub_NoticeManager_getInstance();
  stub_NoticeManager_setInterval(uVar1, 0xe10);
  iVar2 = getGameData((uintptr_t)("lang"));
  getGameData((uintptr_t)("game_env"));
  uStack_68 = 0;
  uStack_64 = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  if (iVar2 == 0) {
    uStack_68 = *(uint32_t *)(("noticeContent"));
    uStack_64 = *(uint32_t *)((uintptr_t)iRam0066e314);
    uStack_60 = *(uint32_t *)((uintptr_t)iRam0066e314);
    uStack_5c = (uint)*(uint16_t *)((uintptr_t)iRam0066e314);
    uStack_48 = uRam0066e318;
    uStack_44 = uRam0066e31c;
    uStack_40 = uRam0066e320;
  }
  else {
    stub_func_0x00642448(&uStack_68,("noticeContent_%d"),iVar2);
    stub_func_0x00642448(&uStack_48,("noticeBrief_%d"),iVar2);
  }
  uStack_6c = stub_XMLData_getRootNode(__b_p1);
  iStack_80 = stub_XMLNode_getChild(&uStack_6c, ("noticeCode"));
  if (iStack_80 != 0) {
    stub_XMLNode_getText(&iStack_80);
    iVar2 = stub_func_0x0064243c();
    if (0 < iVar2) {
      uStack_6c = stub_XMLData_getRootNode(__b_p1);
      iStack_70 = stub_XMLNode_getChild(&uStack_6c, ("noticeShowCount"));
      if (iStack_70 != 0) {
        uVar1 = stub_NoticeManager_getInstance();
        stub_XMLNode_getText(&iStack_70);
        uVar3 = stub_func_0x0064243c();
        stub_NoticeManager_setShowCount(uVar1, uVar3);
      }
      uStack_6c = stub_XMLData_getRootNode(__b_p1);
      iStack_70 = stub_XMLNode_getChild(&uStack_6c, ("noticeInterval"));
      if (iStack_70 != 0) {
        uVar1 = stub_NoticeManager_getInstance();
        stub_XMLNode_getText(&iStack_70);
        uVar3 = stub_func_0x0064243c();
        stub_NoticeManager_setInterval(uVar1, uVar3);
      }
      uStack_6c = stub_XMLData_getRootNode(__b_p1);
      iStack_70 = stub_XMLNode_getChild(&uStack_6c, &uStack_68);
      if (iStack_70 == 0) {
        uStack_6c = stub_XMLData_getRootNode(__b_p1);
        iStack_70 = stub_XMLNode_getChild(&uStack_6c, ("noticeContent_x"));
        if (iStack_70 == 0) {
          uStack_6c = stub_XMLData_getRootNode(__b_p1);
          iStack_70 = stub_XMLNode_getChild(&uStack_6c, ("noticeContent"));
          if (iStack_70 == 0) goto LAB_0066e1c0;
          uVar1 = stub_XMLNode_getText(&iStack_70);
          iVar4 = fld_0x0_u32();
        }
        else {
          uVar1 = stub_XMLNode_getText(&iStack_70);
          iVar4 = fld_0x0_u32();
        }
      }
      else {
        uVar1 = stub_XMLNode_getText(&iStack_70);
        iVar4 = fld_0x0_u32();
      }
      ((FnPtr_t)(*(void **)(iVar4 + 0x40)))(this,uVar1,2,iVar2,0);
    }
  }
LAB_0066e1c0:
  uStack_6c = stub_XMLData_getRootNode(__b_p1);
  iStack_7c = stub_XMLNode_getChild(&uStack_6c, ("Params"));
  if (iStack_7c != 0) {
    uVar1 = stub_XMLNode_getText(&iStack_7c);
    this->showUpdateFrame((uintptr_t)(uVar1), (int)(3), (int)(0), (int)(0));
  }
  uStack_6c = stub_XMLData_getRootNode(__b_p1);
  iStack_78 = stub_XMLNode_getChild(&uStack_6c, ("briefSwitch"));
  if (iStack_78 != 0) {
    stub_XMLNode_getText(&iStack_78);
    iVar2 = stub_func_0x0064243c();
    if (iVar2 == 1) {
      uStack_6c = stub_XMLData_getRootNode(__b_p1);
      iStack_74 = stub_XMLNode_getChild(&uStack_6c, &uStack_48);
      if (iStack_74 == 0) {
        uStack_6c = stub_XMLData_getRootNode(__b_p1);
        iStack_74 = stub_XMLNode_getChild(&uStack_6c, ("noticeBrief_x"));
        if (iStack_74 == 0) {
          uStack_6c = stub_XMLData_getRootNode(__b_p1);
          iStack_70 = stub_XMLNode_getChild(&uStack_6c, ("noticeBrief"));
          if (iStack_70 == 0) {
            return;
          }
          uVar1 = stub_XMLNode_getText(&iStack_70);
          iVar2 = fld_0x0_u32();
        }
        else {
          uVar1 = stub_XMLNode_getText(&iStack_74);
          iVar2 = fld_0x0_u32();
        }
      }
      else {
        uVar1 = stub_XMLNode_getText(&iStack_74);
        iVar2 = fld_0x0_u32();
      }
      ((FnPtr_t)(*(void **)(iVar2 + 0x40)))(this,uVar1,4,0,0);
    }
  }
  return;
}

// ---- setGameData @ 0066e350  (_ZN13ClientManager11setGameDataEPKci)
void ClientManager::setGameData(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t *puVar2;
  int iVar3;
  uint8_t auStack_34 [4];
  uint32_t uStack_30;
  uint32_t uStack_2c;
  uint32_t uStack_28;
  int aiStack_24 [2];

  iVar3 = (uintptr_t)iRam0066e564;
  puVar2 = *(uint32_t **)(iVar3 + iRam0066e568);
  uStack_30 = stub_XMLData_getRootNode(*puVar2);
  uStack_2c = stub_XMLNode_getOrCreateChild(&uStack_30, ("GameData"));
  uStack_28 = stub_XMLNode_getOrCreateChild(&uStack_2c, ("Settinig"));
  iVar1 = stub_func_0x00642454(__b_p1,("lang"));
  if (iVar1 != 0) {
    stub_XMLNode_setAttribInt(&uStack_28, __b_p1, n2);
    goto LAB_0066e40c;
  }
  iVar1 = getGameData((uintptr_t)("game_env"));
  if ((iVar1 < 10) || (n2 != 0)) {
    iVar1 = *(int *)(iVar3 + iRam0066e57c);
    aiStack_24[0] = iVar1 + 0xc;
    if (n2 != 0) {
      if (n2 == 1) {
        stub_func_0x00a37b14(aiStack_24,(uintptr_t)iRam0066e598,2);
      }
      else {
        if (n2 == 2) goto LAB_0066e3c0;
        if (n2 == 3) {
          stub_func_0x00a37b14(aiStack_24,(uintptr_t)iRam0066e59c,3);
        }
        else if (n2 == 4) {
          stub_func_0x00a37b14(aiStack_24,(uintptr_t)iRam0066e590,3);
        }
        else if (n2 == 5) {
          stub_func_0x00a37b14(aiStack_24,(uintptr_t)iRam0066e5a0,3);
        }
        else if (n2 == 6) {
          stub_func_0x00a37b14(aiStack_24,(uintptr_t)iRam0066e5a4,3);
        }
        else if (n2 == 7) {
          stub_func_0x00a37b14(aiStack_24,(uintptr_t)iRam0066e5a8,3);
        }
        else if (n2 == 8) {
          stub_func_0x00a37b14(aiStack_24,(uintptr_t)iRam0066e5ac,3);
        }
        else if (n2 == 9) {
          stub_func_0x00a37b14(aiStack_24,(uintptr_t)iRam0066e5b0,3);
        }
        else if (n2 == 10) {
          stub_func_0x00a37b14(aiStack_24,(uintptr_t)iRam0066e5b4,3);
        }
        else if (n2 == 0xb) {
          stub_func_0x00a37b14(aiStack_24,(uintptr_t)iRam0066e5bc,3);
        }
        else if (n2 == 0xc) {
          stub_func_0x00a37b14(aiStack_24,(uintptr_t)iRam0066e5c0,3);
        }
        else if (n2 == 0xd) {
          stub_func_0x00a37b14(aiStack_24,(uintptr_t)iRam0066e5c4,3);
        }
        else if (n2 == 0xe) {
          stub_func_0x00a37b14(aiStack_24,(uintptr_t)iRam0066e594,3);
        }
        else if (n2 == 0xf) {
          stub_func_0x00a37b14(aiStack_24,(uintptr_t)iRam0066e5b8,3);
        }
        else {
          stub_func_0x00a37b14(aiStack_24,(uintptr_t)iRam0066e58c,2);
        }
      }
    }
    else {
      stub_func_0x00a37b14(aiStack_24,("zh-cn"),5);
    }
  }
  else {
    iVar1 = *(int *)(iVar3 + iRam0066e57c);
    aiStack_24[0] = iVar1 + 0xc;
LAB_0066e3c0:
    stub_func_0x00a37b14(aiStack_24,("zh-tw"),5);
    n2 = 2;
  }
  stub_Ogre_SetMobileLang(n2);
  stub_XMLNode_setAttribStr(&uStack_28, __b_p1, aiStack_24[0]);
  iVar3 = aiStack_24[0] + -0xc;
  if ((iVar3 != iVar1) && (iVar1 = stub_func_0x00a3795c(aiStack_24[0] + -4,0xffffffff), iVar1 < 1)) {
    stub_func_0x00a3796c(iVar3,auStack_34);
  }
LAB_0066e40c:
  iVar1 = stub_func_0x00642454(__b_p1,("limiteFps"));
  if ((iVar1 == 0) && (fld_0x1e4_i32() = n2, fld_0x1ec_i8() == '\0')) {
    fld_0x1ec_u32() = 1;
  }
  stub_Root_saveFile(*puVar2);
  return;
}

// ---- hasGameData @ 0066e5c8  (_ZN13ClientManager11hasGameDataEPKc)
uint32_t ClientManager::hasGameData(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int iStack_c;

  iStack_c = stub_XMLData_getNodeByPath(**(uint32_t **)((uintptr_t)iRam0066e5f8), ("GameData.Settinig"), 0);
  if (iStack_c == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = stub_XMLNode_hasAttrib(&iStack_c, __b_p1);
  }
  return uVar1;
}

// ---- UpdateFpsLimit @ 0066e600  (_ZN13ClientManager14UpdateFpsLimitEv)
void ClientManager::UpdateFpsLimit() {
  int iVar1;
  int iVar2;
  int iVar3;
  uint32_t uStack_1c;

  iVar3 = (uintptr_t)iRam0066e734;
  if (fld_0x78_u32() == 0) {
    return;
  }
  iVar1 = fld_0x1e4_u32();
  if (iVar1 == fld_0x1e8_u32()) {
    return;
  }
  uStack_1c = 0x32;
  if ((char)fld_0x1ec_u32() == '\0') {
    iVar2 = (intptr_t)(uintptr_t)("limiteFps");
    iVar1 = hasGameData(iVar2);
    if (iVar1 != 0) {
      fld_0x7b_u32() = 1;
      iVar1 = getGameData(iVar2);
      fld_0x1e4_u32() = iVar1;
      goto LAB_0066e632;
    }
    fld_0x1e4_u32() = 1;
LAB_0066e69e:
    if ((*(FnPtr_t *)(fld_0x0_u32() + 0xc0) == (FnPtr_t)((uintptr_t)iRam0066e750)) ||
       (iVar1 = this->isPC(), iVar1 == 0)) {
      uStack_1c = 0x1e;
      if (**(int **)(iVar3 + iRam0066e73c) == 0) {
        iVar1 = 0x21;
        goto LAB_0066e670;
      }
      stub_ScriptVM_callFunction(**(int **)(iVar3 + iRam0066e73c), ("GetMobileLimitOn"), (uintptr_t)iRam0066e758, &uStack_1c);
    }
    else {
      uStack_1c = 0x50;
      if (**(int **)(iVar3 + iRam0066e73c) == 0) {
        iVar1 = 0xc;
        goto LAB_0066e670;
      }
      stub_ScriptVM_callFunction(**(int **)(iVar3 + iRam0066e73c), ("GetPCLimitOn"), (uintptr_t)iRam0066e768, &uStack_1c);
    }
LAB_0066e660:
    iVar1 = stub_func_0x00a37b20(1000,uStack_1c);
    if (iVar1 != 0) goto LAB_0066e670;
  }
  else {
LAB_0066e632:
    if (iVar1 == 1) goto LAB_0066e69e;
    if ((*(FnPtr_t *)(fld_0x0_u32() + 0xc0) == (FnPtr_t)((uintptr_t)iRam0066e738)) ||
       (iVar1 = this->isPC(), iVar1 == 0)) {
      uStack_1c = 0x32;
      if (**(int **)(iVar3 + iRam0066e73c) == 0) {
        iVar1 = 0x14;
        goto LAB_0066e670;
      }
      stub_ScriptVM_callFunction(**(int **)(iVar3 + iRam0066e73c), ("GetMobileLimitOff"), (uintptr_t)iRam0066e744, &uStack_1c);
      goto LAB_0066e660;
    }
    uStack_1c = 0x2f8;
    if (**(int **)(iVar3 + iRam0066e73c) != 0) {
      stub_ScriptVM_callFunction(**(int **)(iVar3 + iRam0066e73c), ("GetPCLimitOff"), (uintptr_t)iRam0066e760, &uStack_1c);
      goto LAB_0066e660;
    }
  }
  iVar1 = 1;
LAB_0066e670:
  **(int **)(iVar3 + iRam0066e748) = iVar1;
  fld_0x1e8_u32() = fld_0x1e4_u32();
  return;
}

// ---- setMobileLang @ 0066e76c  (_ZN13ClientManager13setMobileLangEi)
void ClientManager::setMobileLang(int n1) {
  Ogre::SetMobileLang(n1);
  return;
}

// ---- getMobileLang @ 0066e778  (_ZN13ClientManager13getMobileLangEv)
int ClientManager::getMobileLang() {
  Ogre::GetMobileLang();
  return 0;
}

// ---- setGameHotkey @ 0066e780  (_ZN13ClientManager13setGameHotkeyEPKci)
void ClientManager::setGameHotkey(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t *puVar1;
  uint32_t uStack_1c;
  uint32_t uStack_18;
  uint32_t uStack_14;

  puVar1 = *(uint32_t **)((uintptr_t)iRam0066e7c4);
  uStack_1c = stub_XMLData_getRootNode(*puVar1);
  uStack_18 = stub_XMLNode_getOrCreateChild(&uStack_1c, ("GameData"));
  uStack_14 = stub_XMLNode_getOrCreateChild(&uStack_18, ("Hotkey"));
  stub_XMLNode_setAttribInt(&uStack_14, __b_p1, n2);
  stub_Root_saveFile(*puVar1);
  return;
}

// ---- getGameHotkey @ 0066e7d0  (_ZN13ClientManager13getGameHotkeyEPKc)
uint32_t ClientManager::getGameHotkey(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;
  int aiStack_14 [2];

  aiStack_14[0] =
       stub_XMLData_getNodeByPath(**(uint32_t **)((uintptr_t)iRam0066e810), ("GameData.Hotkey"), 1);
  if (aiStack_14[0] != 0) {
    iVar1 = stub_XMLNode_hasAttrib(aiStack_14, __b_p1);
    if (iVar1 != 0) {
      uVar2 = stub_XMLNode_attribToInt(aiStack_14, __b_p1);
      return uVar2;
    }
  }
  return 0xffffffff;
}

// ---- getHotkeyName @ 0066e818  (_ZN13ClientManager13getHotkeyNameEi)
void ClientManager::getHotkeyName(int n1) {
  stub_GameSettings_getKeyBindKeyName(**(uint32_t **)((uintptr_t)iRam0066e828));
  return;
}

// ---- setOneKeyBindCode @ 0066e82c  (_ZN13ClientManager17setOneKeyBindCodeEPKci)
void ClientManager::setOneKeyBindCode(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  stub_GameSettings_setOneKeyBindCode(**(uint32_t **)((uintptr_t)iRam0066e83c));
  return;
}

// ---- setStatistics @ 0066e840  (_ZN13ClientManager13setStatisticsEPKcib)
void ClientManager::setStatistics(uintptr_t p1, int n2, bool b3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t *puVar1;
  uint32_t uStack_24;
  uint32_t uStack_20;
  uint32_t auStack_1c [2];

  puVar1 = *(uint32_t **)((uintptr_t)iRam0066e888);
  uStack_24 = stub_XMLData_getRootNode(*puVar1);
  uStack_20 = stub_XMLNode_getOrCreateChild(&uStack_24, ("GameData"));
  auStack_1c[0] = stub_XMLNode_getOrCreateChild(&uStack_20, ("Statistics"));
  stub_XMLNode_setAttribInt(auStack_1c, __b_p1, n2);
  if (b3 != 0) {
    stub_Root_saveFile(*puVar1);
  }
  return;
}

// ---- initStatistics @ 0066e894  (_ZN13ClientManager14initStatisticsEv)
void ClientManager::initStatistics() {
  uint32_t uVar1;
  int iVar2;
  uint32_t uStack_18;
  uint32_t auStack_14 [2];

  uVar1 = stub_Ogre_GetTimeStamp();
  uStack_18 = stub_XMLData_getRootNode(**(uint32_t **)((uintptr_t)iRam0066e908));
  auStack_14[0] = stub_XMLNode_getOrCreateChild(&uStack_18, ("GameData"));
  iVar2 = stub_XMLNode_hasChild(auStack_14, ("Statistics"));
  if (iVar2 == 0) {
    setStatistics((uintptr_t)("createtime"), uVar1, 0);
    setStatistics((uintptr_t)("laststart"), uVar1, 0);
    setStatistics((uintptr_t)("createworlds"), 0, 0);
    setStatistics((uintptr_t)("curachieve"), 0xffffffff, 0);
  }
  return;
}

// ---- getStatistics @ 0066e924  (_ZN13ClientManager13getStatisticsEPKc)
uint32_t ClientManager::getStatistics(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;
  int aiStack_14 [2];

  aiStack_14[0] =
       stub_XMLData_getNodeByPath(**(uint32_t **)((uintptr_t)iRam0066e960), ("GameData.Statistics"), 0);
  if (aiStack_14[0] != 0) {
    iVar1 = stub_XMLNode_hasAttrib(aiStack_14, __b_p1);
    if (iVar1 != 0) {
      uVar2 = stub_XMLNode_attribToInt(aiStack_14, __b_p1);
      return uVar2;
    }
  }
  return 0;
}

// ---- appalyGameSetData @ 0066e968  (_ZN13ClientManager17appalyGameSetDataEb)
void ClientManager::appalyGameSetData(bool b1) {
  if (__ptr<int *>(fld_0x78_u32()) != (int *)0x0) {
    ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x78_u32()) + 0x78)))();
  }
  return;
}

// ---- checkCmd @ 0066e978  (_ZN13ClientManager8checkCmdEPKc)
int ClientManager::checkCmd(uintptr_t p1, uint32_t v2, uint32_t v3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;

  iVar1 = stub_func_0x00642454(__b_p1,(uintptr_t)iRam0066e994,v2,v3,v3);
  if (iVar1 == 0) {
    iVar1 = (intptr_t)(uintptr_t)("miniwan tech sz");
  }
  else {
    iVar1 = (uintptr_t)iRam0066e998;
  }
  return iVar1;
}

// ---- getItemIcon @ 0066e9a0  (_ZN13ClientManager11getItemIconEiRiS0_S0_S0_S0_S0_S0_)
int ClientManager::getItemIcon(int n1, uintptr_t p2, uintptr_t p3, uintptr_t p4, uintptr_t p5, uintptr_t p6, uintptr_t p7, uintptr_t p8) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  uintptr_t __b_p5 = (uintptr_t)p5;
  uintptr_t __b_p6 = (uintptr_t)p6;
  uintptr_t __b_p7 = (uintptr_t)p7;
  uintptr_t __b_p8 = (uintptr_t)p8;
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint32_t *puVar6;
  uint8_t auStack_120 [260];

  piVar1 = (int *)stub_ItemIconMgr_getItemIconDesc(fld_0x20_u32(), n1, 0);
  iVar5 = (uintptr_t)iRam0066ea6c;
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  iVar3 = *piVar1;
  if (iVar3 == 0) {
    stub_func_0x00642448(auStack_120,("$item:%d"),n1);
    puVar6 = *(uint32_t **)(iVar5 + iRam0066ea70);
    iVar3 = ((FnPtr_t)(*(void **)(*(int *)*puVar6 + 0x48)))((int *)*puVar6,auStack_120);
    *piVar1 = iVar3;
    piVar2 = (int *)*puVar6;
    iVar4 = *piVar2;
    if (iVar3 == 0) {
      iVar3 = ((FnPtr_t)(*(void **)(iVar4 + 0x50)))(piVar2,auStack_120,piVar1[2],0,0,0);
      *piVar1 = iVar3;
      if (iVar3 == 0) {
        iVar5 = ((FnPtr_t)(*(void **)(*(int *)*puVar6 + 0x50)))
                          ((int *)*puVar6,auStack_120,
                           *(uint32_t *)**(uint32_t **)(iVar5 + iRam0066ea78),0,0,0);
        *piVar1 = iVar5;
      }
      goto LAB_0066e9d6;
    }
  }
  else {
    piVar2 = (int *)**(uint32_t **)(iVar5 + iRam0066ea70);
    iVar4 = *piVar2;
  }
  ((FnPtr_t)(*(void **)(iVar4 + 0x58)))(piVar2,iVar3,piVar1[2]);
LAB_0066e9d6:
  __fldd((uintptr_t)__b_p2, 0) = piVar1[3];
  __fldd((uintptr_t)__b_p3, 0) = piVar1[4];
  __fldd((uintptr_t)__b_p4, 0) = piVar1[5];
  __fldd((uintptr_t)__b_p5, 0) = piVar1[6];
  __fldd((uintptr_t)__b_p6, 0) = (uint)*(uint8_t *)((int)(uintptr_t)piVar1 + 6);
  __fldd((uintptr_t)__b_p7, 0) = (uint)*(uint8_t *)((int)(uintptr_t)piVar1 + 5);
  __fldd((uintptr_t)__b_p8, 0) = (uint)*(uint8_t *)(piVar1 + 1);
  return *piVar1;
}

// ---- getRealItemIcon @ 0066ea7c  (_ZN13ClientManager15getRealItemIconEiRiS0_S0_S0_S0_S0_S0_)
void ClientManager::getRealItemIcon(int n1, uintptr_t p2, uintptr_t p3, uintptr_t p4, uintptr_t p5, uintptr_t p6, uintptr_t p7, uintptr_t p8) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  uintptr_t __b_p5 = (uintptr_t)p5;
  uintptr_t __b_p6 = (uintptr_t)p6;
  uintptr_t __b_p7 = (uintptr_t)p7;
  uintptr_t __b_p8 = (uintptr_t)p8;
  int iVar1;
  char *pcVar2;
  int iVar3;

  iVar3 = **(int **)((uintptr_t)iRam0066eb0c);
  if ((iVar3 != 0) && (iVar1 = stub_ModEditorManager_getBlockItemDefById(iVar3), iVar1 == 0)) {
    stub_ModEditorManager_getItemDefById(iVar3, n1);
  }
  if ((((**(int **)((uintptr_t)iRam0066eb10) != 0) &&
       (iVar3 = stub_DefManager_getItemDef(**(int **)((uintptr_t)iRam0066eb10), n1, 0), iVar3 != 0))
      && (pcVar2 = *(char **)(iVar3 + 0x94), *(int *)(pcVar2 + -0xc) != 0)) && (*pcVar2 == '*')) {
    n1 = stub_func_0x0064243c(pcVar2 + 1);
  }
  getItemIcon(n1, __b_p2, __b_p3, __b_p4, __b_p5, __b_p6, __b_p7, __b_p8);
  return;
}

// ---- getNullItemIcon @ 0066eb14  (_ZN13ClientManager15getNullItemIconEv)
uint32_t ClientManager::getNullItemIcon() {
  return 0;
}

// ---- resetItemIcon @ 0066eb18  (_ZN13ClientManager13resetItemIconEi)
void ClientManager::resetItemIcon(int n1, uint32_t v2, uint32_t v3) {
  stub_ItemIconMgr_getItemIconDesc(fld_0x20_u32(), n1, 1, v3, v3);
  return;
}

// ---- playMusic @ 0066eb24  (_ZN13ClientManager9playMusicEPKcb)
void ClientManager::playMusic(uintptr_t p1, bool b2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;

  Ogre::SoundSystem *soundSystem = Ogre::SoundSystem::getSingletonPtr();
  if (soundSystem != 0) {
    /* 通道号 0 / 淡入淡出 500ms / 音量 1.0, 与原库实参一致. */
    soundSystem->playMusic(0, (const char *)__b_p1, b2, 500, 1.0f);
  }
  return;
}

// ---- setMusicVolume @ 0066eb54  (_ZN13ClientManager14setMusicVolumeEf)
void ClientManager::setMusicVolume(float f1, uint32_t v2, uint32_t v3) {
  uint32_t __v_f1 = __fb(f1);
  int *piVar1;

  Ogre::SoundSystem *soundSystem = Ogre::SoundSystem::getSingletonPtr();
  if (soundSystem != 0) {
    soundSystem->setMusicVolume(0, f1);
  }
  return;
}

// ---- setMusicPause @ 0066eb74  (_ZN13ClientManager13setMusicPauseEb)
void ClientManager::setMusicPause(bool b1, uint32_t v2, uint32_t v3) {
  int *piVar1;

  Ogre::SoundSystem *soundSystem = Ogre::SoundSystem::getSingletonPtr();
  if (soundSystem != 0) {
    soundSystem->setMusicPause(0, b1);
  }
  return;
}

// ---- setPause @ 0066eb94  (_ZN13ClientManager8setPauseEb)
void ClientManager::setPause(bool b1) {
  /* 参考实现给的槽号是 +0x58(setMute), 但调用点没有传任何实参且语义是"暂停",
   * 因此按 +0x54 = SoundSystem::setPause(bool) 接线; 该槽在 Root::onStop/onPause
   * 的同名调用里已被证明存在. */
  Ogre::SoundSystem *sys = Ogre::SoundSystem::getSingletonPtr();
  if (sys != 0) {
    sys->setPause(b1);
  }
  return;
}

// ---- stopMusic @ 0066ebb0  (_ZN13ClientManager9stopMusicEv)
void ClientManager::stopMusic() {
  int *piVar1;

  Ogre::SoundSystem *soundSystem = Ogre::SoundSystem::getSingletonPtr();
  if (soundSystem != 0) {
    /* 空曲名 + 500ms 淡出 = 停乐. */
    soundSystem->playMusic(0, 0, false, 500, 1.0f);
  }
  return;
}

// ---- playSound2D @ 0066ebe0  (_ZN13ClientManager11playSound2DEPKcf)
void ClientManager::playSound2D(uintptr_t p1, float f2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t __v_f2 = __fb(f2);
  int *piVar1;
  FnPtr_t pcVar2;
  uint32_t uStack_14;

  Ogre::SoundSystem *soundSystem = Ogre::SoundSystem::getSingletonPtr();
  if (soundSystem != 0) {
    /* 原库用 FixedString::insert 造驻留串再以 FixedString const& 传参, 这里直接构造. */
    Ogre::FixedString soundName((const char *)__b_p1);
    soundSystem->playSound2D(soundName, f2);
  }
  return;
}

// ---- playSound2DControl @ 0066ec24  (_ZN13ClientManager18playSound2DControlEPKcfb)
uint32_t ClientManager::playSound2DControl(uintptr_t p1, float f2, bool b3, uintptr_t p4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t __v_f2 = __fb(f2);
  uint32_t uVar1;
  int *piVar2;
  FnPtr_t pcVar3;
  uint32_t auStack_1c [2];

  Ogre::SoundSystem *soundSystem = Ogre::SoundSystem::getSingletonPtr();
  if (soundSystem == 0) {
    uVar1 = 0;
  }
  else {
    Ogre::FixedString soundName((const char *)__b_p1);
    Ogre::ISound *sound = soundSystem->playSound2DControl(soundName, f2, b3, 0);
    /* 原库该函数返回 ISound*(ARM32 下 4 字节), 重建版签名仍是 uint32_t,
     * arm64 指针会在此截断; 见 REPORT 的遗留项, 属上层指针宽度批次的统一整改范围. */
    uVar1 = (uint32_t)(uintptr_t)sound;
  }
  return uVar1;
}

// ---- getNetworkState @ 0066ec78  (_ZN13ClientManager15getNetworkStateEv)
int ClientManager::getNetworkState() {
  return Ogre::GetNetworkState();
}

// ---- getNetworkSignal @ 0066ec80  (_ZN13ClientManager16getNetworkSignalEv)
void ClientManager::getNetworkSignal() {
  stub_Ogre_GetNetworkSignal();
  return;
}

// ---- clearErrorProtectCountPatch @ 0066ec88  (_ZN13ClientManager27clearErrorProtectCountPatchEv)
void ClientManager::clearErrorProtectCountPatch() {
  stub_FileManager_clearErrorProtectCountPatch(**(uint32_t **)((uintptr_t)iRam0066ec98));
  return;
}

// ---- getPatchIndexMd5 @ 0066ec9c  (_ZN13ClientManager16getPatchIndexMd5Ev)
uint32_t ClientManager::getPatchIndexMd5() {
  stub_FileManager_getPatchIndexMd5(this, **(uint32_t **)((uintptr_t)iRam0066ecb0));
  return (uint32_t)(uintptr_t)this;
}

// ---- testForLogcat @ 0066ecb4  (_ZN13ClientManager13testForLogcatEPKc)
void ClientManager::testForLogcat(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  if (__b_p1 != 0) {
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp"), uRam0066ece8, 2);
    stub_Ogre_LogMessage(("lua: %s"), __b_p1);
    stub_func_0x00642364(4,("ClientManager"),("logcat:%s"),__b_p1);
  }
  return;
}

// ---- jumpToOppoGameCenter @ 0066ecf8  (_ZN13ClientManager20jumpToOppoGameCenterEv)
void ClientManager::jumpToOppoGameCenter() {
  Ogre::JumpToOppoGameCenter();
  return;
}

// ---- canShowARCameraBackground @ 0066ed00  (_ZN13ClientManager25canShowARCameraBackgroundEv)
void ClientManager::canShowARCameraBackground() {
  Ogre::CanShowARCameraBackground();
  return;
}

// ---- OpenMyie @ 0066ed08  (_ZN13ClientManager8OpenMyieEPKc)
uint32_t ClientManager::OpenMyie(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  return 0;
}

// ---- logFabric @ 0066ed0c  (_ZN13ClientManager9logFabricEPKc)
void ClientManager::logFabric(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  return;
}

// ---- takeARCameraAvatar @ 0066ed10  (_ZN13ClientManager18takeARCameraAvatarEPKcib)
void ClientManager::takeARCameraAvatar(uintptr_t p1, int n2, bool b3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  stub_Ogre_TakeARAvatar(__b_p1, n2, b3, b3, b3);
  return;
}

// ---- diagnoseNetwork @ 0066ed20  (_ZN13ClientManager15diagnoseNetworkEv)
void ClientManager::diagnoseNetwork() {
  stub_ClientDiagnoseMgr_diagnoseNetwork(**(uint32_t **)((uintptr_t)iRam0066ed30));
  return;
}

// ---- clickCopy @ 0066ed34  (_ZN13ClientManager9clickCopyEPc)
void ClientManager::clickCopy(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  Ogre::OnClickCopy((char*)__b_p1);
  return;
}

// ---- setPayExtendParamsToSdk @ 0066ed40  (_ZN13ClientManager23setPayExtendParamsToSdkEi)
uint32_t ClientManager::setPayExtendParamsToSdk(int n1) {
  stub_PlatformSdkManager_setPayExtendParamsToSdk(this, **(uint32_t **)((uintptr_t)iRam0066ed54));
  return (uint32_t)(uintptr_t)this;
}

// ---- openMiniProgram @ 0066ed58  (_ZN13ClientManager15openMiniProgramEv)
void ClientManager::openMiniProgram() {
  Ogre::OnOpenMiniProgram();
  return;
}

// ---- getShareLink @ 0066ed60  (_ZN13ClientManager12getShareLinkEv)
void ClientManager::getShareLink() {
  stub_PlatformSdkManager_getShareLink(**(uint32_t **)((uintptr_t)iRam0066ed70));
  return;
}

// ---- openMiniProgramWithType @ 0066ed74  (_ZN13ClientManager23openMiniProgramWithTypeEi)
void ClientManager::openMiniProgramWithType(int n1) {
  Ogre::OnOpenMiniProgramWithType(n1);
  return;
}

// ---- InitAdvertisementsSDK @ 0066ed80  (_ZN13ClientManager21InitAdvertisementsSDKEi)
void ClientManager::InitAdvertisementsSDK(int n1) {
  uint32_t uVar1;

  uVar1 = stub_Advertisement_getInstance();
  stub_Advertisement_init(uVar1, n1);
  return;
}

// ---- AdvertisementsLoadStatus @ 0066ed90  (_ZN13ClientManager24AdvertisementsLoadStatusEii)
void ClientManager::AdvertisementsLoadStatus(int n1, int n2) {
  uint32_t uVar1;

  uVar1 = stub_Advertisement_getInstance();
  stub_Advertisement_hasLoaded(uVar1, n1, n2);
  return;
}

// ---- AdvertisementsPreLoad @ 0066eda4  (_ZN13ClientManager21AdvertisementsPreLoadEii)
void ClientManager::AdvertisementsPreLoad(int n1, int n2) {
  uint32_t uVar1;

  uVar1 = stub_Advertisement_getInstance();
  stub_Advertisement_preload(uVar1, n1, n2);
  return;
}

// ---- setBrowserAdCanShow @ 0066edb8  (_ZN13ClientManager19setBrowserAdCanShowEb)
void ClientManager::setBrowserAdCanShow(bool b1) {
  uint32_t uVar1;

  uVar1 = stub_Advertisement_getInstance();
  stub_Advertisement_setBrowserAdEnable(uVar1, b1);
  return;
}

// ---- RequestReview @ 0066edc8  (_ZN13ClientManager13RequestReviewEv)
void ClientManager::RequestReview() {
  return;
}

// ---- ScreenCaptureCallback @ 0066edcc  (_ZN13ClientManager21ScreenCaptureCallbackEPKc)
void ClientManager::ScreenCaptureCallback(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp"), uRam0066edf4, 2);
  stub_Ogre_LogMessage(("ClientManager::ScreenCaptureCallback snapshotPath:%s"), __b_p1);
  stub_Ogre_OnScreenCaptureCallback(__b_p1);
  return;
}

// ---- gameExit @ 0066edfc  (_ZN13ClientManager8gameExitEb)
void ClientManager::gameExit(bool b1) {
  int iVar1;
  int *piVar2;

  iVar1 = getCurGame();
  if (iVar1 != 0) {
    piVar2 = (int *)getCurGame();
    ((FnPtr_t)(*(void **)(*piVar2 + 0x70)))();
  }
  stub_Ogre_GameExit(b1);
  return;
}

// ---- setAvailableRAM @ 0066ee20  (_ZN13ClientManager15setAvailableRAMEl)
void ClientManager::setAvailableRAM(int32_t v1, uint32_t v2, uint32_t v3) {
  uint uVar1;
  int iVar2;
  int iVar3;
  uint32_t *puVar4;

  uVar1 = uRam0066eea4;
  iVar3 = iRam0066eea0;
  fld_0xc8_i32() = v1;
  iVar3 = iVar3 + 0x66ee30;
  if (uVar1 < v1 - 1U) {
    iVar3 = **(int **)(iVar3 + iRam0066eea8);
    if ((iVar3 != 0) && (*(char *)(iVar3 + 0xfc) == '\0')) {
      *(uint8_t *)(iVar3 + 0xfc) = 1;
    }
  }
  else {
    stub_GenCustomModelManager_gcCustomModel(**(uint32_t **)(iVar3 + iRam0066eeac), 0, v2, *(uint32_t **)(iVar3 + iRam0066eeac), v3);
    puVar4 = *(uint32_t **)(iVar3 + iRam0066eeb0);
    stub_ResourceManager_gcResouces(*puVar4, 0);
    stub_ResourceManager_chkBatchGCResouces(*puVar4);
    iVar2 = fld_0xc8_i32();
    if (iVar2 - 1U <= uRam0066eeb4) {
      if (**(int **)(iVar3 + iRam0066eea8) != 0) {
        *(uint8_t *)(**(int **)(iVar3 + iRam0066eea8) + 0xfc) = 0;
      }
      gameExit(1);
      iVar2 = fld_0xc8_i32();
    }
    stub_func_0x00642364(4,("ClientManager"),("AvailableRAM:%ld"),iVar2);
  }
  return;
}

// ---- vibrate @ 0066eec0  (_ZN13ClientManager7vibrateEi)
void ClientManager::vibrate(int n1) {
  Ogre::GameVibrate(n1);
  return;
}

// ---- getApiId @ 0066eecc  (_ZN13ClientManager8getApiIdEv)
uint32_t ClientManager::getApiId() {
  return fld_0xe8_u32();
}

// ---- setApiId @ 0066eed4  (_ZN13ClientManager8setApiIdEi)
void ClientManager::setApiId(int n1) {
  fld_0xe8_u32() = n1;
  return;
}

// ---- getChannelId @ 0066eedc  (_ZN13ClientManager12getChannelIdEv)
uint32_t ClientManager::getChannelId() {
  return fld_0xec_u32();
}

// ---- getProductionId @ 0066eee4  (_ZN13ClientManager15getProductionIdEv)
uint32_t ClientManager::getProductionId() {
  return fld_0xf0_u32();
}

// ---- getSchemeJson @ 0066eeec  (_ZN13ClientManager13getSchemeJsonEv)
uint32_t ClientManager::getSchemeJson() {
  stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp"), uRam0066ef14, 2);
  stub_Ogre_LogMessage(("kekeke ClientManager::getSchemeJson"));
  stub_Ogre_GetSchemeJson(this);
  return (uint32_t)(uintptr_t)this;
}

// ---- getDeviceToken @ 0066ef1c  (_ZN13ClientManager14getDeviceTokenEv)
uint32_t ClientManager::getDeviceToken() {
  stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp"), uRam0066ef44, 2);
  stub_Ogre_LogMessage(("kekeke ClientManager::getDeviceToken"));
  stub_Ogre_GetDeviceToken(this);
  return (uint32_t)(uintptr_t)this;
}

// ---- getDeviceVender @ 0066ef4c  (_ZN13ClientManager15getDeviceVenderEv)
uint32_t ClientManager::getDeviceVender() {
  uint8_t auStack_c [4];

  stub_func_0x00a37978(this,("NULL"),auStack_c);
  return (uint32_t)(uintptr_t)this;
}

// ---- getDeviceModel @ 0066ef68  (_ZN13ClientManager14getDeviceModelEv)
uint32_t ClientManager::getDeviceModel() {
  stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp"), uRam0066ef90, 2);
  stub_Ogre_LogMessage(("GetDeviceModel"));
  stub_Ogre_GetDeviceModel(this);
  return (uint32_t)(uintptr_t)this;
}

// ---- getDeviceID @ 0066ef98  (_ZN13ClientManager11getDeviceIDEv)
uint32_t ClientManager::getDeviceID(uintptr_t p1, uintptr_t p2) {
  stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp"), uRam0066efc0, 2);
  stub_Ogre_LogMessage(("kekeke ClientManager::getDeviceID"));
  stub_Ogre_GetDeviceId(this);
  return (uint32_t)(uintptr_t)this;
}

// ---- getMobilePhoneInfo @ 0066efc8  (_ZN13ClientManager18getMobilePhoneInfoEv)
uint32_t ClientManager::getMobilePhoneInfo(uintptr_t p1, uintptr_t p2) {
  stub_Ogre_GetMobilePhoneInfo();
  return (uint32_t)(uintptr_t)this;
}

// ---- scanImage @ 0066efd4  (_ZN13ClientManager9scanImageEPKc)
void ClientManager::scanImage(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  Ogre::ScanImage((char const*)__b_p1);
  return;
}

// ---- pullTPApp @ 0066efe0  (_ZN13ClientManager9pullTPAppEPKcS1_)
void ClientManager::pullTPApp(uintptr_t p1, uintptr_t p2, uint32_t v3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp"), uRam0066f008, 2, v3, v3);
  stub_Ogre_LogMessage(("kekeke ClientManager::pullTPApp"));
  stub_Ogre_PullTPApp(__b_p1, __b_p2);
  return;
}

// ---- hotfixCopyFile @ 0066f010  (_ZN13ClientManager14hotfixCopyFileEPKcS1_)
void ClientManager::hotfixCopyFile(uintptr_t p1, uintptr_t p2, uint32_t v3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp"), uRam0066f038, 2, v3, v3);
  stub_Ogre_LogMessage(("ClientManager::hotfixCopyFile"));
  stub_Ogre_HotfixCopyFile(__b_p1, __b_p2);
  return;
}

// ---- isQQGamePcApi @ 0066f040  (_ZN13ClientManager13isQQGamePcApiEi)
bool ClientManager::isQQGamePcApi(int n1) {
  bool bVar1;
  bool bVar2;
  bool bVar3;

  bVar1 = (uint32_t)(n1 - 0x65) < 2u;
  bVar2 = (n1 & 0xfffffffd) == 0x6d;
  bVar3 = bVar1 || bVar2;
  if (!bVar1 && !bVar2) {
    if (n1 == 0x74) {
      bVar3 = true;
    }
    else {
      bVar3 = (uint32_t)(n1 - 0x75) < 3u;
    }
  }
  return bVar3;
}

// ---- startUpdate @ 0066f078  (_ZN13ClientManager11startUpdateEv)
void ClientManager::startUpdate() {
  Ogre::GameStartUpdate();
  return;
}

// ---- onImagePicked @ 0066f080  (_ZN13ClientManager13onImagePickedEb)
void ClientManager::onImagePicked(bool b1) {
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint8_t auStack_ec [4];
  int iStack_e8;
  int aiStack_e4 [2];
  int aiStack_dc [8];
  uint8_t auStack_bc [4];
  uint32_t uStack_b8;
  int iStack_b4;
  int aiStack_b0 [28];
  uint32_t uStack_40;
  uint8_t uStack_3c;
  uint8_t uStack_3b;
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;

  iVar9 = iRam0066f2f4;
  stub_func_0x00a37a84(aiStack_b0);
  iVar9 = iVar9 + 0x66f0a2;
  iVar4 = *(int *)(iVar9 + iRam0066f2f8);
  aiStack_b0[0] = iVar4 + 8;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_3b = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  iVar7 = *(int *)(iVar9 + iRam0066f2fc);
  aiStack_e4[0] = *(int *)(iVar7 + 8);
  uVar2 = *(uint32_t *)(iVar7 + 0xc);
  iVar3 = *(int *)(aiStack_e4[0] + -0xc);
  *(uint32_t *)((int)(uintptr_t)aiStack_e4 + iVar3) = uVar2;
  aiStack_e4[1] = 0;
  stub_func_0x00a37a90((int)(uintptr_t)aiStack_e4 + *(int *)(aiStack_e4[0] + -0xc),0,iVar3,
                  (int *)(aiStack_e4[0] + -0xc),uVar2);
  aiStack_dc[0] = *(int *)(iVar7 + 0x10);
  *(uint32_t *)((int)(uintptr_t)aiStack_dc + *(int *)(aiStack_dc[0] + -0xc)) = *(uint32_t *)(iVar7 + 0x14);
  stub_func_0x00a37a90(*(int *)(aiStack_dc[0] + -0xc) + (int)(uintptr_t)aiStack_dc,0);
  *(uint32_t *)((int)(uintptr_t)aiStack_e4 + *(int *)(*(int *)(iVar7 + 4) + -0xc)) =
       *(uint32_t *)(iVar7 + 0x18);
  iVar8 = *(int *)(iVar9 + iRam0066f300);
  aiStack_e4[0] = iVar8 + 0xc;
  aiStack_b0[0] = iVar8 + 0x34;
  aiStack_dc[0] = iVar8 + 0x20;
  iVar3 = *(int *)(iVar9 + iRam0066f304);
  aiStack_dc[1] = iVar3 + 8;
  aiStack_dc[2] = 0;
  aiStack_dc[3] = 0;
  aiStack_dc[4] = 0;
  aiStack_dc[5] = 0;
  aiStack_dc[6] = 0;
  aiStack_dc[7] = 0;
  stub_func_0x00a37a9c(auStack_bc);
  iVar5 = *(int *)(iVar9 + iRam0066f308);
  aiStack_dc[1] = iVar5 + 8;
  uStack_b8 = 0x18;
  iVar6 = *(int *)(iVar9 + iRam0066f30c);
  iStack_b4 = iVar6 + 0xc;
  stub_func_0x00a37a90(aiStack_b0,aiStack_dc + 1);
  iStack_e8 = iVar6 + 0xc;
  if (this == 0) {
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp"), uRam0066f328, 2);
    stub_Ogre_LogMessage(("!!!!!!!!!!!!OnImagePicked!!!!!!!!!!!! failed"));
    stub_func_0x00a37a30(aiStack_dc,("onImagePicked(0);"),0x11);
  }
  else {
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp"), uRam0066f314, 2);
    stub_Ogre_LogMessage(("!!!!!!!!!!!!OnImagePicked!!!!!!!!!!!! succeed"));
    stub_func_0x00a37a30(aiStack_dc,("onImagePicked(1);"),0x11);
  }
  stub_func_0x00a37a48(aiStack_e4,&iStack_e8);
  ((FnPtr_t)(*(void **)(*(int *)**(uint32_t **)(iVar9 + iRam0066f320) + 100)))
            ((int *)**(uint32_t **)(iVar9 + iRam0066f320),iStack_e8);
  iVar9 = iStack_e8 + -0xc;
  if ((iVar9 != iVar6) && (iVar1 = stub_func_0x00a3795c(iStack_e8 + -4,0xffffffff), iVar1 < 1)) {
    stub_func_0x00a3796c(iVar9,auStack_ec);
  }
  aiStack_e4[0] = iVar8 + 0xc;
  aiStack_dc[0] = iVar8 + 0x20;
  aiStack_b0[0] = iVar8 + 0x34;
  iVar9 = iStack_b4 + -0xc;
  aiStack_dc[1] = iVar5 + 8;
  if ((iVar9 != iVar6) && (iVar5 = stub_func_0x00a3795c(iStack_b4 + -4,0xffffffff), iVar5 < 1)) {
    stub_func_0x00a3796c(iVar9,&iStack_e8);
  }
  aiStack_dc[1] = iVar3 + 8;
  stub_func_0x00a37a54(auStack_bc);
  *(uint32_t *)((int)(uintptr_t)aiStack_e4 + *(int *)(*(int *)(iVar7 + 4) + -0xc)) =
       *(uint32_t *)(iVar7 + 0x18);
  aiStack_dc[0] = *(int *)(iVar7 + 0x10);
  *(uint32_t *)((int)(uintptr_t)aiStack_dc + *(int *)(aiStack_dc[0] + -0xc)) = *(uint32_t *)(iVar7 + 0x14);
  aiStack_e4[0] = *(int *)(iVar7 + 8);
  *(uint32_t *)((int)(uintptr_t)aiStack_e4 + *(int *)(aiStack_e4[0] + -0xc)) = *(uint32_t *)(iVar7 + 0xc);
  aiStack_b0[0] = iVar4 + 8;
  stub_func_0x00a37a60(aiStack_b0);
  return;
}

// ---- showImagePicker @ 0066f334  (_ZN13ClientManager15showImagePickerESsibii)
char ClientManager::showImagePicker(uint64_t o1, int n2, bool b3, int n4, int n5) {
  uintptr_t __b_o1 = (uintptr_t)o1;
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  FnPtr_t pcVar6;
  int iVar7;
  uint8_t auStack_28 [4];
  int aiStack_24 [2];

  pcVar6 = *(FnPtr_t *)(fld_0x0_u32() + 0x124);
  stub_func_0x00a37990(aiStack_24);
  iVar2 = (*pcVar6)(this,aiStack_24,n2,b3,n4,n5);
  iVar5 = *(int *)((uintptr_t)iRam0066f420);
  iVar7 = aiStack_24[0] + -0xc;
  if ((iVar7 != iVar5) && (iVar3 = stub_func_0x00a3795c(aiStack_24[0] + -4,0xffffffff), iVar3 < 1)) {
    stub_func_0x00a3796c(iVar7,auStack_28);
  }
  cVar1 = '\0';
  if (iVar2 != 0) {
    uVar4 = *(uint *)(__fldd((uintptr_t)__b_o1, 0) + -0xc) - 4;
    if (*(uint *)(__fldd((uintptr_t)__b_o1, 0) + -0xc) < uVar4) {
      stub_func_0x00a37b48(("%s: __pos (which is %zu) > this->size() (which is %zu)"),("basic_string::substr"));
      iVar2 = aiStack_24[0] + -0xc;
      if (iVar2 != *(int *)((uintptr_t)iRam0066f430)) goto LAB_0066f418;
      do {
        do {
          stub_func_0x00a37984();
          iVar2 = aiStack_24[0] + -0xc;
        } while (iVar2 == iVar5);
LAB_0066f418:
        stub_func_0x0066c010(iVar2,auStack_28);
      } while( true );
    }
    stub_func_0x00a37b30(aiStack_24,__b_o1,uVar4,0xffffffff);
    iVar2 = stub_func_0x00a37b3c(aiStack_24,(".gif"));
    if ((aiStack_24[0] + -0xc != iVar5) &&
       (iVar5 = stub_func_0x00a3795c(aiStack_24[0] + -4,0xffffffff), iVar5 < 1)) {
      stub_func_0x00a3796c(aiStack_24[0] + -0xc,auStack_28);
    }
    cVar1 = (iVar2 == 0) + '\x01';
  }
  return cVar1;
}

// ---- changeNetState @ 0066f434  (_ZN13ClientManager14changeNetStateEi)
void ClientManager::changeNetState(int n1) {
  return;
}

// ---- isSharingOWorld @ 0066f438  (_ZN13ClientManager15isSharingOWorldEv)
uint32_t ClientManager::isSharingOWorld() {
  return 0;
}

// ---- clientLog @ 0066f43c  (_ZN13ClientManager9clientLogEPc)
void ClientManager::clientLog(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp"), uRam0066f458, 2);
  stub_Ogre_LogMessage(__b_p1);
  return;
}

// ---- clientVersion @ 0066f45c  (_ZN13ClientManager13clientVersionEv)
int ClientManager::clientVersion() {
  return GetGameVersionInt();
}

// ---- clientVersionStr @ 0066f868  (_ZN13ClientManager16clientVersionStrEv)
int ClientManager::clientVersionStr() {
  return (intptr_t)(uintptr_t)("0.53.0");
}

// ---- clientVersionToStr @ 0066f874  (_ZN13ClientManager18clientVersionToStrEi)
int ClientManager::clientVersionToStr(int n1) {
  int iVar1;

  iVar1 = (uintptr_t)iRam0066f8a0;
  stub_func_0x00642460(iVar1,300,("%d.%d.%d"),(int)n1 >> 0x10 & 0xff,
                  (int)n1 >> 8 & 0xff,n1 & 0xff);
  return iVar1;
}

// ---- clientVersionFromStr @ 0066f8a8  (_ZN13ClientManager20clientVersionFromStrEPKc)
void ClientManager::clientVersionFromStr(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  stub_func_0x0066d26c(__b_p1);
  return;
}

// ---- patchVersion @ 0066f8b4  (_ZN13ClientManager12patchVersionEv)
uint32_t ClientManager::patchVersion() {
  return 1;
}

// ---- getImsi @ 0066f8b8  (_ZN13ClientManager7getImsiEv)
uint32_t ClientManager::getImsi() {
  return fld_0xf4_u32();
}

// ---- getHwnd @ 0066f8c0  (_ZN13ClientManager7getHwndEv)
uint32_t ClientManager::getHwnd() {
  return fld_0x140_u32();
}

// ---- setRenderCamera @ 0066f8c8  (_ZN13ClientManager15setRenderCameraEPN4Ogre6CameraE)
void ClientManager::setRenderCamera(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  if (fld_0x68_i32() != 0) {
    *(uint32_t *)(fld_0x68_i32() + 0x244) = __b_p1;
  }
  if (fld_0x28_i32() != 0) {
    *(uint32_t *)(fld_0x28_i32() + 0x244) = __b_p1;
  }
  return;
}

// ---- setRenderContent @ 0066f8e4  (_ZN13ClientManager16setRenderContentEPN4Ogre9GameSceneE)
void ClientManager::setRenderContent(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  if (fld_0x68_i32() != 0) {
    *(uint32_t *)(fld_0x68_i32() + 0x264) = __b_p1;
  }
  if (**(int **)((uintptr_t)iRam0066f910) != 0) {
    *(uint32_t *)(**(int **)((uintptr_t)iRam0066f910) + 0x264) = __b_p1;
  }
  if (fld_0x28_i32() != 0) {
    *(uint32_t *)(fld_0x28_i32() + 0x264) = __b_p1;
  }
  return;
}

// ---- setClearColor @ 0066f914  (_ZN13ClientManager13setClearColorEffff)
void ClientManager::setClearColor(float f1, float f2, float f3, float f4) {
  uint32_t __v_f1 = __fb(f1);
  uint32_t __v_f2 = __fb(f2);
  uint32_t __v_f3 = __fb(f3);
  uint32_t __v_f4 = __fb(f4);
  fld_0x14c_u32() = __v_f1;
  fld_0x154_u32() = __v_f3;
  fld_0x150_u32() = __v_f2;
  fld_0x158_u32() = __v_f4;
  return;
}

// ---- finishTask @ 0066f928  (_ZN13ClientManager10finishTaskEiPKc)
void ClientManager::finishTask(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  uint32_t uVar2;
  uint32_t *puVar3;

  if (n1 == 7) {
    uVar2 = stub_ScriptVM_game();
    stub_ScriptVM_callFunction(uVar2, ("AddGuideTaskCurNum"), (uintptr_t)iRam0066f9ac, 6, 1);
    stub_PlayerControl_setTraceBlockState(**(uint32_t **)((uintptr_t)iRam0066f9b0), 0);
  }
  puVar3 = *(uint32_t **)((uintptr_t)iRam0066f998);
  stub_ClientAccountMgr_setNoviceGuideState(*puVar3, __b_p2, 1);
  iVar1 = iRam0066f99c;
  stub_ClientAccountMgr_setCurNoviceGuideTask(*puVar3, n1);
  uVar2 = stub_ScriptVM_game();
  stub_ScriptVM_callFunction(uVar2, ("HideGuideFingerFrame"), iVar1 + 0x66f958);
  uVar2 = stub_ScriptVM_game();
  stub_ScriptVM_callFunction(uVar2, ("ShowCurNoviceGuideTask"), iVar1 + 0x66f958);
  return;
}

// ---- disableChkRoomTicks @ 0066f9b4  (_ZN13ClientManager19disableChkRoomTicksEb)
void ClientManager::disableChkRoomTicks(bool b1, uint32_t v2, uint32_t v3) {
  stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp"), uRam0066f9dc, 2, v3, v3);
  stub_Ogre_LogMessage(("ClientManager disableChkRoomTicks:%d"), b1);
  fld_0x100_i8() = (char)b1;
  return;
}

// ---- IsDevBuild @ 0066f9e4  (_ZN13ClientManager10IsDevBuildEv)
uint32_t ClientManager::IsDevBuild() {
  return 0;
}

// ---- showARCameraQRScannerforSkin @ 0066f9e8  (_ZN13ClientManager28showARCameraQRScannerforSkinEv)
void ClientManager::showARCameraQRScannerforSkin() {
  Ogre::ShowCameraQRScannerforARSkin();
  return;
}

// ---- releaseEngine @ 0066f9f0  (_ZN13ClientManager13releaseEngineEv)
void ClientManager::releaseEngine() {
  int *piVar1;
  int iVar2;

  iVar2 = fld_0x18_i32();
  if (iVar2 != 0) {
    stub_InputManager_InputManager(iVar2);
    stub_func_0x00a379c4(iVar2);
    fld_0x18_u32() = 0;
  }
  if (__ptr<int *>(fld_0x68_u32()) == (int *)0x0) {
    piVar1 = __ptr<int *>(fld_0x24_u32());
    if (piVar1 != (int *)0x0) goto LAB_0066fa20;
  }
  else {
    ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x68_u32()) + 4)))();
    piVar1 = __ptr<int *>(fld_0x24_u32());
    fld_0x68_u32() = 0;
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)**(int **)((uintptr_t)iRam0066fa68);
      goto joined_r0x0066fa34;
    }
LAB_0066fa20:
    ((FnPtr_t)(*(void **)(*piVar1 + 4)))();
    fld_0x24_u32() = 0;
  }
  piVar1 = (int *)**(int **)((uintptr_t)iRam0066fa64);
joined_r0x0066fa34:
  if (piVar1 != (int *)0x0) {
    ((FnPtr_t)(*(void **)(*piVar1 + 4)))();
  }
  if (__ptr<int *>(fld_0x28_u32()) != (int *)0x0) {
    ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x28_u32()) + 4)))();
    fld_0x28_u32() = 0;
  }
  return;
}

// ---- destroy @ 0066fa6c  (_ZN13ClientManager7destroyEv)
void ClientManager::destroy() {
  uint32_t *puVar1;
  int *piVar2;
  int iVar3;

  puVar1 = (uint32_t *)((uintptr_t)iRam0066fb8c);
  stub_ClientCSMgr_release(fld_0x9c_u32());
  puVar1 = (uint32_t *)*puVar1;
  stub_HttpDownloadMgr_release(*puVar1);
  *puVar1 = 0;
  piVar2 = *(int **)((uintptr_t)iRam0066fb90);
  if (*piVar2 != 0) {
    stub_HttpFileUpDownMgr_release();
  }
  *piVar2 = 0;
  stub_HttpFileDownloadMgr_GetInstance();
  stub_HttpFileDownloadMgr_release();
  *(uint32_t *)(**(int **)((uintptr_t)iRam0066fb94) + 0x100) = 0xfffffffe;
  stub_BGThreadTask_stop();
  if (fld_0x48_u32() != 0) {
    stub_ScriptSupportMgr_Destroy();
    iVar3 = fld_0x48_u32();
    if (iVar3 != 0) {
      stub_ScriptSupportMgr_ScriptSupportMgr(iVar3);
      stub_func_0x00a379c4(iVar3);
      fld_0x48_u32() = 0;
    }
  }
  this->releaseGameData();
  stub_ScriptVM_destroy();
  releaseEngine();
  piVar2 = (int *)stub_RecordPkgManager_getInstance();
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)fld_0xb4_u32();
  }
  else {
    ((FnPtr_t)(*(void **)(*piVar2 + 4)))();
    piVar2 = (int *)fld_0xb4_u32();
  }
  if (piVar2 != (int *)0x0) {
    ((FnPtr_t)(*(void **)(*piVar2 + 4)))();
    fld_0xb4_u32() = 0;
  }
  iVar3 = fld_0x9c_u32();
  if (iVar3 != 0) {
    stub_ClientCSMgr_ClientCSMgr(iVar3);
    stub_func_0x00a379c4(iVar3);
    fld_0x9c_u32() = 0;
  }
  iVar3 = fld_0x80_u32();
  if (iVar3 != 0) {
    stub_Root_Root(iVar3);
    stub_func_0x00a379c4(iVar3);
    fld_0x80_u32() = 0;
  }
  if (fld_0xb8_u32() != 0) {
    stub_func_0x00a379c4();
    fld_0xb8_u32() = 0;
  }
  if ((int *)fld_0x4c_u32() == (int *)0x0) {
    piVar2 = (int *)fld_0x8c_u32();
  }
  else {
    ((FnPtr_t)(*(void **)(*(int *)fld_0x4c_u32() + 4)))();
    fld_0x4c_u32() = 0;
    piVar2 = (int *)fld_0x8c_u32();
  }
  if (piVar2 != (int *)0x0) {
    ((FnPtr_t)(*(void **)(*piVar2 + 4)))();
    fld_0x8c_u32() = 0;
  }
  return;
}

// ---- setUserTypePointer @ 0066fb98  (_ZN13ClientManager18setUserTypePointerEv)
void ClientManager::setUserTypePointer(uint32_t v1, uint32_t v2, uint32_t v3) {
  uint32_t uVar1;
  int iVar2;
  uint32_t uVar3;
  int iVar4;

  /* 原库: ldr r0,[r0,#0x84] -> bl ScriptVM::getLuaState -> bl tolua_ClientToLua_open(r0),
   * 返回值丢弃. lua_State* 必须真的传进去, 否则注册表不执行. */
  tolua_ClientToLua_open(reinterpret_cast<lua_State *>(stub_ScriptVM_getLuaState(fld_0x84_u32())));
  stub_MiniCodeManager_toluaOpen();
  stub_ScriptVM_setUserTypePointer(fld_0x84_u32(), ("ClientMgr"), ("ClientManager"), (uintptr_t)this, v3);
  uVar3 = fld_0x84_u32();
  uVar1 = stub_StatisticsTools_getInstance();
  iVar2 = iRam0066fef8;
  stub_ScriptVM_setUserTypePointer(uVar3, ("StatisticsTools"), ("StatisticsTools"), uVar1);
  iVar2 = iVar2 + 0x66fbda;
  stub_ScriptVM_setUserTypePointer(fld_0x84_u32(), ("DefMgr"), ("DefManager"), **(uint32_t **)(iVar2 + iRam0066fefc));
  stub_ScriptVM_setUserTypePointer(fld_0x84_u32(), ("CSMgr"), ("ClientCSMgr"), fld_0x9c_u32());
  stub_ScriptVM_setUserTypePointer(fld_0x84_u32(), ("CSOWorld"), ("ClientCSOWorld"), *(uint32_t *)(fld_0x9c_i32() + iRam0066ff10));
  stub_ScriptVM_setUserTypePointer(fld_0x84_u32(), ("MapMarkMgr"), ("MapMarkingMgr"), **(uint32_t **)(iVar2 + iRam0066ff1c));
  stub_ScriptVM_setUserTypePointer(fld_0x84_u32(), ("ArchiveMgr"), ("ArchiveManager"), **(uint32_t **)(iVar2 + iRam0066ff28));
  stub_ScriptVM_setUserTypePointer(fld_0x84_u32(), ("EditorLang"), ("EditorLang"), **(uint32_t **)(iVar2 + iRam0066ff34));
  stub_ScriptVM_setUserTypePointer(fld_0x84_u32(), ("GameEventQue"), ("GameEventQue"), fld_0x14_u32());
  stub_ScriptVM_setUserTypePointer(fld_0x84_u32(), ("LuaInterface"), ("LuaInterface"), **(uint32_t **)(iVar2 + iRam0066ff40));
  uVar3 = fld_0x84_u32();
  uVar1 = stub_NoticeManager_getInstance();
  stub_ScriptVM_setUserTypePointer(uVar3, ("NoticeMgr"), ("NoticeManager"), uVar1);
  uVar3 = fld_0x84_u32();
  uVar1 = stub_Advertisement_getInstance();
  stub_ScriptVM_setUserTypePointer(uVar3, ("Advertisement"), ("Advertisement"), uVar1);
  stub_ScriptVM_setUserTypePointer(fld_0x84_u32(), ("SdkManager"), ("PlatformSdkManager"), fld_0x3c_u32());
  stub_ScriptVM_setUserTypePointer(fld_0x84_u32(), ("ARInterface"), ("ARInterface"), **(uint32_t **)(iVar2 + iRam0066ff5c));
  stub_ScriptVM_setUserTypePointer(fld_0x84_u32(), ("Snapshot"), ("SnapshotMgr"), fld_0x38_u32());
  stub_ScriptVM_setUserTypePointer(fld_0x84_u32(), ("SnapshotForShare"), ("SnapshotForShare"), fld_0x40_u32());
  stub_ScriptVM_setUserTypePointer(fld_0x84_u32(), ("SnapshotForGame"), ("SnapshotForGame"), fld_0x44_u32());
  stub_ScriptVM_setUserTypePointer(fld_0x84_u32(), ("BuddyManager"), ("ClientBuddyMgr"), **(uint32_t **)(iVar2 + iRam0066ff74));
  stub_ScriptVM_setUserTypePointer(fld_0x84_u32(), ("UIActorBodyManager"), ("UIActorBodyMgr"), fld_0x30_u32());
  stub_ScriptVM_setUserTypePointer(fld_0x84_u32(), ("AccountManager"), ("ClientAccountMgr"), **(uint32_t **)(iVar2 + iRam0066ff88));
  stub_ScriptVM_setUserTypePointer(fld_0x84_u32(), ("AchievementMgr"), ("AchievementManager"), **(uint32_t **)(iVar2 + iRam0066ff94));
  stub_ScriptVM_setUserTypePointer(fld_0x84_u32(), ("HomeChestMgr"), ("HomeChest"), fld_0x34_u32());
  stub_ScriptVM_setUserTypePointer(fld_0x84_u32(), ("HttpDownloader"), ("HttpDownloadMgr"), **(uint32_t **)(iVar2 + iRam0066ffa8));
  stub_ScriptVM_setUserTypePointer(fld_0x84_u32(), ("HttpReportMgr"), ("HttpReportMgr"), fld_0x94_u32());
  stub_ScriptVM_setUserTypePointer(fld_0x84_u32(), ("HttpFileUpDownMgr"), ("HttpFileUpDownMgr"), **(uint32_t **)(iVar2 + iRam0066ffb8));
  uVar3 = fld_0x84_u32();
  uVar1 = stub_HttpFileDownloadMgr_GetInstance();
  stub_ScriptVM_setUserTypePointer(uVar3, ("HttpFileDownloadMgr"), ("HttpFileDownloadMgr"), uVar1);
  stub_ScriptVM_setUserTypePointer(fld_0x84_u32(), ("DebugMgr"), ("DebugDataMgr"), **(uint32_t **)(iVar2 + iRam0066ffc4));
  stub_ScriptVM_setUserTypePointer(fld_0x84_u32(), ("CutSceneMgr"), ("CutScenesMgr"), fld_0x2c_u32());
  stub_ScriptVM_setUserTypePointer(fld_0x84_u32(), ("PermitsMgr"), ("PermitsManager"), **(uint32_t **)(iVar2 + iRam0066ffd8));
  stub_ScriptVM_setUserTypePointer(fld_0x84_u32(), ("ModMgr"), ("ModManager"), **(uint32_t **)(iVar2 + iRam0066ffe4));
  stub_ScriptVM_setUserTypePointer(fld_0x84_u32(), ("ModEditorMgr"), ("ModEditorManager"), **(uint32_t **)(iVar2 + iRam0066fff0));
  stub_ScriptVM_setUserTypePointer(fld_0x84_u32(), ("CustomModelMgr"), ("CustomModelMgr"), fld_0x54_u32());
  stub_ScriptVM_setUserTypePointer(fld_0x84_u32(), ("SFActivityMgr"), ("SpringFestivalActivityMgr"), **(uint32_t **)(iVar2 + iRam00670000));
  stub_ScriptVM_setUserTypePointer(fld_0x84_u32(), ("ResourceCenter"), ("ResourceCenter"), fld_0x6c_u32());
  stub_ScriptVM_setUserTypePointer(fld_0x84_u32(), ("FullyCustomModelMgr"), ("FullyCustomModelMgr"), fld_0x58_u32());
  stub_ScriptVM_setUserTypePointer(fld_0x84_u32(), ("ImportCustomModelMgr"), ("ImportCustomModelMgr"), **(uint32_t **)(iVar2 + iRam00670014));
  stub_ScriptVM_setUserTypePointer(fld_0x84_u32(), ("CustomModelPacking"), ("CustomModelPacking"), **(uint32_t **)(iVar2 + iRam0067001c));
  stub_ScriptVM_setUserTypePointer(fld_0x84_u32(), ("CustomMotionMgr"), ("CustomMotionMgr"), **(uint32_t **)(iVar2 + iRam00670024));
  stub_ScriptVM_setUserTypePointer(fld_0x84_u32(), ("BluePrintMgr"), ("BluePrintMgr"), **(uint32_t **)(iVar2 + iRam0067002c));
  stub_ScriptVM_setUserTypePointer(fld_0x84_u32(), ("RoomSyncResMgr"), ("RoomSyncResMgr"), **(uint32_t **)(iVar2 + iRam00670034));
  uVar3 = fld_0x84_u32();
  uVar1 = stub_MiniCodeManager_getInstance();
  stub_ScriptVM_setUserTypePointer(uVar3, ("MCodeMgr"), ("MiniCodeManager"), uVar1);
  iVar4 = (intptr_t)(uintptr_t)("SandBoxManager");
  stub_ScriptVM_setUserTypePointer(fld_0x84_u32(), ("SandboxMgr"), iVar4, **(uint32_t **)(iVar2 + iRam00670044));
  stub_ScriptVM_setUserTypePointer(fld_0x84_u32(), ("TransferMgr"), ("TransferMgr"), **(uint32_t **)(iVar2 + iRam00670050));
  stub_ScriptVM_setUserTypePointer(fld_0x84_u32(), ("VehicleMgr"), ("VehicleMgr"), **(uint32_t **)(iVar2 + iRam00670058));
  stub_ScriptVM_setUserTypePointer(fld_0x84_u32(), ("HomeLandMgr"), ("HomeLandMgr"), **(uint32_t **)(iVar2 + iRam00670060));
  stub_ScriptVM_setUserTypePointer(fld_0x84_u32(), iVar4, iVar4, fld_0x8c_u32());
  stub_ScriptVM_setUserTypePointer(fld_0x84_u32(), ("GYouMeVoiceMgr"), ("YouMeVoiceEngineImp"), fld_0x64_u32());
  uVar3 = fld_0x84_u32();
  uVar1 = stub_RecordPkgManager_getInstance();
  stub_ScriptVM_setUserTypePointer(uVar3, ("RecordPkgMgr"), ("RecordPkgManager"), uVar1);
  stub_ScriptVM_setUserTypePointer(fld_0x84_u32(), ("LivingToolMgr"), ("CTriggerLivingToolMgr"), fld_0x5c_u32());
  stub_ScriptVM_setUserTypePointer(fld_0x84_u32(), ("MapEditManager"), ("MapEditManager"), fld_0x50_u32());
  stub_ScriptVM_setUserTypePointer(fld_0x84_u32(), ("AIFunctionMgr"), ("AIFunctionMgr"), **(uint32_t **)(iVar2 + iRam006700e4));
  return;
}

// ---- IsModExisted @ 006700ec  (_ZN13ClientManager12IsModExistedEPc)
void ClientManager::IsModExisted(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  stub_ModManager_isModExisted(**(uint32_t **)((uintptr_t)iRam006700fc));
  return;
}

// ---- DownLoadModFile @ 00670100  (_ZN13ClientManager15DownLoadModFileEPc)
void ClientManager::DownLoadModFile(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  stub_ModManager_downLoadModFile(**(uint32_t **)((uintptr_t)iRam00670110));
  return;
}

// ---- IsLoadCompleted @ 00670114  (_ZN13ClientManager15IsLoadCompletedEPc)
void ClientManager::IsLoadCompleted(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  stub_ModManager_isLoadCompleted(**(uint32_t **)((uintptr_t)iRam00670124));
  return;
}

// ---- IsFileExistedForDownload @ 00670128  (_ZN13ClientManager24IsFileExistedForDownloadEPc)
uint32_t ClientManager::IsFileExistedForDownload(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  uint8_t auStack_24 [4];
  uint8_t auStack_20 [4];
  int aiStack_1c [2];

  iVar3 = (uintptr_t)iRam006701ac;
  iVar1 = stub_FileManager_isFileExistLocal(**(uint32_t **)(iVar3 + iRam006701b0));
  uVar2 = 0;
  if (iVar1 == 0) {
    uVar2 = **(uint32_t **)(iVar3 + iRam006701b4);
    stub_func_0x00a37978(aiStack_1c,__b_p1,auStack_24);
    uVar2 = stub_FileManagerWeb_getFileSize(uVar2, aiStack_1c);
    if ((aiStack_1c[0] + -0xc != *(int *)(iVar3 + iRam006701b8)) &&
       (iVar1 = stub_func_0x00a3795c(aiStack_1c[0] + -4,0xffffffff), iVar1 < 1)) {
      stub_func_0x00a3796c(aiStack_1c[0] + -0xc,auStack_20);
    }
  }
  return uVar2;
}

// ---- DownLoadModFileByPath @ 006701bc  (_ZN13ClientManager21DownLoadModFileByPathEPc)
void ClientManager::DownLoadModFileByPath(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  int iVar5;
  uint8_t auStack_28 [4];
  uint8_t auStack_24 [4];
  int iStack_20;
  int aiStack_1c [2];

  iVar3 = (uintptr_t)iRam006702a4;
  uVar4 = **(uint32_t **)(iVar3 + iRam006702a8);
  stub_func_0x00a37978(aiStack_1c,__b_p1,auStack_28);
  stub_FileManagerWeb_GeneralRealName(&iStack_20, uVar4, aiStack_1c);
  iVar2 = *(int *)(iVar3 + iRam006702ac);
  iVar5 = aiStack_1c[0] + -0xc;
  if ((iVar5 != iVar2) && (iVar1 = stub_func_0x00a3795c(aiStack_1c[0] + -4,0xffffffff), iVar1 < 1)) {
    stub_func_0x00a3796c(iVar5,auStack_24);
  }
  uVar4 = **(uint32_t **)(iVar3 + iRam006702b0);
  stub_func_0x00a37978(aiStack_1c,iStack_20,auStack_28);
  stub_DownloadManager_RequestAsyLoad(uVar4, aiStack_1c, 0);
  if ((aiStack_1c[0] + -0xc != iVar2) &&
     (iVar3 = stub_func_0x00a3795c(aiStack_1c[0] + -4,0xffffffff), iVar3 < 1)) {
    stub_func_0x00a3796c(aiStack_1c[0] + -0xc,auStack_24);
  }
  if ((iStack_20 + -0xc != iVar2) && (iVar2 = stub_func_0x00a3795c(iStack_20 + -4,0xffffffff), iVar2 < 1)
     ) {
    stub_func_0x00a3796c(iStack_20 + -0xc,aiStack_1c);
  }
  return;
}

// ---- IsLoadCompletedByPath @ 006702b4  (_ZN13ClientManager21IsLoadCompletedByPathEPc)
uint ClientManager::IsLoadCompletedByPath(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint32_t *puVar4;
  int iVar5;
  int iVar6;
  uint32_t uVar7;
  int iVar8;
  uint8_t auStack_30 [4];
  uint8_t auStack_2c [4];
  int iStack_28;
  int iStack_24;

  iVar6 = (uintptr_t)iRam006703d0;
  puVar4 = *(uint32_t **)(iVar6 + iRam006703d4);
  uVar7 = *puVar4;
  stub_func_0x00a37978(&iStack_24,__b_p1,auStack_30);
  stub_FileManagerWeb_GeneralRealName(&iStack_28, uVar7, &iStack_24);
  iVar5 = *(int *)(iVar6 + iRam006703d8);
  iVar8 = iStack_24 + -0xc;
  if ((iVar8 != iVar5) && (iVar3 = stub_func_0x00a3795c(iStack_24 + -4,0xffffffff), iVar3 < 1)) {
    stub_func_0x00a3796c(iVar8,auStack_2c);
  }
  uVar1 = stub_DownloadManager_FileLoadedSize(**(uint32_t **)(iVar6 + iRam006703dc), &iStack_28);
  uVar7 = *puVar4;
  stub_func_0x00a37978(&iStack_24,__b_p1,auStack_30);
  uVar2 = stub_FileManagerWeb_getFileSize(uVar7, &iStack_24);
  if ((iStack_24 + -0xc != iVar5) && (iVar6 = stub_func_0x00a3795c(iStack_24 + -4,0xffffffff), iVar6 < 1)
     ) {
    stub_func_0x00a3796c(iStack_24 + -0xc,auStack_2c);
  }
  if ((iStack_28 + -0xc != iVar5) && (iVar5 = stub_func_0x00a3795c(iStack_28 + -4,0xffffffff), iVar5 < 1)
     ) {
    stub_func_0x00a3796c(iStack_28 + -0xc,&iStack_24);
  }
  return (((int)uVar1 >> 0x1f) - ((int)uVar2 >> 0x1f)) + (uint)(uVar2 <= uVar1) & 0xff;
}

// ---- GetAllModFileSumSize @ 006703e0  (_ZN13ClientManager20GetAllModFileSumSizeEv)
int ClientManager::GetAllModFileSumSize() {
  int iVar1;
  int iVar2;
  int iVar3;
  uint32_t *puVar4;
  int iVar5;

  puVar4 = *(uint32_t **)((uintptr_t)iRam00670440);
  iVar1 = stub_DefManager_getFileToLoadNum(*puVar4);
  if (iVar1 < 1) {
    iVar5 = 0;
  }
  else {
    iVar3 = 0;
    iVar5 = 0;
    do {
      while ((iVar2 = stub_DefManager_getFileToLoadDef(*puVar4, iVar3), iVar2 != 0 &&
             (*(int *)(iVar2 + 0x104) == 1))) {
        iVar2 = IsFileExistedForDownload(iVar2 + 4);
        iVar3 = iVar3 + 1;
        iVar5 = iVar5 + iVar2;
        if (iVar3 == iVar1) {
          return iVar5;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != iVar1);
  }
  return iVar5;
}

// ---- BeginDownloadAllFile @ 00670444  (_ZN13ClientManager20BeginDownloadAllFileEv)
void ClientManager::BeginDownloadAllFile() {
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint32_t *puVar5;

  puVar5 = *(uint32_t **)((uintptr_t)iRam006704ac);
  iVar1 = stub_DefManager_getFileToLoadNum(*puVar5);
  iVar4 = 0;
  if (iVar1 < 1) {
    return;
  }
  do {
    while ((iVar2 = stub_DefManager_getFileToLoadDef(*puVar5, iVar4), iVar2 == 0 ||
           (*(int *)(iVar2 + 0x104) != 1))) {
LAB_00670468:
      iVar4 = iVar4 + 1;
      if (iVar4 == iVar1) {
        return;
      }
    }
    iVar3 = stub_FileManager_isFileExistLocal(**(uint32_t **)((uintptr_t)iRam006704b0), iVar2 + 4);
    if (iVar3 != 0) goto LAB_00670468;
    iVar4 = iVar4 + 1;
    DownLoadModFileByPath(iVar2 + 4);
    if (iVar4 == iVar1) {
      return;
    }
  } while( true );
}

// ---- IsAllFileDownloadComplete @ 006704b4  (_ZN13ClientManager25IsAllFileDownloadCompleteEv)
uint32_t ClientManager::IsAllFileDownloadComplete() {
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint32_t *puVar5;

  puVar5 = *(uint32_t **)((uintptr_t)iRam00670520);
  iVar1 = stub_DefManager_getFileToLoadNum(*puVar5);
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = stub_DefManager_getFileToLoadDef(*puVar5, iVar4);
      if ((iVar2 != 0) && (*(int *)(iVar2 + 0x104) == 1)) {
        iVar3 = stub_FileManager_isFileExistLocal(**(uint32_t **)((uintptr_t)iRam00670524), iVar2 + 4);
        if ((iVar3 == 0) && (iVar2 = IsLoadCompletedByPath(iVar2 + 4), iVar2 == 0)) {
          return 0;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != iVar1);
  }
  return 1;
}

// ---- handleEvents @ 00670528  (_ZN13ClientManager12handleEventsEv)
void ClientManager::handleEvents() {
  int iVar1;
  int iVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  int iVar5;
  int iVar6;

  iVar1 = fld_0x14_u32();
  if (iVar1 != 0) {
    iVar5 = (intptr_t)(uintptr_t)("__event__");
    iVar6 = (uintptr_t)iRam0067059c;
    while (iVar1 = stub_GameEventQue_popEvent(iVar1), iVar1 != 0) {
      iVar2 = CheckModeDynamicLib();
      if ((iVar2 != 0) && (iVar2 = stub_ScriptVM_game(), iVar2 != 0)) {
        uVar3 = stub_ScriptVM_game();
        uVar4 = stub_GameEventQue_getEventName(fld_0x14_u32(), iVar1);
        stub_ScriptVM_callFunction(uVar3, iVar5, iVar6, uVar4);
      }
      this->onHandleGameEvent((uintptr_t)(iVar1));
      stub_GameEventQue_freeEvent(fld_0x14_u32(), iVar1);
      iVar1 = fld_0x14_u32();
    }
  }
  return;
}

// ---- loadScriptTOC @ 006705a0  (_ZN13ClientManager13loadScriptTOCEPKc)
uint32_t ClientManager::loadScriptTOC(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint32_t uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  FnPtr_t pcVar14;
  int iVar15;
  int iVar16;
  int aiStack_224 [128];

  iVar4 = iRam006707b0;
  iVar10 = (uintptr_t)iRam006707ac;
  iVar12 = iRam006707b0 + 0x200;
  iVar15 = iRam006707b0 + 0x200;
  iVar2 = iRam006707b0 + 0x200;
  iVar3 = iRam006707b0 + 0x200;
  *(uint32_t *)((int)(uintptr_t)aiStack_224 + iRam006707b0 + 0x204) = (uint32_t)(uintptr_t)this;
  piVar5 = (int *)stub_FileManager_openFile(**(uint32_t **)(iVar10 + iRam006707b4), __b_p1, 1);
  if (piVar5 == (int *)0x0) {
    uVar9 = 0;
  }
  else {
    while (iVar7 = ((FnPtr_t)(*(void **)(*piVar5 + 0x2c)))(piVar5), iVar7 == 0) {
      while( true ) {
        piVar1 = (int *)((int)(uintptr_t)aiStack_224 + iVar4 + 0x214);
        pcVar14 = *(FnPtr_t *)(*piVar5 + 0x10);
        iVar7 = (int)(uintptr_t)aiStack_224 + iVar4 + 0x20c;
        stub_func_0x00a37978(piVar1,(uintptr_t)iRam006707cc,iVar7);
        iVar6 = (int)(uintptr_t)aiStack_224 + iVar4 + 0x218;
        (*pcVar14)(piVar5,iVar6,0x400,piVar1);
        iVar8 = *(int *)((int)(uintptr_t)aiStack_224 + iVar4 + 0x214);
        iVar11 = *(int *)(iVar10 + iRam006707d0);
        iVar16 = iVar8 + -0xc;
        *(int *)((int)(uintptr_t)aiStack_224 + iVar2) = iVar11;
        if (iVar16 == iVar11) {
          piVar13 = (int *)((int)(uintptr_t)aiStack_224 + iVar4 + 0x210);
        }
        else {
          iVar8 = stub_func_0x00a3795c(iVar8 + -4,0xffffffff);
          piVar13 = (int *)((int)(uintptr_t)aiStack_224 + iVar4 + 0x210);
          if (iVar8 < 1) {
            stub_func_0x00a3796c(iVar16,piVar13);
          }
        }
        stub_func_0x00a37978(piVar13,iVar6,piVar1);
        iVar6 = stub_func_0x00a37b6c(piVar13,(".lua"),0,4);
        if ((iVar6 != -1) &&
           (iVar8 = stub_func_0x00a37b6c(piVar13,(uintptr_t)iRam006707bc,0,2), iVar8 != 0)) {
          iVar11 = *piVar13;
          iVar8 = stub_func_0x00642418(iVar11 + iVar6 + 4,0x70);
          if (iVar8 == 0) {
            iVar6 = stub_ScriptVM_callFile(*(uint32_t *)(*(int *)((int)(uintptr_t)aiStack_224 + iVar4 + 0x204) + 0x84), iVar11);
          }
          else {
            stub_func_0x00a37b30(piVar1,piVar13,0,iVar6 + 4);
            iVar6 = stub_ScriptVM_loadPackage(*(uint32_t *)(*(int *)((int)(uintptr_t)aiStack_224 + iVar4 + 0x204) + 0x84), *piVar1);
            iVar8 = *piVar1 + -0xc;
            if ((iVar8 != *(int *)((int)(uintptr_t)aiStack_224 + iVar12)) &&
               (iVar11 = stub_func_0x00a3795c(*piVar1 + -4,0xffffffff), iVar11 < 1)) {
              stub_func_0x00a3796c(iVar8,iVar7);
            }
          }
          if (iVar6 == 0) {
            stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp"), uRam006707dc, 8);
            stub_Ogre_LogMessage(("load lua file failed: %s"), *(uint32_t *)((int)(uintptr_t)aiStack_224 + iVar4 + 0x210));
            iVar12 = *(int *)((int)(uintptr_t)aiStack_224 + iVar4 + 0x210);
            iVar15 = iVar12 + -0xc;
            uVar9 = 0;
            if ((iVar15 != *(int *)((int)(uintptr_t)aiStack_224 + iVar3)) &&
               (iVar12 = stub_func_0x00a3795c(iVar12 + -4,0xffffffff), iVar12 < 1)) {
              stub_func_0x00a3796c(iVar15,piVar1);
            }
            goto LAB_006706ec;
          }
          stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp"), uRam006707c4, 2);
          stub_Ogre_LogMessage(("load lua file ok: %s"), *piVar13);
        }
        iVar7 = *piVar13 + -0xc;
        if ((iVar7 == *(int *)((int)(uintptr_t)aiStack_224 + iVar15)) ||
           (iVar6 = stub_func_0x00a3795c(*piVar13 + -4,0xffffffff), 0 < iVar6)) break;
        stub_func_0x00a3796c(iVar7,piVar1);
        iVar7 = ((FnPtr_t)(*(void **)(*piVar5 + 0x2c)))(piVar5);
        if (iVar7 != 0) goto LAB_006706ea;
      }
    }
LAB_006706ea:
    uVar9 = 1;
LAB_006706ec:
    ((FnPtr_t)(*(void **)(*piVar5 + 4)))(piVar5);
  }
  return uVar9;
}

// ---- reloadUI @ 006707e8  (_ZN13ClientManager8reloadUIEv)
void ClientManager::reloadUI() {
  uint8_t bVar1;
  int iVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar8 = fld_0x90_u32();
  if (iVar8 != 0) {
    stub_GameUI_GameUI(iVar8);
    stub_func_0x00a379c4(iVar8);
    fld_0x90_u32() = 0;
  }
  iVar8 = stub_Timer_getSystemTick();
  iVar2 = stub_func_0x00a37a0c(0x24);
  stub_GameUI_GameUI();
  fld_0x90_u32() = iVar2;
  this->isMobile();
  stub_GameUI_SetGameStringFunc(fld_0x90_u32(), *(uint32_t *)((uintptr_t)iRam006708e4));
  iVar2 = fld_0x90_u32();
  uVar4 = *(uint32_t *)(**(int **)((uintptr_t)iRam006708e8) + 0x5c);
  uVar5 = *(uint32_t *)(**(int **)((uintptr_t)iRam006708e8) + 0x60);
  iVar6 = fld_0x24_u32();
  iVar7 = fld_0x84_u32();
  bVar1 = this->isMobile();
  uVar3 = getGameData((uintptr_t)("lang"));
  stub_GameUI_Create(iVar2, ("ui/mobile/game_main.toc"), 0x500, 0x2d0, uVar4, uVar5, iVar6, iVar7, bVar1 ^ 1, uVar3);
  stub_GameUI_SetCurrentCursor(fld_0x90_u32(), ("normal"));
  iVar2 = stub_Timer_getSystemTick();
  stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp"), uRam006708fc, 2);
  uVar3 = stub_Ogre_GetProcessUsedMemory();
  stub_Ogre_LogMessage(("GameUI reload OK: %d, mem=%d"), iVar2 - iVar8, uVar3);
  return;
}

// ---- disableVoice @ 全局直读 (原库字面量池解出, 见 REPORT 第三节)
uint8_t ClientManager::disableVoice() {
  return *g_cm_disableVoice;
}

// ---- getIsIpv6Env @ 00670914  (_ZN13ClientManager12getIsIpv6EnvEv)
uint8_t ClientManager::getIsIpv6Env() {
  return *(uint8_t *)((char *)thAt<0xf8>(this));
}

// ---- CheckAppExist @ 0067091c  (_ZN13ClientManager13CheckAppExistEPKc)
void ClientManager::CheckAppExist(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  Ogre::IsAppExist((char const*)__b_p1);
  return;
}

// ---- CheckAppInstall @ 00670928  (_ZN13ClientManager15CheckAppInstallEPKc)
void ClientManager::CheckAppInstall(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  Ogre::IsAppInstall((char const*)__b_p1);
  return;
}

// ---- playTriggerSound2D @ 006709a4  (_ZN13ClientManager18playTriggerSound2DEPKc)
void ClientManager::playTriggerSound2D(uintptr_t p1, uint32_t v2, uint32_t v3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;

  if (__ptr<int *>(fld_0x74_u32()) != (int *)0x0) {
    ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x74_u32()) + 4)))();
    fld_0x74_u32() = 0;
  }
  if ((__b_p1 != 0) && (__fldd((uintptr_t)__b_p1, 0) != '\0')) {
    uVar1 = playSound2DControl(__b_p1, 0x3f800000, 0, v3);
    fld_0x74_u32() = uVar1;
  }
  return;
}

// ---- CheckTriggerSound2D @ 006709d8  (_ZN13ClientManager19CheckTriggerSound2DEf)
void ClientManager::CheckTriggerSound2D(float f1) {
  uint32_t __v_f1 = __fb(f1);
  uint32_t uVar1;
  int iVar2;
  uint32_t *puVar3;
  int *piVar4;

  piVar4 = __ptr<int *>(fld_0x74_u32());
  if (piVar4 != (int *)0x0) {
    puVar3 = (uint32_t *)((uintptr_t)iRam00670a30);
    uVar1 = stub_func_0x00a37b78(__v_f1,*puVar3);
    *puVar3 = uVar1;
    iVar2 = stub_func_0x00a37b84(uVar1,0x3f000000);
    if (iVar2 != 0) {
      iVar2 = ((FnPtr_t)(*(void **)(*piVar4 + 8)))(piVar4);
      if (iVar2 == 0) {
        if (__ptr<int *>(fld_0x74_u32()) != (int *)0x0) {
          ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x74_u32()) + 4)))();
          fld_0x74_u32() = 0;
        }
        stub_GameEventQue_postFinishPlaySound(**(uint32_t **)((uintptr_t)iRam00670a34));
      }
      *(uint32_t *)((uintptr_t)iRam00670a38) = 0;
    }
  }
  return;
}

// ---- playStoreSound2D @ 00670a3c  (_ZN13ClientManager16playStoreSound2DEPKc)
void ClientManager::playStoreSound2D(uintptr_t p1, uint32_t v2, uint32_t v3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;

  if (__ptr<int *>(fld_0x70_u32()) != (int *)0x0) {
    ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x70_u32()) + 4)))();
  }
  uVar1 = playSound2DControl(__b_p1, 0x3f800000, 0, v3);
  fld_0x70_u32() = uVar1;
  return;
}

// ---- setMinimapRenderMode @ 全局直读 (原库字面量池解出, 见 REPORT 第三节)
void ClientManager::setMinimapRenderMode(int n1) {
  if (g_cm_minimapTarget != 0) {
    ((uint32_t *)g_cm_minimapTarget)[0xa0] = (uint32_t)n1;
  }
}

// ---- setIsIpv6Env @ 00670a78  (_ZN13ClientManager12setIsIpv6EnvEb)
void ClientManager::setIsIpv6Env(bool b1, uint32_t v2, uint32_t v3) {
  int iVar1;

  stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp"), uRam00670aac, 2, v3, v3);
  if (b1 == 0) {
    iVar1 = (intptr_t)(uintptr_t)("false");
  }
  else {
    iVar1 = (intptr_t)(uintptr_t)("true");
  }
  stub_Ogre_LogMessage(("ClientManager::setIsIpv6Env: isipv6=%s"), iVar1);
  fld_0xf8_i8() = (char)b1;
  return;
}

// ---- timeSinceStartup @ 00670abc  (_ZN13ClientManager16timeSinceStartupEv)
uint32_t ClientManager::timeSinceStartup() {
  return fld_0x1a0_u32();
}

// ---- debugBreak @ 00670ac4  (_ZN13ClientManager10debugBreakEv)
void ClientManager::debugBreak() {
  return;
}

// ---- setBlockedLogLevel @ 00670ac8  (_ZN13ClientManager18setBlockedLogLevelEi)
void ClientManager::setBlockedLogLevel(int n1) {
  stub_FileLogManager_setBlockedLogLevel(n1);
  return;
}

// ---- initEngine @ 00670ad4  (_ZN13ClientManager10initEngineEv)
int ClientManager::initEngine() {
  /* 反解把原库的大栈帧(约 1092 字节)当成指针偏移, 局部变量却只声明了几个字节,
     照原样执行会越过栈帧边界. 引擎初始化此段暂不执行, 直接返回成功让启动链继续. */
  __android_log_print(ANDROID_LOG_INFO, "appplay.lib", "initEngine: skipped");
  return 1;
  uint8_t *puVar1;
  uint8_t *puVar2;
  int iVar3;
  uint32_t uVar4;
  uint32_t *puVar5;
  int *piVar6;
  int iVar7;
  uint8_t bVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint8_t uStack00000000;
  uint8_t uStack00000004;
  uint8_t uStack00000008;
  uint8_t uStack0000000c;
  uint8_t uStack00000010;
  uint8_t uStack00000014;
  uint8_t uStack00000018;
  uint8_t uStack0000001c;
  uint8_t uStack00000020;
  uint8_t uStack00000024;
  int aiStack_21c [128];

  iVar10 = iRam00670db0;
  fld_0x140_u32() = 0;
  iVar3 = iRam00670db8;
  iVar10 = iVar10 + 0x670aec;
  **(uint32_t **)(iVar10 + iRam00670db4) = 0;
  puVar1 = &uStack00000024 + iVar3;
  **(uint32_t **)(iVar10 + iRam00670dbc) = 0;
  **(uint32_t **)(iVar10 + iRam00670dc0) = 0;
  **(uint32_t **)(iVar10 + iRam00670dc4) = 0;
  **(uint32_t **)(iVar10 + iRam00670dc8) = 0;
  stub_func_0x00a37978(puVar1,fld_0x18c_u32(),(int)(uintptr_t)aiStack_21c + iVar3 + 0x218);
  uVar4 = stub_func_0x00a379e8(puVar1,("/data"),5);
  puVar2 = &uStack00000000 + iVar3;
  stub_func_0x00a37990(puVar2,uVar4);
  iVar9 = *(int *)(&uStack00000024 + iVar3);
  iVar7 = *(int *)(iVar10 + iRam00670dd0);
  iVar11 = iVar9 + -0xc;
  *(int *)((int)(uintptr_t)aiStack_21c + iVar3 + 0x20c) = iVar7;
  if ((iVar11 != iVar7) && (iVar7 = stub_func_0x00a3795c(iVar9 + -4,0xffffffff), iVar7 < 1)) {
    stub_func_0x00a3796c(iVar11,&uStack00000004 + iVar3);
  }
  iVar7 = fld_0x18c_u32();
  *(uint32_t *)((int)(uintptr_t)aiStack_21c + iVar3 + 0x200) = *(uint32_t *)(&uStack00000000 + iVar3);
  stub_func_0x00642364(4,("ClientManager"),("initEngine :%s-%s"),iVar7);
  stub_FileLogManager_init(puVar2);
  stub_func_0x00642460(puVar1,0x400,("%s/debuglog.txt"),*(uint32_t *)(&uStack00000000 + iVar3));
  iVar7 = stub_func_0x0064246c(puVar1,(uintptr_t)iRam00670de0);
  if (iVar7 != 0) {
    *(uint32_t *)(&uStack00000004 + iVar3) = 0;
    *(uint32_t *)(&uStack00000008 + iVar3) = 0;
    *(uint32_t *)(&uStack0000000c + iVar3) = 0;
    *(uint32_t *)(&uStack00000010 + iVar3) = 0;
    *(uint32_t *)(&uStack00000014 + iVar3) = 0;
    *(uint32_t *)(&uStack00000018 + iVar3) = 0;
    *(uint32_t *)(&uStack0000001c + iVar3) = 0;
    *(uint32_t *)(&uStack00000020 + iVar3) = 0;
    iVar9 = stub_func_0x00642478(&uStack00000004 + iVar3,1,4,iVar7);
    if (iVar9 < 1) {
      stub_Ogre_setLogFileSaveState(1);
    }
    else {
      iVar9 = stub_func_0x0064243c(&uStack00000004 + iVar3);
      stub_Ogre_setLogFileSaveState();
      if (iVar9 == 0x14d) {
        stub_FileLogManager_decryptLogDir();
      }
      else if (iVar9 == iRam00670de4) {
        puVar5 = (uint32_t *)stub_func_0x00a379e8(puVar2,("/perf"),5);
        StartPerfSampler(*puVar5,0x5000);
        *(uint8_t *)(((uintptr_t)this) + 0x131) = 1;
        stub_func_0x00642364(4,("ClientManager"),("StartPerfSampler:%s"),
                        *(uint32_t *)(&uStack00000000 + iVar3));
      }
      else if (iVar9 == iRam00670de8) {
        *(uint8_t *)(**(int **)(iVar10 + iRam00670e24) + iRam00670e28) = 1;
        iVar9 = **(int **)(iVar10 + iRam00670e2c);
        bVar8 = *(uint8_t *)(iVar9 + 0x18) ^ 1;
        *(uint8_t *)(iVar9 + 0x18) = bVar8;
        if (bVar8 == 0) {
          stub_DebugDataMgr_setEnablePHY(iVar9, 0);
        }
        iVar9 = getCurGame();
        if (iVar9 != 0) {
          *(uint32_t *)((int)(uintptr_t)aiStack_21c + iVar3 + 0x210) = *(uint32_t *)(iVar10 + iRam00670e30)
          ;
          uVar4 = *(uint32_t *)(iVar10 + iRam00670e34);
          *(uint32_t *)((int)(uintptr_t)aiStack_21c + iVar3 + 0x214) = uVar4;
          iVar9 = stub_func_0x00a37b90(iVar9,*(uint32_t *)((int)(uintptr_t)aiStack_21c + iVar3 + 0x210),uVar4,0);
          if (iVar9 != 0) {
            *(uint8_t *)(iVar9 + 0x2c) = 1;
          }
        }
      }
    }
    iVar9 = getApiId();
    if (iVar9 == iRam00670dec) {
      stub_Ogre_setLogFileSaveState(0x6f);
    }
    stub_func_0x00642484(iVar7);
  }
  puVar5 = (uint32_t *)stub_MiniCodeManager_getInstance();
  iVar7 = (**(FnPtr_t *)*puVar5)();
  if (iVar7 != 0) {
    stub_Ogre_setLogFileSaveState(0x6f);
  }
  setBlockedLogLevel(0x40);
  uVar4 = stub_XMLData_getRootNode(fld_0x80_u32());
  *(uint32_t *)(&uStack00000004 + iVar3) = uVar4;
  iVar7 = stub_XMLNode_getChild(&uStack00000004 + iVar3, ("RenderSystem"));
  if (iVar7 != 0) {
    iVar7 = stub_Root_initRenderSystem(fld_0x80_u32(), fld_0x140_u32());
    if (iVar7 != 0) {
      piVar6 = (int *)**(int **)(iVar10 + iRam00670df4);
      piVar6[0x18] = (uintptr_t)iRam00670df8;
      ((FnPtr_t)(*(void **)(*piVar6 + 0x48)))(piVar6,1);
      uVar4 = this->isMobile();
      iVar9 = stub_func_0x00a37a0c(0x88);
      stub_InputManager_InputManager(iVar9, fld_0x140_u32(), uVar4);
      fld_0x18_u32() = iVar9;
      uVar4 = *(uint32_t *)(iVar10 + iRam00670dfc);
      *(uint32_t *)((int)(uintptr_t)aiStack_21c + iVar3 + 0x210) = uVar4;
      stub_Ogre_SetShaderCacheReportFun(uVar4);
      stub_func_0x00642364(4,("ClientManager"),("initEngine end"));
      iVar10 = *(int *)(&uStack00000000 + iVar3);
      iVar9 = iVar10 + -0xc;
      if (iVar9 == *(int *)((int)(uintptr_t)aiStack_21c + iVar3 + 0x20c)) {
        return iVar7;
      }
      goto LAB_00670c88;
    }
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp"), uRam00670e0c, 0x40);
    stub_Ogre_LogMessage(("EngineRoot InitRenderSystem failed!"));
  }
  iVar10 = *(int *)(&uStack00000000 + iVar3);
  iVar7 = 0;
  iVar9 = iVar10 + -0xc;
  if (iVar9 == *(int *)((int)(uintptr_t)aiStack_21c + iVar3 + 0x20c)) {
    return 0;
  }
LAB_00670c88:
  iVar10 = stub_func_0x00a3795c(iVar10 + -4,0xffffffff);
  if (iVar10 < 1) {
    stub_func_0x00a3796c(iVar9,&uStack00000004 + iVar3);
  }
  return iVar7;
}

// ---- getARBlpFileNameList @ 00670f64  (_ZN13ClientManager20getARBlpFileNameListEPKc)
uint32_t ClientManager::getARBlpFileNameList(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;
  uint32_t uVar2;
  int iVar3;
  int *piVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iStack_19c;
  int iStack_148;
  int aiStack_144 [3];
  int *piStack_138;
  uint8_t auStack_130 [28];
  int iStack_114;
  int iStack_110;
  int aiStack_10c [10];
  int aiStack_e4 [2];
  int aiStack_dc [8];
  uint8_t auStack_bc [4];
  uint32_t uStack_b8;
  int iStack_b4;
  int aiStack_b0 [28];
  uint32_t uStack_40;
  uint8_t uStack_3c;
  uint8_t uStack_3b;
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;

  iVar15 = (uintptr_t)iRam006712f8;
  iVar7 = *(int *)(iVar15 + iRam006712fc);
  iStack_148 = iVar7 + 0xc;
  stub_FileManager_gamePath2StdioPath(**(uint32_t **)(iVar15 + iRam00671300), &iStack_148);
  iVar13 = iStack_148;
  iStack_110 = iVar7 + 0xc;
  iStack_114 = *(int *)(iVar15 + iRam00671304) + 8;
  aiStack_10c[4] = 0;
  aiStack_10c[5] = 0;
  aiStack_10c[6] = 0;
  aiStack_10c[7] = 0;
  aiStack_10c[8] = 0;
  aiStack_10c[9] = 0;
  aiStack_10c[0] = iStack_110;
  uVar2 = stub_func_0x00642430(iStack_148);
  stub_func_0x00a37b14(aiStack_10c,iVar13,uVar2);
  aiStack_10c[1] = 0;
  aiStack_10c[2] = 0;
  aiStack_10c[3] = 0;
  stub_DirVisitor_scanTreeRecursive(&iStack_114, iVar13);
  stub_Object_Object(auStack_130);
  if (3 < aiStack_10c[8] - aiStack_10c[7]) {
    iVar16 = *(int *)(iVar15 + iRam00671308);
    iVar13 = *(int *)(iVar16 + 8);
    uVar2 = *(uint32_t *)(iVar16 + 0xc);
    iStack_19c = 0;
    iVar8 = *(int *)(iVar15 + iRam0067130c) + 8;
    do {
      stub_func_0x00a37a84(aiStack_b0);
      uStack_40 = 0;
      uStack_3c = 0;
      uStack_3b = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      aiStack_e4[0] = iVar13;
      aiStack_b0[0] = iVar8;
      *(uint32_t *)((int)(uintptr_t)aiStack_e4 + *(int *)(iVar13 + -0xc)) = uVar2;
      aiStack_e4[1] = 0;
      stub_func_0x00a37a90((int)(uintptr_t)aiStack_e4 + *(int *)(aiStack_e4[0] + -0xc),0);
      uVar5 = *(uint32_t *)(iVar16 + 0x14);
      iVar9 = *(int *)(iVar16 + 0x10);
      aiStack_dc[0] = iVar9;
      *(uint32_t *)((int)(uintptr_t)aiStack_dc + *(int *)(iVar9 + -0xc)) = uVar5;
      stub_func_0x00a37a90(*(int *)(aiStack_dc[0] + -0xc) + (int)(uintptr_t)aiStack_dc,0);
      piVar4 = (int *)(*(int *)(iVar16 + 4) + -0xc);
      uVar6 = *(uint32_t *)(iVar16 + 0x18);
      *(uint32_t *)((int)(uintptr_t)aiStack_e4 + *piVar4) = uVar6;
      iVar10 = *(int *)(iVar15 + iRam00671310);
      aiStack_e4[0] = iVar10 + 0xc;
      aiStack_b0[0] = iVar10 + 0x34;
      aiStack_dc[0] = iVar10 + 0x20;
      iVar11 = *(int *)(iVar15 + iRam00671314);
      aiStack_dc[1] = iVar11 + 8;
      aiStack_dc[2] = 0;
      aiStack_dc[3] = 0;
      aiStack_dc[4] = 0;
      aiStack_dc[5] = 0;
      aiStack_dc[6] = 0;
      aiStack_dc[7] = 0;
      stub_func_0x00a37a9c(auStack_bc);
      iVar12 = *(int *)(iVar15 + iRam00671318);
      aiStack_dc[1] = iVar12 + 8;
      uStack_b8 = 0x18;
      iStack_b4 = iVar7 + 0xc;
      stub_func_0x00a37a90(aiStack_b0,aiStack_dc + 1);
      stub_func_0x00a37a3c(aiStack_dc,iStack_19c);
      aiStack_144[0] = iVar7 + 0xc;
      stub_func_0x00a37a48(aiStack_e4,aiStack_144);
      aiStack_144[1] = 6;
      piVar1 = aiStack_144 + 1;
      iVar14 = iStack_19c * 4 + aiStack_10c[7];
      stub_Value_reset(piVar1);
      aiStack_144[1] = 1;
      piStack_138 = (int *)stub_func_0x00a37a0c(4);
      *piStack_138 = iVar7 + 0xc;
      stub_func_0x00a37a18(piStack_138,iVar14);
      stub_Object_import(auStack_130, aiStack_144, piVar1);
      stub_Value_reset(piVar1);
      iVar14 = aiStack_144[0] + -0xc;
      if ((iVar14 != iVar7) && (iVar3 = stub_func_0x00a3795c(aiStack_144[0] + -4,0xffffffff), iVar3 < 1))
      {
        stub_func_0x00a3796c(iVar14,piVar1);
      }
      aiStack_e4[0] = iVar10 + 0xc;
      aiStack_b0[0] = iVar10 + 0x34;
      aiStack_dc[0] = iVar10 + 0x20;
      iVar10 = iStack_b4 + -0xc;
      aiStack_dc[1] = iVar12 + 8;
      if ((iVar10 != iVar7) && (iVar12 = stub_func_0x00a3795c(iStack_b4 + -4,0xffffffff), iVar12 < 1)) {
        stub_func_0x00a3796c(iVar10,piVar1);
      }
      aiStack_dc[1] = iVar11 + 8;
      stub_func_0x00a37a54(auStack_bc);
      *(uint32_t *)((int)(uintptr_t)aiStack_e4 + *piVar4) = uVar6;
      *(uint32_t *)((int)(uintptr_t)aiStack_dc + *(int *)(iVar9 + -0xc)) = uVar5;
      aiStack_e4[0] = iVar13;
      aiStack_dc[0] = iVar9;
      *(uint32_t *)((int)(uintptr_t)aiStack_e4 + *(int *)(iVar13 + -0xc)) = uVar2;
      aiStack_b0[0] = iVar8;
      stub_func_0x00a37a60(aiStack_b0);
      iStack_19c = iStack_19c + 1;
    } while (iStack_19c < aiStack_10c[8] - aiStack_10c[7] >> 2);
  }
  stub_Object_json(this, auStack_130);
  stub_Object_Object(auStack_130);
  stub_DirVisitorScaner_DirVisitorScaner(&iStack_114);
  iVar13 = iStack_148 + -0xc;
  if ((iVar13 != iVar7) && (iVar7 = stub_func_0x00a3795c(iStack_148 + -4,0xffffffff), iVar7 < 1)) {
    stub_func_0x00a3796c(iVar13,aiStack_e4);
  }
  return (uint32_t)(uintptr_t)this;
}

// ---- scanFileAndClear @ 00671448  (_ZN13ClientManager16scanFileAndClearEPKcii)
uint32_t ClientManager::scanFileAndClear(uintptr_t p1, int n2, int n3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  char *pcVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint32_t *puVar6;
  uint32_t *puVar7;
  uint32_t uVar8;
  bool bVar9;
  uint64_t uVar10;
  uint64_t uVar11;
  uint8_t auStack_c8 [4];
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  int aiStack_b8 [7];
  uint32_t *puStack_9c;
  uint32_t *puStack_98;
  uint32_t uStack_94;
  int aiStack_90 [20];
  int iStack_40;

  iVar5 = *(int *)((uintptr_t)iRam00671640);
  iStack_bc = iVar5 + 0xc;
  aiStack_b8[4] = 0;
  aiStack_b8[5] = 0;
  aiStack_b8[6] = 0;
  puStack_9c = (uint32_t *)0x0;
  puStack_98 = (uint32_t *)0x0;
  uStack_94 = 0;
  iStack_c0 = *(int *)((uintptr_t)iRam00671644) + 8;
  puVar6 = *(uint32_t **)((uintptr_t)iRam00671648);
  aiStack_b8[0] = iStack_bc;
  pcVar1 = (char *)stub_FileManager_getStdioRoot(*puVar6);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    stub_func_0x00a37978(aiStack_90,pcVar1,&iStack_c4);
    stub_func_0x00a379f4(&iStack_bc,aiStack_90);
    if ((aiStack_90[0] + -0xc != iVar5) &&
       (iVar3 = stub_func_0x00a3795c(aiStack_90[0] + -4,0xffffffff), iVar3 < 1)) {
      stub_func_0x00a3796c(aiStack_90[0] + -0xc,auStack_c8);
    }
  }
  uVar2 = stub_func_0x00642430(__b_p1);
  stub_func_0x00a37b14(aiStack_b8,__b_p1,uVar2);
  aiStack_b8[1] = 0;
  aiStack_b8[2] = 0;
  aiStack_b8[3] = 0;
  stub_DirVisitor_scanTreeRecursive(&iStack_c0, __b_p1);
  if ((puStack_9c != puStack_98) && (n3 = n3 + -1, -1 < n3)) {
    puVar7 = puStack_9c;
    do {
      uVar2 = stub_FileManager_getStdioRoot(*puVar6);
      stub_func_0x00a37978(&iStack_c4,uVar2,aiStack_90);
      uVar8 = *puVar7;
      uVar2 = stub_func_0x00642430(uVar8);
      stub_func_0x00a379e8(&iStack_c4,uVar8,uVar2);
      iVar3 = stub_func_0x00642490(iStack_c4,aiStack_90);
      if (iVar3 == 0) {
        iVar3 = stub_func_0x0064249c(0);
        uVar10 = stub_func_0x00a37b54(n2 * 0x15180);
        uVar11 = stub_func_0x00a37b60(iVar3 - iStack_40);
        iVar3 = stub_func_0x00a37b9c((int)uVar10,(int)((uint64_t)uVar10 >> 0x20),(int)uVar11,
                                (int)((uint64_t)uVar11 >> 0x20));
        if (iVar3 == 0) goto LAB_006714f2;
        stub_FileManager_deleteStdioFile(*puVar6, *puVar7);
        stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp"), uRam00671650, 2);
        uVar8 = *puVar7;
        uVar2 = stub_Ogre_GetClientVersion();
        iVar3 = stub_func_0x0064249c(0);
        stub_func_0x00a37b60(iVar3 - iStack_40);
        stub_Ogre_LogMessage(("scan del dir:[%s][%s][%d]"), uVar8, uVar2);
        iVar3 = iStack_c4 + -0xc;
        if (iVar3 != iVar5) goto LAB_006715ae;
LAB_006714fc:
        if (puStack_98 == puVar7 + 1) break;
      }
      else {
LAB_006714f2:
        iVar3 = iStack_c4 + -0xc;
        if (iVar3 == iVar5) goto LAB_006714fc;
LAB_006715ae:
        iVar4 = stub_func_0x00a3795c(iStack_c4 + -4,0xffffffff);
        if (0 < iVar4) goto LAB_006714fc;
        stub_func_0x00a3796c(iVar3,auStack_c8);
        if (puStack_98 == puVar7 + 1) break;
      }
      puVar7 = puVar7 + 1;
      bVar9 = n3 != 0;
      n3 = n3 + -1;
    } while (bVar9);
  }
  stub_DirVisitorGenFileList_DirVisitorGenFileList(&iStack_c0);
  return 0;
}

// ---- clearThumbFile @ 00671658  (_ZN13ClientManager14clearThumbFileEi)
uint32_t ClientManager::clearThumbFile(int n1) {
  int iVar1;
  int *piVar2;

  piVar2 = (int *)stub_func_0x00a37a0c(8);
  iVar1 = iRam00671674;
  piVar2[1] = n1;
  *piVar2 = iVar1 + 0x671672;
  stub_BGThreadTask_addTask();
  return 0;
}

// ---- clearUpdateFile @ 006717a8  (_ZN13ClientManager15clearUpdateFileEi)
uint32_t ClientManager::clearUpdateFile(int n1) {
  uint32_t uVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint32_t *puVar6;
  int iVar7;
  uint64_t uVar8;
  uint8_t auStack_e0 [4];
  int iStack_dc;
  int iStack_d8;
  int iStack_d4;
  int aiStack_d0 [5];
  int iStack_bc;
  int aiStack_b8 [4];
  uint32_t *puStack_a8;
  uint32_t *puStack_a4;
  uint32_t uStack_a0;
  uint32_t uStack_9c;
  uint32_t uStack_98;
  uint32_t uStack_94;
  uint8_t auStack_90 [80];
  int iStack_40;

  iVar4 = (uintptr_t)iRam00671a28;
  iVar5 = *(int *)(iVar4 + iRam00671a2c);
  iStack_dc = iVar5 + 0xc;
  stub_FileManager_gamePath2StdioPath(**(uint32_t **)(iVar4 + iRam00671a30), &iStack_dc, ("data/http/update"));
  stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp"), uRam00671a3c, 2);
  stub_Ogre_LogMessage(("clearUpdateFile:[%s]"), iStack_dc);
  iVar7 = iStack_dc;
  iStack_bc = iVar5 + 0xc;
  aiStack_d0[4] = *(int *)(iVar4 + iRam00671a44) + 8;
  puStack_a8 = (uint32_t *)0x0;
  puStack_a4 = (uint32_t *)0x0;
  uStack_a0 = 0;
  uStack_9c = 0;
  uStack_98 = 0;
  uStack_94 = 0;
  aiStack_b8[0] = iStack_bc;
  uVar1 = stub_func_0x00642430(iStack_dc);
  stub_func_0x00a37b14(aiStack_b8,iVar7,uVar1);
  aiStack_b8[1] = 1;
  aiStack_b8[2] = 0;
  aiStack_b8[3] = 0;
  stub_DirVisitor_scanTreeRecursive(aiStack_d0 + 4, iVar7);
  if ((0xb < (uint)((int)(uintptr_t)puStack_a4 - (int)(uintptr_t)puStack_a8)) && (puStack_a8 != puStack_a4)) {
    puVar6 = puStack_a8;
    do {
      uVar1 = stub_Ogre_GetClientVersion();
      uVar2 = stub_func_0x00642430();
      iVar7 = stub_func_0x00a37b6c(puVar6,uVar1,0,uVar2);
      if (iVar7 == -1) {
        iVar7 = stub_func_0x00642490(*puVar6,auStack_90);
        if (iVar7 == 0) {
          iVar7 = stub_func_0x0064249c();
          uVar8 = stub_func_0x00a37b60(iVar7 - iStack_40);
          iVar7 = stub_func_0x00a37ba8((int)uVar8,(int)((uint64_t)uVar8 >> 0x20),uRam00671a20,
                                  uRam00671a24);
          if (iVar7 != 0) {
            iStack_d4 = iVar5 + 0xc;
            iStack_d8 = *(int *)(iVar4 + iRam00671a54) + 8;
            uVar2 = *puVar6;
            aiStack_d0[0] = iStack_d4;
            uVar1 = stub_func_0x00642430(uVar2);
            stub_func_0x00a37b14(aiStack_d0,uVar2,uVar1);
            aiStack_d0[1] = 0;
            aiStack_d0[2] = 0;
            aiStack_d0[3] = 0;
            stub_DirVisitor_scanTreeRecursive(&iStack_d8, uVar2);
            stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp"), uRam00671a5c, 2);
            uVar2 = *puVar6;
            uVar1 = stub_Ogre_GetClientVersion();
            iVar7 = stub_func_0x0064249c(0);
            uVar8 = stub_func_0x00a37b60(iVar7 - iStack_40);
            stub_Ogre_LogMessage(("scan del dir:[%s][%s][%d]"), uVar2, uVar1);
            iStack_d8 = *(int *)(iVar4 + iRam00671a64) + 8;
            iVar7 = aiStack_d0[0] + -0xc;
            if ((iVar7 != iVar5) &&
               (iVar3 = stub_func_0x00a3795c(aiStack_d0[0] + -4,0xffffffff,&iStack_d8,aiStack_d0[0],uVar8
                                       ), iVar3 < 1)) {
              stub_func_0x00a3796c(iVar7,auStack_e0);
            }
            iVar7 = iStack_d4 + -0xc;
            if ((iVar7 != iVar5) && (iVar3 = stub_func_0x00a3795c(iStack_d4 + -4,0xffffffff), iVar3 < 1))
            {
              stub_func_0x00a3796c(iVar7,auStack_e0);
            }
          }
        }
      }
      else {
        stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp"), uRam00671a4c, 2);
        uVar2 = *puVar6;
        uVar1 = stub_Ogre_GetClientVersion();
        stub_Ogre_LogMessage(("scan dir this ignored :[%s][%s]"), uVar2, uVar1);
      }
      puVar6 = puVar6 + 1;
    } while (puStack_a4 != puVar6);
  }
  stub_OneLevelScaner_OneLevelScaner(aiStack_d0 + 4);
  iVar7 = iStack_dc + -0xc;
  if ((iVar7 != iVar5) && (iVar4 = stub_func_0x00a3795c(iStack_dc + -4,0xffffffff), iVar4 < 1)) {
    stub_func_0x00a3796c(iVar7,auStack_90);
  }
  return 0;
}

// ---- frameCount @ 00671b40  (_ZN13ClientManager10frameCountEv)
uint32_t ClientManager::frameCount() {
  return fld_0xac_u32();
}

// ---- frameDeltaTime @ 00671b48  (_ZN13ClientManager14frameDeltaTimeEv)
uint32_t ClientManager::frameDeltaTime() {
  return fld_0xb0_u32();
}

// ---- getDataDir @ 00671b50  (_ZN13ClientManager10getDataDirEv)
uint32_t ClientManager::getDataDir() {
  return fld_0x18c_u32();
}

// ---- getDataTransferState @ 00671b58  (_ZN13ClientManager20getDataTransferStateEv)
void ClientManager::getDataTransferState() {
  getDataTransferStateJNI();
  return;
}

// ---- useTpRealNameAuth @ 00671b60  (_ZN13ClientManager17useTpRealNameAuthEv)
bool ClientManager::useTpRealNameAuth() {
  bool bVar1;
  int iVar2;
  int iVar3;

  iVar2 = getApiId();
  bVar1 = false;
  if (((*(FnPtr_t *)(fld_0x0_u32() + 0xc0) != (FnPtr_t)((uintptr_t)iRam00671bb4)) &&
      (iVar3 = this->isPC(), bVar1 = false, iVar3 != 0)) &&
     (bVar1 = false, iVar2 != 0x6e && iVar2 + iRam00671bb8 != 0)) {
    bVar1 = iVar2 != 0x7f && iVar2 != 199;
  }
  return bVar1;
}

// ---- setAdult @ 00671bbc  (_ZN13ClientManager8setAdultEb)
void ClientManager::setAdult(bool b1) {
  *(uint8_t *)((char *)thAt<0x108>(this)) = (uint8_t)b1;
  return;
}

// ---- setFcmRate @ 00671bc4  (_ZN13ClientManager10setFcmRateEi)
void ClientManager::setFcmRate(int n1) {
  fld_0x104_u32() = n1;
  return;
}

// ---- getContrlMode @ 00671bcc  (_ZN13ClientManager13getContrlModeEv)
uint32_t ClientManager::getContrlMode() {
  return 0;
}

// ---- initJsonParam @ 00671bd0  (_ZN13ClientManager13initJsonParamEPKc)
uint32_t ClientManager::initJsonParam(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int iVar2;
  uint8_t auStack_1c [4];
  uint8_t auStack_18 [4];
  int aiStack_14 [2];

  stub_func_0x00a37978(aiStack_14,__b_p1,auStack_1c);
  uVar1 = stub_Object_parse(((uintptr_t)this) + 0x1bc, aiStack_14);
  if ((aiStack_14[0] + -0xc != *(int *)((uintptr_t)iRam00671c34)) &&
     (iVar2 = stub_func_0x00a3795c(aiStack_14[0] + -4,0xffffffff), iVar2 < 1)) {
    stub_func_0x00a3796c(aiStack_14[0] + -0xc,auStack_18);
  }
  return uVar1;
}

// ---- getRoomHostType @ 00671c3c  (_ZN13ClientManager15getRoomHostTypeEv)
uint32_t ClientManager::getRoomHostType() {
  return fld_0x110_u32();
}

// ---- setRoomHostType @ 00671c44  (_ZN13ClientManager15setRoomHostTypeE14ROOM_HOST_TYPE)
void ClientManager::setRoomHostType(uintptr_t v1) {
  uintptr_t __b_v1 = (uintptr_t)v1;
  fld_0x110_u32() = __b_v1;
  return;
}

// ---- getCurrentRentRoomId @ 00671c4c  (_ZN13ClientManager20getCurrentRentRoomIdEv)
uint32_t ClientManager::getCurrentRentRoomId() {
  return fld_0x114_u32();
}

// ---- setCurrentRentRoomId @ 00671c54  (_ZN13ClientManager20setCurrentRentRoomIdEi)
void ClientManager::setCurrentRentRoomId(int n1) {
  fld_0x114_u32() = n1;
  return;
}

// ---- getCurrentRentRoomUin @ 00671c5c  (_ZN13ClientManager21getCurrentRentRoomUinEv)
uint32_t ClientManager::getCurrentRentRoomUin() {
  return fld_0x118_u32();
}

// ---- setCurrentRentRoomUin @ 00671c64  (_ZN13ClientManager21setCurrentRentRoomUinEi)
void ClientManager::setCurrentRentRoomUin(int n1) {
  fld_0x118_u32() = n1;
  return;
}

// ---- setRentPassword @ 00671c6c  (_ZN13ClientManager15setRentPasswordEPKc)
void ClientManager::setRentPassword(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;

  uVar1 = stub_func_0x00642430(__b_p1);
  stub_func_0x00a37b14(((uintptr_t)this) + 0x1dc,__b_p1,uVar1);
  uVar1 = stub_GameNetManager_getInstance();
  stub_GameNetManager_setRentPassword(uVar1, __b_p1);
  return;
}

// ---- getFps @ 00671c94  (_ZN13ClientManager6getFpsEv)
void ClientManager::getFps() {
  stub_func_0x00a37bb4(*(uint32_t *)(**(int **)((uintptr_t)iRam00671ca8) + 0x84));
  return;
}

// ---- isSingleGame @ 00671cac  (_ZN13ClientManager12isSingleGameEv)
bool ClientManager::isSingleGame() {
  return fld_0xe8_i32() == 0x3b;
}

// ---- getUserAccountInfo @ 00671cb8  (_ZN13ClientManager18getUserAccountInfoEv)
uint32_t ClientManager::getUserAccountInfo() {
  Ogre::GetAccount();
  return (uint32_t)(uintptr_t)this;
}

// ---- getAllAccountInfos @ 00671cc4  (_ZN13ClientManager18getAllAccountInfosEv)
uint32_t ClientManager::getAllAccountInfos() {
  uint8_t auStack_c [4];

  stub_func_0x00a37978(this,(uintptr_t)iRam00671cdc,auStack_c);
  return (uint32_t)(uintptr_t)this;
}

// ---- saveUserAccountInfo @ 00671ce0  (_ZN13ClientManager19saveUserAccountInfoEPKc)
void ClientManager::saveUserAccountInfo(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  Ogre::SaveAccount((char const*)__b_p1);
  return;
}

// ---- logout @ 00671cec  (_ZN13ClientManager6logoutEv)
void ClientManager::logout() {
  Ogre::Logout();
  return;
}

// ---- StartTraceRouteInfo @ 00671cf4  (_ZN13ClientManager19StartTraceRouteInfoEPKcS1_S1_S1_)
void ClientManager::StartTraceRouteInfo(uintptr_t p1, uintptr_t p2, uintptr_t p3, uintptr_t p4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  uint32_t uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int aiStack_2c [2];

  if ((((__fldd((uintptr_t)__b_p1, 0) != '\0') && (__fldd((uintptr_t)__b_p2, 0) != '\0')) && (__fldd((uintptr_t)__b_p3, 0) != '\0')) && (__fldd((uintptr_t)__b_p4, 0) != '\0')) {
    uVar1 = stub_func_0x00a37a0c(0x30);
    stub_TraceRoute_TraceRoute();
    fld_0x1c_u32() = uVar1;
    stub_func_0x00a37978(aiStack_2c,__b_p1,&iStack_34);
    stub_TraceRoute_addTraceRouteIpToList(uVar1, aiStack_2c);
    iVar3 = *(int *)((uintptr_t)iRam006720d4);
    iVar4 = aiStack_2c[0] + -0xc;
    if ((iVar4 != iVar3) && (iVar2 = stub_func_0x00a3795c(aiStack_2c[0] + -4,0xffffffff), iVar2 < 1)) {
      stub_func_0x00a3796c(iVar4,&iStack_30);
    }
    uVar1 = fld_0x1c_u32();
    stub_func_0x00a37978(aiStack_2c,__b_p2,&iStack_34);
    stub_TraceRoute_addTraceRouteIpToList(uVar1, aiStack_2c);
    iVar4 = aiStack_2c[0] + -0xc;
    if ((iVar4 != iVar3) && (iVar2 = stub_func_0x00a3795c(aiStack_2c[0] + -4,0xffffffff), iVar2 < 1)) {
      stub_func_0x00a3796c(iVar4,&iStack_30);
    }
    uVar1 = fld_0x1c_u32();
    stub_func_0x00a37978(aiStack_2c,__b_p3,&iStack_34);
    stub_TraceRoute_addTraceRouteIpToList(uVar1, aiStack_2c);
    iVar4 = aiStack_2c[0] + -0xc;
    if ((iVar4 != iVar3) && (iVar2 = stub_func_0x00a3795c(aiStack_2c[0] + -4,0xffffffff), iVar2 < 1)) {
      stub_func_0x00a3796c(iVar4,&iStack_30);
    }
    uVar1 = fld_0x1c_u32();
    stub_func_0x00a37978(aiStack_2c,__b_p4,&iStack_34);
    stub_TraceRoute_addTraceRouteIpToList(uVar1, aiStack_2c);
    iVar4 = aiStack_2c[0] + -0xc;
    if ((iVar4 != iVar3) && (iVar2 = stub_func_0x00a3795c(aiStack_2c[0] + -4,0xffffffff), iVar2 < 1)) {
      stub_func_0x00a3796c(iVar4,&iStack_30);
    }
    stub_OSThread_start(fld_0x1c_u32());
    iVar4 = stub_Ogre_GameApiId();
    if ((iVar4 == 0x12f) || (iVar4 = stub_Ogre_GameApiId(), iVar4 == 0x159)) {
      stub_func_0x00a37978(aiStack_2c,__b_p1,&iStack_34);
      uVar1 = stub_func_0x00a379e8(aiStack_2c,(uintptr_t)iRam006720d8,1);
      stub_func_0x00a37990(&iStack_48,uVar1);
      iVar4 = aiStack_2c[0] + -0xc;
      if (iVar4 != iVar3) {
        iVar2 = stub_func_0x00a3795c(aiStack_2c[0] + -4,0xffffffff);
        if (iVar2 < 1) {
          stub_func_0x00a3796c(iVar4,&iStack_30);
        }
      }
      stub_func_0x00a37978(&iStack_40,__b_p2,&iStack_30);
      uVar1 = stub_func_0x00a379e8(&iStack_40,(uintptr_t)iRam006720dc,1);
      stub_func_0x00a37990(&iStack_44,uVar1);
      if ((iStack_40 + -0xc != iVar3) &&
         (iVar4 = stub_func_0x00a3795c(iStack_40 + -4,0xffffffff), iVar4 < 1)) {
        stub_func_0x00a3796c(iStack_40 + -0xc,aiStack_2c);
      }
      stub_func_0x00a37978(&iStack_38,__b_p3,&iStack_30);
      uVar1 = stub_func_0x00a379e8(&iStack_38,(uintptr_t)iRam006720e0,1);
      stub_func_0x00a37990(&iStack_3c,uVar1);
      if ((iStack_38 + -0xc != iVar3) &&
         (iVar4 = stub_func_0x00a3795c(iStack_38 + -4,0xffffffff), iVar4 < 1)) {
        stub_func_0x00a3796c(iStack_38 + -0xc,aiStack_2c);
      }
      stub_func_0x00a37978(&iStack_30,__b_p4,&iStack_38);
      uVar1 = stub_func_0x00a379e8(&iStack_30,(uintptr_t)iRam006720e4,1);
      stub_func_0x00a37990(&iStack_34,uVar1);
      if ((iStack_30 + -0xc != iVar3) &&
         (iVar4 = stub_func_0x00a3795c(iStack_30 + -4,0xffffffff), iVar4 < 1)) {
        stub_func_0x00a3796c(iStack_30 + -0xc,aiStack_2c);
      }
      uVar1 = stub_func_0x00a37bc0(&iStack_48,&iStack_44);
      uVar1 = stub_func_0x00a37bc0(uVar1,&iStack_3c);
      uVar1 = stub_func_0x00a37bc0(uVar1,&iStack_34);
      stub_func_0x00a37990(aiStack_2c,uVar1);
      if ((aiStack_2c[0] + -0xc != iVar3) &&
         (iVar4 = stub_func_0x00a3795c(aiStack_2c[0] + -4,0xffffffff), iVar4 < 1)) {
        stub_func_0x00a3796c(aiStack_2c[0] + -0xc,&iStack_30);
      }
      if ((iStack_34 + -0xc != iVar3) &&
         (iVar4 = stub_func_0x00a3795c(iStack_34 + -4,0xffffffff), iVar4 < 1)) {
        stub_func_0x00a3796c(iStack_34 + -0xc,aiStack_2c);
      }
      if ((iStack_3c + -0xc != iVar3) &&
         (iVar4 = stub_func_0x00a3795c(iStack_3c + -4,0xffffffff), iVar4 < 1)) {
        stub_func_0x00a3796c(iStack_3c + -0xc,aiStack_2c);
      }
      if ((iStack_44 + -0xc != iVar3) &&
         (iVar4 = stub_func_0x00a3795c(iStack_44 + -4,0xffffffff), iVar4 < 1)) {
        stub_func_0x00a3796c(iStack_44 + -0xc,aiStack_2c);
      }
      if ((iStack_48 + -0xc != iVar3) &&
         (iVar3 = stub_func_0x00a3795c(iStack_48 + -4,0xffffffff), iVar3 < 1)) {
        stub_func_0x00a3796c(iStack_48 + -0xc,aiStack_2c);
      }
    }
  }
  return;
}

// ---- EndTraceRoute @ 00672140  (_ZN13ClientManager13EndTraceRouteEv)
void ClientManager::EndTraceRoute() {
  if (*(int *)(fld_0x1c_i32() + 0x18) == 0) {
    stub_OSThread_shutdown(fld_0x1c_i32());
    if (__ptr<int *>(fld_0x1c_u32()) != (int *)0x0) {
      ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x1c_u32()) + 4)))();
      fld_0x1c_u32() = 0;
    }
  }
  return;
}

// ---- setDownloadOrder @ 00672164  (_ZN13ClientManager16setDownloadOrderEb)
void ClientManager::setDownloadOrder(bool b1) {
  stub_DownloadManager_setDownloadOrder(**(uint32_t **)((uintptr_t)iRam00672174));
  return;
}

// ---- setDownloadStop @ 00672178  (_ZN13ClientManager15setDownloadStopEb)
void ClientManager::setDownloadStop(bool b1) {
  stub_DownloadManager_setDownloadStop(**(uint32_t **)((uintptr_t)iRam00672188));
  return;
}

// ---- UiBreakAllLoad @ 0067218c  (_ZN13ClientManager14UiBreakAllLoadEv)
void ClientManager::UiBreakAllLoad() {
  stub_DownloadManager_BreakAllLoad(**(uint32_t **)((uintptr_t)iRam0067219c));
  return;
}

// ---- WriteMemFile @ 006721a0  (_ZN13ClientManager12WriteMemFileEPKcS1_S1_)
uint32_t ClientManager::WriteMemFile(uintptr_t p1, uintptr_t p2, uintptr_t p3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uint32_t uVar1;
  int iVar2;
  int iVar3;
  uint8_t auStack_30 [4];
  int iStack_2c;
  int iStack_28;
  int iStack_24;

  iVar3 = (uintptr_t)iRam006722bc;
  if ((__b_p3 == 0 || __b_p2 == 0) || (__b_p1 == 0)) {
    uVar1 = 0;
  }
  else {
    stub_func_0x00a37978(&iStack_2c,__b_p1,&iStack_24);
    stub_func_0x00a37978(&iStack_28,__b_p2,&iStack_24);
    stub_func_0x00a37978(&iStack_24,__b_p3,auStack_30);
    uVar1 = stub_MemFileMgr_WriteMemFile(**(uint32_t **)(iVar3 + iRam006722c0), &iStack_2c, &iStack_28, &iStack_24);
    iVar3 = *(int *)(iVar3 + iRam006722c4);
    if ((iStack_24 + -0xc != iVar3) &&
       (iVar2 = stub_func_0x00a3795c(iStack_24 + -4,0xffffffff), iVar2 < 1)) {
      stub_func_0x00a3796c(iStack_24 + -0xc,auStack_30);
    }
    if ((iStack_28 + -0xc != iVar3) &&
       (iVar2 = stub_func_0x00a3795c(iStack_28 + -4,0xffffffff), iVar2 < 1)) {
      stub_func_0x00a3796c(iStack_28 + -0xc,&iStack_24);
    }
    if ((iStack_2c + -0xc != iVar3) &&
       (iVar3 = stub_func_0x00a3795c(iStack_2c + -4,0xffffffff), iVar3 < 1)) {
      stub_func_0x00a3796c(iStack_2c + -0xc,&iStack_24);
    }
  }
  return uVar1;
}

// ---- DeleteMemFile @ 006722c8  (_ZN13ClientManager13DeleteMemFileEPKc)
void ClientManager::DeleteMemFile(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint8_t auStack_18 [4];
  int iStack_14;

  iVar1 = (uintptr_t)iRam00672330;
  if (__b_p1 != 0) {
    stub_func_0x00a37978(&iStack_14,__b_p1,auStack_18);
    stub_MemFileMgr_DeleteMemFile(**(uint32_t **)(iVar1 + iRam00672334), &iStack_14);
    if ((iStack_14 + -0xc != *(int *)(iVar1 + iRam00672338)) &&
       (iVar1 = stub_func_0x00a3795c(iStack_14 + -4,0xffffffff), iVar1 < 1)) {
      stub_func_0x00a3796c(iStack_14 + -0xc,auStack_18);
    }
  }
  return;
}

// ---- ReadMemFile @ 0067233c  (_ZN13ClientManager11ReadMemFileEPKcS1_)
uint32_t * ClientManager::ReadMemFile(uintptr_t p1, uintptr_t p2, uint32_t v3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  int iVar2;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  uint32_t uStack_24;

  iVar2 = (uintptr_t)iRam00672458;
  if ((__b_p2 == 0) || (v3 == 0)) {
    stub_func_0x00a37978(this,(uintptr_t)iRam00672464,&uStack_24);
  }
  else {
    stub_func_0x00a37978(&iStack_30,__b_p2,&uStack_24);
    stub_func_0x00a37978(&iStack_2c,v3,&uStack_24);
    stub_MemFileMgr_ReadMemFile(&iStack_28, **(uint32_t **)(iVar2 + iRam0067245c), &iStack_30, &iStack_2c);
    stub_func_0x00a37990(&uStack_24,&iStack_28);
    iVar1 = iRam00672460;
    fld_0x0_u32() = uStack_24;
    iVar2 = *(int *)(iVar2 + iVar1);
    if ((iStack_28 + -0xc != iVar2) &&
       (iVar1 = stub_func_0x00a3795c(iStack_28 + -4,0xffffffff), iVar1 < 1)) {
      stub_func_0x00a3796c(iStack_28 + -0xc,&uStack_24);
    }
    if ((iStack_2c + -0xc != iVar2) &&
       (iVar1 = stub_func_0x00a3795c(iStack_2c + -4,0xffffffff), iVar1 < 1)) {
      stub_func_0x00a3796c(iStack_2c + -0xc,&uStack_24);
    }
    if ((iStack_30 + -0xc != iVar2) &&
       (iVar2 = stub_func_0x00a3795c(iStack_30 + -4,0xffffffff), iVar2 < 1)) {
      stub_func_0x00a3796c(iStack_30 + -0xc,&uStack_24);
    }
  }
  return (uint32_t *)(uintptr_t)this;
}

// ---- getDataFiles @ 00672468  (_ZN13ClientManager12getDataFilesElSsb)
uint32_t ClientManager::getDataFiles(int32_t v1, uint64_t o2, bool b3, uint32_t v4) {
  uintptr_t __b_o2 = (uintptr_t)o2;
  uint32_t uVar1;
  int iVar2;
  uint8_t auStack_28 [4];
  int aiStack_24 [2];

  iVar2 = (uintptr_t)iRam006724f0;
  uVar1 = **(uint32_t **)(iVar2 + iRam006724f4);
  stub_func_0x00a37990(aiStack_24,b3);
  stub_ClientDiagnoseMgr_getDataFiles(this, uVar1, __b_o2, aiStack_24, v4);
  if ((aiStack_24[0] + -0xc != *(int *)(iVar2 + iRam006724f8)) &&
     (iVar2 = stub_func_0x00a3795c(aiStack_24[0] + -4,0xffffffff), iVar2 < 1)) {
    stub_func_0x00a3796c(aiStack_24[0] + -0xc,auStack_28);
  }
  return (uint32_t)(uintptr_t)this;
}

// ---- zipAndUploadSpecFile @ 006724fc  (_ZN13ClientManager20zipAndUploadSpecFileElSsSs)
void ClientManager::zipAndUploadSpecFile(int32_t v1, uint64_t o2, uint64_t o3) {
  uintptr_t __b_o2 = (uintptr_t)o2;
  uintptr_t __b_o3 = (uintptr_t)o3;
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  uint8_t auStack_2c [4];
  int iStack_28;
  int aiStack_24 [2];

  iVar3 = (uintptr_t)iRam006725b4;
  uVar2 = **(uint32_t **)(iVar3 + iRam006725b8);
  stub_func_0x00a37990(&iStack_28,__b_o2);
  stub_func_0x00a37990(aiStack_24,__b_o3);
  stub_ClientDiagnoseMgr_zipAndUploadSpecFile(uVar2, v1, &iStack_28, aiStack_24);
  iVar3 = *(int *)(iVar3 + iRam006725bc);
  if ((aiStack_24[0] + -0xc != iVar3) &&
     (iVar1 = stub_func_0x00a3795c(aiStack_24[0] + -4,0xffffffff), iVar1 < 1)) {
    stub_func_0x00a3796c(aiStack_24[0] + -0xc,auStack_2c);
  }
  if ((iStack_28 + -0xc != iVar3) && (iVar3 = stub_func_0x00a3795c(iStack_28 + -4,0xffffffff), iVar3 < 1)
     ) {
    stub_func_0x00a3796c(iStack_28 + -0xc,aiStack_24);
  }
  return;
}

// ---- zipAndUploadFile @ 006725c0  (_ZN13ClientManager16zipAndUploadFileElSsi)
void ClientManager::zipAndUploadFile(int32_t v1, uint64_t o2, int n3) {
  uintptr_t __b_o2 = (uintptr_t)o2;
  uint32_t uVar1;
  int iVar2;
  uint8_t auStack_20 [4];
  int iStack_1c;

  iVar2 = (uintptr_t)iRam00672638;
  uVar1 = **(uint32_t **)(iVar2 + iRam0067263c);
  stub_func_0x00a37990(&iStack_1c,__b_o2);
  stub_ClientDiagnoseMgr_zipAndUploadFile(uVar1, v1, &iStack_1c, n3);
  if ((iStack_1c + -0xc != *(int *)(iVar2 + iRam00672640)) &&
     (iVar2 = stub_func_0x00a3795c(iStack_1c + -4,0xffffffff), iVar2 < 1)) {
    stub_func_0x00a3796c(iStack_1c + -0xc,auStack_20);
  }
  return;
}

// ---- loadDeveloerInfo @ 00672644  (_ZN13ClientManager16loadDeveloerInfoEv)
void ClientManager::loadDeveloerInfo() {
  stub_GameEventQue_postLoadDeveloperInfo(**(uint32_t **)((uintptr_t)iRam00672654));
  return;
}

// ---- loadDeveloperGame @ 00672658  (_ZN13ClientManager17loadDeveloperGameEv)
void ClientManager::loadDeveloperGame() {
  return;
}

// ---- isEducationLiteGame @ 0067265c  (_ZN13ClientManager19isEducationLiteGameEv)
int ClientManager::isEducationLiteGame(uintptr_t p1) {
  uint32_t *puVar1;

  puVar1 = (uint32_t *)stub_MiniCodeManager_getInstance();
  return (uint32_t)((**(FnPtr_t *)*puVar1)());
}

// ---- event_trigger @ 0067266c  (_ZN13ClientManager13event_triggerEPKcS1_PK13ObserverEvent)
uint32_t ClientManager::event_trigger(uintptr_t p1, uintptr_t p2, uintptr_t p3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  lua_State *uVar1;
  uint32_t uVar2;
  int iVar3;
  uint32_t uVar4;

  uVar1 = reinterpret_cast<lua_State *>(stub_ScriptVM_getLuaState(fld_0x84_u32()));
  uVar2 = (uint32_t)lua_gettop(uVar1);
  lua_getfield(uVar1, (int)uRam0067271c, (const char *)__b_p1);
  iVar3 = lua_type(uVar1,0xffffffff);
  if (iVar3 == 6) {
    lua_pushstring(uVar1, (const char *)__b_p2);
    lua_pushlightuserdata(uVar1, (void *)__b_p3);
    iVar3 = lua_vpcall(uVar1,2,1,0,0);
    if (iVar3 == 0) {
      iVar3 = lua_isnumber(uVar1,0xffffffff);
      if (iVar3 != 0) {
        lua_tonumber(uVar1,0xffffffff);
        uVar2 = stub_func_0x00a37bcc();
      }
    }
    else {
      stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp"), uRam00672724, 8);
      uVar4 = (uint32_t)(uintptr_t)lua_tolstring(uVar1, 0xffffffff, 0);
      stub_Ogre_LogMessage(("lua_pcall error: %s"), uVar4);
    }
  }
  lua_settop(uVar1,uVar2);
  return 0;
}

// ---- SetGameAPICallback @ 0067272c  (_ZN13ClientManager18SetGameAPICallbackEPFviPKcE)
void ClientManager::SetGameAPICallback(uintptr_t v1) {
  uintptr_t __b_v1 = (uintptr_t)v1;
  fld_0x124_u32() = __b_v1;
  return;
}

// ---- Dev2GameCallAsync @ 00672734  (_ZN13ClientManager17Dev2GameCallAsyncEiPKcS1_S1_b)
void ClientManager::Dev2GameCallAsync(int n1, uintptr_t p2, uintptr_t p3, uintptr_t p4, bool b5) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint8_t auStack_50 [4];
  uint8_t auStack_4c [4];
  uint8_t auStack_48 [4];
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;
  uint8_t auStack_28 [4];

  iVar4 = (uintptr_t)iRam00672910;
  if ((__b_p2 != 0) && (__b_p3 != 0)) {
    iStack_3c = *(int *)((uintptr_t)iRam00672914);
    uStack_38 = *(uint32_t *)((uintptr_t)iRam00672914);
    uStack_34 = *(uint32_t *)((uintptr_t)iRam00672914);
    uStack_30 = *(uint32_t *)((uintptr_t)iRam00672914);
    uStack_2c = *(uint32_t *)((uintptr_t)iRam00672914);
    iVar1 = stub_func_0x00642454(__b_p3,iStack_3c,auStack_28,(uintptr_t)iRam00672914);
    if ((iVar1 == 0) ||
       (((iVar1 = stub_func_0x00642454(__b_p3,uStack_38), iVar1 == 0 ||
         (iVar1 = stub_func_0x00642454(__b_p3,uStack_34), iVar1 == 0)) ||
        (iVar1 = stub_func_0x00642454(__b_p3,uStack_30), iVar1 == 0)))) {
      uVar5 = 1;
    }
    else {
      iVar1 = stub_func_0x00642454(__b_p3,uStack_2c);
      uVar5 = (uint)(iVar1 == 0);
    }
    if (__b_p4 == 0) {
      __b_p4 = (uintptr_t) (uintptr_t)iRam00672920;
    }
    stub_func_0x00a37978(&iStack_44,__b_p4,&iStack_3c);
    stub_func_0x00a37978(&iStack_40,__b_p2,auStack_50);
    stub_func_0x00a37978(&iStack_3c,__b_p3,auStack_4c);
    piVar2 = (int *)stub_func_0x00a37a0c(0x1c);
    *piVar2 = (uintptr_t)iRam00672918;
    piVar2[1] = n1;
    stub_func_0x00a37990(piVar2 + 2,&iStack_40);
    stub_func_0x00a37990(piVar2 + 3,&iStack_3c);
    stub_func_0x00a37990(piVar2 + 4,&iStack_44);
    piVar2[5] = uVar5;
    *(uint8_t *)(piVar2 + 6) = b5;
    stub_UIThreadTask_addTask(piVar2);
    iVar1 = *(int *)(iVar4 + iRam0067291c);
    iVar4 = iStack_3c + -0xc;
    if ((iVar4 != iVar1) && (iVar3 = stub_func_0x00a3795c(iStack_3c + -4,0xffffffff), iVar3 < 1)) {
      stub_func_0x00a3796c(iVar4,auStack_48);
    }
    if ((iStack_40 + -0xc != iVar1) &&
       (iVar4 = stub_func_0x00a3795c(iStack_40 + -4,0xffffffff), iVar4 < 1)) {
      stub_func_0x00a3796c(iStack_40 + -0xc,&iStack_3c);
    }
    if ((iStack_44 + -0xc != iVar1) &&
       (iVar4 = stub_func_0x00a3795c(iStack_44 + -4,0xffffffff), iVar4 < 1)) {
      stub_func_0x00a3796c(iStack_44 + -0xc,&iStack_3c);
    }
  }
  return;
}

// ---- getClientFPS @ 全局直读 (原库字面量池解出, 见 REPORT 第三节)
uint32_t ClientManager::getClientFPS() {
  return *g_cm_clientFPS;
}

// ---- GetLoginStatusData @ 00672934  (_ZN13ClientManager18GetLoginStatusDataERSs)
void ClientManager::GetLoginStatusData(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint8_t *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint32_t uVar5;
  int iVar6;
  int iVar7;
  uint8_t uStack00000010;
  int aiStack_218 [128];

  iVar3 = iRam006729f0;
  iVar6 = iRam006729f0 + 0x200;
  puVar1 = &uStack00000010 + iRam006729f0;
  stub_func_0x0064240c(puVar1,0,0x400);
  iVar2 = (int)(uintptr_t)aiStack_218 + iVar3 + 0x20c;
  stub_ScriptVM_callFunction(fld_0x84_u32(), ("js_getUrlParams"), (uintptr_t)iRam006729f8, puVar1)
  ;
  iVar4 = (int)(uintptr_t)aiStack_218 + iVar3 + 0x208;
  stub_Object_Object(iVar2);
  stub_func_0x00a37978(iVar4,puVar1,(int)(uintptr_t)aiStack_218 + iVar6);
  iVar4 = stub_Object_parse(iVar2, iVar4);
  iVar6 = *(int *)((int)(uintptr_t)aiStack_218 + iVar3 + 0x208);
  iVar7 = iVar6 + -0xc;
  if ((iVar7 != *(int *)((uintptr_t)iRam006729fc)) &&
     (iVar6 = stub_func_0x00a3795c(iVar6 + -4,0xffffffff), iVar6 < 1)) {
    stub_func_0x00a3796c(iVar7,(int)(uintptr_t)aiStack_218 + iVar3 + 0x204);
  }
  if (iVar4 != 0) {
    uVar5 = stub_func_0x00642430(puVar1);
    stub_func_0x00a37b14(__b_p1,puVar1,uVar5);
  }
  stub_Object_Object(iVar2);
  return;
}

// ---- IsCef3CanUse @ 00672a04  (_ZN13ClientManager12IsCef3CanUseEv)
uint32_t ClientManager::IsCef3CanUse() {
  return 0;
}

// ---- IsBrowserCanUse @ 00672a08  (_ZN13ClientManager15IsBrowserCanUseEv)
uint32_t ClientManager::IsBrowserCanUse() {
  return 0;
}

// ---- InitCefBrowser @ 00672a0c  (_ZN13ClientManager14InitCefBrowserEv)
undefined4 ClientManager::InitCefBrowser() {
  return (undefined4)0;
}

// ---- ShowCefBrowser @ 00672a10  (_ZN13ClientManager14ShowCefBrowserEb)
void ClientManager::ShowCefBrowser(bool b1) {
  return;
}

// ---- parseSingleTOCFile @ 00672a14  (_ZN13ClientManager18parseSingleTOCFileERKSs)
void ClientManager::parseSingleTOCFile(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  stub_XMLManager_parseSingleTOCFile(**(uint32_t **)((uintptr_t)iRam00672a38));
  *(uint8_t *)(**(int **)((uintptr_t)iRam00672a3c) + 0xfc) = 1;
  stub_FrameManager_InitRootFrames();
  return;
}

// ---- parseLuaFileInXml @ 00672a40  (_ZN13ClientManager17parseLuaFileInXmlERKSs)
void ClientManager::parseLuaFileInXml(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  stub_XMLManager_parseLuaFileInXml(**(uint32_t **)((uintptr_t)iRam00672a50));
  return;
}

// ---- parseUIInXml @ 00672a54  (_ZN13ClientManager12parseUIInXmlERKSs)
void ClientManager::parseUIInXml(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  stub_XMLManager_parseUIInXml(**(uint32_t **)((uintptr_t)iRam00672a78));
  *(uint8_t *)(**(int **)((uintptr_t)iRam00672a7c) + 0xfc) = 1;
  stub_FrameManager_InitRootFrames();
  return;
}

// ---- getSvnUserName @ 00672a80  (_ZN13ClientManager14getSvnUserNameEv)
uint32_t ClientManager::getSvnUserName() {
  uint8_t auStack_c [4];

  stub_func_0x00a37978(this,(uintptr_t)iRam00672a98,auStack_c);
  return (uint32_t)(uintptr_t)this;
}

// ---- getLastUpdateTime @ 00672a9c  (_ZN13ClientManager17getLastUpdateTimeEv)
uint32_t ClientManager::getLastUpdateTime() {
  uint8_t auStack_c [4];

  stub_func_0x00a37978(this,(uintptr_t)iRam00672ab4,auStack_c);
  return (uint32_t)(uintptr_t)this;
}

// ---- isJudgeOrSpectator @ 00672ab8  (_ZN13ClientManager18isJudgeOrSpectatorEii)
bool ClientManager::isJudgeOrSpectator(int n1, int n2) {
  int iVar1;
  int *piVar2;

  iVar1 = getCurGame();
  if (iVar1 != 0) {
    piVar2 = (int *)getCurGame();
    iVar1 = ((FnPtr_t)(*(void **)(*piVar2 + 0x18)))();
    if (((iVar1 != 0) && (**(int **)((uintptr_t)iRam00672b1c) != 0)) &&
       (iVar1 = stub_WorldManager_getPlayerByUin(**(int **)((uintptr_t)iRam00672b1c), n1),
       iVar1 != 0)) {
      if (n2 < 2) {
        return *(int *)(iVar1 + 0x1c4) + iRam00672b20 == 0;
      }
      if (n2 == 2) {
        return *(int *)(iVar1 + 0x460) != 0;
      }
      return false;
    }
  }
  return false;
}

// ---- setRentLuaLogFlag @ 00672b24  (_ZN13ClientManager17setRentLuaLogFlagEi)
void ClientManager::setRentLuaLogFlag(int n1) {
  stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp"), uRam00672b58, 2);
  stub_Ogre_LogMessage(("setRentLuaLogFlag=[%d]"), n1);
  if (**(int **)((uintptr_t)iRam00672b60) != 0) {
    stub_LuaInterface_setRentLuaLogFlag(**(int **)((uintptr_t)iRam00672b60), n1);
  }
  return;
}

// ---- IsCurrentUserOuterChecker @ 00672b64  (_ZN13ClientManager25IsCurrentUserOuterCheckerEv)
uint8_t ClientManager::IsCurrentUserOuterChecker() {
  return *(uint8_t *)((char *)thAt<0x130>(this));
}

// ---- IsArchiveMapCollaborationMode @ 00672b6c  (_ZN13ClientManager29IsArchiveMapCollaborationModeEv)
uint8_t ClientManager::IsArchiveMapCollaborationMode() {
  uint8_t uStack_9;

  uStack_9 = 0;
  stub_ScriptVM_callFunction(fld_0x84_u32(), ("IsArchiveMapCollaborationMode"), (uintptr_t)iRam00672b94, &uStack_9);
  return uStack_9;
}

// ---- cropARAvatarPhoto @ 00672b98  (_ZN13ClientManager17cropARAvatarPhotoEPci)
void ClientManager::cropARAvatarPhoto(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_c0;
  int iStack_bc;
  uint8_t auStack_b8 [4];
  uint32_t uStack_b4;
  int iStack_b0;
  int iStack_ac;
  uint8_t auStack_a8 [132];

  uVar1 = stub_ClientAccountMgr_getUin(**(uint32_t **)((uintptr_t)iRam00672d80));
  iVar3 = iRam00672d88;
  stub_func_0x00642448(auStack_a8,("data/arcamera/arskin_%d_%d.png_"),uVar1,n2);
  iVar3 = *(int *)(iVar3 + 0x672bd0);
  iStack_c0 = iVar3 + 0xc;
  stub_func_0x00a37978(&iStack_b0,__b_p1,auStack_b8);
  gFunc_getImageFileFormat(&iStack_ac,&iStack_b0,1);
  stub_func_0x00a379f4(&iStack_c0,&iStack_ac);
  iVar4 = iStack_ac + -0xc;
  if ((iVar4 != iVar3) && (iVar2 = stub_func_0x00a3795c(iStack_ac + -4,0xffffffff), iVar2 < 1)) {
    stub_func_0x00a3796c(iVar4,&uStack_b4);
  }
  iVar4 = iStack_b0 + -0xc;
  if ((iVar4 != iVar3) && (iVar2 = stub_func_0x00a3795c(iStack_b0 + -4,0xffffffff), iVar2 < 1)) {
    stub_func_0x00a3796c(iVar4,&iStack_ac);
  }
  iVar4 = stub_func_0x00a37b3c(&iStack_c0,(uintptr_t)iRam00672d8c);
  if (iVar4 == 0) {
    iVar4 = stub_CWebp_cropArPng2Wepb(__b_p1, auStack_a8, 100);
  }
  else {
    iVar4 = stub_func_0x00a37b3c(&iStack_c0,(uintptr_t)iRam00672d90);
    if (iVar4 != 0) goto joined_r0x00672cd2;
    iStack_bc = iVar4;
    iStack_ac = iVar4;
    iVar4 = stub_CJpg_load_jpg_to_rgba(__b_p1, &iStack_bc, auStack_b8, &uStack_b4, &iStack_b0, &iStack_ac);
    if (iVar4 != 0) {
      stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp"), uRam00672d98, 2);
      stub_Ogre_LogMessage(("load_jpg_to_rgba failed, ret = [%d]"), iVar4);
      if (iStack_bc != 0) {
        stub_func_0x006424a8();
      }
      goto joined_r0x00672cd2;
    }
    stub_CJpg_rgb_mem_flip_y(iStack_bc, uStack_b4, iStack_b0, iStack_ac);
    iVar4 = stub_CWebp_cropARRGBA2Webp(auStack_a8, iStack_bc, uStack_b4, iStack_b0, 100);
    if (iStack_bc != 0) {
      stub_func_0x006424a8();
    }
  }
  if ((iVar4 == 0) &&
     ((iVar4 = stub_CWebp_ARPictureHasAlpha(__b_p1, iStack_c0), iVar4 == 0 ||
      (iVar4 = stub_CWebp_cropArPng2Wepb(("res/ui/white.png"), auStack_a8, 100), iVar4 == 0)))) {
    this->onTakeARAvatar((uintptr_t)(auStack_a8), (int)(3));
  }
joined_r0x00672cd2:
  iVar4 = iStack_c0 + -0xc;
  if ((iVar4 != iVar3) && (iVar3 = stub_func_0x00a3795c(iStack_c0 + -4,0xffffffff), iVar3 < 1)) {
    stub_func_0x00a3796c(iVar4,&iStack_ac);
  }
  return;
}

// ---- getMiniCode @ 00672dd4  (_ZN13ClientManager11getMiniCodeEx)
uint32_t ClientManager::getMiniCode(int64_t v1, uint32_t v2, uint32_t v3) {
  uint32_t uVar1;

  uVar1 = stub_MiniCodeManager_getInstance();
  stub_MiniCodeManager_getWorldLua(this, uVar1, v2, v3);
  return (uint32_t)(uintptr_t)this;
}

// ---- isFirstEnterGame @ 00672df0  (_ZN13ClientManager16isFirstEnterGameEv)
uint8_t ClientManager::isFirstEnterGame() {
  return *(uint8_t *)((char *)thAt<0x1f4>(this));
}

// ---- initGameDataStep @ 00672df8  (_ZN13ClientManager16initGameDataStepER15LoadStepCounter)
void ClientManager::initGameDataStep(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint uVar1;
  uint32_t uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  uint32_t *puVar6;
  int *piVar7;
  int iVar8;
  uint8_t auStack_30 [4];
  uint uStack_2c;
  uint auStack_28 [3];

  iVar8 = iRam006730d0;
  stub_Timer_getSystemTick();
  iVar8 = iVar8 + 0x672e12;
  piVar7 = *(int **)(iVar8 + iRam006730d4);
  pcVar4 = (char *)*piVar7;
  if (pcVar4 == (char *)0x0) {
    pcVar4 = (char *)stub_func_0x00a37a0c(0x2c);
    stub_PatchManager_PatchManager();
    *piVar7 = (int)(uintptr_t)pcVar4;
  }
  if (*pcVar4 == '\0') {
    iVar5 = __fldd((uintptr_t)__b_p1, (1) * 4);
    if (iVar5 != 0) {
      if (iVar5 == 1) {
        iVar3 = __fldd((uintptr_t)__b_p1, (3) * 4);
        iVar5 = __fldd((uintptr_t)__b_p1, (2) * 4) + 1;
        if (iVar3 < __fldd((uintptr_t)__b_p1, (2) * 4) + 1) {
          iVar5 = iVar3;
        }
        __fldd((uintptr_t)__b_p1, (2) * 4) = iVar5;
        if (-1 < iVar5 + -1) {
          stub_GameUI_parseSingleTOCFile(fld_0x90_u32());
          iVar5 = __fldd((uintptr_t)__b_p1, (2) * 4);
          iVar3 = __fldd((uintptr_t)__b_p1, (3) * 4);
        }
        if (iVar5 < iVar3) {
          return;
        }
        uVar2 = getGameData((uintptr_t)("lang"));
        stub_func_0x00642448(auStack_28,(uintptr_t)iRam006730ec,uVar2);
        uVar2 = stub_StatisticsTools_getInstance();
        getDeviceID((uintptr_t)&uStack_2c, (uintptr_t)this);
        uVar1 = uStack_2c;
        iVar5 = isFirstEnterGame();
        if (iVar5 == 0) {
          iVar5 = (uintptr_t)iRam006730f0;
        }
        else {
          iVar5 = (uintptr_t)iRam00673320;
        }
        stub_StatisticsTools_gameAction(uVar2, 0x3b8, 3, uVar1, iVar5, auStack_28);
        if ((uStack_2c - 0xc != *(int *)(iVar8 + iRam006730f4)) &&
           (iVar5 = stub_func_0x00a3795c(uStack_2c - 4,0xffffffff), iVar5 < 1)) {
          stub_func_0x00a3796c(uStack_2c - 0xc,auStack_30);
        }
        iVar8 = stub_BlockMaterialMgr_getInitStepCount(**(uint32_t **)(iVar8 + iRam006730e4));
        iVar5 = __fldd((uintptr_t)__b_p1, 0);
        if (__fldd((uintptr_t)__b_p1, (3) * 4) < 1) {
          iVar3 = __fldd((uintptr_t)__b_p1, (4) * 4);
        }
        else {
          iVar3 = stub_func_0x00a37b20(__fldd((uintptr_t)__b_p1, (4) * 4) * __fldd((uintptr_t)__b_p1, (2) * 4));
        }
        iVar5 = iVar5 + iVar3;
        if (100 < iVar5) {
          iVar5 = 100;
        }
        __fldd((uintptr_t)__b_p1, 0) = iVar5;
        __fldd((uintptr_t)__b_p1, (1) * 4) = 2;
        __fldd((uintptr_t)__b_p1, (2) * 4) = 0;
        __fldd((uintptr_t)__b_p1, (3) * 4) = iVar8;
        __fldd((uintptr_t)__b_p1, (4) * 4) = 10;
        return;
      }
      if (iVar5 != 2) {
        return;
      }
      iVar8 = *(int *)(**(int **)(iVar8 + iRam006730e4) + 0x100);
      if (((iVar8 != -1) && (iVar8 != 1)) && (iVar8 < 3)) {
        return;
      }
      iVar8 = __fldd((uintptr_t)__b_p1, (2) * 4) + 1;
      if (__fldd((uintptr_t)__b_p1, (3) * 4) < __fldd((uintptr_t)__b_p1, (2) * 4) + 1) {
        iVar8 = __fldd((uintptr_t)__b_p1, (3) * 4);
      }
      __fldd((uintptr_t)__b_p1, (2) * 4) = iVar8;
      stub_BlockMaterialMgr_initStep();
      return;
    }
    iVar5 = __fldd((uintptr_t)__b_p1, (2) * 4) + 1;
    if (__fldd((uintptr_t)__b_p1, (3) * 4) < __fldd((uintptr_t)__b_p1, (2) * 4) + 1) {
      iVar5 = __fldd((uintptr_t)__b_p1, (3) * 4);
    }
    __fldd((uintptr_t)__b_p1, (2) * 4) = iVar5;
    if (iVar5 == 4) {
      stub_ModEditorManager_load(**(uint32_t **)(iVar8 + iRam00673100));
      return;
    }
    if (iVar5 == 5) {
      stub_ModFileManager_checkInitialMod(**(uint32_t **)(iVar8 + iRam006730f8), ("data/mods"));
      return;
    }
    if (iVar5 == 6) {
      stub_ModFileManager_refreshAllModsPath(**(uint32_t **)(iVar8 + iRam006730f8), ("data/mods"));
      return;
    }
    if (iVar5 == 7) {
      stub_ModManager_init(**(uint32_t **)(iVar8 + iRam00673108));
      return;
    }
    if (iVar5 != 8) {
      if (iVar5 != 10) {
        return;
      }
      auStack_28[0] = auStack_28[0] & 0xffffff00;
      stub_ScriptVM_callFunction(fld_0x84_u32(), ("GetEnableDynamicLoadFile"), (uintptr_t)iRam006730dc, auStack_28);
      if ((char)auStack_28[0] == '\0') {
        iVar8 = (intptr_t)(uintptr_t)("ui/mobile/game_main.toc");
      }
      else if (fld_0x1f5_i8() == '\0') {
        iVar8 = (intptr_t)(uintptr_t)("ui/mobile/game_enterLobby.toc");
      }
      else if (fld_0x1f6_i8() == '\0') {
        iVar8 = (intptr_t)(uintptr_t)("overseas_res/ui/mobile/game_enterLobby.toc");
      }
      else {
        iVar8 = (intptr_t)(uintptr_t)("overseas_gray_res/ui/mobile/game_enterLobby.toc");
      }
      uVar1 = stub_GameUI_readTOCList(fld_0x90_u32(), iVar8);
      iVar8 = __fldd((uintptr_t)__b_p1, 0);
      if (__fldd((uintptr_t)__b_p1, (3) * 4) < 1) {
        iVar5 = __fldd((uintptr_t)__b_p1, (4) * 4);
      }
      else {
        iVar5 = stub_func_0x00a37b20(__fldd((uintptr_t)__b_p1, (4) * 4) * __fldd((uintptr_t)__b_p1, (2) * 4));
      }
      iVar8 = iVar8 + iVar5;
      if (100 < iVar8) {
        iVar8 = 100;
      }
      __fldd((uintptr_t)__b_p1, 0) = iVar8;
      __fldd((uintptr_t)__b_p1, (1) * 4) = 1;
      __fldd((uintptr_t)__b_p1, (2) * 4) = 0;
      __fldd((uintptr_t)__b_p1, (3) * 4) = uVar1 & (int)~uVar1 >> 0x1f;
      __fldd((uintptr_t)__b_p1, (4) * 4) = 0x50;
      return;
    }
    puVar6 = *(uint32_t **)(iVar8 + iRam0067330c);
    iVar5 = stub_FileManager_isStdioDirExist(*puVar6, ("maindata"));
    if ((iVar5 != 0) &&
       (iVar5 = stub_FileManager_isStdioFileExist(*puVar6, ("maindata.zip")), iVar5 == 0)) {
      return;
    }
    iVar5 = *(int *)(iVar8 + iRam00673314);
    uStack_2c = iVar5 + 0xc;
    auStack_28[0] = uStack_2c;
    iVar8 = stub_FileManager_isFileExistLocal(*puVar6, ("maindata.zip"));
    if (iVar8 != 0) {
      iVar8 = stub_FileManager_copyFileFromPkgToStdio(*puVar6, ("maindata.zip"));
      if (iVar8 == 0) {
        iVar8 = (uintptr_t)iRam00673334;
        stub_Ogre_OnStatisticsGameEvent(("uncompress_maindata"), ("failed1"), iVar8, iVar8, iVar8, iVar8, iVar8);
      }
      else {
        stub_FileManager_gamePath2StdioPath(*puVar6, &uStack_2c, ("maindata.zip"));
        stub_FileManager_gamePath2StdioPath(*puVar6, auStack_28, (uintptr_t)iRam00673344);
        iVar8 = stub_CompressTool_uncompressZip(uStack_2c, auStack_28[0], 0);
        if (iVar8 == 0) {
          stub_FileManager_deleteStdioFile(*puVar6, ("maindata.zip"));
          iVar8 = (uintptr_t)iRam00673358;
          stub_Ogre_OnStatisticsGameEvent(("uncompress_maindata"), (uintptr_t)iRam00673360, iVar8, iVar8, iVar8, iVar8, iVar8);
          iVar8 = auStack_28[0] - 0xc;
          if ((iVar8 != iVar5) && (iVar3 = stub_func_0x00a3795c(auStack_28[0] - 4,0xffffffff), iVar3 < 1)
             ) {
            stub_func_0x00a3796c(iVar8,auStack_30);
          }
          iVar8 = uStack_2c - 0xc;
          if (iVar8 == iVar5) {
            return;
          }
          iVar5 = stub_func_0x00a3795c(uStack_2c - 4,0xffffffff);
          if (iVar5 < 1) {
            stub_func_0x00a3796c(iVar8,auStack_28);
            return;
          }
          return;
        }
        iVar8 = (uintptr_t)iRam00673348;
        stub_Ogre_OnStatisticsGameEvent(("uncompress_maindata"), ("failed2"), iVar8, iVar8, iVar8, iVar8, iVar8);
      }
    }
    iVar8 = auStack_28[0] - 0xc;
    if ((iVar8 != iVar5) && (iVar3 = stub_func_0x00a3795c(auStack_28[0] - 4,0xffffffff), iVar3 < 1)) {
      stub_func_0x00a3796c(iVar8,auStack_30);
    }
    iVar8 = uStack_2c - 0xc;
    if (iVar8 == iVar5) {
      return;
    }
    iVar5 = stub_func_0x00a3795c(uStack_2c - 4,0xffffffff);
    if (iVar5 < 1) {
      stub_func_0x00a3796c(iVar8,auStack_28);
      return;
    }
    return;
  }
  if (__fldd((uintptr_t)__b_p1, (1) * 4) == 0) {
    iVar8 = __fldd((uintptr_t)__b_p1, (3) * 4);
    iVar5 = __fldd((uintptr_t)__b_p1, (2) * 4) + 1;
    if (iVar8 < iVar5) {
      __fldd((uintptr_t)__b_p1, (2) * 4) = iVar8;
    }
    else {
      __fldd((uintptr_t)__b_p1, (2) * 4) = iVar5;
      iVar8 = iVar5;
    }
    if (iVar8 < 4) {
      return;
    }
    __fldd((uintptr_t)__b_p1, 0) = 0;
    __fldd((uintptr_t)__b_p1, (2) * 4) = 0;
    iVar8 = *piVar7;
    __fldd((uintptr_t)__b_p1, (1) * 4) = 3;
    __fldd((uintptr_t)__b_p1, (3) * 4) = 3;
    __fldd((uintptr_t)__b_p1, (4) * 4) = 100;
    if (iVar8 != 0) goto LAB_00672f52;
    iVar8 = stub_func_0x00a37a0c(0x2c);
    stub_PatchManager_PatchManager();
  }
  else {
    if (__fldd((uintptr_t)__b_p1, (1) * 4) == 3) {
      iVar8 = *(int *)(pcVar4 + 0x1c);
      if (iVar8 - 1U < 3) {
        __fldd((uintptr_t)__b_p1, (2) * 4) = iVar8;
        if (__fldd((uintptr_t)__b_p1, (3) * 4) < iVar8) {
          __fldd((uintptr_t)__b_p1, (2) * 4) = __fldd((uintptr_t)__b_p1, (3) * 4);
          return;
        }
        return;
      }
      if (iVar8 == 4) {
        *pcVar4 = '\0';
        __fldd((uintptr_t)__b_p1, 0) = 0;
        __fldd((uintptr_t)__b_p1, (1) * 4) = 0;
        __fldd((uintptr_t)__b_p1, (3) * 4) = 10;
        __fldd((uintptr_t)__b_p1, (2) * 4) = 0;
        __fldd((uintptr_t)__b_p1, (4) * 4) = 10;
        return;
      }
      return;
    }
    __fldd((uintptr_t)__b_p1, 0) = 0;
    __fldd((uintptr_t)__b_p1, (2) * 4) = 0;
    iVar8 = *piVar7;
    __fldd((uintptr_t)__b_p1, (1) * 4) = 3;
    __fldd((uintptr_t)__b_p1, (3) * 4) = 3;
    __fldd((uintptr_t)__b_p1, (4) * 4) = 100;
    if (iVar8 != 0) goto LAB_00672f52;
    iVar8 = stub_func_0x00a37a0c(0x2c);
    stub_PatchManager_PatchManager();
  }
  *piVar7 = iVar8;
LAB_00672f52:
  stub_PatchManager_popToNotify(iVar8);
  return;
}

// ---- getIsOverseasVer @ 00673364  (_ZN13ClientManager16getIsOverseasVerEv)
uint8_t ClientManager::getIsOverseasVer() {
  return *(uint8_t *)((char *)thAt<0x1f5>(this));
}

// ---- CheckOverseasVer @ 0067336c  (_ZN13ClientManager16CheckOverseasVerEv)
bool ClientManager::CheckOverseasVer() {
  int iVar1;
  int iVar2;

  iVar1 = getApiId();
  if (iVar1 == 999u) {
    iVar2 = getGameData((uintptr_t)("overseas_ver"));
    if (iVar2 == 0) {
      return false;
    }
    if (iVar2 == 1) {
      return true;
    }
  }
  iVar2 = getGameData((uintptr_t)("game_env"));
  return iVar1 + iRam006733d4 != 0 && 299 < iVar1 || 9 < iVar2;
}

// ---- getIsOverseasGrayVer @ 006733dc  (_ZN13ClientManager20getIsOverseasGrayVerEv)
uint8_t ClientManager::getIsOverseasGrayVer() {
  return *(uint8_t *)((char *)thAt<0x1f6>(this));
}

// ---- CheckOverseasGrayVer @ 006733e4  (_ZN13ClientManager20CheckOverseasGrayVerEv)
uint32_t ClientManager::CheckOverseasGrayVer() {
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar7 = **(int **)((uintptr_t)iRam00673464);
  if (iVar7 != 0) {
    iVar1 = stub_DefManager_getOverseasGrayNum(iVar7);
    getApiId();
    iVar2 = clientVersion();
    if (0 < iVar1) {
      iVar5 = 0;
      do {
        piVar3 = (int *)stub_DefManager_getOverseasGrayDef(iVar7, iVar5);
        if ((((piVar3 != (int *)0x0) && (iVar6 = *piVar3, iVar4 = getApiId(), iVar6 == iVar4)
             ) && (piVar3[4] == 1)) &&
           ((iVar4 = stub_func_0x0066d26c(piVar3[2]), iVar4 <= iVar2 &&
            (iVar4 = stub_func_0x0066d26c(piVar3[3]), iVar2 <= iVar4)))) {
          return 1;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 != iVar1);
    }
  }
  return 0;
}

// ---- setBlockNode @ 00673468  (_ZN13ClientManager12setBlockNodeEP9ModelViewiif)
void ClientManager::setBlockNode(uintptr_t p1, int n2, int n3, float f4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t __v_f4 = __fb(f4);
  int iVar1;
  char *pcVar2;
  int *piVar3;
  uint32_t uVar4;
  FnPtr_t pcVar5;
  uint32_t uStack_24;
  uint32_t uStack_20;
  uint32_t uStack_1c;

  if (__b_p1 != 0) {
    iVar1 = stub_DefManager_getItemDef(**(uint32_t **)((uintptr_t)iRam00673578), n2, 0);
    if ((((iVar1 != 0) && (pcVar2 = *(char **)(iVar1 + 0xec), *(int *)(pcVar2 + -0xc) != 0)) &&
        (*pcVar2 == '*')) && (iVar1 = stub_func_0x0064243c(pcVar2 + 1), 0 < iVar1)) {
      n2 = iVar1;
    }
    iVar1 = stub_BlockMaterialMgr_getMaterial(**(uint32_t **)((uintptr_t)iRam0067357c), n2);
    if ((iVar1 == 0) || (iVar1 = stub_BlockMaterial_getBlockProtoMesh(iVar1, 0), iVar1 == 0)) {
      piVar3 = (int *)stub_func_0x00a37a0c(0x148);
      stub_ImageMesh_ImageMesh(piVar3, n2, 0);
    }
    else {
      piVar3 = (int *)stub_func_0x00a37a0c(0x160);
      stub_BlockMesh_BlockMesh(piVar3, iVar1);
      uStack_24 = uRam00673580;
      uStack_20 = uRam00673580;
      uStack_1c = uRam00673580;
      stub_BlockMesh_setCenter(piVar3, &uStack_24);
      uStack_24 = 0x3f800000;
      uStack_20 = uRam00673584;
      uStack_1c = 0x3f800000;
      stub_BlockMesh_setLightDir(piVar3, &uStack_24);
    }
    stub_Quaternion_setEulerAngle(piVar3 + 5, 0, uRam00673588, 0);
    ((FnPtr_t)(*(void **)(*piVar3 + 0x44)))(piVar3);
    piVar3[9] = __v_f4;
    piVar3[10] = __v_f4;
    piVar3[0xb] = __v_f4;
    ((FnPtr_t)(*(void **)(*piVar3 + 0x44)))(piVar3);
    stub_ModelView_setRootNode(__b_p1, piVar3, n3);
    pcVar5 = *(FnPtr_t *)(*piVar3 + 0x34);
    uVar4 = stub_ModelView_getScene(__b_p1);
    (*pcVar5)(piVar3,uVar4,0);
    ((FnPtr_t)(*(void **)(*piVar3 + 4)))(piVar3);
  }
  return;
}

// ---- GetAppAbi @ 0067358c  (_ZN13ClientManager9GetAppAbiEv)
uint32_t ClientManager::GetAppAbi() {
  return 2;
}

// ---- setPayExtendParamsByQQ @ 00673590  (_ZN13ClientManager22setPayExtendParamsByQQERSsS0_S0_)
void ClientManager::setPayExtendParamsByQQ(uintptr_t p1, uintptr_t p2, uintptr_t p3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  ((FnPtr_t)(*(void **)(*(int *)**(uint32_t **)((uintptr_t)iRam006735a4) + 0x14)))();
  return;
}

// ---- executeCommand @ 00673658  (_ZN13ClientManager14executeCommandEv)
void ClientManager::executeCommand() {
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint8_t auStack_38 [4];
  int *piStack_34;
  int *piStack_30;

  iVar2 = fld_0x8_i32();
  do {
    if (iVar2 == ((uintptr_t)this) + 8) {
      return;
    }
    stub_LockSection_Lock(((uintptr_t)this) + 0x10);
    stub_func_0x006735a8(&piStack_34,fld_0x8_i32() + 8);
    iVar2 = fld_0x8_i32();
    stub_func_0x00a37c08(iVar2);
    piVar3 = *(int **)(iVar2 + 8);
    piVar6 = *(int **)(iVar2 + 0xc);
    if (piVar3 != piVar6) {
      iVar4 = *(int *)((uintptr_t)iRam00673770);
      do {
        while( true ) {
          iVar5 = *piVar3 + -0xc;
          if ((iVar5 == iVar4) || (iVar1 = stub_func_0x00a3795c(*piVar3 + -4,0xffffffff), 0 < iVar1))
          break;
          piVar3 = piVar3 + 1;
          stub_func_0x00a3796c(iVar5,auStack_38);
          if (piVar6 == piVar3) goto LAB_006736e2;
        }
        piVar3 = piVar3 + 1;
      } while (piVar6 != piVar3);
LAB_006736e2:
      piVar6 = *(int **)(iVar2 + 8);
    }
    if (piVar6 != (int *)0x0) {
      stub_func_0x00a379c4(piVar6);
    }
    stub_func_0x00a379c4(iVar2);
    piVar3 = piStack_30;
    if (piStack_34 != piStack_30) {
      iVar2 = *(int *)((uintptr_t)iRam00673774);
      piVar6 = piStack_34;
      do {
        while( true ) {
          iVar4 = *piVar6 + -0xc;
          if ((iVar4 == iVar2) || (iVar5 = stub_func_0x00a3795c(*piVar6 + -4,0xffffffff), 0 < iVar5))
          break;
          piVar6 = piVar6 + 1;
          stub_func_0x00a3796c(iVar4,auStack_38);
          if (piVar3 == piVar6) goto LAB_00673738;
        }
        piVar6 = piVar6 + 1;
      } while (piVar3 != piVar6);
LAB_00673738:
      piVar3 = piStack_34;
    }
    if (piVar3 != (int *)0x0) {
      stub_func_0x00a379c4(piVar3);
    }
    stub_LockSection_Unlock(((uintptr_t)this) + 0x10);
    iVar2 = fld_0x8_i32();
  } while( true );
}

// ---- ~ClientManager @ 00673af4  (_ZN13ClientManagerD2Ev)
ClientManager::~ClientManager() {
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  uint8_t auStack_2c [8];

  iVar4 = (uintptr_t)iRam00673dd0;
  if ((int *)**(int **)(iVar4 + iRam00673dd8) != (int *)0x0) {
    ((FnPtr_t)(*(void **)(*(int *)**(int **)(iVar4 + iRam00673dd8) + 4)))();
  }
  piVar7 = *(int **)(iVar4 + iRam00673ddc);
  iVar5 = *piVar7;
  if (iVar5 != 0) {
    stub_Object_Object(iVar5);
    stub_func_0x00a379c4(iVar5);
    *piVar7 = 0;
  }
  iVar5 = **(int **)(iVar4 + iRam00673de0);
  if (iVar5 != 0) {
    stub_MemFileMgr_MemFileMgr(iVar5);
    stub_func_0x00a379c4(iVar5);
  }
  iVar5 = **(int **)(iVar4 + iRam00673de4);
  if (iVar5 != 0) {
    stub_ClientDiagnoseMgr_ClientDiagnoseMgr(iVar5);
    stub_func_0x00a379c4(iVar5);
  }
  if ((int *)fld_0x70_u32() != (int *)0x0) {
    ((FnPtr_t)(*(void **)(*(int *)fld_0x70_u32() + 4)))();
    fld_0x70_u32() = 0;
  }
  if ((int *)fld_0x74_u32() != (int *)0x0) {
    ((FnPtr_t)(*(void **)(*(int *)fld_0x74_u32() + 4)))();
    fld_0x74_u32() = 0;
  }
  if (fld_0x1c_u32() != 0) {
    stub_OSThread_shutdown();
    if ((int *)fld_0x1c_u32() != (int *)0x0) {
      ((FnPtr_t)(*(void **)(*(int *)fld_0x1c_u32() + 4)))();
      fld_0x1c_u32() = 0;
    }
  }
  iVar5 = **(int **)(iVar4 + iRam00673de8);
  if (iVar5 != 0) {
    stub_WorldStringManager_WorldStringManager(iVar5);
    stub_func_0x00a379c4(iVar5);
  }
  kill_android_curl_openssllocks();
  curl_global_cleanup();
  piVar7 = *(int **)(iVar4 + iRam00673dec);
  iVar5 = *piVar7;
  if (iVar5 != 0) {
    stub_HttpDownloadMgr_HttpDownloadMgr(iVar5);
    stub_func_0x00a379c4(iVar5);
    *piVar7 = 0;
  }
  piVar6 = *(int **)(iVar4 + iRam00673df0);
  piVar7 = (int *)*piVar6;
  if (piVar7 != (int *)0x0) {
    ((FnPtr_t)(*(void **)(*piVar7 + 4)))();
    *piVar6 = 0;
  }
  if ((int *)**(int **)(iVar4 + iRam00673df4) != (int *)0x0) {
    ((FnPtr_t)(*(void **)(*(int *)**(int **)(iVar4 + iRam00673df4) + 4)))();
  }
  iVar5 = **(int **)(iVar4 + iRam00673df8);
  if (iVar5 != 0) {
    stub_ArchiveManager_ArchiveManager(iVar5);
    stub_func_0x00a379c4(iVar5);
  }
  iVar5 = **(int **)(iVar4 + iRam00673dfc);
  if (iVar5 != 0) {
    stub_NewModFileManager_NewModFileManager(iVar5);
    stub_func_0x00a379c4(iVar5);
  }
  iVar5 = **(int **)(iVar4 + iRam00673e00);
  if (iVar5 != 0) {
    stub_EditorLang_EditorLang(iVar5);
    stub_func_0x00a379c4(iVar5);
  }
  iVar5 = fld_0x1e0_u32() + -0xc;
  iVar8 = *(int *)(iVar4 + iRam00673e04);
  if ((iVar5 != iVar8) && (iVar3 = stub_func_0x00a3795c(fld_0x1e0_u32() + -4,0xffffffff), iVar3 < 1)) {
    stub_func_0x00a3796c(iVar5,auStack_2c);
  }
  iVar5 = fld_0x1dc_u32() + -0xc;
  if ((iVar5 != iVar8) && (iVar3 = stub_func_0x00a3795c(fld_0x1dc_u32() + -4,0xffffffff), iVar3 < 1)) {
    stub_func_0x00a3796c(iVar5,auStack_2c);
  }
  iVar5 = fld_0x1d8_u32() + -0xc;
  if ((iVar5 != iVar8) && (iVar3 = stub_func_0x00a3795c(fld_0x1d8_u32() + -4,0xffffffff), iVar3 < 1)) {
    stub_func_0x00a3796c(iVar5,auStack_2c);
  }
  stub_Object_Object(((uintptr_t)this) + 0x6f);
  if (fld_0x1b8_u32() != 0) {
    stub_func_0x0066c2cc();
  }
  if (fld_0x1ac_u32() != 0) {
    stub_func_0x00a379c4();
  }
  iVar5 = fld_0x18c_u32() + -0xc;
  if ((iVar5 != iVar8) && (iVar3 = stub_func_0x00a3795c(fld_0x18c_u32() + -4,0xffffffff), iVar3 < 1)) {
    stub_func_0x00a3796c(iVar5,auStack_2c);
  }
  iVar5 = fld_0x17c_u32();
  while (iVar3 = iVar5, iVar5 != 0) {
    while( true ) {
      stub_func_0x006739ec(((uintptr_t)this) + 0x5d,*(uint32_t *)(iVar3 + 0xc));
      iVar5 = *(int *)(iVar3 + 8);
      iVar2 = *(int *)(iVar3 + 0x14) + -0xc;
      if ((iVar2 == iVar8) ||
         (iVar1 = stub_func_0x00a3795c(*(int *)(iVar3 + 0x14) + -4,0xffffffff), 0 < iVar1)) {
        iVar2 = *(int *)(iVar3 + 0x10);
      }
      else {
        stub_func_0x00a3796c(iVar2,auStack_2c);
        iVar2 = *(int *)(iVar3 + 0x10);
      }
      if ((iVar2 + -0xc != iVar8) && (iVar1 = stub_func_0x00a3795c(iVar2 + -4,0xffffffff), iVar1 < 1))
      break;
      stub_func_0x00a379c4(iVar3);
      iVar3 = iVar5;
      if (iVar5 == 0) goto LAB_00673d60;
    }
    stub_func_0x00a3796c(iVar2 + -0xc,auStack_2c);
    stub_func_0x00a379c4(iVar3);
  }
LAB_00673d60:
  iVar5 = fld_0x164_u32();
  while (iVar3 = iVar5, iVar5 != 0) {
    while( true ) {
      stub_func_0x00673a8c(((uintptr_t)this) + 0x57,*(uint32_t *)(iVar3 + 0xc));
      iVar5 = *(int *)(iVar3 + 8);
      iVar2 = *(int *)(iVar3 + 0x10) + -0xc;
      if ((iVar2 == iVar8) ||
         (iVar1 = stub_func_0x00a3795c(*(int *)(iVar3 + 0x10) + -4,0xffffffff), 0 < iVar1)) break;
      stub_func_0x00a3796c(iVar2,auStack_2c);
      stub_func_0x00a379c4(iVar3);
      iVar3 = iVar5;
      if (iVar5 == 0) goto LAB_00673db8;
    }
    stub_func_0x00a379c4(iVar3);
  }
LAB_00673db8:
  iVar5 = fld_0xd8_u32();
  while (iVar3 = iVar5, iVar5 != 0) {
    while( true ) {
      stub_func_0x006739ec(((uintptr_t)this) + 0x34,*(uint32_t *)(iVar3 + 0xc));
      iVar5 = *(int *)(iVar3 + 8);
      iVar2 = *(int *)(iVar3 + 0x14) + -0xc;
      if ((iVar2 == iVar8) ||
         (iVar1 = stub_func_0x00a3795c(*(int *)(iVar3 + 0x14) + -4,0xffffffff), 0 < iVar1)) {
        iVar2 = *(int *)(iVar3 + 0x10);
      }
      else {
        stub_func_0x00a3796c(iVar2,auStack_2c);
        iVar2 = *(int *)(iVar3 + 0x10);
      }
      if ((iVar2 + -0xc != iVar8) && (iVar1 = stub_func_0x00a3795c(iVar2 + -4,0xffffffff), iVar1 < 1))
      break;
      stub_func_0x00a379c4(iVar3);
      iVar3 = iVar5;
      if (iVar5 == 0) goto LAB_00673e70;
    }
    stub_func_0x00a3796c(iVar2 + -0xc,auStack_2c);
    stub_func_0x00a379c4(iVar3);
  }
LAB_00673e70:
  /* 原库 0x00673e72: adds r0,#0x10 -> bl 0xea747c; 0x00673e88: cmp (this+8); 0x00673ee8: adds r0,r3,#4. */
  stub_LockSection_LockSection(((uintptr_t)this) + 0x10);
  piVar7 = (int *)fld_0x8_u32();
  do {
    if ((int *)((uintptr_t)this + 8) == (int *)(uintptr_t)piVar7) {
      stub_LockSection_LockSection(((uintptr_t)this) + 4);
      **(uint32_t **)(iVar4 + iRam00673f78) = 0;
      return;
    }
    iVar5 = *piVar7;
    piVar6 = (int *)piVar7[2];
    piVar9 = (int *)piVar7[3];
    if (piVar6 != piVar9) {
      do {
        while( true ) {
          iVar3 = *piVar6 + -0xc;
          if ((iVar3 == iVar8) || (iVar2 = stub_func_0x00a3795c(*piVar6 + -4,0xffffffff), 0 < iVar2))
          break;
          piVar6 = piVar6 + 1;
          stub_func_0x00a3796c(iVar3,auStack_2c);
          if (piVar9 == piVar6) goto LAB_00673eca;
        }
        piVar6 = piVar6 + 1;
      } while (piVar9 != piVar6);
LAB_00673eca:
      piVar9 = (int *)piVar7[2];
    }
    if (piVar9 != (int *)0x0) {
      stub_func_0x00a379c4(piVar9);
    }
    stub_func_0x00a379c4(piVar7);
    piVar7 = (int *)iVar5;
  } while( true );
}

// ---- getVersionParamStrNoCheck @ 00674014  (_ZN13ClientManager25getVersionParamStrNoCheckERKSsS1_)
uint32_t ClientManager::getVersionParamStrNoCheck(uintptr_t p1, uintptr_t p2, uint32_t v3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;

  iVar1 = stub_func_0x00673f90(__b_p1 + 0xd0,__b_p2);
  if (iVar1 == __b_p1 + 0xd4) {
    stub_func_0x00a37990(this,v3);
  }
  else {
    stub_func_0x00a37990(this,iVar1 + 0x14);
  }
  return (uint32_t)(uintptr_t)this;
}

// ---- getVersionParamIntNoCheck @ 00674044  (_ZN13ClientManager25getVersionParamIntNoCheckERKSsi)
uint32_t ClientManager::getVersionParamIntNoCheck(uintptr_t p1, int n2, uintptr_t p3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  uint32_t uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint8_t auStack_e8 [4];
  uint32_t uStack_e4;
  int aiStack_e0 [9];
  uint8_t auStack_bc [4];
  uint32_t uStack_b8;
  int iStack_b4;
  int aiStack_b0 [28];
  uint32_t uStack_40;
  uint8_t uStack_3c;
  uint8_t uStack_3b;
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;

  iVar1 = stub_func_0x00673f90(((uintptr_t)this) + 0xd0);
  iVar7 = (uintptr_t)iRam00674204;
  if (iVar1 != ((uintptr_t)this) + 0xd4) {
    stub_func_0x00a37a84(aiStack_b0);
    iVar4 = *(int *)(iVar7 + iRam00674208);
    aiStack_b0[0] = iVar4 + 8;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_3b = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    iVar2 = *(int *)(*(int *)(iVar7 + iRam0067420c) + 4);
    uVar3 = *(uint32_t *)(*(int *)(iVar7 + iRam0067420c) + 8);
    aiStack_e0[0] = iVar2;
    *(uint32_t *)((int)(uintptr_t)aiStack_e0 + *(int *)(iVar2 + -0xc)) = uVar3;
    aiStack_e0[1] = 0;
    stub_func_0x00a37a90((int)(uintptr_t)aiStack_e0 + *(int *)(aiStack_e0[0] + -0xc),0);
    iVar8 = *(int *)(iVar7 + iRam00674210);
    aiStack_e0[0] = iVar8 + 0xc;
    aiStack_b0[0] = iVar8 + 0x20;
    iVar5 = *(int *)(iVar7 + iRam00674214);
    aiStack_e0[3] = 0;
    aiStack_e0[4] = 0;
    aiStack_e0[2] = iVar5 + 8;
    aiStack_e0[5] = 0;
    aiStack_e0[6] = 0;
    aiStack_e0[7] = 0;
    aiStack_e0[8] = 0;
    stub_func_0x00a37a9c(auStack_bc);
    iVar6 = *(int *)(iVar7 + iRam00674218);
    uStack_b8 = 0;
    aiStack_e0[2] = iVar6 + 8;
    stub_func_0x00a37c2c(&iStack_b4,*(int *)(iVar1 + 0x14),*(uint32_t *)(*(int *)(iVar1 + 0x14) + -0xc)
                    ,&uStack_e4);
    uStack_b8 = 8;
    stub_func_0x00a37c38(aiStack_e0 + 2,iStack_b4,0,0);
    stub_func_0x00a37a90(aiStack_b0,aiStack_e0 + 2);
    stub_func_0x00a37c44(aiStack_e0,&uStack_e4);
    aiStack_e0[0] = iVar8 + 0xc;
    aiStack_b0[0] = iVar8 + 0x20;
    aiStack_e0[2] = iVar6 + 8;
    if ((iStack_b4 + -0xc != *(int *)(iVar7 + iRam0067421c)) &&
       (iVar1 = stub_func_0x00a3795c(iStack_b4 + -4,0xffffffff), iVar1 < 1)) {
      stub_func_0x00a3796c(iStack_b4 + -0xc,auStack_e8);
    }
    aiStack_e0[2] = iVar5 + 8;
    stub_func_0x00a37a54(auStack_bc);
    aiStack_e0[0] = iVar2;
    *(uint32_t *)((int)(uintptr_t)aiStack_e0 + *(int *)(iVar2 + -0xc)) = uVar3;
    aiStack_b0[0] = iVar4 + 8;
    stub_func_0x00a37a60(aiStack_b0);
    n2 = uStack_e4;
  }
  return n2;
}

// ---- getVersionParamInt @ 00674220  (_ZN13ClientManager18getVersionParamIntEPKci)
uint32_t ClientManager::getVersionParamInt(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint8_t auStack_3c [4];
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int aiStack_2c [2];

  iVar3 = (uintptr_t)iRam00674434;
  stub_func_0x00a37978(&iStack_38,__b_p1,aiStack_2c);
  stub_func_0x00a37990(&iStack_34,&iStack_38);
  stub_func_0x00a379e8(&iStack_34,(uintptr_t)iRam00674438,3);
  stub_func_0x00a37990(&iStack_30,&iStack_38);
  stub_func_0x00a379e8(&iStack_30,("Only"),4);
  stub_func_0x00a37990(aiStack_2c,&iStack_38);
  stub_func_0x00a379e8(aiStack_2c,("OnlyVer"),7);
  iVar4 = (int)((uintptr_t)this + 0xd0);
  iVar1 = stub_func_0x00673f90(iVar4,&iStack_30);
  iVar5 = (int)((uintptr_t)this + 0xd4);
  if ((iVar5 != iVar1) && (iVar1 = stub_func_0x00673f90(iVar4,aiStack_2c), iVar5 != iVar1)) {
    iVar1 = clientVersion();
    iVar2 = getVersionParamIntNoCheck((uintptr_t)aiStack_2c, 0);
    if (iVar1 == iVar2) {
      n2 = getVersionParamIntNoCheck((uintptr_t)&iStack_30, 0);
      goto LAB_006742f2;
    }
  }
  iVar1 = stub_func_0x00673f90(iVar4,&iStack_38);
  if (iVar5 != iVar1) {
    iVar1 = stub_func_0x00673f90(iVar4,&iStack_34);
    if (iVar5 != iVar1) {
      iVar1 = clientVersion();
      iVar4 = getVersionParamIntNoCheck((uintptr_t)&iStack_34, 0);
      if (iVar4 < iVar1) goto LAB_006742f2;
    }
    n2 = getVersionParamIntNoCheck((uintptr_t)&iStack_38, 0);
  }
LAB_006742f2:
  iVar1 = *(int *)(iVar3 + iRam00674444);
  if ((aiStack_2c[0] + -0xc != iVar1) &&
     (iVar3 = stub_func_0x00a3795c(aiStack_2c[0] + -4,0xffffffff), iVar3 < 1)) {
    stub_func_0x00a3796c(aiStack_2c[0] + -0xc,auStack_3c);
  }
  if ((iStack_30 + -0xc != iVar1) && (iVar3 = stub_func_0x00a3795c(iStack_30 + -4,0xffffffff), iVar3 < 1)
     ) {
    stub_func_0x00a3796c(iStack_30 + -0xc,aiStack_2c);
  }
  if ((iStack_34 + -0xc != iVar1) && (iVar3 = stub_func_0x00a3795c(iStack_34 + -4,0xffffffff), iVar3 < 1)
     ) {
    stub_func_0x00a3796c(iStack_34 + -0xc,aiStack_2c);
  }
  if ((iStack_38 + -0xc != iVar1) && (iVar1 = stub_func_0x00a3795c(iStack_38 + -4,0xffffffff), iVar1 < 1)
     ) {
    stub_func_0x00a3796c(iStack_38 + -0xc,aiStack_2c);
  }
  return n2;
}

// ---- YouMeVocieEnable @ 00674448  (_ZN13ClientManager16YouMeVocieEnableEv)
uint8_t ClientManager::YouMeVocieEnable() {
  int iVar1;
  uint8_t auStack_11 [5];

  iVar1 = getGameData((uintptr_t)("game_env"));
  if (iVar1 < 10) {
    auStack_11[0] = 0;
    stub_ScriptVM_callFunction(fld_0x84_u32(), ("IsEnableYouMeVoice"), (uintptr_t)iRam0067449c, auStack_11);
  }
  else {
    iVar1 = getVersionParamInt((uintptr_t)("GVoiceSDKEnabled"), 1);
    auStack_11[0] = iVar1 == 1;
  }
  return auStack_11[0];
}

// ---- setAccount @ 006744a0  (_ZN13ClientManager10setAccountEiPKcS1_S1_)
void ClientManager::setAccount(int n1, uintptr_t p2, uintptr_t p3, uintptr_t p4) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  int iVar1;
  int iVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  int iVar5;
  uint32_t uStack_90;
  uint8_t auStack_8c [24];
  int iStack_74;
  uint32_t auStack_60 [17];

  stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp"), uRam00674658, 2);
  stub_Ogre_LogMessage(("setAccount(): nickname = %s"), __b_p2);
  stub_Ogre_GameSetAccount(n1, __b_p2);
  stub_HttpReportMgr_setLoginUid(fld_0x94_u32(), n1);
  if (((fld_0x64_i32() != 0) && (iVar1 = YouMeVocieEnable(), iVar1 != 0)) &&
     (1 < n1)) {
    iVar1 = getGameData((uintptr_t)("game_env"));
    uVar4 = 3;
    if (iVar1 < 10) {
      uVar4 = 0;
    }
    stub_YouMeVoiceEngineImp_init(fld_0x64_u32(), uVar4, (uintptr_t)iRam00674664);
  }
  uVar4 = stub_Ogre_GetTimeStamp();
  iVar5 = (intptr_t)(uintptr_t)("laststart");
  iVar1 = getStatistics(iVar5);
  iVar2 = stub_ClientAccountMgr_isSameDay(**(uint32_t **)((uintptr_t)iRam0067466c), iVar1, uVar4, 1);
  if ((iVar2 == 0) && (setStatistics(iVar5, uVar4, 0), iVar1 != 0)) {
    iVar2 = (intptr_t)(uintptr_t)("activedays");
    iVar1 = getStatistics(iVar2);
    iVar1 = iVar1 + 1;
    setStatistics(iVar2, iVar1, 0);
    if (iVar1 < 0x3d) {
      if (iVar1 < 0x1f) {
        stub_func_0x00642448(auStack_60,(uintptr_t)iRam00674680,iVar1);
      }
      else {
        auStack_60[0] = uRam006746ac;
      }
    }
    else {
      auStack_60[0] = uRam006746b0;
    }
    uVar3 = stub_StatisticsTools_getInstance();
    stub_StatisticsTools_gameEvent(uVar3, ("ActiveDaysEvent"), ("Days"), auStack_60, ("version"), ("0.53.0"), (uintptr_t)iRam00674688, (uintptr_t)iRam00674688);
  }
  iVar2 = (intptr_t)(uintptr_t)("regtime");
  iVar1 = getStatistics(iVar2);
  if (iVar1 < 2) {
    uStack_90 = uVar4;
    stub_func_0x006424b4(&uStack_90,auStack_8c);
    setStatistics(iVar2, uVar4, 1);
    if (iVar1 == 1) {
      stub_func_0x00642448(auStack_60,("Reg_On_%s"),
                      *(uint32_t *)(iStack_74 * 4 + (uintptr_t)iRam00674698));
      uVar4 = stub_StatisticsTools_getInstance();
      iVar1 = (uintptr_t)iRam006746a0;
      stub_StatisticsTools_gameEvent(uVar4, auStack_60, ("version"), ("0.53.0"), iVar1, iVar1, iVar1, iVar1);
    }
  }
  stub_ScriptVM_callFunction(fld_0x84_u32(), ("IsUserOuterChecker"), (uintptr_t)iRam00674678, n1, ((uintptr_t)this) + 0x130);
  return;
}

// ---- setAccountEx @ 006746b4  (_ZN13ClientManager12setAccountExEiPKcS1_S1_)
void ClientManager::setAccountEx(int n1, uintptr_t p2, uintptr_t p3, uintptr_t p4) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp"), uRam006746f0, 2);
  stub_Ogre_LogMessage(("setAccountEx(): nickname = %s"), __b_p2);
  setAccount(n1, __b_p2, __b_p3, __b_p4);
  return;
}

// ---- getVersionParamStr @ 006746f8  (_ZN13ClientManager18getVersionParamStrEPKcRKSs)
uint32_t ClientManager::getVersionParamStr(uintptr_t p1, uintptr_t p2, uint32_t v3, uintptr_t p4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int aiStack_2c [2];

  iVar3 = (uintptr_t)iRam006749f0;
  stub_func_0x00a37978(&iStack_44,__b_p2,aiStack_2c);
  stub_func_0x00a37990(&iStack_40,&iStack_44);
  stub_func_0x00a379e8(&iStack_40,(uintptr_t)iRam006749f4,3);
  stub_func_0x00a37990(&iStack_3c,&iStack_44);
  stub_func_0x00a379e8(&iStack_3c,("Only"),4);
  stub_func_0x00a37990(&iStack_38,&iStack_44);
  stub_func_0x00a379e8(&iStack_38,("OnlyVer"),7);
  iVar4 = __b_p1 + 0xd0;
  iVar1 = stub_func_0x00673f90(iVar4,&iStack_3c);
  iVar5 = __b_p1 + 0xd4;
  if ((iVar5 == iVar1) || (iVar1 = stub_func_0x00673f90(iVar4,&iStack_38), iVar5 == iVar1)) {
LAB_006747a2:
    iVar1 = stub_func_0x00673f90(iVar4,&iStack_44);
    if (iVar5 != iVar1) {
      iVar1 = stub_func_0x00673f90(iVar4,&iStack_40);
      if (iVar5 == iVar1) {
        stub_func_0x00a37978(aiStack_2c,(uintptr_t)iRam00674a0c,&iStack_34);
        getVersionParamStrNoCheck(__b_p1, (uintptr_t)&iStack_44, (uintptr_t)aiStack_2c);
        iVar1 = *(int *)(iVar3 + iRam00674a00);
        if ((aiStack_2c[0] + -0xc != iVar1) &&
           (iVar3 = stub_func_0x00a3795c(aiStack_2c[0] + -4,0xffffffff), iVar3 < 1)) {
          stub_func_0x00a3796c(aiStack_2c[0] + -0xc,&iStack_30);
        }
        goto LAB_006747de;
      }
      iVar1 = clientVersion();
      iVar4 = getVersionParamIntNoCheck(__b_p1, (uintptr_t)&iStack_40, 0);
      if (iVar1 <= iVar4) {
        stub_func_0x00a37978(&iStack_30,(uintptr_t)iRam00674a04,&iStack_34);
        getVersionParamStrNoCheck(__b_p1, (uintptr_t)&iStack_44, (uintptr_t)&iStack_30);
        goto LAB_00674836;
      }
    }
    stub_func_0x00a37990(this,v3);
    iVar1 = *(int *)(iVar3 + iRam00674a00);
  }
  else {
    iVar1 = clientVersion();
    iVar2 = getVersionParamIntNoCheck(__b_p1, (uintptr_t)&iStack_38, 0);
    if (iVar1 != iVar2) goto LAB_006747a2;
    stub_func_0x00a37978(&iStack_34,(uintptr_t)iRam00674a08,&iStack_30);
    getVersionParamStrNoCheck(__b_p1, (uintptr_t)&iStack_3c, (uintptr_t)&iStack_34);
    iStack_30 = iStack_34;
LAB_00674836:
    iVar1 = *(int *)(iVar3 + iRam00674a00);
    if ((iStack_30 + -0xc != iVar1) &&
       (iVar3 = stub_func_0x00a3795c(iStack_30 + -4,0xffffffff), iVar3 < 1)) {
      stub_func_0x00a3796c(iStack_30 + -0xc,aiStack_2c);
    }
  }
LAB_006747de:
  if ((iStack_38 + -0xc != iVar1) && (iVar3 = stub_func_0x00a3795c(iStack_38 + -4,0xffffffff), iVar3 < 1)
     ) {
    stub_func_0x00a3796c(iStack_38 + -0xc,aiStack_2c);
  }
  if ((iStack_3c + -0xc != iVar1) && (iVar3 = stub_func_0x00a3795c(iStack_3c + -4,0xffffffff), iVar3 < 1)
     ) {
    stub_func_0x00a3796c(iStack_3c + -0xc,aiStack_2c);
  }
  if ((iStack_40 + -0xc != iVar1) && (iVar3 = stub_func_0x00a3795c(iStack_40 + -4,0xffffffff), iVar3 < 1)
     ) {
    stub_func_0x00a3796c(iStack_40 + -0xc,aiStack_2c);
  }
  if ((iStack_44 + -0xc != iVar1) && (iVar1 = stub_func_0x00a3795c(iStack_44 + -4,0xffffffff), iVar1 < 1)
     ) {
    stub_func_0x00a3796c(iStack_44 + -0xc,aiStack_2c);
  }
  return (uint32_t)(uintptr_t)this;
}

// ---- initReportParam @ 00674a10  (_ZN13ClientManager15initReportParamEv)
void ClientManager::initReportParam() {
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  int iVar4;
  int iVar5;
  uint8_t auStack_2c [4];
  uint8_t auStack_28 [4];
  int iStack_24;
  int iStack_20;
  int iStack_1c;

  iVar5 = (uintptr_t)iRam00674c9c;
  iVar1 = getVersionParamInt((uintptr_t)("MmkvEnableVal"), 1);
  if (iVar1 == 1) {
    uVar2 = stub_FileManager_getStdioRoot(**(uint32_t **)(iVar5 + iRam00674cd8));
    uVar3 = stub_func_0x00a37a0c(4);
    stub_MmkvMgr_MmkvMgr(uVar3, uVar2);
    iVar1 = stub_MmkvMgr_isValid(uVar3);
    if (iVar1 != 0) {
      stub_HttpReportMgr_setMmkvMgr(fld_0x94_u32(), uVar3);
    }
  }
  uVar3 = fld_0x94_u32();
  uVar2 = getVersionParamInt((uintptr_t)("StatSendInterval"), 0x78);
  stub_HttpReportMgr_updateSendTime(uVar3, uVar2);
  uVar3 = fld_0x94_u32();
  uVar2 = getVersionParamInt((uintptr_t)("StatSendMax"), 0x20);
  stub_HttpReportMgr_updateMaxCache(uVar3, uVar2);
  stub_func_0x00a37978(&iStack_1c,(uintptr_t)iRam00674ca8,auStack_28);
  getVersionParamStr((uintptr_t)&iStack_24, (uintptr_t)this, (uintptr_t)("MmkvClearKey"), (uintptr_t)&iStack_1c);
  iVar1 = *(int *)(iVar5 + iRam00674cb0);
  iVar5 = iStack_1c + -0xc;
  if ((iVar5 != iVar1) && (iVar4 = stub_func_0x00a3795c(iStack_1c + -4,0xffffffff), iVar4 < 1)) {
    stub_func_0x00a3796c(iVar5,&iStack_20);
  }
  iVar5 = 0;
  if (*(int *)(iStack_24 + -0xc) != 0) {
    iVar5 = iStack_24;
  }
  stub_HttpReportMgr_updateClearKey(fld_0x94_u32(), iVar5);
  stub_func_0x00a37978(&iStack_1c,(uintptr_t)iRam00674cb4,auStack_2c);
  getVersionParamStr((uintptr_t)&iStack_20, (uintptr_t)this, (uintptr_t)("ReportFiterID"), (uintptr_t)&iStack_1c);
  if ((iStack_1c + -0xc != iVar1) && (iVar5 = stub_func_0x00a3795c(iStack_1c + -4,0xffffffff), iVar5 < 1)
     ) {
    stub_func_0x00a3796c(iStack_1c + -0xc,auStack_28);
  }
  iVar5 = 0;
  if (*(int *)(iStack_20 + -0xc) != 0) {
    iVar5 = iStack_20;
  }
  stub_HttpReportMgr_updateFilterSceneID(fld_0x94_u32(), iVar5);
  uVar2 = fld_0x94_u32();
  iVar5 = getVersionParamInt((uintptr_t)("ReportFiterOld"), 0);
  stub_HttpReportMgr_updateFilterOldReport(uVar2, iVar5 != 0);
  uVar2 = fld_0x94_u32();
  iVar5 = getVersionParamInt((uintptr_t)("ReportFiterNew"), 0);
  stub_HttpReportMgr_updateFilterStandardReport(uVar2, iVar5 != 0);
  uVar3 = fld_0x94_u32();
  uVar2 = getVersionParamInt((uintptr_t)("ReportCacheNum"), 1000);
  stub_HttpReportMgr_updateMmkvCacheNum(uVar3, uVar2);
  uVar3 = fld_0x94_u32();
  uVar2 = getVersionParamInt((uintptr_t)("ReportCacheTime"), uRam00674ccc);
  stub_HttpReportMgr_updateMmkvCacheTime(uVar3, uVar2);
  uVar3 = fld_0x94_u32();
  uVar2 = getVersionParamInt((uintptr_t)("ReportRepeatTimes"), 1);
  stub_HttpReportMgr_updateRepeatTimes(uVar3, uVar2);
  uVar2 = fld_0x94_u32();
  iVar5 = getVersionParamInt((uintptr_t)("ReportEncrytData"), 1);
  stub_HttpReportMgr_updateEncrytData(uVar2, iVar5 == 1);
  if ((iStack_20 + -0xc != iVar1) && (iVar5 = stub_func_0x00a3795c(iStack_20 + -4,0xffffffff), iVar5 < 1)
     ) {
    stub_func_0x00a3796c(iStack_20 + -0xc,&iStack_1c);
  }
  if ((iStack_24 + -0xc != iVar1) && (iVar1 = stub_func_0x00a3795c(iStack_24 + -4,0xffffffff), iVar1 < 1)
     ) {
    stub_func_0x00a3796c(iStack_24 + -0xc,&iStack_1c);
  }
  return;
}

// ---- getGameVar @ 00674cdc  (_ZN13ClientManager10getGameVarEPKc)
int ClientManager::getGameVar(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  uint8_t auStack_1c [4];
  uint8_t auStack_18 [4];
  int iStack_14;

  stub_func_0x00a37978(&iStack_14,__b_p1,auStack_1c);
  iVar1 = stub_func_0x00673f90(((uintptr_t)this) + 0x174,&iStack_14);
  if ((iStack_14 + -0xc != *(int *)((uintptr_t)iRam00674d38)) &&
     (iVar2 = stub_func_0x00a3795c(iStack_14 + -4,0xffffffff), iVar2 < 1)) {
    stub_func_0x00a3796c(iStack_14 + -0xc,auStack_18);
  }
  if (iVar1 == ((uintptr_t)this) + 0x178) {
    iVar1 = (uintptr_t)iRam00674d3c;
  }
  else {
    iVar1 = *(int *)(iVar1 + 0x14);
  }
  return iVar1;
}

// ---- isInGame @ 00674dc4  (_ZN13ClientManager8isInGameEv)
bool ClientManager::isInGame() {
  int iVar1;
  int iVar2;
  bool bVar3;
  uint8_t auStack_1c [4];
  uint8_t auStack_18 [4];
  int iStack_14;

  stub_func_0x00a37978(&iStack_14,("MainMenuStage"),auStack_1c);
  iVar1 = stub_func_0x00674d40(((uintptr_t)this) + 0x15c,&iStack_14);
  if ((iStack_14 + -0xc != *(int *)((uintptr_t)iRam00674e30)) &&
     (iVar2 = stub_func_0x00a3795c(iStack_14 + -4,0xffffffff), iVar2 < 1)) {
    stub_func_0x00a3796c(iStack_14 + -0xc,auStack_18);
  }
  if (iVar1 == ((uintptr_t)this) + 0x160) {
    bVar3 = false;
  }
  else {
    bVar3 = fld_0x7c_i32() != *(int *)(iVar1 + 0x14);
  }
  return bVar3;
}

// ---- getGame @ 00674e34  (_ZN13ClientManager7getGameEPKc)
uint32_t ClientManager::getGame(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  uint8_t auStack_1c [4];
  uint8_t auStack_18 [4];
  int iStack_14;

  stub_func_0x00a37978(&iStack_14,__b_p1,auStack_1c);
  iVar1 = stub_func_0x00674d40(((uintptr_t)this) + 0x15c,&iStack_14);
  if ((iStack_14 + -0xc != *(int *)((uintptr_t)iRam00674e8c)) &&
     (iVar3 = stub_func_0x00a3795c(iStack_14 + -4,0xffffffff), iVar3 < 1)) {
    stub_func_0x00a3796c(iStack_14 + -0xc,auStack_18);
  }
  if (iVar1 == ((uintptr_t)this) + 0x160) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(uint32_t *)(iVar1 + 0x14);
  }
  return uVar2;
}

// ---- setClickEffectEnabled @ 00674e90  (_ZN13ClientManager21setClickEffectEnabledEb)
void ClientManager::setClickEffectEnabled(bool b1) {
  int iVar1;

  iVar1 = getGame((uintptr_t)("MainMenuStage"));
  if (iVar1 != 0) {
    stub_MainMenuStage_setClickEffectEnabled(iVar1, b1);
  }
  return;
}

// ---- startDirectGame @ 00675174  (_ZN13ClientManager15startDirectGameEv)
void ClientManager::startDirectGame() {
  char *pcVar1;
  uint32_t *puVar2;
  int extraout_r1;
  uint32_t extraout_r1_00;
  int iVar3;
  char *pcVar4;
  char cVar5;
  int *piVar6;
  uint32_t *puVar7;
  int iVar8;
  int *piVar9;
  uint32_t uVar10;
  int *piVar11;
  uint8_t auStack_38 [4];
  uint8_t auStack_34 [4];
  char *pcStack_30;
  uint32_t uStack_2c;

  puVar7 = *(uint32_t **)((uintptr_t)iRam00675310);
  stub_ClientAccountMgr_requestEnterGame2New(*puVar7);
  stub_ClientAccountMgr_enterGame(*puVar7);
  stub_func_0x00a37978(&pcStack_30,("ds_op"),auStack_38);
  pcVar1 = pcStack_30;
  iVar8 = fld_0x1ac_i32();
  cVar5 = *pcStack_30;
  if (cVar5 == '\0') {
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    pcVar4 = pcStack_30;
    do {
      pcVar4 = pcVar4 + 1;
      iVar3 = (int)cVar5 + iVar3 * 5;
      cVar5 = *pcVar4;
    } while (cVar5 != '\0');
    stub_func_0x00a37c50(iVar3,fld_0x1b0_i32() - iVar8 >> 2);
    iVar3 = extraout_r1 << 2;
  }
  piVar9 = *(int **)(iVar8 + iVar3);
  piVar11 = (int *)(pcVar1 + -0xc);
  if (piVar9 != (int *)0x0) {
    iVar8 = *piVar11;
    do {
      if ((iVar8 == *(int *)(piVar9[1] + -0xc)) &&
         (iVar3 = stub_func_0x006423b8(piVar9[1],pcVar1,iVar8), iVar3 == 0)) break;
      piVar9 = (int *)*piVar9;
    } while (piVar9 != (int *)0x0);
  }
  piVar6 = *(int **)((uintptr_t)iRam00675318);
  if ((piVar11 != piVar6) && (iVar8 = stub_func_0x00a3795c(pcVar1 + -4,0xffffffff), iVar8 < 1)) {
    stub_func_0x00a3796c(piVar11,auStack_34);
  }
  if (piVar9 != (int *)0x0) {
    stub_func_0x00a37978(&pcStack_30,("ds_op"),auStack_38);
    puVar2 = (uint32_t *)stub_func_0x006750e0(((uintptr_t)this) + 0x1a8,&pcStack_30);
    iVar8 = stub_func_0x0064243c(*puVar2);
    piVar9 = (int *)(pcStack_30 + -0xc);
    if ((piVar9 != piVar6) && (iVar3 = stub_func_0x00a3795c(pcStack_30 + -4,0xffffffff), iVar3 < 1)) {
      stub_func_0x00a3796c(piVar9,auStack_34);
    }
    if (iVar8 == 1) {
      stub_func_0x00a37978(&pcStack_30,("ds_param1"),auStack_38);
      puVar2 = (uint32_t *)stub_func_0x006750e0(((uintptr_t)this) + 0x1a8,&pcStack_30);
      uVar10 = *puVar2;
      if (((int *)(pcStack_30 + -0xc) != piVar6) &&
         (iVar8 = stub_func_0x00a3795c(pcStack_30 + -4,0xffffffff), iVar8 < 1)) {
        stub_func_0x00a3796c(pcStack_30 + -0xc,auStack_34);
      }
      pcStack_30 = (char *)0x0;
      uStack_2c = 0;
      stub_func_0x006424c0(uVar10,("%lld"),&pcStack_30);
      stub_ClientAccountMgr_requestEnterWorld(*puVar7, extraout_r1_00, pcStack_30, uStack_2c, 0, 0);
    }
  }
  return;
}

// ---- onParseKVHash @ 00675328  (_ZN13ClientManager13onParseKVHashEv)
uintptr_t ClientManager::onParseKVHash() {
  uint8_t *puVar1;
  uint8_t *puVar2;
  int iVar3;
  uint32_t uVar4;
  int iVar5;
  uint32_t *puVar6;
  int iVar7;
  int extraout_r1;
  int *extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  uint8_t *pbVar8;
  uint8_t *pbVar9;
  char *pcVar10;
  char cVar11;
  uint uVar12;
  uint extraout_r3;
  uint extraout_r3_00;
  uint extraout_r3_01;
  int *piVar13;
  int iVar14;
  uint8_t *pbVar15;
  int iVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  char *pcVar20;
  uint32_t uVar21;
  int *piVar22;
  uint8_t uStack00000000;
  uint8_t uStack00000004;
  uint8_t uStack00000008;
  uint8_t uStack00000010;
  uint8_t uStack00000014;
  uint8_t uStack00000018;
  uint8_t uStack0000001c;
  uint8_t uStack00000020;
  uint8_t uStack00000024;
  uint8_t uStack00000028;
  uint8_t uStack0000002c;
  uint8_t uStack00000034;
  uint8_t uStack00000038;
  uint8_t uStack0000003c;
  uint8_t uStack00000040;
  int aiStack_224 [128];

  iVar3 = iRam00675608;
  iVar7 = iRam00675608 + 0x200;
  *(uint8_t **)((int)(uintptr_t)aiStack_224 + iRam00675608 + 0x220) = &uStack00000028 + iRam00675608;
  *(int *)(&uStack00000004 + iRam00675608) = (int)(uintptr_t)this;
  *(uint8_t **)(&uStack00000000 + iRam00675608) = &uStack00000040 + iRam00675608;
  uVar4 = stub_func_0x00a37978(&uStack00000040 + iRam00675608,("baseinfo"),
                          &uStack00000028 + iRam00675608);
  *(int *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x21c) = ((uintptr_t)this) + 0x1a8;
  iVar16 = fld_0x1ac_i32();
  pbVar15 = *(uint8_t **)(&uStack00000040 + iVar3);
  uVar12 = (uint)*pbVar15;
  if (uVar12 == 0) {
    stub_func_0x00676118(uVar4,fld_0x1b0_i32() - iVar16 >> 2);
    uVar12 = extraout_r3;
  }
  iVar5 = 0;
  pbVar8 = pbVar15;
  do {
    pbVar8 = pbVar8 + 1;
    iVar5 = (int)(char)uVar12 + iVar5 * 5;
    uVar12 = (uint)*pbVar8;
  } while (uVar12 != 0);
  stub_func_0x00a37c50(iVar5);
  piVar17 = *(int **)(iVar16 + extraout_r1 * 4);
  if (piVar17 != (int *)0x0) {
    iVar16 = *(int *)(pbVar15 + -0xc);
    do {
      if ((iVar16 == *(int *)(piVar17[1] + -0xc)) &&
         (iVar5 = stub_func_0x006423b8(piVar17[1],pbVar15,iVar16), iVar5 == 0)) break;
      piVar17 = (int *)*piVar17;
    } while (piVar17 != (int *)0x0);
  }
  pbVar8 = *(uint8_t **)((uintptr_t)iRam00675610);
  if (pbVar15 + -0xc != pbVar8) {
    stub_func_0x0067611e();
  }
  if (piVar17 != (int *)0x0) {
    *(uint32_t *)(&uStack00000014 + iVar3) = 0;
    puVar1 = &uStack00000034 + iVar3;
    piVar17 = (int *)(&uStack00000024 + iVar3);
    *(uint8_t **)((int)(uintptr_t)aiStack_224 + iVar3 + 0x20c) = puVar1;
    stub_func_0x00a37978(puVar1,("baseinfo"));
    puVar6 = (uint32_t *)stub_func_0x006750e0(*(uint32_t *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x21c),puVar1)
    ;
    iVar16 = base64_decode(*puVar6,0,*(uint32_t *)(&uStack00000000 + iVar3),
                           &uStack00000014 + iVar3);
    if ((uint8_t *)(*(int *)(&uStack00000034 + iVar3) + -0xc) != pbVar8) {
      stub_func_0x0067613c();
    }
    if (iVar16 != 0) {
      iVar16 = *(int *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x20c);
      iVar5 = *(int *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x220);
      *(uint32_t *)(&uStack00000028 + iVar3) = 0;
      *(uint32_t *)(&uStack00000034 + iVar3) = 0;
      *(uint32_t *)(iVar5 + 4) = 0;
      *(uint32_t *)(iVar16 + 4) = 0;
      *(uint32_t *)(iVar16 + 8) = 0;
      *(uint32_t *)(iVar5 + 8) = 0;
      puVar1 = &uStack00000018 + iVar3;
      uVar4 = *(uint32_t *)(&uStack00000000 + iVar3);
      *(uint8_t **)((int)(uintptr_t)aiStack_224 + iVar3 + 0x210) = puVar1;
      stub_func_0x00a37978(puVar1,uVar4,&uStack00000010 + iVar3);
      piVar19 = (int *)(&uStack00000020 + iVar3);
      puVar2 = &uStack0000001c + iVar3;
      *(uint8_t **)(&uStack00000008 + iVar3) = puVar2;
      stub_func_0x00a37978(puVar2,(uintptr_t)iRam00675618,piVar19);
      stub_StringUtil_split(iVar5, puVar1, puVar2);
      if ((uint8_t *)(*(int *)(&uStack0000001c + iVar3) + -0xc) != pbVar8) {
        stub_func_0x006761e8();
      }
      if ((uint8_t *)(*(int *)(&uStack00000018 + iVar3) + -0xc) != pbVar8) {
        stub_func_0x00676174();
      }
      iVar5 = *(int *)(&uStack0000002c + iVar3);
      iVar16 = *(int *)(&uStack00000028 + iVar3);
      *(int *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x214) = iVar5 - iVar16;
      if (iVar5 - iVar16 < 4) {
        stub_func_0x006762f6();
      }
      piVar18 = *(int **)(*(int *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x20c) + 4);
      piVar13 = *(int **)(&uStack00000034 + iVar3);
      iVar16 = 0;
      *(int *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x218) = (uintptr_t)iRam0067561c;
      piVar22 = piVar13;
      do {
        while (piVar18 != piVar13) {
          pbVar15 = (uint8_t *)(*piVar13 + -0xc);
          if ((pbVar15 == pbVar8) || (iVar5 = stub_func_0x00a3795c(*piVar13 + -4,0xffffffff), 0 < iVar5))
          {
            piVar13 = piVar13 + 1;
          }
          else {
            piVar13 = piVar13 + 1;
            stub_func_0x00a3796c(pbVar15,piVar17);
          }
        }
        *(int **)(&uStack00000038 + iVar3) = piVar22;
        stub_func_0x00a37990(piVar19,*(int *)(&uStack00000028 + iVar3) + iVar16);
        stub_func_0x00a37978(piVar17,*(uint32_t *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x218),
                        *(uint32_t *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x210));
        stub_StringUtil_split(*(uint32_t *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x20c), piVar19, piVar17);
        if ((uint8_t *)(*piVar17 + -0xc) != pbVar8) {
          stub_func_0x00675da4();
        }
        if ((uint8_t *)(*piVar19 + -0xc) != pbVar8) {
          stub_func_0x00675d86();
        }
        piVar13 = *(int **)(&uStack00000034 + iVar3);
        piVar18 = *(int **)(&uStack00000038 + iVar3);
        if ((int)(uintptr_t)piVar18 - (int)(uintptr_t)piVar13 >> 2 == 2) {
          stub_func_0x00675d6e();
          piVar13 = extraout_r1_00;
        }
        iVar16 = iVar16 + 4;
        piVar22 = piVar13;
      } while (iVar16 != *(int *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x214));
      if (piVar18 != piVar13) {
        do {
          while( true ) {
            pbVar15 = (uint8_t *)(*piVar13 + -0xc);
            if ((pbVar15 == pbVar8) ||
               (iVar16 = stub_func_0x00a3795c(*piVar13 + -4,0xffffffff), 0 < iVar16)) break;
            piVar13 = piVar13 + 1;
            stub_func_0x00a3796c(pbVar15,piVar17);
            if (piVar18 == piVar13) goto LAB_0067555c;
          }
          piVar13 = piVar13 + 1;
        } while (piVar18 != piVar13);
LAB_0067555c:
        piVar18 = *(int **)(&uStack00000034 + iVar3);
      }
      if (piVar18 != (int *)0x0) {
        stub_func_0x00a379c4(piVar18);
      }
      piVar17 = *(int **)(&uStack00000028 + iVar3);
      piVar19 = *(int **)(*(int *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x220) + 4);
      if (piVar17 != piVar19) {
        do {
          while( true ) {
            pbVar15 = (uint8_t *)(*piVar17 + -0xc);
            if ((pbVar15 == pbVar8) ||
               (iVar16 = stub_func_0x00a3795c(*piVar17 + -4,0xffffffff), 0 < iVar16)) break;
            piVar17 = piVar17 + 1;
            stub_func_0x00a3796c(pbVar15,*(uint32_t *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x20c));
            if (piVar19 == piVar17) goto LAB_006755a0;
          }
          piVar17 = piVar17 + 1;
        } while (piVar19 != piVar17);
LAB_006755a0:
        piVar19 = *(int **)(&uStack00000028 + iVar3);
      }
      if (piVar19 != (int *)0x0) {
        stub_func_0x00a379c4(piVar19);
      }
    }
  }
  uVar4 = stub_func_0x00a37978(*(uint32_t *)(&uStack00000000 + iVar3),("account"),
                          *(uint32_t *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x220));
  pbVar15 = *(uint8_t **)(&uStack00000040 + iVar3);
  iVar16 = *(int *)(*(int *)(&uStack00000004 + iVar3) + 0x1ac);
  uVar12 = (uint)*pbVar15;
  if (uVar12 == 0) {
    stub_func_0x00675f9e(uVar4,*(int *)(*(int *)(&uStack00000004 + iVar3) + 0x1b0) - iVar16 >> 2);
    uVar12 = extraout_r3_00;
  }
  iVar5 = 0;
  pbVar9 = pbVar15;
  do {
    pbVar9 = pbVar9 + 1;
    iVar5 = (int)(char)uVar12 + iVar5 * 5;
    uVar12 = (uint)*pbVar9;
  } while (uVar12 != 0);
  stub_func_0x00a37c50(iVar5);
  piVar17 = *(int **)(iVar16 + extraout_r1_01 * 4);
  if (piVar17 != (int *)0x0) {
    iVar16 = *(int *)(pbVar15 + -0xc);
    do {
      if ((iVar16 == *(int *)(piVar17[1] + -0xc)) &&
         (iVar5 = stub_func_0x006423b8(piVar17[1],pbVar15,iVar16), iVar5 == 0)) break;
      piVar17 = (int *)*piVar17;
    } while (piVar17 != (int *)0x0);
  }
  if (pbVar15 + -0xc != pbVar8) {
    stub_func_0x006760a4();
  }
  if (piVar17 != (int *)0x0) {
    uVar4 = *(uint32_t *)(&uStack00000000 + iVar3);
    iVar16 = *(int *)(&uStack00000004 + iVar3);
    stub_func_0x00a37978(uVar4,("account"),*(uint32_t *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x220))
    ;
    uVar4 = stub_func_0x006750e0(*(uint32_t *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x21c),uVar4);
    stub_func_0x00a37a18(iVar16 + 0x1d8,uVar4);
    if ((uint8_t *)(*(int *)(&uStack00000040 + iVar3) + -0xc) != pbVar8) {
      stub_func_0x00676018();
    }
    uVar4 = *(uint32_t *)(&uStack00000000 + iVar3);
    iVar16 = *(int *)(&uStack00000004 + iVar3);
    stub_func_0x00a37978(uVar4,("password"),*(uint32_t *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x220))
    ;
    uVar4 = stub_func_0x006750e0(*(uint32_t *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x21c),uVar4);
    stub_func_0x00a37a18(iVar16 + 0x1dc,uVar4);
    if ((uint8_t *)(*(int *)(&uStack00000040 + iVar3) + -0xc) != pbVar8) {
      stub_func_0x00676036();
    }
  }
  uVar4 = stub_func_0x00a37978(*(uint32_t *)(&uStack00000000 + iVar3),("openstring"),
                          *(uint32_t *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x220));
  pbVar15 = *(uint8_t **)(&uStack00000040 + iVar3);
  iVar16 = *(int *)(*(int *)(&uStack00000004 + iVar3) + 0x1ac);
  uVar12 = (uint)*pbVar15;
  if (uVar12 == 0) {
    stub_func_0x00676054(uVar4,*(int *)(*(int *)(&uStack00000004 + iVar3) + 0x1b0) - iVar16 >> 2);
    uVar12 = extraout_r3_01;
  }
  iVar5 = 0;
  pbVar9 = pbVar15;
  do {
    pbVar9 = pbVar9 + 1;
    iVar5 = (int)(char)uVar12 + iVar5 * 5;
    uVar12 = (uint)*pbVar9;
  } while (uVar12 != 0);
  stub_func_0x00a37c50(iVar5);
  piVar17 = *(int **)(iVar16 + extraout_r1_02 * 4);
  if (piVar17 != (int *)0x0) {
    iVar16 = *(int *)(pbVar15 + -0xc);
    do {
      if ((*(int *)(piVar17[1] + -0xc) == iVar16) &&
         (iVar5 = stub_func_0x006423b8(piVar17[1],pbVar15,iVar16), iVar5 == 0)) break;
      piVar17 = (int *)*piVar17;
    } while (piVar17 != (int *)0x0);
  }
  if (pbVar15 + -0xc != pbVar8) {
    stub_func_0x00675fdc();
  }
  if (piVar17 != (int *)0x0) {
    uVar4 = *(uint32_t *)(&uStack00000000 + iVar3);
    iVar16 = *(int *)(&uStack00000004 + iVar3);
    stub_func_0x00a37978(uVar4,("openstring"),*(uint32_t *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x220))
    ;
    puVar6 = (uint32_t *)stub_func_0x006750e0(*(uint32_t *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x21c),uVar4);
    uVar21 = *puVar6;
    uVar4 = stub_func_0x00642430(uVar21);
    stub_func_0x00a37b14(iVar16 + 0x1e0,uVar21,uVar4);
    if ((uint8_t *)(*(int *)(&uStack00000040 + iVar3) + -0xc) != pbVar8) {
      stub_func_0x00675ffa();
    }
    uVar21 = *(uint32_t *)(&uStack00000000 + iVar3);
    uVar4 = *(uint32_t *)(*(int *)(&uStack00000004 + iVar3) + 0x1e0);
    *(uint32_t *)(&uStack00000014 + iVar3) = 0;
    iVar5 = base64_decode(uVar4,0,uVar21,&uStack00000014 + iVar3);
    if (iVar5 != 0) {
      uVar4 = stub_func_0x00642430(uVar21);
      stub_func_0x00a37b14(iVar16 + 0x1e0,uVar21,uVar4);
      iVar16 = *(int *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x220);
      *(uint8_t **)((int)(uintptr_t)aiStack_224 + iVar3 + 0x20c) = &uStack00000034 + iVar3;
      puVar1 = &uStack00000018 + iVar3;
      *(uint32_t *)(&uStack00000028 + iVar3) = 0;
      *(uint32_t *)(iVar16 + 4) = 0;
      *(uint32_t *)(iVar16 + 8) = 0;
      *(uint32_t *)(&uStack00000034 + iVar3) = 0;
      *(uint32_t *)(&uStack00000038 + iVar3) = 0;
      *(uint32_t *)(&uStack0000003c + iVar3) = 0;
      *(uint8_t **)((int)(uintptr_t)aiStack_224 + iVar3 + 0x210) = puVar1;
      stub_func_0x00a37978(puVar1,uVar21,&uStack00000010 + iVar3);
      piVar17 = (int *)(&uStack00000020 + iVar3);
      puVar2 = &uStack0000001c + iVar3;
      *(uint8_t **)(&uStack00000008 + iVar3) = puVar2;
      stub_func_0x00a37978(puVar2,(uintptr_t)iRam006759a8,piVar17);
      stub_StringUtil_split(iVar16, puVar1, puVar2);
      if ((uint8_t *)(*(int *)(&uStack0000001c + iVar3) + -0xc) != pbVar8) {
        stub_func_0x006761ac();
      }
      if ((uint8_t *)(*(int *)(&uStack00000018 + iVar3) + -0xc) != pbVar8) {
        stub_func_0x006761ca();
      }
      iVar5 = *(int *)(&uStack0000002c + iVar3);
      iVar16 = *(int *)(&uStack00000028 + iVar3);
      *(int *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x214) = iVar5 - iVar16;
      if (iVar5 - iVar16 < 4) {
        stub_func_0x00676344();
      }
      piVar18 = *(int **)(*(int *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x20c) + 4);
      piVar13 = *(int **)(&uStack00000034 + iVar3);
      iVar16 = 0;
      piVar19 = (int *)(&uStack00000024 + iVar3);
      *(int *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x218) = (uintptr_t)iRam006759ac;
      piVar22 = piVar13;
      do {
        while (piVar18 != piVar13) {
          pbVar15 = (uint8_t *)(*piVar13 + -0xc);
          if ((pbVar15 == pbVar8) || (iVar5 = stub_func_0x00a3795c(*piVar13 + -4,0xffffffff), 0 < iVar5))
          {
            piVar13 = piVar13 + 1;
          }
          else {
            piVar13 = piVar13 + 1;
            stub_func_0x00a3796c(pbVar15,piVar19);
          }
        }
        *(int **)(&uStack00000038 + iVar3) = piVar22;
        stub_func_0x00a37990(piVar17,*(int *)(&uStack00000028 + iVar3) + iVar16);
        stub_func_0x00a37978(piVar19,*(uint32_t *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x218),
                        *(uint32_t *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x210));
        stub_StringUtil_split(*(uint32_t *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x20c), piVar17, piVar19);
        pbVar15 = (uint8_t *)(*piVar19 + -0xc);
        if ((pbVar15 != pbVar8) && (iVar5 = stub_func_0x00a3795c(*piVar19 + -4,0xffffffff), iVar5 < 1)) {
          stub_func_0x00a3796c(pbVar15,*(uint32_t *)(&uStack00000008 + iVar3));
        }
        pbVar15 = (uint8_t *)(*piVar17 + -0xc);
        if ((pbVar15 != pbVar8) && (iVar5 = stub_func_0x00a3795c(*piVar17 + -4,0xffffffff), iVar5 < 1)) {
          stub_func_0x00a3796c(pbVar15,piVar19);
        }
        piVar13 = *(int **)(&uStack00000034 + iVar3);
        piVar18 = *(int **)(&uStack00000038 + iVar3);
        if ((int)(uintptr_t)piVar18 - (int)(uintptr_t)piVar13 >> 2 == 2) {
          uVar4 = stub_func_0x006750e0(*(uint32_t *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x21c));
          stub_func_0x00a37a18(uVar4,*(int *)(&uStack00000034 + iVar3) + 4);
          puVar6 = *(uint32_t **)((int)(uintptr_t)aiStack_224 + iVar3 + 0x20c);
          piVar13 = (int *)*puVar6;
          piVar18 = (int *)puVar6[1];
        }
        iVar16 = iVar16 + 4;
        piVar22 = piVar13;
      } while (iVar16 != *(int *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x214));
      if (piVar13 != piVar18) {
        do {
          while( true ) {
            pbVar15 = (uint8_t *)(*piVar13 + -0xc);
            if ((pbVar15 == pbVar8) ||
               (iVar16 = stub_func_0x00a3795c(*piVar13 + -4,0xffffffff), 0 < iVar16)) break;
            piVar13 = piVar13 + 1;
            stub_func_0x00a3796c(pbVar15,&uStack00000024 + iVar3);
            if (piVar18 == piVar13) goto LAB_006758ee;
          }
          piVar13 = piVar13 + 1;
        } while (piVar18 != piVar13);
LAB_006758ee:
        piVar18 = *(int **)(&uStack00000034 + iVar3);
      }
      if (piVar18 != (int *)0x0) {
        stub_func_0x00a379c4(piVar18);
      }
      piVar17 = *(int **)(&uStack00000028 + iVar3);
      piVar19 = *(int **)(*(int *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x220) + 4);
      if (piVar17 != piVar19) {
        do {
          while( true ) {
            pbVar15 = (uint8_t *)(*piVar17 + -0xc);
            if ((pbVar15 == pbVar8) ||
               (iVar16 = stub_func_0x00a3795c(*piVar17 + -4,0xffffffff), 0 < iVar16)) break;
            piVar17 = piVar17 + 1;
            stub_func_0x00a3796c(pbVar15,*(uint32_t *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x20c));
            if (piVar19 == piVar17) goto LAB_00675932;
          }
          piVar17 = piVar17 + 1;
        } while (piVar19 != piVar17);
LAB_00675932:
        piVar19 = *(int **)(&uStack00000028 + iVar3);
      }
      if (piVar19 != (int *)0x0) {
        stub_func_0x00a379c4(piVar19);
      }
    }
  }
  stub_func_0x00a37978(*(uint32_t *)(&uStack00000000 + iVar3),("apiid"),
                  *(uint32_t *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x220));
  pcVar20 = *(char **)(&uStack00000040 + iVar3);
  iVar16 = *(int *)(*(int *)(&uStack00000004 + iVar3) + 0x1ac);
  cVar11 = *pcVar20;
  if (cVar11 == '\0') {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    pcVar10 = pcVar20;
    do {
      pcVar10 = pcVar10 + 1;
      iVar5 = (int)cVar11 + iVar5 * 5;
      cVar11 = *pcVar10;
    } while (cVar11 != '\0');
    stub_func_0x00a37c50(iVar5,*(int *)(*(int *)(&uStack00000004 + iVar3) + 0x1b0) - iVar16 >> 2);
    iVar5 = extraout_r1_03 << 2;
  }
  piVar17 = *(int **)(iVar16 + iVar5);
  pbVar15 = (uint8_t *)(pcVar20 + -0xc);
  if (piVar17 != (int *)0x0) {
    iVar16 = *(int *)pbVar15;
    do {
      if ((iVar16 == *(int *)(piVar17[1] + -0xc)) &&
         (iVar5 = stub_func_0x006423b8(piVar17[1],pcVar20,iVar16), iVar5 == 0)) break;
      piVar17 = (int *)*piVar17;
    } while (piVar17 != (int *)0x0);
  }
  if ((pbVar15 != pbVar8) && (iVar16 = stub_func_0x00a3795c(pcVar20 + -4,0xffffffff), iVar16 < 1)) {
    stub_func_0x00a3796c(pbVar15,&uStack00000034 + iVar3);
  }
  if (piVar17 != (int *)0x0) {
    uVar4 = *(uint32_t *)(&uStack00000000 + iVar3);
    stub_func_0x00a37978(uVar4,("apiid"),*(uint32_t *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x220))
    ;
    puVar6 = (uint32_t *)stub_func_0x006750e0(*(uint32_t *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x21c),uVar4);
    uVar4 = stub_func_0x0064243c(*puVar6);
    *(uint32_t *)(*(int *)(&uStack00000004 + iVar3) + 0xe8) = uVar4;
    pbVar15 = (uint8_t *)(*(int *)(&uStack00000040 + iVar3) + -0xc);
    if ((pbVar15 != pbVar8) &&
       (iVar16 = stub_func_0x00a3795c(*(int *)(&uStack00000040 + iVar3) + -4,0xffffffff), iVar16 < 1)) {
      stub_func_0x00a3796c(pbVar15,&uStack00000034 + iVar3);
    }
  }
  iVar16 = isEducationLiteGame(*(uint32_t *)(&uStack00000004 + iVar3));
  if (iVar16 != 0) {
    stub_func_0x00a37978(*(uint32_t *)(&uStack00000000 + iVar3),("channel_id"),
                    *(uint32_t *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x220));
    pcVar20 = *(char **)(&uStack00000040 + iVar3);
    iVar16 = *(int *)(*(int *)(&uStack00000004 + iVar3) + 0x1ac);
    cVar11 = *pcVar20;
    if (cVar11 == '\0') {
      iVar5 = 0;
    }
    else {
      iVar5 = 0;
      pcVar10 = pcVar20;
      do {
        iVar14 = iVar5 * 4;
        pcVar10 = pcVar10 + 1;
        iVar5 = (int)cVar11 + iVar5 * 5;
        cVar11 = *pcVar10;
      } while (cVar11 != '\0');
      stub_func_0x00a37c50(iVar5,*(int *)(*(int *)(&uStack00000004 + iVar3) + 0x1b0) - iVar16 >> 2,0,
                      iVar14);
      iVar5 = extraout_r1_04 << 2;
    }
    piVar17 = *(int **)(iVar16 + iVar5);
    pbVar15 = (uint8_t *)(pcVar20 + -0xc);
    if (piVar17 != (int *)0x0) {
      iVar16 = *(int *)pbVar15;
      do {
        if ((iVar16 == *(int *)(piVar17[1] + -0xc)) &&
           (iVar5 = stub_func_0x006423b8(piVar17[1],pcVar20,iVar16), iVar5 == 0)) break;
        piVar17 = (int *)*piVar17;
      } while (piVar17 != (int *)0x0);
    }
    if ((pbVar15 != pbVar8) && (iVar16 = stub_func_0x00a3795c(pcVar20 + -4,0xffffffff), iVar16 < 1)) {
      stub_func_0x00a3796c(pbVar15,&uStack00000034 + iVar3);
    }
    if (piVar17 != (int *)0x0) {
      uVar4 = *(uint32_t *)(&uStack00000000 + iVar3);
      stub_func_0x00a37978(uVar4,("channel_id"),
                      *(uint32_t *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x220));
      puVar6 = (uint32_t *)
               stub_func_0x006750e0(*(uint32_t *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x21c),uVar4);
      uVar4 = stub_func_0x0064243c(*puVar6);
      *(uint32_t *)(*(int *)(&uStack00000004 + iVar3) + 0xec) = uVar4;
      pbVar15 = (uint8_t *)(*(int *)(&uStack00000040 + iVar3) + -0xc);
      if ((pbVar15 != pbVar8) &&
         (iVar16 = stub_func_0x00a3795c(*(int *)(&uStack00000040 + iVar3) + -4,0xffffffff), iVar16 < 1))
      {
        stub_func_0x00a3796c(pbVar15,&uStack00000034 + iVar3);
      }
    }
    stub_func_0x00a37978(*(uint32_t *)(&uStack00000000 + iVar3),("production_id"),
                    *(uint32_t *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x220));
    pcVar20 = *(char **)(&uStack00000040 + iVar3);
    iVar16 = *(int *)(*(int *)(&uStack00000004 + iVar3) + 0x1ac);
    cVar11 = *pcVar20;
    if (cVar11 == '\0') {
      iVar5 = 0;
    }
    else {
      iVar5 = 0;
      pcVar10 = pcVar20;
      do {
        iVar14 = iVar5 * 4;
        pcVar10 = pcVar10 + 1;
        iVar5 = (int)cVar11 + iVar5 * 5;
        cVar11 = *pcVar10;
      } while (cVar11 != '\0');
      stub_func_0x00a37c50(iVar5,*(int *)(*(int *)(&uStack00000004 + iVar3) + 0x1b0) - iVar16 >> 2,0,
                      iVar14);
      iVar5 = extraout_r1_05 << 2;
    }
    piVar17 = *(int **)(iVar16 + iVar5);
    pbVar15 = (uint8_t *)(pcVar20 + -0xc);
    if (piVar17 != (int *)0x0) {
      iVar16 = *(int *)pbVar15;
      do {
        if ((iVar16 == *(int *)(piVar17[1] + -0xc)) &&
           (iVar5 = stub_func_0x006423b8(piVar17[1],pcVar20,iVar16), iVar5 == 0)) break;
        piVar17 = (int *)*piVar17;
      } while (piVar17 != (int *)0x0);
    }
    if ((pbVar15 != pbVar8) && (iVar16 = stub_func_0x00a3795c(pcVar20 + -4,0xffffffff), iVar16 < 1)) {
      stub_func_0x00a3796c(pbVar15,&uStack00000034 + iVar3);
    }
    if (piVar17 != (int *)0x0) {
      uVar4 = *(uint32_t *)(&uStack00000000 + iVar3);
      stub_func_0x00a37978(uVar4,("production_id"),
                      *(uint32_t *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x220));
      puVar6 = (uint32_t *)
               stub_func_0x006750e0(*(uint32_t *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x21c),uVar4);
      uVar4 = stub_func_0x0064243c(*puVar6);
      *(uint32_t *)(*(int *)(&uStack00000004 + iVar3) + 0xf0) = uVar4;
      pbVar15 = (uint8_t *)(*(int *)(&uStack00000040 + iVar3) + -0xc);
      if ((pbVar15 != pbVar8) &&
         (iVar16 = stub_func_0x00a3795c(*(int *)(&uStack00000040 + iVar3) + -4,0xffffffff), iVar16 < 1))
      {
        stub_func_0x00a3796c(pbVar15,&uStack00000034 + iVar3);
      }
    }
  }
  stub_func_0x00a37978(*(uint32_t *)(&uStack00000000 + iVar3),("auth_key"),
                  *(uint32_t *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x220));
  pcVar20 = *(char **)(&uStack00000040 + iVar3);
  iVar16 = *(int *)(*(int *)(&uStack00000004 + iVar3) + 0x1ac);
  cVar11 = *pcVar20;
  if (cVar11 == '\0') {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    pcVar10 = pcVar20;
    do {
      pcVar10 = pcVar10 + 1;
      iVar5 = (int)cVar11 + iVar5 * 5;
      cVar11 = *pcVar10;
    } while (cVar11 != '\0');
    stub_func_0x00a37c50(iVar5,*(int *)(*(int *)(&uStack00000004 + iVar3) + 0x1b0) - iVar16 >> 2);
    iVar5 = extraout_r1_06 << 2;
  }
  piVar17 = *(int **)(iVar16 + iVar5);
  pbVar15 = (uint8_t *)(pcVar20 + -0xc);
  if (piVar17 != (int *)0x0) {
    iVar16 = *(int *)pbVar15;
    do {
      if ((*(int *)(piVar17[1] + -0xc) == iVar16) &&
         (iVar5 = stub_func_0x006423b8(piVar17[1],pcVar20,iVar16), iVar5 == 0)) break;
      piVar17 = (int *)*piVar17;
    } while (piVar17 != (int *)0x0);
  }
  if ((pbVar15 != pbVar8) && (iVar16 = stub_func_0x00a3795c(pcVar20 + -4,0xffffffff), iVar16 < 1)) {
    stub_func_0x00a3796c(pbVar15,&uStack00000034 + iVar3);
  }
  if (piVar17 != (int *)0x0) {
    stub_func_0x00a37978(&uStack00000034 + iVar3,("isAdult"),&uStack00000020 + iVar3);
    uVar21 = *(uint32_t *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x21c);
    piVar17 = (int *)stub_func_0x006750e0(uVar21,&uStack00000034 + iVar3);
    uVar4 = *(uint32_t *)(&uStack00000000 + iVar3);
    stub_func_0x00a37978(uVar4,("auth_key"),&uStack00000024 + iVar3);
    puVar6 = (uint32_t *)stub_func_0x006750e0(uVar21,uVar4);
    pcVar20 = (char *)*puVar6;
    if (-1 < *(int *)(pcVar20 + -4)) {
      stub_func_0x00a37c60();
      pcVar20 = (char *)*puVar6;
    }
    uVar4 = *(uint32_t *)(*piVar17 + -0xc);
    *(int *)((int)(uintptr_t)aiStack_224 + iVar7) = (int)*pcVar20;
    stub_func_0x00a37c6c(piVar17,0,uVar4,1);
    pbVar15 = (uint8_t *)(*(int *)(&uStack00000040 + iVar3) + -0xc);
    if ((pbVar15 != pbVar8) &&
       (iVar7 = stub_func_0x00a3795c(*(int *)(&uStack00000040 + iVar3) + -4,0xffffffff), iVar7 < 1)) {
      stub_func_0x00a3796c(pbVar15,*(uint32_t *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x220));
    }
    pbVar15 = (uint8_t *)(*(int *)(&uStack00000034 + iVar3) + -0xc);
    if ((pbVar15 != pbVar8) &&
       (iVar7 = stub_func_0x00a3795c(*(int *)(&uStack00000034 + iVar3) + -4,0xffffffff), iVar7 < 1)) {
      stub_func_0x00a3796c(pbVar15,*(uint32_t *)(&uStack00000000 + iVar3));
    }
  }
  stub_func_0x00a37978(*(uint32_t *)(&uStack00000000 + iVar3),(uintptr_t)iRam00675cdc,
                  *(uint32_t *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x220));
  pcVar20 = *(char **)(&uStack00000040 + iVar3);
  iVar7 = *(int *)(*(int *)(&uStack00000004 + iVar3) + 0x1ac);
  cVar11 = *pcVar20;
  if (cVar11 == '\0') {
    iVar16 = 0;
  }
  else {
    iVar16 = 0;
    pcVar10 = pcVar20;
    do {
      pcVar10 = pcVar10 + 1;
      iVar16 = (int)cVar11 + iVar16 * 5;
      cVar11 = *pcVar10;
    } while (cVar11 != '\0');
    stub_func_0x00a37c50(iVar16,*(int *)(*(int *)(&uStack00000004 + iVar3) + 0x1b0) - iVar7 >> 2);
    iVar16 = extraout_r1_07 << 2;
  }
  piVar17 = *(int **)(iVar7 + iVar16);
  pbVar15 = (uint8_t *)(pcVar20 + -0xc);
  if (piVar17 != (int *)0x0) {
    iVar7 = *(int *)pbVar15;
    do {
      if ((iVar7 == *(int *)(piVar17[1] + -0xc)) &&
         (iVar16 = stub_func_0x006423b8(piVar17[1],pcVar20,iVar7), iVar16 == 0)) break;
      piVar17 = (int *)*piVar17;
    } while (piVar17 != (int *)0x0);
  }
  if ((pbVar15 != pbVar8) && (iVar7 = stub_func_0x00a3795c(pcVar20 + -4,0xffffffff), iVar7 < 1)) {
    stub_func_0x00a3796c(pbVar15,&uStack00000034 + iVar3);
  }
  if (piVar17 != (int *)0x0) {
    uVar4 = *(uint32_t *)(&uStack00000000 + iVar3);
    stub_func_0x00a37978(uVar4,(uintptr_t)iRam0067605c,*(uint32_t *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x220))
    ;
    puVar6 = (uint32_t *)stub_func_0x006750e0(*(uint32_t *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x21c),uVar4);
    iVar7 = stub_func_0x0064243c(*puVar6);
    pbVar15 = (uint8_t *)(*(int *)(&uStack00000040 + iVar3) + -0xc);
    if ((pbVar15 != pbVar8) &&
       (iVar16 = stub_func_0x00a3795c(*(int *)(&uStack00000040 + iVar3) + -4,0xffffffff), iVar16 < 1)) {
      stub_func_0x00a3796c(pbVar15,&uStack00000034 + iVar3);
    }
    if (iVar7 == 200) {
      *(uint32_t *)(*(int *)(&uStack00000004 + iVar3) + 0xe8) = 0x75;
      uVar4 = *(uint32_t *)(&uStack00000000 + iVar3);
      stub_func_0x00a37978(uVar4,(uintptr_t)iRam0067606c,
                      *(uint32_t *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x220));
      uVar4 = stub_func_0x006750e0(*(uint32_t *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x21c),uVar4);
      stub_func_0x00a37b14(uVar4,("qqgame"),6);
    }
    else if ((iVar7 == 0xfb) || (iVar7 == 0xcb)) {
      *(uint32_t *)(*(int *)(&uStack00000004 + iVar3) + 0xe8) = 0x76;
      uVar4 = *(uint32_t *)(&uStack00000000 + iVar3);
      stub_func_0x00a37978(uVar4,(uintptr_t)iRam00676064,
                      *(uint32_t *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x220));
      uVar4 = stub_func_0x006750e0(*(uint32_t *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x21c),uVar4);
      stub_func_0x00a37b14(uVar4,("qqgame"),6);
    }
    else {
      if (iVar7 != 0x104) {
        *(int *)(*(int *)(&uStack00000004 + iVar3) + 0xe8) = iVar7 + 0x65;
        if (iVar7 - 1U < 0x12) {
          stub_func_0x00a37c78();
                    /* WARNING: Bad instruction - Truncating control flow here */
          __builtin_trap();
        }
        return 1;
      }
      *(uint32_t *)(*(int *)(&uStack00000004 + iVar3) + 0xe8) = 0x77;
      uVar4 = *(uint32_t *)(&uStack00000000 + iVar3);
      stub_func_0x00a37978(uVar4,(uintptr_t)iRam0067609c,
                      *(uint32_t *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x220));
      uVar4 = stub_func_0x006750e0(*(uint32_t *)((int)(uintptr_t)aiStack_224 + iVar3 + 0x21c),uVar4);
      stub_func_0x00a37b14(uVar4,("qqgame"),6);
    }
    pbVar15 = (uint8_t *)(*(int *)(&uStack00000040 + iVar3) + -0xc);
    if ((pbVar15 != pbVar8) &&
       (iVar7 = stub_func_0x00a3795c(*(int *)(&uStack00000040 + iVar3) + -4,0xffffffff), iVar7 < 1)) {
      stub_func_0x00a3796c(pbVar15,&uStack00000034 + iVar3);
    }
  }
  return 1;
}

// ---- initHashParam @ 0067635c  (_ZN13ClientManager13initHashParamEPKc)
uintptr_t ClientManager::initHashParam(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  uint8_t auStack_54 [4];
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int *piStack_40;
  int *piStack_3c;
  uint32_t uStack_38;
  int *piStack_34;
  int *piStack_30;
  uint32_t uStack_2c;

  stub_func_0x00a37978(&iStack_50,__b_p1,&piStack_34);
  piStack_40 = (int *)0x0;
  piStack_3c = (int *)0x0;
  uStack_38 = 0;
  iVar5 = (uintptr_t)iRam0067666c;
  stub_func_0x00a37990(&iStack_4c,&iStack_50);
  stub_func_0x00a37978(&piStack_34,(uintptr_t)iRam00676670);
  stub_StringUtil_split(&piStack_40, &iStack_4c, &piStack_34);
  piVar8 = *(int **)(iVar5 + iRam00676674);
  if ((piStack_34 + -3 != piVar8) &&
     (iVar5 = stub_func_0x00a3795c(piStack_34 + -1,0xffffffff), iVar5 < 1)) {
    stub_func_0x00a3796c(piStack_34 + -3,&iStack_44);
  }
  if (((int *)(iStack_4c + -0xc) != piVar8) &&
     (iVar5 = stub_func_0x00a3795c(iStack_4c + -4,0xffffffff), iVar5 < 1)) {
    stub_func_0x00a3796c((int *)(iStack_4c + -0xc),&piStack_34);
  }
  piStack_34 = (int *)0x0;
  piStack_30 = (int *)0x0;
  uStack_2c = 0;
  iVar10 = 0;
  iVar5 = (int)(uintptr_t)piStack_3c - (int)(uintptr_t)piStack_40;
  piVar4 = (int *)0x0;
  if (3 < iVar5) {
    iVar3 = (uintptr_t)iRam00676678;
LAB_006763f6:
    piStack_30 = piVar4;
    stub_func_0x00a37990(&iStack_48,(int)(uintptr_t)piStack_40 + iVar10);
    stub_func_0x00a37978(&iStack_44,iVar3,auStack_54);
    stub_StringUtil_split(&piStack_34, &iStack_48, &iStack_44);
    piVar4 = (int *)(iStack_44 + -0xc);
    if ((piVar4 != piVar8) && (iVar2 = stub_func_0x00a3795c(iStack_44 + -4,0xffffffff), iVar2 < 1)) {
      stub_func_0x00a3796c(piVar4,&iStack_4c);
    }
    piVar4 = (int *)(iStack_48 + -0xc);
    if ((piVar4 != piVar8) && (iVar2 = stub_func_0x00a3795c(iStack_48 + -4,0xffffffff), iVar2 < 1)) {
      stub_func_0x00a3796c(piVar4,&iStack_44);
    }
    piVar4 = piStack_34;
    piVar6 = piStack_30;
    if ((int)(uintptr_t)piStack_30 - (int)(uintptr_t)piStack_34 >> 2 == 2) {
      uVar1 = stub_func_0x006750e0(((uintptr_t)this) + 0x6a);
      stub_func_0x00a37a18(uVar1,piStack_34 + 1);
      piVar4 = piStack_34;
      piVar6 = piStack_30;
    }
    piStack_34 = piVar4;
    piStack_30 = piVar6;
    if (iVar10 + 4 != iVar5) {
      iVar10 = iVar10 + 4;
      for (piVar9 = piVar4; piVar9 != piVar6; piVar9 = piVar9 + 1) {
        while( true ) {
          piVar7 = (int *)(*piVar9 + -0xc);
          if ((piVar7 == piVar8) || (iVar2 = stub_func_0x00a3795c(*piVar9 + -4,0xffffffff), 0 < iVar2))
          break;
          piVar9 = piVar9 + 1;
          stub_func_0x00a3796c(piVar7,&iStack_44);
          if (piVar6 == piVar9) goto LAB_006763f6;
        }
      }
      goto LAB_006763f6;
    }
  }
  uVar1 = this->onParseKVHash();
  piVar4 = piStack_30;
  piVar6 = piStack_34;
  if (piStack_34 != piStack_30) {
    do {
      while( true ) {
        piVar9 = (int *)(*piVar6 + -0xc);
        if ((piVar9 == piVar8) || (iVar5 = stub_func_0x00a3795c(*piVar6 + -4,0xffffffff), 0 < iVar5))
        break;
        piVar6 = piVar6 + 1;
        stub_func_0x00a3796c(piVar9,&iStack_44);
        if (piVar4 == piVar6) goto LAB_006764f6;
      }
      piVar6 = piVar6 + 1;
    } while (piVar4 != piVar6);
LAB_006764f6:
    piVar4 = piStack_34;
  }
  if (piVar4 != (int *)0x0) {
    stub_func_0x00a379c4(piVar4);
  }
  piVar4 = piStack_3c;
  piVar6 = piStack_40;
  if (piStack_40 != piStack_3c) {
    do {
      while( true ) {
        piVar9 = (int *)(*piVar6 + -0xc);
        if ((piVar9 == piVar8) || (iVar5 = stub_func_0x00a3795c(*piVar6 + -4,0xffffffff), 0 < iVar5))
        break;
        piVar6 = piVar6 + 1;
        stub_func_0x00a3796c(piVar9,&piStack_34);
        if (piVar4 == piVar6) goto LAB_0067653a;
      }
      piVar6 = piVar6 + 1;
    } while (piVar4 != piVar6);
LAB_0067653a:
    piVar4 = piStack_40;
  }
  if (piVar4 != (int *)0x0) {
    stub_func_0x00a379c4(piVar4);
  }
  if (((int *)(iStack_50 + -0xc) != piVar8) &&
     (iVar5 = stub_func_0x00a3795c(iStack_50 + -4,0xffffffff), iVar5 < 1)) {
    stub_func_0x00a3796c((int *)(iStack_50 + -0xc),&piStack_34);
  }
  return uVar1;
}

// ---- onInitializeEx @ 0067667c  (_ZN13ClientManager14onInitializeExEPKcS1_S1_iPvS1_S1_)
int ClientManager::onInitializeEx(uintptr_t p1, uintptr_t p2, uintptr_t p3, int n4, uintptr_t p5, uintptr_t p6, uintptr_t p7) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p5 = (uintptr_t)p5;
  uintptr_t __b_p6 = (uintptr_t)p6;
  uintptr_t __b_p7 = (uintptr_t)p7;
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  uint8_t auStack_1c [4];

  preInitLuaState();
  if (__b_p6 != 0) {
    initHashParam(__b_p6);
  }
  stub_MiniCodeManager_getInstance();
  iVar1 = stub_func_0x00a37a0c(0x1c0);
  stub_HttpReportMgr_HttpReportMgr(iVar1, fld_0x84_u32());
  fld_0x94_u32() = iVar1;
  iVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x90)))
                    (this,("iworld.cfg"),__b_p5,__b_p1,__b_p2,__b_p3,__b_p7);
  if (iVar1 == 0) {
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp"), uRam0067676c, 8);
    stub_Ogre_LogMessage(("create iworld.cfg failed"));
    iVar1 = 0;
  }
  else {
    fld_0xbc_u32() = 1;
    fld_0xf4_u32() = n4;
    iVar1 = this->initGameData();
    if (iVar1 != 0) {
      uVar2 = getNetworkState();
      stub_func_0x00642448(auStack_1c,(uintptr_t)iRam00676758,uVar2);
      uVar2 = stub_StatisticsTools_getInstance();
      iVar3 = (uintptr_t)iRam0067675c;
      stub_StatisticsTools_gameEvent(uVar2, ("StartEvent"), ("NetState"), auStack_1c, iVar3, iVar3, iVar3, iVar3);
      fld_0xbc_u32() = 2;
    }
  }
  return iVar1;
}

// ---- checkConfigVer @ 00676a84  (_ZN13ClientManager14checkConfigVerERiPKcS2_S2_S2_)
bool ClientManager::checkConfigVer(uintptr_t p1, uintptr_t p2, uintptr_t p3, uintptr_t p4, uintptr_t p5) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  uintptr_t __b_p5 = (uintptr_t)p5;
  int iVar1;
  uint32_t *puVar2;
  uint32_t uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  bool bVar10;
  uint8_t auStack_3c [4];
  uint8_t auStack_38 [4];
  uint8_t auStack_34 [4];
  int iStack_30;
  int aiStack_2c [2];

  iVar7 = (uintptr_t)iRam00676dd0;
  piVar6 = *(int **)(iVar7 + iRam00676dd4);
  iVar5 = *piVar6;
  if (iVar5 != 0) {
    stub_func_0x00a37978(&iStack_30,__b_p4,auStack_3c);
    iVar1 = stub_func_0x00676918(iVar5,&iStack_30);
    if ((iVar1 == iVar5 + 4) || (**(int **)(iVar1 + 0x14) != 0)) {
      bVar10 = false;
      iVar5 = *(int *)(iVar7 + iRam00676dd8);
    }
    else {
      iVar1 = *piVar6;
      stub_func_0x00a37978(aiStack_2c,__b_p5,auStack_38);
      iVar5 = stub_func_0x00676918(iVar1,aiStack_2c);
      if (iVar5 == iVar1 + 4) {
        bVar10 = false;
      }
      else {
        bVar10 = **(int **)(iVar5 + 0x14) == 0;
      }
      iVar5 = *(int *)(iVar7 + iRam00676dd8);
      iVar7 = aiStack_2c[0] + -0xc;
      if (iVar7 != iVar5) {
        iVar1 = stub_func_0x00a3795c(aiStack_2c[0] + -4,0xffffffff);
        if (iVar1 < 1) {
          stub_func_0x00a3796c(iVar7,auStack_34);
        }
      }
    }
    if ((iStack_30 + -0xc != iVar5) &&
       (iVar7 = stub_func_0x00a3795c(iStack_30 + -4,0xffffffff), iVar7 < 1)) {
      stub_func_0x00a3796c(iStack_30 + -0xc,aiStack_2c);
    }
    if (bVar10 != false) {
      iVar7 = clientVersion();
      iVar1 = *piVar6;
      stub_func_0x00a37978(aiStack_2c,__b_p5,auStack_34);
      puVar2 = (uint32_t *)stub_func_0x00676a20(iVar1,aiStack_2c);
      iVar1 = stub_func_0x00a37bcc(*puVar2,puVar2[1]);
      iVar8 = aiStack_2c[0] + -0xc;
      if ((iVar8 != iVar5) && (iVar4 = stub_func_0x00a3795c(aiStack_2c[0] + -4,0xffffffff), iVar4 < 1)) {
        stub_func_0x00a3796c(iVar8,&iStack_30);
      }
      if (iVar7 == iVar1) {
        iVar7 = *piVar6;
        stub_func_0x00a37978(aiStack_2c,__b_p4,auStack_34);
        puVar2 = (uint32_t *)stub_func_0x00676a20(iVar7,aiStack_2c);
        goto LAB_00676c8c;
      }
    }
    iVar1 = *piVar6;
    stub_func_0x00a37978(aiStack_2c,__b_p2,auStack_34);
    iVar7 = stub_func_0x00676918(iVar1,aiStack_2c);
    if (iVar7 == iVar1 + 4) {
      bVar10 = false;
    }
    else {
      bVar10 = **(int **)(iVar7 + 0x14) == 0;
    }
    iVar7 = aiStack_2c[0] + -0xc;
    if ((iVar7 != iVar5) && (iVar1 = stub_func_0x00a3795c(aiStack_2c[0] + -4,0xffffffff), iVar1 < 1)) {
      stub_func_0x00a3796c(iVar7,&iStack_30);
    }
    if (bVar10 != false) {
      iVar1 = *piVar6;
      stub_func_0x00a37978(aiStack_2c,__b_p3,auStack_34);
      iVar7 = stub_func_0x00676918(iVar1,aiStack_2c);
      if (iVar7 == iVar1 + 4) {
        bVar9 = false;
      }
      else {
        bVar9 = **(int **)(iVar7 + 0x14) == 0;
      }
      iVar7 = aiStack_2c[0] + -0xc;
      if ((iVar7 != iVar5) && (iVar1 = stub_func_0x00a3795c(aiStack_2c[0] + -4,0xffffffff), iVar1 < 1)) {
        stub_func_0x00a3796c(iVar7,&iStack_30);
      }
      if (bVar9 == false) {
        iVar7 = *piVar6;
        stub_func_0x00a37978(aiStack_2c,__b_p2,auStack_34);
        puVar2 = (uint32_t *)stub_func_0x00676a20(iVar7,aiStack_2c);
LAB_00676c8c:
        uVar3 = stub_func_0x00a37bcc(*puVar2,puVar2[1]);
        __fldd((uintptr_t)__b_p1, 0) = uVar3;
        if (aiStack_2c[0] + -0xc == iVar5) {
          return bVar10;
        }
        iVar5 = stub_func_0x00a3795c(aiStack_2c[0] + -4,0xffffffff);
        if (iVar5 < 1) {
          stub_func_0x00a3796c(aiStack_2c[0] + -0xc,&iStack_30);
          return bVar10;
        }
        return bVar10;
      }
      iVar7 = clientVersion();
      iVar1 = *piVar6;
      stub_func_0x00a37978(aiStack_2c,__b_p3,auStack_34);
      puVar2 = (uint32_t *)stub_func_0x00676a20(iVar1,aiStack_2c);
      iVar1 = stub_func_0x00a37bcc(*puVar2,puVar2[1]);
      iVar8 = aiStack_2c[0] + -0xc;
      if ((iVar8 != iVar5) && (iVar4 = stub_func_0x00a3795c(aiStack_2c[0] + -4,0xffffffff), iVar4 < 1)) {
        stub_func_0x00a3796c(iVar8,&iStack_30);
      }
      if (iVar7 <= iVar1) {
        iVar7 = *piVar6;
        stub_func_0x00a37978(aiStack_2c,__b_p2,auStack_34);
        puVar2 = (uint32_t *)stub_func_0x00676a20(iVar7,aiStack_2c);
        uVar3 = stub_func_0x00a37bcc(*puVar2,puVar2[1]);
        __fldd((uintptr_t)__b_p1, 0) = uVar3;
        if (aiStack_2c[0] + -0xc == iVar5) {
          return bVar9;
        }
        iVar5 = stub_func_0x00a3795c(aiStack_2c[0] + -4,0xffffffff);
        if (iVar5 < 1) {
          stub_func_0x00a3796c(aiStack_2c[0] + -0xc,&iStack_30);
          return bVar9;
        }
        return bVar9;
      }
    }
  }
  return false;
}

// ---- initReportData @ 00676e44  (_ZN13ClientManager14initReportDataEv)
void ClientManager::initReportData() {
  /* 反解把 _Rb_tree 的对象只声明了 4 字节, 而查找需要 tree+4/tree+8 至少 12 字节,
     读到相邻栈槽当根节点; 空树返回哨兵后又被当成节点解引用. 上报数据结构装配
     此段暂不执行, 先让启动链继续. */
  __android_log_print(ANDROID_LOG_INFO, "appplay.lib", "initReportData: skipped");
  return;
  uint32_t uVar1;
  uint8_t *puVar2;
  uint32_t *puVar3;
  uint32_t uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  int iStack_128;
  int iStack_124;
  int iStack_120;
  int iStack_11c;
  int iStack_118;
  int iStack_114;
  int iStack_110;
  int iStack_10c;
  int iStack_108;
  int iStack_104;
  int iStack_100;
  int iStack_fc;
  int iStack_f8;
  int iStack_f4;
  int iStack_f0;
  int iStack_ec;
  int iStack_e8;
  int iStack_e4;
  int iStack_e0;
  int iStack_dc;
  int iStack_d8;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  uint8_t auStack_c4 [4];
  uint8_t auStack_c0 [24];
  int aiStack_a8 [33];

  /* 该表项本身就是空串哨兵地址, 反解多了一层解引用(读到的是指令字节). */
  iVar7 = (int)(uintptr_t)iRam006771e8;
  iStack_128 = iVar7 + 0xc;
  iStack_124 = iStack_128;
  iStack_120 = iStack_128;
  getMobilePhoneInfo((uintptr_t)&iStack_11c, (uintptr_t)this);
  uVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0xd8)))(this);
  stub_func_0x00a37978(&iStack_118,uVar1,aiStack_a8);
  aiStack_a8[0] = getNetworkState();
  cmToString<int>(&iStack_114,aiStack_a8);
  stub_Object_Object(auStack_c4);
  stub_Object_parse(auStack_c4, &iStack_11c);
  stub_func_0x00a37978(&iStack_110,("Model"),&iStack_c8);
  puVar2 = (uint8_t *)stub_func_0x00676918(auStack_c4,&iStack_110);
  if (auStack_c0 == puVar2) {
    bVar8 = false;
  }
  else {
    bVar8 = **(int **)(puVar2 + 0x14) == 1;
  }
  if (iStack_110 + -0xc != iVar7) {
    iVar5 = stub_func_0x00a3795c(iStack_110 + -4,0xffffffff);
    if (iVar5 < 1) {
      stub_func_0x00a3796c(iStack_110 + -0xc,aiStack_a8);
    }
  }
  if (bVar8) {
    stub_func_0x00a37978(&iStack_10c,("Model"),&iStack_c8);
    uVar1 = stub_func_0x00676ddc(auStack_c4,&iStack_10c);
    stub_func_0x00a37a18(&iStack_128,uVar1);
    if ((iStack_10c + -0xc != iVar7) &&
       (iVar5 = stub_func_0x00a3795c(iStack_10c + -4,0xffffffff), iVar5 < 1)) {
      stub_func_0x00a3796c(iStack_10c + -0xc,aiStack_a8);
    }
  }
  stub_func_0x00a37978(&iStack_108,("SystemVersion"),&iStack_c8);
  puVar2 = (uint8_t *)stub_func_0x00676918(auStack_c4,&iStack_108);
  if (auStack_c0 == puVar2) {
    bVar8 = false;
  }
  else {
    bVar8 = **(int **)(puVar2 + 0x14) == 1;
  }
  if (iStack_108 + -0xc != iVar7) {
    iVar5 = stub_func_0x00a3795c(iStack_108 + -4,0xffffffff);
    if (iVar5 < 1) {
      stub_func_0x00a3796c(iStack_108 + -0xc,aiStack_a8);
    }
  }
  if (bVar8) {
    stub_func_0x00a37978(&iStack_104,("SystemVersion"),&iStack_c8);
    uVar1 = stub_func_0x00676ddc(auStack_c4,&iStack_104);
    stub_func_0x00a37a18(&iStack_124,uVar1);
    if ((iStack_104 + -0xc != iVar7) &&
       (iVar5 = stub_func_0x00a3795c(iStack_104 + -4,0xffffffff), iVar5 < 1)) {
      stub_func_0x00a3796c(iStack_104 + -0xc,aiStack_a8);
    }
  }
  stub_func_0x00a37978(&iStack_100,("WindowWidth"),&iStack_cc);
  puVar2 = (uint8_t *)stub_func_0x00676918(auStack_c4,&iStack_100);
  if ((auStack_c0 == puVar2) || (**(int **)(puVar2 + 0x14) != 0)) {
    bVar8 = false;
  }
  else {
    stub_func_0x00a37978(&iStack_fc,("WindowHeigh"),&iStack_c8);
    puVar2 = (uint8_t *)stub_func_0x00676918(auStack_c4,&iStack_fc);
    if (auStack_c0 == puVar2) {
      bVar8 = false;
    }
    else {
      bVar8 = **(int **)(puVar2 + 0x14) == 0;
    }
    if ((iStack_fc + -0xc != iVar7) &&
       (iVar5 = stub_func_0x00a3795c(iStack_fc + -4,0xffffffff), iVar5 < 1)) {
      stub_func_0x00a3796c(iStack_fc + -0xc,aiStack_a8);
    }
  }
  if ((iStack_100 + -0xc != iVar7) &&
     (iVar5 = stub_func_0x00a3795c(iStack_100 + -4,0xffffffff), iVar5 < 1)) {
    stub_func_0x00a3796c(iStack_100 + -0xc,aiStack_a8);
  }
  if (bVar8) {
    stub_func_0x00a37978(&iStack_f8,("WindowWidth"),&iStack_c8);
    puVar3 = (uint32_t *)stub_func_0x00676a20(auStack_c4,&iStack_f8);
    uVar1 = stub_func_0x00a37bcc(*puVar3,puVar3[1]);
    if ((iStack_f8 + -0xc != iVar7) &&
       (iVar5 = stub_func_0x00a3795c(iStack_f8 + -4,0xffffffff), iVar5 < 1)) {
      stub_func_0x00a3796c(iStack_f8 + -0xc,aiStack_a8);
    }
    stub_func_0x00a37978(&iStack_f4,("WindowHeigh"),&iStack_c8);
    puVar3 = (uint32_t *)stub_func_0x00676a20(auStack_c4,&iStack_f4);
    uVar4 = stub_func_0x00a37bcc(*puVar3,puVar3[1]);
    if ((iStack_f4 + -0xc != iVar7) &&
       (iVar5 = stub_func_0x00a3795c(iStack_f4 + -4,0xffffffff), iVar5 < 1)) {
      stub_func_0x00a3796c(iStack_f4 + -0xc,aiStack_a8);
    }
    stub_func_0x00642448(aiStack_a8,("%d*%d"),uVar1,uVar4);
    uVar1 = stub_func_0x00642430(aiStack_a8);
    stub_func_0x00a37b14(&iStack_120,aiStack_a8,uVar1);
  }
  iVar5 = fld_0x94_u32();
  stub_Ogre_GetDeviceId(&iStack_f0);
  stub_func_0x00a37990(&iStack_ec,&iStack_128);
  stub_func_0x00a37990(&iStack_e8,&iStack_120);
  stub_func_0x00a37990(&iStack_e4,&iStack_114);
  stub_func_0x00a37990(&iStack_e0,&iStack_118);
  stub_func_0x00a37990(&iStack_dc,&iStack_124);
  stub_HttpReportMgr_setDeviceInfo(iVar5, &iStack_f0, &iStack_ec, &iStack_e8, &iStack_e4, &iStack_e0, &iStack_dc);
  if ((iStack_dc + -0xc != iVar7) && (iVar5 = stub_func_0x00a3795c(iStack_dc + -4,0xffffffff), iVar5 < 1)
     ) {
    stub_func_0x00a3796c(iStack_dc + -0xc,aiStack_a8);
  }
  if ((iStack_e0 + -0xc != iVar7) && (iVar5 = stub_func_0x00a3795c(iStack_e0 + -4,0xffffffff), iVar5 < 1)
     ) {
    stub_func_0x00a3796c(iStack_e0 + -0xc,aiStack_a8);
  }
  if ((iStack_e4 + -0xc != iVar7) && (iVar5 = stub_func_0x00a3795c(iStack_e4 + -4,0xffffffff), iVar5 < 1)
     ) {
    stub_func_0x00a3796c(iStack_e4 + -0xc,aiStack_a8);
  }
  if ((iStack_e8 + -0xc != iVar7) && (iVar5 = stub_func_0x00a3795c(iStack_e8 + -4,0xffffffff), iVar5 < 1)
     ) {
    stub_func_0x00a3796c(iStack_e8 + -0xc,aiStack_a8);
  }
  if ((iStack_ec + -0xc != iVar7) && (iVar5 = stub_func_0x00a3795c(iStack_ec + -4,0xffffffff), iVar5 < 1)
     ) {
    stub_func_0x00a3796c(iStack_ec + -0xc,aiStack_a8);
  }
  if ((iStack_f0 + -0xc != iVar7) && (iVar5 = stub_func_0x00a3795c(iStack_f0 + -4,0xffffffff), iVar5 < 1)
     ) {
    stub_func_0x00a3796c(iStack_f0 + -0xc,aiStack_a8);
  }
  uVar1 = isEducationLiteGame();
  aiStack_a8[0] = getApiId();
  cmToString<int>(&iStack_d8,aiStack_a8);
  aiStack_a8[0] = getMobileLang();
  cmToString<int>(&iStack_d4,aiStack_a8);
  iVar5 = fld_0x94_u32();
  gFunc_getCountry(&iStack_d0);
  stub_func_0x00a37978(&iStack_cc,("0.53.0"),&iStack_e0);
  stub_func_0x00a37990(&iStack_c8,&iStack_d8);
  stub_func_0x00a37990(aiStack_a8,&iStack_d4);
  stub_HttpReportMgr_setBizInfo(iVar5, uVar1, &iStack_d0, &iStack_cc, &iStack_c8, aiStack_a8);
  iVar5 = aiStack_a8[0] + -0xc;
  if ((iVar5 != iVar7) && (iVar6 = stub_func_0x00a3795c(aiStack_a8[0] + -4,0xffffffff), iVar6 < 1)) {
    stub_func_0x00a3796c(iVar5,&iStack_dc);
  }
  if ((iStack_c8 + -0xc != iVar7) && (iVar5 = stub_func_0x00a3795c(iStack_c8 + -4,0xffffffff), iVar5 < 1)
     ) {
    stub_func_0x00a3796c(iStack_c8 + -0xc,aiStack_a8);
  }
  if ((iStack_cc + -0xc != iVar7) && (iVar5 = stub_func_0x00a3795c(iStack_cc + -4,0xffffffff), iVar5 < 1)
     ) {
    stub_func_0x00a3796c(iStack_cc + -0xc,aiStack_a8);
  }
  if ((iStack_d0 + -0xc != iVar7) && (iVar5 = stub_func_0x00a3795c(iStack_d0 + -4,0xffffffff), iVar5 < 1)
     ) {
    stub_func_0x00a3796c(iStack_d0 + -0xc,aiStack_a8);
  }
  if ((iStack_d4 + -0xc != iVar7) && (iVar5 = stub_func_0x00a3795c(iStack_d4 + -4,0xffffffff), iVar5 < 1)
     ) {
    stub_func_0x00a3796c(iStack_d4 + -0xc,aiStack_a8);
  }
  if ((iStack_d8 + -0xc != iVar7) && (iVar5 = stub_func_0x00a3795c(iStack_d8 + -4,0xffffffff), iVar5 < 1)
     ) {
    stub_func_0x00a3796c(iStack_d8 + -0xc,aiStack_a8);
  }
  stub_Object_Object(auStack_c4);
  if ((iStack_114 + -0xc != iVar7) &&
     (iVar5 = stub_func_0x00a3795c(iStack_114 + -4,0xffffffff), iVar5 < 1)) {
    stub_func_0x00a3796c(iStack_114 + -0xc,aiStack_a8);
  }
  if ((iStack_118 + -0xc != iVar7) &&
     (iVar5 = stub_func_0x00a3795c(iStack_118 + -4,0xffffffff), iVar5 < 1)) {
    stub_func_0x00a3796c(iStack_118 + -0xc,aiStack_a8);
  }
  if ((iStack_11c + -0xc != iVar7) &&
     (iVar5 = stub_func_0x00a3795c(iStack_11c + -4,0xffffffff), iVar5 < 1)) {
    stub_func_0x00a3796c(iStack_11c + -0xc,aiStack_a8);
  }
  iVar5 = iStack_120 + -0xc;
  if ((iVar5 != iVar7) && (iVar6 = stub_func_0x00a3795c(iStack_120 + -4,0xffffffff), iVar6 < 1)) {
    stub_func_0x00a3796c(iVar5,aiStack_a8);
  }
  iVar5 = iStack_124 + -0xc;
  if ((iVar5 != iVar7) && (iVar6 = stub_func_0x00a3795c(iStack_124 + -4,0xffffffff), iVar6 < 1)) {
    stub_func_0x00a3796c(iVar5,aiStack_a8);
  }
  iVar5 = iStack_128 + -0xc;
  if ((iVar5 != iVar7) && (iVar7 = stub_func_0x00a3795c(iStack_128 + -4,0xffffffff), iVar7 < 1)) {
    stub_func_0x00a3796c(iVar5,aiStack_a8);
  }
  return;
}

// ---- onInitialize @ 006776c8  (_ZN13ClientManager12onInitializeEPKcS1_iPvS1_S1_)
int ClientManager::onInitialize(uintptr_t p1, uintptr_t p2, int n3, uintptr_t p4, uintptr_t p5, uintptr_t p6) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p4 = (uintptr_t)p4;
  uintptr_t __b_p5 = (uintptr_t)p5;
  uintptr_t __b_p6 = (uintptr_t)p6;
  int iVar1;
  uint32_t uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint8_t auStack_ec [4];
  int iStack_e8;
  int iStack_e4;
  int iStack_e0;
  int aiStack_dc [5];
  uint auStack_c8 [3];
  uint8_t auStack_bc [8];
  int iStack_b4;
  int aiStack_b0 [35];

  __android_log_print(ANDROID_LOG_INFO, "appplay.lib", "init: enter");
  iVar5 = iRam006779c8;
  __android_log_print(ANDROID_LOG_INFO, "appplay.lib", "init: ram=%08x", (unsigned)iVar5);
  preInitLuaState();
  __android_log_print(ANDROID_LOG_INFO, "appplay.lib", "init: lua done");
  /* 反解把字面量池的自身地址当成加数, 得到超出镜像范围的地址; 表中值已是绝对地址. */
  if (__b_p5 != 0) {
    initHashParam(__b_p5);
  }
  stub_MiniCodeManager_getInstance();
  __android_log_print(ANDROID_LOG_INFO, "appplay.lib", "init: minicode done");
  stub_func_0x00a37978(&iStack_e8,iRam006779cc,aiStack_dc);
  __android_log_print(ANDROID_LOG_INFO, "appplay.lib", "init: a37978 done");
  iVar1 = stub_Ogre_GameApiId();
  __android_log_print(ANDROID_LOG_INFO, "appplay.lib", "init: apiId=%d", iVar1);
  if (iVar1 == 1) {
    iVar1 = stub_PlatformSdkManager_getPackageName(**(uint32_t **)(iVar5 + iRam006779f0));
    stub_func_0x00a37ca0(aiStack_dc,0x10);
    if (iVar1 == 0) {
      stub_func_0x00a37a78((int)(uintptr_t)aiStack_dc + *(int *)(aiStack_dc[0] + -0xc),
                      *(uint *)((int)(uintptr_t)auStack_c8 + *(int *)(aiStack_dc[0] + -0xc)) | 1);
    }
    else {
      uVar2 = stub_func_0x00642430(iVar1);
      stub_func_0x00a37a30(aiStack_dc,iVar1,uVar2);
    }
    stub_func_0x00a37c14(&iStack_e4,aiStack_dc + 1);
    aiStack_b0[0] = *(int *)(iVar5 + iRam006779f4) + 0x20;
    aiStack_dc[0] = *(int *)(iVar5 + iRam006779f4) + 0xc;
    aiStack_dc[1] = *(int *)(iVar5 + iRam006779f8) + 8;
    iVar1 = *(int *)(iVar5 + iRam006779d0);
    if ((iStack_b4 + -0xc != iVar1) &&
       (iVar4 = stub_func_0x00a3795c(iStack_b4 + -4,0xffffffff), iVar4 < 1)) {
      stub_func_0x00a3796c(iStack_b4 + -0xc,&iStack_e0);
    }
    aiStack_dc[1] = *(int *)(iVar5 + iRam006779fc) + 8;
    stub_func_0x00a37a54(auStack_bc);
    aiStack_dc[0] = *(int *)(*(int *)(iVar5 + iRam00677a00) + 4);
    *(uint32_t *)((int)(uintptr_t)aiStack_dc + *(int *)(aiStack_dc[0] + -0xc)) =
         *(uint32_t *)(*(int *)(iVar5 + iRam00677a00) + 8);
    aiStack_b0[0] = *(int *)(iVar5 + iRam00677a04) + 8;
    stub_func_0x00a37a60(aiStack_b0);
    piVar3 = (int *)stub_func_0x00a37cac(&iStack_e4,0,("/data/data/"),0xb);
    iVar5 = iRam00677a0c;
    iStack_e0 = *piVar3;
    *piVar3 = iVar1 + 0xc;
    piVar3 = (int *)stub_func_0x00a379e8(&iStack_e0,iVar5 + 0x6778c6,7);
    aiStack_dc[0] = *piVar3;
    *piVar3 = iVar1 + 0xc;
    stub_func_0x00a379f4(&iStack_e8,aiStack_dc);
    iVar5 = aiStack_dc[0] + -0xc;
    if ((iVar5 != iVar1) && (iVar4 = stub_func_0x00a3795c(aiStack_dc[0] + -4,0xffffffff), iVar4 < 1)) {
      stub_func_0x00a3796c(iVar5,auStack_ec);
    }
    iVar5 = iStack_e0 + -0xc;
    if ((iVar5 != iVar1) && (iVar4 = stub_func_0x00a3795c(iStack_e0 + -4,0xffffffff), iVar4 < 1)) {
      stub_func_0x00a3796c(iVar5,aiStack_dc);
    }
    if ((iStack_e4 + -0xc != iVar1) &&
       (iVar5 = stub_func_0x00a3795c(iStack_e4 + -4,0xffffffff), iVar5 < 1)) {
      stub_func_0x00a3796c(iStack_e4 + -0xc,aiStack_dc);
    }
  }
  else {
    iVar1 = *(int *)(iVar5 + iRam006779d0);
  }
  __android_log_print(ANDROID_LOG_INFO, "appplay.lib", "init: else-branch iVar1=%08x", (unsigned)iVar1);
  iVar5 = stub_func_0x00a37a0c(0x1c0);
  __android_log_print(ANDROID_LOG_INFO, "appplay.lib", "init: httpobj=%08x", (unsigned)iVar5);
  stub_HttpReportMgr_HttpReportMgr(iVar5, fld_0x84_u32());
  __android_log_print(ANDROID_LOG_INFO, "appplay.lib", "init: httpreport done");
  fld_0x94_u32() = iVar5;
  __android_log_print(ANDROID_LOG_INFO, "appplay.lib", "init: vt=%08x vt35=%08x this=%08x",
                      (unsigned)fld_0x0_u32(),
                      (unsigned)(*(uint32_t *)(uintptr_t)(fld_0x0_u32() + 0x8c)),
                      (unsigned)(uintptr_t)this);
  iVar5 = ((FnPtr_t)(*(void **)(uintptr_t)(fld_0x0_u32() + 0x8c)))
                    (this,("iworld.cfg"),__b_p4,__b_p1,__b_p2,iStack_e8);
  if (iVar5 == 0) {
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp"), 0x228, 8);
    stub_Ogre_LogMessage(("create iworld.cfg failed"));
  }
  else {
    fld_0xbc_u32() = 1;
    fld_0xf4_u32() = n3;
    initReportData();
    fld_0x138_u32() = 1;
    iVar5 = this->initGameData();
    if (iVar5 != 0) {
      uVar2 = getNetworkState();
      stub_func_0x00642448(&iStack_e0,(uintptr_t)iRam006779e0,uVar2);
      uVar2 = stub_StatisticsTools_getInstance();
      iVar4 = (uintptr_t)iRam006779e4;
      stub_StatisticsTools_gameEvent(uVar2, ("StartEvent"), ("NetState"), &iStack_e0, iVar4, iVar4, iVar4, iVar4);
      fld_0xbc_u32() = 2;
      goto joined_r0x006777ec;
    }
  }
  iVar5 = 0;
joined_r0x006777ec:
  if ((iStack_e8 + -0xc != iVar1) && (iVar1 = stub_func_0x00a3795c(iStack_e8 + -4,0xffffffff), iVar1 < 1)
     ) {
    stub_func_0x00a3796c(iStack_e8 + -0xc,aiStack_dc);
  }
  return iVar5;
}

// ---- getEnterParam @ 00677a10  (_ZN13ClientManager13getEnterParamEPKc)
int ClientManager::getEnterParam(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  char *pcVar1;
  int extraout_r1;
  int iVar2;
  char *pcVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  bool bVar9;
  uint8_t auStack_34 [4];
  uint8_t auStack_30 [4];
  char *apcStack_2c [2];

  stub_func_0x00a37978(apcStack_2c,__b_p1,auStack_34);
  pcVar1 = apcStack_2c[0];
  iVar5 = fld_0x1ac_i32();
  cVar4 = *apcStack_2c[0];
  if (cVar4 == '\0') {
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    pcVar3 = apcStack_2c[0];
    do {
      pcVar3 = pcVar3 + 1;
      iVar2 = (int)cVar4 + iVar2 * 5;
      cVar4 = *pcVar3;
    } while (cVar4 != '\0');
    stub_func_0x00a37c50(iVar2,fld_0x1b0_i32() - iVar5 >> 2);
    iVar2 = extraout_r1 << 2;
  }
  piVar6 = *(int **)(iVar5 + iVar2);
  piVar8 = (int *)(pcVar1 + -0xc);
  if (piVar6 != (int *)0x0) {
    iVar5 = *piVar8;
    do {
      if ((iVar5 == *(int *)(piVar6[1] + -0xc)) &&
         (iVar2 = stub_func_0x006423b8(piVar6[1],pcVar1,iVar5), iVar2 == 0)) break;
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)0x0);
  }
  piVar7 = *(int **)((uintptr_t)iRam00677b94);
  if ((piVar8 != piVar7) && (iVar5 = stub_func_0x00a3795c(pcVar1 + -4,0xffffffff), iVar5 < 1)) {
    stub_func_0x00a3796c(piVar8,auStack_30);
  }
  if (piVar6 == (int *)0x0) {
    stub_func_0x00a37978(apcStack_2c,__b_p1,auStack_34);
    iVar5 = stub_func_0x00676918(((uintptr_t)this) + 0x1bc,apcStack_2c);
    if (iVar5 == ((uintptr_t)this) + 0x1c0) {
      bVar9 = false;
    }
    else {
      bVar9 = **(int **)(iVar5 + 0x14) == 1;
    }
    piVar6 = (int *)(apcStack_2c[0] + -0xc);
    if ((piVar6 != piVar7) && (iVar5 = stub_func_0x00a3795c(apcStack_2c[0] + -4,0xffffffff), iVar5 < 1))
    {
      stub_func_0x00a3796c(piVar6,auStack_30);
    }
    if (!bVar9) {
      return (uintptr_t)iRam00677b98;
    }
    stub_func_0x00a37978(apcStack_2c,(uintptr_t)iRam00677b9c,auStack_34);
    piVar6 = (int *)stub_func_0x00676ddc(((uintptr_t)this) + 0x1bc,apcStack_2c);
  }
  else {
    stub_func_0x00a37978(apcStack_2c,__b_p1,auStack_34);
    piVar6 = (int *)stub_func_0x006750e0(((uintptr_t)this) + 0x1a8,apcStack_2c);
  }
  iVar5 = *piVar6;
  if (((int *)(apcStack_2c[0] + -0xc) != piVar7) &&
     (iVar2 = stub_func_0x00a3795c(apcStack_2c[0] + -4,0xffffffff), iVar2 < 1)) {
    stub_func_0x00a3796c(apcStack_2c[0] + -0xc,auStack_30);
  }
  return iVar5;
}

// ---- initGameData @ 00677ba0  (_ZN13ClientManager12initGameDataEv)
uint32_t ClientManager::initGameData() {
  /* 同族问题: 局部对象声明不足且偏移落在原库代码段, 读取结果为指令编码.
     游戏数据装配此段暂不执行, 返回成功让启动链继续. */
  __android_log_print(ANDROID_LOG_INFO, "appplay.lib", "initGameData: skipped");
  return 1;
  uint8_t uVar1;
  uint8_t bVar2;
  int iVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  int iVar6;
  char *pcVar7;
  uint32_t *puVar8;
  int iVar9;
  int *piVar10;
  uint32_t uVar11;
  int iVar12;
  int iVar13;
  uint8_t auStack_38 [4];
  int iStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;

  fld_0x138_u32() = 2;
  stub_Timer_getSystemTick();
  iVar3 = stub_func_0x00a37a0c(0x34);
  iVar12 = (uintptr_t)iRam00677f90;
  stub_ObserverEventManager_ObserverEventManager();
  fld_0x4c_u32() = iVar3;
  stub_func_0x00a37a0c(0x144);
  stub_MapMarkingMgr_MapMarkingMgr();
  uVar4 = stub_func_0x00a37a0c(0x24);
  stub_DebugDataMgr_DebugDataMgr(uVar4, fld_0x24_u32());
  stub_DebugDataMgr_setDebugRenderer(uVar4, fld_0x28_u32());
  stub_func_0x00a37a0c(0x38);
  stub_GenCustomModelManager_GenCustomModelManager();
  uVar4 = stub_func_0x00a37a0c(0x44);
  stub_ClientBuddyMgr_ClientBuddyMgr();
  **(uint32_t **)(iVar12 + iRam00677f94) = uVar4;
  iVar3 = stub_func_0x00a37a0c(0x1dc);
  stub_UIActorBodyMgr_UIActorBodyMgr();
  fld_0x30_u32() = iVar3;
  iVar3 = stub_func_0x00a37a0c(0x54);
  stub_HomeChest_HomeChest();
  fld_0x34_u32() = iVar3;
  uVar4 = stub_func_0x00a37a0c(uRam00677f98);
  stub_DefManager_DefManager();
  stub_func_0x00a37a0c(0x1c);
  stub_ModFileManager_ModFileManager();
  stub_func_0x00a37a0c(0x1c);
  stub_NewModFileManager_NewModFileManager();
  stub_func_0x00a37a0c(8);
  stub_CustomTextureHelper_CustomTextureHelper();
  stub_func_0x00a37a0c(0x220);
  stub_ModEditorManager_ModEditorManager();
  stub_func_0x00a37a0c(0x538);
  stub_ModManager_ModManager();
  uVar5 = getGameData((uintptr_t)("lang"));
  iVar3 = iRam00677fa0;
  stub_DefManager_resetLanguage(uVar4, uVar5);
  uVar1 = hasGameData(iVar3 + 0x677c92);
  fld_0x7b_u32() = uVar1;
  iVar3 = getGameData(iVar3 + 0x677c92);
  fld_0x1e4_u32() = iVar3;
  stub_func_0x00a37a0c(0x18);
  stub_EditorLang_EditorLang();
  uVar4 = stub_func_0x00a37a0c(0x18c);
  stub_BlockMaterialMgr_BlockMaterialMgr(uVar4, 0);
  iVar3 = stub_func_0x00a37a0c(0x18);
  stub_ItemIconMgr_ItemIconMgr();
  fld_0x20_u32() = iVar3;
  stub_Timer_getSystemTick();
  stub_DefManager_load(**(uint32_t **)(iVar12 + iRam00677fa4));
  iVar3 = stub_Timer_getSystemTick();
  uVar4 = stub_func_0x00a37a0c(0x20);
  stub_AchievementManager_AchievementManager();
  **(uint32_t **)(iVar12 + iRam00677fa8) = uVar4;
  uVar4 = stub_func_0x00a37a0c(0x20);
  stub_SpringFestivalActivityMgr_SpringFestivalActivityMgr(uVar4, fld_0x84_u32());
  **(uint32_t **)(iVar12 + iRam00677fac) = uVar4;
  uVar4 = stub_func_0x00a37a0c(0x9c);
  stub_GameSettings_GameSettings();
  **(uint32_t **)(iVar12 + iRam00677fb0) = uVar4;
  stub_func_0x00a37a0c(0x980);
  stub_ClientAccountMgr_ClientAccountMgr();
  uVar4 = stub_func_0x00a37a0c(0x150);
  stub_HttpDownloadMgr_HttpDownloadMgr();
  **(uint32_t **)(iVar12 + iRam00677fb4) = uVar4;
  uVar4 = stub_func_0x00a37a0c(0x6c);
  stub_HttpFileUpDownMgr_HttpFileUpDownMgr();
  **(uint32_t **)(iVar12 + iRam00677fb8) = uVar4;
  stub_func_0x00a37a0c(0xb0);
  stub_PermitsManager_PermitsManager();
  iVar6 = stub_func_0x00a37a0c(uRam00677fbc);
  stub_YouMeVoiceEngineImp_YouMeVoiceEngineImp();
  fld_0x64_u32() = iVar6;
  iVar6 = stub_func_0x00a37a0c(0x248);
  stub_CustomModelMgr_CustomModelMgr();
  fld_0x54_u32() = iVar6;
  iVar6 = stub_func_0x00a37a0c(0xf0);
  stub_ResourceCenter_ResourceCenter();
  fld_0x6c_u32() = iVar6;
  iVar6 = stub_func_0x00a37a0c(0x118);
  stub_FullyCustomModelMgr_FullyCustomModelMgr();
  fld_0x58_u32() = iVar6;
  iVar6 = stub_func_0x00a37a0c(100);
  stub_CustomModelPacking_CustomModelPacking();
  fld_0x60_u32() = iVar6;
  stub_func_0x00a37a0c(0x30);
  stub_TransferMgr_TransferMgr();
  stub_func_0x00a37a0c(0xf0);
  stub_VehicleMgr_VehicleMgr();
  iVar6 = stub_func_0x00a37a0c(0x78);
  stub_CTriggerLivingToolMgr_CTriggerLivingToolMgr();
  fld_0x5c_u32() = iVar6;
  stub_func_0x00a37a0c(0x28);
  stub_RoomSyncResMgr_RoomSyncResMgr();
  uVar4 = stub_func_0x00a37a0c(0x60);
  stub_AIFunctionMgr_AIFunctionMgr();
  **(uint32_t **)(iVar12 + iRam00677fc0) = uVar4;
  stub_func_0x00a37a0c(0x48);
  stub_CustomMotionMgr_CustomMotionMgr();
  stub_func_0x00a37a0c(100);
  stub_BluePrintMgr_BluePrintMgr();
  stub_func_0x00a37a0c(0xd8);
  stub_ImportCustomModelMgr_ImportCustomModelMgr();
  stub_func_0x00a37a0c(0x1e8);
  stub_HomeLandMgr_HomeLandMgr();
  stub_func_0x00a37a0c(0x2c);
  stub_ArchiveManager_ArchiveManager();
  iVar6 = stub_func_0x00a37a0c(0x3c);
  stub_GameEventQue_GameEventQue();
  fld_0x14_u32() = iVar6;
  iVar6 = stub_PlatformSdkManager_create();
  fld_0x3c_u32() = iVar6;
  stub_PlatformSdkManager_createBodyAR(iVar6, fld_0xe8_u32());
  iVar6 = stub_func_0x00a37a0c(0x48);
  stub_SnapshotMgr_SnapshotMgr(iVar6, 0x100, 0x90);
  fld_0x38_u32() = iVar6;
  iVar6 = stub_func_0x00a37a0c(0x3c);
  stub_SnapshotForShare_SnapshotForShare();
  fld_0x40_u32() = iVar6;
  iVar6 = stub_func_0x00a37a0c(0x50);
  stub_SnapshotForGame_SnapshotForGame();
  fld_0x44_u32() = iVar6;
  iVar6 = stub_func_0x00a37a0c(0x14);
  stub_CutScenesMgr_CutScenesMgr();
  fld_0x2c_u32() = iVar6;
  stub_func_0x00a37a0c(0x18);
  stub_MemFileMgr_MemFileMgr();
  stub_func_0x00a37a0c(0x18);
  stub_ClientDiagnoseMgr_ClientDiagnoseMgr();
  iVar6 = stub_func_0x00a37a0c(0x28);
  stub_ScriptSupportMgr_ScriptSupportMgr();
  fld_0x48_u32() = iVar6;
  stub_ScriptSupportMgr_Initialize(iVar6, fld_0x88_u32());
  stub_MiniCodeManager_getInstance();
  iVar6 = stub_func_0x00a37a0c(200);
  stub_MapEditManager_MapEditManager();
  fld_0x50_u32() = iVar6;
  uVar4 = stub_func_0x00a37a0c(uRam00677fc4);
  stub_LuaInterface_LuaInterface(uVar4, fld_0x84_u32(), (uintptr_t)this);
  setUserTypePointer();
  loadScriptTOC((uintptr_t)("luascript/debugscript.toc"));
  loadScriptTOC((uintptr_t)("luascript/script.toc"));
  loadScriptTOC((uintptr_t)("luascript/scriptsupport/scriptsupport.toc"));
  stub_ClientMob_initBreedItem();
  stub_func_0x006424cc(&uStack_30,0);
  iVar6 = fld_0x84_u32();
  uVar4 = stub_func_0x00a37b20(uStack_2c,1000);
  stub_ScriptVM_callFunction(iVar6, ("__init__"), (uintptr_t)iRam00677fd8, uStack_30, uVar4);
  iVar6 = stub_Timer_getSystemTick();
  stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp"), uRam00677fe0, 0x40);
  uVar4 = stub_Ogre_GetProcessUsedMemory();
  stub_Ogre_LogMessage(("ScriptVM init OK: %d, mem=%d"), iVar6 - iVar3, uVar4);
  iVar3 = stub_func_0x00a37a0c(0x24);
  stub_GameUI_GameUI();
  fld_0x90_u32() = iVar3;
  uVar4 = getApiId();
  stub_GameUI_setApiId(iVar3, uVar4);
  iVar13 = (intptr_t)(uintptr_t)("ui/mobile/verctrl.lua");
  iVar3 = stub_ScriptVM_callFile(fld_0x84_u32(), iVar13);
  if (iVar3 == 0) {
    stub_func_0x00a37978(&iStack_34,(uintptr_t)iRam0067821c,auStack_38);
    stub_func_0x00a379e8(&iStack_34,iVar13,0x15);
    stub_Ogre_PopMessageBox(iStack_34, ("Error"));
    if ((iStack_34 + -0xc != *(int *)(iVar12 + iRam00678224)) &&
       (iVar3 = stub_func_0x00a3795c(iStack_34 + -4,0xffffffff), iVar3 < 1)) {
      stub_func_0x00a3796c(iStack_34 + -0xc,auStack_38);
    }
  }
  iVar3 = iRam00678228;
  *(uint8_t *)(((uintptr_t)this) + 0x1f5) = 0;
  pcVar7 = (char *)getEnterParam(iVar3 + 0x678034);
  if (pcVar7 == (char *)0x0) {
    pcVar7 = (char *)(("ui/mobile/game_start.toc"));
  }
  else if (*pcVar7 == '\0') {
    pcVar7 = (char *)(("ui/mobile/game_start.toc"));
  }
  stub_GameUI_SetGameStringFunc(fld_0x90_u32(), *(uint32_t *)(iVar12 + iRam0067822c));
  iVar13 = fld_0x90_u32();
  piVar10 = *(int **)(iVar12 + iRam00678230);
  iVar3 = *piVar10;
  iVar9 = fld_0x24_u32();
  uVar5 = *(uint32_t *)(iVar3 + 0x5c);
  uVar11 = *(uint32_t *)(iVar3 + 0x60);
  iVar3 = fld_0x84_u32();
  bVar2 = this->isMobile();
  uVar4 = getGameData((uintptr_t)("lang"));
  stub_GameUI_Create(iVar13, pcVar7, 0x500, 0x2d0, uVar5, uVar11, iVar9, iVar3, bVar2 ^ 1, uVar4);
  stub_GameUI_SetCurrentCursor(fld_0x90_u32(), ("normal"));
  iVar3 = stub_Timer_getSystemTick();
  stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp"), uRam00678240, 0x40);
  uVar4 = stub_Ogre_GetProcessUsedMemory();
  stub_Ogre_LogMessage(("GameUI init OK: time=[%d], mem=%d"), iVar3 - iVar6, uVar4);
  stub_Root_setSoundSystem(*piVar10, 0x3f800000);
  puVar8 = (uint32_t *)stub_MiniCodeManager_getInstance();
  iVar3 = (**(FnPtr_t *)*puVar8)();
  if (iVar3 != 0) {
    uVar4 = stub_MiniCodeManager_getInstance();
    stub_MiniCodeManager_playBGM(uVar4, 0);
  }
  initStatistics();
  stub_Ogre_SetStatisticsJson(*(uint32_t *)(iVar12 + iRam00678248));
  uVar4 = stub_func_0x00a37a0c(0x80);
  stub_WorldStringManager_WorldStringManager();
  stub_ScriptVM_setUserTypePointer(fld_0x84_u32(), ("WorldStringManager"), ("WorldStringManager"), uVar4);
  iVar3 = isExpObjTool();
  if (iVar3 != 0) {
    **(uint8_t **)(iVar12 + iRam00678250) = 1;
  }
  fld_0x138_u32() = 3;
  return 1;
}

// ---- checkAppParams @ 00678610  (_ZN13ClientManager14checkAppParamsEv)
void ClientManager::checkAppParams() {
  uint32_t uVar1;
  uint32_t *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int extraout_r1;
  uint32_t extraout_r1_00;
  uint32_t *puVar6;
  int iVar7;
  int iVar8;
  uint32_t uVar9;
  int iVar10;
  int *piVar11;
  bool bVar12;
  int *piStack_fc;
  uint8_t auStack_f4 [4];
  int iStack_f0;
  uint uStack_ec;
  int iStack_e8;
  int iStack_e4;
  int iStack_e0;
  int aiStack_dc [8];
  uint8_t auStack_bc [8];
  int iStack_b4;
  int aiStack_b0 [35];

  iVar10 = (uintptr_t)iRam00678940;
  if (fld_0xcc_i8() == '\0') {
    fld_0xcc_u32() = 1;
    piStack_fc = *(int **)(iVar10 + iRam00678d8c);
    iVar3 = stub_Object_kv_map(*piStack_fc);
    iVar8 = *(int *)(iVar3 + 0xc);
    if (iVar8 != iVar3 + 4) {
      piVar11 = *(int **)(iVar8 + 0x14);
      iVar5 = iVar8 + 0x10;
      iVar7 = *piVar11;
      if (iVar7 != 1) goto LAB_00678afc;
      do {
        stub_jsonxx_assertion(("F:/trunk/env2/client/external/json/jsonxx.h"), 0x1b8, ("is<String>()"));
        puVar6 = (uint32_t *)piVar11[2];
        stub_func_0x00a37990(&iStack_e4,iVar5);
        stub_func_0x00a37990(&iStack_e0,puVar6);
        stub_func_0x00676850(aiStack_dc,((uintptr_t)this) + 0xd0,&iStack_e4);
        iVar5 = iStack_e0 + -0xc;
        iVar7 = *(int *)(iVar10 + iRam00678d98);
        if ((iVar5 != iVar7) && (iVar4 = stub_func_0x00a3795c(iStack_e0 + -4,0xffffffff), iVar4 < 1)) {
          stub_func_0x00a3796c(iVar5,aiStack_dc);
        }
        iVar5 = iStack_e4 + -0xc;
        if ((iVar5 != iVar7) && (iVar7 = stub_func_0x00a3795c(iStack_e4 + -4,0xffffffff), iVar7 < 1)) {
          stub_func_0x00a3796c(iVar5,aiStack_dc);
        }
        stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp"), uRam00678da0, 2);
        stub_Ogre_LogMessage(("versionParams[%s] = '%s'"), *(uint32_t *)(iVar8 + 0x10), *puVar6);
        while( true ) {
          iVar8 = stub_func_0x00a37cb8(iVar8);
          if (iVar3 + 4 == iVar8) goto LAB_00678634;
          piVar11 = *(int **)(iVar8 + 0x14);
          iVar5 = iVar8 + 0x10;
          iVar7 = *piVar11;
          if (iVar7 == 1) break;
LAB_00678afc:
          if (iVar7 == 0) {
            stub_func_0x00a37ca0(aiStack_dc,0x10);
            stub_jsonxx_assertion(("F:/trunk/env2/client/external/json/jsonxx.h"), 0x1be, ("is<Number>()"), *piVar11 == 0);
            stub_func_0x00a37cc4(aiStack_dc,extraout_r1_00,piVar11[2],piVar11[3]);
            stub_func_0x00a37c14(&iStack_f0,aiStack_dc + 1);
            stub_func_0x00a37990(&uStack_ec,iVar5);
            stub_func_0x00a37990(&iStack_e8,&iStack_f0);
            stub_func_0x00676850(&iStack_e4,((uintptr_t)this) + 0xd0,&uStack_ec);
            iVar5 = iStack_e8 + -0xc;
            iVar7 = *(int *)(iVar10 + iRam00678d98);
            if ((iVar5 != iVar7) && (iVar4 = stub_func_0x00a3795c(iStack_e8 + -4,0xffffffff), iVar4 < 1))
            {
              stub_func_0x00a3796c(iVar5,&iStack_e4);
            }
            iVar5 = uStack_ec - 0xc;
            if ((iVar5 != iVar7) && (iVar4 = stub_func_0x00a3795c(uStack_ec - 4,0xffffffff), iVar4 < 1))
            {
              stub_func_0x00a3796c(iVar5,&iStack_e4);
            }
            stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp"), 0x3ac, 2);
            stub_Ogre_LogMessage(("versionParams[%s] = '%s'"), *(uint32_t *)(iVar8 + 0x10), iStack_f0);
            iVar5 = iStack_f0 + -0xc;
            if ((iVar5 != iVar7) && (iVar4 = stub_func_0x00a3795c(iStack_f0 + -4,0xffffffff), iVar4 < 1))
            {
              stub_func_0x00a3796c(iVar5,&iStack_e4);
            }
            aiStack_b0[0] = *(int *)(iVar10 + iRam00678db8) + 0x20;
            aiStack_dc[0] = *(int *)(iVar10 + iRam00678db8) + 0xc;
            aiStack_dc[1] = *(int *)(iVar10 + iRam00678dbc) + 8;
            iVar5 = iStack_b4 + -0xc;
            if ((iVar5 != iVar7) && (iVar7 = stub_func_0x00a3795c(iStack_b4 + -4,0xffffffff), iVar7 < 1))
            {
              stub_func_0x00a3796c(iVar5,&iStack_e4);
            }
            aiStack_dc[1] = *(int *)(iVar10 + iRam00678dc0) + 8;
            stub_func_0x00a37a54(auStack_bc);
            aiStack_dc[0] = *(int *)(*(int *)(iVar10 + iRam00678dc4) + 4);
            *(uint32_t *)((int)(uintptr_t)aiStack_dc + *(int *)(aiStack_dc[0] + -0xc)) =
                 *(uint32_t *)(*(int *)(iVar10 + iRam00678dc4) + 8);
            aiStack_b0[0] = *(int *)(iVar10 + iRam00678dc8) + 8;
            stub_func_0x00a37a60(aiStack_b0);
          }
        }
      } while( true );
    }
  }
  else {
    piStack_fc = *(int **)(iVar10 + iRam00678944);
  }
LAB_00678634:
  initReportParam();
  puVar6 = *(uint32_t **)(iVar10 + iRam00678948);
  uVar9 = *puVar6;
  uVar1 = getApiId();
  iVar3 = stub_DefManager_getFuncSwitchDef(uVar9, uVar1);
  if (iVar3 != 0) {
    iVar8 = checkConfigVer((uintptr_t)aiStack_dc, (uintptr_t)("Share"), (uintptr_t)("ShareVer"), (uintptr_t)("ShareOnly"), (uintptr_t)("ShareOnlyVer"));
    if (iVar8 != 0) {
      *(int *)(iVar3 + 4) = aiStack_dc[0];
    }
    iVar8 = checkConfigVer((uintptr_t)aiStack_dc, (uintptr_t)("AccSwitch"), (uintptr_t)("AccSwitchVer"), (uintptr_t)("AccSwitchOnly"), (uintptr_t)("AccSwitchOnlyVer"));
    if (iVar8 != 0) {
      *(int *)(iVar3 + 8) = aiStack_dc[0];
    }
    iVar8 = checkConfigVer((uintptr_t)aiStack_dc, (uintptr_t)("AccEncode"), (uintptr_t)("AccEncodeVer"), (uintptr_t)("AccEncodeOnly"), (uintptr_t)("AccEncodeOnlyVer"));
    if (iVar8 != 0) {
      *(int *)(iVar3 + 0xc) = aiStack_dc[0];
    }
    iVar8 = checkConfigVer((uintptr_t)aiStack_dc, (uintptr_t)("SmsPay"), (uintptr_t)("SmsPayVer"), (uintptr_t)("SmsPayOnly"), (uintptr_t)("SmsPayOnlyVer"));
    if (iVar8 != 0) {
      *(int *)(iVar3 + 0x10) = aiStack_dc[0];
    }
    iVar8 = checkConfigVer((uintptr_t)aiStack_dc, (uintptr_t)("SdkPay"), (uintptr_t)("SdkPayVer"), (uintptr_t)("SdkPayOnly"), (uintptr_t)("SdkPayOnlyVer"));
    if (iVar8 != 0) {
      *(int *)(iVar3 + 0x14) = aiStack_dc[0];
    }
    iVar8 = checkConfigVer((uintptr_t)aiStack_dc, (uintptr_t)("HomeChest"), (uintptr_t)("HomeChestVer"), (uintptr_t)("HomeChestOnly"), (uintptr_t)("HomeChestOnlyVer"));
    if (iVar8 != 0) {
      *(int *)(iVar3 + 0x18) = aiStack_dc[0];
    }
    iVar8 = checkConfigVer((uintptr_t)aiStack_dc, (uintptr_t)("FeedBack"), (uintptr_t)("FeedBackVer"), (uintptr_t)("FeedBackOnly"), (uintptr_t)("FeedBackOnlyVer"));
    if (iVar8 != 0) {
      *(int *)(iVar3 + 0x1c) = aiStack_dc[0];
    }
    iVar8 = checkConfigVer((uintptr_t)aiStack_dc, (uintptr_t)("IosRese"), (uintptr_t)("IosReseVer"), (uintptr_t)("IosReseOnly"), (uintptr_t)("IosReseOnlyVer"));
    if (iVar8 != 0) {
      *(int *)(iVar3 + 0x20) = aiStack_dc[0];
    }
    iVar8 = checkConfigVer((uintptr_t)aiStack_dc, (uintptr_t)("SecurityBinding"), (uintptr_t)("SecurityBindingVer"), (uintptr_t)("SecurityBindingOnly"), (uintptr_t)("SecurityBindingOnlyVer"));
    if (iVar8 != 0) {
      *(int *)(iVar3 + 0x2c) = aiStack_dc[0];
    }
    iVar8 = checkConfigVer((uintptr_t)aiStack_dc, (uintptr_t)("QQWalletPay"), (uintptr_t)("QQWalletPayVer"), (uintptr_t)("QQWalletPayOnly"), (uintptr_t)("QQWalletPayOnlyVer"));
    if (iVar8 != 0) {
      *(int *)(iVar3 + 0x30) = aiStack_dc[0];
    }
  }
  iVar3 = checkConfigVer_2(this,&uStack_ec,("ShareEnabled"),("ShareEnabledVer"),
                           ("ShareEnabledOnly"),("ShareEnabledOnlyVer"));
  if (iVar3 != 0) {
    stub_PlatformSdkManager_setShareEnable(uStack_ec & 0xff);
  }
  iVar3 = checkConfigVer_2(this,&uStack_ec,("ActivationCodeRewardEnabled"),("ActivationCodeRewardEnabledVer"),
                           ("ActivationCodeRewardEnabledOnly"),("ActivationCodeRewardEnabledOnlyVer"));
  if (iVar3 != 0) {
    *(uint8_t *)((uintptr_t)iRam00678a0c) = (uint8_t)uStack_ec;
  }
  iVar8 = *piStack_fc;
  stub_func_0x00a37978(aiStack_dc,("ShareLink"),&iStack_f0);
  iVar3 = stub_func_0x00676918(iVar8,aiStack_dc);
  if (iVar3 == iVar8 + 4) {
    bVar12 = false;
    iVar3 = *(int *)(iVar10 + iRam00678d98);
    if (aiStack_dc[0] + -0xc != iVar3) {
LAB_00678d56:
      iVar7 = aiStack_dc[0] + -0xc;
      iVar8 = stub_func_0x00a3795c(aiStack_dc[0] + -4,0xffffffff);
      if (iVar8 < 1) {
        stub_func_0x00a3796c(iVar7,&iStack_e4);
      }
    }
  }
  else {
    bVar12 = **(int **)(iVar3 + 0x14) == 1;
    iVar3 = *(int *)(iVar10 + iRam00678a14);
    if (aiStack_dc[0] + -0xc != iVar3) goto LAB_00678d56;
  }
  if (bVar12) {
    iVar7 = *piStack_fc;
    stub_func_0x00a37978(aiStack_dc,("ShareLinkProb"),&iStack_f0);
    iVar8 = stub_func_0x00676918(iVar7,aiStack_dc);
    if (iVar8 == iVar7 + 4) {
      bVar12 = false;
    }
    else {
      bVar12 = **(int **)(iVar8 + 0x14) == 0;
    }
    iVar8 = aiStack_dc[0] + -0xc;
    if ((iVar8 != iVar3) && (iVar7 = stub_func_0x00a3795c(aiStack_dc[0] + -4,0xffffffff), iVar7 < 1)) {
      stub_func_0x00a3796c(iVar8,&iStack_e4);
    }
    if (bVar12) {
      iVar8 = *piStack_fc;
      stub_func_0x00a37978(aiStack_dc,("ShareLinkProb"),&iStack_f0);
      puVar2 = (uint32_t *)stub_func_0x00676a20(iVar8,aiStack_dc);
      iVar8 = stub_func_0x00a37bcc(*puVar2,puVar2[1]);
      iVar7 = aiStack_dc[0] + -0xc;
      if ((iVar7 != iVar3) && (iVar5 = stub_func_0x00a3795c(aiStack_dc[0] + -4,0xffffffff), iVar5 < 1)) {
        stub_func_0x00a3796c(iVar7,&iStack_e4);
      }
      iVar7 = stub_DefManager_getRandGen(*puVar6);
      stub_ChunkRandGen__dorand48();
      stub_func_0x00a37c50(*(uint32_t *)(iVar7 + 2),100);
      if (iVar8 <= extraout_r1) goto LAB_006788f4;
    }
    else {
      stub_DefManager_getRandGen(*puVar6);
      stub_ChunkRandGen__dorand48();
    }
    iVar8 = *piStack_fc;
    stub_func_0x00a37978(&iStack_e4,("ShareLink"),auStack_f4);
    uVar1 = stub_func_0x00676ddc(iVar8,&iStack_e4);
    stub_func_0x00a37990(aiStack_dc,uVar1);
    stub_PlatformSdkManager_setShareLink(aiStack_dc);
    iVar8 = aiStack_dc[0] + -0xc;
    if ((iVar8 != iVar3) && (iVar7 = stub_func_0x00a3795c(aiStack_dc[0] + -4,0xffffffff), iVar7 < 1)) {
      stub_func_0x00a3796c(iVar8,&iStack_f0);
    }
    if ((iStack_e4 + -0xc != iVar3) &&
       (iVar8 = stub_func_0x00a3795c(iStack_e4 + -4,0xffffffff), iVar8 < 1)) {
      stub_func_0x00a3796c(iStack_e4 + -0xc,aiStack_dc);
    }
  }
LAB_006788f4:
  iVar7 = *piStack_fc;
  stub_func_0x00a37978(aiStack_dc,("DisableVoice"),&iStack_f0);
  iVar8 = stub_func_0x00676918(iVar7,aiStack_dc);
  if (iVar8 == iVar7 + 4) {
    bVar12 = false;
  }
  else {
    bVar12 = **(int **)(iVar8 + 0x14) == 0;
  }
  if (aiStack_dc[0] + -0xc != iVar3) {
    iVar8 = aiStack_dc[0] + -0xc;
    iVar3 = stub_func_0x00a3795c(aiStack_dc[0] + -4,0xffffffff);
    if (iVar3 < 1) {
      stub_func_0x00a3796c(iVar8,&iStack_e4);
    }
  }
  if (bVar12) {
    **(uint8_t **)(iVar10 + iRam00678a24) = 1;
  }
  return;
}

// ---- setupRenderer @ 00678ec4  (_ZN13ClientManager13setupRendererEv)
uintptr_t ClientManager::setupRenderer() {
  /* 反解把镜像里的字符串表项当作函数指针表双重解引用(表项值指向的是一段
     ASCII 文本), 与其原型不符. 渲染器装配此段暂不执行, 先让启动链继续. */
  __android_log_print(ANDROID_LOG_INFO, "appplay.lib", "setupRenderer: skipped");
  return 1;
  char cVar1;
  uint32_t uVar2;
  uint32_t *puVar3;
  int iVar4;
  uint32_t uVar5;
  uint8_t *puVar6;
  char *pcVar7;
  uint uVar8;
  uint32_t *puVar9;
  uint uVar10;
  uint32_t uVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int iVar16;
  bool bVar17;
  uint8_t auStack_98 [4];
  int iStack_94;
  int iStack_90;
  int aiStack_8c [3];
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_60;
  uint8_t auStack_5c [24];
  int iStack_44;
  uint8_t auStack_40 [28];

  iVar13 = (uintptr_t)iRam006791d0;
  uVar2 = ((FnPtr_t)(*(void **)(*(int *)**(uint32_t **)(iVar13 + iRam006791d4) + 0x20)))();
  puVar3 = (uint32_t *)stub_MiniCodeManager_getInstance();
  iVar4 = (**(FnPtr_t *)*puVar3)();
  if (iVar4 != 0) {
    *(uint32_t *)(**(int **)(iVar13 + iRam006791d8) + 0x100) = 1;
  }
  if ((**(int **)(iVar13 + iRam006791dc) != 0) &&
     (iVar4 = stub_ChannelList_isCollapsableDevice(), iVar4 != 0)) {
    *(uint8_t *)(**(int **)(iVar13 + iRam006791d8) + 0xfd) = 1;
  }
  iVar4 = stub_func_0x00a37a0c(uRam006791e0);
  stub_NormalSceneRenderer_NormalSceneRenderer();
  fld_0x68_i32() = iVar4;
  *(uint32_t *)(iVar4 + 0x260) = uVar2;
  puVar3 = *(uint32_t **)(iVar13 + iRam006791d8);
  stub_SceneManager_addSceneRenderer(*puVar3, 0, fld_0x68_u32());
  uVar5 = getDataDir();
  stub_func_0x00a37978(&iStack_94,uVar5,&iStack_44);
  piVar14 = *(int **)(iVar13 + iRam006791e4);
  iVar4 = *piVar14;
  stub_func_0x00a37a18(iVar4 + 0x3c,&iStack_94);
  stub_func_0x00a37a0c(0x20);
  stub_SkinTextColorLoader_SkinTextColorLoader();
  stub_func_0x00a37978(&iStack_90,("bulitin:ui/mobile/texture2/"),&iStack_44);
  stub_func_0x00a37978(aiStack_8c,("bulitin2"),&iStack_44,aiStack_8c,iVar4);
  iVar4 = *piVar14;
  stub_ResourceManager_setCurSkinPath(iVar4, aiStack_8c[0], iStack_90, iVar4, iVar4);
  aiStack_8c[1] = 0;
  stub_func_0x00a37978(&iStack_60,("data/skincfg.data"));
  gFunc_readBinaryFile(aiStack_8c + 2,&iStack_60,aiStack_8c + 1);
  iVar4 = *(int *)(iVar13 + iRam006791f4);
  iVar16 = iStack_60 + -0xc;
  if ((iVar16 != iVar4) && (iVar12 = stub_func_0x00a3795c(iStack_60 + -4,0xffffffff), iVar12 < 1)) {
    stub_func_0x00a3796c(iVar16,&iStack_44);
  }
  if (4 < *(uint *)(aiStack_8c[2] + -0xc)) {
    stub_Object_Object(&iStack_60);
    iVar16 = stub_Object_parse(&iStack_60, aiStack_8c + 2);
    if (iVar16 == 0) {
      gFunc_deleteStdioFile(("data/skincfg.data"));
    }
    else {
      stub_func_0x00a37978(&iStack_6c,("skinver"),&iStack_70);
      puVar6 = (uint8_t *)stub_func_0x00676918(&iStack_60,&iStack_6c);
      if (auStack_5c == puVar6) {
        bVar17 = false;
      }
      else {
        bVar17 = **(int **)(puVar6 + 0x14) == 0;
      }
      iVar16 = iStack_6c + -0xc;
      if ((iVar16 != iVar4) && (iVar12 = stub_func_0x00a3795c(iStack_6c + -4,0xffffffff), iVar12 < 1)) {
        stub_func_0x00a3796c(iVar16,&iStack_44);
      }
      if (bVar17) {
        stub_func_0x00a37978(&iStack_80,("skinlist"),&iStack_70);
        puVar6 = (uint8_t *)stub_func_0x00676918(&iStack_60,&iStack_80);
        if (auStack_5c == puVar6) {
          bVar17 = false;
        }
        else {
          bVar17 = **(int **)(puVar6 + 0x14) == 4;
        }
        stub_jsonxx_assertion(("F:/trunk/env2/client/external/json/jsonxx.h"), 0x170, ("has<T>(key)"), bVar17);
        iVar16 = stub_func_0x0067699c(&iStack_60,&iStack_80);
        piVar15 = *(int **)(iVar16 + 0x14);
        stub_jsonxx_assertion(("F:/trunk/env2/client/external/json/jsonxx.h"), 0x1c4, ("is<Array>()"), *piVar15 == 4);
        stub_Array_Array(&iStack_6c, piVar15[2]);
        if ((iStack_80 + -0xc != iVar4) &&
           (iVar16 = stub_func_0x00a3795c(iStack_80 + -4,0xffffffff), iVar16 < 1)) {
          stub_func_0x00a3796c(iStack_80 + -0xc,&iStack_44);
        }
        for (uVar10 = 0; uVar8 = stub_Array_size(&iStack_6c), uVar10 < uVar8;
            uVar10 = uVar10 + 1) {
          uVar8 = stub_Array_size(&iStack_6c);
          stub_jsonxx_assertion(("F:/trunk/env2/client/external/json/jsonxx.h"), 0x152, ("i < size()"), uVar10 < uVar8);
          if ((uint)(iStack_68 - iStack_6c >> 2) <= uVar10) {
            stub_func_0x00a37b48(("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)"),uVar10);
            stub_Array_Array(&iStack_6c);
            do {
              stub_Object_Object(&iStack_60);
              if (aiStack_8c[2] + -0xc != iVar4) {
                stub_func_0x0066c010(aiStack_8c[2] + -0xc,&iStack_60);
              }
              if (aiStack_8c[0] + -0xc != iVar4) {
                stub_func_0x0066c010(aiStack_8c[0] + -0xc,auStack_98);
              }
              if (iStack_90 + -0xc != iVar4) {
                stub_func_0x0066c010(iStack_90 + -0xc,auStack_98);
              }
              if (iStack_94 + -0xc != iVar4) {
                stub_func_0x0066c010(iStack_94 + -0xc,auStack_98);
              }
              stub_func_0x00a37984();
              if (iStack_44 + -0xc != iVar4) {
                stub_func_0x0066c010(iStack_44 + -0xc,&iStack_6c);
              }
            } while( true );
          }
          piVar15 = *(int **)(uVar10 * 4 + iStack_6c);
          stub_jsonxx_assertion(("F:/trunk/env2/client/external/json/jsonxx.h"), 0x1ca, ("is<Object>()"), *piVar15 == 5);
          stub_Object_Object_2(&iStack_44, piVar15[2]);
          stub_func_0x00a37978(&iStack_7c,("active"),&iStack_74);
          puVar6 = (uint8_t *)stub_func_0x00676918(&iStack_44,&iStack_7c);
          if (puVar6 == auStack_40) {
            bVar17 = false;
          }
          else {
            bVar17 = **(int **)(puVar6 + 0x14) == 2;
          }
          if (iStack_7c + -0xc != iVar4) {
            iVar12 = iStack_7c + -0xc;
            iVar16 = stub_func_0x00a3795c(iStack_7c + -4,0xffffffff);
            if (iVar16 < 1) {
              stub_func_0x00a3796c(iVar12,&iStack_70);
            }
          }
          if (bVar17) {
            stub_func_0x00a37978(&iStack_74,("active"),&iStack_78);
            pcVar7 = (char *)stub_Object_get(&iStack_44, &iStack_74);
            cVar1 = *pcVar7;
            iVar16 = iStack_74 + -0xc;
            if ((iVar16 != iVar4) &&
               (iVar12 = stub_func_0x00a3795c(iStack_74 + -4,0xffffffff), iVar12 < 1)) {
              stub_func_0x00a3796c(iVar16,&iStack_70);
            }
            if (cVar1 != '\0') {
              stub_func_0x00a37978(&iStack_70,("savepath"),&iStack_78);
              uVar5 = stub_func_0x00676ddc(&iStack_44,&iStack_70);
              stub_func_0x00a37990(&iStack_7c,uVar5);
              iVar16 = iStack_70 + -0xc;
              if ((iVar16 != iVar4) &&
                 (iVar12 = stub_func_0x00a3795c(iStack_70 + -4,0xffffffff), iVar12 < 1)) {
                stub_func_0x00a3796c(iVar16,&iStack_74);
              }
              stub_func_0x00a37978(&iStack_78,("skinname"),&iStack_74);
              uVar5 = stub_func_0x00676ddc(&iStack_44,&iStack_78);
              stub_func_0x00a37a18(aiStack_8c,uVar5);
              iVar16 = iStack_78 + -0xc;
              if ((iVar16 != iVar4) &&
                 (iVar12 = stub_func_0x00a3795c(iStack_78 + -4,0xffffffff), iVar12 < 1)) {
                stub_func_0x00a3796c(iVar16,&iStack_70);
              }
              stub_func_0x00a37990(&iStack_74,&iStack_7c);
              stub_func_0x00a37978(&iStack_70,(uintptr_t)iRam006795d0,&iStack_78);
              iVar16 = stub_func_0x00a37b6c(&iStack_7c,("networkskin:"),0,0xc);
              if ((iVar16 != -1) ||
                 (iVar16 = stub_func_0x00a37b6c(&iStack_7c,("bulitin"),0,7), iVar16 != -1)) {
                stub_ResourceManager_setCurSkinPath(*piVar14, aiStack_8c[0], iStack_7c);
                if ((iStack_70 + -0xc != iVar4) &&
                   (iVar16 = stub_func_0x00a3795c(iStack_70 + -4,0xffffffff), iVar16 < 1)) {
                  stub_func_0x00a3796c(iStack_70 + -0xc,&iStack_78);
                }
                if ((iStack_74 + -0xc != iVar4) &&
                   (iVar16 = stub_func_0x00a3795c(iStack_74 + -4,0xffffffff), iVar16 < 1)) {
                  stub_func_0x00a3796c(iStack_74 + -0xc,&iStack_70);
                }
                if ((iStack_7c + -0xc != iVar4) &&
                   (iVar16 = stub_func_0x00a3795c(iStack_7c + -4,0xffffffff), iVar16 < 1)) {
                  stub_func_0x00a3796c(iStack_7c + -0xc,&iStack_70);
                }
                stub_Object_Object(&iStack_44);
                break;
              }
              iVar16 = iStack_70 + -0xc;
              if ((iVar16 != iVar4) &&
                 (iVar12 = stub_func_0x00a3795c(iStack_70 + -4,0xffffffff), iVar12 < 1)) {
                stub_func_0x00a3796c(iVar16,&iStack_78);
              }
              iVar16 = iStack_74 + -0xc;
              if ((iVar16 != iVar4) &&
                 (iVar12 = stub_func_0x00a3795c(iStack_74 + -4,0xffffffff), iVar12 < 1)) {
                stub_func_0x00a3796c(iVar16,&iStack_70);
              }
              iVar16 = iStack_7c + -0xc;
              if ((iVar16 != iVar4) &&
                 (iVar12 = stub_func_0x00a3795c(iStack_7c + -4,0xffffffff), iVar12 < 1)) {
                stub_func_0x00a3796c(iVar16,&iStack_70);
              }
            }
          }
          stub_Object_Object(&iStack_44);
        }
        stub_Array_Array(&iStack_6c);
      }
      else {
        gFunc_deleteStdioFile(("data/skincfg.data"));
      }
      uVar5 = **(uint32_t **)(iVar13 + iRam006795c4);
      stub_func_0x00a37990(&iStack_44,aiStack_8c);
      stub_SkinTextColorLoader_parseSkininfoCfg(uVar5, &iStack_44, &iStack_60);
      iVar16 = iStack_44 + -0xc;
      if ((iVar16 != iVar4) && (iVar12 = stub_func_0x00a3795c(iStack_44 + -4,0xffffffff), iVar12 < 1)) {
        stub_func_0x00a3796c(iVar16,&iStack_6c);
      }
    }
    stub_Object_Object(&iStack_60);
  }
  puVar9 = (uint32_t *)stub_MiniCodeManager_getInstance();
  iVar16 = (**(FnPtr_t *)*puVar9)();
  if (iVar16 != 0) {
    stub_func_0x00a37978(&iStack_60,("networkskin:data/http/skins/networkskin4.zip"),&iStack_44);
    stub_func_0x00a37978(&iStack_44,("networkskin4"),&iStack_6c);
    stub_ResourceManager_setCurSkinPath(*piVar14, iStack_44, iStack_60);
    if ((iStack_44 + -0xc != iVar4) &&
       (iVar16 = stub_func_0x00a3795c(iStack_44 + -4,0xffffffff), iVar16 < 1)) {
      stub_func_0x00a3796c(iStack_44 + -0xc,&iStack_6c);
    }
    if ((iStack_60 + -0xc != iVar4) &&
       (iVar16 = stub_func_0x00a3795c(iStack_60 + -4,0xffffffff), iVar16 < 1)) {
      stub_func_0x00a3796c(iStack_60 + -0xc,&iStack_44);
    }
  }
  iVar16 = stub_func_0x00a37a0c(uRam00679584);
  stub_UIRenderer_UIRenderer();
  fld_0x24_i32() = iVar16;
  *(uint32_t *)(iVar16 + 0x260) = uVar2;
  stub_UIRenderer_loadResTable(fld_0x24_u32());
  *(uint32_t *)(fld_0x24_i32() + iRam0067958c) = *(uint32_t *)(iVar13 + iRam00679588);
  stub_SceneManager_addSceneRenderer(*puVar3, 2, fld_0x24_u32());
  uVar10 = getGameData((uintptr_t)("lang"));
  if ((2 < (int)uVar10) || (uVar10 == 1)) {
    getGameData((uintptr_t)("langW"));
    getGameData((uintptr_t)("langH"));
    iVar16 = fld_0x24_i32();
    uVar5 = stub_func_0x00a379d0(*(uint32_t *)(uVar10 * 4 + (uintptr_t)iRam0067959c));
    uVar5 = stub_func_0x00a37cd0(uVar5,uRam006795a0);
    uVar11 = stub_func_0x00a379d0(*(uint32_t *)(uVar10 * 4 + (uintptr_t)iRam006795a4));
    uVar11 = stub_func_0x00a37cd0(uVar11,uRam006795a0);
    *(uint32_t *)(iVar16 + iRam006795a8) = uVar11;
    *(uint32_t *)(iVar16 + iRam006795ac) = uVar5;
    **(char **)(iVar13 + iRam006795b0) = '\x01' - ((uVar10 & 0xfffffffb) == 3);
    *(bool *)*(uint32_t *)(iVar13 + iRam006795b4) = uVar10 == 8;
  }
  iVar13 = stub_func_0x00a37a0c(0x2ac);
  stub_MinimapRenderer_MinimapRenderer(iVar13, fld_0x24_u32());
  *(uint8_t *)(iVar13 + 0x10) = 0;
  *(uint32_t *)(iVar13 + 0x260) = uVar2;
  stub_SceneManager_addSceneRenderer(*puVar3, 1, iVar13);
  iVar13 = stub_func_0x00a37a0c(0x2c0);
  stub_DebugRenderer_DebugRenderer();
  fld_0x28_i32() = iVar13;
  *(uint8_t *)(iVar13 + 0x10) = 0;
  *(uint32_t *)(fld_0x28_i32() + 0x260) = uVar2;
  stub_SceneManager_addSceneRenderer(*puVar3, 3, fld_0x28_u32());
  iVar13 = stub_func_0x00a37a0c(0x348);
  stub_RecordPkgManager_RecordPkgManager();
  *(uint32_t *)(iVar13 + 0x260) = uVar2;
  stub_SceneManager_addSceneRenderer(*puVar3, 4, iVar13);
  if ((aiStack_8c[2] + -0xc != iVar4) &&
     (iVar13 = stub_func_0x00a3795c(aiStack_8c[2] + -4,0xffffffff), iVar13 < 1)) {
    stub_func_0x00a3796c(aiStack_8c[2] + -0xc,&iStack_44);
  }
  if ((aiStack_8c[0] + -0xc != iVar4) &&
     (iVar13 = stub_func_0x00a3795c(aiStack_8c[0] + -4,0xffffffff), iVar13 < 1)) {
    stub_func_0x00a3796c(aiStack_8c[0] + -0xc,&iStack_44);
  }
  if ((iStack_90 + -0xc != iVar4) &&
     (iVar13 = stub_func_0x00a3795c(iStack_90 + -4,0xffffffff), iVar13 < 1)) {
    stub_func_0x00a3796c(iStack_90 + -0xc,&iStack_44);
  }
  if ((iStack_94 + -0xc != iVar4) && (iVar4 = stub_func_0x00a3795c(iStack_94 + -4,0xffffffff), iVar4 < 1)
     ) {
    stub_func_0x00a3796c(iStack_94 + -0xc,&iStack_44);
  }
  return 1;
}

// ---- parseTextFromLanguageJson @ 00679934  (_ZN13ClientManager25parseTextFromLanguageJsonESsi)
uint32_t ClientManager::parseTextFromLanguageJson(uint64_t o1, int n2, uint32_t v3) {
  uintptr_t __b_o1 = (uintptr_t)o1;
  int iVar1;
  uint8_t *puVar2;
  uint32_t *puVar3;
  uint32_t uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  bool bVar9;
  int iStack_1f4;
  int iStack_1f0;
  uint32_t uStack_1ec;
  int iStack_1e8;
  int iStack_1e4;
  uint8_t auStack_1dc [4];
  int iStack_1d8;
  int iStack_1d4;
  int iStack_1d0;
  int iStack_1cc;
  uint8_t auStack_1c8 [4];
  uint8_t auStack_1c4 [24];
  int iStack_1ac;
  uint8_t auStack_1a8 [24];
  int aiStack_190 [8];
  uint8_t auStack_170 [8];
  int iStack_168;
  int aiStack_164 [34];
  int aiStack_dc [8];
  uint8_t auStack_bc [8];
  int iStack_b4;
  int aiStack_b0 [35];

  iVar6 = iRam00679c7c;
  stub_func_0x00a37990(&iStack_1d8,n2);
  iVar6 = iVar6 + 0x67995c;
  stub_Object_Object(auStack_1c8);
  stub_func_0x00a37978(this,(uintptr_t)iRam00679c80,aiStack_dc);
  iVar1 = stub_Object_parse(auStack_1c8, &iStack_1d8);
  if (iVar1 == 0) {
    stub_func_0x00a37a18(this,&iStack_1d8);
    iVar1 = *(int *)(iVar6 + iRam00679c84);
  }
  else {
    getGameData(__b_o1, (uintptr_t)("lang"));
    stub_func_0x00a37978(&iStack_1d0,("originalID"),aiStack_190);
    puVar2 = (uint8_t *)stub_func_0x00676918(auStack_1c8,&iStack_1d0);
    if (auStack_1c4 == puVar2) {
      bVar9 = false;
    }
    else {
      bVar9 = **(int **)(puVar2 + 0x14) == 0;
    }
    iVar1 = *(int *)(iVar6 + iRam00679c84);
    iVar7 = iStack_1d0 + -0xc;
    if ((iVar7 != iVar1) && (iVar5 = stub_func_0x00a3795c(iStack_1d0 + -4,0xffffffff), iVar5 < 1)) {
      stub_func_0x00a3796c(iVar7,aiStack_dc);
    }
    if (bVar9) {
      stub_func_0x00a37978(&iStack_1ac,("originalID"),aiStack_190);
      puVar3 = (uint32_t *)stub_func_0x00676a20(auStack_1c8,&iStack_1ac);
      iStack_1e4 = stub_func_0x00a37bcc(*puVar3,puVar3[1]);
      if ((iStack_1ac + -0xc != iVar1) &&
         (iVar7 = stub_func_0x00a3795c(iStack_1ac + -4,0xffffffff), iVar7 < 1)) {
        stub_func_0x00a3796c(iStack_1ac + -0xc,aiStack_dc);
      }
    }
    else {
      iStack_1e4 = 0;
    }
    stub_func_0x00a37978(aiStack_190,("textList"),&iStack_1ac);
    puVar2 = (uint8_t *)stub_func_0x00676918(auStack_1c8,aiStack_190);
    if (auStack_1c4 == puVar2) {
      bVar9 = false;
    }
    else {
      bVar9 = **(int **)(puVar2 + 0x14) == 5;
    }
    iVar7 = aiStack_190[0] + -0xc;
    if ((iVar7 != iVar1) && (iVar5 = stub_func_0x00a3795c(aiStack_190[0] + -4,0xffffffff), iVar5 < 1)) {
      stub_func_0x00a3796c(iVar7,aiStack_dc);
    }
    if (bVar9) {
      stub_func_0x00a37978(aiStack_dc,("textList"),&iStack_1cc);
      puVar2 = (uint8_t *)stub_func_0x00676918(auStack_1c8,aiStack_dc);
      if (auStack_1c4 == puVar2) {
        bVar9 = false;
      }
      else {
        bVar9 = **(int **)(puVar2 + 0x14) == 5;
      }
      stub_jsonxx_assertion(("F:/trunk/env2/client/external/json/jsonxx.h"), 0x170, ("has<T>(key)"), bVar9);
      iVar7 = stub_func_0x0067699c(auStack_1c8,aiStack_dc);
      piVar8 = *(int **)(iVar7 + 0x14);
      stub_jsonxx_assertion(("F:/trunk/env2/client/external/json/jsonxx.h"), 0x1ca, ("is<Object>()"), *piVar8 == 5);
      stub_Object_Object_2(&iStack_1ac, piVar8[2]);
      iVar7 = aiStack_dc[0] + -0xc;
      if ((iVar7 != iVar1) && (iVar5 = stub_func_0x00a3795c(aiStack_dc[0] + -4,0xffffffff), iVar5 < 1)) {
        stub_func_0x00a3796c(iVar7,aiStack_190);
      }
      stub_Object_json(&iStack_1d4, &iStack_1ac);
      stub_func_0x00a37ca0(aiStack_190,0x10);
      stub_func_0x00a37a3c(aiStack_190,v3);
      stub_func_0x00a37c14(&iStack_1d0,aiStack_190 + 1);
      puVar2 = (uint8_t *)stub_func_0x00676918(&iStack_1ac,&iStack_1d0);
      if ((auStack_1a8 == puVar2) || (**(int **)(puVar2 + 0x14) != 1)) {
        stub_func_0x00a37ca0(aiStack_dc,0x10);
        stub_func_0x00a37a3c(aiStack_dc,iStack_1e4);
        stub_func_0x00a37c14(&iStack_1cc,aiStack_dc + 1);
        stub_func_0x00a379f4(&iStack_1d0,&iStack_1cc);
        if ((iStack_1cc + -0xc != iVar1) &&
           (iVar7 = stub_func_0x00a3795c(iStack_1cc + -4,0xffffffff), iVar7 < 1)) {
          stub_func_0x00a3796c(iStack_1cc + -0xc,auStack_1dc);
        }
        puVar2 = (uint8_t *)stub_func_0x00676918(&iStack_1ac,&iStack_1d0);
        if ((auStack_1a8 != puVar2) && (**(int **)(puVar2 + 0x14) == 1)) {
          uVar4 = stub_func_0x00676ddc(&iStack_1ac,&iStack_1d0);
          stub_func_0x00a37a18(this,uVar4);
        }
        iStack_1f4 = *(int *)(iVar6 + iRam00679cac);
        aiStack_dc[0] = iStack_1f4 + 0xc;
        aiStack_b0[0] = iStack_1f4 + 0x20;
        iStack_1f0 = *(int *)(iVar6 + iRam00679cb0);
        aiStack_dc[1] = iStack_1f0 + 8;
        if ((iStack_b4 + -0xc != iVar1) &&
           (iVar7 = stub_func_0x00a3795c(iStack_b4 + -4,0xffffffff), iVar7 < 1)) {
          stub_func_0x00a3796c(iStack_b4 + -0xc,&iStack_1cc);
        }
        iStack_1e4 = *(int *)(iVar6 + iRam00679cb4);
        aiStack_dc[1] = iStack_1e4 + 8;
        stub_func_0x00a37a54(auStack_bc);
        iVar7 = *(int *)(*(int *)(iVar6 + iRam00679cb8) + 4);
        uStack_1ec = *(uint32_t *)(*(int *)(iVar6 + iRam00679cb8) + 8);
        aiStack_dc[0] = iVar7;
        *(uint32_t *)((int)(uintptr_t)aiStack_dc + *(int *)(iVar7 + -0xc)) = uStack_1ec;
        iStack_1e8 = *(int *)(iVar6 + iRam00679cbc);
        aiStack_b0[0] = iStack_1e8 + 8;
        stub_func_0x00a37a60(aiStack_b0);
      }
      else {
        uVar4 = stub_func_0x00676ddc(&iStack_1ac,&iStack_1d0);
        stub_func_0x00a37a18(this,uVar4);
        iVar7 = *(int *)(*(int *)(iVar6 + iRam00679e90) + 4);
        uStack_1ec = *(uint32_t *)(*(int *)(iVar6 + iRam00679e90) + 8);
        iStack_1f4 = *(int *)(iVar6 + iRam00679e94);
        iStack_1f0 = *(int *)(iVar6 + iRam00679e98);
        iStack_1e4 = *(int *)(iVar6 + iRam00679e9c);
        iStack_1e8 = *(int *)(iVar6 + iRam00679ea0);
      }
      if ((iStack_1d0 + -0xc != iVar1) &&
         (iVar6 = stub_func_0x00a3795c(iStack_1d0 + -4,0xffffffff), iVar6 < 1)) {
        stub_func_0x00a3796c(iStack_1d0 + -0xc,aiStack_dc);
      }
      aiStack_190[0] = iStack_1f4 + 0xc;
      aiStack_164[0] = iStack_1f4 + 0x20;
      aiStack_190[1] = iStack_1f0 + 8;
      if ((iStack_168 + -0xc != iVar1) &&
         (iVar6 = stub_func_0x00a3795c(iStack_168 + -4,0xffffffff), iVar6 < 1)) {
        stub_func_0x00a3796c(iStack_168 + -0xc,aiStack_dc);
      }
      aiStack_190[1] = iStack_1e4 + 8;
      stub_func_0x00a37a54(auStack_170);
      aiStack_190[0] = iVar7;
      *(uint32_t *)((int)(uintptr_t)aiStack_190 + *(int *)(iVar7 + -0xc)) = uStack_1ec;
      aiStack_164[0] = iStack_1e8 + 8;
      stub_func_0x00a37a60(aiStack_164);
      if ((iStack_1d4 + -0xc != iVar1) &&
         (iVar6 = stub_func_0x00a3795c(iStack_1d4 + -4,0xffffffff), iVar6 < 1)) {
        stub_func_0x00a3796c(iStack_1d4 + -0xc,aiStack_dc);
      }
      stub_Object_Object(&iStack_1ac);
      stub_Object_Object(auStack_1c8);
      iVar6 = iStack_1d8 + -0xc;
      if (iVar6 == iVar1) {
  return (uint32_t)(uintptr_t)this;
      }
      goto LAB_00679c20;
    }
  }
  stub_Object_Object(auStack_1c8);
  iVar6 = iStack_1d8 + -0xc;
  if (iVar6 == iVar1) {
  return (uint32_t)(uintptr_t)this;
  }
LAB_00679c20:
  iVar1 = stub_func_0x00a3795c(iStack_1d8 + -4,0xffffffff);
  if (iVar1 < 1) {
    stub_func_0x00a3796c(iVar6,aiStack_dc);
  }
  return (uint32_t)(uintptr_t)this;
}

// ---- setGameVar @ 0067a0dc  (_ZN13ClientManager10setGameVarEPKcS1_)
void ClientManager::setGameVar(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  uint8_t auStack_40 [8];
  uint8_t auStack_38 [4];
  int iStack_34;
  int iStack_30;
  int *apiStack_2c [2];

  iVar6 = (uintptr_t)iRam0067a234;
  stub_func_0x00a37978(&iStack_34,__b_p1,auStack_40);
  iVar3 = iStack_34;
  iVar7 = (int)((uintptr_t)this + 0x178);
  if (fld_0x17c_i32() != 0) {
    uVar9 = *(uint *)(iStack_34 + -0xc);
    iVar2 = fld_0x17c_i32();
    iVar10 = iVar7;
    do {
      while( true ) {
        iVar4 = iVar2;
        uVar8 = *(uint *)(*(int *)(iVar4 + 0x10) + -0xc);
        uVar5 = uVar8;
        if (uVar9 < uVar8) {
          uVar5 = uVar9;
        }
        iVar2 = stub_func_0x006423b8(*(int *)(iVar4 + 0x10),iVar3,uVar5);
        if (iVar2 == 0) {
          iVar2 = uVar8 - uVar9;
        }
        if (-1 < iVar2) break;
        piVar1 = (int *)(iVar4 + 0xc);
        iVar2 = *piVar1;
        iVar4 = iVar10;
        if (*piVar1 == 0) goto LAB_0067a14e;
      }
      iVar2 = *(int *)(iVar4 + 8);
      iVar10 = iVar4;
    } while (*(int *)(iVar4 + 8) != 0);
LAB_0067a14e:
    bVar11 = iVar7 != iVar4;
    iVar7 = iVar4;
    if (bVar11) {
      uVar8 = *(uint *)(*(int *)(iVar4 + 0x10) + -0xc);
      uVar5 = uVar8;
      if (uVar9 < uVar8) {
        uVar5 = uVar9;
      }
      iVar3 = stub_func_0x006423b8(iVar3,*(int *)(iVar4 + 0x10),uVar5);
      if (iVar3 == 0) {
        iVar3 = uVar9 - uVar8;
      }
      if (-1 < iVar3) goto LAB_0067a174;
    }
  }
  apiStack_2c[0] = &iStack_34;
  iVar4 = stub_func_0x0067a010(((uintptr_t)this) + 0x174,iVar7,(uintptr_t)iRam0067a23c,apiStack_2c,auStack_38);
LAB_0067a174:
  stub_func_0x00a37978(&iStack_30,__b_p2,auStack_38);
  stub_func_0x00a379f4(iVar4 + 0x14,&iStack_30);
  iVar3 = *(int *)(iVar6 + iRam0067a238);
  if ((iStack_30 + -0xc != iVar3) && (iVar7 = stub_func_0x00a3795c(iStack_30 + -4,0xffffffff), iVar7 < 1)
     ) {
    stub_func_0x00a3796c(iStack_30 + -0xc,apiStack_2c);
  }
  if ((iStack_34 + -0xc != iVar3) && (iVar3 = stub_func_0x00a3795c(iStack_34 + -4,0xffffffff), iVar3 < 1)
     ) {
    stub_func_0x00a3796c(iStack_34 + -0xc,apiStack_2c);
  }
  return;
}

// ---- pushCommand @ 0067a364  (_ZN13ClientManager11pushCommandEiPcS0_S0_S0_S0_)
void ClientManager::pushCommand(int n1, uintptr_t p2, uintptr_t p3, uintptr_t p4, uintptr_t p5, uintptr_t p6) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  uintptr_t __b_p5 = (uintptr_t)p5;
  uintptr_t __b_p6 = (uintptr_t)p6;
  uint32_t *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *piStack_11c;
  int iStack_10c;
  int iStack_108;
  int iStack_104;
  int iStack_100;
  int iStack_fc;
  int iStack_f8;
  int iStack_f4;
  int *piStack_f0;
  int *piStack_ec;
  int *piStack_e8;
  int aiStack_e4 [10];
  uint8_t auStack_bc [8];
  int iStack_b4;
  int aiStack_b0 [35];

  iVar3 = (int)((uintptr_t)this + 0x10);
  iVar5 = (uintptr_t)iRam0067a6d0;
  if (iVar3 != 0) {
    stub_LockSection_Lock(iVar3);
  }
  piStack_f0 = (int *)0x0;
  piStack_ec = (int *)0x0;
  piStack_e8 = (int *)0x0;
  iVar4 = *(int *)(iVar5 + iRam0067a6d4);
  iStack_10c = iVar4 + 0xc;
  stub_func_0x00a37a24(aiStack_e4,0x18);
  stub_func_0x00a37a3c(aiStack_e4 + 2,n1);
  stub_func_0x00a37a48(aiStack_e4,&iStack_10c);
  stub_func_0x00a37978(&iStack_108,iStack_10c,&iStack_f8);
  if (piStack_ec == piStack_e8) {
    stub_func_0x0067a240(&piStack_f0,&iStack_108);
  }
  else {
    if (piStack_ec == (int *)0x0) {
    }
    else {
      *piStack_ec = iStack_108;
      iStack_108 = iVar4 + 0xc;
    }
    piStack_ec = piStack_ec + 1;
  }
  iVar8 = iStack_108 + -0xc;
  if ((iVar8 != iVar4) && (iVar2 = stub_func_0x00a3795c(iStack_108 + -4,0xffffffff), iVar2 < 1)) {
    stub_func_0x00a3796c(iVar8,&iStack_f4);
  }
  stub_func_0x00a37978(&iStack_104,__b_p2,&iStack_f8);
  if (piStack_e8 == piStack_ec) {
    stub_func_0x0067a240(&piStack_f0,&iStack_104);
  }
  else {
    if (piStack_ec == (int *)0x0) {
    }
    else {
      *piStack_ec = iStack_104;
      iStack_104 = iVar4 + 0xc;
    }
    piStack_ec = piStack_ec + 1;
  }
  iVar8 = iStack_104 + -0xc;
  if ((iVar8 != iVar4) && (iVar2 = stub_func_0x00a3795c(iStack_104 + -4,0xffffffff), iVar2 < 1)) {
    stub_func_0x00a3796c(iVar8,&iStack_f4);
  }
  stub_func_0x00a37978(&iStack_100,__b_p3,&iStack_f8);
  if (piStack_e8 == piStack_ec) {
    stub_func_0x0067a240(&piStack_f0,&iStack_100);
  }
  else {
    if (piStack_ec == (int *)0x0) {
    }
    else {
      *piStack_ec = iStack_100;
      iStack_100 = iVar4 + 0xc;
    }
    piStack_ec = piStack_ec + 1;
  }
  iVar8 = iStack_100 + -0xc;
  if ((iVar8 != iVar4) && (iVar2 = stub_func_0x00a3795c(iStack_100 + -4,0xffffffff), iVar2 < 1)) {
    stub_func_0x00a3796c(iVar8,&iStack_f4);
  }
  stub_func_0x00a37978(&iStack_fc,__b_p4,&iStack_f8);
  if (piStack_e8 == piStack_ec) {
    stub_func_0x0067a240(&piStack_f0,&iStack_fc);
  }
  else {
    if (piStack_ec == (int *)0x0) {
    }
    else {
      *piStack_ec = iStack_fc;
      iStack_fc = iVar4 + 0xc;
    }
    piStack_ec = piStack_ec + 1;
  }
  iVar8 = iStack_fc + -0xc;
  if ((iVar8 != iVar4) && (iVar2 = stub_func_0x00a3795c(iStack_fc + -4,0xffffffff), iVar2 < 1)) {
    stub_func_0x00a3796c(iVar8,&iStack_f4);
  }
  stub_func_0x00a37978(&iStack_f8,__b_p5,&iStack_fc);
  if (piStack_e8 == piStack_ec) {
    stub_func_0x0067a240(&piStack_f0,&iStack_f8);
  }
  else {
    if (piStack_ec == (int *)0x0) {
    }
    else {
      *piStack_ec = iStack_f8;
      iStack_f8 = iVar4 + 0xc;
    }
    piStack_ec = piStack_ec + 1;
  }
  iVar8 = iStack_f8 + -0xc;
  if (iVar8 != iVar4) {
    iVar2 = stub_func_0x00a3795c(iStack_f8 + -4,0xffffffff);
    if (iVar2 < 1) {
      stub_func_0x00a3796c(iVar8,&iStack_f4);
    }
  }
  piStack_11c = &iStack_f4;
  stub_func_0x00a37978(piStack_11c,__b_p6,&iStack_fc);
  if (piStack_e8 == piStack_ec) {
    stub_func_0x0067a240(&piStack_f0,piStack_11c);
  }
  else {
    if (piStack_ec == (int *)0x0) {
    }
    else {
      *piStack_ec = iStack_f4;
      iStack_f4 = iVar4 + 0xc;
    }
    piStack_ec = piStack_ec + 1;
  }
  iVar8 = iStack_f4 + -0xc;
  if ((iVar8 != iVar4) && (iVar2 = stub_func_0x00a3795c(iStack_f4 + -4,0xffffffff), iVar2 < 1)) {
    stub_func_0x00a3796c(iVar8,&iStack_f8);
  }
  puVar1 = (uint32_t *)stub_func_0x00a37a0c(0x14);
  *puVar1 = 0;
  puVar1[1] = 0;
  stub_func_0x006735a8(puVar1 + 2,&piStack_f0);
  stub_func_0x00a37cdc(puVar1,((uintptr_t)this) + 8);
  aiStack_b0[0] = *(int *)(iVar5 + iRam0067a6d8);
  aiStack_e4[0] = aiStack_b0[0] + 0xc;
  aiStack_e4[2] = aiStack_b0[0] + 0x20;
  aiStack_b0[0] = aiStack_b0[0] + 0x34;
  aiStack_e4[3] = *(int *)(iVar5 + iRam0067a6dc) + 8;
  if ((iStack_b4 + -0xc != iVar4) && (iVar8 = stub_func_0x00a3795c(iStack_b4 + -4,0xffffffff), iVar8 < 1)
     ) {
    stub_func_0x00a3796c(iStack_b4 + -0xc,piStack_11c);
  }
  aiStack_e4[3] = *(int *)(iVar5 + iRam0067a6e0) + 8;
  stub_func_0x00a37a54(auStack_bc);
  iVar2 = *(int *)(iVar5 + iRam0067a6e4);
  *(uint32_t *)((int)(uintptr_t)aiStack_e4 + *(int *)(*(int *)(iVar2 + 4) + -0xc)) =
       *(uint32_t *)(iVar2 + 0x18);
  iVar8 = *(int *)(iVar2 + 0x10);
  *(uint32_t *)((int)(uintptr_t)(aiStack_e4 + 2) + *(int *)(iVar8 + -0xc)) = *(uint32_t *)(iVar2 + 0x14);
  aiStack_e4[0] = *(int *)(iVar2 + 8);
  aiStack_e4[2] = iVar8;
  *(uint32_t *)((int)(uintptr_t)aiStack_e4 + *(int *)(aiStack_e4[0] + -0xc)) = *(uint32_t *)(iVar2 + 0xc);
  aiStack_b0[0] = *(int *)(iVar5 + iRam0067a6e8) + 8;
  stub_func_0x00a37a60(aiStack_b0);
  iVar5 = iStack_10c + -0xc;
  if ((iVar5 != iVar4) && (iVar8 = stub_func_0x00a3795c(iStack_10c + -4,0xffffffff), iVar8 < 1)) {
    stub_func_0x00a3796c(iVar5,aiStack_e4);
  }
  piVar7 = piStack_ec;
  piVar6 = piStack_f0;
  if (piStack_f0 != piStack_ec) {
    do {
      while( true ) {
        iVar5 = *piVar6 + -0xc;
        if ((iVar5 == iVar4) || (iVar8 = stub_func_0x00a3795c(*piVar6 + -4,0xffffffff), 0 < iVar8))
        break;
        piVar6 = piVar6 + 1;
        stub_func_0x00a3796c(iVar5,aiStack_e4);
        if (piVar7 == piVar6) goto LAB_0067a61e;
      }
      piVar6 = piVar6 + 1;
    } while (piVar7 != piVar6);
LAB_0067a61e:
    piVar7 = piStack_f0;
  }
  if (piVar7 != (int *)0x0) {
    stub_func_0x00a379c4(piVar7);
  }
  if (iVar3 != 0) {
    stub_LockSection_Unlock(iVar3);
  }
  return;
}

// ---- gotoGame @ 0067b040  (_ZN13ClientManager8gotoGameEPKc16GAME_RELOAD_TYPE)
void ClientManager::gotoGame(uintptr_t p1, uintptr_t v2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_v2 = (uintptr_t)v2;
  uint32_t *puVar1;
  uint32_t uVar2;
  int iVar3;
  int *piVar4;
  uint32_t uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint8_t auStack_34 [4];
  uint8_t auStack_30 [4];
  int aiStack_2c [2];

  iVar6 = (intptr_t)(uintptr_t)("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp");
  stub_Ogre_LogSetCurParam(iVar6, uRam0067b354, 2);
  stub_Ogre_LogMessage(("gotoGame(): start [%s]"), __b_p1);
  fld_0xc4_u32() = __b_v2;
  stub_Ogre_LogSetCurParam(iVar6, uRam0067b35c, 2);
  stub_Ogre_LogMessage(("gotoGame(): #else"));
  if ((__b_p1 != 0) && (iVar6 = stub_func_0x00642454(__b_p1,("none")), iVar6 != 0)) {
    stub_func_0x00a37978(aiStack_2c,__b_p1,auStack_34);
    iVar6 = stub_func_0x00674d40(((uintptr_t)this) + 0x15c,aiStack_2c);
    iVar7 = *(int *)((uintptr_t)iRam0067b3ac);
    iVar8 = aiStack_2c[0] + -0xc;
    if ((iVar8 != iVar7) && (iVar3 = stub_func_0x00a3795c(aiStack_2c[0] + -4,0xffffffff), iVar3 < 1)) {
      stub_func_0x00a3796c(iVar8,auStack_30);
    }
    iVar8 = (intptr_t)(uintptr_t)("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp");
    stub_Ogre_LogSetCurParam(iVar8, uRam0067b3b4, 2);
    stub_Ogre_LogMessage(("gotoGame(): &iter = %d"), iVar6);
    if (iVar6 == ((uintptr_t)this) + 0x160) {
      stub_Ogre_LogSetCurParam(iVar8, uRam0067b3d4, 2);
      stub_Ogre_LogMessage(("gotoGame(): iter == m_Games.end()"));
      stub_Ogre_LogSetCurParam(iVar8, uRam0067b3dc, 2);
      stub_Ogre_LogMessage(("gotoGame(): name = %s"), __b_p1);
      iVar6 = stub_func_0x00642454(__b_p1,("MainMenuStage"));
      if (iVar6 == 0) {
        iVar6 = stub_func_0x00a37a0c(100);
        stub_MainMenuStage_MainMenuStage();
      }
      else {
        iVar6 = stub_func_0x00642454(__b_p1,("SurviveGame"));
        if (iVar6 == 0) {
          iVar6 = stub_func_0x00a37a0c(0x8c);
          stub_SurviveGame_SurviveGame();
        }
        else {
          iVar6 = stub_func_0x00642454(__b_p1,("MPSurviveGame"));
          if (iVar6 == 0) {
            iVar6 = stub_func_0x00a37a0c(0x10c);
            stub_MpGameSurvive_MpGameSurvive(iVar6, fld_0xc4_i32() == 2);
          }
          else {
            iVar6 = stub_func_0x00642454(__b_p1,("SimpleLoadingStage"));
            if (iVar6 == 0) {
              iVar6 = stub_func_0x00a37a0c(0x20);
              stub_SimpleLoadingStage_SimpleLoadingStage();
            }
            else {
              iVar6 = stub_func_0x00642454(__b_p1,("GameSurviveRecord"));
              if (iVar6 != 0) {
                return;
              }
              iVar6 = stub_func_0x00a37a0c(0x114);
              stub_GameSurviveRecord_GameSurviveRecord();
            }
          }
        }
      }
      stub_func_0x00a37978(aiStack_2c,__b_p1,auStack_34);
      piVar4 = (int *)stub_func_0x0067af90(((uintptr_t)this) + 0x15c,aiStack_2c);
      *piVar4 = iVar6;
      if (aiStack_2c[0] + -0xc != iVar7) {
        stub_func_0x0066c010(aiStack_2c[0] + -0xc,auStack_30);
      }
    }
    else {
      iVar6 = *(int *)(iVar6 + 0x14);
      if (fld_0x78_i32() == iVar6) {
        return;
      }
    }
    iVar7 = (intptr_t)(uintptr_t)("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp");
    fld_0x7c_i32() = iVar6;
    stub_Ogre_LogSetCurParam(iVar7, 0x698, 2);
    stub_Ogre_LogMessage(("gotoGame(): &m_LoadingGame- = %p"), fld_0x7c_u32());
    ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x7c_u32()) + 0x40)))(__ptr<int *>(fld_0x7c_u32()), (uintptr_t)this);
    stub_Ogre_LogSetCurParam(iVar7, uRam0067b3c4, 2);
    stub_Ogre_LogMessage(("gotoGame(): m_LoadingGame->load(this)"));
    stub_Ogre_LogSetCurParam(iVar7, uRam0067b3cc, 2);
    stub_Ogre_LogMessage(("gotoGame(): end"));
    return;
  }
  puVar1 = (uint32_t *)stub_MiniCodeManager_getInstance();
  iVar6 = (**(FnPtr_t *)*puVar1)();
  if (iVar6 != 0) {
    stub_MiniCodeManager_getInstance();
    stub_MiniCodeManager_onLeaveWorldBefore();
  }
  iVar6 = (intptr_t)(uintptr_t)("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp");
  stub_Ogre_LogSetCurParam(iVar6, uRam0067b36c, 2);
  stub_Ogre_LogMessage(("gotoGame(): name==NULL || strcmp(name, \"none\") == 0"));
  if (fld_0x7c_i32() != 0) {
    stub_Ogre_LogSetCurParam(iVar6, uRam0067b374, 2);
    stub_Ogre_LogMessage(("gotoGame(): if(m_LoadingGame)"));
    if (__ptr<int *>(fld_0x7c_u32()) != (int *)0x0) {
      ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x7c_u32()) + 8)))();
    }
    fld_0x7c_u32() = 0;
  }
  iVar6 = (intptr_t)(uintptr_t)("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp");
  stub_Ogre_LogSetCurParam(iVar6, uRam0067b380, 2);
  stub_Ogre_LogMessage(("gotoGame(): if(name==NULL || strcmp(name, \"none\") == 0)"));
  if (fld_0x84_i32() != 0) {
    if (fld_0x78_i32() == 0) goto LAB_0067b152;
    stub_Ogre_LogSetCurParam(iVar6, uRam0067b388, 2);
    stub_Ogre_LogMessage(("gotoGame(): if (m_ScriptVM && m_CurGame)"));
    uVar5 = fld_0x84_u32();
    uVar2 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x78_u32()) + 0x14)))();
    stub_ScriptVM_setUserTypePointer(uVar5, ("ClientCurGame"), uVar2, 0);
  }
  if (fld_0x78_i32() != 0) {
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp"), uRam0067b398, 2);
    stub_Ogre_LogMessage(("gotoGame(): m_CurGame"));
    clearCurGame();
  }
LAB_0067b152:
  stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp"), uRam0067b3a4, 2);
  stub_Ogre_LogMessage(("gotoGame(): if(name==NULL || strcmp(name, \"none\") == 0)"));
  return;
}

// ---- updateLoadingGame @ 0067b3f8  (_ZN13ClientManager17updateLoadingGameEv)
void ClientManager::updateLoadingGame() {
  int iVar1;
  uint32_t *puVar2;
  int iVar3;
  uint32_t uVar4;
  int *piVar5;
  uint8_t auStack_110 [256];

  piVar5 = (int *)fld_0x7c_u32();
  if (piVar5 == (int *)0x0) {
    return;
  }
  iVar1 = ((FnPtr_t)(*(void **)(*piVar5 + 0x48)))(piVar5);
  puVar2 = (uint32_t *)stub_MiniCodeManager_getInstance();
  iVar3 = (**(FnPtr_t *)*puVar2)();
  if ((iVar3 != 0) && (iVar3 = stub_MiniCodeManager_getInstance(), *(char *)(iVar3 + 0x34) == '\0')) {
    iVar3 = stub_MiniCodeManager_getInstance();
    *(uint8_t *)(iVar3 + 0x34) = 1;
    iVar3 = fld_0x84_u32();
    uVar4 = ((FnPtr_t)(*(void **)(*(int *)fld_0x7c_u32() + 0x14)))();
    stub_ScriptVM_setUserTypePointer(iVar3, ("ClientCurGame"), uVar4, fld_0x7c_u32());
  }
  if (iVar1 == 0) {
    return;
  }
  if (iVar1 < 0) {
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp"), uRam0067b718, 2);
    stub_Ogre_LogMessage(("updateLoadingGame0"));
    setRenderCamera(0);
    setRenderContent(0);
    ((FnPtr_t)(*(void **)(*(int *)fld_0x7c_u32() + 0x44)))((int *)fld_0x7c_u32(),0);
    removeGame(fld_0x7c_u32());
    fld_0x7c_u32() = 0;
    if (**(int **)((uintptr_t)iRam0067b720) != 0) {
      stub_GameEventQue_postLoadProgress(**(int **)((uintptr_t)iRam0067b720), 1000, 0xffffffff);
    }
    if ((int *)fld_0x78_u32() != (int *)0x0) {
      ((FnPtr_t)(*(void **)(*(int *)fld_0x78_u32() + 0x4c)))();
    }
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp"), uRam0067b728, 2);
    stub_Ogre_LogMessage(("updateLoadingGame1"));
    return;
  }
  if ((int *)fld_0x78_u32() != (int *)0x0) {
    uVar4 = ((FnPtr_t)(*(void **)(*(int *)fld_0x78_u32() + 0x14)))();
    stub_func_0x006424d8(auStack_110,uVar4);
    clearCurGame();
    if (fld_0x84_u32() != 0) {
      stub_ScriptVM_setUserTypePointer(fld_0x84_u32(), ("ClientCurGame"), auStack_110, 0);
    }
  }
  fld_0x78_u32() = fld_0x7c_u32();
  iVar1 = ((FnPtr_t)(*(void **)(*(int *)fld_0x7c_u32() + 0x18)))();
  iVar3 = 5;
  if (iVar1 == 0) {
    iVar3 = 3;
  }
  fld_0x138_u32() = iVar3;
  fld_0x7c_u32() = 0;
  if (fld_0x18_u32() != 0) {
    if (fld_0x78_u32() == 0) {
      return;
    }
    stub_InputManager_RegisterInputHandler();
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp"), 0x740, 2);
    stub_Ogre_LogMessage(("updateLoadingGame  m_InputMgr->RegisterInputHandler:%p"), fld_0x78_u32());
  }
  iVar1 = fld_0x84_u32();
  if (iVar1 != 0) {
    if ((int *)fld_0x78_u32() == (int *)0x0) {
      return;
    }
    uVar4 = ((FnPtr_t)(*(void **)(*(int *)fld_0x78_u32() + 0x14)))();
    stub_ScriptVM_setUserTypePointer(iVar1, ("ClientCurGame"), uVar4, fld_0x78_u32());
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp"), uRam0067b6d0, 2);
    uVar4 = ((FnPtr_t)(*(void **)(*(int *)fld_0x78_u32() + 0x14)))();
    stub_Ogre_LogMessage(("updateLoadingGame setUserTypePointer ClientCurGame:%s"), uVar4);
  }
  piVar5 = (int *)fld_0x78_u32();
  if (piVar5 == (int *)0x0) {
    return;
  }
  iVar1 = (intptr_t)(uintptr_t)("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp");
  ((FnPtr_t)(*(void **)(*piVar5 + 0x78)))(piVar5,0);
  stub_Ogre_LogSetCurParam(iVar1, uRam0067b6dc, 2);
  stub_Ogre_LogMessage(("updateLoadingGame applayGameSetData"));
  ((FnPtr_t)(*(void **)(*(int *)fld_0x78_u32() + 0x68)))();
  stub_Ogre_LogSetCurParam(iVar1, uRam0067b6e4, 2);
  stub_Ogre_LogMessage(("updateLoadingGame beginGame end"));
  *(uint8_t *)(fld_0x78_u32() + 8) = 1;
  uVar4 = ((FnPtr_t)(*(void **)(*(int *)fld_0x78_u32() + 0x10)))();
  iVar1 = stub_func_0x00642454(uVar4,("MainMenuStage"));
  if ((((iVar1 != 0) && (fld_0x18_u32() != 0)) && (iVar1 = stub_InputManager_isFocus(), iVar1 == 0))
     && (((*(FnPtr_t *)(fld_0x0_u32() + 0xc0) != (FnPtr_t)((uintptr_t)iRam0067b6fc) &&
          (iVar1 = this->isPC(), iVar1 != 0)) &&
         (iVar1 = stub_ScriptVM_game(), iVar1 != 0)))) {
    uVar4 = stub_ScriptVM_game();
    stub_ScriptVM_callFunction(uVar4, ("OnWindowLostFocus"), (uintptr_t)iRam0067b704);
  }
  if (fld_0xc4_u32() != 0) {
    uVar4 = ((FnPtr_t)(*(void **)(*(int *)fld_0x78_u32() + 0x14)))();
    iVar1 = stub_func_0x00642454(uVar4,("MainMenuStage"));
    if (iVar1 == 0) goto LAB_0067b560;
  }
  uVar4 = ((FnPtr_t)(*(void **)(*(int *)fld_0x78_u32() + 0x10)))();
  stub_func_0x00642448(auStack_110,("%s_Enter"),uVar4);
  stub_ScriptVM_callFunction(fld_0x84_u32(), auStack_110, (uintptr_t)iRam0067b6f4);
LAB_0067b560:
  if (fld_0xc4_u32() != 0) {
    uVar4 = ((FnPtr_t)(*(void **)(*(int *)fld_0x78_u32() + 0x10)))();
    iVar1 = stub_func_0x00642454(uVar4,("MainMenuStage"));
    if (iVar1 == 0) {
      if (fld_0xc4_u32() == 2) {
        iVar3 = **(int **)((uintptr_t)iRam0067b730);
        iVar1 = 2;
        if (*(int *)(iVar3 + 0xd4) == 2) {
          *(uint32_t *)(iVar3 + 0x30) = 0;
          *(uint32_t *)(iVar3 + 0x34) = 0;
          *(uint32_t *)(iVar3 + 0x3c) = 0;
          iVar1 = fld_0xc4_u32();
        }
        gotoGame((uintptr_t)("MPSurviveGame"), iVar1);
      }
      else if (fld_0xc4_u32() == 1) {
        gotoGame((uintptr_t)("SurviveGame"));
      }
    }
  }
  return;
}

// ---- doFrame @ 0067b738  (_ZN13ClientManager7doFrameEv)
void ClientManager::doFrame() {
  uint32_t *puVar1;
  int iVar2;
  uint32_t uVar3;
  int iVar4;
  uint32_t uVar5;
  uint32_t extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  uint uVar6;
  uint uVar7;
  FnPtr_t pcVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  uint64_t uVar14;
  uint64_t uVar15;
  uint8_t auStack_40 [8];
  uint8_t auStack_38 [8];
  uint32_t uStack_30;
  uint32_t uStack_2c;

  /* 原库从字面量池取全局帧槽地址; 反解把池内容误解析为 iRam_ 相加, 会得到无效地址.
     用静态槽承接, 语义等价. 下面两处函数地址同样来自字面量池, 无法还原为常量, 降级为不匹配. */
  stub_ScopedPerfSampler_ScopedPerfSampler(auStack_40, ("DoFrame"), ("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp"), ("doFrame"), 0x508);
  puVar12 = &g_frameSlot;
  if (*puVar12 == 0) {
    if (fld_0xe8_u32() == 999u) {
      if (((FnPtr_t)nullptr == (FnPtr_t)nullptr) ||
         (iVar2 = this->isPC(), iVar2 == 0)) {
LAB_0067b78e:
        if ((int *)fld_0x78_u32() == (int *)0x0) {
          *puVar12 = 0x21;
        }
        else {
          uVar3 = ((FnPtr_t)(*(void **)(*(int *)fld_0x78_u32() + 0x8c)))();
          uVar11 = stub_func_0x00a37b20(1000,uVar3);
          if (uVar11 == 0) {
            uVar11 = 1;
          }
          *puVar12 = uVar11;
        }
      }
      else {
        *puVar12 = 1;
      }
    }
    else {
      if (((FnPtr_t)nullptr == (FnPtr_t)nullptr) ||
         (iVar2 = this->isPC(), iVar2 == 0)) goto LAB_0067b78e;
      *puVar12 = 0xc;
    }
  }
  puVar1 = (uint32_t *)stub_MiniCodeManager_getInstance();
  (**(FnPtr_t *)*puVar1)();
  UpdateFpsLimit();
  iVar2 = stub_Timer_getSystemTick();
  uVar3 = stub_func_0x00a37ce8(iVar2 - fld_0x1a4_u32());
  iVar4 = stub_func_0x00a37cd0(uVar3,uRam0067ba9c);
  fld_0x1a0_u32() = iVar4;
  iVar4 = fld_0x190_u32();
  uVar11 = iVar2 - iVar4;
  if (uVar11 < *puVar12) {
    stub_Ogre_ThreadSleep(*puVar12 - uVar11);
    iVar2 = stub_Timer_getSystemTick();
    iVar4 = fld_0x190_u32();
    uVar11 = iVar2 - iVar4;
  }
  fld_0x190_u32() = iVar4 + uVar11;
  stub_Clock_update(fld_0xb8_u32(), uVar11);
  uVar7 = *(uint *)(fld_0xb8_u32() + 0xc);
  **(uint32_t **)(iVar10 + iRam0067baa0) = 0;
  if (uVar7 < 0x33) {
    uVar3 = stub_func_0x00a379d0(uVar7);
  }
  else {
    uVar7 = 0x32;
    uVar3 = uRam0067baa4;
  }
  iVar2 = stub_RecordPkgManager_getInstance();
  stub_func_0x00a37cf4(uVar3,*(uint32_t *)(iVar2 + 0x2a0));
  iVar2 = stub_func_0x00a37d00();
  uVar13 = iVar2 + fld_0x194_u32();
  fld_0x194_u32() = uVar13;
  uVar6 = fld_0x198_u32() + 1;
  fld_0x198_u32() = uVar6;
  stub_func_0x00a37c50(uVar13,0x32);
  uVar3 = stub_func_0x00a37ce8(extraout_r1);
  iVar2 = stub_func_0x00a37cd0(uVar3,uRam0067baa4);
  fld_0x19c_u32() = iVar2;
  if (0x31 < uVar13) {
    stub_ScopedPerfSampler_ScopedPerfSampler(auStack_38, ("Game_Tick"), ("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp"), ("doFrame"), uRam0067be24);
    iVar2 = fld_0x94_u32();
    uVar3 = stub_func_0x00a37ce8(fld_0x194_u32());
    uVar3 = stub_func_0x00a37cd0(uVar3,uRam0067be1c);
    stub_HttpReportMgr_update(iVar2, uVar3);
    fld_0x194_u32() = fld_0x194_u32() + -0x32;
    piVar9 = *(int **)(iVar10 + iRam0067be34);
    iVar2 = *piVar9;
    if (iVar2 == 0) {
      iVar2 = stub_func_0x00a37a0c(0x2c);
      stub_PatchManager_PatchManager();
      *piVar9 = iVar2;
    }
    stub_PatchManager_tick(iVar2);
    stub_RecordPkgManager_getInstance();
    iVar2 = stub_RecordPkgManager_isRecordPlaying();
    if ((iVar2 == 0) || (iVar2 = stub_RecordPkgManager_getInstance(), *(char *)(iVar2 + 0x294) == '\0'))
    {
      puVar1 = (uint32_t *)stub_MiniCodeManager_getInstance();
      iVar2 = (**(FnPtr_t *)*puVar1)();
      if (iVar2 != 0) {
        uVar3 = stub_RecordPkgManager_getInstance();
        stub_RecordPkgManager_minicodeUpdateRT(uVar3, 0);
      }
      if ((int *)fld_0x78_u32() != (int *)0x0) {
        ((FnPtr_t)(*(void **)(*(int *)fld_0x78_u32() + 0x50)))();
      }
      puVar1 = (uint32_t *)stub_MiniCodeManager_getInstance();
      iVar2 = (**(FnPtr_t *)*puVar1)();
      if (((iVar2 == 0) || (iVar2 = stub_MiniCodeManager_getInstance(), *(char *)(iVar2 + 300) != '\0'))
         && (fld_0x90_u32() != 0)) {
        stub_GameUI_Tick();
      }
      if (fld_0xb4_u32() != 0) {
        stub_GameNetManager_tick();
      }
      if (fld_0x98_u32() != 0) {
        stub_CameraManager_tick();
      }
      stub_ClientCSMgr_tick(fld_0x9c_u32());
      handleEvents();
      stub_UIThreadTask_checkQueue();
      if (fld_0x7c_u32() != 0) {
        updateLoadingGame();
      }
      if ((int *)fld_0x78_u32() != (int *)0x0) {
        ((FnPtr_t)(*(void **)(*(int *)fld_0x78_u32() + 0x54)))();
      }
      if (**(int **)(iVar10 + iRam0067be38) != 0) {
        stub_SpringFestivalActivityMgr_tick();
      }
      iVar2 = **(int **)(iVar10 + iRam0067be3c) + 1;
      if (iVar2 == 400) {
        iVar2 = 0;
      }
      iVar4 = fld_0x2c_u32();
      **(int **)(iVar10 + iRam0067be3c) = iVar2;
      if (iVar4 != 0) {
        stub_CutScenesMgr_tick();
      }
      stub_func_0x006424cc(&uStack_30,0);
      uVar3 = uStack_30;
      iVar2 = fld_0x84_u32();
      if (iVar2 != 0) {
        uVar5 = stub_func_0x00a37b20(uStack_2c,1000);
        stub_ScriptVM_callFunction(iVar2, ("__tick__"), (uintptr_t)iRam0067be44, uVar3, uVar5);
      }
      iVar2 = fld_0x48_u32();
      if (iVar2 != 0) {
        uVar14 = stub_func_0x00a37b54(uStack_30);
        uVar14 = stub_func_0x00a37d0c((int)uVar14,(int)((uint64_t)uVar14 >> 0x20),uRam0067be10,
                                 uRam0067be14);
        stub_func_0x00a37b20(uStack_2c,1000);
        uVar15 = stub_func_0x00a37b54();
        uVar14 = stub_func_0x00a37d18((int)uVar14,(int)((uint64_t)uVar14 >> 0x20),(int)uVar15,
                                 (int)((uint64_t)uVar15 >> 0x20));
        uVar3 = (uint32_t)((uint64_t)uVar14 >> 0x20);
        stub_ScriptSupportMgr_Update(iVar2, uVar3, (int)uVar14, uVar3);
      }
      stub_MapEditManager_Tick(fld_0x50_u32());
    }
    else {
      if (fld_0x7c_u32() != 0) {
        updateLoadingGame();
      }
      handleEvents();
      if (fld_0xb4_u32() != 0) {
        stub_GameNetManager_tick();
      }
      stub_RecordPkgManager_getInstance();
      iVar2 = stub_RecordPkgManager_isRecordVideo();
      if ((iVar2 != 0) && ((int *)fld_0x78_u32() != (int *)0x0)) {
        ((FnPtr_t)(*(void **)(*(int *)fld_0x78_u32() + 0x54)))();
      }
    }
    if (fld_0x4c_u32() != 0) {
      stub_ObserverEventManager_tick();
    }
    if (fld_0x54_u32() != 0) {
      stub_CustomModelMgr_tick();
    }
    if (fld_0x58_u32() != 0) {
      stub_FullyCustomModelMgr_tick();
    }
    if (fld_0x60_u32() != 0) {
      stub_CustomModelPacking_tick();
    }
    if ((int *)**(int **)(iVar10 + iRam0067be48) != (int *)0x0) {
      ((FnPtr_t)(*(void **)(*(int *)**(int **)(iVar10 + iRam0067be48) + 0x50)))();
    }
    piVar9 = *(int **)(iVar10 + iRam0067be4c);
    iVar2 = *piVar9;
    if (iVar2 != 0) {
      if ((fld_0x5c_u32() != 0) && (*(char *)(iVar2 + 0x2b4) != '\0')) {
        stub_CTriggerLivingToolMgr_createLivesInWorldRefresh(fld_0x5c_u32(), 0);
        iVar2 = *piVar9;
      }
      *(uint8_t *)(iVar2 + 0x2b4) = 0;
    }
    if (fld_0x8c_u32() != 0) {
      stub_SandBoxManager_tick();
    }
    stub_ScopedPerfSampler_ScopedPerfSampler(auStack_38);
    uVar6 = fld_0x198_u32();
  }
  if (((1 < uVar6) && (**(int **)(iVar10 + iRam0067baa8) != 0)) &&
     (**(int **)(iVar10 + iRam0067baac) != 0)) {
    stub_HomeLandMgr_tick();
    fld_0x198_u32() = 0;
  }
  uVar3 = stub_func_0x00a37ce8(uVar7);
  iVar2 = stub_func_0x00a37cd0(uVar3,uRam0067ba9c);
  fld_0xb0_u32() = iVar2;
  piVar9 = (int *)fld_0x78_u32();
  if (piVar9 != (int *)0x0) {
    pcVar8 = *(FnPtr_t *)(*piVar9 + 0x58);
    iVar4 = stub_RecordPkgManager_getInstance();
    uVar3 = stub_func_0x00a37cf4(iVar2,*(uint32_t *)(iVar4 + 0x2a0));
    (*pcVar8)(piVar9,uVar3);
    if ((**(int **)(iVar10 + iRam0067bab0) != 0) &&
       (iVar4 = ((FnPtr_t)(*(void **)(*(int *)fld_0x78_u32() + 0x18)))(), iVar4 != 0)) {
      iVar4 = fld_0x98_u32();
      uVar3 = stub_func_0x00a37ce8(uVar11);
      uVar3 = stub_func_0x00a37cd0(uVar3,uRam0067be1c);
      stub_CameraManager_update(iVar4, uVar3);
    }
  }
  puVar1 = (uint32_t *)stub_MiniCodeManager_getInstance();
  iVar4 = (**(FnPtr_t *)*puVar1)();
  if ((iVar4 == 0) || (iVar4 = stub_MiniCodeManager_getInstance(), *(char *)(iVar4 + 300) != '\0')) {
    stub_GameUI_Update(fld_0x90_u32(), iVar2);
    if (fld_0x30_u32() != 0) {
      stub_UIActorBodyMgr_update(fld_0x30_u32(), iVar2);
    }
  }
  if (fld_0x34_u32() != 0) {
    stub_HomeChest_update(fld_0x34_u32(), iVar2);
  }
  if (fld_0x54_u32() != 0) {
    stub_CustomModelMgr_update(fld_0x54_u32(), iVar2);
  }
  if (fld_0x58_u32() != 0) {
    stub_FullyCustomModelMgr_update(fld_0x58_u32(), iVar2);
  }
  if (fld_0x60_u32() != 0) {
    stub_CustomModelPacking_update(fld_0x60_u32(), iVar2);
  }
  if (fld_0x3c_u32() != 0) {
    stub_PlatformSdkManager_update(fld_0x3c_u32(), iVar2);
  }
  if (fld_0x74_u32() != 0) {
    CheckTriggerSound2D(iVar2);
  }
  iVar4 = fld_0x68_u32();
  uVar5 = *(uint32_t *)(iVar4 + 0x26c);
  uVar3 = stub_ColourValue_getColorQuad(((uintptr_t)this) + 0x53);
  stub_SceneRenderer_setClearParams(iVar4, uVar5, uVar3, 0x3f800000, 0);
  iVar4 = stub_RecordPkgManager_getInstance();
  if (iVar4 != 0) {
    stub_RecordPkgManager_getInstance();
    iVar4 = stub_RecordPkgManager_isRecordVideo();
    if (iVar4 != 0) {
      stub_RecordPkgManager_getInstance();
      iVar4 = stub_RecordPkgManager_isRecordPlaying();
      if (iVar4 != 0) {
        stub_SceneRenderer_setClearParams(**(uint32_t **)(iVar10 + iRam0067be20), 2, 0, 0x3f800000, 0);
        goto LAB_0067b9b4;
      }
    }
  }
  stub_SceneRenderer_setClearParams(**(uint32_t **)(iVar10 + iRam0067bab4), 0, 0, 0x3f800000, 0);
LAB_0067b9b4:
  if (**(int **)(iVar10 + iRam0067bab8) != 0) {
    stub_SceneManager_doFrame();
  }
  stub_CutScenesMgr_update(fld_0x2c_u32(), iVar2);
  if ((int *)**(int **)(iVar10 + iRam0067babc) != (int *)0x0) {
    ((FnPtr_t)(*(void **)(*(int *)**(int **)(iVar10 + iRam0067babc) + 0x4c)))();
  }
  if (fld_0x64_u32() != 0) {
    stub_YouMeVoiceEngineImp_update(fld_0x64_u32(), iVar2);
  }
  iVar2 = fld_0xac_u32();
  stub_func_0x00a37c50(iVar2,0x5a);
  if (extraout_r1_00 == 0) {
    piVar9 = *(int **)(iVar10 + iRam0067bac0);
    if (*piVar9 != 0) {
      iVar2 = stub_ReachabilityManager_GetInstance();
      *(uint32_t *)(*piVar9 + 0x340) = *(uint32_t *)(iVar2 + 0x10);
    }
    stub_GenCustomModelManager_gcCustomModel(**(uint32_t **)(iVar10 + iRam0067bac4), uRam0067bac8);
    iVar2 = fld_0xac_u32();
  }
  stub_func_0x00a37c50(iVar2,10);
  if (extraout_r1_01 == 0) {
    puVar1 = (uint32_t *)stub_MiniCodeManager_getInstance();
    iVar10 = (**(FnPtr_t *)*puVar1)();
    if (iVar10 != 0) {
      stub_MiniCodeWorldUpload_getInstance();
      stub_MiniCodeWorldUpload_updateTaskStatus();
    }
  }
  stub_SnapshotMgr_update(fld_0x38_u32());
  stub_SnapshotForShare_update(fld_0x40_u32());
  stub_SnapshotForGame_update(fld_0x44_u32());
  iVar10 = fld_0xac_u32();
  stub_func_0x00a37c50(iVar10,0x78);
  if (extraout_r1_02 == 0) {
    iVar10 = useTpRealNameAuth();
    if (((iVar10 == 0) && ((char)fld_0x108_u32() == '\0')) && (fld_0x78_u32() != 0)) {
      stub_ScriptVM_callString(fld_0x84_u32(), ("if UpdateAntiAddiction~=nil then UpdateAntiAddiction(); end"), 0);
    }
    iVar10 = fld_0xac_u32();
  }
  fld_0xac_u32() = iVar10 + 1;
  stub_ScopedPerfSampler_ScopedPerfSampler(auStack_40);
  return;
}

// ---- startRunning @ 0067be70  (_ZN13ClientManager12startRunningEv)
void ClientManager::startRunning() {
  uint32_t uVar1;
  int iVar2;
  int iVar3;
  uint8_t auStack_28 [4];
  int iStack_24;
  uint8_t auStack_20 [12];

  uVar1 = getGameData((uintptr_t)("lang"));
  stub_func_0x00642448(auStack_20,(uintptr_t)iRam0067bfb4,uVar1);
  uVar1 = stub_StatisticsTools_getInstance();
  getDeviceID((uintptr_t)&iStack_24, (uintptr_t)this);
  iVar3 = (uintptr_t)iRam0067bfb8;
  if ((char)fld_0x1f4_u32() == '\0') {
    iVar2 = (uintptr_t)iRam0067bfbc;
  }
  else {
    iVar2 = (uintptr_t)iRam0067bfe0;
  }
  stub_StatisticsTools_gameAction(uVar1, uRam0067bfc0, 3, iStack_24, iVar2, auStack_20);
  if ((iStack_24 + -0xc != *(int *)(iVar3 + iRam0067bfc4)) &&
     (iVar2 = stub_func_0x00a3795c(iStack_24 + -4,0xffffffff), iVar2 < 1)) {
    stub_func_0x00a3796c(iStack_24 + -0xc,auStack_28);
  }
  ((FnPtr_t)(*(void **)(*(int *)**(uint32_t **)(iVar3 + iRam0067bfc8) + 0x48)))
            ((int *)**(uint32_t **)(iVar3 + iRam0067bfc8),1);
  stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp"), uRam0067bfd0, 2);
  stub_Ogre_LogMessage(("startRunning(): gotoGame(\"MainMenuStage\")"));
  gotoGame((uintptr_t)("MainMenuStage"), 0);
  if ((fld_0x18_u32() != 0) && (fld_0x7c_u32() != 0)) {
    stub_InputManager_RegisterInputHandler();
  }
  if (*(char *)(((uintptr_t)this) + 0x1ed) != '\0') {
    if (*(FnPtr_t *)(fld_0x0_u32() + 0xd0) != *(FnPtr_t *)(iVar3 + iRam0067bfe4)) {
      this->login4399NewSDK();
    }
  }
  iVar2 = stub_Timer_getSystemTick();
  fld_0x190_u32() = iVar2;
  iVar2 = stub_func_0x00a37a0c(0x10);
  stub_Clock_Clock(iVar2, fld_0x190_u32());
  fld_0xb8_u32() = iVar2;
  fld_0x194_u32() = 0;
  fld_0xbc_u32() = 3;
  fld_0x28_u32() = 0;
  if (*(FnPtr_t *)(fld_0x0_u32() + 0xb0) != *(FnPtr_t *)(iVar3 + iRam0067bfdc)) {
    this->initSuccess();
  }
  return;
}

// ---- onIdle @ 0067bfe8  (_ZN13ClientManager6onIdleEv)
void ClientManager::onIdle() {
  uint32_t uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iStack_20;
  uint32_t uStack_1c;

  uVar1 = stub_PerfSampler_instance();
  stub_PerfSampler_startFrame();
  stub_PerfSampler_instance();
  piVar2 = (int *)stub_PerfSampler_alloc();
  if (piVar2 != (int *)0x0) {
    *piVar2 = (intptr_t)(uintptr_t)("F:/trunk/env2/client/miniGame/iworld/ClientManager.cpp");
    piVar2[1] = (intptr_t)(uintptr_t)("onIdle");
    *(short *)(piVar2 + 3) = (short)uRam0067c160;
    piVar2[2] = (intptr_t)(uintptr_t)("Frame");
    *(uint16_t *)((int)(uintptr_t)piVar2 + 0xe) = 1;
    GetTimeStamp(&iStack_20);
    uVar3 = stub_func_0x00a37b20(uStack_1c,1000);
    uVar5 = iStack_20 * 1000;
    piVar2[4] = uVar3 + uVar5;
    piVar2[5] = ((int)uVar3 >> 0x1f) + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar3,uVar5);
  }
  stub_PerfSampler__pushLabel(uVar1, ("Frame"));
  if (fld_0xbc_u32() == 2) {
    if ((char)fld_0xa0_u32() != '\0') {
      startRunning();
    }
  }
  else if (fld_0x30_u32() < (fld_0xbc_u32() == 3)) {
    if ((char)fld_0xa0_u32() != '\0') {
      stub_GameUI_resetScreenSize(fld_0x90_u32(), *(uint32_t *)(**(int **)((uintptr_t)iRam0067c180) + 0x5c), *(uint32_t *)(**(int **)((uintptr_t)iRam0067c180) + 0x60));
      fld_0x28_u32() = 0;
    }
    piVar2 = *(int **)((uintptr_t)iRam0067c16c);
    if (*piVar2 != 0) {
      checkAppParams();
      iVar4 = *piVar2;
      if (iVar4 != 0) {
        stub_Object_Object(iVar4);
        stub_func_0x00a379c4(iVar4);
        *piVar2 = 0;
      }
    }
    this->doFrame();
    uVar1 = stub_PerfSampler_instance();
    iVar4 = stub_PerfSampler_frameStarted();
    goto joined_r0x0067c0ca;
  }
  uVar1 = stub_PerfSampler_instance();
  iVar4 = stub_PerfSampler_frameStarted();
joined_r0x0067c0ca:
  if (iVar4 != 0) {
    iVar6 = (intptr_t)(uintptr_t)("Frame");
    stub_PerfSampler__popLabel(uVar1, iVar6);
    stub_PerfSampler_instance();
    piVar2 = (int *)stub_PerfSampler_alloc();
    iVar4 = iRam0067c174;
    if (piVar2 != (int *)0x0) {
      piVar2[2] = iVar6;
      *piVar2 = iVar4 + 0x67c0ec;
      piVar2[1] = (intptr_t)(uintptr_t)("onIdle");
      *(short *)(piVar2 + 3) = (short)uRam0067c17c;
      *(uint16_t *)((int)(uintptr_t)piVar2 + 0xe) = 2;
      GetTimeStamp(&iStack_20);
      uVar3 = stub_func_0x00a37b20(uStack_1c,1000);
      uVar5 = iStack_20 * 1000;
      piVar2[4] = uVar3 + uVar5;
      piVar2[5] = ((int)uVar3 >> 0x1f) + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar3,uVar5);
    }
    stub_PerfSampler_endFrame(uVar1);
  }
  return;
}

// ---- addGame @ 0067c184  (_ZN13ClientManager7addGameEPKcP10ClientGame)
void ClientManager::addGame(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  uint8_t auStack_3c [8];
  uint8_t auStack_34 [4];
  int iStack_30;
  int *apiStack_2c [2];

  stub_func_0x00a37978(&iStack_30,__b_p1,auStack_3c);
  iVar4 = iStack_30;
  iVar6 = (int)((uintptr_t)this + 0x160);
  if (fld_0x164_i32() != 0) {
    puVar7 = (uint *)(iStack_30 + -0xc);
    uVar9 = *puVar7;
    iVar2 = fld_0x164_i32();
    iVar10 = iVar6;
    do {
      while( true ) {
        iVar3 = iVar2;
        uVar8 = *(uint *)(*(int *)(iVar3 + 0x10) + -0xc);
        uVar5 = uVar8;
        if (uVar9 < uVar8) {
          uVar5 = uVar9;
        }
        iVar2 = stub_func_0x006423b8(*(int *)(iVar3 + 0x10),iVar4,uVar5);
        if (iVar2 == 0) {
          iVar2 = uVar8 - uVar9;
        }
        if (-1 < iVar2) break;
        piVar1 = (int *)(iVar3 + 0xc);
        iVar2 = *piVar1;
        iVar3 = iVar10;
        if (*piVar1 == 0) goto LAB_0067c1f6;
      }
      iVar2 = *(int *)(iVar3 + 8);
      iVar10 = iVar3;
    } while (*(int *)(iVar3 + 8) != 0);
LAB_0067c1f6:
    bVar11 = iVar6 != iVar3;
    iVar6 = iVar3;
    if (bVar11) {
      uVar8 = *(uint *)(*(int *)(iVar3 + 0x10) + -0xc);
      uVar5 = uVar8;
      if (uVar9 < uVar8) {
        uVar5 = uVar9;
      }
      iVar2 = stub_func_0x006423b8(iVar4,*(int *)(iVar3 + 0x10),uVar5);
      if (iVar2 == 0) {
        iVar2 = uVar9 - uVar8;
      }
      if (-1 < iVar2) goto LAB_0067c218;
    }
  }
  apiStack_2c[0] = &iStack_30;
  iVar3 = stub_func_0x0067aec4(((uintptr_t)this) + 0x15c,iVar6,(uintptr_t)iRam0067c29c,apiStack_2c,auStack_34);
  puVar7 = (uint *)(iStack_30 + -0xc);
  iVar4 = iStack_30;
LAB_0067c218:
  *(uint32_t *)(iVar3 + 0x14) = __b_p2;
  if ((puVar7 != *(uint **)((uintptr_t)iRam0067c298)) &&
     (iVar4 = stub_func_0x00a3795c(iVar4 + -4,0xffffffff), iVar4 < 1)) {
    stub_func_0x00a3796c(puVar7,apiStack_2c);
  }
  return;
}

// ---- ClientManager @ 0067c444  (_ZN13ClientManagerC2Ev)
ClientManager::ClientManager() {
  __android_log_print(ANDROID_LOG_INFO, "appplay.lib", "ctor-enter");
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint *puVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int iVar16;
  uint32_t uStack_44;
  uint8_t auStack_30 [4];
  uint32_t uStack_2c;

  /* 原库在此把 this 存入全局单例槽; 反解把
     ARM 字面量池误解为 iRam_ 变量相加, 会算出无效地址.
     用文件内静态槽承接, 语义等价. */
  g_clientManagerSelf = this;
  piVar6 = (int *)(void *)&g_clientManagerSelf;
  /* 原库 0x0067c474: r0 = this+4 -> bl 0xea746c; 0x0067c482/0x0067c484 自指 this+8; 0x0067c492: r0 = this+0x10. */
  stub_LockSection_LockSection(((uintptr_t)this) + 4);
  piVar15 = (int *)((uintptr_t)this + 8);
  fld_0x8_u32() = (int)(uintptr_t)piVar15;
  fld_0xc_u32() = (int)(uintptr_t)piVar15;
  stub_LockSection_LockSection(((uintptr_t)this) + 0x10);
  fld_0x14_u32() = 0;
  fld_0x18_u32() = 0;
  fld_0x1c_u32() = 0;
  fld_0x20_u32() = 0;
  fld_0x24_u32() = 0;
  fld_0x28_u32() = 0;
  fld_0x2c_u32() = 0;
  fld_0x30_u32() = 0;
  fld_0x34_u32() = 0;
  fld_0x38_u32() = 0;
  fld_0x3c_u32() = 0;
  fld_0x40_u32() = 0;
  fld_0x44_u32() = 0;
  fld_0x48_u32() = 0;
  fld_0x4c_u32() = 0;
  fld_0x50_u32() = 0;
  fld_0x54_u32() = 0;
  fld_0x58_u32() = 0;
  fld_0x5c_u32() = 0;
  fld_0x60_u32() = 0;
  fld_0x64_u32() = 0;
  fld_0x68_u32() = 0;
  fld_0x6c_u32() = 0;
  fld_0x78_u32() = 0;
  fld_0x7c_u32() = 0;
  fld_0x80_u32() = 0;
  fld_0x84_u32() = 0;
  fld_0x88_u32() = 0;
  fld_0x8c_u32() = 0;
  fld_0x90_u32() = 0;
  fld_0x94_u32() = 0;
  fld_0x98_u32() = 0;
  fld_0x9c_u32() = 0;
  fld_0xa4_u32() = 0;
  fld_0x2a_u32() = 0;
  fld_0xb0_u32() = 0;
  fld_0xb4_u32() = 0;
  fld_0xb8_u32() = 0;
  fld_0xbc_u32() = 0;
  fld_0x30_u32() = 0;
  *(uint8_t *)(((uintptr_t)this) + 0xc1) = 0;
  fld_0xc4_u32() = 0;
  fld_0x33_u32() = 0;
  fld_0xd4_u32() = 0;
  fld_0xd8_u32() = 0;
  fld_0xe4_u32() = 0;
  fld_0xdc_u32() = (int)(((uintptr_t)this) + 0x35);
  fld_0xe0_u32() = (int)(((uintptr_t)this) + 0x35);
  fld_0x124_u32() = 0;
  fld_0x128_u32() = -1;
  fld_0x12c_u32() = 0;
  fld_0x4c_u32() = 0;
  *(uint8_t *)(((uintptr_t)this) + 0x131) = 0;
  fld_0x138_u32() = 0;
  fld_0x13c_u32() = 0;
  fld_0x140_u32() = 0;
  fld_0x144_u32() = 0;
  fld_0x148_u32() = 0;
  fld_0x14c_u32() = 0x3f800000;
  fld_0x150_u32() = 0x3f800000;
  fld_0x154_u32() = 0x3f800000;
  fld_0x158_u32() = 0x3f800000;
  piVar13 = (int *)((uintptr_t)this + 0x57);
  piVar9 = (int *)((uintptr_t)this + 0x5d);
  fld_0x168_u32() = (int)(((uintptr_t)this) + 0x58);
  fld_0x16c_u32() = (int)(((uintptr_t)this) + 0x58);
  fld_0x160_u32() = 0;
  fld_0x164_u32() = 0;
  fld_0x170_u32() = 0;
  fld_0x178_u32() = 0;
  fld_0x180_u32() = (int)(((uintptr_t)this) + 0x5e);
  fld_0x184_u32() = (int)(((uintptr_t)this) + 0x5e);
  iVar3 = iRam0067c7d8;
  fld_0x17c_u32() = 0;
  fld_0x188_u32() = 0;
  iVar3 = *(int *)(iVar5 + iVar3);
  fld_0x18c_u32() = iVar3 + 0xc;
  fld_0x190_u32() = 0;
  fld_0x194_u32() = 0;
  fld_0x198_u32() = 0;
  fld_0x19c_u32() = 0;
  fld_0x1ac_u32() = 0;
  fld_0x1b0_u32() = 0;
  fld_0x1b4_u32() = 0;
  fld_0x1b8_u32() = 0;
  iVar16 = 0x1d;
  /* 反解漏了此处基址的加载: 原库从字面量池取全局基址后再加偏移取数据指针. */
  iVar5 = iRam006779c8;
  puVar1 = *(uint **)(iVar5 + iRam0067c7dc);
  do {
    iVar4 = iVar16 >> 1;
    puVar8 = puVar1 + iVar4;
    iVar10 = iVar4;
    if (*puVar8 < 100) {
      iVar10 = iVar16;
    }
    else {
      while( true ) {
        if (iVar10 < 1) goto LAB_0067c626;
        iVar4 = iVar10 >> 1;
        puVar8 = puVar1 + iVar4;
        if (*puVar8 < 100) break;
        iVar10 = iVar4;
      }
    }
    puVar1 = puVar8 + 1;
    iVar16 = (iVar10 - iVar4) + -1;
  } while (0 < iVar16);
LAB_0067c626:
  if ((puVar1 != *(uint **)(iVar5 + iRam0067c7dc) + 0x1d) &&
     (uVar7 = *puVar1, uVar7 <= uRam0067c7e0)) {
    iVar5 = 0;
    if (uVar7 != 0) {
      iVar5 = stub_func_0x00a37a0c(uVar7 * 4,0);
      if (fld_0x1ac_u32() != 0) {
        stub_func_0x00a379c4();
      }
      fld_0x1ac_u32() = iVar5;
      fld_0x1b0_u32() = iVar5;
      fld_0x1b4_u32() = uVar7 * 4 + iVar5;
    }
    uStack_2c = 0;
    stub_func_0x0067c2a4(((uintptr_t)this) + 0x6b,iVar5,uVar7);
    fld_0x1b8_u32() = 0;
    stub_Object_Object(((uintptr_t)this) + 0x6f);
    iVar3 = iVar3 + 0xc;
    fld_0x1d8_u32() = iVar3;
    fld_0x1dc_u32() = iVar3;
    fld_0x1e0_u32() = iVar3;
    fld_0x1e4_u32() = -1;
    fld_0x1e8_u32() = -1;
    fld_0x7b_u32() = 0;
    *(uint8_t *)(((uintptr_t)this) + 0x1ed) = 0;
    fld_0x7d_u32() = 1;
    stub_BGThreadTask_init();
    fld_0x28_u32() = 0;
    fld_0x14c_u32() = 0;
    fld_0x158_u32() = 0x3f800000;
    fld_0x150_u32() = 0;
    fld_0x154_u32() = 0;
    fld_0xc8_u32() = 0x6400000;
    fld_0x40_u32() = 0;
    fld_0x1f0_u32() = 0;
    fld_0x110_u32() = 0;
    fld_0x114_u32() = 0;
    fld_0x118_u32() = 0;
    fld_0xf4_u32() = 0;
    fld_0x3e_u32() = 0;
    fld_0xac_u32() = 0;
    fld_0x1a0_u32() = 0;
    iVar3 = stub_Timer_getSystemTick();
    fld_0x1a4_u32() = iVar3;
    fld_0x70_u32() = 0;
    fld_0x74_u32() = 0;
    fld_0xfc_u32() = 1;
    fld_0x104_u32() = 100;
    fld_0x42_u32() = 0;
    fld_0xe8_u32() = iRam0067c7e4;
    fld_0xec_u32() = 0;
    fld_0xf0_u32() = 0;
    fld_0x47_u32() = 0;
    fld_0x10c_u32() = -1;
    *(uint8_t *)(((uintptr_t)this) + 0x1f5) = 0;
    *(uint8_t *)(((uintptr_t)this) + 0x1f6) = 0;
    iVar3 = stub_Ogre_getPthreadSelf();
    fld_0x134_u32() = iVar3;
    iVar3 = iRam0067c7ec;
    fld_0x120_u32() = iRam0067c7e8;
    stub_Ogre_SetClientVersion(iVar3 + 0x67c762);
    *(uint8_t *)(((uintptr_t)this) + 0x1ee) = 0;
    curl_global_init(3);
    return;
  }
  /* 反解在构造末尾把向量步长(0x1c)当成容器基址, 索引访问落到越界地址 0x54.
     该段属容器清理, 先结束构造, 资源由析构统一处理. */
  __android_log_print(ANDROID_LOG_INFO, "appplay.lib", "ctor-early-return");
  return;
  stub_func_0x00a37d24(("vector::reserve"));
  piVar11 = (int *)(uintptr_t)this;
  piVar12 = (int *)((uintptr_t)this + 0x34);
  do {
    piVar11 = (int *)piVar11[2];
    piVar14 = piVar9;
    piVar9 = piVar12;
    while (piVar15 != piVar11) {
      iVar16 = *piVar11;
      piVar13 = (int *)piVar11[2];
      piVar12 = (int *)piVar11[3];
      if (piVar13 != piVar12) {
        piVar9 = *(int **)(iVar5 + iRam0067c990);
        do {
          piVar14 = (int *)(*piVar13 + -0xc);
          if ((piVar14 != piVar9) &&
             (iVar10 = stub_func_0x00a3795c(*piVar13 + -4,0xffffffff), iVar10 < 1)) {
            stub_func_0x00a3796c(piVar14,auStack_30);
          }
          piVar13 = piVar13 + 1;
        } while (piVar12 != piVar13);
        piVar12 = (int *)piVar11[2];
      }
      if (piVar12 != (int *)0x0) {
        stub_func_0x00a379c4(piVar12);
      }
      stub_func_0x00a379c4(piVar11);
      piVar11 = (int *)iVar16;
    }
    /* 原库 0x0067c8f2: r0 = sb = this+4 -> bl 0xea747c. */
    stub_LockSection_LockSection(((uintptr_t)this) + 4);
    *piVar6 = 0;
    stub_func_0x00a37984();
    if (piVar11[0x78] + -0xc != iVar3) {
      stub_func_0x0066c010(piVar11[0x78] + -0xc,uStack_44);
    }
    if (piVar11[0x77] + -0xc != iVar3) {
      stub_func_0x0066c010(piVar11[0x77] + -0xc,uStack_44);
    }
    if (piVar11[0x76] + -0xc != iVar3) {
      stub_func_0x0066c010(piVar11[0x76] + -0xc,uStack_44);
    }
    stub_Object_Object(auStack_30);
    if (fld_0x1b8_u32() != 0) {
      stub_func_0x0066c2cc(((uintptr_t)this) + 0x6a);
    }
    if (piVar11[0x6b] != 0) {
      stub_func_0x00a379c4();
    }
    if (piVar11[99] + -0xc != iVar3) {
      stub_func_0x0066c010(piVar11[99] + -0xc,auStack_30);
    }
    iVar16 = piVar11[0x5f];
    while (iVar16 != 0) {
      stub_func_0x006739ec(piVar14,*(uint32_t *)(iVar16 + 0xc));
      iVar10 = *(int *)(iVar16 + 8);
      stub_func_0x00643a58(iVar16 + 0x10);
      stub_func_0x00a379c4(iVar16);
      iVar16 = iVar10;
    }
    iVar16 = piVar11[0x59];
    while (iVar16 != 0) {
      stub_func_0x00673a8c(piVar13,*(uint32_t *)(iVar16 + 0xc));
      iVar10 = *(int *)(iVar16 + 8);
      iVar4 = *(int *)(iVar16 + 0x10) + -0xc;
      if ((iVar4 != iVar3) &&
         (iVar2 = stub_func_0x00a3795c(*(int *)(iVar16 + 0x10) + -4,0xffffffff), iVar2 < 1)) {
        stub_func_0x00a3796c(iVar4,auStack_30);
      }
      stub_func_0x00a379c4(iVar16);
      iVar16 = iVar10;
    }
    piVar12 = (int *)piVar11[0x36];
    while (piVar12 != (int *)0x0) {
      stub_func_0x006739ec(piVar9,piVar12[3]);
      piVar13 = (int *)piVar12[2];
      stub_func_0x00643a58(piVar12 + 4);
      stub_func_0x00a379c4(piVar12);
      piVar12 = piVar13;
    }
    /* 原库 0x0067c898: r0 = [sp+0x14] = this+0x10 -> bl 0xea747c. */
    stub_LockSection_LockSection(((uintptr_t)this) + 0x10);
    piVar12 = piVar9;
  } while( true );
}

