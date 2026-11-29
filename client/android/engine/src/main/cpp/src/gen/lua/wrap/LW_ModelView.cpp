// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_ModelView: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/ModelView.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00f614d8  UITolua:299  ModelView::getModelAngle  [骨架空体]
int lw_00f614d8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->getModelAngle(a2);
  return 0;
}

// 0x00f615a8  UITolua:298  ModelView::setModelAngle  [骨架空体]
int lw_00f615a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  float a5 = (float)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  self->setModelAngle(a2, a3, a4, a5, a6);
  return 0;
}

// 0x00f616e0  UITolua:297  ModelView::getActorPosX  [骨架空体]
int lw_00f616e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getActorPosX(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f61790  UITolua:296  ModelView::getActorPosY  [骨架空体]
int lw_00f61790(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getActorPosY(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f61840  UITolua:295  ModelView::stopEffect  [骨架空体]
int lw_00f61840(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->stopEffect(a2, a3);
  return 0;
}

// 0x00f618f8  UITolua:294  ModelView::playEffect  [骨架空体]
int lw_00f618f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->playEffect(a2, a3);
  return 0;
}

// 0x00f619b0  UITolua:293  ModelView::getActorOnScreenPoint  [骨架空体]
int lw_00f619b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  undefined4 r = self->getActorOnScreenPoint(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f61a80  UITolua:292  ModelView::deleteBackgroundEffect  [骨架空体]
int lw_00f61a80(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->deleteBackgroundEffect(a2);
  return 0;
}

// 0x00f61b08  UITolua:291  ModelView::setBackgroundEffectPos  [骨架空体]
int lw_00f61b08(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  float a5 = (float)::LuaWrap::Num(L, 5);
  self->setBackgroundEffectPos(a2, a3, a4, a5);
  return 0;
}

// 0x00f61c18  UITolua:290  ModelView::addBackgroundEffect  [骨架空体]
int lw_00f61c18(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  float a5 = (float)::LuaWrap::Num(L, 5);
  self->addBackgroundEffect(a2, a3, a4, a5);
  return 0;
}

// 0x00f61d20  UITolua:289  ModelView::setBackrroundRotate  [骨架空体]
int lw_00f61d20(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  self->setBackrroundRotate(a2, a3, a4);
  return 0;
}

// 0x00f61e08  UITolua:288  ModelView::setBackgroundPos  [骨架空体]
int lw_00f61e08(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  self->setBackgroundPos(a2, a3, a4);
  return 0;
}

// 0x00f61ef0  UITolua:287  ModelView::setBackground  [骨架空体]
int lw_00f61ef0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->setBackground(a2, a3);
  return 0;
}

// 0x00f61fa0  UITolua:286  ModelView::setCameraWidthFov  [骨架空体]
int lw_00f61fa0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->setCameraWidthFov(a2);
  return 0;
}

// 0x00f62040  UITolua:285  ModelView::setCameraFov  [骨架空体]
int lw_00f62040(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->setCameraFov(a2);
  return 0;
}

// 0x00f620e0  UITolua:284  ModelView::moveCamera  [骨架空体]
int lw_00f620e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  self->moveCamera(a2, a3, a4);
  return 0;
}

// 0x00f621c8  UITolua:283  ModelView::moveUp  [骨架空体]
int lw_00f621c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->moveUp(a2);
  return 0;
}

// 0x00f62268  UITolua:282  ModelView::moveSide  [骨架空体]
int lw_00f62268(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->moveSide(a2);
  return 0;
}

// 0x00f62308  UITolua:281  ModelView::moveForward  [骨架空体]
int lw_00f62308(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->moveForward(a2);
  return 0;
}

// 0x00f623a8  UITolua:277  ModelView::setCoordScale  [骨架空体]
int lw_00f623a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  self->setCoordScale(a2, a3, a4);
  return 0;
}

// 0x00f62490  UITolua:276  ModelView::setScale  [骨架空体]
int lw_00f62490(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  self->setScale(a2, a3, a4);
  return 0;
}

