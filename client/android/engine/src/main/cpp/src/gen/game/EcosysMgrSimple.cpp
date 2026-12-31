/* class: EcosysMgrSimple */
#include "gen/game/EcosysMgrSimple.h"
#include "gen/game/Ecosystem.h"
#include "gen/th_abi.h"
#include <vector>

EcosysMgrSimple::EcosysMgrSimple()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
}

EcosysMgrSimple::EcosysMgrSimple(int)
{
}

EcosysMgrSimple::~EcosysMgrSimple()
{
}

// ---- setDebugBiome @ 00e0aec4
void EcosysMgrSimple::setDebugBiome(int arg1)
{
  f0008_u32 = arg1;
  return;
}

void EcosysMgrSimple::getGenEcosystems(_cg_tmpl_std_vector_Ecosystem_std_allocator_Ecosystem& arg1, int, int, int, int)
{
  f0008_u32 = (uint32_t)(uintptr_t)&arg1;
  return;
}

// ---- getIndexEcosystems @ 0x00e0b7fc
void EcosysMgrSimple::getIndexEcosystems(_cg_tmpl_std_vector_Ecosystem_std_allocator_Ecosystem& arg1, int, int, int a3, int a4)
{
  /* 原库 0x00e0b7fc: 目标元素个数取最后两个整参之积; 与当前长度相等时直接返回, 少于当前长度
     时只把尾指针前移到 begin+个数, 多于当前长度时个数补区间以本类 +0x04 的生态指针填充追加. */
  std::vector<Ecosystem *> *const pVec = reinterpret_cast<std::vector<Ecosystem *> *>(&arg1);
  size_t const nNeed = static_cast<size_t>(static_cast<uint32_t>(a3) * static_cast<uint32_t>(a4));
  size_t const nCur = pVec->size();
  if (nNeed == nCur) {
    return;
  }
  if (nNeed < nCur) {
    pVec->resize(nNeed);
    return;
  }
  pVec->resize(nNeed, reinterpret_cast<Ecosystem *>(static_cast<uintptr_t>(f0004_u32)));
  return;
}


void EcosysMgrSimple::getEcosystem(int)
{
  (void)thAt<0x4, uint32_t>(this);
}

uint EcosysMgrSimple::findEcosystemOn(WCoord&, int, int, int, int, ChunkRandGen&)
{
  /* 原库 00e0aef0: 输出坐标三字清 0, 返回 1. */
  (void)this;
  return 1;
}

void EcosysMgrSimple::findEcosystemOn(WCoord& coord, int, int, int, int, int)
{
  uint32_t *p = (uint32_t *)&coord;
  p[0] = 0u;
  p[1] = 0u;
  p[2] = 0u;
}

static_assert(sizeof(EcosysMgrSimple_layout32) == 12, "sizeof mismatch for EcosysMgrSimple");
static_assert(offsetof(EcosysMgrSimple_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(EcosysMgrSimple_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(EcosysMgrSimple_layout32, f0008_u32) == 8, "offset mismatch");
