/* class: ActorEventListen */
#include "gen/game/ActorEventListen.h"
#include "gen/game/ObserverEventRegisterIns.h"
#include "gen/th_abi.h"

ActorEventListen::ActorEventListen()
{
}

// ---- ~ActorEventListen @ 0x00d90004 ----
ActorEventListen::~ActorEventListen()
{
  Release();
  return;
}

static inline intptr_t stub_Ogre_LogSetCurParam(...) { return 0; }
static inline intptr_t stub_Ogre_LogMessage(...) { return 0; }

void ActorEventListen::OnEvent(char const *name, ObserverEvent const *)
{
  /* 原库 0x00d8ff08: 先置日志上下文 (本文件路径, 行 50, 级别 2), 再按默认分支打印未定义事件名. */
  stub_Ogre_LogSetCurParam(
      (uintptr_t)"F:/trunk/env2/client/miniGame/iworld/actors/event/ActorEventListen.cpp", 50, 2);
  stub_Ogre_LogMessage((uintptr_t)"[OnEvent] not define : eventname=%s", (uintptr_t)name);
}

// ---- Init @ 00d8ff60
undefined4 ActorEventListen::Init()
{
  return 1;
}

undefined4 ActorEventListen::RegEvent(char const*)
{
  return (undefined4)1;
}

// ---- Release @ 0x00d8fff8 ----
void ActorEventListen::Release()
{
  reinterpret_cast<ObserverEventRegisterIns *>((uintptr_t)*thAt<0x4, uint32_t>(this))->UnregisterAllEvent();
  return;
}

static_assert(sizeof(ActorEventListen_layout32) == 16, "sizeof mismatch for ActorEventListen");
static_assert(offsetof(ActorEventListen_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ActorEventListen_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ActorEventListen_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(ActorEventListen_layout32, f000c_u32) == 12, "offset mismatch");
