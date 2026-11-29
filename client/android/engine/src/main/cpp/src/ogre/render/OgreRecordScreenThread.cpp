/* REC-01: RecordScreenThread 的 7 个函数. */
#include <cstdint>

#include "ogre/render/OgreMCIWrap.h"
#include "ogre/render/OgreRecordScreenThread.h"

namespace {

const char* const kFileName = "RecordScreenThread";
/* 采集节拍: 原库 0x00df0f9c 的比较字面量 0x33 与累加量 0x32, 即 50 毫秒一拍. */
const uint32_t kTickStepMs = 0x32;
const uint32_t kTickThresholdMs = 0x33;

}  /* namespace */

// orig: 0x00df0fe8
RecordScreenThread::RecordScreenThread(Ogre::MCIWrap* wrap)
    : mWrap(wrap), mLastTick(Ogre::record::getSystemTick())
{
}

// orig: 0x00df0f80
RecordScreenThread::~RecordScreenThread()
{
    shutdownReal();
}

// orig: 0x00df0fc8
void RecordScreenThread::deleteThis()
{
    delete this;
}

// orig: 0x00df0f70
undefined4 RecordScreenThread::getDefaultWaitTime()
{
    return 1;
}

// orig: 0x00df0f9c
undefined4 RecordScreenThread::_run()
{
    for (;;) {
        uint32_t now = Ogre::record::getSystemTick();
        if (now - mLastTick < kTickThresholdMs) {
            break;
        }
        if (mWrap != nullptr) {
            mWrap->updateGetPic();
        }
        mLastTick += kTickStepMs;
    }
    /* 原库返回 *(this + 0x14) == 0, 即基类的停止位取反. */
    return (f0014_u32 == 0) ? 1u : 0u;
}

// orig: 0x00df0f74
int RecordScreenThread::getClassName()
{
    return static_cast<int>(reinterpret_cast<intptr_t>(kFileName));
}

// orig: 0x00df1018
void RecordScreenThread::startReal()
{
    mLastTick = Ogre::record::getSystemTick();
    Ogre::OSThread::start();
    mHost.start(this, &RecordScreenThread::tickThunk);
}

void RecordScreenThread::shutdownReal()
{
    /* 置基类停止位后再停线程, 让 _run 的最后一个返回值不再要求继续. */
    f0014_u32 = 1;
    mHost.stop();
}

bool RecordScreenThread::tickThunk(void* owner)
{
    RecordScreenThread* self = static_cast<RecordScreenThread*>(owner);
    if (self == nullptr) {
        return false;
    }
    return self->_run() != 0;
}
