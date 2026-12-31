/* class: EcosysMgrPlanet */
#include "gen/game/EcosysMgrPlanet.h"
#include "game/ModManager.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e0b594(int param_1 = 0, int *param_2 = 0);

extern "C" undefined4 *g_DefManager_singleton;

EcosysMgrPlanet::EcosysMgrPlanet()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
}

EcosysMgrPlanet::~EcosysMgrPlanet()
{
}

// ---- setDebugBiome @ 00e0aec0
void EcosysMgrPlanet::setDebugBiome(int arg1)
{
  f001c_u32 = arg1;
  return;
}

void EcosysMgrPlanet::getGenEcosystems(_cg_tmpl_std_vector_Ecosystem_std_allocator_Ecosystem& arg1, int, int, int, int)
{
  f001c_u32 = (uint32_t)(uintptr_t)&arg1;
  return;
}

void EcosysMgrPlanet::getIndexEcosystems(_cg_tmpl_std_vector_Ecosystem_std_allocator_Ecosystem& arg0, int arg1, int arg2, int arg3, int arg4)
{
  auto_00e0b594((int)((uintptr_t)this), (int *)((uintptr_t)&arg0));
}

// ---- getEcosystem @ 0x00e050b0
void EcosysMgrPlanet::getEcosystem(int a1)
{
  /* 原库 0x00e050b0: 先按 ModManager::getIdBase(0xa) 校正下标(超出则减 0x32);
     在 +0x10/+0x14 的 Ecosystem* 向量里按下标取项, 越界时取第二项(多于一项)或首项. */
  ModManager *const mods = reinterpret_cast<ModManager *>(g_DefManager_singleton);
  int32_t idx = a1;
  if (static_cast<int32_t>(mods->getIdBase(0xa)) > idx) {
    idx -= 0x32;
  }
  uint32_t const begin = f0010_u32;
  uint32_t const end = f0014_u32;
  int32_t const count = (int32_t)((end - begin) >> 2);
  uint32_t entry;
  if (idx < 0 || idx >= count) {
    entry = (count > 1) ? *(uint32_t *)(uintptr_t)(begin + 4)
                        : *(uint32_t *)(uintptr_t)begin;
  } else {
    entry = *(uint32_t *)(uintptr_t)(begin + (uint32_t)idx * 4);
  }
  (void)entry;
}

uint EcosysMgrPlanet::findEcosystemOn(WCoord&, int, int, int, int, ChunkRandGen&)
{
  return (uint)0;
}

void EcosysMgrPlanet::findEcosystemOn(WCoord&, int, int, int, int, int)
{
}

static_assert(sizeof(EcosysMgrPlanet_layout32) == 36, "sizeof mismatch for EcosysMgrPlanet");
static_assert(offsetof(EcosysMgrPlanet_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(EcosysMgrPlanet_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(EcosysMgrPlanet_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(EcosysMgrPlanet_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(EcosysMgrPlanet_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(EcosysMgrPlanet_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(EcosysMgrPlanet_layout32, _pad_0008) == 8, "offset mismatch");
static_assert(offsetof(EcosysMgrPlanet_layout32, _pad_0018) == 24, "offset mismatch");


/* WARNING: Removing unreachable block (ram,0x00e0b5d0) */
/* WARNING: Removing unreachable block (ram,0x00e0b5f0) */
/* WARNING: Removing unreachable block (ram,0x00e0b5f6) */
/* WARNING: Removing unreachable block (ram,0x00e0b5d6) */
/* WARNING: Removing unreachable block (ram,0x00e0b60c) */
/* WARNING: Removing unreachable block (ram,0x00e0b5fe) */

static void auto_00e0b594(int param_1, int *param_2){
  (**(code **)(**(int **)(param_1 + 0x20) + 4))();
  if (param_2[1] - *param_2 >> 2 != 0) {
    param_2[1] = *param_2;
  }
  return;
}



