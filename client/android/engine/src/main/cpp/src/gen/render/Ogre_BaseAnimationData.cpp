/* class: Ogre::BaseAnimationData */
#include "gen/render/Ogre_BaseAnimationData.h"
#include "gen/render/Ogre_RuntimeClass.h"

Ogre::BaseAnimationData::BaseAnimationData()
{
}

Ogre::BaseAnimationData::~BaseAnimationData()
{
}

// ---- getRTTI @ 0x00eb8f00
Ogre::RuntimeClass const* Ogre::BaseAnimationData::getRTTI() const
{

  return &Ogre::BaseAnimationData::m_RTTI;
}




void Ogre::BaseAnimationData::_serialize(Ogre::Archive&, int)
{
}


void Ogre::BaseAnimationData::addTrigger(Ogre::TriggerDesc const&)
{
}

// ---- getSequence @ 00eb93c8
int Ogre::BaseAnimationData::getSequence(unsigned int index)
{
  return (int)this->f0020_ptr + (int)(index * 0x10u);
}

int Ogre::BaseAnimationData::getSequenceIndex(int)
{
  return (int)0;
}

uint Ogre::BaseAnimationData::hasSequence(int)
{
  return (uint)0;
}

Ogre::RuntimeClass Ogre::BaseAnimationData::m_RTTI("BaseAnimationData", &Ogre::Resource::m_RTTI, 100, 0);

static_assert(sizeof(Ogre::Ogre_BaseAnimationData_layout32) == 40, "sizeof mismatch for Ogre::BaseAnimationData");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::BaseAnimationData) == 56 : sizeof(Ogre::BaseAnimationData) == 40,
              "BaseAnimationData 原库 new 尺寸 40 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_BaseAnimationData_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BaseAnimationData_layout32, f0018_ptr) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BaseAnimationData_layout32, f001c_ptr) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BaseAnimationData_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BaseAnimationData_layout32, f0024_u32) == 36, "offset mismatch");
