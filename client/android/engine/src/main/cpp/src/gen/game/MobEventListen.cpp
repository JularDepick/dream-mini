/* class: MobEventListen */
#include "gen/game/MobEventListen.h"

MobEventListen::MobEventListen()
{
}

// ---- ~MobEventListen @ 0x006a23b8 ----
MobEventListen::~MobEventListen()
{
  /* 先摘掉自己注册的监听, 再转交基类析构 (vptr 区按口径跳过). */
  Release();
  ActorEventListen::~ActorEventListen();
}

void MobEventListen::OnEvent(char const* arg0, ObserverEvent const* arg1)
{
  ActorEventListen::OnEvent(arg0, arg1);
}

undefined1 MobEventListen::Init()
{
  return (undefined1)0;
}

void MobEventListen::Release()
{
  ActorEventListen::Release();
}

static_assert(sizeof(MobEventListen_layout32) == 16, "sizeof mismatch for MobEventListen");
static_assert(offsetof(MobEventListen_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(MobEventListen_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(MobEventListen_layout32, f000c_u32) == 12, "offset mismatch");
