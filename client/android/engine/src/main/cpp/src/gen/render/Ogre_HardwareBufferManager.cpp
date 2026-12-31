/* class: Ogre::HardwareBufferManager */
#include "gen/render/Ogre_HardwareBufferManager.h"
#include "gen/render/Ogre_Timer.h"
#include "gen/th_abi.h"

#include <new>

// 原库 getHBuf 等处经 GOT 槽取得的管理器单例指针.
Ogre::HardwareBufferManager* Ogre::gHardwareBufferManagerSingleton = 0;

// ---- HardwareBufferManager @ 0x01036d1c ----
// 原库: 管理器单例槽整字落 this, +0x04/+0x08/+0x0c 清零, +0x10 取 Timer::getSystemTick(),
// +0x14 清零.
Ogre::HardwareBufferManager::HardwareBufferManager()
{
  gHardwareBufferManagerSingleton = this;
  f0004_ptr = 0;
  f0008_ptr = 0;
  f000c_ptr = 0;
  f0010_u32 = static_cast<unsigned int>(Ogre::Timer::getSystemTick());
  f0014_u32 = 0;
}

// ---- ~HardwareBufferManager @ 0x01036d64 ----
// 原库两条: +0x04 的临时缓冲对象非空即 operator delete(0x01036d72 起);
// 随后把管理器单例槽整字清零(0x01036d7c 起).
Ogre::HardwareBufferManager::~HardwareBufferManager()
{
  if (f0004_ptr != 0u) {
    ::operator delete(reinterpret_cast<void*>((uintptr_t)f0004_ptr));
  }
  gHardwareBufferManagerSingleton = 0;
}

// ---- garbageCollect @ 0x01036e70 ----
// 原库: 用 Timer::getSystemTick 与 +0x10 上次刻度求差, 差值按 500 上限截断,
// 再把差值累加进 +0x10 与 +0x14 两个计数槽.
// ---- garbageCollect_2 @ 0x01036e70
void Ogre::HardwareBufferManager::garbageCollect()
{
  const int now = Ogre::Timer::getSystemTick();
  unsigned int elapsed =
      static_cast<unsigned int>(now) - *thAt<0x10, unsigned int>(this);
  if (elapsed > 500u) {
    elapsed = 500u;
  }
  *thAt<0x10, unsigned int>(this) = elapsed + *thAt<0x10, unsigned int>(this);
  *thAt<0x14, unsigned int>(this) = elapsed + *thAt<0x14, unsigned int>(this);
}

// ---- getTmpBuffer @ 0x01036da8
undefined1 * Ogre::HardwareBufferManager::getTmpBuffer(unsigned int)
{
  return 0;
}

static_assert(sizeof(Ogre::Ogre_HardwareBufferManager_layout32) == 24, "sizeof mismatch for Ogre::HardwareBufferManager");
static_assert(offsetof(Ogre::Ogre_HardwareBufferManager_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_HardwareBufferManager_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_HardwareBufferManager_layout32, f000c_ptr) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_HardwareBufferManager_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_HardwareBufferManager_layout32, f0014_u32) == 20, "offset mismatch");
