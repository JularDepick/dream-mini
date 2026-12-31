/* class: Ogre::MotionElementData */
#include "gen/render/Ogre_MotionElementData.h"
#include "gen/render/Ogre_RuntimeClass.h"

Ogre::MotionElementData::MotionElementData()
{
}

// ---- ~MotionElementData @ 0x00ec87ec ----
Ogre::MotionElementData::~MotionElementData()
{
  // 原库写 vptr, 释放 +0x2c 与 +0x8 两个 FixedString; vptr 区 0x0 跳过.
  Ogre::FixedString::release(reinterpret_cast<char*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(reinterpret_cast<unsigned char*>(this) + 0x2c))));
  Ogre::FixedString::release(reinterpret_cast<char*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(reinterpret_cast<unsigned char*>(this) + 0x8))));
}

// ---- getRTTI @ 0x00ec8734
Ogre::RuntimeClass const* Ogre::MotionElementData::getRTTI() const
{

  return &Ogre::MotionElementData::m_RTTI;
}




void Ogre::MotionElementData::_serialize(Ogre::Archive&, int)
{
}


Ogre::RuntimeClass Ogre::MotionElementData::m_RTTI("MotionElementData", &Ogre::Resource::m_RTTI, 100, 0);

static_assert(sizeof(Ogre::Ogre_MotionElementData_layout32) == 56, "sizeof mismatch for Ogre::MotionElementData");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::MotionElementData) == 72 : sizeof(Ogre::MotionElementData) == 56,
              "MotionElementData 原库 new 尺寸 56 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_MotionElementData_layout32, f0003_u8) == 3, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MotionElementData_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MotionElementData_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MotionElementData_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MotionElementData_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MotionElementData_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MotionElementData_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MotionElementData_layout32, f0034_u32) == 52, "offset mismatch");
