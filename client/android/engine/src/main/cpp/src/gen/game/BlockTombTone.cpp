/* class: BlockTombTone */
#include "gen/game/BlockTombTone.h"
#include "gen/game/BlockMaterial.h"
#include "game/World.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_006ee8a0(int *param_1 = 0, undefined4 param_2 = 0, int *param_3 = 0, int *param_4 = 0, int *param_5 = 0);
extern "C" int func_0x00d213f4(...);
extern "C" int func_0x00d24288(...);
extern "C" int func_0x00e597c0(...);
extern "C" int func_0x00e59954(...);
extern "C" int func_0x00e5a348(...);
extern "C" int FUN_00a379d0(...);
extern "C" int FUN_00a37b20(...);
extern "C" int FUN_00a37bb4(...);
extern "C" int FUN_00a37cf4(...);
static uintptr_t iRam006eea4c = 0;
static uintptr_t iRam006eea50 = 0;
static uintptr_t iRam006eea54 = 0;
static uintptr_t iRam006eea58 = 0;
static uintptr_t uRam006eea48 = 0;

// ---- BlockTombTone @ 006ee2fc ----
BlockTombTone::BlockTombTone()
{
  // 原库 ModelBlockMaterial::ModelBlockMaterial() 由构造链完成, vptr 区(+0x0) 按口径跳过,
  // 反编译体没有其它字段初始化.
}

// ---- ~BlockTombTone @ 006edf88 ----
BlockTombTone::~BlockTombTone()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- init @ 006eea5c ----
void BlockTombTone::init(int arg1)
{
  // 原库仅把实参转交 ModelBlockMaterial::init, 反编译体省略了透传参数.
  ModelBlockMaterial::init(arg1);
  return;
}

// ---- getClassName @ 0x006edeac
int BlockTombTone::getClassName() const
{
  return (int)(uintptr_t)"BlockTombTone";
}

// ---- update @ 006edecc
void BlockTombTone::update(unsigned int arg1)
{
  return;
  return;
}

// ---- hasContainer @ 006edeb8
undefined4 BlockTombTone::hasContainer()
{
  return 1;
}

undefined4 BlockTombTone::createContainer(World*, WCoord const&)
{
  return (undefined4)0;
}

// ---- blockTick @ 006eded0
void BlockTombTone::blockTick(World* arg1, WCoord const& arg2)
{
  return;
  return;
}

// ---- onPlayRandEffect @ 006edee0
void BlockTombTone::onPlayRandEffect(World* arg1, WCoord const& arg2)
{
  return;
  return;
}

// ---- onBlockAdded @ 006ededc
void BlockTombTone::onBlockAdded(World* arg1, WCoord const& arg2)
{
  return;
  return;
}

void BlockTombTone::onBlockRemoved(World* a1, WCoord const& a2, int a3, int a4)
{
  /* 原库仅做带限定的基类转调, this 与四个实参原样传递. */
  BlockMaterial::onBlockRemoved(a1, a2, a3, a4);
  return;
}

undefined4 BlockTombTone::getPlaceBlockData(World*, WCoord const&, DirectionType arg3, float, float, float, int)
{
  // 原库把方向 4 与 5 归零, 其余原样返回.
  uint32_t d = (uint32_t)arg3;
  return (undefined4)(((d - 4u) <= 1u) ? 0u : d);
}

void BlockTombTone::onBlockPlacedBy(World* arg0, WCoord const& arg1, ClientPlayer* arg2)
{
  BlockMaterial::onBlockPlacedBy(arg0, arg1, arg2);
}

undefined4 BlockTombTone::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

// ---- onNotify @ 006eded4
void BlockTombTone::onNotify(World* arg1, WCoord const& arg2, int arg3)
{
  return;
  return;
}

uint BlockTombTone::canPutOntoPos(WorldProxy* p1, WCoord const& p2)
{
  /* 原库仅一处尾调用基类 BlockMaterial::canPutOntoPos(WorldProxy*, WCoord const&). */
  return BlockMaterial::canPutOntoPos(p1, p2);
}



// ---- canAttachedToMecha @ 0x006edf74 ----
undefined4 BlockTombTone::canAttachedToMecha(int arg1, DirectionType arg2, int arg3, int arg4)
{
  return arg2 == 4;
}

