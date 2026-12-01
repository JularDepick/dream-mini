#ifndef ENGINE_GAME_GAMEEVENTQUE_H
#define ENGINE_GAME_GAMEEVENTQUE_H

// 原库 RTTI: 无 (非多态, 无虚表); 对象 0x3c 字节。
// 布局 (32 位镜像逐字段实测):
//   +0x00 Ogre::LockSection 基类对象体 (构造时调 LockSection::LockSection)
//   +0x04 std::deque<GameEvent*> 旧 ABI (map / map_size / start.cur,first,last,node / finish.*)
//   +0x2c std::vector<GameEvent*> 空闲块栈 (begin / end / cap), allocEvent 从栈顶取
//   +0x38 当前事件块令牌 (getCurEvent 读)
// 签名以 symbols.tsv 的 mangled 名反演: gen 骨架头有一半 postXxx 丢了实参。
#include "prelude.h"

class ActorBody;
class GameEvent;

class GameEventQue {
public:
  GameEventQue();
  ~GameEventQue();

  void pushEvent(GameEvent* p1);  // 0x00afd410
  undefined4 popEvent();  // 0x00afd558
  undefined4 getCurEvent();  // 0x00afd5b0
  undefined4 getEventName(GameEvent* p1);  // 0x00afd5b4
  void postScreenImageCapturer();  // 0x00afd5c4
  undefined4 allocEvent();  // 0x00afd66c
  void postSimpleEvent(int p1);  // 0x00afd6ec
  void postEventResult(int p1, int p2);  // 0x00afd704
  void postBackpackChange(int p1);  // 0x00afd720
  void postTraceRouteResult(int p1, char const* p2);  // 0x00afd75c
  void postGameResume();  // 0x00afd790
  void postHttpDownloadProgress(int p1, int p2, void* p3);  // 0x00afd7a8
  void postHTTPFileUploadProgress(int p1, int p2);  // 0x00afd7cc
  void postHTTPFileDownloadProgress(int p1, int p2);  // 0x00afd7ec
  void postMapTransfer(int p1, long long p2, long long p3, int p4);  // 0x00afd80c
  void postSyncWorldList(int p1);  // 0x00afd83c
  void postWatchADResult(int p1);  // 0x00afd858
  void postStorageboxUpdatePoint(int p1);  // 0x00afd874
  void postShortcutSelected(int p1);  // 0x00afd890
  void postPlayerAttrChange();  // 0x00afd8ac
  void postPlayerAttrReset();  // 0x00afd8c4
  void postBackPackAttribChange();  // 0x00afd8dc
  void postEnterWater(bool p1);  // 0x00afd8f4
  void postWorldListChange(bool p1, int p2);  // 0x00afd918
  void postModListChange();  // 0x00afd938
  void postTcpSocketConnected();  // 0x00afd950
  void postTcpSocketRecvMsg();  // 0x00afd968
  void postWorldChange(long long p1, long long p2, int p3);  // 0x00afd980
  void postLastPing(int p1, int p2);  // 0x00afd9ac
  void postSetAccount(int p1, char const* p2);  // 0x00afd9cc
  void postSignInChange();  // 0x00afd9f4
  void postUseStash(int* p1, int* p2, int p3);  // 0x00afda0c
  void postCustomGameStage(int p1, int p2);  // 0x00afda5c
  void postGameNotice(int p1, int p2, int p3, int p4, int p5);  // 0x00afda7c
  void postOfflineChat();  // 0x00afdaa8
  void postChatEvent(int p1, char const* p2, char const* p3, int p4, int p5);  // 0x00afdac0
  void postBuddyChat(int p1);  // 0x00afdb20
  void postEnterGame(bool p1, int p2);  // 0x00afdb3c
  void postRegAccount(int p1, int p2);  // 0x00afdb5c
  void postLoadProgress(int p1, int p2);  // 0x00afdb7c
  void postAchievementChange(int p1);  // 0x00afdb9c
  void postAchievementReward(int p1, int p2);  // 0x00afdbb8
  void postMapLoadedResult(int p1, long long p2, long long p3);  // 0x00afdbd8
  void postAddBuddySuccess(char const* p1, int p2);  // 0x00afdc04
  void postWatchBuddySuccess();  // 0x00afdc34
  void postUpdateBuddyMsg();  // 0x00afdc4c
  void postHideUI(bool p1);  // 0x00afdc64
  void postBuddyFind();  // 0x00afdc80
  void postNetAnomaly(int p1);  // 0x00afdc98
  void postWorldOpenPush();  // 0x00afdcb4
  void postNetChange();  // 0x00afdccc
  void postWorldDownComplete(long long p1);  // 0x00afdce4
  void postInfoTips(char const* p1);  // 0x00afdd04
  void postInfoTips(int p1, int p2);  // 0x00afdd28
  void postRidingChange(int p1);  // 0x00afddc0
  void postBossState(int p1, int p2);  // 0x00afdddc
  void postGameDialogue(int p1);  // 0x00afddfc
  void postBlockDialogue(int p1, int p2);  // 0x00afde34
  void postMissionComplete(int p1);  // 0x00afde54
  void postOWWatchResult(int p1);  // 0x00afde70
  void postAttentionOWWatchResult(int p1);  // 0x00afde8c
  void postBuffChange();  // 0x00afdea8
  void postUpdateRoom(int p1, int p2);  // 0x00afdec0
  void postPingRoom(int p1, int p2);  // 0x00afdee0
  void postOpenContainer(int p1, int p2, int p3, int p4, int p5);  // 0x00afdf00
  void postOpenPlotDialogue(int p1);  // 0x00afdf34
  void postNeedContainerPassword(int p1, int p2, int p3, int p4);  // 0x00afdf58
  void postCloseContainer(int p1);  // 0x00afdf88
  void postClosePlotDialogue();  // 0x00afdfac
  void postEnchantResult(int p1);  // 0x00afdfcc
  void postRepairResult(int p1);  // 0x00afdff0
  void postMiniCoinChange();  // 0x00afe014
  void postMiniBeanChange();  // 0x00afe034
  void postRSConnect(int p1, int p2);  // 0x00afe054
  void postRSRentConnect(int p1, char const* p2);  // 0x00afe07c
  void postOpenHomeNpc(int p1);  // 0x00afe0b0
  void postPayResult(int p1, char const* p2, char const* p3);  // 0x00afe0d4
  void postTPLoginResult(int p1, char const* p2, char const* p3, char const* p4);  // 0x00afe124
  void postUpdateChestTree(int p1);  // 0x00afe17c
  void postVisitBuddyChest(int p1, int p2);  // 0x00afe1a0
  void postOpenChest(int p1);  // 0x00afe1c8
  void postPokedexChange();  // 0x00afe1ec
  void postShareGiftInfo(int p1, int p2, int p3, int p4, int p5, int p6, int p7);  // 0x00afe20c
  void postCurPlayerNum(int p1, int p2);  // 0x00afe248
  void postGasTimer(int p1, int p2, int p3, int p4);  // 0x00afe270
  void postStatistic(int p1, int p2, char const* p3, char const* p4, char const* p5, char const* p6, char const* p7, char const* p8, char const* p9);  // 0x00afe2a0
  void postAvatarInfo(char const* p1, int p2);  // 0x00afe330
  void postOpenMeasureDistance(int p1, int p2, int p3, int p4, int p5, int p6);  // 0x00afe368
  void postCallLuaString(char const* p1);  // 0x00afe3a0
  void postAddCustomModel(int p1);  // 0x00afe3c8
  void postUpAvatarBody();  // 0x00afe3ec
  void postOneSeatEvent(ActorBody* p1, int p2);  // 0x00afe40c
  void postOneSeatAvatarEvent(ActorBody* p1, int p2, long p3);  // 0x00afe434
  void postOneSeatAvatarBodyColorEvent(ActorBody* p1, int p2, float p3, float p4, float p5, int p6, int p7, int p8);  // 0x00afe460
  void postLoadDeveloperInfo();  // 0x00afe4a0
  void postArchievement_KillDungeon(bool p1, bool p2, int p3, long p4);  // 0x00afe4c0
  void postArchievement_GetTotemCore(int p1, int p2, int p3, long p4);  // 0x00afe50c
  void postArchievement_SurviveDay(int p1);  // 0x00afe570
  void postOpenEditActorModel();  // 0x00afe59c
  void postCloseEditActorModel();  // 0x00afe5bc
  void postOpenEditFullyCustomModel(bool p1);  // 0x00afe5dc
  void postCloseEditFullyCustomModel(int p1);  // 0x00afe600
  void postPreOpenEditFCMUI(int p1);  // 0x00afe624
  void postFinishPlaySound();  // 0x00afe648
  void postToolModeAreaPreviewPos(int p1, int p2, int p3, int p4, int p5);  // 0x00afe668
  void postToolModeCommon(int p1, int p2, int p3, int p4, int p5, char const* p6);  // 0x00afe69c
  void postOnClick(char const* p1);  // 0x00afe6e8
  void postOnCheck(char const* p1, bool p2);  // 0x00afe718
  void postOnFocusLost(char const* p1);  // 0x00afe74c
  void postOnEnterPressed(char const* p1);  // 0x00afe77c
  void postOnMouseEnter(char const* p1);  // 0x00afe7ac
  void postOnMouseLeave(char const* p1);  // 0x00afe7dc
  void postOnMouseDownUpdate(char const* p1);  // 0x00afe80c
  void postOnMouseUp(char const* p1);  // 0x00afe83c
  void postOnMouseDown(char const* p1);  // 0x00afe86c
  void postShapeShiftInfo(bool p1);  // 0x00afe89c
  void postPlayerGainLevelExp(int p1, int p2);  // 0x00afe8c0
  void postOnCtrlCallback(char const* p1, char const* p2);  // 0x00afe8e8
  void postEnterGame2New(bool p1, int p2);  // 0x00afe934
  void postActorBodyAnimEnd(int p1);  // 0x00afe954
  void postCreateWorldByTmp(long long p1, long long p2, int p3);  // 0x00afe970
  void postPlayerDigBlockEnd(int p1);  // 0x00afe99c
  void postMonsterDie(long long p1);  // 0x00afe9b8
  void postEnterMiniLobbyFrame(bool p1);  // 0x00afe9d8
  void postHomelandChangeFarmland(int p1, int p2);  // 0x00afe9f4
  void freeEvent(GameEvent* p1);  // 0x00afea14