// 0x00f62578  UITolua:275  ModelView::setRotation  [骨架空体]
int lw_00f62578(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  float a5 = (float)::LuaWrap::Num(L, 5);
  self->setRotation(a2, a3, a4, a5);
  return 0;
}

// 0x00f62688  UITolua:274  ModelView::setRotationEuler  [骨架空体]
int lw_00f62688(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  self->setRotationEuler(a2, a3, a4);
  return 0;
}

// 0x00f62770  UITolua:273  ModelView::setPosition  [骨架空体]
int lw_00f62770(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  self->setPosition(a2, a3, a4);
  return 0;
}

// 0x00f62858  UITolua:272  ModelView::getScale  [骨架空体]
int lw_00f62858(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  self->getScale(a2, a3, a4);
  return 0;
}

// 0x00f62970  UITolua:271  ModelView::getRotation  [骨架空体]
int lw_00f62970(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  float a5 = (float)::LuaWrap::Num(L, 5);
  self->getRotation(a2, a3, a4, a5);
  return 0;
}

// 0x00f62ac0  UITolua:270  ModelView::getNewRotationEuler  [骨架空体]
int lw_00f62ac0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  float a5 = (float)::LuaWrap::Num(L, 5);
  float a6 = (float)::LuaWrap::Num(L, 6);
  float a7 = (float)::LuaWrap::Num(L, 7);
  self->getNewRotationEuler(a2, a3, a4, a5, a6, a7);
  return 0;
}

// 0x00f62c58  UITolua:269  ModelView::getRotationEuler  [骨架空体]
int lw_00f62c58(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  self->getRotationEuler(a2, a3, a4);
  return 0;
}

// 0x00f62d70  UITolua:268  ModelView::getNewPosition  [骨架空体]
int lw_00f62d70(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  float a5 = (float)::LuaWrap::Num(L, 5);
  float a6 = (float)::LuaWrap::Num(L, 6);
  float a7 = (float)::LuaWrap::Num(L, 7);
  float a8 = (float)::LuaWrap::Num(L, 8);
  float a9 = (float)::LuaWrap::Num(L, 9);
  float a10 = (float)::LuaWrap::Num(L, 10);
  self->getNewPosition(a2, a3, a4, a5, a6, a7, a8, a9, a10);
  return 0;
}

// 0x00f62f80  UITolua:267  ModelView::getPosition  [骨架空体]
int lw_00f62f80(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  self->getPosition(a2, a3, a4);
  return 0;
}

// 0x00f63098  UITolua:266  ModelView::setCoordType  [骨架空体]
int lw_00f63098(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setCoordType(a2);
  return 0;
}

// 0x00f63138  UITolua:264  ModelView::bindCoordInteract  [骨架空体]
int lw_00f63138(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  self->bindCoordInteract(a2, a3);
  return 0;
}

// 0x00f631f0  UITolua:263  ModelView::bindCoordInteract2Anchor  [骨架空体]
int lw_00f631f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->bindCoordInteract2Anchor(a2, a3);
  return 0;
}

// 0x00f632b0  UITolua:262  ModelView::setCameraPosition  [骨架空体]
int lw_00f632b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->setCameraPosition(a2, a3, a4);
  return 0;
}

// 0x00f63398  UITolua:261  ModelView::getCameraPosition  [骨架空体]
int lw_00f63398(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->getCameraPosition(a2, a3, a4);
  return 0;
}

// 0x00f634b0  UITolua:258  ModelView::setCameraAngle  [骨架空体]
int lw_00f634b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  self->setCameraAngle(a2, a3, a4);
  return 0;
}

// 0x00f63598  UITolua:257  ModelView::setCameraLookAt  [骨架空体]
int lw_00f63598(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  float a5 = (float)::LuaWrap::Num(L, 5);
  float a6 = (float)::LuaWrap::Num(L, 6);
  float a7 = (float)::LuaWrap::Num(L, 7);
  self->setCameraLookAt(a2, a3, a4, a5, a6, a7);
  return 0;
}

