/* class: Ogre::ReachabilityManager */
#include "gen/render/Ogre_ReachabilityManager.h"

#include <new>

Ogre::ReachabilityManager::ReachabilityManager()
{
}

// ---- ~ReachabilityManager @ 0x00b02e24 ----
// 反编译: +0x00 vptr 写(跳过区); 先 LockSection::~LockSection(+0x14), 再内联的
// std::vector 析构: end(+0x08) = begin(+0x04) 后 operator delete(begin).
// 成员销毁序为声明逆序, 故 +0x14 的锁先于 +0x04.. 的矢量体销毁, 与原库一致.
// 注: 重建侧把 +0x14 的内嵌 LockSection 记为填充字节(全仓同类布局同一口径),
// 因此这里只逐条还原可写的两处偏移.
Ogre::ReachabilityManager::~ReachabilityManager()
{
  f0008_ptr = f0004_ptr;
  void* storage = reinterpret_cast<void*>(static_cast<uintptr_t>(f0004_ptr));
  if (storage != 0) {
    ::operator delete(storage);
  }
}

undefined4 Ogre::ReachabilityManager::AddObserver(Ogre::ReachabilityObserver*)
{
  return (undefined4)0;
}

int Ogre::ReachabilityManager::GetInstance()
{
  return (int)0;
}

void Ogre::ReachabilityManager::OnReachabilityChanged(int)
{
}

void Ogre::ReachabilityManager::RemoveObserver(Ogre::ReachabilityObserver*)
{
}

unsigned int Ogre::ReachabilityManager::instance_ = 0;

static_assert(sizeof(Ogre::Ogre_ReachabilityManager_layout32) == 20, "sizeof mismatch for Ogre::ReachabilityManager");
static_assert(offsetof(Ogre::Ogre_ReachabilityManager_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ReachabilityManager_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ReachabilityManager_layout32, f000c_ptr) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ReachabilityManager_layout32, f0010_u32) == 16, "offset mismatch");
