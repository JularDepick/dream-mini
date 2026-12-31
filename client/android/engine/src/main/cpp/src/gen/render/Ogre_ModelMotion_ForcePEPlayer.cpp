/* class: Ogre::ModelMotion::ForcePEPlayer */
#include "gen/render/Ogre_ModelMotion_ForcePEPlayer.h"
#include "ogre/core/OgreVector3.h"
#include "gen/render/Ogre_Entity.h"

Ogre::ModelMotion::ForcePEPlayer::ForcePEPlayer()
{
}

Ogre::ModelMotion::ForcePEPlayer::ForcePEPlayer(Ogre::Vector3 const&, float)
{
}

Ogre::ModelMotion::ForcePEPlayer::~ForcePEPlayer()
{
}

// ---- onPlay @ 0x00ec8710 ----
void Ogre::ModelMotion::ForcePEPlayer::onPlay(_cg_ns_Ogre_ModelMotion* motion, _cg_ns_Ogre_Entity* entity)
{
  // 原库从 this+0x8/0xc/0x10 取位置三元组, +0x14 取浮点参数, 再调 PlayForcePE.
  unsigned char* base = reinterpret_cast<unsigned char*>(this);
  float x = *reinterpret_cast<float*>(base + 0x8);
  float y = *reinterpret_cast<float*>(base + 0xc);
  float z = *reinterpret_cast<float*>(base + 0x10);
  float arg = *reinterpret_cast<float*>(base + 0x14);
  Ogre::Entity* e = reinterpret_cast<Ogre::Entity*>(entity);
  if (e != 0) {
    motion->PlayForcePE(e, Ogre::Vector3(x, y, z), arg);
  }
}

static_assert(sizeof(Ogre_ModelMotion_ForcePEPlayer_layout32) == 24, "sizeof mismatch for Ogre::ModelMotion::ForcePEPlayer");
static_assert(offsetof(Ogre_ModelMotion_ForcePEPlayer_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre_ModelMotion_ForcePEPlayer_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre_ModelMotion_ForcePEPlayer_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre_ModelMotion_ForcePEPlayer_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre_ModelMotion_ForcePEPlayer_layout32, f0014_u32) == 20, "offset mismatch");
