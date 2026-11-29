// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_ClientActorMgr: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "game/ClientActorMgr.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00baef80  ClientToLua:6838  ClientActorMgr::getTeamMobByIndex  [已实现]
int lw_00baef80(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActorMgr *self = (ClientActorMgr *)::LuaWrap::Self(L, 1, "ClientActorMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint64_t r = self->getTeamMobByIndex(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00baf030  ClientToLua:6837  ClientActorMgr::getTeamAllMobs  [已实现]
int lw_00baf030(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActorMgr *self = (ClientActorMgr *)::LuaWrap::Self(L, 1, "ClientActorMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getTeamAllMobs(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00baf0e0  ClientToLua:6836  ClientActorMgr::clearActorsWithId  [已实现]
int lw_00baf0e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActorMgr *self = (ClientActorMgr *)::LuaWrap::Self(L, 1, "ClientActorMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->clearActorsWithId(a2, a3);
  return 0;
}

// 0x00baf250  ClientToLua:6833  ClientActorMgr::throwItemMotion  [已实现]
int lw_00baf250(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActorMgr *self = (ClientActorMgr *)::LuaWrap::Self(L, 1, "ClientActorMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  int a8 = (int)::LuaWrap::Num(L, 8);
  int a9 = (int)::LuaWrap::Num(L, 9);
  int a10 = (int)::LuaWrap::Num(L, 10);
  int a11 = (int)::LuaWrap::Num(L, 11);
  self->throwItemMotion(a2, a3, a4, a5, a6, a7, a8, a9, a10, a11);
  return 0;
}

// 0x00baf458  ClientToLua:6832  ClientActorMgr::showDialogPlotNpc  [已实现]
int lw_00baf458(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActorMgr *self = (ClientActorMgr *)::LuaWrap::Self(L, 1, "ClientActorMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->showDialogPlotNpc(a2, a3);
  return 0;
}

// 0x00baf518  ClientToLua:6831  ClientActorMgr::isActorExist  [已实现]
int lw_00baf518(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActorMgr *self = (ClientActorMgr *)::LuaWrap::Self(L, 1, "ClientActorMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  bool r = self->isActorExist(a2);
  return ::LuaWrap::PushBool(L, r);
}

// 0x00baf7c8  ClientToLua:6826  ClientActorMgr::spawnMonsterEx  [已实现]
int lw_00baf7c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActorMgr *self = (ClientActorMgr *)::LuaWrap::Self(L, 1, "ClientActorMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  void *r = (void *)self->spawnMonsterEx(a2, a3, a4, a5);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00baf8e8  ClientToLua:6825  ClientActorMgr::spawnMonster  [已实现]
int lw_00baf8e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActorMgr *self = (ClientActorMgr *)::LuaWrap::Self(L, 1, "ClientActorMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  float a6 = (float)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  void *r = (void *)self->spawnMonster(a2, a3, a4, a5, a6, a7);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00bafa60  ClientToLua:6824  ClientActorMgr::spawnActor  [已实现]
int lw_00bafa60(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActorMgr *self = (ClientActorMgr *)::LuaWrap::Self(L, 1, "ClientActorMgr");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  self->spawnActor(a2);
  return 0;
}

// 0x00c1e9dc  ClientToLua:6839  ClientActorMgr::saveArchDataOnLeave  [已实现]
int lw_00c1e9dc(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActorMgr *self = (ClientActorMgr *)::LuaWrap::Self(L, 1, "ClientActorMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->saveArchDataOnLeave();
  return 0;
}

// 0x00c1ea44  ClientToLua:6834  ClientActorMgr::getNumPlayer  [骨架空体]
int lw_00c1ea44(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActorMgr *self = (ClientActorMgr *)::LuaWrap::Self(L, 1, "ClientActorMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getNumPlayer();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1eac0  ClientToLua:6823  ClientActorMgr::clearMobs  [已实现]
int lw_00c1eac0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActorMgr *self = (ClientActorMgr *)::LuaWrap::Self(L, 1, "ClientActorMgr");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uintptr_t a3 = (uintptr_t)::LuaWrap::Num(L, 3);
  uintptr_t a4 = (uintptr_t)::LuaWrap::Num(L, 4);
  self->clearMobs(a2, a3, a4);
  return 0;
}

}  // namespace LuaWrapFn
