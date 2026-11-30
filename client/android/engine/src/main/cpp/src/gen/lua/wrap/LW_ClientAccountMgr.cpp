// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_ClientAccountMgr: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/ClientAccountMgr.h"
#include "gen/types.h"
#include "gen/net/RoomDesc.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00bbfc90  ClientToLua:4043  ClientAccountMgr::setForceOpenWorldType  [骨架空体]
int lw_00bbfc90(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->setForceOpenWorldType(a2, a3);
  return 0;
}

// 0x00bbfd58  ClientToLua:4040  ClientAccountMgr::requestRoomKickAll  [骨架空体]
int lw_00bbfd58(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  undefined4 r = self->requestRoomKickAll(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bbfdf0  ClientToLua:4037  ClientAccountMgr::setCurWorldPassPortEndTime  [骨架空体]
int lw_00bbfdf0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->setCurWorldPassPortEndTime(a2, a3);
  return 0;
}

// 0x00bbfeb8  ClientToLua:4036  ClientAccountMgr::getCurWorldPassPortEndTime  [骨架空体]
int lw_00bbfeb8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  self->getCurWorldPassPortEndTime(a2);
  return 0;
}

// 0x00bbff68  ClientToLua:4035  ClientAccountMgr::setCurWorldName  [骨架空体]
int lw_00bbff68(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  undefined4 r = self->setCurWorldName((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bbfffc  ClientToLua:4030  ClientAccountMgr::setNearbySwitch  [骨架空体]
int lw_00bbfffc(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setNearbySwitch(a2);
  return 0;
}

// 0x00bc0088  ClientToLua:4023  ClientAccountMgr::toggleWorldType  [骨架空体]
int lw_00bc0088(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  self->toggleWorldType(a2);
  return 0;
}

// 0x00bc0130  ClientToLua:4021  ClientAccountMgr::createNewbieWorld  [骨架空体]
int lw_00bc0130(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->createNewbieWorld(a2);
  return 0;
}

// 0x00bc01d0  ClientToLua:4019  ClientAccountMgr::getSearchMapResult  [骨架空体]
int lw_00bc01d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getSearchMapResult(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bc0280  ClientToLua:4017  ClientAccountMgr::isSearchMapFinished  [骨架空体]
int lw_00bc0280(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined1 r = self->isSearchMapFinished(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bc0328  ClientToLua:4016  ClientAccountMgr::respSearchMap  [骨架空体]
int lw_00bc0328(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  tagOWWatchRes *a3 = (tagOWWatchRes *)::LuaWrap::Self(L, 3, "tagOWWatchRes");
  if (!a3) return ::LuaWrap::MissArg();
  self->respSearchMap(a2, (uintptr_t)a3);
  return 0;
}

// 0x00bc03e8  ClientToLua:4015  ClientAccountMgr::setCurGuideStep  [骨架空体]
int lw_00bc03e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setCurGuideStep(a2);
  return 0;
}

// 0x00bc0488  ClientToLua:4013  ClientAccountMgr::setCurGuideLevel  [骨架空体]
int lw_00bc0488(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setCurGuideLevel(a2);
  return 0;
}

// 0x00bc0528  ClientToLua:4011  ClientAccountMgr::getOwCommentInfo  [骨架空体]
int lw_00bc0528(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getOwCommentInfo(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bc05d8  ClientToLua:4009  ClientAccountMgr::delOwComment  [骨架空体]
int lw_00bc05d8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->delOwComment(a2);
  return 0;
}

// 0x00bc0678  ClientToLua:4005  ClientAccountMgr::removeFans  [骨架空体]
int lw_00bc0678(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->removeFans(a2);
  return 0;
}

// 0x00bc0718  ClientToLua:4004  ClientAccountMgr::getFansInfo  [骨架空体]
int lw_00bc0718(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->getFansInfo(a2, a3);
  return 0;
}

// 0x00bc07e8  ClientToLua:4002  ClientAccountMgr::addMyChat  [骨架空体]
int lw_00bc07e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  self->addMyChat(a2, (uintptr_t)a3);
  return 0;
}

// 0x00bc08a0  ClientToLua:4001  ClientAccountMgr::addWorms  [骨架空体]
int lw_00bc08a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->addWorms(a2, a3);
  return 0;
}

// 0x00bc0960  ClientToLua:4000  ClientAccountMgr::getWorms  [骨架空体]
int lw_00bc0960(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->getWorms(a2);
  return 0;
}

// 0x00bc0a10  ClientToLua:3999  ClientAccountMgr::addWater  [骨架空体]
int lw_00bc0a10(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->addWater(a2, a3);
  return 0;
}

// 0x00bc0ad0  ClientToLua:3998  ClientAccountMgr::getWater  [骨架空体]
int lw_00bc0ad0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->getWater(a2);
  return 0;
}

// 0x00bc0b80  ClientToLua:3995  ClientAccountMgr::isGradeOW  [骨架空体]
int lw_00bc0b80(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  self->isGradeOW(a2);
  return 0;
}

// 0x00bc0c28  ClientToLua:3994  ClientAccountMgr::needGetRoomPic  [骨架空体]
int lw_00bc0c28(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->needGetRoomPic(a2);
  return 0;
}

// 0x00bc0cb8  ClientToLua:3992  ClientAccountMgr::setForeRoomUin  [骨架空体]
int lw_00bc0cb8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setForeRoomUin(a2);
  return 0;
}

// 0x00bc0d58  ClientToLua:3991  ClientAccountMgr::addOWScore  [骨架空体]
int lw_00bc0d58(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  self->addOWScore(a2, a3);
  return 0;
}

// 0x00bc0f10  ClientToLua:3990  ClientAccountMgr::isSameWeek  [骨架空体]
int lw_00bc0f10(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->isSameWeek(a2, a3);
  return 0;
}

// 0x00bc0fe0  ClientToLua:3989  ClientAccountMgr::isOWSnapLocked  [骨架空体]
int lw_00bc0fe0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  self->isOWSnapLocked(a2);
  return 0;
}

// 0x00bc1088  ClientToLua:3988  ClientAccountMgr::setOWSnapLock  [骨架空体]
int lw_00bc1088(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->setOWSnapLock(a2, a3);
  return 0;
}

// 0x00bc1150  ClientToLua:3977  ClientAccountMgr::setCurNoviceGuideTask  [骨架空体]
int lw_00bc1150(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setCurNoviceGuideTask(a2);
  return 0;
}

// 0x00bc11f0  ClientToLua:3975  ClientAccountMgr::setNoviceGuideStateInt  [骨架空体]
int lw_00bc11f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->setNoviceGuideStateInt((uintptr_t)a2, a3);
  return 0;
}

