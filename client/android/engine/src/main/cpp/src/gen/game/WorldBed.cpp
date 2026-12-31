/* class: WorldBed */
#include "gen/game/WorldBed.h"
#include "gen/game/WCoord.h"
#include "gen/th_abi.h"
#include "gen/game/World.h"
#include "gen/game/VehicleWorld.h"
#include "gen/game/EffectManager.h"
#include "gen/game/_rebuild32.h"
#include "gen/th_abi.h"
#include "game/cm_rt.h"
#include "game/WorldManager.h"
#include "game/phys_globals.h"

static int32_t iTiWorldBedWorld = 0; /* 原库 GOT 槽 0x01bb6bc0, typeinfo for World */
static int32_t iTiWorldBedVehicleWorld = 0; /* 原库 GOT 槽 0x01bb6bc4, typeinfo for VehicleWorld */

WorldBed::WorldBed()
{
}

WorldBed::WorldBed(WCoord const&)
{
}

// ---- ~WorldBed @ 0071eb34 ----
WorldBed::~WorldBed()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  WorldContainer::~WorldContainer();
  return;
}

// ---- enterWorld @ 00722ee4
void WorldBed::enterWorld(World* w)
{
  if (w->isVehicleWorld() != 0) {
    uintptr_t const cast = __dynamic_cast(
        w, *reinterpret_cast<uint32_t *>(&iTiWorldBedWorld),
        *reinterpret_cast<uint32_t *>(&iTiWorldBedVehicleWorld), 0);
    rbSetPtrSlot(*thAt<0x24, uint32_t>(this), cast);
    uint32_t const real = reinterpret_cast<VehicleWorld *>(cast)->getRealWorld();
    rbSetPtrSlot(*thAt<0x20, uint32_t>(this), static_cast<uintptr_t>(real));
  } else {
    rbSetPtrSlot(*thAt<0x20, uint32_t>(this), reinterpret_cast<uintptr_t>(w));
  }
  WorldManager *const wm = reinterpret_cast<WorldManager *>(g_WorldMgr);
  if (wm != 0) {
    uint16_t const st = static_cast<uint16_t>(wm->getVillageBedStatus(
        *thAt<0x28, uint32_t>(this), static_cast<int64_t>(*thAt<0x2c, uint32_t>(this)),
        static_cast<int>(*thAt<0x30, uint32_t>(this))));
    *thAt<0x58, uint16_t>(this) = st;
    if (st == 0) {
      *thAt<0x50, uint32_t>(this) = 0;
      *thAt<0x54, uint32_t>(this) = 0;
    }
  }
  updateBedEffect();
}

// ---- leaveWorld @ 007286f8 ----
void WorldBed::leaveWorld()
{
  WorldContainer::leaveWorld();
  stopBedEffect();
  return;
}

// ---- getObjType @ 0071c90c
undefined4 WorldBed::getObjType()
{
  return 1;
}

// ---- getUnionType @ 0071c910
undefined4 WorldBed::getUnionType()
{
  return 0x2e;
}

undefined4 WorldBed::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

// ---- load @ 0x0071f584 ----
undefined4 WorldBed::load(void const *arg1)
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
  uint32_t uVar2 = 0;
  uint32_t uVar4 = 0;
  if (6 < *reinterpret_cast<const uint16_t *>(vtable)) {
    uint32_t off = reinterpret_cast<const uint16_t *>(vtable)[3];
    if (off != 0) {
      uVar2 = *reinterpret_cast<const uint32_t *>(p + off);
      uVar4 = *reinterpret_cast<const uint32_t *>(p + off + 4);
    }
  }
  *thAt<0x50, uint32_t>(this) = uVar2;
  *thAt<0x54, uint32_t>(this) = uVar4;
  int16_t sVar6 = 0;
  if (8 < *reinterpret_cast<const uint16_t *>(vtable)) {
    uint32_t off = reinterpret_cast<const uint16_t *>(vtable)[4];
    if (off != 0) {
      sVar6 = (int16_t)(int8_t)(*(p + off));
    }
  }
  *thAt<0x58, int16_t>(this) = sVar6;
  return 1;
}

