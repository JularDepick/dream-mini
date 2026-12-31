/* class: FarmlandBlockMaterial */
#include "gen/game/FarmlandBlockMaterial.h"
#include "gen/game/RenderBlockMaterial.h"
#include "gen/th_abi.h"
#include "game/World.h"
#include "game/WCoord.h"
#include "game/gt13_globals.h"

// ---- FarmlandBlockMaterial @ 00da935c ----
FarmlandBlockMaterial::FarmlandBlockMaterial()
{
  // 原库 SolidBlockMaterial::SolidBlockMaterial() 由构造链完成, vptr 区(+0x0) 按口径跳过; 之后初始化本类新增字段.
  f00a8_u32 = 0;
  f00ac_u32 = 0;
  f00b0_u32 = 0;
}

FarmlandBlockMaterial::~FarmlandBlockMaterial()
{
}

void FarmlandBlockMaterial::init(int arg0)
{
  BlockMaterial::init(arg0);
}

// ---- getClassName @ 0x00da9144
int FarmlandBlockMaterial::getClassName() const
{
  return (int)(uintptr_t)"FarmlandBlockMaterial";
}

undefined4 FarmlandBlockMaterial::getDestroyTexture(Block* a1, BlockTexDesc& a2)
{
  uint8_t *const desc = reinterpret_cast<uint8_t *>(&a2);
  RenderBlockMaterial *const rm = reinterpret_cast<RenderBlockMaterial *>((uintptr_t)f00b0_u32);

  *reinterpret_cast<uint32_t *>(desc) = 0;
  desc[4] = 0;
  if (rm->f0024_u32 == 0) {
    rm->gainResource(2);
  }
  return (undefined4)rm->f0024_u32;
}

// ---- isOpaqueCube @ 00d98634
undefined4 FarmlandBlockMaterial::isOpaqueCube()
{
  return 0;
}

// ---- getRenderType @ 00d9863c
undefined4 FarmlandBlockMaterial::getRenderType()
{
  return 3;
}

// ---- getTickRandomly @ 00d98638
undefined4 FarmlandBlockMaterial::getTickRandomly()
{
  return 1;
}

void FarmlandBlockMaterial::blockTick(World*, WCoord const&)
{
}

void FarmlandBlockMaterial::onBlockPlacedBy(World* world, WCoord const& pos, ClientPlayer*)
{
  if (world->getCurMapID() <= 1) {
    return;
  }
  WCoord shifted;
  shifted.x = pos.x + g_DirectionCoord[12];
  shifted.y = pos.y + g_DirectionCoord[13];
  shifted.z = pos.z + g_DirectionCoord[14];
  if (world->getBlockID(reinterpret_cast<uintptr_t>(&shifted)) == 0x41a) {
    return;
  }
  world->setBlockAll(reinterpret_cast<uintptr_t>(&pos), 0x77, 0, 3, false);
}

void FarmlandBlockMaterial::onNotify(World* world, WCoord const& pos, int arg3)
{
  BlockMaterial::onNotify(world, pos, arg3);
  uintptr_t const w = reinterpret_cast<uintptr_t>(world);
  int const solid = (*(int (*)(uintptr_t, int, int, int))(
      *reinterpret_cast<uintptr_t *>(w) + thVSlot<0xbc>()))(w, pos.x, pos.y + 1, pos.z);
  if (world->getCurMapID() <= 1) {
    if (solid != 0) {
      world->setBlockAll(reinterpret_cast<uintptr_t>(&pos), 0x65, 0, 3, false);
    }
    return;
  }
  if (solid != 0) {
    world->setBlockAll(reinterpret_cast<uintptr_t>(&pos), 0x77, 0, 3, false);
    return;
  }
  WCoord shifted;
  shifted.x = pos.x + g_DirectionCoord[12];
  shifted.y = pos.y + g_DirectionCoord[13];
  shifted.z = pos.z + g_DirectionCoord[14];
  if (world->getBlockID(reinterpret_cast<uintptr_t>(&shifted)) != 0x41a) {
    world->setBlockAll(reinterpret_cast<uintptr_t>(&pos), 0x77, 0, 3, false);
  }
}

uint FarmlandBlockMaterial::getFaceMtl(BiomeDef const*, DirectionType p2, int p3, BlockVector&)
{
  uint32_t uVar1;
  if ((uint32_t)p2 == 5) {
    if (p3 == 0) {
      uVar1 = *(uint32_t *)((uintptr_t)thAt<0xa8>(this));
    }
    else {
      uVar1 = *(uint32_t *)((uintptr_t)thAt<0xac>(this));
    }
  }
  else {
    uVar1 = *(uint32_t *)((uintptr_t)thAt<0xb0>(this));
  }
  return (uint)uVar1;
}

undefined4 FarmlandBlockMaterial::getBlockHeight(int)
{
  return (undefined4)0x3f700000U;
}

undefined1 FarmlandBlockMaterial::isCropsNearby(World*, WCoord const&)
{
  return (undefined1)0;
}

undefined4 FarmlandBlockMaterial::isWaterNearby(World*, WCoord const&)
{
  return (undefined4)0;
}

// ---- newObject @ 006c5610
undefined4 FarmlandBlockMaterial::newObject()
{
  return (undefined4)(uintptr_t)new FarmlandBlockMaterial();
}

static_assert(sizeof(FarmlandBlockMaterial_layout32) == 328, "sizeof mismatch for FarmlandBlockMaterial");
static_assert(offsetof(FarmlandBlockMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(FarmlandBlockMaterial_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(FarmlandBlockMaterial_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(FarmlandBlockMaterial_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(FarmlandBlockMaterial_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(FarmlandBlockMaterial_layout32, _pad_00b4) == 180, "offset mismatch");
