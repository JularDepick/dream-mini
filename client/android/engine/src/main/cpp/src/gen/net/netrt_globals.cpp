// net 全局槽登记表 + 各单例入口的落地.
// 槽地址与类别的对应关系由两条独立证据确定:
//   1) 该槽里取出的指针被当 this 传给哪个类的方法 (temp/g8-net2/vote3.py, 逐调用点);
//   2) 该类的构造函数往哪个槽写 this (temp/g8-net2/ctors.py).
// 两者对本次用到的槽一致, 不一致的槽本轮不使用.
#include "gen/net/netrt_globals.h"
#include "gen/game/GameEventQue.h"
#include "game/ClientManager.h"
#include "game/ClientAccountMgr.h"
#include "gen/net/HttpFileUpDownMgr.h"
#include "gen/net/HttpDownloadMgr.h"
#include "gen/net/RoomSyncResMgr.h"
#include "gen/net/MpGameSurviveCdnResMgr.h"
#include "gen/game/ClientDiagnoseMgr.h"

// src/game/GameEventQue.cpp 里的真实实例指针: 构造置 this, 析构清 0.
// 原库等价物是 Ogre::Singleton<GameEventQue>::ms_Singleton (0x01bf84b8).
extern GameEventQue *g_GameEventQue;

namespace netrt {

namespace {

enum { kSlotCap = 32 };

uint32_t g_slotKey[kSlotCap];
void *g_slotVal[kSlotCap];
uint32_t g_slotCount;

} // namespace

void gslotSet(uint32_t addr, void *p)
{
  for (uint32_t i = 0; i < g_slotCount; ++i) {
    if (g_slotKey[i] == addr) {
      g_slotVal[i] = p;
      return;
    }
  }
  if (g_slotCount < kSlotCap) {
    g_slotKey[g_slotCount] = addr;
    g_slotVal[g_slotCount] = p;
    g_slotCount += 1;
  }
}

void *gslotGet(uint32_t addr)
{
  for (uint32_t i = 0; i < g_slotCount; ++i) {
    if (g_slotKey[i] == addr) {
      return g_slotVal[i];
    }
  }
  return 0;
}

// 原库 0x01bf84b8 Ogre::Singleton<GameEventQue>::ms_Singleton.
// 重建侧已有等价全局 g_GameEventQue, 直接复用; 侧表登记了就以侧表为准.
GameEventQue *gameEventQue()
{
  void *p = gslotGet(kSlotGameEventQue);
  if (p != 0) {
    return reinterpret_cast<GameEventQue *>(p);
  }
  return g_GameEventQue;
}

// 原库 0x01bf84d8 Ogre::Singleton<ClientManager>::ms_Singleton.
// 受控桩: ClientManager 的单例构造尚未落地, 槽恒为 0 (待实现).
ClientManager *clientManager()
{
  return gsingleton<ClientManager>(kSlotClientManager);
}

// 原库 0x020c1f9c g_AccountMgr. 受控桩: ClientAccountMgr 实例由上层创建, 尚未落地 (待实现).
ClientAccountMgr *accountMgr()
{
  return gsingleton<ClientAccountMgr>(kSlotAccountMgr);
}

HttpFileUpDownMgr *httpFileUpDownMgr()
{
  return gsingleton<HttpFileUpDownMgr>(kSlotHttpFileUpDown);
}

HttpDownloadMgr *httpDownloadMgr()
{
  return gsingleton<HttpDownloadMgr>(kSlotHttpDownload);
}

RoomSyncResMgr *roomSyncResMgr()
{
  return gsingleton<RoomSyncResMgr>(kSlotRoomSyncResMgr);
}

MpGameSurviveCdnResMgr *mpGameSurviveCdnResMgr()
{
  return gsingleton<MpGameSurviveCdnResMgr>(kSlotMpGameSurviveCdn);
}

ClientDiagnoseMgr *clientDiagnoseMgr()
{
  return gsingleton<ClientDiagnoseMgr>(kSlotClientDiagnose);
}

} // namespace netrt
