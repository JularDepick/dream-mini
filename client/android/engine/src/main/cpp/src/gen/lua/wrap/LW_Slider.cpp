// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_Slider: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/Slider.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00f5e6b0  UITolua:447  Slider::setStartPosition  [已实现]
int lw_00f5e6b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  Slider *self = (Slider *)::LuaWrap::Self(L, 1, "Slider");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->setStartPosition(a2);
  return 0;
}

// 0x00f5e738  UITolua:443  Slider::SetValueStep  [骨架空体]
int lw_00f5e738(lua_State *L) {
  ++::LuaWrap::g_calls;
  Slider *self = (Slider *)::LuaWrap::Self(L, 1, "Slider");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->SetValueStep(a2);
  return 0;
}

// 0x00f5e7d8  UITolua:441  Slider::SetMaxValue  [骨架空体]
int lw_00f5e7d8(lua_State *L) {
  ++::LuaWrap::g_calls;
  Slider *self = (Slider *)::LuaWrap::Self(L, 1, "Slider");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->SetMaxValue(a2);
  return 0;
}

// 0x00f5e878  UITolua:439  Slider::SetMinValue  [骨架空体]
int lw_00f5e878(lua_State *L) {
  ++::LuaWrap::g_calls;
  Slider *self = (Slider *)::LuaWrap::Self(L, 1, "Slider");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->SetMinValue(a2);
  return 0;
}

// 0x00f5e918  UITolua:436  Slider::SetValue  [骨架空体]
int lw_00f5e918(lua_State *L) {
  ++::LuaWrap::g_calls;
  Slider *self = (Slider *)::LuaWrap::Self(L, 1, "Slider");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->SetValue(a2);
  return 0;
}

// 0x00f6a37c  UITolua:448  Slider::getStartPosition  [已实现]
int lw_00f6a37c(lua_State *L) {
  ++::LuaWrap::g_calls;
  Slider *self = (Slider *)::LuaWrap::Self(L, 1, "Slider");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getStartPosition();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6a3f0  UITolua:446  Slider::isExchangedBkgWithPro  [骨架空体]
int lw_00f6a3f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  Slider *self = (Slider *)::LuaWrap::Self(L, 1, "Slider");
  if (!self) return ::LuaWrap::MissSelf();
  undefined1 r = self->isExchangedBkgWithPro();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6a464  UITolua:445  Slider::ExchangeBkgWithPro  [已实现]
int lw_00f6a464(lua_State *L) {
  ++::LuaWrap::g_calls;
  Slider *self = (Slider *)::LuaWrap::Self(L, 1, "Slider");
  if (!self) return ::LuaWrap::MissSelf();
  self->ExchangeBkgWithPro();
  return 0;
}

// 0x00f6a4cc  UITolua:444  Slider::GetValueStep  [骨架空体]
int lw_00f6a4cc(lua_State *L) {
  ++::LuaWrap::g_calls;
  Slider *self = (Slider *)::LuaWrap::Self(L, 1, "Slider");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->GetValueStep();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6a548  UITolua:442  Slider::GetMaxValue  [骨架空体]
int lw_00f6a548(lua_State *L) {
  ++::LuaWrap::g_calls;
  Slider *self = (Slider *)::LuaWrap::Self(L, 1, "Slider");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->GetMaxValue();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6a5c4  UITolua:440  Slider::GetMinValue  [骨架空体]
int lw_00f6a5c4(lua_State *L) {
  ++::LuaWrap::g_calls;
  Slider *self = (Slider *)::LuaWrap::Self(L, 1, "Slider");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->GetMinValue();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6a640  UITolua:438  Slider::GetLastValue  [已实现]
int lw_00f6a640(lua_State *L) {
  ++::LuaWrap::g_calls;
  Slider *self = (Slider *)::LuaWrap::Self(L, 1, "Slider");
  if (!self) return ::LuaWrap::MissSelf();
  self->GetLastValue();
  return 0;
}

// 0x00f6a6bc  UITolua:437  Slider::GetValue  [已实现]
int lw_00f6a6bc(lua_State *L) {
  ++::LuaWrap::g_calls;
  Slider *self = (Slider *)::LuaWrap::Self(L, 1, "Slider");
  if (!self) return ::LuaWrap::MissSelf();
  self->GetValue();
  return 0;
}

}  // namespace LuaWrapFn
