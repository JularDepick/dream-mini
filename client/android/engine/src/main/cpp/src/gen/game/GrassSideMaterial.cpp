/* class: GrassSideMaterial */
#include "gen/game/GrassSideMaterial.h"

GrassSideMaterial::GrassSideMaterial()
{
  *(uint32_t *)((char *)this + 0x38) = 0;
}

GrassSideMaterial::GrassSideMaterial(unsigned int, Ogre::TextureData*, Ogre::TextureData*, Ogre::FixedString const&, BlockDrawType, int, GameMod*)
{
}

GrassSideMaterial::~GrassSideMaterial()
{
}

int GrassSideMaterial::loadTexture()
{
  return (int)0;
}

static_assert(sizeof(GrassSideMaterial_layout32) == 68, "sizeof mismatch for GrassSideMaterial");
static_assert(offsetof(GrassSideMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(GrassSideMaterial_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(GrassSideMaterial_layout32, f003c_ptr) == 60, "offset mismatch");
static_assert(offsetof(GrassSideMaterial_layout32, f0040_ptr) == 64, "offset mismatch");
static_assert(offsetof(GrassSideMaterial_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(GrassSideMaterial_layout32, _pad_000c) == 12, "offset mismatch");
