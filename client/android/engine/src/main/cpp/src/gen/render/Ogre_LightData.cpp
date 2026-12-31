/* class: Ogre::LightData */
#include "gen/render/Ogre_LightData.h"
#include "gen/render/Ogre_RuntimeClass.h"

Ogre::LightData::LightData()
{
}

// ---- ~LightData @ 0x0103d3c8 ----
Ogre::LightData::~LightData()
{
  // 原库写 vptr 并释放 +0x8 的 FixedString; vptr 区 0x0 跳过.
  Ogre::FixedString::release(reinterpret_cast<char*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(reinterpret_cast<unsigned char*>(this) + 0x8))));
}

// ---- getRTTI @ 0x0103d3bc
Ogre::RuntimeClass const* Ogre::LightData::getRTTI() const
{

  return &Ogre::LightData::m_RTTI;
}




void Ogre::LightData::_serialize(Ogre::Archive&, int)
{
}


// ---- newObject @ 0103d408
Ogre::BaseObject* Ogre::LightData::newObject()
{
  return new Ogre::LightData();
}

Ogre::RuntimeClass Ogre::LightData::m_RTTI("LightData", &Ogre::Resource::m_RTTI, 100, &Ogre::LightData::newObject);

static_assert(sizeof(Ogre::Ogre_LightData_layout32) == 44, "sizeof mismatch for Ogre::LightData");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::LightData) == 64 : sizeof(Ogre::LightData) == 48,
              "LightData 原库 new 尺寸 48 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_LightData_layout32, f0008_u32) == 8, "offset mismatch");
