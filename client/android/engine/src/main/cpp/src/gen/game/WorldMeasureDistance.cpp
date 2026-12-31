/* class: WorldMeasureDistance */
#include "gen/game/WorldMeasureDistance.h"
#include "gen/th_abi.h"
#include "gen/game/_rebuild32.h"
#include "gen/game/World.h"
#include "gen/game/VehicleWorld.h"
#include "game/gp8_rt.h"
#include "gen/fullrt.h"
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_007216b8(int param_1 = 0);
extern "C" int FUN_0072167c(...);
extern "C" int FUN_00a37b90(...);
static uintptr_t iRam00721734 = 0;
static uintptr_t iRam00721738 = 0;
static uintptr_t iRam0072173c = 0;

/* 原库自由函数, 仓库未生成声明, 本地补原型. */
void findBlockIn6Direction(World *world, int a2,
    _cg_tmpl_std_vector_WCoord_std_allocator_WCoord &out, WCoord const &pos, int a5);

static int32_t g_wmdTiWorld = 0;
static int32_t g_wmdTiVehicleWorld = 0;

WorldMeasureDistance::WorldMeasureDistance()
{
}

WorldMeasureDistance::WorldMeasureDistance(WCoord const&)
{
}

WorldMeasureDistance::~WorldMeasureDistance()
{
}

void WorldMeasureDistance::enterWorld(World* world)
{
  /* 0x00721740: 非载具世界记 +0x20; 载具世界动态转 VehicleWorld 记 +0x24, 真实世界记 +0x20, 后刷新搜索位置. */
  if (world->isVehicleWorld() == 0) {
    gpSetPtrSlot(*thAt<0x20, uint32_t>(this), reinterpret_cast<uintptr_t>(world));
  } else {
    uintptr_t const vw = __dynamic_cast(reinterpret_cast<void *>(world),
        *reinterpret_cast<uint32_t *>(reinterpret_cast<uintptr_t>(&g_wmdTiWorld)),
        *reinterpret_cast<uint32_t *>(reinterpret_cast<uintptr_t>(&g_wmdTiVehicleWorld)), 0);
    gpSetPtrSlot(*thAt<0x24, uint32_t>(this), vw);
    uintptr_t const vt = *reinterpret_cast<uintptr_t *>(vw);
    typedef uint32_t (*GetRealWorldFn)(uintptr_t);
    GetRealWorldFn const fn = reinterpret_cast<GetRealWorldFn>(
        *reinterpret_cast<uintptr_t *>(vt + thVSlot<0xe8>()));
    gpSetPtrSlot(*thAt<0x20, uint32_t>(this), static_cast<uintptr_t>(fn(vw)));
  }
  UpdateFindPos();
}

// ---- leaveWorld @ 00728668 ----
void WorldMeasureDistance::leaveWorld()
{
  UpdateFindPos();
  WorldContainer::leaveWorld();
  return;
}

// ---- getObjType @ 0071c8a8
undefined4 WorldMeasureDistance::getObjType()
{
  return 7;
}

// ---- getUnionType @ 0071c8ac
undefined4 WorldMeasureDistance::getUnionType()
{
  return 0x1b;
}

undefined4 WorldMeasureDistance::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

// ---- load @ 0x0071f2ec ----
undefined4 WorldMeasureDistance::load(void const *arg1)
{
  const char *p = reinterpret_cast<const char *>(arg1);
  const char *vtable = p - *reinterpret_cast<const int32_t *>(p);
  const char *common = 0;
  if (4 < *reinterpret_cast<const uint16_t *>(vtable)) {
    uint32_t off = reinterpret_cast<const uint16_t *>(vtable)[2];
    const char *field = p + off;
    if (off != 0) {
      common = field + *reinterpret_cast<const int32_t *>(field);
    }
  }
  WorldContainer::loadContainerCommon(reinterpret_cast<FBSave::ContainerCommon const *>(common));
  return 1;
}

