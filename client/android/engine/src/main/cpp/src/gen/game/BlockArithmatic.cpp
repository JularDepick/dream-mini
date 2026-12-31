/* class: BlockArithmatic */
#include "gen/game/BlockArithmatic.h"
#include "gen/th_abi.h"

BlockArithmatic::BlockArithmatic()
{
  *(uint32_t *)((char *)this + 0xb0) = 0;
  *(uint32_t *)((char *)this + 0xb4) = 0;
}

// ---- ~BlockArithmatic @ 0x00da405c ----
BlockArithmatic::~BlockArithmatic()
{
  // 原库仅写虚表指针 (this+0x0), 位于 vptr 区, 跳过.
}

// ---- getClassName @ 0x00da3f80
int BlockArithmatic::getClassName() const
{
  return (int)(uintptr_t)"BlockArithmatic";
}

// ---- getGeomName @ 0x00da3fb0
int BlockArithmatic::getGeomName()
{
  return (int)(uintptr_t)"comparator";
}

void BlockArithmatic::createBlockMesh(BaseSection* arg0, WCoord const& arg1, SectionMesh* arg2)
{
  BlockMaterial::createBlockMesh(arg0, arg1, arg2);
}

// ---- hasContainer @ 00da3f8c
undefined4 BlockArithmatic::hasContainer()
{
  return 1;
}

undefined4 BlockArithmatic::createContainer(World*, WCoord const&)
{
  return (undefined4)0;
}

// ---- blockTick @ 0x00da4704 ----
void BlockArithmatic::blockTick(World* p1, WCoord const& p2)
{
  comparatorChange(p1, p2);
  return;
}

void BlockArithmatic::onBlockRemoved(World*, WCoord const&, int, int)
{
}

undefined4 BlockArithmatic::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

undefined4 BlockArithmatic::convertDataByRotate(int, int)
{
  return (undefined4)0;
}

// ---- getTickRate @ 00da3fbc
undefined4 BlockArithmatic::getTickRate(int arg1)
{
  return 2;
}

uint BlockArithmatic::isGettingInput(World* p1, WCoord const& p2, int p3)
{
  int32_t const output = (int32_t)calculateOutput(p1, p2, p3);
  int32_t const sign = output >> 31;
  return (uint)((uint32_t)(sign - output) >> 31);
}

int BlockArithmatic::getInputStrength(World*, WCoord const&, int)
{
  return (int)0;
}

// ---- canOutputPower @ 00da3f94
undefined1 BlockArithmatic::canOutputPower(int arg1)
{
  return ((uint32_t)((arg1 & 0xf)) >> (uint32_t)(3));
}

undefined4 BlockArithmatic::getOutputPowerStrength(World*, WCoord const&, int)
{
  return (undefined4)0;
}

void BlockArithmatic::updateOnNeighborChange(World* arg0, WCoord const& arg1, int arg2)
{
  BlockElectricUnit::updateOnNeighborChange(arg0, arg1, arg2);
}

// ---- getDelayTicks @ 00da3f90
undefined4 BlockArithmatic::getDelayTicks(int arg1)
{
  return 2;
}

// ---- getActiveID @ 00da3f9c
undefined4 BlockArithmatic::getActiveID()
{
  return (*(unsigned int *)((char *)thAt<0x8>(this)));
}

// ---- getIdleID @ 00da3fa0
undefined4 BlockArithmatic::getIdleID()
{
  return (*(unsigned int *)((char *)thAt<0x8>(this)));
}

// ---- getNumSwitch @ 00da3fa4
undefined4 BlockArithmatic::getNumSwitch()
{
  return (undefined4)2;
}

uint BlockArithmatic::calculateOutput(World*, WCoord const&, int)
{
  return (uint)0;
}

undefined4 BlockArithmatic::comparatorChange(World*, WCoord const&)
{
  return (undefined4)2;
}

// ---- newObject @ 0x006c4f3c ----
int * BlockArithmatic::newObject()
{
  // 原库经未定名分配函数 func_0x00a37a0c 与未定名虚表全局构造对象, 跳过整个函数.
  return 0;
}

static_assert(sizeof(BlockArithmatic_layout32) == 368, "sizeof mismatch for BlockArithmatic");
static_assert(offsetof(BlockArithmatic_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockArithmatic_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockArithmatic_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(BlockArithmatic_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(BlockArithmatic_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(BlockArithmatic_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(BlockArithmatic_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(BlockArithmatic_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockArithmatic_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(BlockArithmatic_layout32, _pad_0018) == 24, "offset mismatch");
static_assert(offsetof(BlockArithmatic_layout32, _pad_00a8) == 168, "offset mismatch");
static_assert(offsetof(BlockArithmatic_layout32, _pad_00b8) == 184, "offset mismatch");
static_assert(offsetof(BlockArithmatic_layout32, _pad_0154) == 340, "offset mismatch");
