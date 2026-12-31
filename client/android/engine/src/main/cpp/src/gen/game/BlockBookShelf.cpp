/* class: BlockBookShelf */
#include "gen/game/BlockBookShelf.h"

BlockBookShelf::BlockBookShelf()
{
}

// ---- ~BlockBookShelf @ 0x006c2da8 ----
BlockBookShelf::~BlockBookShelf()
{
  // 原库把 vptr 写成 vtab+8; 宿主编译器在析构入口自行布置 vptr, 此处按语义保留槽值.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x006c2d70
int BlockBookShelf::getClassName() const
{
  return (int)(uintptr_t)"BlockBookShelf";
}


// ---- onTrigger @ 0x006c2d7c ----
undefined4 BlockBookShelf::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return 1;
}

// ---- newObject @ 0x006c3ed0 ----
int * BlockBookShelf::newObject()
{
  // 原库 func_0x00a37a0c(0xa8) 即 ::operator new(sizeof(BlockBookShelf)), 随后就地构造并写回 vptr.
  BlockBookShelf *pObj = (BlockBookShelf *)::operator new(sizeof(BlockBookShelf));
  ::new ((void *)pObj) BlockBookShelf();
  return (int *)pObj;
}

static_assert(sizeof(BlockBookShelf_layout32) == 4, "sizeof mismatch for BlockBookShelf");
static_assert(offsetof(BlockBookShelf_layout32, f0000_vfptr) == 0, "offset mismatch");
