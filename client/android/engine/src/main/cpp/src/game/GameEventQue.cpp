#include "prelude.h"
#include "GameEventQue.h"
#include "cm_rt.h"

#include <new>

// g13_stubs.h 里同签名声明; 这里重复一次省掉整包依赖 (C++ 允许重复声明)。
extern "C" intptr_t MyStringCpy(...);

// 原库单例槽: 构造函数把 this 写进该槽 (** (int **)(iRam00afd35c + 0xafd2ba) = param_1),
// 忽略 this 的 postXxx 都从槽里取队列。构造函数体属容器初始化, 本批未落地, 槽初值 0。
GameEventQue *g_GameEventQue = 0;

// ---- GameEventQue @ 00afd2b0  (_ZN12GameEventQueC1Ev)
GameEventQue::GameEventQue()
{
  // TODO(下一批): 容器初始化 (38 行: 8 槽块表 + 首个 0x200 块 + 单例槽写入)。
}

// ---- ~GameEventQue @ 00afd360  (_ZN12GameEventQueD1Ev)
GameEventQue::~GameEventQue()
{
  // TODO(下一批): 容器释放 (66 行: 逐块 delete 事件 + 释放块表与空闲栈)。
}

// ---- pushEvent @ 00afd410
void GameEventQue::pushEvent(GameEvent* p1)
{
  // TODO(下一批): deque 尾插 (92 行, 含块表扩容; 反编译有坏指令告警)。
}

// ---- popEvent @ 00afd558
undefined4 GameEventQue::popEvent()
{
  // TODO(下一批): deque 头弹 (35 行: 取队首/释放块/回卷)。
}

// ---- getCurEvent @ 00afd5b0
undefined4 GameEventQue::getCurEvent()
{
  // 原库 ldr r0,[r0,#0x38]: 返回当前事件块指针的 32 位令牌 (调用方按令牌用)。
  return m_uCurEvent;
}

// ---- getEventName @ 00afd5b4
undefined4 GameEventQue::getEventName(GameEvent* p1)
{
  // TODO(下一批): 反编译体含外部调用/字符串表/超 15 行。
}

// ---- postScreenImageCapturer @ 00afd5c4
void GameEventQue::postScreenImageCapturer()
{
  // 原库函数体只有 bx lr。
}

// ---- allocEvent @ 00afd66c
undefined4 GameEventQue::allocEvent()
{
  // 原库: 空闲块栈 (0x2c/0x30/0x34 三指针) 非空就弹栈顶返回; 空栈时 new(0x810)
  // 再压栈后立刻弹回, 净效果等于直接返回新块, 这里按净效果写。
  uint32_t *const pEnd = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(m_uFreeEnd));
  uint32_t *const pBeg = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(m_uFreeBegin));

  if (pEnd != pBeg) {
    uint32_t const uRet = pEnd[-1];
    m_uFreeEnd = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(pEnd - 1));
    return static_cast<undefined4>(uRet);
  }
  void *const pvNew = ::operator new(0x810);
  return static_cast<undefined4>(reinterpret_cast<uintptr_t>(pvNew));
}

// ---- postSimpleEvent @ 00afd6ec
void GameEventQue::postSimpleEvent(int p1)
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(allocEvent());
  pEv[0] = p1;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postEventResult @ 00afd704
void GameEventQue::postEventResult(int p1, int p2)
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(allocEvent());
  pEv[0] = p1;
  pEv[2] = p2;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postBackpackChange @ 00afd720
void GameEventQue::postBackpackChange(int p1)
{
  // TODO(下一批): 反编译体含外部调用/字符串表/超 15 行。
}

// ---- postTraceRouteResult @ 00afd75c
void GameEventQue::postTraceRouteResult(int p1, char const* p2)
{
  // TODO(下一批): 反编译体含外部调用/字符串表/超 15 行。
}

// ---- postGameResume @ 00afd790
void GameEventQue::postGameResume()
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(allocEvent());
  pEv[0] = 0x5a;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postHttpDownloadProgress @ 00afd7a8
void GameEventQue::postHttpDownloadProgress(int p1, int p2, void* p3)
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(allocEvent());
  pEv[2] = p1;
  pEv[3] = p2;
  pEv[4] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p3));
  pEv[0] = 2;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postHTTPFileUploadProgress @ 00afd7cc
