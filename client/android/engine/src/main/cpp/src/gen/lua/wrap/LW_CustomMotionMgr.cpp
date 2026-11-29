// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_CustomMotionMgr: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/CustomMotionMgr.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b80ac8  ClientToLua:9824  CustomMotionMgr::onSwitchAccountSucceed  [骨架空体]
int lw_00b80ac8(lua_State *L) {
  ++::LuaWrap::g_calls;
  CustomMotionMgr *self = (CustomMotionMgr *)::LuaWrap::Self(L, 1, "CustomMotionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->onSwitchAccountSucceed(a2);
  return 0;
}

// 0x00b80b68  ClientToLua:9821  CustomMotionMgr::loadMapCustomMotion  [骨架空体]
int lw_00b80b68(lua_State *L) {
  ++::LuaWrap::g_calls;
  CustomMotionMgr *self = (CustomMotionMgr *)::LuaWrap::Self(L, 1, "CustomMotionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->loadMapCustomMotion(a2, a3, a4);
  return 0;
}

// 0x00c17308  ClientToLua:9822  CustomMotionMgr::loadResCustomMotion  [骨架空体]
int lw_00c17308(lua_State *L) {
  ++::LuaWrap::g_calls;
  CustomMotionMgr *self = (CustomMotionMgr *)::LuaWrap::Self(L, 1, "CustomMotionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->loadResCustomMotion();
  return 0;
}

}  // namespace LuaWrapFn
