/* class: WheatMaterial */
#include "gen/game/WheatMaterial.h"
#include "gen/th_abi.h"
#include "gen/game/_rebuild32.h"
#include "gen/game/RenderBlockMaterial.h"
#include "gen/game/BlockMaterial.h"
#include "gen/game/BlockMaterialMgr.h"
#include "ogre/core/OgreSingleton.h"
#include "common/stubs.h"

extern "C" int stub_func_0x00a37d54(...);

WheatMaterial::WheatMaterial()
{
}

WheatMaterial::~WheatMaterial()
{
}

// ---- init @ 0x006f36d8
// 先调 BlockMaterial::init; 无渲染物化开关置位时跳过; 否则按 6 个生长阶段, 以定义名拼 "_s%d"
// 后缀各建一次渲染材质, 依次写入 +0xac 起的 6 个槽, 建材质失败即中断, +0xc4 记录已建数量.
void WheatMaterial::init(int arg1)
{
  BlockMaterial::init(arg1);
  if (BlockMaterial::m_LoadOnlyLogic != 0)
  {
    return;
  }
  uint32_t const def = f000c_u32;
  f00c4_u32 = 0;
  BlockMaterialMgr *const mgr = Ogre::Singleton<BlockMaterialMgr>::ms_Singleton;
  GameMod *const gameMod = reinterpret_cast<GameMod *>(static_cast<uintptr_t>(
      *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(def + 0x1c4))));
  char const *const baseName = reinterpret_cast<char const *>(static_cast<uintptr_t>(
      *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(def + 0xb0))));
  char buf[256];
  for (int stage = 0; stage < 6; stage++)
  {
    snprintf(buf, sizeof(buf), "%s_s%d", baseName, stage);
    uint32_t const mtl = static_cast<uint32_t>(mgr->createRenderMaterial(
        buf, gameMod, 0, static_cast<BlockDrawType>(1), 0, 0));
    *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(this) + 0xac + stage * 4) = mtl;
    if (mtl == 0)
    {
      break;
    }
    f00c4_u32++;
  }
}

// ---- getClassName @ 0x006f33c8 ----
int WheatMaterial::getClassName() const
{
  // 原库返回 .rodata@0x19a7444 处的常量字符串.
  return (int)(intptr_t)"WheatMaterial";
}

// ---- getGeomName @ 0x006f33dc ----
int WheatMaterial::getGeomName()
{
  // 原库返回 .rodata@0x19a5ae4 处的常量字符串.
  return (int)(intptr_t)"wheat";
}

void WheatMaterial::createBlockMesh(BaseSection*, WCoord const&, SectionMesh*)
{
  alignas(16) unsigned char _dummy0[256] = {};
  BlockMaterial::createBlockMesh(nullptr, *reinterpret_cast<WCoord const*>(_dummy0), nullptr);
}

// ---- getDestroyTexture @ 0x006f3524 ----
undefined4 WheatMaterial::getDestroyTexture(Block *arg1, BlockTexDesc &arg2)
{
  uint8_t *desc = reinterpret_cast<uint8_t *>(&arg2);
  desc[1] = 0;
  *reinterpret_cast<uint32_t *>(desc) = 1;
  int32_t index = (int32_t)*thAt<0xc4, uint32_t>(this);
  uint32_t *materials = reinterpret_cast<uint32_t *>((char *)this + thOffset<0x4>());
  uintptr_t material = rbGetPtrSlot(materials[index + 0x29]);
  int32_t value = *(int32_t *)(material + 0x24);
  if (value == 0)
  {
    reinterpret_cast<RenderBlockMaterial *>(material)->gainResource(2);
    value = *(int32_t *)(material + 0x24);
  }
  return (undefined4)value;
}

void WheatMaterial::createCollideData(CollisionDetect*, World*, WCoord const&)
{
  alignas(16) unsigned char _dummy0[256] = {};
  BlockMaterial::createCollideData(nullptr, nullptr, *reinterpret_cast<WCoord const*>(_dummy0));
}

