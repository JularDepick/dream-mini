/* class: RandomColorMaterial */
#include "gen/game/RandomColorMaterial.h"

RandomColorMaterial::RandomColorMaterial()
{
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint8_t *)((char *)this + 0x44) = 0;
  *(uint32_t *)((char *)this + 0x48) = 0;
  *(uint32_t *)((char *)this + 0x4c) = 0;
}

RandomColorMaterial::RandomColorMaterial(unsigned int, int, int, Ogre::FixedString const&, char const*, BlockDrawType, int, GameMod*)
{
}

RandomColorMaterial::~RandomColorMaterial()
{
}

int RandomColorMaterial::loadTexture()
{
  return (int)0;
}

int RandomColorMaterial::loadEmissiveTex(char const*, bool&)
{
  return (int)0;
}

static_assert(sizeof(RandomColorMaterial_layout32) == 80, "sizeof mismatch for RandomColorMaterial");
static_assert(offsetof(RandomColorMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(RandomColorMaterial_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(RandomColorMaterial_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(RandomColorMaterial_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(RandomColorMaterial_layout32, f0044_u8) == 68, "offset mismatch");
static_assert(offsetof(RandomColorMaterial_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(RandomColorMaterial_layout32, f004c_u32) == 76, "offset mismatch");
