/* class: Ogre::OGLHardwarePixelBuffer */
#include "gen/render/Ogre_OGLHardwarePixelBuffer.h"

#include "gen/render/Ogre_OGLPixelBufferPool.h"

Ogre::OGLHardwarePixelBuffer::OGLHardwarePixelBuffer()

{
}

// ---- ~OGLHardwarePixelBuffer @ 0x00f87160
// 原库重写 vptr 后取 +0xc 的池指针, 调 releasePixelBufferSysTexture(pool,this,1).
Ogre::OGLHardwarePixelBuffer::~OGLHardwarePixelBuffer()
{
  if (this->f000c_u32 != 0u) {
    reinterpret_cast<Ogre::OGLPixelBufferPool*>(static_cast<uintptr_t>(this->f000c_u32))
        ->releasePixelBufferSysTexture(this, true);
  }
}

// ---- getColorBit @ 00f86ec4
void Ogre::OGLHardwarePixelBuffer::getColorBit(unsigned long*)

{
  return;
}

// ---- dumpToDDS @ 00f86ebc
void Ogre::OGLHardwarePixelBuffer::dumpToDDS(char const*)

{
  return;
}

// ---- dumpToBuffer @ 00f86ec0
undefined4 Ogre::OGLHardwarePixelBuffer::dumpToBuffer(char const*, unsigned int&)

{
  return 0;
}

void Ogre::OGLHardwarePixelBuffer::changeSysTexture(int, bool)

{
}

// ---- getOGLSysTexture @ 00f86ec8
undefined4 Ogre::OGLHardwarePixelBuffer::getOGLSysTexture()

{
  return f0014_u32;
}

static_assert(sizeof(Ogre::Ogre_OGLHardwarePixelBuffer_layout32) == 24, "sizeof mismatch for Ogre::OGLHardwarePixelBuffer");
static_assert(offsetof(Ogre::Ogre_OGLHardwarePixelBuffer_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLHardwarePixelBuffer_layout32, f0014_u32) == 20, "offset mismatch");
