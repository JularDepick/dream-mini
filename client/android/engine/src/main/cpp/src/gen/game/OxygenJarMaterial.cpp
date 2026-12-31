/* class: OxygenJarMaterial */
#include "gen/game/OxygenJarMaterial.h"
#include "gen/th_abi.h"
#include "gen/game/RenderBlockMaterial.h"
#include "gen/game/BlockMaterialMgr.h"
#include "ogre/core/OgreSingleton.h"
#include "game/World.h"
#include "gen/game/WorldContainerMgr.h"
#include "gen/game/WorldFurnaceOxy.h"
#include "gen/game/WCoord.h"

static int32_t iTiWorldContainer = 0;
static int32_t iTiWorldFurnaceOxy = 0;

// ---- OxygenJarMaterial @ 006d1a40 ----
OxygenJarMaterial::OxygenJarMaterial()
{
  // 原库 ModelBlockMaterial::ModelBlockMaterial() 由构造链完成, vptr 区(+0x0) 按口径跳过,
  // 之后把 f00a8_u32 ~ f00b4_u32 四个字清零.
  f00a8_u32 = 0;
  f00ac_u32 = 0;
  f00b0_u32 = 0;
  f00b4_u32 = 0;
}

OxygenJarMaterial::~OxygenJarMaterial()
{
}

void OxygenJarMaterial::init(int arg1)
{
  /* 0x006d1a6c: ModelBlockMaterial::init 后若 m_LoadOnlyLogic 为 0, 以定义名/GameMod
     批量创建 4 个渲染材质阶段到 +0xa8 并让 +0xa4 指首项后引用计数加一. */
  ModelBlockMaterial::init(arg1);
  if (BlockMaterial::m_LoadOnlyLogic != 0) {
    return;
  }
  uint32_t const def = *thAt<0xc, uint32_t>(this);
  BlockMaterialMgr *const mgr = Ogre::Singleton<BlockMaterialMgr>::ms_Singleton;
  char const *const name = reinterpret_cast<char const *>(
      static_cast<uintptr_t>(*reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(def + 0xb0))));
  GameMod *const gameMod = reinterpret_cast<GameMod *>(
      static_cast<uintptr_t>(*reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(def + 0x1c4))));
  mgr->createRenderMaterialStages(reinterpret_cast<RenderBlockMaterial **>(thAt<0xa8>(this)),
      4, gameMod, name, static_cast<BlockDrawType>(1), 0);
  uint32_t const stage = *thAt<0xa8, uint32_t>(this);
  *thAt<0xa4, uint32_t>(this) = stage;
  uint32_t *const ref = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(stage) + 4);
  *ref = *ref + 1;
}

// ---- getClassName @ 0x006d163c
int OxygenJarMaterial::getClassName() const
{
  return (int)(uintptr_t)"OxygenJarMaterial";
}

// ---- getGeomName @ 006d1648
int OxygenJarMaterial::getGeomName()
{
  return (*(uint32_t *)((char *)(uintptr_t)(*(unsigned int *)((char *)thAt<0xc>(this))) + 0xb4));
}

void OxygenJarMaterial::createBlockMesh(BaseSection* arg0, WCoord const& arg1, SectionMesh* arg2)
{
  BlockMaterial::createBlockMesh(arg0, arg1, arg2);
}

undefined4 OxygenJarMaterial::createBlockProtoMesh(int)
{
  return (undefined4)0;
}

// ---- getDestroyTexture @ 006d16c8
undefined4 OxygenJarMaterial::getDestroyTexture(Block*, BlockTexDesc& a2)
{
  /* BlockTexDesc 在 types.h 是不透明 0x40 字节类: 原库首字写 1, 第 5 字节写 0. */
  uint8_t *const desc = reinterpret_cast<uint8_t *>(&a2);
  RenderBlockMaterial *const owner = reinterpret_cast<RenderBlockMaterial *>((uintptr_t)f00a4_u32);

  *reinterpret_cast<uint32_t *>(desc) = 1;
  desc[4] = 0;
  if (owner->f0024_u32 == 0) {
    owner->gainResource(2);
  }
  return (undefined4)owner->f0024_u32;
}

