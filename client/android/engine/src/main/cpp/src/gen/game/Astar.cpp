/* class: Astar */
#include "gen/game/Astar.h"
#include "gen/game/ASEnvironmentOptions.h"
#include <cmath>

// ---- Astar @ 0x009902d8 ----
Astar::Astar() : ISearch()
{
  return;
}

// ---- ~Astar @ 0x009906c0 ----
Astar::~Astar()
{
  ISearch::~ISearch();
  return;
}

void Astar::computeHFromCellToCell(int a1, int a2, int a3, int a4, int a5, int a6, ASEnvironmentOptions const& env)
{
  /* 原库返 double: 三轴差平方和(32 位)开根, 再乘 env+0x8 的双精度权重; 头签名为 void, 按口径保留. */
  int const dx = a4 - a1;
  int const dy = a5 - a2;
  int const dz = a6 - a3;
  double const weight = *(double const *)(uintptr_t)(reinterpret_cast<uintptr_t>(&env) + 8);
  double const h = ::sqrt((double)(dx * dx + dy * dy + dz * dz)) * weight;
  (void)h;
  return;
}

static_assert(sizeof(Astar_layout32) == 112, "sizeof mismatch for Astar");
static_assert(offsetof(Astar_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(Astar_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(Astar_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(Astar_layout32, _pad_0004) == 4, "offset mismatch");
