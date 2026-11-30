/* Sc::SimStats: 依据 temp/trials/decompile-all/out/physx__Sc__SimStats.c 重写
 * clear / 构造函数 / simStart 三个函数; readOut 尚未重写 (保留空实现).
 * 布局 (由 clear/simStart 的清零范围与 readOut 的读取偏移反推):
 *   +0x00 mLast0          上一周期结束时的统计值 A (readOut 写进 PxSimulationStatistics +0x6c)
 *   +0x04 mLast1          上一周期结束时的统计值 B (readOut 写进 PxSimulationStatistics +0x70)
 *   +0x08 mStart0         本周期起点快照 A
 *   +0x0c mStart1         本周期起点快照 B
 *   +0x10 mCounters[0x8c] 计数器块 (clear 与 simStart 都整块清零)
 * 对象最小尺寸 0xa0 (0x10 + 0x8c 向上 4 字节对齐). */
#ifndef CODEGEN_PHYSX_SC_SIMSTATS_H
#define CODEGEN_PHYSX_SC_SIMSTATS_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace physx {
namespace Sc {

class SimStats
{
public:
  SimStats();
  // ---- non-virtual member functions ----
  void clear();  // 0x012bf5d0
  void readOut(physx::PxSimulationStatistics&, physx::PxvSimStats const&);  // 0x012bf62c
  void simStart();  // 0x012bf618

  // ---- fields (offset / type / evidence), from decompiled accesses ----
  unsigned int mLast0;        // +0x00
  unsigned int mLast1;        // +0x04
  unsigned int mStart0;       // +0x08
  unsigned int mStart1;       // +0x0c
  unsigned char mCounters[0x8c];  // +0x10
};

}
}

#endif
