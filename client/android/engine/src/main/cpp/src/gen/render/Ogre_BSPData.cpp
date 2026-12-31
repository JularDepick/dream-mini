/* class: Ogre::BSPData */
#include "gen/render/Ogre_BSPData.h"
#include "gen/render/Ogre_RuntimeClass.h"

Ogre::BSPData::BSPData()
{
}

Ogre::BSPData::BSPData(Ogre::BSPData const&)
{
}

// ---- ~BSPData @ 0x00edc4fc (72 字节)
Ogre::BSPData::~BSPData()
{
  if (f002c_u32 != 0) {
    ::operator delete(reinterpret_cast<void*>(static_cast<uintptr_t>(f002c_u32)));
  }
  if (f0020_u32 != 0) {
    ::operator delete(reinterpret_cast<void*>(static_cast<uintptr_t>(f0020_u32)));
  }
  if (f0014_u32 != 0) {
    ::operator delete(reinterpret_cast<void*>(static_cast<uintptr_t>(f0014_u32)));
  }
}

// ---- getRTTI @ 0x00edc47c
Ogre::RuntimeClass const* Ogre::BSPData::getRTTI() const
{

  return &Ogre::BSPData::m_RTTI;
}




void Ogre::BSPData::_serialize(Ogre::Archive&, int)
{
}


// ---- newObject @ 00edc4c4
Ogre::BaseObject* Ogre::BSPData::newObject()
{
  return new Ogre::BSPData();
}

Ogre::RuntimeClass Ogre::BSPData::m_RTTI("BSPData", &Ogre::Resource::m_RTTI, 100, &Ogre::BSPData::newObject);

static_assert(sizeof(Ogre::Ogre_BSPData_layout32) == 56, "sizeof mismatch for Ogre::BSPData");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::BSPData) == 72 : sizeof(Ogre::BSPData) == 56,
              "BSPData 原库 new 尺寸 56 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_BSPData_layout32, f0003_u8) == 3, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BSPData_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BSPData_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BSPData_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BSPData_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BSPData_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BSPData_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BSPData_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BSPData_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BSPData_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BSPData_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BSPData_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BSPData_layout32, f0034_u32) == 52, "offset mismatch");
