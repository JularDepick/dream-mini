// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_ActorVehicleAssemble: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/ActorVehicleAssemble.h"
#include "gen/game/WCoord.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b8f660  ClientToLua:9344  ActorVehicleAssemble::GetKeyBindPartState  [骨架空体]
int lw_00b8f660(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorVehicleAssemble *self = (ActorVehicleAssemble *)::LuaWrap::Self(L, 1, "ActorVehicleAssemble");
  if (!self) return ::LuaWrap::MissSelf();
  WCoord *p2 = (WCoord *)::LuaWrap::Self(L, 2, "WCoord");
  if (!p2) return ::LuaWrap::MissArg();
  uint r = self->GetKeyBindPartState((uintptr_t)p2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b8f750  ClientToLua:9343  ActorVehicleAssemble::GetPartSThrusterPowerPercent  [骨架空体]
int lw_00b8f750(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorVehicleAssemble *self = (ActorVehicleAssemble *)::LuaWrap::Self(L, 1, "ActorVehicleAssemble");
  if (!self) return ::LuaWrap::MissSelf();
  WCoord *p2 = (WCoord *)::LuaWrap::Self(L, 2, "WCoord");
  if (!p2) return ::LuaWrap::MissArg();
  self->GetPartSThrusterPowerPercent((uintptr_t)p2);
  return 0;
}

// 0x00b8f808  ClientToLua:9342  ActorVehicleAssemble::GetPartOverheatPercent  [骨架空体]
int lw_00b8f808(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorVehicleAssemble *self = (ActorVehicleAssemble *)::LuaWrap::Self(L, 1, "ActorVehicleAssemble");
  if (!self) return ::LuaWrap::MissSelf();
  WCoord *p2 = (WCoord *)::LuaWrap::Self(L, 2, "WCoord");
  if (!p2) return ::LuaWrap::MissArg();
  self->GetPartOverheatPercent((uintptr_t)p2);
  return 0;
}

// 0x00b8f9c0  ClientToLua:9340  ActorVehicleAssemble::checkMaxValue  [骨架空体]
int lw_00b8f9c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorVehicleAssemble *self = (ActorVehicleAssemble *)::LuaWrap::Self(L, 1, "ActorVehicleAssemble");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->checkMaxValue(a2, a3, a4, a5);
  return 0;
}

// 0x00b8fae0  ClientToLua:9339  ActorVehicleAssemble::uiInteractBlock  [骨架空体]
int lw_00b8fae0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorVehicleAssemble *self = (ActorVehicleAssemble *)::LuaWrap::Self(L, 1, "ActorVehicleAssemble");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  WCoord *p3 = (WCoord *)::LuaWrap::Self(L, 3, "WCoord");
  if (!p3) return ::LuaWrap::MissArg();
  int a4 = (int)::LuaWrap::Num(L, 4);
  bool a5 = (bool)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  self->uiInteractBlock(a2, (uintptr_t)p3, a4, a5, a6, a7);
  return 0;
}

// 0x00b8fc60  ClientToLua:9338  ActorVehicleAssemble::TriggerControlKeys  [骨架空体]
int lw_00b8fc60(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorVehicleAssemble *self = (ActorVehicleAssemble *)::LuaWrap::Self(L, 1, "ActorVehicleAssemble");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  bool a5 = (bool)::LuaWrap::Num(L, 5);
  self->TriggerControlKeys(a2, a3, a4, a5);
  return 0;
}

// 0x00c17cb4  ClientToLua:9341  ActorVehicleAssemble::resetVehicleLine  [骨架空体]
int lw_00c17cb4(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorVehicleAssemble *self = (ActorVehicleAssemble *)::LuaWrap::Self(L, 1, "ActorVehicleAssemble");
  if (!self) return ::LuaWrap::MissSelf();
  self->resetVehicleLine();
  return 0;
}

// 0x00c17d1c  ClientToLua:9335  ActorVehicleAssemble::getEngineRotationSpeed  [骨架空体]
int lw_00c17d1c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorVehicleAssemble *self = (ActorVehicleAssemble *)::LuaWrap::Self(L, 1, "ActorVehicleAssemble");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getEngineRotationSpeed();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c17d98  ClientToLua:9334  ActorVehicleAssemble::getCurSpeedShow  [骨架空体]
int lw_00c17d98(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorVehicleAssemble *self = (ActorVehicleAssemble *)::LuaWrap::Self(L, 1, "ActorVehicleAssemble");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getCurSpeedShow();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c17e14  ClientToLua:9332  ActorVehicleAssemble::getMinPartsCost  [骨架空体]
int lw_00c17e14(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorVehicleAssemble *self = (ActorVehicleAssemble *)::LuaWrap::Self(L, 1, "ActorVehicleAssemble");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getMinPartsCost();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c17e90  ClientToLua:9329  ActorVehicleAssemble::getEngineType  [骨架空体]
int lw_00c17e90(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorVehicleAssemble *self = (ActorVehicleAssemble *)::LuaWrap::Self(L, 1, "ActorVehicleAssemble");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getEngineType();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c17f04  ClientToLua:9328  ActorVehicleAssemble::getHeadDir  [骨架空体]
int lw_00c17f04(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorVehicleAssemble *self = (ActorVehicleAssemble *)::LuaWrap::Self(L, 1, "ActorVehicleAssemble");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getHeadDir();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c17f80  ClientToLua:9327  ActorVehicleAssemble::getSteeringSwitch  [骨架空体]
int lw_00c17f80(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorVehicleAssemble *self = (ActorVehicleAssemble *)::LuaWrap::Self(L, 1, "ActorVehicleAssemble");
  if (!self) return ::LuaWrap::MissSelf();
  undefined1 r = self->getSteeringSwitch();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c17ff4  ClientToLua:9326  ActorVehicleAssemble::getEngineNum  [骨架空体]
int lw_00c17ff4(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorVehicleAssemble *self = (ActorVehicleAssemble *)::LuaWrap::Self(L, 1, "ActorVehicleAssemble");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getEngineNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c18070  ClientToLua:9325  ActorVehicleAssemble::reset  [骨架空体]
int lw_00c18070(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorVehicleAssemble *self = (ActorVehicleAssemble *)::LuaWrap::Self(L, 1, "ActorVehicleAssemble");
  if (!self) return ::LuaWrap::MissSelf();
  self->reset();
  return 0;
}

// 0x00c180d8  ClientToLua:9324  ActorVehicleAssemble::getCurActualSpeed  [骨架空体]
int lw_00c180d8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorVehicleAssemble *self = (ActorVehicleAssemble *)::LuaWrap::Self(L, 1, "ActorVehicleAssemble");
  if (!self) return ::LuaWrap::MissSelf();
  self->getCurActualSpeed();
  return 0;
}

// 0x00c38cd8  ClientToLua:9320  ActorVehicleAssemble::getMass  [骨架空体]
int lw_00c38cd8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorVehicleAssemble *self = (ActorVehicleAssemble *)::LuaWrap::Self(L, 1, "ActorVehicleAssemble");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getMass();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c417ac  ClientToLua:9337  ActorVehicleAssemble::getActionerLineNode  [骨架空体]
int lw_00c417ac(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorVehicleAssemble *self = (ActorVehicleAssemble *)::LuaWrap::Self(L, 1, "ActorVehicleAssemble");
  if (!self) return ::LuaWrap::MissSelf();
  WCoord *p2 = (WCoord *)::LuaWrap::Self(L, 2, "WCoord");
  if (!p2) return ::LuaWrap::MissArg();
  undefined4 r = self->getActionerLineNode((uintptr_t)p2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c41cb0  ClientToLua:9336  ActorVehicleAssemble::getDriverSeatKeyData  [骨架空体]
int lw_00c41cb0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorVehicleAssemble *self = (ActorVehicleAssemble *)::LuaWrap::Self(L, 1, "ActorVehicleAssemble");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  void *r = (void *)self->getDriverSeatKeyData(a2);
  return ::LuaWrap::PushLight(L, r);
}

}  // namespace LuaWrapFn
