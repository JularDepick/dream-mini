/* class: Ogre::OSThread */
#include "gen/render/Ogre_OSThread.h"

#include <new>
#include "gen/render/Ogre_OSEvent.h"
#include "gen/net/netrt.h"

// ---- OSThread @ 0x00e9c680
// 原库重写 vptr, 清 +4 与 +0x14, 在 +2 构造 OSEvent(0,0,this_vptr,param_4).
// 宿主侧 vptr 由语言负责; OSEvent 子对象 placement-new 到 +2.
Ogre::OSThread::OSThread()
{
  this->f0004_u32 = 0u;
  new (reinterpret_cast<unsigned char*>(this) + 2) Ogre::OSEvent();
  this->f0014_u32 = 0u;
}

// ---- ~OSThread @ 0x00e9c72c
// 原库重写 vptr, 调 shutdown(), 再析构 +2 的 OSEvent 子对象.
Ogre::OSThread::~OSThread()
{
  this->shutdown();
  reinterpret_cast<Ogre::OSEvent*>(reinterpret_cast<unsigned char*>(this) + 2)->~OSEvent();
}

// ---- getDefaultWaitTime @ 0084a4a8
undefined4 Ogre::OSThread::getDefaultWaitTime()

{
  return 0xffffffffu;
}

// ---- _onThreadStart @ 00747230
void Ogre::OSThread::_onThreadStart()

{
  return;
}

// ---- _onThreadEnd @ 00747234
void Ogre::OSThread::_onThreadEnd()

{
  return;
}

// ---- getClassName @ 00e9c60c ----
// 反汇编: ldr r0,[pc,#4] 池字 0x00bd11e6 / add r0,pc -> 指向镜像 0x01a6d7f8 处的 "OSThread".
int Ogre::OSThread::getClassName()

{
  return (int)(intptr_t) "OSThread";
}

void Ogre::OSThread::shutdown()
{
  // 0x00e9c704: 线程句柄(this+4) 非空才关; 置 +0x14=1, 调 OSEvent::trigger(this+8),
  // 再线程 join (PLT 0x642dcc), 最后句柄清零.
  if (__nf<uint32_t>(this, 0x4) != 0) {
    __nf<uint32_t>(this, 0x14) = 1;
    reinterpret_cast<Ogre::OSEvent *>(reinterpret_cast<unsigned char *>(this) + 8)->trigger();
    // 原库在 join 后重读句柄槽再清零; volatile 防止编译器复用前面条件里的加载.
    *reinterpret_cast<volatile uint32_t *>(reinterpret_cast<char *>(this) + 0x4) = 0;
  }
  return;
}

void Ogre::OSThread::start()

{
}

static_assert(sizeof(Ogre::Ogre_OSThread_layout32) == 28, "sizeof mismatch for Ogre::OSThread");
static_assert(offsetof(Ogre::Ogre_OSThread_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OSThread_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OSThread_layout32, f0018_u32) == 24, "offset mismatch");
