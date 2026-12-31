/* class: Ogre::Shadowcubemap */
#include "gen/render/Ogre_Shadowcubemap.h"
#include "gen/render/Ogre_EffectObject.h"
#include "gen/render/Ogre_RuntimeClass.h"
#include "gen/render/Ogre_Camera.h"
#include "gen/render/render_ptr_slot.h"
#include "gen/th_abi.h"

Ogre::Shadowcubemap::Shadowcubemap()
{
}

Ogre::Shadowcubemap::~Shadowcubemap()
{
}

// ---- getRTTI @ 0x00e9a68c
Ogre::RuntimeClass const* Ogre::Shadowcubemap::getRTTI() const
{

  return &Ogre::Shadowcubemap::m_RTTI;
}

// ---- prepare @ 00e9a698
void Ogre::Shadowcubemap::prepare(Ogre::SceneRenderer* renderer, unsigned int level)
{
  if ((int)this->f0020_u32 != (int)level) {
    this->f0020_u32 = level;
  }
}

// ---- queryShaderEnv @ 0x00e9a6a4
void Ogre::Shadowcubemap::queryShaderEnv(Ogre::ShaderEnvData& a1, Ogre::Matrix4 const& a2)
{
  return;
}

// ---- getEffectWeight @ 0x00e9a6a8
// ---- getEffectWeight @ 0x00e9a6a8 ----
undefined4 Ogre::Shadowcubemap::getEffectWeight(Ogre::Vector3 const& a1, float a2)
{
  return 0;
}

void Ogre::Shadowcubemap::SetLightPosRange(Ogre::WorldPos const&, float)
{
}

// ---- getCameras @ 0x00e9a7a4 ----
// 原库: 把 +0x24 起的 6 个相机指针槽原样拷到 out[0..5].
// ---- getCameras_2 @ 0x00e9a7a4
void Ogre::Shadowcubemap::getCameras(Ogre::Camera** cameras)
{
  const unsigned int* slots = thAt<0x24, unsigned int>(this);
  for (unsigned int i = 0; i < 6; i++) {
    cameras[i] = Ogre::RenderSlot::Ptr<Ogre::Camera>(this, 0x24 + i * 4, slots[i]);
  }
}

Ogre::RuntimeClass Ogre::Shadowcubemap::m_RTTI("Shadowcubemap", &Ogre::EffectObject::m_RTTI, 100, 0);

static_assert(sizeof(Ogre::Ogre_Shadowcubemap_layout32) == 88, "sizeof mismatch for Ogre::Shadowcubemap");
static_assert(offsetof(Ogre::Ogre_Shadowcubemap_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Shadowcubemap_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Shadowcubemap_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Shadowcubemap_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Shadowcubemap_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Shadowcubemap_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Shadowcubemap_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Shadowcubemap_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Shadowcubemap_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Shadowcubemap_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Shadowcubemap_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Shadowcubemap_layout32, f0038_u32) == 56, "offset mismatch");
