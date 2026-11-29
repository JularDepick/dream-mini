// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_ActorBody: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/ActorBody.h"
#include "gen/game/WCoord.h"
#include "gen/render/Ogre_ColourValue.h"
#include "gen/types.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b656e8  ClientToLua:2582  ActorBody::playActForTrigger  [骨架空体]
int lw_00b656e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorBody *self = (ActorBody *)::LuaWrap::Self(L, 1, "ActorBody");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->playActForTrigger(a2);
  return 0;
}

// 0x00bdaee0  ClientToLua:2591  ActorBody::addIdleAnimal  [骨架空体]
int lw_00bdaee0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorBody *self = (ActorBody *)::LuaWrap::Self(L, 1, "ActorBody");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->addIdleAnimal(a2, a3);
  return 0;
}

// 0x00bdafa0  ClientToLua:2585  ActorBody::takeoffCustomEquip  [骨架空体]
int lw_00bdafa0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorBody *self = (ActorBody *)::LuaWrap::Self(L, 1, "ActorBody");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->takeoffCustomEquip(a2);
  return 0;
}

// 0x00bdb040  ClientToLua:2584  ActorBody::putonCustomEquipPart  [骨架空体]
int lw_00bdb040(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorBody *self = (ActorBody *)::LuaWrap::Self(L, 1, "ActorBody");
  if (!self) return ::LuaWrap::MissSelf();
  EquipmentPartDef *a2 = (EquipmentPartDef *)::LuaWrap::Self(L, 2, "EquipmentPartDef");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->putonCustomEquipPart(a2, a3, a4);
  return 0;
}

// 0x00bdb120  ClientToLua:2581  ActorBody::hasAnimPlaying  [骨架空体]
int lw_00bdb120(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorBody *self = (ActorBody *)::LuaWrap::Self(L, 1, "ActorBody");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->hasAnimPlaying(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bdb270  ClientToLua:2575  ActorBody::setActTrigger  [骨架空体]
int lw_00bdb270(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorBody *self = (ActorBody *)::LuaWrap::Self(L, 1, "ActorBody");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setActTrigger(a2);
  return 0;
}

// 0x00bdb310  ClientToLua:2574  ActorBody::addAnimModel  [骨架空体]
int lw_00bdb310(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorBody *self = (ActorBody *)::LuaWrap::Self(L, 1, "ActorBody");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->addAnimModel(a2);
  return 0;
}

// 0x00bdb3b0  ClientToLua:2573  ActorBody::setAct  [骨架空体]
int lw_00bdb3b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorBody *self = (ActorBody *)::LuaWrap::Self(L, 1, "ActorBody");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setAct(a2);
  return 0;
}

// 0x00bdb450  ClientToLua:2572  ActorBody::playAct  [骨架空体]
int lw_00bdb450(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorBody *self = (ActorBody *)::LuaWrap::Self(L, 1, "ActorBody");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->playAct(a2);
  return 0;
}

// 0x00bdb4f0  ClientToLua:2570  ActorBody::stopAnim  [骨架空体]
int lw_00bdb4f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorBody *self = (ActorBody *)::LuaWrap::Self(L, 1, "ActorBody");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->stopAnim(a2);
  return 0;
}

// 0x00bdb6d0  ClientToLua:2565  ActorBody::setCustomDiffuseTexture  [骨架空体]
int lw_00bdb6d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorBody *self = (ActorBody *)::LuaWrap::Self(L, 1, "ActorBody");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->setCustomDiffuseTexture(a2);
  return 0;
}

// 0x00bdb758  ClientToLua:2564  ActorBody::setHighlight  [骨架空体]
int lw_00bdb758(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorBody *self = (ActorBody *)::LuaWrap::Self(L, 1, "ActorBody");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setHighlight(a2);
  return 0;
}

// 0x00bdb7e8  ClientToLua:2563  ActorBody::lerpRotateTo  [骨架空体]
int lw_00bdb7e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorBody *self = (ActorBody *)::LuaWrap::Self(L, 1, "ActorBody");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->lerpRotateTo(a2);
  return 0;
}

