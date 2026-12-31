/* class: Ogre::SkinPatch */
#include "gen/render/Ogre_SkinPatch.h"
#include "gen/render/Ogre_RuntimeClass.h"

Ogre::SkinPatch::SkinPatch()
{
}

Ogre::SkinPatch::~SkinPatch()
{
}

// ---- getRTTI @ 0x00ed1654
Ogre::RuntimeClass const* Ogre::SkinPatch::getRTTI() const
{

  return &Ogre::SkinPatch::m_RTTI;
}




void Ogre::SkinPatch::_serialize(Ogre::Archive&, int)
{
}


// ---- newObject @ 00edc494
Ogre::BaseObject* Ogre::SkinPatch::newObject()
{
  return new Ogre::SkinPatch();
}

Ogre::RuntimeClass Ogre::SkinPatch::m_RTTI("SkinPatch", &Ogre::Resource::m_RTTI, 100, &Ogre::SkinPatch::newObject);

static_assert(sizeof(Ogre::Ogre_SkinPatch_layout32) == 52, "sizeof mismatch for Ogre::SkinPatch");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::SkinPatch) == 72 : sizeof(Ogre::SkinPatch) == 60,
              "SkinPatch 原库 new 尺寸 60 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_SkinPatch_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SkinPatch_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SkinPatch_layout32, f0030_u32) == 48, "offset mismatch");
