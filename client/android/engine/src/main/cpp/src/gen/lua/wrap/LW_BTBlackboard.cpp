// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_BTBlackboard: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/BTBlackboard.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00fb77cc  btaiToLua:97  BTBlackboard::SetDataLua  [骨架空体]
int lw_00fb77cc(lua_State *L) {
  ++::LuaWrap::g_calls;
  BTBlackboard *self = (BTBlackboard *)::LuaWrap::Self(L, 1, "BTBlackboard");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  BTLuaData *a3 = (BTLuaData *)::LuaWrap::Self(L, 3, "BTLuaData");
  if (!a3) return ::LuaWrap::MissArg();
  undefined4 r = self->SetDataLua(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00fb7888  btaiToLua:96  BTBlackboard::DestroyData  [骨架空体]
int lw_00fb7888(lua_State *L) {
  ++::LuaWrap::g_calls;
  BTBlackboard *self = (BTBlackboard *)::LuaWrap::Self(L, 1, "BTBlackboard");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  undefined4 r = self->DestroyData(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00fb791c  btaiToLua:95  BTBlackboard::CreateData  [骨架空体]
int lw_00fb791c(lua_State *L) {
  ++::LuaWrap::g_calls;
  BTBlackboard *self = (BTBlackboard *)::LuaWrap::Self(L, 1, "BTBlackboard");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  BTLuaData *a3 = (BTLuaData *)::LuaWrap::Self(L, 3, "BTLuaData");
  if (!a3) return ::LuaWrap::MissArg();
  undefined4 r = self->CreateData(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn
