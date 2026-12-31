/* class: BlockBangalore */
#include "gen/game/BlockBangalore.h"
#include <new>
#include "gen/game/BaseSection.h"
#include "game/World.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_006ec85c(undefined4 param_1 = 0, int *param_2 = 0, int *param_3 = 0, int param_4 = 0, undefined4 param_5 = 0, char param_6 = 0);
extern "C" int func_0x00997a98(...);
extern "C" int func_0x00a37a0c(...);
extern "C" int func_0x00ce4458(...);
extern "C" int func_0x00d505e4(...);
extern "C" int func_0x00d680d8(...);
static uintptr_t iRam006ec92c = 0;
static uintptr_t iRam006ec930 = 0;

BlockBangalore::BlockBangalore()
{
}

// ---- ~BlockBangalore @ 006ec65c ----
BlockBangalore::~BlockBangalore()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x006ec5b0
int BlockBangalore::getClassName() const
{
  return (int)(uintptr_t)"BlockBangalore";
}

void BlockBangalore::onBlockAdded(World* arg0, WCoord const& arg1)
{
  BlockMaterial::onBlockAdded(arg0, arg1);
}

void BlockBangalore::onBlockRemoved(World* arg0, WCoord const& arg1, int arg2, int arg3)
{
  BlockMaterial::onBlockRemoved(arg0, arg1, arg2, arg3);
}

// ---- onBlockDestroyedBy @ 006ecadc ----
void BlockBangalore::onBlockDestroyedBy(World* p1, WCoord const& p2, int n3, BLOCK_DESTROY_REASON_T v4, ClientActor* p5)
{
  int32_t reason = (int32_t)v4 - 1;
  bool flag = (uint32_t)reason <= 1;
  if (flag) {
    reason = 0;
  }
  this->checkExplode(p1, p2, n3, p5, flag);
  return;
}

undefined4 BlockBangalore::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

// ---- hasActorCollidedWithBlockLogic @ 006ec5bc
undefined4 BlockBangalore::hasActorCollidedWithBlockLogic()
{
  return 1;
}

undefined4 BlockBangalore::onActorCollidedWithBlock(World*, WCoord const&, ClientActor*)
{
  return (undefined4)0;
}

void BlockBangalore::onNotify(World* world, WCoord const& pos, int)
{
  if (world->isBlockIndirectlyGettingPowered(reinterpret_cast<uintptr_t>(&pos)) == 0) {
    return;
  }
  int const data = world->getBlockData(reinterpret_cast<uintptr_t>(&pos));
  checkExplode(world, pos, data | 8, nullptr, false);
  world->setBlockAir(reinterpret_cast<uintptr_t>(&pos), 3);
}

// ---- getBlockGeomID @ 0x006ec5cc
int BlockBangalore::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{
  *arg1 = 0;
  *arg2 = 2;
  return 1;
}

undefined4 BlockBangalore::checkExplode(World* arg0, WCoord const& arg1, int arg2, ClientActor* arg3, bool arg4)
{
  auto_006ec85c((undefined4)((uintptr_t)this), (int *)((uintptr_t)arg0), (int *)((uintptr_t)&arg1), (int)((uintptr_t)(arg2)), (undefined4)((uintptr_t)arg3), (char)((uintptr_t)(arg4)));
}

// ---- newObject @ 006c2fd8 ----
int * BlockBangalore::newObject()
{
  // 原库按 0xa8 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
  // 宿主类布局比原库宽, 走本类 new 表达式让分配尺寸跟随宿主布局.
  return (int *)new BlockBangalore();
}

static_assert(sizeof(BlockBangalore_layout32) == 12, "sizeof mismatch for BlockBangalore");
static_assert(offsetof(BlockBangalore_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockBangalore_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockBangalore_layout32, _pad_0004) == 4, "offset mismatch");


static void auto_006ec85c(undefined4 param_1, int *param_2, int *param_3, int param_4, undefined4 param_5, char param_6){
  int iVar1;
  int iVar2;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  if (param_4 << 0x1c < 0) {
    iStack_20 = param_3[1] * 100 + 0x32;
    iStack_24 = *param_3 * 100 + 0x32;
    iStack_1c = param_3[2] * 100 + 0x32;
    iVar1 = func_0x00a37a0c(0x1d8);
    func_0x00ce4458(iVar1,&iStack_24,param_5,0,0,0x50,4);
    if (param_6 != '\0') {
      iVar2 = func_0x00997a98((intptr_t)(((uintptr_t)(*(int *)(iVar1 + 0x1c0) >> 0x1f) >> 0x1e) +
                                   *(int *)(iVar1 + 0x1c0)) >> 2);
      *(int *)(iVar1 + 0x1c0) =
           iVar2 + ((intptr_t)(((uintptr_t)(*(int *)(iVar1 + 0x1c0) >> 0x1f) >> 0x1d) +
                         *(int *)(iVar1 + 0x1c0)) >> 3);
    }
    if (*(code **)(*param_2 + 0xa8) == *(code **)(iRam006ec92c + 0x6ec8d2)) {
      iVar2 = param_2[0x168];
    }
    else {
      iVar2 = (**(code **)(*param_2 + 0xa8))(param_2);
    }
    func_0x00d680d8(iVar2,iVar1);
    func_0x00d505e4(iVar1,iRam006ec930 + 0x6ec8f2,0x3f800000,0x3f800000,3);
  }
  return;
}



