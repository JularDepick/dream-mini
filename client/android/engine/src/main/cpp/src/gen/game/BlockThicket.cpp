/* class: BlockThicket */
#include "gen/game/BlockThicket.h"
#include <new>
#include "gen/game/BaseSection.h"
#include "game/World.h"

BlockThicket::BlockThicket()
{
  *(uint32_t *)((char *)this + 0xa8) = 0;
  *(uint32_t *)((char *)this + 0xac) = 0;
}

BlockThicket::~BlockThicket()
{
}

void BlockThicket::init(int arg0)
{
  BlockMaterial::init(arg0);
}

// ---- getClassName @ 0x006ed3b0
int BlockThicket::getClassName() const
{
  return (int)(uintptr_t)"BlockThicket";
}

void BlockThicket::blockTick(World*, WCoord const&)
{
}

// ---- getTickInterval @ 006ed3c0
undefined4 BlockThicket::getTickInterval()
{
  return 0x14;
}

undefined4 BlockThicket::getPlaceBlockData(World*, WCoord const&, DirectionType, float, float, float, int arg7)
{
  // 原库把 0..2 的末位整型实参原样返回, 其余归零.
  uint32_t p = (uint32_t)arg7;
  return (undefined4)((p <= 2u) ? p : 0u);
}

undefined4 BlockThicket::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

// ---- hasActorCollidedWithBlockLogic @ 006ed3bc
undefined4 BlockThicket::hasActorCollidedWithBlockLogic()
{
  return 1;
}

undefined4 BlockThicket::onActorCollidedWithBlock(World*, WCoord const&, ClientActor*)
{
  return (undefined4)0;
}

// ---- onNotify @ 0x006ed71c
void BlockThicket::onNotify(World* w1, WCoord const& p2, int)
{
  /* 原库先取世界代理交给放置判定(虚槽 0xc4); 判定返回非零直接结束, 返回零时
     先按 vt[0xf0] 掉落本体(数量 0, 挖掘类型 1, 速度 1.0f), 再把该格置为 3 号空气. */
  WorldProxy* proxy = reinterpret_cast<WorldProxy*>(static_cast<uintptr_t>(w1->getWorldProxy()));
  if (this->canPutOntoPos(proxy, p2) == 0) {
    this->dropBlockAsItem(w1, p2, 0, static_cast<BLOCK_MINE_TYPE>(1), 1.0f);
    w1->setBlockAir(reinterpret_cast<uintptr_t>(&p2), 3);
  }
}

uint BlockThicket::canPutOntoPos(WorldProxy*, WCoord const&)
{
  return (uint)0;
}

// ---- baseTexNeed4BitAlpha @ 006ed3c4
undefined4 BlockThicket::baseTexNeed4BitAlpha()
{
  return 1;
}

// ---- getBlockGeomID @ 0x006ed3c8
int BlockThicket::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{
  *arg1 = 0;
  *arg2 = 2;
  return 1;
}

undefined4 BlockThicket::getGeomMtl(BaseSection*, WCoord const&)
{
  return (undefined4)0;
}

// ---- newObject @ 006c3c28 ----
int * BlockThicket::newObject()
{
  // 原库按 0xb0 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  // 分配后原库还把 +0xa8 / +0xac 两个字清零.
  BlockThicket *obj = new BlockThicket();
  obj->f00a8_u32 = 0;
  obj->f00ac_u32 = 0;
  return (int *)obj;
}

static_assert(sizeof(BlockThicket_layout32) == 176, "sizeof mismatch for BlockThicket");
static_assert(offsetof(BlockThicket_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockThicket_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockThicket_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(BlockThicket_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(BlockThicket_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(BlockThicket_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockThicket_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(BlockThicket_layout32, _pad_008c) == 140, "offset mismatch");