// 0x00f636f8  UITolua:256  ModelView::setActorCollide  [骨架空体]
int lw_00f636f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->setActorCollide(a2, a3);
  return 0;
}

// 0x00f637b8  UITolua:255  ModelView::setActorScale  [骨架空体]
int lw_00f637b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->setActorScale(a2, a3, a4, a5);
  return 0;
}

// 0x00f638c8  UITolua:254  ModelView::getRotateAngle  [骨架空体]
int lw_00f638c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getRotateAngle(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f63978  UITolua:253  ModelView::setRotateAngle  [骨架空体]
int lw_00f63978(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->setRotateAngle(a2, a3);
  return 0;
}

// 0x00f63a38  UITolua:252  ModelView::setRotateSpeed  [骨架空体]
int lw_00f63a38(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->setRotateSpeed(a2, a3);
  return 0;
}

// 0x00f63af8  UITolua:251  ModelView::setCustomActorPosition  [骨架空体]
int lw_00f63af8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->setCustomActorPosition(a2, a3, a4, a5);
  return 0;
}

// 0x00f63c08  UITolua:250  ModelView::setActorPosition  [骨架空体]
int lw_00f63c08(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->setActorPosition(a2, a3, a4, a5);
  return 0;
}

// 0x00f63d18  UITolua:249  ModelView::bindActorToAnchor  [骨架空体]
int lw_00f63d18(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->bindActorToAnchor(a2, a3);
  return 0;
}

// 0x00f63dd8  UITolua:248  ModelView::stopBackgroundAnim  [骨架空体]
int lw_00f63dd8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->stopBackgroundAnim(a2);
  return 0;
}

// 0x00f63e78  UITolua:247  ModelView::playBackgroundAnim  [骨架空体]
int lw_00f63e78(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->playBackgroundAnim(a2);
  return 0;
}

// 0x00f63f18  UITolua:246  ModelView::stopActorAnim  [骨架空体]
int lw_00f63f18(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->stopActorAnim(a2, a3);
  return 0;
}

// 0x00f63fd8  UITolua:245  ModelView::playActorAnim  [骨架空体]
int lw_00f63fd8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->playActorAnim(a2, a3);
  return 0;
}

// 0x00f64098  UITolua:244  ModelView::getPointToScreen  [骨架空体]
int lw_00f64098(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  ActorBody *a4 = (ActorBody *)::LuaWrap::Self(L, 4, "ActorBody");
  if (!a4) return ::LuaWrap::MissArg();
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  self->getPointToScreen(a2, a3, a4, a5, a6);
  return 0;
}

// 0x00f64298  UITolua:243  ModelView::getActorbody  [骨架空体]
int lw_00f64298(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getActorbody(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f64348  UITolua:242  ModelView::detachRootNode  [骨架空体]
int lw_00f64348(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->detachRootNode(a2);
  return 0;
}

// 0x00f6be90  UITolua:280  ModelView::getCurTran  [骨架空体]
int lw_00f6be90(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getCurTran();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6bf0c  UITolua:279  ModelView::resetCoord  [骨架空体]
int lw_00f6bf0c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  self->resetCoord();
  return 0;
}

// 0x00f6bf74  UITolua:278  ModelView::resetScale  [骨架空体]
int lw_00f6bf74(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  self->resetScale();
  return 0;
}

// 0x00f6bfdc  UITolua:265  ModelView::unbindCoordInteract  [骨架空体]
int lw_00f6bfdc(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  self->unbindCoordInteract();
  return 0;
}

// 0x00f6c044  UITolua:260  ModelView::getCameraPitch  [骨架空体]
int lw_00f6c044(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getCameraPitch();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6c0c0  UITolua:259  ModelView::getCameraYaw  [骨架空体]
int lw_00f6c0c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModelView *self = (ModelView *)::LuaWrap::Self(L, 1, "ModelView");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getCameraYaw();
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn
