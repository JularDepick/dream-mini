/* class: Ogre::OGLTextureRenderTarget */
#include "gen/render/Ogre_OGLTextureRenderTarget.h"

#include <GLES2/gl2.h>

#include "gen/render/Ogre_OGLPixelBufferPool.h"
#include "gen/render/Ogre_OGLRenderSystem.h"
#include "gen/render/Ogre_SurfaceData.h"

Ogre::OGLTextureRenderTarget::OGLTextureRenderTarget()

{
}

Ogre::OGLTextureRenderTarget::~OGLTextureRenderTarget()

{
}






// ---- deleteThis @ 00f87dd4
void Ogre::OGLTextureRenderTarget::deleteThis()

{
  reinterpret_cast<Ogre::OGLPixelBufferPool*>(static_cast<uintptr_t>(f0010_ptr))->releaseRenderTarget(reinterpret_cast<_cg_ns_Ogre_OGLTextureRenderTarget*>(this));
}

// ---- getSize @ 00f87d84
void Ogre::OGLTextureRenderTarget::getSize(unsigned int& w, unsigned int& h)

{
  w = f0030_u32;
  h = f0034_u32;
}

undefined4 Ogre::OGLTextureRenderTarget::beginScene()

{
  return (undefined4)0;
}

// ---- endScene @ 0x00f87de0 ----
// 反汇编: [r0+0xc]==0 && [r0+8]!=0 时取 [r0+0x14](OGLRenderSystem*) 与 [r0+0x3c](SurfaceData*)
// 调 readRenderTarget; 末句 ldr r0,[pc] = 0x8d40(GL_FRAMEBUFFER), r1 = [r4+0x28](FBO),
// 即 glBindFramebuffer(GL_FRAMEBUFFER, fbo).
void Ogre::OGLTextureRenderTarget::endScene()

{
  if (f000c_u32 == 0 && f0008_u8 != 0) {
    Ogre::OGLRenderSystem* renderSystem =
        reinterpret_cast<Ogre::OGLRenderSystem*>(static_cast<uintptr_t>(f0014_u32));
    renderSystem->readRenderTarget(
        reinterpret_cast<Ogre::SurfaceData*>(static_cast<uintptr_t>(f003c_ptr)));
  }
  glBindFramebuffer(GL_FRAMEBUFFER, f0028_u32);
}

// ---- isSuccessCreateRenderTarget @ 00f87d94
undefined4 Ogre::OGLTextureRenderTarget::isSuccessCreateRenderTarget()

{
  return 1;
}

// ---- isSuccessCreateDSBuffer @ 00f87d98
undefined4 Ogre::OGLTextureRenderTarget::isSuccessCreateDSBuffer()

{
  return 1;
}

// ---- setStretchRect @ 00f87d9c
void Ogre::OGLTextureRenderTarget::setStretchRect(int, int, int, int, int, int, int, int)

{
  return;
}

// ---- getColorTexture @ 00f87d90
undefined4 Ogre::OGLTextureRenderTarget::getColorTexture()

{
  return f0018_u32;
}

undefined4 Ogre::OGLTextureRenderTarget::getTargetData(Ogre::PixelFormat)

{
  return (undefined4)0;
}

static_assert(sizeof(Ogre::Ogre_OGLTextureRenderTarget_layout32) == 68, "sizeof mismatch for Ogre::OGLTextureRenderTarget");
static_assert(offsetof(Ogre::Ogre_OGLTextureRenderTarget_layout32, f0008_u8) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLTextureRenderTarget_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLTextureRenderTarget_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLTextureRenderTarget_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLTextureRenderTarget_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLTextureRenderTarget_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLTextureRenderTarget_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLTextureRenderTarget_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLTextureRenderTarget_layout32, f003c_ptr) == 60, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLTextureRenderTarget_layout32, f0040_ptr) == 64, "offset mismatch");
