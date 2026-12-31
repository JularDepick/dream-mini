/* class: Ogre::SkeletonData */
#include "gen/render/Ogre_SkeletonData.h"
#include "gen/render/Ogre_RuntimeClass.h"
#include "gen/render/Ogre_FixedString.h"

Ogre::SkeletonData::SkeletonData()
{
}

Ogre::SkeletonData::~SkeletonData()
{
}

// ---- getRTTI @ 0x00ee79bc
Ogre::RuntimeClass const* Ogre::SkeletonData::getRTTI() const
{

  return &Ogre::SkeletonData::m_RTTI;
}




void Ogre::SkeletonData::_serialize(Ogre::Archive&, int)
{
}

bool Ogre::SkeletonData::addBone(Ogre::FixedString, Ogre::FixedString, Ogre::Vector3 const&, Ogre::Quaternion const&, Ogre::Vector3 const&)
{
  return (bool)0;
}

void Ogre::SkeletonData::addBone(Ogre::FixedString, int, Ogre::Vector3 const&, Ogre::Quaternion const&, Ogre::Vector3 const&)
{
}

void Ogre::SkeletonData::changeBoneName(Ogre::FixedString, Ogre::FixedString)
{
}

uint Ogre::SkeletonData::checkRelationship(Ogre::FixedString const&, Ogre::FixedString const&)
{
  return (uint)0;
}

void Ogre::SkeletonData::delBone(Ogre::FixedString)
{
}

undefined4 Ogre::SkeletonData::findBoneData(Ogre::FixedString const&)
{
  return (undefined4)0;
}

undefined4 Ogre::SkeletonData::findBoneID(Ogre::FixedString const&)
{
  return (undefined4)0;
}

undefined4 Ogre::SkeletonData::getWorldTM(int const&)
{
  return (undefined4)0;
}

// ---- getWorldVector @ 0x00ee7b80
undefined4 * Ogre::SkeletonData::getWorldVector(int const&)
{
  return 0;
}

// ---- newObject @ 00ee7b2c
Ogre::BaseObject* Ogre::SkeletonData::newObject()
{
  return new Ogre::SkeletonData();
}

void Ogre::SkeletonData::setBone(Ogre::FixedString, Ogre::Vector3 const&, Ogre::Quaternion const&, Ogre::Vector3 const&)
{
}

Ogre::RuntimeClass Ogre::SkeletonData::m_RTTI("SkeletonData", &Ogre::Resource::m_RTTI, 100, &Ogre::SkeletonData::newObject);

static_assert(sizeof(Ogre::Ogre_SkeletonData_layout32) == 56, "sizeof mismatch for Ogre::SkeletonData");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::SkeletonData) == 72 : sizeof(Ogre::SkeletonData) == 56,
              "SkeletonData 原库 new 尺寸 56 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_SkeletonData_layout32, f0003_u8) == 3, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SkeletonData_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SkeletonData_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SkeletonData_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SkeletonData_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SkeletonData_layout32, f0018_ptr) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SkeletonData_layout32, f001c_ptr) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SkeletonData_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SkeletonData_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SkeletonData_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SkeletonData_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SkeletonData_layout32, f0034_u32) == 52, "offset mismatch");
