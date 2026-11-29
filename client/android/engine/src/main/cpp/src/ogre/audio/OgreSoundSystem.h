/* AUDIO-01: Ogre::SoundSystem, 原库音频系统抽象层.
 * 依据: _ZTVN4Ogre11SoundSystemE(0x01B9F780, 104 字节) 与
 *       _ZTVN4Ogre15FmodSoundSystemE(0x01B9F8C8, 108 字节) 逐槽反查得到:
 *       基类 24 槽 = 两个析构 + 22 个虚函数, 派生类多一个 +0x60 槽.
 *       (注意: 槽偏移要按 vptr 口径读, 即 _ZTV 起始 +8, 否则会整体错位一格.)
 * 上层调用点全部走虚表, 已交叉验证三处:
 *       ClientManager::playMusic  +0x18 ; playSound2D +0x24 ; playSound2DControl +0x2c ;
 *       FmodSoundSystem::playMusic 内部 +0x60 = playMusicInternal ;
 *       Root::onStop/onPause +0x54 = setPause ;
 *       Root::initSoundSystem +0x44/+0x48 = setGlobalMusicVolume/setGlobalSoundVolume.
 * Init/Terminate 在原库不是虚函数(CreateSoundSystem 与析构静态调用), 因此不占槽. */
#ifndef ENGINE_OGRE_AUDIO_OGRESOUNDSYSTEM_H
#define ENGINE_OGRE_AUDIO_OGRESOUNDSYSTEM_H

#include "ogre/core/OgreFixedString.h"
#include "ogre/core/OgreSingleton.h"
#include "ogre/core/OgreVector3.h"
#include "ogre/audio/OgreISound.h"
#include "ogre/audio/OgreSoundPrerequisites.h"

namespace Ogre {

class SoundSystem : public Singleton<SoundSystem> {
public:
    SoundSystem() {}
    virtual ~SoundSystem() {}

    /* ---- 原库虚表 +0x08 ---- */
    virtual void LoadSoundRes(const char* name) = 0;
    /* ---- +0x0c ---- */
    virtual void ReleaseRes() = 0;
    /* ---- +0x10 ---- */
    virtual void ReleaseTriggerRes(const char* name) = 0;
    /* ---- +0x14 已加载音源资源计数 ---- */
    virtual int GetSoundResSize() = 0;

    /* ---- +0x18 音乐通道起播, fadeTime 为 0 立即切换, 非 0 交叉淡入淡出 ---- */
    virtual void playMusic(unsigned int channel, const char* name, bool loop,
                           unsigned int fadeTime, float volume) = 0;
    /* ---- +0x1c ---- */
    virtual void setMusicVolume(unsigned int channel, float volume) = 0;
    /* ---- +0x20 ---- */
    virtual void setMusicPause(unsigned int channel, bool paused) = 0;

    /* ---- +0x24 ---- */
    virtual void playSound2D(const FixedString& name, float volume) = 0;
    /* ---- +0x28 ---- */
    virtual void playSound3D(const FixedString& name, const SoundCreateInfo3D& info) = 0;
    /* ---- +0x2c ---- */
    virtual ISound* playSound2DControl(const FixedString& name, float volume, bool loop, int group) = 0;
    /* ---- +0x30 ---- */
    virtual ISound* playSound2DControlWithPitch(const FixedString& name, float volume, bool loop,
                                                float pitch) = 0;
    /* ---- +0x34 ---- */
    virtual ISound* playSound3DControl(const FixedString& name, const SoundCreateInfo3D& info) = 0;
    /* ---- +0x38 带音高覆盖的 3D 重载, 与原库同名同槽 ---- */
    virtual ISound* playSound3DControl(const FixedString& name, const SoundCreateInfo3D& info,
                                       float pitch) = 0;

    /* ---- +0x3c 四个指针: 位置/朝向/上方向/速度, 允许为空 ---- */
    virtual void setListener(const Vector3* position, const Vector3* at, const Vector3* up,
                             const Vector3* velocity) = 0;
    /* ---- +0x40 ---- */
    virtual Vector3 getListenerPos() = 0;
    /* ---- +0x44 ---- */
    virtual void setGlobalMusicVolume(float volume) = 0;
    /* ---- +0x48 ---- */
    virtual void setGlobalSoundVolume(float volume) = 0;
    /* ---- +0x4c 每帧: 推进音乐淡入淡出 ---- */
    virtual void update() = 0;
    /* ---- +0x50 每帧: 补播因资源未就位而延后的音乐 ---- */
    virtual void tick() = 0;
    /* ---- +0x54 ---- */
    virtual void setPause(bool paused) = 0;
    /* ---- +0x58 ---- */
    virtual void setMute(bool mute) = 0;
    /* ---- +0x5c 原库唯一带实体的虚函数(0x0096db8d, 两个派生类共用同一实现), 实测为空操作 ---- */
    virtual void setReversePlay(bool reverse) { (void)reverse; }

    /* 原库非虚辅助(无虚表槽): playSound(FixedString const&, Vector3 const&, float, float,
     * float, float). 本批重建范围内无调用方, 语义只能按形参推断为
     * "以给定位置播放 3D 音效", 这里据此转发到 playSound3D, 不做额外行为. */
    void playSound(const FixedString& name, const Vector3& position, float volume, float pitch,
                   float minDistance, float maxDistance);
};

/* 原库 0x00E9B8C8: type == 0 建 FmodSoundSystem 并 Init, 失败或其它 type 一律退回
 * FakeSoundSystem. 返回的指针同时写入 SoundSystem 单例槽. */
SoundSystem* CreateSoundSystem(SOUND_SYSTEM_TYPE type, const SoundSystemInitInfo& info);

}  /* namespace Ogre */

#endif
