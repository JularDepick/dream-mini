/* class: BlockLeafPile */
#include "gen/game/BlockLeafPile.h"
#include "game/World.h"

BlockLeafPile::BlockLeafPile()
{
}

// ---- ~BlockLeafPile @ 00dab8e0 ----
BlockLeafPile::~BlockLeafPile()
{
  /* vptr 区(+0x0) 原库写回虚表地址, 按口径跳过. */
  FlatPieceMaterial::~FlatPieceMaterial();
  return;
}

// ---- getClassName @ 0x00dab720
int BlockLeafPile::getClassName() const
{
  return (int)(uintptr_t)"BlockLeafPile";
}

undefined4 BlockLeafPile::getPlaceBlockData(World*, WCoord const&, DirectionType, float, float, float, int)
{
  return (undefined4)0;
}

// ---- onNotify @ 00dabb10
void BlockLeafPile::onNotify(World* world, WCoord const& pos, int)
{
  if (world->onServer() == 0) {
    return;
  }
  WorldProxy* proxy = reinterpret_cast<WorldProxy*>(static_cast<uintptr_t>(world->getWorldProxy()));
  if (this->canStayOnPos(proxy, pos) != 0) {
    return;
  }
  this->dropBlockAsItem(world, pos, 0, static_cast<BLOCK_MINE_TYPE>(1), 1.0f);
  world->setBlockAir(reinterpret_cast<uintptr_t>(&pos), 3);
  return;
}

uint BlockLeafPile::canPutOntoPos(WorldProxy*, WCoord const&)
{
  return (uint)0;
}

undefined4 BlockLeafPile::canStayOnPos(WorldProxy*, WCoord const&)
{
  return (undefined4)0;
}



// ---- canAttachedToMecha @ 0x00dab734 ----
undefined4 BlockLeafPile::canAttachedToMecha(int arg1, DirectionType arg2, int arg3, int arg4)
{
  return arg2 == 4;
}

// ---- getPlacedFace @ 00dab730
uint BlockLeafPile::getPlacedFace(int arg1)
{
  return 4;
}

// ---- isFarHide @ 00dab72c
undefined4 BlockLeafPile::isFarHide()
{
  return 1;
}

// ---- getPieceDir @ 00dab750
undefined4 BlockLeafPile::getPieceDir(int arg1)
{
  return (arg1 & 3);
}

int * BlockLeafPile::newObject()
{
  return 0;
}

static_assert(sizeof(BlockLeafPile_layout32) == 4, "sizeof mismatch for BlockLeafPile");
static_assert(offsetof(BlockLeafPile_layout32, f0000_vfptr) == 0, "offset mismatch");
