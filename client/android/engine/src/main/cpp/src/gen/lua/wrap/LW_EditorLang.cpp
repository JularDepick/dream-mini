// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_EditorLang: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/EditorLang.h"
#include "gen/types.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b71a68  ClientToLua:10698  EditorLang::saveTriggerLangFile  [骨架空体]
int lw_00b71a68(lua_State *L) {
  ++::LuaWrap::g_calls;
  EditorLang *self = (EditorLang *)::LuaWrap::Self(L, 1, "EditorLang");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  _cg_tmpl_std_map_std_basic_string_char_std_char_traits_char_std_allocator_char_LangDesc_std_less_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_const_LangDesc *p3 = (_cg_tmpl_std_map_std_basic_string_char_std_char_traits_char_std_allocator_char_LangDesc_std_less_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_const_LangDesc *)::LuaWrap::Self(L, 3, "_cg_tmpl_std_map_std_basic_string_char_std_char_traits_char_std_allocator_char_LangDesc_std_less_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_const_LangDesc");
  if (!p3) return ::LuaWrap::MissArg();
  self->saveTriggerLangFile(a2, *p3);
  return 0;
}

// 0x00b71b38  ClientToLua:10697  EditorLang::saveWorldLangMap  [骨架空体]
int lw_00b71b38(lua_State *L) {
  ++::LuaWrap::g_calls;
  EditorLang *self = (EditorLang *)::LuaWrap::Self(L, 1, "EditorLang");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  _cg_tmpl_std_map_std_basic_string_char_std_char_traits_char_std_allocator_char_LangDesc_std_less_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_const_LangDesc *p3 = (_cg_tmpl_std_map_std_basic_string_char_std_char_traits_char_std_allocator_char_LangDesc_std_less_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_const_LangDesc *)::LuaWrap::Self(L, 3, "_cg_tmpl_std_map_std_basic_string_char_std_char_traits_char_std_allocator_char_LangDesc_std_less_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_const_LangDesc");
  if (!p3) return ::LuaWrap::MissArg();
  self->saveWorldLangMap(a2, *p3);
  return 0;
}

// 0x00b71c20  ClientToLua:10696  EditorLang::createLangFile  [骨架空体]
int lw_00b71c20(lua_State *L) {
  ++::LuaWrap::g_calls;
  EditorLang *self = (EditorLang *)::LuaWrap::Self(L, 1, "EditorLang");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  self->createLangFile(a2, a3);
  return 0;
}

// 0x00b71ce8  ClientToLua:10695  EditorLang::createLangDesc  [骨架空体]
int lw_00b71ce8(lua_State *L) {
  ++::LuaWrap::g_calls;
  EditorLang *self = (EditorLang *)::LuaWrap::Self(L, 1, "EditorLang");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  undefined4 r = self->createLangDesc(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b71d84  ClientToLua:10693  EditorLang::releaseWorld  [骨架空体]
int lw_00b71d84(lua_State *L) {
  ++::LuaWrap::g_calls;
  EditorLang *self = (EditorLang *)::LuaWrap::Self(L, 1, "EditorLang");
  if (!self) return ::LuaWrap::MissSelf();
  _cg_tmpl_std_map_std_basic_string_char_std_char_traits_char_std_allocator_char_LangDesc_std_less_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_const_LangDesc *p2 = (_cg_tmpl_std_map_std_basic_string_char_std_char_traits_char_std_allocator_char_LangDesc_std_less_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_const_LangDesc *)::LuaWrap::Self(L, 2, "_cg_tmpl_std_map_std_basic_string_char_std_char_traits_char_std_allocator_char_LangDesc_std_less_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_const_LangDesc");
  if (!p2) return ::LuaWrap::MissArg();
  self->releaseWorld(*p2);
  return 0;
}

// 0x00b71e28  ClientToLua:10692  EditorLang::loadLangFile  [骨架空体]
int lw_00b71e28(lua_State *L) {
  ++::LuaWrap::g_calls;
  EditorLang *self = (EditorLang *)::LuaWrap::Self(L, 1, "EditorLang");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  char *a4 = ::LuaWrap::Str(L, 4);
  self->loadLangFile(a2, a3, a4);
  return 0;
}

// 0x00b71f18  ClientToLua:10691  EditorLang::saveLangFile  [骨架空体]
int lw_00b71f18(lua_State *L) {
  ++::LuaWrap::g_calls;
  EditorLang *self = (EditorLang *)::LuaWrap::Self(L, 1, "EditorLang");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  self->saveLangFile(a2);
  return 0;
}

// 0x00b71fc0  ClientToLua:10690  EditorLang::getLangByKey  [骨架空体]
int lw_00b71fc0(lua_State *L) {
  ++::LuaWrap::g_calls;
  EditorLang *self = (EditorLang *)::LuaWrap::Self(L, 1, "EditorLang");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  long long a3 = (long long)::LuaWrap::Num(L, 3);
  char *a4 = ::LuaWrap::Str(L, 4);
  self->getLangByKey(a2, a3, a4);
  return 0;
}

}  // namespace LuaWrapFn