void WorldMeasureDistance::updateDisplay(float)
{
  WorldContainer::updateDisplay(0.0f);
}

void WorldMeasureDistance::OnBlockChanged()
{
  /* 0x0072167c: 清空 +0x54 的 WCoord 向量 (尾=头), 按 +0x24 世界或 +0x20 备用对象
     调 findBlockIn6Direction(+0x50 参数, 向量, +0x28 坐标, 0x13 或 0x40). */
  f0058_ptr = f0054_ptr;
  int const p50 = static_cast<int>(f0050_u32);
  _cg_tmpl_std_vector_WCoord_std_allocator_WCoord *const vec =
      reinterpret_cast<_cg_tmpl_std_vector_WCoord_std_allocator_WCoord *>(thAt<0x54>(this));
  WCoord const *const coord = reinterpret_cast<WCoord const *>(thAt<0x28>(this));
  if (f0024_ptr != 0) {
    findBlockIn6Direction(reinterpret_cast<World *>(static_cast<uintptr_t>(f0024_ptr)), p50, *vec, *coord, 0x13);
  } else if (f0020_ptr != 0) {
    findBlockIn6Direction(reinterpret_cast<World *>(static_cast<uintptr_t>(f0020_ptr)), p50, *vec, *coord, 0x40);
  }
}

void WorldMeasureDistance::UpdateFindPos()
{
  auto_007216b8((int)((uintptr_t)this));
}

static_assert(sizeof(WorldMeasureDistance_layout32) == 96, "sizeof mismatch for WorldMeasureDistance");
static_assert(offsetof(WorldMeasureDistance_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(WorldMeasureDistance_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(WorldMeasureDistance_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(WorldMeasureDistance_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(WorldMeasureDistance_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(WorldMeasureDistance_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(WorldMeasureDistance_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(WorldMeasureDistance_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(WorldMeasureDistance_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(WorldMeasureDistance_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(WorldMeasureDistance_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(WorldMeasureDistance_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(WorldMeasureDistance_layout32, f0041_u8) == 65, "offset mismatch");
static_assert(offsetof(WorldMeasureDistance_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(WorldMeasureDistance_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(WorldMeasureDistance_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(WorldMeasureDistance_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(WorldMeasureDistance_layout32, f0054_ptr) == 84, "offset mismatch");
static_assert(offsetof(WorldMeasureDistance_layout32, f0058_ptr) == 88, "offset mismatch");
static_assert(offsetof(WorldMeasureDistance_layout32, f005c_u32) == 92, "offset mismatch");


static void auto_007216b8(int param_1){
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_0072167c();
  puVar6 = *(undefined4 **)(param_1 + 0x54);
  puVar3 = *(undefined4 **)(param_1 + 0x58);
  iVar7 = iRam00721734 + 0x7216d2;
  if (puVar6 != puVar3) {
    do {
      uStack_24 = *puVar6;
      piVar1 = *(int **)(param_1 + 0x24);
      uStack_20 = puVar6[1];
      uStack_1c = puVar6[2];
      if ((piVar1 != (int *)0x0) || (piVar1 = *(int **)(param_1 + 0x20), piVar1 != (int *)0x0)) {
        piVar1 = (int *)(**(code **)(*piVar1 + 0xa4))();
        iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,&uStack_24);
        if ((iVar2 != 0) &&
           (uVar4 = *(undefined4 *)(iVar7 + iRam00721738),
           uVar5 = *(undefined4 *)(iVar7 + iRam0072173c),
           iVar2 = FUN_00a37b90(iVar2,uVar4,uVar5,0,uVar4,uVar5), iVar2 != 0)) {
          FUN_0072167c();
        }
        puVar3 = *(undefined4 **)(param_1 + 0x58);
      }
      puVar6 = puVar6 + 3;
    } while (puVar3 != puVar6);
  }
  return;
}



