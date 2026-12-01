#include "prelude.h"
#include "ClientManager.h"
#include "ClientGame.h"
#include <stdio.h>
#include "GameEventQue.h"
#include "cm_rt.h"

#include <new>

#include <string.h>

/* 原库 4 个 pthread 互斥包装桩 (cm_stubs.cpp 已有定义), 这里只补声明. */
extern "C" int stub_LockSection_LockSection(...);
extern "C" int stub_LockSection_Lock(...);
extern "C" int stub_LockSection_Unlock(...);

/* 原库单例槽 0x01bb66d8 (ClientManager), 由 ClientManager 构造写入; 重建侧尚未接线. */
extern "C" void *g_ClientManager_singleton;
void *g_ClientManager_singleton = 0;

namespace {

/* 原库对象槽是 32 位; 这里按原库口径以 32 位令牌保存地址 (与 allocEvent 一致). */
inline uint32_t gq_tok(void const *p) { return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p)); }
inline uint32_t *gq_untok(uint32_t v) { return reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(v)); }

uint32_t const kGqBlockBytes = 0x200;      /* 原库 new(0x200) 的事件块 */
uint32_t const kGqBlockSlots = kGqBlockBytes / 4;
uint32_t const kGqMapInit = 8;             /* 原库 ctor 写 +0x08 = 8 */
uint32_t const kGqMapMax = 0x3fffffff;     /* 原库 uRam00afd554, deque map max_size */

