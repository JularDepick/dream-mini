// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_ARInterface: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/ARInterface.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b7dcc4  ClientToLua:10088  ARInterface::setShowSpecialBg  [骨架空体]
int lw_00b7dcc4(lua_State *L) {
  ++::LuaWrap::g_calls;
  ARInterface *self = (ARInterface *)::LuaWrap::Self(L, 1, "ARInterface");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setShowSpecialBg(a2);
  return 0;
}

// 0x00b7dd50  ClientToLua:10087  ARInterface::setMaxGradientBottom  [骨架空体]
int lw_00b7dd50(lua_State *L) {
  ++::LuaWrap::g_calls;
  ARInterface *self = (ARInterface *)::LuaWrap::Self(L, 1, "ARInterface");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->setMaxGradientBottom(a2);
  return 0;
}

// 0x00b7ddf0  ClientToLua:10086  ARInterface::setMaskThreshold  [骨架空体]
int lw_00b7ddf0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ARInterface *self = (ARInterface *)::LuaWrap::Self(L, 1, "ARInterface");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->setMaskThreshold(a2);
  return 0;
}

// 0x00b7de90  ClientToLua:10082  ARInterface::setSaveSDKData  [骨架空体]
int lw_00b7de90(lua_State *L) {
  ++::LuaWrap::g_calls;
  ARInterface *self = (ARInterface *)::LuaWrap::Self(L, 1, "ARInterface");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setSaveSDKData(a2);
  return 0;
}

// 0x00b7df1c  ClientToLua:10081  ARInterface::setRenderCameraBg  [骨架空体]
int lw_00b7df1c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ARInterface *self = (ARInterface *)::LuaWrap::Self(L, 1, "ARInterface");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setRenderCameraBg(a2);
  return 0;
}

// 0x00b7dfa8  ClientToLua:10072  ARInterface::setShowDebugDrawing  [骨架空体]
int lw_00b7dfa8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ARInterface *self = (ARInterface *)::LuaWrap::Self(L, 1, "ARInterface");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setShowDebugDrawing(a2);
  return 0;
}

// 0x00c15ee0  ClientToLua:10089  ARInterface::isSupportable  [骨架空体]
int lw_00c15ee0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ARInterface *self = (ARInterface *)::LuaWrap::Self(L, 1, "ARInterface");
  if (!self) return ::LuaWrap::MissSelf();
  self->isSupportable();
  return 0;
}

// 0x00c15f54  ClientToLua:10085  ARInterface::setPortrait  [骨架空体]
int lw_00c15f54(lua_State *L) {
  ++::LuaWrap::g_calls;
  ARInterface *self = (ARInterface *)::LuaWrap::Self(L, 1, "ARInterface");
  if (!self) return ::LuaWrap::MissSelf();
  self->setPortrait();
  return 0;
}

// 0x00c15fbc  ClientToLua:10084  ARInterface::disableOrientationListener  [骨架空体]
int lw_00c15fbc(lua_State *L) {
  ++::LuaWrap::g_calls;
  ARInterface *self = (ARInterface *)::LuaWrap::Self(L, 1, "ARInterface");
  if (!self) return ::LuaWrap::MissSelf();
  self->disableOrientationListener();
  return 0;
}

// 0x00c16024  ClientToLua:10083  ARInterface::enableOrientationListener  [骨架空体]
int lw_00c16024(lua_State *L) {
  ++::LuaWrap::g_calls;
  ARInterface *self = (ARInterface *)::LuaWrap::Self(L, 1, "ARInterface");
  if (!self) return ::LuaWrap::MissSelf();
  self->enableOrientationListener();
  return 0;
}

// 0x00c1608c  ClientToLua:10080  ARInterface::set3D  [骨架空体]
int lw_00c1608c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ARInterface *self = (ARInterface *)::LuaWrap::Self(L, 1, "ARInterface");
  if (!self) return ::LuaWrap::MissSelf();
  self->set3D();
  return 0;
}

// 0x00c16100  ClientToLua:10079  ARInterface::set2D  [骨架空体]
int lw_00c16100(lua_State *L) {
  ++::LuaWrap::g_calls;
  ARInterface *self = (ARInterface *)::LuaWrap::Self(L, 1, "ARInterface");
  if (!self) return ::LuaWrap::MissSelf();
  self->set2D();
  return 0;
}

// 0x00c16174  ClientToLua:10078  ARInterface::setRearCamera  [骨架空体]
int lw_00c16174(lua_State *L) {
  ++::LuaWrap::g_calls;
  ARInterface *self = (ARInterface *)::LuaWrap::Self(L, 1, "ARInterface");
  if (!self) return ::LuaWrap::MissSelf();
  self->setRearCamera();
  return 0;
}

// 0x00c161e8  ClientToLua:10077  ARInterface::setFrontCamera  [骨架空体]
int lw_00c161e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ARInterface *self = (ARInterface *)::LuaWrap::Self(L, 1, "ARInterface");
  if (!self) return ::LuaWrap::MissSelf();
  self->setFrontCamera();
  return 0;
}

// 0x00c1625c  ClientToLua:10076  ARInterface::removeRenderer  [骨架空体]
int lw_00c1625c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ARInterface *self = (ARInterface *)::LuaWrap::Self(L, 1, "ARInterface");
  if (!self) return ::LuaWrap::MissSelf();
  self->removeRenderer();
  return 0;
}

// 0x00c162c4  ClientToLua:10075  ARInterface::addWorldBodyARRenderer  [骨架空体]
int lw_00c162c4(lua_State *L) {
  ++::LuaWrap::g_calls;
  ARInterface *self = (ARInterface *)::LuaWrap::Self(L, 1, "ARInterface");
  if (!self) return ::LuaWrap::MissSelf();
  self->addWorldBodyARRenderer();
  return 0;
}

// 0x00c1632c  ClientToLua:10074  ARInterface::addWorldARRenderer  [骨架空体]
int lw_00c1632c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ARInterface *self = (ARInterface *)::LuaWrap::Self(L, 1, "ARInterface");
  if (!self) return ::LuaWrap::MissSelf();
  self->addWorldARRenderer();
  return 0;
}

// 0x00c16394  ClientToLua:10073  ARInterface::addBodyAR3DRenderer  [骨架空体]
int lw_00c16394(lua_State *L) {
  ++::LuaWrap::g_calls;
  ARInterface *self = (ARInterface *)::LuaWrap::Self(L, 1, "ARInterface");
  if (!self) return ::LuaWrap::MissSelf();
  self->addBodyAR3DRenderer();
  return 0;
}

}  // namespace LuaWrapFn
