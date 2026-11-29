// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_Frame: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/Frame.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00f596a8  UITolua:227  Frame::SetSelfScale  [已实现]
int lw_00f596a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  Frame *self = (Frame *)::LuaWrap::Self(L, 1, "Frame");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->SetSelfScale(a2);
  return 0;
}

// 0x00f643e8  UITolua:228  Frame::AddLevelRecursive  [骨架空体]
int lw_00f643e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  Frame *self = (Frame *)::LuaWrap::Self(L, 1, "Frame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->AddLevelRecursive(a2);
  return 0;
}

// 0x00f64488  UITolua:226  Frame::SetBackDropAttr  [已实现]
int lw_00f64488(lua_State *L) {
  ++::LuaWrap::g_calls;
  Frame *self = (Frame *)::LuaWrap::Self(L, 1, "Frame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  self->SetBackDropAttr(a2, a3, a4, a5, a6);
  return 0;
}

// 0x00f645c0  UITolua:225  Frame::SetBackDropEdgeTex  [已实现]
int lw_00f645c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  Frame *self = (Frame *)::LuaWrap::Self(L, 1, "Frame");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->SetBackDropEdgeTex(a2);
  return 0;
}

// 0x00f64648  UITolua:224  Frame::SetBackDropBorderTex  [已实现]
int lw_00f64648(lua_State *L) {
  ++::LuaWrap::g_calls;
  Frame *self = (Frame *)::LuaWrap::Self(L, 1, "Frame");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->SetBackDropBorderTex(a2);
  return 0;
}

// 0x00f646d0  UITolua:222  Frame::MoveFrame  [已实现]
int lw_00f646d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  Frame *self = (Frame *)::LuaWrap::Self(L, 1, "Frame");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->MoveFrame(a2, a3, a4, a5);
  return 0;
}

// 0x00f647d8  UITolua:221  Frame::SetBackDropColor  [已实现]
int lw_00f647d8(lua_State *L) {
  ++::LuaWrap::g_calls;
  Frame *self = (Frame *)::LuaWrap::Self(L, 1, "Frame");
  if (!self) return ::LuaWrap::MissSelf();
  unsigned int a2 = (unsigned int)::LuaWrap::Num(L, 2);
  unsigned int a3 = (unsigned int)::LuaWrap::Num(L, 3);
  unsigned int a4 = (unsigned int)::LuaWrap::Num(L, 4);
  unsigned int a5 = (unsigned int)::LuaWrap::Num(L, 5);
  self->SetBackDropColor(a2, a3, a4, a5);
  return 0;
}

// 0x00f648f0  UITolua:220  Frame::SetBackDropBlendAlpha  [已实现]
int lw_00f648f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  Frame *self = (Frame *)::LuaWrap::Self(L, 1, "Frame");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->SetBackDropBlendAlpha(a2);
  return 0;
}

// 0x00f64990  UITolua:218  Frame::setUpdateTime  [已实现]
int lw_00f64990(lua_State *L) {
  ++::LuaWrap::g_calls;
  Frame *self = (Frame *)::LuaWrap::Self(L, 1, "Frame");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->setUpdateTime(a2);
  return 0;
}

// 0x00f64ad0  UITolua:217  Frame::SetClipByParentState  [已实现]
int lw_00f64ad0(lua_State *L) {
  ++::LuaWrap::g_calls;
  Frame *self = (Frame *)::LuaWrap::Self(L, 1, "Frame");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->SetClipByParentState(a2);
  return 0;
}

// 0x00f64b5c  UITolua:216  Frame::SetClipState  [已实现]
int lw_00f64b5c(lua_State *L) {
  ++::LuaWrap::g_calls;
  Frame *self = (Frame *)::LuaWrap::Self(L, 1, "Frame");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->SetClipState(a2);
  return 0;
}

// 0x00f64be8  UITolua:215  Frame::SetFrameStrataInt  [已实现]
int lw_00f64be8(lua_State *L) {
  ++::LuaWrap::g_calls;
  Frame *self = (Frame *)::LuaWrap::Self(L, 1, "Frame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->SetFrameStrataInt(a2);
  return 0;
}

// 0x00f64c88  UITolua:213  Frame::SetFrameLevel  [已实现]
int lw_00f64c88(lua_State *L) {
  ++::LuaWrap::g_calls;
  Frame *self = (Frame *)::LuaWrap::Self(L, 1, "Frame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->SetFrameLevel(a2);
  return 0;
}

// 0x00f64d28  UITolua:212  Frame::UnRegisterEvent  [骨架空体]
int lw_00f64d28(lua_State *L) {
  ++::LuaWrap::g_calls;
  Frame *self = (Frame *)::LuaWrap::Self(L, 1, "Frame");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->UnRegisterEvent(a2);
  return 0;
}

// 0x00f64db0  UITolua:211  Frame::RegisterEvent  [骨架空体]
int lw_00f64db0(lua_State *L) {
  ++::LuaWrap::g_calls;
  Frame *self = (Frame *)::LuaWrap::Self(L, 1, "Frame");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->RegisterEvent(a2);
  return 0;
}

// 0x00f64e38  UITolua:209  Frame::SetClientString  [已实现]
int lw_00f64e38(lua_State *L) {
  ++::LuaWrap::g_calls;
  Frame *self = (Frame *)::LuaWrap::Self(L, 1, "Frame");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->SetClientString(a2);
  return 0;
}

// 0x00f64ec0  UITolua:208  Frame::GetClientUserDataLL  [骨架空体]
int lw_00f64ec0(lua_State *L) {
  ++::LuaWrap::g_calls;
  Frame *self = (Frame *)::LuaWrap::Self(L, 1, "Frame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined8 r = self->GetClientUserDataLL(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f64f70  UITolua:207  Frame::SetClientUserDataLL  [已实现]
int lw_00f64f70(lua_State *L) {
  ++::LuaWrap::g_calls;
  Frame *self = (Frame *)::LuaWrap::Self(L, 1, "Frame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  long long a3 = (long long)::LuaWrap::Num(L, 3);
  self->SetClientUserDataLL(a2, a3);
  return 0;
}

// 0x00f65030  UITolua:206  Frame::GetClientUserData  [已实现]
int lw_00f65030(lua_State *L) {
  ++::LuaWrap::g_calls;
  Frame *self = (Frame *)::LuaWrap::Self(L, 1, "Frame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->GetClientUserData(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f650e0  UITolua:205  Frame::SetClientUserData  [已实现]
int lw_00f650e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  Frame *self = (Frame *)::LuaWrap::Self(L, 1, "Frame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->SetClientUserData(a2, a3);
  return 0;
}

// 0x00f651a0  UITolua:204  Frame::SetClientID  [已实现]
int lw_00f651a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  Frame *self = (Frame *)::LuaWrap::Self(L, 1, "Frame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->SetClientID(a2);
  return 0;
}

// 0x00f65240  UITolua:202  Frame::addScriptFunc  [已实现]
int lw_00f65240(lua_State *L) {
  ++::LuaWrap::g_calls;
  Frame *self = (Frame *)::LuaWrap::Self(L, 1, "Frame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  char *a4 = ::LuaWrap::Str(L, 4);
  undefined4 r = self->addScriptFunc(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6c13c  UITolua:229  Frame::setDisable  [已实现]
int lw_00f6c13c(lua_State *L) {
  ++::LuaWrap::g_calls;
  Frame *self = (Frame *)::LuaWrap::Self(L, 1, "Frame");
  if (!self) return ::LuaWrap::MissSelf();
  self->setDisable();
  return 0;
}

// 0x00f6c1a4  UITolua:223  Frame::EndMoveFrame  [已实现]
int lw_00f6c1a4(lua_State *L) {
  ++::LuaWrap::g_calls;
  Frame *self = (Frame *)::LuaWrap::Self(L, 1, "Frame");
  if (!self) return ::LuaWrap::MissSelf();
  self->EndMoveFrame();
  return 0;
}

// 0x00f6c20c  UITolua:219  Frame::GetBackDropBlendAlpha  [已实现]
int lw_00f6c20c(lua_State *L) {
  ++::LuaWrap::g_calls;
  Frame *self = (Frame *)::LuaWrap::Self(L, 1, "Frame");
  if (!self) return ::LuaWrap::MissSelf();
  self->GetBackDropBlendAlpha();
  return 0;
}

// 0x00f6c288  UITolua:214  Frame::GetFrameLevel  [骨架空体]
int lw_00f6c288(lua_State *L) {
  ++::LuaWrap::g_calls;
  Frame *self = (Frame *)::LuaWrap::Self(L, 1, "Frame");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->GetFrameLevel();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6c304  UITolua:210  Frame::GetClientString  [骨架空体]
int lw_00f6c304(lua_State *L) {
  ++::LuaWrap::g_calls;
  Frame *self = (Frame *)::LuaWrap::Self(L, 1, "Frame");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->GetClientString();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6c378  UITolua:203  Frame::GetClientID  [骨架空体]
int lw_00f6c378(lua_State *L) {
  ++::LuaWrap::g_calls;
  Frame *self = (Frame *)::LuaWrap::Self(L, 1, "Frame");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->GetClientID();
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn
