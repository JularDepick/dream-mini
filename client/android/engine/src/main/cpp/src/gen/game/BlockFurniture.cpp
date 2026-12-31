/* class: BlockFurniture */
#include "gen/game/BlockFurniture.h"
#include "gen/th_abi.h"
#include <new>
#include "game/ClientActor.h"

BlockFurniture::BlockFurniture()
{
}

// ---- ~BlockFurniture @ 00db0b94
BlockFurniture::~BlockFurniture()
{
  /* 原库体只有 vptr 改写与基类析构转调, 宿主编译器在析构入口自行布置 vptr 并串接基类析构, 故空体即等价. */
}

// ---- getClassName @ 0x00db087c
int BlockFurniture::getClassName() const
{
  return (int)(uintptr_t)"BlockFurniture";
}

// ---- onBlockPlacedBy @ 0x00db0a04
void BlockFurniture::onBlockPlacedBy(World* a1, WCoord const& a2, ClientPlayer* a3)
{
  uint32_t dir = ((ClientActor *)(uintptr_t)(a3))->getCurPlaceDir();
  ((void (*)(void *, void const *, int32_t, int32_t))(*(uintptr_t *)(*(uintptr_t *)a1 + thVSlot<0x50>())))((void *)a1, (void const *)&a2, (int32_t)dir, 3);
  return;
}

// ---- newObject @ 006c33d0
int * BlockFurniture::newObject()
{
  /* 原库 operator new(0xa8) 后以该内存为 this 跑构造; 宿主虚表指针更宽, 用 thSize 补槽宽差. */
  void *mem = ::operator new(sizeof(BlockFurniture));
  BlockFurniture *obj = new (mem) BlockFurniture();
  return reinterpret_cast<int *>(obj);
}

static_assert(sizeof(BlockFurniture_layout32) == 4, "sizeof mismatch for BlockFurniture");
static_assert(offsetof(BlockFurniture_layout32, f0000_vfptr) == 0, "offset mismatch");