/* 事件名字表: 原库 0x01b53b48, getEventName 按事件 id 取表. */
char const *const kGqEventNames[] = {
  "", "GE_BACKPACK_CHANGE", "GE_HTTP_DOWNLOAD_PROGRESS", "GE_SHORTCUT_SELECTED",
  "GE_PLAYERATTR_CHANGE", "GE_SHOW_OXYGEN", "GE_BACKPACK_ATTRIB_CHANGE", "GE_FIRST_LOGIN",
  "GE_LOGIN_ONLINE", "GE_WORLDLIST_CHANGE", "GE_WORLD_CHANGE", "GE_BUDDYLIST_CHANGE",
  "GE_MAINPLAYER_DIE", "GE_ADDBUDDY_NOTIFY", "GE_ADDBUDDY_RES", "GE_UPDATE_CHATMSG",
  "GE_BUDDY_CHAT", "GE_ENTER_GAME", "GE_REG_ACCOUNT", "GE_LOAD_PROGRESS",
  "GE_LOAD_COMPLETE", "GE_ACHIEVEMENT_CHANGE", "GE_ACHIEVEMENT_REWARD", "GE_ADDBUDDY_SUCCESS",
  "GE_WATCHBUDDY_SUCCESS", "GE_OPEN_CONTAINER", "GE_NEED_CONTAINER_PASSSWORD", "GE_CLOSE_CONTAINER",
  "GE_ENCHANT_RESULT", "GE_REPAIR_RESULT", "GE_UPDATE_STORAGEBOX_POINT", "GE_UPDATE_BUDDY_MSG",
  "GE_HIDE_UI", "GIE_BUDDY_FIND", "GIE_NET_ANOMALY", "GIE_FLYMODE_CHANGE",
  "GIE_WORLD_OPENPUSH", "GIE_NET_CHANGE", "GIE_MINIMAP_CHANGE", "GIE_APPBACK_PRESSED",
  "GIE_WORLD_DOWNLOAD_COMPLETE", "GIE_INFO_TIPS", "GIE_RIDING_CHANGE", "GIE_ENTER_WORLD",
  "GIE_LEAVE_WORLD", "GIE_UPDATE_BOSS_STATE", "GIE_MISSION_COMPLETE", "GIE_GAME_DIALOGUE",
  "GIE_BLOCK_DIALOGUE", "GIE_OWWATCH_RESULT", "GIE_ATTENTION_OWWATCH_RESULT", "GIE_BUFF_CHANGE",
  "GIE_COMPASS_CHANGE", "GIE_UPDATE_ROOM", "GIE_PING_RESULT", "GIE_RSCONNECT_RESULT",
  "GIE_MINICOIN_CHANGE", "GIE_PAY_RESULT", "GIE_LAST_PING", "GIE_SETACCOUNT_RESULT",
  "GE_SIGNIN_CHANGE", "GE_USE_STASH_RESULT", "GE_TOGGLE_GAMEMODE", "GE_CUSTOMGAME_STAGE",
  "GE_GAME_NOTICE", "GE_OFFLINE_CHAT", "GE_UPDATE_CHEST_TREE", "GE_VISIT_BUDDY_CHEST",
  "GE_OPEN_CHEST", "GIE_MINIBEAN_CHANGE", "GIE_POKEDEX_CHANGE", "GIE_WAITHOST_STARTGAME",
  "GIE_SHARE_GIFT_INFO", "GIE_OWCOMMENT", "GIE_OWCOMMENTLIST", "GIE_OWCOMMENTDEL",
  "GE_HTTP_UPLOADFILE_PROGRESS", "GE_HTTP_DOWNLOADFILE_PROGRESS", "GE_MAP_TRANSFER", "GE_MODLIST_CHANGE",
  "GE_SYNC_WORLD_LIST", "GE_TPLOGIN", "GE_TCPSOCKET_CONNECTED", "GE_TCPSOCKET_RECVMSG",
  "GE_WATCH_AD_RESULT", "GE_MAP_LOADED_RESULT", "GE_SYNC_GAS_TIME", "GE_SYNC_PLAYER_NUM",
  "GIE_CLOSE_HOST_STARTGAME", "GE_TRACE_ROUTE_PARAM", "GE_GAME_RESUME_FRONT", "GE_STATISTIC",
  "GIE_OPEN_DIALOGUE", "GIE_CLOSE_DIALOGUE", "GIE_ON_ROTATEUPDATE", "GIE_AVATAR_AR_TEXTURE",
  "GIE_OPEN_MEASURE_DISTANCE", "GIE_CLOSE_MEASURE_DISTANCE", "TP_SCREEN_IMAGE_CAPTURER", "GE_CALL_LUA_STRING",
  "GE_ADD_CUSTOMMODEL", "UP_AVATAR_UI_BODY", "GE_AVATAR_ONE_SEAT_CUSTOM", "GE_AVATAR_ONE_SEAT_AVATAR_CUSTOM",
  "GE_AVATAR_SEAT_AVATAR_BODYCOLOR_CUSTOM", "GE_LOAD_DEVELOPER_INFO", "GE_PLAYERCENTER_ARCHIEVEMENT_REPORT", "GE_NPCSHOP_OPEN",
  "GE_NPCSHOP_REFRESHSHOP", "GE_OPEN_EDIT_ACTORMODEL", "GE_CLOSE_EDIT_ACTORMODEL", "GE_PHYSICS_INOUT_NOTIFY",
  "GIE_RIDING_ENTERWATERORLAND", "GE_OPEN_EDIT_FULLYCUSTOMMODEL", "GE_CLOSE_EDIT_FULLYCUSTOMMODEL", "GE_TOOLMODE_AREA_REEVIEWPOS",
  "GE_TOOLMODE_COMMON", "GE_ON_CLICK", "GE_ON_CHECK", "GE_ON_FOCUS_LOST",
  "GE_ON_ENTER_PRESSED", "GE_ON_MOUSE_ENTER", "GE_ON_MOUSE_LEAVE", "GE_ON_MOUSE_DOWN_UPDATE",
  "GE_ON_MOUSE_UP", "GE_ON_MOUSE_DOWN", "GE_PRE_OPEN_EDIT_FCM_UI", "GE_PLAY_SOUND_FINISH",
  "GIE_RSCONNECT_RENT_RESULT", "GE_PLAYER_SHAPE_SHIFT", "GE_PLAYERATTR_RESET", "GE_PLAYER_GAIN_LEVEL_EXP",
  "GE_BT_REFRESH", "GE_MVC_ON_CTRL_CALLBACK", "GE_ENTER_GAME_NEW", "GE_ACTORBODY_ANIM_END",
  "GE_CREATEBYTMPWORLD_END", "GE_PLAYER_DIG_BLOCK_END", "GE_MONSTER_DIE", "GE_HOMENPC_OPEN",
  "GE_MINILOBBYFRAME_ENTER", "GE_HOMELAND_CHANGEFARMLAND",
};
uint32_t const kGqEventNameCount = sizeof(kGqEventNames) / sizeof(kGqEventNames[0]);

