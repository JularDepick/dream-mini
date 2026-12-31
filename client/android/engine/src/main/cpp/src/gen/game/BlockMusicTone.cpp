/* class: BlockMusicTone */
#include "gen/game/BlockMusicTone.h"
#include "gen/fullrt.h"

extern "C" int32_t iRam006c4ad0;
extern "C" int32_t iRam006cfa98;
extern "C" int32_t iRam006cfc78;

// ---- 翻译依赖: 未解析的跨类符号退化为变参桩/零槽, 语义为空 ----
static int stub_BlockMusicTone_BasicBlockMaterial_BasicBlockMaterial(...) { return 0; }
static int stub_BlockMusicTone_BlockMusicBase_init(...) { return 0; }
static int stub_BlockMusicTone_func_0x006d05cc(...) { return 0; }
static int stub_BlockMusicTone_func_0x00a37a0c(...) { return 0; }

BlockMusicTone::BlockMusicTone()
{
}

// ---- ~BlockMusicTone @ 006cfc60
BlockMusicTone::~BlockMusicTone()
{
    __m<uint8_t>(this) = *(intptr_t *)((uintptr_t)(uintptr_t)iRam006cfc78) + 8;
    stub_BlockMusicTone_BasicBlockMaterial_BasicBlockMaterial();
    return;
}

// ---- init @ 006d09a0
void BlockMusicTone::init(int n1)
{
    BlockMusicBase::init(n1);
    __ma<uint32_t>(&((BlockMaterial *)(uintptr_t)this)->_pad_00a4, 60) = 0xc;
    return;
}

// ---- getClassName @ 006cfa90
int BlockMusicTone::getClassName() const
{
    return (int)((uintptr_t)iRam006cfa98);
}

undefined4 BlockMusicTone::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

// getSegmentMask @ 006cfa9c
// ---- getSegmentMask @ 006cfa9c
undefined4 BlockMusicTone::getSegmentMask()
{
  return 0xf;
}

// ---- newObject @ 006c4aa8
int * BlockMusicTone::newObject()
{
  // 原库 func_0x00a37a0c(0xe4) 即 operator new(0xe4), 就地构造写回本类虚表.
  BlockMusicTone *pObj = (BlockMusicTone *)::operator new(0xe4);
  ::new ((void *)pObj) BlockMusicTone();
  return (int *)pObj;
}

static_assert(sizeof(BlockMusicTone_layout32) == 4, "sizeof mismatch for BlockMusicTone");
static_assert(offsetof(BlockMusicTone_layout32, f0000_vfptr) == 0, "offset mismatch");
