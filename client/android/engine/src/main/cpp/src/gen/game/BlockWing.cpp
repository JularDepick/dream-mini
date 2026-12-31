/* class: BlockWing */
#include "gen/game/BlockWing.h"
#include "gen/th_abi.h"
#include "game/ClientActor.h"

BlockWing::BlockWing()
{
}

// ---- ~BlockWing @ 006f51cc ----
BlockWing::~BlockWing()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x006f51a4
int BlockWing::getClassName() const
{
  return (int)(uintptr_t)"BlockWing";
}

// ---- onBlockPlacedBy @ 0x006f51b0
void BlockWing::onBlockPlacedBy(World* a1, WCoord const& a2, ClientPlayer* a3)
{
  uintptr_t _t0 = ((ClientActor *)(uintptr_t)(a3))->getCurPlaceDir();
  uintptr_t _t1 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(a1)) + thVSlot<0x50>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(a1)));
  return;
}

undefined4 * BlockWing::getPhisicMeshBit(BaseSection*, WCoord const&)
{
  return 0;
}

int BlockWing::getBlockGeomID(int* arg0, int* arg1, BaseSection* arg2, WCoord const& arg3)
{
  return ModelBlockMaterial::getBlockGeomID(arg0, arg1, arg2, arg3);
}

// ---- newObject @ 006c3af4 ----
int * BlockWing::newObject()
{
  // 原库按 0xa8 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new BlockWing();
}

static_assert(sizeof(BlockWing_layout32) == 320, "sizeof mismatch for BlockWing");
static_assert(offsetof(BlockWing_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockWing_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(BlockWing_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockWing_layout32, _pad_0018) == 24, "offset mismatch");
