/* class: Ogre::CullResult */
#include "gen/render/Ogre_CullResult.h"

#include <new>

#include "gen/render/Ogre_CullFrustum.h"

// ---- CullResult @ 0x00ece7c8 ----
// 原库先在 +0x04 子对象上构造 CullFrustum, 再把 +0x238..0x244 四个记录槽清 0.
Ogre::CullResult::CullResult()
{
  Ogre::CullFrustum* frustum = new (reinterpret_cast<unsigned char*>(this) + 4)
      Ogre::CullFrustum();
  f0238_u32 = 0u;
  f023c_u32 = 0u;
  f0240_u32 = 0u;
  f0244_u32 = 0u;
}

// ---- ~CullResult @ 0x00ece7ec
// 原库清 vptr 槽(0x0), 若 f023c_u32 非空则 operator delete 该指针, 再析构 +4 的 CullFrustum 子对象.
Ogre::CullResult::~CullResult()
{
  *reinterpret_cast<uint32_t*>(this) = 0u;
  if (this->f023c_u32 != 0u) {
    ::operator delete(reinterpret_cast<void*>(static_cast<uintptr_t>(this->f023c_u32)));
  }
  reinterpret_cast<Ogre::CullFrustum*>(reinterpret_cast<unsigned char*>(this) + 4)->~CullFrustum();
}

void Ogre::CullResult::addRenderable(Ogre::GameScene*, Ogre::RenderableObject*, int, void*)
{
}

// ---- getRecord @ 0x00ecefbc
int Ogre::CullResult::getRecord(int index)
{
  return f023c_u32 + (unsigned int)index * 0x10;
}

void Ogre::CullResult::getRenderPassRequired(Ogre::RenderPassDesc&)
{
}

// ---- reset @ 0x00ece80c
void Ogre::CullResult::reset()
{
  f0234_u32 = 0;
}

void Ogre::CullResult::startCull(Ogre::Camera*)
{
}

static_assert(sizeof(Ogre::Ogre_CullResult_layout32) == 584, "sizeof mismatch for Ogre::CullResult");
static_assert(offsetof(Ogre::Ogre_CullResult_layout32, f0228_u32) == 552, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CullResult_layout32, f022c_u32) == 556, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CullResult_layout32, f0230_u32) == 560, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CullResult_layout32, f0234_u32) == 564, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CullResult_layout32, f0238_u32) == 568, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CullResult_layout32, f023c_u32) == 572, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CullResult_layout32, f0240_u32) == 576, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CullResult_layout32, f0244_u32) == 580, "offset mismatch");
