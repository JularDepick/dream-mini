/* class: BlockMusicLoop */
#include "gen/game/BlockMusicLoop.h"
#include "gen/game/EffectManager.h"
#include "gen/fullrt.h"

extern "C" int32_t iRam006c4a4c;
extern "C" int32_t iRam006cfa70;
extern "C" int32_t iRam006cfbe4;
extern "C" int32_t iRam006cfc04;
extern "C" int32_t iRam006cfc08;
extern "C" int32_t iRam006cfd2c;
extern "C" int32_t iRam006d0160;
extern "C" int32_t iRam006d0164;
extern "C" int32_t iRam006d0168;
extern "C" int32_t iRam006d016c;
extern "C" int32_t iRam006d0170;

// ---- 翻译依赖: 未解析的跨类符号退化为变参桩/零槽, 语义为空 ----
static int stub_BlockMusicLoop_ActorVehicleAssemble_convertWcoord(...) { return 0; }
static int stub_BlockMusicLoop_BasicBlockMaterial_BasicBlockMaterial(...) { return 0; }
static int stub_BlockMusicLoop_EffectManager_playParticleEffect(...) { return 0; }
static int stub_BlockMusicLoop_func_0x00642448(...) { return 0; }
static int stub_BlockMusicLoop_func_0x006cfaa0(...) { return 0; }
static int stub_BlockMusicLoop_func_0x00a379d0(...) { return 0; }
static int stub_BlockMusicLoop_func_0x00a37a0c(...) { return 0; }
static int stub_BlockMusicLoop_func_0x00a37b90(...) { return 0; }
static int stub_BlockMusicLoop_func_0x00a37d90(...) { return 0; }

BlockMusicLoop::BlockMusicLoop()
{
}

// ---- ~BlockMusicLoop @ 006cfd14
BlockMusicLoop::~BlockMusicLoop()
{
    __m<uint8_t>(this) = *(intptr_t *)((uintptr_t)(uintptr_t)iRam006cfd2c) + 8;
    stub_BlockMusicLoop_BasicBlockMaterial_BasicBlockMaterial();
    return;
}

// ---- getClassName @ 006cfa68
int BlockMusicLoop::getClassName() const
{
    return (int)((uintptr_t)iRam006cfa70);
}

void BlockMusicLoop::blockTick(World*, WCoord const&)
{
  alignas(16) unsigned char _dummy0[256] = {};
  BlockMaterial::blockTick(nullptr, *reinterpret_cast<WCoord const*>(_dummy0));
}

void BlockMusicLoop::onNotify(World*, WCoord const&, int)
{
  alignas(16) unsigned char _dummy0[256] = {};
  BlockMaterial::onNotify(nullptr, *reinterpret_cast<WCoord const*>(_dummy0), 0);
}

// getSegmentMask @ 006cfa74
// ---- getSegmentMask @ 006cfa74
undefined4 BlockMusicLoop::getSegmentMask()
{
  return 3;
}

// ---- getActivateSound @ 006cfbe8
undefined4 BlockMusicLoop::getActivateSound()
{
    intptr_t iVar1;

    iVar1 = (uintptr_t)iRam006cfc04;
    stub_BlockMusicLoop_func_0x00642448(iVar1,(uintptr_t)iRam006cfc08,*(uintptr_t *)((uintptr_t)__m<uint32_t>(&((BlockMaterial *)(uintptr_t)this)->f000c_u32) + 0xb4));
    return (undefined4)(iVar1);
}

// ---- newObject @ 006c4a24
int * BlockMusicLoop::newObject()
{
  // 原库 func_0x00a37a0c(0xe4) 即 operator new(0xe4), 就地构造写回本类虚表.
  BlockMusicLoop *pObj = (BlockMusicLoop *)::operator new(0xe4);
  ::new ((void *)pObj) BlockMusicLoop();
  return (int *)pObj;
}

static_assert(sizeof(BlockMusicLoop_layout32) == 332, "sizeof mismatch for BlockMusicLoop");
static_assert(offsetof(BlockMusicLoop_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockMusicLoop_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockMusicLoop_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(BlockMusicLoop_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockMusicLoop_layout32, _pad_0010) == 16, "offset mismatch");
