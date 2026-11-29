/* AUDIO-01: Ogre::FmodSound, 原库单个播放句柄(包装 FMOD::Channel 的那一层).
 * 依据: _ZTVN4Ogre9FmodSoundE(0x01B9F868, 76 字节) 与 工程文档
 *       Ogre__FmodSound.c 的 19 个函数. 原库对象 0x18 字节:
 *         +0x00 vptr   +0x04 Channel*   +0x08 float mVolume
 *         +0x0c DSP*   +0x10 DSP*       +0x14 SoundSystem*
 *       重建版保留同样的成员次序与语义, 但句柄换成 SoLoud voice handle(4 字节无符号数),
 *       DSP 换成 pitch 过滤器指针, 并多一个"私有音源"指针(见下方说明).
 * 名称保留 FmodSound 是为了与原库符号/参考实现一一对应; 实现里没有任何 FMOD 依赖. */
#ifndef ENGINE_OGRE_AUDIO_OGREFMODSOUND_H
#define ENGINE_OGRE_AUDIO_OGREFMODSOUND_H

#include "ogre/audio/OgreFmodCompat.h"
#include "ogre/audio/OgreISound.h"
#include "ogre/core/OgreVector3.h"

namespace SoLoud {
class AudioSource;
}

namespace Ogre {

namespace audio_impl {
class PitchShiftFilter;
}

class FmodSoundSystem;
class SoundSystem;

class FmodSound : public ISound {
public:
    /* 原库 FmodSound(FMOD::Channel*) @ 0x00e9afc0: 只用句柄, 无 pitch DSP. */
    explicit FmodSound(unsigned int handle);
    /* 原库 FmodSound(FMOD::Channel*, FMOD::DSP*, FMOD::DSP*) @ 0x00e9afe0.
     * 原库用两个 pitchshift DSP 串联来把音高量程从 0.5~2.0 扩到更宽(总音高 = 两者乘积),
     * 平替的 signalsmith-stretch 单实例就能覆盖任意倍数, 因此这里只接一个过滤器.
     * privateSource 是承载该过滤器与独立解码状态的音源, 由本对象持有并负责释放. */
    FmodSound(unsigned int handle, SoLoud::AudioSource* privateSource,
              audio_impl::PitchShiftFilter* pitchFilter);

    virtual ~FmodSound();

    virtual bool isPlaying();
    virtual void setVolume(float volume);
    virtual void setPaused(bool paused);
    virtual void setPitch(float pitch);
    virtual void setIsLoop(bool loop);
    virtual void stop();
    virtual bool getIsLoop();
    virtual float getVolume();
    virtual float getPitch();
    virtual unsigned int getPosition();
    virtual void setPosition(unsigned int pos);
    virtual void setPosition(const Vector3& pos);
    virtual void setVelocity(const Vector3& velocity);
    virtual void setDistance(float minDistance, float maxDistance);

    /* 原库派生新增虚槽 +0x40 @ 0x00e9aa18 */
    virtual void setSystem(SoundSystem* system);

    /* ---- 以下为重建版内部接口, 不占虚表 ---- */
    unsigned int getHandle() const { return mHandle; }
    bool isMusicGroup() const { return mMusicGroup; }
    void setMusicGroup(bool music) { mMusicGroup = music; }
    /* 目标音量(未乘分组增益), 供系统侧记录交叉淡入淡出基准值. */
    float getTargetVolume() const { return mVolume; }

private:
    friend class FmodSoundSystem;

    unsigned int mHandle;                          /* 原库 +0x04 Channel* */
    float mVolume;                                 /* 原库 +0x08 */
    float mPitch;
    bool mLoop;
    bool mPaused;
    bool mMusicGroup;
    bool mHas3D;
    Vector3 mPosition;
    Vector3 mVelocity;
    float mMinDistance;
    float mMaxDistance;
    SoLoud::AudioSource* mPrivateSource;           /* 私有音源, 可能为空 */
    audio_impl::PitchShiftFilter* mPitchFilter;    /* 原库 +0x0c/+0x10 DSP* */
    FmodSoundSystem* mSystem;                      /* 原库 +0x14 */
};

}  /* namespace Ogre */

#endif