/* 原库 getStringDef 未还原时返回 0; 复制前替换为空串, 避免把空指针交给 memcpy. */
extern "C" int def_getStringDef(int);

char const *gq_defString(int nId)
{
  char const *const p = reinterpret_cast<char const *>(static_cast<uintptr_t>(def_getStringDef(nId)));
  return p != 0 ? p : "";
}

}  /* namespace */

// g13_stubs.h 里同签名声明; 这里重复一次省掉整包依赖 (C++ 允许重复声明)。
extern "C" intptr_t MyStringCpy(...);

// 原库单例槽: 构造函数把 this 写进该槽 (** (int **)(iRam00afd35c + 0xafd2ba) = param_1),
// 忽略 this 的 postXxx 都从槽里取队列。构造函数体属容器初始化, 本批未落地, 槽初值 0。
GameEventQue *g_GameEventQue = 0;

// ---- GameEventQue @ 00afd2b0  (_ZN12GameEventQueC1Ev)
GameEventQue::GameEventQue()
{
  /* 原库先把 this 写进单例槽 0x01bb66e8, 再构造 LockSection 基类对象体. */
  g_GameEventQue = this;
  stub_LockSection_LockSection(&m_uLockSection);

  m_uDequeMap = 0;
  m_uDequeMapSize = kGqMapInit;
  m_uStartCur = m_uStartFirst = m_uStartLast = 0;
  m_uStartNode = 0;
  m_uFinishCur = m_uFinishFirst = m_uFinishLast = 0;
  m_uFinishNode = 0;

  uint32_t *const pMap = static_cast<uint32_t *>(::operator new(kGqMapInit * 4));
  m_uDequeMap = gq_tok(pMap);
  uint32_t *const pNode = pMap + ((kGqMapInit - 1) >> 1);
  uint32_t *const pBlock = static_cast<uint32_t *>(::operator new(kGqBlockBytes));
  *pNode = gq_tok(pBlock);

  m_uStartNode = gq_tok(pNode);
  m_uStartCur = m_uStartFirst = gq_tok(pBlock);
  m_uStartLast = gq_tok(pBlock + kGqBlockSlots);
  m_uFinishNode = gq_tok(pNode);
  m_uFinishCur = m_uFinishFirst = gq_tok(pBlock);
  m_uFinishLast = gq_tok(pBlock + kGqBlockSlots);

  m_uFreeBegin = 0;
  m_uFreeEnd = 0;
  m_uFreeCap = 0;
  m_uCurEvent = 0;
}

// ---- ~GameEventQue @ 00afd360  (_ZN12GameEventQueD1Ev)
GameEventQue::~GameEventQue()
{
  /* 逐事件 delete, 再释放空闲栈与块表, 最后析构 LockSection 与清单例槽. */
  uint32_t *pCur = gq_untok(m_uStartCur);
  uint32_t *const pFinish = gq_untok(m_uFinishCur);
  uint32_t *pLast = gq_untok(m_uStartLast);
  uint32_t *pNode = gq_untok(m_uStartNode);
  while (pCur != pFinish) {
    while (true) {
      if (*pCur != 0) {
        ::operator delete(reinterpret_cast<void *>(static_cast<uintptr_t>(*pCur)));
        *pCur = 0;
      }
      ++pCur;
      if (pCur != pLast) continue;
      ++pNode;
      pCur = gq_untok(*pNode);
      pLast = pCur + kGqBlockSlots;
      if (pCur == pFinish) goto done_events;
    }
  }
done_events:
  {
    uint32_t *const pFreeBeg = gq_untok(m_uFreeBegin);
    uint32_t *const pFreeEnd = gq_untok(m_uFreeEnd);
    if (pFreeEnd != pFreeBeg) {
      for (uint32_t *p = pFreeBeg; p != pFreeEnd; ++p) {
        if (*p != 0) {
          ::operator delete(reinterpret_cast<void *>(static_cast<uintptr_t>(*p)));
          *p = 0;
        }
      }
    }
    if (pFreeBeg != 0) ::operator delete(pFreeBeg);
  }
  if (m_uDequeMap != 0) {
    uint32_t *const pMap = gq_untok(m_uDequeMap);
    uint32_t *const pEnd = gq_untok(m_uFinishNode) + 1;
    for (uint32_t *p = gq_untok(m_uStartNode); p < pEnd; ++p) {
      ::operator delete(reinterpret_cast<void *>(static_cast<uintptr_t>(*p)));
    }
    ::operator delete(pMap);
  }
  /* 原库此处调 Ogre::LockSection::~LockSection(param_1); 重建侧 m_uLockSection 是纯数据槽, 无资源需释放. */
  g_GameEventQue = 0;
}

