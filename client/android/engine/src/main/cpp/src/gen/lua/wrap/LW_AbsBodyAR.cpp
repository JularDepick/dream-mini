// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_AbsBodyAR: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/AbsBodyAR.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00faed8c  BodyARToLua:78  AbsBodyAR::setARMode  [骨架空体]
int lw_00faed8c(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setARMode(a2);
  return 0;
}

// 0x00faee18  BodyARToLua:74  AbsBodyAR::setGuideMotionVisibility  [骨架空体]
int lw_00faee18(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setGuideMotionVisibility(a2);
  return 0;
}

// 0x00faeea8  BodyARToLua:73  AbsBodyAR::setGuideMotionTextures  [骨架空体]
int lw_00faeea8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->setGuideMotionTextures(a2, a3, a4);
  return 0;
}

// 0x00faef88  BodyARToLua:72  AbsBodyAR::setDataInput  [骨架空体]
int lw_00faef88(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setDataInput(a2);
  return 0;
}

// 0x00faf014  BodyARToLua:70  AbsBodyAR::setUseWorldCenter  [骨架空体]
int lw_00faf014(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setUseWorldCenter(a2);
  return 0;
}

// 0x00faf0a0  BodyARToLua:69  AbsBodyAR::setShowSDKData  [骨架空体]
int lw_00faf0a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setShowSDKData(a2);
  return 0;
}

// 0x00faf130  BodyARToLua:68  AbsBodyAR::setSDKPointsFittingMaxRMSE  [骨架空体]
int lw_00faf130(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->setSDKPointsFittingMaxRMSE(a2);
  return 0;
}

// 0x00faf1d0  BodyARToLua:67  AbsBodyAR::setSDKPointsFittingCount  [骨架空体]
int lw_00faf1d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setSDKPointsFittingCount(a2);
  return 0;
}

// 0x00faf270  BodyARToLua:65  AbsBodyAR::setUseSDKPointsFitting  [骨架空体]
int lw_00faf270(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setUseSDKPointsFitting(a2);
  return 0;
}

// 0x00faf2fc  BodyARToLua:63  AbsBodyAR::setSimplifyRecordingTick  [骨架空体]
int lw_00faf2fc(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setSimplifyRecordingTick(a2);
  return 0;
}

// 0x00faf388  BodyARToLua:62  AbsBodyAR::loadCustomMotion  [骨架空体]
int lw_00faf388(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->loadCustomMotion(a2, a3);
  return 0;
}

// 0x00faf440  BodyARToLua:61  AbsBodyAR::loadToCustomMotion  [骨架空体]
int lw_00faf440(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->loadToCustomMotion(a2);
  return 0;
}

// 0x00faf4c8  BodyARToLua:60  AbsBodyAR::imitateSkinAppearance  [骨架空体]
int lw_00faf4c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->imitateSkinAppearance(a2);
  return 0;
}

// 0x00faf568  BodyARToLua:59  AbsBodyAR::getSequenceIdByIndex  [骨架空体]
int lw_00faf568(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getSequenceIdByIndex(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00faf618  BodyARToLua:56  AbsBodyAR::loadMapFullyCustomModelData  [骨架空体]
int lw_00faf618(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->loadMapFullyCustomModelData(a2, a3);
  return 0;
}

// 0x00faf6e0  BodyARToLua:55  AbsBodyAR::loadMapCustomModelData  [骨架空体]
int lw_00faf6e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->loadMapCustomModelData(a2, a3);
  return 0;
}

// 0x00faf7a8  BodyARToLua:51  AbsBodyAR::createLoadingActorBodies  [骨架空体]
int lw_00faf7a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  char *a4 = ::LuaWrap::Str(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->createLoadingActorBodies(a2, a3, a4, a5);
  return 0;
}

// 0x00faf8b0  BodyARToLua:46  AbsBodyAR::saveCustomMotion  [骨架空体]
int lw_00faf8b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  Ogre::AnimationData *a2 = (Ogre::AnimationData *)::LuaWrap::Self(L, 2, "AnimationData");
  if (!a2) return ::LuaWrap::MissArg();
  CustomMotion *a3 = (CustomMotion *)::LuaWrap::Self(L, 3, "CustomMotion");
  if (!a3) return ::LuaWrap::MissArg();
  self->saveCustomMotion(a2, a3);
  return 0;
}

// 0x00faf948  BodyARToLua:40  AbsBodyAR::setAnimTypeId  [骨架空体]
int lw_00faf948(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setAnimTypeId(a2);
  return 0;
}

// 0x00faf9f8  BodyARToLua:39  AbsBodyAR::newFullyCustomModelActorBody  [骨架空体]
int lw_00faf9f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->newFullyCustomModelActorBody(a2, a3, a4);
  return 0;
}

// 0x00fafae0  BodyARToLua:38  AbsBodyAR::getActingFullyCustomModelActorBody  [骨架空体]
int lw_00fafae0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int r = self->getActingFullyCustomModelActorBody(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00fafbc8  BodyARToLua:37  AbsBodyAR::newMonsterActorBody  [骨架空体]
int lw_00fafbc8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->newMonsterActorBody(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00fafc78  BodyARToLua:36  AbsBodyAR::getMonsterActorBody  [骨架空体]
int lw_00fafc78(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getMonsterActorBody(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00fafd28  BodyARToLua:35  AbsBodyAR::newRoleActorBody  [骨架空体]
int lw_00fafd28(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->newRoleActorBody(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00fafdd8  BodyARToLua:34  AbsBodyAR::getRoleActorBody  [骨架空体]
int lw_00fafdd8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getRoleActorBody(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00fafe88  BodyARToLua:33  AbsBodyAR::newSkinActorBody  [骨架空体]
int lw_00fafe88(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->newSkinActorBody(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00faff38  BodyARToLua:32  AbsBodyAR::getSkinActorBody  [骨架空体]
int lw_00faff38(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getSkinActorBody(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00faffe8  BodyARToLua:31  AbsBodyAR::newAvatarActorBody  [骨架空体]
int lw_00faffe8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int r = self->newAvatarActorBody(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00fb00c8  BodyARToLua:30  AbsBodyAR::getActingAvatarActorBody  [骨架空体]
int lw_00fb00c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int r = self->getActingAvatarActorBody(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00fb01a8  BodyARToLua:29  AbsBodyAR::setActorBody  [骨架空体]
int lw_00fb01a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  ActorBody *a2 = (ActorBody *)::LuaWrap::Self(L, 2, "ActorBody");
  if (!a2) return ::LuaWrap::MissArg();
  self->setActorBody(a2);
  return 0;
}

// 0x00fb0238  BodyARToLua:26  AbsBodyAR::startPlayingDemo  [骨架空体]
int lw_00fb0238(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->startPlayingDemo(a2);
  return 0;
}

// 0x00fb02c0  BodyARToLua:25  AbsBodyAR::switchPlayingDemo  [骨架空体]
int lw_00fb02c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->switchPlayingDemo(a2);
  return 0;
}

// 0x00fb0348  BodyARToLua:24  AbsBodyAR::setCurLoopPlayingRow  [骨架空体]
int lw_00fb0348(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setCurLoopPlayingRow(a2);
  return 0;
}

// 0x00fb03e8  BodyARToLua:21  AbsBodyAR::readDemoData  [骨架空体]
int lw_00fb03e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->readDemoData(a2);
  return 0;
}

// 0x00fb047c  BodyARToLua:20  AbsBodyAR::bindModelViewRight  [骨架空体]
int lw_00fb047c(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->bindModelViewRight(a2);
  return 0;
}

// 0x00fb0504  BodyARToLua:19  AbsBodyAR::bindModelViewLeft  [骨架空体]
int lw_00fb0504(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->bindModelViewLeft(a2);
  return 0;
}

// 0x00fb06d0  BodyARToLua:77  AbsBodyAR::switchDataShowingPositionFlag  [骨架空体]
int lw_00fb06d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  self->switchDataShowingPositionFlag();
  return 0;
}

// 0x00fb073c  BodyARToLua:76  AbsBodyAR::setBodyAR  [骨架空体]
int lw_00fb073c(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  self->setBodyAR();
  return 0;
}

// 0x00fb07a8  BodyARToLua:75  AbsBodyAR::setUpperBodyAR  [骨架空体]
int lw_00fb07a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  self->setUpperBodyAR();
  return 0;
}

// 0x00fb087c  BodyARToLua:71  AbsBodyAR::switchUseWorldCenter  [骨架空体]
int lw_00fb087c(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  self->switchUseWorldCenter();
  return 0;
}

// 0x00fb0960  BodyARToLua:66  AbsBodyAR::getSDKPointsFittingCount  [骨架空体]
int lw_00fb0960(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getSDKPointsFittingCount();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00fb09dc  BodyARToLua:64  AbsBodyAR::switchFittingSDKPoints  [骨架空体]
int lw_00fb09dc(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  self->switchFittingSDKPoints();
  return 0;
}

// 0x00fb0a44  BodyARToLua:58  AbsBodyAR::getSequenceIdCount  [骨架空体]
int lw_00fb0a44(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getSequenceIdCount();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00fb0ac0  BodyARToLua:57  AbsBodyAR::testModelData  [骨架空体]
int lw_00fb0ac0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  self->testModelData();
  return 0;
}

// 0x00fb0b28  BodyARToLua:54  AbsBodyAR::getRecordedKeyframeCount  [骨架空体]
int lw_00fb0b28(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getRecordedKeyframeCount();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00fb0ba4  BodyARToLua:53  AbsBodyAR::getRecordedTicks  [骨架空体]
int lw_00fb0ba4(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getRecordedTicks();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00fb0c20  BodyARToLua:52  AbsBodyAR::isRecording  [骨架空体]
int lw_00fb0c20(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  undefined1 r = self->isRecording();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00fb0c94  BodyARToLua:50  AbsBodyAR::playLoadingActorBodies  [骨架空体]
int lw_00fb0c94(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  self->playLoadingActorBodies();
  return 0;
}

// 0x00fb0d1c  BodyARToLua:48  AbsBodyAR::loadRecordedKeyFrames  [骨架空体]
int lw_00fb0d1c(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  self->loadRecordedKeyFrames();
  return 0;
}

// 0x00fb0d84  BodyARToLua:47  AbsBodyAR::setLoadingMode  [骨架空体]
int lw_00fb0d84(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  self->setLoadingMode();
  return 0;
}

// 0x00fb0dec  BodyARToLua:45  AbsBodyAR::saveRecordedData  [骨架空体]
int lw_00fb0dec(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  self->saveRecordedData();
  return 0;
}

// 0x00fb0e54  BodyARToLua:44  AbsBodyAR::stopRecording  [骨架空体]
int lw_00fb0e54(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  self->stopRecording();
  return 0;
}

// 0x00fb0ebc  BodyARToLua:43  AbsBodyAR::startRecording  [骨架空体]
int lw_00fb0ebc(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  self->startRecording();
  return 0;
}

// 0x00fb0f24  BodyARToLua:28  AbsBodyAR::resetPlayDemo  [骨架空体]
int lw_00fb0f24(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  self->resetPlayDemo();
  return 0;
}

// 0x00fb0f8c  BodyARToLua:27  AbsBodyAR::stopPlayingDemo  [骨架空体]
int lw_00fb0f8c(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  self->stopPlayingDemo();
  return 0;
}

// 0x00fb0ff4  BodyARToLua:23  AbsBodyAR::getCurLoopPlayingRow  [骨架空体]
int lw_00fb0ff4(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  self->getCurLoopPlayingRow();
  return 0;
}

// 0x00fb1070  BodyARToLua:22  AbsBodyAR::loopReadingDemoPoints  [骨架空体]
int lw_00fb1070(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  self->loopReadingDemoPoints();
  return 0;
}

// 0x00fb10d8  BodyARToLua:42  AbsBodyAR::getRecordingFilename  [骨架空体]
int lw_00fb10d8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AbsBodyAR *self = (AbsBodyAR *)::LuaWrap::Self(L, 1, "AbsBodyAR");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getRecordingFilename();
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn
