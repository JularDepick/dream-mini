/* 录像后端未启用时的 Ogre::MCIWrap 空实现.
 * 默认构建不带 ffmpeg 产物, 录像链路里只有编码封装依赖 ffmpeg, 因此关闭时用本文件顶替
 * OgreMCIWrap.cpp: 保留类的全部对外行为面(创建, 开始, 停止, 进度), 但不编码, 不写盘,
 * 不起采集线程. RecordPkgManager 照常编译, 录像相关调用表现为无输出.
 * 开启 ffmpeg 时本文件不参与构建, 见 CMakeLists.txt 的 FFMPEG_ENABLED 分支. */
#include "ogre/render/OgreMCIWrap.h"

namespace Ogre {

MCIWrap::MCIWrap()
    : mRecording(false),
      mPaused(false),
      mReserved1E(false),
      mFormatCtx(0),
      mReserved24(0),
      mReserved28(0),
      mReserved2c(0),
      mQueuePacket(0),
      mRgbPixels(0),
      mYuvBuffer(0),
      mRgbFrame(0),
      mYuvFrame(0),
      mFrameIndex(0),
      mGrabber(0),
      mGrabberPixels(0),
      mSws(0),
      mQueue(0),
      mScreenThread(0),
      mPixelReady(false),
      mWidth(0),
      mHeight(0),
      mMiniCodeMode(false),
      mHeaderWritten(false)
{
}

MCIWrap::~MCIWrap()
{
}

void MCIWrap::deleteThis()
{
    delete this;
}

undefined4 MCIWrap::getDefaultWaitTime()
{
    return 1;
}

/* 线程体: 没有编码任务, 直接返回停止位. */
undefined4 MCIWrap::_run()
{
    return 1;
}

int MCIWrap::getClassName()
{
    return 0;
}

void MCIWrap::record(const char* gameDir, const char* fileName)
{
    (void)gameDir;
    (void)fileName;
}

void MCIWrap::onLostDevice()
{
}

void MCIWrap::pause(bool paused)
{
    mPaused = paused;
}

void MCIWrap::stop(bool save)
{
    (void)save;
    mRecording = false;
}

bool MCIWrap::isRecording() const
{
    return mRecording;
}

void MCIWrap::onRestoreDevice()
{
}

void MCIWrap::updateEncode()
{
}

void MCIWrap::updateGetPicPre()
{
}

void MCIWrap::updateGetPic()
{
}

int32_t MCIWrap::encodeVideoRate()
{
    return 0;
}

void MCIWrap::startMiniCodeRT(int32_t width, int32_t height)
{
    mWidth = width;
    mHeight = height;
}

void MCIWrap::stopMiniCodeRT()
{
}

void MCIWrap::updateMinicodeGetPic()
{
}

bool MCIWrap::encodeTick(void* owner)
{
    (void)owner;
    return false;
}

AVStream* MCIWrap::outStream() const
{
    return 0;
}

AVCodecContext* MCIWrap::outCodec() const
{
    return 0;
}

void MCIWrap::releaseEncoder()
{
}

void MCIWrap::clearQueueDir()
{
}

}  /* namespace Ogre */
