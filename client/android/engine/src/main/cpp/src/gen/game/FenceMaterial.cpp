/* class: FenceMaterial */
#include "gen/game/FenceMaterial.h"
#include "game/ClientActor.h"
#include "game/ClientPlayer.h"
#include "game/World.h"
#include "gen/th_abi.h"

FenceMaterial::FenceMaterial()
{
}

// ---- ~FenceMaterial @ 00da9b4c ----
FenceMaterial::~FenceMaterial()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x00da9714
int FenceMaterial::getClassName() const
{
  return (int)(uintptr_t)"FenceMaterial";
}

void FenceMaterial::createCollideData(CollisionDetect* arg0, World* arg1, WCoord const& arg2)
{
  BlockMaterial::createCollideData(arg0, arg1, arg2);
}

void FenceMaterial::createPickData(CollisionDetect* arg0, World* arg1, WCoord const& arg2)
{
  ModelBlockMaterial::createPickData(arg0, arg1, arg2);
}

// ---- canBlocksMovement @ 006c2d40
uint FenceMaterial::canBlocksMovement(World* arg1, WCoord const& arg2)
{
  return 1;
}
void FenceMaterial::onBlockPlacedBy(World* world, WCoord const& pos, ClientPlayer* player)
{
  // 原库虚槽 World vt[20] +0x50 -> void setBlockData(WCoord const&, int, int).
  int32_t const cur = (int32_t)((ClientActor*)(uintptr_t)player)->getCurPlaceDir();
  int32_t dir = 2;
  if (cur != 0) {
    if (cur == 1) { dir = 3; }
    else if (cur == 2) { dir = 1; }
    else if (cur == 3) { dir = 0; }
    else { dir = cur; }
  }
  ((void (*)(void *, void const *, int32_t, int32_t))(*(uintptr_t *)(*(uintptr_t *)world + thVSlot<0x50>())))((void *)world, &pos, dir, 3);
}

// ---- hasActorCollidedWithBlockLogic @ 006c2d44
undefined4 FenceMaterial::hasActorCollidedWithBlockLogic()
{
  return 1;
}

undefined4 FenceMaterial::onActorCollidedWithBlock(World* p1, WCoord const& p2, ClientActor*)
{
  actorCollide(p1, p2);
  return (undefined4)1;
}

void FenceMaterial::hasActorCollided(World* arg0, WCoord const& arg1, bool arg2)
{
  BlockMaterial::hasActorCollided(arg0, arg1, arg2);
}

int FenceMaterial::getBlockGeomID(int* arg0, int* arg1, BaseSection* arg2, WCoord const& arg3)
{
  return ModelBlockMaterial::getBlockGeomID(arg0, arg1, arg2, arg3);
}

// ---- getProtoBlockGeomID @ 0x00da9724 ----
int FenceMaterial::getProtoBlockGeomID(int *arg1, int *arg2)
{
  arg1[0] = 0;
  arg2[0] = 2;
  arg1[1] = 1;
  arg2[1] = 0;
  arg1[2] = 1;
  arg2[2] = 1;
  return 3;
}

// ---- getCollideAddHeight @ 006c2d48
undefined4 FenceMaterial::getCollideAddHeight()
{
  return 0xa0;
}

// ---- singleNeedCross @ 00da9720
undefined4 FenceMaterial::singleNeedCross()
{
  return 0;
}

undefined4 FenceMaterial::actorCollide(World*, WCoord const&)
{
  return (undefined4)160;
}

// ---- newObject @ 006c2e78 ----
int * FenceMaterial::newObject()
{
  // 原库按 0xa8 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new FenceMaterial();
}

static_assert(sizeof(FenceMaterial_layout32) == 328, "sizeof mismatch for FenceMaterial");
static_assert(offsetof(FenceMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(FenceMaterial_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(FenceMaterial_layout32, _pad_0038) == 56, "offset mismatch");
static_assert(offsetof(FenceMaterial_layout32, _pad_0108) == 264, "offset mismatch");
