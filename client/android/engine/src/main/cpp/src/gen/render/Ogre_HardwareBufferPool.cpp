/* class: Ogre::HardwareBufferPool */
#include "gen/render/Ogre_HardwareBufferPool.h"

// ---- HardwareBufferPool @ 0x01036e94 ----
Ogre::HardwareBufferPool::HardwareBufferPool()
{
  /* 原库 0x01036ea2..0x01036eb8: 两组链表哨兵自指 this+4 / this+0x10, +0xc 与 +0x18 清零,
     尾部落 LockSection(this+0x1c). 自指值取字段自身地址, 随 vptr 宽度自动落在逻辑槽上;
     原先写 this+1 / this+4 是对指针做加法(= +0x30 / +0xc0 字节), 不是字段地址. */
  f0004_ptr = (unsigned int)(uintptr_t)&f0004_ptr;
  f0008_u32 = (unsigned int)(uintptr_t)&f0004_ptr;
  f000c_u32 = 0;
  f0010_ptr = (unsigned int)(uintptr_t)&f0010_ptr;
  f0014_u32 = (unsigned int)(uintptr_t)&f0010_ptr;
  f0018_u32 = 0;
}

Ogre::HardwareBufferPool::~HardwareBufferPool()
{
}

// ---- allocBuffer @ 0x01036fa8
Ogre::HardwareBuffer* Ogre::HardwareBufferPool::allocBuffer(unsigned int)
{
  return 0;
}

void Ogre::HardwareBufferPool::freeBuffer(Ogre::HardwareBuffer*)
{
}


// ---- garbageCollect @ 0x010371ac
void Ogre::HardwareBufferPool::garbageCollect()
{
}

void Ogre::HardwareBufferPool::onLostDevice()
{
}

undefined4 Ogre::HardwareBufferPool::onResetDevice()
{
  return (undefined4)0;
}

unsigned int Ogre::HardwareBufferPool::m_FreeBufferBytes = 0;

unsigned int Ogre::HardwareBufferPool::m_FreeBufferNum = 0;

unsigned int Ogre::HardwareBufferPool::m_TotalBufferBytes = 0;

unsigned int Ogre::HardwareBufferPool::m_TotalBufferNum = 0;

static_assert(sizeof(Ogre::Ogre_HardwareBufferPool_layout32) == 40, "sizeof mismatch for Ogre::HardwareBufferPool");
static_assert(offsetof(Ogre::Ogre_HardwareBufferPool_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_HardwareBufferPool_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_HardwareBufferPool_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_HardwareBufferPool_layout32, f0010_ptr) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_HardwareBufferPool_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_HardwareBufferPool_layout32, f0018_u32) == 24, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(Ogre::Ogre_HardwareBufferPool_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_HardwareBufferPool_layout32, f0020_u8) == 32, "offset mismatch");