// 0x00bc12a8  ClientToLua:3974  ClientAccountMgr::getNoviceGuideStateInt  [骨架空体]
int lw_00bc12a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  undefined4 r = self->getNoviceGuideStateInt((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bc1344  ClientToLua:3973  ClientAccountMgr::setNoviceGuideState  [骨架空体]
int lw_00bc1344(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->setNoviceGuideState((uintptr_t)a2, a3);
  return 0;
}

// 0x00bc13f0  ClientToLua:3972  ClientAccountMgr::getNoviceGuideState  [骨架空体]
int lw_00bc13f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  undefined4 r = self->getNoviceGuideState((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bc1488  ClientToLua:3971  ClientAccountMgr::getAttentionWorldDesc  [骨架空体]
int lw_00bc1488(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getAttentionWorldDesc(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bc1538  ClientToLua:3969  ClientAccountMgr::isAttentionWorld  [骨架空体]
int lw_00bc1538(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  self->isAttentionWorld(a2);
  return 0;
}

// 0x00bc15e0  ClientToLua:3968  ClientAccountMgr::removeAttentionIds  [骨架空体]
int lw_00bc15e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  self->removeAttentionIds(a2);
  return 0;
}

// 0x00bc1680  ClientToLua:3967  ClientAccountMgr::addAttentionIds  [骨架空体]
int lw_00bc1680(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  self->addAttentionIds(a2);
  return 0;
}

// 0x00bc1728  ClientToLua:3964  ClientAccountMgr::getWarchOwDesc  [骨架空体]
int lw_00bc1728(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getWarchOwDesc(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bc17d8  ClientToLua:3960  ClientAccountMgr::isInMyWorld  [骨架空体]
int lw_00bc17d8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  long long a3 = (long long)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->isInMyWorld(a2, a3, a4);
  return 0;
}

// 0x00bc18d0  ClientToLua:3959  ClientAccountMgr::delLoadWorldData  [骨架空体]
int lw_00bc18d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  self->delLoadWorldData(a2);
  return 0;
}

// 0x00bc1970  ClientToLua:3958  ClientAccountMgr::addLoadWorldData  [骨架空体]
int lw_00bc1970(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  long long a3 = (long long)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->addLoadWorldData(a2, a3, a4);
  return 0;
}

// 0x00bc1a60  ClientToLua:3957  ClientAccountMgr::continueDownloadWorld  [骨架空体]
int lw_00bc1a60(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  self->continueDownloadWorld(a2);
  return 0;
}

// 0x00bc1b00  ClientToLua:3956  ClientAccountMgr::pauseDownloadWorld  [骨架空体]
int lw_00bc1b00(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  self->pauseDownloadWorld(a2);
  return 0;
}

// 0x00bc1ba0  ClientToLua:3955  ClientAccountMgr::checkLoadWorld  [骨架空体]
int lw_00bc1ba0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  undefined4 r = self->checkLoadWorld(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bc1c50  ClientToLua:3954  ClientAccountMgr::requestLoadWorld  [骨架空体]
int lw_00bc1c50(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  undefined4 r = self->requestLoadWorld(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bc1cf8  ClientToLua:3950  ClientAccountMgr::requestDownWorld  [骨架空体]
int lw_00bc1cf8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->requestDownWorld(a2, a3);
  return 0;
}

// 0x00bc1dd0  ClientToLua:3949  ClientAccountMgr::requestChangeOWorldName  [骨架空体]
int lw_00bc1dd0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  self->requestChangeOWorldName(a2, (uintptr_t)a3);
  return 0;
}

// 0x00bc1e98  ClientToLua:3948  ClientAccountMgr::requestMemoOWorld  [骨架空体]
int lw_00bc1e98(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  self->requestMemoOWorld(a2, (uintptr_t)a3);
  return 0;
}

// 0x00bc1f60  ClientToLua:3947  ClientAccountMgr::requestAbortOpenWorld  [骨架空体]
int lw_00bc1f60(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  self->requestAbortOpenWorld(a2);
  return 0;
}

// 0x00bc2000  ClientToLua:3946  ClientAccountMgr::requestContinueOpenWorld  [骨架空体]
int lw_00bc2000(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  self->requestContinueOpenWorld(a2);
  return 0;
}

// 0x00bc20a0  ClientToLua:3945  ClientAccountMgr::requestPauseOpenWorld  [骨架空体]
int lw_00bc20a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  self->requestPauseOpenWorld(a2);
  return 0;
}

// 0x00bc2140  ClientToLua:3944  ClientAccountMgr::requestOpenOWorld  [骨架空体]
int lw_00bc2140(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  char *a5 = ::LuaWrap::Str(L, 5);
  char *a6 = ::LuaWrap::Str(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  char a8 = (char)::LuaWrap::Num(L, 8);
  char *a9 = ::LuaWrap::Str(L, 9);
  char *a10 = ::LuaWrap::Str(L, 10);
  int a11 = (int)::LuaWrap::Num(L, 11);
  int a12 = (int)::LuaWrap::Num(L, 12);
  int a13 = (int)::LuaWrap::Num(L, 13);
  int a14 = (int)::LuaWrap::Num(L, 14);
  self->requestOpenOWorld(a2, a3, a4, (uintptr_t)a5, (uintptr_t)a6, a7, a8, (uintptr_t)a9, (uintptr_t)a10, a11, a12, a13, a14);
  return 0;
}

// 0x00bc23c8  ClientToLua:3943  ClientAccountMgr::requestLockOWorld  [骨架空体]
int lw_00bc23c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  self->requestLockOWorld(a2);
  return 0;
}

// 0x00bc2470  ClientToLua:3942  ClientAccountMgr::addRentHostAddress  [骨架空体]
int lw_00bc2470(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  unsigned short a4 = (unsigned short)::LuaWrap::Num(L, 4);
  self->addRentHostAddress((uintptr_t)a2, (uintptr_t)a3, a4);
  return 0;
}

// 0x00bc2548  ClientToLua:3941  ClientAccountMgr::requestJoinRentWorld  [骨架空体]
int lw_00bc2548(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  int r = self->requestJoinRentWorld(a2, (uintptr_t)a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bc2610  ClientToLua:3940  ClientAccountMgr::requestConnectRentWorld  [骨架空体]
int lw_00bc2610(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  char *a7 = ::LuaWrap::Str(L, 7);
  self->requestConnectRentWorld(a2, (uintptr_t)a3, a4, a5, a6, (uintptr_t)a7);
  return 0;
}

// 0x00bc2778  ClientToLua:3939  ClientAccountMgr::requestJoinWorld  [骨架空体]
int lw_00bc2778(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->requestJoinWorld(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bc2820  ClientToLua:3938  ClientAccountMgr::requestConnectWorld  [骨架空体]
int lw_00bc2820(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  self->requestConnectWorld(a2, (uintptr_t)a3, a4, a5, a6);
  return 0;
}

// 0x00bc2968  ClientToLua:3933  ClientAccountMgr::canEditMod  [骨架空体]
int lw_00bc2968(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  char r = self->canEditMod(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bc2a10  ClientToLua:3932  ClientAccountMgr::getModDescByUUID  [骨架空体]
int lw_00bc2a10(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->getModDescByUUID((uintptr_t)a2);
  return 0;
}

// 0x00bc2ab0  ClientToLua:3930  ClientAccountMgr::isExistMod  [骨架空体]
int lw_00bc2ab0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  self->isExistMod(a2);
  return 0;
}

// 0x00bc2b58  ClientToLua:3929  ClientAccountMgr::CanOpenContainerForCopiedMap  [骨架空体]
int lw_00bc2b58(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  bool r = self->CanOpenContainerForCopiedMap(a2, a3);
  return ::LuaWrap::PushBool(L, r);
}

// 0x00bc2c28  ClientToLua:3928  ClientAccountMgr::GetUinFromWorldToolsInfoFile  [骨架空体]
int lw_00bc2c28(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  self->GetUinFromWorldToolsInfoFile(a2);
  return 0;
}

// 0x00bc2cd8  ClientToLua:3927  ClientAccountMgr::SaveWorldToolsInfoFile  [骨架空体]
int lw_00bc2cd8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  self->SaveWorldToolsInfoFile(a2);
  return 0;
}

// 0x00bc2d88  ClientToLua:3926  ClientAccountMgr::createWorldTools  [骨架空体]
int lw_00bc2d88(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  undefined4 r = self->createWorldTools(a2, (uintptr_t)a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bc2e58  ClientToLua:3925  ClientAccountMgr::setHeadFrameId  [骨架空体]
int lw_00bc2e58(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setHeadFrameId(a2);
  return 0;
}

// 0x00bc2ef8  ClientToLua:3924  ClientAccountMgr::setMultiLangDesc  [骨架空体]
int lw_00bc2ef8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  self->setMultiLangDesc(a2, (uintptr_t)a3);
  return 0;
}

// 0x00bc2fb8  ClientToLua:3923  ClientAccountMgr::setMultiLangName  [骨架空体]
int lw_00bc2fb8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  self->setMultiLangName(a2, (uintptr_t)a3);
  return 0;
}

// 0x00bc3078  ClientToLua:3921  ClientAccountMgr::setArchiveLang  [骨架空体]
int lw_00bc3078(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->setArchiveLang(a2, a3);
  return 0;
}

// 0x00bc3140  ClientToLua:3920  ClientAccountMgr::getWorldSupportLang  [骨架空体]
int lw_00bc3140(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  self->getWorldSupportLang(a2);
  return 0;
}

// 0x00bc31f0  ClientToLua:3919  ClientAccountMgr::setSupportLang  [骨架空体]
int lw_00bc31f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->setSupportLang(a2, a3);
  return 0;
}

// 0x00bc32b8  ClientToLua:3917  ClientAccountMgr::setCurWorldRecordButton  [骨架空体]
int lw_00bc32b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setCurWorldRecordButton(a2);
  return 0;
}

// 0x00bc3348  ClientToLua:3916  ClientAccountMgr::requestEnterWorld  [骨架空体]
int lw_00bc3348(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int r = self->requestEnterWorld(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bc3448  ClientToLua:3915  ClientAccountMgr::requestDeleteWorld  [骨架空体]
int lw_00bc3448(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  self->requestDeleteWorld(a2);
  return 0;
}

// 0x00bc34f0  ClientToLua:3914  ClientAccountMgr::requestCreateWorldByTempAsync  [骨架空体]
int lw_00bc34f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  self->requestCreateWorldByTempAsync(a2, (uintptr_t)a3);
  return 0;
}

// 0x00bc35b0  ClientToLua:3913  ClientAccountMgr::requestCreateWorldByTemp  [骨架空体]
int lw_00bc35b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  long long a3 = (long long)::LuaWrap::Num(L, 3);
  char *a4 = ::LuaWrap::Str(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  char *a6 = ::LuaWrap::Str(L, 6);
  self->requestCreateWorldByTemp(a2, a3, (uintptr_t)a4, a5, (uintptr_t)a6);
  return 0;
}

// 0x00bc36f8  ClientToLua:3912  ClientAccountMgr::preCreateWorldByTemp  [骨架空体]
int lw_00bc36f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  undefined8 r = self->preCreateWorldByTemp(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bc37a8  ClientToLua:3910  ClientAccountMgr::requestCreateWorld  [骨架空体]
int lw_00bc37a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  char *a5 = ::LuaWrap::Str(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  int a8 = (int)::LuaWrap::Num(L, 8);
  unsigned long long a9 = (unsigned long long)::LuaWrap::Num(L, 9);
  unsigned int a10 = (unsigned int)::LuaWrap::Num(L, 10);
  bool a11 = (bool)::LuaWrap::Num(L, 11);
  int a12 = (int)::LuaWrap::Num(L, 12);
  self->requestCreateWorld(a2, (uintptr_t)a3, a4, (uintptr_t)a5, a6, a7, a8, a9, a10, a11, a12);
  return 0;
}

// 0x00bc39c8  ClientToLua:3911  ClientAccountMgr::requestCreateWorld  [骨架空体]
int lw_00bc39c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  char *a5 = ::LuaWrap::Str(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  int a8 = (int)::LuaWrap::Num(L, 8);
  unsigned long long a9 = (unsigned long long)::LuaWrap::Num(L, 9);
  unsigned int a10 = (unsigned int)::LuaWrap::Num(L, 10);
  char *a11 = ::LuaWrap::Str(L, 11);
  int a12 = (int)::LuaWrap::Num(L, 12);
  self->requestCreateWorld(a2, (uintptr_t)a3, a4, (uintptr_t)a5, a6, a7, a8, a9, a10, (uintptr_t)a11, a12);
  return 0;
}

// 0x00bc3be0  ClientToLua:3909  ClientAccountMgr::requestCreateWorldByEducation  [骨架空体]
int lw_00bc3be0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  char *a5 = ::LuaWrap::Str(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  int a8 = (int)::LuaWrap::Num(L, 8);
  unsigned int a9 = (unsigned int)::LuaWrap::Num(L, 9);
  int a10 = (int)::LuaWrap::Num(L, 10);
  self->requestCreateWorldByEducation(a2, a3, a4, (uintptr_t)a5, a6, a7, a8, a9, a10);
  return 0;
}

// 0x00bc3dc0  ClientToLua:3908  ClientAccountMgr::doCreateWorldForEducation  [骨架空体]
int lw_00bc3dc0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  tagOWorld *a2 = (tagOWorld *)::LuaWrap::Self(L, 2, "tagOWorld");
  if (!a2) return ::LuaWrap::MissArg();
  long long a3 = (long long)::LuaWrap::Num(L, 3);
  char *a4 = ::LuaWrap::Str(L, 4);
  self->doCreateWorldForEducation((uintptr_t)a2, a3, (uintptr_t)a4);
  return 0;
}

// 0x00bc3eb8  ClientToLua:3907  ClientAccountMgr::requestCreateWorldMap  [骨架空体]
int lw_00bc3eb8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  unsigned long long a8 = (unsigned long long)::LuaWrap::Num(L, 8);
  self->requestCreateWorldMap(a2, (uintptr_t)a3, a4, a5, a6, a7, a8);
  return 0;
}

// 0x00bc4050  ClientToLua:3905  ClientAccountMgr::ReqReEnterRoom  [骨架空体]
int lw_00bc4050(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->ReqReEnterRoom(a2);
  return 0;
}

// 0x00bc40f0  ClientToLua:3904  ClientAccountMgr::requestRoomKickPlayer  [骨架空体]
int lw_00bc40f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->requestRoomKickPlayer(a2);
  return 0;
}

// 0x00bc4198  ClientToLua:3903  ClientAccountMgr::sendToRentClientKickInfo  [骨架空体]
int lw_00bc4198(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->sendToRentClientKickInfo(a2, a3, a4);
  return 0;
}

// 0x00bc4288  ClientToLua:3902  ClientAccountMgr::InsertRoomDescToRoomList  [骨架空体]
int lw_00bc4288(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  RoomDesc *a2 = (RoomDesc *)::LuaWrap::Self(L, 2, "RoomDesc");
  if (!a2) return ::LuaWrap::MissArg();
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->InsertRoomDescToRoomList((uintptr_t)a2, a3);
  return 0;
}

// 0x00bc4340  ClientToLua:3901  ClientAccountMgr::getRecentlyOpendOwnerIthRoom  [骨架空体]
int lw_00bc4340(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getRecentlyOpendOwnerIthRoom(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bc43f0  ClientToLua:3898  ClientAccountMgr::sendToClientKickInfo  [骨架空体]
int lw_00bc43f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->sendToClientKickInfo(a2, a3);
  return 0;
}

// 0x00bc44b0  ClientToLua:3895  ClientAccountMgr::uploadRoomIntros  [骨架空体]
int lw_00bc44b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->uploadRoomIntros(a2, a3);
  return 0;
}

// 0x00bc4578  ClientToLua:3893  ClientAccountMgr::uploadRoomMods  [骨架空体]
int lw_00bc4578(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->uploadRoomMods(a2, a3);
  return 0;
}

// 0x00bc4640  ClientToLua:3891  ClientAccountMgr::uploadRoomThumbnail  [骨架空体]
int lw_00bc4640(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->uploadRoomThumbnail(a2, a3);
  return 0;
}

// 0x00bc4708  ClientToLua:3886  ClientAccountMgr::getHotRoomDesc  [骨架空体]
int lw_00bc4708(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getHotRoomDesc(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bc47b8  ClientToLua:3884  ClientAccountMgr::findRoom  [骨架空体]
int lw_00bc47b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  void *r = (void *)self->findRoom(a2);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00bc4868  ClientToLua:3883  ClientAccountMgr::getIthRoom  [骨架空体]
int lw_00bc4868(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getIthRoom(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bc4918  ClientToLua:3881  ClientAccountMgr::requestManorRoomInfoByUin  [骨架空体]
int lw_00bc4918(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->requestManorRoomInfoByUin(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bc49c0  ClientToLua:3880  ClientAccountMgr::requestHotRoomList  [骨架空体]
int lw_00bc49c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int r = self->requestHotRoomList(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bc4ab0  ClientToLua:3875  ClientAccountMgr::loginRoomServer  [骨架空体]
int lw_00bc4ab0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int r = self->loginRoomServer(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bc4b78  ClientToLua:3874  ClientAccountMgr::syncWorldDesc  [骨架空体]
int lw_00bc4b78(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  char a3 = (char)::LuaWrap::Num(L, 3);
  self->syncWorldDesc(a2, a3);
  return 0;
}

// 0x00bc4c48  ClientToLua:3873  ClientAccountMgr::findWorldDesc  [骨架空体]
int lw_00bc4c48(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  self->findWorldDesc(a2);
  return 0;
}

// 0x00bc4cf8  ClientToLua:3871  ClientAccountMgr::uniAchievementFinish  [骨架空体]
int lw_00bc4cf8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->uniAchievementFinish(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bc4da0  ClientToLua:3858  ClientAccountMgr::getRoleIcon  [骨架空体]
int lw_00bc4da0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getRoleIcon(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c22864  ClientToLua:4044  ClientAccountMgr::getHGWorld  [骨架空体]
int lw_00c22864(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->getHGWorld();
  return 0;
}

// 0x00c228e0  ClientToLua:4038  ClientAccountMgr::resetCurWorldPassPortEndTime  [骨架空体]
int lw_00c228e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->resetCurWorldPassPortEndTime();
  return 0;
}

// 0x00c22948  ClientToLua:4034  ClientAccountMgr::saveWorldForNewMap  [骨架空体]
int lw_00c22948(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  undefined8 r = self->saveWorldForNewMap();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c229c4  ClientToLua:4029  ClientAccountMgr::clearNearbyRoomList  [骨架空体]
int lw_00c229c4(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->clearNearbyRoomList();
  return 0;
}

// 0x00c22a2c  ClientToLua:4028  ClientAccountMgr::initHistoryData  [骨架空体]
int lw_00c22a2c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->initHistoryData();
  return 0;
}

// 0x00c22a94  ClientToLua:4026  ClientAccountMgr::getCurHostRoom  [骨架空体]
int lw_00c22a94(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  void *r = (void *)self->getCurHostRoom();
  return ::LuaWrap::PushLight(L, r);
}

// 0x00c22b10  ClientToLua:4025  ClientAccountMgr::checkRoomServerLogin  [骨架空体]
int lw_00c22b10(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->checkRoomServerLogin();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c22b84  ClientToLua:4024  ClientAccountMgr::tryRoomServerLoginHttp  [骨架空体]
int lw_00c22b84(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->tryRoomServerLoginHttp();
  return 0;
}

// 0x00c22bec  ClientToLua:4022  ClientAccountMgr::enterGame2New  [骨架空体]
int lw_00c22bec(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->enterGame2New();
  return 0;
}

// 0x00c22c54  ClientToLua:4020  ClientAccountMgr::getSelfPing  [骨架空体]
int lw_00c22c54(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getSelfPing();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c22cd0  ClientToLua:4018  ClientAccountMgr::getSearchedMapNum  [骨架空体]
int lw_00c22cd0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getSearchedMapNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c22d4c  ClientToLua:4014  ClientAccountMgr::getCurGuideStep  [骨架空体]
int lw_00c22d4c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->getCurGuideStep();
  return 0;
}

// 0x00c22dc8  ClientToLua:4012  ClientAccountMgr::getCurGuideLevel  [骨架空体]
int lw_00c22dc8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->getCurGuideLevel();
  return 0;
}

// 0x00c22e44  ClientToLua:4010  ClientAccountMgr::getOffsetOwComment  [骨架空体]
int lw_00c22e44(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getOffsetOwComment();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c22ec0  ClientToLua:4008  ClientAccountMgr::getNumOwCommentList  [骨架空体]
int lw_00c22ec0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getNumOwCommentList();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c22f3c  ClientToLua:4007  ClientAccountMgr::isFreeze  [骨架空体]
int lw_00c22f3c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->isFreeze();
  return 0;
}

// 0x00c22fb0  ClientToLua:4006  ClientAccountMgr::getSvrTime  [骨架空体]
int lw_00c22fb0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->getSvrTime();
  return 0;
}

// 0x00c2302c  ClientToLua:4003  ClientAccountMgr::getFansMsgNum  [骨架空体]
int lw_00c2302c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->getFansMsgNum();
  return 0;
}

// 0x00c230a8  ClientToLua:3997  ClientAccountMgr::getFeedBack  [骨架空体]
int lw_00c230a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->getFeedBack();
  return 0;
}

// 0x00c23124  ClientToLua:3996  ClientAccountMgr::addFeedBack  [骨架空体]
int lw_00c23124(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->addFeedBack();
  return 0;
}

// 0x00c2318c  ClientToLua:3993  ClientAccountMgr::getForeRoomUin  [骨架空体]
int lw_00c2318c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getForeRoomUin();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c23208  ClientToLua:3987  ClientAccountMgr::isBindTPAccount  [骨架空体]
int lw_00c23208(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  uint r = self->isBindTPAccount();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c2327c  ClientToLua:3986  ClientAccountMgr::isBindAccount  [骨架空体]
int lw_00c2327c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  uint r = self->isBindAccount();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c232f0  ClientToLua:3985  ClientAccountMgr::getCurWorldDesc  [骨架空体]
int lw_00c232f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->getCurWorldDesc();
  return 0;
}

// 0x00c2336c  ClientToLua:3983  ClientAccountMgr::getNetIsp  [骨架空体]
int lw_00c2336c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getNetIsp();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c233e8  ClientToLua:3982  ClientAccountMgr::getNetProvince  [骨架空体]
int lw_00c233e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getNetProvince();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c23464  ClientToLua:3981  ClientAccountMgr::getRSMinVersion  [骨架空体]
int lw_00c23464(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getRSMinVersion();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c234e0  ClientToLua:3980  ClientAccountMgr::getRSMaxVersion  [骨架空体]
int lw_00c234e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getRSMaxVersion();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c2355c  ClientToLua:3979  ClientAccountMgr::getRSLatestVersion  [骨架空体]
int lw_00c2355c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getRSLatestVersion();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c235d8  ClientToLua:3978  ClientAccountMgr::getAccountData  [骨架空体]
int lw_00c235d8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getAccountData();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c23654  ClientToLua:3976  ClientAccountMgr::getCurNoviceGuideTask  [骨架空体]
int lw_00c23654(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getCurNoviceGuideTask();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c236d0  ClientToLua:3970  ClientAccountMgr::getAttentionOwNum  [骨架空体]
int lw_00c236d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getAttentionOwNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c2374c  ClientToLua:3966  ClientAccountMgr::clearAttentionOW  [骨架空体]
int lw_00c2374c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->clearAttentionOW();
  return 0;
}

// 0x00c237b4  ClientToLua:3965  ClientAccountMgr::clearExceptOW  [骨架空体]
int lw_00c237b4(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->clearExceptOW();
  return 0;
}

// 0x00c2381c  ClientToLua:3963  ClientAccountMgr::getWatchOWOffset  [骨架空体]
int lw_00c2381c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getWatchOWOffset();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c23898  ClientToLua:3962  ClientAccountMgr::getWatchOwNum  [骨架空体]
int lw_00c23898(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getWatchOwNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c23914  ClientToLua:3961  ClientAccountMgr::clearWatchOW  [骨架空体]
int lw_00c23914(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->clearWatchOW();
  return 0;
}

// 0x00c2397c  ClientToLua:3952  ClientAccountMgr::getFansNum  [骨架空体]
int lw_00c2397c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getFansNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c239f8  ClientToLua:3951  ClientAccountMgr::getBuddyNum  [骨架空体]
int lw_00c239f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getBuddyNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c23af0  ClientToLua:3935  ClientAccountMgr::getHeadModel  [骨架空体]
int lw_00c23af0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getHeadModel();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c23b6c  ClientToLua:3934  ClientAccountMgr::getRoleSkinModel  [骨架空体]
int lw_00c23b6c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getRoleSkinModel();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c23be8  ClientToLua:3922  ClientAccountMgr::getArchiveLang  [骨架空体]
int lw_00c23be8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getArchiveLang();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c23c64  ClientToLua:3918  ClientAccountMgr::getCurWorldRecordButton  [骨架空体]
int lw_00c23c64(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->getCurWorldRecordButton();
  return 0;
}

// 0x00c23cd8  ClientToLua:3906  ClientAccountMgr::requestEnterGame2New  [骨架空体]
int lw_00c23cd8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->requestEnterGame2New();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c23d4c  ClientToLua:3899  ClientAccountMgr::getNumRecentlyOpendOwnerRoom  [骨架空体]
int lw_00c23d4c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getNumRecentlyOpendOwnerRoom();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c23dc8  ClientToLua:3897  ClientAccountMgr::getRoomListEarliestCreateTime  [骨架空体]
int lw_00c23dc8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getRoomListEarliestCreateTime();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c23e44  ClientToLua:3892  ClientAccountMgr::onRoomThumbnailUploaded  [骨架空体]
int lw_00c23e44(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->onRoomThumbnailUploaded();
  return 0;
}

// 0x00c23eac  ClientToLua:3889  ClientAccountMgr::clearRecentlyOpenedOwnerRoomList  [骨架空体]
int lw_00c23eac(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->clearRecentlyOpenedOwnerRoomList();
  return 0;
}

// 0x00c23f14  ClientToLua:3888  ClientAccountMgr::clearHotRoomList  [骨架空体]
int lw_00c23f14(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->clearHotRoomList();
  return 0;
}

// 0x00c23f7c  ClientToLua:3887  ClientAccountMgr::clearRoomList  [骨架空体]
int lw_00c23f7c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->clearRoomList();
  return 0;
}

// 0x00c23fe4  ClientToLua:3885  ClientAccountMgr::getNumHotRoom  [骨架空体]
int lw_00c23fe4(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getNumHotRoom();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c24060  ClientToLua:3882  ClientAccountMgr::getNumRoom  [骨架空体]
int lw_00c24060(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getNumRoom();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c24150  ClientToLua:3876  ClientAccountMgr::logoutRoomServer  [骨架空体]
int lw_00c24150(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->logoutRoomServer();
  return 0;
}

// 0x00c241b8  ClientToLua:3872  ClientAccountMgr::isLogin  [骨架空体]
int lw_00c241b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  bool r = self->isLogin();
  return ::LuaWrap::PushBool(L, r);
}

// 0x00c2422c  ClientToLua:3870  ClientAccountMgr::getCredit  [骨架空体]
int lw_00c2422c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getCredit();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c242a8  ClientToLua:3869  ClientAccountMgr::getFlower  [骨架空体]
int lw_00c242a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getFlower();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c24324  ClientToLua:3868  ClientAccountMgr::getDiamond  [骨架空体]
int lw_00c24324(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getDiamond();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c243a0  ClientToLua:3867  ClientAccountMgr::getAchievementFinishNum  [骨架空体]
int lw_00c243a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getAchievementFinishNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c2441c  ClientToLua:3866  ClientAccountMgr::getAchievementPoints  [骨架空体]
int lw_00c2441c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getAchievementPoints();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c24498  ClientToLua:3865  ClientAccountMgr::getRoleCustomSkin  [骨架空体]
int lw_00c24498(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getRoleCustomSkin();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c2450c  ClientToLua:3864  ClientAccountMgr::getRoleModel  [骨架空体]
int lw_00c2450c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getRoleModel();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c24588  ClientToLua:3863  ClientAccountMgr::getAccountName  [骨架空体]
int lw_00c24588(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getAccountName();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c245fc  ClientToLua:3862  ClientAccountMgr::getNickName  [骨架空体]
int lw_00c245fc(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getNickName();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c24670  ClientToLua:3861  ClientAccountMgr::getEducationDefaultWorldId  [骨架空体]
int lw_00c24670(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->getEducationDefaultWorldId();
  return 0;
}

// 0x00c246ec  ClientToLua:3860  ClientAccountMgr::getCurWorldId  [骨架空体]
int lw_00c246ec(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  undefined8 r = self->getCurWorldId();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c24768  ClientToLua:3859  ClientAccountMgr::getUin  [骨架空体]
int lw_00c24768(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getUin();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c247e4  ClientToLua:3857  ClientAccountMgr::getMyRecentlyOpenedWorldList  [骨架空体]
int lw_00c247e4(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getMyRecentlyOpenedWorldList();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c24860  ClientToLua:3856  ClientAccountMgr::getHGWorldList  [骨架空体]
int lw_00c24860(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getHGWorldList();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c248dc  ClientToLua:3855  ClientAccountMgr::getOpenWorldList  [骨架空体]
int lw_00c248dc(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getOpenWorldList();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c24958  ClientToLua:3854  ClientAccountMgr::getMyWorldList  [骨架空体]
int lw_00c24958(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getMyWorldList();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c249d4  ClientToLua:3853  ClientAccountMgr::performResumeUpdateMyWorldList  [骨架空体]
int lw_00c249d4(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->performResumeUpdateMyWorldList();
  return 0;
}

// 0x00c3ca8c  ClientToLua:3984  ClientAccountMgr::getCurWorldSeed  [骨架空体]
int lw_00c3ca8c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getCurWorldSeed();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c3e728  ClientToLua:3879  ClientAccountMgr::getRoomServerUrl  [骨架空体]
int lw_00c3e728(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  void *r = (void *)self->getRoomServerUrl();
  return ::LuaWrap::PushLight(L, r);
}

// 0x00c41bb8  ClientToLua:3953  ClientAccountMgr::getBlueVipIconStr  [骨架空体]
int lw_00c41bb8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getBlueVipIconStr(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c435c8  ClientToLua:4032  ClientAccountMgr::getOneMapPath  [骨架空体]
int lw_00c435c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  void *r = (void *)self->getOneMapPath(a2, a3);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00c436e8  ClientToLua:4033  ClientAccountMgr::getMapPath  [骨架空体]
int lw_00c436e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientAccountMgr *self = (ClientAccountMgr *)::LuaWrap::Self(L, 1, "ClientAccountMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  void *r = (void *)self->getMapPath(a2, a3);
  return ::LuaWrap::PushLight(L, r);
}

}  // namespace LuaWrapFn
