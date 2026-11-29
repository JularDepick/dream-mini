// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_BaseSettingManager: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/BaseSettingManager.h"
#include "gen/types.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b94060  ClientToLua:8484  BaseSettingManager::setPlayerAttrState  [骨架空体]
int lw_00b94060(lua_State *L) {
  ++::LuaWrap::g_calls;
  BaseSettingManager *self = (BaseSettingManager *)::LuaWrap::Self(L, 1, "BaseSettingManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->setPlayerAttrState(a2, a3);
  return 0;
}

// 0x00b94120  ClientToLua:8483  BaseSettingManager::getPlayerAttrState  [骨架空体]
int lw_00b94120(lua_State *L) {
  ++::LuaWrap::g_calls;
  BaseSettingManager *self = (BaseSettingManager *)::LuaWrap::Self(L, 1, "BaseSettingManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool r = self->getPlayerAttrState(a2);
  return ::LuaWrap::PushBool(L, r);
}

// 0x00b941c8  ClientToLua:8480  BaseSettingManager::getLevelExp  [骨架空体]
int lw_00b941c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  BaseSettingManager *self = (BaseSettingManager *)::LuaWrap::Self(L, 1, "BaseSettingManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getLevelExp(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b94278  ClientToLua:8479  BaseSettingManager::setLevelExp  [骨架空体]
int lw_00b94278(lua_State *L) {
  ++::LuaWrap::g_calls;
  BaseSettingManager *self = (BaseSettingManager *)::LuaWrap::Self(L, 1, "BaseSettingManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->setLevelExp(a2, a3);
  return 0;
}

// 0x00b94338  ClientToLua:8478  BaseSettingManager::getLevelModelAttr  [骨架空体]
int lw_00b94338(lua_State *L) {
  ++::LuaWrap::g_calls;
  BaseSettingManager *self = (BaseSettingManager *)::LuaWrap::Self(L, 1, "BaseSettingManager");
  if (!self) return ::LuaWrap::MissSelf();
  LEVEL_MODE_ATTR_TYPE *p2 = (LEVEL_MODE_ATTR_TYPE *)::LuaWrap::Self(L, 2, "LEVEL_MODE_ATTR_TYPE");
  if (!p2) return ::LuaWrap::MissArg();
  undefined4 r = self->getLevelModelAttr(*p2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b943e8  ClientToLua:8477  BaseSettingManager::setLevelModelAttr  [骨架空体]
int lw_00b943e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  BaseSettingManager *self = (BaseSettingManager *)::LuaWrap::Self(L, 1, "BaseSettingManager");
  if (!self) return ::LuaWrap::MissSelf();
  LEVEL_MODE_ATTR_TYPE *p2 = (LEVEL_MODE_ATTR_TYPE *)::LuaWrap::Self(L, 2, "LEVEL_MODE_ATTR_TYPE");
  if (!p2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->setLevelModelAttr(*p2, a3);
  return 0;
}

// 0x00b944a8  ClientToLua:8476  BaseSettingManager::canAddTeam  [骨架空体]
int lw_00b944a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  BaseSettingManager *self = (BaseSettingManager *)::LuaWrap::Self(L, 1, "BaseSettingManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool r = self->canAddTeam(a2);
  return ::LuaWrap::PushBool(L, r);
}

// 0x00b94550  ClientToLua:8470  BaseSettingManager::setMapIntroMd5  [骨架空体]
int lw_00b94550(lua_State *L) {
  ++::LuaWrap::g_calls;
  BaseSettingManager *self = (BaseSettingManager *)::LuaWrap::Self(L, 1, "BaseSettingManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  unsigned int a3 = (unsigned int)::LuaWrap::Num(L, 3);
  self->setMapIntroMd5(a2, a3);
  return 0;
}

// 0x00b94610  ClientToLua:8469  BaseSettingManager::resetMapIntro  [骨架空体]
int lw_00b94610(lua_State *L) {
  ++::LuaWrap::g_calls;
  BaseSettingManager *self = (BaseSettingManager *)::LuaWrap::Self(L, 1, "BaseSettingManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->resetMapIntro(a2);
  return 0;
}

// 0x00b94698  ClientToLua:8468  BaseSettingManager::swapMapIntro  [骨架空体]
int lw_00b94698(lua_State *L) {
  ++::LuaWrap::g_calls;
  BaseSettingManager *self = (BaseSettingManager *)::LuaWrap::Self(L, 1, "BaseSettingManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->swapMapIntro(a2, a3);
  return 0;
}

// 0x00b94758  ClientToLua:8466  BaseSettingManager::removeMapIntro  [骨架空体]
int lw_00b94758(lua_State *L) {
  ++::LuaWrap::g_calls;
  BaseSettingManager *self = (BaseSettingManager *)::LuaWrap::Self(L, 1, "BaseSettingManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->removeMapIntro(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b94800  ClientToLua:8465  BaseSettingManager::setMapIntro  [骨架空体]
int lw_00b94800(lua_State *L) {
  ++::LuaWrap::g_calls;
  BaseSettingManager *self = (BaseSettingManager *)::LuaWrap::Self(L, 1, "BaseSettingManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  char *a4 = ::LuaWrap::Str(L, 4);
  bool a5 = (bool)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  self->setMapIntro(a2, a3, a4, a5, a6);
  return 0;
}

// 0x00b94938  ClientToLua:8464  BaseSettingManager::getMapIntro  [骨架空体]
int lw_00b94938(lua_State *L) {
  ++::LuaWrap::g_calls;
  BaseSettingManager *self = (BaseSettingManager *)::LuaWrap::Self(L, 1, "BaseSettingManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getMapIntro(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b949e8  ClientToLua:8463  BaseSettingManager::getIndexByTeamId  [骨架空体]
int lw_00b949e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  BaseSettingManager *self = (BaseSettingManager *)::LuaWrap::Self(L, 1, "BaseSettingManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  char r = self->getIndexByTeamId(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b94a98  ClientToLua:8462  BaseSettingManager::getEnabledTeamIdByIndex  [骨架空体]
int lw_00b94a98(lua_State *L) {
  ++::LuaWrap::g_calls;
  BaseSettingManager *self = (BaseSettingManager *)::LuaWrap::Self(L, 1, "BaseSettingManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getEnabledTeamIdByIndex(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b94b48  ClientToLua:8460  BaseSettingManager::getCurEnableTeams  [骨架空体]
int lw_00b94b48(lua_State *L) {
  ++::LuaWrap::g_calls;
  BaseSettingManager *self = (BaseSettingManager *)::LuaWrap::Self(L, 1, "BaseSettingManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  int r = self->getCurEnableTeams(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b94be8  ClientToLua:8459  BaseSettingManager::setTeamAssignMode  [骨架空体]
int lw_00b94be8(lua_State *L) {
  ++::LuaWrap::g_calls;
  BaseSettingManager *self = (BaseSettingManager *)::LuaWrap::Self(L, 1, "BaseSettingManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setTeamAssignMode(a2);
  return 0;
}

// 0x00b94c88  ClientToLua:8457  BaseSettingManager::setTeamEnable  [骨架空体]
int lw_00b94c88(lua_State *L) {
  ++::LuaWrap::g_calls;
  BaseSettingManager *self = (BaseSettingManager *)::LuaWrap::Self(L, 1, "BaseSettingManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->setTeamEnable(a2, a3);
  return 0;
}

// 0x00b94d48  ClientToLua:8456  BaseSettingManager::getTeamEnable  [骨架空体]
int lw_00b94d48(lua_State *L) {
  ++::LuaWrap::g_calls;
  BaseSettingManager *self = (BaseSettingManager *)::LuaWrap::Self(L, 1, "BaseSettingManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined1 r = self->getTeamEnable(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b94df0  ClientToLua:8455  BaseSettingManager::setTeamPlayerNum  [骨架空体]
int lw_00b94df0(lua_State *L) {
  ++::LuaWrap::g_calls;
  BaseSettingManager *self = (BaseSettingManager *)::LuaWrap::Self(L, 1, "BaseSettingManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->setTeamPlayerNum(a2, a3);
  return 0;
}

// 0x00b94f60  ClientToLua:8454  BaseSettingManager::setTeamName  [骨架空体]
int lw_00b94f60(lua_State *L) {
  ++::LuaWrap::g_calls;
  BaseSettingManager *self = (BaseSettingManager *)::LuaWrap::Self(L, 1, "BaseSettingManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->setTeamName(a2, a3);
  return 0;
}

// 0x00b95018  ClientToLua:8453  BaseSettingManager::getTeamName  [骨架空体]
int lw_00b95018(lua_State *L) {
  ++::LuaWrap::g_calls;
  BaseSettingManager *self = (BaseSettingManager *)::LuaWrap::Self(L, 1, "BaseSettingManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getTeamName(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b950c0  ClientToLua:8452  BaseSettingManager::setCustomFuncState  [骨架空体]
int lw_00b950c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  BaseSettingManager *self = (BaseSettingManager *)::LuaWrap::Self(L, 1, "BaseSettingManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->setCustomFuncState(a2, a3, a4);
  return 0;
}

// 0x00b951a8  ClientToLua:8451  BaseSettingManager::getCustomFuncState  [骨架空体]
int lw_00b951a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  BaseSettingManager *self = (BaseSettingManager *)::LuaWrap::Self(L, 1, "BaseSettingManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->getCustomFuncState(a2, a3);
  return 0;
}

// 0x00b95280  ClientToLua:8450  BaseSettingManager::getPermitStatesValue  [骨架空体]
int lw_00b95280(lua_State *L) {
  ++::LuaWrap::g_calls;
  BaseSettingManager *self = (BaseSettingManager *)::LuaWrap::Self(L, 1, "BaseSettingManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->getPermitStatesValue(a2);
  return 0;
}

// 0x00b95330  ClientToLua:8449  BaseSettingManager::setPlayerPermit  [骨架空体]
int lw_00b95330(lua_State *L) {
  ++::LuaWrap::g_calls;
  BaseSettingManager *self = (BaseSettingManager *)::LuaWrap::Self(L, 1, "BaseSettingManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->setPlayerPermit(a2, a3, a4);
  return 0;
}

// 0x00b95418  ClientToLua:8448  BaseSettingManager::getPlayerPermit  [骨架空体]
int lw_00b95418(lua_State *L) {
  ++::LuaWrap::g_calls;
  BaseSettingManager *self = (BaseSettingManager *)::LuaWrap::Self(L, 1, "BaseSettingManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  uint r = self->getPlayerPermit(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b954f0  ClientToLua:8447  BaseSettingManager::setPlayerBaseModelData  [骨架空体]
int lw_00b954f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  BaseSettingManager *self = (BaseSettingManager *)::LuaWrap::Self(L, 1, "BaseSettingManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->setPlayerBaseModelData(a2, a3);
  return 0;
}

// 0x00b955a8  ClientToLua:8446  BaseSettingManager::getPlayerBaseModelData  [骨架空体]
int lw_00b955a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  BaseSettingManager *self = (BaseSettingManager *)::LuaWrap::Self(L, 1, "BaseSettingManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  undefined4 r = self->getPlayerBaseModelData(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b95670  ClientToLua:8444  BaseSettingManager::setPlayerBaseModel  [骨架空体]
int lw_00b95670(lua_State *L) {
  ++::LuaWrap::g_calls;
  BaseSettingManager *self = (BaseSettingManager *)::LuaWrap::Self(L, 1, "BaseSettingManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->setPlayerBaseModel(a2, a3, a4);
  return 0;
}

// 0x00b95758  ClientToLua:8443  BaseSettingManager::getPlayerBaseModelScale  [骨架空体]
int lw_00b95758(lua_State *L) {
  ++::LuaWrap::g_calls;
  BaseSettingManager *self = (BaseSettingManager *)::LuaWrap::Self(L, 1, "BaseSettingManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->getPlayerBaseModelScale(a2);
  return 0;
}

// 0x00b95808  ClientToLua:8442  BaseSettingManager::getPlayerBaseModelID  [骨架空体]
int lw_00b95808(lua_State *L) {
  ++::LuaWrap::g_calls;
  BaseSettingManager *self = (BaseSettingManager *)::LuaWrap::Self(L, 1, "BaseSettingManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->getPlayerBaseModelID(a2);
  return 0;
}

// 0x00b958b0  ClientToLua:8441  BaseSettingManager::setPlayerBaseItem  [骨架空体]
int lw_00b958b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  BaseSettingManager *self = (BaseSettingManager *)::LuaWrap::Self(L, 1, "BaseSettingManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->setPlayerBaseItem(a2, a3, a4, a5);
  return 0;
}

// 0x00b959d0  ClientToLua:8440  BaseSettingManager::getPlayerBaseItem  [骨架空体]
int lw_00b959d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  BaseSettingManager *self = (BaseSettingManager *)::LuaWrap::Self(L, 1, "BaseSettingManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->getPlayerBaseItem(a2, a3);
  return 0;
}

// 0x00b95aa8  ClientToLua:8439  BaseSettingManager::setPlayerBaseAttr  [骨架空体]
int lw_00b95aa8(lua_State *L) {
  ++::LuaWrap::g_calls;
  BaseSettingManager *self = (BaseSettingManager *)::LuaWrap::Self(L, 1, "BaseSettingManager");
  if (!self) return ::LuaWrap::MissSelf();
  PRIME_ATTR_TYPE *p2 = (PRIME_ATTR_TYPE *)::LuaWrap::Self(L, 2, "PRIME_ATTR_TYPE");
  if (!p2) return ::LuaWrap::MissArg();
  float a3 = (float)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->setPlayerBaseAttr(*p2, a3, a4);
  return 0;
}

// 0x00b95b98  ClientToLua:8438  BaseSettingManager::getPlayerBaseAttr  [骨架空体]
int lw_00b95b98(lua_State *L) {
  ++::LuaWrap::g_calls;
  BaseSettingManager *self = (BaseSettingManager *)::LuaWrap::Self(L, 1, "BaseSettingManager");
  if (!self) return ::LuaWrap::MissSelf();
  PRIME_ATTR_TYPE *p2 = (PRIME_ATTR_TYPE *)::LuaWrap::Self(L, 2, "PRIME_ATTR_TYPE");
  if (!p2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->getPlayerBaseAttr(*p2, a3);
  return 0;
}

// 0x00c19050  ClientToLua:8482  BaseSettingManager::getMaxLevel  [骨架空体]
int lw_00c19050(lua_State *L) {
  ++::LuaWrap::g_calls;
  BaseSettingManager *self = (BaseSettingManager *)::LuaWrap::Self(L, 1, "BaseSettingManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->getMaxLevel();
  return 0;
}

// 0x00c190cc  ClientToLua:8481  BaseSettingManager::isOpenLevelModel  [骨架空体]
int lw_00c190cc(lua_State *L) {
  ++::LuaWrap::g_calls;
  BaseSettingManager *self = (BaseSettingManager *)::LuaWrap::Self(L, 1, "BaseSettingManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool r = self->isOpenLevelModel();
  return ::LuaWrap::PushBool(L, r);
}

// 0x00c19140  ClientToLua:8475  BaseSettingManager::getRandomTeam  [骨架空体]
int lw_00c19140(lua_State *L) {
  ++::LuaWrap::g_calls;
  BaseSettingManager *self = (BaseSettingManager *)::LuaWrap::Self(L, 1, "BaseSettingManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->getRandomTeam();
  return 0;
}

// 0x00c191bc  ClientToLua:8474  BaseSettingManager::getNeedShowSelTeamFrame  [骨架空体]
int lw_00c191bc(lua_State *L) {
  ++::LuaWrap::g_calls;
  BaseSettingManager *self = (BaseSettingManager *)::LuaWrap::Self(L, 1, "BaseSettingManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool r = self->getNeedShowSelTeamFrame();
  return ::LuaWrap::PushBool(L, r);
}

// 0x00c19230  ClientToLua:8473  BaseSettingManager::getNeedShowIntroFrame  [骨架空体]
int lw_00c19230(lua_State *L) {
  ++::LuaWrap::g_calls;
  BaseSettingManager *self = (BaseSettingManager *)::LuaWrap::Self(L, 1, "BaseSettingManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool r = self->getNeedShowIntroFrame();
  return ::LuaWrap::PushBool(L, r);
}

// 0x00c192a4  ClientToLua:8461  BaseSettingManager::getEnabledTeamsNum  [骨架空体]
int lw_00c192a4(lua_State *L) {
  ++::LuaWrap::g_calls;
  BaseSettingManager *self = (BaseSettingManager *)::LuaWrap::Self(L, 1, "BaseSettingManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->getEnabledTeamsNum();
  return 0;
}

// 0x00c19320  ClientToLua:8458  BaseSettingManager::getTeamAssignMode  [骨架空体]
int lw_00c19320(lua_State *L) {
  ++::LuaWrap::g_calls;
  BaseSettingManager *self = (BaseSettingManager *)::LuaWrap::Self(L, 1, "BaseSettingManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getTeamAssignMode();
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn
