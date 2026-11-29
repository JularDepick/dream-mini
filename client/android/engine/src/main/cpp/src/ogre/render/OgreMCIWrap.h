/* REC-01: Ogre::MCIWrap, 原库 0x00DEFE0C 起的 19 个函数, 全库唯一的 ffmpeg 使用方.
 * 依据: 工程文档 (1065 行);
 *       工程文档{REPORT.md,callsites.csv} 的 22 个 API / 28 个调用点;
 *       工程文档 的 Ogre::MCIWrap 布局(124 字节 = 0x7C);
 *       字符串基线 0x019A57xx 段与字面量池 0x00DF02xx 段(150000 在 0x00DF02EC).
 *
 * 语义: 把屏幕画面录成 MPEG-4 Part 2 的 mp4. 两条线程:
 *   采集线程 RecordScreenThread 每 50 毫秒调一次 updateGetPic, 把 FrameGrabber 回读到的
 *   RGBA8 按通道序摊成 24 位 RGB, 推给磁盘队列 CFileQueue;
 *   编码线程(本类 _run)反复调 updateEncode, 从队列取一帧 -> avpicture_fill 成 RGB24
 *   -> sws_scale 成 YUV420P -> avcodec_encode_video2 -> 按流时间基换算 pts 后交织写盘.
 *
 * 原库布局(32 位, 括号内为本类成员名):
 *   +0x1c bool 录像中              (mRecording)
 *   +0x1d bool 暂停                (mPaused)
 *   +0x1e bool 构造里清零          (mReserved1E)
 *   +0x20 AVFormatContext*         (mFormatCtx)
 *   +0x24/+0x28/+0x2c 构造里清零   (mReserved24/28/2c)
 *   +0x30 队列帧缓冲(带头部)       (mQueuePacket)
 *   +0x34 回读缓冲 w*h*4 字节      (mRgbPixels)
 *   +0x38 YUV 帧自带缓冲           (mYuvBuffer)
 *   +0x3c AVFrame* RGB24           (mRgbFrame)
 *   +0x40 AVFrame* YUV420P         (mYuvFrame)
 *   +0x44 帧序号(pts 计数)         (mFrameIndex)
 *   +0x48 采集目标                 (mGrabber, 原 Ogre::RenderTexture*)
 *   +0x4c 采集目标的像素盒         (mGrabberPixels, 原库全局像素盒的句柄)
 *   +0x50 SwsContext*              (mSws)
 *   +0x54 输出文件路径 std::string (mFilePath)
 *   +0x58 输出目录 std::string     (mDirPath)
 *   +0x5c 编码锁                   (mLockEncode)
 *   +0x60 像素锁                   (mLockPixels)
 *   +0x64 CFileQueue*              (mQueue)
 *   +0x68 RecordScreenThread*      (mScreenThread)
 *   +0x6c bool 像素就绪            (mPixelReady)
 *   +0x70 int32 宽                 (mWidth)
 *   +0x74 int32 高                 (mHeight)
 *   +0x78 bool 小地图预览模式      (mMiniCodeMode)
 * 虚表 7 槽(继承 Ogre::OSThread): 析构 2 槽 + getDefaultWaitTime + _run + _onThreadStart
 *   + _onThreadEnd + getClassName, 本类覆写其中 3 个.
 *
 * ffmpeg 依赖(22 个 API / 28 个调用点)集中在本类的 ctor / record / stop / updateEncode 四个函数,
 * 版本适配见 common/ffmpeg_compat.h. */
#ifndef ENGINE_OGRE_RENDER_OGREMCIWRAP_H
#define ENGINE_OGRE_RENDER_OGREMCIWRAP_H

#include <cstdint>
#include <string>

#include "common/ffmpeg_compat.h"
#include "gen/render/Ogre_OSThread.h"
#include "ogre/render/OgreRecordSupport.h"
#include "ogre/utils/OgreLockSection.h"

class CFileQueue;
/* 采集线程是全局命名空间的类(原库符号不带 Ogre:: 前缀). */
class RecordScreenThread;

namespace Ogre {

class MCIWrap : public OSThread {
public:
    /* orig: 0x00defe1c 构造: 字段清零, 两个 LockSection, av_register_all. */
    MCIWrap();
    /* orig: 0x00df0774 */
    virtual ~MCIWrap();
    /* orig: 0x00df07f8 删除器(原库虚表槽 1). */
    void deleteThis();

    /* orig: 0x00defe0c 恒返回 1. */
    virtual undefined4 getDefaultWaitTime();
    /* orig: 0x00df0b80 编码线程体: 跑一次 updateEncode, 返回停止位取反. */
    virtual undefined4 _run();
    /* orig: 0x00defe10 原库返回 "MCIWrap" 字符串地址; 基类槽位声明为 int, 这里按指针转 int. */
    virtual int getClassName();

    /* orig: 0x00defed0 gameDir 是游戏路径(录像调用点传 "data/video"), fileName 是 "w<id>.mp4". */
    void record(const char* gameDir, const char* fileName);
    /* orig: 0x00df0540 渲染设备丢失: 释放采集目标. */
    void onLostDevice();
    /* orig: 0x00df0584 */
    void pause(bool paused);
    /* orig: 0x00df0588 save 为 true 时保留文件, false 时交 Java 侧存到相册. */
    void stop(bool save);
    /* orig: 0x00df080c */
    bool isRecording() const;
    /* orig: 0x00df0810 渲染设备恢复: 按记录的宽高重建采集目标. */
    void onRestoreDevice();
    /* orig: 0x00df0a0c 从队列取一帧编码写盘. */
    void updateEncode();
    /* orig: 0x00df0b94 把采集目标的一帧拷进回读缓冲, 置就绪位. */
    void updateGetPicPre();
    /* orig: 0x00df0bfc 把回读缓冲摊成 24 位 RGB 入队. */
    void updateGetPic();
    /* orig: 0x00df0d20 已编码帧 / 已入队帧 * 100. */
    int32_t encodeVideoRate();
    /* orig: 0x00df0db0 小地图预览用的固定尺寸采集目标. */
    void startMiniCodeRT(int32_t width, int32_t height);
    /* orig: 0x00df0e94 */
    void stopMiniCodeRT();
    /* orig: 0x00df0f00 */
    void updateMinicodeGetPic();

private:
    MCIWrap(const MCIWrap&);
    MCIWrap& operator=(const MCIWrap&);

    /* 线程体回调, 由 record::ThreadHost 驱动 _run. */
    static bool encodeTick(void* owner);

    /* 原库反复用 *(fmtCtx->streams) 取输出流并视 +0x08 为 AVCodecContext 指针;
     * 4.4 里按字段名取 stream->codec, 见 common/ffmpeg_compat.h. */
    AVStream* outStream() const;
    AVCodecContext* outCodec() const;
    /* 释放编码侧与封装侧的 ffmpeg 资源(stop 的后半段). */
    void releaseEncoder();
    /* 递归清空录像缓存目录. */
    void clearQueueDir();

    bool mRecording;
    bool mPaused;
    bool mReserved1E;

    AVFormatContext* mFormatCtx;
    void* mReserved24;
    void* mReserved28;
    void* mReserved2c;

    void* mQueuePacket;
    uint8_t* mRgbPixels;
    uint8_t* mYuvBuffer;
    AVFrame* mRgbFrame;
    AVFrame* mYuvFrame;
    int32_t mFrameIndex;

    record::FrameGrabber* mGrabber;
    void* mGrabberPixels;
    SwsContext* mSws;

    std::string mFilePath;
    std::string mDirPath;

    LockSection mLockEncode;
    LockSection mLockPixels;

    CFileQueue* mQueue;
    RecordScreenThread* mScreenThread;
    bool mPixelReady;
    int32_t mWidth;
    int32_t mHeight;
    bool mMiniCodeMode;

    /* 原库线程宿主就是 Ogre::OSThread 自身; 该基类在 src/gen 里仍是空体骨架,
     * 这里挂一个语义等价的线程宿主, 不改基类, 也不与 RENDER 批次抢占同一个类. */
    record::ThreadHost mHost;
    /* 封装头是否已写成功. 原库没有这一位, 它在 record 中途失败时直接把半成品留给进程退出;
     * 重建版要能干净收尾, 否则 av_write_trailer 会在没写过头的上下文上跑. */
    bool mHeaderWritten;
};

}  /* namespace Ogre */

#endif
