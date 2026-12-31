/* class: WorldSelectMobSpawner */
#include "gen/game/WorldSelectMobSpawner.h"
#include "gen/net/netrt.h"
#include <new>
#include "gen/game/WCoord.h"
#include "gen/th_abi.h"
#include "gen/th_abi.h"
#include "gen/game/MobSpawnerBase.h"

WorldSelectMobSpawner::WorldSelectMobSpawner()
{
}

WorldSelectMobSpawner::WorldSelectMobSpawner(WCoord const& p1)
{
  // 0x0072222c: 基类字段清零 + MobSpawnerBase + 常量; +0x88/+0x8c 写 10,
  // +0x94 起两组指针自引用, +0xac 半字清零.
  __nf<uint32_t>(this, 0x4) = 0x75ffu;
  __nf<uint32_t>(this, 0x8) = 0;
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
  __nf<uint32_t>(this, 0x50) = 0x85ffu;
  __nf<uint8_t>(this, 0x85) = 0;
  __nf<uint8_t>(this, 0x86) = 0;
  __nf<uint8_t>(this, 0x87) = 0;
  __nf<uint32_t>(this, 0x88) = 10;
  __nf<uint32_t>(this, 0x8c) = 10;
  __nf<uint8_t>(this, 0x90) = 0;
  __nf<uint32_t>(this, 0x94) = 0;
  __nf<uint32_t>(this, 0x98) = 0;
  __nf<uint32_t>(this, 0x9c) = (uint32_t)((uintptr_t)this + 0x98);
  __nf<uint32_t>(this, 0xa0) = (uint32_t)((uintptr_t)this + 0x98);
  __nf<uint16_t>(this, 0xac) = 0;
  __nf<uint8_t>(this, 0xae) = 0;
  return;
}

WorldSelectMobSpawner::~WorldSelectMobSpawner()
{
}

// ---- onAttachUI @ 0071caf0
void WorldSelectMobSpawner::onAttachUI()
{
  f0008_u8 = 1;
  return;
}

// ---- onDetachUI @ 0071caf8
void WorldSelectMobSpawner::onDetachUI()
{
  f0008_u8 = 0;
  return;
}

void WorldSelectMobSpawner::enterWorld(World* w)
{
  WorldContainer::enterWorld(w);
}

// ---- leaveWorld @ 007286b0 ----
void WorldSelectMobSpawner::leaveWorld()
{
  reinterpret_cast<MobSpawnerBase *>(thAt<0x50>(this))->onLeaveWorld();
  WorldContainer::leaveWorld();
  return;
}

// ---- getObjType @ 0071caec
undefined4 WorldSelectMobSpawner::getObjType()
{
  return 0x12;
}

// ---- getUnionType @ 0071c8dc
undefined4 WorldSelectMobSpawner::getUnionType()
{
  return 0x1e;
}

undefined4 WorldSelectMobSpawner::save(flatbuffers::FlatBufferBuilder&)
{

  return (undefined4)0;
}


undefined4 WorldSelectMobSpawner::load(void const*)
{
  return (undefined4)0;
}

void WorldSelectMobSpawner::updateTick()
{
  WorldContainer::updateTick();
}


void WorldSelectMobSpawner::setBrushMonsterAttr(int, int, int, int, int, int, bool, bool)
{
  WorldContainer::setBrushMonsterAttr(0, 0, 0, 0, 0, 0, false, false);
}

void WorldSelectMobSpawner::getBrushMonsterAttr()
{
  WorldContainer::getBrushMonsterAttr();
}


// ---- remoteMarkBlockForUpdate @ 0071c8f0
undefined4 WorldSelectMobSpawner::remoteMarkBlockForUpdate()
{
  return 1;
}

// ---- setGenerationSwitch @ 006df844
void WorldSelectMobSpawner::setGenerationSwitch(bool arg1)
{
  f0085_u8 = arg1;
  return;
}

// ---- getGenerationSwitch @ 0071c8e0
undefined1 WorldSelectMobSpawner::getGenerationSwitch()
{
  return (*(unsigned char *)((char *)thAt<0x85>(this)));
}

// ---- setIsFirstSpawn @ 006df84c
void WorldSelectMobSpawner::setIsFirstSpawn(bool arg1)
{
  f0090_u8 = arg1;
  return;
}

// ---- getIsFirstSpawn @ 0071c8e8
undefined1 WorldSelectMobSpawner::getIsFirstSpawn()
{
  return (*(unsigned char *)((char *)thAt<0x90>(this)));
}

// ---- getSpawnWorld @ 0071cb2c
undefined4 WorldSelectMobSpawner::getSpawnWorld()
{
  return f0020_ptr;
}

WCoord WorldSelectMobSpawner::getSpawnCenter()
{

  WCoord out;
  out.x = *thAt<0x28, int32_t>(this);
  out.y = *thAt<0x2c, int32_t>(this);
  out.z = *thAt<0x30, int32_t>(this);
  return out;
}


// ---- checkDataValid @ 0x0071cb68 ----
undefined4 WorldSelectMobSpawner::checkDataValid()
{
  /* 选定怪物生成器不校验数据, 恒为有效. */
  return 1;
}

void WorldSelectMobSpawner::_vt93()
{
  return;
}

void WorldSelectMobSpawner::_vt94()
{
  return;
}

