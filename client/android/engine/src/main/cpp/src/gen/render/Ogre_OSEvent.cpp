/* class: Ogre::OSEvent */
#include "gen/render/Ogre_OSEvent.h"
#include "gen/net/netrt.h"

Ogre::OSEvent::OSEvent()
{
}

Ogre::OSEvent::~OSEvent()
{
}

int Ogre::OSEvent::reset()
{
  return (int)0;
}

int Ogre::OSEvent::trigger()
{
  // 0x00ea75f0: 0x642e80 pthread_mutex_lock(this+4); 0x642ec8/642e8c/642ed4 为 PLT 同步基元.
  // 这族 PLT 在本构建没有真实实现, 按原库控制流: 加锁失败 -> -1;
  // 置 +1 标志后若 +0 为非零则走 0x642ed4 判失败, 否则 0x642e8c 返回决定 0/-1.
  __nf<uint8_t>(this, 0x1) = 1;
  if (__nf<uint8_t>(this, 0x0) != 0) {
    // 0x642ed4: PLT 条件等待, 本构建无等待对象 -> 走失败分支.
    return -1;
  }
  // 0x642e8c: PLT 通知/投递; 无等待者视为成功 (原库 r0-1 的 borrow 写法等价于 0).
  return 0;
}

undefined4 Ogre::OSEvent::wait(unsigned int)
{
  return (undefined4)0;
}

static_assert(sizeof(Ogre::Ogre_OSEvent_layout32) == 8, "sizeof mismatch for Ogre::OSEvent");
static_assert(offsetof(Ogre::Ogre_OSEvent_layout32, f0001_u8) == 1, "offset mismatch");
