/* class: BlockPiecePlaque */
#include "gen/game/BlockPiecePlaque.h"
#include "gen/th_abi.h"

// ---- BlockPiecePlaque @ 006d284c
BlockPiecePlaque::BlockPiecePlaque()
{
  /* 原库体只有基类构造转调与 vptr 改写, 均属语言级隐式行为. */
}

// ---- ~BlockPiecePlaque @ 006d2708
BlockPiecePlaque::~BlockPiecePlaque()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  FlatPieceMaterial::~FlatPieceMaterial();
  return;
}

// ---- getClassName @ 0x006d26bc
int BlockPiecePlaque::getClassName() const
{
  return (int)(uintptr_t)"BlockPiecePlaque";
}

// ---- hasContainer @ 006d26c8
undefined4 BlockPiecePlaque::hasContainer()
{
  return 1;
}

undefined4 BlockPiecePlaque::createContainer(World*, WCoord const&)
{
  return (undefined4)0;
}

undefined4 BlockPiecePlaque::getPlaceBlockData(World*, WCoord const&, DirectionType arg3, float, float, float, int)
{
  // 原库把方向 4 与 5 归零, 其余原样返回.
  uint32_t d = (uint32_t)arg3;
  return (undefined4)(((d - 4u) <= 1u) ? 0u : d);
}

void BlockPiecePlaque::onBlockPlacedBy(World* a1, WCoord const& a2, ClientPlayer* a3)
{
  /* 原库: obj=[this] (vptr); vt[0xa8] blx; 栈补 4 槽(0,0,0,&0) + r3=a3. */
  uintptr_t const vt = *(uintptr_t *)((char const *)(void const *)this);
  uint32_t zero[3] = {0, 0, 0};
  /* 原库: r3=0; [sp]=a3; [sp+4]=&zero[3]; vt[0xa8](slot42 onTrigger) blx. */
  ((void (*)(uintptr_t, World*, WCoord const&, uint32_t, ClientPlayer*, void*))(*(uintptr_t*)(vt + thVSlot<0xa8>())))((uintptr_t)this, a1, a2, 0u, a3, zero);
}

undefined4 BlockPiecePlaque::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

bool BlockPiecePlaque::canPutOntoFace(WorldProxy*, WCoord const&, int)
{
  return (bool)0;
}

// ---- getRenderColor @ 0x006d26cc
unsigned int BlockPiecePlaque::getRenderColor()
{
  // 原库 sret 4 字节: R=0xff G=0xff B=0xff A=0xff, 小端打包.
  return 0xffffffffu;
}

undefined4 BlockPiecePlaque::newObject()
{
  return (undefined4)0;
}

static_assert(sizeof(BlockPiecePlaque_layout32) == 16, "sizeof mismatch for BlockPiecePlaque");
static_assert(offsetof(BlockPiecePlaque_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockPiecePlaque_layout32, f000c_ptr) == 12, "offset mismatch");
static_assert(offsetof(BlockPiecePlaque_layout32, _pad_0004) == 4, "offset mismatch");
