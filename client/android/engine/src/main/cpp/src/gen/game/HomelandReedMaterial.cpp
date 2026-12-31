/* class: HomelandReedMaterial */
#include "gen/game/HomelandReedMaterial.h"

HomelandReedMaterial::HomelandReedMaterial()
{
}

// ---- ~HomelandReedMaterial @ 00dbe40c ----
HomelandReedMaterial::~HomelandReedMaterial()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ColorHerbMaterial::~ColorHerbMaterial();
  return;
}

// ---- getClassName @ 0x00dbe3b4
int HomelandReedMaterial::getClassName() const
{
  return (int)(uintptr_t)"HomelandReedMaterial";
}

void HomelandReedMaterial::createBlockMesh(BaseSection*, WCoord const&, SectionMesh*)
{
  alignas(16) unsigned char _dummy0[256] = {};
  ColorHerbMaterial::createBlockMesh(nullptr, *reinterpret_cast<WCoord const*>(_dummy0), nullptr);
}

// ---- hasContainer @ 00dbe3c4
undefined4 HomelandReedMaterial::hasContainer()
{
  return 1;
}

undefined4 HomelandReedMaterial::createContainer(World*, WCoord const&)
{
  return (undefined4)0;
}

// ---- getTickRandomly @ 00dbe3c8
undefined4 HomelandReedMaterial::getTickRandomly()
{
  return 1;
}

void HomelandReedMaterial::onBlockRemoved(World*, WCoord const&, int, int)
{
}

// ---- canStayOnPos @ 00dbe3c0
undefined4 HomelandReedMaterial::canStayOnPos(WorldProxy* arg1, WCoord const& arg2)
{
  return 1;
}

// ---- newObject @ 0x006c4248 ----
int * HomelandReedMaterial::newObject()
{
  // 原库按固定尺寸 operator new 后调本类构造并写回虚表; 由 new 表达式统一完成.
  return (int *)new HomelandReedMaterial();
}

static_assert(sizeof(HomelandReedMaterial_layout32) == 4, "sizeof mismatch for HomelandReedMaterial");
static_assert(offsetof(HomelandReedMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
