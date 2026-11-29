/* AUDIO-01: Ogre::FmodSoundSystem, 原库 FMOD 封装层, 重建版用 SoLoud + miniaudio 实现.
 * 依据: 工程文档 的 32 个函数与
 *       _ZTVN4Ogre15FmodSoundSystemE(0x01B9F8C8) 的 25 个槽, 以及 Ogre.c 的
 *       Ogre::CreateSoundSystem(0x00E9B8C8).
 *
 * 原库对象布局(32 位, 到 +0x904 为止):
 *   +0x04..0x0c  float[3]            监听者位置(与真实指针平级, 由 getListenerPos 返回)
 *   +0x10        bool                mute 标志
 *   +0x14        FMOD::System*
 *   +0x18        FMOD::ChannelGroup* 音乐组(全局音量/静音/暂停的作用对象)
 *   +0x1c        FMOD::ChannelGroup* 音效组
 *   +0x20..0x34  std::map<FixedString, FMOD::Sound*>           音效资源
 *   +0x38..0x48  std::map<FixedString, FMOD::Sound*>           音乐/触发资源
 *   +0x4c        int32               资源计数(GetSoundResSize)
 *   +0x50..0x8b0 4 个音乐通道, 每通道 0x22c 字节
 *   +0x900       uint32              上一帧 tick(update 的淡入淡出用)
 * 重建版沿用同样的成员角色, 但把 FMOD 句柄换成 SoLoud 句柄, map 换 std::map<std::string>,
 * 字符串换 std::string, 因此不承诺逐字节同布局(与 OGRE 其余批次口径一致).
 *
 * 后端: SoLoud 的 WITH_MINIAUDIO 后端, Android 上 miniaudio 先试 AAudio, 不可用再退
 * OpenSL ES; 采样率/声道由设备决定, 全链路 float32. */
#ifndef ENGINE_OGRE_AUDIO_OGREFMODSOUNDSYSTEM_H
#define ENGINE_OGRE_AUDIO_OGREFMODSOUNDSYSTEM_H

#include <map>
#include <string>
#include <vector>

#include "soloud.h"

#include "ogre/audio/OgreFmodCompat.h"
#include "ogre/audio/OgreSoundSystem.h"

namespace SoLoud {
class Wav;
class WavStream;
class AudioSource;
}  /* namespace SoLoud */

namespace Ogre {

namespace audio_impl {
class PitchShiftFilter;
}  /* namespace audio_impl */

class FmodSound;

class FmodSoundSystem : public SoundSystem {
public:
    FmodSoundSystem();
    virtual ~FmodSoundSystem();

    /* 原库 0x00e9b094, 非虚. 返回 false 时 CreateSoundSystem 会退回 FakeSoundSystem. */
    bool Init(const SoundSystemInitInfo& info);
    /* 原库 0x00e9b6ec, 非虚. */
    void Terminate();

    /* ---- 原库虚表实现 ---- */
    virtual void LoadSoundRes(const char* name);
    virtual void ReleaseRes();
    virtual void ReleaseTriggerRes(const char* name);
    virtual int GetSoundResSize();

    virtual void playMusic(unsigned int channel, const char* name, bool loop,
                           unsigned int fadeTime, float volume);
    virtual void setMusicVolume(unsigned int channel, float volume);
    virtual void setMusicPause(unsigned int channel, bool paused);

    virtual void playSound2D(const FixedString& name, float volume);
    virtual void playSound3D(const FixedString& name, const SoundCreateInfo3D& info);
    virtual ISound* playSound2DControl(const FixedString& name, float volume, bool loop, int group);
    virtual ISound* playSound2DControlWithPitch(const FixedString& name, float volume, bool loop,
                                                float pitch);
    virtual ISound* playSound3DControl(const FixedString& name, const SoundCreateInfo3D& info);
    virtual ISound* playSound3DControl(const FixedString& name, const SoundCreateInfo3D& info,
                                       float pitch);

    virtual void setListener(const Vector3* position, const Vector3* at, const Vector3* up,
                             const Vector3* velocity);
    virtual Vector3 getListenerPos();
    virtual void setGlobalMusicVolume(float volume);
    virtual void setGlobalSoundVolume(float volume);
    virtual void update();
    virtual void tick();
    virtual void setPause(bool paused);
    virtual void setMute(bool mute);

    /* 原库派生新增虚槽 +0x60. sound 槽位里放的是 SoLoud::AudioSource*(见 OgreFmodCompat.h). */
    virtual void playMusicInternal(unsigned int channel, FMOD::Sound* sound, bool loop,
                                   unsigned int fadeTime, float volume, const char* name,
                                   void* userData);

    /* ---- 供 FmodSound 回调的内部接口, 不占虚表 ---- */
    SoLoud::Soloud& getEngine() { return mEngine; }
    /* 目标音量 * 分组增益 * (静音 ? 0 : 1) 下发到声部 */
    void applyVoiceVolume(FmodSound* voice);
    /* 音效组/音乐组的当前增益(已含静音) */
    float groupGain(bool music) const;
    void registerVoice(FmodSound* voice, bool music);
    void unregisterVoice(FmodSound* voice);

private:
    /* 音乐通道: 原库每通道 0x22c 字节, 关键字段:
     *   +0x50 A 路 Channel   +0x54 B 路 Channel(淡出中的旧曲)
     *   +0x58 淡入淡出总时长 +0x5c 剩余时长
     *   +0x60 A 路目标音量   +0x64 B 路目标音量
     *   +0x6c A 路曲名[0x100]  +0x16c B 路曲名[0x100]
     *   +0x26c A 路 userData   +0x270 B 路 userData  +0x274/+0x278 对应的 Sound */
    struct MusicChannel {
        MusicChannel();

        unsigned int handleA;
        unsigned int handleB;
        unsigned int fadeTotal;
        unsigned int fadeRemain;
        float volumeA;
        float volumeB;
        std::string nameA;
        std::string nameB;
        void* userA;
        void* userB;
        SoLoud::AudioSource* soundA;
        SoLoud::AudioSource* soundB;
    };

    /* 资源还没下载到位时被 tick 延后起播的音乐. 原库是 map<uint, MusicChannelToPlay>. */
    struct DeferredMusic {
        unsigned int channel;
        bool loop;
        unsigned int fadeTime;
        float volume;
        std::string name;
    };

    /* 取音效资源(整块解码到内存), 与 map 缓存同寿命. 失败返回 0. */
    SoLoud::Wav* getSoundResource(const FixedString& name, SoundType type, bool stream);
    /* 取音乐资源(流式解码), out 回写资源指针. 失败返回 0. */
    SoLoud::WavStream* getMusicResource(const char* name, void*& outSound);
    /* 把整包条目读进内存; 失败返回 false. */
    bool readWholeFile(const char* name, std::vector<unsigned char>& out);

    /* 原库 playSound(FMOD::Sound*, bool isMusic, float volume, bool loop, bool paused):
     * 选组、起播、下发音量与循环、按需定位. 返回 SoLoud 声部句柄(0 表示失败). */
    unsigned int startVoice(SoLoud::AudioSource& source, bool isMusic, float volume, bool loop,
                            bool paused);
    /* 起播并包成 ISound. privateSource/pitchFilter 非空时由 FmodSound 接管所有权. */
    ISound* startControlledVoice(SoLoud::AudioSource* source, float volume, bool loop, bool music,
                                 SoLoud::AudioSource* privateSource,
                                 audio_impl::PitchShiftFilter* pitchFilter,
                                 const SoundCreateInfo3D* info3d);
    /* 为带音高的播放准备独立音源(流式)与过滤器; 音高为 1.0 时返回空表示走共享音源. */
    SoLoud::WavStream* createPitchedSource(const char* name, float pitch,
                                          audio_impl::PitchShiftFilter** outFilter);

    /* 原库 cleanMusicChannel(int channel, bool killA, bool killB) */
    void cleanMusicChannel(int channel, bool killA, bool killB);
    void applyMusicChannelVolume(MusicChannel& slot);
    void applyAllMusicVolumes();

    SoLoud::Soloud mEngine;
    bool mInited;

    /* 原库 +0x04..0x0c */
    Vector3 mListenerPos;
    Vector3 mListenerAt;
    Vector3 mListenerUp;
    Vector3 mListenerVelocity;

    bool mMute;                 /* 原库 +0x10 */
    bool mPaused;
    float mSoundVolume;         /* 音效组全局音量, 原库由 ChannelGroup 承载 */
    float mMusicVolume;

    std::map<std::string, SoLoud::Wav*> mSoundRes;
    std::map<std::string, SoLoud::WavStream*> mMusicRes;
    std::string mLastError;
    int mResCount;              /* 原库 +0x4c */

    MusicChannel mMusicChannels[kMusicChannelCount];
    unsigned int mLastTickMs;

    std::vector<FmodSound*> mVoices;
    std::map<unsigned int, DeferredMusic> mDeferredMusic;
};

}  /* namespace Ogre */

#endif
