/* class: WorldMobSpawner */
#include "gen/game/WorldMobSpawner.h"
#include "gen/net/netrt.h"
#include <new>
#include "gen/game/WCoord.h"
#include "gen/th_abi.h"
#include "gen/th_abi.h"
#include "gen/game/MobSpawnerBase.h"
#include "gen/game/World.h"
#include "gen/game/VehicleWorld.h"
#include "game/gp8_rt.h"
#include "gen/fullrt.h"

static int32_t g_wmsTiWorld = 0;
static int32_t g_wmsTiVehicleWorld = 0;

WorldMobSpawner::WorldMobSpawner()
{
  // 0x00703760: 逐槽清零, MobSpawnerBase 子对象在 +0x50 构造, 末尾再写两个常量.
  __nf<uint32_t>(this, 0x4) = 0;
  __nf<uint8_t>(this, 0x8) = 0;
  __nf<uint32_t>(this, 0xc) = 0;
  __nf<uint32_t>(this, 0x10) = 0;
  __nf<uint32_t>(this, 0x14) = 0;
  __nf<uint32_t>(this, 0x20) = 0;
  __nf<uint32_t>(this, 0x24) = 0;
  __nf<uint32_t>(this, 0x28) = 0;
  __nf<uint32_t>(this, 0x2c) = 0;
  __nf<uint32_t>(this, 0x30) = 0;
  __nf<uint8_t>(this, 0x40) = 0;
  __nf<uint8_t>(this, 0x41) = 0;
  __nf<uint32_t>(this, 0x44) = 0;
  __nf<uint32_t>(this, 0x48) = 0;
  __nf<uint32_t>(this, 0x4c) = 0;
  __nf<uint32_t>(this, 0x18) = 0;
  __nf<uint32_t>(this, 0x1c) = 0xffffffffu;
  // 0x729ef0 子对象构造在原库只写字段, 上述逐槽写入已等价覆盖.
  __nf<uint32_t>(this, 0x50) = 0x174u;
  return;
}

WorldMobSpawner::~WorldMobSpawner()
{
}

void WorldMobSpawner::enterWorld(World* world)
{
  /* 0x007036fc: 非载具世界记 +0x20; 载具世界动态转 VehicleWorld 记 +0x24, 真实世界记 +0x20,
     最后交内嵌 MobSpawnerBase::onEnterWorld. */
  if (world->isVehicleWorld() == 0) {
    gpSetPtrSlot(*thAt<0x20, uint32_t>(this), reinterpret_cast<uintptr_t>(world));
  } else {
    uintptr_t const vw = __dynamic_cast(reinterpret_cast<void *>(world),
        *reinterpret_cast<uint32_t *>(reinterpret_cast<uintptr_t>(&g_wmsTiWorld)),
        *reinterpret_cast<uint32_t *>(reinterpret_cast<uintptr_t>(&g_wmsTiVehicleWorld)), 0);
    gpSetPtrSlot(*thAt<0x24, uint32_t>(this), vw);
    uintptr_t const vt = *reinterpret_cast<uintptr_t *>(vw);
    typedef uint32_t (*GetRealWorldFn)(uintptr_t);
    GetRealWorldFn const fn = reinterpret_cast<GetRealWorldFn>(
        *reinterpret_cast<uintptr_t *>(vt + thVSlot<0xe8>()));
    gpSetPtrSlot(*thAt<0x20, uint32_t>(this), static_cast<uintptr_t>(fn(vw)));
  }
  reinterpret_cast<MobSpawnerBase *>(thAt<0x50>(this))->onEnterWorld(world);
}

// ---- leaveWorld @ 00703530 ----
void WorldMobSpawner::leaveWorld()
{
  reinterpret_cast<MobSpawnerBase *>(thAt<0x50>(this))->onLeaveWorld();
  WorldContainer::leaveWorld();
  return;
}

