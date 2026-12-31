/* class: Ogre::ThreadWeb */
#include "gen/render/Ogre_ThreadWeb.h"

#include "gen/th_abi.h"
#include "gen/render/render_ptr_slot.h"

// ---- ThreadWeb @ 0x010408dc ----
// 原库只调基类构造再回填本类虚表; 基类由隐式初始化调用, vptr 由宿主语言负责.
Ogre::ThreadWeb::ThreadWeb()
{
}

// ---- ~ThreadWeb @ 0x010408ac ----
// 原库回填基类 vptr 后调基类析构(本类不持有其它要释放的子对象).
Ogre::ThreadWeb::~ThreadWeb()
{
  Ogre::OSThread::~OSThread();
}

// ---- getDefaultWaitTime @ 0x0104088c
undefined4 Ogre::ThreadWeb::getDefaultWaitTime()
{
  return 0x14;
}

undefined4 Ogre::ThreadWeb::_run()
{
  return (undefined4)0;
}



int Ogre::ThreadWeb::getClassName()
{
  return (int)0;
}

// ---- spawn @ 0x010408f8 ----
// 原库把 runnable 落 +0x1c, 线程入口参数落 +0x20, 再 start(); 恒返回 1 但调用方不取.
// 4 字节槽放不下宿主指针, 走 RenderSlot 侧表(与 Ogre::Entity 的指针槽同口径).
// ---- spawn_2 @ 0x010408f8
void Ogre::ThreadWeb::spawn(Ogre::IRunnable* runnable, int, int entry)
{
  *thAt<0x1c, unsigned int>(this) = (unsigned int)Ogre::RenderSlot::Put(this, 0x1c, runnable);
  *thAt<0x20, unsigned int>(this) = (unsigned int)entry;
  Ogre::OSThread::start();
}

static_assert(sizeof(Ogre::Ogre_ThreadWeb_layout32) == 36, "sizeof mismatch for Ogre::ThreadWeb");
static_assert(offsetof(Ogre::Ogre_ThreadWeb_layout32, f001c_ptr) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ThreadWeb_layout32, f0020_u32) == 32, "offset mismatch");
