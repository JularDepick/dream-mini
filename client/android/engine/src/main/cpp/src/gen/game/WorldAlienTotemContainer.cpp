/* class: WorldAlienTotemContainer */
#include "gen/game/WorldAlienTotemContainer.h"
#include "gen/th_abi.h"
#include "gen/game/EffectParticle.h"

WorldAlienTotemContainer::WorldAlienTotemContainer()
{
}

// ---- ~WorldAlienTotemContainer @ 00dcd71c ----
WorldAlienTotemContainer::~WorldAlienTotemContainer()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  WorldContainer::~WorldContainer();
  return;
}

void WorldAlienTotemContainer::enterWorld(World* w)
{
  WorldContainer::enterWorld(w);
}

// ---- leaveWorld @ 0x00dcdd8c ----
void WorldAlienTotemContainer::leaveWorld()
{
  if (f0058_u32 != 0) *(uint8_t *)((uintptr_t)f0058_u32 + 4) = 1;
  if (f0060_u32 != 0) *(uint8_t *)((uintptr_t)f0060_u32 + 4) = 1;
  if (f005c_u32 != 0) *(uint8_t *)((uintptr_t)f005c_u32 + 4) = 1;
  WorldContainer::leaveWorld();
}

// ---- getObjType @ 00dcd6c4
undefined4 WorldAlienTotemContainer::getObjType()
{
  return 0x19;
}

// ---- getUnionType @ 00dcd6c0
undefined4 WorldAlienTotemContainer::getUnionType()
{
  return 0x11;
}

undefined4 WorldAlienTotemContainer::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

// ---- load @ 0x00dcd6c8 ----
undefined4 WorldAlienTotemContainer::load(void const *arg1)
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
  uint32_t v = 0;
  if (6 < *reinterpret_cast<const uint16_t *>(vtable)) {
    uint32_t off = reinterpret_cast<const uint16_t *>(vtable)[3];
    if (off != 0) {
      v = *reinterpret_cast<const uint32_t *>(p + off);
    }
  }
  *thAt<0x50, uint32_t>(this) = v;
  v = 0;
  if (8 < *reinterpret_cast<const uint16_t *>(vtable)) {
    uint32_t off = reinterpret_cast<const uint16_t *>(vtable)[4];
    if (off != 0) {
      v = *reinterpret_cast<const uint32_t *>(p + off);
    }
  }
  *thAt<0x54, uint32_t>(this) = v;
  return 1;
}

void WorldAlienTotemContainer::updateTick()
{
  WorldContainer::updateTick();
}

// ---- endActive @ 0x00dcd944 ----
void WorldAlienTotemContainer::endActive(int mode)
{
  uint32_t effect;
  if (mode == 0) {
    f0050_u32 = 0xffffffffU;
    effect = f0058_u32;
    if (effect != 0) reinterpret_cast<EffectParticle *>((uintptr_t)effect)->show(false);
    effect = f0060_u32;
  }
  else {
    f0054_u32 = 0xffffffffU;
    effect = f005c_u32;
  }
  if (effect != 0) reinterpret_cast<EffectParticle *>((uintptr_t)effect)->show(false);
}

// ---- startActive @ 0x00dcd914 ----
void WorldAlienTotemContainer::startActive(int mode)
{
  uint32_t effect;
  if (mode == 0) {
    f0050_u32 = 0;
    effect = f0058_u32;
    if (effect != 0) reinterpret_cast<EffectParticle *>((uintptr_t)effect)->show(true);
    effect = f0060_u32;
  }
  else {
    f0054_u32 = 0;
    effect = f005c_u32;
  }
  if (effect != 0) reinterpret_cast<EffectParticle *>((uintptr_t)effect)->show(true);
}

static_assert(sizeof(WorldAlienTotemContainer_layout32) == 100, "sizeof mismatch for WorldAlienTotemContainer");
static_assert(offsetof(WorldAlienTotemContainer_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(WorldAlienTotemContainer_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(WorldAlienTotemContainer_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(WorldAlienTotemContainer_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(WorldAlienTotemContainer_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(WorldAlienTotemContainer_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(WorldAlienTotemContainer_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(WorldAlienTotemContainer_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(WorldAlienTotemContainer_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(WorldAlienTotemContainer_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(WorldAlienTotemContainer_layout32, f0060_u32) == 96, "offset mismatch");
