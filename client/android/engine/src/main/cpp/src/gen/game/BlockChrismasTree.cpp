/* class: BlockChrismasTree */
#include "gen/game/BlockChrismasTree.h"
#include "game/World.h"
#include "gen/game/EffectManager.h"
#include "gen/game/WCoord.h"
#include "stubs.h"

BlockChrismasTree::BlockChrismasTree()
{
}

// ---- ~BlockChrismasTree @ 0x00d9cd50 ----
BlockChrismasTree::~BlockChrismasTree()
{
  // 原库把 vptr 写成 vtab+8; 宿主编译器在析构入口自行布置 vptr, 此处按语义保留槽值.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x00d9cd38
int BlockChrismasTree::getClassName() const
{
  return (int)(uintptr_t)"BlockChrismasTree";
}

void BlockChrismasTree::onPlayRandEffect(World *p1, WCoord const &p2)
{
  if (GenRandomInt(2) <= 0) {
    return;
  }

  uintptr_t **vptr = reinterpret_cast<uintptr_t **>(*reinterpret_cast<uintptr_t **>(p1));
  typedef int (*GetBlockDataFn)(void *, WCoord const *);
  GetBlockDataFn getBlockData = reinterpret_cast<GetBlockDataFn>(vptr[16]);
  if (getBlockData(p1, &p2) < 0) {
    return;
  }

  /* 原库先比较槽与 World::getEffectMgr 身份: 相等直取成员 0x5a8, 否则虚调用; 两条路径都取到 EffectManager. */
  uint32_t const effectMgr = p1->fld_0x5a8_u32();

  int32_t const *c = reinterpret_cast<int32_t const *>(&p2);
  WCoord disp;
  disp.x = c[0] * 0x64 + 0x32;
  disp.y = c[1] * 0x64;
  disp.z = c[2] * 0x64 + 0x32;
  reinterpret_cast<EffectManager *>(effectMgr)->playParticleEffect(
      "particles/item_244.ent", disp, 0x28, 0, 0, false, 0x10, 0,
      *(Ogre::ColorQuad *)(uintptr_t)0xffffffff, 0);
}



// ---- canAttachedToMecha @ 0x00d9cd48 ----
undefined4 BlockChrismasTree::canAttachedToMecha(int arg1, DirectionType arg2, int arg3, int arg4)
{
  return arg2 == 4;
}

// ---- canOnlyOnDirt @ 00d9cd44
undefined4 BlockChrismasTree::canOnlyOnDirt()
{
  return 0;
}

int * BlockChrismasTree::newObject()
{
  return 0;
}

static_assert(sizeof(BlockChrismasTree_layout32) == 4, "sizeof mismatch for BlockChrismasTree");
static_assert(offsetof(BlockChrismasTree_layout32, f0000_vfptr) == 0, "offset mismatch");