undefined4 BlockTombTone::convertDataByRotate(int, int)
{
  return (undefined4)0;
}


// ---- coverNeighbor @ 0x006eded8 ----
undefined4 BlockTombTone::coverNeighbor(int, SolidBlockMaterial*, int, DirectionType)
{
  return 0;
}

int BlockTombTone::getBlockGeomID(int*, int*, BaseSection*, WCoord const&)
{
  return (int)0;
}

// ---- getProtoBlockGeomID @ 0x006edf7c
int BlockTombTone::getProtoBlockGeomID(int *arg1, int *arg2)
{
  *arg1 = 0;
  *arg2 = 0;
  return 1;
}

undefined4 BlockTombTone::computeTextXform(Ogre::WorldPos& arg0, Ogre::Quaternion& arg1, World* arg2, VehicleWorld* arg3, WCoord const& arg4)
{
  auto_006ee8a0((int *)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (int *)((uintptr_t)&arg1), (int *)((uintptr_t)arg2), (int *)((uintptr_t)arg3));
}

undefined4 BlockTombTone::newObject()
{
  return (undefined4)0;
}

undefined4 BlockTombTone::statisticEvent(int, TombStoneContainer*)
{
  return (undefined4)0;
}

static_assert(sizeof(BlockTombTone_layout32) == 168, "sizeof mismatch for BlockTombTone");
static_assert(offsetof(BlockTombTone_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockTombTone_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(BlockTombTone_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockTombTone_layout32, _pad_0010) == 16, "offset mismatch");


static void auto_006ee8a0(int *param_1, undefined4 param_2, int *param_3, int *param_4, int *param_5){
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  
  if (param_3 != (int *)0x0) {
    if (param_4 == (int *)0x0) {
      (**(code **)(*param_3 + 0x3c))(param_3,param_5);
      (**(code **)(*param_3 + 0x40))(param_3,param_5);
    }
    else {
      (**(code **)(*param_4 + 0x3c))(param_4,param_5);
      (**(code **)(*param_4 + 0x40))(param_4,param_5);
    }
    iStack_38 = 0;
    iStack_30 = 0;
    iStack_34 = 0x3f800000;
    uVar1 = FUN_00a379d0();
    uVar1 = FUN_00a37cf4(uVar1,uRam006eea48);
    uVar1 = FUN_00a37cf4(uVar1,0x3d800000);
    func_0x00e59954(param_2,&iStack_38,uVar1);
    iVar3 = iRam006eea4c;
    iStack_38 = iRam006eea4c;
    iStack_34 = iRam006eea50;
    iStack_30 = iRam006eea54;
    func_0x00e5a348(param_2,&uStack_50,&iStack_38);
    iVar5 = *param_5;
    FUN_00a37cf4(uStack_50,iVar3);
    iVar2 = FUN_00a37bb4();
    iVar4 = param_5[1];
    iVar2 = (iVar5 * 100 + 0x32) * 10 + iVar2;
    FUN_00a37cf4(uStack_4c,iVar3);
    iVar5 = FUN_00a37bb4();
    iVar5 = iVar4 * 1000 + iVar5;
    iVar4 = param_5[2];
    FUN_00a37cf4(uStack_48,iVar3);
    iVar3 = FUN_00a37bb4();
    iVar3 = (iVar4 * 100 + 0x32) * 10 + iVar3;
    param_1[2] = iVar3;
    *param_1 = iVar2;
    param_1[1] = iVar5;
    if ((param_4 != (int *)0x0) && (iVar4 = *(int *)((intptr_t)param_4 + iRam006eea58), iVar4 != 0)) {
      iVar2 = FUN_00a37b20(iVar2,10);
      uStack_44 = FUN_00a379d0(iVar2 + -0x32);
      FUN_00a37b20(iVar5,10);
      uStack_40 = FUN_00a379d0();
      iVar3 = FUN_00a37b20(iVar3,10);
      uStack_3c = FUN_00a379d0(iVar3 + -0x32);
      func_0x00d24288(&iStack_38,iVar4,&uStack_44,1,0xffffffff);
      param_1[1] = iStack_34 * 10;
      param_1[2] = iStack_30 * 10;
      *param_1 = iStack_38 * 10;
      func_0x00d213f4(&iStack_38,iVar4,param_5);
      func_0x00e597c0(param_2,&iStack_38);
    }
  }
  return;
}



