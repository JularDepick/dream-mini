/* AUDIO-01: SoLoud 与引擎之间的两处胶水.
 * 依据: 原库用 FMOD 承担"解码 + 混音 + 设备输出"三件事, 平替后分别落到
 *       SoLoud(混音/声部管理) + stb_vorbis(ogg 解码, 由 SoLoud 内联) + miniaudio(设备输出,
 *       由 SoLoud 的 WITH_MINIAUDIO 后端驱动, Android 上 AAudio 优先, 失败退 OpenSL ES).
 *       本文件只做两件 SoLoud 没有直接提供的事:
 *       1) 把 Ogre::DataStream(包内条目) 适配成 SoLoud::File, 避免音源先落盘;
 *       2) 把 signalsmith-stretch(MIT) 包成 SoLoud::Filter, 承担原库 pitchshift DSP 的职责.
 * 都不改 SoLoud 源码, 也不改引擎其余部分. */
#ifndef ENGINE_OGRE_AUDIO_OGRESOLOUDBRIDGE_H
#define ENGINE_OGRE_AUDIO_OGRESOLOUDBRIDGE_H

#include <vector>

#include "soloud.h"
#include "soloud_file.h"
#include "soloud_filter.h"
#include "signalsmith-stretch.h"

namespace Ogre {
class DataStream;

namespace audio_impl {

/* Ogre::DataStream -> SoLoud::File. 所有权归本对象: 析构时关闭并删除流.
 * 该适配只给需要流式读取的场合用(音乐 ogg); 短音效走整块读入内存的路径. */
class DataStreamFile : public SoLoud::File {
public:
    explicit DataStreamFile(DataStream* stream);
    virtual ~DataStreamFile();

    virtual int eof();
    virtual unsigned int read(unsigned char* dst, unsigned int bytes);
    virtual unsigned int length();
    virtual void seek(int offset);
    virtual unsigned int pos();

private:
    DataStream* mStream;
};

/* 音高平移过滤器. 原库是 FMOD_DSP_TYPE_PITCHSHIFT(类型 13), 只用 0 号参数(音高倍数),
 * 值域 0.5~2.0, 每声部一个实例. 这里用 signalsmith-stretch 的实时变速变调实现:
 * 输入输出帧数相同 -> 时长不变, 只改音高, 与原 DSP 的语义一致.
 * 延迟 = blockSamples / 采样率(默认 1024 帧, 44.1kHz 下约 23ms), 与原库 FFT 1024 的
 * pitchshift 量级相当. */
class PitchShiftFilter : public SoLoud::Filter {
public:
    explicit PitchShiftFilter(float pitch);
    virtual ~PitchShiftFilter();

    virtual SoLoud::FilterInstance* createInstance();

    float getPitch() const { return mPitch; }
    void setPitch(float pitch) { mPitch = pitch; }

private:
    float mPitch;
};

}  /* namespace audio_impl */
}  /* namespace Ogre */

#endif
