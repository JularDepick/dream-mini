/* class: CoralMaterial */
#include "gen/game/CoralMaterial.h"

CoralMaterial::CoralMaterial()
{
}

// ---- ~CoralMaterial @ 00d9faf4 ----
CoralMaterial::~CoralMaterial()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ColorHerbMaterial::~ColorHerbMaterial();
  return;
}

// ---- getClassName @ 0x00d9fabc
int CoralMaterial::getClassName() const
{
  return (int)(uintptr_t)"CoralMaterial";
}

// ---- getTickRandomly @ 00d9fac8
undefined4 CoralMaterial::getTickRandomly()
{
  return 1;
}

// ---- blockTick @ 00d9facc
void CoralMaterial::blockTick(World* arg1, WCoord const& arg2)
{
  return;
  return;
}

void CoralMaterial::onNotify(World*, WCoord const&, int)
{
}

// ---- onFertilized @ 00d9fad0
undefined4 CoralMaterial::onFertilized(World* arg1, WCoord const& arg2, int arg3)
{
  return 0;
}

uint CoralMaterial::canPutOntoPos(WorldProxy*, WCoord const&)
{
  return (uint)0;
}

// ---- hasDestroyScore @ 00d9fad4
undefined4 CoralMaterial::hasDestroyScore(int arg1)
{
  return (arg1 == 0xf);
}



// ---- coverNeighbor @ 0x00d9fae0 ----
undefined4 CoralMaterial::coverNeighbor(int arg1, SolidBlockMaterial* arg2, int arg3, DirectionType arg4)
{
  return *(int32_t *)((uintptr_t)arg2 + 8) - 3U < 2;
}

// ---- newObject @ 006c421c ----
int * CoralMaterial::newObject()
{
  // 原库按 0xb4 字节分配后调 ColorHerbMaterial::ColorHerbMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new CoralMaterial();
}

static_assert(sizeof(CoralMaterial_layout32) == 4, "sizeof mismatch for CoralMaterial");
static_assert(offsetof(CoralMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
