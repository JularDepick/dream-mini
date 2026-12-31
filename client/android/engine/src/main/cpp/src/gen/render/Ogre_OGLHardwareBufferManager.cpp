/* class: Ogre::OGLHardwareBufferManager */
#include "gen/render/Ogre_OGLHardwareBufferManager.h"
#include "gen/th_abi.h"

#include "gen/render/Ogre_HardwareBufferPool.h"
#include "gen/render/render_ptr_slot.h"

Ogre::OGLHardwareBufferManager::OGLHardwareBufferManager()
{
}

Ogre::OGLHardwareBufferManager::~OGLHardwareBufferManager()
{
}

// ---- createStaticVB @ 0x00f869e4 ----
// 反汇编: r0=0x1c 槽(顶点缓冲池), r1 原样(size), bl allocBuffer; 返回非空则 [r0+0x18]=r2.
void Ogre::OGLHardwareBufferManager::createStaticVB(unsigned int size, unsigned int type)
{
  Ogre::HardwareBufferPool* pool =
      Ogre::RenderSlot::Ptr<Ogre::HardwareBufferPool>(this, 0x1c, f001c_u32);
  if (pool == 0) {
    return;
  }
  Ogre::HardwareBuffer* buffer = pool->allocBuffer(size);
  if (buffer != 0) {
    // 原库把第三实参写进缓冲对象的 +0x18 槽; HardwareBuffer 侧尚未定名该成员,
    // 按反汇编实测偏移写.
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(buffer) + 0x18) = type;
  }
}

// ---- createStaticIB @ 0x00f869f8 ----
// 反汇编: size = 索引数 << 1(16 位索引), r0=0x20 槽(索引缓冲池), bl allocBuffer;
// 返回非空则 [r0+0x18]=2(索引缓冲类型标签).
void Ogre::OGLHardwareBufferManager::createStaticIB(unsigned int count)
{
  Ogre::HardwareBufferPool* pool =
      Ogre::RenderSlot::Ptr<Ogre::HardwareBufferPool>(this, 0x20, f0020_u32);
  if (pool == 0) {
    return;
  }
  Ogre::HardwareBuffer* buffer = pool->allocBuffer(count << 1);
  if (buffer != 0) {
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(buffer) + 0x18) = 2;
  }
}

// ---- createDynamicVB @ 0x00f868ec ----
// 反汇编: 0x2c 槽上的动态顶点缓冲对象被复用 —— size 写进它 +0x10 槽, 类型写进 +0x18 槽,
// 再把这个对象原样返回. 原库不做空判, 这里保持一致.
void Ogre::OGLHardwareBufferManager::createDynamicVB(unsigned int size, unsigned int type)
{
  unsigned char* buffer =
      static_cast<unsigned char*>(Ogre::RenderSlot::Ptr<void>(this, 0x2c, this->f002c_ptr));
  *reinterpret_cast<unsigned int*>(buffer + 0x10) = size;
  *reinterpret_cast<unsigned int*>(buffer + 0x18) = type;
}

// ---- createDynamicIB @ 0x00f868f8 ----
undefined4 Ogre::OGLHardwareBufferManager::createDynamicIB(unsigned int)
{
  return *thAt<0x30, uint32_t>(this);
}

void Ogre::OGLHardwareBufferManager::onLostDevice()
{
}

int Ogre::OGLHardwareBufferManager::onResetDevice()
{
  return (int)0;
}

static_assert(sizeof(Ogre::Ogre_OGLHardwareBufferManager_layout32) == 52, "sizeof mismatch for Ogre::OGLHardwareBufferManager");
static_assert(offsetof(Ogre::Ogre_OGLHardwareBufferManager_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLHardwareBufferManager_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLHardwareBufferManager_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLHardwareBufferManager_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLHardwareBufferManager_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLHardwareBufferManager_layout32, f002c_ptr) == 44, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLHardwareBufferManager_layout32, f0030_ptr) == 48, "offset mismatch");
