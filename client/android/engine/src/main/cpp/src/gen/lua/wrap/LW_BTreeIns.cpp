// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_BTreeIns: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/BTreeIns.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00fb8c14  btaiToLua:106  BTreeIns::GetTargetPlayer  [骨架空体]
int lw_00fb8c14(lua_State *L) {
  ++::LuaWrap::g_calls;
  BTreeIns *self = (BTreeIns *)::LuaWrap::Self(L, 1, "BTreeIns");
  if (!self) return ::LuaWrap::MissSelf();
  self->GetTargetPlayer();
  return 0;
}

// 0x00fb8c90  btaiToLua:105  BTreeIns::GetTargetMob  [骨架空体]
int lw_00fb8c90(lua_State *L) {
  ++::LuaWrap::g_calls;
  BTreeIns *self = (BTreeIns *)::LuaWrap::Self(L, 1, "BTreeIns");
  if (!self) return ::LuaWrap::MissSelf();
  self->GetTargetMob();
  return 0;
}

}  // namespace LuaWrapFn
