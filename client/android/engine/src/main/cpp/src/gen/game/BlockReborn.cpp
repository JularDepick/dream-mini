/* class: BlockReborn */
#include "gen/game/BlockReborn.h"
#include "gen/th_abi.h"
#include "gen/game/BaseSection.h"
#include "game/ClientActor.h"
#include "game/World.h"

BlockReborn::BlockReborn()
{
}

// ---- ~BlockReborn @ 006d7ebc ----
BlockReborn::~BlockReborn()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x006d7e4c
int BlockReborn::getClassName() const
{
  return (int)(uintptr_t)"BlockReborn";
}

void BlockReborn::blockTick(World* a1, WCoord const& a2)
{
  /* 原库读该位置方块数据, 若特定标志位置位则按存储字段重写方块. */
  const uintptr_t pos = reinterpret_cast<uintptr_t>(&a2);
  const uint32_t data = static_cast<uint32_t>(a1->getBlockData(pos));
  if ((data & 4) != 0) {
    a1->setBlockAll(pos, static_cast<int>(f0008_u32), static_cast<int>(data & 3), 3, false);
  }
  return;
}

// ---- onBlockPlacedBy @ 0x006d7ea0
void BlockReborn::onBlockPlacedBy(World* a1, WCoord const& a2, ClientPlayer* a3)
{
  uintptr_t _t0 = ((ClientActor *)(uintptr_t)(a3))->getCurPlaceDir();
  uintptr_t _t1 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(a1)) + thVSlot<0x50>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(a1)));
  return;
}

void BlockReborn::onBlockDestroyedBy(World* arg0, WCoord const& arg1, int arg2, BLOCK_DESTROY_REASON_T arg3, ClientActor* arg4)
{
  BlockMaterial::onBlockDestroyedBy(arg0, arg1, arg2, arg3, arg4);
}

undefined4 BlockReborn::convertDataByRotate(int, int)
{
  return (undefined4)0;
}

undefined4 BlockReborn::getDestroyHardness(int a1, ClientPlayer*)
{
  // 原库: lsls r3,r1,#0x1d 取形参 bit2; 置位返回字面池 0x6d7e68 整字 0xbf800000
  // (字节序 00 00 80 bf, 即 float -1.0f 的位型); 否则读块材质的 0x2c 字.
  if ((a1 & 4) != 0)
  {
    return 0xBF800000u;
  }
  return *thAtRaw<0x2c, uint32_t>((void *)(uintptr_t)(*thAt<0xc, uint32_t>(this)));
}

// ---- getBlockGeomID @ 0x006d80b0
int BlockReborn::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{
  int const *c = reinterpret_cast<int const *>(&arg4);
  uint16_t const *puVar2 = arg3->getBlock(c[0], c[1], c[2]);
  uint16_t uVar1 = *puVar2;
  *arg2 = (int32_t)(uint32_t)uVar1 >> 0xc & 3;
  *arg1 = ((int32_t)(uint32_t)uVar1 >> 0xc & 7U) >> 2;
  return 1;
}

// ---- newObject @ 006c3700 ----
int * BlockReborn::newObject()
{
  // 原库按 0xa8 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new BlockReborn();
}

static_assert(sizeof(BlockReborn_layout32) == 12, "sizeof mismatch for BlockReborn");
static_assert(offsetof(BlockReborn_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockReborn_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockReborn_layout32, _pad_0004) == 4, "offset mismatch");
