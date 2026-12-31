/* class: ChunkGenFlat */
#include "gen/game/ChunkGenFlat.h"
#include "gen/game/ChunkGenerator.h"

ChunkGenFlat::ChunkGenFlat()
{
}

// ---- ~ChunkGenFlat @ 00dffd28 ----
ChunkGenFlat::~ChunkGenFlat()
{
  /* vptr 区(+0x0) 原库写回虚表地址, 按口径跳过. */
  ChunkGenerator::~ChunkGenerator();
  return;
}

int ChunkGenFlat::createChunk(int p1, int p2)
{
  uintptr_t const chunk = (uintptr_t)ChunkGenerator::createChunk(p1, p2);
  *(uint8_t *)(chunk + 0x10c) = 1;
  return (int)chunk;
}

// ---- initEcosysData @ 00dffd24
void ChunkGenFlat::initEcosysData(int arg1, int arg2)
{
  return;
  return;
}

// ---- getSpawnMinY @ 00dffd20
undefined4 ChunkGenFlat::getSpawnMinY()
{
  return 6;
}

void ChunkGenFlat::createChunkData(unsigned short*&, unsigned char*&, unsigned char*&, int, int)
{
  return;
}

static_assert(sizeof(ChunkGenFlat_layout32) == 4, "sizeof mismatch for ChunkGenFlat");
static_assert(offsetof(ChunkGenFlat_layout32, f0000_vfptr) == 0, "offset mismatch");
