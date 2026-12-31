/* class: BlockSensorValue */
#include "gen/game/BlockSensorValue.h"
#include "gen/th_abi.h"
#include "gen/game/BaseSection.h"
#include "game/World.h"
#include "gen/game/BlockTickMgr.h"
#include "gen/game/BlockMaterial.h"
#include "gen/game/BlockMaterialMgr.h"
#include "ogre/core/OgreSingleton.h"
#include "gen/game/WCoord.h"
#include "game/gt13_globals.h"
#include <cstdio>

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_006e1a54(undefined4 param_1 = 0, int *param_2 = 0, int *param_3 = 0);
extern "C" int func_0x009a37dc(...);
extern "C" int func_0x00d23358(...);
static uintptr_t iRam006e1b44 = 0;
static uintptr_t iRam006e1b48 = 0;
static uintptr_t iRam006e1b4c = 0;
static uintptr_t iRam006e1b50 = 0;
static uintptr_t iRam006e1b54 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_006e1b58(int param_1 = 0, int *param_2 = 0, int *param_3 = 0);
extern "C" int func_0x006c615c(...);
extern "C" int func_0x00a379c4(...);
extern "C" int func_0x00a37b90(...);
extern "C" int func_0x00d2de08(...);
static uintptr_t iRam006e1c70 = 0;
static uintptr_t iRam006e1c74 = 0;
static uintptr_t iRam006e1c78 = 0;
static uintptr_t iRam006e1c7c = 0;
static uintptr_t iRam006e1c80 = 0;
static uintptr_t iRam006e1c84 = 0;

// ---- BlockSensorValue @ 006e1a34 ----
BlockSensorValue::BlockSensorValue()
{
  // 原库 ModelBlockMaterial::ModelBlockMaterial() 由构造链完成, vptr 区(+0x0) 按口径跳过,
  // 之后把 f00a8_u32 清零.
  f00a8_u32 = 0;
}

BlockSensorValue::~BlockSensorValue()
{
}

void BlockSensorValue::init(int arg1)
{
  ModelBlockMaterial::init(arg1);
  /* 无渲染物化开关 BlockMaterial::m_LoadOnlyLogic 置位时不再建材质; 否则用方块定义(+0xc)里
     +0xb4 名称串拼 "<名>_on", +0x1c4 所属 GameMod, 建一次渲染材质存入 +0xa8. */
  if (BlockMaterial::m_LoadOnlyLogic != 0) {
    return;
  }
  uint32_t const def = f000c_u32;
  BlockMaterialMgr *const mgr = Ogre::Singleton<BlockMaterialMgr>::ms_Singleton;
  char onName[256];
  std::sprintf(onName, "%s_on",
      (char const *)(uintptr_t)(*(uint32_t *)(uintptr_t)(def + 0xb4)));
  f00a8_u32 = (uint32_t)mgr->createRenderMaterial(onName,
      (GameMod *)(uintptr_t)(*(uint32_t *)(uintptr_t)(def + 0x1c4)), 1, (BlockDrawType)0, 0, 0);
}

// ---- getClassName @ 0x006e1520
int BlockSensorValue::getClassName() const
{
  return (int)(uintptr_t)"BlockSensorValue";
}

// ---- getGeomName @ 0x006e1534
int BlockSensorValue::getGeomName()
{
  return (int)(uintptr_t)"sensorvalueblock";
}

// ---- createBlockMesh @ 006e2058 ----
  void BlockSensorValue::createBlockMesh(BaseSection* section, WCoord const& pos, SectionMesh* mesh)
{
  ModelBlockMaterial::createBlockMesh(section, pos, mesh);
  return;
}

undefined4 BlockSensorValue::createBlockProtoMesh(int)
{
  return (undefined4)0;
}

// ---- getRenderType @ 006e1540
undefined4 BlockSensorValue::getRenderType()
{
  return 3;
}

// ---- canProvidePower @ 006e152c
undefined4 BlockSensorValue::canProvidePower()
{
  return 1;
}

// ---- hasContainer @ 006e1530
undefined4 BlockSensorValue::hasContainer()
{
  return 1;
}

undefined4 BlockSensorValue::createContainer(World*, WCoord const&)
{
  return (undefined4)0;
}

void BlockSensorValue::blockTick(World* arg0, WCoord const& arg1)
{
  BlockMaterial::blockTick(arg0, arg1);
}

void BlockSensorValue::onBlockAdded(World* a1, WCoord const& a2)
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

void BlockSensorValue::onBlockRemoved(World* a1, WCoord const& a2, int, int)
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

undefined4 BlockSensorValue::getPlaceBlockData(World*, WCoord const&, DirectionType arg3, float, float, float, int)
{
  // 原库此覆写把方向实参原样作为放置数据返回.
  return (undefined4)arg3;
}

// ---- onBlockPlacedBy @ 0x006e157c
void BlockSensorValue::onBlockPlacedBy(World* a1, WCoord const& a2, ClientPlayer* a3)
{
  uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(a1)) + thVSlot<0x40>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(a1)));
  uintptr_t _t1 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(a1)) + thVSlot<0x50>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(a1)));
  return;
}


// ---- onBlockDestroyedBy @ 0x006e167c ----
void BlockSensorValue::onBlockDestroyedBy(World* arg1, WCoord const& arg2, int arg3, BLOCK_DESTROY_REASON_T arg4, ClientActor* arg5)
{
  return;
  return;
}

undefined4 BlockSensorValue::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

// ---- onNotify @ 0x006e156c
void BlockSensorValue::onNotify(World* a1, WCoord const& a2, int a3)
{
  uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(a1)) + thVSlot<0x40>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(a1)));
  return;
}

bool BlockSensorValue::canPutOntoFace(WorldProxy*, WCoord const&, int)
{
  return (bool)0;
}

undefined4 BlockSensorValue::outputStrongEnergy(World*, WCoord const&, DirectionType)
{
  return (undefined4)0;
}

undefined4 BlockSensorValue::outputStrongEnergy(World*, WCoord const&, WCoord const&)
{
  return (undefined4)0;
}
undefined4 BlockSensorValue::outputWeakEnergy(World* world, WCoord const& pos, DirectionType dir)
{
  // 原库虚槽 World vt[16] +0x40 -> int getBlockData(WCoord const&); 多余实参为 arginfo 缺失假象, 按头签名二实参写.
  int32_t const data = ((int32_t (*)(void *, void const *))(*(uintptr_t *)(*(uintptr_t *)world + thVSlot<0x40>())))((void *)world, &pos);
  return (undefined4)((data & 8) != 0 ? 0xf : 0);
}

undefined4 BlockSensorValue::convertDataByRotate(int, int)
{
  return (undefined4)0;
}

undefined4 BlockSensorValue::convertDirToData(int arg1, int arg2)
{
  if ((arg1 & 7) < 4) {
    arg1 = (arg1 & 0xc) + (arg1 & 7);
  }
  return (undefined4)arg1;
}

// ---- getBlockGeomID @ 0x006e16f0
int BlockSensorValue::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{
  int const *c = reinterpret_cast<int const *>(&arg4);
  uint16_t const *puVar2 = arg3->getBlock(c[0], c[1], c[2]);
  uint16_t uVar1 = *puVar2;
  *arg1 = 0;
  *arg2 = (int)(((uVar1 & 0x7fff) >> 0xc) % 6);
  return 1;
}

undefined4 BlockSensorValue::getGeomMtl(BaseSection*, WCoord const&)
{
  return (undefined4)0;
}

