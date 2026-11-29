// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_FrameManager: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/FrameManager.h"
#include "ogre/core/OgreFixedString.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00f5afb4  UITolua:628  FrameManager::disRegisterObject  [已实现]
int lw_00f5afb4(lua_State *L) {
  ++::LuaWrap::g_calls;
  FrameManager *self = (FrameManager *)::LuaWrap::Self(L, 1, "FrameManager");
  if (!self) return ::LuaWrap::MissSelf();
  LayoutFrame *a2 = (LayoutFrame *)::LuaWrap::Self(L, 2, "LayoutFrame");
  if (!a2) return ::LuaWrap::MissArg();
  Frame *a3 = (Frame *)::LuaWrap::Self(L, 3, "Frame");
  if (!a3) return ::LuaWrap::MissArg();
  self->disRegisterObject(a2, a3);
  return 0;
}

// 0x00f5b06c  UITolua:627  FrameManager::disRegisterFromFrameMgr  [已实现]
int lw_00f5b06c(lua_State *L) {
  ++::LuaWrap::g_calls;
  FrameManager *self = (FrameManager *)::LuaWrap::Self(L, 1, "FrameManager");
  if (!self) return ::LuaWrap::MissSelf();
  Frame *a2 = (Frame *)::LuaWrap::Self(L, 2, "Frame");
  if (!a2) return ::LuaWrap::MissArg();
  Frame *a3 = (Frame *)::LuaWrap::Self(L, 3, "Frame");
  if (!a3) return ::LuaWrap::MissArg();
  self->disRegisterFromFrameMgr(a2, a3);
  return 0;
}

