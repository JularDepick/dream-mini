// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_WorldRenderer: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/WorldRenderer.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00bbe868  ClientToLua:4184  WorldRenderer::setGlobalEffectScale  [骨架空体]
int lw_00bbe868(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldRenderer *self = (WorldRenderer *)::LuaWrap::Self(L, 1, "WorldRenderer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  float a5 = (float)::LuaWrap::Num(L, 5);
  self->setGlobalEffectScale(a2, a3, a4, a5);
  return 0;
}

// 0x00bbe978  ClientToLua:4183  WorldRenderer::setGlobalEffectPos  [骨架空体]
int lw_00bbe978(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldRenderer *self = (WorldRenderer *)::LuaWrap::Self(L, 1, "WorldRenderer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->setGlobalEffectPos(a2, a3, a4, a5);
  return 0;
}

// 0x00bbea88  ClientToLua:4182  WorldRenderer::removeGlobalEffect  [骨架空体]
int lw_00bbea88(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldRenderer *self = (WorldRenderer *)::LuaWrap::Self(L, 1, "WorldRenderer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->removeGlobalEffect(a2);
  return 0;
}

// 0x00bbeb28  ClientToLua:4181  WorldRenderer::addGlobalEffect  [骨架空体]
int lw_00bbeb28(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldRenderer *self = (WorldRenderer *)::LuaWrap::Self(L, 1, "WorldRenderer");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  int r = self->addGlobalEffect(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn
