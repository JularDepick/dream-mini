/* class: EnergyTorchMaterial */
#include "gen/game/EnergyTorchMaterial.h"
#include "game/World.h"
#include "gen/th_abi.h"

// ---- EnergyTorchMaterial @ 00da8eec ----
EnergyTorchMaterial::EnergyTorchMaterial()
{
  // 原库 ModelBlockMaterial::ModelBlockMaterial() 由构造链完成, vptr 区(+0x0) 按口径跳过; 之后初始化本类新增字段.
  f00a8_u8 = 0;
}

// ---- ~EnergyTorchMaterial @ 00da8c4c ----
EnergyTorchMaterial::~EnergyTorchMaterial()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- init @ 00da8c34 ----
void EnergyTorchMaterial::init(int arg1)
{
  ModelBlockMaterial::init(arg1);
  // 原库取 +0xc 所指向对象的 +0x3c 是否为空, 得到 0/1 后取反写入 +0xa8.
  bool isNull = (*(int *)((char *)(uintptr_t)f000c_u32 + 0x3c) == 0);
  f00a8_u8 = (unsigned char)(1 - (isNull ? 1 : 0));
  return;
}

// ---- getClassName @ 0x00da8be8
int EnergyTorchMaterial::getClassName() const
{
  return (int)(uintptr_t)"EnergyTorchMaterial";
}

// ---- getGeomName @ 0x00da8bf4
int EnergyTorchMaterial::getGeomName()
{
  return (int)(uintptr_t)"etorch";
}

// ---- canProvidePower @ 00da8c08
undefined4 EnergyTorchMaterial::canProvidePower()
{
  return 1;
}

bool EnergyTorchMaterial::isBuddyBlockID(int)
{
  return (bool)0;
}

// ---- getTickRandomly @ 00da8c00
undefined4 EnergyTorchMaterial::getTickRandomly()
{
  return 1;
}

void EnergyTorchMaterial::blockTick(World* arg0, WCoord const& arg1)
{
  BlockMaterial::blockTick(arg0, arg1);
}

void EnergyTorchMaterial::onPlayRandEffect(World* arg0, WCoord const& arg1)
{
  TorchMaterial::onPlayRandEffect(arg0, arg1);
}

// ---- getTickInterval @ 00da8c04
undefined4 EnergyTorchMaterial::getTickInterval()
{
  return 2;
}

void EnergyTorchMaterial::onBlockAdded(World*, WCoord const&)
{
}

void EnergyTorchMaterial::onBlockRemoved(World*, WCoord const&, int, int)
{
}

void EnergyTorchMaterial::onNotify(World* arg0, WCoord const& arg1, int arg2)
{
  BlockMaterial::onNotify(arg0, arg1, arg2);
}

undefined4 EnergyTorchMaterial::outputStrongEnergy(World*, WCoord const&, DirectionType)
{
  return (undefined4)0;
}
undefined4 EnergyTorchMaterial::outputWeakEnergy(World* world, WCoord const& pos, DirectionType dir)
{
  // 原库虚槽 World vt[16] +0x40 -> int getBlockData(WCoord const&).
  if (f00a8_u8 == 0) {
    return (undefined4)0;
  }
  int32_t const data = ((int32_t (*)(void *, void const *))(*(uintptr_t *)(*(uintptr_t *)world + thVSlot<0x40>())))((void *)world, &pos);
  return (undefined4)(data == (int32_t)dir ? 0 : 0xf);
}

uint EnergyTorchMaterial::isIndirectlyPowered(World*, WCoord const&)
{
  return (uint)0;
}

undefined4 EnergyTorchMaterial::newObject()
{
  return (undefined4)0;
}

unsigned int EnergyTorchMaterial::ACTIVE_ID = 0;

unsigned int EnergyTorchMaterial::IDLE_ID = 0;

static_assert(sizeof(EnergyTorchMaterial_layout32) == 172, "sizeof mismatch for EnergyTorchMaterial");
static_assert(offsetof(EnergyTorchMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(EnergyTorchMaterial_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(EnergyTorchMaterial_layout32, f002a_u8) == 42, "offset mismatch");
static_assert(offsetof(EnergyTorchMaterial_layout32, f00a8_u8) == 168, "offset mismatch");
static_assert(offsetof(EnergyTorchMaterial_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(EnergyTorchMaterial_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(EnergyTorchMaterial_layout32, _pad_002b) == 43, "offset mismatch");
static_assert(offsetof(EnergyTorchMaterial_layout32, _pad_00a9) == 169, "offset mismatch");
