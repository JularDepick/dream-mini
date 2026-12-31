/* class: HomelandSaplingMaterial */
#include "gen/game/HomelandSaplingMaterial.h"

HomelandSaplingMaterial::HomelandSaplingMaterial()
{
}

// ---- ~HomelandSaplingMaterial @ 00dbe67c ----
HomelandSaplingMaterial::~HomelandSaplingMaterial()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ColorHerbMaterial::~ColorHerbMaterial();
  return;
}

// ---- getClassName @ 0x00dbe618
int HomelandSaplingMaterial::getClassName() const
{
  return (int)(uintptr_t)"HomelandSaplingMaterial";
}

// ---- getGeomName @ 0x00dbe630
int HomelandSaplingMaterial::getGeomName()
{
  return (int)(uintptr_t)"sapling";
}

void HomelandSaplingMaterial::createBlockMesh(BaseSection*, WCoord const&, SectionMesh*)
{
  alignas(16) unsigned char _dummy0[256] = {};
  ColorHerbMaterial::createBlockMesh(nullptr, *reinterpret_cast<WCoord const*>(_dummy0), nullptr);
}

// ---- hasContainer @ 00dbe624
undefined4 HomelandSaplingMaterial::hasContainer()
{
  return 1;
}

undefined4 HomelandSaplingMaterial::createContainer(World*, WCoord const&)
{
  return (undefined4)0;
}

// ---- getTickRandomly @ 00dbe628
undefined4 HomelandSaplingMaterial::getTickRandomly()
{
  return 1;
}

void HomelandSaplingMaterial::onBlockRemoved(World*, WCoord const&, int, int)
{
}

// ---- canStayOnPos @ 00dbe62c
undefined4 HomelandSaplingMaterial::canStayOnPos(WorldProxy* arg1, WCoord const& arg2)
{
  return 1;
}

// ---- newObject @ 0x006c4274 ----
int * HomelandSaplingMaterial::newObject()
{
  // 原库按固定尺寸 operator new 后调本类构造并写回虚表; 由 new 表达式统一完成.
  return (int *)new HomelandSaplingMaterial();
}

static_assert(sizeof(HomelandSaplingMaterial_layout32) == 4, "sizeof mismatch for HomelandSaplingMaterial");
static_assert(offsetof(HomelandSaplingMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
