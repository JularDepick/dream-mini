/* REC-01: 录像链路适配层的实现. 见 OgreRecordSupport.h 的说明. */
#include <GLES2/gl2.h>
#include <dlfcn.h>
#include <jni.h>
#include <sys/time.h>
#include <time.h>

#include <cstring>

#include "ogre/core/OgreRoot.h"
#include "ogre/render/OgreRecordSupport.h"
#include "platform/JniHelper.h"
#include "platform/engine_hooks.h"

namespace Ogre {
namespace record {

namespace {

const char* const kFile = "gamerecord/OgreMCI.cpp";

/* 原库 OSEvent 的 1 毫秒节拍(getDefaultWaitTime 恒返回 1). */
const long kTickNanoseconds = 1000000L;

/* 原库三个全局门控位的本地承载. */
bool g_miniCodeActive = false;
bool g_miniCodeRenderEnabled = false;

struct MiniCodeFrame {
    std::vector<uint8_t> pixels;
    int32_t width;
    int32_t height;

    MiniCodeFrame() : width(0), height(0) {}
};

MiniCodeFrame g_miniCodeFrame;

/* 引擎的 CMakeLists 只链 libGLESv2, 没有 libEGL, 而判断"当前线程有没有 GL 上下文"只能靠
 * eglGetCurrentContext. 这里按需从 libEGL.so 解析该入口, 不新增链接依赖, 也不需要改 CMake.
 * 解析失败(理论上不会)时按"没有上下文"处理, 采集侧只跳过当帧, 不影响编码线程. */
typedef void* (*EglGetCurrentContextFn)();

EglGetCurrentContextFn eglGetCurrentContextEntry()
{
    static EglGetCurrentContextFn entry = nullptr;
    static bool resolved = false;
    if (!resolved) {
        resolved = true;
        void* handle = dlopen("libEGL.so", RTLD_NOW);
        if (handle != nullptr) {
            entry = reinterpret_cast<EglGetCurrentContextFn>(dlsym(handle, "eglGetCurrentContext"));
        }
    }
    return entry;
}

}  /* namespace */

uint32_t getSystemTick()
{
    struct timespec ts;
    if (clock_gettime(CLOCK_MONOTONIC, &ts) != 0) {
        return 0;
    }
    return static_cast<uint32_t>(static_cast<uint64_t>(ts.tv_sec) * 1000u +
                                 static_cast<uint64_t>(ts.tv_nsec) / 1000000u);
}

ThreadHost::ThreadHost()
    : mOwner(nullptr), mTick(nullptr), mRunning(false), mStopRequested(false)
{
    mThread = 0;
}

ThreadHost::~ThreadHost()
{
    stop();
}

void* ThreadHost::entry(void* self)
{
    ThreadHost* host = static_cast<ThreadHost*>(self);
    while (!host->mStopRequested) {
        if (host->mTick == nullptr || !host->mTick(host->mOwner)) {
            break;
        }
        /* 原库 _run 返回后由 OSEvent 等待 getDefaultWaitTime() 毫秒再进下一轮. */
        struct timespec sleepFor;
        sleepFor.tv_sec = 0;
        sleepFor.tv_nsec = kTickNanoseconds;
        nanosleep(&sleepFor, nullptr);
    }
    return nullptr;
}

bool ThreadHost::start(void* owner, TickFn tick)
{
    if (mRunning) {
        return true;
    }
    mOwner = owner;
    mTick = tick;
    mStopRequested = false;
    if (pthread_create(&mThread, nullptr, &ThreadHost::entry, this) != 0) {
        engine::LogSetCurParam(kFile, 0x1e, engine::kLogError);
        engine::LogMessage("pthread_create failed");
        mThread = 0;
        return false;
    }
    mRunning = true;
    return true;
}

void ThreadHost::stop()
{
    if (!mRunning) {
        return;
    }
    mStopRequested = true;
    pthread_join(mThread, nullptr);
    mThread = 0;
    mRunning = false;
}

FrameGrabber::FrameGrabber() : mWidth(0), mHeight(0) {}

FrameGrabber::~FrameGrabber()
{
    destroy();
}

bool FrameGrabber::create(int32_t width, int32_t height)
{
    if (width <= 0 || height <= 0) {
        return false;
    }
    mWidth = width;
    mHeight = height;
    /* 原库按 4 字节/像素分配: record 里 new(w * h * 4) 与 memcpy(w * h * 4) 两处一致. */
    mPixels.assign(static_cast<size_t>(width) * static_cast<size_t>(height) * 4u, 0);
    return true;
}

void FrameGrabber::destroy()
{
    mWidth = 0;
    mHeight = 0;
    mPixels.clear();
}

bool FrameGrabber::isCreated() const
{
    return mWidth > 0 && mHeight > 0 && !mPixels.empty();
}

uint8_t* FrameGrabber::readback()
{
    if (!isCreated()) {
        return nullptr;
    }
    /* 没有当前 EGL 上下文时 glReadPixels 无意义, 直接放弃这一帧, 让编码线程照常跑空转. */
    EglGetCurrentContextFn currentContext = eglGetCurrentContextEntry();
    if (currentContext == nullptr || currentContext() == nullptr) {
        return nullptr;
    }
    glPixelStorei(GL_PACK_ALIGNMENT, 1);
    glReadPixels(0, 0, mWidth, mHeight, GL_RGBA, GL_UNSIGNED_BYTE, mPixels.data());
    if (glGetError() != GL_NO_ERROR) {
        return nullptr;
    }
    return mPixels.data();
}

int32_t getRenderType()
{
    Ogre::Root* root = Ogre::Root::getSingleton();
    if (root == nullptr) {
        return 0;
    }
    return root->getRenderType();
}

bool isRenderSystemReady()
{
    return Ogre::Root::getSingleton() != nullptr;
}

bool isMiniCodeActive()
{
    return g_miniCodeActive;
}

void setMiniCodeActive(bool active)
{
    g_miniCodeActive = active;
}

bool isMiniCodeRenderEnabled()
{
    return g_miniCodeRenderEnabled;
}

void setMiniCodeRenderEnabled(bool enabled)
{
    g_miniCodeRenderEnabled = enabled;
}

void copyMiniCodeFrame(const uint8_t* data, size_t bytes, int32_t width, int32_t height)
{
    if (data == nullptr || bytes == 0) {
        return;
    }
    g_miniCodeFrame.pixels.assign(data, data + bytes);
    g_miniCodeFrame.width = width;
    g_miniCodeFrame.height = height;
}

void SavevideoWithphoto(const char* path)
{
    appplay::JNIMethodInfo info;
    if (!appplay::JNIHelper::GetStaticMethodInfo(info, "org/appplay/lib/GameBaseActivity",
                                                 "SavevideoWithphoto",
                                                 "(Ljava/lang/String;)V")) {
        engine::LogSetCurParam(kFile, 0x2a4, engine::kLogWarn);
        engine::LogMessage("SavevideoWithphoto not found");
        return;
    }
    jstring jpath = info.env->NewStringUTF((path != nullptr) ? path : "");
    info.env->CallStaticVoidMethod(info.classID, info.methodID, jpath);
    info.env->DeleteLocalRef(jpath);
}

}  /* namespace record */
}  /* namespace Ogre */