void GameEventQue::postHTTPFileUploadProgress(int p1, int p2)
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(allocEvent());
  pEv[2] = p1;
  pEv[3] = p2;
  pEv[0] = 0x4c;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postHTTPFileDownloadProgress @ 00afd7ec
void GameEventQue::postHTTPFileDownloadProgress(int p1, int p2)
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(allocEvent());
  pEv[2] = p1;
  pEv[3] = p2;
  pEv[0] = 0x4d;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postMapTransfer @ 00afd80c
void GameEventQue::postMapTransfer(int p1, long long p2, long long p3, int p4)
{
  // TODO(下一批): 反编译体含外部调用/字符串表/超 15 行。
}

// ---- postSyncWorldList @ 00afd83c
void GameEventQue::postSyncWorldList(int p1)
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(allocEvent());
  pEv[2] = p1;
  pEv[0] = 0x50;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postWatchADResult @ 00afd858
void GameEventQue::postWatchADResult(int p1)
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(allocEvent());
  pEv[2] = p1;
  pEv[0] = 0x54;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postStorageboxUpdatePoint @ 00afd874
void GameEventQue::postStorageboxUpdatePoint(int p1)
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(allocEvent());
  pEv[2] = p1;
  pEv[0] = 0x1e;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postShortcutSelected @ 00afd890
void GameEventQue::postShortcutSelected(int p1)
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(allocEvent());
  pEv[2] = p1;
  pEv[0] = 3;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postPlayerAttrChange @ 00afd8ac
void GameEventQue::postPlayerAttrChange()
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(allocEvent());
  pEv[0] = 4;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postPlayerAttrReset @ 00afd8c4
void GameEventQue::postPlayerAttrReset()
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(allocEvent());
  pEv[0] = 0x82;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postBackPackAttribChange @ 00afd8dc
void GameEventQue::postBackPackAttribChange()
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(allocEvent());
  pEv[0] = 6;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postEnterWater @ 00afd8f4
void GameEventQue::postEnterWater(bool p1)
{
  GameEventQue *const pQue = g_GameEventQue;
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(pQue->allocEvent());
  pEv[0] = 5;
  *reinterpret_cast<uint8_t *>(pEv + 2) = static_cast<uint8_t>(p1);
  pQue->pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postWorldListChange @ 00afd918
void GameEventQue::postWorldListChange(bool p1, int p2)
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(allocEvent());
  *reinterpret_cast<uint8_t *>(pEv + 2) = static_cast<uint8_t>(p1);
  pEv[3] = p2;
  pEv[0] = 9;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postModListChange @ 00afd938
void GameEventQue::postModListChange()
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(allocEvent());
  pEv[0] = 0x4f;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postTcpSocketConnected @ 00afd950
void GameEventQue::postTcpSocketConnected()
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(allocEvent());
  pEv[0] = 0x52;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postTcpSocketRecvMsg @ 00afd968
void GameEventQue::postTcpSocketRecvMsg()
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(allocEvent());
  pEv[0] = 0x53;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postWorldChange @ 00afd980
void GameEventQue::postWorldChange(long long p1, long long p2, int p3)
{
  // TODO(下一批): 反编译体含外部调用/字符串表/超 15 行。
}

// ---- postLastPing @ 00afd9ac
void GameEventQue::postLastPing(int p1, int p2)
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(allocEvent());
  pEv[3] = p2;
  pEv[2] = p1;
  pEv[0] = 0x3a;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postSetAccount @ 00afd9cc
void GameEventQue::postSetAccount(int p1, char const* p2)
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(allocEvent());
  pEv[0] = 0x3b;
  pEv[2] = p1;
  MyStringCpy(reinterpret_cast<char *>(pEv + 3), 0x10, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p2)));
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postSignInChange @ 00afd9f4
void GameEventQue::postSignInChange()
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(allocEvent());
  pEv[0] = 0x3c;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postUseStash @ 00afda0c
void GameEventQue::postUseStash(int* p1, int* p2, int p3)
{
  // TODO(下一批): 反编译体含外部调用/字符串表/超 15 行。
}

// ---- postCustomGameStage @ 00afda5c
void GameEventQue::postCustomGameStage(int p1, int p2)
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(allocEvent());
  pEv[2] = p1;
  pEv[3] = p2;
  pEv[0] = 0x3f;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postGameNotice @ 00afda7c
