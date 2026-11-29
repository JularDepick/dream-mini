#include "ogre/audio/OgreFmodSound.h"

#include <cstring>

#include "soloud.h"
#include "soloud_audiosource.h"

#include "ogre/audio/OgreFmodSoundSystem.h"
#include "ogre/audio/OgreSoLoudBridge.h"

namespace Ogre {

FmodSound::FmodSound(unsigned int handle)
    : mHandle(handle), mVolume(0.0f), mPitch(1.0f), mLoop(false), mPaused(false),
      mMusicGroup(false), mHas3D(false), mMinDistance(1.0f), mMaxDistance(10000.0f),
      mPrivateSource(0), mPitchFilter(0), mSystem(0)
{
}

FmodSound::FmodSound(unsigned int handle, SoLoud::AudioSource* privateSource,
                     audio_impl::PitchShiftFilter* pitchFilter)
    : mHandle(handle), mVolume(0.0f), mPitch(1.0f), mLoop(false), mPaused(false),
      mMusicGroup(false), mHas3D(false), mMinDistance(1.0f), mMaxDistance(10000.0f),
      mPrivateSource(privateSource), mPitchFilter(pitchFilter), mSystem(0)
{
}

/* orig: 0x00e9aa5c. 原库: 停 channel, 释放两个 DSP. 这里停声部, 释放私有音源与过滤器. */
FmodSound::~FmodSound()
{
    if (mSystem != 0) {
        mSystem->unregisterVoice(this);
        if (mHandle != 0) {
            mSystem->getEngine().stop(mHandle);
        }
    }
    if (mHandle != 0 && mSystem != 0 && mPrivateSource != 0) {
        /* 私有音源只被本对象使用: 先把过滤器摘掉再删源, 避免混音线程读到半删对象. */
        mPrivateSource->setFilter(0, 0);
        mSystem->getEngine().stopAudioSource(*mPrivateSource);
    }
    delete mPitchFilter;
    mPitchFilter = 0;
    delete mPrivateSource;
    mPrivateSource = 0;
    mHandle = 0;
}

/* orig: 0x00e9aae0 Channel::isPlaying */
bool FmodSound::isPlaying()
{
    if (mSystem == 0 || mHandle == 0) {
        return false;
    }
    return mSystem->getEngine().isValidVoiceHandle(mHandle);
}

/* orig: 0x00e9aea0: 值没变就不重复下发 */
void FmodSound::setVolume(float volume)
{
    if (mVolume == volume) {
        return;
    }
    mVolume = volume;
    if (mSystem != 0) {
        mSystem->applyVoiceVolume(this);
    }
}

/* orig: 0x00e9ab44 Channel::setPaused */
void FmodSound::setPaused(bool paused)
{
    mPaused = paused;
    if (mSystem == 0 || mHandle == 0 || !mSystem->getEngine().isValidVoiceHandle(mHandle)) {
        return;
    }
    mSystem->getEngine().setPause(mHandle, paused);
}

/* orig: 0x00e9ab9c. 原库两条路: 挂过 DSP 就改 DSP 的 0 号参数, 没挂过就走
 * ChannelControl::setPitch(重采样, 时长随音高变化). 重建版对应:
 * 有私有 pitch 过滤器时改过滤器(时长不变), 否则退化成相对播放速率(与原库退化路径一致). */
void FmodSound::setPitch(float pitch)
{
    mPitch = pitch;
    if (mSystem == 0 || mHandle == 0) {
        return;
    }
    if (mPitchFilter != 0) {
        mPitchFilter->setPitch(pitch);
        return;
    }
    if (mSystem->getEngine().isValidVoiceHandle(mHandle)) {
        mSystem->getEngine().setRelativePlaySpeed(mHandle, pitch <= 0.0f ? 0.01f : pitch);
    }
}

/* orig: 0x00e9abb8: 原库写 -loop 到 setLoopCount */
void FmodSound::setIsLoop(bool loop)
{
    mLoop = loop;
    if (mSystem != 0 && mHandle != 0 && mSystem->getEngine().isValidVoiceHandle(mHandle)) {
        mSystem->getEngine().setLooping(mHandle, loop);
    }
}

/* orig: 0x00e9aa50 Channel::stop */
void FmodSound::stop()
{
    if (mSystem != 0 && mHandle != 0) {
        mSystem->getEngine().stop(mHandle);
    }
}

/* orig: 0x00e9abc4 */
bool FmodSound::getIsLoop()
{
    if (mSystem != 0 && mHandle != 0 && mSystem->getEngine().isValidVoiceHandle(mHandle)) {
        return mSystem->getEngine().getLooping(mHandle);
    }
    return mLoop;
}

/* orig: 0x00e9abd8 Channel::getVolume */
float FmodSound::getVolume()
{
    if (mSystem != 0 && mHandle != 0 && mSystem->getEngine().isValidVoiceHandle(mHandle)) {
        return mSystem->getEngine().getVolume(mHandle) / mSystem->groupGain(mMusicGroup);
    }
    return mVolume;
}

/* orig: 0x00e9aebc: 原库把两个 DSP 的 0 号参数相乘; 单过滤器版本直接返回缓存值 */
float FmodSound::getPitch()
{
    return mPitch;
}

/* orig: 0x00e9abec: Channel::getPosition(&pos, 1). 原库单位是 PCM 采样, 重建版统一用毫秒. */
unsigned int FmodSound::getPosition()
{
    if (mSystem == 0 || mHandle == 0 || !mSystem->getEngine().isValidVoiceHandle(mHandle)) {
        return 0;
    }
    double seconds = mSystem->getEngine().getStreamPosition(mHandle);
    if (seconds <= 0.0) {
        return 0;
    }
    return static_cast<unsigned int>(seconds * 1000.0);
}

/* orig: 0x00e9ac00: 原库先暂停, 定位, 再恢复 */
void FmodSound::setPosition(unsigned int pos)
{
    if (mSystem == 0 || mHandle == 0 || !mSystem->getEngine().isValidVoiceHandle(mHandle)) {
        return;
    }
    bool paused = mPaused;
    mSystem->getEngine().setPause(mHandle, true);
    mSystem->getEngine().seek(mHandle, static_cast<double>(pos) * 0.001);
    mSystem->getEngine().setPause(mHandle, paused);
}

/* orig: 0x00e9ac24 ChannelControl::set3DAttributes 位置分量 */
void FmodSound::setPosition(const Vector3& pos)
{
    mPosition = pos;
    mHas3D = true;
    if (mSystem != 0 && mHandle != 0 && mSystem->getEngine().isValidVoiceHandle(mHandle)) {
        mSystem->getEngine().set3dSourcePosition(mHandle, pos.x, pos.y, pos.z);
    }
}

/* orig: 0x00e9ac30 */
void FmodSound::setVelocity(const Vector3& velocity)
{
    mVelocity = velocity;
    if (mSystem != 0 && mHandle != 0 && mSystem->getEngine().isValidVoiceHandle(mHandle)) {
        mSystem->getEngine().set3dSourceVelocity(mHandle, velocity.x, velocity.y, velocity.z);
    }
}

/* orig: 0x00e9ac40 ChannelControl::set3DMinMaxDistance */
void FmodSound::setDistance(float minDistance, float maxDistance)
{
    mMinDistance = minDistance;
    mMaxDistance = maxDistance;
    if (mSystem != 0 && mHandle != 0 && mSystem->getEngine().isValidVoiceHandle(mHandle)) {
        mSystem->getEngine().set3dSourceMinMaxDistance(mHandle, minDistance, maxDistance);
    }
}

/* orig: 0x00e9aa18. 原库调用点会先比较 vtable 槽是否等于基类实现, 相等则直接写成员. */
void FmodSound::setSystem(SoundSystem* system)
{
    mSystem = static_cast<FmodSoundSystem*>(system);
    if (mSystem != 0) {
        mSystem->registerVoice(this, mMusicGroup);
    }
}

}  /* namespace Ogre */
