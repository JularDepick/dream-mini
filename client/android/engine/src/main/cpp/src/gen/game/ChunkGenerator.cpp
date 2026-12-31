/* class: ChunkGenerator */
#include "gen/game/ChunkGenerator.h"
#include "gen/game/Chunk.h"
#include "gen/th_abi.h"
#include "gen/render/Ogre_OSThread.h"

#include <cstring>

ChunkGenerator::ChunkGenerator()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
}

ChunkGenerator::~ChunkGenerator()
{
}

int ChunkGenerator::createChunk(int x, int z)
{
  /* 原库 0x00e01d60 (180B): 越界返回 0, 否则按 vt[16] 取三组出参, 构造 Chunk 并把
     第二组 0x100 字节搬到 chunk+0x420, 生成天光图, 无天空时重置重光检查, 回收后返回 chunk. */
  if (x < (int)f001c_u32 || x > (int)f0024_u32)
  {
    return 0;
  }
  if (z < (int)f0020_u32 || z > (int)f0028_u32)
  {
    return 0;
  }

  /* 与原本一致: 调用前不写这三个槽(e01d84..e01d96 无 str), 出参由被调虚函数填入. */
  unsigned short *blocks;
  unsigned char *mem0420;
  unsigned char *spare;
  createChunkData(blocks, mem0420, spare, x, z);

  Chunk *chunk = new Chunk(reinterpret_cast<World *>((uintptr_t)f0008_u32), x, z, blocks);
  std::memcpy(thAt<0x420, unsigned char>(chunk), mem0420, 0x100);
  chunk->generateSkylightMap();
  if (!hasSky())
  {
    chunk->resetRelightChecks();
  }
  delete[] blocks;
  delete[] mem0420;
  return (int)(intptr_t)chunk;
}

// ---- hasSky @ 009dd7a4
undefined4 ChunkGenerator::hasSky()
{
  return 1;
}

// ---- canRespawnHere @ 006bfa1c
undefined4 ChunkGenerator::canRespawnHere()
{
  return 1;
}

// ---- getSpawnMinY @ 009aa61c
undefined4 ChunkGenerator::getSpawnMinY()
{
  return 0x3f;
}

// ---- getMinmapMaxY @ 009da630
undefined4 ChunkGenerator::getMinmapMaxY()
{
  return 0xff;
}

bool ChunkGenerator::canCoordBeSpawn(int, int)
{
  return (bool)0;
}

// ---- getBossInfo @ 00a2d578
undefined4 ChunkGenerator::getBossInfo(WCoord& arg1)
{
  return 0;
}

// ---- getActualHeight @ 009c1424
undefined4 ChunkGenerator::getActualHeight()
{
  return 0x100;
}

// ---- getEmptyBlockID @ 00dfe73c
undefined4 ChunkGenerator::getEmptyBlockID()
{
  return 0;
}

// ---- createBoss @ 009aa620
undefined4 ChunkGenerator::createBoss(int arg1)
{
  return 0;
}

// ---- canMobSpawnHere @ 00d658c8
undefined4 ChunkGenerator::canMobSpawnHere(MonsterDef const* arg1, World* arg2, WCoord const& arg3)
{
  return 1;
}

int * ChunkGenerator::createSpawnPoint(ChunkRandGen&)
{
  return 0;
}

// ---- getBiomeManager @ 009c142c
undefined4 ChunkGenerator::getBiomeManager()
{
  return (*(unsigned int *)((char *)thAt<0x18>(this)));
}

void // ---- CalOffsetRange @ 0x00e02ce4 ----
ChunkGenerator::CalOffsetRange(int* a1, int& a2, int a3, int a4)
{
  int32_t const mid = (a3 + a4 + 1) * 8;
  int32_t half = ((a4 - a3) + 1) / 2;
  a1[0] = mid;
  int32_t v = half * 8;
  if (v > 0 && (v -= 1, v > 0x800)) v = 0x800;
  a1[1] = mid - v;
  a1[2] = v + mid;
  half *= 4;
  if (half > 0x100) half = 0x100;
  else if (half < 1) half = 1;
  a2 = half;
}

undefined4 ChunkGenerator::addModelGen(char const*)
{
  return (undefined4)0;
}

undefined4 ChunkGenerator::check()
{
  return (undefined4)1;
}

int ChunkGenerator::getModelGen(char const*)
{
  return (int)0;
}

undefined4 ChunkGenerator::requesChunk(int, int)
{
  return (undefined4)0;
}

// ---- startThread @ 0x00e02bb0 ----
void ChunkGenerator::startThread()
{
  reinterpret_cast<Ogre::OSThread *>((uintptr_t)f0004_u32)->start();
}

// ---- stopThread @ 0x00e02bbc ----
void ChunkGenerator::stopThread()
{
  reinterpret_cast<Ogre::OSThread *>((uintptr_t)f0004_u32)->shutdown();
}

static_assert(sizeof(ChunkGenerator_layout32) == 64, "sizeof mismatch for ChunkGenerator");
static_assert(offsetof(ChunkGenerator_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ChunkGenerator_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ChunkGenerator_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(ChunkGenerator_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ChunkGenerator_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(ChunkGenerator_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(ChunkGenerator_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(ChunkGenerator_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(ChunkGenerator_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(ChunkGenerator_layout32, f002c_ptr) == 44, "offset mismatch");
static_assert(offsetof(ChunkGenerator_layout32, f0030_ptr) == 48, "offset mismatch");
static_assert(offsetof(ChunkGenerator_layout32, f0034_ptr) == 52, "offset mismatch");
static_assert(offsetof(ChunkGenerator_layout32, _pad_0010) == 16, "offset mismatch");
static_assert(offsetof(ChunkGenerator_layout32, _pad_0038) == 56, "offset mismatch");
