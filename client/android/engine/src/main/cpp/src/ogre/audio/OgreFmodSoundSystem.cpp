#include "ogre/audio/OgreFmodSoundSystem.h"

#include <chrono>
#include <cmath>
#include <set>
#include <vector>

#include "soloud_wav.h"
#include "soloud_wavstream.h"
#include "soloud_audiosource.h"

#include "ogre/audio/OgreFmodSound.h"
#include "ogre/audio/OgreSoLoudBridge.h"
#include "ogre/core/OgreLog.h"
#include "ogre/utils/OgreDataStream.h"
#include "ogre/utils/OgreFileManager.h"

namespace Ogre {

namespace {

/* 原库 Init 拿到的 maxChannels 来自 iworld_def.cfg, 缺失时为 0; 0 会让后端无法起播,
 * 这里兜底成 64(与原库 FMOD 默认虚拟通道数量级一致). */
const unsigned int kDefaultMaxVoices = 64;
const unsigned int kDefaultSampleRate = 44100;
const unsigned int kDefaultBufferSize = 2048;
const unsigned int kDefaultChannels = 2;

const char* const kSourceFile = "F:/trunk/env2/client/miniGame/iworld/OgreFmodSoundSystem.cpp";

unsigned int nowMilliseconds()
{
    using namespace std::chrono;
    return static_cast<unsigned int>(
        duration_cast<milliseconds>(steady_clock::now().time_since_epoch()).count());
}

}  /* namespace */

FmodSoundSystem::MusicChannel::MusicChannel()
    : handleA(0), handleB(0), fadeTotal(0), fadeRemain(0), volumeA(1.0f), volumeB(1.0f),
      userA(0), userB(0), soundA(0), soundB(0)
{
}

/* orig: 0x00e9b000(构造), 原库把 4 个音乐通道的 [+4]/[+5]/[+6] 三个 float 初始化为 1.0 */
FmodSoundSystem::FmodSoundSystem()
    : mInited(false), mMute(false), mPaused(false), mSoundVolume(1.0f), mMusicVolume(1.0f),
      mResCount(0), mLastTickMs(0)
{
    mListenerUp.setXYZ(0.0f, 1.0f, 0.0f);
    mListenerAt.setXYZ(0.0f, 0.0f, -1.0f);
    mLastTickMs = nowMilliseconds();
}

/* orig: 0x00e9b808 */
FmodSoundSystem::~FmodSoundSystem()
{
    Terminate();
    ReleaseRes();
}

/* orig: 0x00e9b094
 * 原库流程: System_Create -> getVersion(与 FMOD_VERSION 比较) -> setOutput(0xb = AUDIOTRACK)
 *          -> System::init(maxchannels) -> getMasterChannelGroup 两次(音乐组/音效组)
 *          -> 起播 0 号音乐通道. 平替后:
 *          Soloud::init(后端自动选择) -> setMaxActiveVoiceCount(maxchannels) -> 记录后端串. */
bool FmodSoundSystem::Init(const SoundSystemInitInfo& info)
{
    if (mInited) {
        return true;
    }

    SoLoud::result res = mEngine.init(SoLoud::Soloud::CLIP_ROUNDOFF, SoLoud::Soloud::AUTO,
                                      kDefaultSampleRate, kDefaultBufferSize, kDefaultChannels);
    if (res != 0) {
        LogSetCurParam(kSourceFile, 282, LL_SEVERE);
        LogMessage("SoLoud init failed: %d", static_cast<int>(res));
        return false;
    }

    unsigned int maxVoices = info.maxChannels > 0
                                 ? static_cast<unsigned int>(info.maxChannels)
                                 : kDefaultMaxVoices;
    mEngine.setMaxActiveVoiceCount(maxVoices);
    mEngine.setGlobalVolume(1.0f);
    mEngine.set3dListenerParameters(mListenerPos.x, mListenerPos.y, mListenerPos.z,
                                    mListenerAt.x, mListenerAt.y, mListenerAt.z,
                                    mListenerUp.x, mListenerUp.y, mListenerUp.z);

    mInited = true;
    mLastTickMs = nowMilliseconds();

    LogSetCurParam(kSourceFile, 310, LL_NORMAL);
    LogMessage("SoLoud ready: backend=%s samplerate=%u buffer=%u voices=%u",
               mEngine.mBackendString != 0 ? mEngine.mBackendString : "?",
               mEngine.getBackendSamplerate(), mEngine.getBackendBufferSize(), maxVoices);
    return true;
}

/* orig: 0x00e9b6ec: 停所有声部 -> 清音乐通道 -> deinit 后端 */
void FmodSoundSystem::Terminate()
{
    if (!mInited) {
        return;
    }
    mEngine.stopAll();
    for (unsigned int i = 0; i < kMusicChannelCount; ++i) {
        cleanMusicChannel(static_cast<int>(i), true, true);
    }
    mEngine.deinit();
    mInited = false;
}

/* orig: 0x00e9c488: 预加载音效资源 */
void FmodSoundSystem::LoadSoundRes(const char* name)
{
    if (name == 0) {
        return;
    }
    FixedString key(name);
    getSoundResource(key, SOUND_TYPE_2D, false);
}

/* orig: 0x00e9b720: 先清 4 个音乐通道, 再释放两张资源表 */
void FmodSoundSystem::ReleaseRes()
{
    for (unsigned int i = 0; i < kMusicChannelCount; ++i) {
        cleanMusicChannel(static_cast<int>(i), true, true);
    }
    if (mInited) {
        mEngine.stopAll();
        mEngine.setPauseAll(false);
    }
    for (std::map<std::string, SoLoud::Wav*>::iterator it = mSoundRes.begin();
         it != mSoundRes.end(); ++it) {
        delete it->second;
    }
    mSoundRes.clear();
    for (std::map<std::string, SoLoud::WavStream*>::iterator it = mMusicRes.begin();
         it != mMusicRes.end(); ++it) {
        delete it->second;
    }
    mMusicRes.clear();
    mDeferredMusic.clear();
    mResCount = 0;
}

/* orig: 0x00e9b6d8: 资源计数超过 8 或名称为空时释放该触发音资源 */
void FmodSoundSystem::ReleaseTriggerRes(const char* name)
{
    if (name != 0 && mResCount <= 8) {
        return;
    }
    if (name == 0) {
        return;
    }
    std::map<std::string, SoLoud::Wav*>::iterator it = mSoundRes.find(name);
    if (it == mSoundRes.end()) {
        return;
    }
    /* 仍在发声的资源不删, 否则混音线程会踩到已释放的 PCM. */
    if (mEngine.countAudioSource(*it->second) != 0) {
        return;
    }
    delete it->second;
    mSoundRes.erase(it);
    if (mResCount > 0) {
        --mResCount;
    }
}

/* orig: 0x00e9aa1c */
int FmodSoundSystem::GetSoundResSize()
{
    return mResCount;
}

/* ------------------------------------------------------------------ */
/* 资源装载                                                            */
/* ------------------------------------------------------------------ */

bool FmodSoundSystem::readWholeFile(const char* name, std::vector<unsigned char>& out)
{
    out.clear();
    if (name == 0) {
        return false;
    }
    DataStream* stream = FileManager::getSingleton().openFile(name, true);
    if (stream == 0) {
        return false;
    }
    size_t total = stream->size();
    out.resize(total);
    if (total > 0) {
        size_t got = stream->read(out.data(), total);
        if (got != total) {
            out.resize(got);
        }
    }
    stream->close();
    delete stream;
    return !out.empty();
}

/* orig: 0x00e9c2fc getSoundResource(FixedString const&, SoundType, bool)
 * 原库按名字缓存 FMOD::Sound*, 用 FMOD_CREATESOUNDEXINFO 从内存创建(等于整块解码);
 * 平替用 SoLoud::Wav(同样整块解码到 PCM), 键仍是资源名, 2D/3D 共用一份. */
SoLoud::Wav* FmodSoundSystem::getSoundResource(const FixedString& name, SoundType type, bool stream)
{
    (void)type;
    (void)stream;
    const char* path = name.c_str();
    if (path == 0) {
        return 0;
    }
    std::map<std::string, SoLoud::Wav*>::iterator it = mSoundRes.find(path);
    if (it != mSoundRes.end()) {
        return it->second;
    }

    std::vector<unsigned char> data;
    if (!readWholeFile(path, data)) {
        mLastError = path;
        LogSetCurParam(kSourceFile, 470, LL_VERBOSE);
        LogMessage("sound resource missing: %s", path);
        return 0;
    }

    SoLoud::Wav* wav = new SoLoud::Wav();
    if (wav->loadMem(data.data(), static_cast<unsigned int>(data.size()), true, false) != 0) {
        delete wav;
        LogSetCurParam(kSourceFile, 479, LL_SEVERE);
        LogMessage("sound resource decode failed: %s", path);
        return 0;
    }
    mSoundRes[path] = wav;
    ++mResCount;
    return wav;
}

/* orig: 0x00e9b470 getMusicResource(char const*, void*&)
 * 原库同样是从内存建流; 平替用 SoLoud::WavStream(压缩数据常驻, ogg 增量解码),
 * 每个声部实例各自持有一份解码状态, 因此同一首曲子可在多个通道同时播放. */
SoLoud::WavStream* FmodSoundSystem::getMusicResource(const char* name, void*& outSound)
{
    outSound = 0;
    if (name == 0) {
        return 0;
    }
    std::map<std::string, SoLoud::WavStream*>::iterator it = mMusicRes.find(name);
    if (it != mMusicRes.end()) {
        outSound = it->second;
        return it->second;
    }

    std::vector<unsigned char> data;
    if (!readWholeFile(name, data)) {
        mLastError = name;
        LogSetCurParam(kSourceFile, 507, LL_VERBOSE);
        LogMessage("music resource missing: %s", name);
        return 0;
    }

    SoLoud::WavStream* stream = new SoLoud::WavStream();
    if (stream->loadMem(data.data(), static_cast<unsigned int>(data.size()), true, false) != 0) {
        delete stream;
        LogSetCurParam(kSourceFile, 516, LL_SEVERE);
        LogMessage("music resource decode failed: %s", name);
        return 0;
    }
    mMusicRes[name] = stream;
    ++mResCount;
    outSound = stream;
    return stream;
}

/* ------------------------------------------------------------------ */
/* 声部                                                                */
/* ------------------------------------------------------------------ */

float FmodSoundSystem::groupGain(bool music) const
{
    if (mMute) {
        return 0.0f;
    }
    return music ? mMusicVolume : mSoundVolume;
}

void FmodSoundSystem::registerVoice(FmodSound* voice, bool music)
{
    if (voice == 0) {
        return;
    }
    voice->setMusicGroup(music);
    bool found = false;
    for (size_t i = 0; i < mVoices.size(); ++i) {
        if (mVoices[i] == voice) {
            found = true;
            break;
        }
    }
    if (!found) {
        mVoices.push_back(voice);
    }
    applyVoiceVolume(voice);
}

void FmodSoundSystem::unregisterVoice(FmodSound* voice)
{
    for (size_t i = 0; i < mVoices.size(); ++i) {
        if (mVoices[i] == voice) {
            mVoices.erase(mVoices.begin() + static_cast<std::ptrdiff_t>(i));
            return;
        }
    }
}

void FmodSoundSystem::applyVoiceVolume(FmodSound* voice)
{
    if (!mInited || voice == 0) {
        return;
    }
    unsigned int handle = voice->getHandle();
    if (handle == 0 || !mEngine.isValidVoiceHandle(handle)) {
        return;
    }
    mEngine.setVolume(handle, voice->getTargetVolume() * groupGain(voice->isMusicGroup()));
}

/* orig: 0x00e9b2ec playSound(FMOD::Sound*, bool isMusic, float volume, bool loop, bool paused)
 * 原库: 按 isMusic 选组 -> System::playSound(paused=true) -> setVolume -> setLoopCount(-loop)
 *       -> 可选随机定位 -> setPaused(false).
 * 平替: Soloud::play -> setVolume -> setLooping -> setPause(false). */
unsigned int FmodSoundSystem::startVoice(SoLoud::AudioSource& source, bool isMusic, float volume,
                                         bool loop, bool paused)
{
    if (!mInited) {
        return 0;
    }
    unsigned int handle = mEngine.play(source, volume * groupGain(isMusic), 0.0f, true);
    if (handle == 0) {
        /* 声部池满: SoLoud 已按"最旧可抢占声部"淘汰, 这里拿不到句柄只说明没有可用声部. */
        LogSetCurParam(kSourceFile, 583, LL_VERBOSE);
        LogMessage("voice pool exhausted, sound dropped");
        return 0;
    }
    mEngine.setLooping(handle, loop);
    mEngine.setPause(handle, paused);
    return handle;
}

ISound* FmodSoundSystem::startControlledVoice(SoLoud::AudioSource* source, float volume, bool loop,
                                              bool music, SoLoud::AudioSource* privateSource,
                                              audio_impl::PitchShiftFilter* pitchFilter,
                                              const SoundCreateInfo3D* info3d)
{
    if (!mInited || source == 0) {
        delete pitchFilter;
        delete privateSource;
        return 0;
    }
    unsigned int handle = startVoice(*source, music, volume, loop, false);
    if (handle == 0) {
        delete pitchFilter;
        delete privateSource;
        return 0;
    }

    FmodSound* voice = 0;
    if (privateSource != 0) {
        voice = new FmodSound(handle, privateSource, pitchFilter);
    } else {
        voice = new FmodSound(handle);
    }
    voice->mVolume = volume;
    voice->mLoop = loop;
    voice->setSystem(this);

    if (info3d != 0) {
        voice->setPosition(Vector3(info3d->positionX, info3d->positionY, info3d->positionZ));
        voice->setVelocity(Vector3(info3d->velocityX, info3d->velocityY, info3d->velocityZ));
        voice->setDistance(info3d->minDistance, info3d->maxDistance);
    }
    return voice;
}

SoLoud::WavStream* FmodSoundSystem::createPitchedSource(const char* name, float pitch,
                                                       audio_impl::PitchShiftFilter** outFilter)
{
    *outFilter = 0;
    if (name == 0 || pitch <= 0.0f || pitch == 1.0f) {
        return 0;
    }
    std::vector<unsigned char> data;
    if (!readWholeFile(name, data)) {
        return 0;
    }
    SoLoud::WavStream* stream = new SoLoud::WavStream();
    if (stream->loadMem(data.data(), static_cast<unsigned int>(data.size()), true, false) != 0) {
        delete stream;
        return 0;
    }
    audio_impl::PitchShiftFilter* filter = new audio_impl::PitchShiftFilter(pitch);
    stream->setFilter(0, filter);
    *outFilter = filter;
    return stream;
}

/* ------------------------------------------------------------------ */
/* 音乐通道                                                            */
/* ------------------------------------------------------------------ */

void FmodSoundSystem::cleanMusicChannel(int channel, bool killA, bool killB)
{
    if (channel < 0 || static_cast<unsigned int>(channel) >= kMusicChannelCount) {
        return;
    }
    MusicChannel& slot = mMusicChannels[channel];
    if (killA && slot.handleA != 0) {
        if (mInited) {
            mEngine.stop(slot.handleA);
        }
        slot.handleA = 0;
        slot.soundA = 0;
    }
    if (killB && slot.handleB != 0) {
        if (mInited) {
            mEngine.stop(slot.handleB);
        }
        slot.handleB = 0;
        slot.soundB = 0;
    }
}

void FmodSoundSystem::applyMusicChannelVolume(MusicChannel& slot)
{
    if (!mInited) {
        return;
    }
    float gain = groupGain(true);
    if (slot.handleA != 0 && mEngine.isValidVoiceHandle(slot.handleA)) {
        mEngine.setVolume(slot.handleA, slot.volumeA * gain);
    }
    if (slot.handleB != 0 && mEngine.isValidVoiceHandle(slot.handleB)) {
        mEngine.setVolume(slot.handleB, slot.volumeB * gain);
    }
}

void FmodSoundSystem::applyAllMusicVolumes()
{
    for (unsigned int i = 0; i < kMusicChannelCount; ++i) {
        applyMusicChannelVolume(mMusicChannels[i]);
    }
}

/* orig: 0x00e9bae8
 * 原库: 先按通道号清掉延后队列里的旧请求 -> 比对 A/B 两路的曲名做"同曲短路"
 *       -> 取音乐资源 -> 命中则 playMusicInternal, 否则按"是否需要淡入淡出 + 文件是否存在"
 *       决定立即清空通道还是挂进延后队列等 tick. */
void FmodSoundSystem::playMusic(unsigned int channel, const char* name, bool loop,
                                unsigned int fadeTime, float volume)
{
    if (channel >= kMusicChannelCount) {
        return;
    }
    mDeferredMusic.erase(channel);

    MusicChannel& slot = mMusicChannels[channel];
    const std::string request = (name == 0) ? std::string() : std::string(name);

    if (!request.empty()) {
        if (request == slot.nameA) {
            if (fadeTime != 0) {
                /* 同曲重播且要求淡入淡出: 只调目标音量, 不重启. */
                slot.fadeTotal = 0;
                slot.fadeRemain = 0;
                slot.volumeA = volume;
                applyMusicChannelVolume(slot);
                return;
            }
            cleanMusicChannel(static_cast<int>(channel), true, true);
        } else if (request == slot.nameB) {
            slot.volumeB = volume;
            applyMusicChannelVolume(slot);
            return;
        }
    }

    void* sound = 0;
    SoLoud::WavStream* resource = getMusicResource(request.c_str(), sound);
    if (resource != 0) {
        playMusicInternal(channel, reinterpret_cast<FMOD::Sound*>(resource), loop, fadeTime, volume,
                          request.c_str(), 0);
        return;
    }
    if (fadeTime == 0) {
        /* 无资源且要求立即切换: 清空通道(原库同样传空 Sound 进 playMusicInternal). */
        playMusicInternal(channel, 0, loop, 0, volume, request.c_str(), 0);
        return;
    }
    DeferredMusic deferred;
    deferred.channel = channel;
    deferred.loop = loop;
    deferred.fadeTime = fadeTime;
    deferred.volume = volume;
    deferred.name = request;
    mDeferredMusic[channel] = deferred;
}

/* orig: 0x00e9b3a0
 * fadeTime == 0: 直接换到 A 路(先全清), 音量立即生效;
 * fadeTime != 0: 新曲进 B 路(从 0 音量起步), A 路留给 update 里的斜坡压到 0 后回收. */
void FmodSoundSystem::playMusicInternal(unsigned int channel, FMOD::Sound* sound, bool loop,
                                        unsigned int fadeTime, float volume, const char* name,
                                        void* userData)
{
    if (channel >= kMusicChannelCount) {
        return;
    }
    MusicChannel& slot = mMusicChannels[channel];
    SoLoud::AudioSource* source = reinterpret_cast<SoLoud::AudioSource*>(sound);

    slot.fadeTotal = fadeTime;
    slot.fadeRemain = fadeTime;

    if (fadeTime == 0) {
        cleanMusicChannel(static_cast<int>(channel), true, true);
        slot.handleA = source != 0 ? startVoice(*source, true, volume, loop, false) : 0;
        slot.volumeA = volume;
        slot.soundA = source;
        slot.nameA = name != 0 ? name : "";
        slot.userA = userData;
    } else {
        cleanMusicChannel(static_cast<int>(channel), false, true);
        slot.handleB = source != 0 ? startVoice(*source, true, 0.0f, loop, false) : 0;
        slot.volumeB = volume;
        slot.soundB = source;
        slot.nameB = name != 0 ? name : "";
        slot.userB = userData;
    }
    applyMusicChannelVolume(slot);
}

/* orig: 0x00e9aaf8 */
void FmodSoundSystem::setMusicVolume(unsigned int channel, float volume)
{
    if (channel >= kMusicChannelCount) {
        return;
    }
    MusicChannel& slot = mMusicChannels[channel];
    slot.fadeTotal = 0;
    slot.fadeRemain = 0;
    slot.volumeA = volume;
    slot.volumeB = volume;
    applyMusicChannelVolume(slot);
}

/* orig: 0x00e9ab50 */
void FmodSoundSystem::setMusicPause(unsigned int channel, bool paused)
{
    if (channel >= kMusicChannelCount || !mInited) {
        return;
    }
    MusicChannel& slot = mMusicChannels[channel];
    if (slot.handleA != 0 && mEngine.isValidVoiceHandle(slot.handleA)) {
        mEngine.setPause(slot.handleA, paused);
    }
    if (slot.handleB != 0 && mEngine.isValidVoiceHandle(slot.handleB)) {
        mEngine.setPause(slot.handleB, paused);
    }
}

/* ------------------------------------------------------------------ */
/* 播放接口                                                            */
/* ------------------------------------------------------------------ */

/* orig: 0x00e9c4bc */
void FmodSoundSystem::playSound2D(const FixedString& name, float volume)
{
    SoLoud::Wav* resource = getSoundResource(name, SOUND_TYPE_2D, false);
    if (resource == 0) {
        return;
    }
    startVoice(*resource, false, volume, false, false);
}

/* orig: 0x00e9c4e4
 * 原库: 音高为负时取绝对值, 并用系统 mute 标志当 loop 参数(负音高编码"受静音控制"). */
void FmodSoundSystem::playSound3D(const FixedString& name, const SoundCreateInfo3D& info)
{
    SoLoud::Wav* resource = getSoundResource(name, SOUND_TYPE_3D, info.loop);
    if (resource == 0) {
        return;
    }
    float pitch = info.pitch;
    bool paused = false;
    if (pitch < 0.0f) {
        paused = mMute;
        pitch = -pitch;
    }
    unsigned int handle = startVoice(*resource, false, info.volume, info.loop, paused);
    if (handle == 0) {
        return;
    }
    if (pitch > 0.0f) {
        mEngine.setRelativePlaySpeed(handle, pitch);
    }
    mEngine.set3dSourceMinMaxDistance(handle, info.minDistance, info.maxDistance);
    mEngine.set3dSourceParameters(handle, info.positionX, info.positionY, info.positionZ,
                                  info.velocityX, info.velocityY, info.velocityZ);
}

/* orig: 0x00e9c550 */
ISound* FmodSoundSystem::playSound2DControl(const FixedString& name, float volume, bool loop,
                                            int group)
{
    SoLoud::Wav* resource = getSoundResource(name, SOUND_TYPE_2D, loop);
    if (resource == 0) {
        return 0;
    }
    /* 原库把 group > 0 解释为"走音乐组", 见 playSound 的实参推导. */
    return startControlledVoice(resource, volume, loop, group > 0, 0, 0, 0);
}

/* orig: 0x00e9c03c
 * 原库用一个或两个 pitchshift DSP 把任意倍数压回 0.5~2.0 的可用区间(总音高 = 两 DSP 乘积),
 * 且 pitch == 1.0 时完全不建 DSP. 平替的 signalsmith-stretch 单实例即可覆盖任意倍数,
 * 因此这里保留"1.0 不建过滤器"的短路, 其余情况建一个私有流式音源承载过滤器. */
ISound* FmodSoundSystem::playSound2DControlWithPitch(const FixedString& name, float volume,
                                                     bool loop, float pitch)
{
    audio_impl::PitchShiftFilter* filter = 0;
    SoLoud::WavStream* pitched = createPitchedSource(name.c_str(), pitch, &filter);
    if (pitched != 0) {
        return startControlledVoice(pitched, volume, loop, false, pitched, filter, 0);
    }
    ISound* voice = playSound2DControl(name, volume, loop, 0);
    if (voice != 0 && pitch != 1.0f) {
        voice->setPitch(pitch);
    }
    return voice;
}

/* orig: 0x00e9c5a0 */
ISound* FmodSoundSystem::playSound3DControl(const FixedString& name, const SoundCreateInfo3D& info)
{
    SoLoud::Wav* resource = getSoundResource(name, SOUND_TYPE_3D, info.loop);
    if (resource == 0) {
        return 0;
    }
    ISound* voice = startControlledVoice(resource, info.volume, info.loop, false, 0, 0, &info);
    if (voice != 0 && info.pitch > 0.0f) {
        voice->setPitch(info.pitch);
    }
    return voice;
}

/* orig: 0x00e9c180: 带音高覆盖的 3D 重载 */
ISound* FmodSoundSystem::playSound3DControl(const FixedString& name, const SoundCreateInfo3D& info,
                                            float pitch)
{
    audio_impl::PitchShiftFilter* filter = 0;
    SoLoud::WavStream* pitched = createPitchedSource(name.c_str(), pitch, &filter);
    if (pitched != 0) {
        ISound* voice = startControlledVoice(pitched, info.volume, info.loop, false, pitched, filter,
                                             &info);
        return voice;
    }
    SoLoud::Wav* resource = getSoundResource(name, SOUND_TYPE_3D, info.loop);
    if (resource == 0) {
        return 0;
    }
    ISound* voice = startControlledVoice(resource, info.volume, info.loop, false, 0, 0, &info);
    if (voice != 0 && pitch != 1.0f) {
        voice->setPitch(pitch);
    }
    return voice;
}

/* orig: 0x00e9ac4c */
void FmodSoundSystem::setListener(const Vector3* position, const Vector3* at, const Vector3* up,
                                 const Vector3* velocity)
{
    if (position != 0) {
        mListenerPos = *position;
    }
    if (at != 0) {
        mListenerAt = *at;
    }
    if (up != 0) {
        mListenerUp = *up;
    }
    if (velocity != 0) {
        mListenerVelocity = *velocity;
    }
    if (!mInited) {
        return;
    }
    mEngine.set3dListenerParameters(mListenerPos.x, mListenerPos.y, mListenerPos.z, mListenerAt.x,
                                    mListenerAt.y, mListenerAt.z, mListenerUp.x, mListenerUp.y,
                                    mListenerUp.z, mListenerVelocity.x, mListenerVelocity.y,
                                    mListenerVelocity.z);
}

/* orig: 0x00e9aa20 */
Vector3 FmodSoundSystem::getListenerPos()
{
    return mListenerPos;
}

/* orig: 0x00e9ab2c -> 音乐组; 0x00e9ab38 -> 音效组. 原库直接写 ChannelGroup 音量,
 * 因此对已在播放的声部同样生效; 重建版把分组增益乘到每个声部的下发音量上来达到同一效果. */
void FmodSoundSystem::setGlobalMusicVolume(float volume)
{
    mMusicVolume = volume;
    applyAllMusicVolumes();
}

void FmodSoundSystem::setGlobalSoundVolume(float volume)
{
    mSoundVolume = volume;
    for (size_t i = 0; i < mVoices.size(); ++i) {
        FmodSound* voice = mVoices[i];
        if (voice != 0 && !voice->isMusicGroup()) {
            applyVoiceVolume(voice);
        }
    }
}

/* orig: 0x00e9ac78
 * 原库每个音乐通道按 (剩余时长 / 总时长) 的比值给 A 路、按 (1 - 比值) 给 B 路下音量,
 * 剩余归零时把 A 路停掉、B 路搬到 A 路. 末尾调 FMOD::System::update(). */
void FmodSoundSystem::update()
{
    if (!mInited) {
        return;
    }
    unsigned int now = nowMilliseconds();
    unsigned int elapsed = now - mLastTickMs;
    mLastTickMs = now;

    for (unsigned int i = 0; i < kMusicChannelCount; ++i) {
        MusicChannel& slot = mMusicChannels[i];
        if (slot.fadeRemain == 0) {
            if (slot.fadeTotal != 0) {
                /* 淡入淡出已在上一帧完成, 这里做 A/B 交换. */
                if (slot.handleA != 0) {
                    mEngine.stop(slot.handleA);
                }
                slot.handleA = slot.handleB;
                slot.handleB = 0;
                slot.volumeA = slot.volumeB;
                slot.volumeB = 0.0f;
                slot.nameA = slot.nameB;
                slot.nameB.clear();
                slot.userA = slot.userB;
                slot.userB = 0;
                slot.soundA = slot.soundB;
                slot.soundB = 0;
                slot.fadeTotal = 0;
                slot.fadeRemain = 0;
            }
            continue;
        }

        slot.fadeRemain = (elapsed < slot.fadeRemain) ? slot.fadeRemain - elapsed : 0;
        float ratio = slot.fadeTotal == 0
                          ? 0.0f
                          : static_cast<float>(slot.fadeRemain) / static_cast<float>(slot.fadeTotal);
        float gain = groupGain(true);
        if (slot.handleA != 0 && mEngine.isValidVoiceHandle(slot.handleA)) {
            mEngine.setVolume(slot.handleA, ratio * slot.volumeA * gain);
        }
        if (slot.handleB != 0 && mEngine.isValidVoiceHandle(slot.handleB)) {
            mEngine.setVolume(slot.handleB, (1.0f - ratio) * slot.volumeB * gain);
        }
        if (slot.fadeTotal != 0 && slot.fadeRemain == 0) {
            if (slot.handleA != 0) {
                mEngine.stop(slot.handleA);
            }
            slot.handleA = slot.handleB;
            slot.handleB = 0;
            slot.volumeA = slot.volumeB;
            slot.volumeB = 0.0f;
            slot.nameA = slot.nameB;
            slot.nameB.clear();
            slot.userA = slot.userB;
            slot.userB = 0;
            slot.soundA = slot.soundB;
            slot.soundB = 0;
            slot.fadeTotal = 0;
            slot.fadeRemain = 0;
        }
    }

    mEngine.update3dAudio();
}

/* orig: 0x00e9af04
 * 原库遍历"因资源没到位而延后起播"的 map, 一旦文件出现就补一次 playMusicInternal. */
void FmodSoundSystem::tick()
{
    if (!mInited || mDeferredMusic.empty()) {
        return;
    }
    std::map<unsigned int, DeferredMusic>::iterator it = mDeferredMusic.begin();
    while (it != mDeferredMusic.end()) {
        void* sound = 0;
        SoLoud::WavStream* resource = getMusicResource(it->second.name.c_str(), sound);
        if (resource == 0) {
            ++it;
            continue;
        }
        playMusicInternal(it->first, reinterpret_cast<FMOD::Sound*>(resource), it->second.loop,
                          it->second.fadeTime, it->second.volume, it->second.name.c_str(), 0);
        it = mDeferredMusic.erase(it);
    }
}

/* orig: 0x00e9ab84 */
void FmodSoundSystem::setPause(bool paused)
{
    mPaused = paused;
    if (!mInited) {
        return;
    }
    mEngine.setPauseAll(paused);
}

/* orig: 0x00e9ae88: 原库对两个 ChannelGroup 各下一次 setMute, 已在播放的通道同样静音 */
void FmodSoundSystem::setMute(bool mute)
{
    mMute = mute;
    for (size_t i = 0; i < mVoices.size(); ++i) {
        applyVoiceVolume(mVoices[i]);
    }
    applyAllMusicVolumes();
}

/* 原库非虚辅助 playSound(FixedString const&, Vector3 const&, float, float, float, float) */
void SoundSystem::playSound(const FixedString& name, const Vector3& position, float volume,
                            float pitch, float minDistance, float maxDistance)
{
    SoundCreateInfo3D info;
    info.minDistance = minDistance;
    info.fullRange = minDistance;
    info.volume = volume;
    info.pitch = pitch;
    info.velocityX = 0.0f;
    info.velocityY = 0.0f;
    info.velocityZ = 0.0f;
    info.positionX = position.x;
    info.positionY = position.y;
    info.positionZ = position.z;
    info.loop = false;
    info.nearDistance = minDistance;
    info.farDistance = maxDistance;
    info.maxDistance = maxDistance;
    playSound3D(name, info);
}

}  /* namespace Ogre */
