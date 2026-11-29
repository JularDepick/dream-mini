// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_CameraConfig: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/CameraConfig.h"
#include "gen/game/WCoord.h"
#include "ogre/core/OgreVector3.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b95c70  ClientToLua:8423  CameraConfig::copyFrom  [骨架空体]
int lw_00b95c70(lua_State *L) {
  ++::LuaWrap::g_calls;
  CameraConfig *self = (CameraConfig *)::LuaWrap::Self(L, 1, "CameraConfig");
  if (!self) return ::LuaWrap::MissSelf();
  CameraConfig *a2 = (CameraConfig *)::LuaWrap::Self(L, 2, "CameraConfig");
  if (!a2) return ::LuaWrap::MissArg();
  self->copyFrom(a2);
  return 0;
}

// 0x00b95d00  ClientToLua:8422  CameraConfig::isEqual  [骨架空体]
int lw_00b95d00(lua_State *L) {
  ++::LuaWrap::g_calls;
  CameraConfig *self = (CameraConfig *)::LuaWrap::Self(L, 1, "CameraConfig");
  if (!self) return ::LuaWrap::MissSelf();
  CameraConfig *a2 = (CameraConfig *)::LuaWrap::Self(L, 2, "CameraConfig");
  if (!a2) return ::LuaWrap::MissArg();
  bool r = self->isEqual(a2);
  return ::LuaWrap::PushBool(L, r);
}

// 0x00b95d9c  ClientToLua:8421  CameraConfig::setCameraLookDir  [骨架空体]
int lw_00b95d9c(lua_State *L) {
  ++::LuaWrap::g_calls;
  CameraConfig *self = (CameraConfig *)::LuaWrap::Self(L, 1, "CameraConfig");
  if (!self) return ::LuaWrap::MissSelf();
  Ogre::Vector3 *p2 = (Ogre::Vector3 *)::LuaWrap::Self(L, 2, "Vector3");
  if (!p2) return ::LuaWrap::MissArg();
  self->setCameraLookDir(*p2);
  return 0;
}

// 0x00b95e3c  ClientToLua:8419  CameraConfig::setCameraPosition  [骨架空体]
int lw_00b95e3c(lua_State *L) {
  ++::LuaWrap::g_calls;
  CameraConfig *self = (CameraConfig *)::LuaWrap::Self(L, 1, "CameraConfig");
  if (!self) return ::LuaWrap::MissSelf();
  WCoord *p2 = (WCoord *)::LuaWrap::Self(L, 2, "WCoord");
  if (!p2) return ::LuaWrap::MissArg();
  self->setCameraPosition(*p2);
  return 0;
}

// 0x00b95ee0  ClientToLua:8417  CameraConfig::setFov  [骨架空体]
int lw_00b95ee0(lua_State *L) {
  ++::LuaWrap::g_calls;
  CameraConfig *self = (CameraConfig *)::LuaWrap::Self(L, 1, "CameraConfig");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->setFov(a2);
  return 0;
}

// 0x00b95f80  ClientToLua:8415  CameraConfig::setOption  [骨架空体]
int lw_00b95f80(lua_State *L) {
  ++::LuaWrap::g_calls;
  CameraConfig *self = (CameraConfig *)::LuaWrap::Self(L, 1, "CameraConfig");
  if (!self) return ::LuaWrap::MissSelf();
  unsigned char a2 = (unsigned char)::LuaWrap::Num(L, 2);
  unsigned char a3 = (unsigned char)::LuaWrap::Num(L, 3);
  self->setOption(a2, a3);
  return 0;
}

// 0x00b96048  ClientToLua:8414  CameraConfig::getOption  [骨架空体]
int lw_00b96048(lua_State *L) {
  ++::LuaWrap::g_calls;
  CameraConfig *self = (CameraConfig *)::LuaWrap::Self(L, 1, "CameraConfig");
  if (!self) return ::LuaWrap::MissSelf();
  unsigned char a2 = (unsigned char)::LuaWrap::Num(L, 2);
  undefined1 r = self->getOption(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1939c  ClientToLua:8418  CameraConfig::getCameraPosition  [骨架空体]
int lw_00c1939c(lua_State *L) {
  ++::LuaWrap::g_calls;
  CameraConfig *self = (CameraConfig *)::LuaWrap::Self(L, 1, "CameraConfig");
  if (!self) return ::LuaWrap::MissSelf();
  self->getCameraPosition();
  return 0;
}

// 0x00c1943c  ClientToLua:8416  CameraConfig::getFov  [骨架空体]
int lw_00c1943c(lua_State *L) {
  ++::LuaWrap::g_calls;
  CameraConfig *self = (CameraConfig *)::LuaWrap::Self(L, 1, "CameraConfig");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getFov();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c2c018  ClientToLua:8420  CameraConfig::getCameraLookDir  [骨架空体]
int lw_00c2c018(lua_State *L) {
  ++::LuaWrap::g_calls;
  CameraConfig *self = (CameraConfig *)::LuaWrap::Self(L, 1, "CameraConfig");
  if (!self) return ::LuaWrap::MissSelf();
  self->getCameraLookDir();
  return 0;
}

}  // namespace LuaWrapFn
