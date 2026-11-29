// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_AchievementManager: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/AchievementManager.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00bae748  ClientToLua:6896  AchievementManager::setCurTrackID  [骨架空体]
int lw_00bae748(lua_State *L) {
  ++::LuaWrap::g_calls;
  AchievementManager *self = (AchievementManager *)::LuaWrap::Self(L, 1, "AchievementManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setCurTrackID(a2);
  return 0;
}

// 0x00bae7e8  ClientToLua:6895  AchievementManager::getTotalGameStatistics  [骨架空体]
int lw_00bae7e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AchievementManager *self = (AchievementManager *)::LuaWrap::Self(L, 1, "AchievementManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int r = self->getTotalGameStatistics(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bae8b8  ClientToLua:6894  AchievementManager::setTotalGameStatistics  [骨架空体]
int lw_00bae8b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AchievementManager *self = (AchievementManager *)::LuaWrap::Self(L, 1, "AchievementManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->setTotalGameStatistics(a2, a3, a4);
  return 0;
}

// 0x00bae9a8  ClientToLua:6893  AchievementManager::getAchievementRewardState  [骨架空体]
int lw_00bae9a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AchievementManager *self = (AchievementManager *)::LuaWrap::Self(L, 1, "AchievementManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getAchievementRewardState(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00baea58  ClientToLua:6892  AchievementManager::setAchievementRewardState  [骨架空体]
int lw_00baea58(lua_State *L) {
  ++::LuaWrap::g_calls;
  AchievementManager *self = (AchievementManager *)::LuaWrap::Self(L, 1, "AchievementManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->setAchievementRewardState(a2, a3);
  return 0;
}

// 0x00baeb18  ClientToLua:6891  AchievementManager::getAchievementState  [骨架空体]
int lw_00baeb18(lua_State *L) {
  ++::LuaWrap::g_calls;
  AchievementManager *self = (AchievementManager *)::LuaWrap::Self(L, 1, "AchievementManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getAchievementState(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00baebc8  ClientToLua:6890  AchievementManager::setAchievementState  [骨架空体]
int lw_00baebc8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AchievementManager *self = (AchievementManager *)::LuaWrap::Self(L, 1, "AchievementManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->setAchievementState(a2, a3);
  return 0;
}

// 0x00baec88  ClientToLua:6889  AchievementManager::getAchievementDef  [骨架空体]
int lw_00baec88(lua_State *L) {
  ++::LuaWrap::g_calls;
  AchievementManager *self = (AchievementManager *)::LuaWrap::Self(L, 1, "AchievementManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  void *r = (void *)self->getAchievementDef(a2);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00baed38  ClientToLua:6888  AchievementManager::getAchievementArryNum  [骨架空体]
int lw_00baed38(lua_State *L) {
  ++::LuaWrap::g_calls;
  AchievementManager *self = (AchievementManager *)::LuaWrap::Self(L, 1, "AchievementManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getAchievementArryNum(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00baede8  ClientToLua:6887  AchievementManager::setAchievementArryNum  [骨架空体]
int lw_00baede8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AchievementManager *self = (AchievementManager *)::LuaWrap::Self(L, 1, "AchievementManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->setAchievementArryNum(a2, a3, a4);
  return 0;
}

// 0x00baeed8  ClientToLua:6886  AchievementManager::initAchievementState  [骨架空体]
int lw_00baeed8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AchievementManager *self = (AchievementManager *)::LuaWrap::Self(L, 1, "AchievementManager");
  if (!self) return ::LuaWrap::MissSelf();
  AchievementDef *a2 = (AchievementDef *)::LuaWrap::Self(L, 2, "AchievementDef");
  if (!a2) return ::LuaWrap::MissArg();
  int r = self->initAchievementState(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1e8e4  ClientToLua:6897  AchievementManager::getCurTrackID  [骨架空体]
int lw_00c1e8e4(lua_State *L) {
  ++::LuaWrap::g_calls;
  AchievementManager *self = (AchievementManager *)::LuaWrap::Self(L, 1, "AchievementManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getCurTrackID();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1e960  ClientToLua:6885  AchievementManager::getAchievementSize  [骨架空体]
int lw_00c1e960(lua_State *L) {
  ++::LuaWrap::g_calls;
  AchievementManager *self = (AchievementManager *)::LuaWrap::Self(L, 1, "AchievementManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getAchievementSize();
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn
