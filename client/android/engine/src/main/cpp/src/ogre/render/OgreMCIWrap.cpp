/* REC-01: Ogre::MCIWrap 的 19 个函数, 逐函数按参考实现重写.
 * 依据: 工程文档;
 *       工程文档 的 28 个 ffmpeg 调用点;
 *       字符串基线 工程文档 的 0x019A57xx 段;
 *       字面量池 0x00DF02EC = 150000, 0x00DF0B7C = 8197(= AV_ROUND_NEAR_INF|AV_ROUND_PASS_MINMAX). */
#include <cstdio>
#include <cstdlib>
#include <cstring>

#include "common/ffmpeg_compat.h"
#include "data/RecordPkgManager.h"
#include "fs/CFileQueue.h"
#include "ogre/render/OgreMCIWrap.h"
#include "ogre/render/OgreRecordScreenThread.h"
#include "ogre/utils/OgreDirVisitor.h"
#include "ogre/utils/OgreFileManager.h"
#include "platform/engine_hooks.h"

namespace {

const char* const kFile = "OgreMCI.cpp";

/* 原库字符串, 地址见注释. */
const char* const kClassName = "MCIWrap";          /* 0x01a57da8 */
const char* const kEncodeTempDir = "vedioencode";  /* 0x01a57dbc */
const char* const kEncodeLastFile = "lastfile";    /* 0x01a57dc8 */
const char* const kMsgNoStream = "can not new stream for output!";              /* 0x01a57e10 */
const char* const kMsgNoEncoder = "can not find the encoder!";                  /* 0x01a57e30 */
const char* const kMsgOpenEncoder = "can not open the encoder";                 /* 0x01a57e4c */
const char* const kMsgOpenOutput = "can not open output file handle!";          /* 0x01a57e68 */
const char* const kMsgWriteHeader = "can not write the header of the output file!"; /* 0x01a57e8c */

/* 编码参数基线: MPEG-4 Part 2, 20 帧每秒, 150 kbps, YUV420P, 无音轨. */
const int32_t kFrameRate = 20;      /* codec time_base = {1, 20}, 原库 +0x68 = 1, +0x6c = 0x14 */
const int32_t kBitRate = 0x249f0;   /* 150000, 字面量池 0x00DF02EC */
const int32_t kQueueSegmentBytes = 0x1000000;  /* 单分段文件 16 MiB, 原库 0x00DF024C */
/* 小地图预览的固定尺寸, 原库 record 里的 0xf0 / 0xb4. */
const int32_t kMiniCodeWidth = 0xf0;
const int32_t kMiniCodeHeight = 0xb4;

/* 原库 AVPacket 时间基换算用的舍入方式, 字面量池 0x00DF0B7C = 0x2005. */
const AVRounding kEncodeRounding =
    static_cast<AVRounding>(AV_ROUND_NEAR_INF | AV_ROUND_PASS_MINMAX);

/* 读 lastfile 里的 8 字节录像 id; 读满 8 字节才算成功. */
bool readLastRecordId(const char* path, uint64_t* outId)
{
    if (outId == nullptr) {
        return false;
    }
    FILE* file = fopen(path, "rb");
    if (file == nullptr) {
        return false;
    }
    uint8_t buffer[8];
    size_t got = fread(buffer, 1, sizeof(buffer), file);
    fclose(file);
    if (got != sizeof(buffer)) {
        return false;
    }
    memcpy(outId, buffer, sizeof(buffer));
    return true;
}

/* 原库 stop 里用一个只删文件的 DirVisitor 递归清空录像缓存目录; 这里给同名同义的访问者. */
class DeleteAllFilesVisitor : public Ogre::DirVisitor {
public:
    void handleFile(const char* path) override { Ogre::DirVisitor::deleteFile(path); }
};

}  /* namespace */

