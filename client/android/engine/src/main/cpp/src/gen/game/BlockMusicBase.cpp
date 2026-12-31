/* class: BlockMusicBase */
#include "gen/game/BlockMusicBase.h"
#include "gen/th_abi.h"
#include "gen/game/EffectManager.h"
#include "gen/fullrt.h"
#include "game/World.h"

extern "C" int32_t iRam006cfc3c;
extern "C" int32_t iRam006d0990;
extern "C" int32_t iRam006d0994;
extern "C" int32_t iRam006d099c;
extern "C" int32_t uRam006d0998;

// ---- 翻译依赖: 未解析的跨类符号退化为变参桩/零槽, 语义为空 ----
static int stub_BlockMusicBase_BasicBlockMaterial_BasicBlockMaterial(...) { return 0; }
static int stub_BlockMusicBase_BasicBlockMaterial_init(...) { return 0; }
static int stub_BlockMusicBase_WorldManager_IsRentServerHost(...) { return 0; }
static int stub_BlockMusicBase_func_0x00642574(...) { return 0; }
static int stub_BlockMusicBase_func_0x006cfd50(...) { return 0; }
static int stub_BlockMusicBase_func_0x00a379d0(...) { return 0; }
static int stub_BlockMusicBase_func_0x00a37cd0(...) { return 0; }
static int stub_BlockMusicBase_func_0x00a37cf4(...) { return 0; }

BlockMusicBase::BlockMusicBase()
{
}

// ---- ~BlockMusicBase @ 006cfc24
BlockMusicBase::~BlockMusicBase()
{
    __m<uint8_t>(this) = *(intptr_t *)((uintptr_t)(uintptr_t)iRam006cfc3c) + 8;
    stub_BlockMusicBase_BasicBlockMaterial_BasicBlockMaterial();
    return;
}

void BlockMusicBase::init(int arg0)
{
  BasicBlockMaterial::init(arg0);
}

// ---- onBlockRemoved @ 006cfc0c
void BlockMusicBase::onBlockRemoved(World *world, WCoord const &pos, int, int)
{
  // 原库虚槽 vt[8] (+0x20) 取效果管理器, 再转调 stopMusicGrid(位置, 空音名).
  uint32_t effectMgr = world->getEffectMgr();
  reinterpret_cast<EffectManager *>(static_cast<uintptr_t>(effectMgr))->stopMusicGrid(pos, 0);
  return;
}

undefined4 BlockMusicBase::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

// getSegmentMask @ 006cfa5c
// ---- getSegmentMask @ 006cfa5c
undefined4 BlockMusicBase::getSegmentMask()
{
  return 7;
}

// getActivateSound @ 006cfa60
// ---- getActivateSound @ 006cfa60
undefined4 BlockMusicBase::getActivateSound()
{
  return (*(uint32_t *)((char *)(uintptr_t)(*(unsigned int *)((char *)thAt<0xc>(this))) + 0xb4));
}

static_assert(sizeof(BlockMusicBase_layout32) == 16, "sizeof mismatch for BlockMusicBase");
static_assert(offsetof(BlockMusicBase_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockMusicBase_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(BlockMusicBase_layout32, _pad_0004) == 4, "offset mismatch");
