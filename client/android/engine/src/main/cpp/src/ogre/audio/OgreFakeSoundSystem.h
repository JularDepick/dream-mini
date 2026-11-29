/* AUDIO-01: Ogre::FakeSoundSystem, 原库无声实现.
 * 依据: _ZTVN4Ogre15FakeSoundSystemE(0x01B9F7E8, 108 字节) 与
 *       工程文档 的 28 个函数: 全部是
 *       单条 return 的空实现, 对象 0x14 字节(基类 +0x10 处一个 byte).
 *       派生新增虚槽 +0x60 在 Fake 侧是 LoadMusicRes(char const*)(与 Fmod 侧的
 *       playMusicInternal 同槽不同义, 原库就是这么排的). */
#ifndef ENGINE_OGRE_AUDIO_OGREFAKESOUNDSYSTEM_H
#define ENGINE_OGRE_AUDIO_OGREFAKESOUNDSYSTEM_H

#include "ogre/audio/OgreSoundSystem.h"

namespace Ogre {

class FakeSoundSystem : public SoundSystem {
public:
    FakeSoundSystem();
    virtual ~FakeSoundSystem();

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

    /* 原库派生新增虚槽 +0x60(Fake 侧语义) */
    virtual void LoadMusicRes(const char* name);

private:
    bool mSilent;   /* 原库 +0x10 */
};

}  /* namespace Ogre */

#endif