// ---- pushEvent @ 00afd410
void GameEventQue::pushEvent(GameEvent* p1)
{
  stub_LockSection_Lock(&m_uLockSection);
  uint32_t *const pCur = gq_untok(m_uFinishCur);
  if (pCur == gq_untok(m_uFinishLast) - 1) {
    /* 尾块只剩 1 槽: 必要时扩块表, 再挂新块. */
    uint32_t *pNode = gq_untok(m_uFinishNode);
    uint32_t const uMapSize = m_uDequeMapSize;
    uint32_t const nUsed = static_cast<uint32_t>(pNode - gq_untok(m_uDequeMap));
    if (uMapSize - nUsed < 2) {
      uint32_t *const pOldMap = gq_untok(m_uDequeMap);
      uint32_t *const pStartNode = gq_untok(m_uStartNode);
      uint32_t const nNodes = static_cast<uint32_t>(pNode - pStartNode) + 1;
      uint32_t nNewSize = uMapSize != 0 ? uMapSize * 2 + 2 : 3;
      if (nNewSize > kGqMapMax) nNewSize = kGqMapMax;
      uint32_t *const pNewMap = static_cast<uint32_t *>(::operator new(nNewSize * 4));
      uint32_t const nOff = (nNewSize - nNodes) >> 1;
      for (uint32_t i = 0; i < nNodes; ++i) pNewMap[nOff + i] = pStartNode[i];
      ::operator delete(pOldMap);
      m_uDequeMap = gq_tok(pNewMap);
      m_uDequeMapSize = nNewSize;
      m_uStartNode = gq_tok(pNewMap + nOff);
      m_uFinishNode = gq_tok(pNewMap + nOff + nNodes - 1);
      pNode = pNewMap + nOff + nNodes - 1;
    }
    uint32_t *const pNewBlock = static_cast<uint32_t *>(::operator new(kGqBlockBytes));
    pNode[1] = gq_tok(pNewBlock);
    *pCur = gq_tok(p1);
    m_uFinishNode = gq_tok(pNode + 1);
    m_uFinishCur = m_uFinishFirst = gq_tok(pNewBlock);
    m_uFinishLast = gq_tok(pNewBlock + kGqBlockSlots);
  } else {
    *pCur = gq_tok(p1);
    m_uFinishCur = gq_tok(pCur + 1);
  }
  stub_LockSection_Unlock(&m_uLockSection);
}

// ---- popEvent @ 00afd558
undefined4 GameEventQue::popEvent()
{
  stub_LockSection_Lock(&m_uLockSection);
  uint32_t *const pCur = gq_untok(m_uStartCur);
  uint32_t uRet;
  if (pCur == gq_untok(m_uFinishCur)) {
    uRet = 0;
    m_uCurEvent = 0;
  } else {
    uRet = *pCur;
    m_uCurEvent = uRet;
    if (pCur == gq_untok(m_uStartLast) - 1) {
      ::operator delete(reinterpret_cast<void *>(static_cast<uintptr_t>(m_uStartFirst)));
      uint32_t *const pNode = gq_untok(m_uStartNode) + 1;
      uint32_t *const pBlock = gq_untok(*pNode);
      m_uStartNode = gq_tok(pNode);
      m_uStartCur = m_uStartFirst = gq_tok(pBlock);
      m_uStartLast = gq_tok(pBlock + kGqBlockSlots);
    } else {
      m_uStartCur = gq_tok(pCur + 1);
    }
  }
  stub_LockSection_Unlock(&m_uLockSection);
  return uRet;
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
  /* 原库: *(u32 *)(*(u32 *)p1 * 4 + 0x01b53b48); id 越界时原库读表外, 这里夹到空串. */
  uint32_t const nId = *reinterpret_cast<uint32_t *>(p1);
  char const *const pName = nId < kGqEventNameCount ? kGqEventNames[nId] : "";
  return static_cast<undefined4>(static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(pName)));
}

