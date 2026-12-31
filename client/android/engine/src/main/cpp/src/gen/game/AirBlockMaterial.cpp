/* class: AirBlockMaterial */
#include "gen/game/AirBlockMaterial.h"

AirBlockMaterial::AirBlockMaterial()
{
}

// ---- ~AirBlockMaterial @ 0x006c5194 ----
AirBlockMaterial::~AirBlockMaterial()
{
  // 原库把 vptr 写成 vtab+8; 宿主编译器在析构入口自行布置 vptr, 此处按语义保留槽值.
  BlockMaterial::~BlockMaterial();
  return;
}

// ---- getClassName @ 0x006c2d28
int AirBlockMaterial::getClassName() const
{
  return (int)(uintptr_t)"AirBlockMaterial";
}

// ---- isSolid @ 006c2d34
undefined4 AirBlockMaterial::isSolid()
{
  return 0;
}

// ---- isAir @ 006c2d38
undefined4 AirBlockMaterial::isAir()
{
  return 1;
}

// ---- getRenderType @ 006c2d3c
undefined4 AirBlockMaterial::getRenderType()
{
  return 0;
}

int * AirBlockMaterial::newObject()
{
  return 0;
}

static_assert(sizeof(AirBlockMaterial_layout32) == 4, "sizeof mismatch for AirBlockMaterial");
static_assert(offsetof(AirBlockMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
