// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_BTNodeBase: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/BTNodeBase.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00fb89fc  btaiToLua:87  BTNodeBase::Release  [骨架空体]
int lw_00fb89fc(lua_State *L) {
  ++::LuaWrap::g_calls;
  BTNodeBase *self = (BTNodeBase *)::LuaWrap::Self(L, 1, "BTNodeBase");
  if (!self) return ::LuaWrap::MissSelf();
  self->Release();
  return 0;
}

// 0x00fb8b4c  btaiToLua:86  BTNodeBase::Init  [骨架空体]
int lw_00fb8b4c(lua_State *L) {
  ++::LuaWrap::g_calls;
  BTNodeBase *self = (BTNodeBase *)::LuaWrap::Self(L, 1, "BTNodeBase");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->Init();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00fb8ed0  btaiToLua:91  BTNodeBase::UnlockLuaData  [骨架空体]
int lw_00fb8ed0(lua_State *L) {
  ++::LuaWrap::g_calls;
  BTNodeBase *self = (BTNodeBase *)::LuaWrap::Self(L, 1, "BTNodeBase");
  if (!self) return ::LuaWrap::MissSelf();
  self->UnlockLuaData();
  return 0;
}

// 0x00fb8f38  btaiToLua:90  BTNodeBase::LockLuaData  [骨架空体]
int lw_00fb8f38(lua_State *L) {
  ++::LuaWrap::g_calls;
  BTNodeBase *self = (BTNodeBase *)::LuaWrap::Self(L, 1, "BTNodeBase");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->LockLuaData();
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn
