/* class: BlockSensor */
#include "gen/game/BlockSensor.h"
#include "game/World.h"
#include "game/ClientActor.h"
#include "gen/game/RenderBlockMaterial.h"
#include "gen/game/BlockTickMgr.h"
#include "gen/th_abi.h"
#include "gen/game/BlockMaterial.h"
#include "gen/game/BlockMaterialMgr.h"
#include "ogre/core/OgreSingleton.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_006e0138(undefined4 param_1 = 0, int *param_2 = 0, int *param_3 = 0);
extern "C" int func_0x009a37dc(...);
extern "C" int func_0x00a3795c(...);
extern "C" int func_0x00a3796c(...);
extern "C" int func_0x00a37978(...);
extern "C" int func_0x00a37b90(...);
extern "C" int func_0x00d23358(...);
static uintptr_t iRam006e0278 = 0;
static uintptr_t iRam006e027c = 0;
static uintptr_t iRam006e0280 = 0;
static uintptr_t iRam006e0284 = 0;
static uintptr_t iRam006e0288 = 0;
static uintptr_t iRam006e028c = 0;

// ---- BlockSensor @ 006e0114 ----
BlockSensor::BlockSensor()
{
  // 原库 SolidBlockMaterial::SolidBlockMaterial() 由构造链完成, vptr 区(+0x0) 按口径跳过,
  // 之后把 f00a8_u32 / f00ac_u32 两个字清零.
  f00a8_u32 = 0;
  f00ac_u32 = 0;
}

BlockSensor::~BlockSensor()
{
}

// ---- init @ 0x006e052c ----
void BlockSensor::init(int arg1)
{
  SolidBlockMaterial::init(arg1);
  /* 原库入口先读无渲染物化开关 BlockMaterial::m_LoadOnlyLogic(0x01bfc5ec), 置位时不再建材质;
     否则对 +0xb0 与 +0xb4 两个名称串各建一次渲染材质(第三实参 1, 绘制类型 0, 尾两实参 0),
     结果分别存入 +0xa8 与 +0xac. */
  if (BlockMaterial::m_LoadOnlyLogic != 0) {
    return;
  }
  uint32_t const def = f000c_u32;
  BlockMaterialMgr *const mgr = Ogre::Singleton<BlockMaterialMgr>::ms_Singleton;
  f00a8_u32 = (uint32_t)mgr->createRenderMaterial(
      (char const *)(uintptr_t)(*(uint32_t *)(uintptr_t)(def + 0xb0)),
      (GameMod *)(uintptr_t)(*(uint32_t *)(uintptr_t)(def + 0x1c4)), 1, (BlockDrawType)0, 0, 0);
  f00ac_u32 = (uint32_t)mgr->createRenderMaterial(
      (char const *)(uintptr_t)(*(uint32_t *)(uintptr_t)(def + 0xb4)),
      (GameMod *)(uintptr_t)(*(uint32_t *)(uintptr_t)(def + 0x1c4)), 1, (BlockDrawType)0, 0, 0);
}

// ---- getClassName @ 0x006dfe08
int BlockSensor::getClassName() const
{
  return (int)(uintptr_t)"BlockSensor";
}

undefined4 BlockSensor::getDestroyTexture(Block* a1, BlockTexDesc& a2)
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

// ---- canProvidePower @ 006dfe14
undefined4 BlockSensor::canProvidePower()
{
  return 1;
}

// ---- hasContainer @ 006dfe18
undefined4 BlockSensor::hasContainer()
{
  return 1;
}

undefined4 BlockSensor::createContainer(World*, WCoord const&)
{
  return (undefined4)0;
}

void BlockSensor::blockTick(World* a1, WCoord const& a2)
{
  /* 原库取 world->getBlockData(&pos): 若 0x4 位 (data<<29 符号) 置位, 把 (data&3)|8 写成 3
     并对 BlockTickMgr::scheduleBlockUpdate(&pos, this->f0008, 10, -1) 排程;
     否则若 0x8 位置位, 把 data&3 写成 3. */
  const uint32_t data = static_cast<uint32_t>(a1->getBlockData(reinterpret_cast<uintptr_t>(&a2)));
  if ((static_cast<int32_t>(data << 29)) < 0) {
    a1->setBlockData(reinterpret_cast<uintptr_t>(&a2), static_cast<int>((data & 3) | 8), 3);
    BlockTickMgr *const bt =
        reinterpret_cast<BlockTickMgr *>(static_cast<uintptr_t>(a1->getBlockTickMgr()));
    bt->scheduleBlockUpdate(a2, static_cast<int>(f0008_u32), 10, -1);
  } else if ((data & 8) != 0) {
    a1->setBlockData(reinterpret_cast<uintptr_t>(&a2), static_cast<int>(data & 3), 3);
  }
  return;
}

// ---- onBlockPlacedBy @ 0x006dfef8
void BlockSensor::onBlockPlacedBy(World* a1, WCoord const& a2, ClientPlayer* a3)
{
  uintptr_t _t0 = ((ClientActor *)(uintptr_t)(a3))->getCurPlaceDir();
  uintptr_t _t1 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(a1)) + thVSlot<0x50>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(a1)));
  return;
}

