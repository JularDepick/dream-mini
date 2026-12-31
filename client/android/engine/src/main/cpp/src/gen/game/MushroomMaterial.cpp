/* class: MushroomMaterial */
#include "gen/game/MushroomMaterial.h"

MushroomMaterial::MushroomMaterial()
{
}

// ---- ~MushroomMaterial @ 006cf750 ----
MushroomMaterial::~MushroomMaterial()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ColorHerbMaterial::~ColorHerbMaterial();
  return;
}

// ---- getClassName @ 0x006cf6b0
int MushroomMaterial::getClassName() const
{
  return (int)(uintptr_t)"MushroomMaterial";
}

// ---- getTickRandomly @ 006cf6bc
undefined4 MushroomMaterial::getTickRandomly()
{
  return 1;
}

void MushroomMaterial::blockTick(World*, WCoord const&)
{
}

uint MushroomMaterial::canPutOntoPos(WorldProxy*, WCoord const&)
{
  return (uint)0;
}

undefined4 MushroomMaterial::canStayOnPos(WorldProxy*, WCoord const&)
{
  return (undefined4)0;
}

bool MushroomMaterial::canThisPlantGrowOnThisBlockID(int)
{
  return (bool)0;
}

// ---- newObject @ 006c4198 ----
int * MushroomMaterial::newObject()
{
  // 原库按 0xb4 字节分配后调 ColorHerbMaterial::ColorHerbMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new MushroomMaterial();
}

static_assert(sizeof(MushroomMaterial_layout32) == 308, "sizeof mismatch for MushroomMaterial");
static_assert(offsetof(MushroomMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(MushroomMaterial_layout32, f0008_u32) == 8, "offset mismatch");
