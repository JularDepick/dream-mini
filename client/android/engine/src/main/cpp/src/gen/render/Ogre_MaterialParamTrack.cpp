/* class: Ogre::MaterialParamTrack */
#include "gen/render/Ogre_MaterialParamTrack.h"
#include "gen/th_abi.h"
#include "gen/render/Ogre_RuntimeClass.h"

// ---- MaterialParamTrack @ 0x00eb976c (36 字节)
Ogre::MaterialParamTrack::MaterialParamTrack()
{
  int32_t iVar1;
  this->mRefCount = 1u;
  (*reinterpret_cast<uint8_t*>(this)) = 1u;
  iVar1 = 0xd0046eu;
  (*thAt<0x8, uint32_t>(this)) = 0u;
  this->mCollectionArg = 0u;
  iVar1 = (*reinterpret_cast<uint32_t*>((uintptr_t)((iVar1 + 0xeb977eu))));
  this->f0014_u32 = 0u;
  this->f0018_u32 = 0u;
  (*reinterpret_cast<uint32_t*>(this)) = (iVar1 + 8u);
  this->f001c_u32 = 0u;
  this->f0024_ptr = 0u;
  return;
}

// ---- ~MaterialParamTrack @ 0x00eb8f28 (72 字节)
Ogre::MaterialParamTrack::~MaterialParamTrack()
{
  int32_t iVar1;
  this->mRefCount = 1u;
  (*reinterpret_cast<uint8_t*>(this)) = 1u;
  iVar1 = 0xd0046eu;
  (*thAt<0x8, uint32_t>(this)) = 0u;
  this->mCollectionArg = 0u;
  iVar1 = (*reinterpret_cast<uint32_t*>((uintptr_t)((iVar1 + 0xeb977eu))));
  this->f0014_u32 = 0u;
  this->f0018_u32 = 0u;
  (*reinterpret_cast<uint32_t*>(this)) = (iVar1 + 8u);
  this->f001c_u32 = 0u;
  this->f0024_ptr = 0u;
  return;
}

// ---- getRTTI @ 0x00eb8f18
Ogre::RuntimeClass const* Ogre::MaterialParamTrack::getRTTI() const
{

  return &Ogre::MaterialParamTrack::m_RTTI;
}




void Ogre::MaterialParamTrack::_serialize(Ogre::Archive&, int)
{
}


// ---- newObject @ 00eb9790
Ogre::BaseObject* Ogre::MaterialParamTrack::newObject()
{
  return new Ogre::MaterialParamTrack();
}

Ogre::RuntimeClass Ogre::MaterialParamTrack::m_RTTI("MaterialParamTrack", &Ogre::Resource::m_RTTI, 100, &Ogre::MaterialParamTrack::newObject);

static_assert(sizeof(Ogre::Ogre_MaterialParamTrack_layout32) == 40, "sizeof mismatch for Ogre::MaterialParamTrack");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::MaterialParamTrack) == 56 : sizeof(Ogre::MaterialParamTrack) == 40,
              "MaterialParamTrack 原库 new 尺寸 40 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_MaterialParamTrack_layout32, f0003_u8) == 3, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialParamTrack_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialParamTrack_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialParamTrack_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialParamTrack_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialParamTrack_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialParamTrack_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialParamTrack_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialParamTrack_layout32, f0024_ptr) == 36, "offset mismatch");
