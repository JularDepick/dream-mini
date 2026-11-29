// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_YouMeVoiceEngineImp: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/audio/YouMeVoiceEngineImp.h"
#include "gen/types.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b7bd10  ClientToLua:10438  YouMeVoiceEngineImp::requestRestApi  [骨架空体]
int lw_00b7bd10(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->requestRestApi(a2, a3, a4);
  return 0;
}

// 0x00b7bde8  ClientToLua:10436  YouMeVoiceEngineImp::isInChannel  [骨架空体]
int lw_00b7bde8(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->isInChannel(a2);
  return 0;
}

// 0x00b7be88  ClientToLua:10434  YouMeVoiceEngineImp::requestGrabMic  [骨架空体]
int lw_00b7be88(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  char *a4 = ::LuaWrap::Str(L, 4);
  self->requestGrabMic(a2, a3, a4);
  return 0;
}

// 0x00b7bf78  ClientToLua:10433  YouMeVoiceEngineImp::stopGrabMicAction  [骨架空体]
int lw_00b7bf78(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  undefined4 r = self->stopGrabMicAction(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b7c0b0  ClientToLua:10432  YouMeVoiceEngineImp::setGrabMicOption  [骨架空体]
int lw_00b7c0b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  unsigned int a5 = (unsigned int)::LuaWrap::Num(L, 5);
  self->setGrabMicOption(a2, a3, a4, a5);
  return 0;
}

// 0x00b7c1d0  ClientToLua:10431  YouMeVoiceEngineImp::sendToHostVoice  [骨架空体]
int lw_00b7c1d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->sendToHostVoice(a2, a3, a4);
  return 0;
}

// 0x00b7c2c0  ClientToLua:10429  YouMeVoiceEngineImp::changeNationalRole  [骨架空体]
int lw_00b7c2c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->changeNationalRole(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b7c370  ClientToLua:10428  YouMeVoiceEngineImp::sendToHostChangeRoleResult  [骨架空体]
int lw_00b7c370(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->sendToHostChangeRoleResult(a2);
  return 0;
}

// 0x00b7c410  ClientToLua:10427  YouMeVoiceEngineImp::sendToClientChangeRole  [骨架空体]
int lw_00b7c410(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->sendToClientChangeRole(a2, a3);
  return 0;
}

// 0x00b7c4d0  ClientToLua:10425  YouMeVoiceEngineImp::kickOtherFromChannel  [骨架空体]
int lw_00b7c4d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->kickOtherFromChannel(a2, a3, a4);
  return 0;
}

// 0x00b7c5b8  ClientToLua:10424  YouMeVoiceEngineImp::sendMessage  [骨架空体]
int lw_00b7c5b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  int t4 = (int)::LuaWrap::Num(L, 4);
  int *a4 = &t4;
  self->sendMessage(a2, a3, a4);
  return 0;
}

// 0x00b7c6b8  ClientToLua:10423  YouMeVoiceEngineImp::setPlayingTimeMs  [骨架空体]
int lw_00b7c6b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  unsigned int a2 = (unsigned int)::LuaWrap::Num(L, 2);
  self->setPlayingTimeMs(a2);
  return 0;
}

// 0x00b7c758  ClientToLua:10422  YouMeVoiceEngineImp::setRecordingTimeMs  [骨架空体]
int lw_00b7c758(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  unsigned int a2 = (unsigned int)::LuaWrap::Num(L, 2);
  self->setRecordingTimeMs(a2);
  return 0;
}

// 0x00b7c7f8  ClientToLua:10421  YouMeVoiceEngineImp::setReverbEnabled  [骨架空体]
int lw_00b7c7f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  undefined4 r = self->setReverbEnabled(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b7c898  ClientToLua:10419  YouMeVoiceEngineImp::setSoundtouchPitchSemiTones  [骨架空体]
int lw_00b7c898(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  undefined4 r = self->setSoundtouchPitchSemiTones(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b7c948  ClientToLua:10418  YouMeVoiceEngineImp::setHeadsetMonitorOn  [骨架空体]
int lw_00b7c948(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->setHeadsetMonitorOn(a2, a3);
  return 0;
}

// 0x00b7ca08  ClientToLua:10417  YouMeVoiceEngineImp::setBackgroundMusicVolume  [骨架空体]
int lw_00b7ca08(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->setBackgroundMusicVolume(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b7cab8  ClientToLua:10415  YouMeVoiceEngineImp::playBackgroundMusic  [骨架空体]
int lw_00b7cab8(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->playBackgroundMusic(a2, a3);
  return 0;
}

// 0x00b7cb78  ClientToLua:10414  YouMeVoiceEngineImp::talk_SetMicLevelCallback  [骨架空体]
int lw_00b7cb78(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->talk_SetMicLevelCallback(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b7cc28  ClientToLua:10413  YouMeVoiceEngineImp::setVadCallbackEnabled  [骨架空体]
int lw_00b7cc28(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  undefined4 r = self->setVadCallbackEnabled(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b7ccc8  ClientToLua:10408  YouMeVoiceEngineImp::setExitCommModeWhenHeadsetPlugin  [骨架空体]
int lw_00b7ccc8(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setExitCommModeWhenHeadsetPlugin(a2);
  return 0;
}

// 0x00b7cd68  ClientToLua:10407  YouMeVoiceEngineImp::setReleaseMicWhenMute  [骨架空体]
int lw_00b7cd68(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  undefined4 r = self->setReleaseMicWhenMute(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b7ce08  ClientToLua:10406  YouMeVoiceEngineImp::setListenOtherVoice  [骨架空体]
int lw_00b7ce08(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->setListenOtherVoice(a2, a3);
  return 0;
}

// 0x00b7cec4  ClientToLua:10405  YouMeVoiceEngineImp::setOtherSpeakerMute  [骨架空体]
int lw_00b7cec4(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->setOtherSpeakerMute(a2, a3);
  return 0;
}

// 0x00b7cf80  ClientToLua:10404  YouMeVoiceEngineImp::setOtherMicMute  [骨架空体]
int lw_00b7cf80(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  undefined4 r = self->setOtherMicMute(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b7d03c  ClientToLua:10402  YouMeVoiceEngineImp::setUseMobileNetworkEnabled  [骨架空体]
int lw_00b7d03c(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setUseMobileNetworkEnabled(a2);
  return 0;
}

// 0x00b7d0c8  ClientToLua:10400  YouMeVoiceEngineImp::setVolume  [骨架空体]
int lw_00b7d0c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  unsigned int a2 = (unsigned int)::LuaWrap::Num(L, 2);
  self->setVolume(a2);
  return 0;
}

// 0x00b7d178  ClientToLua:10399  YouMeVoiceEngineImp::setAutoSendStatus  [骨架空体]
int lw_00b7d178(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setAutoSendStatus(a2);
  return 0;
}

// 0x00b7d204  ClientToLua:10397  YouMeVoiceEngineImp::setMicrophoneMute  [骨架空体]
int lw_00b7d204(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  undefined4 r = self->setMicrophoneMute(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b7d2a4  ClientToLua:10395  YouMeVoiceEngineImp::setSpeakerMute  [骨架空体]
int lw_00b7d2a4(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setSpeakerMute(a2);
  return 0;
}

// 0x00b7d330  ClientToLua:10394  YouMeVoiceEngineImp::setOutputToSpeaker  [骨架空体]
int lw_00b7d330(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setOutputToSpeaker(a2);
  return 0;
}

// 0x00b7d3d0  ClientToLua:10393  YouMeVoiceEngineImp::setWhiteUserList  [骨架空体]
int lw_00b7d3d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  self->setWhiteUserList(a2, a3);
  return 0;
}

// 0x00b7d488  ClientToLua:10391  YouMeVoiceEngineImp::joinSpectatorRoom  [骨架空体]
int lw_00b7d488(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  YouMeUserRole *p2 = (YouMeUserRole *)::LuaWrap::Self(L, 2, "YouMeUserRole");
  if (!p2) return ::LuaWrap::MissArg();
  int r = self->joinSpectatorRoom(*p2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b7d538  ClientToLua:10390  YouMeVoiceEngineImp::joinNationalRoom  [骨架空体]
int lw_00b7d538(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  YouMeUserRole *p2 = (YouMeUserRole *)::LuaWrap::Self(L, 2, "YouMeUserRole");
  if (!p2) return ::LuaWrap::MissArg();
  int r = self->joinNationalRoom(*p2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b7d5e8  ClientToLua:10385  YouMeVoiceEngineImp::init  [骨架空体]
int lw_00b7d5e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  YOUME_RTC_SERVER_REGION *p2 = (YOUME_RTC_SERVER_REGION *)::LuaWrap::Self(L, 2, "YOUME_RTC_SERVER_REGION");
  if (!p2) return ::LuaWrap::MissArg();
  char *a3 = ::LuaWrap::Str(L, 3);
  undefined4 r = self->init(*p2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c14b38  ClientToLua:10439  YouMeVoiceEngineImp::isSetFilter  [骨架空体]
int lw_00c14b38(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  undefined1 r = self->isSetFilter();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c14bb4  ClientToLua:10435  YouMeVoiceEngineImp::releaseGrabMic  [骨架空体]
int lw_00c14bb4(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->releaseGrabMic();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c14c30  ClientToLua:10430  YouMeVoiceEngineImp::getNationalUserRole  [骨架空体]
int lw_00c14c30(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getNationalUserRole();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c14cac  ClientToLua:10426  YouMeVoiceEngineImp::unInit  [骨架空体]
int lw_00c14cac(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->unInit();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c14d28  ClientToLua:10420  YouMeVoiceEngineImp::getSoundtouchPitchSemiTones  [骨架空体]
int lw_00c14d28(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getSoundtouchPitchSemiTones();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c14da4  ClientToLua:10416  YouMeVoiceEngineImp::stopBackgroundMusic  [骨架空体]
int lw_00c14da4(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->stopBackgroundMusic();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c14e20  ClientToLua:10412  YouMeVoiceEngineImp::resumeChannel  [骨架空体]
int lw_00c14e20(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->resumeChannel();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c14e9c  ClientToLua:10411  YouMeVoiceEngineImp::pauseChannel  [骨架空体]
int lw_00c14e9c(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->pauseChannel();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c14f18  ClientToLua:10410  YouMeVoiceEngineImp::resumeMicSync  [骨架空体]
int lw_00c14f18(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->resumeMicSync();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c14f8c  ClientToLua:10409  YouMeVoiceEngineImp::releaseMicSync  [骨架空体]
int lw_00c14f8c(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->releaseMicSync();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c15000  ClientToLua:10403  YouMeVoiceEngineImp::getUseMobileNetworkEnabled  [骨架空体]
int lw_00c15000(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getUseMobileNetworkEnabled();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c15074  ClientToLua:10401  YouMeVoiceEngineImp::getVolume  [骨架空体]
int lw_00c15074(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getVolume();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c150f0  ClientToLua:10398  YouMeVoiceEngineImp::getMicrophoneMute  [骨架空体]
int lw_00c150f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getMicrophoneMute();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c15164  ClientToLua:10396  YouMeVoiceEngineImp::getSpeakerMute  [骨架空体]
int lw_00c15164(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getSpeakerMute();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c151d8  ClientToLua:10392  YouMeVoiceEngineImp::quitRoom  [骨架空体]
int lw_00c151d8(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->quitRoom();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c15254  ClientToLua:10389  YouMeVoiceEngineImp::joinTeamRoom  [骨架空体]
int lw_00c15254(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->joinTeamRoom();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c152d0  ClientToLua:10388  YouMeVoiceEngineImp::joinVoiceRoom  [骨架空体]
int lw_00c152d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->joinVoiceRoom();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1534c  ClientToLua:10387  YouMeVoiceEngineImp::isNationalVoice  [骨架空体]
int lw_00c1534c(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->isNationalVoice();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c153c0  ClientToLua:10386  YouMeVoiceEngineImp::isJoinRoom  [骨架空体]
int lw_00c153c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  bool r = self->isJoinRoom();
  return ::LuaWrap::PushBool(L, r);
}

// 0x00c15434  ClientToLua:10384  YouMeVoiceEngineImp::isInit  [骨架空体]
int lw_00c15434(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  undefined1 r = self->isInit();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c3d5f8  ClientToLua:10437  YouMeVoiceEngineImp::getRoomID  [骨架空体]
int lw_00c3d5f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)::LuaWrap::Self(L, 1, "YouMeVoiceEngineImp");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getRoomID();
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn
