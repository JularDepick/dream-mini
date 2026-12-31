/* class: PlantAshFarmlandBlockMaterial */
#include "gen/game/PlantAshFarmlandBlockMaterial.h"
#include "gen/game/RenderBlockMaterial.h"
#include "gen/game/BlockMaterial.h"
#include "gen/game/BlockMaterialMgr.h"
#include "gen/game/SolidBlockMaterial.h"
#include "ogre/core/OgreSingleton.h"
#include "gen/th_abi.h"

// ---- PlantAshFarmlandBlockMaterial @ 006d2920 ----
PlantAshFarmlandBlockMaterial::PlantAshFarmlandBlockMaterial()
{
  // 原库 SolidBlockMaterial::SolidBlockMaterial() 由构造链完成, vptr 区(+0x0) 按口径跳过,
  // 之后把 f00a8_u32 / f00ac_u32 两个字清零.
  f00a8_u32 = 0;
  f00ac_u32 = 0;
}

PlantAshFarmlandBlockMaterial::~PlantAshFarmlandBlockMaterial()
{
}

void PlantAshFarmlandBlockMaterial::init(int arg1)
{
  SolidBlockMaterial::init(arg1);
  /* 无渲染物化开关为真时跳过材质生成(全局 0x1bb6bf8)。 */
  if (BlockMaterial::m_LoadOnlyLogic != 0) {
    return;
  }
  uint32_t const def = f000c_u32;
  BlockMaterialMgr *const mgr = Ogre::Singleton<BlockMaterialMgr>::ms_Singleton;
  GameMod *const gameMod = reinterpret_cast<GameMod *>(static_cast<uintptr_t>(
      *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(def + 0x1c4))));
  char const *const nameOn = reinterpret_cast<char const *>(static_cast<uintptr_t>(
      *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(def + 0xb4))));
  f00a8_u32 = static_cast<uint32_t>(mgr->createRenderMaterial(
      nameOn, gameMod, 1, static_cast<BlockDrawType>(0), 0, 0));
  char const *const nameOff = reinterpret_cast<char const *>(static_cast<uintptr_t>(
      *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(def + 0xb0))));
  f00ac_u32 = static_cast<uint32_t>(mgr->createRenderMaterial(
      nameOff, gameMod, 1, static_cast<BlockDrawType>(0), 0, 0));
}

// ---- getClassName @ 0x006d2868
int PlantAshFarmlandBlockMaterial::getClassName() const
{
  return (int)(uintptr_t)"PlantAshFarmlandBlockMaterial";
}

// ---- getDestroyTexture @ 006d2890
undefined4 PlantAshFarmlandBlockMaterial::getDestroyTexture(Block*, BlockTexDesc& a2)
{
  /* BlockTexDesc 在 types.h 是不透明 0x40 字节类: 原库首字写 0, 第 5 字节写 0. */
  uint8_t *const desc = reinterpret_cast<uint8_t *>(&a2);
  RenderBlockMaterial *const owner = reinterpret_cast<RenderBlockMaterial *>((uintptr_t)f00ac_u32);

  *reinterpret_cast<uint32_t *>(desc) = 0;
  desc[4] = 0;
  if (owner->f0024_u32 == 0) {
    owner->gainResource(2);
  }
  return (undefined4)owner->f0024_u32;
}

// ---- getRenderType @ 006d2874
undefined4 PlantAshFarmlandBlockMaterial::getRenderType()
{
  return 3;
}

// ---- onBlockAdded @ 0x006d29a4
void PlantAshFarmlandBlockMaterial::onBlockAdded(World* a1, WCoord const& a2)
{
  BlockMaterial::onBlockAdded((World*)(uintptr_t)(a1), a2);
  uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(a1)) + thVSlot<0x50>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(a1)));
  return;
}

uint PlantAshFarmlandBlockMaterial::getFaceMtl(BiomeDef const*, DirectionType p2, int, BlockVector&)
{
  uint32_t uVar1;
  if ((uint32_t)p2 == 5) {
    uVar1 = *(uint32_t *)((uintptr_t)thAt<0xa8>(this));
  }
  else {
    uVar1 = *(uint32_t *)((uintptr_t)thAt<0xac>(this));
  }
  return (uint)uVar1;
}

undefined4 PlantAshFarmlandBlockMaterial::getBlockHeight(int)
{
  return (undefined4)0x3f700000U;
}

// ---- newObject @ 006c45f4 ----
undefined4 PlantAshFarmlandBlockMaterial::newObject()
{
  // 原库 func_0x00a37a0c(0xb0) 分配后就地构造本类.
  return (undefined4)(uintptr_t)new PlantAshFarmlandBlockMaterial();
}

static_assert(sizeof(PlantAshFarmlandBlockMaterial_layout32) == 176, "sizeof mismatch for PlantAshFarmlandBlockMaterial");
static_assert(offsetof(PlantAshFarmlandBlockMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(PlantAshFarmlandBlockMaterial_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(PlantAshFarmlandBlockMaterial_layout32, f00ac_u32) == 172, "offset mismatch");
