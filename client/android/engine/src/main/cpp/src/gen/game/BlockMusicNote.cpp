/* class: BlockMusicNote */
#include "gen/game/BlockMusicNote.h"
#include "gen/fullrt.h"

extern "C" int32_t iRam006c4aa4;
extern "C" int32_t iRam006cfa8c;
extern "C" int32_t iRam006cfcb4;
extern "C" int32_t iRam006d05b8;
extern "C" int32_t iRam006d05bc;
extern "C" int32_t iRam006d05c0;
extern "C" int32_t iRam006d05c4;
extern "C" int32_t iRam006d05c8;

// ---- 翻译依赖: 未解析的跨类符号退化为变参桩/零槽, 语义为空 ----
static int stub_BlockMusicNote_ActorVehicleAssemble_convertWcoord(...) { return 0; }
static int stub_BlockMusicNote_BasicBlockMaterial_BasicBlockMaterial(...) { return 0; }
static int stub_BlockMusicNote_EffectManager_playParticleEffect(...) { return 0; }
static int stub_BlockMusicNote_EffectManager_playSound_2(...) { return 0; }
static int stub_BlockMusicNote_func_0x00642448(...) { return 0; }
static int stub_BlockMusicNote_func_0x006cfaa0(...) { return 0; }
static int stub_BlockMusicNote_func_0x00a379d0(...) { return 0; }
static int stub_BlockMusicNote_func_0x00a37a0c(...) { return 0; }
static int stub_BlockMusicNote_func_0x00a37b90(...) { return 0; }

BlockMusicNote::BlockMusicNote()
{
}

// ---- ~BlockMusicNote @ 006cfc9c
BlockMusicNote::~BlockMusicNote()
{
    __m<uint8_t>(this) = *(intptr_t *)((uintptr_t)(uintptr_t)iRam006cfcb4) + 8;
    stub_BlockMusicNote_BasicBlockMaterial_BasicBlockMaterial();
    return;
}

// ---- getClassName @ 006cfa84
int BlockMusicNote::getClassName() const
{
    return (int)((uintptr_t)iRam006cfa8c);
}

void BlockMusicNote::onNotify(World*, WCoord const&, int)
{
  alignas(16) unsigned char _dummy0[256] = {};
  BlockMaterial::onNotify(nullptr, *reinterpret_cast<WCoord const*>(_dummy0), 0);
}

// ---- newObject @ 006c4a7c
int * BlockMusicNote::newObject()
{
  // 原库 func_0x00a37a0c(0xe4) 即 operator new(0xe4), 就地构造写回本类虚表.
  BlockMusicNote *pObj = (BlockMusicNote *)::operator new(0xe4);
  ::new ((void *)pObj) BlockMusicNote();
  return (int *)pObj;
}

static_assert(sizeof(BlockMusicNote_layout32) == 4, "sizeof mismatch for BlockMusicNote");
static_assert(offsetof(BlockMusicNote_layout32, f0000_vfptr) == 0, "offset mismatch");
