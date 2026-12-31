/* class: Ogre::MeshData */
#include "gen/render/Ogre_MeshData.h"
#include "gen/th_abi.h"
#include "gen/render/Ogre_RuntimeClass.h"

// ---- MeshData @ 0x00ed1944 ----
// 原库: 引用计数 1, +0xc 标志字节 1, 资源名/收集槽清零, +0x40 落 -1,
// +0x14/+0x18/+0x1c/+0x20 清零, +0x44 标志字节清零.
Ogre::MeshData::MeshData()
{
  this->mRefCount = 1;
  this->mFlag0c = 1;
  this->mCollectionArg = 0;
  this->f0040_u32 = 0xffffffffu;
  this->f0014_u32 = 0;
  this->f0018_u32 = 0;
  this->f001c_u32 = 0;
  this->f0020_u32 = 0;
  *thAt<0x44, unsigned char>(this) = 0;
}

Ogre::MeshData::~MeshData()
{
}

// ---- getRTTI @ 0x00ed166c
Ogre::RuntimeClass const* Ogre::MeshData::getRTTI() const
{

  return &Ogre::MeshData::m_RTTI;
}




void Ogre::MeshData::_serialize(Ogre::Archive&, int)
{
}


// ---- newObject @ 00edc544
Ogre::BaseObject* Ogre::MeshData::newObject()
{
  return new Ogre::MeshData();
}

Ogre::RuntimeClass Ogre::MeshData::m_RTTI("MeshData", &Ogre::Resource::m_RTTI, 100, &Ogre::MeshData::newObject);

static_assert(sizeof(Ogre::Ogre_MeshData_layout32) == 72, "sizeof mismatch for Ogre::MeshData");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::MeshData) == 88 : sizeof(Ogre::MeshData) == 72,
              "MeshData 原库 new 尺寸 72 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_MeshData_layout32, f0003_u8) == 3, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MeshData_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MeshData_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MeshData_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MeshData_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MeshData_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MeshData_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MeshData_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MeshData_layout32, f0040_u32) == 64, "offset mismatch");
