// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_WorldManager: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "game/WorldManager.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b92d50  ClientToLua:8931  WorldManager::getPlayerByUin  [已实现]
int lw_00b92d50(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldManager *self = (WorldManager *)::LuaWrap::Self(L, 1, "WorldManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getPlayerByUin(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b92e00  ClientToLua:8930  WorldManager::getWorld  [已实现]
int lw_00b92e00(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldManager *self = (WorldManager *)::LuaWrap::Self(L, 1, "WorldManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint32_t r = self->getWorld(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b92eb0  ClientToLua:8927  WorldManager::getPlayerPermit  [已实现]
int lw_00b92eb0(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldManager *self = (WorldManager *)::LuaWrap::Self(L, 1, "WorldManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  uint32_t r = self->getPlayerPermit(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b92f88  ClientToLua:8925  WorldManager::syncSSTaskToHost  [已实现]
int lw_00b92f88(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldManager *self = (WorldManager *)::LuaWrap::Self(L, 1, "WorldManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uintptr_t a3 = (uintptr_t)::LuaWrap::Num(L, 3);
  uint32_t r = self->syncSSTaskToHost(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b93050  ClientToLua:8924  WorldManager::syncSSTaskToAll  [已实现]
int lw_00b93050(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldManager *self = (WorldManager *)::LuaWrap::Self(L, 1, "WorldManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uintptr_t a3 = (uintptr_t)::LuaWrap::Num(L, 3);
  uint32_t r = self->syncSSTaskToAll(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b93118  ClientToLua:8923  WorldManager::syncSSTaskToPlayer  [已实现]
int lw_00b93118(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldManager *self = (WorldManager *)::LuaWrap::Self(L, 1, "WorldManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  uintptr_t a4 = (uintptr_t)::LuaWrap::Num(L, 4);
  uint32_t r = self->syncSSTaskToPlayer(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b93200  ClientToLua:8919  WorldManager::setGameRuleValue  [已实现]
int lw_00b93200(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldManager *self = (WorldManager *)::LuaWrap::Self(L, 1, "WorldManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  self->setGameRuleValue(a2, a3);
  return 0;
}

// 0x00b932c0  ClientToLua:8918  WorldManager::getGameRuleValue  [已实现]
int lw_00b932c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldManager *self = (WorldManager *)::LuaWrap::Self(L, 1, "WorldManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uintptr_t a3 = (uintptr_t)::LuaWrap::Num(L, 3);
  self->getGameRuleValue(a2, a3);
  return 0;
}

// 0x00b93398  ClientToLua:8915  WorldManager::NoticeRentStatusTime  [已实现]
int lw_00b93398(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldManager *self = (WorldManager *)::LuaWrap::Self(L, 1, "WorldManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->NoticeRentStatusTime(a2, a3);
  return 0;
}

// 0x00b93458  ClientToLua:8914  WorldManager::UpdateRentStateMsg  [已实现]
int lw_00b93458(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldManager *self = (WorldManager *)::LuaWrap::Self(L, 1, "WorldManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->UpdateRentStateMsg(a2);
  return 0;
}

// 0x00b934f8  ClientToLua:8913  WorldManager::LeaveRentRoom  [已实现]
int lw_00b934f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldManager *self = (WorldManager *)::LuaWrap::Self(L, 1, "WorldManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->LeaveRentRoom(a2, a3);
  return 0;
}

// 0x00b935c0  ClientToLua:8911  WorldManager::addTotemPoint  [已实现]
int lw_00b935c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldManager *self = (WorldManager *)::LuaWrap::Self(L, 1, "WorldManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->addTotemPoint(a2, a3);
  return 0;
}

// 0x00b936d0  ClientToLua:8909  WorldManager::setSpawnPoint  [已实现]
int lw_00b936d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldManager *self = (WorldManager *)::LuaWrap::Self(L, 1, "WorldManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  self->setSpawnPoint(a2);
  return 0;
}

// 0x00b937b8  ClientToLua:8906  WorldManager::getScriptVar  [已实现]
int lw_00b937b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldManager *self = (WorldManager *)::LuaWrap::Self(L, 1, "WorldManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint32_t r = self->getScriptVar(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b93868  ClientToLua:8905  WorldManager::setScriptVar  [已实现]
int lw_00b93868(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldManager *self = (WorldManager *)::LuaWrap::Self(L, 1, "WorldManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  self->setScriptVar(a2, a3);
  return 0;
}

// 0x00c18d34  ClientToLua:8938  WorldManager::isCreativeMode  [骨架空体]
int lw_00c18d34(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldManager *self = (WorldManager *)::LuaWrap::Self(L, 1, "WorldManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool r = self->isCreativeMode();
  return ::LuaWrap::PushBool(L, r);
}

// 0x00c18da8  ClientToLua:8937  WorldManager::isAdventureMode  [已实现]
int lw_00c18da8(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldManager *self = (WorldManager *)::LuaWrap::Self(L, 1, "WorldManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool r = self->isAdventureMode();
  return ::LuaWrap::PushBool(L, r);
}

// 0x00c18e1c  ClientToLua:8929  WorldManager::IsRentServerHost  [骨架空体]
int lw_00c18e1c(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldManager *self = (WorldManager *)::LuaWrap::Self(L, 1, "WorldManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->IsRentServerHost();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c18e90  ClientToLua:8928  WorldManager::getNeedShowIntroFrame  [已实现]
int lw_00c18e90(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldManager *self = (WorldManager *)::LuaWrap::Self(L, 1, "WorldManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->getNeedShowIntroFrame();
  return 0;
}

// 0x00c18f04  ClientToLua:8910  WorldManager::getTotemPointNum  [骨架空体]
int lw_00c18f04(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldManager *self = (WorldManager *)::LuaWrap::Self(L, 1, "WorldManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getTotemPointNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c18f80  ClientToLua:8907  WorldManager::sendScriptVars2Client  [已实现]
int lw_00c18f80(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldManager *self = (WorldManager *)::LuaWrap::Self(L, 1, "WorldManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->sendScriptVars2Client();
  return 0;
}

// 0x00c18fe8  ClientToLua:8904  WorldManager::resetRandSeed  [已实现]
int lw_00c18fe8(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldManager *self = (WorldManager *)::LuaWrap::Self(L, 1, "WorldManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->resetRandSeed();
  return 0;
}

// 0x00c59540  ClientToLua:8917  WorldManager::addBluePrint  [已实现]
int lw_00c59540(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldManager *self = (WorldManager *)::LuaWrap::Self(L, 1, "WorldManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uint64_t a3 = (uint64_t)::LuaWrap::Num(L, 3);
  uintptr_t a4 = (uintptr_t)::LuaWrap::Num(L, 4);
  uintptr_t a5 = (uintptr_t)::LuaWrap::Num(L, 5);
  uintptr_t a6 = (uintptr_t)::LuaWrap::Num(L, 6);
  uintptr_t a7 = (uintptr_t)::LuaWrap::Num(L, 7);
  self->addBluePrint(a2, a3, a4, a5, a6, a7);
  return 0;
}

// 0x00c76928  ClientToLua:8932  WorldManager::addWaitDownloadRes  [已实现]
int lw_00c76928(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldManager *self = (WorldManager *)::LuaWrap::Self(L, 1, "WorldManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint64_t a2 = (uint64_t)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->addWaitDownloadRes(a2, a3);
  return 0;
}

}  // namespace LuaWrapFn
