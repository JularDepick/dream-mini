/* REC-01: 录像链路的引擎侧适配层.
 *
 * 为什么需要这一层: MCIWrap 与 RecordScreenThread 在原库里依赖四个引擎设施, 它们分别属于
 * 尚未重建的批次, 本批不能凭空引用:
 *   Ogre::Timer::getSystemTick   (0x00EADB0C)  RENDER 批次; 仓库里只有 C 风格桩
 *   Ogre::OSThread::start/shutdown(0x00E9C6A8) RENDER 批次; src/gen 里是空体骨架, 起不了线程
 *   Ogre::RenderTexture          (0x00EF1574)  RENDER 批次; 未重建
 *   MiniCodeManager::getInstance (0x00)        NET/UI 批次; 未重建
 * 因此本文件给出语义等价的最小真实实现(真实时钟 / 真实 pthread / 真实 glReadPixels),
 * 不用空桩冒充, 也不改他人正在改的 src/platform 与 src/gen. 待对应批次落地后按同名同义替换,
 * 调用方(MCIWrap / RecordScreenThread / CFileQueue)不改.
 *
 * 录像链路的速度基线来自这三处的实测值:
 *   采集节拍 50 毫秒(RecordScreenThread::_run 的 0x32/0x33 比较),
 *   Ogre::Timer::getSystemTick 是毫秒单调时钟(与 RecordPkgManager 的计时字段同基准),
 *   像素回读是 4 字节/像素, 由 MCIWrap 按 w*h*4 分配缓冲反证. */
#ifndef ENGINE_OGRE_RENDER_OGRERECORDSUPPORT_H
#define ENGINE_OGRE_RENDER_OGRERECORDSUPPORT_H

#include <pthread.h>

#include <cstdint>
#include <vector>

namespace Ogre {
namespace record {

/* 原库 Ogre::Timer::getSystemTick: 毫秒单调时钟, 用于采集节拍与超时判定. */
uint32_t getSystemTick();

/* 原库 Ogre::OSThread 的线程宿主语义: start 起线程并循环调 _run, _run 返回 false 或
 * shutdown 置停止位即退出. 原库用 OSEvent 做 1 毫秒节拍唤醒, 事件类未重建, 这里用
 * 1 毫秒 nanosleep 等价实现(节拍粒度相同, 停止延迟上限 1 毫秒): */
class ThreadHost {
public:
    /* 线程体: 返回 false 表示要退出(对应原库 _run 返回 stopRequested == 0 的反面). */
    typedef bool (*TickFn)(void* owner);

    ThreadHost();
    ~ThreadHost();

    bool start(void* owner, TickFn tick);
    /* 置停止位并等待线程结束; 可重复调用. */
    void stop();
    bool running() const { return mRunning; }

private:
    ThreadHost(const ThreadHost&);
    ThreadHost& operator=(const ThreadHost&);

    static void* entry(void* self);

    pthread_t mThread;
    void* mOwner;
    TickFn mTick;
    bool mRunning;
    bool volatile mStopRequested;
};

/* 原库 Ogre::RenderTexture 在本链路里只承担一件事: 提供一个可回读的 RGBA8 像素缓冲,
 * 供 MCIWrap::updateGetPicPre 拷走一帧. RENDER 批次重建 RenderTexture 之前, 这里直接对
 * 当前 EGL 后缓冲做 glReadPixels, 语义等价(录屏就是要屏幕上这一帧), 且不引入离屏 FBO.
 * 无 GL 上下文(纯逻辑线程或未初始化渲染)时 readback 返回空指针, 由调用方跳过该帧. */
class FrameGrabber {
public:
    FrameGrabber();
    ~FrameGrabber();

    /* 原库 record 里的 new RenderTexture(4, {w,h,1,1,0x1c}, {4,0,w,h}) 与
     * startMiniCodeRT 里的 240x180 那条路径. */
    bool create(int32_t width, int32_t height);
    void destroy();
    bool isCreated() const;

    /* 回读一帧 RGBA8 到内部缓冲; 返回的指针在下一次 readback 前有效. */
    uint8_t* readback();

    int32_t width() const { return mWidth; }
    int32_t height() const { return mHeight; }

private:
    FrameGrabber(const FrameGrabber&);
    FrameGrabber& operator=(const FrameGrabber&);

    int32_t mWidth;
    int32_t mHeight;
    std::vector<uint8_t> mPixels;
};

/* 原库 Ogre::Root::getRenderType(): 1 = GL 后端(决定像素通道序), 0 = 其它.
 * 单独放在本层, 是为了让 OgreRoot.h 与 gen/types.h(里面有同名 XMLElement 的冲突)不在同一个
 * 编译单元里碰面: 录像类只 include 本层, 由本层去 include OgreRoot.h. */
int32_t getRenderType();
/* 渲染系统单例是否可用(原库判定 Root::getSingleton() 非空). */
bool isRenderSystemReady();

/* MiniCodeManager 的小地图预览门控. 原库在 MCIWrap 里有三处读它:
 *   getInstance()->(vt[0])()            预览是否开着
 *   全局 +0x6d                          小地图录制开关
 *   全局 +0x44                          回读时机门
 * 子系统未重建, 这里用进程内状态承载, 语义与调用点一致. */
bool isMiniCodeActive();
void setMiniCodeActive(bool active);
bool isMiniCodeRenderEnabled();
void setMiniCodeRenderEnabled(bool enabled);
/* 原库 MiniCodeManager::copyToRenderTexBuff(data, bytes, w, h). */
void copyMiniCodeFrame(const uint8_t* data, size_t bytes, int32_t width, int32_t height);

/* 原库 Ogre::SavevideoWithphoto(char const*) @ 0x00EE0278: 交 Java 侧
 * GameBaseActivity.SavevideoWithphoto(String) -> FileUtils._SavevideoWithphoto,
 * 复制到 /DCIM/miniworld/ 后删源文件并触发媒体扫描. */
void SavevideoWithphoto(const char* path);

}  /* namespace record */
}  /* namespace Ogre */

#endif
