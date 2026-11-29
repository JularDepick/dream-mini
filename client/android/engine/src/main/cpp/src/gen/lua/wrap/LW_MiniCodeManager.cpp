// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_MiniCodeManager: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/MiniCodeManager.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00fcb138  MiniCodeToLua:35  MiniCodeManager::miniCodeCallBack  [骨架空体]
int lw_00fcb138(lua_State *L) {
  ++::LuaWrap::g_calls;
  MiniCodeManager *self = (MiniCodeManager *)::LuaWrap::Self(L, 1, "MiniCodeManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->miniCodeCallBack(a2, a3, a4);
  return 0;
}

// 0x00fcb2a8  MiniCodeToLua:45  MiniCodeManager::setPlayerBackpackPriority  [骨架空体]
int lw_00fcb2a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  MiniCodeManager *self = (MiniCodeManager *)::LuaWrap::Self(L, 1, "MiniCodeManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setPlayerBackpackPriority(a2);
  return 0;
}

// 0x00fcb348  MiniCodeToLua:44  MiniCodeManager::findActorByWID  [骨架空体]
int lw_00fcb348(lua_State *L) {
  ++::LuaWrap::g_calls;
  MiniCodeManager *self = (MiniCodeManager *)::LuaWrap::Self(L, 1, "MiniCodeManager");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  undefined4 r = self->findActorByWID(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00fcb3f8  MiniCodeToLua:43  MiniCodeManager::doAction  [骨架空体]
int lw_00fcb3f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  MiniCodeManager *self = (MiniCodeManager *)::LuaWrap::Self(L, 1, "MiniCodeManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->doAction(a2, a3, a4);
  return 0;
}

// 0x00fcb4e0  MiniCodeToLua:40  MiniCodeManager::setTimerId  [骨架空体]
int lw_00fcb4e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  MiniCodeManager *self = (MiniCodeManager *)::LuaWrap::Self(L, 1, "MiniCodeManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setTimerId(a2);
  return 0;
}

// 0x00fcb580  MiniCodeToLua:38  MiniCodeManager::setMapLoadingState  [骨架空体]
int lw_00fcb580(lua_State *L) {
  ++::LuaWrap::g_calls;
  MiniCodeManager *self = (MiniCodeManager *)::LuaWrap::Self(L, 1, "MiniCodeManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setMapLoadingState(a2);
  return 0;
}

// 0x00fcb620  MiniCodeToLua:37  MiniCodeManager::setJimuRunning  [骨架空体]
int lw_00fcb620(lua_State *L) {
  ++::LuaWrap::g_calls;
  MiniCodeManager *self = (MiniCodeManager *)::LuaWrap::Self(L, 1, "MiniCodeManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setJimuRunning(a2);
  return 0;
}

// 0x00fcb6b0  MiniCodeToLua:36  MiniCodeManager::getRoleByObjId  [骨架空体]
int lw_00fcb6b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  MiniCodeManager *self = (MiniCodeManager *)::LuaWrap::Self(L, 1, "MiniCodeManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getRoleByObjId(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00fcb760  MiniCodeToLua:30  MiniCodeManager::getRule  [骨架空体]
int lw_00fcb760(lua_State *L) {
  ++::LuaWrap::g_calls;
  MiniCodeManager *self = (MiniCodeManager *)::LuaWrap::Self(L, 1, "MiniCodeManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined1 r = self->getRule(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00fcb808  MiniCodeToLua:29  MiniCodeManager::setRule  [骨架空体]
int lw_00fcb808(lua_State *L) {
  ++::LuaWrap::g_calls;
  MiniCodeManager *self = (MiniCodeManager *)::LuaWrap::Self(L, 1, "MiniCodeManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->setRule(a2, a3);
  return 0;
}

// 0x00fcb8c8  MiniCodeToLua:28  MiniCodeManager::allowFlying  [骨架空体]
int lw_00fcb8c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  MiniCodeManager *self = (MiniCodeManager *)::LuaWrap::Self(L, 1, "MiniCodeManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->allowFlying(a2);
  return 0;
}

// 0x00fcb954  MiniCodeToLua:27  MiniCodeManager::getSimilarity  [骨架空体]
int lw_00fcb954(lua_State *L) {
  ++::LuaWrap::g_calls;
  MiniCodeManager *self = (MiniCodeManager *)::LuaWrap::Self(L, 1, "MiniCodeManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  char *a4 = ::LuaWrap::Str(L, 4);
  bool a5 = (bool)::LuaWrap::Num(L, 5);
  self->getSimilarity(a2, a3, a4, a5);
  return 0;
}

// 0x00fcba60  MiniCodeToLua:26  MiniCodeManager::setView  [骨架空体]
int lw_00fcba60(lua_State *L) {
  ++::LuaWrap::g_calls;
  MiniCodeManager *self = (MiniCodeManager *)::LuaWrap::Self(L, 1, "MiniCodeManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->setView(a2, a3);
  return 0;
}

// 0x00fcbb20  MiniCodeToLua:25  MiniCodeManager::setWeather  [骨架空体]
int lw_00fcbb20(lua_State *L) {
  ++::LuaWrap::g_calls;
  MiniCodeManager *self = (MiniCodeManager *)::LuaWrap::Self(L, 1, "MiniCodeManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setWeather(a2);
  return 0;
}

// 0x00fcbbc0  MiniCodeToLua:24  MiniCodeManager::setTime  [骨架空体]
int lw_00fcbbc0(lua_State *L) {
  ++::LuaWrap::g_calls;
  MiniCodeManager *self = (MiniCodeManager *)::LuaWrap::Self(L, 1, "MiniCodeManager");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->setTime(a2);
  return 0;
}

// 0x00fcbc60  MiniCodeToLua:23  MiniCodeManager::setMouseFilter  [骨架空体]
int lw_00fcbc60(lua_State *L) {
  ++::LuaWrap::g_calls;
  MiniCodeManager *self = (MiniCodeManager *)::LuaWrap::Self(L, 1, "MiniCodeManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->setMouseFilter(a2, a3);
  return 0;
}

// 0x00fcbd20  MiniCodeToLua:22  MiniCodeManager::checkPositionRange  [骨架空体]
int lw_00fcbd20(lua_State *L) {
  ++::LuaWrap::g_calls;
  MiniCodeManager *self = (MiniCodeManager *)::LuaWrap::Self(L, 1, "MiniCodeManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  int a8 = (int)::LuaWrap::Num(L, 8);
  uint r = self->checkPositionRange(a2, a3, a4, a5, a6, a7, a8);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00fcbeb8  MiniCodeToLua:21  MiniCodeManager::checkBlock  [骨架空体]
int lw_00fcbeb8(lua_State *L) {
  ++::LuaWrap::g_calls;
  MiniCodeManager *self = (MiniCodeManager *)::LuaWrap::Self(L, 1, "MiniCodeManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  uint r = self->checkBlock(a2, a3, a4, a5);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00fcbfe0  MiniCodeToLua:20  MiniCodeManager::checkPosition  [骨架空体]
int lw_00fcbfe0(lua_State *L) {
  ++::LuaWrap::g_calls;
  MiniCodeManager *self = (MiniCodeManager *)::LuaWrap::Self(L, 1, "MiniCodeManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  bool r = self->checkPosition(a2, a3, a4, a5);
  return ::LuaWrap::PushBool(L, r);
}

// 0x00fcc108  MiniCodeToLua:19  MiniCodeManager::checkNextMoveAvailableForLua  [骨架空体]
int lw_00fcc108(lua_State *L) {
  ++::LuaWrap::g_calls;
  MiniCodeManager *self = (MiniCodeManager *)::LuaWrap::Self(L, 1, "MiniCodeManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->checkNextMoveAvailableForLua(a2, a3);
  return 0;
}

// 0x00fcc1f8  MiniCodeToLua:34  MiniCodeManager::isEduVersionOrEduRunMode  [骨架空体]
int lw_00fcc1f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  MiniCodeManager *self = (MiniCodeManager *)::LuaWrap::Self(L, 1, "MiniCodeManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint r = self->isEduVersionOrEduRunMode();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00fcc270  MiniCodeToLua:33  MiniCodeManager::isEduRunMode  [骨架空体]
int lw_00fcc270(lua_State *L) {
  ++::LuaWrap::g_calls;
  MiniCodeManager *self = (MiniCodeManager *)::LuaWrap::Self(L, 1, "MiniCodeManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined1 r = self->isEduRunMode();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00fcc2e8  MiniCodeToLua:32  MiniCodeManager::isEduVersion  [骨架空体]
int lw_00fcc2e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  MiniCodeManager *self = (MiniCodeManager *)::LuaWrap::Self(L, 1, "MiniCodeManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->isEduVersion();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00fcc360  MiniCodeToLua:46  MiniCodeManager::checkResetBaseItem  [骨架空体]
int lw_00fcc360(lua_State *L) {
  ++::LuaWrap::g_calls;
  MiniCodeManager *self = (MiniCodeManager *)::LuaWrap::Self(L, 1, "MiniCodeManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool r = self->checkResetBaseItem();
  return ::LuaWrap::PushBool(L, r);
}

}  // namespace LuaWrapFn