void OxygenJarMaterial::onBlockRemoved(World* world, WCoord const& pos, int arg3, int arg4)
{
  BlockMaterial::onBlockRemoved(world, pos, arg3, arg4);
  WorldContainerMgr* const mgr = reinterpret_cast<WorldContainerMgr*>(
      static_cast<uintptr_t>(world->getContainerMgr()));
  WCoord below;
  below.x = pos.x;
  below.y = pos.y - 1;
  below.z = pos.z;
  uintptr_t const container = static_cast<uintptr_t>(mgr->getContainer(below));
  if (container == 0) {
    return;
  }
  WorldFurnaceOxy* const cast = reinterpret_cast<WorldFurnaceOxy*>(__dynamic_cast(
      reinterpret_cast<void*>(container),
      *(uint32_t*)(uintptr_t)&iTiWorldContainer,
      *(uint32_t*)(uintptr_t)&iTiWorldFurnaceOxy, 0));
  if (cast != 0) {
    cast->ShowCover();
  }
}

// ---- onNotify @ 0x006d1650
void OxygenJarMaterial::onNotify(World* a1, WCoord const& a2, int)
{
unsigned char _lcl[0x440];
  uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(a1)) + thVSlot<0x40>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(a1)));
  *(uint32_t *)((uintptr_t)(((_lcl + 0x400) + 0xC)) + 0x4) = (*(uint32_t *)((uintptr_t)(&a2) + 0x4) - 1);
  *(uint32_t *)(_lcl + 0x3F0) = *(uint32_t *)(uintptr_t)(&a2);
  *(uint32_t *)((uintptr_t)(((_lcl + 0x400) + 0xC)) + 0x8) = *(uint32_t *)((uintptr_t)(&a2) + 0x8);
  if ((int)(_t0) > (int)(0)) {
    uintptr_t _t1 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(a1)) + thVSlot<0x3c>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(a1)));
    if (_t1 != 0x415) {
      uintptr_t _t2 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(a1)) + thVSlot<0x40>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(a1)));
      *(uint32_t *)(_lcl + 0x3E4) = 1;
      *(uint32_t *)(_lcl + 0x3E8) = (0xFE << 0x16);
      uintptr_t _t3 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)((uintptr_t)this)) + thVSlot<0xf0>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)((uintptr_t)this)));
      *(uint32_t *)(_lcl + 0x3E4) = 2;
      *(uint32_t *)(_lcl + 0x3E8) = 0;
      uintptr_t _t4 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(a1)) + thVSlot<0x44>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(a1)));
    }
  }
  return;
}

void OxygenJarMaterial::dropBlockAsItem(World* world, WCoord const& pos, int arg3, BLOCK_MINE_TYPE, float)
{
  /* 0x006d16ec: 挖掘类型 arg3 对 5 取余, 余 4 取方块定义 +0x64 否则 +0x5c 作为掉落物 id,
     以数量 1 交给 BlockMaterial::doDropItem. */
  uint32_t const rem = static_cast<uint32_t>(arg3) % 5u;
  uint32_t const def = *thAt<0xc, uint32_t>(this);
  uint32_t const off = (rem == 4u) ? 0x64u : 0x5cu;
  int32_t const itemId = *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(def + off));
  BlockMaterial::doDropItem(world, pos, itemId, 1, 0);
}

// ---- newObject @ 006c5060 ----
undefined4 OxygenJarMaterial::newObject()
{
  // 原库 func_0x00a37a0c(0xb8) 分配后就地构造本类.
  return (undefined4)(uintptr_t)new OxygenJarMaterial();
}

static_assert(sizeof(OxygenJarMaterial_layout32) == 184, "sizeof mismatch for OxygenJarMaterial");
static_assert(offsetof(OxygenJarMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(OxygenJarMaterial_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(OxygenJarMaterial_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(OxygenJarMaterial_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(OxygenJarMaterial_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(OxygenJarMaterial_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(OxygenJarMaterial_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(OxygenJarMaterial_layout32, f00b4_u32) == 180, "offset mismatch");
