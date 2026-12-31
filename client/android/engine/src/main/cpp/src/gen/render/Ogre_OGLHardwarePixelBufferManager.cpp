/* class: Ogre::OGLHardwarePixelBufferManager */
#include "gen/render/Ogre_OGLHardwarePixelBufferManager.h"
#include "gen/th_abi.h"

Ogre::OGLHardwarePixelBufferManager::OGLHardwarePixelBufferManager()
{
}

// ---- ~OGLHardwarePixelBufferManager @ 0x00f87008
// 原库重写 vptr 后释放 +0x30 与 +0x24 两处指针, 再调基类析构.
Ogre::OGLHardwarePixelBufferManager::~OGLHardwarePixelBufferManager()
{
  if (this->f0030_ptr != 0u) {
    ::operator delete(reinterpret_cast<void*>(static_cast<uintptr_t>(this->f0030_ptr)));
  }
  if (this->f0024_ptr != 0u) {
    ::operator delete(reinterpret_cast<void*>(static_cast<uintptr_t>(this->f0024_ptr)));
  }
  Ogre::HardwarePixelBufferManager::~HardwarePixelBufferManager();
}

void Ogre::OGLHardwarePixelBufferManager::newPixelBufferPool(Ogre::HardwareBufferUsage, Ogre::TextureDesc const&)
{
}

void Ogre::OGLHardwarePixelBufferManager::onLostDevice()
{
}

undefined4 Ogre::OGLHardwarePixelBufferManager::onResetDevice()
{
  return (undefined4)0;
}

// ---- releaseFrameBuffer @ 0x00f87574
void Ogre::OGLHardwarePixelBufferManager::releaseFrameBuffer(unsigned int bufferId)
{
  // 原库遍历 +0x24..+0x28 的表 (元素 16 字节), 命中 id 则第 4 个字减一.
  unsigned int* it = *thAt<0x24, unsigned int*>(this);
  unsigned int* const end = *thAt<0x28, unsigned int*>(this);
  while (it != end) {
    if (it[0] == bufferId) {
      it[3] = it[3] - 1;
      return;
    }
    it += 4;
  }
}

// ---- releaseZBuffer @ 0x00f875a8
void Ogre::OGLHardwarePixelBufferManager::releaseZBuffer(unsigned int bufferId)
{
  // 原库遍历 +0x30..+0x34 的表 (元素 16 字节), 命中 id 则第 4 个字减一.
  unsigned int* it = *thAt<0x30, unsigned int*>(this);
  unsigned int* const end = *thAt<0x34, unsigned int*>(this);
  while (it != end) {
    if (it[0] == bufferId) {
      it[3] = it[3] - 1;
      return;
    }
    it += 4;
  }
}

void Ogre::OGLHardwarePixelBufferManager::requireFrameBuffer(unsigned int, unsigned int)
{
}

undefined4 Ogre::OGLHardwarePixelBufferManager::requireZBuffer(unsigned int, unsigned int)
{
  return (undefined4)0;
}

static_assert(sizeof(Ogre::Ogre_OGLHardwarePixelBufferManager_layout32) == 64, "sizeof mismatch for Ogre::OGLHardwarePixelBufferManager");
static_assert(offsetof(Ogre::Ogre_OGLHardwarePixelBufferManager_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLHardwarePixelBufferManager_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLHardwarePixelBufferManager_layout32, f0028_ptr) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLHardwarePixelBufferManager_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLHardwarePixelBufferManager_layout32, f0030_ptr) == 48, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLHardwarePixelBufferManager_layout32, f0034_ptr) == 52, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLHardwarePixelBufferManager_layout32, f0038_ptr) == 56, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLHardwarePixelBufferManager_layout32, f003c_u32) == 60, "offset mismatch");
