/* class: Ogre::PostEffect */
#include "gen/render/Ogre_PostEffect.h"
#include "gen/render/Ogre_PostEffectMgr.h"
#include "ogre/core/OgreFixedString.h"

// ---- PostEffect @ 0x00eb0a90 ----
// 原库: +0x04 与 +0x0c 两个字清零, +0x08 字节清零.
Ogre::PostEffect::PostEffect()

{
  this->f0004_u32 = 0;
  this->f0008_u8 = 0;
  this->f000c_u32 = 0;
}

// ---- ~PostEffect @ 0x00eb0a60 ----
// 反编译: +0x00 vptr 写 (跳过区); 随后 FixedString::release(+0x04 处的驻留串指针).
// 口径与 Ogre_BoneData.cpp 的同址场景一致: 4 字节槽里存的是驻留池指针, 直接交 release.
Ogre::PostEffect::~PostEffect()

{
  Ogre::FixedString::release(reinterpret_cast<char*>(static_cast<uintptr_t>(f0004_u32)));
}

void Ogre::PostEffect::blit(Ogre::RenderTexture*, Ogre::PostEffectMgr*)

{
}

// ---- getOutputRt @ 00eb0a5c
undefined4 Ogre::PostEffect::getOutputRt()

{
  return f000c_u32;
}

void Ogre::PostEffect::blitToTarget(Ogre::Material*, Ogre::RenderTarget*, Ogre::RenderUsage, Ogre::RenderLayer)

{
}

// ---- clearTempRt @ 00eb0aac
void Ogre::PostEffect::clearTempRt(Ogre::PostEffectMgr* mgr)

{
  if (f000c_u32 != 0) {
    mgr->releaseTempTarget(reinterpret_cast<Ogre::RenderTexture*>(static_cast<uintptr_t>(f000c_u32)));
    f000c_u32 = 0;
  }
}

// ---- isActive @ 00eb0aa8
undefined1 Ogre::PostEffect::isActive()

{
  return f0008_u8;
}

static_assert(sizeof(Ogre::Ogre_PostEffect_layout32) == 16, "sizeof mismatch for Ogre::PostEffect");
static_assert(offsetof(Ogre::Ogre_PostEffect_layout32, f0002_u8) == 2, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PostEffect_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PostEffect_layout32, f0008_u8) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PostEffect_layout32, f000c_u32) == 12, "offset mismatch");
