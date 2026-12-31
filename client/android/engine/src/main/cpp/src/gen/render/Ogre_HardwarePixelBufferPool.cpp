/* class: Ogre::HardwarePixelBufferPool */
#include "gen/render/Ogre_HardwarePixelBufferPool.h"

Ogre::HardwarePixelBufferPool::HardwarePixelBufferPool()
{
}

Ogre::HardwarePixelBufferPool::HardwarePixelBufferPool(Ogre::HardwareBufferUsage, Ogre::TextureDesc const&)
{
}

Ogre::HardwarePixelBufferPool::~HardwarePixelBufferPool()
{
}

uint Ogre::HardwarePixelBufferPool::allocBuffer()
{
  return (uint)0;
}

void Ogre::HardwarePixelBufferPool::freeBuffer(Ogre::HardwarePixelBuffer*)
{
}

void Ogre::HardwarePixelBufferPool::garbageCollect(unsigned int)
{
}

static_assert(sizeof(Ogre::Ogre_HardwarePixelBufferPool_layout32) == 76, "sizeof mismatch for Ogre::HardwarePixelBufferPool");
static_assert(offsetof(Ogre::Ogre_HardwarePixelBufferPool_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_HardwarePixelBufferPool_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_HardwarePixelBufferPool_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_HardwarePixelBufferPool_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_HardwarePixelBufferPool_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_HardwarePixelBufferPool_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_HardwarePixelBufferPool_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_HardwarePixelBufferPool_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_HardwarePixelBufferPool_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_HardwarePixelBufferPool_layout32, f0028_ptr) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_HardwarePixelBufferPool_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_HardwarePixelBufferPool_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_HardwarePixelBufferPool_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_HardwarePixelBufferPool_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_HardwarePixelBufferPool_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_HardwarePixelBufferPool_layout32, f0044_u32) == 68, "offset mismatch");
