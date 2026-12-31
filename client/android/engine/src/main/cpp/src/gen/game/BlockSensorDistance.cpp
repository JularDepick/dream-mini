/* class: BlockSensorDistance */
#include "gen/game/BlockSensorDistance.h"
#include "game/World.h"
#include "gen/game/BlockTickMgr.h"
#include "gen/th_abi.h"
#include "game/ClientPlayer.h"
#include "gen/game/RenderBlockMaterial.h"
#include "gen/game/BlockMaterial.h"
#include "gen/game/BlockMaterialMgr.h"
#include "ogre/core/OgreSingleton.h"
#include "gen/game/WCoord.h"
#include "game/gt13_globals.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_006e0a5c(undefined4 param_1 = 0, int *param_2 = 0, int *param_3 = 0);
extern "C" int func_0x009a37dc(...);
extern "C" int func_0x00a3795c(...);
extern "C" int func_0x00a3796c(...);
extern "C" int func_0x00a37978(...);
extern "C" int func_0x00a379d0(...);
extern "C" int func_0x00a37b90(...);
extern "C" int func_0x00a37bb4(...);
extern "C" int func_0x00d23358(...);
static uintptr_t iRam006e0c00 = 0;
static uintptr_t iRam006e0c04 = 0;
static uintptr_t iRam006e0c08 = 0;
static uintptr_t iRam006e0c0c = 0;
static uintptr_t iRam006e0c10 = 0;
static uintptr_t iRam006e0c14 = 0;
static uintptr_t iRam006e0c18 = 0;

// ---- BlockSensorDistance @ 006e0a30 ----
BlockSensorDistance::BlockSensorDistance()
{
  // 原库 SolidBlockMaterial::SolidBlockMaterial() 由构造链完成, vptr 区(+0x0) 按口径跳过,
  // 之后把 f00a8_u32 ~ f00b4_u32 四个字清零.
  f00a8_u32 = 0;
  f00ac_u32 = 0;
  f00b0_u32 = 0;
  f00b4_u32 = 0;
}

BlockSensorDistance::~BlockSensorDistance()
{
}

// ---- init @ 0x006e1470 ----
void BlockSensorDistance::init(int arg1)
{
  SolidBlockMaterial::init(arg1);
  /* 与 DoorMaterial::init 同形: 无渲染物化开关置位时不再建材质. */
  if (BlockMaterial::m_LoadOnlyLogic != 0) {
    return;
  }
  /* 方块定义(+0xc)的 +0x1c4 是所属 GameMod, 四向红外材质各存一份. */
  uint32_t const def = f000c_u32;
  BlockMaterialMgr *const mgr = Ogre::Singleton<BlockMaterialMgr>::ms_Singleton;
  GameMod *const mod = (GameMod *)(uintptr_t)(*(uint32_t *)(uintptr_t)(def + 0x1c4));
  f00a8_u32 = (uint32_t)mgr->createRenderMaterial("infrared_top", mod, 1, (BlockDrawType)0, 0, 0);
  f00ac_u32 = (uint32_t)mgr->createRenderMaterial("infrared_off", mod, 1, (BlockDrawType)0, 0, 0);
  f00b0_u32 = (uint32_t)mgr->createRenderMaterial("infrared_bottom", mod, 1, (BlockDrawType)0, 0, 0);
  f00b4_u32 = (uint32_t)mgr->createRenderMaterial("infrared_side", mod, 1, (BlockDrawType)0, 0, 0);
}

// ---- getClassName @ 0x006e058c
int BlockSensorDistance::getClassName() const
{
  return (int)(uintptr_t)"BlockSensorDistance";
}

undefined4 BlockSensorDistance::createBlockProtoMesh(int a1)
{
  // 原库: this 不动, 实参改写为常量 2 后调基类实现, 返回值直接回传.
  (void)a1;
  return SolidBlockMaterial::createBlockProtoMesh(2);
}

undefined4 BlockSensorDistance::getDestroyTexture(Block* a1, BlockTexDesc& a2)
{
  uint8_t *const desc = reinterpret_cast<uint8_t *>(&a2);
  RenderBlockMaterial *const rm = reinterpret_cast<RenderBlockMaterial *>((uintptr_t)f00a8_u32);

  *reinterpret_cast<uint32_t *>(desc) = 0;
  desc[4] = 0;
  if (rm->f0024_u32 == 0) {
    rm->gainResource(2);
  }
  return (undefined4)rm->f0024_u32;
}

// ---- canProvidePower @ 006e0598
undefined4 BlockSensorDistance::canProvidePower()
{
  return 1;
}

// ---- hasContainer @ 006e059c
undefined4 BlockSensorDistance::hasContainer()
{
  return 1;
}

undefined4 BlockSensorDistance::createContainer(World*, WCoord const&)
{
  return (undefined4)0;
}

void BlockSensorDistance::blockTick(World* arg0, WCoord const& arg1)
{
  BlockMaterial::blockTick(arg0, arg1);
}

void BlockSensorDistance::onBlockAdded(World* a1, WCoord const& a2)
{
  /* 原库读方块数据, 保留低三位写回, 再登记一次方块更新. */
  const uintptr_t pos = reinterpret_cast<uintptr_t>(&a2);
  const uint32_t data = static_cast<uint32_t>(a1->getBlockData(pos));
  a1->setBlockData(pos, static_cast<int>(data & 7), 3);
  BlockTickMgr *const bt =
      reinterpret_cast<BlockTickMgr *>(static_cast<uintptr_t>(a1->getBlockTickMgr()));
  bt->scheduleBlockUpdate(a2, static_cast<int>(f0008_u32), 10, -1);
  return;
}

void BlockSensorDistance::onBlockRemoved(World* a1, WCoord const& a2, int, int)
{
  /* 原库: 世界非空时读本块数据保留低三位写回, notifyBlockSides 通知本格,
     再沿 g_DirectionCoord 六个方向邻格各 notifyBlockSides 一次. */
  if (a1 == 0) {
    return;
  }
  uintptr_t const pos = reinterpret_cast<uintptr_t>(&a2);
  int const data = a1->getBlockData(pos);
  a1->setBlockData(pos, data & 7, 3);
  a1->notifyBlockSides(pos, (int)f0008_u32);
  int32_t const *c = reinterpret_cast<int32_t const *>(&a2);
  for (int i = 0; i < 6; ++i) {
    WCoord np;
    np.x = c[0] + g_DirectionCoord[3 * i];
    np.y = c[1] + g_DirectionCoord[3 * i + 1];
    np.z = c[2] + g_DirectionCoord[3 * i + 2];
    a1->notifyBlockSides(reinterpret_cast<uintptr_t>(&np), (int)f0008_u32);
  }
}

void BlockSensorDistance::onBlockPlacedBy(World* a1, WCoord const& a2, ClientPlayer* a3)
{
  // 原库虚槽 World vt[20] +0x50 -> void setBlockData(WCoord const&, int, int).
  int32_t const dir = (int32_t)a3->getPlaceDirToBlock((int *)&a2);
  ((void (*)(void *, void const *, int32_t, int32_t))(*(uintptr_t *)(*(uintptr_t *)a1 + thVSlot<0x50>())))((void *)a1, &a2, dir, 3);
}

undefined4 BlockSensorDistance::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

undefined4 BlockSensorDistance::outputStrongEnergy(World*, WCoord const&, DirectionType)
{
  return (undefined4)0;
}

undefined4 BlockSensorDistance::outputStrongEnergy(World*, WCoord const&, WCoord const&)
{
  return (undefined4)0;
}
undefined4 BlockSensorDistance::outputWeakEnergy(World* world, WCoord const& pos, DirectionType dir)
{
  // 原库虚槽 World vt[16] +0x40 -> int getBlockData(WCoord const&); 多余实参为 arginfo 缺失假象, 按头签名二实参写.
  int32_t const data = ((int32_t (*)(void *, void const *))(*(uintptr_t *)(*(uintptr_t *)world + thVSlot<0x40>())))((void *)world, &pos);
  return (undefined4)((data & 8) != 0 ? 0xf : 0);
}

undefined4 BlockSensorDistance::convertDataByRotate(int, int)
{
  return (undefined4)0;
}

// ---- convertDirToData @ 006e075c
undefined4 BlockSensorDistance::convertDirToData(int arg1, int arg2)
{
  return ((arg1 & 0xc) + (arg1 & 7));
}

uint BlockSensorDistance::getFaceMtl(BiomeDef const*, DirectionType, int, BlockVector&)
{
  return (uint)0;
}

undefined4 BlockSensorDistance::newObject()
{
  return (undefined4)0;
}

void BlockSensorDistance::playSensorEffect(World* arg0, WCoord const& arg1)
{
  auto_006e0a5c((undefined4)((uintptr_t)this), (int *)((uintptr_t)arg0), (int *)((uintptr_t)&arg1));
}

static_assert(sizeof(BlockSensorDistance_layout32) == 184, "sizeof mismatch for BlockSensorDistance");
static_assert(offsetof(BlockSensorDistance_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockSensorDistance_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockSensorDistance_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(BlockSensorDistance_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(BlockSensorDistance_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(BlockSensorDistance_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(BlockSensorDistance_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockSensorDistance_layout32, _pad_000c) == 12, "offset mismatch");


static void auto_006e0a5c(undefined4 param_1, int *param_2, int *param_3){
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  undefined1 auStack_3c [4];
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  func_0x00a37978(&iStack_38,iRam006e0c00 + 0x6e0a78,&iStack_34);
  iStack_34 = 0;
  iStack_30 = 0;
  iStack_2c = 0;
  iVar9 = iRam006e0c04 + 0x6e0a90;
  iVar1 = (**(code **)(*param_2 + 0xc))(param_2);
  if (iVar1 == 0) {
    uVar2 = (**(code **)(*param_2 + 0x40))(param_2,param_3);
    iVar5 = param_3[1];
    iVar6 = *(int *)(iVar9 + iRam006e0c18);
    iVar7 = (uVar2 & 7) * 0xc;
    iVar10 = iVar6 + iVar7;
    func_0x00a379d0(*(undefined4 *)(iVar10 + 4));
    iVar1 = func_0x00a37bb4();
    iVar8 = param_3[2];
    func_0x00a379d0(*(undefined4 *)(iVar10 + 8));
    iVar10 = func_0x00a37bb4();
    iVar3 = *param_3;
    func_0x00a379d0(*(undefined4 *)(iVar6 + iVar7));
    iVar6 = func_0x00a37bb4();
    iStack_34 = iVar6 * 0x32 + iVar3 * 100 + 0x32;
    iStack_30 = iVar1 * 0x32 + iVar5 * 100 + 0x32;
    iStack_2c = iVar8 * 100 + 0x32 + iVar10 * 0x32;
    uVar4 = (**(code **)(*param_2 + 0x20))(param_2);
    func_0x009a37dc(uVar4,iStack_38,&iStack_34,0x14,0,0,1,0x10,0,0xffffffff,0);
  }
  else {
    iVar1 = func_0x00a37b90(param_2,*(undefined4 *)(iVar9 + iRam006e0c08),
                            *(undefined4 *)(iVar9 + iRam006e0c0c),0);
    if (*(int *)(iVar1 + iRam006e0c10) != 0) {
      func_0x00d23358(&iStack_50,*(int *)(iVar1 + iRam006e0c10),*param_3,param_3[1],param_3[2],0);
      iStack_34 = iStack_50;
      iStack_30 = iStack_4c;
      iStack_2c = iStack_48;
    }
  }
  if ((iStack_38 + -0xc != *(int *)(iVar9 + iRam006e0c14)) &&
     (iVar1 = func_0x00a3795c(iStack_38 + -4,0xffffffff), iVar1 < 1)) {
    func_0x00a3796c(iStack_38 + -0xc,auStack_3c);
  }
  return;
}



