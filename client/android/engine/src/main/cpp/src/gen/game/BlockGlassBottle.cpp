/* class: BlockGlassBottle */
#include "gen/game/BlockGlassBottle.h"

BlockGlassBottle::BlockGlassBottle()
{
}

// ---- ~BlockGlassBottle @ 00db42cc ----
BlockGlassBottle::~BlockGlassBottle()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x00db40f8
int BlockGlassBottle::getClassName() const
{
  return (int)(uintptr_t)"BlockGlassBottle";
}

void BlockGlassBottle::onPlayRandEffect(World*, WCoord const&)
{
}

undefined4 BlockGlassBottle::getPlaceBlockData(World*, WCoord const&, DirectionType, float, float, float, int)
{
  return (undefined4)0;
}

void BlockGlassBottle::onBlockDestroyedBy(World* arg0, WCoord const& arg1, int arg2, BLOCK_DESTROY_REASON_T arg3, ClientActor* arg4)
{
  BlockMaterial::onBlockDestroyedBy(arg0, arg1, arg2, arg3, arg4);
}

// ---- getDrawType @ 00db4108
undefined4 BlockGlassBottle::getDrawType()
{
  return 3;
}

// ---- baseTexNeed4BitAlpha @ 00db4104
undefined4 BlockGlassBottle::baseTexNeed4BitAlpha()
{
  return 1;
}

void BlockGlassBottle::getInitialDataOnPlaced(long long, WCoord const&)
{
}

// ---- newObject @ 006c38b8 ----
int * BlockGlassBottle::newObject()
{
  // 原库按 0xa8 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new BlockGlassBottle();
}

static_assert(sizeof(BlockGlassBottle_layout32) == 4, "sizeof mismatch for BlockGlassBottle");
static_assert(offsetof(BlockGlassBottle_layout32, f0000_vfptr) == 0, "offset mismatch");
