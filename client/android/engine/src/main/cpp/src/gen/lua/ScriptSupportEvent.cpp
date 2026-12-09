// class: ScriptSupportEvent
// ScriptSupportEvent: 脚本事件注册/触发门面 (原库 0x00f8d580..0x00f8e440).
// 成员是 SSEventData (0x04 起) 与 SSEventDefault (0x58 起) 两个内嵌子对象.
// 原库反编译里 param_1 是 int*, 故 param_1+1=+0x04, param_1+0x16=+0x58.
#include "gen/lua/lua_batch_stubs.h"
#include "gen/lua/ScriptSupportEvent.h"
#include "gen/th_abi.h"
#include "gen/game/SSEventDefault.h"

// 原库按绝对地址直读的常量; 静态零初始化, 与其它批次同口径.
static int32_t iRam00f8d594 = 0;

ScriptSupportEvent::ScriptSupportEvent()
{
  // ---- ScriptSupportEvent @ 00f8d7c8
  // 原库把 vptr 装好后依次构造 SSEventData(+0x04) 与 SSEventDefault(+0x58).
  intptr_t self = (intptr_t)this;
  lua_stub_SSEventData_SSEventData(self + 0x04, self, iRam00f8d594, self + 0x58);
  lua_stub_SSEventDefault_SSEventDefault(self + 0x58, self);
}

ScriptSupportEvent::~ScriptSupportEvent()
{
  // ---- ~ScriptSupportEvent @ 00f8d790
  // int* param_1 步长: +0x16*4=+0x58 (SSEventDefault), +1*4=+0x04 (SSEventData).
  intptr_t self = (intptr_t)this;
  lua_stub_SSEventDefault_dtor(self + 0x58);
  lua_stub_SSEventData_dtor(self + 0x04);
  return;
}

void ScriptSupportEvent::InitEvents()
{
  // ---- InitEvents @ 00f8d5a4
  // 原库: adds r0,#0x58; bl SSEventDefault::LoadEvents(). 0x58 是内嵌 SSEventDefault 子对象的逻辑偏移.
  reinterpret_cast<SSEventDefault *>(thAt<0x58>(this))->LoadEvents();
  return;
}

uint ScriptSupportEvent::IsActive()
{
  // ---- IsActive @ 00f8d580
  // 原库读单例字段 (+0x120) 的低两位右移一位; 单例为静态零值.
  return (uint)0;
}

void ScriptSupportEvent::RegListen(char const *name)
{
  // ---- RegListen @ 00f8e0e8
  if (name == 0 || *name == '\0') {
    return;
  }
  intptr_t parts[2] = {0, 0};
  lua_stub_func_0x018722e4(&parts[0], (intptr_t)name, (intptr_t)&parts[1]);
  lua_stub_SSEventData_RegEvent(((uintptr_t)this) + 0x04, &parts[0]);
  if (parts[0] - 0x0c != (intptr_t)iRam00f8d594) {
    intptr_t refcount = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(parts[0] - 0x04)),-1,__ATOMIC_SEQ_CST);
    if (refcount < 1) {
      lua_stub_func_0x01871148(parts[0] - 0x0c, (intptr_t)&parts[1]);
    }
  }
  return;
}

void ScriptSupportEvent::ReleaseEvents()
{
  // ---- ReleaseEvents @ 00f8d900
  lua_stub_SSEventData_UnregAllEvents(((uintptr_t)this) + 0x04);
  lua_stub_SSEventDefault_ReleaseEvents(((uintptr_t)this) + 0x58);
  return;
}

void ScriptSupportEvent::TriggerEvent(char const *name, ObserverEvent const *event)
{
  // ---- TriggerEvent @ 00f8dc84
  if (name == 0 || *name == '\0') {
    return;
  }
  lua_stub_SSEventData_OnEvent(((uintptr_t)this) + 0x04);
  (void)event;
  return;
}

void ScriptSupportEvent::UnregAllListen()
{
  // ---- UnregAllListen @ 00f8d8f4
  lua_stub_SSEventData_UnregAllEvents(((uintptr_t)this) + 0x04);
  return;
}

void ScriptSupportEvent::UnregListen(char const *name)
{
  // ---- UnregListen @ 00f8e340
  if (name == 0 || *name == '\0') {
    return;
  }
  intptr_t parts[2] = {0, 0};
  lua_stub_func_0x018722e4(&parts[0], (intptr_t)name, (intptr_t)&parts[1]);
  lua_stub_SSEventData_UnregEvent(((uintptr_t)this) + 0x04, &parts[0]);
  if (parts[0] - 0x0c != (intptr_t)iRam00f8d594) {
    intptr_t refcount = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(parts[0] - 0x04)),-1,__ATOMIC_SEQ_CST);
    if (refcount < 1) {
      lua_stub_func_0x01871148(parts[0] - 0x0c, (intptr_t)&parts[1]);
    }
  }
  return;
}

static_assert(sizeof(ScriptSupportEvent_layout32) == 112, "sizeof mismatch for ScriptSupportEvent");
static_assert(offsetof(ScriptSupportEvent_layout32, f0000_vfptr) == 0, "offset mismatch");