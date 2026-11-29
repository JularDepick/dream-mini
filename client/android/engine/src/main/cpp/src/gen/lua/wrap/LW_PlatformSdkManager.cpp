// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_PlatformSdkManager: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include <string>
#include "platform/PlatformSdkManager.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b65c70  ClientToLua:6913  PlatformSdkManager::payToNew2  [已实现]
int lw_00b65c70(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlatformSdkManager *self = (PlatformSdkManager *)::LuaWrap::Self(L, 1, "PlatformSdkManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  char *a5 = ::LuaWrap::Str(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  char *a7 = ::LuaWrap::Str(L, 7);
  int a8 = (int)::LuaWrap::Num(L, 8);
  int r = self->payToNew2(a2, a3, a4, a5, a6, a7, a8);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b65e00  ClientToLua:6912  PlatformSdkManager::payToNew  [已实现]
int lw_00b65e00(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlatformSdkManager *self = (PlatformSdkManager *)::LuaWrap::Self(L, 1, "PlatformSdkManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  char *a5 = ::LuaWrap::Str(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int r = self->payToNew(a2, a3, a4, a5, a6);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bad988  ClientToLua:6954  PlatformSdkManager::setPayExtendParams  [已实现]
int lw_00bad988(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlatformSdkManager *self = (PlatformSdkManager *)::LuaWrap::Self(L, 1, "PlatformSdkManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->setPayExtendParams(a2, a3, a4);
  return 0;
}

// 0x00bada68  ClientToLua:6952  PlatformSdkManager::setSdkFloatMenu  [已实现]
int lw_00bada68(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlatformSdkManager *self = (PlatformSdkManager *)::LuaWrap::Self(L, 1, "PlatformSdkManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setSdkFloatMenu(a2);
  return 0;
}

// 0x00badb08  ClientToLua:6951  PlatformSdkManager::setSdkRoleInfo  [已实现]
int lw_00badb08(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlatformSdkManager *self = (PlatformSdkManager *)::LuaWrap::Self(L, 1, "PlatformSdkManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->setSdkRoleInfo(a2, a3, a4, a5);
  return 0;
}

// 0x00badc10  ClientToLua:6948  PlatformSdkManager::sdkAccountBinding  [已实现]
int lw_00badc10(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlatformSdkManager *self = (PlatformSdkManager *)::LuaWrap::Self(L, 1, "PlatformSdkManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->sdkAccountBinding(a2);
  return 0;
}

// 0x00badcb0  ClientToLua:6942  PlatformSdkManager::omletDeepLink  [已实现]
int lw_00badcb0(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlatformSdkManager *self = (PlatformSdkManager *)::LuaWrap::Self(L, 1, "PlatformSdkManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  self->omletDeepLink(a2, a3);
  return 0;
}

// 0x00badd68  ClientToLua:6940  PlatformSdkManager::setPatchStatus  [已实现]
int lw_00badd68(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlatformSdkManager *self = (PlatformSdkManager *)::LuaWrap::Self(L, 1, "PlatformSdkManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->setPatchStatus(a2, a3, a4);
  return 0;
}

// 0x00bade50  ClientToLua:6937  PlatformSdkManager::MtaTrackEvent  [已实现]
int lw_00bade50(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlatformSdkManager *self = (PlatformSdkManager *)::LuaWrap::Self(L, 1, "PlatformSdkManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  char *a4 = ::LuaWrap::Str(L, 4);
  self->MtaTrackEvent(a2, a3, a4);
  return 0;
}

// 0x00badf18  ClientToLua:6936  PlatformSdkManager::update  [已实现]
int lw_00badf18(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlatformSdkManager *self = (PlatformSdkManager *)::LuaWrap::Self(L, 1, "PlatformSdkManager");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->update(a2);
  return 0;
}

// 0x00badfb8  ClientToLua:6935  PlatformSdkManager::checkQQLogin  [已实现]
int lw_00badfb8(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlatformSdkManager *self = (PlatformSdkManager *)::LuaWrap::Self(L, 1, "PlatformSdkManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->checkQQLogin(a2);
  return 0;
}

// 0x00bae050  ClientToLua:6934  PlatformSdkManager::addQQFriend  [已实现]
int lw_00bae050(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlatformSdkManager *self = (PlatformSdkManager *)::LuaWrap::Self(L, 1, "PlatformSdkManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  char *a4 = ::LuaWrap::Str(L, 4);
  self->addQQFriend(a2, a3, a4);
  return 0;
}

// 0x00bae118  ClientToLua:6931  PlatformSdkManager::openQQVip  [已实现]
int lw_00bae118(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlatformSdkManager *self = (PlatformSdkManager *)::LuaWrap::Self(L, 1, "PlatformSdkManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->openQQVip(a2, a3);
  return 0;
}

// 0x00bae1e8  ClientToLua:6929  PlatformSdkManager::shareToQQ  [已实现]
int lw_00bae1e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlatformSdkManager *self = (PlatformSdkManager *)::LuaWrap::Self(L, 1, "PlatformSdkManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  char *a4 = ::LuaWrap::Str(L, 4);
  char *a5 = ::LuaWrap::Str(L, 5);
  self->shareToQQ(a2, a3, a4, a5);
  return 0;
}

// 0x00bae2d8  ClientToLua:6926  PlatformSdkManager::AndroidDeleteFile  [已实现]
int lw_00bae2d8(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlatformSdkManager *self = (PlatformSdkManager *)::LuaWrap::Self(L, 1, "PlatformSdkManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->AndroidDeleteFile(a2);
  return 0;
}

// 0x00bae360  ClientToLua:6923  PlatformSdkManager::BrowserShowWebpage  [已实现]
int lw_00bae360(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlatformSdkManager *self = (PlatformSdkManager *)::LuaWrap::Self(L, 1, "PlatformSdkManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->BrowserShowWebpage(a2, a3);
  return 0;
}

// 0x00bae418  ClientToLua:6920  PlatformSdkManager::WindowBrowserOpenWebpage  [已实现]
int lw_00bae418(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlatformSdkManager *self = (PlatformSdkManager *)::LuaWrap::Self(L, 1, "PlatformSdkManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  self->WindowBrowserOpenWebpage(a2, a3, a4, a5, a6);
  return 0;
}

// 0x00bae548  ClientToLua:6915  PlatformSdkManager::setApplePayTransactId  [已实现]
int lw_00bae548(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlatformSdkManager *self = (PlatformSdkManager *)::LuaWrap::Self(L, 1, "PlatformSdkManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->setApplePayTransactId(a2);
  return 0;
}

// 0x00bae5d0  ClientToLua:6911  PlatformSdkManager::payResult  [已实现]
int lw_00bae5d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlatformSdkManager *self = (PlatformSdkManager *)::LuaWrap::Self(L, 1, "PlatformSdkManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  char *a4 = ::LuaWrap::Str(L, 4);
  self->payResult(a2, a3, a4);
  return 0;
}

// 0x00bae6a8  ClientToLua:6909  PlatformSdkManager::createBodyAR  [已实现]
int lw_00bae6a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlatformSdkManager *self = (PlatformSdkManager *)::LuaWrap::Self(L, 1, "PlatformSdkManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->createBodyAR(a2);
  return 0;
}

// 0x00c0c75c  ClientToLua:6914  PlatformSdkManager::isQrPayEnabled  [骨架空体]
int lw_00c0c75c(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlatformSdkManager *self = (PlatformSdkManager *)::LuaWrap::Self(L, 1, "PlatformSdkManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->isQrPayEnabled();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1df90  ClientToLua:6959  PlatformSdkManager::isShareEnabled  [已实现]
int lw_00c1df90(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlatformSdkManager *self = (PlatformSdkManager *)::LuaWrap::Self(L, 1, "PlatformSdkManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool r = self->isShareEnabled();
  return ::LuaWrap::PushBool(L, r);
}

// 0x00c1e004  ClientToLua:6958  PlatformSdkManager::getShareLink  [已实现]
int lw_00c1e004(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlatformSdkManager *self = (PlatformSdkManager *)::LuaWrap::Self(L, 1, "PlatformSdkManager");
  if (!self) return ::LuaWrap::MissSelf();
  std::string r = self->getShareLink();
  return ::LuaWrap::PushStdStr(L, r);
}

// 0x00c1e078  ClientToLua:6957  PlatformSdkManager::moreGameEgame  [已实现]
int lw_00c1e078(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlatformSdkManager *self = (PlatformSdkManager *)::LuaWrap::Self(L, 1, "PlatformSdkManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->moreGameEgame();
  return 0;
}

// 0x00c1e0e0  ClientToLua:6956  PlatformSdkManager::hasTPPay  [已实现]
int lw_00c1e0e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlatformSdkManager *self = (PlatformSdkManager *)::LuaWrap::Self(L, 1, "PlatformSdkManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool r = self->hasTPPay();
  return ::LuaWrap::PushBool(L, r);
}

// 0x00c1e154  ClientToLua:6953  PlatformSdkManager::isSdkToStartGame  [已实现]
int lw_00c1e154(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlatformSdkManager *self = (PlatformSdkManager *)::LuaWrap::Self(L, 1, "PlatformSdkManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool r = self->isSdkToStartGame();
  return ::LuaWrap::PushBool(L, r);
}

// 0x00c1e1c8  ClientToLua:6949  PlatformSdkManager::sdkRealNameAuth  [已实现]
int lw_00c1e1c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlatformSdkManager *self = (PlatformSdkManager *)::LuaWrap::Self(L, 1, "PlatformSdkManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->sdkRealNameAuth();
  return 0;
}

// 0x00c1e230  ClientToLua:6947  PlatformSdkManager::sdkGameCenter  [已实现]
int lw_00c1e230(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlatformSdkManager *self = (PlatformSdkManager *)::LuaWrap::Self(L, 1, "PlatformSdkManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->sdkGameCenter();
  return 0;
}

// 0x00c1e298  ClientToLua:6946  PlatformSdkManager::sdkForum  [已实现]
int lw_00c1e298(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlatformSdkManager *self = (PlatformSdkManager *)::LuaWrap::Self(L, 1, "PlatformSdkManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->sdkForum();
  return 0;
}

// 0x00c1e300  ClientToLua:6945  PlatformSdkManager::sdkLogout  [已实现]
int lw_00c1e300(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlatformSdkManager *self = (PlatformSdkManager *)::LuaWrap::Self(L, 1, "PlatformSdkManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->sdkLogout();
  return 0;
}

// 0x00c1e368  ClientToLua:6944  PlatformSdkManager::sdkSwitch  [已实现]
int lw_00c1e368(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlatformSdkManager *self = (PlatformSdkManager *)::LuaWrap::Self(L, 1, "PlatformSdkManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->sdkSwitch();
  return 0;
}

// 0x00c1e3d0  ClientToLua:6943  PlatformSdkManager::sdkLogin  [已实现]
int lw_00c1e3d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlatformSdkManager *self = (PlatformSdkManager *)::LuaWrap::Self(L, 1, "PlatformSdkManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->sdkLogin();
  return 0;
}

// 0x00c1e438  ClientToLua:6950  PlatformSdkManager::sdkLogin  [已实现]
int lw_00c1e438(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlatformSdkManager *self = (PlatformSdkManager *)::LuaWrap::Self(L, 1, "PlatformSdkManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->sdkLogin(a2);
  return 0;
}

// 0x00c1e4c8  ClientToLua:6933  PlatformSdkManager::getPackageName  [已实现]
int lw_00c1e4c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlatformSdkManager *self = (PlatformSdkManager *)::LuaWrap::Self(L, 1, "PlatformSdkManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->getPackageName();
  return 0;
}

// 0x00c1e53c  ClientToLua:6930  PlatformSdkManager::openQQBuLuo  [已实现]
int lw_00c1e53c(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlatformSdkManager *self = (PlatformSdkManager *)::LuaWrap::Self(L, 1, "PlatformSdkManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->openQQBuLuo();
  return 0;
}

// 0x00c1e5b0  ClientToLua:6927  PlatformSdkManager::QueryContactPersons  [已实现]
int lw_00c1e5b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlatformSdkManager *self = (PlatformSdkManager *)::LuaWrap::Self(L, 1, "PlatformSdkManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->QueryContactPersons();
  return 0;
}

// 0x00c1e618  ClientToLua:6925  PlatformSdkManager::LoadSystemSoLib  [已实现]
int lw_00c1e618(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlatformSdkManager *self = (PlatformSdkManager *)::LuaWrap::Self(L, 1, "PlatformSdkManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->LoadSystemSoLib();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1e68c  ClientToLua:6924  PlatformSdkManager::ShowCameraQRScanner  [已实现]
int lw_00c1e68c(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlatformSdkManager *self = (PlatformSdkManager *)::LuaWrap::Self(L, 1, "PlatformSdkManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->ShowCameraQRScanner();
  return 0;
}

// 0x00c1e700  ClientToLua:6922  PlatformSdkManager::WindowBrowserShowWebpage  [已实现]
int lw_00c1e700(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlatformSdkManager *self = (PlatformSdkManager *)::LuaWrap::Self(L, 1, "PlatformSdkManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->WindowBrowserShowWebpage();
  return 0;
}

// 0x00c1e768  ClientToLua:6921  PlatformSdkManager::WindowBrowserCloseWebpage  [已实现]
int lw_00c1e768(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlatformSdkManager *self = (PlatformSdkManager *)::LuaWrap::Self(L, 1, "PlatformSdkManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->WindowBrowserCloseWebpage();
  return 0;
}

// 0x00c1e7d0  ClientToLua:6917  PlatformSdkManager::getMachineLocation  [已实现]
int lw_00c1e7d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlatformSdkManager *self = (PlatformSdkManager *)::LuaWrap::Self(L, 1, "PlatformSdkManager");
  if (!self) return ::LuaWrap::MissSelf();
  std::string r = self->getMachineLocation();
  return ::LuaWrap::PushStdStr(L, r);
}

// 0x00c1e870  ClientToLua:6910  PlatformSdkManager::isCollapsableDevice  [已实现]
int lw_00c1e870(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlatformSdkManager *self = (PlatformSdkManager *)::LuaWrap::Self(L, 1, "PlatformSdkManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool r = self->isCollapsableDevice();
  return ::LuaWrap::PushBool(L, r);
}

// 0x00c3d9c4  ClientToLua:6916  PlatformSdkManager::getApplePayTransactId  [已实现]
int lw_00c3d9c4(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlatformSdkManager *self = (PlatformSdkManager *)::LuaWrap::Self(L, 1, "PlatformSdkManager");
  if (!self) return ::LuaWrap::MissSelf();
  std::string r = self->getApplePayTransactId();
  return ::LuaWrap::PushStdStr(L, r);
}

// 0x00c3da84  ClientToLua:6939  PlatformSdkManager::getUrlAuth  [已实现]
int lw_00c3da84(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlatformSdkManager *self = (PlatformSdkManager *)::LuaWrap::Self(L, 1, "PlatformSdkManager");
  if (!self) return ::LuaWrap::MissSelf();
  std::string r = self->getUrlAuth();
  return ::LuaWrap::PushStdStr(L, r);
}

// 0x00c3e8ac  ClientToLua:6919  PlatformSdkManager::getTpLoginAccountParams  [已实现]
int lw_00c3e8ac(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlatformSdkManager *self = (PlatformSdkManager *)::LuaWrap::Self(L, 1, "PlatformSdkManager");
  if (!self) return ::LuaWrap::MissSelf();
  std::string r = self->getTpLoginAccountParams();
  return ::LuaWrap::PushStdStr(L, r);
}

// 0x00c3edf4  ClientToLua:6932  PlatformSdkManager::getQQUserInfo  [已实现]
int lw_00c3edf4(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlatformSdkManager *self = (PlatformSdkManager *)::LuaWrap::Self(L, 1, "PlatformSdkManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->getQQUserInfo();
  return 0;
}

// 0x00c3eeb4  ClientToLua:6918  PlatformSdkManager::getTpLoginAccount  [已实现]
int lw_00c3eeb4(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlatformSdkManager *self = (PlatformSdkManager *)::LuaWrap::Self(L, 1, "PlatformSdkManager");
  if (!self) return ::LuaWrap::MissSelf();
  std::string r = self->getTpLoginAccount();
  return ::LuaWrap::PushStdStr(L, r);
}

// 0x00c42990  ClientToLua:6955  PlatformSdkManager::setPayExtendParamsToSdk  [已实现]
int lw_00c42990(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlatformSdkManager *self = (PlatformSdkManager *)::LuaWrap::Self(L, 1, "PlatformSdkManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  std::string r = self->setPayExtendParamsToSdk(a2);
  return ::LuaWrap::PushStdStr(L, r);
}

// 0x00c557c0  ClientToLua:6928  PlatformSdkManager::GetContactPerson  [已实现]
int lw_00c557c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlatformSdkManager *self = (PlatformSdkManager *)::LuaWrap::Self(L, 1, "PlatformSdkManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  std::string r = self->GetContactPerson(a2);
  return ::LuaWrap::PushStdStr(L, r);
}

// 0x00c67128  ClientToLua:6938  PlatformSdkManager::setUrlAuth  [已实现]
int lw_00c67128(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlatformSdkManager *self = (PlatformSdkManager *)::LuaWrap::Self(L, 1, "PlatformSdkManager");
  if (!self) return ::LuaWrap::MissSelf();
  std::string a2 = ::LuaWrap::StdStr(L, 2);
  self->setUrlAuth(a2);
  return 0;
}

}  // namespace LuaWrapFn
