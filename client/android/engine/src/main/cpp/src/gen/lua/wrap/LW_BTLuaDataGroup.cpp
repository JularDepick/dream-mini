// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_BTLuaDataGroup: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/lua/BTLuaDataGroup.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00fb7df0  btaiToLua:80  BTLuaDataGroup::SetData  [骨架空体]
int lw_00fb7df0(lua_State *L) {
  ++::LuaWrap::g_calls;
  BTLuaDataGroup *self = (BTLuaDataGroup *)::LuaWrap::Self(L, 1, "BTLuaDataGroup");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  BTLuaData *a3 = (BTLuaData *)::LuaWrap::Self(L, 3, "BTLuaData");
  if (!a3) return ::LuaWrap::MissArg();
  undefined4 r = self->SetData(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00fb8fb4  btaiToLua:81  BTLuaDataGroup::GetSize  [骨架空体]
int lw_00fb8fb4(lua_State *L) {
  ++::LuaWrap::g_calls;
  BTLuaDataGroup *self = (BTLuaDataGroup *)::LuaWrap::Self(L, 1, "BTLuaDataGroup");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->GetSize();
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn
