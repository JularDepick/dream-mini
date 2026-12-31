/* class: BlockMutantLog */
#include "gen/game/BlockMutantLog.h"

BlockMutantLog::BlockMutantLog()
{
  *(uint32_t *)((char *)this + 0x8) = 0;
}

// ---- ~BlockMutantLog @ 006d0bf4
BlockMutantLog::~BlockMutantLog()
{
  // 原库把 LogBlockMaterial 的析构体内联进来, 直接显示祖父类 CubeBlockMaterial 的析构转调;
  // vptr 区(+0x0) 按口径跳过, 宿主串接本类直接基类析构即等价.
  LogBlockMaterial::~LogBlockMaterial();
  return;
}

// ---- getClassName @ 0x006d0be4
int BlockMutantLog::getClassName() const
{
  return (int)(uintptr_t)"BlockMutantLog";
}

// ---- getTickRandomly @ 006d0bf0
undefined4 BlockMutantLog::getTickRandomly()
{
  return 1;
}

void BlockMutantLog::blockTick(World*, WCoord const&)
{
}

// ---- newObject @ 006c437c
int * BlockMutantLog::newObject()
{
  // 原库 operator new(0xc0) 后调 CubeBlockMaterial::CubeBlockMaterial(), 由本类构造链完成.
  return (int *)new BlockMutantLog();
}

static_assert(sizeof(BlockMutantLog_layout32) == 12, "sizeof mismatch for BlockMutantLog");
static_assert(offsetof(BlockMutantLog_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockMutantLog_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockMutantLog_layout32, _pad_0004) == 4, "offset mismatch");
