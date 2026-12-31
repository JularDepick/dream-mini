/* class: BlockMusicUncoil */
#include "gen/game/BlockMusicUncoil.h"
#include "gen/game/EffectManager.h"
#include "gen/fullrt.h"

extern "C" int32_t iRam006c4a78;
extern "C" int32_t iRam006cfa80;
extern "C" int32_t iRam006cfcf0;
extern "C" int32_t iRam006d0390;
extern "C" int32_t iRam006d0394;
extern "C" int32_t iRam006d0398;
extern "C" int32_t iRam006d039c;
extern "C" int32_t iRam006d03a0;

// ---- 翻译依赖: 未解析的跨类符号退化为变参桩/零槽, 语义为空 ----
static int stub_BlockMusicUncoil_ActorVehicleAssemble_convertWcoord(...) { return 0; }
static int stub_BlockMusicUncoil_BasicBlockMaterial_BasicBlockMaterial(...) { return 0; }
static int stub_BlockMusicUncoil_EffectManager_playParticleEffect(...) { return 0; }
static int stub_BlockMusicUncoil_func_0x00642448(...) { return 0; }
static int stub_BlockMusicUncoil_func_0x006cfaa0(...) { return 0; }
static int stub_BlockMusicUncoil_func_0x00a379d0(...) { return 0; }
static int stub_BlockMusicUncoil_func_0x00a37a0c(...) { return 0; }
static int stub_BlockMusicUncoil_func_0x00a37b90(...) { return 0; }

BlockMusicUncoil::BlockMusicUncoil()
{
}

// ---- ~BlockMusicUncoil @ 006cfcd8
BlockMusicUncoil::~BlockMusicUncoil()
{
    __m<uint8_t>(this) = *(intptr_t *)((uintptr_t)(uintptr_t)iRam006cfcf0) + 8;
    stub_BlockMusicUncoil_BasicBlockMaterial_BasicBlockMaterial();
    return;
}

// ---- getClassName @ 006cfa78
int BlockMusicUncoil::getClassName() const
{
    return (int)((uintptr_t)iRam006cfa80);
}

void BlockMusicUncoil::onNotify(World*, WCoord const&, int)
{
  alignas(16) unsigned char _dummy0[256] = {};
  BlockMaterial::onNotify(nullptr, *reinterpret_cast<WCoord const*>(_dummy0), 0);
}

// ---- newObject @ 006c4a50
int * BlockMusicUncoil::newObject()
{
  // 原库 func_0x00a37a0c(0xe8) 即 operator new(0xe8), 就地构造写回本类虚表.
  BlockMusicUncoil *pObj = (BlockMusicUncoil *)::operator new(0xe8);
  ::new ((void *)pObj) BlockMusicUncoil();
  return (int *)pObj;
}

static_assert(sizeof(BlockMusicUncoil_layout32) == 4, "sizeof mismatch for BlockMusicUncoil");
static_assert(offsetof(BlockMusicUncoil_layout32, f0000_vfptr) == 0, "offset mismatch");