// 0x00bdb888  ClientToLua:2562  ActorBody::rotateTo  [骨架空体]
int lw_00bdb888(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorBody *self = (ActorBody *)::LuaWrap::Self(L, 1, "ActorBody");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->rotateTo(a2);
  return 0;
}

// 0x00bdb928  ClientToLua:2561  ActorBody::rotateBodyTo  [骨架空体]
int lw_00bdb928(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorBody *self = (ActorBody *)::LuaWrap::Self(L, 1, "ActorBody");
  if (!self) return ::LuaWrap::MissSelf();
  WCoord *p2 = (WCoord *)::LuaWrap::Self(L, 2, "WCoord");
  if (!p2) return ::LuaWrap::MissArg();
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->rotateBodyTo(*p2, a3);
  return 0;
}

// 0x00bdb9e8  ClientToLua:2559  ActorBody::getCurPlayAnimIds  [骨架空体]
int lw_00bdb9e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorBody *self = (ActorBody *)::LuaWrap::Self(L, 1, "ActorBody");
  if (!self) return ::LuaWrap::MissSelf();
  _cg_tmpl_std_vector_int_std_allocator_int *p2 = (_cg_tmpl_std_vector_int_std_allocator_int *)::LuaWrap::Self(L, 2, "_cg_tmpl_std_vector_int_std_allocator_int");
  if (!p2) return ::LuaWrap::MissArg();
  int r = self->getCurPlayAnimIds(*p2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bdba98  ClientToLua:2558  ActorBody::playAnimCheck  [骨架空体]
int lw_00bdba98(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorBody *self = (ActorBody *)::LuaWrap::Self(L, 1, "ActorBody");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->playAnimCheck(a2, a3);
  return 0;
}

// 0x00bdbb60  ClientToLua:2557  ActorBody::stopAnimBySeqId  [骨架空体]
int lw_00bdbb60(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorBody *self = (ActorBody *)::LuaWrap::Self(L, 1, "ActorBody");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->stopAnimBySeqId(a2);
  return 0;
}

// 0x00bdbc00  ClientToLua:2556  ActorBody::playAnimBySeqId  [骨架空体]
int lw_00bdbc00(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorBody *self = (ActorBody *)::LuaWrap::Self(L, 1, "ActorBody");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->playAnimBySeqId(a2, a3);
  return 0;
}

// 0x00bdbcc8  ClientToLua:2555  ActorBody::playAnimByMotionId  [骨架空体]
int lw_00bdbcc8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorBody *self = (ActorBody *)::LuaWrap::Self(L, 1, "ActorBody");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->playAnimByMotionId(a2, a3);
  return 0;
}

// 0x00bdbd88  ClientToLua:2554  ActorBody::playAnim  [骨架空体]
int lw_00bdbd88(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorBody *self = (ActorBody *)::LuaWrap::Self(L, 1, "ActorBody");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->playAnim(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bdbe38  ClientToLua:2553  ActorBody::setCurAnim  [骨架空体]
int lw_00bdbe38(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorBody *self = (ActorBody *)::LuaWrap::Self(L, 1, "ActorBody");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->setCurAnim(a2, a3);
  return 0;
}

// 0x00bdbef8  ClientToLua:2546  ActorBody::stopEffectParticle  [骨架空体]
int lw_00bdbef8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorBody *self = (ActorBody *)::LuaWrap::Self(L, 1, "ActorBody");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->stopEffectParticle(a2);
  return 0;
}

// 0x00bdbf88  ClientToLua:2545  ActorBody::playEffectParticle  [骨架空体]
int lw_00bdbf88(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorBody *self = (ActorBody *)::LuaWrap::Self(L, 1, "ActorBody");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  ModelView *a4 = (ModelView *)::LuaWrap::Self(L, 4, "ModelView");
  if (!a4) return ::LuaWrap::MissArg();
  float a5 = (float)::LuaWrap::Num(L, 5);
  float a6 = (float)::LuaWrap::Num(L, 6);
  float a7 = (float)::LuaWrap::Num(L, 7);
  self->playEffectParticle(a2, a3, a4, a5, a6, a7);
  return 0;
}

// 0x00bdc0e0  ClientToLua:2542  ActorBody::detachUIModelView  [骨架空体]
int lw_00bdc0e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorBody *self = (ActorBody *)::LuaWrap::Self(L, 1, "ActorBody");
  if (!self) return ::LuaWrap::MissSelf();
  ModelView *a2 = (ModelView *)::LuaWrap::Self(L, 2, "ModelView");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->detachUIModelView(a2, a3);
  return 0;
}

