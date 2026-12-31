/* class: BlockFirework */
#include "gen/game/BlockFirework.h"
#include "gen/th_abi.h"
#include <new>

BlockFirework::BlockFirework()
{
}

// ---- ~BlockFirework @ 00dab568
BlockFirework::~BlockFirework()
{
  /* 原库体只有 vptr 改写与基类析构转调, 宿主编译器在析构入口自行布置 vptr 并串接基类析构, 故空体即等价. */
}

// ---- getClassName @ 0x00dab53c
int BlockFirework::getClassName() const
{
  return (int)(uintptr_t)"BlockFirework";
}

int BlockFirework::getGeomName()
{
  return (int)0;
}

undefined4 BlockFirework::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

// ---- newObject @ 006c32c8
int * BlockFirework::newObject()
{
  /* 原库 operator new(0xa8) 后以该内存为 this 跑构造; 宿主虚表指针更宽, 用 thSize 补槽宽差. */
  void *mem = ::operator new(sizeof(BlockFirework));
  BlockFirework *obj = new (mem) BlockFirework();
  return reinterpret_cast<int *>(obj);
}

static_assert(sizeof(BlockFirework_layout32) == 16, "sizeof mismatch for BlockFirework");
static_assert(offsetof(BlockFirework_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockFirework_layout32, f000c_ptr) == 12, "offset mismatch");
static_assert(offsetof(BlockFirework_layout32, _pad_0004) == 4, "offset mismatch");
