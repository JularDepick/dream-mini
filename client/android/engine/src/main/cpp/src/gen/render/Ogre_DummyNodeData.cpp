/* class: Ogre::DummyNodeData */
#include "gen/render/Ogre_DummyNodeData.h"
#include "gen/th_abi.h"
#include "gen/render/Ogre_RuntimeClass.h"

// ---- DummyNodeData @ 0x0103d380 (32 字节)
Ogre::DummyNodeData::DummyNodeData()
{
  int32_t iVar1;
  this->mRefCount = 1u;
  (*reinterpret_cast<uint8_t*>(this)) = 1u;
  iVar1 = 0xb7d4feu;
  (*thAt<0x8, uint32_t>(this)) = 0u;
  this->mCollectionArg = 0u;
  iVar1 = (*reinterpret_cast<uint32_t*>((uintptr_t)((iVar1 + 0x103d392u))));
  (*thAt<0x6, uint8_t>(this)) = 0u;
  (*reinterpret_cast<uint32_t*>(this)) = (iVar1 + 8u);
  return;
}

// ---- ~DummyNodeData @ 0x0103d300 (28 字节)
Ogre::DummyNodeData::~DummyNodeData()
{
  int32_t iVar1;
  this->mRefCount = 1u;
  (*reinterpret_cast<uint8_t*>(this)) = 1u;
  iVar1 = 0xb7d4feu;
  (*thAt<0x8, uint32_t>(this)) = 0u;
  this->mCollectionArg = 0u;
  iVar1 = (*reinterpret_cast<uint32_t*>((uintptr_t)((iVar1 + 0x103d392u))));
  (*thAt<0x6, uint8_t>(this)) = 0u;
  (*reinterpret_cast<uint32_t*>(this)) = (iVar1 + 8u);
  return;
}

// ---- getRTTI @ 0x0103d2f4
Ogre::RuntimeClass const* Ogre::DummyNodeData::getRTTI() const
{

  return &Ogre::DummyNodeData::m_RTTI;
}




void Ogre::DummyNodeData::_serialize(Ogre::Archive&, int)
{
}


// ---- newObject @ 0103d3a0
Ogre::BaseObject* Ogre::DummyNodeData::newObject()
{
  return new Ogre::DummyNodeData();
}

Ogre::RuntimeClass Ogre::DummyNodeData::m_RTTI("DummyNodeData", &Ogre::Resource::m_RTTI, 100, &Ogre::DummyNodeData::newObject);

static_assert(sizeof(Ogre::Ogre_DummyNodeData_layout32) == 28, "sizeof mismatch for Ogre::DummyNodeData");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::DummyNodeData) == 40 : sizeof(Ogre::DummyNodeData) == 28,
              "DummyNodeData 原库 new 尺寸 28 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_DummyNodeData_layout32, f0003_u8) == 3, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DummyNodeData_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DummyNodeData_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DummyNodeData_layout32, f0010_u32) == 16, "offset mismatch");
