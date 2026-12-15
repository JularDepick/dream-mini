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

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(physx::shdfnd::physx_shdfnd_FPUGuard_layout32, f0000_u8) == 0, "offset mismatch");

/* 布局断言: sizeof 由最后一个带偏移的字段推出. */
static_assert(sizeof(physx::shdfnd::physx_shdfnd_FPUGuard_layout32) == 1, "sizeof mismatch");