void GameEventQue::postGameNotice(int p1, int p2, int p3, int p4, int p5)
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(allocEvent());
  pEv[0] = 0x40;
  pEv[2] = p1;
  pEv[3] = p2;
  pEv[5] = p4;
  pEv[4] = p3;
  pEv[6] = p5;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postOfflineChat @ 00afdaa8
void GameEventQue::postOfflineChat()
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(allocEvent());
  pEv[0] = 0x41;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postChatEvent @ 00afdac0
void GameEventQue::postChatEvent(int p1, char const* p2, char const* p3, int p4, int p5)
{
  // TODO(下一批): 反编译体含外部调用/字符串表/超 15 行。
}

// ---- postBuddyChat @ 00afdb20
void GameEventQue::postBuddyChat(int p1)
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(allocEvent());
  pEv[2] = p1;
  pEv[0] = 0x10;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postEnterGame @ 00afdb3c
void GameEventQue::postEnterGame(bool p1, int p2)
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(allocEvent());
  *reinterpret_cast<uint8_t *>(pEv + 3) = static_cast<uint8_t>(p1);
  pEv[2] = p2;
  pEv[0] = 0x11;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postRegAccount @ 00afdb5c
void GameEventQue::postRegAccount(int p1, int p2)
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(allocEvent());
  pEv[3] = p1;
  pEv[2] = p2;
  pEv[0] = 0x12;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postLoadProgress @ 00afdb7c
void GameEventQue::postLoadProgress(int p1, int p2)
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(allocEvent());
  pEv[2] = p1;
  pEv[3] = p2;
  pEv[0] = 0x13;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postAchievementChange @ 00afdb9c
void GameEventQue::postAchievementChange(int p1)
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(allocEvent());
  pEv[2] = p1;
  pEv[0] = 0x15;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postAchievementReward @ 00afdbb8
void GameEventQue::postAchievementReward(int p1, int p2)
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(allocEvent());
  pEv[2] = p1;
  pEv[3] = p2;
  pEv[0] = 0x16;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postMapLoadedResult @ 00afdbd8
void GameEventQue::postMapLoadedResult(int p1, long long p2, long long p3)
{
  // TODO(下一批): 反编译体含外部调用/字符串表/超 15 行。
}

// ---- postAddBuddySuccess @ 00afdc04
void GameEventQue::postAddBuddySuccess(char const* p1, int p2)
{
  // TODO(下一批): 反编译体含外部调用/字符串表/超 15 行。
}

// ---- postWatchBuddySuccess @ 00afdc34
void GameEventQue::postWatchBuddySuccess()
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(allocEvent());
  pEv[0] = 0x18;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postUpdateBuddyMsg @ 00afdc4c
void GameEventQue::postUpdateBuddyMsg()
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(allocEvent());
  pEv[0] = 0x1f;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postHideUI @ 00afdc64
void GameEventQue::postHideUI(bool p1)
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(allocEvent());
  *reinterpret_cast<uint8_t *>(pEv + 2) = static_cast<uint8_t>(p1);
  pEv[0] = 0x20;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postBuddyFind @ 00afdc80
void GameEventQue::postBuddyFind()
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(allocEvent());
  pEv[0] = 0x21;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postNetAnomaly @ 00afdc98
void GameEventQue::postNetAnomaly(int p1)
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(allocEvent());
  pEv[2] = p1;
  pEv[0] = 0x22;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postWorldOpenPush @ 00afdcb4
void GameEventQue::postWorldOpenPush()
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(allocEvent());
  pEv[0] = 0x24;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postNetChange @ 00afdccc
void GameEventQue::postNetChange()
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(allocEvent());
  pEv[0] = 0x25;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postWorldDownComplete @ 00afdce4
void GameEventQue::postWorldDownComplete(long long p1)
{
  // TODO(下一批): 反编译体含外部调用/字符串表/超 15 行。
}

// ---- postInfoTips @ 00afdd04
void GameEventQue::postInfoTips(char const* p1)
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(allocEvent());
  pEv[0] = 0x29;
  MyStringCpy(reinterpret_cast<char *>(pEv + 2), 0x80, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p1)));
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postInfoTips @ 00afdd28
void GameEventQue::postInfoTips(int p1, int p2)
{
  // TODO(下一批): 反编译体含外部调用/字符串表/超 15 行。
}