namespace Ogre {

// orig: 0x00defe1c
MCIWrap::MCIWrap()
    : mRecording(false),
      mPaused(false),
      mReserved1E(false),
      mFormatCtx(nullptr),
      mReserved24(nullptr),
      mReserved28(nullptr),
      mReserved2c(nullptr),
      mQueuePacket(nullptr),
      mRgbPixels(nullptr),
      mYuvBuffer(nullptr),
      mRgbFrame(nullptr),
      mYuvFrame(nullptr),
      mFrameIndex(0),
      mGrabber(nullptr),
      mGrabberPixels(nullptr),
      mSws(nullptr),
      mLockEncode(),
      mLockPixels(),
      mQueue(nullptr),
      mScreenThread(nullptr),
      mPixelReady(false),
      mWidth(0),
      mHeight(0),
      mMiniCodeMode(false),
      mHeaderWritten(false)
{
    /* 原库构造末尾调 av_register_all; 4.4 里它已退化为空操作, 保留调用保持同源. */
    av_register_all();
}

// orig: 0x00df0774
MCIWrap::~MCIWrap()
{
    stop(false);
}

// orig: 0x00df07f8
void MCIWrap::deleteThis()
{
    delete this;
}

// orig: 0x00defe0c
undefined4 MCIWrap::getDefaultWaitTime()
{
    return 1;
}

// orig: 0x00defe10
int MCIWrap::getClassName()
{
    /* 基类槽位声明为 int, 原库返回的是 "MCIWrap" 的字符串地址; 32 位镜像上二者等宽. */
    return static_cast<int>(reinterpret_cast<intptr_t>(kClassName));
}

// orig: 0x00df0b80
undefined4 MCIWrap::_run()
{
    updateEncode();
    /* 原库返回 *(this + 0x14) == 0, 即基类的停止位取反. */
    return (f0014_u32 == 0) ? 1u : 0u;
}

AVStream* MCIWrap::outStream() const
{
    if (mFormatCtx == nullptr || mFormatCtx->streams == nullptr) {
        return nullptr;
    }
    return mFormatCtx->streams[0];
}

AVCodecContext* MCIWrap::outCodec() const
{
    AVStream* stream = outStream();
    if (stream == nullptr) {
        return nullptr;
    }
    return stream->codec;
}

// orig: 0x00defed0
void MCIWrap::record(const char* gameDir, const char* fileName)
{
    if (mRecording) {
        return;
    }
    if (gameDir == nullptr || fileName == nullptr) {
        return;
    }

    /* 输出目录: 游戏路径经 FileManager 换成文件系统路径. */
    mDirPath = Ogre::FileManager::getSingleton().gamePath2StdioPath(gameDir);
    if (!Ogre::DirVisitor::isDir(mDirPath.c_str()) &&
        !Ogre::DirVisitor::makeDir(mDirPath.c_str())) {
        engine::LogSetCurParam(kFile, 0x82, engine::kLogWarn);
        engine::LogMessage("%s", mDirPath.c_str());
        return;
    }

    /* 输出文件: "%s/%s" 拼目录与文件名. */
    char fullPath[1024];
    snprintf(fullPath, sizeof(fullPath), "%s/%s", mDirPath.c_str(), fileName);
    mFilePath = fullPath;

    /* 上次没走完的录像: <gameDir>/vedioencode/lastfile 里存 8 字节 id, 先删它的 mp4 再删它. */
    char tempPath[1024];
    snprintf(tempPath, sizeof(tempPath), "%s/%s/%s", gameDir, kEncodeTempDir, kEncodeLastFile);
    uint64_t lastId = 0;
    if (readLastRecordId(tempPath, &lastId)) {
        char lastMp4Name[64];
        snprintf(lastMp4Name, sizeof(lastMp4Name), "w%lld.mp4", static_cast<long long>(lastId));
        char lastMp4Path[1024];
        snprintf(lastMp4Path, sizeof(lastMp4Path), "%s/%s", mDirPath.c_str(), lastMp4Name);
        Ogre::DirVisitor::deleteFile(lastMp4Path);
    }
    Ogre::DirVisitor::deleteFile(tempPath);

    /* 录像缓存目录: "<输出目录>/vedioencode". 原库此处先跑一个 DirVisitor 扫目录, 再由
     * isDir 的结果决定是否起新录像; 同名目录还在说明上一轮没收拾干净, 不再叠一轮. */
    char queueDir[1024];
    snprintf(queueDir, sizeof(queueDir), "%s/%s", mDirPath.c_str(), kEncodeTempDir);
    {
        Ogre::DirVisitor scanner;
        scanner.scanTreeRecursive(queueDir);
    }
    if (Ogre::DirVisitor::isDir(queueDir)) {
        engine::LogSetCurParam(kFile, 0xaa, engine::kLogWarn);
        engine::LogMessage("%s", queueDir);
        return;
    }

    /* 分辨率不是常量: 原库向渲染系统取当前宽高写入 +0x70/+0x74; 小地图预览那条路固定 240x180.
     * 重建版取设备宽高(渲染系统尚未重建), 小地图预览仍按原库的固定值覆盖. */
    mWidth = engine::getGameDeviceWidthJNI();
    mHeight = engine::getGameDeviceHeightJNI();
    if (record::isMiniCodeActive()) {
        mWidth = kMiniCodeWidth;
        mHeight = kMiniCodeHeight;
    }
    if (mWidth <= 0 || mHeight <= 0) {
        engine::LogSetCurParam(kFile, 0xb6, engine::kLogWarn);
        engine::LogMessage("width=%d height=%d", mWidth, mHeight);
        return;
    }

    mFrameIndex = 0;

    /* 封装上下文: 格式名留空, 由文件名推 mp4. */
    mFormatCtx = nullptr;
    avformat_alloc_output_context2(&mFormatCtx, nullptr, nullptr, mFilePath.c_str());
    if (mFormatCtx == nullptr) {
        engine::LogSetCurParam(kFile, 0x7e, engine::kLogError);
        engine::LogMessage("%s", mFilePath.c_str());
        return;
    }
    /* 原库把 150000 同时写进 AVFormatContext(+0x430) 与 AVCodecContext(+0x48). */
    mFormatCtx->bit_rate = kBitRate;

    AVStream* stream = avformat_new_stream(mFormatCtx, nullptr);
    if (stream == nullptr) {
        engine::LogSetCurParam(kFile, 0x86, engine::kLogError);
        engine::LogMessage("%s", kMsgNoStream);
        releaseEncoder();
        return;
    }

    AVCodec* codec = avcodec_find_encoder(AV_CODEC_ID_MPEG4);
    if (codec == nullptr) {
        engine::LogSetCurParam(kFile, 0x9e, engine::kLogError);
        engine::LogMessage("%s", kMsgNoEncoder);
        releaseEncoder();
        return;
    }

    AVCodecContext* codecCtx = stream->codec;
    codecCtx->codec_id = AV_CODEC_ID_MPEG4;
    codecCtx->codec_type = AVMEDIA_TYPE_VIDEO;
    codecCtx->width = mWidth;
    codecCtx->height = mHeight;
    codecCtx->time_base.num = 1;
    codecCtx->time_base.den = kFrameRate;
    codecCtx->pix_fmt = AV_PIX_FMT_YUV420P;
    codecCtx->bit_rate = kBitRate;
    codecCtx->thread_count = 1;
    /* 原库判 oformat->flags 的 AVFMT_GLOBALHEADER 位再置 CODEC_FLAG_GLOBAL_HEADER. */
    if (mFormatCtx->oformat != nullptr &&
        (mFormatCtx->oformat->flags & AVFMT_GLOBALHEADER) != 0) {
        codecCtx->flags |= AV_CODEC_FLAG_GLOBAL_HEADER;
    }
    if (avcodec_open2(codecCtx, codec, nullptr) < 0) {
        engine::LogSetCurParam(kFile, 0xad, engine::kLogError);
        engine::LogMessage("%s", kMsgOpenEncoder);
        releaseEncoder();
        return;
    }

    /* RGB 帧承接队列里的一帧, YUV 帧自带缓冲; 两帧都按 avpicture_fill 绑定内存. */
    mRgbFrame = av_frame_alloc();
    if (mRgbFrame == nullptr) {
        releaseEncoder();
        return;
    }
    int32_t rgbSize = avpicture_get_size(AV_PIX_FMT_RGB24, mWidth, mHeight);
    mRgbPixels = new uint8_t[static_cast<size_t>(mWidth) * static_cast<size_t>(mHeight) * 4u];
    mQueuePacket = CFileQueue::allocatePacket(rgbSize);
    if (mQueuePacket == nullptr) {
        releaseEncoder();
        return;
    }

    mYuvFrame = av_frame_alloc();
    if (mYuvFrame == nullptr) {
        releaseEncoder();
        return;
    }
    int32_t yuvSize = avpicture_get_size(AV_PIX_FMT_YUV420P, mWidth, mHeight);
    mYuvBuffer = new uint8_t[static_cast<size_t>(yuvSize)];
    avpicture_fill(reinterpret_cast<AVPicture*>(mYuvFrame), mYuvBuffer, AV_PIX_FMT_YUV420P, mWidth,
                   mHeight);

    /* 打开输出文件并写封装头. */
    if (avio_open(&mFormatCtx->pb, mFilePath.c_str(), AVIO_FLAG_WRITE) < 0) {
        engine::LogSetCurParam(kFile, 0xc9, engine::kLogError);
        engine::LogMessage("%s", kMsgOpenOutput);
        releaseEncoder();
        return;
    }
    if (avformat_write_header(mFormatCtx, nullptr) < 0) {
        engine::LogSetCurParam(kFile, 0xce, engine::kLogError);
        engine::LogMessage("%s", kMsgWriteHeader);
        releaseEncoder();
        return;
    }
    mHeaderWritten = true;

    mSws = sws_getContext(mWidth, mHeight, AV_PIX_FMT_RGB24, mWidth, mHeight, AV_PIX_FMT_YUV420P,
                          SWS_BILINEAR, nullptr, nullptr, nullptr);
    if (mSws == nullptr) {
        engine::LogSetCurParam(kFile, 0xd8, engine::kLogError);
        engine::LogMessage("%s", mFilePath.c_str());
        releaseEncoder();
        return;
    }

    if (mGrabberPixels == nullptr) {
        if (mGrabber != nullptr) {
            delete mGrabber;
            mGrabber = nullptr;
        }
        mGrabber = new record::FrameGrabber();
        if (!mGrabber->create(mWidth, mHeight)) {
            delete mGrabber;
            mGrabber = nullptr;
            releaseEncoder();
            return;
        }
        /* 原库这里拿 RenderTexture::getRenderTarget() 再挂像素盒; 重建版采集目标自成一体,
         * 句柄即采集对象本身. */
        mGrabberPixels = static_cast<void*>(mGrabber);
    }

    mRecording = true;

    mQueue = new CFileQueue(gameDir, kEncodeTempDir, kQueueSegmentBytes);
    if (!mQueue->OpenQueue(false)) {
        engine::LogSetCurParam(kFile, 0x136, engine::kLogError);
        engine::LogMessage("%s", queueDir);
        releaseEncoder();
        delete mQueue;
        mQueue = nullptr;
        mRecording = false;
        return;
    }

    /* 把本轮录像 id 落到 lastfile, 供下次启动清理残留 mp4. id 由 RecordPkgManager 持有. */
    {
        /* 原库直接读 RecordPkgManager::getInstance() 的 +0x330/+0x334; 该单例在本引擎里由
         * 录像总控构造时才建立, 未建立时按 id 0 写, 不能空指针解引用. */
        RecordPkgManager* manager = RecordPkgManager::getInstance();
        uint64_t recordId = (manager != nullptr) ? manager->getRecordVideoId() : 0ull;
        FILE* file = fopen(tempPath, "wb");
        if (file != nullptr) {
            fwrite(&recordId, 1, sizeof(recordId), file);
            fclose(file);
        }
    }

    /* 起两条线程: 编码线程(本类 _run)与采集线程. */
    f0014_u32 = 0;
    OSThread::start();
    mHost.start(this, &MCIWrap::encodeTick);

    mScreenThread = new RecordScreenThread(this);
    mScreenThread->startReal();
}

bool MCIWrap::encodeTick(void* owner)
{
    MCIWrap* self = static_cast<MCIWrap*>(owner);
    if (self == nullptr) {
        return false;
    }
    return self->_run() != 0;
}

// orig: 0x00df0540
void MCIWrap::onLostDevice()
{
    /* 原库先把全局像素盒的 +0x40/+0x3c/+0x44/+0x45 复位, 再释放采集目标与它的像素盒. */
    mGrabberPixels = nullptr;
    if (mGrabber != nullptr) {
        delete mGrabber;
        mGrabber = nullptr;
    }
}

// orig: 0x00df0584
void MCIWrap::pause(bool paused)
{
    mPaused = paused;
}

// orig: 0x00df0588
void MCIWrap::stop(bool save)
{
    if (!mRecording) {
        return;
    }

    /* 先停编码线程: 置基类停止位, 再等线程退出, 保证队列与 ffmpeg 上下文不再被触碰. */
    f0014_u32 = 1;
    OSThread::shutdown();
    mHost.stop();
    mRecording = false;
    mPaused = false;

    if (mScreenThread != nullptr) {
        mScreenThread->shutdownReal();
        mScreenThread->deleteThis();
        mScreenThread = nullptr;
    }

    releaseEncoder();

    if (mQueue != nullptr) {
        delete mQueue;
        mQueue = nullptr;
        clearQueueDir();
    }

    if (!save) {
        /* 原库交 Java 侧复制到 /DCIM/miniworld/ 并删源文件. */
        record::SavevideoWithphoto(mFilePath.c_str());
    } else {
        Ogre::DirVisitor::deleteFile(mFilePath.c_str());
    }

    onLostDevice();
}

void MCIWrap::releaseEncoder()
{
    if (mFormatCtx != nullptr) {
        if (mHeaderWritten) {
            av_write_trailer(mFormatCtx);
            mHeaderWritten = false;
        }
        if (mFormatCtx->pb != nullptr) {
            avio_close(mFormatCtx->pb);
            mFormatCtx->pb = nullptr;
        }
        avformat_free_context(mFormatCtx);
        mFormatCtx = nullptr;
    }
    if (mSws != nullptr) {
        sws_freeContext(mSws);
        mSws = nullptr;
    }
    if (mRgbFrame != nullptr) {
        av_frame_free(&mRgbFrame);
    }
    if (mYuvFrame != nullptr) {
        av_frame_free(&mYuvFrame);
    }
    delete[] mRgbPixels;
    mRgbPixels = nullptr;
    delete[] mYuvBuffer;
    mYuvBuffer = nullptr;
    if (mQueuePacket != nullptr) {
        free(mQueuePacket);
        mQueuePacket = nullptr;
    }
}

void MCIWrap::clearQueueDir()
{
    if (mDirPath.empty()) {
        return;
    }
    char queueDir[1024];
    snprintf(queueDir, sizeof(queueDir), "%s/%s", mDirPath.c_str(), kEncodeTempDir);
    if (!Ogre::DirVisitor::isDir(queueDir)) {
        return;
    }
    DeleteAllFilesVisitor cleaner;
    cleaner.scanTreeRecursive(queueDir);
}

// orig: 0x00df080c
bool MCIWrap::isRecording() const
{
    return mRecording;
}

// orig: 0x00df0810
void MCIWrap::onRestoreDevice()
{
    /* 原库: 小地图预览模式下不需要重建(预览自己管), 普通录像模式在宽高已知时重建采集目标. */
    if (record::isMiniCodeActive()) {
        return;
    }
    if (mGrabberPixels != nullptr || mWidth <= 0 || mHeight <= 0) {
        return;
    }
    if (mGrabber != nullptr) {
        delete mGrabber;
        mGrabber = nullptr;
    }
    mGrabber = new record::FrameGrabber();
    if (!mGrabber->create(mWidth, mHeight)) {
        delete mGrabber;
        mGrabber = nullptr;
        return;
    }
    mGrabberPixels = static_cast<void*>(mGrabber);
    if (mMiniCodeMode) {
        record::setMiniCodeRenderEnabled(true);
    }
}

// orig: 0x00df0a0c
void MCIWrap::updateEncode()
{
    if (mQueue == nullptr) {
        return;
    }

    mLockEncode.Lock();
    void* packet = mQueue->pop(true);
    mLockEncode.Unlock();
    if (packet == nullptr) {
        return;
    }

    AVCodecContext* codecCtx = outCodec();
    AVStream* stream = outStream();
    if (codecCtx == nullptr || stream == nullptr || mRgbFrame == nullptr || mYuvFrame == nullptr) {
        free(packet);
        return;
    }

    /* 队列包负载在 +0x10(CFileQueue::pop 剥掉了 4 字节总长). */
    uint8_t* payload = static_cast<uint8_t*>(packet) + 0x10;
    avpicture_fill(reinterpret_cast<AVPicture*>(mRgbFrame), payload, AV_PIX_FMT_RGB24, mWidth,
                   mHeight);
    avpicture_fill(reinterpret_cast<AVPicture*>(mYuvFrame), mYuvBuffer, AV_PIX_FMT_YUV420P, mWidth,
                   mHeight);

    /* 原库按流时间基换算每帧步长: (tb.den / tb.num) / 20, 再乘帧序号. */
    int32_t baseStep = stream->time_base.den / stream->time_base.num;
    int32_t frameStep = baseStep / kFrameRate;
    mYuvFrame->pts = static_cast<int64_t>(mFrameIndex) * static_cast<int64_t>(frameStep);

    sws_scale(mSws, mRgbFrame->data, mRgbFrame->linesize, 0, mHeight, mYuvFrame->data,
              mYuvFrame->linesize);

    AVPacket avPacket;
    av_init_packet(&avPacket);
    avPacket.data = nullptr;
    avPacket.size = 0;

    int32_t gotPacket = 0;
    int32_t ret = avcodec_encode_video2(codecCtx, &avPacket, mYuvFrame, &gotPacket);
    if (ret < 0) {
        /* 原库此处不回收队列帧(每帧泄漏一次), 重建版补上. */
        free(packet);
        return;
    }

    if (gotPacket == 1) {
        avPacket.pts = av_rescale_q_rnd(avPacket.pts, codecCtx->time_base, stream->time_base,
                                        kEncodeRounding);
        avPacket.dts = av_rescale_q_rnd(avPacket.dts, codecCtx->time_base, stream->time_base,
                                        kEncodeRounding);
        avPacket.duration = baseStep / kFrameRate;
        av_interleaved_write_frame(mFormatCtx, &avPacket);
        av_free_packet(&avPacket);
    }

    mFrameIndex += 1;
    free(packet);
}

// orig: 0x00df0b94
void MCIWrap::updateGetPicPre()
{
    if (mGrabber == nullptr) {
        return;
    }
    /* 原库此处判一个全局对象的 +0x44 字节(渲染子系统的门控位). 该对象属未重建的
     * RENDER 批次, 重建版按"采集目标已建立即可回读"处理, 否则录像一帧都进不了队列. */
    uint8_t* pixels = mGrabber->readback();
    if (pixels == nullptr) {
        return;
    }
    mLockPixels.Lock();
    memcpy(mRgbPixels, pixels, static_cast<size_t>(mWidth) * static_cast<size_t>(mHeight) * 4u);
    mPixelReady = true;
    mLockPixels.Unlock();
}

// orig: 0x00df0bfc
void MCIWrap::updateGetPic()
{
    if (!mRecording || mPaused || !mPixelReady || mGrabber == nullptr || mQueuePacket == nullptr ||
        mQueue == nullptr) {
        return;
    }

    /* 队列包负载在 +0x14(包还带着 20 字节包头). */
    uint8_t* destination = static_cast<uint8_t*>(mQueuePacket) + 0x14;
    uint32_t pixelCount = static_cast<uint32_t>(mWidth) * static_cast<uint32_t>(mHeight);

    mLockPixels.Lock();
    int32_t renderType = record::getRenderType();
    if (renderType == 1) {
        /* GL 路径: 按 BGR 序摊(RGBA 回读的 2,1,0 三字节顺序, 与原库逐字节一致). */
        size_t source = 0;
        uint8_t* out = destination;
        for (uint32_t index = 0; index < pixelCount; ++index) {
            out[0] = mRgbPixels[source + 2];
            out[1] = mRgbPixels[source + 1];
            out[2] = mRgbPixels[source];
            out += 3;
            source += 4;
        }
    } else {
        /* 其它渲染后端: 前三个字节原样拷. */
        size_t source = 0;
        uint8_t* out = destination;
        for (uint32_t index = 0; index < pixelCount; ++index) {
            out[0] = mRgbPixels[source];
            out[1] = mRgbPixels[source + 1];
            out[2] = mRgbPixels[source + 2];
            out += 3;
            source += 4;
        }
    }
    mLockPixels.Unlock();

    mLockEncode.Lock();
    uint32_t payloadBytes = 0;
    memcpy(&payloadBytes, static_cast<uint8_t*>(mQueuePacket) + 0x10, sizeof(payloadBytes));
    mQueue->push(mQueuePacket, static_cast<int32_t>(payloadBytes), true);
    mLockEncode.Unlock();
}

// orig: 0x00df0d20
int32_t MCIWrap::encodeVideoRate()
{
    /* 原库读队列头的 +0x1c(已写包数) 与 +0x40(已弹包数), 比例乘 100 取整. */
    mLockEncode.Lock();
    int32_t rate = 0;
    if (mQueue != nullptr) {
        uint32_t written = mQueue->getWrittenCount();
        uint32_t popped = mQueue->getPoppedCount();
        if (written > 0) {
            rate = static_cast<int32_t>(static_cast<float>(popped) /
                                        static_cast<float>(written) * 100.0f);
        }
    }
    mLockEncode.Unlock();
    return rate;
}

// orig: 0x00df0db0
void MCIWrap::startMiniCodeRT(int32_t width, int32_t height)
{
    if (!record::isMiniCodeActive() || mMiniCodeMode || mGrabberPixels != nullptr) {
        return;
    }
    mMiniCodeMode = true;
    record::setMiniCodeRenderEnabled(true);

    if (mGrabber != nullptr) {
        delete mGrabber;
        mGrabber = nullptr;
    }
    mWidth = width;
    mHeight = height;
    mGrabber = new record::FrameGrabber();
    if (!mGrabber->create(width, height)) {
        delete mGrabber;
        mGrabber = nullptr;
        return;
    }
    mGrabberPixels = static_cast<void*>(mGrabber);
}

// orig: 0x00df0e94
void MCIWrap::stopMiniCodeRT()
{
    if (!record::isMiniCodeActive() || !mMiniCodeMode) {
        return;
    }
    mMiniCodeMode = false;
    record::setMiniCodeRenderEnabled(false);
    mGrabberPixels = nullptr;
    if (mGrabber != nullptr) {
        delete mGrabber;
        mGrabber = nullptr;
    }
}

// orig: 0x00df0f00
void MCIWrap::updateMinicodeGetPic()
{
    if (!record::isMiniCodeActive() || mGrabber == nullptr || !mMiniCodeMode) {
        return;
    }
    uint8_t* pixels = mGrabber->readback();
    if (pixels == nullptr) {
        return;
    }
    /* 原库把像素盒的 data / size / 宽 一起交给 MiniCodeManager::copyToRenderTexBuff. */
    record::copyMiniCodeFrame(pixels,
                              static_cast<size_t>(mWidth) * static_cast<size_t>(mHeight) * 4u,
                              mWidth, mHeight);
}

}  /* namespace Ogre */