// ---- postScreenImageCapturer @ 00afd5c4
void GameEventQue::postScreenImageCapturer()
{
  // 原库函数体只有 bx lr。
}

// ---- allocEvent @ 00afd66c
undefined4 GameEventQue::allocEvent()
{
  /* 原库: 空闲块栈 (0x2c/0x30/0x34 三指针) 非空就弹栈顶返回; 空栈时 new(0x810).
     空栈时原库还会压栈再弹回, 净效果等于直接返回新块. */
  uint32_t *const pEnd = gq_untok(m_uFreeEnd);
  uint32_t *const pBeg = gq_untok(m_uFreeBegin);

  if (pEnd != pBeg) {
    uint32_t const uRet = pEnd[-1];
    m_uFreeEnd = gq_tok(pEnd - 1);
    return static_cast<undefined4>(uRet);
  }
  void *const pvNew = ::operator new(0x810);
  return static_cast<undefined4>(static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(pvNew)));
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
  ClientManager *const pMgr = static_cast<ClientManager *>(g_ClientManager_singleton);
  uint32_t const uGame = pMgr != 0 ? pMgr->getCurGame() : 0;
  ClientGame *const pGame = reinterpret_cast<ClientGame *>(static_cast<uintptr_t>(uGame));
  if (pGame != 0 && pGame->isInGame() != 0) {
    uint32_t *const pEv = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(allocEvent()));
    pEv[0] = 1;
    pEv[2] = static_cast<uint32_t>(p1);
    pushEvent(reinterpret_cast<GameEvent *>(pEv));
  }
}

