/* RENDER-01: Ogre::Root 的音源链路(initSoundSystem / setSoundSystem / 生命周期回调).
 * 依据: temp/trials/decompile-all/out/Ogre__Root.c 的 0x0067E8E0(initSoundSystem)、
 *       0x0067EB38(setSoundSystem)、0x0067EC28(onStart)、0x0067EC44(onResume)、
 *       0x0067FAA4(resetForEduSound)、0x0067FA74/0x0067FA80(两个全局音量)反汇编.
 *
 * 单独成文件的原因: OgreRoot.cpp 必须包含 gen/render 的生成骨架(渲染侧类),
 * 而那份 gen/types.h 把 SOUND_SYSTEM_TYPE 声明成占位类, 与 ogre/audio 里的枚举互斥;
 * 音源链路只需要 ogre/audio, 因此拆到本翻译单元, 两边的类型各自完整. */
#include "ogre/core/OgreRoot.h"

#include <strings.h>

#include "ogre/audio/OgreSoundSystem.h"

namespace Ogre {

namespace {

const char* const kGameDataNode = "GameData";
const char* const kSettingNode = "Settinig";

/* 原库 initSoundSystem 在 iworld_def.cfg 的 SoundSystem 节点下读的节点与属性名 */
const char* const kSoundSystemNode = "SoundSystem";
const char* const kSoundApiAttrib = "API";
const char* const kSoundApiFmod = "FMOD";
const char* const kSoundInitParamNode = "InitParam";
const char* const kSoundMaxChannels = "maxchannels";
const char* const kSoundDoppler = "doppler";
const char* const kSoundDistFactor = "dist_factor";
const char* const kSoundRolloff = "rolloff";
const char* const kSoundParamNode = "SoundParam";
const char* const kSoundMusicVol = "musicvol";
const char* const kSoundSoundVol = "soundvol";
const char* const kSoundMute = "isMute";

/* 原库 setSoundSystem 在 GameData/Settinig 下读的节点与属性名 */
const char* const kVolumeAttrib = "volume";
const char* const kMusicOpenAttrib = "musicopen";
const char* const kSoundOpenAttrib = "soundopen";

/* 屏幕亮度/音量比例共用 100.0f 这个基准(原库 0x0067EB82 处字面量). */
const float kPercentScale = 100.0f;

SoundSystem* soundSystemOf(void* raw)
{
    return static_cast<SoundSystem*>(raw);
}

}  /* namespace */

/* 原库 ~Root 里对声音系统派发虚表槽 1(删除析构); 这里的 delete 走同一套语义. */
void destroySoundSystem(void* soundSystem)
{
    delete static_cast<SoundSystem*>(soundSystem);
}

/* 原库 onStop/onPause 对声音系统派发虚表槽 0x54(setPause). */
void setSoundSystemPause(void* soundSystem, bool paused)
{
    static_cast<SoundSystem*>(soundSystem)->setPause(paused);
}

/* orig: 0x0067e8e0 */
bool Root::initSoundSystem()
{
    SoundSystemInitInfo info;
    info.maxChannels = 0;
    info.reserved04 = 0.0f;
    info.reserved08 = 0.0f;
    info.reserved0c = 0.0f;

    SOUND_SYSTEM_TYPE type = SOUND_SYSTEM_FAKE;
    float musicVolume = 1.0f;
    float soundVolume = 1.0f;

    XMLNode node = mConfigData.getRootNode().getChild(kSoundSystemNode);
    if (node.isNull()) {
        /* 原库无 SoundSystem 节点时直接退回 Fake, 两个全局音量都按 1.0f. */
        type = SOUND_SYSTEM_FAKE;
        musicVolume = 1.0f;
        soundVolume = 1.0f;
    } else {
        const char* api = node.attribToString(kSoundApiAttrib);
        /* 原库 0x00642508 = strcasecmp: 与 "FMOD" 相等时 type 为 0(FMOD 实现). */
        type = (api != 0 && strcasecmp(api, kSoundApiFmod) == 0) ? SOUND_SYSTEM_FMOD
                                                                : SOUND_SYSTEM_FAKE;

        XMLNode initParam = node.getChild(kSoundInitParamNode);
        info.maxChannels = initParam.attribToInt(kSoundMaxChannels);
        info.reserved04 = initParam.attribToFloat(kSoundDoppler);
        info.reserved08 = initParam.attribToFloat(kSoundDistFactor);
        info.reserved0c = initParam.attribToFloat(kSoundRolloff);

        XMLNode soundParam = node.getChild(kSoundParamNode);
        if (!soundParam.isNull()) {
            musicVolume = soundParam.attribToFloat(kSoundMusicVol);
            soundVolume = soundParam.attribToFloat(kSoundSoundVol);
            /* 原库读了 isMute 但结果被丢弃(反汇编 0x0067E992 之后立刻被 type 覆盖). */
            (void)soundParam.attribToBool(kSoundMute);
        }
    }

    SoundSystem* soundSystem = CreateSoundSystem(type, info);
    mSoundSystem = soundSystem;
    if (soundSystem != 0) {
        soundSystem->setGlobalMusicVolume(musicVolume);
        soundSystem->setGlobalSoundVolume(soundVolume);
    }
    return mSoundSystem != 0;
}

/* orig: 0x0067eb38 */
void Root::setSoundSystem(float volume)
{
    XMLNode gameData = mConfigData.getRootNode().getChild(kGameDataNode);
    if (gameData.isNull()) {
        return;
    }
    XMLNode setting = gameData.getChild(kSettingNode);
    if (setting.isNull()) {
        return;
    }
    SoundSystem* soundSystem = soundSystemOf(mSoundSystem);
    if (soundSystem == 0) {
        return;
    }

    /* 原库: (float)volume 属性 / 100.0f 得比例, 再乘调用点传入的音量. */
    const float scale = (float)setting.attribToInt(kVolumeAttrib) / kPercentScale;

    if (setting.hasAttrib(kMusicOpenAttrib) && setting.attribToInt(kMusicOpenAttrib) == 1) {
        soundSystem->setGlobalMusicVolume(scale * volume);
    } else {
        soundSystem->setGlobalMusicVolume(0.0f);
    }

    if (setting.hasAttrib(kSoundOpenAttrib) && setting.attribToInt(kSoundOpenAttrib) == 1) {
        soundSystem->setGlobalSoundVolume(scale * volume);
    } else {
        soundSystem->setGlobalSoundVolume(0.0f);
    }
}

/* orig: 0x0067ec28 */
void Root::onStart()
{
    if (mSoundSystem == 0) {
        initSoundSystem();
        setSoundSystem(1.0f);
    }
}

/* orig: 0x0067ec44 */
void Root::onResume()
{
    if (mSoundSystem == 0) {
        initSoundSystem();
        setSoundSystem(1.0f);
    }
    SoundSystem* soundSystem = soundSystemOf(mSoundSystem);
    if (soundSystem != 0) {
        soundSystem->setPause(false);
    }
    /* 原库把全局应用对象的 +0xFC 字节置 1; 该对象属平台层, 见 getApplicationObject. */
    uint8_t* application = static_cast<uint8_t*>(getApplicationObject());
    if (application != 0) {
        application[0xfc] = 1;
    }
}

/* orig: 0x0067faa4 */
void Root::resetForEduSound()
{
    SoundSystem* soundSystem = soundSystemOf(mSoundSystem);
    if (soundSystem != 0) {
        destroySoundSystem(soundSystem);
        mSoundSystem = 0;
    }
    initSoundSystem();
    soundSystem = soundSystemOf(mSoundSystem);
    if (soundSystem != 0) {
        soundSystem->setPause(false);
        soundSystem->setGlobalMusicVolume(1.0f);
        soundSystem->setGlobalSoundVolume(1.0f);
    }
}

/* orig: 0x0067fa74 */
void Root::setGlobalSoundVolume(float volume)
{
    /* 原库不判空, 直接派发虚表 +0x48(setGlobalSoundVolume). */
    soundSystemOf(mSoundSystem)->setGlobalSoundVolume(volume);
}

/* orig: 0x0067fa80 */
void Root::setGlobalMusicVolume(float volume)
{
    /* 原库不判空, 直接派发虚表 +0x44(setGlobalMusicVolume). */
    soundSystemOf(mSoundSystem)->setGlobalMusicVolume(volume);
}

}  /* namespace Ogre */
