/* Sc::SimStats: 依据 temp/trials/decompile-all/out/physx__Sc__SimStats.c 逐函数对照重写。
 * 本轮: clear @ 012bf5d0, SimStats @ 012bf5f8, simStart @ 012bf618.
 * readOut @ 012bf62c (900 字节统计块展开) 未重写, 保留空实现. */
#include "gen/physics/physx_Sc_SimStats.h"

#include <string.h>

// ---- clear @ 0x012bf5d0
// 原库: memset(this+0x10, 0, 0x8c); this+0x08=0; this+0x0c=0.
void physx::Sc::SimStats::clear()
{
  memset(mCounters, 0, sizeof(mCounters));
  mStart1 = 0;
  mStart0 = 0;
}

// ---- SimStats @ 0x012bf5f8
// 原库: this+0x04=0; this+0x00=0; clear().
physx::Sc::SimStats::SimStats()
    : mLast0(0)
    , mLast1(0)
    , mStart0(0)
    , mStart1(0)
{
  clear();
}

// ---- simStart @ 0x012bf618
// 原库: this+0x00=this+0x08; this+0x04=this+0x0c; memset(this+0x10,0,0x8c);
//       this+0x0c=0; this+0x08=0.
void physx::Sc::SimStats::simStart()
{
  mLast0 = mStart0;
  mLast1 = mStart1;
  memset(mCounters, 0, sizeof(mCounters));
  mStart1 = 0;
  mStart0 = 0;
}

// ---- readOut @ 0x012bf62c (未重写)
void physx::Sc::SimStats::readOut(physx::PxSimulationStatistics&, physx::PxvSimStats const&)
{
}
