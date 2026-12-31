/* class: BlockCake */
#include "gen/game/BlockCake.h"
#include "gen/game/BaseSection.h"

BlockCake::BlockCake()
{
}

// ---- ~BlockCake @ 0x00d99e40 ----
BlockCake::~BlockCake()
{
  // 原库把 vptr 写成 vtab+8; 宿主编译器在析构入口自行布置 vptr, 此处按语义保留槽值.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x00d99d94
int BlockCake::getClassName() const
{
  return (int)(uintptr_t)"BlockCake";
}

undefined4 BlockCake::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

// ---- getBlockGeomID @ 0x00d99e7c
int BlockCake::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{

  int const *c = reinterpret_cast<int const *>(&arg4);
  uint16_t const *puVar1 = arg3->getBlock(c[0], c[1], c[2]);
  uint32_t uVar2 = (int32_t)(uint32_t)*puVar1 >> 0xc;
  if (uVar2 < 6) {
    *arg1 = (int)uVar2;
    *arg2 = 2;
  }
  return (int)(uVar2 < 6);
}

// ---- getProtoBlockGeomID @ 0x00d99dac
int BlockCake::getProtoBlockGeomID(int *arg1, int *arg2)
{
  *arg1 = 0;
  *arg2 = 2;
  return 1;
}

// ---- newObject @ 0x006c3030 ----
int * BlockCake::newObject()
{
  // 原库 func_0x00a37a0c(0xa8) 即 ::operator new(sizeof(BlockCake)), 随后就地构造并写回 vptr.
  BlockCake *pObj = (BlockCake *)::operator new(sizeof(BlockCake));
  ::new ((void *)pObj) BlockCake();
  return (int *)pObj;
}

static_assert(sizeof(BlockCake_layout32) == 4, "sizeof mismatch for BlockCake");
static_assert(offsetof(BlockCake_layout32, f0000_vfptr) == 0, "offset mismatch");
