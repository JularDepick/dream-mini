/* class: GlassMaterial */
#include "gen/game/GlassMaterial.h"

GlassMaterial::GlassMaterial()
{
}

// ---- ~GlassMaterial @ 00db40bc ----
GlassMaterial::~GlassMaterial()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  BasicBlockMaterial::~BasicBlockMaterial();
  return;
}

// ---- getClassName @ 0x00db40a4
int GlassMaterial::getClassName() const
{
  return (int)(uintptr_t)"GlassMaterial";
}

// ---- isOpaqueCube @ 00db40b8
undefined4 GlassMaterial::isOpaqueCube()
{
  return 0;
}


// ---- coverNeighbor @ 0x00db40b4 ----
undefined4 GlassMaterial::coverNeighbor(int, SolidBlockMaterial*, int, DirectionType)
{
  return 0;
}

// ---- getDrawType @ 00db40b0
undefined4 GlassMaterial::getDrawType()
{
  return 3;
}

// ---- newObject @ 0x006c49a0 ----
int * GlassMaterial::newObject()
{
  // 原库按固定尺寸 operator new 后调本类构造并写回虚表; 由 new 表达式统一完成.
  return (int *)new GlassMaterial();
}

static_assert(sizeof(GlassMaterial_layout32) == 4, "sizeof mismatch for GlassMaterial");
static_assert(offsetof(GlassMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
