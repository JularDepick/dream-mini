/* class: BlockWire */
#include "gen/game/BlockWire.h"
#include "gen/th_abi.h"
#include "gen/game/BaseSection.h"
#include "game/ClientActor.h"

BlockWire::BlockWire()
{
}

// ---- ~BlockWire @ 006f5474 ----
BlockWire::~BlockWire()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x006f5430
int BlockWire::getClassName() const
{
  return (int)(uintptr_t)"BlockWire";
}

// ---- getGeomName @ 0x006f543c
int BlockWire::getGeomName()
{
  return (int)(uintptr_t)"wire";
}

// ---- onBlockPlacedBy @ 0x006f5458
void BlockWire::onBlockPlacedBy(World* a1, WCoord const& a2, ClientPlayer* a3)
{
  uintptr_t _t0 = ((ClientActor *)(uintptr_t)(a3))->getCurPlaceDir();
  uintptr_t _t1 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(a1)) + thVSlot<0x50>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(a1)));
  return;
}

// ---- getDrawType @ 006f5448
undefined4 BlockWire::getDrawType()
{
  return 1;
}

// ---- getBlockGeomID @ 0x006f54b0
int BlockWire::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{
  int const *c = reinterpret_cast<int const *>(&arg4);
  uint16_t const *puVar2 = arg3->getBlock(c[0], c[1], c[2]);
  uint16_t uVar1 = *puVar2;
  *arg1 = 0;
  *arg2 = (int32_t)(uint32_t)uVar1 >> 0xc;
  return 1;
}

// ---- getProtoBlockGeomID @ 0x006f544c
int BlockWire::getProtoBlockGeomID(int *arg1, int *arg2)
{
  *arg1 = 0;
  *arg2 = 0;
  return 1;
}

// ---- newObject @ 006c2f80 ----
int * BlockWire::newObject()
{
  // 原库按 0xa8 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new BlockWire();
}

static_assert(sizeof(BlockWire_layout32) == 4, "sizeof mismatch for BlockWire");
static_assert(offsetof(BlockWire_layout32, f0000_vfptr) == 0, "offset mismatch");
