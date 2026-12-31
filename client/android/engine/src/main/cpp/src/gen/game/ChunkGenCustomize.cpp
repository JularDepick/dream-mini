/* class: ChunkGenCustomize */
#include "gen/game/ChunkGenCustomize.h"
#include "gen/game/ChunkGenerator.h"

ChunkGenCustomize::ChunkGenCustomize()
{
}

// ---- ~ChunkGenCustomize @ 00dffaa8 ----
ChunkGenCustomize::~ChunkGenCustomize()
{
  /* vptr 区(+0x0) 原库写回虚表地址, 按口径跳过. */
  ChunkGenerator::~ChunkGenerator();
  return;
}

int ChunkGenCustomize::createChunk(int p1, int p2)
{
  uintptr_t const chunk = (uintptr_t)ChunkGenerator::createChunk(p1, p2);
  *(uint8_t *)(chunk + 0x10c) = 1;
  return (int)chunk;
}

// ---- initEcosysData @ 00dffaa4
void ChunkGenCustomize::initEcosysData(int arg1, int arg2)
{
  return;
  return;
}

// ---- hasSky @ 00dffa90
undefined4 ChunkGenCustomize::hasSky()
{
  return 1;
}

// ---- canRespawnHere @ 00dffa94
undefined4 ChunkGenCustomize::canRespawnHere()
{
  return 1;
}

// ---- getSpawnMinY @ 00dffa9c
undefined4 ChunkGenCustomize::getSpawnMinY()
{
  return 0x20;
}

// ---- getMinmapMaxY @ 00dffaa0
undefined4 ChunkGenCustomize::getMinmapMaxY()
{
  return 0x2f;
}

bool ChunkGenCustomize::canCoordBeSpawn(int, int)
{
  return (bool)0;
}

// ---- getActualHeight @ 00dffa98
undefined4 ChunkGenCustomize::getActualHeight()
{
  return 0x80;
}

void ChunkGenCustomize::createChunkData(unsigned short*&, unsigned char*&, unsigned char*&, int, int)
{
  return;
}

static_assert(sizeof(ChunkGenCustomize_layout32) == 80, "sizeof mismatch for ChunkGenCustomize");
static_assert(offsetof(ChunkGenCustomize_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ChunkGenCustomize_layout32, _pad_0004) == 4, "offset mismatch");
