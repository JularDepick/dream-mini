/* class: Ogre::MotionAnimElementData */
#include "gen/render/Ogre_MotionAnimElementData.h"
#include "gen/render/Ogre_RuntimeClass.h"

static_assert(sizeof(void*) == 8 ? sizeof(Ogre::MotionAnimElementData) == 72 : sizeof(Ogre::MotionAnimElementData) == 56,
              "MotionAnimElementData 原库 new 尺寸 56 字节, 宿主机只允许 vptr 宽度差");

Ogre::MotionAnimElementData::MotionAnimElementData()
{
}

// ---- ~MotionAnimElementData @ 0x00ec8830 ----
Ogre::MotionAnimElementData::~MotionAnimElementData()
{
  // 原库写 vptr 后委派基类 MotionElementData 析构; vptr 区 0x0 跳过.
  Ogre::MotionElementData* base = this;
  base->~MotionElementData();
}

// ---- getRTTI @ 0x00ec8740
Ogre::RuntimeClass const* Ogre::MotionAnimElementData::getRTTI() const
{

  return &Ogre::MotionAnimElementData::m_RTTI;
}




void Ogre::MotionAnimElementData::_serialize(Ogre::Archive&, int)
{
}


// ---- newObject @ 00ec9640
Ogre::BaseObject* Ogre::MotionAnimElementData::newObject()
{
  return new Ogre::MotionAnimElementData();
}

Ogre::RuntimeClass Ogre::MotionAnimElementData::m_RTTI("MotionAnimElementData", &Ogre::MotionElementData::m_RTTI, 100, &Ogre::MotionAnimElementData::newObject);
