/* class: BlockFlowerPot */
#include "gen/game/BlockFlowerPot.h"
#include "gen/th_abi.h"
#include <new>
#include "gen/game/BaseSection.h"

BlockFlowerPot::BlockFlowerPot()
{
  *(uint8_t *)((char *)this + 0xa8) = 0;
}

// ---- ~BlockFlowerPot @ 00dac5a0
BlockFlowerPot::~BlockFlowerPot()
{
  /* 原库体只有 vptr 改写与基类析构转调, 宿主编译器在析构入口自行布置 vptr 并串接基类析构, 故空体即等价. */
}

void BlockFlowerPot::init(int n)
{

  // 原库: 两槽 0xfffffc4e(-946), 0xfffffc60(-928); b = (uint)(v-946)<2 || v-928==0.
  ModelBlockMaterial::init(n);
  uint32_t const v = *thAt<0x8, uint32_t>(this);
  uint32_t const d1 = (uint32_t)((int32_t)v + (int32_t)0xFFFFFC4Eu);
  uint32_t const d2 = (uint32_t)((int32_t)v + (int32_t)0xFFFFFC60u);
  *thAt<0xa8, uint8_t>(this) = (uint8_t)((d1 < 2u) || (d2 == 0u));

}

// ---- getClassName @ 0x00dac584
int BlockFlowerPot::getClassName() const
{
  return (int)(uintptr_t)"BlockFlowerPot";
}

void BlockFlowerPot::createBlockMesh(BaseSection*, WCoord const&, SectionMesh*)
{
}

undefined4 BlockFlowerPot::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

// ---- convertDataByRotate @ 00dac590
undefined4 BlockFlowerPot::convertDataByRotate(int arg1, int arg2)
{
  return arg1;
}

void BlockFlowerPot::dropBlockAsItem(World*, WCoord const&, int, BLOCK_MINE_TYPE, float)
{
}

// ---- getBlockGeomID @ 0x00dac594
int BlockFlowerPot::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{
  *arg1 = 0;
  *arg2 = 2;
  return 1;
}

undefined4 BlockFlowerPot::blockdata2Item(int, bool)
{
  return (undefined4)0;
}

undefined4 BlockFlowerPot::item2Blockdata(int, bool)
{
  return (undefined4)0;
}

// ---- newObject @ 006c35e0
int * BlockFlowerPot::newObject()
{
  /* 原库 operator new(0xac) 后以该内存为 this 跑构造; 宿主虚表指针更宽, 用 thSize 补槽宽差. */
  void *mem = ::operator new(sizeof(BlockFlowerPot));
  BlockFlowerPot *obj = new (mem) BlockFlowerPot();
  return reinterpret_cast<int *>(obj);
}

static_assert(sizeof(BlockFlowerPot_layout32) == 172, "sizeof mismatch for BlockFlowerPot");
static_assert(offsetof(BlockFlowerPot_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockFlowerPot_layout32, f00a8_u8) == 168, "offset mismatch");
static_assert(offsetof(BlockFlowerPot_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockFlowerPot_layout32, _pad_00a9) == 169, "offset mismatch");
