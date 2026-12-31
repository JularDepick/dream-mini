/* class: EcosysUnitSandsoil */
#include "gen/game/EcosysUnitSandsoil.h"

EcosysUnitSandsoil::EcosysUnitSandsoil()
{
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
}

// ---- ~EcosysUnitSandsoil @ 0x00e109b4 ----
EcosysUnitSandsoil::~EcosysUnitSandsoil()
{
  return;
}

int EcosysUnitSandsoil::addToWorld(WorldProxy*, ChunkRandGen&, WCoord const&)
{
  return (int)0;
}

static_assert(sizeof(EcosysUnitSandsoil_layout32) == 16, "sizeof mismatch for EcosysUnitSandsoil");
static_assert(offsetof(EcosysUnitSandsoil_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(EcosysUnitSandsoil_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(EcosysUnitSandsoil_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(EcosysUnitSandsoil_layout32, _pad_0004) == 4, "offset mismatch");
