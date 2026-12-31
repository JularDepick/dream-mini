/* class: BlockMechaMarker */
#include "gen/game/BlockMechaMarker.h"

BlockMechaMarker::BlockMechaMarker()
{
}

// ---- ~BlockMechaMarker @ 006cbb8c
BlockMechaMarker::~BlockMechaMarker()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  BasicBlockMaterial::~BasicBlockMaterial();
  return;
}

// ---- getClassName @ 0x006cb4ac
int BlockMechaMarker::getClassName() const
{
  return (int)(uintptr_t)"BlockMechaMarker";
}


// ---- onTrigger @ 0x006cb4e4 ----
undefined4 BlockMechaMarker::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return 0;
}

undefined4 BlockMechaMarker::canAttachedToMecha(int, DirectionType, int, int)
{
  return (undefined4)0;
}

// ---- newObject @ 006c4b2c
int * BlockMechaMarker::newObject()
{
  // 原库 operator new(0xe0) 后调 BasicBlockMaterial::BasicBlockMaterial(), 由本类构造链完成.
  return (int *)new BlockMechaMarker();
}

static_assert(sizeof(BlockMechaMarker_layout32) == 4, "sizeof mismatch for BlockMechaMarker");
static_assert(offsetof(BlockMechaMarker_layout32, f0000_vfptr) == 0, "offset mismatch");
