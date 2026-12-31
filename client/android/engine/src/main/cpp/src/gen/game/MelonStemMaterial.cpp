/* class: MelonStemMaterial */
#include "gen/game/MelonStemMaterial.h"
#include "gen/game/RenderBlockMaterial.h"

// ---- MelonStemMaterial @ 006cdf68 ----
MelonStemMaterial::MelonStemMaterial()
{
  // 原库 BlockMaterial::BlockMaterial() 由构造链完成, vptr 区(+0x0) 按口径跳过,
  // 之后把 f00a4_u32 / f00a8_u32 / f00ac_u32 / f00b0_u32 (原库 +0xa4 ~ +0xb0) 清零.
  f00a4_u32 = 0;
  f00a8_u32 = 0;
  f00ac_u32 = 0;
  f00b0_u32 = 0;
}

MelonStemMaterial::~MelonStemMaterial()
{
}

void MelonStemMaterial::init(int _a0)
{
  BlockMaterial::init(_a0);
}

// ---- getClassName @ 0x006cd9b0
int MelonStemMaterial::getClassName() const
{
  return (int)(uintptr_t)"MelonStemMaterial";
}

// ---- getGeomName @ 0x006cd9e4
int MelonStemMaterial::getGeomName()
{
  return (int)(uintptr_t)"hurbs";
}

void MelonStemMaterial::createBlockMesh(BaseSection*, WCoord const&, SectionMesh*)
{
  alignas(16) unsigned char _dummy0[256] = {};
  BlockMaterial::createBlockMesh(nullptr, *reinterpret_cast<WCoord const*>(_dummy0), nullptr);
}

undefined4 MelonStemMaterial::getDestroyTexture(Block* a1, BlockTexDesc& a2)
{
  uint8_t *const desc = reinterpret_cast<uint8_t *>(&a2);
  RenderBlockMaterial *const rm = reinterpret_cast<RenderBlockMaterial *>((uintptr_t)f00b0_u32);

  *reinterpret_cast<uint32_t *>(desc) = 1;
  desc[4] = 1;
  if (rm->f0024_u32 == 0) {
    rm->gainResource(2);
  }
  return (undefined4)rm->f0024_u32;
}

// ---- getTickRandomly @ 006cd9bc
undefined4 MelonStemMaterial::getTickRandomly()
{
  return 1;
}

void MelonStemMaterial::blockTick(World*, WCoord const&)
{
}

undefined4 MelonStemMaterial::getPlaceBlockData(World*, WCoord const&, DirectionType arg3, float, float, float, int)
{
  // 原库此覆写把方向实参原样作为放置数据返回.
  return (undefined4)arg3;
}

undefined4 MelonStemMaterial::onFertilized(World*, WCoord const&, int)
{
  return (undefined4)0;
}

void MelonStemMaterial::dropBlockAsItem(World*, WCoord const&, int, BLOCK_MINE_TYPE, float)
{
  alignas(16) unsigned char _dummy0[256] = {};
  HerbMaterial::dropBlockAsItem(nullptr, *reinterpret_cast<WCoord const*>(_dummy0), 0, (BLOCK_MINE_TYPE)0, 0.0f);
}

// ---- hasDestroyScore @ 006cda0c
undefined4 MelonStemMaterial::hasDestroyScore(int arg1)
{
  return ((int32_t)(6) < (int32_t)(arg1));
}

// ---- canThisPlantGrowOnThisBlockID @ 006cd9f4
bool MelonStemMaterial::canThisPlantGrowOnThisBlockID(int arg1)
{
  return ((arg1 == 399) || (arg1 == 0x66));
}

undefined4 MelonStemMaterial::newObject()
{
  return (undefined4)0;
}

static_assert(sizeof(MelonStemMaterial_layout32) == 180, "sizeof mismatch for MelonStemMaterial");
static_assert(offsetof(MelonStemMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(MelonStemMaterial_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(MelonStemMaterial_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(MelonStemMaterial_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(MelonStemMaterial_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(MelonStemMaterial_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(MelonStemMaterial_layout32, f00b0_u32) == 176, "offset mismatch");
