/* class: BlockGiantStone */
#include "gen/game/BlockGiantStone.h"
#include "gen/th_abi.h"
#include <new>

BlockGiantStone::BlockGiantStone()
{
}

// ---- ~BlockGiantStone @ 00db3c3c
BlockGiantStone::~BlockGiantStone()
{
  /* 原库体只有 vptr 改写与基类析构转调, 宿主编译器在析构入口自行布置 vptr 并串接基类析构, 故空体即等价. */
}

// ---- getClassName @ 0x00db3710
int BlockGiantStone::getClassName() const
{
  return (int)(uintptr_t)"BlockGiantStone";
}

void BlockGiantStone::onBlockPlacedBy(World* arg0, WCoord const& arg1, ClientPlayer* arg2)
{
  BlockMaterial::onBlockPlacedBy(arg0, arg1, arg2);
}

// ---- newObject @ 006c4d10
int * BlockGiantStone::newObject()
{
  /* 原库 operator new(0xe0) 后以该内存为 this 跑构造; 宿主虚表指针更宽, 用 thSize 补槽宽差. */
  void *mem = ::operator new(sizeof(BlockGiantStone));
  BlockGiantStone *obj = new (mem) BlockGiantStone();
  return reinterpret_cast<int *>(obj);
}

static_assert(sizeof(BlockGiantStone_layout32) == 4, "sizeof mismatch for BlockGiantStone");
static_assert(offsetof(BlockGiantStone_layout32, f0000_vfptr) == 0, "offset mismatch");
