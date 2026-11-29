// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_StatisticsTools: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/StatisticsTools.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b7f4d8  ClientToLua:9972  StatisticsTools::appsFlyer  [骨架空体]
int lw_00b7f4d8(lua_State *L) {
  ++::LuaWrap::g_calls;
  StatisticsTools *self = (StatisticsTools *)::LuaWrap::Self(L, 1, "StatisticsTools");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  char *a4 = ::LuaWrap::Str(L, 4);
  char *a5 = ::LuaWrap::Str(L, 5);
  char *a6 = ::LuaWrap::Str(L, 6);
  char *a7 = ::LuaWrap::Str(L, 7);
  char *a8 = ::LuaWrap::Str(L, 8);
  self->appsFlyer(a2, a3, a4, a5, a6, a7, a8);
  return 0;
}

// 0x00b7f634  ClientToLua:9971  StatisticsTools::onChargeSuccess  [骨架空体]
int lw_00b7f634(lua_State *L) {
  ++::LuaWrap::g_calls;
  StatisticsTools *self = (StatisticsTools *)::LuaWrap::Self(L, 1, "StatisticsTools");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->onChargeSuccess(a2);
  return 0;
}

// 0x00b7f6c0  ClientToLua:9970  StatisticsTools::expenseMiniCoin  [骨架空体]
int lw_00b7f6c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  StatisticsTools *self = (StatisticsTools *)::LuaWrap::Self(L, 1, "StatisticsTools");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  self->expenseMiniCoin(a2, a3, a4);
  return 0;
}

// 0x00b7f7a0  ClientToLua:9969  StatisticsTools::chooseRole  [骨架空体]
int lw_00b7f7a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  StatisticsTools *self = (StatisticsTools *)::LuaWrap::Self(L, 1, "StatisticsTools");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->chooseRole(a2, a3, a4);
  return 0;
}

// 0x00b7f878  ClientToLua:9968  StatisticsTools::gameEvent  [骨架空体]
int lw_00b7f878(lua_State *L) {
  ++::LuaWrap::g_calls;
  StatisticsTools *self = (StatisticsTools *)::LuaWrap::Self(L, 1, "StatisticsTools");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  char *a4 = ::LuaWrap::Str(L, 4);
  char *a5 = ::LuaWrap::Str(L, 5);
  char *a6 = ::LuaWrap::Str(L, 6);
  char *a7 = ::LuaWrap::Str(L, 7);
  char *a8 = ::LuaWrap::Str(L, 8);
  self->gameEvent(a2, a3, a4, a5, a6, a7, a8);
  return 0;
}

// 0x00b7f9d8  ClientToLua:9967  StatisticsTools::joinRoomSucceed  [骨架空体]
int lw_00b7f9d8(lua_State *L) {
  ++::LuaWrap::g_calls;
  StatisticsTools *self = (StatisticsTools *)::LuaWrap::Self(L, 1, "StatisticsTools");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->joinRoomSucceed(a2);
  return 0;
}

// 0x00b7fa78  ClientToLua:9966  StatisticsTools::joinRoom  [骨架空体]
int lw_00b7fa78(lua_State *L) {
  ++::LuaWrap::g_calls;
  StatisticsTools *self = (StatisticsTools *)::LuaWrap::Self(L, 1, "StatisticsTools");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  char *a5 = ::LuaWrap::Str(L, 5);
  char *a6 = ::LuaWrap::Str(L, 6);
  char *a7 = ::LuaWrap::Str(L, 7);
  self->joinRoom(a2, a3, a4, a5, a6, a7);
  return 0;
}

// 0x00b7fbd0  ClientToLua:9965  StatisticsTools::createRoom  [骨架空体]
int lw_00b7fbd0(lua_State *L) {
  ++::LuaWrap::g_calls;
  StatisticsTools *self = (StatisticsTools *)::LuaWrap::Self(L, 1, "StatisticsTools");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  bool a4 = (bool)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  char *a7 = ::LuaWrap::Str(L, 7);
  char *a8 = ::LuaWrap::Str(L, 8);
  self->createRoom(a2, a3, a4, a5, a6, a7, a8);
  return 0;
}

// 0x00b7fd58  ClientToLua:9964  StatisticsTools::miniworksDownMap  [骨架空体]
int lw_00b7fd58(lua_State *L) {
  ++::LuaWrap::g_calls;
  StatisticsTools *self = (StatisticsTools *)::LuaWrap::Self(L, 1, "StatisticsTools");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  char *a5 = ::LuaWrap::Str(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  self->miniworksDownMap(a2, a3, a4, a5, a6);
  return 0;
}

// 0x00b7fea0  ClientToLua:9962  StatisticsTools::send  [骨架空体]
int lw_00b7fea0(lua_State *L) {
  ++::LuaWrap::g_calls;
  StatisticsTools *self = (StatisticsTools *)::LuaWrap::Self(L, 1, "StatisticsTools");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->send(a2, a3);
  return 0;
}

}  // namespace LuaWrapFn
