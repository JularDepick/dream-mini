/* class: Ogre::EntityMotionData */
#include "gen/render/Ogre_EntityMotionData.h"
#include "gen/th_abi.h"
#include "gen/render/Ogre_RuntimeClass.h"

// ---- EntityMotionData @ 0x00ec98a0 (36 字节)
Ogre::EntityMotionData::EntityMotionData()
{
  int32_t iVar1;
  this->mRefCount = 1u;
  (*reinterpret_cast<uint8_t*>(this)) = 1u;
  iVar1 = 0xcf03f2u;
  (*thAt<0x8, uint32_t>(this)) = 0u;
  this->mCollectionArg = 0u;
  iVar1 = (*reinterpret_cast<uint32_t*>((uintptr_t)((iVar1 + 0xec98b2u))));
  this->f0018_u32 = 0u;
  this->f0024_u32 = 0u;
  (*reinterpret_cast<uint32_t*>(this)) = (iVar1 + 8u);
  this->f0028_u32 = 0u;
  this->f002c_u32 = 0u;
  return;
}

// ---- ~EntityMotionData @ 0x00ec88fc (96 字节)
Ogre::EntityMotionData::~EntityMotionData()
{
  int32_t iVar1;
  this->mRefCount = 1u;
  (*reinterpret_cast<uint8_t*>(this)) = 1u;
  iVar1 = 0xcf03f2u;
  (*thAt<0x8, uint32_t>(this)) = 0u;
  this->mCollectionArg = 0u;
  iVar1 = (*reinterpret_cast<uint32_t*>((uintptr_t)((iVar1 + 0xec98b2u))));
  this->f0018_u32 = 0u;
  this->f0024_u32 = 0u;
  (*reinterpret_cast<uint32_t*>(this)) = (iVar1 + 8u);
  this->f0028_u32 = 0u;
  this->f002c_u32 = 0u;
  return;
}

// ---- getRTTI @ 0x00ec8770
Ogre::RuntimeClass const* Ogre::EntityMotionData::getRTTI() const
{

  return &Ogre::EntityMotionData::m_RTTI;
}




void Ogre::EntityMotionData::_serialize(Ogre::Archive&, int)
{
}


// ---- newObject @ 00ec98c4
Ogre::BaseObject* Ogre::EntityMotionData::newObject()
{
  return new Ogre::EntityMotionData();
}

Ogre::RuntimeClass Ogre::EntityMotionData::m_RTTI("EntityMotionData", &Ogre::Resource::m_RTTI, 100, &Ogre::EntityMotionData::newObject);

static_assert(sizeof(Ogre::Ogre_EntityMotionData_layout32) == 48, "sizeof mismatch for Ogre::EntityMotionData");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::EntityMotionData) == 64 : sizeof(Ogre::EntityMotionData) == 48,
              "EntityMotionData 原库 new 尺寸 48 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_EntityMotionData_layout32, f0003_u8) == 3, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_EntityMotionData_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_EntityMotionData_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_EntityMotionData_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_EntityMotionData_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_EntityMotionData_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_EntityMotionData_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_EntityMotionData_layout32, f002c_u32) == 44, "offset mismatch");
