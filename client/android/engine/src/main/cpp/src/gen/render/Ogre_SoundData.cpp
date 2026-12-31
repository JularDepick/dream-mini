/* class: Ogre::SoundData */
#include "gen/render/Ogre_SoundData.h"
#include "gen/render/Ogre_RuntimeClass.h"

#include "ogre/core/OgreFixedString.h"

Ogre::SoundData::SoundData()
{
}

// ---- ~SoundData @ 0103fbd0 ----
// 反汇编 0x0103fbd0: 先释放 +0x14 的自有名串, 再释放 +0x08 的基类 mName
// (原库把 Resource 的析构体整段内联在此, 所以看不到基类调用); 两次 vptr 回写
// 分别是本类与 Resource 的虚表, 宿主由语言负责.
Ogre::SoundData::~SoundData()
{
  Ogre::FixedString::release(reinterpret_cast<char*>(static_cast<uintptr_t>(f0014_u32)));
  Ogre::FixedString::release(const_cast<char*>(mName.c_str()));
}

// ---- getRTTI @ 0x0103fbc4
Ogre::RuntimeClass const* Ogre::SoundData::getRTTI() const
{

  return &Ogre::SoundData::m_RTTI;
}




void Ogre::SoundData::_serialize(Ogre::Archive&, int)
{
}


// ---- newObject @ 0103fc38
Ogre::BaseObject* Ogre::SoundData::newObject()
{
  return new Ogre::SoundData();
}

Ogre::RuntimeClass Ogre::SoundData::m_RTTI("SoundData", &Ogre::Resource::m_RTTI, 103, &Ogre::SoundData::newObject);

static_assert(sizeof(Ogre::Ogre_SoundData_layout32) == 80, "sizeof mismatch for Ogre::SoundData");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::SoundData) == 104 : sizeof(Ogre::SoundData) == 88,
              "SoundData 原库 new 尺寸 88 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_SoundData_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SoundData_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SoundData_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SoundData_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SoundData_layout32, f004c_u32) == 76, "offset mismatch");
