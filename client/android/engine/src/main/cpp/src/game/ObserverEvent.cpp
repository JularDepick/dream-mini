#include "prelude.h"
#include "gi_string.h"
#include "DefManager.h"
#include "ObserverEvent.h"

#include <string.h>

// DefManager 单例槽: 与 DefManager.cpp 同一具名全局 (原库 0x1BF8488 的对象槽)。
extern "C" undefined4 *g_DefManager_singleton;

// 原库 SetData_EventObj / ToObj / HelperObjid 的取值判定 (见 0x00ab4dd0 汇编):
//   high > 0                        -> 有效
//   high == 0 && low != 0           -> 有效
//   其余 (high < 0 或全零)          -> 无效
// 即"有无"按 64 位值非零判, 但负数高位被 ble 分支排除。
static bool giEventValid(long long nVal)
{
  int32_t const nHigh = static_cast<int32_t>(static_cast<uint32_t>(static_cast<unsigned long long>(nVal) >> 32));
  int32_t const nLow = static_cast<int32_t>(static_cast<uint32_t>(nVal));

  if (nHigh > 0) {
    return true;
  }
  if (nHigh != 0) {
    return false;
  }
  return nLow != 0;
}

// ---- ObserverEvent @ 00ab4520  (_ZN13ObserverEventC1Ev)
ObserverEvent::ObserverEvent()
{
  // 0x04 起 32 字节标志区整体清零 (原库 memclr 0x20 字节), 数据区不预置。
  ::memset(static_cast<void *>(&m_cFlag04), 0, 0x20);
  m_uStrTimer = 0;
  m_uStrContent = 0;
  m_uStrVirtualKey = 0;
  m_uStrAdvertising = 0;
}

// ---- ~ObserverEvent @ 00ab40c4  (_ZN13ObserverEventD1Ev)
ObserverEvent::~ObserverEvent()
{
  // 原库按 0xc0 / 0xa0 / 0x98 / 0x90 顺序释放四个 COW 串。
  gis::release(m_uStrAdvertising);
  gis::release(m_uStrVirtualKey);
  gis::release(m_uStrContent);
  gis::release(m_uStrTimer);
}

// ---- RegObserverEventParse @ 00ab4494  (_ZN13ObserverEvent21RegObserverEventParseEP9lua_State)
void ObserverEvent::RegObserverEventParse(lua_State *p1)
{
  // 原库注册 4 个 lua 闭包, 名字来自 PC 相对字面池, 反编译未解出; 留待后续批次。
  (void)p1;
}

// ---- GetData_EventObj @ 00ab455c
char ObserverEvent::GetData_EventObj(long long &p1) const
{
  char const cHas = m_cHasEventObj;

  if (cHas != 0) {
    p1 = m_nEventObj;
  }
  return cHas;
}

// ---- GetData_ToObj @ 00ab4570
char ObserverEvent::GetData_ToObj(long long &p1) const
{
  char const cHas = m_cHasToObj;

  if (cHas != 0) {
    p1 = m_nToObj;
  }
  return cHas;
}

// ---- GetData_HelperObjid @ 00ab4584
char ObserverEvent::GetData_HelperObjid(long long &p1) const
{
  char const cHas = m_cHasHelperObjid;

  if (cHas != 0) {
    p1 = m_nHelperObjid;
  }
  return cHas;
}

// ---- GetData_Actor @ 00ab4598
char ObserverEvent::GetData_Actor(int &p1) const
{
  char const cHas = m_cHasActor;

  if (cHas != 0) {
    p1 = m_nActor;
  }
  return cHas;
}

// ---- GetData_Position @ 00ab45a8
char ObserverEvent::GetData_Position(float &p1, float &p2, float &p3) const
{
  char const cHas = m_cHasPosition;

  if (cHas != 0) {
    p1 = m_fPosX;
    p2 = m_fPosY;
    p3 = m_fPosZ;
  }
  return cHas;
}

// ---- GetData_Act @ 00ab45c0
char ObserverEvent::GetData_Act(int &p1) const
{
  char const cHas = m_cHasAct;

  if (cHas != 0) {
    p1 = m_nAct;
  }
  return cHas;
}

// ---- GetData_Item @ 00ab45d0
char ObserverEvent::GetData_Item(int &p1, int &p2, int &p3) const
{
  char const cHas = m_cHasItem;

  if (cHas != 0) {
    p1 = m_nItem0;
    p2 = m_nItem1;
    p3 = m_nItem2;
  }
  return cHas;
}

// ---- GetData_Time @ 00ab45e8
char ObserverEvent::GetData_Time(int &p1, int &p2) const
{
  char const cHas = m_cHasTime;

  if (cHas != 0) {
    p1 = m_nTime0;
    p2 = m_nTime1;
  }
  return cHas;
}

