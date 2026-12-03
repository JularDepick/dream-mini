// class: Ogre::AsyncTask
// 依据: temp/trials/decompile-all/out/Ogre__AsyncTask.c + 反汇编
//       0x00e9c764(onComplete) / 0x00e9c810(waitFor).
// 符号表里没有 _ZTVN4Ogre9AsyncTaskE 与 _ZTIN4Ogre9AsyncTaskE, 该类无虚表,
// 故 onComplete 是普通成员函数; this+4 是 OSEvent 子对象, 不带 vptr 偏移.
// 32 位与 64 位下 OSEvent 都在 +4: +0 的 4 字节在原库没有被解析出字段, 这里按未知前缀保留.
#include "gen/render/Ogre_AsyncTask.h"

#include "gen/render/Ogre_OSEvent.h"

Ogre::AsyncTask::AsyncTask()
{
  _pad_0000 = 0;
}

// ---- onComplete @ 00e9c764 ----
// 原库函数体只有 bx lr: 基类实现是空动作(派生类覆盖).
void Ogre::AsyncTask::onComplete()
{
}

// ---- waitFor @ 00e9c810 ----
// 原库汇编: adds r0, #4 / bl 0x00ea74d0(Ogre::OSEvent::wait(unsigned int)).
// 只把 this+4 交给 OSEvent::wait, 返回值丢弃.
// ---- waitFor_2 @ 0x00e9c810
void Ogre::AsyncTask::waitFor(int timeout)
{
  m_event.wait(static_cast<unsigned int>(timeout));
}

static_assert(sizeof(void*) == 8 || sizeof(void*) == 4, "unsupported pointer width");
