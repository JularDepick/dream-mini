/* class: SSEventDefault */
#include "gen/game/SSEventDefault.h"
#include "gen/game/ObserverEventRegisterIns.h"
#include "gen/game/ObserverEvent.h"
#include "gen/lua/ScriptSupportMgr.h"
#include "gen/th_abi.h"
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"

SSEventDefault::SSEventDefault()
{
}

SSEventDefault::~SSEventDefault()
{
}

// ---- LoadEvents @ 00f8d474 ----
void SSEventDefault::LoadEvents()
{
  ObserverEventRegisterIns *ins = reinterpret_cast<ObserverEventRegisterIns *>((uintptr_t)*thAt<0x4, uint32_t>(this));
  uintptr_t begin = (uintptr_t)*thAt<0xc, uint32_t>(this);
  uintptr_t end = (uintptr_t)*thAt<0x10, uint32_t>(this);
  for (uintptr_t cur = begin; cur != end; cur += 0xc) {
    void *ev = *reinterpret_cast<void **>(cur + 4);
    ins->RegisterEvent(reinterpret_cast<_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const>(cur), ev);
  }
  return;
}

// ---- OnPlayerEnter @ 00f8d05c ----
// 原库: 事件对象事件体须为正 32 位整数, 才以 "i" 格式转给 lua 模块 SSMgrPlayer:OnPlayerEnter.
void SSEventDefault::OnPlayerEnter(char const*, ObserverEvent const* event)
{
  if (event == 0) {
    return;
  }
  long long objId = 0;
  if (!event->GetData_EventObj(objId)) {
    return;
  }
  if (objId <= 0 || objId > 0x7fffffffLL) {
    return;
  }
  ScriptSupportMgr::CallModuleFunction("SSMgrPlayer", "OnPlayerEnter", "i", (int)objId);
}

// ---- OnPlayerJoinTeam @ 00f8d12c ----
void SSEventDefault::OnPlayerJoinTeam(char const*, ObserverEvent const* event)
{
  if (event == 0) {
    return;
  }
  long long objId = 0;
  if (!event->GetData_EventObj(objId)) {
    return;
  }
  if (objId <= 0 || objId > 0x7fffffffLL) {
    return;
  }
  ScriptSupportMgr::CallModuleFunction("SSMgrPlayer", "OnPlayerJoinTeam", "i", (int)objId);
}

// ---- OnPlayerLeave @ 00f8d0c4 ----
void SSEventDefault::OnPlayerLeave(char const*, ObserverEvent const* event)
{
  if (event == 0) {
    return;
  }
  long long objId = 0;
  if (!event->GetData_EventObj(objId)) {
    return;
  }
  if (objId <= 0 || objId > 0x7fffffffLL) {
    return;
  }
  ScriptSupportMgr::CallModuleFunction("SSMgrPlayer", "OnPlayerLeave", "i", (int)objId);
}

// ---- ReleaseEvents @ 0x00f8d494 ----
void SSEventDefault::ReleaseEvents()
{
  ((ObserverEventRegisterIns *)(uintptr_t)(*thAt<0x04, uint32_t>(this)))->UnregisterAllEvent();
  return;
}

static_assert(sizeof(SSEventDefault_layout32) == 20, "sizeof mismatch for SSEventDefault");
static_assert(offsetof(SSEventDefault_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(SSEventDefault_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(SSEventDefault_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(SSEventDefault_layout32, f0010_u32) == 16, "offset mismatch");