// ---- getObjType @ 007034b0
undefined4 WorldMobSpawner::getObjType()
{
  return 0x12;
}

// ---- getUnionType @ 007034ac
undefined4 WorldMobSpawner::getUnionType()
{
  return 6;
}

undefined4 WorldMobSpawner::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

// ---- load @ 0x00703544 ----
undefined4 WorldMobSpawner::load(void const *arg1)
{
  const char *p = reinterpret_cast<const char *>(arg1);
  const char *vtable = p - *reinterpret_cast<const int32_t *>(p);
  const char *common = 0;
  if (4 < *reinterpret_cast<const uint16_t *>(vtable)) {
    uint32_t off = reinterpret_cast<const uint16_t *>(vtable)[2];
    if (off != 0) {
      common = (p + off) + *reinterpret_cast<const int32_t *>(p + off);
    }
  }
  WorldContainer::loadContainerCommon(reinterpret_cast<FBSave::ContainerCommon const *>(common));
  int32_t iVar2 = 0;
  if (6 < *reinterpret_cast<const uint16_t *>(vtable)) {
    uint32_t off = reinterpret_cast<const uint16_t *>(vtable)[3];
    if (off != 0) {
      iVar2 = (int32_t)*reinterpret_cast<const int16_t *>(p + off);
    }
  }
  *thAt<0x54, int32_t>(this) = iVar2;
  *thAt<0x58, int32_t>(this) = iVar2;
  iVar2 = 0;
  if (8 < *reinterpret_cast<const uint16_t *>(vtable)) {
    uint32_t off = reinterpret_cast<const uint16_t *>(vtable)[4];
    if (off != 0) {
      iVar2 = (int32_t)*reinterpret_cast<const int16_t *>(p + off);
    }
  }
  *thAt<0x5c, int32_t>(this) = iVar2;
  iVar2 = 0;
  if (10 < *reinterpret_cast<const uint16_t *>(vtable)) {
    uint32_t off = reinterpret_cast<const uint16_t *>(vtable)[5];
    if (off != 0) {
      iVar2 = (int32_t)*reinterpret_cast<const int16_t *>(p + off);
    }
  }
  *thAt<0x60, int32_t>(this) = iVar2;
  iVar2 = 0;
  if (0xc < *reinterpret_cast<const uint16_t *>(vtable)) {
    uint32_t off = reinterpret_cast<const uint16_t *>(vtable)[6];
    if (off != 0) {
      iVar2 = (int32_t)*reinterpret_cast<const int8_t *>(p + off);
    }
  }
  *thAt<0x64, int32_t>(this) = iVar2;
  uint8_t bVar5 = 0;
  if (0xe < *reinterpret_cast<const uint16_t *>(vtable)) {
    uint32_t off = reinterpret_cast<const uint16_t *>(vtable)[7];
    if (off != 0) {
      iVar2 = (int32_t)*reinterpret_cast<const int8_t *>(p + off);
      bVar5 = (uint8_t)((uint32_t)((iVar2 >> 0x1f) - iVar2) >> 0x1f);
    }
  }
  *thAt<0x6c, uint8_t>(this) = bVar5;
  uint32_t uVar4 = 0;
  if (0x10 < *reinterpret_cast<const uint16_t *>(vtable)) {
    uint32_t off = reinterpret_cast<const uint16_t *>(vtable)[8];
    if (off != 0) {
      uVar4 = *reinterpret_cast<const uint32_t *>(p + off);
    }
  }
  *thAt<0x68, uint32_t>(this) = uVar4;
  uVar4 = 0;
  if (0x12 < *reinterpret_cast<const uint16_t *>(vtable)) {
    uint32_t off = reinterpret_cast<const uint16_t *>(vtable)[9];
    if (off != 0) {
      uVar4 = *reinterpret_cast<const uint32_t *>(p + off);
    }
  }
  *thAt<0x70, uint32_t>(this) = uVar4;
  uVar4 = 0;
  if (0x14 < *reinterpret_cast<const uint16_t *>(vtable)) {
    uint32_t off = reinterpret_cast<const uint16_t *>(vtable)[10];
    if (off != 0) {
      uVar4 = *reinterpret_cast<const uint32_t *>(p + off);
    }
  }
  *thAt<0x74, uint32_t>(this) = uVar4;
  uVar4 = 0;
  if (0x16 < *reinterpret_cast<const uint16_t *>(vtable)) {
    uint32_t off = reinterpret_cast<const uint16_t *>(vtable)[11];
    if (off != 0) {
      uVar4 = *reinterpret_cast<const uint32_t *>(p + off);
    }
  }
  *thAt<0x78, uint32_t>(this) = uVar4;
  return 1;
}

