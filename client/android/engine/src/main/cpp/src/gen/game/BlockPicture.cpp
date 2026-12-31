/* class: BlockPicture */
#include "gen/game/BlockPicture.h"
#include "gen/game/WCoord.h"
#include "game/World.h"
#include "gen/physics/CollisionDetect.h"

BlockPicture::BlockPicture()
{
}

// ---- ~BlockPicture @ 006e297c
BlockPicture::~BlockPicture()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x006e26c8
int BlockPicture::getClassName() const
{
  return (int)(uintptr_t)"BlockPicture";
}

void BlockPicture::createCollideData(CollisionDetect* a1, World* a2, WCoord const& a3)
{
  /* 原库经虚槽 vt[16] (+0x40) 取方块数据, 低两位决定薄片朝向; 盒子以 1/100 格为单位,
   * 薄边 10, 其余两轴各 100. */
  int nDir = a2->getBlockData((uintptr_t)&a3) & 3;
  WCoord wMin;
  wMin.x = a3.x * 100;
  wMin.y = a3.y * 100;
  wMin.z = a3.z * 100;
  WCoord wMax;
  wMax.x = wMin.x + 100;
  wMax.y = wMin.y + 100;
  wMax.z = wMin.z + 100;
  switch (nDir) {
    case 1:
      wMax.x = wMin.x + 10;
      break;
    case 2:
      wMin.z = wMin.z + 90;
      break;
    case 3:
      wMax.z = wMin.z + 10;
      break;
    default:
      wMin.x = wMin.x + 90;
      break;
  }
  a1->addObstacle(wMin, wMax);
  return;
}

// ---- newObject @ 006c3e4c
int * BlockPicture::newObject()
{
  // 原库 operator new(0xa8) 后调 ModelBlockMaterial::ModelBlockMaterial(), 由本类构造链完成.
  return (int *)new BlockPicture();
}

static_assert(sizeof(BlockPicture_layout32) == 4, "sizeof mismatch for BlockPicture");
static_assert(offsetof(BlockPicture_layout32, f0000_vfptr) == 0, "offset mismatch");