// ---- postRidingChange @ 00afddc0
void GameEventQue::postRidingChange(int p1)
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(allocEvent());
  pEv[2] = p1;
  pEv[0] = 0x2a;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postBossState @ 00afdddc
void GameEventQue::postBossState(int p1, int p2)
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(allocEvent());
  pEv[2] = p1;
  pEv[3] = p2;
  pEv[0] = 0x2d;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postGameDialogue @ 00afddfc
void GameEventQue::postGameDialogue(int p1)
{
  // TODO(下一批): 反编译体含外部调用/字符串表/超 15 行。
}

// ---- postBlockDialogue @ 00afde34
void GameEventQue::postBlockDialogue(int p1, int p2)
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(allocEvent());
  pEv[2] = p1;
  pEv[3] = p2;
  pEv[0] = 0x30;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postMissionComplete @ 00afde54
void GameEventQue::postMissionComplete(int p1)
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(allocEvent());
  pEv[2] = p1;
  pEv[0] = 0x2e;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postOWWatchResult @ 00afde70
void GameEventQue::postOWWatchResult(int p1)
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(allocEvent());
  pEv[2] = p1;
  pEv[0] = 0x31;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postAttentionOWWatchResult @ 00afde8c
void GameEventQue::postAttentionOWWatchResult(int p1)
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(allocEvent());
  pEv[2] = p1;
  pEv[0] = 0x32;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postBuffChange @ 00afdea8
void GameEventQue::postBuffChange()
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(allocEvent());
  pEv[0] = 0x33;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postUpdateRoom @ 00afdec0
void GameEventQue::postUpdateRoom(int p1, int p2)
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(allocEvent());
  pEv[2] = p1;
  pEv[3] = p2;
  pEv[0] = 0x35;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postPingRoom @ 00afdee0
void GameEventQue::postPingRoom(int p1, int p2)
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(allocEvent());
  pEv[2] = p1;
  pEv[3] = p2;
  pEv[0] = 0x36;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postOpenContainer @ 00afdf00
