/* class: BlockWaterMelon */
#include "gen/game/BlockWaterMelon.h"
#include "gen/game/BlockMaterial.h"
#include "gen/game/WCoord.h"
#include "game/World.h"
#include "game/mps_stubs.h"

extern "C" float GenRandomFloat();

BlockWaterMelon::BlockWaterMelon()
{
}

// ---- ~BlockWaterMelon @ 00dc78f8 ----
BlockWaterMelon::~BlockWaterMelon()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  CubeBlockMaterial::~CubeBlockMaterial();
  return;
}

// ---- getClassName @ 0x00dc7850
int BlockWaterMelon::getClassName() const
{
  return (int)(uintptr_t)"BlockWaterMelon";
}

// ---- dropBlockAsItem @ 00dc79a4
// 概率掷点: GenRandomFloat > f5 时不掉; 否则按 GenRandomInt(3,7) 的数量循环,
// 掉落物 id 取自本类 +0xc 槽所指结构的 +0x5c, 每堆数量 1.
void BlockWaterMelon::dropBlockAsItem(World *w1, WCoord const &p2, int n3, BLOCK_MINE_TYPE m4, float f5)
{
  (void)n3;
  (void)m4;
  float r = __asf((uint32_t)GenRandomFloat());
  if (r > f5) {
    return;
  }
  int count = GenRandomInt(3, 7);
  if (count <= 0) {
    return;
  }
  uintptr_t def = *(uint32_t *)((char *)this + 0xc);
  int itemId = *(int *)(def + 0x5c);
  for (int i = 0; i < count; ++i) {
    BlockMaterial::doDropItem(w1, p2, itemId, 1, 0);
  }
}

// ---- newObject @ 006c42f8 ----
int * BlockWaterMelon::newObject()
{
  // 原库按 0xc0 字节分配后调 CubeBlockMaterial::CubeBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new BlockWaterMelon();
}

static_assert(sizeof(BlockWaterMelon_layout32) == 4, "sizeof mismatch for BlockWaterMelon");
static_assert(offsetof(BlockWaterMelon_layout32, f0000_vfptr) == 0, "offset mismatch");