void WorldSelectMobSpawner::getSpawnWorld_vt95()
{
  (void)WorldSelectMobSpawner::getSpawnWorld();
}

void WorldSelectMobSpawner::getSpawnCenter_vt96()
{
  (void)WorldSelectMobSpawner::getSpawnCenter();
}

void WorldSelectMobSpawner::checkDataValid_vt97()
{
  (void)WorldSelectMobSpawner::checkDataValid();
}

// ---- init @ 0x00722380 ----
void WorldSelectMobSpawner::init(int arg1)
{
  *thAt<0x5c, int32_t>(this) = 0x14;
  *thAt<0x60, int32_t>(this) = 0x14;
  *thAt<0x54, int32_t>(this) = -1;
  *thAt<0x68, int32_t>(this) = 4000;
  *thAt<0x58, int32_t>(this) = 1;
  *thAt<0x64, int32_t>(this) = 1;
  *thAt<0x6c, uint8_t>(this) = 1;
  *thAt<0x70, int32_t>(this) = 10;
  *thAt<0x78, int32_t>(this) = 2;
  int32_t v = *thAt<0x2c, int32_t>(this);
  if (0xffu < (uint32_t)(v - 1)) {
    v = 10;
  }
  *thAt<0x8c, int32_t>(this) = v;
  return;
}

// ---- refreshMonster @ 007223b4
void WorldSelectMobSpawner::refreshMonster()
{
  return;
  return;
}

void WorldSelectMobSpawner_subvt1::getSpawnWorld()
{
  reinterpret_cast<WorldSelectMobSpawner *>(reinterpret_cast<char *>(this) + (-80))->WorldSelectMobSpawner::getSpawnWorld();
}

WCoord WorldSelectMobSpawner_subvt1::getSpawnCenter()
{
  WCoord out;
  out.x = 0;
  out.y = 0;
  out.z = 0;
  return out;
}

void WorldSelectMobSpawner_subvt1::checkDataValid()
{
  reinterpret_cast<WorldSelectMobSpawner *>(reinterpret_cast<char *>(this) + (-80))->WorldSelectMobSpawner::checkDataValid();
}

void WorldSelectMobSpawner_subvt1::initSpawnDelay()
{
  reinterpret_cast<MobSpawnerBase *>(this)->MobSpawnerBase::initSpawnDelay();
}

void WorldSelectMobSpawner_subvt1::_vt4()
{
  return;
}

void WorldSelectMobSpawner_subvt1::_vt5()
{
  return;
}

void WorldSelectMobSpawner_subvt1::_vt6()
{
  return;
}

void WorldSelectMobSpawner_subvt1::_vt7()
{
  return;
}

void WorldSelectMobSpawner_subvt1::_vt8()
{
  return;
}

static_assert(sizeof(WorldSelectMobSpawner_layout32) == 364, "sizeof mismatch for WorldSelectMobSpawner");
static_assert(offsetof(WorldSelectMobSpawner_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(WorldSelectMobSpawner_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(WorldSelectMobSpawner_layout32, f0008_u8) == 8, "offset mismatch");
static_assert(offsetof(WorldSelectMobSpawner_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(WorldSelectMobSpawner_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(WorldSelectMobSpawner_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(WorldSelectMobSpawner_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(WorldSelectMobSpawner_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(WorldSelectMobSpawner_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(WorldSelectMobSpawner_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(WorldSelectMobSpawner_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(WorldSelectMobSpawner_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(WorldSelectMobSpawner_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(WorldSelectMobSpawner_layout32, f0041_u8) == 65, "offset mismatch");
static_assert(offsetof(WorldSelectMobSpawner_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(WorldSelectMobSpawner_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(WorldSelectMobSpawner_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(WorldSelectMobSpawner_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(WorldSelectMobSpawner_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(WorldSelectMobSpawner_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(WorldSelectMobSpawner_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(WorldSelectMobSpawner_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(WorldSelectMobSpawner_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(WorldSelectMobSpawner_layout32, f006c_u8) == 108, "offset mismatch");
static_assert(offsetof(WorldSelectMobSpawner_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(WorldSelectMobSpawner_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(WorldSelectMobSpawner_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(WorldSelectMobSpawner_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(WorldSelectMobSpawner_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(WorldSelectMobSpawner_layout32, f0085_u8) == 133, "offset mismatch");
static_assert(offsetof(WorldSelectMobSpawner_layout32, f0086_u8) == 134, "offset mismatch");
static_assert(offsetof(WorldSelectMobSpawner_layout32, f0087_u8) == 135, "offset mismatch");
static_assert(offsetof(WorldSelectMobSpawner_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(WorldSelectMobSpawner_layout32, f008c_u32) == 140, "offset mismatch");
static_assert(offsetof(WorldSelectMobSpawner_layout32, f0090_u8) == 144, "offset mismatch");
static_assert(offsetof(WorldSelectMobSpawner_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(WorldSelectMobSpawner_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(WorldSelectMobSpawner_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(WorldSelectMobSpawner_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(WorldSelectMobSpawner_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(WorldSelectMobSpawner_layout32, f00ac_u16) == 172, "offset mismatch");
static_assert(offsetof(WorldSelectMobSpawner_layout32, f00ae_u8) == 174, "offset mismatch");
