/* class: BlockFridge */
#include "gen/game/BlockFridge.h"
#include "gen/game/BaseSection.h"
#include "gen/th_abi.h"
#include <new>

BlockFridge::BlockFridge()
{
}

// ---- ~BlockFridge @ 006e6ffc
BlockFridge::~BlockFridge()
{
  /* 原库体只有 vptr 改写与基类析构转调, 宿主编译器在析构入口自行布置 vptr 并串接基类析构, 故空体即等价. */
}

// ---- getClassName @ 0x006e6fb8
int BlockFridge::getClassName() const
{
  return (int)(uintptr_t)"BlockFridge";
}

// ---- createBlockMesh @ 006e7554
void BlockFridge::createBlockMesh(BaseSection* arg1, WCoord const& arg2, SectionMesh* arg3)
{
  ModelBlockMaterial::createBlockMesh(arg1, arg2, arg3);
}

// ---- getDrawType @ 006e6fc4
undefined4 BlockFridge::getDrawType()
{
  return 0;
}

// ---- getBlockGeomID @ 0x006e704c
int BlockFridge::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{

  int const *c = reinterpret_cast<int const *>(&arg4);
  uint16_t uVar1 = *arg3->getBlock(c[0], c[1], c[2]);
  *arg1 = (int32_t)(uint32_t)uVar1 >> 0xe;
  *arg2 = (uVar1 & 0x3fff) >> 0xc;
  return 1;
}

// ---- newObject @ 006c40ec
int * BlockFridge::newObject()
{
  /* 原库 operator new(0xa8) 后以该内存为 this 跑构造; 宿主虚表指针更宽, 用 thSize 补槽宽差. */
  void *mem = ::operator new(sizeof(BlockFridge));
  BlockFridge *obj = new (mem) BlockFridge();
  return reinterpret_cast<int *>(obj);
}

static_assert(sizeof(BlockFridge_layout32) == 4, "sizeof mismatch for BlockFridge");
static_assert(offsetof(BlockFridge_layout32, f0000_vfptr) == 0, "offset mismatch");
