/* class: ContainerRegionReplicator */
#include "gen/game/ContainerRegionReplicator.h"
#include "gen/game/WCoord.h"
#include "gen/th_abi.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0070908c(int param_1 = 0);
extern "C" int func_0x00709074(...);
extern "C" int func_0x00709078(...);
extern "C" int FUN_00a37b90(...);
static uintptr_t iRam007090e0 = 0;
static uintptr_t iRam007090e4 = 0;

ContainerRegionReplicator::ContainerRegionReplicator()
{
}

ContainerRegionReplicator::ContainerRegionReplicator(WCoord const&)
{
}

// ---- ~ContainerRegionReplicator @ 00708e10 ----
ContainerRegionReplicator::~ContainerRegionReplicator()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  WorldContainer::~WorldContainer();
  return;
}

void ContainerRegionReplicator::enterWorld(World* w)
{
  WorldContainer::enterWorld(w);
}

void ContainerRegionReplicator::leaveWorld()
{
  /* 原库 0x708f54: +0x20 所指对象虚槽 2 返回 0 时, 先标脏相对方块 (0x708f40). */
  uint32_t const p = *thAt<0x20, uint32_t>(this);
  if (p != 0) {
    typedef int (*Vt2)(void *);
    Vt2 const f = *reinterpret_cast<Vt2 const *>(*reinterpret_cast<uintptr_t const *>(p) +
                                                thVSlot<0x8>());
    if (f(reinterpret_cast<void *>(static_cast<uintptr_t>(p))) == 0) {
      markRelativeBlocksForUpdate();
    }
  }
}

// ---- getObjType @ 00708e0c
undefined4 ContainerRegionReplicator::getObjType()
{
  return 0x2c;
}

// ---- getUnionType @ 00708e08
undefined4 ContainerRegionReplicator::getUnionType()
{
  return 0x18;
}

undefined4 ContainerRegionReplicator::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

undefined4 ContainerRegionReplicator::load(void const*)
{
  return (undefined4)0;
}

void ContainerRegionReplicator::updateDisplay(float)
{
  WorldContainer::updateDisplay(0.0f);
}

void ContainerRegionReplicator::destoryKnot()
{
  auto_0070908c((int)((uintptr_t)this));
}

WCoord ContainerRegionReplicator::getKnot()
{
  return WCoord();
}

// ---- getState @ 00708f74
undefined4 ContainerRegionReplicator::getState()
{
  return (*(unsigned int *)((char *)thAt<0x5c>(this)));
}

// ---- markRelativeBlocksForUpdate @ 0x00708f40
void ContainerRegionReplicator::markRelativeBlocksForUpdate()
{
  uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*thAt<0x20, uint32_t>(this))) + thVSlot<0x68>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*thAt<0x20, uint32_t>(this))));
  return;
}

// ---- setKnot @ 00709078 ----
  void ContainerRegionReplicator::setKnot(WCoord knot)
{
  (*thAt<0x50, int32_t>(this)) = knot.x;
  (*thAt<0x54, int32_t>(this)) = knot.y;
  (*thAt<0x58, int32_t>(this)) = knot.z;
  WorldContainer::afterChangeGrid(0);
  return;
}

// ---- setState @ 00709074
void ContainerRegionReplicator::setState(int arg1)
{
  f005c_u32 = arg1;
  return;
}

static_assert(sizeof(ContainerRegionReplicator_layout32) == 96, "sizeof mismatch for ContainerRegionReplicator");
static_assert(offsetof(ContainerRegionReplicator_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ContainerRegionReplicator_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ContainerRegionReplicator_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(ContainerRegionReplicator_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ContainerRegionReplicator_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(ContainerRegionReplicator_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(ContainerRegionReplicator_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(ContainerRegionReplicator_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(ContainerRegionReplicator_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(ContainerRegionReplicator_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(ContainerRegionReplicator_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(ContainerRegionReplicator_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(ContainerRegionReplicator_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(ContainerRegionReplicator_layout32, f0041_u8) == 65, "offset mismatch");
static_assert(offsetof(ContainerRegionReplicator_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(ContainerRegionReplicator_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(ContainerRegionReplicator_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(ContainerRegionReplicator_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(ContainerRegionReplicator_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(ContainerRegionReplicator_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(ContainerRegionReplicator_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(ContainerRegionReplicator_layout32, _pad_0011) == 17, "offset mismatch");
static_assert(offsetof(ContainerRegionReplicator_layout32, _pad_0034) == 52, "offset mismatch");
static_assert(offsetof(ContainerRegionReplicator_layout32, _pad_0042) == 66, "offset mismatch");


static void auto_0070908c(int param_1){
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x20);
  if (piVar2 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xa4))(piVar2);
    iVar1 = (**(code **)(*piVar2 + 0x14))(piVar2,param_1 + 0x50);
    if ((iVar1 != 0) &&
       (iVar1 = FUN_00a37b90(iVar1,*(undefined4 *)(iRam007090e0 + 0x7090ba),
                             *(undefined4 *)(iRam007090e4 + 0x7090bc),0), iVar1 != 0)) {
      func_0x00709074(iVar1,0);
      func_0x00709078(iVar1,0,0xffffffff,0);
    }
  }
  return;
}



