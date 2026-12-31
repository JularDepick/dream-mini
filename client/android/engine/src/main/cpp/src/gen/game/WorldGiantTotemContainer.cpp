/* class: WorldGiantTotemContainer */
#include "gen/game/WorldGiantTotemContainer.h"
#include "gen/th_abi.h"
#include "gen/game/EffectParticle.h"

WorldGiantTotemContainer::WorldGiantTotemContainer()
{
}

// ---- ~WorldGiantTotemContainer @ 00dd6d58 ----
WorldGiantTotemContainer::~WorldGiantTotemContainer()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  WorldContainer::~WorldContainer();
  return;
}

void WorldGiantTotemContainer::enterWorld(World* w)
{
  WorldContainer::enterWorld(w);
}

// ---- leaveWorld @ 0x00dd7404 ----
void WorldGiantTotemContainer::leaveWorld()
{
  endActive();
  if (f0054_u32 != 0) *(uint8_t *)((uintptr_t)f0054_u32 + 4) = 1;
  if (f005c_u32 != 0) *(uint8_t *)((uintptr_t)f005c_u32 + 4) = 1;
  if (f0058_u32 != 0) *(uint8_t *)((uintptr_t)f0058_u32 + 4) = 1;
  if (f0060_u32 != 0) *(uint8_t *)((uintptr_t)f0060_u32 + 4) = 1;
  if (f0064_u32 != 0) *(uint8_t *)((uintptr_t)f0064_u32 + 4) = 1;
  WorldContainer::leaveWorld();
}

// ---- getObjType @ 00dd6d30
undefined4 WorldGiantTotemContainer::getObjType()
{
  return 0x19;
}

// ---- getUnionType @ 00dd6d2c
undefined4 WorldGiantTotemContainer::getUnionType()
{
  return 0x17;
}

undefined4 WorldGiantTotemContainer::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

// ---- load @ 0x00dd6d34 ----
undefined4 WorldGiantTotemContainer::load(void const *arg1)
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

void WorldGiantTotemContainer::updateTick()
{
  WorldContainer::updateTick();
}

// ---- endActive @ 0x00dd71bc ----
void WorldGiantTotemContainer::endActive()
{
  f0050_u32 = 0xffffffffU;
  if (f0054_u32 != 0) reinterpret_cast<EffectParticle *>((uintptr_t)f0054_u32)->show(false);
  if (f005c_u32 != 0) reinterpret_cast<EffectParticle *>((uintptr_t)f005c_u32)->show(false);
  if (f0058_u32 != 0) reinterpret_cast<EffectParticle *>((uintptr_t)f0058_u32)->show(false);
  if (f0060_u32 != 0) reinterpret_cast<EffectParticle *>((uintptr_t)f0060_u32)->show(false);
  if (f0064_u32 != 0) reinterpret_cast<EffectParticle *>((uintptr_t)f0064_u32)->show(false);
}

// ---- startActive @ 0x00dd6f50 ----
void WorldGiantTotemContainer::startActive(int mode)
{
  f0050_u32 = 0;
  uint32_t effect;
  if (mode == 0) {
    if (f0054_u32 != 0) reinterpret_cast<EffectParticle *>((uintptr_t)f0054_u32)->show(true);
    if (f005c_u32 != 0) reinterpret_cast<EffectParticle *>((uintptr_t)f005c_u32)->show(true);
    effect = f0058_u32;
  }
  else {
    if (f0060_u32 != 0) reinterpret_cast<EffectParticle *>((uintptr_t)f0060_u32)->show(true);
    effect = f0064_u32;
  }
  if (effect != 0) reinterpret_cast<EffectParticle *>((uintptr_t)effect)->show(true);
}

static_assert(sizeof(WorldGiantTotemContainer_layout32) == 104, "sizeof mismatch for WorldGiantTotemContainer");
static_assert(offsetof(WorldGiantTotemContainer_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(WorldGiantTotemContainer_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(WorldGiantTotemContainer_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(WorldGiantTotemContainer_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(WorldGiantTotemContainer_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(WorldGiantTotemContainer_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(WorldGiantTotemContainer_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(WorldGiantTotemContainer_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(WorldGiantTotemContainer_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(WorldGiantTotemContainer_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(WorldGiantTotemContainer_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(WorldGiantTotemContainer_layout32, f0064_u32) == 100, "offset mismatch");
