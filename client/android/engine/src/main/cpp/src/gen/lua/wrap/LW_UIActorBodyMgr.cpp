// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_UIActorBodyMgr: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/UIActorBodyMgr.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00ba592c  ClientToLua:7489  UIActorBodyMgr::releaseAvatarHeadBySaveId  [已实现]
int lw_00ba592c(lua_State *L) {
  ++::LuaWrap::g_calls;
  UIActorBodyMgr *self = (UIActorBodyMgr *)::LuaWrap::Self(L, 1, "UIActorBodyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->releaseAvatarHeadBySaveId(a2);
  return 0;
}

// 0x00ba59b4  ClientToLua:7488  UIActorBodyMgr::releaseAvatarIconBySaveId  [已实现]
int lw_00ba59b4(lua_State *L) {
  ++::LuaWrap::g_calls;
  UIActorBodyMgr *self = (UIActorBodyMgr *)::LuaWrap::Self(L, 1, "UIActorBodyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->releaseAvatarIconBySaveId(a2);
  return 0;
}

// 0x00ba5a3c  ClientToLua:7487  UIActorBodyMgr::GetAvatarIconDescBySaveId  [已实现]
int lw_00ba5a3c(lua_State *L) {
  ++::LuaWrap::g_calls;
  UIActorBodyMgr *self = (UIActorBodyMgr *)::LuaWrap::Self(L, 1, "UIActorBodyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  undefined4 r = self->GetAvatarIconDescBySaveId(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba5ad8  ClientToLua:7486  UIActorBodyMgr::GetAvatarHeadInfo  [骨架空体]
int lw_00ba5ad8(lua_State *L) {
  ++::LuaWrap::g_calls;
  UIActorBodyMgr *self = (UIActorBodyMgr *)::LuaWrap::Self(L, 1, "UIActorBodyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  int a8 = (int)::LuaWrap::Num(L, 8);
  char *a9 = ::LuaWrap::Str(L, 9);
  char *a10 = ::LuaWrap::Str(L, 10);
  self->GetAvatarHeadInfo(a2, a3, a4, a5, a6, a7, a8, a9, a10);
  return 0;
}

// 0x00ba5d28  ClientToLua:7485  UIActorBodyMgr::GetAvatarIconInfo  [骨架空体]
int lw_00ba5d28(lua_State *L) {
  ++::LuaWrap::g_calls;
  UIActorBodyMgr *self = (UIActorBodyMgr *)::LuaWrap::Self(L, 1, "UIActorBodyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  int a8 = (int)::LuaWrap::Num(L, 8);
  char *a9 = ::LuaWrap::Str(L, 9);
  char *a10 = ::LuaWrap::Str(L, 10);
  self->GetAvatarIconInfo(a2, a3, a4, a5, a6, a7, a8, a9, a10);
  return 0;
}

// 0x00ba5f78  ClientToLua:7484  UIActorBodyMgr::RemoveAvatarIcon  [已实现]
int lw_00ba5f78(lua_State *L) {
  ++::LuaWrap::g_calls;
  UIActorBodyMgr *self = (UIActorBodyMgr *)::LuaWrap::Self(L, 1, "UIActorBodyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->RemoveAvatarIcon(a2, a3);
  return 0;
}

// 0x00ba6038  ClientToLua:7483  UIActorBodyMgr::SaveAvatarIcon  [已实现]
int lw_00ba6038(lua_State *L) {
  ++::LuaWrap::g_calls;
  UIActorBodyMgr *self = (UIActorBodyMgr *)::LuaWrap::Self(L, 1, "UIActorBodyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->SaveAvatarIcon(a2, a3, a4);
  return 0;
}

// 0x00ba6120  ClientToLua:7482  UIActorBodyMgr::alterAvatarPartColorEx  [已实现]
int lw_00ba6120(lua_State *L) {
  ++::LuaWrap::g_calls;
  UIActorBodyMgr *self = (UIActorBodyMgr *)::LuaWrap::Self(L, 1, "UIActorBodyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  float a5 = (float)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  int a8 = (int)::LuaWrap::Num(L, 8);
  self->alterAvatarPartColorEx(a2, a3, a4, a5, a6, a7, a8);
  return 0;
}

// 0x00ba62b8  ClientToLua:7481  UIActorBodyMgr::alterAvatarPartEx  [已实现]
int lw_00ba62b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  UIActorBodyMgr *self = (UIActorBodyMgr *)::LuaWrap::Self(L, 1, "UIActorBodyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->alterAvatarPartEx(a2, a3, a4, a5);
  return 0;
}

// 0x00ba63d8  ClientToLua:7480  UIActorBodyMgr::alterSeatBodyTexStyleEx  [已实现]
int lw_00ba63d8(lua_State *L) {
  ++::LuaWrap::g_calls;
  UIActorBodyMgr *self = (UIActorBodyMgr *)::LuaWrap::Self(L, 1, "UIActorBodyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  float a5 = (float)::LuaWrap::Num(L, 5);
  float a6 = (float)::LuaWrap::Num(L, 6);
  float a7 = (float)::LuaWrap::Num(L, 7);
  float a8 = (float)::LuaWrap::Num(L, 8);
  float a9 = (float)::LuaWrap::Num(L, 9);
  float a10 = (float)::LuaWrap::Num(L, 10);
  float a11 = (float)::LuaWrap::Num(L, 11);
  bool a12 = (bool)::LuaWrap::Num(L, 12);
  self->alterSeatBodyTexStyleEx(a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12);
  return 0;
}

// 0x00ba6608  ClientToLua:7479  UIActorBodyMgr::onOneSeatAvatarBodyColorEvent  [已实现]
int lw_00ba6608(lua_State *L) {
  ++::LuaWrap::g_calls;
  UIActorBodyMgr *self = (UIActorBodyMgr *)::LuaWrap::Self(L, 1, "UIActorBodyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ActorBody *a2 = (ActorBody *)::LuaWrap::Self(L, 2, "ActorBody");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  float a5 = (float)::LuaWrap::Num(L, 5);
  float a6 = (float)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  int a8 = (int)::LuaWrap::Num(L, 8);
  int a9 = (int)::LuaWrap::Num(L, 9);
  self->onOneSeatAvatarBodyColorEvent(a2, a3, a4, a5, a6, a7, a8, a9);
  return 0;
}

// 0x00ba67b8  ClientToLua:7478  UIActorBodyMgr::onOneSeatAvtarEvent  [已实现]
int lw_00ba67b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  UIActorBodyMgr *self = (UIActorBodyMgr *)::LuaWrap::Self(L, 1, "UIActorBodyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ActorBody *a2 = (ActorBody *)::LuaWrap::Self(L, 2, "ActorBody");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  long a4 = (long)::LuaWrap::Num(L, 4);
  self->onOneSeatAvtarEvent(a2, a3, a4);
  return 0;
}

// 0x00ba6898  ClientToLua:7477  UIActorBodyMgr::onOneSeatEvent  [已实现]
int lw_00ba6898(lua_State *L) {
  ++::LuaWrap::g_calls;
  UIActorBodyMgr *self = (UIActorBodyMgr *)::LuaWrap::Self(L, 1, "UIActorBodyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ActorBody *a2 = (ActorBody *)::LuaWrap::Self(L, 2, "ActorBody");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->onOneSeatEvent(a2, a3);
  return 0;
}

// 0x00ba6958  ClientToLua:7475  UIActorBodyMgr::releasePointBody  [已实现]
int lw_00ba6958(lua_State *L) {
  ++::LuaWrap::g_calls;
  UIActorBodyMgr *self = (UIActorBodyMgr *)::LuaWrap::Self(L, 1, "UIActorBodyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->releasePointBody(a2);
  return 0;
}

// 0x00ba6a98  ClientToLua:7473  UIActorBodyMgr::clearActorbody  [已实现]
int lw_00ba6a98(lua_State *L) {
  ++::LuaWrap::g_calls;
  UIActorBodyMgr *self = (UIActorBodyMgr *)::LuaWrap::Self(L, 1, "UIActorBodyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ActorBody *a2 = (ActorBody *)::LuaWrap::Self(L, 2, "ActorBody");
  if (!a2) return ::LuaWrap::MissArg();
  self->clearActorbody(a2);
  return 0;
}

// 0x00ba6b28  ClientToLua:7470  UIActorBodyMgr::getSkinBodyIcon  [已实现]
int lw_00ba6b28(lua_State *L) {
  ++::LuaWrap::g_calls;
  UIActorBodyMgr *self = (UIActorBodyMgr *)::LuaWrap::Self(L, 1, "UIActorBodyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getSkinBodyIcon(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba6bf0  ClientToLua:7469  UIActorBodyMgr::unAvatarResZip  [已实现]
int lw_00ba6bf0(lua_State *L) {
  ++::LuaWrap::g_calls;
  UIActorBodyMgr *self = (UIActorBodyMgr *)::LuaWrap::Self(L, 1, "UIActorBodyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  undefined8 r = self->unAvatarResZip(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba6c84  ClientToLua:7468  UIActorBodyMgr::setStretchScreenState  [已实现]
int lw_00ba6c84(lua_State *L) {
  ++::LuaWrap::g_calls;
  UIActorBodyMgr *self = (UIActorBodyMgr *)::LuaWrap::Self(L, 1, "UIActorBodyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setStretchScreenState(a2);
  return 0;
}

// 0x00ba6d10  ClientToLua:7466  UIActorBodyMgr::getScreenColor  [已实现]
int lw_00ba6d10(lua_State *L) {
  ++::LuaWrap::g_calls;
  UIActorBodyMgr *self = (UIActorBodyMgr *)::LuaWrap::Self(L, 1, "UIActorBodyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  void *r = (void *)self->getScreenColor(a2, a3);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00ba6e00  ClientToLua:7465  UIActorBodyMgr::newShareAvatarBody  [已实现]
int lw_00ba6e00(lua_State *L) {
  ++::LuaWrap::g_calls;
  UIActorBodyMgr *self = (UIActorBodyMgr *)::LuaWrap::Self(L, 1, "UIActorBodyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int r = self->newShareAvatarBody(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba6ef8  ClientToLua:7464  UIActorBodyMgr::newShareRoleBody  [已实现]
int lw_00ba6ef8(lua_State *L) {
  ++::LuaWrap::g_calls;
  UIActorBodyMgr *self = (UIActorBodyMgr *)::LuaWrap::Self(L, 1, "UIActorBodyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  undefined4 r = self->newShareRoleBody(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba6ff0  ClientToLua:7463  UIActorBodyMgr::newShareHorseBody  [已实现]
int lw_00ba6ff0(lua_State *L) {
  ++::LuaWrap::g_calls;
  UIActorBodyMgr *self = (UIActorBodyMgr *)::LuaWrap::Self(L, 1, "UIActorBodyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  undefined4 r = self->newShareHorseBody(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba70e8  ClientToLua:7462  UIActorBodyMgr::newShareSkinBody  [骨架空体]
int lw_00ba70e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  UIActorBodyMgr *self = (UIActorBodyMgr *)::LuaWrap::Self(L, 1, "UIActorBodyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  undefined4 r = self->newShareSkinBody(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba71e0  ClientToLua:7461  UIActorBodyMgr::getChatShareBody  [已实现]
int lw_00ba71e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  UIActorBodyMgr *self = (UIActorBodyMgr *)::LuaWrap::Self(L, 1, "UIActorBodyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int r = self->getChatShareBody(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba72b0  ClientToLua:7458  UIActorBodyMgr::getItemsBody  [骨架空体]
int lw_00ba72b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  UIActorBodyMgr *self = (UIActorBodyMgr *)::LuaWrap::Self(L, 1, "UIActorBodyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->getItemsBody(a2, a3);
  return 0;
}

// 0x00ba7380  ClientToLua:7457  UIActorBodyMgr::getPlayerBody  [骨架空体]
int lw_00ba7380(lua_State *L) {
  ++::LuaWrap::g_calls;
  UIActorBodyMgr *self = (UIActorBodyMgr *)::LuaWrap::Self(L, 1, "UIActorBodyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  bool a5 = (bool)::LuaWrap::Num(L, 5);
  bool a6 = (bool)::LuaWrap::Num(L, 6);
  char *a7 = ::LuaWrap::Str(L, 7);
  self->getPlayerBody(a2, a3, a4, a5, a6, a7);
  return 0;
}

// 0x00ba74f0  ClientToLua:7454  UIActorBodyMgr::getMonsterBodyForOriDef  [已实现]
int lw_00ba74f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  UIActorBodyMgr *self = (UIActorBodyMgr *)::LuaWrap::Self(L, 1, "UIActorBodyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->getMonsterBodyForOriDef(a2, a3);
  return 0;
}

// 0x00ba75c0  ClientToLua:7453  UIActorBodyMgr::getMonsterBody  [已实现]
int lw_00ba75c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  UIActorBodyMgr *self = (UIActorBodyMgr *)::LuaWrap::Self(L, 1, "UIActorBodyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  undefined4 r = self->getMonsterBody(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba7690  ClientToLua:7452  UIActorBodyMgr::getPlantBody  [已实现]
int lw_00ba7690(lua_State *L) {
  ++::LuaWrap::g_calls;
  UIActorBodyMgr *self = (UIActorBodyMgr *)::LuaWrap::Self(L, 1, "UIActorBodyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  undefined4 r = self->getPlantBody(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba7760  ClientToLua:7451  UIActorBodyMgr::getHorseBody  [已实现]
int lw_00ba7760(lua_State *L) {
  ++::LuaWrap::g_calls;
  UIActorBodyMgr *self = (UIActorBodyMgr *)::LuaWrap::Self(L, 1, "UIActorBodyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  undefined4 r = self->getHorseBody(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba7830  ClientToLua:7450  UIActorBodyMgr::resetAvatarTexture  [已实现]
int lw_00ba7830(lua_State *L) {
  ++::LuaWrap::g_calls;
  UIActorBodyMgr *self = (UIActorBodyMgr *)::LuaWrap::Self(L, 1, "UIActorBodyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  undefined4 r = self->resetAvatarTexture(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba78f8  ClientToLua:7449  UIActorBodyMgr::getPointBody  [已实现]
int lw_00ba78f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  UIActorBodyMgr *self = (UIActorBodyMgr *)::LuaWrap::Self(L, 1, "UIActorBodyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  int r = self->getPointBody(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba79c8  ClientToLua:7447  UIActorBodyMgr::getTestAvatarBody  [已实现]
int lw_00ba79c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  UIActorBodyMgr *self = (UIActorBodyMgr *)::LuaWrap::Self(L, 1, "UIActorBodyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  int r = self->getTestAvatarBody(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba7a98  ClientToLua:7446  UIActorBodyMgr::getAvatarBody  [已实现]
int lw_00ba7a98(lua_State *L) {
  ++::LuaWrap::g_calls;
  UIActorBodyMgr *self = (UIActorBodyMgr *)::LuaWrap::Self(L, 1, "UIActorBodyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  int r = self->getAvatarBody(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba7b68  ClientToLua:7445  UIActorBodyMgr::releaseSkinBodyWithoutCache  [已实现]
int lw_00ba7b68(lua_State *L) {
  ++::LuaWrap::g_calls;
  UIActorBodyMgr *self = (UIActorBodyMgr *)::LuaWrap::Self(L, 1, "UIActorBodyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ActorBody *a2 = (ActorBody *)::LuaWrap::Self(L, 2, "ActorBody");
  if (!a2) return ::LuaWrap::MissArg();
  self->releaseSkinBodyWithoutCache(a2);
  return 0;
}

// 0x00ba7bf8  ClientToLua:7444  UIActorBodyMgr::getAvatarBodyWithoutCache  [已实现]
int lw_00ba7bf8(lua_State *L) {
  ++::LuaWrap::g_calls;
  UIActorBodyMgr *self = (UIActorBodyMgr *)::LuaWrap::Self(L, 1, "UIActorBodyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getAvatarBodyWithoutCache(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba7ca8  ClientToLua:7443  UIActorBodyMgr::getHorseBodyWithoutCache  [已实现]
int lw_00ba7ca8(lua_State *L) {
  ++::LuaWrap::g_calls;
  UIActorBodyMgr *self = (UIActorBodyMgr *)::LuaWrap::Self(L, 1, "UIActorBodyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getHorseBodyWithoutCache(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba7d58  ClientToLua:7442  UIActorBodyMgr::getRoleBodyWithoutCache  [已实现]
int lw_00ba7d58(lua_State *L) {
  ++::LuaWrap::g_calls;
  UIActorBodyMgr *self = (UIActorBodyMgr *)::LuaWrap::Self(L, 1, "UIActorBodyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getRoleBodyWithoutCache(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba7e08  ClientToLua:7441  UIActorBodyMgr::getSkinBodyWithoutCache  [骨架空体]
int lw_00ba7e08(lua_State *L) {
  ++::LuaWrap::g_calls;
  UIActorBodyMgr *self = (UIActorBodyMgr *)::LuaWrap::Self(L, 1, "UIActorBodyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getSkinBodyWithoutCache(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba7eb8  ClientToLua:7440  UIActorBodyMgr::getSkinBody  [骨架空体]
int lw_00ba7eb8(lua_State *L) {
  ++::LuaWrap::g_calls;
  UIActorBodyMgr *self = (UIActorBodyMgr *)::LuaWrap::Self(L, 1, "UIActorBodyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  int r = self->getSkinBody(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba7f88  ClientToLua:7439  UIActorBodyMgr::getRoleBody  [已实现]
int lw_00ba7f88(lua_State *L) {
  ++::LuaWrap::g_calls;
  UIActorBodyMgr *self = (UIActorBodyMgr *)::LuaWrap::Self(L, 1, "UIActorBodyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  undefined4 r = self->getRoleBody(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1be14  ClientToLua:7491  UIActorBodyMgr::releaseAvatarHead  [已实现]
int lw_00c1be14(lua_State *L) {
  ++::LuaWrap::g_calls;
  UIActorBodyMgr *self = (UIActorBodyMgr *)::LuaWrap::Self(L, 1, "UIActorBodyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->releaseAvatarHead();
  return 0;
}

// 0x00c1be7c  ClientToLua:7490  UIActorBodyMgr::releaseAvatarIcon  [已实现]
int lw_00c1be7c(lua_State *L) {
  ++::LuaWrap::g_calls;
  UIActorBodyMgr *self = (UIActorBodyMgr *)::LuaWrap::Self(L, 1, "UIActorBodyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->releaseAvatarIcon();
  return 0;
}

// 0x00c1bee4  ClientToLua:7476  UIActorBodyMgr::updateAvatarUIBody  [已实现]
int lw_00c1bee4(lua_State *L) {
  ++::LuaWrap::g_calls;
  UIActorBodyMgr *self = (UIActorBodyMgr *)::LuaWrap::Self(L, 1, "UIActorBodyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->updateAvatarUIBody();
  return 0;
}

// 0x00c1bf4c  ClientToLua:7474  UIActorBodyMgr::releaseFriendChatShareBody  [骨架空体]
int lw_00c1bf4c(lua_State *L) {
  ++::LuaWrap::g_calls;
  UIActorBodyMgr *self = (UIActorBodyMgr *)::LuaWrap::Self(L, 1, "UIActorBodyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->releaseFriendChatShareBody();
  return 0;
}

// 0x00c1bfb4  ClientToLua:7472  UIActorBodyMgr::releaseActorBodyWithoutAvatar  [已实现]
int lw_00c1bfb4(lua_State *L) {
  ++::LuaWrap::g_calls;
  UIActorBodyMgr *self = (UIActorBodyMgr *)::LuaWrap::Self(L, 1, "UIActorBodyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->releaseActorBodyWithoutAvatar();
  return 0;
}

// 0x00c1c01c  ClientToLua:7471  UIActorBodyMgr::releaseActorBody  [已实现]
int lw_00c1c01c(lua_State *L) {
  ++::LuaWrap::g_calls;
  UIActorBodyMgr *self = (UIActorBodyMgr *)::LuaWrap::Self(L, 1, "UIActorBodyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->releaseActorBody();
  return 0;
}

// 0x00c1c084  ClientToLua:7448  UIActorBodyMgr::getAvatarHeadBody  [已实现]
int lw_00c1c084(lua_State *L) {
  ++::LuaWrap::g_calls;
  UIActorBodyMgr *self = (UIActorBodyMgr *)::LuaWrap::Self(L, 1, "UIActorBodyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getAvatarHeadBody();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c43e20  ClientToLua:7467  UIActorBodyMgr::changeHSBToRGB  [已实现]
int lw_00c43e20(lua_State *L) {
  ++::LuaWrap::g_calls;
  UIActorBodyMgr *self = (UIActorBodyMgr *)::LuaWrap::Self(L, 1, "UIActorBodyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  self->changeHSBToRGB(a2, a3, a4);
  return 0;
}

}  // namespace LuaWrapFn
