// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_tagRect_ToLua: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/lua/tagRect_ToLua.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00f6d770  UITolua:68  tagRect_ToLua::getHeight  [骨架空体]
int lw_00f6d770(lua_State *L) {
  ++::LuaWrap::g_calls;
  tagRect_ToLua *self = (tagRect_ToLua *)::LuaWrap::Self(L, 1, "tagRect_ToLua");
  if (!self) return ::LuaWrap::MissSelf();
  self->getHeight();
  return 0;
}

// 0x00f6d7ec  UITolua:67  tagRect_ToLua::getWidth  [骨架空体]
int lw_00f6d7ec(lua_State *L) {
  ++::LuaWrap::g_calls;
  tagRect_ToLua *self = (tagRect_ToLua *)::LuaWrap::Self(L, 1, "tagRect_ToLua");
  if (!self) return ::LuaWrap::MissSelf();
  self->getWidth();
  return 0;
}

// 0x00f6d868  UITolua:66  tagRect_ToLua::empty  [骨架空体]
int lw_00f6d868(lua_State *L) {
  ++::LuaWrap::g_calls;
  tagRect_ToLua *self = (tagRect_ToLua *)::LuaWrap::Self(L, 1, "tagRect_ToLua");
  if (!self) return ::LuaWrap::MissSelf();
  self->empty();
  return 0;
}

// 0x00f6daa8  UITolua:63  tagRect_ToLua 构造器 (new, 无 collector)
int lw_00f6daa8(lua_State *L) {
  ++::LuaWrap::g_calls;
  return ::LuaWrap::New<tagRect_ToLua>(L, "tagRect_ToLua");
}

// 0x00f6db18  UITolua:65  tagRect_ToLua 构造器 (new, 无 collector)
int lw_00f6db18(lua_State *L) {
  ++::LuaWrap::g_calls;
  return ::LuaWrap::New<tagRect_ToLua>(L, "tagRect_ToLua");
}

// 0x00f6dbb4  UITolua:62  tagRect_ToLua 构造器 (new, 无 collector)
int lw_00f6dbb4(lua_State *L) {
  ++::LuaWrap::g_calls;
  return ::LuaWrap::New<tagRect_ToLua>(L, "tagRect_ToLua");
}

// 0x00f6dc18  UITolua:64  tagRect_ToLua 构造器 (new, 无 collector)
int lw_00f6dc18(lua_State *L) {
  ++::LuaWrap::g_calls;
  return ::LuaWrap::New<tagRect_ToLua>(L, "tagRect_ToLua");
}

}  // namespace LuaWrapFn