// ---- GetData_Weather @ 00ab45fc
char ObserverEvent::GetData_Weather(OBWEATHER &p1) const
{
  char const cHas = m_cHasWeather;

  if (cHas != 0) {
    p1 = m_eWeather;
  }
  return cHas;
}

// ---- GetData_PlayerAttr @ 00ab460c
char ObserverEvent::GetData_PlayerAttr(OBACTORATTR &p1, int &p2) const
{
  char const cHas = m_cHasPlayerAttr;

  if (cHas != 0) {
    p1 = static_cast<OBACTORATTR>(m_nPlayerAttr0);
    p2 = m_nPlayerAttr1;
  }
  return cHas;
}

// ---- GetData_PlayerMotion @ 00ab4620
char ObserverEvent::GetData_PlayerMotion(OBPLAYERMOTION &p1) const
{
  char const cHas = m_cHasPlayerMotion;

  if (cHas != 0) {
    p1 = m_ePlayerMotion;
  }
  return cHas;
}

// ---- GetData_ActorAttr @ 00ab4630
char ObserverEvent::GetData_ActorAttr(OBACTORATTR &p1, int &p2) const
{
  char const cHas = m_cHasActorAttr;

  if (cHas != 0) {
    p1 = static_cast<OBACTORATTR>(m_nActorAttr0);
    p2 = m_nActorAttr1;
  }
  return cHas;
}

// ---- GetData_ActorMotion @ 00ab4644
char ObserverEvent::GetData_ActorMotion(OBACTORMOTION &p1) const
{
  char const cHas = m_cHasActorMotion;

  if (cHas != 0) {
    p1 = m_eActorMotion;
  }
  return cHas;
}

// ---- GetData_Area @ 00ab4654
char ObserverEvent::GetData_Area(int &p1) const
{
  char const cHas = m_cHasArea;

  if (cHas != 0) {
    p1 = m_nArea;
  }
  return cHas;
}

// ---- GetData_Block @ 00ab4664
char ObserverEvent::GetData_Block(int &p1) const
{
  char const cHas = m_cHasBlock;

  if (cHas != 0) {
    p1 = m_nBlock;
  }
  return cHas;
}

// ---- GetData_Timer @ 00ab4674
char ObserverEvent::GetData_Timer(int &p1, std::string &p2, int &p3) const
{
  char const cHas = m_cHasTimer;

  if (cHas != 0) {
    p1 = m_nTimerValue;
    p2 = gis::toStd(m_uStrTimer);
    p3 = m_nTimerArg;
  }
  return cHas;
}

// ---- GetData_Content @ 00ab469c
char ObserverEvent::GetData_Content(std::string &p1) const
{
  char const cHas = m_cHasContent;

  if (cHas != 0) {
    p1 = gis::toStd(m_uStrContent);
  }
  return cHas;
}

// ---- GetData_Effect @ 00ab46b4
char ObserverEvent::GetData_Effect(int &p1) const
{
  char const cHas = m_cHasEffect;

  if (cHas != 0) {
    p1 = m_nEffect;
  }
  return cHas;
}

// ---- GetData_VirtualKey @ 00ab46c4
char ObserverEvent::GetData_VirtualKey(std::string &p1) const
{
  char const cHas = m_cHasVirtualKey;

  if (cHas != 0) {
    p1 = gis::toStd(m_uStrVirtualKey);
  }
  return cHas;
}

// ---- GetData_Buff @ 00ab46dc
char ObserverEvent::GetData_Buff(int &p1, int &p2) const
{
  char const cHas = m_cHasBuff;

  if (cHas != 0) {
    p1 = m_nBuff0;
    p2 = m_nBuff1;
  }
  return cHas;
}

// ---- GetData_BuffID @ 00ab46f4
char ObserverEvent::GetData_BuffID(int &p1) const
{
  char const cHas = m_cHasBuff;

  if (cHas != 0) {
    // 原库: 取 DefManager 单例对象槽后调 getRealStatusId(0xa4, 0xa8)。
    DefManager *const pDefMgr = reinterpret_cast<DefManager *>(reinterpret_cast<uintptr_t>(g_DefManager_singleton));
    p1 = pDefMgr->getRealStatusId(m_nBuff0, m_nBuff1);
  }
  return cHas;
}

// ---- GetData_Hurt @ 00ab4720
char ObserverEvent::GetData_Hurt(int &p1) const
{
  char const cHas = m_cHasHurt;

  if (cHas != 0) {
    p1 = m_nHurt;
  }
  return cHas;
}

// ---- GetData_Furance @ 00ab4730
char ObserverEvent::GetData_Furance(int &p1) const
{
  char const cHas = m_cHasFurance;

  if (cHas != 0) {
    p1 = m_nFurance;
  }
  return cHas;
}

// ---- GetData_Craft @ 00ab4740
char ObserverEvent::GetData_Craft(int &p1) const
{
  char const cHas = m_cHasCraft;

  if (cHas != 0) {
    p1 = m_nCraft;
  }
  return cHas;
}

// ---- GetData_Plot @ 00ab4750
char ObserverEvent::GetData_Plot(int &p1) const
{
  char const cHas = m_cHasPlot;

  if (cHas != 0) {
    p1 = m_nPlot;
  }
  return cHas;
}

// ---- GetData_TargetActorID @ 00ab4760
char ObserverEvent::GetData_TargetActorID(int &p1) const
{
  char const cHas = m_cHasTargetActorID;

  if (cHas != 0) {
    p1 = m_nTargetActorID;
  }
  return cHas;
}

// ---- GetData_Advertising @ 00ab4770
char ObserverEvent::GetData_Advertising(std::string &p1, bool &p2) const
{
  char const cHas = m_cHasAdvertising;

  if (cHas != 0) {
    p1 = gis::toStd(m_uStrAdvertising);
    p2 = m_cAdvertising != 0;
  }
  return cHas;
}

// ---- GetData_EventObjType @ 00ab4794
char ObserverEvent::GetData_EventObjType(int &p1) const
{
  char const cHas = m_cHasEventObjType;

  if (cHas != 0) {
    p1 = m_nEventObjType;
  }
  return cHas;
}

// ---- GetData_ToolObjType @ 00ab47a4
char ObserverEvent::GetData_ToolObjType(int &p1) const
{
  char const cHas = m_cHasToolObjType;

  if (cHas != 0) {
    p1 = m_nToolObjType;
  }
  return cHas;
}

// ---- GetData_ShortCutIdx @ 00ab47b8
char ObserverEvent::GetData_ShortCutIdx(int &p1) const
{
  char const cHas = m_cHasShortCutIdx;

  if (cHas != 0) {
    p1 = m_nShortCutIdx;
  }
  return cHas;
}

// ---- SetData_EventObj @ 00ab4dd0
char ObserverEvent::SetData_EventObj(long long p1)
{
  if (!giEventValid(p1)) {
    return 0;
  }
  m_nEventObj = p1;
  m_cHasEventObj = 1;
  return 1;
}

// ---- SetData_ToObj @ 00ab4dec
char ObserverEvent::SetData_ToObj(long long p1)
{
  if (!giEventValid(p1)) {
    return 0;
  }
  m_nToObj = p1;
  m_cHasToObj = 1;
  return 1;
}

// ---- SetData_HelperObjid @ 00ab4e08
char ObserverEvent::SetData_HelperObjid(long long p1)
{
  if (!giEventValid(p1)) {
    return 0;
  }
  m_nHelperObjid = p1;
  m_cHasHelperObjid = 1;
  return 1;
}

// ---- SetData_Actor @ 00ab4e24
char ObserverEvent::SetData_Actor(int p1)
{
  m_nActor = p1;
  m_cHasActor = 1;
  return 1;
}

// ---- SetData_Position @ 00ab4e30
char ObserverEvent::SetData_Position(float p1, float p2, float p3)
{
  m_fPosX = p1;
  m_cHasPosition = 1;
  m_fPosY = p2;
  m_fPosZ = p3;
  return 1;
}

// ---- SetData_Act @ 00ab4e40
char ObserverEvent::SetData_Act(int p1)
{
  m_nAct = p1;
  m_cHasAct = 1;
  return 1;
}

// ---- SetData_Item @ 00ab4e4c
char ObserverEvent::SetData_Item(int p1, int p2, int p3)
{
  m_nItem0 = p1;
  m_cHasItem = 1;
  m_nItem1 = p2;
  m_nItem2 = p3;
  return 1;
}

// ---- SetData_Time @ 00ab4e5c
char ObserverEvent::SetData_Time(int p1, int p2)
{
  m_nTime0 = p1;
  m_cHasTime = 1;
  m_nTime1 = p2;
  return 1;
}

// ---- SetData_Weather @ 00ab4e68
char ObserverEvent::SetData_Weather(OBWEATHER p1)
{
  m_eWeather = p1;
  m_cHasWeather = 1;
  return 1;
}