void GameEventQue::postOpenContainer(int p1, int p2, int p3, int p4, int p5)
{
  GameEventQue *const pQue = g_GameEventQue;
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(pQue->allocEvent());
  pEv[0] = 0x19;
  pEv[2] = p1;
  pEv[3] = p2;
  pEv[5] = p4;
  pEv[4] = p3;
  pEv[6] = p5;
  pQue->pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postOpenPlotDialogue @ 00afdf34
void GameEventQue::postOpenPlotDialogue(int p1)
{
  GameEventQue *const pQue = g_GameEventQue;
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(pQue->allocEvent());
  pEv[0] = 0x5c;
  pEv[2] = p1;
  pQue->pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postNeedContainerPassword @ 00afdf58
void GameEventQue::postNeedContainerPassword(int p1, int p2, int p3, int p4)
{
  GameEventQue *const pQue = g_GameEventQue;
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(pQue->allocEvent());
  pEv[0] = 0x1a;
  pEv[2] = p1;
  pEv[3] = p2;
  pEv[4] = p3;
  pEv[5] = p4;
  pQue->pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postCloseContainer @ 00afdf88
void GameEventQue::postCloseContainer(int p1)
{
  GameEventQue *const pQue = g_GameEventQue;
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(pQue->allocEvent());
  pEv[0] = 0x1b;
  pEv[2] = p1;
  pQue->pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postClosePlotDialogue @ 00afdfac
void GameEventQue::postClosePlotDialogue()
{
  GameEventQue *const pQue = g_GameEventQue;
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(pQue->allocEvent());
  pEv[0] = 0x5d;
  pQue->pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postEnchantResult @ 00afdfcc
void GameEventQue::postEnchantResult(int p1)
{
  GameEventQue *const pQue = g_GameEventQue;
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(pQue->allocEvent());
  pEv[0] = 0x1c;
  pEv[2] = p1;
  pQue->pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postRepairResult @ 00afdff0
void GameEventQue::postRepairResult(int p1)
{
  GameEventQue *const pQue = g_GameEventQue;
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(pQue->allocEvent());
  pEv[0] = 0x1d;
  pEv[2] = p1;
  pQue->pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postMiniCoinChange @ 00afe014
void GameEventQue::postMiniCoinChange()
{
  GameEventQue *const pQue = g_GameEventQue;
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(pQue->allocEvent());
  pEv[0] = 0x38;
  pQue->pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postMiniBeanChange @ 00afe034
void GameEventQue::postMiniBeanChange()
{
  GameEventQue *const pQue = g_GameEventQue;
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(pQue->allocEvent());
  pEv[0] = 0x45;
  pQue->pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postRSConnect @ 00afe054
void GameEventQue::postRSConnect(int p1, int p2)
{
  GameEventQue *const pQue = g_GameEventQue;
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(pQue->allocEvent());
  pEv[0] = 0x37;
  pEv[2] = p1;
  pEv[3] = p2;
  pQue->pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postRSRentConnect @ 00afe07c
void GameEventQue::postRSRentConnect(int p1, char const* p2)
{
  GameEventQue *const pQue = g_GameEventQue;
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(pQue->allocEvent());
  pEv[0] = 0x80;
  pEv[2] = p1;
  MyStringCpy(reinterpret_cast<char *>(pEv + 3), 0x40, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p2)));
  pQue->pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postOpenHomeNpc @ 00afe0b0
void GameEventQue::postOpenHomeNpc(int p1)
{
  GameEventQue *const pQue = g_GameEventQue;
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(pQue->allocEvent());
  pEv[0] = 0x8b;
  pEv[2] = p1;
  pQue->pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postPayResult @ 00afe0d4
void GameEventQue::postPayResult(int p1, char const* p2, char const* p3)
{
  // TODO(下一批): 反编译体含外部调用/字符串表/超 15 行。
}

// ---- postTPLoginResult @ 00afe124
void GameEventQue::postTPLoginResult(int p1, char const* p2, char const* p3, char const* p4)
{
  // TODO(下一批): 反编译体含外部调用/字符串表/超 15 行。
}

// ---- postUpdateChestTree @ 00afe17c
void GameEventQue::postUpdateChestTree(int p1)
{
  GameEventQue *const pQue = g_GameEventQue;
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(pQue->allocEvent());
  pEv[0] = 0x42;
  pEv[2] = p1;
  pQue->pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postVisitBuddyChest @ 00afe1a0
void GameEventQue::postVisitBuddyChest(int p1, int p2)
{
  GameEventQue *const pQue = g_GameEventQue;
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(pQue->allocEvent());
  pEv[0] = 0x43;
  pEv[2] = p1;
  pEv[3] = p2;
  pQue->pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postOpenChest @ 00afe1c8
void GameEventQue::postOpenChest(int p1)
{
  GameEventQue *const pQue = g_GameEventQue;
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(pQue->allocEvent());
  pEv[0] = 0x44;
  pEv[2] = p1;
  pQue->pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postPokedexChange @ 00afe1ec
void GameEventQue::postPokedexChange()
{
  GameEventQue *const pQue = g_GameEventQue;
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(pQue->allocEvent());
  pEv[0] = 0x46;
  pQue->pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postShareGiftInfo @ 00afe20c
void GameEventQue::postShareGiftInfo(int p1, int p2, int p3, int p4, int p5, int p6, int p7)
{
  GameEventQue *const pQue = g_GameEventQue;
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(pQue->allocEvent());
  pEv[0] = 0x48;
  pEv[2] = p1;
  pEv[3] = p2;
  pEv[5] = p4;
  pEv[4] = p3;
  pEv[6] = p5;
  pEv[7] = p6;
  pEv[8] = p7;
  pQue->pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postCurPlayerNum @ 00afe248
void GameEventQue::postCurPlayerNum(int p1, int p2)
{
  GameEventQue *const pQue = g_GameEventQue;
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(pQue->allocEvent());
  pEv[0] = 0x57;
  pEv[2] = p1;
  pEv[3] = p2;
  pQue->pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postGasTimer @ 00afe270
void GameEventQue::postGasTimer(int p1, int p2, int p3, int p4)
{
  GameEventQue *const pQue = g_GameEventQue;
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(pQue->allocEvent());
  pEv[0] = 0x56;
  pEv[2] = p1;
  pEv[3] = p2;
  pEv[4] = p3;
  pEv[5] = p4;
  pQue->pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postStatistic @ 00afe2a0
void GameEventQue::postStatistic(int p1, int p2, char const* p3, char const* p4, char const* p5, char const* p6, char const* p7, char const* p8, char const* p9)
{
  // TODO(下一批): 反编译体含外部调用/字符串表/超 15 行。
}

// ---- postAvatarInfo @ 00afe330
void GameEventQue::postAvatarInfo(char const* p1, int p2)
{
  // TODO(下一批): 反编译体含外部调用/字符串表/超 15 行。
}

// ---- postOpenMeasureDistance @ 00afe368
void GameEventQue::postOpenMeasureDistance(int p1, int p2, int p3, int p4, int p5, int p6)
{
  GameEventQue *const pQue = g_GameEventQue;
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(pQue->allocEvent());
  pEv[0] = 0x60;
  pEv[2] = p1;
  pEv[3] = p2;
  pEv[5] = p4;
  pEv[4] = p3;
  pEv[6] = p5;
  pEv[7] = p6;
  pQue->pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postCallLuaString @ 00afe3a0
void GameEventQue::postCallLuaString(char const* p1)
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(allocEvent());
  pEv[0] = 99;
  MyStringCpy(reinterpret_cast<char *>(pEv + 2), 0x800, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p1)));
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postAddCustomModel @ 00afe3c8
void GameEventQue::postAddCustomModel(int p1)
{
  GameEventQue *const pQue = g_GameEventQue;
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(pQue->allocEvent());
  pEv[0] = 100;
  pEv[2] = p1;
  pQue->pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postUpAvatarBody @ 00afe3ec
void GameEventQue::postUpAvatarBody()
{
  GameEventQue *const pQue = g_GameEventQue;
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(pQue->allocEvent());
  pEv[0] = 0x65;
  pQue->pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postOneSeatEvent @ 00afe40c
void GameEventQue::postOneSeatEvent(ActorBody* p1, int p2)
{
  GameEventQue *const pQue = g_GameEventQue;
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(pQue->allocEvent());
  pEv[0] = 0x66;
  pEv[2] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p1));
  pEv[3] = p2;
  pQue->pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postOneSeatAvatarEvent @ 00afe434
void GameEventQue::postOneSeatAvatarEvent(ActorBody* p1, int p2, long p3)
{
  GameEventQue *const pQue = g_GameEventQue;
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(pQue->allocEvent());
  pEv[0] = 0x67;
  pEv[2] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p1));
  pEv[3] = p2;
  pEv[4] = p3;
  pQue->pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postOneSeatAvatarBodyColorEvent @ 00afe460
void GameEventQue::postOneSeatAvatarBodyColorEvent(ActorBody* p1, int p2, float p3, float p4, float p5, int p6, int p7, int p8)
{
  GameEventQue *const pQue = g_GameEventQue;
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(pQue->allocEvent());
  pEv[0] = 0x68;
  pEv[2] = __fb(p3);
  pEv[8] = p2;
  pEv[3] = __fb(p4);
  pEv[9] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p1));
  pEv[4] = __fb(p5);
  pEv[5] = p6;
  pEv[6] = p7;
  pEv[7] = p8;
  pQue->pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postLoadDeveloperInfo @ 00afe4a0
void GameEventQue::postLoadDeveloperInfo()
{
  GameEventQue *const pQue = g_GameEventQue;
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(pQue->allocEvent());
  pEv[0] = 0x69;
  pQue->pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postArchievement_KillDungeon @ 00afe4c0
void GameEventQue::postArchievement_KillDungeon(bool p1, bool p2, int p3, long p4)
{
  // TODO(下一批): 反编译体含外部调用/字符串表/超 15 行。
}

// ---- postArchievement_GetTotemCore @ 00afe50c
void GameEventQue::postArchievement_GetTotemCore(int p1, int p2, int p3, long p4)
{
  // TODO(下一批): 反编译体含外部调用/字符串表/超 15 行。
}

// ---- postArchievement_SurviveDay @ 00afe570
void GameEventQue::postArchievement_SurviveDay(int p1)
{
  // TODO(下一批): 反编译体含外部调用/字符串表/超 15 行。
}

// ---- postOpenEditActorModel @ 00afe59c
void GameEventQue::postOpenEditActorModel()
{
  GameEventQue *const pQue = g_GameEventQue;
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(pQue->allocEvent());
  pEv[0] = 0x6d;
  pQue->pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postCloseEditActorModel @ 00afe5bc
void GameEventQue::postCloseEditActorModel()
{
  GameEventQue *const pQue = g_GameEventQue;
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(pQue->allocEvent());
  pEv[0] = 0x6e;
  pQue->pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postOpenEditFullyCustomModel @ 00afe5dc
void GameEventQue::postOpenEditFullyCustomModel(bool p1)
{
  GameEventQue *const pQue = g_GameEventQue;
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(pQue->allocEvent());
  pEv[0] = 0x71;
  *reinterpret_cast<uint8_t *>(pEv + 2) = static_cast<uint8_t>(p1);
  pQue->pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postCloseEditFullyCustomModel @ 00afe600
void GameEventQue::postCloseEditFullyCustomModel(int p1)
{
  GameEventQue *const pQue = g_GameEventQue;
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(pQue->allocEvent());
  pEv[0] = 0x72;
  pEv[2] = p1;
  pQue->pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postPreOpenEditFCMUI @ 00afe624
void GameEventQue::postPreOpenEditFCMUI(int p1)
{
  GameEventQue *const pQue = g_GameEventQue;
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(pQue->allocEvent());
  pEv[0] = 0x7e;
  pEv[2] = p1;
  pQue->pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postFinishPlaySound @ 00afe648
void GameEventQue::postFinishPlaySound()
{
  GameEventQue *const pQue = g_GameEventQue;
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(pQue->allocEvent());
  pEv[0] = 0x7f;
  pQue->pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postToolModeAreaPreviewPos @ 00afe668
void GameEventQue::postToolModeAreaPreviewPos(int p1, int p2, int p3, int p4, int p5)
{
  GameEventQue *const pQue = g_GameEventQue;
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(pQue->allocEvent());
  pEv[0] = 0x73;
  pEv[2] = p1;
  pEv[3] = p2;
  pEv[5] = p4;
  pEv[4] = p3;
  pEv[6] = p5;
  pQue->pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postToolModeCommon @ 00afe69c
void GameEventQue::postToolModeCommon(int p1, int p2, int p3, int p4, int p5, char const* p6)
{
  GameEventQue *const pQue = g_GameEventQue;
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(pQue->allocEvent());
  pEv[0] = 0x74;
  pEv[2] = p1;
  pEv[3] = p2;
  pEv[4] = p3;
  pEv[5] = p4;
  pEv[6] = p5;
  MyStringCpy(reinterpret_cast<char *>(pEv + 7), 0x40, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p6)));
  pQue->pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postOnClick @ 00afe6e8
void GameEventQue::postOnClick(char const* p1)
{
  GameEventQue *const pQue = g_GameEventQue;
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(pQue->allocEvent());
  pEv[0] = 0x75;
  MyStringCpy(reinterpret_cast<char *>(pEv + 2), 0x100, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p1)));
  pQue->pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postOnCheck @ 00afe718
void GameEventQue::postOnCheck(char const* p1, bool p2)
{
  // TODO(下一批): 反编译体含外部调用/字符串表/超 15 行。
}

// ---- postOnFocusLost @ 00afe74c
void GameEventQue::postOnFocusLost(char const* p1)
{
  GameEventQue *const pQue = g_GameEventQue;
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(pQue->allocEvent());
  pEv[0] = 0x77;
  MyStringCpy(reinterpret_cast<char *>(pEv + 2), 0x100, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p1)));
  pQue->pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postOnEnterPressed @ 00afe77c
void GameEventQue::postOnEnterPressed(char const* p1)
{
  GameEventQue *const pQue = g_GameEventQue;
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(pQue->allocEvent());
  pEv[0] = 0x78;
  MyStringCpy(reinterpret_cast<char *>(pEv + 2), 0x100, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p1)));
  pQue->pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postOnMouseEnter @ 00afe7ac
void GameEventQue::postOnMouseEnter(char const* p1)
{
  GameEventQue *const pQue = g_GameEventQue;
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(pQue->allocEvent());
  pEv[0] = 0x79;
  MyStringCpy(reinterpret_cast<char *>(pEv + 2), 0x100, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p1)));
  pQue->pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postOnMouseLeave @ 00afe7dc
void GameEventQue::postOnMouseLeave(char const* p1)
{
  GameEventQue *const pQue = g_GameEventQue;
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(pQue->allocEvent());
  pEv[0] = 0x7a;
  MyStringCpy(reinterpret_cast<char *>(pEv + 2), 0x100, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p1)));
  pQue->pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postOnMouseDownUpdate @ 00afe80c
void GameEventQue::postOnMouseDownUpdate(char const* p1)
{
  GameEventQue *const pQue = g_GameEventQue;
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(pQue->allocEvent());
  pEv[0] = 0x7b;
  MyStringCpy(reinterpret_cast<char *>(pEv + 2), 0x100, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p1)));
  pQue->pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postOnMouseUp @ 00afe83c
void GameEventQue::postOnMouseUp(char const* p1)
{
  GameEventQue *const pQue = g_GameEventQue;
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(pQue->allocEvent());
  pEv[0] = 0x7c;
  MyStringCpy(reinterpret_cast<char *>(pEv + 2), 0x100, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p1)));
  pQue->pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postOnMouseDown @ 00afe86c
void GameEventQue::postOnMouseDown(char const* p1)
{
  GameEventQue *const pQue = g_GameEventQue;
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(pQue->allocEvent());
  pEv[0] = 0x7d;
  MyStringCpy(reinterpret_cast<char *>(pEv + 2), 0x100, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p1)));
  pQue->pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postShapeShiftInfo @ 00afe89c
void GameEventQue::postShapeShiftInfo(bool p1)
{
  GameEventQue *const pQue = g_GameEventQue;
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(pQue->allocEvent());
  pEv[0] = 0x81;
  *reinterpret_cast<uint8_t *>(pEv + 2) = static_cast<uint8_t>(p1);
  pQue->pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postPlayerGainLevelExp @ 00afe8c0
void GameEventQue::postPlayerGainLevelExp(int p1, int p2)
{
  GameEventQue *const pQue = g_GameEventQue;
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(pQue->allocEvent());
  pEv[0] = 0x83;
  pEv[2] = p1;
  pEv[3] = p2;
  pQue->pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postOnCtrlCallback @ 00afe8e8
void GameEventQue::postOnCtrlCallback(char const* p1, char const* p2)
{
  // TODO(下一批): 反编译体含外部调用/字符串表/超 15 行。
}

// ---- postEnterGame2New @ 00afe934
void GameEventQue::postEnterGame2New(bool p1, int p2)
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(allocEvent());
  *reinterpret_cast<uint8_t *>(pEv + 3) = static_cast<uint8_t>(p1);
  pEv[2] = p2;
  pEv[0] = 0x86;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postActorBodyAnimEnd @ 00afe954
void GameEventQue::postActorBodyAnimEnd(int p1)
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(allocEvent());
  pEv[2] = p1;
  pEv[0] = 0x87;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postCreateWorldByTmp @ 00afe970
void GameEventQue::postCreateWorldByTmp(long long p1, long long p2, int p3)
{
  // TODO(下一批): 反编译体含外部调用/字符串表/超 15 行。
}

// ---- postPlayerDigBlockEnd @ 00afe99c
void GameEventQue::postPlayerDigBlockEnd(int p1)
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(allocEvent());
  pEv[2] = p1;
  pEv[0] = 0x89;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postMonsterDie @ 00afe9b8
void GameEventQue::postMonsterDie(long long p1)
{
  // TODO(下一批): 反编译体含外部调用/字符串表/超 15 行。
}

// ---- postEnterMiniLobbyFrame @ 00afe9d8
void GameEventQue::postEnterMiniLobbyFrame(bool p1)
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(allocEvent());
  *reinterpret_cast<uint8_t *>(pEv + 2) = static_cast<uint8_t>(p1);
  pEv[0] = 0x8c;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postHomelandChangeFarmland @ 00afe9f4
void GameEventQue::postHomelandChangeFarmland(int p1, int p2)
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(allocEvent());
  pEv[2] = p1;
  pEv[3] = p2;
  pEv[0] = 0x8d;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- freeEvent @ 00afea14
void GameEventQue::freeEvent(GameEvent* p1)
{
  // TODO(下一批): 事件块压回空闲栈 (26 行)。
}
