/* class: BlockSticker */
#include "gen/game/BlockSticker.h"
#include "gen/th_abi.h"
#include "game/World.h"
// ---- BlockSticker @ 006eade4 ----
BlockSticker::BlockSticker()
{
  // 原库 FlatPieceMaterial::FlatPieceMaterial() 由构造链完成, vptr 区(+0x0) 按口径跳过,
  // 反编译体没有其它字段初始化.
}

// ---- ~BlockSticker @ 006eac08 ----
BlockSticker::~BlockSticker()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  FlatPieceMaterial::~FlatPieceMaterial();
  return;
}

// ---- getClassName @ 0x006eabc0
int BlockSticker::getClassName() const
{
  return (int)(uintptr_t)"BlockSticker";
}

undefined4 BlockSticker::getPlaceBlockData(World*, WCoord const&, DirectionType arg3, float, float, float, int)
{
  // 原库把方向 4 与 5 归零, 其余原样返回.
  uint32_t d = (uint32_t)arg3;
  return (undefined4)(((d - 4u) <= 1u) ? 0u : d);
}

void BlockSticker::onBlockPlacedBy(World* a1, WCoord const& a2, ClientPlayer* a3)
{
  /* 原库: obj=[this] (vptr); vt[0xa8] blx; 栈补 4 槽(0,0,0,&0) + r3=a3. */
  uintptr_t const vt = *(uintptr_t *)((char const *)(void const *)this);
  uint32_t zero[3] = {0, 0, 0};
  /* 原库: r3=0; [sp]=a3; [sp+4]=&zero[3]; vt[0xa8](slot42 onTrigger) blx. */
  ((void (*)(uintptr_t, World*, WCoord const&, uint32_t, ClientPlayer*, void*))(*(uintptr_t*)(vt + thVSlot<0xa8>())))((uintptr_t)this, a1, a2, 0u, a3, zero);
}

void BlockSticker::onNotify(World* world, WCoord const& pos, int)
{
  if (world->onServer() == 0) {
    return;
  }
  if (canStickerStay(world, pos) != 0) {
    return;
  }
  dropBlockAsItem(world, pos, 0, static_cast<BLOCK_MINE_TYPE>(1), 1.0f);
  world->setBlockAir(reinterpret_cast<uintptr_t>(&pos), 3);
}

bool BlockSticker::canPutOntoFace(WorldProxy*, WCoord const&, int)
{
  return (bool)0;
}

undefined4 BlockSticker::convertDataByRotate(int, int)
{
  return (undefined4)0;
}

// ---- getRenderColor @ 0x006eabcc
unsigned int BlockSticker::getRenderColor()
{
  // 原库 sret 4 字节: R=0xff G=0xff B=0xff A=0xff, 小端打包.
  return 0xffffffffu;
}

undefined4 BlockSticker::canPlacedOn(int)
{
  return (undefined4)0;
}

int BlockSticker::canStickerStay(World*, WCoord const&)
{
  return (int)0;
}

undefined4 BlockSticker::newObject()
{
  return (undefined4)0;
}

static_assert(sizeof(BlockSticker_layout32) == 12, "sizeof mismatch for BlockSticker");
static_assert(offsetof(BlockSticker_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockSticker_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockSticker_layout32, _pad_0004) == 4, "offset mismatch");
