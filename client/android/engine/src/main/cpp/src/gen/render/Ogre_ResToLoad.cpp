/* class: Ogre::ResToLoad */
#include "gen/render/Ogre_ResToLoad.h"
#include "gen/render/Ogre_RuntimeClass.h"

Ogre::ResToLoad::ResToLoad()
{
}

Ogre::ResToLoad::~ResToLoad()
{
}

// ---- getRTTI @ 0x00ec877c
Ogre::RuntimeClass const* Ogre::ResToLoad::getRTTI() const
{

  return &Ogre::ResToLoad::m_RTTI;
}






// ---- newObject @ 00ed22e0
Ogre::BaseObject* Ogre::ResToLoad::newObject()
{
  return new Ogre::ResToLoad();
}

Ogre::RuntimeClass Ogre::ResToLoad::m_RTTI("ResToLoad", &Ogre::BaseObject::m_RTTI, 100, &Ogre::ResToLoad::newObject);

static_assert(sizeof(Ogre::Ogre_ResToLoad_layout32) == 12, "sizeof mismatch for Ogre::ResToLoad");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::ResToLoad) == 16 : sizeof(Ogre::ResToLoad) == 12,
              "ResToLoad 原库 new 尺寸 12 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_ResToLoad_layout32, f0008_u32) == 8, "offset mismatch");
