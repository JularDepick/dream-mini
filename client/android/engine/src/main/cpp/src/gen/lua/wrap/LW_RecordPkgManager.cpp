// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_RecordPkgManager: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include <string>
#include "data/RecordPkgManager.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b91d58  ClientToLua:9020  RecordPkgManager::getRecordLen  [已实现]
int lw_00b91d58(lua_State *L) {
  ++::LuaWrap::g_calls;
  RecordPkgManager *self = (RecordPkgManager *)::LuaWrap::Self(L, 1, "RecordPkgManager");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  int32_t r = self->getRecordLen(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b91e08  ClientToLua:9019  RecordPkgManager::isNewRecordVedioExist  [已实现]
int lw_00b91e08(lua_State *L) {
  ++::LuaWrap::g_calls;
  RecordPkgManager *self = (RecordPkgManager *)::LuaWrap::Self(L, 1, "RecordPkgManager");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  bool r = self->isNewRecordVedioExist(a2);
  return ::LuaWrap::PushBool(L, r);
}

// 0x00b91eb0  ClientToLua:9018  RecordPkgManager::stopRecordVedio  [已实现]
int lw_00b91eb0(lua_State *L) {
  ++::LuaWrap::g_calls;
  RecordPkgManager *self = (RecordPkgManager *)::LuaWrap::Self(L, 1, "RecordPkgManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->stopRecordVedio(a2);
  return 0;
}

// 0x00b91f40  ClientToLua:9017  RecordPkgManager::startRecordVedio  [已实现]
int lw_00b91f40(lua_State *L) {
  ++::LuaWrap::g_calls;
  RecordPkgManager *self = (RecordPkgManager *)::LuaWrap::Self(L, 1, "RecordPkgManager");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  self->startRecordVedio(a2);
  return 0;
}

// 0x00b91fe0  ClientToLua:9012  RecordPkgManager::delEffect  [已实现]
int lw_00b91fe0(lua_State *L) {
  ++::LuaWrap::g_calls;
  RecordPkgManager *self = (RecordPkgManager *)::LuaWrap::Self(L, 1, "RecordPkgManager");
  if (!self) return ::LuaWrap::MissSelf();
  int32_t a2 = (int32_t)::LuaWrap::Num(L, 2);
  self->delEffect(a2);
  return 0;
}

// 0x00b92080  ClientToLua:9011  RecordPkgManager::setEffectByIndex  [已实现]
int lw_00b92080(lua_State *L) {
  ++::LuaWrap::g_calls;
  RecordPkgManager *self = (RecordPkgManager *)::LuaWrap::Self(L, 1, "RecordPkgManager");
  if (!self) return ::LuaWrap::MissSelf();
  int32_t a2 = (int32_t)::LuaWrap::Num(L, 2);
  int32_t a3 = (int32_t)::LuaWrap::Num(L, 3);
  int32_t a4 = (int32_t)::LuaWrap::Num(L, 4);
  int32_t a5 = (int32_t)::LuaWrap::Num(L, 5);
  self->setEffectByIndex(a2, a3, a4, a5);
  return 0;
}

// 0x00b92190  ClientToLua:9010  RecordPkgManager::setEffect  [已实现]
int lw_00b92190(lua_State *L) {
  ++::LuaWrap::g_calls;
  RecordPkgManager *self = (RecordPkgManager *)::LuaWrap::Self(L, 1, "RecordPkgManager");
  if (!self) return ::LuaWrap::MissSelf();
  int32_t a2 = (int32_t)::LuaWrap::Num(L, 2);
  int32_t a3 = (int32_t)::LuaWrap::Num(L, 3);
  int32_t a4 = (int32_t)::LuaWrap::Num(L, 4);
  self->setEffect(a2, a3, a4);
  return 0;
}

// 0x00b92278  ClientToLua:9009  RecordPkgManager::getPlayEffectByTime  [已实现]
int lw_00b92278(lua_State *L) {
  ++::LuaWrap::g_calls;
  RecordPkgManager *self = (RecordPkgManager *)::LuaWrap::Self(L, 1, "RecordPkgManager");
  if (!self) return ::LuaWrap::MissSelf();
  int32_t a2 = (int32_t)::LuaWrap::Num(L, 2);
  void *r = (void *)self->getPlayEffectByTime(a2);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00b92348  ClientToLua:9008  RecordPkgManager::getEffectByStartTime  [已实现]
int lw_00b92348(lua_State *L) {
  ++::LuaWrap::g_calls;
  RecordPkgManager *self = (RecordPkgManager *)::LuaWrap::Self(L, 1, "RecordPkgManager");
  if (!self) return ::LuaWrap::MissSelf();
  int32_t a2 = (int32_t)::LuaWrap::Num(L, 2);
  void *r = (void *)self->getEffectByStartTime(a2);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00b92418  ClientToLua:9007  RecordPkgManager::getEffectByIndex  [已实现]
int lw_00b92418(lua_State *L) {
  ++::LuaWrap::g_calls;
  RecordPkgManager *self = (RecordPkgManager *)::LuaWrap::Self(L, 1, "RecordPkgManager");
  if (!self) return ::LuaWrap::MissSelf();
  int32_t a2 = (int32_t)::LuaWrap::Num(L, 2);
  void *r = (void *)self->getEffectByIndex(a2);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00b924e8  ClientToLua:9005  RecordPkgManager::delCharacter  [已实现]
int lw_00b924e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  RecordPkgManager *self = (RecordPkgManager *)::LuaWrap::Self(L, 1, "RecordPkgManager");
  if (!self) return ::LuaWrap::MissSelf();
  int32_t a2 = (int32_t)::LuaWrap::Num(L, 2);
  self->delCharacter(a2);
  return 0;
}

// 0x00b92588  ClientToLua:8997  RecordPkgManager::delSound  [已实现]
int lw_00b92588(lua_State *L) {
  ++::LuaWrap::g_calls;
  RecordPkgManager *self = (RecordPkgManager *)::LuaWrap::Self(L, 1, "RecordPkgManager");
  if (!self) return ::LuaWrap::MissSelf();
  int32_t a2 = (int32_t)::LuaWrap::Num(L, 2);
  self->delSound(a2);
  return 0;
}

// 0x00b92628  ClientToLua:8989  RecordPkgManager::setSpeed  [已实现]
int lw_00b92628(lua_State *L) {
  ++::LuaWrap::g_calls;
  RecordPkgManager *self = (RecordPkgManager *)::LuaWrap::Self(L, 1, "RecordPkgManager");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->setSpeed(a2);
  return 0;
}

// 0x00b926c8  ClientToLua:8987  RecordPkgManager::getCameraNodeByStartTime  [已实现]
int lw_00b926c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  RecordPkgManager *self = (RecordPkgManager *)::LuaWrap::Self(L, 1, "RecordPkgManager");
  if (!self) return ::LuaWrap::MissSelf();
  int32_t a2 = (int32_t)::LuaWrap::Num(L, 2);
  CameraNode *r = self->getCameraNodeByStartTime(a2);
  return ::LuaWrap::PushUser(L, r, "CameraNode");
}

// 0x00b927a0  ClientToLua:8986  RecordPkgManager::getCameraNodeByIndex  [已实现]
int lw_00b927a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  RecordPkgManager *self = (RecordPkgManager *)::LuaWrap::Self(L, 1, "RecordPkgManager");
  if (!self) return ::LuaWrap::MissSelf();
  int32_t a2 = (int32_t)::LuaWrap::Num(L, 2);
  CameraNode *r = self->getCameraNodeByIndex(a2);
  return ::LuaWrap::PushUser(L, r, "CameraNode");
}

// 0x00b92878  ClientToLua:8984  RecordPkgManager::delCameraPos  [已实现]
int lw_00b92878(lua_State *L) {
  ++::LuaWrap::g_calls;
  RecordPkgManager *self = (RecordPkgManager *)::LuaWrap::Self(L, 1, "RecordPkgManager");
  if (!self) return ::LuaWrap::MissSelf();
  int32_t a2 = (int32_t)::LuaWrap::Num(L, 2);
  self->delCameraPos(a2);
  return 0;
}

// 0x00b92ad0  ClientToLua:8982  RecordPkgManager::setPosToThisCamera  [已实现]
int lw_00b92ad0(lua_State *L) {
  ++::LuaWrap::g_calls;
  RecordPkgManager *self = (RecordPkgManager *)::LuaWrap::Self(L, 1, "RecordPkgManager");
  if (!self) return ::LuaWrap::MissSelf();
  int32_t a2 = (int32_t)::LuaWrap::Num(L, 2);
  self->setPosToThisCamera(a2);
  return 0;
}

// 0x00b92b78  ClientToLua:8979  RecordPkgManager::setEdit  [已实现]
int lw_00b92b78(lua_State *L) {
  ++::LuaWrap::g_calls;
  RecordPkgManager *self = (RecordPkgManager *)::LuaWrap::Self(L, 1, "RecordPkgManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setEdit(a2);
  return 0;
}

// 0x00b92c04  ClientToLua:8977  RecordPkgManager::setPause  [已实现]
int lw_00b92c04(lua_State *L) {
  ++::LuaWrap::g_calls;
  RecordPkgManager *self = (RecordPkgManager *)::LuaWrap::Self(L, 1, "RecordPkgManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setPause(a2);
  return 0;
}

// 0x00b92c90  ClientToLua:8974  RecordPkgManager::executePkgToTick  [已实现]
int lw_00b92c90(lua_State *L) {
  ++::LuaWrap::g_calls;
  RecordPkgManager *self = (RecordPkgManager *)::LuaWrap::Self(L, 1, "RecordPkgManager");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->executePkgToTick(a2, a3);
  return 0;
}

// 0x00c1871c  ClientToLua:9025  RecordPkgManager::getLeftSize  [骨架空体]
int lw_00c1871c(lua_State *L) {
  ++::LuaWrap::g_calls;
  RecordPkgManager *self = (RecordPkgManager *)::LuaWrap::Self(L, 1, "RecordPkgManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->getLeftSize();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c18798  ClientToLua:9024  RecordPkgManager::getVideoProgress  [已实现]
int lw_00c18798(lua_State *L) {
  ++::LuaWrap::g_calls;
  RecordPkgManager *self = (RecordPkgManager *)::LuaWrap::Self(L, 1, "RecordPkgManager");
  if (!self) return ::LuaWrap::MissSelf();
  int32_t r = self->getVideoProgress();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c18814  ClientToLua:9023  RecordPkgManager::getEncodeVideoRate  [已实现]
int lw_00c18814(lua_State *L) {
  ++::LuaWrap::g_calls;
  RecordPkgManager *self = (RecordPkgManager *)::LuaWrap::Self(L, 1, "RecordPkgManager");
  if (!self) return ::LuaWrap::MissSelf();
  int32_t r = self->getEncodeVideoRate();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c18890  ClientToLua:9022  RecordPkgManager::canRecordVideo  [已实现]
int lw_00c18890(lua_State *L) {
  ++::LuaWrap::g_calls;
  bool r = RecordPkgManager::canRecordVideo();
  return ::LuaWrap::PushBool(L, r);
}

// 0x00c18904  ClientToLua:9021  RecordPkgManager::isRecordVideo  [已实现]
int lw_00c18904(lua_State *L) {
  ++::LuaWrap::g_calls;
  RecordPkgManager *self = (RecordPkgManager *)::LuaWrap::Self(L, 1, "RecordPkgManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool r = self->isRecordVideo();
  return ::LuaWrap::PushBool(L, r);
}

// 0x00c18978  ClientToLua:9014  RecordPkgManager::testCamera  [骨架空体]
int lw_00c18978(lua_State *L) {
  ++::LuaWrap::g_calls;
  RecordPkgManager *self = (RecordPkgManager *)::LuaWrap::Self(L, 1, "RecordPkgManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->testCamera();
  return 0;
}

// 0x00c189e0  ClientToLua:9013  RecordPkgManager::clearEffect  [骨架空体]
int lw_00c189e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  RecordPkgManager *self = (RecordPkgManager *)::LuaWrap::Self(L, 1, "RecordPkgManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->clearEffect();
  return 0;
}

// 0x00c18a48  ClientToLua:8998  RecordPkgManager::clearSound  [骨架空体]
int lw_00c18a48(lua_State *L) {
  ++::LuaWrap::g_calls;
  RecordPkgManager *self = (RecordPkgManager *)::LuaWrap::Self(L, 1, "RecordPkgManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->clearSound();
  return 0;
}

// 0x00c18ab0  ClientToLua:8990  RecordPkgManager::getTotalTime  [已实现]
int lw_00c18ab0(lua_State *L) {
  ++::LuaWrap::g_calls;
  RecordPkgManager *self = (RecordPkgManager *)::LuaWrap::Self(L, 1, "RecordPkgManager");
  if (!self) return ::LuaWrap::MissSelf();
  int32_t r = self->getTotalTime();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c18b2c  ClientToLua:8988  RecordPkgManager::getCameraCurrentNode  [已实现]
int lw_00c18b2c(lua_State *L) {
  ++::LuaWrap::g_calls;
  RecordPkgManager *self = (RecordPkgManager *)::LuaWrap::Self(L, 1, "RecordPkgManager");
  if (!self) return ::LuaWrap::MissSelf();
  CameraNode *r = self->getCameraCurrentNode();
  return ::LuaWrap::PushUser(L, r, "CameraNode");
}

// 0x00c18bd0  ClientToLua:8981  RecordPkgManager::getCurrentTime  [已实现]
int lw_00c18bd0(lua_State *L) {
  ++::LuaWrap::g_calls;
  RecordPkgManager *self = (RecordPkgManager *)::LuaWrap::Self(L, 1, "RecordPkgManager");
  if (!self) return ::LuaWrap::MissSelf();
  int32_t r = self->getCurrentTime();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c18c4c  ClientToLua:8976  RecordPkgManager::isRecordStarted  [已实现]
int lw_00c18c4c(lua_State *L) {
  ++::LuaWrap::g_calls;
  RecordPkgManager *self = (RecordPkgManager *)::LuaWrap::Self(L, 1, "RecordPkgManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool r = self->isRecordStarted();
  return ::LuaWrap::PushBool(L, r);
}

// 0x00c18cc0  ClientToLua:8975  RecordPkgManager::isRecordPlaying  [已实现]
int lw_00c18cc0(lua_State *L) {
  ++::LuaWrap::g_calls;
  RecordPkgManager *self = (RecordPkgManager *)::LuaWrap::Self(L, 1, "RecordPkgManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool r = self->isRecordPlaying();
  return ::LuaWrap::PushBool(L, r);
}

// 0x00c3ef74  ClientToLua:9026  RecordPkgManager::getVedioPath  [已实现]
int lw_00c3ef74(lua_State *L) {
  ++::LuaWrap::g_calls;
  RecordPkgManager *self = (RecordPkgManager *)::LuaWrap::Self(L, 1, "RecordPkgManager");
  if (!self) return ::LuaWrap::MissSelf();
  std::string r = self->getVedioPath();
  return ::LuaWrap::PushStdStr(L, r);
}

// 0x00c45460  ClientToLua:8994  RecordPkgManager::getPlaySoundByTime  [已实现]
int lw_00c45460(lua_State *L) {
  ++::LuaWrap::g_calls;
  RecordPkgManager *self = (RecordPkgManager *)::LuaWrap::Self(L, 1, "RecordPkgManager");
  if (!self) return ::LuaWrap::MissSelf();
  int32_t a2 = (int32_t)::LuaWrap::Num(L, 2);
  void *r = (void *)self->getPlaySoundByTime(a2);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00c45590  ClientToLua:9000  RecordPkgManager::getCharacterByIndex  [已实现]
int lw_00c45590(lua_State *L) {
  ++::LuaWrap::g_calls;
  RecordPkgManager *self = (RecordPkgManager *)::LuaWrap::Self(L, 1, "RecordPkgManager");
  if (!self) return ::LuaWrap::MissSelf();
  int32_t a2 = (int32_t)::LuaWrap::Num(L, 2);
  void *r = (void *)self->getCharacterByIndex(a2);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00c456c0  ClientToLua:9001  RecordPkgManager::getCharacterByStartTime  [已实现]
int lw_00c456c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  RecordPkgManager *self = (RecordPkgManager *)::LuaWrap::Self(L, 1, "RecordPkgManager");
  if (!self) return ::LuaWrap::MissSelf();
  int32_t a2 = (int32_t)::LuaWrap::Num(L, 2);
  void *r = (void *)self->getCharacterByStartTime(a2);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00c457f0  ClientToLua:9002  RecordPkgManager::getPlayCharacterByTime  [已实现]
int lw_00c457f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  RecordPkgManager *self = (RecordPkgManager *)::LuaWrap::Self(L, 1, "RecordPkgManager");
  if (!self) return ::LuaWrap::MissSelf();
  int32_t a2 = (int32_t)::LuaWrap::Num(L, 2);
  void *r = (void *)self->getPlayCharacterByTime(a2);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00c47cc0  ClientToLua:8992  RecordPkgManager::getSoundByIndex  [已实现]
int lw_00c47cc0(lua_State *L) {
  ++::LuaWrap::g_calls;
  RecordPkgManager *self = (RecordPkgManager *)::LuaWrap::Self(L, 1, "RecordPkgManager");
  if (!self) return ::LuaWrap::MissSelf();
  int32_t a2 = (int32_t)::LuaWrap::Num(L, 2);
  void *r = (void *)self->getSoundByIndex(a2);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00c47df0  ClientToLua:8993  RecordPkgManager::getSoundByStartTime  [已实现]
int lw_00c47df0(lua_State *L) {
  ++::LuaWrap::g_calls;
  RecordPkgManager *self = (RecordPkgManager *)::LuaWrap::Self(L, 1, "RecordPkgManager");
  if (!self) return ::LuaWrap::MissSelf();
  int32_t a2 = (int32_t)::LuaWrap::Num(L, 2);
  void *r = (void *)self->getSoundByStartTime(a2);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00c71c88  ClientToLua:8996  RecordPkgManager::setSoundByIndex  [已实现]
int lw_00c71c88(lua_State *L) {
  ++::LuaWrap::g_calls;
  RecordPkgManager *self = (RecordPkgManager *)::LuaWrap::Self(L, 1, "RecordPkgManager");
  if (!self) return ::LuaWrap::MissSelf();
  int32_t a2 = (int32_t)::LuaWrap::Num(L, 2);
  int32_t a3 = (int32_t)::LuaWrap::Num(L, 3);
  int32_t a4 = (int32_t)::LuaWrap::Num(L, 4);
  std::string a5 = ::LuaWrap::StdStr(L, 5);
  char a6 = (char)::LuaWrap::Num(L, 6);
  self->setSoundByIndex(a2, a3, a4, a5, a6);
  return 0;
}

// 0x00c74240  ClientToLua:8995  RecordPkgManager::setSound  [已实现]
int lw_00c74240(lua_State *L) {
  ++::LuaWrap::g_calls;
  RecordPkgManager *self = (RecordPkgManager *)::LuaWrap::Self(L, 1, "RecordPkgManager");
  if (!self) return ::LuaWrap::MissSelf();
  int32_t a2 = (int32_t)::LuaWrap::Num(L, 2);
  int32_t a3 = (int32_t)::LuaWrap::Num(L, 3);
  std::string a4 = ::LuaWrap::StdStr(L, 4);
  char a5 = (char)::LuaWrap::Num(L, 5);
  self->setSound(a2, a3, a4, a5);
  return 0;
}

}  // namespace LuaWrapFn
