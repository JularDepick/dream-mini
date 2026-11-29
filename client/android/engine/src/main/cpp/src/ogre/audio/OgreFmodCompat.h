/* AUDIO-01: 原库 FMOD 句柄在重建版里的占位类型.
 * 依据: 原库 FmodSoundSystem/FmodSound 的私有成员与私有方法签名里出现了
 *       FMOD::Sound* / FMOD::Channel* / FMOD::DSP*(见符号表 _ZN4Ogre15FmodSoundSystem9playSound
 *       EPN4FMOD5SoundEbfbb 等). 平替后这些槽位里放的是 SoLoud 的句柄:
 *
 *         FMOD::Channel   -> unsigned int            (SoLoud voice handle)
 *         FMOD::Sound     -> SoLoud::AudioSource*    (Wav / WavStream)
 *         FMOD::DSP       -> audio_impl::PitchShiftFilter*
 *         FMOD::System    -> SoLoud::Soloud
 *
 * 这里只声明不完整类型, 保留原签名(指针宽度无关), 不做任何 Forward 到 FMOD 的实现. */
#ifndef ENGINE_OGRE_AUDIO_OGREFMODCOMPAT_H
#define ENGINE_OGRE_AUDIO_OGREFMODCOMPAT_H

namespace FMOD {

class System;
class Sound;
class Channel;
class ChannelGroup;
class DSP;

}  /* namespace FMOD */

#endif
