// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_AltarContainer: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/AltarContainer.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00be82b4  ClientToLua:2034  AltarContainer::doLuckyDraw  [骨架空体]
int lw_00be82b4(lua_State *L) {
  ++::LuaWrap::g_calls;
  AltarContainer *self = (AltarContainer *)::LuaWrap::Self(L, 1, "AltarContainer");
  if (!self) return ::LuaWrap::MissSelf();
  self->doLuckyDraw();
  return 0;
}

// 0x00c05e88  ClientToLua:2033  AltarContainer::getOblationCount  [骨架空体]
int lw_00c05e88(lua_State *L) {
  ++::LuaWrap::g_calls;
  AltarContainer *self = (AltarContainer *)::LuaWrap::Self(L, 1, "AltarContainer");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getOblationCount();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c05f08  ClientToLua:2032  AltarContainer::getOblationID  [骨架空体]
int lw_00c05f08(lua_State *L) {
  ++::LuaWrap::g_calls;
  AltarContainer *self = (AltarContainer *)::LuaWrap::Self(L, 1, "AltarContainer");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getOblationID();
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn
