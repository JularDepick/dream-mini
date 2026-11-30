// 鍘熷簱澶栭儴渚濊禆 libyoume_voice_engine.so 鐨� IYouMeVoiceEngine 鎺ュ彛. 璇� SDK 鐨勫ご鏂囦欢
// 涓嶅湪鏈�浠�, 鎴愬憳绛惧悕鐢卞師搴� PLT 閲嶅畾浣嶈〃 (_ZN17IYouMeVoiceEngine...) 閫愭潯鎭㈠��.
// 杩欓噷鍙�澹版槑, 涓嶅畾涔夊疄鐜�: 绗﹀彿鍦ㄩ摼鎺ユ湡鐢� voice SDK 鎴栧悓鍚嶉�ㄦ灦鎻愪緵.
#ifndef CODEGEN_AUDIO_YOUME_API_H
#define CODEGEN_AUDIO_YOUME_API_H
#include "gen/prelude.h"
#include "gen/types.h"
#ifndef CODEGEN_IYOUMEVOICEENGINE_H

namespace Ogre {
class ScriptVM;
}

class IYouMeVoiceEngine
{
public:
  static IYouMeVoiceEngine *getInstance();
  int init(IYouMeEventCallback *, char const *, char const *, YOUME_RTC_SERVER_REGION, char const *);
  int joinChannelSingleMode(char const *, char const *, YouMeUserRole, bool);
  int leaveChannelAll();
  int setWhiteUserList(char const *, char const *);
  int setOutputToSpeaker(bool);
  int setSpeakerMute(bool);
  int getSpeakerMute();
  int getMicrophoneMute();
  int setAutoSendStatus(bool);
  int setVolume(unsigned int const &);
  int getVolume();
  int setUseMobileNetworkEnabled(bool);
  int getUseMobileNetworkEnabled();
  int setOtherMicMute(char const *, bool);
  int setOtherSpeakerMute(char const *, bool);
  int setListenOtherVoice(char const *, bool);
  int setReleaseMicWhenMute(bool);
  int setExitCommModeWhenHeadsetPlugin(bool);
  int releaseMicSync();
  int resumeMicSync();
  int pauseChannel();
  int resumeChannel();
  int setVadCallbackEnabled(bool);
  int getUserRole();
  int playBackgroundMusic(char const *, bool);
  int stopBackgroundMusic();
  int setBackgroundMusicVolume(int);
  int setHeadsetMonitorOn(bool, bool);
  int setReverbEnabled(bool);
  int setRecordingTimeMs(unsigned int);
  int setPlayingTimeMs(unsigned int);
  int sendMessage(char const *, char const *, int *);
  int isInChannel();
  int isInChannel(char const *);
  int kickOtherFromChannel(char const *, char const *, int);
  int unInit();
  int setGrabMicOption(char const *, int, int, int, unsigned int);
  int startGrabMicAction(char const *, char const *);
  int stopGrabMicAction(char const *, char const *);
  int requestGrabMic(char const *, int, bool, char const *);
  int releaseGrabMic(char const *);
  int setMicrophoneMute(bool);
  int requestRestApi(char const *, char const *, int *);
  int setUserRole(YouMeUserRole);
  int setRestApiCallback(void *);
};

// 鍙� voice SDK 鍗曚緥; 鍘熷簱鍚勫�勫舰濡� IYouMeVoiceEngine::getInstance(),
// 鍗曠嫭鎶藉嚭鏉ヤ究浜庢浛鎹㈡垚鐪熷疄 SDK 鐨勫彇鐢ㄧ偣.
IYouMeVoiceEngine *youme_engine();

// 鍘熷簱 Ogre::ScriptVM::game() 鍙�璇荤被鍐呴潤鎬佹Ы, 涓嶄緷璧� this.
Ogre::ScriptVM *script_vm_game();

#endif  // CODEGEN_IYOUMEVOICEENGINE_H
#endif
