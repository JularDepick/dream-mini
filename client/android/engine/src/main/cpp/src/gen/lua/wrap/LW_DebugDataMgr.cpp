// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_DebugDataMgr: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/DebugDataMgr.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00baa4b8  ClientToLua:7337  DebugDataMgr::setRenderInfoPhysx  [骨架空体]
int lw_00baa4b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  DebugDataMgr *self = (DebugDataMgr *)::LuaWrap::Self(L, 1, "DebugDataMgr");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setRenderInfoPhysx(a2);
  return 0;
}

// 0x00baa544  ClientToLua:7335  DebugDataMgr::setRenderInfoFPS  [骨架空体]
int lw_00baa544(lua_State *L) {
  ++::LuaWrap::g_calls;
  DebugDataMgr *self = (DebugDataMgr *)::LuaWrap::Self(L, 1, "DebugDataMgr");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setRenderInfoFPS(a2);
  return 0;
}

// 0x00baa5d0  ClientToLua:7333  DebugDataMgr::switchCameraControlType  [骨架空体]
int lw_00baa5d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  DebugDataMgr *self = (DebugDataMgr *)::LuaWrap::Self(L, 1, "DebugDataMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->switchCameraControlType(a2);
  return 0;
}

// 0x00baa670  ClientToLua:7326  DebugDataMgr::screenshot  [骨架空体]
int lw_00baa670(lua_State *L) {
  ++::LuaWrap::g_calls;
  DebugDataMgr *self = (DebugDataMgr *)::LuaWrap::Self(L, 1, "DebugDataMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->screenshot(a2);
  return 0;
}

// 0x00c1c650  ClientToLua:7340  DebugDataMgr::getCameraFov  [骨架空体]
int lw_00c1c650(lua_State *L) {
  ++::LuaWrap::g_calls;
  DebugDataMgr *self = (DebugDataMgr *)::LuaWrap::Self(L, 1, "DebugDataMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->getCameraFov();
  return 0;
}

// 0x00c1c6cc  ClientToLua:7339  DebugDataMgr::IsDevBuild  [骨架空体]
int lw_00c1c6cc(lua_State *L) {
  ++::LuaWrap::g_calls;
  DebugDataMgr *self = (DebugDataMgr *)::LuaWrap::Self(L, 1, "DebugDataMgr");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->IsDevBuild();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1c740  ClientToLua:7338  DebugDataMgr::getMapStability  [骨架空体]
int lw_00c1c740(lua_State *L) {
  ++::LuaWrap::g_calls;
  DebugDataMgr *self = (DebugDataMgr *)::LuaWrap::Self(L, 1, "DebugDataMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->getMapStability();
  return 0;
}

// 0x00c1c7bc  ClientToLua:7336  DebugDataMgr::renderInfoSwitchPhysx  [骨架空体]
int lw_00c1c7bc(lua_State *L) {
  ++::LuaWrap::g_calls;
  DebugDataMgr *self = (DebugDataMgr *)::LuaWrap::Self(L, 1, "DebugDataMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->renderInfoSwitchPhysx();
  return 0;
}

// 0x00c1c824  ClientToLua:7334  DebugDataMgr::renderInfoSwitchFPS  [骨架空体]
int lw_00c1c824(lua_State *L) {
  ++::LuaWrap::g_calls;
  DebugDataMgr *self = (DebugDataMgr *)::LuaWrap::Self(L, 1, "DebugDataMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->renderInfoSwitchFPS();
  return 0;
}

// 0x00c1c88c  ClientToLua:7332  DebugDataMgr::speedDown  [骨架空体]
int lw_00c1c88c(lua_State *L) {
  ++::LuaWrap::g_calls;
  DebugDataMgr *self = (DebugDataMgr *)::LuaWrap::Self(L, 1, "DebugDataMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->speedDown();
  return 0;
}

// 0x00c1c8f4  ClientToLua:7331  DebugDataMgr::speedUp  [骨架空体]
int lw_00c1c8f4(lua_State *L) {
  ++::LuaWrap::g_calls;
  DebugDataMgr *self = (DebugDataMgr *)::LuaWrap::Self(L, 1, "DebugDataMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->speedUp();
  return 0;
}

// 0x00c1c95c  ClientToLua:7330  DebugDataMgr::closePanel  [骨架空体]
int lw_00c1c95c(lua_State *L) {
  ++::LuaWrap::g_calls;
  DebugDataMgr *self = (DebugDataMgr *)::LuaWrap::Self(L, 1, "DebugDataMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->closePanel();
  return 0;
}

// 0x00c1c9c4  ClientToLua:7329  DebugDataMgr::play  [骨架空体]
int lw_00c1c9c4(lua_State *L) {
  ++::LuaWrap::g_calls;
  DebugDataMgr *self = (DebugDataMgr *)::LuaWrap::Self(L, 1, "DebugDataMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->play();
  return 0;
}

// 0x00c1ca2c  ClientToLua:7328  DebugDataMgr::step  [骨架空体]
int lw_00c1ca2c(lua_State *L) {
  ++::LuaWrap::g_calls;
  DebugDataMgr *self = (DebugDataMgr *)::LuaWrap::Self(L, 1, "DebugDataMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->step();
  return 0;
}

// 0x00c1ca94  ClientToLua:7327  DebugDataMgr::pause  [骨架空体]
int lw_00c1ca94(lua_State *L) {
  ++::LuaWrap::g_calls;
  DebugDataMgr *self = (DebugDataMgr *)::LuaWrap::Self(L, 1, "DebugDataMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->pause();
  return 0;
}

// 0x00c1cafc  ClientToLua:7325  DebugDataMgr::toggleDebugMenu  [骨架空体]
int lw_00c1cafc(lua_State *L) {
  ++::LuaWrap::g_calls;
  DebugDataMgr *self = (DebugDataMgr *)::LuaWrap::Self(L, 1, "DebugDataMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->toggleDebugMenu();
  return 0;
}

// 0x00c1cb64  ClientToLua:7324  DebugDataMgr::toggleRenderDraw  [骨架空体]
int lw_00c1cb64(lua_State *L) {
  ++::LuaWrap::g_calls;
  DebugDataMgr *self = (DebugDataMgr *)::LuaWrap::Self(L, 1, "DebugDataMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->toggleRenderDraw();
  return 0;
}

// 0x00c2c0b8  ClientToLua:7342  DebugDataMgr::getRelativePos  [骨架空体]
int lw_00c2c0b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  DebugDataMgr *self = (DebugDataMgr *)::LuaWrap::Self(L, 1, "DebugDataMgr");
  if (!self) return ::LuaWrap::MissSelf();
  void *r = (void *)self->getRelativePos();
  return ::LuaWrap::PushLight(L, r);
}

// 0x00c3ebac  ClientToLua:7341  DebugDataMgr::getCameraInfo  [骨架空体]
int lw_00c3ebac(lua_State *L) {
  ++::LuaWrap::g_calls;
  DebugDataMgr *self = (DebugDataMgr *)::LuaWrap::Self(L, 1, "DebugDataMgr");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getCameraInfo();
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn
