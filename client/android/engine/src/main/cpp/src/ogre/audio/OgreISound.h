/* AUDIO-01: Ogre::ISound, 原库音频播放句柄接口.
 * 依据: 原库 _ZTVN4Ogre6ISoundE(0x01B9F738, 72 字节) 逐槽反查, 14 个纯虚槽的次序即本文件
 *       的声明次序; 调用点由 Ogre__SoundNode.c 交叉验证(isPlaying 走 +0x08, setVolume 走
 *       +0x0c, setPaused 走 +0x10, stop 走删除析构 +0x04).
 * 说明: 原库返回 bool 的槽在 32 位 ARM 上按 1 字节存放(unsigned char), 重建版直接用 bool. */
#ifndef ENGINE_OGRE_AUDIO_OGREISOUND_H
#define ENGINE_OGRE_AUDIO_OGREISOUND_H

#include "ogre/core/OgreVector3.h"

namespace Ogre {

class ISound {
public:
    virtual ~ISound() {}

    /* 原库 +0x08 @ FmodSound 0x00e9aae0 */
    virtual bool isPlaying() = 0;
    /* 原库 +0x0c @ 0x00e9aea0: 值未变化时不重复下发 */
    virtual void setVolume(float volume) = 0;
    /* 原库 +0x10 @ 0x00e9ab44 */
    virtual void setPaused(bool paused) = 0;
    /* 原库 +0x14 @ 0x00e9ab9c */
    virtual void setPitch(float pitch) = 0;
    /* 原库 +0x18 @ 0x00e9abb8: 原库把 loop 取负后写 Channel::setLoopCount(-1 为无限) */
    virtual void setIsLoop(bool loop) = 0;
    /* 原库 +0x1c @ 0x00e9aa50 */
    virtual void stop() = 0;
    /* 原库 +0x20 @ 0x00e9abc4 */
    virtual bool getIsLoop() = 0;
    /* 原库 +0x24 @ 0x00e9abd8 */
    virtual float getVolume() = 0;
    /* 原库 +0x28 @ 0x00e9aebc: 两个 pitchshift DSP 的 0 号参数相乘 */
    virtual float getPitch() = 0;
    /* 原库 +0x2c @ 0x00e9abec: Channel::getPosition(&pos, 1), 单位为 PCM 采样 */
    virtual unsigned int getPosition() = 0;
    /* 原库 +0x30 @ 0x00e9ac00: 先暂停, 再 Channel::setPosition(pos, 1), 再恢复 */
    virtual void setPosition(unsigned int pos) = 0;
    /* 原库 +0x34 @ 0x00e9ac24: ChannelControl::set3DAttributes 的位置分量 */
    virtual void setPosition(const Vector3& pos) = 0;
    /* 原库 +0x38 @ 0x00e9ac30 */
    virtual void setVelocity(const Vector3& velocity) = 0;
    /* 原库 +0x3c @ 0x00e9ac40: ChannelControl::set3DMinMaxDistance */
    virtual void setDistance(float minDistance, float maxDistance) = 0;
};

}  /* namespace Ogre */

#endif
