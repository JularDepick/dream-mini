/* class: BlockSimpleGoundTile */
#include "gen/game/BlockSimpleGoundTile.h"

BlockSimpleGoundTile::BlockSimpleGoundTile()
{
}

// ---- ~BlockSimpleGoundTile @ 006e3c30 ----
BlockSimpleGoundTile::~BlockSimpleGoundTile()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  CubeBlockMaterial::~CubeBlockMaterial();
  return;
}

void BlockSimpleGoundTile::init(int)
{
  SolidBlockMaterial::init(0);
}

// ---- getClassName @ 0x006e3c20
int BlockSimpleGoundTile::getClassName() const
{
  return (int)(uintptr_t)"BlockSimpleGoundTile";
}

// ---- getRenderType @ 006e3c2c
undefined4 BlockSimpleGoundTile::getRenderType()
{
  return 1;
}

int * BlockSimpleGoundTile::newObject()
{
  return 0;
}

static_assert(sizeof(BlockSimpleGoundTile_layout32) == 4, "sizeof mismatch for BlockSimpleGoundTile");
static_assert(offsetof(BlockSimpleGoundTile_layout32, f0000_vfptr) == 0, "offset mismatch");
