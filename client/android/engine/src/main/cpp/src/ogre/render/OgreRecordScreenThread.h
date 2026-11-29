/* REC-01: RecordScreenThread, 原库 0x00DF0F70 起的 7 个函数.
 * 依据: 工程文档;
 *       struct-extract 的布局(36 字节, 继承 Ogre::OSThread, 只有两个自有字段).
 *
 * 语义: 采集线程. 每轮取一次毫秒时钟, 与上次节拍比较: 差值不足 0x33(51 毫秒)就退出本轮,
 *       否则调一次 MCIWrap::updateGetPic, 并把节拍累加 0x32(50 毫秒) 追上(补帧不丢节拍).
 *       返回值是停止位取反, 由 Ogre::OSThread 的线程循环判定是否继续.
 *
 * 原库布局(32 位, 括号内为本类成员名):
 *   +0x00 Ogre::OSThread 基类 28 字节
 *   +0x1c MCIWrap* 采集对象        (mWrap)
 *   +0x20 uint32 上次节拍(毫秒)    (mLastTick)
 * 虚表 7 槽, 本类覆写 getDefaultWaitTime / _run / getClassName 三个. */
#ifndef ENGINE_OGRE_RENDER_OGRERECORDSCREENTHREAD_H
#define ENGINE_OGRE_RENDER_OGRERECORDSCREENTHREAD_H

#include <cstdint>

#include "gen/render/Ogre_OSThread.h"
#include "ogre/render/OgreRecordSupport.h"

/* 原库的 RecordScreenThread 是全局命名空间里的类(参考实现符号不带 Ogre:: 前缀), 继承
 * Ogre::OSThread; gen/types.h 里也按全局类做前向声明, 因此这里不放进 namespace Ogre. */
class RecordScreenThread : public Ogre::OSThread {
public:
    /* orig: 0x00df0fe8 构造即取一次当前时钟作为节拍起点. */
    explicit RecordScreenThread(Ogre::MCIWrap* wrap);
    /* orig: 0x00df0f80 */
    virtual ~RecordScreenThread();
    /* orig: 0x00df0fc8 删除器(原库虚表槽 1). */
    void deleteThis();

    /* orig: 0x00df0f70 恒返回 1. */
    virtual undefined4 getDefaultWaitTime();
    /* orig: 0x00df0f9c */
    virtual undefined4 _run();
    /* orig: 0x00df0f74 原库返回 "RecordScreenThread" 字符串地址. */
    virtual int getClassName();

    /* orig: 0x00df1018 重置节拍并起线程. */
    void startReal();
    /* 原库 MCIWrap::stop 里对采集线程调的是 Ogre::OSThread::shutdown; 基类在该处仍是空体
     * 骨架, 这里补一个真正停线程的入口, 由 MCIWrap::stop 调用. */
    void shutdownReal();

private:
    RecordScreenThread(const RecordScreenThread&);
    RecordScreenThread& operator=(const RecordScreenThread&);

    static bool tickThunk(void* owner);

    Ogre::MCIWrap* mWrap;
    uint32_t mLastTick;
    Ogre::record::ThreadHost mHost;
};

#endif