/* class: FlowerGrowMaterial */
#include "gen/game/FlowerGrowMaterial.h"
#include "gen/game/RenderBlockMaterial.h"
#include "gen/game/BlockMaterial.h"
#include "gen/game/WCoord.h"
#include "game/World.h"

extern "C" float GenRandomFloat();

FlowerGrowMaterial::FlowerGrowMaterial()
{
}

FlowerGrowMaterial::~FlowerGrowMaterial()
{
}

void FlowerGrowMaterial::init(int _a0)
{
  BlockMaterial::init(_a0);
}

// ---- getClassName @ 0x00dabc14
int FlowerGrowMaterial::getClassName() const
{
  return (int)(uintptr_t)"FlowerGrowMaterial";
}

// ---- getGeomName @ 0x00dabc28
int FlowerGrowMaterial::getGeomName()
{
  return (int)(uintptr_t)"flowergrow";
}

void FlowerGrowMaterial::createBlockMesh(BaseSection*, WCoord const&, SectionMesh*)
{
  alignas(16) unsigned char _dummy0[256] = {};
  BlockMaterial::createBlockMesh(nullptr, *reinterpret_cast<WCoord const*>(_dummy0), nullptr);
}

undefined4 FlowerGrowMaterial::getDestroyTexture(Block* a1, BlockTexDesc& a2)
{
  uint8_t *const desc = reinterpret_cast<uint8_t *>(&a2);
  RenderBlockMaterial *const rm = reinterpret_cast<RenderBlockMaterial *>((uintptr_t)(*(int32_t *)((char *)this + 4 + (f00c4_u32 + 0x29) * 4)));

  *reinterpret_cast<uint32_t *>(desc) = 1;
  desc[4] = 0;
  if (rm->f0024_u32 == 0) {
    rm->gainResource(2);
  }
  return (undefined4)rm->f0024_u32;
}

void FlowerGrowMaterial::createCollideData(CollisionDetect*, World*, WCoord const&)
{
  alignas(16) unsigned char _dummy0[256] = {};
  BlockMaterial::createCollideData(nullptr, nullptr, *reinterpret_cast<WCoord const*>(_dummy0));
}

// ---- getTickRandomly @ 00dabc20
undefined4 FlowerGrowMaterial::getTickRandomly()
{
  return 1;
}

void FlowerGrowMaterial::blockTick(World*, WCoord const&)
{
}

undefined4 FlowerGrowMaterial::onFertilized(World*, WCoord const&, int)
{
  return (undefined4)0;
}

// ---- dropBlockAsItem @ 0x00dabc7c ----
void FlowerGrowMaterial::dropBlockAsItem(World* w1, WCoord const& p2, int n3, BLOCK_MINE_TYPE m4, float f5)
{
  /* 概率掷点: GenRandomFloat > f5 时不掉; 否则掉落物 id 取自本类 +0xc 槽所指结构:
     采掘类型 > 6 取 +0x64, 否则取 +0x5c, 每堆数量 1. */
  (void)n3;
  float const r = GenRandomFloat();
  if (r > f5) {
    return;
  }
  uintptr_t const def = *(uint32_t *)((char *)this + 0xc);
  int const itemId = m4 > 6 ? *(int *)(def + 0x64) : *(int *)(def + 0x5c);
  BlockMaterial::doDropItem(w1, p2, itemId, 1, 0);
}

// ---- hasDestroyScore @ 00dabc40
undefined4 FlowerGrowMaterial::hasDestroyScore(int arg1)
{
  return ((int32_t)(6) < (int32_t)(arg1));
}

// ---- canThisPlantGrowOnThisBlockID @ 00dabc34
bool FlowerGrowMaterial::canThisPlantGrowOnThisBlockID(int arg1)
{
  return (arg1 == 0x67);
}

// ---- getMaxGrowStage @ 00dabc24
undefined4 FlowerGrowMaterial::getMaxGrowStage()
{
  return 7;
}

uint FlowerGrowMaterial::getStage(int)
{
  return (uint)0;
}

// ---- newObject @ 006c52c0
undefined4 FlowerGrowMaterial::newObject()
{
  return (undefined4)(uintptr_t)new FlowerGrowMaterial();
}

undefined4 FlowerGrowMaterial::onMakeFlower(World*, WCoord const&)
{
  return (undefined4)0;
}

static_assert(sizeof(FlowerGrowMaterial_layout32) == 312, "sizeof mismatch for FlowerGrowMaterial");
static_assert(offsetof(FlowerGrowMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(FlowerGrowMaterial_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(FlowerGrowMaterial_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(FlowerGrowMaterial_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(FlowerGrowMaterial_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(FlowerGrowMaterial_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(FlowerGrowMaterial_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(FlowerGrowMaterial_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(FlowerGrowMaterial_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(FlowerGrowMaterial_layout32, f00bc_u32) == 188, "offset mismatch");
static_assert(offsetof(FlowerGrowMaterial_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(FlowerGrowMaterial_layout32, f00c4_u32) == 196, "offset mismatch");
static_assert(offsetof(FlowerGrowMaterial_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(FlowerGrowMaterial_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(FlowerGrowMaterial_layout32, _pad_0018) == 24, "offset mismatch");
static_assert(offsetof(FlowerGrowMaterial_layout32, _pad_002b) == 43, "offset mismatch");
static_assert(offsetof(FlowerGrowMaterial_layout32, _pad_0031) == 49, "offset mismatch");
static_assert(offsetof(FlowerGrowMaterial_layout32, _pad_00c8) == 200, "offset mismatch");
