/* class: BlockChestInitial */
#include "gen/game/BlockChestInitial.h"
#include "gen/game/WorldStorageBox.h"
#include <new>
#include "gen/th_abi.h"
#include "gen/game/BaseSection.h"
#include "gen/game/WorldManager.h"
#include "game/ClientActor.h"

/* 原库全局二级槽 0x1bb681c: 指向 WorldManager 单例指针的槽, 转写侧持零初值副本. */
static int32_t iRam01bb681c = 0;

BlockChestInitial::BlockChestInitial()
{
}

// ---- ~BlockChestInitial @ 0x00d9c4f0 ----
BlockChestInitial::~BlockChestInitial()
{
  // 原库把 vptr 写成 vtab+8; 宿主编译器在析构入口自行布置 vptr, 此处按语义保留槽值.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x00d9c46c
int BlockChestInitial::getClassName() const
{
  return (int)(uintptr_t)"BlockChestInitial";
}

// ---- hasContainer @ 00d9c478
undefined4 BlockChestInitial::hasContainer()
{
  return 1;
}

// ---- createContainer @ 00d9c4cc
undefined4 BlockChestInitial::createContainer(World*, WCoord const& arg2)
{
  /* 原库 movs r0,#0x768 直接给出申请字节数(即 1896), 再以本格坐标为唯一
     实参构造 WorldStorageBox, 最后返回对象地址. 申请量沿用原库常量, 与
     gen 内既有 ::operator new 站点的口径一致. */
  WorldStorageBox* container = static_cast<WorldStorageBox*>(::operator new(0x768));
  new (container) WorldStorageBox(arg2);
  return static_cast<undefined4>(reinterpret_cast<uintptr_t>(container));
}

void BlockChestInitial::onBlockAdded(World *world, WCoord const &pos)
{
  /* 先转发 BlockMaterial 基类 onBlockAdded; 再经全局二级槽 0x1bb681c 取 WorldManager 单例,
     其 +0x18 为指向两个 WCoord 槽(0x00 / 0x0c)的指针; 按本材质 f0008 块 ID(998/999)选槽写入坐标. */
  BlockMaterial::onBlockAdded(world, pos);

  WorldManager *wm = reinterpret_cast<WorldManager *>(**(int32_t **)((uintptr_t)iRam01bb681c));
  if (wm == 0) return;
  uint32_t target = wm->fld_0x18_u32();
  if (target == 0) return;

  int const *c = reinterpret_cast<int const *>(&pos);
  int32_t *base = reinterpret_cast<int32_t *>(static_cast<uintptr_t>(target));
  if (f0008_u32 == 0x3e6) {
    base[0] = c[0];
    base[1] = c[1];
    base[2] = c[2];
  } else if (f0008_u32 == 0x3e7) {
    base[3] = c[0];
    base[4] = c[1];
    base[5] = c[2];
  }
  return;
}

void BlockChestInitial::onBlockRemoved(World* arg0, WCoord const& arg1, int arg2, int arg3)
{
  BlockMaterial::onBlockRemoved(arg0, arg1, arg2, arg3);
}

// ---- onBlockPlacedBy @ 0x00d9c4b0
void BlockChestInitial::onBlockPlacedBy(World* a1, WCoord const& a2, ClientPlayer* a3)
{
  uint32_t dir = ((ClientActor *)(uintptr_t)(a3))->getCurPlaceDir();
  ((void (*)(void *, void const *, int32_t, int32_t))(*(uintptr_t *)(*(uintptr_t *)a1 + thVSlot<0x50>())))((void *)a1, (void const *)&a2, (int32_t)dir, 3);
  return;
}

undefined4 BlockChestInitial::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

// ---- getBlockGeomID @ 0x00d9c47c
int BlockChestInitial::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{
  int const *c = reinterpret_cast<int const *>(&arg4);
  uint16_t const *puVar2 = arg3->getBlock(c[0], c[1], c[2]);
  uint16_t uVar1 = *puVar2;
  *arg2 = (int)(uint)uVar1 >> 0xc & 3;
  *arg1 = ((int)(uint)uVar1 >> 0xc & 7U) >> 2;
  return 1;
}

// ---- getProtoBlockGeomID @ 0x00d9c4a4
int BlockChestInitial::getProtoBlockGeomID(int *arg1, int *arg2)
{
  *arg1 = 0;
  *arg2 = 2;
  return 1;
}

// ---- newObject @ 0x006c3530 ----
int * BlockChestInitial::newObject()
{
  // 原库 func_0x00a37a0c(0xa8) 即 ::operator new(sizeof(BlockChestInitial)), 随后就地构造并写回 vptr.
  BlockChestInitial *pObj = (BlockChestInitial *)::operator new(sizeof(BlockChestInitial));
  ::new ((void *)pObj) BlockChestInitial();
  return (int *)pObj;
}

static_assert(sizeof(BlockChestInitial_layout32) == 12, "sizeof mismatch for BlockChestInitial");
static_assert(offsetof(BlockChestInitial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockChestInitial_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockChestInitial_layout32, _pad_0004) == 4, "offset mismatch");
