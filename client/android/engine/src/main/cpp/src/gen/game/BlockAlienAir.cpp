/* class: BlockAlienAir */
#include "gen/game/BlockAlienAir.h"

BlockAlienAir::BlockAlienAir()
{
}

// ---- ~BlockAlienAir @ 006c5158 ----
BlockAlienAir::~BlockAlienAir()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  BlockMaterial::~BlockMaterial();
  return;
}

// ---- getClassName @ 0x006c2d5c
int BlockAlienAir::getClassName() const
{
  return (int)(uintptr_t)"BlockAlienAir";
}

// ---- isSolid @ 006c2d68
undefined4 BlockAlienAir::isSolid()
{
  return 0;
}

// ---- isAir @ 006c2d6c
undefined4 BlockAlienAir::isAir()
{
  return 1;
}

int * BlockAlienAir::newObject()
{
  return 0;
}

static_assert(sizeof(BlockAlienAir_layout32) == 4, "sizeof mismatch for BlockAlienAir");
static_assert(offsetof(BlockAlienAir_layout32, f0000_vfptr) == 0, "offset mismatch");
