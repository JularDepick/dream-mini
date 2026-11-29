// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_TerrainMonsterPreview: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/TerrainMonsterPreview.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b7e228  ClientToLua:10053  TerrainMonsterPreview::getNeedAddNumForShowOneMonster  [骨架空体]
int lw_00b7e228(lua_State *L) {
  ++::LuaWrap::g_calls;
  TerrainMonsterPreview *self = (TerrainMonsterPreview *)::LuaWrap::Self(L, 1, "TerrainMonsterPreview");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int r = self->getNeedAddNumForShowOneMonster(a2, a3, a4, a5);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b7e348  ClientToLua:10052  TerrainMonsterPreview::setBiomeMonster  [骨架空体]
int lw_00b7e348(lua_State *L) {
  ++::LuaWrap::g_calls;
  TerrainMonsterPreview *self = (TerrainMonsterPreview *)::LuaWrap::Self(L, 1, "TerrainMonsterPreview");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->setBiomeMonster(a2, a3);
  return 0;
}

}  // namespace LuaWrapFn
