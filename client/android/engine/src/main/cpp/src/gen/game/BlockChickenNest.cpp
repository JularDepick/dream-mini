/* class: BlockChickenNest */
#include "gen/game/BlockChickenNest.h"
#include "gen/game/BaseSection.h"

BlockChickenNest::BlockChickenNest()
{
}

// ---- ~BlockChickenNest @ 0x00d9ccb0 ----
BlockChickenNest::~BlockChickenNest()
{
  // 原库把 vptr 写成 vtab+8; 宿主编译器在析构入口自行布置 vptr, 此处按语义保留槽值.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x00d9cca0
int BlockChickenNest::getClassName() const
{
  return (int)(uintptr_t)"BlockChickenNest";
}

// ---- getDrawType @ 00d9ccac
undefined4 BlockChickenNest::getDrawType()
{
  return 1;
}

// ---- getBlockGeomID @ 0x00d9ccec
int BlockChickenNest::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{

  int const *c = reinterpret_cast<int const *>(&arg4);
  *arg1 = 0;
  uint16_t const *puVar1 = arg3->getBlock(c[0], c[1], c[2]);
  *arg2 = (*puVar1 & 0x3fff) >> 0xc;
  return 1;
}

// ---- newObject @ 0x006c36d4 ----
int * BlockChickenNest::newObject()
{
  // 原库 func_0x00a37a0c(0xa8) 即 ::operator new(sizeof(BlockChickenNest)), 随后就地构造并写回 vptr.
  BlockChickenNest *pObj = (BlockChickenNest *)::operator new(sizeof(BlockChickenNest));
  ::new ((void *)pObj) BlockChickenNest();
  return (int *)pObj;
}

static_assert(sizeof(BlockChickenNest_layout32) == 4, "sizeof mismatch for BlockChickenNest");
static_assert(offsetof(BlockChickenNest_layout32, f0000_vfptr) == 0, "offset mismatch");