// ---- getTickRandomly @ 006f33d4
undefined4 WheatMaterial::getTickRandomly()
{
  return 1;
}

void WheatMaterial::blockTick(World*, WCoord const&)
{
}

// ---- onBlockAdded @ 006f3428
void WheatMaterial::onBlockAdded(World* arg1, WCoord const& arg2)
{
  return;
  return;
}

// ---- onBlockRemoved @ 006f342c
void WheatMaterial::onBlockRemoved(World* arg1, WCoord const& arg2, int arg3, int arg4)
{
  return;
  return;
}

undefined4 WheatMaterial::onFertilized(World*, WCoord const&, int)
{
  return (undefined4)0;
}

// ---- dropBlockAsItem @ 0x006f3550
// 先经 0xa37d54 掷点判定(GenRandomFloat 对 f5), 命中丢弃即返回; 否则按方块 id(+0x8) 与采掘等级 n3 分支:
// 普通方块(n3<=6)只掉定义 +0x64 物品; n3>6 额外按 GenRandomInt(0,2) 数量补掉 +0x5c 物品.
// 特殊方块 0xe5: n3<=6 掉 +0x64; n3>6 先掉 +0x5c, 再按 GenRandomInt(1,2) 数量补掉 +0x64.
void WheatMaterial::dropBlockAsItem(World* w1, WCoord const& p2, int n3, BLOCK_MINE_TYPE m4, float f5)
{
  (void)m4;
  int const gate = stub_func_0x00a37d54(GenRandomFloat(), f5);
  if (gate != 0)
  {
    return;
  }
  uint32_t const def = f000c_u32;
  uint32_t const blockId = f0008_u32;
  int const seedId = *reinterpret_cast<int const *>(static_cast<uintptr_t>(def + 0x5c));
  int const wheatId = *reinterpret_cast<int const *>(static_cast<uintptr_t>(def + 0x64));
  if (blockId != 0xe5)
  {
    BlockMaterial::doDropItem(w1, p2, wheatId, 1, gate);
    if (n3 > 6)
    {
      int const count = GenRandomInt(0, 2);
      for (int i = 0; i < count; i++)
      {
        BlockMaterial::doDropItem(w1, p2, seedId, 1, 0);
      }
    }
    return;
  }
  if (n3 <= 6)
  {
    BlockMaterial::doDropItem(w1, p2, wheatId, 1, gate);
    return;
  }
  BlockMaterial::doDropItem(w1, p2, seedId, 1, gate);
  int const count = GenRandomInt(1, 2);
  for (int i = 0; i < count; i++)
  {
    BlockMaterial::doDropItem(w1, p2, wheatId, 1, 0);
  }
}

// ---- hasDestroyScore @ 006f3418
undefined4 WheatMaterial::hasDestroyScore(int arg1)
{
  return ((int32_t)(6) < (int32_t)(arg1));
}

// ---- canThisPlantGrowOnThisBlockID @ 006f3400
bool WheatMaterial::canThisPlantGrowOnThisBlockID(int arg1)
{
  return ((arg1 == 399) || (arg1 == 0x66));
}

// ---- getMaxGrowStage @ 006f33d8
undefined4 WheatMaterial::getMaxGrowStage()
{
  return 7;
}

uint WheatMaterial::getStage(int)
{
  return (uint)0;
}

// ---- newObject @ 006c552c ----
undefined4 WheatMaterial::newObject()
{
  // 原库 func_0x00a37a0c(200) 分配后就地构造本类.
  return (undefined4)(uintptr_t)new WheatMaterial();
}

static_assert(sizeof(WheatMaterial_layout32) == 312, "sizeof mismatch for WheatMaterial");
static_assert(offsetof(WheatMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(WheatMaterial_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(WheatMaterial_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(WheatMaterial_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(WheatMaterial_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(WheatMaterial_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(WheatMaterial_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(WheatMaterial_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(WheatMaterial_layout32, f00bc_u32) == 188, "offset mismatch");
static_assert(offsetof(WheatMaterial_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(WheatMaterial_layout32, f00c4_u32) == 196, "offset mismatch");
