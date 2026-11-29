/* AUDIO-01: 音源系统的对外类型垫片.
 * 依据: 工程文档 的 Init/getSoundResource/
 *       playSound3D 系列, 以及 Ogre__Root.c 的 initSoundSystem, 交叉验证了:
 *       - SoundSystemInitInfo 4 个字: +0x00 maxChannels(int), +0x04/+0x08/+0x0c 三个 float,
 *         Init 只读第一个字(传给后端初始化), Root::initSoundSystem 从 XML Sound 节点读后三个.
 *       - SOUND_SYSTEM_TYPE 0 = FMOD 实现, 非 0 = FakeSoundSystem(空实现).
 *       - SoundType 0 = 2D, 非 0 = 3D(原库据此选 FMOD_2D/FMOD_3D 标志).
 *       - SoundCreateInfo3D 字段次序按 playSound3D/playSound3DControl 的实参读取还?
 *         见下方逐字段注释. */
#ifndef ENGINE_OGRE_AUDIO_OGRESOUNDPREREQUISITES_H
#define ENGINE_OGRE_AUDIO_OGRESOUNDPREREQUISITES_H

#include <cstdint>

namespace Ogre {

/* 原库 CreateSoundSystem 只判 0 与非 0: 0 建 FmodSoundSystem 并尝试 Init, Init 失败或
 * 类型非 0 则一律退回 FakeSoundSystem. */
enum SOUND_SYSTEM_TYPE {
    SOUND_SYSTEM_FMOD = 0,
    SOUND_SYSTEM_FAKE = 1
};

/* 0 = 2D(原库 OR 上 FMOD_2D), 非 0 = 3D(原库 OR 上 FMOD_3D). */
enum SoundType {
    SOUND_TYPE_2D = 0,
    SOUND_TYPE_3D = 1
};

/* 音源系统初始化参数, 原库 16 字节. Root::initSoundSystem 从 iworld_def.cfg 的
 * Sound 节点读: 子节点 SoundSystem 的 maxchannels + 三个 float 属性, 另一子节点的两个
 * float 属性分别送 setGlobalMusicVolume / setGlobalSoundVolume.
 * 后三个 float 在 FmodSoundSystem::Init 里没有被读到, 这里保留字宽以便将来对齐. */
struct SoundSystemInitInfo {
    int32_t maxChannels;   // +0x00 后端同时发声上限
    float reserved04;      // +0x04
    float reserved08;      // +0x08
    float reserved0c;      // +0x0c
};

/* 3D 播放参数, 字段次序按 FmodSoundSystem::playSound3D/playSound3DControl 的读取还?
 *   +0x00 -> ChannelControl::set3DMinMaxDistance 的下界
 *   +0x08 -> playSound 的音量
 *   +0x0c -> ChannelControl::setPitch
 *   +0x10 -> ChannelControl::set3DVelocity 的向量
 *   +0x28 -> playSound 的 loop 标志(单字节)
 * 注意: 本批重建范围内没有任何调用方(playSound3D* 只被 SoundNode::play 之外的路径引用,
 * 而 SoundNode::play 实际走 playSound2DControl 并自行按距离衰减), 因此该结构的字段
 * 次序只有静态依据, 没有运行期验证. */
struct SoundCreateInfo3D {
    float minDistance;     // +0x00
    float fullRange;       // +0x04
    float volume;          // +0x08
    float pitch;           // +0x0c
    float velocityX;       // +0x10
    float velocityY;       // +0x14
    float velocityZ;       // +0x18
    float positionX;       // +0x1c
    float positionY;       // +0x20
    float positionZ;       // +0x24
    bool loop;             // +0x28
    uint8_t padding[3];    // +0x29
    float nearDistance;    // +0x2c
    float farDistance;     // +0x30
    float maxDistance;     // +0x34
};

/* 音乐通道数: 原库 FmodSoundSystem 里每通道 0x22c 字节, 共 4 个(0x50..0x8b0). */
const unsigned int kMusicChannelCount = 4;

}  /* namespace Ogre */

#endif
