/* class: FurnaceBlockMaterial */
#include "gen/game/FurnaceBlockMaterial.h"
#include "gen/th_abi.h"
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"

FurnaceBlockMaterial::FurnaceBlockMaterial()
{
}

// ---- ~FurnaceBlockMaterial @ 00db001c ----
FurnaceBlockMaterial::~FurnaceBlockMaterial()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x00daffa0
int FurnaceBlockMaterial::getClassName() const
{
  return (int)(uintptr_t)"FurnaceBlockMaterial";
}

// ---- hasContainer @ 00daffac
undefined4 FurnaceBlockMaterial::hasContainer()
{
  return 1;
}

undefined4 FurnaceBlockMaterial::createContainer(World*, WCoord const&)
{
  return (undefined4)0;
}

void FurnaceBlockMaterial::onPlayRandEffect(World*, WCoord const&)
{
}

// ---- onBlockPlacedBy @ 0x00db0000
void FurnaceBlockMaterial::onBlockPlacedBy(World* a1, WCoord const&, ClientPlayer* a3)
{
  uintptr_t _t0 = ((ClientActor *)(uintptr_t)(const void *)&a3)->getCurPlaceDir();
  uintptr_t _t1 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(const void *)&a1) + thVSlot<0x50>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(const void *)&a1));
  return;
}

undefined4 FurnaceBlockMaterial::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

// ---- canOutputQuantityEnergy @ 00daffb0
undefined4 FurnaceBlockMaterial::canOutputQuantityEnergy()
{
  return 1;
}

undefined4 FurnaceBlockMaterial::outputQuantityEnergy(World*, WCoord const&, DirectionType)
{
  return (undefined4)0;
}

undefined4 FurnaceBlockMaterial::convertDataByRotate(int, int)
{
  return (undefined4)0;
}

// ---- newObject @ 006c2ea4 ----
int * FurnaceBlockMaterial::newObject()
{
  // 原库按 0xa8 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new FurnaceBlockMaterial();
}

static_assert(sizeof(FurnaceBlockMaterial_layout32) == 4, "sizeof mismatch for FurnaceBlockMaterial");
static_assert(offsetof(FurnaceBlockMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
