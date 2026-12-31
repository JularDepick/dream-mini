/* class: EnergyLightMaterial */
#include "gen/game/EnergyLightMaterial.h"
#include "gen/game/World.h"
#include "gen/game/WCoord.h"
#include "gen/game/BlockTickMgr.h"

EnergyLightMaterial::EnergyLightMaterial()
{
  *(uint8_t *)((char *)this + 0xe0) = 0;
}

// ---- ~EnergyLightMaterial @ 00da8b2c ----
EnergyLightMaterial::~EnergyLightMaterial()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  BasicBlockMaterial::~BasicBlockMaterial();
  return;
}

// ---- init @ 00da8bd0 ----
void EnergyLightMaterial::init(int arg1)
{
  BasicBlockMaterial::init(arg1);
  // 原库取 +0xc 所指向对象的 +0x3c 是否为空, 得到 0/1 后取反写入 +0xe0.
  bool isNull = (*(int *)((char *)(uintptr_t)f000c_u32 + 0x3c) == 0);
  f00e0_u8 = (unsigned char)(1 - (isNull ? 1 : 0));
  return;
}

// ---- getClassName @ 0x00da89e4
int EnergyLightMaterial::getClassName() const
{
  return (int)(uintptr_t)"EnergyLightMaterial";
}

void EnergyLightMaterial::blockTick(World* world, WCoord const& pos)
{
  if (f00e0_u8 == 0) {
    return;
  }
  if (world->isBlockIndirectlyGettingPowered(reinterpret_cast<uintptr_t>(&pos)) != 0) {
    return;
  }
  setSpecialBlockActive(world, pos, false);
}

void EnergyLightMaterial::onBlockAdded(World* world, WCoord const& pos)
{
  if (f00e0_u8 == 0) {
    if (world->isBlockIndirectlyGettingPowered(reinterpret_cast<uintptr_t>(&pos)) == 0) {
      return;
    }
    setSpecialBlockActive(world, pos, true);
    return;
  }
  if (world->isBlockIndirectlyGettingPowered(reinterpret_cast<uintptr_t>(&pos)) != 0) {
    return;
  }
  BlockTickMgr* const mgr = reinterpret_cast<BlockTickMgr*>(
      static_cast<uintptr_t>(world->getBlockTickMgr()));
  mgr->scheduleBlockUpdate(pos, *thAt<8, int>(this), 4, 0);
}

void EnergyLightMaterial::onNotify(World* world, WCoord const& pos, int)
{
  if (f00e0_u8 == 0) {
    if (world->isBlockIndirectlyGettingPowered(reinterpret_cast<uintptr_t>(&pos)) == 0) {
      return;
    }
    setSpecialBlockActive(world, pos, true);
    return;
  }
  if (world->isBlockIndirectlyGettingPowered(reinterpret_cast<uintptr_t>(&pos)) != 0) {
    return;
  }
  BlockTickMgr* const mgr = reinterpret_cast<BlockTickMgr*>(
      static_cast<uintptr_t>(world->getBlockTickMgr()));
  mgr->scheduleBlockUpdate(pos, *thAt<8, int>(this), 4, 0);
}

void EnergyLightMaterial::setSpecialBlockActive(World* world, WCoord const& pos, bool active)
{
  /* 原库: 世界为空则返回; 按实参在 ACTIVE_ID / IDLE_ID 间取方块 ID, 经 World 虚槽 vt[17]
     +0x44 即 setBlockAll 写回本格, 第 4 参为 3, 末参为 0. */
  if (world == 0) {
    return;
  }
  world->setBlockAll(reinterpret_cast<uintptr_t>(&pos), active ? ACTIVE_ID : IDLE_ID, 0, 3, false);
}

// ---- newObject @ 006c491c ----
int * EnergyLightMaterial::newObject()
{
  // 原库按 0xe4 字节分配后调 BasicBlockMaterial::BasicBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new EnergyLightMaterial();
}

unsigned int EnergyLightMaterial::ACTIVE_ID = 0;

unsigned int EnergyLightMaterial::IDLE_ID = 0;

static_assert(sizeof(EnergyLightMaterial_layout32) == 228, "sizeof mismatch for EnergyLightMaterial");
static_assert(offsetof(EnergyLightMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(EnergyLightMaterial_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(EnergyLightMaterial_layout32, f00e0_u8) == 224, "offset mismatch");
static_assert(offsetof(EnergyLightMaterial_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(EnergyLightMaterial_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(EnergyLightMaterial_layout32, _pad_00e1) == 225, "offset mismatch");
