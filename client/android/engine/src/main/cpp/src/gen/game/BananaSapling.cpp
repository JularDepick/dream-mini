/* class: BananaSapling */
#include "gen/game/BananaSapling.h"
#include "game/World.h"
#include "gen/game/BaseSection.h"

BananaSapling::BananaSapling()
{
}

// ---- ~BananaSapling @ 00d92d08 ----
BananaSapling::~BananaSapling()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x00d92a80
int BananaSapling::getClassName() const
{
  return (int)(uintptr_t)"BananaSapling";
}

int BananaSapling::getGeomName()
{
  return (int)0;
}

// ---- isSolid @ 00d92abc
undefined4 BananaSapling::isSolid()
{
  return 0;
}

// ---- getTickRandomly @ 00d92ab8
undefined4 BananaSapling::getTickRandomly()
{
  return 1;
}

void BananaSapling::blockTick(World*, WCoord const&)
{
  return;
}

void BananaSapling::onNotify(World*, WCoord const&, int)
{
  return;
}

undefined4 BananaSapling::onFertilized(World*, WCoord const&, int)
{
  return (undefined4)0;
}

uint BananaSapling::canPutOntoPos(WorldProxy*, WCoord const&)
{
  return (uint)0;
}

undefined4 BananaSapling::canStayOnPos(WorldProxy*, WCoord const&)
{
  return (undefined4)0;
}

// ---- getBlockGeomID @ 0x00d92b6c
int BananaSapling::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{
  *arg1 = 0;
  *arg2 = 2;
  return 1;
}

undefined4 BananaSapling::growTree(World*, WCoord const&)
{
  return (undefined4)1;
}

// ---- markOrGrowMarked @ 00d93344 ----
void BananaSapling::markOrGrowMarked(World *w, WCoord const &pos)
{
  int iVar1 = w->getBlockData((uintptr_t)&pos);  // 原库虚槽 vt[16] +0x40
  if (iVar1 < 6) {
    w->setBlockData((uintptr_t)&pos, iVar1 + 1, 0);  // 原库虚槽 vt[20] +0x50
  } else {
    this->growTree(w, pos);
  }
  return;
}

// ---- newObject @ 006c3b78 ----
int * BananaSapling::newObject()
{
  // 原库 operator new(0xa8) 后调 ModelBlockMaterial::ModelBlockMaterial(), 由本类构造链完成.
  return (int *)new BananaSapling();
}

static_assert(sizeof(BananaSapling_layout32) == 16, "sizeof mismatch for BananaSapling");
static_assert(offsetof(BananaSapling_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BananaSapling_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BananaSapling_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(BananaSapling_layout32, _pad_0004) == 4, "offset mismatch");
