/* class: WorldVillagerFlag */
#include "gen/game/WorldVillagerFlag.h"
#include "gen/game/WCoord.h"
#include "gen/th_abi.h"
#include "gen/game/EffectManager.h"
#include "game/World.h"

WorldVillagerFlag::WorldVillagerFlag()
{
}

WorldVillagerFlag::WorldVillagerFlag(WCoord const&)
{
}

// ---- ~WorldVillagerFlag @ 0071eabc ----
WorldVillagerFlag::~WorldVillagerFlag()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  WorldContainer::~WorldContainer();
  return;
}

void WorldVillagerFlag::enterWorld(World* w)
{
  WorldContainer::enterWorld(w);
}

void WorldVillagerFlag::leaveWorld()
{
  /* 先经 World::getEffectMgr(vt[8]) 取特效管理器, 停掉出生点粒子, 再交还容器基类离场. */
  World *world = reinterpret_cast<World *>(static_cast<uintptr_t>(f0020_ptr));
  EffectManager *em = reinterpret_cast<EffectManager *>(static_cast<uintptr_t>(world->getEffectMgr()));
  WCoord pos = getEffectPos();
  em->stopParticleEffect("particles/ball_team_0.ent", pos);
  WorldContainer::leaveWorld();
  return;
}

// ---- getObjType @ 0071c91c
undefined4 WorldVillagerFlag::getObjType()
{
  return 1;
}

// ---- getUnionType @ 0071c920
undefined4 WorldVillagerFlag::getUnionType()
{
  return 0x30;
}

undefined4 WorldVillagerFlag::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

// ---- load @ 0x0071f560 ----
undefined4 WorldVillagerFlag::load(void const *arg1)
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

WCoord WorldVillagerFlag::getEffectPos()
{

  WCoord out;
  out.x = *thAt<0x28, int32_t>(this) * 100 + 0x32;
  out.y = *thAt<0x2c, int32_t>(this) * 100 + 0x14;
  out.z = *thAt<0x30, int32_t>(this) * 100 + 0x32;
  return out;
}


static_assert(sizeof(WorldVillagerFlag_layout32) == 80, "sizeof mismatch for WorldVillagerFlag");
static_assert(offsetof(WorldVillagerFlag_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(WorldVillagerFlag_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(WorldVillagerFlag_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(WorldVillagerFlag_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(WorldVillagerFlag_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(WorldVillagerFlag_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(WorldVillagerFlag_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(WorldVillagerFlag_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(WorldVillagerFlag_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(WorldVillagerFlag_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(WorldVillagerFlag_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(WorldVillagerFlag_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(WorldVillagerFlag_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(WorldVillagerFlag_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(WorldVillagerFlag_layout32, f0041_u8) == 65, "offset mismatch");
static_assert(offsetof(WorldVillagerFlag_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(WorldVillagerFlag_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(WorldVillagerFlag_layout32, f004c_u32) == 76, "offset mismatch");
