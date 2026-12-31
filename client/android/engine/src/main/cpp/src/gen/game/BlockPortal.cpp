/* class: BlockPortal */
#include "gen/game/BlockPortal.h"
#include <new>
#include "gen/th_abi.h"
#include "game/World.h"
#include "gen/game/WCoord.h"
#include "gen/game/BaseSection.h"

BlockPortal::BlockPortal()
{
}

// ---- ~BlockPortal @ 006d30e8
BlockPortal::~BlockPortal()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  BasicBlockMaterial::~BasicBlockMaterial();
  return;
}

// ---- init @ 006d3f0c ----
  void BlockPortal::init(int slot)
{
  // 原库转交 BasicBlockMaterial::init 后把 +0xc0 所指对象的 +0x36 字节置 1.
  BasicBlockMaterial::init(slot);
  uintptr_t holder = *thAt<0xc0, uintptr_t>(this);
  (*(uint8_t *)(holder + 0x36)) = 1;
  return;
}

// ---- getClassName @ 0x006d2f10
int BlockPortal::getClassName() const
{
  return (int)(uintptr_t)"BlockPortal";
}

// ---- createBlockMesh @ 0x006d3f20 ----
void BlockPortal::createBlockMesh(BaseSection* section, WCoord const& coord, SectionMesh* mesh)
{
  /* 先取 section 在 coord 处的块数据, 高 4 位为 1 时才交基类生成网格. */
  uint16_t const* block = section->getBlock(coord.x, coord.y, coord.z);
  if (((*block) >> 12) == 1) {
    BasicBlockMaterial::createBlockMesh(section, coord, mesh);
  }
  return;
}

// ---- isSolid @ 006d2f24
undefined4 BlockPortal::isSolid()
{
  return 0;
}

// ---- isLiquid @ 006d2f28
undefined4 BlockPortal::isLiquid()
{
  return 0;
}

// ---- isOpaqueCube @ 006d2f2c
undefined4 BlockPortal::isOpaqueCube()
{
  return 0;
}

// ---- getRenderType @ 006d2f30
undefined4 BlockPortal::getRenderType()
{
  return 3;
}

// ---- canBlocksMovement @ 006d2f38
uint BlockPortal::canBlocksMovement(World* arg1, WCoord const& arg2)
{
  return 0;
}

// ---- hasContainer @ 006d2f20
undefined4 BlockPortal::hasContainer()
{
  return 1;
}

void BlockPortal::onPlayRandEffect(World*, WCoord const&)
{
}


// ---- getPlaceBlockData @ 0x006d30e4 ----
undefined4 BlockPortal::getPlaceBlockData(World*, WCoord const&, DirectionType, float, float, float, int)
{
  return 1;
}

// ---- hasActorCollidedWithBlockLogic @ 006d2f1c
undefined4 BlockPortal::hasActorCollidedWithBlockLogic()
{
  return 1;
}

undefined4 BlockPortal::onActorCollidedWithBlock(World*, WCoord const&, ClientActor*)
{
  return (undefined4)0;
}

void BlockPortal::onNotify(World*, WCoord const&, int)
{
}

bool BlockPortal::canPutOntoFace(WorldProxy*, WCoord const&, int)
{
  return (bool)0;
}



// ---- coverNeighbor @ 0x006d30d8 ----
undefined4 BlockPortal::coverNeighbor(int arg1, SolidBlockMaterial* arg2, int arg3, DirectionType arg4)
{
  return ((int32_t)f0008_u32) == *(int *)(arg2 + 8);
}

// ---- getDrawType @ 006d2f34
undefined4 BlockPortal::getDrawType()
{
  return 3;
}

int BlockPortal::checkPortalComplete(World*, WCoord const&, bool, bool&)
{
  return (int)0;
}

undefined4 BlockPortal::clearPortalFrame(World*, WCoord const&, int, int)
{
  return (undefined4)3;
}

int * BlockPortal::getPortalOriginAndDir(World*, WCoord const&, int&, int&, int&, bool)
{
  return 0;
}

// ---- newObject @ 006c49f8 ----
int * BlockPortal::newObject()
{
  // 原库按 0xe0 字节分配后调 BasicBlockMaterial::BasicBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new BlockPortal();
}

undefined4 BlockPortal::placePortal(World* a1, WCoord const& a2, bool a3)
{
  /* 以 a3 决定 x 或 z 方向步进, 铺 4x5 的传送门块: 外圈 8, 内部 9. */
  int const xStep = a3 ? 1 : 0;
  int const zStep = a3 ? 0 : 1;
  int x = a2.x;
  int const y0 = a2.y;
  int z = a2.z;
  for (int row = 0; row < 4; ++row) {
    for (int col = 0; col < 5; ++col) {
      x += xStep;
      z += zStep;
      WCoord pos;
      pos.x = x;
      pos.y = y0 + col;
      pos.z = z;
      bool const isFrame = col == 0 || col == 4 || row == 0 || row == 3;
      a1->setBlockAll(reinterpret_cast<uintptr_t>(&pos), isFrame ? 8 : 9, 0, 3, false);
    }
  }
  return 0;
}

undefined4 BlockPortal::tryCreatePortal(World*, WCoord&, int, int, int)
{
  return (undefined4)0;
}

static_assert(sizeof(BlockPortal_layout32) == 12, "sizeof mismatch for BlockPortal");
static_assert(offsetof(BlockPortal_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockPortal_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockPortal_layout32, _pad_0004) == 4, "offset mismatch");
