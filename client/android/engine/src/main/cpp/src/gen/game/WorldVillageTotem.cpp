/* class: WorldVillageTotem */
#include "gen/game/WorldVillageTotem.h"
#include "gen/game/WCoord.h"
#include "gen/th_abi.h"
#include "gen/th_abi.h"
#include "gen/game/_rebuild32.h"
#include "gen/game/World.h"
#include "gen/game/EffectManager.h"

WorldVillageTotem::WorldVillageTotem()
{
}

WorldVillageTotem::WorldVillageTotem(WCoord const&)
{
}

// ---- ~WorldVillageTotem @ 0071eaf8 ----
WorldVillageTotem::~WorldVillageTotem()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  WorldContainer::~WorldContainer();
  return;
}

void WorldVillageTotem::enterWorld(World* w)
{
  WorldContainer::enterWorld(w);
}

void WorldVillageTotem::leaveWorld()
{
  /* 原库 0x00728708: 先对 +0x20 的 World 取虚槽 vt[8] (+0x20) 得 EffectManager,
     再用 getEffectPos() 的结果调 stopParticleEffect("FiterNew", pos), 最后转基类 leaveWorld. */
  World *const world = reinterpret_cast<World *>(rbGetPtrSlot(*thAt<0x20, uint32_t>(this)));
  EffectManager *const em =
      reinterpret_cast<EffectManager *>(static_cast<uintptr_t>(world->getEffectMgr()));
  WCoord const pos = getEffectPos();
  em->stopParticleEffect("FiterNew", pos);
  WorldContainer::leaveWorld();
}

// ---- getObjType @ 0071c914
undefined4 WorldVillageTotem::getObjType()
{
  return 1;
}

// ---- getUnionType @ 0071c918
undefined4 WorldVillageTotem::getUnionType()
{
  return 0x2f;
}

undefined4 WorldVillageTotem::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

// ---- load @ 0x0071f53c ----
undefined4 WorldVillageTotem::load(void const *arg1)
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

WCoord WorldVillageTotem::getEffectPos()
{

  WCoord out;
  out.x = *thAt<0x28, int32_t>(this) * 100 + 0x32;
  out.y = *thAt<0x2c, int32_t>(this) * 100 + 0x14;
  out.z = *thAt<0x30, int32_t>(this) * 100 + 0x32;
  return out;
}


static_assert(sizeof(WorldVillageTotem_layout32) == 80, "sizeof mismatch for WorldVillageTotem");
static_assert(offsetof(WorldVillageTotem_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(WorldVillageTotem_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(WorldVillageTotem_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(WorldVillageTotem_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(WorldVillageTotem_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(WorldVillageTotem_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(WorldVillageTotem_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(WorldVillageTotem_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(WorldVillageTotem_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(WorldVillageTotem_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(WorldVillageTotem_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(WorldVillageTotem_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(WorldVillageTotem_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(WorldVillageTotem_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(WorldVillageTotem_layout32, f0041_u8) == 65, "offset mismatch");
static_assert(offsetof(WorldVillageTotem_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(WorldVillageTotem_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(WorldVillageTotem_layout32, f004c_u32) == 76, "offset mismatch");
