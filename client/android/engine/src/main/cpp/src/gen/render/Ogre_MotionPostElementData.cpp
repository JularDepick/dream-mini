/* class: Ogre::MotionPostElementData */
#include "gen/render/Ogre_MotionPostElementData.h"
#include "gen/render/Ogre_RuntimeClass.h"

Ogre::MotionPostElementData::MotionPostElementData()
{
}

Ogre::MotionPostElementData::~MotionPostElementData()
{
}

// ---- getRTTI @ 0x00ec8758
Ogre::RuntimeClass const* Ogre::MotionPostElementData::getRTTI() const
{

  return &Ogre::MotionPostElementData::m_RTTI;
}




void Ogre::MotionPostElementData::_serialize(Ogre::Archive&, int)
{
}


// ---- newObject @ 00ec96a0
Ogre::BaseObject* Ogre::MotionPostElementData::newObject()
{
  return new Ogre::MotionPostElementData();
}

Ogre::RuntimeClass Ogre::MotionPostElementData::m_RTTI("MotionPostElementData", &Ogre::MotionElementData::m_RTTI, 102, &Ogre::MotionPostElementData::newObject);

static_assert(sizeof(Ogre::Ogre_MotionPostElementData_layout32) == 168, "sizeof mismatch for Ogre::MotionPostElementData");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::MotionPostElementData) == 184 : sizeof(Ogre::MotionPostElementData) == 168,
              "MotionPostElementData 原库 new 尺寸 168 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_MotionPostElementData_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MotionPostElementData_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MotionPostElementData_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MotionPostElementData_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MotionPostElementData_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MotionPostElementData_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MotionPostElementData_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MotionPostElementData_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MotionPostElementData_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MotionPostElementData_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MotionPostElementData_layout32, f00a4_u32) == 164, "offset mismatch");