  // ---- 字段 (偏移即原库 32 位偏移) ----
  uint32_t m_uLockSection;   // 0x00 Ogre::LockSection 基类对象体
  uint32_t m_uDequeMap;      // 0x04
  uint32_t m_uDequeMapSize;  // 0x08
  uint32_t m_uStartCur;      // 0x0c
  uint32_t m_uStartFirst;    // 0x10
  uint32_t m_uStartLast;     // 0x14
  uint32_t m_uStartNode;     // 0x18
  uint32_t m_uFinishCur;     // 0x1c
  uint32_t m_uFinishFirst;   // 0x20
  uint32_t m_uFinishLast;    // 0x24
  uint32_t m_uFinishNode;    // 0x28
  uint32_t m_uFreeBegin;     // 0x2c
  uint32_t m_uFreeEnd;       // 0x30
  uint32_t m_uFreeCap;       // 0x34
  uint32_t m_uCurEvent;      // 0x38
};

#if defined(__SIZEOF_POINTER__) && (__SIZEOF_POINTER__ == 4)
static_assert(sizeof(GameEventQue) == 0x3c, "GameEventQue 原库对象 60 字节");
static_assert(offsetof(GameEventQue, m_uStartCur) == 0x0c, "offset mismatch");
static_assert(offsetof(GameEventQue, m_uFreeBegin) == 0x2c, "offset mismatch");
static_assert(offsetof(GameEventQue, m_uCurEvent) == 0x38, "offset mismatch");
#endif

#endif