// ---- postTraceRouteResult @ 00afd75c
void GameEventQue::postTraceRouteResult(int p1, char const* p2)
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(allocEvent()));
  pEv[2] = static_cast<uint32_t>(p1);
  pEv[0] = 0x59;
  strncpy(reinterpret_cast<char *>(pEv + 3), p2, 0x800);
  reinterpret_cast<uint8_t *>(pEv)[0x80b] = 0;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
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
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(allocEvent()));
  pEv[4] = static_cast<uint32_t>(p2);
  pEv[5] = static_cast<uint32_t>(static_cast<uint64_t>(p2) >> 32);
  pEv[6] = static_cast<uint32_t>(p3);
  pEv[7] = static_cast<uint32_t>(static_cast<uint64_t>(p3) >> 32);
  pEv[2] = static_cast<uint32_t>(p1);
  pEv[0] = 0x4e;
  pEv[8] = static_cast<uint32_t>(p4);
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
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
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(allocEvent()));
  /* 原库只写 p1 高字; pEv[6] 写调用方栈残留 (param_7), 不可复现, 置 0. */
  pEv[2] = static_cast<uint32_t>(static_cast<uint64_t>(p1) >> 32);
  pEv[3] = static_cast<uint32_t>(p2);
  pEv[4] = static_cast<uint32_t>(static_cast<uint64_t>(p2) >> 32);
  pEv[5] = static_cast<uint32_t>(p3);
  pEv[0] = 10;
  pEv[6] = 0;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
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
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(allocEvent()));
  pEv[0] = 0x3d;
  pEv[2] = static_cast<uint32_t>(p3);
  if (p3 > 0) {
    for (int i = 0; i < p3; ++i) {
      pEv[3 + i] = static_cast<uint32_t>(p1[i]);
      pEv[103 + i] = static_cast<uint32_t>(p2[i]);
    }
  }
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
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
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(allocEvent()));
  pEv[0] = 0xf;
  pEv[2] = static_cast<uint32_t>(p1);
  if (p2 == 0) {
    reinterpret_cast<uint8_t *>(pEv + 3)[0] = 0;
  } else {
    strcpy(reinterpret_cast<char *>(pEv + 3), p2);
  }
  strncpy(reinterpret_cast<char *>(pEv + 0xb), p3, 0x100);
  reinterpret_cast<uint8_t *>(pEv)[299] = 0;
  pEv[0x4b] = static_cast<uint32_t>(p4);
  pEv[0x4c] = static_cast<uint32_t>(p5);
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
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
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(allocEvent()));
  pEv[2] = static_cast<uint32_t>(p2);
  pEv[3] = static_cast<uint32_t>(static_cast<uint64_t>(p2) >> 32);
  pEv[4] = static_cast<uint32_t>(p1);
  pEv[0] = 0x55;
  pEv[6] = static_cast<uint32_t>(p3);
  pEv[7] = static_cast<uint32_t>(static_cast<uint64_t>(p3) >> 32);
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postAddBuddySuccess @ 00afdc04
void GameEventQue::postAddBuddySuccess(char const* p1, int p2)
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(allocEvent()));
  pEv[0] = 0x17;
  strncpy(reinterpret_cast<char *>(pEv + 2), p1, 0x40);
  reinterpret_cast<uint8_t *>(pEv)[0x47] = 0;
  pEv[0x12] = static_cast<uint32_t>(p2);
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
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
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(allocEvent()));
  /* 原库只写高字(p1>>32); pEv[3] 写 r3 残留, 置 0. */
  pEv[2] = static_cast<uint32_t>(static_cast<uint64_t>(p1) >> 32);
  pEv[3] = 0;
  pEv[0] = 0x28;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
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
  char const *const pDef = gq_defString(p1);
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(allocEvent()));
  pEv[0] = 0x29;
  char const *const pPos = strstr(pDef, "@num");
  if (pPos == 0) {
    MyStringCpy(reinterpret_cast<char *>(pEv + 2), 0x80, pDef);
  } else {
    int const nLen = static_cast<int>(pPos - pDef);
    memcpy(reinterpret_cast<char *>(pEv + 2), pDef, static_cast<size_t>(nLen));
    snprintf(reinterpret_cast<char *>(pEv + 2) + nLen, static_cast<size_t>(0x80 - nLen), "%d%s", p2, pPos + 4);
    reinterpret_cast<uint8_t *>(pEv)[0x87] = 0;
  }
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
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
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(allocEvent()));
  pEv[0] = 0x2f;
  MyStringCpy(reinterpret_cast<char *>(pEv + 2), 0x80, gq_defString(p1));
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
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
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(allocEvent()));
  pEv[2] = static_cast<uint32_t>(p1);
  pEv[0] = 0x39;
  MyStringCpy(reinterpret_cast<char *>(pEv + 3), 0x400, p2);
  MyStringCpy(reinterpret_cast<char *>(pEv) + 0x40c, 0x400, p3);
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postTPLoginResult @ 00afe124
void GameEventQue::postTPLoginResult(int p1, char const* p2, char const* p3, char const* p4)
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(allocEvent()));
  pEv[0] = 0x51;
  pEv[2] = static_cast<uint32_t>(p1);
  MyStringCpy(reinterpret_cast<char *>(pEv + 3), 0x40, p2);
  MyStringCpy(reinterpret_cast<char *>(pEv + 0x13), 0x80, p3);
  MyStringCpy(reinterpret_cast<char *>(pEv + 0x33), 0x40, p4);
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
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
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(allocEvent()));
  pEv[0] = 0x5b;
  pEv[2] = static_cast<uint32_t>(p1);
  pEv[3] = static_cast<uint32_t>(p2);
  MyStringCpy(reinterpret_cast<char *>(pEv + 4), 0x40, p3);
  MyStringCpy(reinterpret_cast<char *>(pEv + 0x14), 0x40, p4);
  MyStringCpy(reinterpret_cast<char *>(pEv + 0x24), 0x40, p5);
  MyStringCpy(reinterpret_cast<char *>(pEv + 0x34), 0x40, p6);
  MyStringCpy(reinterpret_cast<char *>(pEv + 0x44), 0x40, p7);
  MyStringCpy(reinterpret_cast<char *>(pEv + 0x54), 0x40, p8);
  MyStringCpy(reinterpret_cast<char *>(pEv + 100), 0x40, p9);
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postAvatarInfo @ 00afe330
void GameEventQue::postAvatarInfo(char const* p1, int p2)
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(allocEvent()));
  pEv[0] = 0x5f;
  MyStringCpy(reinterpret_cast<char *>(pEv + 2), 0x100, p1);
  pEv[0x42] = static_cast<uint32_t>(p2);
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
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
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(allocEvent()));
  pEv[0] = 0x6a;
  pEv[3] = static_cast<uint32_t>(p3);
  pEv[4] = static_cast<uint32_t>(p4);
  if (!p1) {
    if (p2) {
      pEv[2] = 0x3ec;
      pushEvent(reinterpret_cast<GameEvent *>(pEv));
    }
  } else {
    pEv[2] = 0x3e9;
    pushEvent(reinterpret_cast<GameEvent *>(pEv));
  }
}

