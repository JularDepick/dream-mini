/* class: MeasureDistanceMaterial */
#include "gen/game/MeasureDistanceMaterial.h"
#include "gen/th_abi.h"
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"
#include "gen/game/BlockMaterialMgr.h"
#include "game/gt13_globals.h"
#include "game/gt13_rt.h"

// ---- MeasureDistanceMaterial @ 006ca678 ----
MeasureDistanceMaterial::MeasureDistanceMaterial()
{
  // 原库 ModelBlockMaterial::ModelBlockMaterial() 由构造链完成, vptr 区(+0x0) 按口径跳过,
  // 之后把 f00a8_u32 清零.
  f00a8_u32 = 0;
}

MeasureDistanceMaterial::~MeasureDistanceMaterial()
{
}

/* 原库 0x006cb288: 先 ModelBlockMaterial::init, 再用常量名 "distance_line" 与定义 +0x1c4 的渲染分类
   向材质管理器单例建渲染材质 (实参 1/BlockDrawType 5/0/0), 返回值存 +0xa8. */
void MeasureDistanceMaterial::init(int n1)
{
  ModelBlockMaterial::init(n1);
  BlockMaterialMgr *mgr = reinterpret_cast<BlockMaterialMgr *>((uintptr_t)g_gt13BlockMaterialMgrSingleton);
  *thAt<0xa8, uint32_t>(this) = static_cast<uint32_t>(mgr->createRenderMaterial(
      "distance_line",
      reinterpret_cast<GameMod *>((uintptr_t)gt13DefRenderClass(*thAt<0xc, uint32_t>(this))), 1,
      static_cast<BlockDrawType>(5), 0, 0));
}

// ---- getClassName @ 0x006ca3d0
int MeasureDistanceMaterial::getClassName() const
{
  return (int)(uintptr_t)"MeasureDistanceMaterial";
}

// ---- update @ 006ca3e8
void MeasureDistanceMaterial::update(unsigned int arg1)
{
  return;
  return;
}

// ---- createBlockMesh @ 0x006cb488
void MeasureDistanceMaterial::createBlockMesh(BaseSection* a1, WCoord const& a2, SectionMesh* a3)
{
  ModelBlockMaterial::createBlockMesh((BaseSection*)(uintptr_t)(const void *)&a1, *(WCoord const *)(uintptr_t)(const void *)&a2, (SectionMesh*)(uintptr_t)(const void *)&a3);
  uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(const void *)&a1) + thVSlot<0x8>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(const void *)&a1));
  return;
}

// ---- isOpaqueCube @ 006ca3dc
undefined4 MeasureDistanceMaterial::isOpaqueCube()
{
  return 0;
}

// ---- getRenderType @ 006ca3e4
undefined4 MeasureDistanceMaterial::getRenderType()
{
  return 3;
}

// ---- hasContainer @ 006ca3e0
undefined4 MeasureDistanceMaterial::hasContainer()
{
  return 1;
}

undefined4 MeasureDistanceMaterial::createContainer(World*, WCoord const&)
{
  return (undefined4)0;
}

// ---- blockTick @ 006ca3f0
void MeasureDistanceMaterial::blockTick(World* arg1, WCoord const& arg2)
{
  return;
  return;
}

void MeasureDistanceMaterial::onBlockAdded(World*, WCoord const&)
{
}

// ---- onBlockRemoved @ 006cb2c8
void MeasureDistanceMaterial::onBlockRemoved(World *arg1, WCoord const &arg2, int arg3, int arg4)
{
  // 原库仅把实参转交 BlockMaterial::onBlockRemoved, 反编译体省略了透传参数.
  BlockMaterial::onBlockRemoved(arg1, arg2, arg3, arg4);
  return;
}

void MeasureDistanceMaterial::onBlockPlacedBy(World* arg0, WCoord const& arg1, ClientPlayer* arg2)
{
  BlockMaterial::onBlockPlacedBy(arg0, arg1, arg2);
}

undefined4 MeasureDistanceMaterial::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

// ---- onNotify @ 006ca3ec
void MeasureDistanceMaterial::onNotify(World* arg1, WCoord const& arg2, int arg3)
{
  return;
  return;
}

undefined4 MeasureDistanceMaterial::newObject()
{
  return (undefined4)0;
}

static_assert(sizeof(MeasureDistanceMaterial_layout32) == 172, "sizeof mismatch for MeasureDistanceMaterial");
static_assert(offsetof(MeasureDistanceMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(MeasureDistanceMaterial_layout32, f00a8_u32) == 168, "offset mismatch");
