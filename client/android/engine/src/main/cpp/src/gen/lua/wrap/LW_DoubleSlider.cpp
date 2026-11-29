// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_DoubleSlider: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/DoubleSlider.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00f5e430  UITolua:455  DoubleSlider::SetValue2  [骨架空体]
int lw_00f5e430(lua_State *L) {
  ++::LuaWrap::g_calls;
  DoubleSlider *self = (DoubleSlider *)::LuaWrap::Self(L, 1, "DoubleSlider");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->SetValue2(a2);
  return 0;
}

// 0x00f5e4d0  UITolua:454  DoubleSlider::SetValue1  [骨架空体]
int lw_00f5e4d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  DoubleSlider *self = (DoubleSlider *)::LuaWrap::Self(L, 1, "DoubleSlider");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->SetValue1(a2);
  return 0;
}

// 0x00f5e570  UITolua:453  DoubleSlider::SetMaxValue  [骨架空体]
int lw_00f5e570(lua_State *L) {
  ++::LuaWrap::g_calls;
  DoubleSlider *self = (DoubleSlider *)::LuaWrap::Self(L, 1, "DoubleSlider");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->SetMaxValue(a2);
  return 0;
}

// 0x00f5e610  UITolua:452  DoubleSlider::SetMinValue  [骨架空体]
int lw_00f5e610(lua_State *L) {
  ++::LuaWrap::g_calls;
  DoubleSlider *self = (DoubleSlider *)::LuaWrap::Self(L, 1, "DoubleSlider");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->SetMinValue(a2);
  return 0;
}

// 0x00f6a18c  UITolua:459  DoubleSlider::GetMaxValue  [骨架空体]
int lw_00f6a18c(lua_State *L) {
  ++::LuaWrap::g_calls;
  DoubleSlider *self = (DoubleSlider *)::LuaWrap::Self(L, 1, "DoubleSlider");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->GetMaxValue();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6a208  UITolua:458  DoubleSlider::GetMinValue  [骨架空体]
int lw_00f6a208(lua_State *L) {
  ++::LuaWrap::g_calls;
  DoubleSlider *self = (DoubleSlider *)::LuaWrap::Self(L, 1, "DoubleSlider");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->GetMinValue();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6a284  UITolua:457  DoubleSlider::GetValue2  [骨架空体]
int lw_00f6a284(lua_State *L) {
  ++::LuaWrap::g_calls;
  DoubleSlider *self = (DoubleSlider *)::LuaWrap::Self(L, 1, "DoubleSlider");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->GetValue2();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6a300  UITolua:456  DoubleSlider::GetValue1  [骨架空体]
int lw_00f6a300(lua_State *L) {
  ++::LuaWrap::g_calls;
  DoubleSlider *self = (DoubleSlider *)::LuaWrap::Self(L, 1, "DoubleSlider");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->GetValue1();
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn
