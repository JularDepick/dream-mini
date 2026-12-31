/* class: Ogre::BoneData */
#include "gen/render/Ogre_BoneData.h"
#include "gen/render/Ogre_RuntimeClass.h"

Ogre::BoneData::BoneData()
{
}

// ---- ~BoneData @ 0x00ee79c8 ----
Ogre::BoneData::~BoneData()
{
  // 原库分别释放本类 +0x18/+0x14, 再用 Resource 析构释放 +0x08.
  Ogre::FixedString::release(reinterpret_cast<char*>(static_cast<uintptr_t>(f0018_u32)));
  Ogre::FixedString::release(reinterpret_cast<char*>(static_cast<uintptr_t>(f0014_u32)));
}

// ---- getRTTI @ 0x00ee79b0
Ogre::RuntimeClass const* Ogre::BoneData::getRTTI() const
{

  return &Ogre::BoneData::m_RTTI;
}




void Ogre::BoneData::_serialize(Ogre::Archive&, int)
{
}


// ---- newObject @ 00ee7aa0
Ogre::BaseObject* Ogre::BoneData::newObject()
{
  return new Ogre::BoneData();
}

Ogre::RuntimeClass Ogre::BoneData::m_RTTI("BoneData", &Ogre::Resource::m_RTTI, 100, &Ogre::BoneData::newObject);

static_assert(sizeof(Ogre::Ogre_BoneData_layout32) == 36, "sizeof mismatch for Ogre::BoneData");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::BoneData) == 112 : sizeof(Ogre::BoneData) == 100,
              "BoneData 原库 new 尺寸 100 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_BoneData_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BoneData_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BoneData_layout32, f0018_u32) == 24, "offset mismatch");
