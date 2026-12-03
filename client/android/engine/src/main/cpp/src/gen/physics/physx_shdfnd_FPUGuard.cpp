/* physx::shdfnd::FPUGuard: 依据 temp/trials/decompile-all/out/physx__shdfnd__FPUGuard.c
 * 逐函数对照重写. 原库两个函数都是空体 (0x01632550 / 0x01632554). */
#include "gen/physics/physx_shdfnd_FPUGuard.h"

#include <stddef.h>

// ---- FPUGuard @ 0x01632550
// 原库空体: x86 用于切换 MXCSR, ARM 无对应状态.
physx::shdfnd::FPUGuard::FPUGuard()
{
  f0000_placeholder = 0;
}

// ---- ~FPUGuard @ 0x01632554
// 原库空体.
// ---- ~FPUGuard @ 01632554 ----
physx::shdfnd::FPUGuard::~FPUGuard()
{
  return;
}

static_assert(sizeof(physx::shdfnd::FPUGuard) == 1, "sizeof mismatch for physx::shdfnd::FPUGuard");