undefined4 BlockSensor::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

void BlockSensor::onNotify(World* arg0, WCoord const& arg1, int arg2)
{
  BlockMaterial::onNotify(arg0, arg1, arg2);
}

undefined4 BlockSensor::outputStrongEnergy(World* p1, WCoord const& p2, DirectionType p3)
{
  /* 原库经本对象 vt[54] (类内即 outputWeakEnergy) 派发, 三个实参原样传递. */
  uintptr_t const vt = *(uintptr_t *)((char const *)(void const *)this);
  return ((undefined4 (*)(uintptr_t, World *, WCoord const &, DirectionType))(*(uintptr_t *)(vt + thVSlot<0xd8>())))((uintptr_t)this, p1, p2, p3);
}
undefined4 BlockSensor::outputWeakEnergy(World* world, WCoord const& pos, DirectionType dir)
{
  // 原库虚槽 World vt[16] +0x40 -> int getBlockData(WCoord const&); 多余实参为 arginfo 缺失假象, 按头签名二实参写.
  int32_t const data = ((int32_t (*)(void *, void const *))(*(uintptr_t *)(*(uintptr_t *)world + thVSlot<0x40>())))((void *)world, &pos);
  return (undefined4)(((data & 3) == (int32_t)dir && (data & 4) != 0) ? 0xf : 0);
}

undefined4 BlockSensor::convertDataByRotate(int, int)
{
  return (undefined4)0;
}

// ---- convertDirToData @ 006dfed0
undefined4 BlockSensor::convertDirToData(int arg1, int arg2)
{
  return (arg1 & 0xf);
}

uint BlockSensor::getFaceMtl(BiomeDef const*, DirectionType p2, int p3, BlockVector&)
{
  uint32_t uVar1;
  if (((uint32_t)p3 & 3) == (uint32_t)p2) {
    uVar1 = *(uint32_t *)((uintptr_t)thAt<0xac>(this));
  }
  else {
    uVar1 = *(uint32_t *)((uintptr_t)thAt<0xa8>(this));
  }
  return (uint)uVar1;
}

undefined4 BlockSensor::newObject()
{
  // ---- newObject @ 0x0x006c5288 ----
  // 原库: 0xb0 字节裸分配后跑本类构造链, 返回内存首址; 与本类 32 位布局 sizeof 一致.
  return (undefined4)(uintptr_t)new BlockSensor();
}

void BlockSensor::playSensorEffect(World* arg0, WCoord const& arg1)
{
  auto_006e0138((undefined4)((uintptr_t)this), (int *)((uintptr_t)arg0), (int *)((uintptr_t)&arg1));
}

static_assert(sizeof(BlockSensor_layout32) == 176, "sizeof mismatch for BlockSensor");
static_assert(offsetof(BlockSensor_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockSensor_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockSensor_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(BlockSensor_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(BlockSensor_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockSensor_layout32, _pad_000c) == 12, "offset mismatch");


static void auto_006e0138(undefined4 param_1, int *param_2, int *param_3){
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  undefined1 auStack_2c [4];
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  func_0x00a37978(&iStack_28,iRam006e0278 + 0x6e014e,&iStack_24);
  iStack_24 = 0;
  iStack_20 = 0;
  iStack_1c = 0;
  iVar3 = iRam006e027c + 0x6e0166;
  iVar1 = (**(code **)(*param_2 + 0xc))(param_2);
  if (iVar1 == 0) {
    (**(code **)(*param_2 + 0x40))(param_2,param_3);
    iStack_20 = param_3[1] * 100 + 0x32;
    iStack_24 = *param_3 * 100 + 0x32;
    iStack_1c = param_3[2] * 100 + 0x32;
    uVar2 = (**(code **)(*param_2 + 0x20))(param_2);
  }
  else {
    iVar1 = func_0x00a37b90(param_2,*(undefined4 *)(iVar3 + iRam006e0280),
                            *(undefined4 *)(iVar3 + iRam006e0284),0);
    if (*(int *)(iVar1 + iRam006e0288) == 0) goto code_r0x006e01dc;
    func_0x00d23358(&iStack_40,*(int *)(iVar1 + iRam006e0288),*param_3,param_3[1],param_3[2],0);
    iStack_24 = iStack_40;
    iStack_20 = iStack_3c;
    iStack_1c = iStack_38;
    uVar2 = (**(code **)(*param_2 + 0x20))(param_2);
  }
  func_0x009a37dc(uVar2,iStack_28,&iStack_24,0x14,0,0,1,0x10,0,0xffffffff,0);
code_r0x006e01dc:
  if ((iStack_28 + -0xc != *(int *)(iVar3 + iRam006e028c)) &&
     (iVar1 = func_0x00a3795c(iStack_28 + -4,0xffffffff), iVar1 < 1)) {
    func_0x00a3796c(iStack_28 + -0xc,auStack_2c);
  }
  return;
}