WCoord WorldBed::getEffectPos(int)
{
  /* 返回槽契约已订正; 函数体仍依赖 iRam00722dd0/iRam00722dd4 字面池, 暂以零值返回. */
  WCoord out;
  out.x = 0;
  out.y = 0;
  out.z = 0;
  return out;
}

// ---- setBedStatus @ 00723030 ----
  void WorldBed::setBedStatus(short status)
{
  stopBedEffect();
  (*thAt<0x58, uint16_t>(this)) = (uint16_t)status;
  updateBedEffect();
  return;
}

// ---- stopBedEffect @ 0x00723010 ----
void WorldBed::stopBedEffect()
{
  /* +0x20 是世界句柄; 非空时按本容器 +0x28 的坐标走世界虚槽 vt[16] (+0x40) 取方块数据,
     再按该数据撤掉床效果. */
  World *world = reinterpret_cast<World *>(rbGetPtrSlot(*thAt<0x20, uint32_t>(this)));
  if (world != 0) {
    int data = world->getBlockData((uintptr_t)thAt<0x28>(this));
    stopBedEffectByBlockdata(data);
  }
}

// ---- stopBedEffectByBlockdata @ 00722f80
void WorldBed::stopBedEffectByBlockdata(int data)
{
  if ((data & 4) != 0) {
    return;
  }
  WCoord const pos = getEffectPos(data);
  char const *name = 0;
  switch (*thAt<0x58, int16_t>(this)) {
    case 1: name = "particles/mob_3200_agonal.ent"; break;
    case 2: name = "particles/mob_3200_die.ent"; break;
    case 3: name = "particles/mob_3200_betray.ent"; break;
    case 4: name = "particles/mob_3200_normal.ent"; break;
    default: return;
  }
  World *const world = reinterpret_cast<World *>(rbGetPtrSlot(*thAt<0x20, uint32_t>(this)));
  EffectManager *const em = reinterpret_cast<EffectManager *>(
      static_cast<uintptr_t>(world->getEffectMgr()));
  em->stopParticleEffect(name, pos);
}

// ---- updateBedEffect @ 00722dd8
void WorldBed::updateBedEffect()
{
  World *const world = reinterpret_cast<World *>(rbGetPtrSlot(*thAt<0x20, uint32_t>(this)));
  if (world == 0) {
    return;
  }
  int const data = world->getBlockData((uintptr_t)thAt<0x28>(this));
  if ((data & 4) != 0) {
    return;
  }
  WCoord const pos = getEffectPos(data);
  char const *name = 0;
  switch (*thAt<0x58, int16_t>(this)) {
    case 1: name = "particles/mob_3200_agonal.ent"; break;
    case 2: name = "particles/mob_3200_die.ent"; break;
    case 3: name = "particles/mob_3200_betray.ent"; break;
    case 4: name = "particles/mob_3200_normal.ent"; break;
    default: return;
  }
  EffectManager *const em = reinterpret_cast<EffectManager *>(
      static_cast<uintptr_t>(world->getEffectMgr()));
  em->playParticleEffect(name, pos, 0x7fffffff, 0.0f, 0.0f, true, 0x10, 0,
                         static_cast<Ogre::ColorQuad>(0xffffffffu), (char *)0);
}

static_assert(sizeof(WorldBed_layout32) == 92, "sizeof mismatch for WorldBed");
static_assert(offsetof(WorldBed_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(WorldBed_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(WorldBed_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(WorldBed_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(WorldBed_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(WorldBed_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(WorldBed_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(WorldBed_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(WorldBed_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(WorldBed_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(WorldBed_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(WorldBed_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(WorldBed_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(WorldBed_layout32, f0041_u8) == 65, "offset mismatch");
static_assert(offsetof(WorldBed_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(WorldBed_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(WorldBed_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(WorldBed_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(WorldBed_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(WorldBed_layout32, f0058_u16) == 88, "offset mismatch");