// ---- postArchievement_GetTotemCore @ 00afe50c
void GameEventQue::postArchievement_GetTotemCore(int p1, int p2, int p3, long p4)
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(allocEvent()));
  pEv[0] = 0x6a;
  pEv[2] = 0x3ea;
  int const nVal = p1 * 1000 + p2 * 100 + p3 * 10;
  pEv[3] = static_cast<uint32_t>(nVal % 10000);
  pEv[4] = static_cast<uint32_t>(p4);
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
}

// ---- postArchievement_SurviveDay @ 00afe570
void GameEventQue::postArchievement_SurviveDay(int p1)
{
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(allocEvent()));
  pEv[0] = 0x6a;
  pEv[2] = 0x3eb;
  pEv[3] = static_cast<uint32_t>(p1);
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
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
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(allocEvent()));
  pEv[0] = 0x76;
  MyStringCpy(reinterpret_cast<char *>(pEv) + 9, 0x100, p1);
  *reinterpret_cast<uint8_t *>(pEv + 2) = static_cast<uint8_t>(p2);
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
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
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(allocEvent()));
  pEv[0] = 0x85;
  MyStringCpy(reinterpret_cast<char *>(pEv + 2), 0x100, p1);
  MyStringCpy(reinterpret_cast<char *>(pEv + 0x42), 0x100, p2);
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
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
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(allocEvent()));
  /* 原库字段序: +8 = p3, +12 = p2 高字, +16 = p1 高字, +20 = p2 低字; +24 写栈残留置 0. */
  pEv[0] = 0x88;
  pEv[2] = static_cast<uint32_t>(p3);
  pEv[3] = static_cast<uint32_t>(static_cast<uint64_t>(p2) >> 32);
  pEv[4] = static_cast<uint32_t>(static_cast<uint64_t>(p1) >> 32);
  pEv[5] = static_cast<uint32_t>(p2);
  pEv[6] = 0;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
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
  uint32_t *const pEv = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(allocEvent()));
  /* 原库只写高字(p1>>32); +12 写 r3 残留置 0. */
  pEv[0] = 0x8a;
  pEv[2] = static_cast<uint32_t>(static_cast<uint64_t>(p1) >> 32);
  pEv[3] = 0;
  pushEvent(reinterpret_cast<GameEvent *>(pEv));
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
  stub_LockSection_Lock(&m_uLockSection);
  uint32_t *pEnd = gq_untok(m_uFreeEnd);
  if (pEnd == gq_untok(m_uFreeCap)) {
    uint32_t *const pBeg = gq_untok(m_uFreeBegin);
    uint32_t const nOld = static_cast<uint32_t>(pEnd - pBeg);
    uint32_t const nNew = nOld != 0 ? nOld * 2 : 1;
    uint32_t *const pNew = static_cast<uint32_t *>(::operator new(nNew * 4));
    for (uint32_t i = 0; i < nOld; ++i) pNew[i] = pBeg[i];
    if (pBeg != 0) ::operator delete(pBeg);
    m_uFreeBegin = gq_tok(pNew);
    m_uFreeCap = gq_tok(pNew + nNew);
    pEnd = pNew + nOld;
  }
  *pEnd = gq_tok(p1);
  m_uFreeEnd = gq_tok(pEnd + 1);
  stub_LockSection_Unlock(&m_uLockSection);
}
