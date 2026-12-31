/* class: TGenUnitIsland */
#include "gen/game/TGenUnitIsland.h"
#include "gen/gnustl_abi.h"

TGenUnitIsland::TGenUnitIsland()
{
}

// ---- ~TGenUnitIsland @ 00e145ec ----
TGenUnitIsland::~TGenUnitIsland()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  TerrIDGenUnit::~TerrIDGenUnit();
  return;
}

void TGenUnitIsland::genTerrainIDs(_cg_tmpl_std_vector_int_std_allocator_int& out, int n2, int n3, int n4, int n5)
{
  /* 反汇编 0xe156b4: 先按 n4*n5 补齐向量; 外层 j∈[n3,n3+n5), 内层 i∈[n2,n2+n4),
     每格先 vt[3] resetChunkSeed(i,j), 再写入 -randInt(10); 边界入参分支在 n2<=0 等条件下补写 1. */
  gnustl_abi::Vec &v = *reinterpret_cast<gnustl_abi::Vec *>(&out);
  uint32_t const need = (uint32_t)(n4 * n5);
  while (gnustl_abi::vec_size(v, 4) < need) {
    if (v.end + 4 > v.cap) {
      gnustl_abi::vec_grow(v, 4);
    }
    v.end += 4;
  }
  uint32_t idx = 0;
  if (n5 > 0) {
    for (int j = n3; j < n3 + n5; ++j) {
      for (int i = n2; i < n2 + n4; ++i) {
        resetChunkSeed(i, j);
        *(int32_t *)(uintptr_t)(v.begin + idx * 4) = -(int32_t)randInt(10);
        ++idx;
      }
    }
  }
  if (n2 <= 0 && n2 > -n4 && n3 <= 0 && n3 > -n5) {
    int32_t const slot = (-n3 * n4) - n2;
    *(int32_t *)(uintptr_t)(v.begin + slot * 4) = 1;
  }
  return;
}

static_assert(sizeof(TGenUnitIsland_layout32) == 4, "sizeof mismatch for TGenUnitIsland");
static_assert(offsetof(TGenUnitIsland_layout32, f0000_vfptr) == 0, "offset mismatch");
