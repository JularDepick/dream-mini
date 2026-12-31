/* class: Ogre::MotionEventElementData */
#include "gen/render/Ogre_MotionEventElementData.h"
#include "gen/render/Ogre_RuntimeClass.h"

Ogre::MotionEventElementData::MotionEventElementData()
{
}

Ogre::MotionEventElementData::~MotionEventElementData()
{
}

// ---- getRTTI @ 0x00ec8764
Ogre::RuntimeClass const* Ogre::MotionEventElementData::getRTTI() const
{

  return &Ogre::MotionEventElementData::m_RTTI;
}




void Ogre::MotionEventElementData::_serialize(Ogre::Archive&, int)
{
}


// ---- newObject @ 00ec966c
Ogre::BaseObject* Ogre::MotionEventElementData::newObject()
{
  return new Ogre::MotionEventElementData();
}

Ogre::RuntimeClass Ogre::MotionEventElementData::m_RTTI("MotionEventElementData", &Ogre::MotionElementData::m_RTTI, 100, &Ogre::MotionEventElementData::newObject);

static_assert(sizeof(Ogre::Ogre_MotionEventElementData_layout32) == 56, "sizeof mismatch for Ogre::MotionEventElementData");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::MotionEventElementData) == 72 : sizeof(Ogre::MotionEventElementData) == 60,
              "MotionEventElementData 原库 new 尺寸 60 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_MotionEventElementData_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MotionEventElementData_layout32, f0034_u32) == 52, "offset mismatch");
