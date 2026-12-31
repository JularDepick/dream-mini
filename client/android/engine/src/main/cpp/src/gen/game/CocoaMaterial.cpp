/* class: CocoaMaterial */
#include "gen/game/CocoaMaterial.h"
#include "gen/th_abi.h"
#include "gen/game/BaseSection.h"
#include "gen/game/BlockMaterial.h"
#include "gen/game/BlockMaterialMgr.h"
#include "gen/game/WorldProxy.h"
#include "gen/game/WCoord.h"
#include "gen/game/RenderBlockMaterial.h"
#include "game/World.h"
#include "ogre/core/OgreSingleton.h"

// ---- CocoaMaterial @ 00d9d808 ----
CocoaMaterial::CocoaMaterial()
{
  // 原库 ModelBlockMaterial::ModelBlockMaterial() 由构造链完成, vptr 区(+0x0) 按口径跳过; 之后初始化本类新增字段.
  f00a8_u32 = 0;
  f00ac_u32 = 0;
  f00b0_u32 = 0;
}

CocoaMaterial::~CocoaMaterial()
{
}

// ---- init @ 0x00d9d830
void CocoaMaterial::init(int arg1)
{
  BlockMaterial::init(arg1);
  /* 原库入口先读无渲染物化开关 BlockMaterial::m_LoadOnlyLogic(0x01bfc5ec). */
  if (BlockMaterial::m_LoadOnlyLogic != 0) {
    return;
  }
  /* 拿方块定义(+0xc)的名称串与所属 GameMod, 按 3 段生成渲染材质并写进 +0xa8, +0xa4 另存一份. */
  uint32_t const def = f000c_u32;
  BlockMaterialMgr *const mgr = Ogre::Singleton<BlockMaterialMgr>::ms_Singleton;
  mgr->createRenderMaterialStages(reinterpret_cast<RenderBlockMaterial **>(&f00a8_u32), 3,
      (GameMod *)(uintptr_t)(*(uint32_t *)(uintptr_t)(def + 0x1c4)),
      (char const *)(uintptr_t)(*(uint32_t *)(uintptr_t)(def + 0xb0)), (BlockDrawType)1, 0);
  uint32_t const mtl = f00a8_u32;
  f00a4_u32 = mtl;
  /* 新建材质的 +0x4 是引用计数, 这里加一. */
  *(uint32_t *)(uintptr_t)(mtl + 4) = *(uint32_t *)(uintptr_t)(mtl + 4) + 1;
}

// ---- getClassName @ 0x00d9d244
int CocoaMaterial::getClassName() const
{
  return (int)(uintptr_t)"CocoaMaterial";
}

// ---- getGeomName @ 00d9d258
int CocoaMaterial::getGeomName()
{
  return (*(uint32_t *)((char *)(uintptr_t)(*(unsigned int *)((char *)thAt<0xc>(this))) + 0xb4));
}

void CocoaMaterial::createBlockMesh(BaseSection* arg0, WCoord const& arg1, SectionMesh* arg2)
{
  BlockMaterial::createBlockMesh(arg0, arg1, arg2);
}

// ---- createBlockProtoMesh @ 00d9d27c
undefined4 CocoaMaterial::createBlockProtoMesh(int arg1)
{
  return 0;
}

undefined4 CocoaMaterial::getDestroyTexture(Block* a1, BlockTexDesc& a2)
{
  uint8_t *const desc = reinterpret_cast<uint8_t *>(&a2);
  RenderBlockMaterial *const rm = reinterpret_cast<RenderBlockMaterial *>((uintptr_t)f00b0_u32);

  *reinterpret_cast<uint32_t *>(desc) = 1;
  desc[4] = 0;
  if (rm->f0024_u32 == 0) {
    rm->gainResource(2);
  }
  return (undefined4)rm->f0024_u32;
}

// ---- getTickRandomly @ 00d9d250
undefined4 CocoaMaterial::getTickRandomly()
{
  return 1;
}

void CocoaMaterial::blockTick(World*, WCoord const&)
{
}

undefined4 CocoaMaterial::getPlaceBlockData(World*, WCoord const&, DirectionType arg3, float, float, float, int)
{
  // 原库按奇偶取相邻值: 偶数取 dir+1, 奇数取 dir-1.
  uint32_t d = (uint32_t)arg3;
  return (undefined4)(((d & 1u) != 0) ? d - 1u : d + 1u);
}

// ---- onNotify @ 0x00d9d4dc
void CocoaMaterial::onNotify(World* world, WCoord const& pos, int)
{
  /* 原库对 World::getWorldProxy 做了投机去虚拟化(槽内仍是基类实现时直接内联取值), 语义等同虚调用. */
  uint32_t const proxy = world->getWorldProxy();
  if (canStayOnPos(reinterpret_cast<WorldProxy *>((uintptr_t)proxy), pos) != 0) {
    return;
  }
  int32_t const data = world->getBlockData((uintptr_t)&pos);
  dropBlockAsItem(world, pos, data, (BLOCK_MINE_TYPE)1, 1.0f);
  world->setBlockAll((uintptr_t)&pos, 0, 0, 2, false);
}

undefined4 CocoaMaterial::onFertilized(World*, WCoord const&, int)
{
  return (undefined4)0;
}

undefined4 CocoaMaterial::canStayOnPos(WorldProxy*, WCoord const&)
{
  return (undefined4)0;
}

undefined4 CocoaMaterial::canAttachedToMecha(int, DirectionType, int, int)
{
  return (undefined4)0;
}

void CocoaMaterial::dropBlockAsItem(World* arg0, WCoord const& arg1, int arg2, BLOCK_MINE_TYPE arg3, float arg4)
{
  BlockMaterial::dropBlockAsItem(arg0, arg1, arg2, arg3, arg4);
}

undefined4 CocoaMaterial::hasDestroyScore(int)
{
  return (undefined4)0;
}

// ---- getDrawType @ 00d9d254
undefined4 CocoaMaterial::getDrawType()
{
  return 1;
}

// ---- getBlockGeomID @ 0x00d9d638
int CocoaMaterial::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{
  int const *c = reinterpret_cast<int const *>(&arg4);

  uint16_t const *puVar1 = arg3->getBlock(c[0], c[1], c[2]);
  *arg1 = 0;
  int32_t iVar2 = ((int32_t)(uint32_t)*puVar1 >> 0xc) % 5;
  if (iVar2 == 4) {
    iVar2 = 5;
  }
  *arg2 = iVar2;
  return 1;
}

undefined4 CocoaMaterial::newObject()
{
  return (undefined4)0;
}

static_assert(sizeof(CocoaMaterial_layout32) == 240, "sizeof mismatch for CocoaMaterial");
static_assert(offsetof(CocoaMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(CocoaMaterial_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(CocoaMaterial_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(CocoaMaterial_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(CocoaMaterial_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(CocoaMaterial_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(CocoaMaterial_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(CocoaMaterial_layout32, _pad_0010) == 16, "offset mismatch");
static_assert(offsetof(CocoaMaterial_layout32, _pad_0018) == 24, "offset mismatch");
static_assert(offsetof(CocoaMaterial_layout32, _pad_002a) == 42, "offset mismatch");
static_assert(offsetof(CocoaMaterial_layout32, _pad_002d) == 45, "offset mismatch");
static_assert(offsetof(CocoaMaterial_layout32, _pad_00b4) == 180, "offset mismatch");
static_assert(offsetof(CocoaMaterial_layout32, _pad_00cc) == 204, "offset mismatch");