void WorldMobSpawner::updateTick()
{
  WorldContainer::updateTick();
}


// ---- getSpawnWorld @ 007034b4
undefined4 WorldMobSpawner::getSpawnWorld()
{
  return f0020_ptr;
}

WCoord WorldMobSpawner::getSpawnCenter()
{

  WCoord out;
  out.x = *thAt<0x28, int32_t>(this);
  out.y = *thAt<0x2c, int32_t>(this);
  out.z = *thAt<0x30, int32_t>(this);
  return out;
}


void WorldMobSpawner::checkDataValid()
{
}

void WorldMobSpawner::_vt89()
{
  return;
}

void WorldMobSpawner::_vt90()
{
  return;
}

void WorldMobSpawner::getSpawnWorld_vt91()
{
  (void)WorldMobSpawner::getSpawnWorld();
}

void WorldMobSpawner::getSpawnCenter_vt92()
{
  (void)WorldMobSpawner::getSpawnCenter();
}

void WorldMobSpawner::checkDataValid_vt93()
{
  WorldMobSpawner::checkDataValid();
}

undefined4 WorldMobSpawner::getStage()
{
  return (undefined4)0;
}

void WorldMobSpawner_subvt1::getSpawnWorld()
{
}

WCoord WorldMobSpawner_subvt1::getSpawnCenter()
{
  WCoord out;
  out.x = 0;
  out.y = 0;
  out.z = 0;
  return out;
}

void WorldMobSpawner_subvt1::checkDataValid()
{
}

void WorldMobSpawner_subvt1::initSpawnDelay()
{
}

void WorldMobSpawner_subvt1::_vt4()
{
  return;
}

void WorldMobSpawner_subvt1::_vt5()
{
  return;
}

void WorldMobSpawner_subvt1::_vt6()
{
  return;
}

void WorldMobSpawner_subvt1::_vt7()
{
  return;
}

static_assert(sizeof(WorldMobSpawner_layout32) == 136, "sizeof mismatch for WorldMobSpawner");
static_assert(offsetof(WorldMobSpawner_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(WorldMobSpawner_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(WorldMobSpawner_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(WorldMobSpawner_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(WorldMobSpawner_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(WorldMobSpawner_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(WorldMobSpawner_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(WorldMobSpawner_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(WorldMobSpawner_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(WorldMobSpawner_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(WorldMobSpawner_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(WorldMobSpawner_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(WorldMobSpawner_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(WorldMobSpawner_layout32, f0041_u8) == 65, "offset mismatch");
static_assert(offsetof(WorldMobSpawner_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(WorldMobSpawner_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(WorldMobSpawner_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(WorldMobSpawner_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(WorldMobSpawner_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(WorldMobSpawner_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(WorldMobSpawner_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(WorldMobSpawner_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(WorldMobSpawner_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(WorldMobSpawner_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(WorldMobSpawner_layout32, f006c_u8) == 108, "offset mismatch");
static_assert(offsetof(WorldMobSpawner_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(WorldMobSpawner_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(WorldMobSpawner_layout32, f0078_u32) == 120, "offset mismatch");