// 0x00bdc1a0  ClientToLua:2540  ActorBody::alterBodyStyle  [骨架空体]
int lw_00bdc1a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorBody *self = (ActorBody *)::LuaWrap::Self(L, 1, "ActorBody");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  float a5 = (float)::LuaWrap::Num(L, 5);
  bool a6 = (bool)::LuaWrap::Num(L, 6);
  undefined4 r = self->alterBodyStyle(a2, a3, a4, a5, a6);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bdc2e8  ClientToLua:2538  ActorBody::alterAvatarPartColor  [骨架空体]
int lw_00bdc2e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorBody *self = (ActorBody *)::LuaWrap::Self(L, 1, "ActorBody");
  if (!self) return ::LuaWrap::MissSelf();
  Ogre::ColourValue *p2 = (Ogre::ColourValue *)::LuaWrap::Self(L, 2, "ColourValue");
  if (!p2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->alterAvatarPartColor(*p2, a3, a4, a5);
  return 0;
}

// 0x00bdc458  ClientToLua:2539  ActorBody::alterAvatarPartColor  [骨架空体]
int lw_00bdc458(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorBody *self = (ActorBody *)::LuaWrap::Self(L, 1, "ActorBody");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  self->alterAvatarPartColor(a2, a3, a4, a5, a6, a7);
  return 0;
}

// 0x00bdc5a0  ClientToLua:2537  ActorBody::resetAcotorTexture  [骨架空体]
int lw_00bdc5a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorBody *self = (ActorBody *)::LuaWrap::Self(L, 1, "ActorBody");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  int r = self->resetAcotorTexture(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bdc638  ClientToLua:2536  ActorBody::exchangePartFace  [骨架空体]
int lw_00bdc638(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorBody *self = (ActorBody *)::LuaWrap::Self(L, 1, "ActorBody");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  bool a4 = (bool)::LuaWrap::Num(L, 4);
  char *a5 = ::LuaWrap::Str(L, 5);
  uint r = self->exchangePartFace(a2, a3, a4, a5);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bdc750  ClientToLua:2535  ActorBody::hideAvatarPartModel  [骨架空体]
int lw_00bdc750(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorBody *self = (ActorBody *)::LuaWrap::Self(L, 1, "ActorBody");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->hideAvatarPartModel(a2);
  return 0;
}

// 0x00bdc7f0  ClientToLua:2534  ActorBody::showAvatarPartModel  [骨架空体]
int lw_00bdc7f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorBody *self = (ActorBody *)::LuaWrap::Self(L, 1, "ActorBody");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->showAvatarPartModel(a2);
  return 0;
}

// 0x00bdc890  ClientToLua:2533  ActorBody::addTestPartModel  [骨架空体]
int lw_00bdc890(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorBody *self = (ActorBody *)::LuaWrap::Self(L, 1, "ActorBody");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  undefined4 r = self->addTestPartModel(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bdc960  ClientToLua:2532  ActorBody::addAvatarPartModel  [骨架空体]
int lw_00bdc960(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorBody *self = (ActorBody *)::LuaWrap::Self(L, 1, "ActorBody");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  uint r = self->addAvatarPartModel(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bdca30  ClientToLua:2531  ActorBody::attachUIModelView  [骨架空体]
int lw_00bdca30(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorBody *self = (ActorBody *)::LuaWrap::Self(L, 1, "ActorBody");
  if (!self) return ::LuaWrap::MissSelf();
  ModelView *a2 = (ModelView *)::LuaWrap::Self(L, 2, "ModelView");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  bool a4 = (bool)::LuaWrap::Num(L, 4);
  self->attachUIModelView(a2, a3, a4);
  return 0;
}

// 0x00bdcb10  ClientToLua:2530  ActorBody::setRealScale  [骨架空体]
int lw_00bdcb10(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorBody *self = (ActorBody *)::LuaWrap::Self(L, 1, "ActorBody");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->setRealScale(a2);
  return 0;
}

// 0x00bdcbb0  ClientToLua:2529  ActorBody::setScale  [骨架空体]
int lw_00bdcbb0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorBody *self = (ActorBody *)::LuaWrap::Self(L, 1, "ActorBody");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->setScale(a2);
  return 0;
}

// 0x00bdcc50  ClientToLua:2527  ActorBody::stopMotion  [骨架空体]
int lw_00bdcc50(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorBody *self = (ActorBody *)::LuaWrap::Self(L, 1, "ActorBody");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->stopMotion(a2);
  return 0;
}

// 0x00bdccd8  ClientToLua:2528  ActorBody::stopMotion  [骨架空体]
int lw_00bdccd8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorBody *self = (ActorBody *)::LuaWrap::Self(L, 1, "ActorBody");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->stopMotion(a2);
  return 0;
}

// 0x00bdcd68  ClientToLua:2526  ActorBody::playMotion  [骨架空体]
int lw_00bdcd68(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorBody *self = (ActorBody *)::LuaWrap::Self(L, 1, "ActorBody");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  bool a4 = (bool)::LuaWrap::Num(L, 4);
  self->playMotion(a2, a3, a4);
  return 0;
}

// 0x00c29f4c  ClientToLua:2590  ActorBody::loadCusAnim  [骨架空体]
int lw_00c29f4c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorBody *self = (ActorBody *)::LuaWrap::Self(L, 1, "ActorBody");
  if (!self) return ::LuaWrap::MissSelf();
  self->loadCusAnim();
  return 0;
}

// 0x00c29fb4  ClientToLua:2587  ActorBody::ReleaseUIEquipmentPartDef  [骨架空体]
int lw_00c29fb4(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorBody *self = (ActorBody *)::LuaWrap::Self(L, 1, "ActorBody");
  if (!self) return ::LuaWrap::MissSelf();
  self->ReleaseUIEquipmentPartDef();
  return 0;
}

// 0x00c2a01c  ClientToLua:2586  ActorBody::GetUIEquipmentPartDef  [骨架空体]
int lw_00c2a01c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorBody *self = (ActorBody *)::LuaWrap::Self(L, 1, "ActorBody");
  if (!self) return ::LuaWrap::MissSelf();
  void *r = (void *)self->GetUIEquipmentPartDef();
  return ::LuaWrap::PushLight(L, r);
}

// 0x00c2a098  ClientToLua:2571  ActorBody::stopAllAnim  [骨架空体]
int lw_00c2a098(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorBody *self = (ActorBody *)::LuaWrap::Self(L, 1, "ActorBody");
  if (!self) return ::LuaWrap::MissSelf();
  self->stopAllAnim();
  return 0;
}

// 0x00c2a100  ClientToLua:2543  ActorBody::setBodyAmbient  [骨架空体]
int lw_00c2a100(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorBody *self = (ActorBody *)::LuaWrap::Self(L, 1, "ActorBody");
  if (!self) return ::LuaWrap::MissSelf();
  self->setBodyAmbient();
  return 0;
}

// 0x00c2a168  ClientToLua:2541  ActorBody::setBodyComplexion  [骨架空体]
int lw_00c2a168(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorBody *self = (ActorBody *)::LuaWrap::Self(L, 1, "ActorBody");
  if (!self) return ::LuaWrap::MissSelf();
  self->setBodyComplexion();
  return 0;
}

// 0x00c2c298  ClientToLua:2544  ActorBody::getBodyDir  [骨架空体]
int lw_00c2c298(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorBody *self = (ActorBody *)::LuaWrap::Self(L, 1, "ActorBody");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getBodyDir();
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn
