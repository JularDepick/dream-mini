// class: YouMeVoiceEngineImp
// YouMeVoiceEngineImp: YouMe 语音 SDK 在本引擎侧的封装 (原库 0x00ab15e8..0x00ab4030).
// 外部依赖 libyoume_voice_engine.so 的 IYouMeVoiceEngine, 接口在 youme_api.h 里按原库
// PLT 重定位表恢复; 本仓没有链接该 .so 时由同名骨架/桩提供实现.
//
// 布局 (按 ctor / dtor / update 的访问反推, 见头文件):
//   0x00 vptr | 0x04..0x0c 未触及 | 0x0c..0x1f4c 事件码派发表 (1000 项 x 8 字节)
//   0x1f4c 回调事件队列 (std::deque, 元素 0x10) | 0x1f74 队列锁
//   0x1f78 抢麦事件队列 (std::deque, 元素 0x14) | 0x1fa0 队列锁
//   0x1fa4 初始化标志 | 0x1fa8 当前频道串 | 0x1fac 静音标志 | 0x1fb0 声音状态 | 0x1fb4 滤镜
#include "gen/audio/YouMeVoiceEngineImp.h"
#include "gen/audio/youme_api.h"
#include "gen/game/Ogre.h"
#include "gen/game/ClientGame.h"
#include "game/ClientManager.h"
#include "game/ClientAccountMgr.h"
#include "gen/render/Ogre_ScriptVM.h"
#include "gen/fullrt.h"
#include "replacable_constants.h"
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

namespace {

extern "C" void *g_ClientManager_singleton;
extern "C" void *g_ResourceCenter_ClientAccountMgr;
inline ClientManager *wire1_client_manager() { return static_cast<ClientManager *>(g_ClientManager_singleton); }

// 原库日志里的 __FILE__ 常量 (常量基线 0x19bf814).
char const *const kSrcFile =
    "F:/trunk/env2/client/miniGame/iworld/gameplay/voice/YouMeVoiceEngineImp.cpp";

// init 用的 appKey / appSecret (原库 .rodata 0x19bf968 / 0x19bf998).
char const *const kAppKey = REPL_YOUME_APP_KEY;
char const *const kAppSecret = REPL_YOUME_APP_SECRET;

// 原库单例槽 (_bss 0x020c2ec0): 构造时写入 this, 析构时清 0.
YouMeVoiceEngineImp *s_instance = 0;

// ---- 目标类不在 gen 骨架 / 手写树里, 按本仓约定退化为变参桩 ----
intptr_t stub_ClientPlayer_getUin(...) { return 0; }
intptr_t stub_ClientPlayer_isHost(...) { return 0; }


intptr_t stub_GameNetManager_getInstance(...) { return 0; }

intptr_t stub_Ogre_Root_setSoundSystem(...) { return 0; }
intptr_t gFunc_getmd5(...) { return 0; }
intptr_t stub_PB_YMChangeRoleHC_sendToClient(...) { return 0; }
intptr_t stub_PB_YMChangeRoleCH_sendToHost(...) { return 0; }
intptr_t stub_PB_YMVoiceCH_sendToHost(...) { return 0; }

// 骨架把 YouMe 的枚举建模成 0x40 字节占位类, 首 4 字节即原枚举值.
inline int enum_value(void const *p)
{
  return (int)__m<uint32_t>(const_cast<void *>(p));
}

// 反向: 用整数造一个占位枚举值 (骨架里 YouMe 枚举是 0x40 字节类).
inline YouMeUserRole make_user_role(int v)
{
  YouMeUserRole r;
  ::memset(&r, 0, sizeof(r));
  __m<int32_t>(&r) = v;
  return r;
}

// 频道串 (COW rep 指针) 即 C 串指针.
inline char const *channel_c_str(unsigned int rep)
{
  return (char const *)(uintptr_t)rep;
}

// 事件元素 (0x10 字节) 从队列槽还原.
inline audio_rt::CallbackEvent const *as_event(void const *p)
{
  return (audio_rt::CallbackEvent const *)p;
}

// 元素复制构造: 两个串加引用.
inline void event_assign(audio_rt::CallbackEvent &dst, audio_rt::CallbackEvent const &src)
{
  dst.type = src.type;
  dst.code = src.code;
  audio_rt::cow_share(dst.s1, src.s1);
  audio_rt::cow_share(dst.s2, src.s2);
}

}  // namespace

namespace Ogre {
// 日志入口在 gen/game/Ogre.h 里声明为 Ogre 命名空间的自由函数.
}

// ---- onRequestRestAPI @ 00ab15e8
void YouMeVoiceEngineImp::onRequestRestAPI(int requestID, YouMeErrorCode const &code, char const *query,
                                           char const *result)
{
  Ogre::LogSetCurParam(kSrcFile, 0x52, 2);
  Ogre::LogMessage("onRequestRestAPI requestID[%d],iErrorCode[%d],strQuery[%s],strResult[%s]",
                   requestID, enum_value(&code), query, result);
}

// ---- youMeInitFailedCallBack @ 00ab1630
void YouMeVoiceEngineImp::youMeInitFailedCallBack(YouMeVoiceCallBackEvent const &ev)
{
  (void)ev;
  Ogre::LogSetCurParam(kSrcFile, 0x360, 2);
  Ogre::LogMessage("YouMe Init Failed!!!");
}

// ---- youMeSpeakerMuteCallBack @ 00ab1654
void YouMeVoiceEngineImp::youMeSpeakerMuteCallBack(YouMeVoiceCallBackEvent const &ev)
{
  audio_rt::CallbackEvent const *e = as_event(&ev);
  Ogre::ScriptVM *vm = script_vm_game();
  if (vm) {
    vm->callFunction("OnSetSpeakerMute", "", (int)e->code);
  }
  f1fac_micmute = 0;
}

// ---- youMeMicrophoneMuteCallBack @ 00ab1680
void YouMeVoiceEngineImp::youMeMicrophoneMuteCallBack(YouMeVoiceCallBackEvent const &ev)
{
  audio_rt::CallbackEvent const *e = as_event(&ev);
  Ogre::ScriptVM *vm = script_vm_game();
  if (vm) {
    vm->callFunction("OnSetMicrophoneMute", "", (int)e->code);
  }
  f1fac_micmute = 0;
}

// ---- youMeOtherSpeakerMuteCallBack @ 00ab16ac
void YouMeVoiceEngineImp::youMeOtherSpeakerMuteCallBack(YouMeVoiceCallBackEvent const &ev)
{
  audio_rt::CallbackEvent const *e = as_event(&ev);
  Ogre::ScriptVM *vm = script_vm_game();
  if (vm) {
    vm->callFunction("OnSetOtherSpeakerMute", "", (int)e->code);
  }
}

// ---- youMeOtherMicrophoneMuteCallBack @ 00ab16cc
void YouMeVoiceEngineImp::youMeOtherMicrophoneMuteCallBack(YouMeVoiceCallBackEvent const &ev)
{
  audio_rt::CallbackEvent const *e = as_event(&ev);
  Ogre::ScriptVM *vm = script_vm_game();
  if (vm) {
    vm->callFunction("OnSetOtherMicrophoneMute", "", (int)e->code);
  }
}

// ---- youMeInitOkCallBack @ 00ab16ec
void YouMeVoiceEngineImp::youMeInitOkCallBack(YouMeVoiceCallBackEvent const &ev)
{
  (void)ev;
  // 原库把 this+8 上的次虚表对象 (IRestApiCallback 子对象) 交给 SDK.
  unsigned char *restApiSelf = (unsigned char *)(uintptr_t)this + 8;
  f1fa4_inited = 1;
  IYouMeVoiceEngine *engine = youme_engine();
  if (engine) {
    engine->setRestApiCallback(restApiSelf);
  }
  Ogre::LogSetCurParam(kSrcFile, 0x35b, 2);
  Ogre::LogMessage("YouMe Init OK!!!");
}

// ---- youMeQuitRoomSuccessCallBack @ 00ab1728
void YouMeVoiceEngineImp::youMeQuitRoomSuccessCallBack(YouMeVoiceCallBackEvent const &ev)
{
  audio_rt::CallbackEvent const *e = as_event(&ev);
  // 原库 std::string::assign(this+0x1fa8, "") : 退房后频道串清空.
  audio_rt::cow_assign(f1fa8_channel, "");
  if (youme_engine() != 0) {
    f1fb0_soundstate = 2;
    f1fac_micmute = 0;
    f1fb4_filtered = 0;
  }
  Ogre::ScriptVM *vm = script_vm_game();
  if (vm) {
    vm->callFunction("OnVoiceQuitRoom", "", (int)e->code);
  }
}

// ---- youMeJoinRoomFailedCallBack @ 00ab1784
void YouMeVoiceEngineImp::youMeJoinRoomFailedCallBack(YouMeVoiceCallBackEvent const &ev)
{
  audio_rt::CallbackEvent const *e = as_event(&ev);
  audio_rt::cow_assign(f1fa8_channel, "");
  Ogre::ScriptVM *vm = script_vm_game();
  if (vm) {
    vm->callFunction("OnVoiceJoinRoom", "", (int)e->code);
  }
}

// ---- youMeListenOtherVoiceCallBack @ 00ab17bc
void YouMeVoiceEngineImp::youMeListenOtherVoiceCallBack(YouMeVoiceCallBackEvent const &ev)
{
  audio_rt::CallbackEvent const *e = as_event(&ev);
  // 原库把事件里的参数字符串解析成整数后交给脚本 (SetSpeakerBtnUvA, 格式 "ii").
  int32_t level = ::atoi(channel_c_str(e->s2));
  bool isSpeakerOn = (e->code == 0x14);
  Ogre::ScriptVM *vm = script_vm_game();
  if (vm) {
    vm->callFunction("SetSpeakerBtnUvA", "ii", (int)level, (int)isSpeakerOn);
  }
  if (isSpeakerOn) {
    if (f1fb0_soundstate != 1) {
      f1fb0_soundstate = 1;
    }
  } else if (f1fb0_soundstate != 2) {
    f1fb0_soundstate = 2;
  }
}

// ---- isInit @ 00ab1b84
undefined1 YouMeVoiceEngineImp::isInit()
{
  return f1fa4_inited;
}

// ---- init @ 00ab1b90
undefined4 YouMeVoiceEngineImp::init(YOUME_RTC_SERVER_REGION region, char const *extra)
{
  if (isInit() != 0) {
    Ogre::LogSetCurParam(kSrcFile, 0x86, 2);
    Ogre::LogMessage("YouMeVoiceEngine Instance Is Null Or Init is true!");
    return 0xfffffc18u;
  }
  IYouMeVoiceEngine *engine = youme_engine();
  if (engine == 0) {
    Ogre::LogSetCurParam(kSrcFile, 0x86, 2);
    Ogre::LogMessage("YouMeVoiceEngine Instance Is Null Or Init is true!");
    return 0xfffffc18u;
  }
  return (undefined4)engine->init(this, kAppKey, kAppSecret, region, extra);
}

// ---- isNationalVoice @ 00ab1bf0
undefined4 YouMeVoiceEngineImp::isNationalVoice()
{
  void *curGame = (void *)(uintptr_t)(wire1_client_manager() ? wire1_client_manager()->getCurGame() : 0);
  if (curGame == 0) {
    return 0;
  }
  ClientGame *game = __obj<ClientGame *>(curGame);
  if (game->getMaxPlayerNum() > 0x14) {
    if (game->getNumTeam() < 2) {
      return 1;
    }
  }
  return 0;
}

// ---- isJoinRoom @ 00ab1c24
bool YouMeVoiceEngineImp::isJoinRoom()
{
  return audio_rt::cow_compare(f1fa8_channel, "") != 0;
}

// ---- joinTeamRoom @ 00ab1c44
int YouMeVoiceEngineImp::joinTeamRoom()
{
  if (isInit() == 0) {
    return -4;
  }
  void *net = (void *)(uintptr_t)stub_GameNetManager_getInstance();
  uint32_t roomId = net ? __m<uint32_t>((char *)net + 0x8c) : 0;
  char userName[64];
  char password[64];
  char uidText[64];
  ::memset(userName, 0, sizeof(userName));
  ::memset(password, 0, sizeof(password));
  userName[0] = 0;
  void *curGame =
      (void *)(uintptr_t)(wire1_client_manager() ? wire1_client_manager()->getCurGame() : 0);
  uint32_t extra = 0;
  if (curGame != 0) {
    // 反载体 0x00ab1d70: getMaxPlayerNum() 与 0x15 比; 小于 0x15 队伍号取 0,
    // 否则取游戏对象 +0x1c4. 两分支之外都要算 uin 文本 (原实现漏了这条公共路径).
    if (__obj<ClientGame *>(curGame)->getMaxPlayerNum() < 0x15) {
      extra = 0;
    } else {
      extra = __m<uint32_t>((char *)curGame + 0x1c4);
    }
    ::snprintf(uidText, sizeof(uidText), "%d", (int)stub_ClientPlayer_getUin());
    ::snprintf(userName, sizeof(userName), "%s", uidText);
  }
  char roomName[64];
  ::snprintf(roomName, sizeof(roomName), "%d_229546948ed9bc3008943cfed67b91e7_%d", (int)roomId,
             (int)extra);
  char digest[64];
  ::memset(digest, 0, sizeof(digest));
  gFunc_getmd5(digest, roomName);
  // 原库把摘要逐字节反转后作为密码.
  size_t n = ::strlen(digest);
  for (size_t i = 0; i + 1 < n - i; ++i) {
    char t = digest[i];
    digest[i] = digest[n - 1 - i];
    digest[n - 1 - i] = t;
  }
  IYouMeVoiceEngine *engine = youme_engine();
  if (engine == 0) {
    return -4;
  }
  int ret = engine->joinChannelSingleMode(userName, digest, make_user_role(1), false);
  if (ret != 0) {
    Ogre::LogSetCurParam(kSrcFile, 0xdc, 2);
    Ogre::LogMessage("YouMe joinTeamRoom error:%d", ret);
  }
  return ret;
}

// ---- joinNationalRoom @ 00ab1de4
int YouMeVoiceEngineImp::joinNationalRoom(YouMeUserRole role)
{
  if (isInit() == 0) {
    return -4;
  }
  void *net = (void *)(uintptr_t)stub_GameNetManager_getInstance();
  uint32_t roomId = net ? __m<uint32_t>((char *)net + 0x8c) : 0;
  char userName[64];
  ::snprintf(userName, sizeof(userName), "%d_229546948ed9bc3008943cfed67b91e7", (int)roomId);
  char digest[64];
  ::memset(digest, 0, sizeof(digest));
  gFunc_getmd5(digest, userName);
  size_t n = ::strlen(digest);
  for (size_t i = 0; i + 1 < n - i; ++i) {
    char t = digest[i];
    digest[i] = digest[n - 1 - i];
    digest[n - 1 - i] = t;
  }
  char uidText[64];
  uidText[0] = 0;
  if (stub_ClientPlayer_getUin() != 0) {
    ::snprintf(uidText, sizeof(uidText), "%d", (int)stub_ClientPlayer_getUin());
  }
  IYouMeVoiceEngine *engine = youme_engine();
  if (engine == 0) {
    return -4;
  }
  int ret = engine->joinChannelSingleMode(uidText, userName, role, false);
  if (ret != 0) {
    Ogre::LogSetCurParam(kSrcFile, 0xf8, 2);
    Ogre::LogMessage("YouMe joinNationalRoom error:%d", ret);
  }
  return ret;
}

// ---- joinSpectatorRoom @ 00ab1f70
int YouMeVoiceEngineImp::joinSpectatorRoom(YouMeUserRole role)
{
  if (isInit() == 0) {
    return -4;
  }
  void *net = (void *)(uintptr_t)stub_GameNetManager_getInstance();
  uint32_t roomId = net ? __m<uint32_t>((char *)net + 0x8c) : 0;
  char userName[64];
  ::snprintf(userName, sizeof(userName), "%d_229546948ed9bc300894sdfsdf563k", (int)roomId);
  char digest[64];
  ::memset(digest, 0, sizeof(digest));
  gFunc_getmd5(digest, userName);
  size_t n = ::strlen(digest);
  for (size_t i = 0; i + 1 < n - i; ++i) {
    char t = digest[i];
    digest[i] = digest[n - 1 - i];
    digest[n - 1 - i] = t;
  }
  char uidText[64];
  uidText[0] = 0;
  if (stub_ClientPlayer_getUin() != 0) {
    ::snprintf(uidText, sizeof(uidText), "%d", (int)stub_ClientPlayer_getUin());
  }
  IYouMeVoiceEngine *engine = youme_engine();
  if (engine == 0) {
    return -4;
  }
  int ret = engine->joinChannelSingleMode(uidText, userName, role, false);
  if (ret != 0) {
    Ogre::LogSetCurParam(kSrcFile, 0x115, 2);
    Ogre::LogMessage("YouMe joinNationalRoom error:%d", ret);
  }
  return ret;
}

// ---- quitRoom @ 00ab2100
int YouMeVoiceEngineImp::quitRoom()
{
  if (isInit() == 0 || audio_rt::cow_compare(f1fa8_channel, "") == 0) {
    return -4;
  }
  IYouMeVoiceEngine *engine = youme_engine();
  if (engine == 0) {
    return -4;
  }
  int ret = engine->leaveChannelAll();
  if (ret != 0) {
    Ogre::LogSetCurParam(kSrcFile, 0x124, 2);
    Ogre::LogMessage("YouMeVoice quitRoom error:%d", ret);
  }
  return ret;
}

// ---- joinVoiceRoom @ 00ab2160
undefined4 YouMeVoiceEngineImp::joinVoiceRoom()
{
  if (isJoinRoom()) {
    quitRoom();
    return 0xfffffffbu;
  }
  void *curGame = (void *)(uintptr_t)wire1_client_manager()->getCurGame();
  bool spectator = false;
  if (curGame != 0) {
    uint32_t worldFlag = __m<uint32_t>((char *)curGame + 0x460);
    uint32_t playerFlag = __m<uint32_t>((char *)curGame + 0x1c4);
    spectator = !(worldFlag == 0 || playerFlag != 0);
  }
  uint32_t role = 3;
  if (stub_ClientPlayer_getUin() != 0) {
    void *net = (void *)(uintptr_t)stub_GameNetManager_getInstance();
    uint32_t hostUin = net ? __m<uint32_t>((char *)net + 0x8c) : 0;
    ClientAccountMgr *accountMgr = reinterpret_cast<ClientAccountMgr *>(g_ResourceCenter_ClientAccountMgr);
    if ((uint32_t)(accountMgr ? accountMgr->getUin() : 0) == hostUin) {
      role = 5;
    }
  }
  if (spectator) {
    return (undefined4)joinSpectatorRoom(make_user_role((int)role));
  }
  if (isNationalVoice() == 0) {
    return (undefined4)joinTeamRoom();
  }
  return (undefined4)joinNationalRoom(make_user_role((int)role));
}

// ---- setWhiteUserList @ 00ab220c
undefined4 YouMeVoiceEngineImp::setWhiteUserList(char const *a, char const *b)
{
  if (isInit() == 0) {
    return 0xfffffffcu;
  }
  IYouMeVoiceEngine *engine = youme_engine();
  if (engine == 0) {
    return 0xfffffffcu;
  }
  return (undefined4)engine->setWhiteUserList(a, b);
}

// ---- setOutputToSpeaker @ 00ab2230
undefined4 YouMeVoiceEngineImp::setOutputToSpeaker(bool on)
{
  // 证据: 0x00ab223a cmp r0,#0 / 0x00ab223c beq 0x00ab225a; 0x00ab225a movs r0,#4; 0x00ab225c
  // rsbs r0,r0,#0 -> 返回 -4; 0x00ab224c beq 0x00ab2260; 0x00ab2260 movs r0,#6; rsbs -> -6;
  // 成功路径 0x00ab2254 blx (engine->setOutputToSpeaker) 的 r0 直达 0x00ab2258 pop {r3,r4,r5,pc}.
  if (isInit() == 0) {
    return 0xfffffffcu;
  }
  if (audio_rt::cow_compare(f1fa8_channel, "") == 0) {
    return 0xfffffffau;
  }
  IYouMeVoiceEngine *engine = youme_engine();
  if (engine) {
    return (undefined4)engine->setOutputToSpeaker(on);
  }
  return 0;
}

// ---- setSpeakerMute @ 00ab2270
void YouMeVoiceEngineImp::setSpeakerMute(bool mute)
{
  if (isInit() == 0) {
    Ogre::LogSetCurParam(kSrcFile, 0x151, 2);
    Ogre::LogMessage("YouMeVoiceEngine Has Not Init!!!");
    return;
  }
  if (audio_rt::cow_compare(f1fa8_channel, "") == 0) {
    Ogre::LogSetCurParam(kSrcFile, 0x14c, 2);
    Ogre::LogMessage("Set Speaker Mute Must After Join Voice Room!");
    return;
  }
  f1fac_micmute = 1;
  IYouMeVoiceEngine *engine = youme_engine();
  if (engine) {
    engine->setSpeakerMute(mute);
  }
}

// ---- getSpeakerMute @ 00ab22ec
undefined4 YouMeVoiceEngineImp::getSpeakerMute()
{
  if (isInit() == 0 || audio_rt::cow_compare(f1fa8_channel, "") == 0) {
    return 0;
  }
  IYouMeVoiceEngine *engine = youme_engine();
  if (engine == 0) {
    return 0;
  }
  return (undefined4)engine->getSpeakerMute();
}

// ---- getMicrophoneMute @ 00ab2320
undefined4 YouMeVoiceEngineImp::getMicrophoneMute()
{
  if (isInit() == 0 || audio_rt::cow_compare(f1fa8_channel, "") == 0) {
    return 0;
  }
  IYouMeVoiceEngine *engine = youme_engine();
  if (engine == 0) {
    return 0;
  }
  return (undefined4)engine->getMicrophoneMute();
}

// ---- setAutoSendStatus @ 00ab2354
void YouMeVoiceEngineImp::setAutoSendStatus(bool on)
{
  if (isInit() == 0) {
    Ogre::LogSetCurParam(kSrcFile, 0x19b, 2);
    Ogre::LogMessage("YouMeVoiceEngine Has Not Init!!!");
    return;
  }
  if (audio_rt::cow_compare(f1fa8_channel, "") == 0) {
    Ogre::LogSetCurParam(kSrcFile, 0x196, 2);
    Ogre::LogMessage("Set Microphone Mute Must After Join Voice Room!");
    return;
  }
  IYouMeVoiceEngine *engine = youme_engine();
  if (engine) {
    engine->setAutoSendStatus(on);
  }
}

// ---- setVolume @ 00ab23c8
void YouMeVoiceEngineImp::setVolume(unsigned int const &volume)
{
  IYouMeVoiceEngine *engine = youme_engine();
  if (engine) {
    engine->setVolume(volume);
  }
}

// ---- getVolume @ 00ab23e0
undefined4 YouMeVoiceEngineImp::getVolume()
{
  IYouMeVoiceEngine *engine = youme_engine();
  if (engine == 0) {
    return 0;
  }
  return (undefined4)engine->getVolume();
}

// ---- setUseMobileNetworkEnabled @ 00ab23f8
void YouMeVoiceEngineImp::setUseMobileNetworkEnabled(bool on)
{
  IYouMeVoiceEngine *engine = youme_engine();
  if (engine) {
    engine->setUseMobileNetworkEnabled(on);
  }
}

// ---- getUseMobileNetworkEnabled @ 00ab2410
undefined4 YouMeVoiceEngineImp::getUseMobileNetworkEnabled()
{
  IYouMeVoiceEngine *engine = youme_engine();
  if (engine) {
    engine->getUseMobileNetworkEnabled();
  }
  return 0;
}

// ---- setOtherMicMute @ 00ab2428
undefined4 YouMeVoiceEngineImp::setOtherMicMute(char const *user, bool mute)
{
  if (isInit() == 0 || user == 0) {
    return 0xfffffffcu;
  }
  IYouMeVoiceEngine *engine = youme_engine();
  if (engine == 0) {
    return 0xfffffffcu;
  }
  return (undefined4)engine->setOtherMicMute(user, mute);
}

// ---- setOtherSpeakerMute @ 00ab2458
undefined4 YouMeVoiceEngineImp::setOtherSpeakerMute(char const *user, bool mute)
{
  if (isInit() == 0 || user == 0) {
    return 0xfffffffcu;
  }
  IYouMeVoiceEngine *engine = youme_engine();
  if (engine == 0) {
    return 0xfffffffcu;
  }
  return (undefined4)engine->setOtherSpeakerMute(user, mute);
}

// ---- setListenOtherVoice @ 00ab2488
undefined4 YouMeVoiceEngineImp::setListenOtherVoice(char const *user, bool on)
{
  if (isInit() == 0 || user == 0) {
    return 0xfffffffcu;
  }
  IYouMeVoiceEngine *engine = youme_engine();
  if (engine == 0) {
    return 0xfffffffcu;
  }
  return (undefined4)engine->setListenOtherVoice(user, on);
}

// ---- setReleaseMicWhenMute @ 00ab24b8
undefined4 YouMeVoiceEngineImp::setReleaseMicWhenMute(bool on)
{
  if (isInit() != 0) {
    IYouMeVoiceEngine *engine = youme_engine();
    if (engine) {
      engine->setReleaseMicWhenMute(on);
    }
  }
  return 0xfffffffcu;
}

// ---- setExitCommModeWhenHeadsetPlugin @ 00ab24e0
undefined4 YouMeVoiceEngineImp::setExitCommModeWhenHeadsetPlugin(bool on)
{
  if (isInit() == 0) {
    return 0xfffffffcu;
  }
  IYouMeVoiceEngine *engine = youme_engine();
  if (engine == 0) {
    return 0xfffffffcu;
  }
  return (undefined4)engine->setExitCommModeWhenHeadsetPlugin(on);
}

// ---- releaseMicSync @ 00ab2508
undefined4 YouMeVoiceEngineImp::releaseMicSync()
{
  if (isInit() == 0) {
    return 0;
  }
  IYouMeVoiceEngine *engine = youme_engine();
  if (engine == 0) {
    return 0;
  }
  return (undefined4)engine->releaseMicSync();
}

// ---- resumeMicSync @ 00ab2528
undefined4 YouMeVoiceEngineImp::resumeMicSync()
{
  if (isInit() == 0) {
    return 0;
  }
  IYouMeVoiceEngine *engine = youme_engine();
  if (engine == 0) {
    return 0;
  }
  return (undefined4)engine->resumeMicSync();
}

// ---- pauseChannel @ 00ab2548
undefined4 YouMeVoiceEngineImp::pauseChannel()
{
  if (isInit() == 0) {
    return 0xfffffffcu;
  }
  IYouMeVoiceEngine *engine = youme_engine();
  if (engine == 0) {
    return 0xfffffffcu;
  }
  return (undefined4)engine->pauseChannel();
}

// ---- resumeChannel @ 00ab256c
undefined4 YouMeVoiceEngineImp::resumeChannel()
{
  if (isInit() == 0) {
    return 0xfffffffcu;
  }
  IYouMeVoiceEngine *engine = youme_engine();
  if (engine == 0) {
    return 0xfffffffcu;
  }
  return (undefined4)engine->resumeChannel();
}

// ---- setVadCallbackEnabled @ 00ab2590
undefined4 YouMeVoiceEngineImp::setVadCallbackEnabled(bool on)
{
  if (isInit() == 0) {
    return 0xfffffffcu;
  }
  IYouMeVoiceEngine *engine = youme_engine();
  if (engine == 0) {
    return 0xfffffffcu;
  }
  return (undefined4)engine->setVadCallbackEnabled(on);
}

// ---- youMeJoinRoomSuccessCallBack @ 00ab25b8
void YouMeVoiceEngineImp::youMeJoinRoomSuccessCallBack(YouMeVoiceCallBackEvent const &ev)
{
  audio_rt::CallbackEvent const *e = as_event(&ev);
  // 原库 std::string 赋值: 事件里的频道串接管到本对象.
  audio_rt::cow_dispose(f1fa8_channel);
  audio_rt::cow_share(f1fa8_channel, e->s1);
  setSpeakerMute(false);
  setVadCallbackEnabled(true);
  setAutoSendStatus(true);
  f1fac_micmute = 0;
  Ogre::ScriptVM *vm = script_vm_game();
  if (vm) {
    vm->callFunction("OnVoiceJoinRoom", "i", (int)e->code);
  }
}

// ---- talk_SetMicLevelCallback @ 00ab260c
undefined4 YouMeVoiceEngineImp::talk_SetMicLevelCallback(int level)
{
  (void)level;
  return 0;
}

// ---- playBackgroundMusic @ 00ab2610
undefined4 YouMeVoiceEngineImp::playBackgroundMusic(char const *path, bool loop)
{
  // 证据: 0x00ab261e / 0x00ab2626 / 0x00ab2632 三个 beq 都跳 0x00ab2674 (movs r0,#4;
  // rsbs r0,r0,#0 -> -4); role 判 5/4 失败分支 0x00ab2662 ldr r0,[pc,#0x24] -> 字面池
  // 0x00ab2688 = 0xfffffc18 (-1000); 成功分支 0x00ab266e blx 的 r0 直达 0x00ab2672 pop.
  if (isInit() == 0 || audio_rt::cow_compare(f1fa8_channel, "") == 0) {
    return 0xfffffffcu;
  }
  IYouMeVoiceEngine *engine = youme_engine();
  if (engine == 0) {
    return 0xfffffffcu;
  }
  int role = engine->getUserRole();
  if (role != 5 && role != 4) {
    Ogre::LogSetCurParam(kSrcFile, 0x248, 2);
    Ogre::LogMessage("Not Host Player Do It!!!");
    return 0xfffffc18u;
  }
  return (undefined4)engine->playBackgroundMusic(path, loop);
}

// ---- stopBackgroundMusic @ 00ab268c
undefined4 YouMeVoiceEngineImp::stopBackgroundMusic()
{
  if (isInit() == 0 || audio_rt::cow_compare(f1fa8_channel, "") == 0) {
    return 0xfffffffcu;
  }
  IYouMeVoiceEngine *engine = youme_engine();
  if (engine == 0) {
    return 0xfffffffcu;
  }
  int role = engine->getUserRole();
  if (role != 5 && role != 4) {
    Ogre::LogSetCurParam(kSrcFile, 0x259, 2);
    Ogre::LogMessage("Not Host Player Do It!!!");
    return 0xfffffc18u;
  }
  return (undefined4)engine->stopBackgroundMusic();
}

// ---- setBackgroundMusicVolume @ 00ab2700
undefined4 YouMeVoiceEngineImp::setBackgroundMusicVolume(int volume)
{
  if (isInit() == 0 || audio_rt::cow_compare(f1fa8_channel, "") == 0) {
    return 0xfffffffcu;
  }
  IYouMeVoiceEngine *engine = youme_engine();
  if (engine == 0) {
    return 0xfffffffcu;
  }
  int role = engine->getUserRole();
  if (role != 5 && role != 4) {
    Ogre::LogSetCurParam(kSrcFile, 0x26a, 2);
    Ogre::LogMessage("Not Host Player Do It!!!");
    return 0xfffffc18u;
  }
  return (undefined4)engine->setBackgroundMusicVolume(volume);
}

// ---- setHeadsetMonitorOn @ 00ab2778
undefined4 YouMeVoiceEngineImp::setHeadsetMonitorOn(bool on, bool monitor)
{
  IYouMeVoiceEngine *engine = youme_engine();
  if (engine == 0) {
    return 0xfffffffcu;
  }
  return (undefined4)engine->setHeadsetMonitorOn(on, monitor);
}

// ---- setSoundtouchPitchSemiTones @ 00ab279c
undefined4 YouMeVoiceEngineImp::setSoundtouchPitchSemiTones(float semitones)
{
  (void)semitones;
  return 0xfffffffcu;
}

// ---- getSoundtouchPitchSemiTones @ 00ab27a4
undefined4 YouMeVoiceEngineImp::getSoundtouchPitchSemiTones()
{
  return 0;
}

// ---- setReverbEnabled @ 00ab27a8
undefined4 YouMeVoiceEngineImp::setReverbEnabled(bool on)
{
  if (isInit() == 0 || audio_rt::cow_compare(f1fa8_channel, "") == 0) {
    return 0xfffffffcu;
  }
  IYouMeVoiceEngine *engine = youme_engine();
  if (engine == 0) {
    return 0xfffffffcu;
  }
  int role = engine->getUserRole();
  if (role != 5 && role != 4) {
    Ogre::LogSetCurParam(kSrcFile, 0x28e, 2);
    Ogre::LogMessage("Not Host Player Do It!!!");
    return 0xfffffc18u;
  }
  return (undefined4)engine->setReverbEnabled(on);
}

// ---- setRecordingTimeMs @ 00ab2820
void YouMeVoiceEngineImp::setRecordingTimeMs(unsigned int ms)
{
  IYouMeVoiceEngine *engine = youme_engine();
  if (engine) {
    engine->setRecordingTimeMs(ms);
  }
}

// ---- setPlayingTimeMs @ 00ab2838
void YouMeVoiceEngineImp::setPlayingTimeMs(unsigned int ms)
{
  IYouMeVoiceEngine *engine = youme_engine();
  if (engine) {
    engine->setPlayingTimeMs(ms);
  }
}

// ---- sendMessage @ 00ab2850
undefined4 YouMeVoiceEngineImp::sendMessage(char const *channel, char const *msg, int *seq)
{
  if (isInit() == 0 || audio_rt::cow_compare(f1fa8_channel, "") == 0) {
    return 0xfffffffcu;
  }
  IYouMeVoiceEngine *engine = youme_engine();
  if (engine == 0) {
    return 0xfffffffcu;
  }
  return (undefined4)engine->sendMessage(channel, msg, seq);
}

// ---- kickOtherFromChannel @ 00ab2890
undefined4 YouMeVoiceEngineImp::kickOtherFromChannel(char const *user, char const *channel, int mode)
{
  if (isInit() == 0 || audio_rt::cow_compare(f1fa8_channel, "") == 0) {
    return 0xfffffffcu;
  }
  IYouMeVoiceEngine *engine = youme_engine();
  if (engine == 0 || engine->isInChannel() == 0) {
    return 0xfffffffcu;
  }
  return (undefined4)engine->kickOtherFromChannel(user, channel, mode);
}

// ---- unInit @ 00ab28dc
undefined4 YouMeVoiceEngineImp::unInit()
{
  if (isInit() != 0) {
    IYouMeVoiceEngine *engine = youme_engine();
    if (engine) {
      engine->unInit();
    }
  }
  return 0xfffffffcu;
}

// ---- getNationalUserRole @ 00ab2900
undefined4 YouMeVoiceEngineImp::getNationalUserRole()
{
  if (isInit() == 0 || audio_rt::cow_compare(f1fa8_channel, "") == 0) {
    return 0;
  }
  IYouMeVoiceEngine *engine = youme_engine();
  if (engine == 0) {
    return 0;
  }
  return (undefined4)engine->getUserRole();
}

// ---- setGrabMicOption @ 00ab293c
undefined4 YouMeVoiceEngineImp::setGrabMicOption(int mode, int a, int b, unsigned int c)
{
  IYouMeVoiceEngine *engine = youme_engine();
  if (engine == 0 || isInit() == 0) {
    return 0xfffffffcu;
  }
  if (audio_rt::cow_compare(f1fa8_channel, "") == 0) {
    return 0xfffffffcu;
  }
  if (stub_ClientPlayer_isHost() == 0) {
    return 0xfffffffcu;
  }
  return (undefined4)engine->setGrabMicOption(channel_c_str(f1fa8_channel), mode, a, b, c);
}

// ---- startGrabMicAction @ 00ab29b4
undefined4 YouMeVoiceEngineImp::startGrabMicAction(char const *action)
{
  IYouMeVoiceEngine *engine = youme_engine();
  if (engine == 0 || isInit() == 0) {
    return 0xfffffffcu;
  }
  if (audio_rt::cow_compare(f1fa8_channel, "") == 0) {
    return 0xfffffffcu;
  }
  if (stub_ClientPlayer_isHost() == 0) {
    return 0xfffffffcu;
  }
  return (undefined4)engine->startGrabMicAction(channel_c_str(f1fa8_channel), action);
}

// ---- stopGrabMicAction @ 00ab2a14
undefined4 YouMeVoiceEngineImp::stopGrabMicAction(char const *action)
{
  IYouMeVoiceEngine *engine = youme_engine();
  if (engine == 0 || isInit() == 0) {
    return 0xfffffffcu;
  }
  if (audio_rt::cow_compare(f1fa8_channel, "") == 0) {
    return 0xfffffffcu;
  }
  if (stub_ClientPlayer_isHost() == 0) {
    return 0xfffffffcu;
  }
  return (undefined4)engine->stopGrabMicAction(channel_c_str(f1fa8_channel), action);
}

// ---- requestGrabMic @ 00ab2a74
undefined4 YouMeVoiceEngineImp::requestGrabMic(int timeout, bool autoStop, char const *tag)
{
  IYouMeVoiceEngine *engine = youme_engine();
  if (engine == 0 || isInit() == 0) {
    return 0xfffffffcu;
  }
  if (audio_rt::cow_compare(f1fa8_channel, "") == 0) {
    return 0xfffffffcu;
  }
  return (undefined4)engine->requestGrabMic(channel_c_str(f1fa8_channel), timeout, autoStop, tag);
}

// ---- releaseGrabMic @ 00ab2ac8
undefined4 YouMeVoiceEngineImp::releaseGrabMic()
{
  IYouMeVoiceEngine *engine = youme_engine();
  if (engine == 0 || isInit() == 0) {
    return 0xfffffffcu;
  }
  if (audio_rt::cow_compare(f1fa8_channel, "") == 0) {
    return 0xfffffffcu;
  }
  return (undefined4)engine->releaseGrabMic(channel_c_str(f1fa8_channel));
}

// ---- youMeProcessMoreOtherEventsCallBack @ 00ab2b0c
void YouMeVoiceEngineImp::youMeProcessMoreOtherEventsCallBack(YouMeVoiceCallBackEvent const &ev)
{
  audio_rt::CallbackEvent const *e = as_event(&ev);
  Ogre::ScriptVM *vm = script_vm_game();
  if (vm) {
    vm->callFunction("OnProcessMoreOtherEvents", "", (int)e->code);
  }
}

// ---- youMeGrabMicEventCallBack @ 00ab2b2c
void YouMeVoiceEngineImp::youMeGrabMicEventCallBack(YouMeGrabMicCallBackEvent const &ev)
{
  audio_rt::GrabMicEvent const *e = (audio_rt::GrabMicEvent const *)&ev;
  Ogre::ScriptVM *vm = script_vm_game();
  if (vm) {
    vm->callFunction("OnGrabMicEvent", "iss", (int)e->type, channel_c_str(e->s2),
                     channel_c_str(e->s3));
  }
}

// ---- enableOpenYouMe @ 00ab2b58
undefined1 YouMeVoiceEngineImp::enableOpenYouMe()
{
  int32_t gameEnv = (int32_t)(wire1_client_manager() ? wire1_client_manager()->getGameData((uintptr_t)("game_env")) : 0);
  unsigned char enabled = 1;
  if (gameEnv < 10) {
    enabled = 0;
    Ogre::ScriptVM *vm = script_vm_game();
    if (vm) {
      vm->callFunction("IsEnableYouMeVoiceForSecurity", ">b", &enabled);
    }
  }
  return enabled;
}

// ---- setMicrophoneMute @ 00ab2ba4
undefined4 YouMeVoiceEngineImp::setMicrophoneMute(bool mute)
{
  if (isInit() == 0) {
    Ogre::LogSetCurParam(kSrcFile, 0x17b, 2);
    Ogre::LogMessage("YouMeVoiceEngine Has Not Init!!!");
    return 0;
  }
  if (isNationalVoice() != 0 && getNationalUserRole() == 3) {
    return 0xfffffffeu;
  }
  if (audio_rt::cow_compare(f1fa8_channel, "") == 0) {
    Ogre::LogSetCurParam(kSrcFile, 0x176, 2);
    Ogre::LogMessage("Set Microphone Mute Must After Join Voice Room!");
    return 0;
  }
  f1fac_micmute = 1;
  IYouMeVoiceEngine *engine = youme_engine();
  if (enableOpenYouMe() == 0) {
    if (engine) {
      engine->setMicrophoneMute(true);
    }
  } else if (engine) {
    engine->setMicrophoneMute(mute);
  }
  return 0;
}

// ---- isInChannel @ 00ab2c58
void YouMeVoiceEngineImp::isInChannel(char const *channel)
{
  IYouMeVoiceEngine *engine = youme_engine();
  if (engine) {
    engine->isInChannel(channel);
  }
}

// ---- getRoomID @ 00ab2c68
undefined4 YouMeVoiceEngineImp::getRoomID()
{
  // 原库按 std::string 返回值语义把 this+0x1fa8 拷进调用点给的返回槽;
  // 骨架声明是标量返回, 这里给出频道串的 rep 指针.
  return f1fa8_channel;
}

// ---- requestRestApi @ 00ab2c80
void YouMeVoiceEngineImp::requestRestApi(char const *command, char const *query, int type)
{
  IYouMeVoiceEngine *engine = youme_engine();
  int seq = type;
  int ret = engine ? engine->requestRestApi(command, query, &seq) : 0;
  if (ret == 0) {
    if (type == 1) {
      f1fb4_filtered = 1;
    } else if (type == 2) {
      f1fb4_filtered = 0;
    }
  }
}

// ---- isSetFilter @ 00ab2cbc
undefined1 YouMeVoiceEngineImp::isSetFilter()
{
  return f1fb4_filtered;
}

// ---- ~YouMeVoiceEngineImp @ 00ab3084
YouMeVoiceEngineImp::~YouMeVoiceEngineImp()
{
  audio_rt::cow_dispose(f1fa8_channel);
  audio_rt::deque_destroy(f1f78_grabs, 0x14, audio_rt::grabmic_event_dtor);
  audio_rt::lock_destroy(f1fa0_grabsLock);
  audio_rt::deque_destroy(f1f4c_events, 0x10, audio_rt::callback_event_dtor);
  audio_rt::lock_destroy(f1f74_eventsLock);
  if (s_instance == this) {
    s_instance = 0;
  }
}

// ---- YouMeVoiceEngineImp @ 00ab311c
YouMeVoiceEngineImp::YouMeVoiceEngineImp()
{
  s_instance = this;
  // 原库 memset(this+0xc, 0, 8000): 事件码派发表整片清 0, 未填的码走
  // youMeProcessMoreOtherEventsCallBack. 这里连 0x04..0x0c 一起清 (原库没有逐字段访问).
  ::memset(_pad_0004, 0, sizeof(_pad_0004));
  audio_rt::deque_init(f1f4c_events, 0x10);
  audio_rt::lock_init(f1f74_eventsLock);
  audio_rt::deque_init(f1f78_grabs, 0x14);
  audio_rt::lock_init(f1fa0_grabsLock);
  f1fa4_inited = 0;
  // 原库用字面量构造频道串; 这里同样从空串起.
  audio_rt::cow_assign(f1fa8_channel, "");
  f1fac_micmute = 0;
  f1fb0_soundstate = 0;
  f1fb4_filtered = 0;
}

// ---- update @ 00ab353c
void YouMeVoiceEngineImp::update(float deltaTime)
{
  (void)deltaTime;
  // 回调事件队列: 逐个出队并派发到对应的事件回调.
  while (true) {
    audio_rt::lock_acquire(f1f74_eventsLock);
    if (audio_rt::deque_empty(f1f4c_events)) {
      audio_rt::lock_release(f1f74_eventsLock);
      break;
    }
    audio_rt::CallbackEvent ev;
    audio_rt::CallbackEvent *src = (audio_rt::CallbackEvent *)audio_rt::deque_slot_front(
        f1f4c_events, 0x10);
    ev.type = src->type;
    ev.code = src->code;
    audio_rt::cow_share(ev.s1, src->s1);
    audio_rt::cow_share(ev.s2, src->s2);
    audio_rt::callback_event_dtor(src);
    audio_rt::lock_release(f1f74_eventsLock);

    YouMeVoiceCallBackEvent const &arg = *(YouMeVoiceCallBackEvent const *)&ev;
    switch (ev.type) {
      case 0:
        youMeInitOkCallBack(arg);
        break;
      case 1:
        youMeInitFailedCallBack(arg);
        break;
      case 2:
        youMeJoinRoomSuccessCallBack(arg);
        break;
      case 3:
        youMeJoinRoomFailedCallBack(arg);
        break;
      case 5:
        youMeQuitRoomSuccessCallBack(arg);
        break;
      case 16:
      case 17:
        youMeOtherMicrophoneMuteCallBack(arg);
        break;
      case 18:
      case 19:
        youMeOtherSpeakerMuteCallBack(arg);
        break;
      case 20:
      case 21:
        youMeListenOtherVoiceCallBack(arg);
        break;
      case 29:
      case 30:
        youMeMicrophoneMuteCallBack(arg);
        break;
      case 31:
      case 32:
        youMeSpeakerMuteCallBack(arg);
        break;
      default:
        youMeProcessMoreOtherEventsCallBack(arg);
        break;
    }
    audio_rt::cow_dispose(ev.s1);
    audio_rt::cow_dispose(ev.s2);
  }

  // 抢麦事件队列: 有元素就逐个回调.
  if (!audio_rt::deque_empty(f1f78_grabs)) {
    audio_rt::GrabMicEvent ev;
    ev.type = 0;
    ev.s1 = ev.s2 = ev.s3 = ev.s4 = 0;
    while (true) {
      audio_rt::GrabMicEvent *src =
          (audio_rt::GrabMicEvent *)audio_rt::deque_slot_front(f1f78_grabs, 0x14);
      bool empty = false;
      ev.type = src->type;
      audio_rt::cow_share(ev.s1, src->s1);
      audio_rt::cow_share(ev.s2, src->s2);
      audio_rt::cow_share(ev.s3, src->s3);
      audio_rt::cow_share(ev.s4, src->s4);
      audio_rt::grabmic_event_dtor(src);
      youMeGrabMicEventCallBack(*(YouMeGrabMicCallBackEvent const *)&ev);
      audio_rt::cow_dispose(ev.s1);
      audio_rt::cow_dispose(ev.s2);
      audio_rt::cow_dispose(ev.s3);
      audio_rt::cow_dispose(ev.s4);
      if (audio_rt::deque_empty(f1f78_grabs) || empty) {
        break;
      }
    }
  }

  // 声音系统待设状态: 1 -> 静音 (音量 0.1), 2 -> 恢复 (音量不变).
  if (f1fb0_soundstate == 1) {
    stub_Ogre_Root_setSoundSystem(0.1f);
    f1fb0_soundstate = 0;
  } else if (f1fb0_soundstate == 2) {
    stub_Ogre_Root_setSoundSystem(1.0f);
    f1fb0_soundstate = 0;
  }
}

// ---- onEvent @ 00ab3a10
void YouMeVoiceEngineImp::onEvent(YouMeEvent event, YouMeErrorCode errorCode, char const *channel,
                                  char const *param)
{
  int ev = enum_value(&event);
  if (ev > 0x3e7) {
    Ogre::LogSetCurParam(kSrcFile, 0x41, 2);
    Ogre::LogMessage("YouMeVoice Event[%d] Does Not Support By This Sdk Version!", ev);
    return;
  }
  Ogre::LogSetCurParam(kSrcFile, 0x44, 2);
  Ogre::LogMessage("YouMe Voice Event[%d],Error[%d],Channel[%s],Param[%s]", ev,
                   enum_value(&errorCode), channel, param);

  audio_rt::CallbackEvent item;
  item.type = ev;
  item.code = enum_value(&errorCode);
  audio_rt::cow_assign(item.s1, channel);
  audio_rt::cow_assign(item.s2, param);

  audio_rt::lock_acquire(f1f74_eventsLock);
  audio_rt::CallbackEvent *slot = (audio_rt::CallbackEvent *)audio_rt::deque_slot_back(
      f1f4c_events, 0x10);
  slot->type = item.type;
  slot->code = item.code;
  audio_rt::cow_share(slot->s1, item.s1);
  audio_rt::cow_share(slot->s2, item.s2);
  audio_rt::lock_release(f1f74_eventsLock);

  audio_rt::cow_dispose(item.s1);
  audio_rt::cow_dispose(item.s2);
}

// ---- onBroadcast @ 00ab3cfc
void YouMeVoiceEngineImp::onBroadcast(YouMeBroadcast type, char const *channel, char const *p1,
                                      char const *p2, char const *content)
{
  Ogre::LogSetCurParam(kSrcFile, 0x4b, 2);
  Ogre::LogMessage("onBroadcast Event[%d],Channel[%s],Param1[%s],Param2[%s],Content[%s]",
                   enum_value(&type), channel, p1, p2, content);

  audio_rt::GrabMicEvent item;
  item.type = enum_value(&type);
  audio_rt::cow_assign(item.s1, channel);
  audio_rt::cow_assign(item.s2, p1);
  audio_rt::cow_assign(item.s3, p2);
  audio_rt::cow_assign(item.s4, content);

  audio_rt::lock_acquire(f1fa0_grabsLock);
  audio_rt::GrabMicEvent *slot = (audio_rt::GrabMicEvent *)audio_rt::deque_slot_back(f1f78_grabs,
                                                                                   0x14);
  slot->type = item.type;
  audio_rt::cow_share(slot->s1, item.s1);
  audio_rt::cow_share(slot->s2, item.s2);
  audio_rt::cow_share(slot->s3, item.s3);
  audio_rt::cow_share(slot->s4, item.s4);
  audio_rt::lock_release(f1fa0_grabsLock);

  audio_rt::cow_dispose(item.s1);
  audio_rt::cow_dispose(item.s2);
  audio_rt::cow_dispose(item.s3);
  audio_rt::cow_dispose(item.s4);
}

// ---- sendToClientChangeRole @ 00ab3ecc
void YouMeVoiceEngineImp::sendToClientChangeRole(int uin, int role)
{
  if (audio_rt::cow_compare(f1fa8_channel, "") == 0) {
    return;
  }
  // 目标 protobuf 类 (game::hc::PB_YMChangeRoleHC) 不在骨架里, 走约定桩.
  stub_PB_YMChangeRoleHC_sendToClient(uin, 0x1794, role);
}

// ---- sendToHostChangeRoleResult @ 00ab3f38
void YouMeVoiceEngineImp::sendToHostChangeRoleResult(int result)
{
  if (audio_rt::cow_compare(f1fa8_channel, "") == 0) {
    return;
  }
  stub_PB_YMChangeRoleCH_sendToHost(0x1795, result);
}

// ---- sendToHostVoice @ 00ab3f9c
void YouMeVoiceEngineImp::sendToHostVoice(int a, int b, int c)
{
  if (audio_rt::cow_compare(f1fa8_channel, "") == 0) {
    return;
  }
  int uin = -1;
  if (stub_ClientPlayer_getUin() != 0) {
    uin = (int)stub_ClientPlayer_getUin();
  }
  stub_PB_YMVoiceCH_sendToHost(0x1796, uin, a, b, c);
}

// ---- changeNationalRole @ 00ab4024
int YouMeVoiceEngineImp::changeNationalRole(int role)
{
  if (isInit() == 0 || audio_rt::cow_compare(f1fa8_channel, "") == 0) {
    return -4;
  }
  IYouMeVoiceEngine *engine = youme_engine();
  if (engine == 0) {
    return -4;
  }
  int ret = engine->setUserRole(make_user_role(role));
  if (ret == 0) {
    int voiceFlag = 0;
    if (enableOpenYouMe() != 0) {
      voiceFlag = (role == 3) ? 0 : 1;
    }
    int gameEnv = (int)(wire1_client_manager() ? wire1_client_manager()->getGameData((uintptr_t)("speakerswitch")) : 0);
    sendToHostVoice(gameEnv, voiceFlag, role);
  }
  sendToHostChangeRoleResult(ret);
  Ogre::ScriptVM *vm = script_vm_game();
  if (vm) {
    vm->callFunction("RespGrabMic", "", ret);
  }
  return ret;
}

// ---- 未解析的虚表槽: 原库这几个槽是次虚表的 thunk / 类型信息, 没有独立函数体 ----
void YouMeVoiceEngineImp::_vt3()
{
  return;
}
// ---- _vt4 @ ---- (次虚表占位槽: 原库该槽为 typeinfo/thunk, 无独立函数体)
void YouMeVoiceEngineImp::_vt4()
{
  return;
}
// ---- onBroadcast_vt5 @ ---- (主虚表槽 5 桥接, 转调 onBroadcast)
void YouMeVoiceEngineImp::onBroadcast_vt5(YouMeBroadcast type, char const *channel,
                                          char const *p1, char const *p2, char const *content)
{
  onBroadcast(type, channel, p1, p2, content);
}
// ---- _vt6 @ ---- (次虚表占位槽: 原库该槽为 typeinfo/thunk, 无独立函数体)
void YouMeVoiceEngineImp::_vt6()
{
  return;
}
// ---- _vt7 @ ---- (次虚表占位槽: 原库该槽为 typeinfo/thunk, 无独立函数体)
void YouMeVoiceEngineImp::_vt7()
{
  return;
}
// ---- onRequestRestAPI_vt8 @ ---- (主虚表槽 8 桥接, 转调 onRequestRestAPI)
void YouMeVoiceEngineImp::onRequestRestAPI_vt8(int requestID, YouMeErrorCode const &code,
                                               char const *query, char const *result)
{
  onRequestRestAPI(requestID, code, query, result);
}

// ---- 次虚表 thunk: 原库按基类子对象偏移转调主实现 ----
void YouMeVoiceEngineImp_subvt1::onBroadcast(YouMeBroadcast type, char const *channel,
                                            char const *p1, char const *p2, char const *content)
{
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)((char *)this - 4);
  self->onBroadcast(type, channel, p1, p2, content);
}

// ---- YouMeVoiceEngineImp_subvt2::onRequestRestAPI @ ---- (次虚表 thunk: 子对象偏移 -8 转调主实现)
void YouMeVoiceEngineImp_subvt2::onRequestRestAPI(int requestID, YouMeErrorCode const &code,
                                                  char const *query, char const *result)
{
  YouMeVoiceEngineImp *self = (YouMeVoiceEngineImp *)((char *)this - 8);
  self->onRequestRestAPI(requestID, code, query, result);
}

// ---- _vt1 @ ---- (次虚表占位槽: 原库该槽为 typeinfo/thunk, 无独立函数体)
void YouMeVoiceEngineImp_subvt2::_vt1()
{
  return;
}
// ---- _vt2 @ ---- (次虚表占位槽: 原库该槽为 typeinfo/thunk, 无独立函数体)
void YouMeVoiceEngineImp_subvt2::_vt2()
{
  return;
}
// ---- _vt3 @ ---- (次虚表占位槽: 原库该槽为 typeinfo/thunk, 无独立函数体)
void YouMeVoiceEngineImp_subvt2::_vt3()
{
  return;
}

static_assert(sizeof(YouMeVoiceEngineImp_layout32) == 8120, "sizeof mismatch for YouMeVoiceEngineImp");
static_assert(offsetof(YouMeVoiceEngineImp_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(YouMeVoiceEngineImp_layout32, f1f4c_u32) == 0x1f4c, "offset mismatch");
static_assert(offsetof(YouMeVoiceEngineImp_layout32, f1f74_u32) == 0x1f74, "offset mismatch");
static_assert(offsetof(YouMeVoiceEngineImp_layout32, f1f78_u32) == 0x1f78, "offset mismatch");
static_assert(offsetof(YouMeVoiceEngineImp_layout32, f1fa0_u32) == 0x1fa0, "offset mismatch");
static_assert(offsetof(YouMeVoiceEngineImp_layout32, f1fa4_u8) == 0x1fa4, "offset mismatch");
static_assert(offsetof(YouMeVoiceEngineImp_layout32, f1fa8_u32) == 0x1fa8, "offset mismatch");
static_assert(offsetof(YouMeVoiceEngineImp_layout32, f1fac_u8) == 0x1fac, "offset mismatch");
static_assert(offsetof(YouMeVoiceEngineImp_layout32, f1fb0_u32) == 0x1fb0, "offset mismatch");
static_assert(offsetof(YouMeVoiceEngineImp_layout32, f1fb4_u8) == 0x1fb4, "offset mismatch");
static_assert(sizeof(YouMeVoiceEngineImp) >= 8120, "YouMeVoiceEngineImp 至少 0x1fb8 字节");
static_assert(sizeof(audio_rt::Deque) == 0x28, "deque 布局按记录应为 0x28 字节");
static_assert(sizeof(audio_rt::Lock) == 4, "LockSection 在类布局里占 4 字节");