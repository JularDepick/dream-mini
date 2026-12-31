/* class: Ogre::OGLPixelBufferPool */
#include "gen/render/Ogre_OGLPixelBufferPool.h"

#include <GLES2/gl2.h>

#include "gen/render/Ogre_OGLHardwarePixelBuffer.h"
#include "gen/render/render_ptr_slot.h"
#include "gen/th_abi.h"

Ogre::OGLPixelBufferPool::OGLPixelBufferPool()

{
}

Ogre::OGLPixelBufferPool::OGLPixelBufferPool(Ogre::OGLRenderSystem*, Ogre::HardwareBufferUsage, Ogre::TextureDesc const&)

{
}

Ogre::OGLPixelBufferPool::~OGLPixelBufferPool()

{
}

int * Ogre::OGLPixelBufferPool::newPixelBuffer()

{
  return 0;
}

// ---- lock @ 00f86eb4
undefined4 Ogre::OGLPixelBufferPool::lock(Ogre::HardwarePixelBuffer*, unsigned int, Ogre::HardwareBufferLockOpt, Ogre::LockResult&)

{
  return 0;
}

// ---- unlock @ 00f86eb8
void Ogre::OGLPixelBufferPool::unlock(Ogre::HardwarePixelBuffer*, unsigned int)

{
  return;
}

void Ogre::OGLPixelBufferPool::loadSurfaceData(Ogre::HardwarePixelBuffer*, unsigned int, Ogre::SurfaceData*)

{
}

int Ogre::OGLPixelBufferPool::createRenderTarget(Ogre::HardwarePixelBuffer*, unsigned int, int, int, bool)

{
  return (int)0;
}

int Ogre::OGLPixelBufferPool::createDepthStencil(Ogre::HardwarePixelBuffer*, unsigned int)

{
  return (int)0;
}

void Ogre::OGLPixelBufferPool::createPixelBufferSysTexture(Ogre::OGLHardwarePixelBuffer*)

{
}

void Ogre::OGLPixelBufferPool::getSupportedParam(Ogre::HardwareBufferUsage, Ogre::TextureDesc const&)

{
}

// ---- getSurfaceSize @ 0x00f87454 ----
// 原库: 宽高各自右移 level 位, 下溢到 0 时按 1 处理.
// ---- getSurfaceSize_2 @ 0x00f87454
void Ogre::OGLPixelBufferPool::getSurfaceSize(unsigned int level, unsigned int& width,
                                             unsigned int& height)
{
  int w = static_cast<int>(*thAt<0x64, unsigned int>(this)) >> (level & 0xff);
  if (w == 0) {
    w = 1;
  }
  width = static_cast<unsigned int>(w);
  int h = static_cast<int>(*thAt<0x68, unsigned int>(this)) >> (level & 0xff);
  if (h == 0) {
    h = 1;
  }
  height = static_cast<unsigned int>(h);
}

// ---- onLostDevice @ 00f87294
void Ogre::OGLPixelBufferPool::onLostDevice()

{
  return;
}

undefined4 Ogre::OGLPixelBufferPool::onResetDevice()

{
  return (undefined4)0;
}

// ---- releasePixelBufferSysTexture @ 0x00f87138 ----
// 反汇编: [r1+0x14] 为 GL 纹理号, 非空且第二参真时 glDeleteTextures(1, &tex), 再清 0;
// 末句把 this+0x50 所指计数结构的 +0x8 递减(同一 +0x8 在 createPixelBufferSysTexture 里递增).
// ---- releasePixelBufferSysTexture_2 @ 0x00f87138
void Ogre::OGLPixelBufferPool::releasePixelBufferSysTexture(Ogre::OGLHardwarePixelBuffer* pixelBuffer,
                                                           bool deleteTexture)
{
  if (pixelBuffer->f0014_u32 != 0) {
    if (deleteTexture) {
      glDeleteTextures(1, reinterpret_cast<const GLuint*>(&pixelBuffer->f0014_u32));
    }
    pixelBuffer->f0014_u32 = 0;
  }
  unsigned int* stats =
      Ogre::RenderSlot::Ptr<unsigned int>(this, 0x50, f0050_u32);
  if (stats != 0) {
    stats[2] -= 1;
  }
}

void Ogre::OGLPixelBufferPool::releaseRenderTarget(_cg_ns_Ogre_OGLTextureRenderTarget*)

{
}

static_assert(sizeof(Ogre::Ogre_OGLPixelBufferPool_layout32) == 148, "sizeof mismatch for Ogre::OGLPixelBufferPool");
static_assert(offsetof(Ogre::Ogre_OGLPixelBufferPool_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLPixelBufferPool_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLPixelBufferPool_layout32, f0028_ptr) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLPixelBufferPool_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLPixelBufferPool_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLPixelBufferPool_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLPixelBufferPool_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLPixelBufferPool_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLPixelBufferPool_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLPixelBufferPool_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLPixelBufferPool_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLPixelBufferPool_layout32, f0074_u8) == 116, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLPixelBufferPool_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLPixelBufferPool_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLPixelBufferPool_layout32, f0088_ptr) == 136, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLPixelBufferPool_layout32, f008c_ptr) == 140, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLPixelBufferPool_layout32, f0090_ptr) == 144, "offset mismatch");
