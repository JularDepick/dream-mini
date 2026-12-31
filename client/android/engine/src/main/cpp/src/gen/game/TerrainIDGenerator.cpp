/* class: TerrainIDGenerator */
#include "gen/game/TerrainIDGenerator.h"
#include "gen/th_abi.h"

TerrainIDGenerator::TerrainIDGenerator()
{
}

TerrainIDGenerator::~TerrainIDGenerator()
{
}

// ---- getGenIDs @ 0x00e14254
void TerrainIDGenerator::getGenIDs(_cg_tmpl_std_vector_int_std_allocator_int&, int, int, int, int)
{
unsigned char _lcl[0x454];
  *(uint32_t *)(_lcl + 0x3F4) = *(uint32_t *)(_lcl + 0x40C);
  *(uint32_t *)(_lcl + 0x3F8) = *(uint32_t *)(_lcl + 0x410);
  uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*thAt<0x4, uint32_t>(this))) + thVSlot<0x10>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*thAt<0x4, uint32_t>(this))));
  return;
}

// ---- getGenIndices @ 0x00e1426c
void TerrainIDGenerator::getGenIndices(_cg_tmpl_std_vector_int_std_allocator_int&, int, int, int, int)
{
unsigned char _lcl[0x454];
  *(uint32_t *)(_lcl + 0x3F4) = *(uint32_t *)(_lcl + 0x40C);
  *(uint32_t *)(_lcl + 0x3F8) = *(uint32_t *)(_lcl + 0x410);
  uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*thAt<0x8, uint32_t>(this))) + thVSlot<0x10>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*thAt<0x8, uint32_t>(this))));
  return;
}

bool TerrainIDGenerator::isBiomeAllowed(BIOME_TYPE p1)
{
  // 具名 GOT 对象 TerrainIDGenerator::m_BiomeBits: 0..31 用低半字, 其余用高半字.
  int id = static_cast<int>(p1);
  if (id < 0) {
    id = 32 - id;
  }
  unsigned long long low = 1ull << static_cast<unsigned int>(id);
  unsigned long long high = 1ull << static_cast<unsigned int>(p1);
  return ((low & m_BiomeBits) | (high & (m_BiomeBits >> 32))) != 0;
}

unsigned long long TerrainIDGenerator::m_BiomeBits = 0;

void TerrainIDGenerator_subvt1::_vt0()
{
  return;
}

static_assert(sizeof(TerrainIDGenerator_layout32) == 4, "sizeof mismatch for TerrainIDGenerator");
static_assert(offsetof(TerrainIDGenerator_layout32, f0000_vfptr) == 0, "offset mismatch");