// ---- SetData_PlayerAttr @ 00ab4e74
char ObserverEvent::SetData_PlayerAttr(OBACTORATTR p1, int p2)
{
  m_nPlayerAttr0 = static_cast<int>(p1);
  m_cHasPlayerAttr = 1;
  m_nPlayerAttr1 = p2;
  return 1;
}

// ---- SetData_PlayerMotion @ 00ab4e80
char ObserverEvent::SetData_PlayerMotion(OBPLAYERMOTION p1)
{
  m_ePlayerMotion = p1;
  m_cHasPlayerMotion = 1;
  return 1;
}

// ---- SetData_ActorAttr @ 00ab4e8c
char ObserverEvent::SetData_ActorAttr(OBACTORATTR p1, int p2)
{
  m_nActorAttr0 = static_cast<int>(p1);
  m_cHasActorAttr = 1;
  m_nActorAttr1 = p2;
  return 1;
}

// ---- SetData_ActorMotion @ 00ab4e98
char ObserverEvent::SetData_ActorMotion(OBACTORMOTION p1)
{
  m_cHasActorMotion = 1;
  m_eActorMotion = p1;
  return 1;
}

// ---- SetData_Area @ 00ab4ea4
char ObserverEvent::SetData_Area(int p1)
{
  m_cHasArea = 1;
  m_nArea = p1;
  return 1;
}

// ---- SetData_Block @ 00ab4eb0
char ObserverEvent::SetData_Block(int p1)
{
  m_cHasBlock = 1;
  m_nBlock = p1;
  return 1;
}

// ---- SetData_Timer @ 00ab4ebc
char ObserverEvent::SetData_Timer(int p1, std::string const &p2, int p3)
{
  m_cHasTimer = 1;
  m_nTimerValue = p1;
  gis::assign(m_uStrTimer, p2);
  m_nTimerArg = p3;
  return 1;
}

// ---- SetData_Content @ 00ab5060
char ObserverEvent::SetData_Content(std::string const &p1)
{
  m_cHasContent = 1;
  gis::assign(m_uStrContent, p1);
  return 1;
}

// ---- SetData_Effect @ 00ab5070
char ObserverEvent::SetData_Effect(int p1)
{
  m_cHasEffect = 1;
  m_nEffect = p1;
  return 1;
}

// ---- SetData_VirtualKey @ 00ab507c
char ObserverEvent::SetData_VirtualKey(std::string const &p1)
{
  m_cHasVirtualKey = 1;
  gis::assign(m_uStrVirtualKey, p1);
  return 1;
}

// ---- SetData_Buff @ 00ab508c
char ObserverEvent::SetData_Buff(int p1, int p2)
{
  m_cHasBuff = 1;
  m_nBuff0 = p1;
  m_nBuff1 = p2;
  return 1;
}

// ---- SetData_Hurt @ 00ab509c
char ObserverEvent::SetData_Hurt(int p1)
{
  m_cHasHurt = 1;
  m_nHurt = p1;
  return 1;
}

// ---- SetData_Furance @ 00ab50a8
char ObserverEvent::SetData_Furance(int p1)
{
  m_cHasFurance = 1;
  m_nFurance = p1;
  return 1;
}

// ---- SetData_Craft @ 00ab50b4
char ObserverEvent::SetData_Craft(int p1)
{
  m_cHasCraft = 1;
  m_nCraft = p1;
  return 1;
}

// ---- SetData_Plot @ 00ab50c0
char ObserverEvent::SetData_Plot(int p1)
{
  m_cHasPlot = 1;
  m_nPlot = p1;
  return 1;
}

// ---- SetData_TargetActorID @ 00ab50cc
char ObserverEvent::SetData_TargetActorID(int p1)
{
  m_cHasTargetActorID = 1;
  m_nTargetActorID = p1;
  return 1;
}

// ---- SetData_Advertising @ 00ab50d8
char ObserverEvent::SetData_Advertising(std::string const &p1, bool p2)
{
  m_cHasAdvertising = 1;
  gis::assign(m_uStrAdvertising, p1);
  m_cAdvertising = (p2 ? 1 : 0);
  return 1;
}

// ---- SetData_EventObjType @ 00ab50f0
char ObserverEvent::SetData_EventObjType(int p1)
{
  m_cHasEventObjType = 1;
  m_nEventObjType = p1;
  return 1;
}

// ---- SetData_ToolObjType @ 00ab50fc
char ObserverEvent::SetData_ToolObjType(int p1)
{
  m_cHasToolObjType = 1;
  m_nToolObjType = p1;
  return 1;
}

// ---- SetData_ShortCutIdx @ 00ab510c
char ObserverEvent::SetData_ShortCutIdx(int p1)
{
  m_cHasShortCutIdx = 1;
  m_nShortCutIdx = p1;
  return 1;
}