void BlockSensorValue::NotifyBlocks(World* arg0, WCoord const& arg1)
{
  auto_006e1b58((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (int *)((uintptr_t)&arg1));
}

undefined4 BlockSensorValue::newObject()
{
  return (undefined4)0;
}

void BlockSensorValue::playSensorEffect(World* arg0, WCoord const& arg1)
{
  auto_006e1a54((undefined4)((uintptr_t)this), (int *)((uintptr_t)arg0), (int *)((uintptr_t)&arg1));
}

void BlockSensorValue::sensorBlockType(World* a1, WCoord const& a2)
{
  /* 读取原数据后把本块切换为下一个传感器类型, 超过 0x493 时回绕到 0x491. */
  int const data = a1->getBlockData(reinterpret_cast<uintptr_t>(&a2));
  uint32_t next = f0008_u32 + 1;
  if (next > 0x493u) {
    next = 0x491u;
  }
  a1->setBlockAll(reinterpret_cast<uintptr_t>(&a2), static_cast<int>(next), data, 3, false);
  NotifyBlocks(a1, a2);
  return;
}

static_assert(sizeof(BlockSensorValue_layout32) == 172, "sizeof mismatch for BlockSensorValue");
static_assert(offsetof(BlockSensorValue_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockSensorValue_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockSensorValue_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(BlockSensorValue_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(BlockSensorValue_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockSensorValue_layout32, _pad_000c) == 12, "offset mismatch");


static void auto_006e1b58(int param_1, int *param_2, int *param_3){
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  (**(code **)(*param_2 + 0x54))(param_2,param_3,*(undefined4 *)(param_1 + 8));
  piVar7 = *(int **)(iRam006e1c70 + 0x6e1b84);
  piVar9 = piVar7 + 0x12;
  do {
    piVar1 = piVar7 + 1;
    iStack_2c = *piVar7;
    piVar2 = piVar7 + 2;
    piVar7 = piVar7 + 3;
    iStack_28 = param_3[1] + *piVar1;
    iStack_24 = param_3[2] + *piVar2;
    iStack_2c = *param_3 + iStack_2c;
    (**(code **)(*param_2 + 0x54))(param_2,&iStack_2c,*(undefined4 *)(param_1 + 8));
  } while (piVar7 != piVar9);
  iVar4 = (**(code **)(*param_2 + 0xc))(param_2);
  if (iVar4 != 0) {
    iVar4 = func_0x00a37b90(param_2,*(undefined4 *)(iRam006e1c74 + 0x6e1bd2),
                            *(undefined4 *)(iRam006e1c78 + 0x6e1bd4),0);
    iVar4 = *(int *)(iVar4 + iRam006e1c7c);
    iStack_2c = 0;
    iStack_28 = 0;
    iStack_24 = 0;
    if ((iVar4 != 0) && (*(int *)(iVar4 + iRam006e1c80) != 0)) {
      func_0x00d2de08(iVar4,*param_3,param_3[1],param_3[2],&iStack_2c);
      iVar3 = iRam006e1c80;
      iVar6 = iStack_28;
      iVar8 = iStack_2c;
      if (iStack_2c != iStack_28) {
        do {
          piVar7 = *(int **)(iVar4 + iVar3);
          uVar5 = (**(code **)(*piVar7 + 0x3c))(piVar7,iVar8);
          piVar7 = (int *)func_0x006c615c(**(undefined4 **)(iRam006e1c84 + 0x6e1c28),uVar5);
          if (piVar7 != (int *)0x0) {
            (**(code **)(*piVar7 + 0xbc))(piVar7,*(undefined4 *)(iVar4 + iVar3),iVar8,uVar5);
          }
          iVar8 = iVar8 + 0xc;
        } while (iStack_28 != iVar8);
        iVar6 = iStack_2c;
      }
      if (iVar6 != 0) {
        func_0x00a379c4();
      }
    }
  }
  return;
}





static void auto_006e1a54(undefined4 param_1, int *param_2, int *param_3){
  int iVar1;
  undefined4 uVar2;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  iStack_24 = 0;
  iStack_20 = 0;
  iStack_1c = 0;
  iVar1 = (**(code **)(*param_2 + 0xc))(param_2);
  if (iVar1 == 0) {
    iStack_24 = *param_3 * 100 + 0x32;
    iStack_20 = param_3[1] * 100 + 0x32;
    iStack_1c = param_3[2] * 100 + 0x32;
    uVar2 = (**(code **)(*param_2 + 0x20))(param_2);
    func_0x009a37dc(uVar2,iRam006e1b54 + 0x6e1b3c,&iStack_24,0x14,0,0,1,0x10,0,0xffffffff,0);
  }
  else {
    iVar1 = func_0x00a37b90(param_2,*(undefined4 *)(iRam006e1b44 + 0x6e1a82),
                            *(undefined4 *)(iRam006e1b48 + 0x6e1a84),0);
    if (*(int *)(iVar1 + iRam006e1b4c) != 0) {
      func_0x00d23358(&iStack_38,*(int *)(iVar1 + iRam006e1b4c),*param_3,param_3[1],param_3[2],0);
      iStack_24 = iStack_38;
      iStack_20 = uStack_34;
      iStack_1c = uStack_30;
      uVar2 = (**(code **)(*param_2 + 0x20))(param_2);
      func_0x009a37dc(uVar2,iRam006e1b50 + 0x6e1ade,&iStack_24,0x14,0,0,1,0x10,0,0xffffffff,0);
    }
  }
  return;
}



