/* class: Ogre::DummyTexture */
#include "gen/render/Ogre_DummyTexture.h"
#include "gen/render/Ogre_Texture.h"
#include "gen/render/Ogre_RuntimeClass.h"

Ogre::DummyTexture::DummyTexture()

{
}

// ---- ~DummyTexture @ 0x00eee974 ----
Ogre::DummyTexture::~DummyTexture()

{
  Ogre::Texture::~Texture();
}

// ---- getRTTI @ 0x00eee800
Ogre::RuntimeClass const* Ogre::DummyTexture::getRTTI() const

{

  return &Ogre::DummyTexture::m_RTTI;
}






// ---- getDesc @ 00eee80c
void Ogre::DummyTexture::getDesc(Ogre::TextureDesc&)

{
  return;
}

// ---- getHardwareTexture @ 00eee810
int Ogre::DummyTexture::getHardwareTexture()

{
  return 0;
}

// ---- lock @ 00eee814
undefined4 Ogre::DummyTexture::lock(unsigned int, unsigned int, bool, Ogre::LockResult&)

{
  return 0;
}

// ---- unlock @ 00eee818
void Ogre::DummyTexture::unlock(unsigned int, unsigned int)

{
  return;
}


void Ogre::DummyTexture::getMemStat(MemStat& a1)
{
}




// ---- newObject @ 00eeec18
Ogre::BaseObject* Ogre::DummyTexture::newObject()

{
  return new Ogre::DummyTexture();
}

Ogre::RuntimeClass Ogre::DummyTexture::m_RTTI("DummyTexture", &Ogre::Texture::m_RTTI, 100, &Ogre::DummyTexture::newObject);

static_assert(sizeof(Ogre::Ogre_DummyTexture_layout32) == 24, "sizeof mismatch for Ogre::DummyTexture");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::DummyTexture) == 40 : sizeof(Ogre::DummyTexture) == 24,
              "DummyTexture 原库 new 尺寸 24 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_DummyTexture_layout32, f0014_u32) == 20, "offset mismatch");