// 0x00f5b120  UITolua:626  FrameManager::DeleteFrameByName  [已实现]
int lw_00f5b120(lua_State *L) {
  ++::LuaWrap::g_calls;
  FrameManager *self = (FrameManager *)::LuaWrap::Self(L, 1, "FrameManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->DeleteFrameByName(a2);
  return 0;
}

// 0x00f5b1b8  UITolua:625  FrameManager::CreateFrameListByIndex  [已实现]
int lw_00f5b1b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  FrameManager *self = (FrameManager *)::LuaWrap::Self(L, 1, "FrameManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  char *a4 = ::LuaWrap::Str(L, 4);
  char *a5 = ::LuaWrap::Str(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  self->CreateFrameListByIndex(a2, a3, a4, a5, a6, a7);
  return 0;
}

// 0x00f5b310  UITolua:624  FrameManager::CreateFrameList  [已实现]
int lw_00f5b310(lua_State *L) {
  ++::LuaWrap::g_calls;
  FrameManager *self = (FrameManager *)::LuaWrap::Self(L, 1, "FrameManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  char *a4 = ::LuaWrap::Str(L, 4);
  char *a5 = ::LuaWrap::Str(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  self->CreateFrameList(a2, a3, a4, a5, a6);
  return 0;
}

// 0x00f5b440  UITolua:623  FrameManager::DeleteTemplateByName  [已实现]
int lw_00f5b440(lua_State *L) {
  ++::LuaWrap::g_calls;
  FrameManager *self = (FrameManager *)::LuaWrap::Self(L, 1, "FrameManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  undefined4 r = self->DeleteTemplateByName(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f5b4d4  UITolua:622  FrameManager::CreateFrameByTemplate  [已实现]
int lw_00f5b4d4(lua_State *L) {
  ++::LuaWrap::g_calls;
  FrameManager *self = (FrameManager *)::LuaWrap::Self(L, 1, "FrameManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  char *a4 = ::LuaWrap::Str(L, 4);
  char *a5 = ::LuaWrap::Str(L, 5);
  void *r = (void *)self->CreateFrameByTemplate(a2, a3, a4, a5);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00f5b5d4  UITolua:621  FrameManager::BringFrameAboveFrame  [骨架空体]
int lw_00f5b5d4(lua_State *L) {
  ++::LuaWrap::g_calls;
  FrameManager *self = (FrameManager *)::LuaWrap::Self(L, 1, "FrameManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  undefined4 r = self->BringFrameAboveFrame(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f5b688  UITolua:620  FrameManager::GetFrameByIndex  [已实现]
int lw_00f5b688(lua_State *L) {
  ++::LuaWrap::g_calls;
  FrameManager *self = (FrameManager *)::LuaWrap::Self(L, 1, "FrameManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->GetFrameByIndex(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f5b738  UITolua:618  FrameManager::frameShow  [已实现]
int lw_00f5b738(lua_State *L) {
  ++::LuaWrap::g_calls;
  FrameManager *self = (FrameManager *)::LuaWrap::Self(L, 1, "FrameManager");
  if (!self) return ::LuaWrap::MissSelf();
  Frame *a2 = (Frame *)::LuaWrap::Self(L, 2, "Frame");
  if (!a2) return ::LuaWrap::MissArg();
  self->frameShow(a2);
  return 0;
}

// 0x00f5b7c8  UITolua:617  FrameManager::frameHide  [已实现]
int lw_00f5b7c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  FrameManager *self = (FrameManager *)::LuaWrap::Self(L, 1, "FrameManager");
  if (!self) return ::LuaWrap::MissSelf();
  Frame *a2 = (Frame *)::LuaWrap::Self(L, 2, "Frame");
  if (!a2) return ::LuaWrap::MissArg();
  self->frameHide(a2);
  return 0;
}

// 0x00f5b858  UITolua:614  FrameManager::setCurEditBox  [骨架空体]
int lw_00f5b858(lua_State *L) {
  ++::LuaWrap::g_calls;
  FrameManager *self = (FrameManager *)::LuaWrap::Self(L, 1, "FrameManager");
  if (!self) return ::LuaWrap::MissSelf();
  Frame *a2 = (Frame *)::LuaWrap::Self(L, 2, "Frame");
  if (!a2) return ::LuaWrap::MissArg();
  self->setCurEditBox(a2);
  return 0;
}

// 0x00f5b8e8  UITolua:612  FrameManager::EnableAccelerator  [已实现]
int lw_00f5b8e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  FrameManager *self = (FrameManager *)::LuaWrap::Self(L, 1, "FrameManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->EnableAccelerator(a2);
  return 0;
}

// 0x00f5b974  UITolua:610  FrameManager::SetLayoutFrameToGlobal  [骨架空体]
int lw_00f5b974(lua_State *L) {
  ++::LuaWrap::g_calls;
  FrameManager *self = (FrameManager *)::LuaWrap::Self(L, 1, "FrameManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->SetLayoutFrameToGlobal(a2);
  return 0;
}

// 0x00f68c70  UITolua:632  FrameManager::UpdateChangedFrames  [已实现]
int lw_00f68c70(lua_State *L) {
  ++::LuaWrap::g_calls;
  FrameManager *self = (FrameManager *)::LuaWrap::Self(L, 1, "FrameManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->UpdateChangedFrames();
  return 0;
}

// 0x00f68cd8  UITolua:629  FrameManager::getSystemTick  [已实现]
int lw_00f68cd8(lua_State *L) {
  ++::LuaWrap::g_calls;
  FrameManager *self = (FrameManager *)::LuaWrap::Self(L, 1, "FrameManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->getSystemTick();
  return 0;
}

// 0x00f68d54  UITolua:619  FrameManager::GetFrameCount  [骨架空体]
int lw_00f68d54(lua_State *L) {
  ++::LuaWrap::g_calls;
  FrameManager *self = (FrameManager *)::LuaWrap::Self(L, 1, "FrameManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->GetFrameCount();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f68dd0  UITolua:616  FrameManager::hideAllFrame  [已实现]
int lw_00f68dd0(lua_State *L) {
  ++::LuaWrap::g_calls;
  FrameManager *self = (FrameManager *)::LuaWrap::Self(L, 1, "FrameManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->hideAllFrame();
  return 0;
}

// 0x00f68e38  UITolua:615  FrameManager::getCurEditBox  [骨架空体]
int lw_00f68e38(lua_State *L) {
  ++::LuaWrap::g_calls;
  FrameManager *self = (FrameManager *)::LuaWrap::Self(L, 1, "FrameManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getCurEditBox();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6f4cc  UITolua:609  FrameManager::FindLayoutFrame  [已实现]
int lw_00f6f4cc(lua_State *L) {
  ++::LuaWrap::g_calls;
  FrameManager *self = (FrameManager *)::LuaWrap::Self(L, 1, "FrameManager");
  if (!self) return ::LuaWrap::MissSelf();
  Ogre::FixedString *p2 = (Ogre::FixedString *)::LuaWrap::Self(L, 2, "FixedString");
  if (!p2) return ::LuaWrap::MissArg();
  undefined4 r = self->FindLayoutFrame(*p2);
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn
