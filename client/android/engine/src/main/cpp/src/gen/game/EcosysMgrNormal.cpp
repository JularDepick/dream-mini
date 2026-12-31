/* class: EcosysMgrNormal */
#include "gen/game/EcosysMgrNormal.h"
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
static void auto_00e0b43c(int param_1 = 0, int *param_2 = 0);

extern "C" undefined4 *g_DefManager_singleton;

EcosysMgrNormal::EcosysMgrNormal()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
}

EcosysMgrNormal::~EcosysMgrNormal()
{
}

// ---- setDebugBiome @ 00e0aebc
void EcosysMgrNormal::setDebugBiome(int arg1)
{
  f001c_u32 = arg1;
  return;
}

void EcosysMgrNormal::getGenEcosystems(_cg_tmpl_std_vector_Ecosystem_std_allocator_Ecosystem& arg1, int, int, int, int)
{
  f001c_u32 = (uint32_t)(uintptr_t)&arg1;
  return;
}

void EcosysMgrNormal::getIndexEcosystems(_cg_tmpl_std_vector_Ecosystem_std_allocator_Ecosystem& arg0, int arg1, int arg2, int arg3, int arg4)
{
  auto_00e0b43c((int)((uintptr_t)this), (int *)((uintptr_t)&arg0));
}

void EcosysMgrNormal::getEcosystem(int a1)
{
  ModManager *const mods = reinterpret_cast<ModManager *>(g_DefManager_singleton);
  int32_t idx = a1;
  if (static_cast<int32_t>(mods->getIdBase(0xa)) <= idx) idx -= 0x32;
  uint32_t const begin = f0010_u32;
  uint32_t const end = f0014_u32;
  int32_t const count = static_cast<int32_t>((end - begin) >> 2);
  uint32_t entry = 0;
  if (count > 0) {
    if (idx >= 0 && idx < count) entry = *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(begin) + static_cast<uint32_t>(idx) * 4);
    else entry = *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(count > 1 ? begin + 4 : begin));
  }
  (void)entry;
}

uint EcosysMgrNormal::findEcosystemOn(WCoord&, int, int, int, int, ChunkRandGen&)
{
  return (uint)0;
}

static_assert(sizeof(EcosysMgrNormal_layout32) == 36, "sizeof mismatch for EcosysMgrNormal");
static_assert(offsetof(EcosysMgrNormal_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(EcosysMgrNormal_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(EcosysMgrNormal_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(EcosysMgrNormal_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(EcosysMgrNormal_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(EcosysMgrNormal_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(EcosysMgrNormal_layout32, _pad_0008) == 8, "offset mismatch");
static_assert(offsetof(EcosysMgrNormal_layout32, _pad_0018) == 24, "offset mismatch");

void EcosysMgrNormal::findEcosystemOn(WCoord&, int, int, int, int, int)
{
}


/* WARNING: Removing unreachable block (ram,0x00e0b478) */
/* WARNING: Removing unreachable block (ram,0x00e0b498) */
/* WARNING: Removing unreachable block (ram,0x00e0b47e) */
/* WARNING: Removing unreachable block (ram,0x00e0b49e) */
/* WARNING: Removing unreachable block (ram,0x00e0b4a4) */
/* WARNING: Removing unreachable block (ram,0x00e0b4b0) */
/* WARNING: Removing unreachable block (ram,0x00e0b48a) */
/* WARNING: Removing unreachable block (ram,0x00e0b4da) */
/* WARNING: Removing unreachable block (ram,0x00e0b4cc) */

static void auto_00e0b43c(int param_1, int *param_2){
  (**(code **)(**(int **)(param_1 + 0x20) + 4))();
  if (param_2[1] - *param_2 >> 2 != 0) {
    param_2[1] = *param_2;
  }
  return;
}



