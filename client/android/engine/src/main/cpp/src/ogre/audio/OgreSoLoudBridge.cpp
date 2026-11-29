#include "ogre/audio/OgreSoLoudBridge.h"

#include <algorithm>
#include <cmath>
#include <cstring>

#include "ogre/utils/OgreDataStream.h"

namespace Ogre {
namespace audio_impl {

namespace {

/* signalsmith-stretch 的实时预算: 1024 帧块 / 256 帧步进(4 倍重叠).
 * 步进越小音质越好但延迟与算力越高; 4 倍重叠是上游推荐值. */
const int kStretchBlockSamples = 1024;
const int kStretchIntervalSamples = 256;

}  /* namespace */

DataStreamFile::DataStreamFile(DataStream* stream) : mStream(stream) {}

DataStreamFile::~DataStreamFile()
{
    if (mStream != 0) {
        mStream->close();
        delete mStream;
        mStream = 0;
    }
}

int DataStreamFile::eof()
{
    return (mStream == 0 || mStream->eof()) ? 1 : 0;
}

unsigned int DataStreamFile::read(unsigned char* dst, unsigned int bytes)
{
    if (mStream == 0) {
        return 0;
    }
    return static_cast<unsigned int>(mStream->read(dst, static_cast<size_t>(bytes)));
}

unsigned int DataStreamFile::length()
{
    return mStream == 0 ? 0u : static_cast<unsigned int>(mStream->size());
}

void DataStreamFile::seek(int offset)
{
    if (mStream == 0 || offset < 0) {
        return;
    }
    mStream->seek(static_cast<size_t>(offset));
}

unsigned int DataStreamFile::pos()
{
    return mStream == 0 ? 0u : static_cast<unsigned int>(mStream->tell());
}

/* ------------------------------------------------------------------------- */

namespace {

class PitchShiftFilterInstance : public SoLoud::FilterInstance {
public:
    explicit PitchShiftFilterInstance(float pitch)
        : mConfigured(false), mChannels(0), mSamples(0), mSamplerate(0.0f)
    {
        mStretch.setTransposeFactor(pitch);
    }

    virtual void filter(float* buffer, unsigned int samples, unsigned int bufferSize,
                        unsigned int channels, float samplerate, SoLoud::time time)
    {
        (void)time;
        if (buffer == 0 || samples == 0 || channels == 0) {
            return;
        }
        configure(channels, samplerate);
        if (mChannels != channels || mSamples < samples) {
            resize(channels, samples);
        }

        for (unsigned int ch = 0; ch < channels; ++ch) {
            mInputs[ch] = buffer + ch * bufferSize;
            mOutputs[ch] = mScratch.data() + ch * mSamples;
        }
        /* 输入输出帧数相同: 时长不变, 只改音高. */
        mStretch.process(mInputs.data(), static_cast<int>(samples), mOutputs.data(),
                         static_cast<int>(samples));
        for (unsigned int ch = 0; ch < channels; ++ch) {
            std::memcpy(buffer + ch * bufferSize, mOutputs[ch], sizeof(float) * samples);
        }
    }

private:
    void configure(unsigned int channels, float samplerate)
    {
        if (mConfigured) {
            return;
        }
        mStretch.configure(static_cast<int>(channels), kStretchBlockSamples, kStretchIntervalSamples);
        mConfigured = true;
        mSamplerate = samplerate;
        (void)mSamplerate;
    }

    void resize(unsigned int channels, unsigned int samples)
    {
        mChannels = channels;
        mSamples = samples;
        mScratch.assign(static_cast<size_t>(channels) * samples, 0.0f);
        mInputs.assign(channels, static_cast<float*>(0));
        mOutputs.assign(channels, static_cast<float*>(0));
    }

    signalsmith::stretch::SignalsmithStretch<float> mStretch;
    bool mConfigured;
    unsigned int mChannels;
    unsigned int mSamples;
    float mSamplerate;
    std::vector<float> mScratch;
    std::vector<float*> mInputs;
    std::vector<float*> mOutputs;
};

}  /* namespace */

PitchShiftFilter::PitchShiftFilter(float pitch) : mPitch(pitch) {}

PitchShiftFilter::~PitchShiftFilter() {}

SoLoud::FilterInstance* PitchShiftFilter::createInstance()
{
    return new PitchShiftFilterInstance(mPitch);
}

}  /* namespace audio_impl */
}  /* namespace Ogre */
