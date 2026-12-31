/* class: Ogre::DpiScalePostEffect */
#include "gen/render/Ogre_DpiScalePostEffect.h"
#include "gen/render/Ogre_Material.h"
#include "gen/game/Ogre.h"
#include "ogre/core/OgreFixedString.h"

Ogre::DpiScalePostEffect::DpiScalePostEffect()
{
}

// ---- ~DpiScalePostEffect @ 0x00eb0990 ----
Ogre::DpiScalePostEffect::~DpiScalePostEffect()
{
  Ogre::PostEffect::~PostEffect();
}

// ---- blit @ 0x00eb09c0 ----
void Ogre::DpiScalePostEffect::blit(Ogre::RenderTexture* param_2, Ogre::PostEffectMgr*)
{
  Ogre::Material* uVar2 = reinterpret_cast<Ogre::Material*>(static_cast<uintptr_t>(f0010_u32));
  if (uVar2 == (Ogre::Material*)0) {
    return;
  }
  const char* propName =
      reinterpret_cast<const char*>(Ogre::GetMaterialProperName(static_cast<Ogre::ENV_ParamEnum>(1)));
  Ogre::FixedString uVar1(propName != (const char*)0 ? propName : "");
  uVar2->setParamTexture(uVar1, reinterpret_cast<Ogre::Texture*>(param_2), 0);
  this->blitToTarget(uVar2, reinterpret_cast<Ogre::RenderTarget*>(param_2),
                     static_cast<Ogre::RenderUsage>(0), static_cast<Ogre::RenderLayer>(9));
}


static_assert(sizeof(Ogre::Ogre_DpiScalePostEffect_layout32) == 20, "sizeof mismatch for Ogre::DpiScalePostEffect");
static_assert(offsetof(Ogre::Ogre_DpiScalePostEffect_layout32, f0010_u32) == 16, "offset mismatch");
